// vendor_firmware_syncboss.bin decompiled by Ghidra; functions in address order

// ==== 00000400  FUN_00000400  size=24

undefined4 FUN_00000400(undefined4 param_1)

{
  if (*DAT_00000418 == '\0') {
    if (DAT_0000041c != 0) {
      param_1 = DAT_00000420;
    }
    *DAT_00000418 = '\x01';
  }
  return param_1;
}


// ==== 00000440  FUN_00000440  size=128

/* WARNING: Removing unreachable block (ram,0x000004aa) */

void FUN_00000440(void)

{
  int iVar1;
  undefined4 extraout_r3;
  
  do {
    iVar1 = iRam00000498;
    if (iRam00000498 == 0) {
      iVar1 = iRam00000494;
    }
    FUN_0001889a(iRam000004a4,0,iRam000004a8 - iRam000004a4);
    if (pcRam0000049c != (code *)0x0) {
      (*pcRam0000049c)();
    }
    if (pcRam000004a0 != (code *)0x0) {
      (*pcRam000004a0)();
    }
    if (iRam000004ac != 0) {
      FUN_0001875c(uRam000004b0);
    }
    FUN_0001883c();
    FUN_0000341c(0,0);
    FUN_00018774();
    *(undefined4 *)(iVar1 + 0x74) = extraout_r3;
  } while( true );
}


// ==== 000004b4  FUN_000004b4  size=4

undefined4 FUN_000004b4(void)

{
  return 0;
}


// ==== 000004b8  FUN_000004b8  size=8

void FUN_000004b8(undefined4 *param_1)

{
  *param_1 = *DAT_000004c0;
  return;
}


// ==== 000004c4  FUN_000004c4  size=14

void FUN_000004c4(void)

{
  FUN_0001889a(*DAT_000004d4,0,0x200);
  return;
}


// ==== 000004d8  FUN_000004d8  size=2

void FUN_000004d8(void)

{
  return;
}


// ==== 000004dc  FUN_000004dc  size=4

undefined4 FUN_000004dc(void)

{
  return 1;
}


// ==== 000004e0  FUN_000004e0  size=10

void FUN_000004e0(int param_1)

{
  FUN_00018884(param_1 + *DAT_000004ec);
  return;
}


// ==== 000004f0  FUN_000004f0  size=28

void FUN_000004f0(undefined4 param_1)

{
  FUN_00019164(param_1,0xd,DAT_0000050c,2,0x1c,0);
  return;
}


// ==== 00000510  FUN_00000510  size=24

void FUN_00000510(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = DAT_00000528[1];
  uVar3 = DAT_00000528[2];
  uVar1 = *(undefined1 *)(DAT_00000528 + 3);
  *param_1 = *DAT_00000528;
  *(undefined1 *)(param_1 + 3) = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return;
}


// ==== 0000052c  FUN_0000052c  size=216

void FUN_0000052c(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  
  puVar1 = DAT_00000604;
  puVar3 = (undefined4 *)FUN_0000a704(*DAT_00000604,0);
  puVar2 = DAT_0000060c;
  if (puVar3 == (undefined4 *)0x0) {
    uVar6 = FUN_00015230();
    uVar7 = -(uint)(uVar6 < *puVar2);
    bVar10 = uVar7 == puVar2[1];
    if (uVar7 == puVar2[1]) {
      bVar10 = uVar6 - *puVar2 < 0x3e9;
    }
    if (!bVar10) {
      FUN_0001506c(4,DAT_00000614,0,0,1,DAT_00000610,1000,*(undefined1 *)param_1);
      uVar7 = FUN_00015230();
      *puVar2 = uVar7;
      puVar2[1] = 0;
    }
  }
  else {
    uVar8 = *param_1;
    uVar4 = param_1[3];
    uVar9 = param_1[1];
    puVar3[2] = param_1[2];
    puVar3[3] = uVar4;
    *puVar3 = uVar8;
    puVar3[1] = uVar9;
    iVar5 = FUN_0000a73c(*puVar1,puVar3);
    puVar2 = DAT_00000608;
    if (iVar5 != 0) {
      uVar6 = FUN_00015230();
      uVar7 = -(uint)(uVar6 < *puVar2);
      bVar10 = uVar7 == puVar2[1];
      if (uVar7 == puVar2[1]) {
        bVar10 = uVar6 - *puVar2 < 0x3e9;
      }
      if (!bVar10) {
        FUN_0001506c(4,DAT_00000614,0,0,1,DAT_00000618,1000,iVar5);
        uVar7 = FUN_00015230();
        *puVar2 = uVar7;
        puVar2[1] = 0;
      }
      FUN_0000a720(*puVar1,puVar3);
      return;
    }
  }
  return;
}


// ==== 0000061c  FUN_0000061c  size=32

undefined4 FUN_0000061c(void)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_18 = 8;
  FUN_0000052c(&local_18);
  return 0;
}


// ==== 0000063c  FUN_0000063c  size=32

undefined4 FUN_0000063c(void)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_18 = 7;
  FUN_0000052c(&local_18);
  return 0;
}


// ==== 0000065c  FUN_0000065c  size=36

undefined4 FUN_0000065c(byte param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined4 uStack_14;
  
  local_18 = (uint)param_1;
  uStack_1c = 0;
  uStack_14 = 0;
  local_20 = 10;
  FUN_0000052c(&local_20);
  return 0;
}


// ==== 00000680  FUN_00000680  size=32

undefined4 FUN_00000680(void)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_18 = 9;
  FUN_0000052c(&local_18);
  return 0;
}


// ==== 000006a0  FUN_000006a0  size=818

void FUN_000006a0(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_64;
  uint local_60;
  uint uStack_5c;
  int local_58;
  char *local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined2 local_38 [6];
  undefined1 auStack_2c [8];
  
  piVar6 = DAT_000009b0;
  uVar5 = DAT_000009ac;
  puVar4 = DAT_000009a8;
  puVar2 = DAT_00000978;
  uVar8 = FUN_0000a0f8(DAT_00000974);
  *puVar4 = uVar8;
  uVar8 = FUN_00009dc8();
  uVar8 = FUN_0000a6c8(DAT_0000097c,uVar8);
  *puVar2 = uVar8;
  FUN_00004094();
LAB_000006d0:
  do {
    iVar9 = FUN_000040b8();
    while( true ) {
      if (iVar9 != 0) {
        FUN_000040cc();
        return;
      }
      FUN_0000a750(&local_58,*puVar2,100);
      pcVar7 = local_54;
      if (local_58 == 0x40) goto LAB_000006d0;
      if (local_58 == 0x20) break;
      FUN_0001506c(3,uVar5,0,0,1,DAT_00000980,local_58);
      iVar9 = FUN_000040b8();
    }
    iVar9 = FUN_0000a144(*puVar4,0xffffffff);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00000a28,0x28,DAT_00000a24);
    }
    cVar1 = *pcVar7;
    switch(cVar1) {
    case '\x01':
      FUN_0001889a(&local_4c,0,0x24);
      local_64 = 0;
      iVar9 = FUN_000048e0(&local_44,local_38,auStack_2c,&local_64);
      if (iVar9 == 0) {
        local_60 = 0;
        uStack_5c = 0;
        FUN_0000ef08(local_64,&local_60);
        puVar3 = DAT_0000099c;
        uVar10 = *DAT_00000988;
        if (uVar10 != 0 || DAT_00000988[1] != 0) {
          uVar11 = local_60 - uVar10;
          uVar12 = uStack_5c - DAT_00000988[1];
          uVar10 = (uint)(local_60 < uVar10);
          bVar13 = uVar12 == uVar10;
          if (uVar12 == uVar10) {
            bVar13 = uVar11 < 0x4b1;
          }
          if (bVar13) {
            if (uVar12 == uVar10 && uVar11 == 0) {
              uVar12 = FUN_00015230();
              uVar10 = -(uint)(uVar12 < *puVar3);
              bVar13 = uVar10 == puVar3[1];
              if (uVar10 == puVar3[1]) {
                bVar13 = uVar12 - *puVar3 < 0x3e9;
              }
              if (!bVar13) {
                FUN_0001506c(3,uVar5,0,0,1,DAT_000009a0,1000,local_60);
                uVar10 = FUN_00015230();
                *puVar3 = uVar10;
                puVar3[1] = 0;
              }
              piVar6[3] = piVar6[3] + 1;
              break;
            }
          }
          else {
            uVar12 = FUN_00015230();
            uVar10 = -(uint)(uVar12 < *DAT_00000a1c);
            bVar13 = uVar10 == DAT_00000a1c[1];
            if (uVar10 == DAT_00000a1c[1]) {
              bVar13 = uVar12 - *DAT_00000a1c < 0x3e9;
            }
            if (!bVar13) {
              FUN_0001506c(3,uVar5,0,0,1,DAT_00000a20,1000,uVar11);
              uVar10 = FUN_00015230();
              puVar3 = DAT_00000a1c;
              *DAT_00000a1c = uVar10;
              puVar3[1] = 0;
            }
            piVar6[2] = piVar6[2] + 1;
          }
        }
        puVar3 = DAT_00000988;
        iVar9 = *(int *)(pcVar7 + 4);
        *DAT_00000988 = local_60;
        puVar3[1] = uStack_5c;
        puVar3 = DAT_0000098c;
        if (iVar9 == local_64) {
          FUN_0000ef08(iVar9,&local_4c);
          iVar9 = FUN_000133d4(0x50,&local_4c,0x24);
          if (iVar9 == 0) {
            *piVar6 = *piVar6 + 1;
          }
        }
        else {
          uVar12 = FUN_00015230();
          uVar10 = -(uint)(uVar12 < *puVar3);
          bVar13 = uVar10 == puVar3[1];
          if (uVar10 == puVar3[1]) {
            bVar13 = uVar12 - *puVar3 < 0x3e9;
          }
          if (!bVar13) {
            FUN_0001506c(3,uVar5,0,0,1,DAT_000009a4,1000,iVar9,local_64);
            uVar10 = FUN_00015230();
            *puVar3 = uVar10;
            puVar3[1] = 0;
          }
          piVar6[1] = piVar6[1] + 1;
        }
      }
      else {
        iVar9 = FUN_00004a54();
        if (iVar9 != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_00000998,0x59,DAT_00000994);
        }
      }
      break;
    case '\x02':
      local_48 = 0;
      local_44 = 0;
      uStack_40 = 0;
      local_3c = 0;
      local_38[0] = 0;
      local_4c = 0;
      local_60 = 0;
      iVar9 = FUN_00004c54(&local_44,&uStack_40,&local_3c,local_38,&local_60);
      if (iVar9 != 0) {
        FUN_000072cc(iVar9,0x99,DAT_00000998);
      }
      uVar10 = *(uint *)(pcVar7 + 4);
      if (uVar10 == local_60) {
        FUN_0000ef08(uVar10,&local_4c);
        iVar9 = FUN_000133d4(0x51,&local_4c,0x16);
        if (iVar9 == 0) {
          piVar6[4] = piVar6[4] + 1;
        }
      }
      else {
        FUN_0001506c(3,uVar5,0,0,1,DAT_00000984,uVar10,local_60);
        piVar6[5] = piVar6[5] + 1;
      }
      break;
    default:
      if (cVar1 != '\0') {
        FUN_0001506c(4,uVar5,0,0,1,DAT_00000990,cVar1);
      }
      break;
    case '\a':
      FUN_000049d8();
      break;
    case '\b':
      FUN_000049a0();
      break;
    case '\t':
      FUN_00004db8();
      break;
    case '\n':
      FUN_00004d80(*(int *)(pcVar7 + 0xc) != 0 || *(int *)(pcVar7 + 8) != 0);
    }
    FUN_0000a15c(*puVar4);
    FUN_0000a720(*puVar2,pcVar7);
  } while( true );
}


// ==== 00000bc0  FUN_00000bc0  size=122

void FUN_00000bc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = *DAT_00000bcc;
  puVar1 = (undefined4 *)FUN_0000a704(uVar4,0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0001506c(4,DAT_00000bb8,0,0,1,DAT_00000bbc,*(undefined1 *)param_1);
    return;
  }
  uVar5 = *param_1;
  uVar2 = param_1[3];
  uVar6 = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = uVar2;
  *puVar1 = uVar5;
  puVar1[1] = uVar6;
  iVar3 = FUN_0000a73c(uVar4,puVar1);
  if (iVar3 == 0) {
    return;
  }
  FUN_0001506c(4,DAT_00000bb8,0,0,1,DAT_00000bb4,iVar3);
  FUN_0000a720(uVar4,puVar1);
  return;
}


// ==== 00000bd0  FUN_00000bd0  size=10

void FUN_00000bd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = *DAT_00000bdc;
  puVar1 = (undefined4 *)FUN_0000a704(uVar4,0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0001506c(4,DAT_00000bb8,0,0,1,DAT_00000bbc,*(undefined1 *)param_1);
    return;
  }
  uVar5 = *param_1;
  uVar2 = param_1[3];
  uVar6 = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = uVar2;
  *puVar1 = uVar5;
  puVar1[1] = uVar6;
  iVar3 = FUN_0000a73c(uVar4,puVar1);
  if (iVar3 == 0) {
    return;
  }
  FUN_0001506c(4,DAT_00000bb8,0,0,1,DAT_00000bb4,iVar3);
  FUN_0000a720(uVar4,puVar1);
  return;
}


// ==== 00000c34  FUN_00000c34  size=28

void FUN_00000c34(undefined4 param_1)

{
  undefined1 auStack_c [4];
  
  FUN_0000cf24(auStack_c);
  FUN_00013324(0xd6,param_1,auStack_c,4);
  return;
}


// ==== 00000c50  FUN_00000c50  size=10

void FUN_00000c50(void)

{
  *DAT_00000c5c = *DAT_00000c5c + 1;
  return;
}


// ==== 00000c60  FUN_00000c60  size=2

void FUN_00000c60(void)

{
  return;
}


// ==== 00000c64  FUN_00000c64  size=2

void FUN_00000c64(void)

{
  return;
}


// ==== 00000c68  FUN_00000c68  size=2

void FUN_00000c68(void)

{
  return;
}


// ==== 00000c6c  FUN_00000c6c  size=1232

/* WARNING: Type propagation algorithm not settling */

void FUN_00000c6c(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint uVar12;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88 [5];
  undefined1 local_74 [16];
  undefined2 local_64;
  undefined1 local_62;
  
  switch(*param_2) {
  case 0x40:
    FUN_00013324(0x40,param_1,DAT_000011a4,0x69);
    break;
  default:
    FUN_0001506c(4,DAT_000012e4,0,0,1,DAT_000012e8,*param_2);
    break;
  case 0x47:
    local_c8 = 0;
    if (param_3 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_000012f8,0x7e,DAT_000012f4);
    }
    uVar10 = (uint)(byte)param_2[1];
    uVar12 = uVar10;
    FUN_0001506c(1,DAT_00001180,0,0,1,DAT_000011a0,DAT_0000119c,uVar10);
    if (uVar10 < 5) {
      FUN_0001889a(&local_c4,0,0x20);
      FUN_00002d38(uVar10,&local_c4);
      local_94 = local_c4;
      local_90 = local_c0;
      local_8c = local_bc;
      local_88[0] = local_b8;
      local_88[1] = local_b4;
      local_88[2] = local_b0;
      local_88[3] = uStack_ac;
      local_88[4] = local_a8;
      FUN_00013324(0x47,param_1,&local_94,0x20);
    }
    else {
      local_c8 = 0xffffffea;
      FUN_0001506c(4,DAT_000012e4,0,0,1,DAT_000012ec,uVar10,uVar12);
      FUN_00013324(0x7d,param_1,&local_c8,4);
    }
    break;
  case 0x4a:
    FUN_0001506c(1,DAT_000012e4,0,0,1,DAT_000012e0,DAT_000012dc);
    FUN_0001889a(&local_94,0,0x33);
    FUN_00002d5c(&local_c4);
    local_94 = local_c4;
    local_88[2] = local_b0;
    local_88[3] = local_a8;
    FUN_0001927e(local_74,local_9c,0x10);
    local_64 = local_98;
    local_62 = local_96;
    FUN_00013324(0x4a,param_1,&local_94,0x33);
    break;
  case 0x5b:
    local_94 = local_94 & 0xff000000;
    uVar2 = FUN_00004a0c();
    local_94 = CONCAT31(local_94._1_3_,uVar2);
    uVar2 = FUN_00004a18();
    local_94._0_2_ = CONCAT11(uVar2,(undefined1)local_94);
    uVar2 = FUN_00004e30();
    local_94._0_3_ = CONCAT12(uVar2,(undefined2)local_94);
    FUN_00013324(0x5b,param_1,&local_94,3);
    break;
  case 0x5c:
    puVar9 = DAT_00001198;
    puVar1 = &local_94;
    do {
      puVar11 = puVar1;
      puVar8 = puVar9;
      uVar3 = puVar8[1];
      uVar5 = puVar8[2];
      uVar7 = puVar8[3];
      *puVar11 = *puVar8;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar7;
      puVar9 = puVar8 + 4;
      puVar1 = puVar11 + 4;
    } while (puVar9 != DAT_00001198 + 0xc);
    uVar3 = puVar8[5];
    puVar11[4] = *puVar9;
    puVar11[5] = uVar3;
    FUN_00013324(0x5c,param_1,&local_94,0x38);
    break;
  case 0x5d:
    FUN_0001506c(1,DAT_00001180,0,0,1,DAT_00001194,DAT_00001190);
    break;
  case 0x79:
    FUN_0001506c(1,DAT_00001180,0,0,1,DAT_0000117c,DAT_0000118c,param_3);
    iVar4 = *(int *)(param_2 + 1);
    local_90 = 0;
    local_94 = (uint)(byte)((char)iVar4 + (char)(iVar4 << 1)) << 8;
    local_8c = (uint)local_8c._2_2_ << 0x10;
    FUN_00012af4(iVar4,*(undefined4 *)(param_2 + 5),(int)&local_94 + 2,(int)&local_90 + 2,&local_94)
    ;
    FUN_00013324(0x79,param_1,&local_94,10);
    break;
  case 0x7a:
    local_94 = FUN_00012a5c();
    FUN_00013324(0x7a,param_1,&local_94,4);
    break;
  case 0x7b:
    FUN_0001889a(&local_94,0,0x50);
    local_c4 = 0x28;
    FUN_00012a68(&local_94,&local_c4);
    FUN_00013324(0x7b,param_1,&local_94,0x50);
    break;
  case 0x7c:
    FUN_0001889a(&local_94,0,0x61);
    thunk_FUN_00003de8(&local_94);
    FUN_00013324(0x7c,param_1,&local_94,0x61);
    break;
  case 0x7e:
    FUN_0001889a(&local_94,0,0x45);
    local_90 = CONCAT31(local_90._1_3_,4);
    FUN_000122b4(&local_94,(int)&local_90 + 1,&local_90);
    FUN_0001506c(2,DAT_00001180,0,0,1,DAT_00001188,local_90 & 0xff);
    FUN_00013324(0x7e,param_1,&local_94,0x45);
    break;
  case 0x7f:
    FUN_00012ee0(&local_94,(int)&local_94 + 2);
    FUN_00013324(0x7f,param_1,&local_94,4);
    break;
  case 0x8f:
    uVar12 = param_3;
    FUN_0001506c(1,DAT_00001180,0,0,1,DAT_0000117c,DAT_00001178,param_3);
    if (param_3 < 0x13) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_000012f8,0xd8,DAT_000012fc);
    }
    uVar10 = param_3 - 0x13 & 0xff;
    if (uVar10 == 0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      puVar6 = param_2 + 0x14;
    }
    local_94 = FUN_00012440(0,param_1,param_2 + 1,puVar6,uVar10);
    if (local_94 != 0) {
      FUN_0001506c(4,DAT_00001180,0,0,1,DAT_00001184,local_94,uVar12);
      FUN_00013324(0x7d,param_1,&local_94,4);
    }
    break;
  case 0xce:
    local_94 = local_94 & 0xffff0000;
    iVar4 = FUN_000029b0(&local_94);
    if (iVar4 == 0) {
      FUN_00013324(0xce,param_1,&local_94,2);
    }
    else {
      FUN_0001506c(4,DAT_000012e4,0,0,1,DAT_000012f0,iVar4);
    }
    break;
  case 0xcf:
    uVar2 = thunk_FUN_00004f48();
    local_94 = CONCAT31(local_94._1_3_,uVar2);
    FUN_00013324(0xcf,param_1,&local_94,1);
    break;
  case 0xd2:
    uVar2 = FUN_00012f14();
    local_94 = CONCAT31(local_94._1_3_,uVar2);
    FUN_00013324(0xd2,param_1,&local_94,1);
    break;
  case 0xd3:
    FUN_0001889a(&local_94,0,0x20);
    uVar3 = FUN_00004a44();
    FUN_0001927e(&local_94,uVar3,0x10);
    uVar3 = FUN_00004e10();
    FUN_0001927e(local_88 + 1,uVar3,0x10);
    FUN_00013324(0xd3,param_1,&local_94,0x20);
    break;
  case 0xd6:
    FUN_00000c34();
    break;
  case 0xd7:
    FUN_00013324(0xd7,param_1,DAT_00001174,4);
    break;
  case 0xd8:
    FUN_0001889a(&local_94,0,0x7a);
    local_c4 = FUN_00018468(&local_94);
    if (-1 < local_c4) {
      FUN_00013324(0xd8,param_1,&local_94,0x7a);
      return;
    }
    goto LAB_00001272;
  case 0xe5:
    FUN_00017ff8();
    local_c4 = extraout_s0;
    local_c0 = extraout_s1;
    local_bc = extraout_s2;
    local_b8 = extraout_s3;
    local_94 = extraout_s0;
    local_90 = extraout_s1;
    local_8c = extraout_s2;
    local_88[0] = extraout_s3;
    FUN_00013324(0xe5,param_1,&local_94,0x10);
    break;
  case 0xee:
    FUN_0001889a(&local_94,0,0x77);
    local_c4 = FUN_000184e4(&local_94);
    if (-1 < local_c4) {
      FUN_00013324(0xee,param_1,&local_94,0x77);
      return;
    }
LAB_00001272:
    FUN_00013324(0x7d,param_1,&local_c4,4);
    break;
  case 0xf4:
    uVar2 = FUN_00018530();
    local_94 = CONCAT31(local_94._1_3_,uVar2);
    FUN_00013324(0xf4,param_1,&local_94,1);
  }
  return;
}


// ==== 00001688  FUN_00001688  size=96

void FUN_00001688(int param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [4];
  
  uVar1 = DAT_000016e8;
  FUN_0001506c(1,DAT_000016e8,0,0,1,DAT_000016f0,DAT_000016ec);
  local_1c[0] = 0;
  local_1c[0] = FUN_00002ba8();
  FUN_0001506c(2,uVar1,0,0,1,DAT_000016f4,local_1c[0]);
  FUN_00013324(0x46,*(undefined1 *)(param_1 + 1),local_1c,1);
  return;
}


// ==== 000016f8  FUN_000016f8  size=54

void FUN_000016f8(int param_1)

{
  undefined4 local_14 [2];
  
  local_14[0] = 0;
  FUN_0001506c(1,DAT_00001738,0,0,1,DAT_00001730,DAT_00001734);
  FUN_00002bc4();
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),local_14,4);
  return;
}


// ==== 0000173c  FUN_0000173c  size=102

undefined4 FUN_0000173c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_2;
  FUN_0001506c(1,DAT_00001790,0,0,1,DAT_0000178c,DAT_00001788,uVar3);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    FUN_0000290c();
    uVar2 = FUN_00016150(bVar1);
    FUN_0000a15c(*DAT_00002bfc);
    return uVar2;
  }
  uVar2 = FUN_0001506c(4,DAT_00001790,0,0,1,DAT_00001794,bVar1,uVar3);
  return uVar2;
}


// ==== 00001798  FUN_00001798  size=98

void FUN_00001798(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 local_1c;
  
  uVar1 = (uint)*param_2;
  local_1c = 0;
  FUN_0001506c(1,DAT_00001804,0,0,1,DAT_00001800,DAT_000017fc,uVar1);
  if (*param_2 < 5) {
    FUN_00002c00();
    FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_1c,4);
    return;
  }
  FUN_0001506c(4,DAT_00001804,0,0,1,DAT_00001808,*param_2,uVar1);
  return;
}


// ==== 0000180c  FUN_0000180c  size=102

undefined4 FUN_0000180c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_2;
  FUN_0001506c(1,DAT_00001860,0,0,1,DAT_0000185c,DAT_00001858,uVar3);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    FUN_0000290c();
    uVar2 = FUN_000161a0(bVar1);
    FUN_0000a15c(*DAT_00002c3c);
    return uVar2;
  }
  uVar2 = FUN_0001506c(4,DAT_00001860,0,0,1,DAT_00001864,bVar1,uVar3);
  return uVar2;
}


// ==== 00001868  FUN_00001868  size=98

void FUN_00001868(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 local_1c;
  
  uVar1 = (uint)*param_2;
  local_1c = 0;
  FUN_0001506c(1,DAT_000018d4,0,0,1,DAT_000018d0,DAT_000018cc,uVar1);
  if (*param_2 < 5) {
    FUN_00002c40();
    FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_1c,4);
    return;
  }
  FUN_0001506c(4,DAT_000018d4,0,0,1,DAT_000018d8,*param_2,uVar1);
  return;
}


// ==== 000018dc  FUN_000018dc  size=100

void FUN_000018dc(undefined4 param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = (uint)*param_2;
  uVar1 = (uint)param_2[7];
  uVar5 = (uint)param_2[5];
  uVar4 = (uint)param_2[6];
  uVar7 = (uint)param_2[4];
  uVar6 = (uint)param_2[3];
  uVar9 = (uint)param_2[2];
  uVar2 = (uint)param_2[1];
  FUN_0001506c(1,DAT_00001948,0,0,1,DAT_00001944,DAT_00001940,uVar8,uVar2,uVar9,uVar6,uVar7,uVar5,
               uVar4,uVar1);
  iVar3 = FUN_00002c60(param_2,param_2 + 4);
  if (iVar3 != 0) {
    FUN_0001506c(4,DAT_00001948,0,0,1,DAT_0000194c,iVar3,uVar8,uVar2,uVar9,uVar6,uVar7,uVar5,uVar4,
                 uVar1);
  }
  return;
}


// ==== 00001950  FUN_00001950  size=124

void FUN_00001950(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)param_2[3];
  uVar4 = (uint)*param_2;
  uVar6 = (uint)*(ushort *)(param_2 + 1);
  FUN_0001506c(1,DAT_000019b4,0,0,1,DAT_000019b0,DAT_000019ac,uVar4,uVar6,uVar5);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    bVar2 = param_2[3];
    uVar3 = *(undefined2 *)(param_2 + 1);
    FUN_0000290c();
    FUN_000168ac(bVar1,uVar3,bVar2);
    FUN_0000a15c(*DAT_00002ca8);
    return;
  }
  FUN_0001506c(4,DAT_000019b4,0,0,1,DAT_000019b8,bVar1,uVar4,uVar6,uVar5);
  return;
}


// ==== 000019bc  FUN_000019bc  size=160

void FUN_000019bc(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint local_1c;
  
  uVar2 = (uint)*(ushort *)(param_2 + 1);
  uVar3 = (uint)*param_2;
  FUN_0001506c(1,DAT_00001a64,0,0,1,DAT_00001a60,DAT_00001a5c,uVar3,uVar2);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    local_1c = local_1c & 0xffffff00;
    FUN_00002cac(bVar1,*(undefined2 *)(param_2 + 1),&local_1c);
    FUN_0001506c(1,DAT_00001a64,0,0,1,DAT_00001a68,local_1c & 0xff,uVar3,uVar2);
    FUN_00013324(0x48,*(undefined1 *)(param_1 + 1),&local_1c,1);
    return;
  }
  local_1c = 0xffffffea;
  FUN_0001506c(4,DAT_00001a64,0,0,1,DAT_00001a6c,bVar1,uVar3,uVar2);
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_1c,4);
  return;
}


// ==== 00001a70  FUN_00001a70  size=112

undefined4 FUN_00001a70(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2[1];
  uVar3 = (uint)*param_2;
  FUN_0001506c(1,DAT_00001ac8,0,0,1,DAT_00001ac4,DAT_00001ac0,uVar3,uVar5);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    bVar2 = param_2[1];
    FUN_0000290c();
    uVar4 = FUN_000168f4(bVar1,bVar2);
    FUN_0000a15c(*DAT_00002cf4);
    return uVar4;
  }
  uVar4 = FUN_0001506c(4,DAT_00001ac8,0,0,1,DAT_00001acc,bVar1,uVar3,uVar5);
  return uVar4;
}


// ==== 00001ad0  FUN_00001ad0  size=106

void FUN_00001ad0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = (uint)*(ushort *)(param_2 + 8);
  uVar4 = (uint)*(ushort *)(param_2 + 6);
  uVar6 = (uint)*(ushort *)(param_2 + 4);
  uVar5 = (uint)*(ushort *)(param_2 + 2);
  uVar7 = (uint)param_2[1];
  uVar3 = (uint)*param_2;
  FUN_0001506c(1,DAT_00001b44,0,0,1,DAT_00001b40,DAT_00001b3c,uVar3,uVar7,uVar5,uVar6,uVar4,uVar2);
  bVar1 = *param_2;
  if (bVar1 < 5) {
    FUN_00002cf8(bVar1,param_2[1],*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
                 *(undefined2 *)(param_2 + 6),*(undefined2 *)(param_2 + 8));
    return;
  }
  FUN_0001506c(4,DAT_00001b44,0,0,1,DAT_00001b48,bVar1,uVar3,uVar7,uVar5,uVar6,uVar4,uVar2);
  return;
}


// ==== 00001b4c  FUN_00001b4c  size=56

void FUN_00001b4c(int param_1)

{
  int local_14 [2];
  
  local_14[0] = 0;
  local_14[0] = FUN_0000061c();
  if (local_14[0] != 0) {
    FUN_0001506c(4,DAT_00001b88,0,0,1,DAT_00001b84,local_14[0]);
  }
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),local_14,4);
  return;
}


// ==== 00001b8c  FUN_00001b8c  size=38

void FUN_00001b8c(void)

{
  int iVar1;
  
  iVar1 = FUN_0000063c();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001bb8,0,0,1,DAT_00001bb4,iVar1);
  }
  return;
}


// ==== 00001bbc  FUN_00001bbc  size=92

void FUN_00001bbc(int param_1,char *param_2)

{
  undefined4 uVar1;
  int local_1c [2];
  
  uVar1 = DAT_00001c1c;
  if (*param_2 == '\0') {
    uVar1 = DAT_00001c18;
  }
  local_1c[0] = 0;
  FUN_0001506c(2,DAT_00001c24,0,0,1,DAT_00001c20,uVar1);
  local_1c[0] = FUN_0000065c(*param_2);
  if (local_1c[0] != 0) {
    FUN_0001506c(4,DAT_00001c24,0,0,1,DAT_00001c28,local_1c[0]);
  }
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),local_1c,4);
  return;
}


// ==== 00001c2c  FUN_00001c2c  size=38

void FUN_00001c2c(void)

{
  int iVar1;
  
  iVar1 = FUN_00000680();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001c58,0,0,1,DAT_00001c54,iVar1);
  }
  return;
}


// ==== 00001c5c  FUN_00001c5c  size=66

/* WARNING: Removing unreachable block (ram,0x000028d6) */

void FUN_00001c5c(void)

{
  int iVar1;
  
  FUN_0001506c(2,DAT_00001ca4,0,0,1,DAT_00001ca0);
  iVar1 = FUN_00002a38();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001ca4,0,0,1,DAT_00001ca8,iVar1);
    return;
  }
  FUN_0001506c(2,DAT_00002904,0,0,1,DAT_00002900,DAT_000028fc);
  *DAT_00002908 = 1;
  return;
}


// ==== 00001cac  FUN_00001cac  size=90

void FUN_00001cac(void)

{
  int iVar1;
  
  iVar1 = FUN_00002a60();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001cdc,0,0,1,DAT_00001cd8,iVar1);
  }
  FUN_0001506c(2,DAT_00002904,0,0,1,DAT_00002900,DAT_000028f8);
  *DAT_00002908 = 0;
  return;
}


// ==== 00001ce0  FUN_00001ce0  size=38

void FUN_00001ce0(void)

{
  int iVar1;
  
  iVar1 = FUN_00004798();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001d0c,0,0,1,DAT_00001d08,iVar1);
  }
  return;
}


// ==== 00001d10  FUN_00001d10  size=38

void FUN_00001d10(void)

{
  int iVar1;
  
  iVar1 = FUN_000047a8();
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00001d3c,0,0,1,DAT_00001d38,iVar1);
  }
  return;
}


// ==== 00001d40  FUN_00001d40  size=194

int FUN_00001d40(undefined4 param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint local_1c;
  uint local_18;
  
  local_18 = param_2[1];
  local_1c = *param_2;
  FUN_0001506c(1,DAT_00001d7c,0,0,1,DAT_00001d78,DAT_00001d74);
  uVar5 = *param_2;
  iVar4 = FUN_0000c3bc(param_2[1],&local_1c);
  puVar1 = DAT_0000c710;
  if (iVar4 != 0) {
    if (uVar5 < 0x80) {
      FUN_0000c644();
      puVar2 = DAT_0000c718;
      *DAT_0000c714 = 1;
      puVar1[0x80] = 0;
      puVar1[0x44] = 0;
      puVar1[4] = 1;
      puVar1[0x3ff] = 1;
      FUN_0000c4d0();
      puVar1[0x149] = 0x55;
      uVar3 = DAT_0000c71c;
      puVar1[0x147] = 0x55555555;
      puVar1[0x145] = 8;
      puVar1[0x146] = uVar3;
      puVar1[0x14d] = 0;
      *puVar2 = 0x10;
      puVar6 = puVar2;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0x55;
        puVar1 = DAT_0000c710;
      } while (puVar6 != puVar2 + 0x10);
      DAT_0000c710[0x141] = puVar2;
      puVar1[0x80] = 7;
      puVar1[0x143] = local_1c;
      puVar1[0x144] = 1;
      puVar1[0x142] = uVar5;
      *puVar1 = 1;
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}


// ==== 00001d80  FUN_00001d80  size=142

int FUN_00001d80(undefined4 param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14 [2];
  
  FUN_0001506c(1,DAT_00001dbc,0,0,1,DAT_00001db8,DAT_00001db4,*param_2,param_2[1]);
  uVar3 = *param_2;
  iVar2 = FUN_0000c3bc(param_2[1],local_14);
  puVar1 = DAT_0000c77c;
  if (iVar2 != 0) {
    if (uVar3 < 0x80) {
      FUN_0000c644();
      *DAT_0000c780 = 1;
      puVar1[0x80] = 0;
      puVar1[0x44] = 0;
      puVar1[4] = 1;
      puVar1[0x3ff] = 1;
      FUN_0000c4d0();
      puVar1[0x80] = 1;
      puVar1[0x143] = local_14[0];
      puVar1[0x144] = 1;
      puVar1[0x142] = uVar3;
      puVar1[0x194] = 0x200;
      *puVar1 = 1;
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


// ==== 00001dc0  FUN_00001dc0  size=86

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00001dc0(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_0001506c(1,DAT_00001dec,0,0,1,DAT_00001de8,DAT_00001de4);
  pcVar2 = DAT_0000c7c0;
  iVar1 = DAT_0000c7bc;
  if (*DAT_0000c7b8 != '\0') {
    *DAT_0000c7b8 = '\0';
    *(undefined4 *)(iVar1 + 0x200) = 0;
    *(undefined4 *)(iVar1 + 0x110) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    if (*pcVar2 != '\0') {
      _DAT_40000004 = 1;
      _DAT_40000308 = 1;
    }
    return;
  }
  return;
}


// ==== 00001df0  FUN_00001df0  size=36

void FUN_00001df0(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00016c90;
  if (*param_2 == '\0') {
    *(undefined2 *)(DAT_00016c90 + 8) = 0xf7;
    *(undefined2 *)(iVar1 + 0xe) = 0xd1;
    return;
  }
  *(undefined2 *)(DAT_00016c90 + 8) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0x36b3;
  return;
}


// ==== 00001df8  FUN_00001df8  size=78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00001df8(undefined4 param_1,byte *param_2)

{
  FUN_0001506c(1,DAT_00001e4c,0,0,1,DAT_00001e48,*param_2,param_2[1]);
  *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 3;
  if (param_2[1] == 0) {
    _DAT_5000050c = 1 << *param_2;
    return;
  }
  _DAT_50000508 = 1 << *param_2;
  return;
}


// ==== 00001e50  FUN_00001e50  size=54

void FUN_00001e50(int param_1)

{
  undefined4 local_14 [2];
  
  local_14[0] = 0;
  FUN_0001506c(1,DAT_00001e90,0,0,1,DAT_00001e88,DAT_00001e8c);
  FUN_000123ac();
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),local_14,4);
  return;
}


// ==== 00001e94  FUN_00001e94  size=54

void FUN_00001e94(int param_1)

{
  undefined4 local_14 [2];
  
  local_14[0] = 0;
  FUN_0001506c(1,DAT_00001ed4,0,0,1,DAT_00001ecc,DAT_00001ed0);
  FUN_000123e0();
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),local_14,4);
  return;
}


// ==== 00001ed8  FUN_00001ed8  size=36

void FUN_00001ed8(void)

{
  FUN_0001506c(1,DAT_00001f04,0,0,1,DAT_00001f00,DAT_00001efc);
  FUN_000123f8();
  return;
}


// ==== 00001f08  FUN_00001f08  size=56

void FUN_00001f08(void)

{
  FUN_0001506c(1,DAT_00001f34,0,0,1,DAT_00001f30,DAT_00001f2c);
  *DAT_0001243c = 0;
  FUN_00010e84();
  FUN_00011e78();
  return;
}


// ==== 00001f38  FUN_00001f38  size=120

void FUN_00001f38(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 uStack_14;
  
  uVar2 = DAT_00001fb0;
  FUN_0001506c(1,DAT_00001fb8,0,0,1,DAT_00001fb4,DAT_00001fb0);
  if (*DAT_00001fbc == '\0') {
    *DAT_00001fbc = '\x01';
    puVar1 = DAT_00001fc0;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    local_1c = DAT_00001fc4;
    *DAT_00001fc0 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    local_18 = (uint)*(byte *)(param_1 + 1);
    uStack_14 = 0;
    local_20 = CONCAT31(local_20._1_3_,5);
    FUN_00000bd0(&local_20);
    return;
  }
  FUN_0001506c(4,DAT_00001fb8,0,0,1,DAT_00001fc8,uVar2);
  local_20 = 0xfffffff0;
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_20,4);
  return;
}


// ==== 00001fcc  FUN_00001fcc  size=82

void FUN_00001fcc(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0001506c(1,DAT_00001ff8,0,0,1,DAT_00001ff4,DAT_00001ff0);
  puVar2 = DAT_00012c00;
  *DAT_00012c00 = 0;
  puVar2[1] = 0;
  iVar1 = DAT_00010f14;
  *(undefined1 *)(DAT_00010f14 + 0x47a) = 1;
  FUN_00011bd0(iVar1,9,0);
  FUN_0000de2c();
  *(undefined1 *)(iVar1 + 0x47a) = 0;
  return;
}


// ==== 00001ffc  FUN_00001ffc  size=164

void FUN_00001ffc(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined2 uStack_30;
  undefined1 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_20 = DAT_0000203c;
  local_28 = 1;
  uStack_24 = DAT_00002040;
  FUN_0001506c(1,DAT_00002044,0);
  uVar3 = *param_2;
  if (*(char *)(param_2 + 2) == '\0') {
    uVar4 = param_2[1];
    uVar1 = *(undefined1 *)(param_1 + 1);
    local_28 = *DAT_00012cc4;
    uStack_24 = DAT_00012cc4[1];
    local_20 = DAT_00012cc4[2];
    uStack_1c = DAT_00012cc4[3];
    local_2c = *DAT_00012ccc;
    FUN_0001506c(2,DAT_00012cd4,0,0,1,DAT_00012cd0,*(undefined4 *)(DAT_00012cc8 + 4));
    local_40 = 0;
    local_34 = 0;
    uStack_30 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_2e = 0x14;
    iVar2 = FUN_00012440(1,uVar1,&local_40,&local_2c,0x14);
    if (iVar2 == 0) {
      FUN_00012c04(uVar3,uVar4);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000204c,0x3c6,DAT_00002048);
}


// ==== 00002050  FUN_00002050  size=64

void FUN_00002050(int param_1,undefined4 *param_2)

{
  undefined4 local_14;
  
  local_14 = 0;
  FUN_0001506c(1,DAT_00002098,0,0,1,DAT_00002094,DAT_00002090);
  local_14 = FUN_00012cd8(*param_2,param_2[1]);
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_14,4);
  return;
}


// ==== 0000209c  FUN_0000209c  size=42

void FUN_0000209c(void)

{
  FUN_0001506c(1,DAT_000020d0,0,0,1,DAT_000020cc,DAT_000020c8);
  FUN_00012ef8();
  FUN_00012284(4);
  return;
}


// ==== 000020d8  FUN_000020d8  size=170

undefined4 FUN_000020d8(undefined4 param_1,undefined2 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00002150;
  if (*(char *)(param_2 + 10) == '\0') {
    uVar2 = DAT_00002148;
  }
  FUN_0001506c(1,DAT_00002158,0,0,1,DAT_00002154,DAT_0000214c,uVar2,*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],*(undefined1 *)(param_2 + 8),
               *(undefined1 *)((int)param_2 + 0x11),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)((int)param_2 + 0x13));
  cVar1 = *(char *)(param_2 + 10);
  FUN_0000290c();
  if (cVar1 == '\0') {
    uVar2 = FUN_000163a0();
    FUN_0000a15c(*DAT_00002e34);
    return uVar2;
  }
  uVar2 = FUN_00016464(param_2,param_2 + 4,param_2 + 8);
  FUN_0000a15c(*DAT_00002e34);
  return uVar2;
}


// ==== 0000215c  FUN_0000215c  size=32

void FUN_0000215c(int param_1)

{
  undefined4 local_c;
  
  FUN_00018020();
  local_c = 0;
  FUN_00013324(0x7d,*(undefined1 *)(param_1 + 1),&local_c,4);
  return;
}


// ==== 0000217c  FUN_0000217c  size=98

void FUN_0000217c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_1b;
  undefined4 local_17;
  
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_24 = *param_1;
  local_20 = param_1[3];
  local_1c = *(undefined1 *)(param_2 + 6);
  local_1b = *(undefined4 *)(param_2 + 7);
  local_17 = *(undefined4 *)(param_2 + 0xb);
  local_34 = 0;
  uStack_30 = 0;
  FUN_0000ee80(&local_34);
  iVar1 = FUN_000133d4(0xd9,&local_34,0x21);
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_000021e4,0,0,1,DAT_000021e0,param_1[2],iVar1);
  }
  return;
}


// ==== 000021e8  FUN_000021e8  size=108

void FUN_000021e8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00002254;
  FUN_0001506c(1,DAT_00002254,0,0,1,DAT_00002258,*param_1);
  FUN_0001506c(1,uVar1,0,0,1,DAT_0000225c,(int)*(char *)((int)param_1 + 6));
  FUN_0001506c(1,uVar1,0,0,1,DAT_00002260,*(undefined4 *)((int)param_1 + 7));
  FUN_0001506c(1,uVar1,0,0,1,DAT_00002264,*(undefined4 *)((int)param_1 + 0xb));
  return;
}


// ==== 00002270  FUN_00002270  size=712

void FUN_00002270(int *param_1,code *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int local_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  int local_78;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 uStack_72;
  int iStack_71;
  undefined1 uStack_6d;
  undefined2 uStack_6c;
  undefined1 local_6a;
  int local_68 [17];
  
  puVar1 = PTR_DAT_0000253c;
  FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_send_wireless_device_telemetry_c_00002538,param_1);
  FUN_0001889a(local_68,0,0x40);
  local_8c = 4;
  thunk_FUN_0000f418(local_68,&local_8c);
  iVar12 = local_8c;
  puVar2 = PTR_s_Freeing_entry_with_entry_index___00002560;
  iVar11 = 0;
  piVar9 = param_1;
  do {
    while( true ) {
      iVar3 = piVar9[2];
      if (piVar9[1] == 0 && iVar3 == 0) break;
      if (0 < iVar12) {
        piVar7 = local_68;
        iVar13 = 0;
        do {
          while (iVar13 = iVar13 + 1, piVar7[3] == piVar9[3]) {
            if (iVar3 == piVar7[2] && piVar9[1] == piVar7[1]) goto LAB_000022ba;
            piVar7 = piVar7 + 4;
            if (iVar12 == iVar13) goto LAB_00002304;
          }
          piVar7 = piVar7 + 4;
        } while (iVar12 != iVar13);
      }
LAB_00002304:
      FUN_0001506c(1,puVar1,0,0,1,puVar2,iVar11,iVar3,piVar9[3]);
      iVar11 = iVar11 + 1;
      FUN_0001889a(piVar9,0,0x20);
      piVar9 = piVar9 + 8;
      if (iVar11 == 4) goto LAB_00002330;
    }
LAB_000022ba:
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 8;
  } while (iVar11 != 4);
LAB_00002330:
  if (0 < local_8c) {
    piVar9 = local_68;
    iVar12 = 0;
    do {
      local_88 = 0;
      uStack_84 = 0;
      local_78 = 0;
      local_74 = 0;
      local_73 = 0;
      uStack_72 = 0;
      iVar4 = *piVar9;
      iStack_71 = 0;
      local_80 = 0;
      uStack_7c = uStack_7c & 0xff000000;
      uStack_6d = 0;
      uStack_6c = 0;
      local_6a = 0;
      iVar10 = local_68[iVar12 * 4 + 2];
      iVar13 = piVar9[3];
      iVar3 = iVar12;
      FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s__d__uuid____08lxxxxxxxxx__device_00002540,iVar12,
                   iVar10,iVar4,iVar13);
      piVar7 = (int *)0x0;
      piVar14 = param_1;
      iVar11 = 0;
      do {
        while( true ) {
          iVar5 = iVar11;
          piVar8 = piVar14;
          iVar11 = piVar8[2];
          if (piVar8[1] != 0 || iVar11 != 0) break;
          piVar7 = piVar8;
          piVar14 = piVar8 + 8;
          iVar11 = iVar5 + 1;
          if (iVar5 + 1 == 4) goto LAB_000023c6;
        }
        iVar6 = piVar8[3];
        if ((iVar6 == piVar9[3]) &&
           (iVar11 == local_68[iVar12 * 4 + 2] && piVar8[1] == local_68[iVar12 * 4 + 1])) {
          FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_Found_entry_with_entry_index_____00002548,
                       iVar5,iVar11,iVar6,iVar13);
          goto LAB_00002424;
        }
        piVar14 = piVar8 + 8;
        piVar8 = piVar7;
        iVar11 = iVar5 + 1;
      } while (iVar5 + 1 != 4);
LAB_000023c6:
      if (piVar8 == (int *)0x0) {
        FUN_0001506c(iVar5 + 1,PTR_DAT_0000253c,0,0,1,
                     PTR_s_Failed_to_get_cache_entry_or_ins_0000255c,iVar3,iVar10,iVar4,iVar13);
      }
      else {
        iVar11 = piVar9[1];
        iVar3 = piVar9[2];
        iVar6 = piVar9[3];
        *piVar8 = *piVar9;
        piVar8[1] = iVar11;
        piVar8[2] = iVar3;
        piVar8[3] = iVar6;
        iVar11 = local_68[iVar12 * 4 + 2];
        iVar5 = (int)piVar8 - (int)param_1 >> 5;
        FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_Allocated_entry_with_entry_index_00002544,iVar5,
                     iVar11,iVar6,iVar13);
LAB_00002424:
        local_88 = *piVar9;
        iVar3 = FUN_0000d190(local_68[iVar12 * 4 + 1],local_68[iVar12 * 4 + 2],(int)&uStack_84 + 3,
                             (int)&local_80 + 3,(int)&uStack_84 + 2);
        if (iVar3 == 0) {
          FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_session_stats_0000254c,iVar5,iVar11,iVar6,
                       iVar13);
          FUN_000021e8(&local_88);
          if (*(char *)((int)piVar8 + 0x1f) == '\0') {
            FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_New_entry__not_sending_stats_00002554);
            *(undefined1 *)((int)piVar8 + 0x1f) = 1;
          }
          else {
            local_78 = local_88;
            local_74 = (undefined1)uStack_84;
            local_73 = (undefined1)((uint)uStack_84 >> 8);
            uStack_72 = (undefined1)((uint)uStack_84 >> 0x10);
            iStack_71._1_3_ = (undefined3)local_80;
            uStack_6d = (undefined1)((uint)local_80 >> 0x18);
            iStack_71 = CONCAT31(iStack_71._1_3_,(char)((uint)uStack_84 >> 0x18)) -
                        *(int *)((int)piVar8 + 0x17);
            iVar11 = CONCAT13((char)(uStack_7c >> 0x10),CONCAT21((short)uStack_7c,uStack_6d)) -
                     *(int *)((int)piVar8 + 0x1b);
            uStack_6d = (undefined1)iVar11;
            uStack_6c = (undefined2)((uint)iVar11 >> 8);
            local_6a = (undefined1)((uint)iVar11 >> 0x18);
            local_74 = thunk_FUN_000105a0();
            local_73 = thunk_FUN_00010338();
            FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_diff_stats__00002550);
            FUN_000021e8(&local_78);
            (*param_2)(piVar9,&local_78);
          }
          piVar8[4] = local_88;
          piVar8[5] = uStack_84;
          piVar8[6] = local_80;
          *(short *)(piVar8 + 7) = (short)uStack_7c;
          *(char *)((int)piVar8 + 0x1e) = (char)(uStack_7c >> 0x10);
        }
        else {
          FUN_0001506c(1,PTR_DAT_0000253c,0,0,1,PTR_s_pulsar_host_get_device_performan_00002558,
                       iVar3,iVar11,iVar6,iVar13);
        }
      }
      iVar12 = iVar12 + 1;
      piVar9 = piVar9 + 4;
    } while (iVar12 < local_8c);
  }
  return;
}


// ==== 00002564  FUN_00002564  size=140

void FUN_00002564(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_00004094();
  uVar3 = DAT_0000260c;
  uVar2 = DAT_000025f4;
  uVar1 = DAT_000025f0;
  uVar6 = 1;
  while( true ) {
    iVar4 = FUN_000040b8();
    if (iVar4 != 0) break;
    if (uVar6 + (uint)((ulonglong)uVar1 * (ulonglong)uVar6 >> 0x26) * -600 == 0) {
      FUN_000152fc(2,uVar3,0x38);
      FUN_0001889a(uVar3,0,0x38);
    }
    if (uVar6 + (uint)((ulonglong)uVar2 * (ulonglong)uVar6 >> 0x26) * -3000 == 0) {
      FUN_00002270(DAT_00002600,DAT_000025fc);
    }
    uVar5 = (uint)*DAT_000025f8 * 10;
    if (*DAT_000025f8 != 0) {
      if (uVar6 == uVar5 * (uVar6 / uVar5)) {
        FUN_00002270(DAT_00002608,DAT_00002604);
      }
    }
    FUN_00009e40(100);
    uVar6 = uVar6 + 1;
  }
  FUN_000040cc();
  return;
}


// ==== 00002610  FUN_00002610  size=524

void FUN_00002610(void)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 auStack_1e0 [4];
  undefined4 local_1dc;
  undefined2 auStack_1d8 [13];
  undefined4 local_1be;
  undefined4 local_1ba;
  undefined4 local_1b6;
  undefined4 local_158 [12];
  uint auStack_128 [5];
  uint auStack_114 [5];
  char acStack_100 [23];
  undefined4 auStack_e9 [4];
  undefined1 auStack_d7 [160];
  byte abStack_37 [11];
  undefined1 *puVar15;
  
  iVar4 = FUN_000103b4();
  uVar3 = DAT_00002850;
  FUN_0001506c(2,DAT_00002820,0,0,1,DAT_0000281c,*(undefined4 *)(iVar4 + 0xc),
               *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x20));
  FUN_0001889a(auStack_1d8,0,0x80);
  FUN_0001889a(local_158,0,0x80);
  puVar16 = local_158;
  puVar11 = auStack_1d8;
  uVar10 = 0;
  do {
    uVar5 = FUN_0000db0c(uVar10);
    iVar6 = FUN_000191cc(puVar11,uVar3,uVar5);
    fVar2 = DAT_0000282c;
    puVar9 = DAT_00002824;
    if (((*(uint *)(iVar4 + 8) >> (uVar10 & 0xff) | *(uint *)(iVar4 + 0xc) << (0x20 - uVar10 & 0xff)
         | *(uint *)(iVar4 + 0xc) >> (uVar10 - 0x20 & 0xff)) & 1) == 0) {
      puVar9 = DAT_00002828;
    }
    puVar11 = (undefined2 *)((int)puVar11 + iVar6);
    *puVar16 = *puVar9;
    puVar16 = (undefined4 *)((int)puVar16 + 3);
    uVar10 = uVar10 + 1;
  } while (puVar16 != auStack_e9);
  FUN_0001506c(2,DAT_00002820,0,0,1,auStack_1d8);
  FUN_0001506c(2,DAT_00002820,0,0,1,local_158);
  FUN_00018884(local_158,DAT_00002830,0x128);
  FUN_0001889a(DAT_00002830,0,0x128);
  uVar10 = 0;
  puVar13 = auStack_128;
  do {
    uVar12 = *puVar13;
    if ((10 < uVar12) && (iVar4 = FUN_0000f3f8(uVar10 & 0xff,auStack_1e0), iVar4 != 0)) {
      FUN_0001889a(auStack_1d8,0,0x80);
      FUN_000191cc(auStack_1d8,DAT_00002834,local_1dc);
      uVar3 = DAT_00002854;
      bVar1 = abStack_37[uVar10];
      bVar8 = bVar1 >> 3;
      local_1be = *DAT_00002838;
      local_1ba = DAT_00002838[1];
      local_1b6 = DAT_00002838[2];
      if ((bVar1 & 7) == 0) {
        if (bVar8 != 0) goto LAB_0000275c;
        iVar4 = 0x25;
      }
      else {
        bVar8 = bVar8 + 1;
LAB_0000275c:
        iVar4 = 0x25;
        puVar15 = auStack_d7 + uVar10 * 0x20;
        do {
          puVar14 = puVar15 + 1;
          FUN_000191cc((int)auStack_1d8 + iVar4,uVar3,*puVar15);
          iVar4 = iVar4 + 2;
          puVar15 = puVar14;
        } while (puVar14 != auStack_d7 + (uint)(byte)(bVar8 - 1) + uVar10 * 0x20 + 1);
      }
      iVar6 = FUN_000191cc((int)auStack_1d8 + iVar4,DAT_0000283c,bVar1);
      puVar11 = DAT_00002840;
      fVar18 = (float)VectorUnsignedToFloat(puVar13[5] - uVar12,(byte)(in_fpscr >> 0x15) & 3);
      fVar17 = (float)VectorUnsignedToFloat(puVar13[5],(byte)(in_fpscr >> 0x15) & 3);
      uVar19 = FUN_0001bae0((fVar18 * fVar2) / fVar17);
      iVar7 = FUN_000191cc((int)auStack_1d8 + iVar4 + iVar6,DAT_00002844,(int)uVar19,
                           (int)((ulonglong)uVar19 >> 0x20));
      iVar7 = iVar4 + iVar6 + iVar7;
      iVar4 = FUN_000191cc((int)auStack_1d8 + iVar7,DAT_00002848,(int)acStack_100[uVar10]);
      *(undefined2 *)((int)auStack_1d8 + iVar7 + iVar4) = *puVar11;
      FUN_0001506c(2,DAT_00002820,0,0,1,DAT_0000284c,auStack_1d8);
    }
    uVar10 = uVar10 + 1;
    puVar13 = puVar13 + 1;
    if (uVar10 == 4) {
      return;
    }
  } while( true );
}


// ==== 00002880  FUN_00002880  size=6

void FUN_00002880(void)

{
  FUN_00004408(1);
  return;
}


// ==== 00002888  FUN_00002888  size=52

void FUN_00002888(void)

{
  if (*DAT_000028bc == '\0') {
    FUN_00004408(0);
    return;
  }
  FUN_0001506c(2,DAT_000028c4,0,0,1,DAT_000028c0);
  FUN_000050d8();
  FUN_00004408(0);
  return;
}


// ==== 0000290c  FUN_0000290c  size=28

void FUN_0000290c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0000a144(*DAT_00002928,0xffffffff,param_3,DAT_00002928,param_4);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00002930,0x27,DAT_0000292c);
}


// ==== 00002934  FUN_00002934  size=88

void FUN_00002934(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [3];
  undefined1 local_11;
  
  FUN_0000290c();
  iVar1 = FUN_00004ff0();
  FUN_0000a15c(*DAT_0000298c);
  if (iVar1 != 0) {
    return;
  }
  local_11 = 0;
  FUN_0000505c(&local_11);
  local_14[0] = local_11;
  uVar2 = FUN_000050cc();
  FUN_0001506c(2,DAT_00002994,0,0,1,DAT_00002990,uVar2);
  FUN_000133d4(0xcf,local_14,1);
  return;
}


// ==== 000029b0  FUN_000029b0  size=72

int FUN_000029b0(undefined4 param_1)

{
  int iVar1;
  
  if (*DAT_000029f8 != 0) {
    FUN_0000290c();
    iVar1 = FUN_00004f3c(param_1);
    FUN_0000a15c(*DAT_000029fc);
    if (iVar1 != 0) {
      FUN_0001506c(4,DAT_00002a04,0,0,1,DAT_00002a00,iVar1);
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00002a0c,0x3d,DAT_00002a08);
}


// ==== 00002a10  FUN_00002a10  size=36

undefined4 FUN_00002a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00004f54(param_1,param_2,param_3);
  FUN_0000a15c(*DAT_00002a34);
  return uVar1;
}


// ==== 00002a38  FUN_00002a38  size=34

undefined4 FUN_00002a38(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  local_18 = 5;
  local_14 = DAT_00002a5c;
  FUN_00000bd0(&local_18);
  return 0;
}


// ==== 00002a60  FUN_00002a60  size=24

undefined4 FUN_00002a60(void)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00005084();
  FUN_0000a15c(*DAT_00002a78);
  return uVar1;
}


// ==== 00002a7c  FUN_00002a7c  size=148

void FUN_00002a7c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_2c;
  int local_28;
  
  puVar2 = DAT_00002b1c;
  uVar1 = DAT_00002b14;
  uVar3 = FUN_0000a0f8(DAT_00002b10);
  *puVar2 = uVar3;
  uVar3 = FUN_00009dc8();
  *DAT_00002b18 = uVar3;
  uVar6 = FUN_00004094();
  uVar3 = (undefined4)uVar6;
  uVar5 = (int)((ulonglong)uVar6 >> 0x20);
LAB_00002aa2:
  do {
    iVar4 = FUN_000040b8(uVar3,uVar5);
    while( true ) {
      if (iVar4 != 0) {
        FUN_0000a174(*puVar2);
        FUN_000040cc();
        return;
      }
      FUN_0000a018(&local_2c,1,100);
      uVar3 = 3;
      uVar5 = uVar1;
      if (local_2c == 0x40) goto LAB_00002aa2;
      if (local_2c == 8) break;
      FUN_0001506c();
      iVar4 = FUN_000040b8();
    }
    FUN_0000290c(3,uVar1,0,0);
    if (local_28 << 0x1f < 0) {
      FUN_00016aa4();
    }
    uVar6 = FUN_0000a15c(*puVar2);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined4)uVar6;
  } while( true );
}


// ==== 00002b24  FUN_00002b24  size=28

undefined4 FUN_00002b24(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_000164f0(param_1);
  FUN_0000a15c(*DAT_00002b40);
  return uVar1;
}


// ==== 00002b44  FUN_00002b44  size=30

undefined4 FUN_00002b44(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_000160fc(4,param_1);
  FUN_0000a15c(*DAT_00002b64);
  return uVar1;
}


// ==== 00002b68  FUN_00002b68  size=28

undefined4 FUN_00002b68(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_000163f4(param_1);
  FUN_0000a15c(*DAT_00002b84);
  return uVar1;
}


// ==== 00002b88  FUN_00002b88  size=28

undefined4 FUN_00002b88(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00016418(param_1);
  FUN_0000a15c(*DAT_00002ba4);
  return uVar1;
}


// ==== 00002ba8  FUN_00002ba8  size=24

undefined4 FUN_00002ba8(void)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00015f20();
  FUN_0000a15c(*DAT_00002bc0);
  return uVar1;
}


// ==== 00002bc4  FUN_00002bc4  size=22

void FUN_00002bc4(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_0000290c();
  FUN_00016078();
  FUN_0000a15c(*DAT_00002bdc,extraout_r1,extraout_r2,in_r3);
  return;
}


// ==== 00002c00  FUN_00002c00  size=28

undefined4 FUN_00002c00(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_000160ac(param_1);
  FUN_0000a15c(*DAT_00002c1c);
  return uVar1;
}


// ==== 00002c40  FUN_00002c40  size=28

undefined4 FUN_00002c40(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00016284(param_1);
  FUN_0000a15c(*DAT_00002c5c);
  return uVar1;
}


// ==== 00002c60  FUN_00002c60  size=32

undefined4 FUN_00002c60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = thunk_FUN_00015b04(param_1,param_2);
  FUN_0000a15c(*DAT_00002c80);
  return uVar1;
}


// ==== 00002cac  FUN_00002cac  size=34

void FUN_00002cac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000290c();
  FUN_000168c4(param_1,param_2,param_3);
  FUN_0000a15c(*DAT_00002cd0);
  return;
}


// ==== 00002cf8  FUN_00002cf8  size=60

undefined4
FUN_00002cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6)

{
  undefined4 uVar1;
  
  FUN_0000290c();
  uVar1 = FUN_00016944(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_0000a15c(*DAT_00002d34);
  return uVar1;
}


// ==== 00002d38  FUN_00002d38  size=30

void FUN_00002d38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  FUN_0000290c();
  FUN_0001687c(param_1,param_2);
  FUN_0000a15c(*DAT_00002d58,extraout_r1,extraout_r2,param_4);
  return;
}


// ==== 00002d5c  FUN_00002d5c  size=28

void FUN_00002d5c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_000168ec();
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar2 = puVar1[5];
  uVar3 = puVar1[6];
  uVar4 = puVar1[7];
  param_1[4] = puVar1[4];
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  uVar2 = puVar1[9];
  uVar3 = puVar1[10];
  uVar4 = puVar1[0xb];
  param_1[8] = puVar1[8];
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  return;
}


// ==== 00002d78  FUN_00002d78  size=12

void FUN_00002d78(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00009dc8();
  *DAT_00002d84 = uVar1;
  return;
}


// ==== 00002d88  FUN_00002d88  size=56

void FUN_00002d88(void)

{
  int local_14 [4];
  
  FUN_0000a018(local_14,2,1000);
  if (local_14[0] == 0x40) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00002dc4,0x111,DAT_00002dc0);
  }
  if (local_14[0] == 8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00002dc4,0x112,DAT_00002dc8);
}


// ==== 00002dcc  FUN_00002dcc  size=32

void FUN_00002dcc(void)

{
  int *piVar1;
  
  piVar1 = DAT_00002dec;
  if (*DAT_00002dec != 0) {
    FUN_00009ffc(*DAT_00002dec,2);
    *piVar1 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00002df4,0x116,DAT_00002df0);
}


// ==== 00002e38  FUN_00002e38  size=26

void FUN_00002e38(undefined4 param_1)

{
  FUN_0000290c();
  FUN_00016c94(param_1);
  FUN_0000a15c(*DAT_00002e54);
  return;
}


// ==== 00002e58  FUN_00002e58  size=740

/* WARNING: Type propagation algorithm not settling */

void FUN_00002e58(void)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar2 = DAT_00003140;
  piVar1 = DAT_0000313c;
  if (*DAT_0000313c == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000031ac,0xa9,DAT_000031a8);
  }
  puVar5 = DAT_00003140 + 0x10;
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003144,*DAT_00003140,DAT_00003140[1],
               *(undefined2 *)(DAT_00003140 + 2));
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000314c);
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003150,puVar2 + 4,puVar5);
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003154,puVar2 + 0x3a,puVar2 + 0x4c);
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003158,puVar2 + 0x54);
  FUN_0000ca40();
  puVar3 = (undefined4 *)FUN_0000ca4c();
  puVar7 = puVar3;
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000315c,puVar3);
  *(undefined4 *)(puVar2 + 100) = *puVar3;
  iVar4 = *piVar1;
  puVar2[0x68] = *(undefined1 *)(puVar3 + 1);
  if (iVar4 == 0) {
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_000031a4,puVar7);
    uVar6 = 0x10;
  }
  else {
    if (iVar4 << 0x1f < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003180,puVar7);
      iVar4 = *piVar1;
      uVar6 = 0x15;
    }
    else {
      uVar6 = 0x10;
    }
    if (iVar4 << 0x1e < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003184,puVar7);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0x1d < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003188,puVar7);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0x1c < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000318c,puVar7);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0xf < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003190);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0xe < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003194);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0xd < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003198);
      iVar4 = *piVar1;
    }
    if (iVar4 << 0xc < 0) {
      FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000319c);
      iVar4 = FUN_000171c4();
      goto joined_r0x00002f54;
    }
  }
  iVar4 = FUN_000171c4();
joined_r0x00002f54:
  if (iVar4 != 0) {
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003164,DAT_00003160);
    iVar4 = FUN_00017174();
    uVar6 = FUN_000171f0(*(undefined1 *)(iVar4 + 10));
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003168,uVar6);
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000316c,iVar4 + 0xb);
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003170,*(undefined4 *)(iVar4 + 0x2b));
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003174,iVar4 + 0x2f);
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003178,*(undefined4 *)(iVar4 + 0x7f));
    FUN_0001506c(2,DAT_00003148,0,0,1,DAT_0000317c,*(undefined4 *)(iVar4 + 0x83));
    FUN_00018558(0x16);
    return;
  }
  FUN_0001506c(2,DAT_00003148,0,0,1,DAT_00003164,DAT_000031a0);
  FUN_00018558(uVar6);
  return;
}


// ==== 000031bc  FUN_000031bc  size=34

void FUN_000031bc(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  local_18 = 5;
  local_14 = DAT_000031e0;
  FUN_00000bc0(&local_18);
  return;
}


// ==== 000031e4  FUN_000031e4  size=24

void FUN_000031e4(void)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  FUN_0000ee80(&local_10);
  FUN_0001c280(local_10,uStack_c,1000,0);
  return;
}


// ==== 000032ec  FUN_000032ec  size=178

undefined4 FUN_000032ec(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte local_f4;
  undefined1 auStack_f3 [215];
  
  uVar3 = FUN_0001882c(param_1,*(undefined4 *)(*DAT_000033a0 + 8));
  if ((*param_2 - 3 < 2) && (iVar4 = FUN_00015260(), iVar4 != 0)) {
    iVar4 = FUN_0001920c(param_1,0x5d);
    if (iVar4 != 0) {
      param_1 = iVar4 + 2;
    }
    FUN_0001889a(&local_f4,0,0xd3);
    local_f4 = *param_2;
    bVar1 = FUN_000192a8(param_1,0x68);
    bVar2 = FUN_000192a8(*(undefined4 *)(param_2 + 0x10),0x68);
    uVar6 = (uint)bVar1;
    FUN_0001927e(auStack_f3,param_1,uVar6);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    auStack_f3[uVar6] = 0;
    iVar4 = FUN_0001927e(auStack_f3 + uVar6 + 1,uVar5,(uint)bVar2);
    *(undefined1 *)(iVar4 + (uint)bVar2) = 0;
    FUN_00015060();
    FUN_000152fc(1,&local_f4,bVar1 + bVar2 + '\x03');
    FUN_00015054();
    return uVar3;
  }
  return uVar3;
}


// ==== 000033a4  FUN_000033a4  size=40

void FUN_000033a4(void)

{
  FUN_0001506c(2,DAT_000033d0,0,0,1,DAT_000033cc);
  FUN_00009ffc(*DAT_000033d4,1);
  return;
}


// ==== 000033d8  FUN_000033d8  size=68

void FUN_000033d8(void)

{
  int iVar1;
  undefined1 auStack_fc [120];
  undefined1 auStack_84 [128];
  
  FUN_0001889a(auStack_84,0,0x7a);
  iVar1 = FUN_00018468(auStack_84);
  if (iVar1 == 0) {
    FUN_000057d0(0xd8,auStack_84,0x7a);
  }
  FUN_0001889a(auStack_fc,0,0x77);
  iVar1 = FUN_000184e4(auStack_fc);
  if (iVar1 == 0) {
    FUN_000057d0(0xee,auStack_fc,0x77);
  }
  return;
}


// ==== 0000341c  FUN_0000341c  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000341c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_48 [16];
  int local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_00017124(1);
  uVar2 = FUN_00009dc8();
  FUN_00009de0(uVar2,0);
  FUN_00015018(DAT_00003590);
  FUN_0001521c(DAT_00003594,1);
  uVar2 = FUN_00009dc8();
  *DAT_00003598 = uVar2;
  FUN_00003df0();
  *DAT_0000359c = _DAT_40000400;
  _DAT_40000400 = 0xffffffff;
  iVar3 = FUN_0000443c(0x7f5,DAT_000035a0,0x7400000,DAT_000035a4);
  if (iVar3 != 0) {
    FUN_000072cc(iVar3,0x16b,DAT_000035c8);
  }
  if (iVar1 == 0) {
    FUN_0001506c(4,DAT_000035bc,0,0,1,DAT_000035c4);
  }
  FUN_00003618();
  local_34 = DAT_000035ac;
  local_30 = 0;
  local_2f = 0x23;
  local_2c = 5;
  local_18 = 5;
  local_20 = 2;
  uStack_1c = DAT_000035a8;
  local_14 = DAT_000035b0;
  local_28 = 4;
  uStack_24 = 3;
  FUN_000056c0(&local_34);
  FUN_00015254(DAT_000035b4);
  FUN_0000ca14();
  FUN_00004784();
  FUN_0000edf8();
  FUN_0000ca0c();
  FUN_00015ee8();
  FUN_00005e54();
  FUN_00003fc4();
  thunk_FUN_000053e0();
  FUN_00002880();
  iVar1 = FUN_000171c4();
  if (iVar1 != 0) {
    FUN_000033d8();
    FUN_00017198();
  }
  uVar2 = FUN_00009dc8();
  FUN_00009de0(uVar2,0xfffffffd);
  FUN_0000a018(auStack_48,1,0xffffffff);
  FUN_0001506c(2,DAT_000035bc,0,0,1,DAT_000035b8);
  FUN_00015f04();
  FUN_0000af78(0x28);
  FUN_0000405c();
  local_38 = _DAT_4000051c;
  thunk_FUN_00012274();
  thunk_FUN_00017c1c();
  FUN_00015270();
  FUN_00015478();
  FUN_00015048();
  _DAT_4000051c = local_38 + 1;
  FUN_00002888();
  FUN_0001506c(2,DAT_000035bc,0,0,1,DAT_000035c0);
  FUN_0000af78(200);
  FUN_0000476c();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 00003618  FUN_00003618  size=26

undefined4 FUN_00003618(void)

{
  FUN_0000d718(DAT_00003634);
  FUN_000047c4();
  FUN_0001217c();
  FUN_00012284(4);
  return 1;
}


// ==== 0000363c  FUN_0000363c  size=108

void FUN_0000363c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  int local_18;
  
  uVar2 = FUN_00009dc8();
  uVar1 = DAT_000036ac;
  *DAT_000036a8 = uVar2;
  FUN_00004094();
  uVar2 = DAT_000036b0;
LAB_00003650:
  do {
    iVar3 = FUN_000040b8();
    while( true ) {
      if (iVar3 != 0) {
        FUN_000123e0();
        FUN_000040cc();
        return;
      }
      FUN_0000a018(&local_1c,0,100);
      if (local_1c == 0x40) goto LAB_00003650;
      if (local_1c != 8) break;
      if (-1 < local_18 << 0x1f) goto LAB_00003650;
      FUN_0000d758();
      iVar3 = FUN_000040b8();
    }
    FUN_0001506c(3,uVar2,0,0,1,uVar1,local_1c);
  } while( true );
}


// ==== 000036b4  FUN_000036b4  size=64

undefined4 FUN_000036b4(void)

{
  FUN_000154fc(DAT_000036f8,*DAT_000036f4,DAT_000036f4[1],*(undefined2 *)(DAT_000036f4 + 2),
               DAT_000036f4 + 4,DAT_000036f4 + 0x10,DAT_000036f4 + 0x2a,DAT_000036f4 + 0x1a,
               DAT_000036f4 + 0x3a,DAT_000036f4 + 0x4c,DAT_000036f4 + 0x54);
  return 0;
}


// ==== 00003714  FUN_00003714  size=22

void FUN_00003714(int param_1)

{
  if (param_1 == -3) {
    FUN_00015484(DAT_00003730);
    return;
  }
  if (param_1 == -2) {
    FUN_00015484(DAT_0000372c);
    return;
  }
  return;
}


// ==== 00003734  FUN_00003734  size=36

void FUN_00003734(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00015484(DAT_00003758);
  FUN_00012d74();
  iVar1 = FUN_00012d9c(*param_1,param_1[1],param_1[2],param_1[3]);
  if (iVar1 == 0) {
    *DAT_0000375c = 1;
  }
  return;
}


// ==== 00003760  FUN_00003760  size=30

void FUN_00003760(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00015484(DAT_00003780);
  FUN_00012d74();
  iVar1 = FUN_00012e2c(*param_1);
  if (iVar1 == 0) {
    *DAT_00003784 = 2;
  }
  return;
}


// ==== 0000384c  FUN_0000384c  size=90

int FUN_0000384c(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 uStack_19;
  
  iVar1 = -(*(uint *)(param_1 + 4) + 7 & 0xfffffff8);
  iVar3 = FUN_00004bfc(*param_1,&stack0xffffffe8 + iVar1,*(uint *)(param_1 + 4) & 0xff);
  uVar2 = DAT_000038ac;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      puVar5 = &uStack_19 + iVar1;
      uVar4 = 0;
      do {
        puVar5 = puVar5 + 1;
        FUN_000154fc(uVar2,*puVar5);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 4));
    }
    FUN_00015484(DAT_000038a8);
    return 0;
  }
  FUN_00003714();
  return iVar3;
}


// ==== 000038f4  FUN_000038f4  size=36

undefined4 FUN_000038f4(void)

{
  FUN_0001506c(2,DAT_0000391c,0,0,1,DAT_00003918);
  FUN_000033a4();
  return 0;
}


// ==== 00003920  FUN_00003920  size=38

undefined4 FUN_00003920(void)

{
  FUN_0001506c(2,DAT_0000394c,0,0,1,DAT_00003948);
  FUN_00004408(0);
  return 0;
}


// ==== 00003950  FUN_00003950  size=36

undefined4 FUN_00003950(void)

{
  FUN_0001506c(2,DAT_00003978,0,0,1,DAT_00003974);
  FUN_00004408(1);
  return 0;
}


// ==== 000039cc  FUN_000039cc  size=48

undefined4 FUN_000039cc(void)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_74 [5];
  undefined4 auStack_6f [24];
  
  FUN_0001889a(local_74,0,0x61);
  thunk_FUN_00003de8(local_74);
  FUN_000154fc(DAT_00003a28,local_74[0]);
  uVar1 = DAT_00003a2c;
  if (local_74[0] != 0) {
    uVar2 = 0;
    do {
      FUN_000154fc(uVar1,uVar2,auStack_6f[uVar2 * 4],auStack_6f[uVar2 * 4 + 1],
                   auStack_6f[uVar2 * 4 + 2]);
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < local_74[0]);
  }
  return 0;
}


// ==== 00003a30  FUN_00003a30  size=82

undefined4 FUN_00003a30(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint local_6c;
  undefined2 auStack_68 [42];
  
  local_6c = 0x28;
  FUN_00012a68(auStack_68,&local_6c);
  puVar2 = PTR_LAB_00003a88;
  uVar1 = DAT_00003a84;
  if (local_6c < 0x29) {
    if (local_6c != 0) {
      uVar3 = 0;
      puVar4 = auStack_68;
      while( true ) {
        FUN_000154fc(uVar1,*puVar4);
        uVar3 = uVar3 + 1;
        if (local_6c <= uVar3) break;
        FUN_00015484(puVar2);
        puVar4 = puVar4 + 1;
      }
    }
    FUN_00015484(PTR_s__00003a8c);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(PTR_s_console_commands_c_00003a94,0x92,
               PTR_s_num_frequencies_<__ARRAY_LENGTH(_00003a90);
}


// ==== 00003dd4  FUN_00003dd4  size=18

void FUN_00003dd4(undefined4 param_1)

{
  FUN_00017c94(1,param_1);
  FUN_00017c14();
  return;
}


// ==== 00003de8  FUN_00003de8  size=8

void FUN_00003de8(undefined4 param_1)

{
  FUN_00017c44(1,param_1);
  return;
}


// ==== 00003df0  FUN_00003df0  size=310

undefined4 FUN_00003df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0000a268(DAT_00003f28,0xfffffff9,param_3,param_4,param_4);
  *DAT_00003f2c = iVar2;
  piVar1 = DAT_00003f34;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x3d,DAT_00003f9c);
  }
  iVar2 = FUN_0000a268(DAT_00003f30,0xfffffff9);
  *piVar1 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x41,DAT_00003f9c);
  }
  *DAT_00003f38 = 1;
  FUN_00009dc8();
  uVar3 = FUN_00009df8();
  uVar4 = FUN_00009dc8();
  FUN_00009de0(uVar4,3);
  iVar2 = FUN_00009d8c(DAT_00003f40,DAT_00003f3c);
  *DAT_00003f44 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fc0);
  }
  iVar2 = FUN_00009d8c(DAT_00003f4c,DAT_00003f48);
  *DAT_00003f50 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fbc);
  }
  iVar2 = FUN_00009d8c(DAT_00003f58,DAT_00003f54);
  *DAT_00003f5c = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fb8);
  }
  iVar2 = FUN_00009d8c(DAT_00003f64,DAT_00003f60);
  *DAT_00003f68 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fb4);
  }
  iVar2 = FUN_00009d8c(DAT_00003f70,DAT_00003f6c);
  *DAT_00003f74 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fb0);
  }
  iVar2 = FUN_00009d8c(DAT_00003f7c,DAT_00003f78);
  *DAT_00003f80 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_00009d8c(DAT_00003f88,DAT_00003f84);
    *DAT_00003f8c = iVar2;
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fa8);
    }
    iVar2 = FUN_00009d8c(DAT_00003f94,DAT_00003f90);
    *DAT_00003f98 = iVar2;
    if (iVar2 != 0) {
      FUN_0000a2a4(*piVar1,0);
      uVar4 = FUN_00009dc8();
      FUN_00009de0(uVar4,uVar3);
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fa4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00003fa0,0x4e,DAT_00003fac);
}


// ==== 00003fc4  FUN_00003fc4  size=108

undefined4 FUN_00003fc4(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00004030;
  if (*DAT_00004030 == '\x01') {
    FUN_00009ffc(*DAT_00004034,8);
    FUN_00009ffc(*DAT_00004038,8);
    FUN_00009ffc(*DAT_0000403c,8);
    FUN_00009ffc(*DAT_00004040,8);
    FUN_00009ffc(*DAT_00004044,8);
    FUN_00009ffc(*DAT_00004048,8);
    FUN_00009ffc(*DAT_0000404c,8);
    FUN_00009ffc(*DAT_00004050,8);
    *pcVar1 = '\x02';
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004058,0x5b,DAT_00004054);
}


// ==== 0000405c  FUN_0000405c  size=38

undefined4 FUN_0000405c(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (*DAT_00004084 == '\x02') {
    uVar1 = *DAT_00004088;
    *DAT_00004084 = '\x03';
    FUN_0000a2a4(uVar1,0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004090,0x68,DAT_0000408c,DAT_00004084,in_r3);
}


// ==== 00004094  FUN_00004094  size=30

void FUN_00004094(void)

{
  undefined1 auStack_18 [20];
  
  FUN_0000a2c0(*DAT_000040b4);
  FUN_0000a018(auStack_18,8,0xffffffff);
  return;
}


// ==== 000040b8  FUN_000040b8  size=16

bool FUN_000040b8(void)

{
  return *DAT_000040c8 == '\x03';
}


// ==== 000040cc  FUN_000040cc  size=50

void FUN_000040cc(void)

{
  FUN_0000a2c0(*DAT_000040d4);
  return;
}


// ==== 000040d8  FUN_000040d8  size=118

void FUN_000040d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0001506c(1,DAT_00004154,0,0,1,DAT_00004150);
  FUN_000123e0();
  uVar2 = param_2;
  FUN_0001506c(2,DAT_00004154,0,0,1,DAT_00004158,param_2);
  iVar1 = FUN_00012f64(param_1,param_2,0,0);
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00004154,0,0,1,DAT_0000415c,param_2,iVar1);
    uVar2 = param_2;
  }
  FUN_0001506c(1,DAT_00004154,0,0,1,DAT_00004160,uVar2);
  FUN_000123ac();
  return;
}


// ==== 00004164  FUN_00004164  size=54

void FUN_00004164(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_0001506c(3,DAT_000041a0,0,0,1,DAT_0000419c,param_2);
  local_20[0] = 5;
  local_1c = DAT_000041a4;
  local_18 = param_1;
  local_14 = param_2;
  FUN_00000bc0(local_20);
  return;
}


// ==== 000041a8  FUN_000041a8  size=24

void FUN_000041a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_000133d4(0x8f,param_1,param_2,param_4,param_4);
  if (iVar1 == 0) {
    *(int *)(DAT_000041c0 + 0x24) = *(int *)(DAT_000041c0 + 0x24) + 1;
  }
  return;
}


// ==== 000041c4  FUN_000041c4  size=10

void FUN_000041c4(void)

{
  *(int *)(DAT_000041d0 + 0x28) = *(int *)(DAT_000041d0 + 0x28) + 1;
  return;
}


// ==== 000041d4  FUN_000041d4  size=12

void FUN_000041d4(undefined4 param_1)

{
  FUN_00013324(0x90,0xff,param_1,0x29);
  return;
}


// ==== 000041e0  FUN_000041e0  size=10

void FUN_000041e0(undefined4 param_1,undefined4 param_2)

{
  FUN_000133d4(0x8f,param_1,param_2);
  return;
}


// ==== 000041ec  FUN_000041ec  size=26

void FUN_000041ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];
  
  local_c[0] = param_2;
  FUN_00013324(0x7d,param_1,local_c,4);
  return;
}


// ==== 00004208  FUN_00004208  size=12

void FUN_00004208(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00013324(0x8f,param_1,param_2,param_3);
  return;
}


// ==== 00004214  FUN_00004214  size=26

void FUN_00004214(undefined4 param_1)

{
  undefined4 local_c [2];
  
  local_c[0] = param_1;
  FUN_00013324(0x93,0xff,local_c,4);
  return;
}


// ==== 00004230  FUN_00004230  size=34

void FUN_00004230(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  local_18 = 5;
  local_14 = DAT_00004254;
  FUN_00000bc0(&local_18);
  return;
}


// ==== 00004260  FUN_00004260  size=34

void FUN_00004260(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  local_18 = 5;
  local_14 = DAT_00004284;
  FUN_00000bc0(&local_18);
  return;
}


// ==== 00004288  FUN_00004288  size=12

undefined4 FUN_00004288(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 0x96U < 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00004294  FUN_00004294  size=50

void FUN_00004294(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  iVar1 = FUN_0000b3c0(0x17);
  if (iVar1 != 0) {
    local_18 = *DAT_000042c8 + 1;
    local_14 = 0;
    local_20 = 3;
    pcVar2 = (code *)*DAT_000042cc;
    *DAT_000042c8 = local_18;
    local_1c = param_2;
    (*pcVar2)(&local_20);
  }
  return;
}


// ==== 000042d0  FUN_000042d0  size=78

void FUN_000042d0(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_1c = DAT_00004320;
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    *(undefined4 *)(DAT_00004320 + 5) = param_1[1];
    *(undefined4 *)(local_1c + 1) = uVar3;
    bVar1 = *(byte *)((int)param_1 + 0xd);
    *(undefined4 *)(local_1c + 9) = param_1[2];
    puVar2 = DAT_00004324;
    *local_1c = *(undefined1 *)(param_1 + 3);
    local_1c[0xd] = (byte)(((uint)bVar1 << 0x1c) >> 0x1c);
    local_18 = 0;
    uStack_14 = 0;
    local_20 = 4;
    (*(code *)*puVar2)(&local_20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000432c,0x120,DAT_00004328);
}


// ==== 00004388  FUN_00004388  size=66

void FUN_00004388(char *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  (*(code *)*DAT_000043cc)(&local_18);
  if (*param_1 == '\x02') {
    FUN_000072cc(*(undefined4 *)(param_1 + 4),0xb9,DAT_000043d0);
    return;
  }
  if (*param_1 != '\x01') {
    return;
  }
  FUN_000072cc(*(undefined4 *)(param_1 + 4),0xbb,DAT_000043d0);
  return;
}


// ==== 000043d4  FUN_000043d4  size=42

void FUN_000043d4(void)

{
  *DAT_00004400 = 0;
  FUN_0000b390(0x17,0);
  FUN_0000b8f0(1,0,0x17,0,0,DAT_00004404,0);
  return;
}


// ==== 00004408  FUN_00004408  size=16

/* WARNING: Removing unreachable block (ram,0x0000b37c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00004408(int param_1)

{
  if (*DAT_00004418 == '\0') {
    return;
  }
  if (param_1 == 0) {
    _DAT_5000050c = 0x40;
    return;
  }
  _DAT_50000508 = 0x40;
  return;
}


// ==== 0000441c  FUN_0000441c  size=64

/* WARNING: Removing unreachable block (ram,0x0000b370) */
/* WARNING: Removing unreachable block (ram,0x0000b37c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000441c(void)

{
  FUN_0000b2e8(6);
  *DAT_00004438 = 1;
  _DAT_5000050c = 0x40;
  return;
}


// ==== 0000443c  FUN_0000443c  size=738

undefined4 FUN_0000443c(uint param_1,int param_2,undefined4 param_3,code *param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  piVar2 = DAT_00004768;
  puVar1 = DAT_00004720;
  if (param_2 == 0) {
    return 7;
  }
  uVar4 = *DAT_00004720;
  *DAT_00004768 = param_2;
  local_60[0] = 0;
  *puVar1 = uVar4 | param_1;
  FUN_0000ad8c(local_60);
  FUN_0000ae28(0);
  FUN_0000ae28(1);
  do {
    iVar3 = FUN_0000af04(0);
  } while (iVar3 == 0);
  do {
    iVar3 = FUN_0000af04(1);
  } while (iVar3 == 0);
  local_4c = CONCAT13(local_4c._3_1_,0x30000);
  local_4c = CONCAT22(local_4c._2_2_,0x406);
  FUN_0000b618(0,&local_4c);
  FUN_0000b618(1,&local_4c);
  FUN_0000b2e8(7);
  FUN_0000b310(7);
  FUN_0000b2e8(0x11);
  FUN_0000b310(0x11);
  pcVar5 = DAT_00004724;
  do {
    if (*pcVar5 != -1) goto LAB_000044da;
    pcVar5 = pcVar5 + 1;
  } while (pcVar5 != DAT_00004728);
  local_4c = 0;
  local_48 = 0;
  local_44 = (char *)0x0;
  local_40 = 0;
  FUN_0000c7fc(&local_4c,0x10);
  FUN_00008b68(DAT_00004724,&local_4c,0x10);
  pcVar5 = DAT_00004724;
  while (*pcVar5 == -1) {
    pcVar5 = pcVar5 + 1;
    if (pcVar5 == DAT_00004728) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00004764,0xa0,DAT_00004760);
    }
  }
LAB_000044da:
  if ((int)(param_1 << 0x1d) < 0) {
    local_4c = 1;
    local_48 = 0;
    local_3c = local_3c & 0xffff0000;
    local_44 = (char *)0xffffffff;
    local_40 = 0xffffffff;
    local_5c = DAT_00004750;
    local_58 = 0x200;
    local_50 = 0x200;
    local_54 = DAT_00004754;
    local_38 = param_3;
    iVar3 = FUN_00007ffc(&local_4c,&local_5c,DAT_00004758,7);
    if (iVar3 != 0) {
      FUN_000072cc(iVar3,0xd1,DAT_0000475c);
    }
    if (param_4 == (code *)0x0) goto LAB_000044e0;
    (*param_4)();
    if ((param_1 & 0x120) != 0) goto LAB_0000461c;
LAB_000044e8:
    if ((param_1 & 0x100) == 0) goto LAB_000044f2;
LAB_000045e8:
    FUN_0000ce7c(0,4,0x11);
    FUN_00004cf4();
    if ((param_1 & 1) != 0) goto LAB_000044f6;
  }
  else {
LAB_000044e0:
    if ((param_1 & 0x120) == 0) goto LAB_000044e8;
LAB_0000461c:
    iVar3 = FUN_00006858();
    if (iVar3 != 0) {
      FUN_000072cc(iVar3,0x162,DAT_0000475c);
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    uStack_24 = 0;
    local_4c = 8;
    local_48 = 9;
    local_44 = (char *)0xa;
    local_40 = 0xffffffff;
    local_3c = DAT_0000474c;
    FUN_0000cae8(0,&local_4c);
    if ((param_1 & 0x100) != 0) goto LAB_000045e8;
LAB_000044f2:
    if ((param_1 & 1) == 0) goto joined_r0x00004606;
LAB_000044f6:
    local_30 = 0;
    local_48 = 0xd;
    local_44 = (char *)0x6400000;
    local_40 = 1;
    local_3c = DAT_0000472c;
    local_38 = DAT_00004730;
    local_34 = DAT_00004734;
    local_4c = 0xc;
    FUN_0000b390(0xd,2);
    FUN_0000b310(0xc);
    FUN_0000b2e8(0xc);
    FUN_0000b00c(5);
    iVar3 = 10;
    do {
      FUN_0000b338(0xc);
      FUN_0000b00c(5);
      FUN_0000b310(0xc);
      FUN_0000b00c(5);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0000bee0(1,&local_4c);
    if ((param_1 & 0x100) == 0) goto joined_r0x00004606;
  }
  FUN_00004cdc(*piVar2);
joined_r0x00004606:
  if ((int)(param_1 << 0x1a) < 0) {
    FUN_0000ce7c(0,3,7);
    FUN_0000481c(*piVar2);
  }
  if ((int)(param_1 << 0x18) < 0) {
    local_34 = 0;
    local_4c = 1;
    local_44 = s_Base_SPI_instance_for_shared_bus_000200d8 + 0x28;
    local_3c = DAT_00004738;
    local_38 = DAT_0000473c;
    local_48 = 0x19;
    local_40 = 0x5000403;
    local_30 = DAT_00004748;
    local_2c = DAT_00004740;
    local_28 = DAT_00004744;
    FUN_0000b2e8(0x1c);
    FUN_0000b2e8(0x1d);
    FUN_0000b2e8(0x1e);
    FUN_0000b2e8(0x1f);
    FUN_000165d4(&local_4c);
  }
  if ((int)(param_1 << 0x19) < 0) {
    FUN_000043d4();
  }
  if ((int)(param_1 << 0x16) < 0) {
    FUN_00004e7c(param_2);
  }
  if (-1 < (int)(param_1 << 0x15)) {
    FUN_0000cf18();
    return 0;
  }
  FUN_0000441c();
  FUN_0000cf18();
  return 0;
}


// ==== 0000476c  FUN_0000476c  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000476c(void)

{
  FUN_000048c8();
  FUN_00004de4();
  _DAT_40000500 = 1;
  return 0;
}


// ==== 00004784  FUN_00004784  size=18

void FUN_00004784(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_0000b710(0);
  FUN_0000b710(1,extraout_r1,extraout_r2,in_r3);
  return;
}


// ==== 00004798  FUN_00004798  size=14

undefined4 FUN_00004798(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0000b77c(1,0,param_3,param_4,param_4);
  return 0;
}


// ==== 000047a8  FUN_000047a8  size=14

undefined4 FUN_000047a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0000b83c(1,0,param_3,param_4,param_4);
  return 0;
}


// ==== 000047b8  FUN_000047b8  size=6

undefined4 FUN_000047b8(void)

{
  return *DAT_000047c0;
}


// ==== 000047c4  FUN_000047c4  size=4

undefined4 FUN_000047c4(void)

{
  return DAT_000047c8;
}


// ==== 000047d0  FUN_000047d0  size=58

void FUN_000047d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if ((code *)*DAT_0000480c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00004814,0x23,DAT_00004810);
  }
  if (param_2 == 7) {
    local_10 = 0;
    uStack_c = 0;
    local_18 = 1;
    uStack_14 = param_3;
    (*(code *)*DAT_0000480c)(&local_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004814,0x24,DAT_00004818);
}


// ==== 0000481c  FUN_0000481c  size=130

void FUN_0000481c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = DAT_000048a4;
  *DAT_000048a0 = param_1;
  iVar2 = (*(code *)*puVar6)(DAT_000048a8);
  *DAT_000048ac = (char)iVar2;
  piVar1 = DAT_000048b8;
  if (iVar2 == 0) {
    FUN_0001506c(2,DAT_000048bc,0,0,1,DAT_000048b4,DAT_000048b0);
    *piVar1 = (int)puVar6;
  }
  else {
    puVar6 = (undefined4 *)*DAT_000048b8;
    if (puVar6 == (undefined4 *)0x0) {
      FUN_0001506c(4,DAT_000048bc,0,0,1,DAT_000048c4);
      return;
    }
  }
  uVar3 = (*(code *)puVar6[0x13])();
  uVar4 = (**(code **)(*piVar1 + 0x3c))();
  uVar5 = (**(code **)(*piVar1 + 0x40))();
  FUN_0001506c(2,DAT_000048bc,0,0,1,DAT_000048c0,uVar3,uVar4,uVar5);
  return;
}


// ==== 000048c8  FUN_000048c8  size=16

void FUN_000048c8(void)

{
  if (*DAT_000048d8 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000048d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_000048dc + 0x10))();
    return;
  }
  return;
}


// ==== 000048e0  FUN_000048e0  size=172

int FUN_000048e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  undefined4 *puVar7;
  short local_3a;
  short asStack_38 [4];
  short asStack_30 [6];
  
  piVar1 = DAT_0000499c;
  if (*DAT_0000499c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00004994,100,DAT_00004998);
  }
  if ((((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) &&
      (param_3 != (undefined4 *)0x0)) && (param_4 != (undefined4 *)0x0)) {
    if (*DAT_0000498c == '\0') {
      uVar2 = FUN_0000b8dc(0);
      iVar3 = *piVar1;
      *param_4 = uVar2;
      iVar3 = (**(code **)(iVar3 + 0x14))(asStack_38,asStack_30,&local_3a);
      if (iVar3 == 0) {
        puVar7 = param_1 + 3;
        psVar5 = asStack_30;
        psVar6 = asStack_38;
        do {
          uVar2 = (**(code **)(*piVar1 + 0x20))((int)*psVar6);
          iVar4 = *piVar1;
          *param_1 = uVar2;
          param_1 = param_1 + 1;
          uVar2 = (**(code **)(iVar4 + 0x24))((int)*psVar5);
          *param_2 = uVar2;
          param_2 = param_2 + 1;
          psVar5 = psVar5 + 1;
          psVar6 = psVar6 + 1;
        } while (param_1 != puVar7);
        uVar2 = (**(code **)(*piVar1 + 0x28))((int)local_3a);
        *param_3 = uVar2;
      }
      return iVar3;
    }
    return 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004994,0x65,DAT_00004990);
}


// ==== 000049a0  FUN_000049a0  size=36

undefined4 FUN_000049a0(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (*DAT_000049c4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000049d4,0x7d,DAT_000049d0,0,in_r3);
  }
  if (*DAT_000049c8 == '\0') {
    uVar1 = (**(code **)(*DAT_000049c4 + 0xc))(DAT_000049cc);
    return uVar1;
  }
  return 2;
}


// ==== 000049d8  FUN_000049d8  size=34

undefined4 FUN_000049d8(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (*DAT_000049fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00004a08,0x86,DAT_00004a04,0,in_r3);
  }
  if (*DAT_00004a00 == '\0') {
    uVar1 = (**(code **)(*DAT_000049fc + 0x10))();
    return uVar1;
  }
  return 2;
}


// ==== 00004a0c  FUN_00004a0c  size=6

undefined1 FUN_00004a0c(void)

{
  return *DAT_00004a14;
}


// ==== 00004a18  FUN_00004a18  size=34

undefined4 FUN_00004a18(void)

{
  FUN_0001506c(3,DAT_00004a40,0,0,1,DAT_00004a3c);
  return 0xffffffff;
}


// ==== 00004a44  FUN_00004a44  size=8

void FUN_00004a44(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00004a4c + 0x4c))();
  return;
}


// ==== 00004a50  FUN_00004a50  size=4

undefined4 FUN_00004a50(void)

{
  return 0;
}


// ==== 00004a54  FUN_00004a54  size=22

void FUN_00004a54(void)

{
  if (*DAT_00004a6c != 0) {
                    /* WARNING: Could not recover jumptable at 0x00004a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00004a6c + 0x50))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004a74,0xa1,DAT_00004a70);
}


// ==== 00004a78  FUN_00004a78  size=32

void FUN_00004a78(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0;
  uStack_c = 0;
  local_18 = 2;
  local_14 = param_2;
  (*(code *)*DAT_00004a98)(&local_18);
  return;
}


// ==== 00004aec  FUN_00004aec  size=146

void FUN_00004aec(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  short local_2a;
  short local_28;
  short local_26 [9];
  
  if (*DAT_00004b80 == '\0') {
    iVar2 = FUN_00013c80(&local_2a,&local_28,local_26);
    fVar1 = DAT_00004b84;
    if (iVar2 == 0) {
      fVar4 = (float)VectorSignedToFloat((int)local_2a,(byte)(in_fpscr >> 0x15) & 3);
      fVar3 = (float)VectorSignedToFloat((int)local_28,(byte)(in_fpscr >> 0x15) & 3);
      *param_1 = fVar4 * DAT_00004b84;
      fVar4 = (float)VectorSignedToFloat((int)local_26[0],(byte)(in_fpscr >> 0x15) & 3);
      *param_2 = fVar3 * fVar1;
      *param_3 = fVar4 * fVar1;
    }
    return;
  }
  FUN_00013d70();
  return;
}


// ==== 00004bfc  FUN_00004bfc  size=34

undefined4 FUN_00004bfc(void)

{
  if (*DAT_00004c20 != 0) {
    return 0xfffffffd;
  }
  if (*(code **)(*DAT_00004c24 + 4) != (code *)0x0) {
    (**(code **)(*DAT_00004c24 + 4))();
    return 0;
  }
  return 0xfffffffe;
}


// ==== 00004c28  FUN_00004c28  size=34

undefined4 FUN_00004c28(void)

{
  if (*DAT_00004c4c != 0) {
    return 0xfffffffd;
  }
  if (*(code **)(*DAT_00004c50 + 8) != (code *)0x0) {
    (**(code **)(*DAT_00004c50 + 8))();
    return 0;
  }
  return 0xfffffffe;
}


// ==== 00004c54  FUN_00004c54  size=120

int FUN_00004c54(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  piVar1 = DAT_00004cd8;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00004cd4,0xbc,DAT_00004cd0);
  }
  if (*DAT_00004ccc == 0) {
    pcVar4 = *(code **)(*DAT_00004cd8 + 0xc);
    if (pcVar4 == (code *)0x0) {
      iVar3 = -2;
    }
    else {
      if (param_5 != (undefined4 *)0x0) {
        uVar2 = FUN_0000b8dc(1,2);
        *param_5 = uVar2;
        pcVar4 = *(code **)(*piVar1 + 0xc);
      }
      iVar3 = (*pcVar4)(param_1,param_2,param_3,param_4);
      if (iVar3 < 1) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = -1;
        }
        return iVar3;
      }
      iVar3 = (int)(char)iVar3;
    }
  }
  else {
    iVar3 = -3;
  }
  return iVar3;
}


// ==== 00004cdc  FUN_00004cdc  size=16

void FUN_00004cdc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*DAT_00004cec;
  *DAT_00004cf0 = param_1;
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00004ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  return;
}


// ==== 00004cf4  FUN_00004cf4  size=110

undefined4 FUN_00004cf4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00004a50();
  if (iVar1 == 0) {
    iVar1 = FUN_00013ef8(4);
    if (iVar1 == 0) {
      FUN_0001506c(4,DAT_00004d68,0,0,1,DAT_00004d7c);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0001506c(2,DAT_00004d68,0,0,1,DAT_00004d64);
      *DAT_00004d6c = DAT_00004d70;
      uVar2 = 0;
    }
    return uVar2;
  }
  FUN_0001506c(2,DAT_00004d68,0,0,1,DAT_00004d74);
  *DAT_00004d6c = DAT_00004d78;
  return 0;
}


// ==== 00004d80  FUN_00004d80  size=42

undefined4 FUN_00004d80(undefined1 param_1)

{
  undefined4 uVar1;
  
  if (*DAT_00004dac == 0) {
    *DAT_00004db0 = param_1;
    FUN_0000b77c(1,2);
    uVar1 = 0;
    if (*(code **)(*DAT_00004db4 + 0x10) != (code *)0x0) {
      (**(code **)(*DAT_00004db4 + 0x10))();
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00004db8  FUN_00004db8  size=36

undefined4 FUN_00004db8(void)

{
  undefined4 uVar1;
  
  if (*DAT_00004ddc == 0) {
    FUN_0000b83c(1,2);
    uVar1 = 0;
    if (*(code **)(*DAT_00004de0 + 0x14) != (code *)0x0) {
      (**(code **)(*DAT_00004de0 + 0x14))();
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00004de4  FUN_00004de4  size=36

void FUN_00004de4(void)

{
  int *piVar1;
  
  piVar1 = DAT_00004e08;
  if (((*DAT_00004e08 == 0) && (FUN_00004db8(), *piVar1 == 0)) &&
     (*(code **)(*DAT_00004e0c + 0x18) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00004e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00004e0c + 0x18))();
    return;
  }
  return;
}


// ==== 00004e10  FUN_00004e10  size=22

int FUN_00004e10(void)

{
  int iVar1;
  
  if (*DAT_00004e28 != 0) {
    iVar1 = *(int *)(*DAT_00004e28 + 0x1c);
    if (iVar1 == 0) {
      iVar1 = DAT_00004e2c;
    }
    return iVar1;
  }
  return DAT_00004e2c;
}


// ==== 00004e30  FUN_00004e30  size=6

undefined4 FUN_00004e30(void)

{
  return *DAT_00004e38;
}


// ==== 00004e3c  FUN_00004e3c  size=54

void FUN_00004e3c(void)

{
  uint uVar1;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar1 = FUN_0000b3c0();
  uStack_14 = (uint)(*(byte *)(*DAT_00004e74 + 0x20) == uVar1);
  local_10 = 0;
  uStack_c = 0;
  local_18 = 6;
  (*(code *)*DAT_00004e78)(&local_18);
  return;
}


// ==== 00004e7c  FUN_00004e7c  size=146

void FUN_00004e7c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14 [2];
  
  piVar1 = DAT_00004f10;
  puVar3 = (undefined4 *)*DAT_00004f10;
  *DAT_00004f14 = param_1;
  iVar2 = (*(code *)*puVar3)(1);
  if (iVar2 == 0) {
    FUN_0001506c(3,DAT_00004f1c,0,0,1,DAT_00004f2c);
    *DAT_00004f28 = 0;
    return;
  }
  FUN_0001506c(2,DAT_00004f1c,0,0,1,DAT_00004f18,*(undefined4 *)(*piVar1 + 0x1c));
  iVar2 = (**(code **)(*piVar1 + 4))(1,0x1a);
  if (iVar2 == 0) {
    FUN_0000b390(0x1a,0);
    local_14[0] = *DAT_00004f20;
    iVar2 = FUN_00006a48(0x1a,local_14,DAT_00004f24);
    if (iVar2 != 0) {
      FUN_000072cc(iVar2,0xa9,DAT_00004f30);
    }
    *DAT_00004f28 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00004f38,0xa2,DAT_00004f34);
}


// ==== 00004f3c  FUN_00004f3c  size=8

void FUN_00004f3c(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00004f44 + 8))();
  return;
}


// ==== 00004f48  FUN_00004f48  size=8

void FUN_00004f48(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00004f50 + 0xc))();
  return;
}


// ==== 00004f54  FUN_00004f54  size=46

undefined4 FUN_00004f54(void)

{
  undefined4 uVar1;
  
  if (*DAT_00004f84 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00004f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*DAT_00004f88 + 0x10))();
    return uVar1;
  }
  FUN_0001506c(4,DAT_00004f90,0,0,1,DAT_00004f8c);
  return 0xffffffff;
}


// ==== 00004f94  FUN_00004f94  size=76

undefined4 FUN_00004f94(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 1U < 2) {
    FUN_0001506c(2,DAT_00004fe4,0,0,1,DAT_00004fe0,param_1);
    uVar1 = 0;
    *DAT_00004fe8 = (char)param_1;
  }
  else {
    FUN_0001506c(4,DAT_00004fe4,0,0,1,DAT_00004fec,param_1,2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


// ==== 00004ff0  FUN_00004ff0  size=78

int FUN_00004ff0(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_00005040;
  if (*DAT_00005040 == '\0') {
    FUN_0001506c(4,DAT_00005050,0,0,1,DAT_0000504c);
    iVar2 = -1;
  }
  else {
    if (1 < *DAT_00005044 - 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00005058,0xdd,DAT_00005054);
    }
    iVar2 = FUN_000145bc(DAT_00005048 + (uint)*DAT_00005044 * 6);
    if (iVar2 == 0) {
      *pcVar1 = '\x02';
    }
  }
  return iVar2;
}


// ==== 0000505c  FUN_0000505c  size=34

void FUN_0000505c(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_0000af78(300);
  FUN_00006b40(0x1a,1);
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = (**(code **)(*DAT_00005080 + 0xc))();
    *param_1 = uVar1;
  }
  return;
}


// ==== 00005084  FUN_00005084  size=56

undefined4 FUN_00005084(void)

{
  undefined4 uVar1;
  
  if (*DAT_000050bc == '\0') {
    FUN_0001506c(4,DAT_000050c8,0,0,1,DAT_000050c4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00006c04(0x1a);
    (**(code **)(*DAT_000050c0 + 0x18))();
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 000050cc  FUN_000050cc  size=8

undefined4 FUN_000050cc(int param_1)

{
  return *(undefined4 *)(DAT_000050d4 + param_1 * 4);
}


// ==== 000050d8  FUN_000050d8  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000050d8(void)

{
  uint uVar1;
  
  if (*DAT_00005158 != '\x02') {
    FUN_0001506c(4,DAT_00005168,0,0,1,DAT_0000516c);
    return;
  }
  uVar1 = (**(code **)(*DAT_0000515c + 0xc))();
  FUN_0001506c(2,DAT_00005168,0,0,1,DAT_00005164,*(undefined4 *)(DAT_00005160 + uVar1 * 4),
               *(undefined4 *)(DAT_00005160 + ((uVar1 ^ 1) & 0xff) * 4));
  if (uVar1 == 0) {
    uVar1 = 0x30000;
  }
  else {
    uVar1 = 0x20000;
  }
  _DAT_50000768 = _DAT_50000768 & 0xfffcffff | uVar1;
  return;
}


// ==== 00005170  FUN_00005170  size=414

undefined4 FUN_00005170(uint param_1,int param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint uVar14;
  bool bVar15;
  
  pcVar1 = DAT_00005310;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00005320,0x1bb,DAT_00005338);
  }
  uVar6 = param_1;
  if (0xf0 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00005320,0x1bd,DAT_00005334);
  }
  do {
    ExclusiveAccess(pcVar1);
    bVar15 = *pcVar1 == '\0';
    if (!bVar15) break;
    bVar15 = (bool)hasExclusiveAccess(pcVar1);
    if (bVar15) {
      *pcVar1 = '\x01';
    }
    uVar6 = (uint)!bVar15;
    bVar15 = uVar6 == 0;
  } while (!bVar15);
  puVar5 = DAT_00005348;
  puVar13 = DAT_00005344;
  iVar4 = DAT_00005340;
  puVar3 = DAT_0000533c;
  iVar2 = DAT_00005324;
  if (!bVar15) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00005320,0x1c0,DAT_0000531c);
  }
  puVar12 = (undefined1 *)*DAT_0000533c;
  puVar8 = (undefined1 *)*DAT_00005314;
  uVar11 = param_4 + 3 & 0xff;
  if (puVar8 < puVar12) {
    uVar9 = (int)puVar8 - (DAT_00005318 + -0xf80);
    uVar14 = DAT_00005318 - (int)puVar12;
    uVar6 = uVar14;
    if ((int)uVar14 < (int)uVar9) {
      uVar6 = uVar9;
    }
    if (uVar6 < uVar11) goto LAB_00005244;
    uVar9 = uVar9 + uVar14;
LAB_000051d8:
    uVar6 = param_2 - 1U & 0xff;
    if ((uVar6 < 0xfe) || (0x18b < uVar9 - uVar11)) {
      if ((int)uVar11 < (DAT_00005340 + 0xf85) - (int)puVar12) {
        *puVar12 = (char)param_1;
        puVar12[1] = (char)param_2;
        puVar12[2] = (char)param_4;
        FUN_00018884(puVar12 + 3,param_3,param_4);
      }
      else {
        *(char *)(DAT_00005340 + 7) = (char)param_4;
        *(char *)(iVar4 + 5) = (char)param_1;
        *(char *)(iVar4 + 6) = (char)param_2;
        FUN_00018884(iVar4 + 8,param_3,param_4);
        *puVar12 = 0xff;
        puVar12 = (undefined1 *)(iVar4 + 5);
      }
      *puVar3 = puVar12 + uVar11;
      *pcVar1 = '\0';
      return 0;
    }
    *(int *)(DAT_00005324 + 0x18) = *(int *)(DAT_00005324 + 0x18) + 1;
    uVar11 = FUN_00015230(uVar6,param_3);
    uVar6 = -(uint)(uVar11 < *puVar5);
    bVar15 = uVar6 == puVar5[1];
    if (uVar6 == puVar5[1]) {
      bVar15 = uVar11 - *puVar5 < 0x3e9;
    }
    if (bVar15) goto LAB_00005270;
    uVar10 = *(undefined4 *)(iVar2 + 0x18);
    uVar7 = DAT_00005328;
    puVar13 = puVar5;
  }
  else {
    uVar9 = (int)puVar8 - (int)puVar12;
    if (uVar11 <= uVar9) goto LAB_000051d8;
LAB_00005244:
    *(int *)(DAT_00005324 + 0x18) = *(int *)(DAT_00005324 + 0x18) + 1;
    uVar11 = FUN_00015230(uVar6,param_3);
    uVar6 = -(uint)(uVar11 < *puVar13);
    bVar15 = uVar6 == puVar13[1];
    if (uVar6 == puVar13[1]) {
      bVar15 = uVar11 - *puVar13 < 0x3e9;
    }
    if (bVar15) goto LAB_00005270;
    uVar10 = *(undefined4 *)(iVar2 + 0x18);
    uVar7 = DAT_0000532c;
  }
  FUN_0001506c(4,DAT_00005330,0,0,1,uVar7,1000,param_1,param_2,uVar10);
  uVar6 = FUN_00015230();
  *puVar13 = uVar6;
  puVar13[1] = 0;
LAB_00005270:
  *pcVar1 = '\0';
  return 0xfffffff4;
}


// ==== 0000534c  FUN_0000534c  size=126

void FUN_0000534c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 auStack_68 [5];
  undefined1 auStack_63 [59];
  undefined1 auStack_28 [4];
  
  iVar1 = DAT_000053cc;
  iVar7 = 0;
  do {
    FUN_0001889a(auStack_68,0,0x40);
    uVar2 = DAT_000053d4;
    FUN_00019164(auStack_68,0x40,DAT_000053d0,iVar7);
    puVar6 = (undefined1 *)(DAT_000053d8 + iVar7);
    puVar3 = auStack_63;
    puVar5 = (undefined1 *)(iVar1 + iVar7);
    do {
      if (0xf7 < (uint)((int)puVar5 - iVar1)) break;
      puVar4 = puVar5 + 1;
      FUN_00019164(puVar3,auStack_28 + -(int)puVar3,uVar2,*puVar5);
      puVar3 = puVar3 + 3;
      puVar5 = puVar4;
    } while (puVar4 != puVar6);
    iVar7 = iVar7 + 0x10;
    FUN_0001506c(2,DAT_000053dc,0,0,1,auStack_68);
    if (iVar7 == 0x100) {
      return;
    }
  } while( true );
}


// ==== 000053e0  FUN_000053e0  size=484

void FUN_000053e0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  
  puVar1 = DAT_000055c8;
  pcVar11 = (char *)*DAT_000055c4;
  pcVar15 = (char *)*DAT_000055c8;
  pcVar12 = pcVar11;
  if (pcVar15 == pcVar11) {
LAB_0000543c:
    pcVar13 = pcVar12;
    if (pcVar11 == (char *)0x0) goto LAB_00005522;
  }
  else {
    if (*pcVar15 == -1) {
      pcVar13 = (char *)(DAT_000055e0 + 5);
      pcVar15 = pcVar13;
      if (pcVar11 <= pcVar13) goto LAB_00005438;
      pcVar12 = pcVar13;
      if (*(char *)(DAT_000055e0 + 5) != -1) goto LAB_0000540a;
    }
    else {
      if (pcVar11 < pcVar15) {
        pcVar11 = DAT_000055cc;
      }
      pcVar13 = pcVar15;
      if (pcVar15 < pcVar11) {
LAB_0000540a:
        pcVar12 = (char *)(uint)(byte)(pcVar13[2] + 3);
        pcVar15 = pcVar13;
        pcVar6 = pcVar12;
        while (pcVar6 < (char *)0xf4) {
          pcVar15 = pcVar15 + (int)pcVar12;
          if (pcVar11 <= pcVar15) goto LAB_00005432;
          pcVar12 = DAT_000055e8;
          if (*pcVar15 == -1) goto LAB_0000551c;
          pcVar12 = (char *)(uint)(byte)(pcVar15[2] + 3);
          pcVar6 = pcVar15 + ((int)pcVar12 - (int)pcVar13);
        }
        *(int *)(DAT_000055e4 + 0x1c) = *(int *)(DAT_000055e4 + 0x1c) + 1;
        if (pcVar15 != DAT_000055cc) goto LAB_00005438;
      }
      else {
LAB_00005432:
        if (pcVar15 != DAT_000055cc) {
LAB_00005438:
          pcVar11 = pcVar13;
          *puVar1 = pcVar15;
          pcVar12 = pcVar15;
          goto LAB_0000543c;
        }
      }
      pcVar12 = pcVar15 + -0xf80;
    }
LAB_0000551c:
    *puVar1 = pcVar12;
    pcVar11 = pcVar13;
    pcVar12 = pcVar15;
  }
  if (pcVar13 != (char *)0x0) {
    uVar7 = (int)pcVar12 - (int)pcVar11 & 0xff;
    cVar14 = '\0';
    pcVar11[-5] = -0x13;
    pcVar11[-4] = -0x38;
    uVar16 = uVar7 + 5 & 0xff;
    pcVar11[-3] = -2;
    pcVar11[-1] = '\0';
    pcVar11[-2] = -0x22;
    pbVar2 = DAT_000055d0;
    pcVar12 = pcVar11 + -5;
    if (uVar16 == 0) {
      cVar14 = '\0';
    }
    else {
      pcVar15 = pcVar11 + -6;
      do {
        pcVar15 = pcVar15 + 1;
        cVar14 = cVar14 + *pcVar15;
      } while (pcVar12 + (uVar7 + 4 & 0xff) != pcVar15);
      cVar14 = -cVar14;
    }
    pcVar11[-1] = cVar14;
    puVar5 = DAT_00005604;
    pbVar3 = DAT_000055d4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    uVar7 = *pbVar2 + 1 & 0xf;
    if (*DAT_000055d4 == uVar7) {
      uVar9 = FUN_00015230();
      uVar10 = -(uint)(uVar9 < *puVar5);
      bVar18 = uVar10 == puVar5[1];
      if (uVar10 == puVar5[1]) {
        bVar18 = uVar9 - *puVar5 < 0x3e9;
      }
      if (!bVar18) {
        FUN_0001506c(4,DAT_000055f8,0,0,1,DAT_000055f4,1000);
        uVar10 = FUN_00015230();
        *puVar5 = uVar10;
        puVar5[1] = 0;
      }
      *(int *)(DAT_000055e4 + 0x14) = *(int *)(DAT_000055e4 + 0x14) + 1;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      *pbVar3 = *pbVar3 + 1 & 0xf;
      DataMemoryBarrier(0x1b);
    }
    uVar4 = DAT_000055dc;
    iVar17 = DAT_000055d8 + uVar7 * 0xf8;
    *DAT_00005600 = pcVar12;
    iVar8 = FUN_000074e8(uVar4,pcVar12,uVar16,iVar17,0xf8);
    if (iVar8 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000055f0,0x137,DAT_000055fc,iVar8,uVar4,pcVar12,uVar16,iVar17,0xf8);
  }
LAB_00005522:
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000055f0,0x113,DAT_000055ec);
}


// ==== 00005608  FUN_00005608  size=138

void FUN_00005608(char param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = DAT_000056b0;
  if (param_1 != '\x01') {
    return;
  }
  piVar2 = *(int **)(*DAT_000056a0 + 0x534);
  if (param_2 == 0xf8) {
    if (piVar2[1] != DAT_0000569c || *piVar2 != DAT_00005698) {
      DataMemoryBarrier(0x1b);
      iVar3 = (int)piVar2 - DAT_000056a4;
      *DAT_000056ac =
           (char)((int)((ulonglong)((longlong)DAT_000056a8 * (longlong)iVar3) >> 0x20) + iVar3 >> 7)
           - (char)(iVar3 >> 0x1f);
      DataMemoryBarrier(0x1b);
      (*(code *)*puVar1)();
    }
    FUN_000053e0();
    return;
  }
  FUN_0001506c(4,DAT_000056b8,0,0,1,DAT_000056b4,param_2);
  *(int *)(DAT_000056bc + 8) = *(int *)(DAT_000056bc + 8) + 1;
  FUN_000053e0();
  return;
}


// ==== 000056c0  FUN_000056c0  size=182

void FUN_000056c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined3 uStack_1f;
  undefined2 local_1c;
  undefined2 local_1a;
  
  puVar7 = DAT_000057ac;
  puVar6 = DAT_000057a8;
  iVar9 = DAT_00005778;
  if ((param_1 == (undefined4 *)0x0) || (iVar13 = param_1[8], iVar13 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000057a0,0x15d,DAT_0000579c);
  }
  uVar10 = param_1[1];
  iVar12 = param_1[6];
  *DAT_000057a8 = *param_1;
  puVar6[1] = uVar10;
  piVar1 = DAT_00005780;
  uVar10 = *(undefined4 *)(iVar9 + 0x10);
  uVar11 = *(undefined4 *)(iVar9 + 0x14);
  local_30 = param_1[2];
  if (iVar12 == 0) {
    iVar12 = DAT_0000577c;
  }
  local_2c = param_1[3];
  local_28 = param_1[4];
  *DAT_00005784 = iVar13;
  *piVar1 = iVar12;
  puVar8 = DAT_000057b0;
  uVar5 = DAT_00005794;
  uVar4 = DAT_00005790;
  puVar3 = DAT_0000578c;
  puVar2 = DAT_00005788;
  local_24 = param_1[5];
  _local_20 = CONCAT31((int3)((uint)uVar10 >> 8),3);
  local_1a._1_1_ = (undefined1)((uint)uVar11 >> 0x18);
  _local_1c = CONCAT22(CONCAT11(local_1a._1_1_,*(undefined1 *)(param_1 + 7)),0xca);
  *puVar7 = 0;
  *puVar8 = 0;
  *puVar2 = uVar4;
  *puVar3 = uVar4;
  iVar9 = FUN_00007368(puVar6,&local_30,uVar5);
  if (iVar9 == 0) {
    *DAT_00005798 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000057a0,0x179,DAT_000057a4);
}


// ==== 000057b8  FUN_000057b8  size=20

void FUN_000057b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000057ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_000057cc)(param_1,0,param_2,param_3);
  return;
}


// ==== 000057d0  FUN_000057d0  size=20

void FUN_000057d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000057e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_000057e4)(param_1,0xff,param_2,param_3);
  return;
}


// ==== 000057e8  FUN_000057e8  size=58

void FUN_000057e8(int param_1,char *param_2)

{
  if (*(char *)(param_1 + 2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00005830,0x289,DAT_0000582c);
  }
  if (*param_2 == '\"') {
                    /* WARNING: Could not recover jumptable at 0x00005808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*DAT_00005824)(0x22,*(undefined1 *)(param_1 + 1),DAT_00005828,0x20);
    return;
  }
  FUN_00000c6c(*(undefined1 *)(param_1 + 1),param_2,*(char *)(param_1 + 2) + -1);
  return;
}


// ==== 00005834  FUN_00005834  size=652

void FUN_00005834(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_1c;
  
  cVar2 = *(char *)(param_1 + 2);
  if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00005854,0x298,DAT_00005850);
  }
  bVar8 = cVar2 - 1;
  cVar3 = *(char *)(param_1 + 1);
  local_1c = 0;
  switch(*param_2) {
  case 0x7f:
    uVar9 = (uint)*(ushort *)(param_2 + 3);
    uVar6 = (uint)*(ushort *)(param_2 + 1);
    uVar10 = DAT_00001644;
    FUN_0001506c(2,DAT_00001640,0,0,1,DAT_00001648,DAT_00001644,uVar6,uVar9);
    iVar7 = FUN_00012ebc(*(undefined2 *)(param_2 + 1),*(undefined2 *)(param_2 + 3));
    if (iVar7 != 0) {
      FUN_0001506c(4,DAT_00001640,0,0,1,DAT_00001670,uVar10,uVar6,uVar9);
    }
    FUN_00012284(0);
    local_1c = iVar7;
    break;
  default:
    FUN_0001506c(4,DAT_00001640,0,0,1,DAT_0000166c,*param_2);
    local_1c = -0x16;
    break;
  case 0x87:
    uVar5 = *(undefined2 *)(param_2 + 1);
    uVar4 = *(undefined2 *)(param_2 + 3);
    FUN_0001506c(1,DAT_00001640,0,0,1,DAT_0000164c,uVar5,uVar4);
    local_1c = FUN_00002b68(uVar5);
    if (local_1c == 0) {
      local_1c = FUN_00002b88(uVar4);
    }
    break;
  case 0x88:
    uVar10 = DAT_00001650;
    if (bVar8 == 2) {
      uVar5 = *(undefined2 *)(param_2 + 1);
      FUN_0001506c(1,DAT_00001640,0,0,1,DAT_00001678,uVar5);
      local_1c = FUN_00002b68(uVar5);
      break;
    }
    goto LAB_000014c8;
  case 0x89:
    uVar10 = DAT_00001654;
    if (bVar8 == 4) {
      uVar10 = *(undefined4 *)(param_2 + 1);
      FUN_0001506c(1,DAT_00001640,0,0,1,DAT_00001674,uVar10);
      local_1c = FUN_00002b24(uVar10);
      break;
    }
    goto LAB_000014c8;
  case 0x8c:
    uVar10 = DAT_00001658;
    if (bVar8 == 1) {
      uVar1 = param_2[1];
      FUN_0001506c(1,DAT_00001640,0,0,1,DAT_0000167c,uVar1);
      local_1c = FUN_00002b44(uVar1);
      break;
    }
LAB_000014c8:
    FUN_0001506c(4,DAT_00001640,0,0,1,uVar10,bVar8);
    local_1c = -0x8a;
    break;
  case 0x8d:
    FUN_00002e38(param_2[1]);
    break;
  case 0x8f:
    FUN_0001506c(1,DAT_00001640,0,0,1,DAT_0000163c,DAT_0000165c,bVar8);
    if (bVar8 < 0x13) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00001684,0xed,DAT_00001680);
    }
    local_1c = FUN_00012440(1,cVar3,param_2 + 1,param_2 + 0x14,cVar2 + -0x14);
    if (local_1c == 0) {
      return;
    }
    break;
  case 0x96:
    thunk_FUN_00010594(param_2[1]);
    break;
  case 0xcd:
    FUN_0001506c(2,DAT_00001640,0,0,1,DAT_00001664,DAT_00001660,*(undefined2 *)(param_2 + 1),
                 *(undefined2 *)(param_2 + 3),*(undefined2 *)(param_2 + 5));
    local_1c = FUN_00002a10(*(undefined2 *)(param_2 + 1),*(undefined2 *)(param_2 + 3),
                            *(undefined2 *)(param_2 + 5));
    break;
  case 0xd4:
    local_1c = FUN_00004f94(param_2[1]);
    break;
  case 0xd5:
    FUN_00012f20(param_2[1]);
    break;
  case 0xda:
    *DAT_00001668 = param_2[1];
    break;
  case 0xe2:
    FUN_0001506c(1,DAT_00001640,0,0,1,DAT_0000163c,DAT_00001638,bVar8);
    if (bVar8 < 0x13) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00001684,0xfa,DAT_00001680);
    }
    local_1c = FUN_00012568(1,cVar3,param_2 + 1,param_2 + 0x14,cVar2 + -0x14);
  }
  if (cVar3 != '\0') {
    FUN_00013324(0x7d,cVar3,&local_1c,4);
  }
  return;
}


// ==== 00005858  FUN_00005858  size=986

void FUN_00005858(void)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 local_2c [2];
  
  uVar6 = DAT_0000597c;
  pbVar5 = DAT_00005978;
  puVar4 = DAT_0000595c;
  pbVar3 = DAT_00005954;
LAB_0000586c:
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    uVar14 = (uint)*pbVar3;
    if (uVar14 == *pbVar5) {
      return;
    }
    uVar16 = uVar14 + 1 & 0xf;
    FUN_00018884(DAT_0000595c,DAT_00005958 + uVar16 * 0xf8,0xf8);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pbVar3);
      bVar17 = *pbVar3 == uVar14;
      if (!bVar17) goto LAB_000058b4;
      bVar17 = (bool)hasExclusiveAccess(pbVar3);
    } while (!bVar17);
    *pbVar3 = (byte)uVar16;
LAB_000058b4:
    pcVar8 = DAT_00005b90;
    puVar2 = DAT_00005b88;
    pbVar9 = DAT_00005970;
    uVar10 = DAT_00005968;
    uVar18 = DAT_00005964;
    DataMemoryBarrier(0x1b);
    if (!bVar17) {
      FUN_0001506c(4,DAT_00005e40,0,0,1,DAT_00005e50);
      goto LAB_0000586c;
    }
    uVar14 = *puVar4;
    if (uVar14 == uVar6) {
      cVar13 = '\0';
      pbVar11 = DAT_00005970;
      do {
        pbVar11 = pbVar11 + 1;
        cVar13 = cVar13 + *pbVar11;
      } while (DAT_00005970 + 0xf8 != pbVar11);
      if (cVar13 != '\0') {
        *(int *)(DAT_00005960 + 0xc) = *(int *)(DAT_00005960 + 0xc) + 1;
        uVar14 = 0;
        do {
          pbVar9 = pbVar9 + 1;
          uVar14 = uVar14 + *pbVar9 & 0xff;
        } while (pbVar11 != pbVar9);
        uVar14 = -uVar14 & 0xff;
        uVar10 = DAT_00005968;
        uVar18 = DAT_00005974;
        goto LAB_000058e4;
      }
      cVar13 = *(char *)((int)puVar4 + 5);
      uVar14 = *DAT_00005b88;
      puVar1 = DAT_00005b88 + 1;
      *DAT_00005b88 = uVar14 + 1;
      puVar2[1] = *puVar1 + (uint)(0xfffffffe < uVar14);
      puVar7 = DAT_00005b8c;
      if (cVar13 != '\0') {
        pcVar15 = pcVar8 + -0xf3;
        pcVar12 = pcVar15 + *(byte *)((int)puVar4 + 7);
        puVar2 = DAT_00005e38;
        while (DAT_00005e38 = puVar2, pcVar12 <= pcVar8) {
          switch(cVar13) {
          case '\x01':
            FUN_0001506c(2,DAT_00005e40,0,0,1,DAT_00005e44,pcVar15 + 3);
            break;
          case '\x02':
            FUN_000057e8(pcVar15,pcVar15 + 3);
            break;
          case '\x03':
            FUN_00005834(pcVar15,pcVar15 + 3);
            break;
          default:
            uVar16 = FUN_00015230();
            uVar14 = -(uint)(uVar16 < *DAT_00005e48);
            bVar17 = uVar14 == DAT_00005e48[1];
            if (uVar14 == DAT_00005e48[1]) {
              bVar17 = uVar16 - *DAT_00005e48 < 0x3e9;
            }
            if (!bVar17) {
              FUN_0001506c(3,DAT_00005e40,0,0,1,DAT_00005e4c,1000,*pcVar15);
              uVar14 = FUN_00015230();
              puVar2 = DAT_00005e48;
              *DAT_00005e48 = uVar14;
              puVar2[1] = 0;
            }
            local_2c[0] = 0xffffff7a;
            (*(code *)*puVar7)(0x7d,pcVar15[1],local_2c,4);
            break;
          case '\x05':
            (*(code *)*puVar7)(5,pcVar15[1],pcVar15 + 3);
            break;
          case '(':
            FUN_00001688(pcVar15,pcVar15 + 3);
            break;
          case ')':
            FUN_000016f8(pcVar15,pcVar15 + 3);
            break;
          case '*':
            FUN_000018dc(pcVar15,pcVar15 + 3);
            break;
          case ',':
            FUN_0000180c(pcVar15,pcVar15 + 3);
            break;
          case '-':
            FUN_00001868(pcVar15,pcVar15 + 3);
            break;
          case '.':
            FUN_0000173c(pcVar15,pcVar15 + 3);
            break;
          case '/':
            FUN_00001798(pcVar15,pcVar15 + 3);
            break;
          case '2':
            FUN_00001950(pcVar15,pcVar15 + 3);
            break;
          case '3':
            FUN_000019bc(pcVar15,pcVar15 + 3);
            break;
          case '4':
            FUN_00001a70(pcVar15,pcVar15 + 3);
            break;
          case '5':
            FUN_00001ad0(pcVar15,pcVar15 + 3);
            break;
          case '6':
            FUN_000020d8(pcVar15,pcVar15 + 3);
            break;
          case 'R':
            FUN_00001d40(pcVar15,pcVar15 + 3);
            break;
          case 'S':
            FUN_00001d80(pcVar15,pcVar15 + 3);
            break;
          case 'T':
            FUN_00001dc0(pcVar15,pcVar15 + 3);
            break;
          case 'Z':
            thunk_FUN_000033a4(pcVar15,pcVar15 + 3);
            break;
          case '^':
            FUN_00000c60(pcVar15,pcVar15 + 3);
            break;
          case '_':
            FUN_00000c64(pcVar15,pcVar15 + 3);
            break;
          case '`':
            FUN_00000c68(pcVar15,pcVar15 + 3);
            break;
          case 'e':
            FUN_00001df8(pcVar15,pcVar15 + 3);
            break;
          case 'f':
            FUN_00001df0(pcVar15,pcVar15 + 3);
            break;
          case 'n':
            FUN_00001b4c(pcVar15,pcVar15 + 3);
            break;
          case 'o':
            FUN_00001b8c(pcVar15,pcVar15 + 3);
            break;
          case 'r':
            FUN_00001ce0(pcVar15,pcVar15 + 3);
            break;
          case 's':
            FUN_00001d10(pcVar15,pcVar15 + 3);
            break;
          case 't':
            FUN_00001bbc(pcVar15,pcVar15 + 3);
            break;
          case 'u':
            FUN_00001c2c(pcVar15,pcVar15 + 3);
            break;
          case -0x7b:
            FUN_00001e50(pcVar15,pcVar15 + 3);
            break;
          case -0x7a:
            FUN_00001e94(pcVar15,pcVar15 + 3);
            break;
          case -0x76:
            FUN_00001ed8(pcVar15,pcVar15 + 3);
            break;
          case -0x75:
            FUN_00001f08(pcVar15,pcVar15 + 3);
            break;
          case -0x72:
            FUN_0000209c(pcVar15,pcVar15 + 3);
            break;
          case -0x38:
            FUN_00001f38(pcVar15,pcVar15 + 3);
            break;
          case -0x37:
            FUN_00001fcc(pcVar15,pcVar15 + 3);
            break;
          case -0x36:
            FUN_00001ffc(pcVar15,pcVar15 + 3);
            break;
          case -0x35:
            FUN_00001c5c(pcVar15,pcVar15 + 3);
            break;
          case -0x34:
            FUN_00001cac(pcVar15,pcVar15 + 3);
            break;
          case -0x2f:
            FUN_00002050(pcVar15,pcVar15 + 3);
            break;
          case -0x1c:
            FUN_0000215c(pcVar15,pcVar15 + 3);
            break;
          case -0x1a:
            FUN_00000c50(pcVar15,pcVar15 + 3);
          }
          pcVar15 = pcVar15 + ((byte)pcVar15[2] + 3 & 0xff);
          if ((pcVar8 <= pcVar15) || (cVar13 = *pcVar15, cVar13 == '\0')) goto LAB_0000586c;
          puVar2 = DAT_00005e38;
          pcVar12 = pcVar15 + (byte)pcVar15[2];
        }
        uVar16 = FUN_00015230();
        uVar14 = -(uint)(uVar16 < *puVar2);
        bVar17 = uVar14 == puVar2[1];
        if (uVar14 == puVar2[1]) {
          bVar17 = uVar16 - *puVar2 < 0x3e9;
        }
        if (!bVar17) {
          FUN_0001506c(4,DAT_00005e40,0,0,1,DAT_00005e3c,1000);
          uVar14 = FUN_00015230();
          *puVar2 = uVar14;
          puVar2[1] = 0;
        }
      }
    }
    else {
      *(int *)(DAT_00005960 + 0x10) = *(int *)(DAT_00005960 + 0x10) + 1;
LAB_000058e4:
      FUN_0001506c(4,uVar10,0,0,1,uVar18,uVar14);
      FUN_0001506c(2,DAT_00005968,0,0,1,DAT_0000596c);
      FUN_0000534c();
    }
  } while( true );
}


// ==== 00005e54  FUN_00005e54  size=216

void FUN_00005e54(void)

{
  uint uVar1;
  undefined1 auStack_c8 [84];
  char local_74 [104];
  
  FUN_00017d18();
  uVar1 = FUN_00017c08();
  if (uVar1 < 2) {
    FUN_0001506c(2,DAT_00005f30,0,0,1,DAT_00005f2c,uVar1,2);
    if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00005f40,0x4d,DAT_00005f3c);
    }
  }
  else {
    FUN_0001889a(local_74,0,0x61);
    FUN_00017c44(1,local_74);
    if (local_74[0] != -1) {
      if (uVar1 == 2) {
        return;
      }
      FUN_0001506c(3,DAT_00005f30,0,0,1,DAT_00005f34,uVar1,2);
      return;
    }
    FUN_0001506c(3,DAT_00005f30,0,0,1,DAT_00005f38);
    FUN_0001506c(2,DAT_00005f30,0,0,1,DAT_00005f2c,1,2);
  }
  FUN_0001889a(auStack_c8,0,0x51);
  FUN_0001889a(local_74,0,0x61);
  FUN_00017c44(0,auStack_c8);
  FUN_00013214(auStack_c8,local_74);
  FUN_00017c94(1,local_74);
  FUN_00017c14();
  return;
}


// ==== 00005f48  FUN_00005f48  size=236

undefined4 FUN_00005f48(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = *(uint *)(param_2 + 4);
  if (uVar5 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00006034,0x11,DAT_00006038,uVar5);
  }
  cVar1 = param_2[1];
  if (cVar1 != param_2[2]) {
    if (*(uint *)(param_2 + 0xc) <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00006034,0x1b,DAT_0000603c,*(uint *)(param_2 + 0xc),uVar5);
    }
    uVar3 = *param_2;
    *param_1 = uVar3;
    param_1[2] = param_2[2];
    uVar4 = param_2[1];
    param_1[1] = uVar4;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    param_1[0x40] = 0;
    param_1[0x18] = param_2[0x14] + '\x01';
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    FUN_00018884(param_1 + 0x14,param_2 + 0x18,(uint)(byte)param_2[0x14] << 2);
    FUN_0000ba2c(uVar3,uVar4,uVar6,param_2[0x1c],2,0,0);
    FUN_0000ba2c(*param_1,param_1[2],*(undefined4 *)(param_1 + 0x10),param_2[0x1c],2,
                 *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    bVar2 = param_1[0x18];
    if (1 < bVar2) {
      if (bVar2 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_00006034,0x43,DAT_00006044,bVar2);
      }
      FUN_0000bb38(*param_1,param_1[1],*(undefined4 *)(param_1 + 0x14),param_2[0x1c],2);
      FUN_0000bb38(*param_1,param_1[2],*(undefined4 *)(param_1 + 0x14),param_2[0x1c],2);
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00006034,0x16,DAT_00006040,cVar1,cVar1);
}


// ==== 00006048  FUN_00006048  size=272

void FUN_00006048(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint extraout_r2;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_2c;
  uint local_28;
  int iStack_24;
  
  FUN_0000b83c(*param_1,param_1[1]);
  FUN_0000b83c(*param_1,param_1[2]);
  local_28 = 0;
  iStack_24 = 0;
  iVar2 = FUN_0000ee80(&local_28);
  iVar8 = iStack_24;
  uVar1 = local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000615c,0x61,DAT_00006158,iVar2);
  }
  uVar6 = *(uint *)(param_1 + 8);
  uVar9 = *(uint *)(param_1 + 0xc);
  if ((int)uVar6 < 0) {
    uVar6 = uVar9 - (-uVar6 - uVar9 * (-uVar6 / uVar9));
  }
  else {
    uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
  }
  FUN_0001c280(local_28,iStack_24,uVar9,0);
  if (extraout_r2 < uVar6) {
    iVar2 = -extraout_r2;
  }
  else {
    iVar2 = uVar9 - extraout_r2;
  }
  uVar6 = uVar6 + iVar2;
  if (uVar6 < uVar9 >> 1) {
    uVar6 = uVar6 + uVar9;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  iVar7 = uVar1 + uVar6;
  iVar8 = iVar8 + (uint)CARRY4(uVar1,uVar6);
  local_2c = 0;
  iVar3 = FUN_0000eeb8(iVar7,iVar8,&local_2c);
  iVar2 = local_2c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000615c,0x7f,DAT_00006160,0,iVar8,0,iVar7,0,iVar3);
  }
  iVar8 = local_2c + *(int *)(param_1 + 4);
  uVar4 = FUN_0000b568(*param_1,local_2c);
  uVar5 = FUN_0000b568(*param_1,iVar8);
  FUN_0000b8c8(*param_1,param_1[1],uVar4);
  FUN_0000b8c8(*param_1,param_1[2],uVar5);
  FUN_0000b77c(*param_1,param_1[1]);
  FUN_0000b77c(*param_1,param_1[2]);
  *(int *)(param_1 + 0x34) = iVar2;
  *(uint *)(param_1 + 0x38) = local_28;
  *(int *)(param_1 + 0x3c) = iStack_24;
  *(int *)(param_1 + 0x30) = iVar2 - *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


// ==== 00006164  FUN_00006164  size=46

undefined4 FUN_00006164(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    return 0;
  }
  iVar1 = FUN_0000ee50();
  if (iVar1 == 0) {
    return 1;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  FUN_00006048(param_1);
  *(undefined1 *)(param_1 + 0x40) = 1;
  return 0;
}


// ==== 00006194  FUN_00006194  size=46

undefined4 FUN_00006194(undefined1 *param_1)

{
  if (param_1[0x40] == '\0') {
    return 0;
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  FUN_0000b83c(*param_1,param_1[1]);
  FUN_0000b83c(*param_1,param_1[2]);
  param_1[0x40] = 0;
  return 0;
}


// ==== 000061c4  FUN_000061c4  size=4

void FUN_000061c4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


// ==== 000061c8  FUN_000061c8  size=126

void FUN_000061c8(uint param_1,uint param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_r2;
  uint local_30;
  int iStack_2c;
  
  local_30 = 0;
  iStack_2c = 0;
  iVar3 = FUN_0000ee80(&local_30);
  iVar2 = iStack_2c;
  uVar1 = local_30;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000624c,0xf,DAT_00006248,iVar3);
  }
  if ((int)param_2 < 0) {
    param_2 = param_1 - (-param_2 - param_1 * (-param_2 / param_1));
  }
  else {
    param_2 = param_2 - param_1 * (param_2 / param_1);
  }
  FUN_0001c280(local_30,iStack_2c,param_1,0);
  if (extraout_r2 < param_2) {
    iVar3 = -extraout_r2;
  }
  else {
    iVar3 = param_1 - extraout_r2;
  }
  param_2 = param_2 + iVar3;
  if (param_2 < param_1 >> 1) {
    param_2 = param_2 + param_1;
  }
  *param_3 = param_2;
  *param_4 = uVar1 + param_2;
  param_4[1] = iVar2 + (uint)CARRY4(uVar1,param_2);
  return;
}


// ==== 00006250  FUN_00006250  size=142

void FUN_00006250(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_20 = 0;
  uStack_1c = 0;
  local_28 = 0;
  DataMemoryBarrier(0x1b);
  uVar4 = *(uint *)(param_1 + 8);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  FUN_000061c8(uVar4,*(undefined4 *)(param_1 + 4),&local_28,&local_20);
  if (local_28 < uVar4 >> 1) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  local_24 = 0;
  iVar2 = FUN_0000eeb8(local_20,uStack_1c,&local_24);
  uVar1 = local_24;
  if (iVar2 == 0) {
    uVar3 = FUN_0000b568(*param_1,local_24);
    FUN_0000b8c8(*param_1,param_1[1],uVar3);
    FUN_0000b77c(*param_1,param_1[1]);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000062e4,0x4a,DAT_000062e0,uStack_1c,uStack_1c,0,local_20,0,iVar2);
}


// ==== 000062e8  FUN_000062e8  size=86

void FUN_000062e8(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  FUN_0000b83c(*param_1,param_1[1]);
  if (param_1[0x15] == '\0') {
    return;
  }
  FUN_00006250(param_1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    local_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_0000ef08(param_2,&local_18);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00006344,0x6c,DAT_00006340,param_2,iVar1);
    }
    (**(code **)(param_1 + 0x2c))
              (*(undefined4 *)(param_1 + 0x30),*(code **)(param_1 + 0x2c),local_18,uStack_14);
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


// ==== 00006348  FUN_00006348  size=108

undefined4 FUN_00006348(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 8) <= *(int *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000063bc,0xf,DAT_000063b8);
  }
  iVar1 = FUN_0000b568(*param_2,1);
  if (iVar1 == 1) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x10);
    param_1[0x15] = 0;
    FUN_0000b83c();
    FUN_0000bbe4(*param_1,param_1[1],DAT_000063b4,param_1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x16] = 1;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000063bc,0x13,DAT_000063c0,iVar1);
}


// ==== 000063c4  FUN_000063c4  size=82

void FUN_000063c4(int param_1,char *param_2)

{
  int iVar1;
  
  if (*param_2 != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000641c,0x76,DAT_00006418);
    }
    DataMemoryBarrier(0x1b);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 4);
    DataMemoryBarrier(0x1b);
  }
  if (param_2[8] != '\0') {
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0xc);
    DataMemoryBarrier(0x1b);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 < *(int *)(param_1 + 8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000641c,0x82,DAT_00006420,*(int *)(param_1 + 8),iVar1);
}


// ==== 00006424  FUN_00006424  size=42

undefined4 FUN_00006424(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return 0;
  }
  iVar1 = FUN_0000ee50();
  if (iVar1 == 0) {
    return 1;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_00006250(param_1);
  return 0;
}


// ==== 00006450  FUN_00006450  size=34

undefined4 FUN_00006450(undefined1 *param_1)

{
  if (param_1[0x15] == '\0') {
    return 0;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  FUN_0000b83c(*param_1,param_1[1]);
  param_1[0x15] = 0;
  return 0;
}


// ==== 00006474  vector_16  size=110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vector_16(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  piVar1 = DAT_000064e4;
  if (*DAT_000064e4 != 0) {
    *DAT_000064e4 = 0;
    iVar2 = DAT_000064e8;
    iVar3 = *piVar1;
    _DAT_40000308 = 1;
    puVar4 = *(undefined4 **)(DAT_000064e8 + 8);
    *(undefined1 *)(DAT_000064e8 + 1) = 1;
    while (puVar4 != (undefined4 *)0x0) {
      pcVar5 = (code *)puVar4[1];
      *(undefined4 *)(iVar2 + 8) = *puVar4;
      (*pcVar5)(0,iVar3);
      iVar3 = extraout_r1;
      puVar4 = *(undefined4 **)(iVar2 + 8);
    }
  }
  piVar1 = DAT_000064ec;
  if (*DAT_000064ec != 0) {
    *DAT_000064ec = 0;
    iVar2 = DAT_000064e8;
    iVar3 = *piVar1;
    _DAT_40000308 = 2;
    puVar4 = *(undefined4 **)(DAT_000064e8 + 0x10);
    *(undefined1 *)(DAT_000064e8 + 2) = 1;
    while (puVar4 != (undefined4 *)0x0) {
      pcVar5 = (code *)puVar4[1];
      *(undefined4 *)(iVar2 + 0x10) = *puVar4;
      (*pcVar5)(1,iVar3);
      iVar3 = extraout_r1_00;
      puVar4 = *(undefined4 **)(iVar2 + 0x10);
    }
  }
  return;
}


// ==== 000064f0  FUN_000064f0  size=12

void FUN_000064f0(void)

{
  disableIRQinterrupts();
  *DAT_000064fc = *DAT_000064fc + 1;
  return;
}


// ==== 00006500  FUN_00006500  size=14

void FUN_00006500(void)

{
  int iVar1;
  
  iVar1 = *DAT_00006510;
  *DAT_00006510 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    enableIRQinterrupts();
  }
  return;
}


// ==== 00006514  FUN_00006514  size=26

void FUN_00006514(void)

{
  DataSynchronizationBarrier(0xf);
  *(uint *)(DAT_00006530 + 0xc) = DAT_00006534 | *(uint *)(DAT_00006530 + 0xc) & 0x700;
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 00006538  FUN_00006538  size=654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006538(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if ((*DAT_000067c8 == '\x06') && ((*DAT_000067d8 & 0xf) == 0)) {
    if ((*DAT_000067dc & 0xf0) == 0x30) {
      *DAT_000067e0 = DAT_000067e4;
    }
    if (((((*DAT_000067dc & 0xf0) != 0x30) && ((*DAT_000067dc & 0xe0) != 0x40)) ||
        ((cVar1 = *DAT_000067c8, *DAT_000067f0 = (uint)(*DAT_000067ec << 0x10) >> 0x1d,
         cVar1 == '\x06' && ((*DAT_000067d8 & 0xf) == 0)))) &&
       (((*DAT_000067dc & 0xf0) != 0x30 ||
        ((cVar1 = *DAT_000067c8,
         *(uint *)(DAT_000067f4 + 0xc) = *(uint *)(DAT_000067f4 + 0xc) & 0xfeffffff, cVar1 == '\x06'
         && ((*DAT_000067d8 & 0xf) == 0)))))) {
      if (((*DAT_000067dc & 0xf0) == 0x30) || ((*DAT_000067dc & 0xe0) == 0x40)) {
        _DAT_4000010c = 0;
        _DAT_40000110 = 0;
        _DAT_40000538 = 0;
        if ((*DAT_000067c8 != '\x06') || ((*DAT_000067d8 & 0xf) != 0)) goto LAB_00006542;
      }
      if (((*DAT_000067dc & 0xf0) != 0x30) ||
         ((cVar1 = *DAT_000067c8, *DAT_00006808 = 3, cVar1 == '\x06' && ((*DAT_000067d8 & 0xf) == 0)
          ))) {
        puVar5 = DAT_00006804;
        puVar4 = DAT_00006800;
        puVar3 = DAT_000067fc;
        if ((*DAT_000067dc & 0xf0) == 0x30) {
          cVar1 = *DAT_000067c8;
          *DAT_000067f8 = 5;
          *puVar3 = 1;
          *puVar4 = 0;
          *puVar5 = 0x3f;
          if ((cVar1 != '\x06') || ((*DAT_000067d8 & 0xf) != 0)) goto LAB_00006542;
        }
        iVar2 = DAT_000067e8;
        if ((*DAT_000067dc & 0xf0) == 0x50) {
          *(undefined4 *)(DAT_000067e8 + 0x520) = _DAT_10000404;
          *(undefined4 *)(iVar2 + 0x524) = _DAT_10000408;
          *(undefined4 *)(iVar2 + 0x528) = _DAT_1000040c;
          *(undefined4 *)(iVar2 + 0x52c) = _DAT_10000410;
          *(undefined4 *)(iVar2 + 0x530) = _DAT_10000414;
          *(undefined4 *)(iVar2 + 0x534) = _DAT_10000418;
          *(undefined4 *)(iVar2 + 0x540) = _DAT_1000041c;
          *(undefined4 *)(iVar2 + 0x544) = _DAT_10000420;
          *(undefined4 *)(iVar2 + 0x548) = _DAT_10000424;
          *(undefined4 *)(iVar2 + 0x54c) = _DAT_10000428;
          *(undefined4 *)(iVar2 + 0x550) = _DAT_1000042c;
          *(undefined4 *)(iVar2 + 0x554) = _DAT_10000430;
          *(undefined4 *)(iVar2 + 0x560) = _DAT_10000434;
          *(undefined4 *)(iVar2 + 0x564) = _DAT_10000438;
          *(undefined4 *)(iVar2 + 0x568) = _DAT_1000043c;
          *(undefined4 *)(iVar2 + 0x56c) = _DAT_10000440;
          *(undefined4 *)(iVar2 + 0x570) = _DAT_10000444;
        }
      }
    }
  }
LAB_00006542:
  *(uint *)(DAT_000067cc + 0x88) = *(uint *)(DAT_000067cc + 0x88) | 0xf00000;
  iVar2 = DAT_0000680c;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  if ((int)(_DAT_1000120c << 0x1f) < 0) goto LAB_0000678a;
  if ((-1 < _DAT_10001200) && (-1 < _DAT_10001204)) {
    *DAT_000067d0 = DAT_000067d4;
    return;
  }
  *(undefined4 *)(DAT_0000680c + 0x504) = 1;
  iVar6 = DAT_0000680c;
  do {
  } while (*(int *)(iVar2 + 0x400) == 0);
  _DAT_10001200 = 0x15;
  do {
  } while (*(int *)(DAT_0000680c + 0x400) == 0);
  _DAT_10001204 = 0x15;
  do {
  } while (*(int *)(DAT_0000680c + 0x400) == 0);
  *(undefined4 *)(DAT_0000680c + 0x504) = 0;
  do {
  } while (*(int *)(iVar6 + 0x400) == 0);
  do {
    FUN_00006514();
LAB_0000678a:
    iVar2 = DAT_0000680c;
    *(undefined4 *)(DAT_0000680c + 0x504) = 1;
    iVar6 = DAT_0000680c;
    do {
    } while (*(int *)(iVar2 + 0x400) == 0);
    _DAT_1000120c = _DAT_1000120c & 0xfffffffe;
    do {
    } while (*(int *)(DAT_0000680c + 0x400) == 0);
    *(undefined4 *)(DAT_0000680c + 0x504) = 0;
    do {
    } while (*(int *)(iVar6 + 0x400) == 0);
  } while( true );
}


// ==== 00006810  FUN_00006810  size=68

void FUN_00006810(uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    *(char *)(DAT_00006854 + (param_1 & 0xf) + 0x18) = param_2 << 5;
  }
  else {
    *(char *)(param_1 + 0xe000e400) = param_2 << 5;
  }
  iVar1 = (param_1 >> 5) * 4;
  iVar2 = 1 << (param_1 & 0x1f);
  *(int *)(&DAT_e000e280 + iVar1) = iVar2;
  *(int *)(&DAT_e000e100 + iVar1) = iVar2;
  return;
}


// ==== 00006858  FUN_00006858  size=110

undefined4 FUN_00006858(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = DAT_000068c8;
  if (*(char *)(DAT_000068c8 + 0x15) == '\0') {
    puVar5 = (undefined1 *)((int)DAT_000068c8 + 0x2f);
    puVar4 = (undefined1 *)((int)DAT_000068c8 + 0x4f);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0xff;
    } while (puVar5 != puVar4);
    *puVar1 = 0xffffffff;
    puVar3 = puVar1;
    uVar6 = 1;
    do {
      if (7 < uVar6) {
        puVar4 = (undefined1 *)((int)puVar1 + uVar6);
      }
      uVar7 = uVar6 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = 0xffffffff;
      if (7 < uVar6) {
        puVar4[0x48] = 0xff;
      }
      uVar6 = uVar7;
    } while (uVar7 != 0xc);
    FUN_00006810(6);
    iVar2 = DAT_000068d0;
    *DAT_000068cc = 0;
    *(undefined1 *)(puVar1 + 0x15) = 1;
    *(undefined4 *)(iVar2 + 0x304) = 0x80000000;
    return 0;
  }
  return 8;
}


// ==== 000068d4  FUN_000068d4  size=14

char FUN_000068d4(void)

{
  char cVar1;
  
  cVar1 = *(char *)(DAT_000068e4 + 0x54);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


// ==== 000068e8  FUN_000068e8  size=174

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000068e8(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(DAT_00006998 + param_1 + 0x30) != -1) {
    return 8;
  }
  if (param_2[2] == 0) {
    *(undefined1 *)(DAT_00006998 + param_1 + 0x30) = 0xfe;
  }
  else {
    piVar3 = (int *)(DAT_00006998 + -4);
    iVar5 = 0;
    while (piVar3 = piVar3 + 1, *piVar3 != -1) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 8) {
        return 4;
      }
    }
    iVar6 = iVar5 * 4;
    iVar4 = DAT_00006998 + param_1;
    *(undefined4 *)(DAT_00006998 + iVar5 * 4) = 0;
    *(char *)(iVar4 + 0x30) = (char)iVar5;
    bVar1 = *param_2;
    bVar2 = param_2[1];
    *(uint *)(iVar6 + 0x40006510) = *(uint *)(iVar6 + 0x40006510) & 0xffece0ff;
    *(uint *)(iVar6 + 0x40006510) =
         (param_1 & 0x1f) << 8 | (bVar1 & 3) << 0x10 | (bVar2 & 1) << 0x14 |
         *(uint *)(iVar6 + 0x40006510);
  }
  iVar4 = 1 << (param_1 & 0xff);
  iVar5 = iVar4;
  if (param_2[1] != 1) {
    iVar5 = _DAT_50000508;
    _DAT_5000050c = iVar4;
  }
  _DAT_50000508 = iVar5;
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 3;
  return 0;
}


// ==== 0000699c  FUN_0000699c  size=62

void FUN_0000699c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_000069e0;
  iVar2 = DAT_000069dc;
  bVar1 = *(byte *)(DAT_000069dc + param_1 + 0x30);
  if (bVar1 < 8) {
    *(undefined4 *)(DAT_000069dc + (uint)bVar1 * 4) = 0xffffffff;
    *(undefined4 *)(iVar3 + ((char)bVar1 + 0x144) * 4) = 0;
  }
  *(undefined1 *)(iVar2 + param_1 + 0x30) = 0xff;
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
  return;
}


// ==== 000069e4  FUN_000069e4  size=32

void FUN_000069e4(int param_1)

{
  int iVar1;
  
  iVar1 = *(char *)(param_1 + DAT_00006a04 + 0x30) * 4;
  *(uint *)(iVar1 + 0x40006510) = *(uint *)(iVar1 + 0x40006510) | 3;
  return;
}


// ==== 00006a08  FUN_00006a08  size=32

void FUN_00006a08(int param_1)

{
  int iVar1;
  
  iVar1 = *(char *)(param_1 + DAT_00006a28 + 0x30) * 4;
  *(uint *)(iVar1 + 0x40006510) = *(uint *)(iVar1 + 0x40006510) & 0xfffffffc;
  return;
}


// ==== 00006a2c  FUN_00006a2c  size=22

int FUN_00006a2c(int param_1)

{
  return (byte)(*(char *)(param_1 + DAT_00006a44 + 0x30) << 2) + 0x40006000;
}


// ==== 00006a48  FUN_00006a48  size=244

undefined1 FUN_00006a48(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  piVar3 = DAT_00006b3c;
  if (-1 < *(char *)((int)DAT_00006b3c + param_1 + 0x30)) {
    return 8;
  }
  bVar1 = param_2[3];
  if (bVar1 == 0) {
    if (DAT_00006b3c[8] != -1) {
      uVar6 = 0xc;
      uVar4 = 8;
      goto LAB_00006a6e;
    }
    *(undefined1 *)((int)DAT_00006b3c + param_1 + 0x30) = 8;
    piVar3[8] = param_3;
    iVar5 = 8;
    uVar4 = 8;
  }
  else {
    if (*DAT_00006b3c == -1) {
      iVar5 = 0;
      *DAT_00006b3c = param_3;
      *(undefined1 *)((int)piVar3 + param_1 + 0x30) = 0;
      goto LAB_00006a9c;
    }
    uVar6 = 8;
    uVar4 = 0;
LAB_00006a6e:
    do {
      uVar4 = uVar4 + 1;
      if (uVar6 <= uVar4) {
        return 4;
      }
    } while (DAT_00006b3c[uVar4] != -1);
    iVar5 = (int)(char)uVar4;
    DAT_00006b3c[uVar4] = param_3;
    *(char *)((int)piVar3 + param_1 + 0x30) = (char)uVar4;
    if (bVar1 != 0) goto LAB_00006a9c;
  }
  *(char *)((int)piVar3 + uVar4 + 0x48) = (char)param_1;
LAB_00006a9c:
  if (param_2[2] == 0) {
    *(uint *)((param_1 + 0x1c0) * 4 + 0x50000000) = (uint)param_2[1] << 2;
    bVar1 = param_2[3];
    bVar2 = *param_2;
  }
  else {
    *(uint *)(param_1 * 4 + 0x50000700) = *(uint *)(param_1 * 4 + 0x50000700) & 0xfffffffd;
    bVar1 = param_2[3];
    bVar2 = *param_2;
  }
  if (bVar1 == 0) {
    *(byte *)((int)piVar3 + iVar5 + 0x48) = *(byte *)((int)piVar3 + iVar5 + 0x48) | bVar2 << 6;
    return 0;
  }
  iVar5 = iVar5 * 4;
  *(uint *)(iVar5 + 0x40006510) = *(uint *)(iVar5 + 0x40006510) & 0xfffce0ff;
  *(uint *)(iVar5 + 0x40006510) =
       (bVar2 & 3) << 0x10 | (param_1 & 0x1f) << 8 | *(uint *)(iVar5 + 0x40006510);
  return 0;
}


// ==== 00006b40  FUN_00006b40  size=186

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006b40(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00006bfc;
  iVar5 = DAT_00006bfc + param_1;
  bVar1 = *(byte *)(iVar5 + 0x30);
  iVar4 = (int)(char)bVar1;
  if (iVar4 < 8) {
    if (bVar1 < 8) {
      *(uint *)(iVar4 * 4 + 0x40006510) = *(uint *)(iVar4 * 4 + 0x40006510) | 1;
      *(undefined4 *)(((iVar4 + 0x40) * 4 & 0xffffU) + 0x40006000) = 0;
      if ((param_2 != 0) && (*(int *)(iVar2 + *(char *)(iVar5 + 0x30) * 4) != 0)) {
        *(int *)(DAT_00006c00 + 0x304) = 1 << (uint)bVar1;
        return;
      }
    }
  }
  else {
    bVar1 = *(byte *)(iVar4 + DAT_00006bfc + 0x48) >> 6;
    if (bVar1 == 3) {
      if ((1 << (param_1 & 0xff) & _DAT_50000510) == 0) {
        uVar3 = 0x20000;
      }
      else {
        uVar3 = 0x30000;
      }
    }
    else if (bVar1 == 1) {
      uVar3 = 0x20000;
    }
    else {
      uVar3 = 0x30000;
    }
    iVar2 = param_1 * 4;
    *(uint *)(iVar2 + 0x50000700) = *(uint *)(iVar2 + 0x50000700) & 0xfffcffff;
    *(uint *)(iVar2 + 0x50000700) = *(uint *)(iVar2 + 0x50000700) | uVar3;
  }
  return;
}


// ==== 00006c04  FUN_00006c04  size=90

void FUN_00006c04(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00006c64;
  bVar1 = *(byte *)(DAT_00006c60 + param_1 + 0x30);
  if (7 < (char)bVar1) {
    param_1 = param_1 * 4;
    *(uint *)(param_1 + 0x50000700) = *(uint *)(param_1 + 0x50000700) & 0xfffcffff;
    *(undefined4 *)(param_1 + 0x50000700) = *(undefined4 *)(param_1 + 0x50000700);
    return;
  }
  if (bVar1 < 8) {
    iVar3 = (char)bVar1 * 4;
    *(uint *)(iVar3 + 0x40006510) = *(uint *)(iVar3 + 0x40006510) & 0xfffffffe;
    *(int *)(iVar2 + 0x308) = 1 << (uint)bVar1;
    return;
  }
  return;
}


// ==== 00006c68  FUN_00006c68  size=104

void FUN_00006c68(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00006c04();
  iVar2 = DAT_00006cd0;
  bVar1 = *(byte *)(DAT_00006cd0 + param_1 + 0x30);
  uVar3 = (uint)bVar1;
  if (uVar3 < 8) {
    *(undefined4 *)(DAT_00006cd4 + ((char)bVar1 + 0x144) * 4) = 0;
    *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
    *(undefined4 *)(iVar2 + uVar3 * 4) = 0xffffffff;
    *(undefined1 *)(iVar2 + param_1 + 0x30) = 0xff;
    return;
  }
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
  *(undefined4 *)(iVar2 + uVar3 * 4) = 0xffffffff;
  *(undefined1 *)(iVar2 + uVar3 + 0x48) = 0xff;
  *(undefined1 *)(iVar2 + param_1 + 0x30) = 0xff;
  return;
}


// ==== 00006cd8  FUN_00006cd8  size=24

int FUN_00006cd8(int param_1)

{
  return (ushort)((*(char *)(param_1 + DAT_00006cf0 + 0x30) + 0x40) * 4) + 0x40006000;
}


// ==== 00006cf4  vector_22  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vector_22(void)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  bool bVar16;
  byte *pbVar11;
  
  piVar2 = DAT_00006e78;
  iVar7 = DAT_00006e74;
  uVar13 = 0;
  uVar5 = 1;
  piVar8 = DAT_00006e70;
  do {
    while ((*piVar8 != 1 || ((*(uint *)(iVar7 + 0x304) & uVar5) == 0))) {
      piVar8 = piVar8 + 1;
      uVar5 = uVar5 << 1;
      if (piVar8 == piVar2) goto LAB_00006d36;
    }
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
    uVar13 = uVar13 | uVar5;
    uVar5 = uVar5 << 1;
  } while (piVar8 != piVar2);
LAB_00006d36:
  if (*DAT_00006e7c == 1) {
    *DAT_00006e7c = 0;
    uVar13 = uVar13 | 0x80000000;
    uVar5 = _DAT_50000510;
  }
  else {
    uVar5 = 0;
  }
  iVar7 = DAT_00006e80;
  if ((uVar13 & 0xff) != 0) {
    uVar12 = 1;
    iVar9 = 0;
    do {
      uVar4 = uVar13 & uVar12;
      uVar12 = uVar12 << 1;
      if (uVar4 != 0) {
        pcVar6 = *(code **)(iVar7 + iVar9 * 4);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)((uint)(*(int *)(iVar9 * 4 + 0x40006510) << 0x13) >> 0x1b,
                    (uint)(*(int *)(iVar9 * 4 + 0x40006510) << 0xe) >> 0x1e);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 8);
  }
  pbVar3 = DAT_00006e84;
  if ((int)uVar13 < 0) {
    uVar12 = 0;
    uVar13 = 0xffffffff;
    do {
      cVar14 = '\0';
      pbVar11 = DAT_00006e88;
      do {
        pbVar10 = pbVar11 + 1;
        bVar1 = *pbVar11;
        if ((bVar1 != 0xff) && (uVar4 = bVar1 & 0xffffff3f, (int)((uVar13 >> uVar4) << 0x1f) < 0)) {
          bVar1 = bVar1 >> 6;
          pcVar6 = *(code **)(pbVar3 + (char)pbVar3[uVar4 - 0x24] * 4 + -0x54);
          if (pcVar6 == (code *)0x0) {
            if (bVar1 == 3) goto LAB_00006e22;
          }
          else {
            if (bVar1 == 3) {
LAB_00006e22:
              uVar12 = uVar12 | 1 << uVar4;
            }
            iVar7 = uVar4 * 4;
            uVar15 = (uint)(*(int *)(iVar7 + 0x50000700) << 0xe) >> 0x1e;
            if ((uVar5 & 1 << uVar4) == 0) {
              if (uVar15 == 3) {
                if (bVar1 == 3) {
                  uVar4 = 0x20000;
LAB_00006e30:
                  *(uint *)(iVar7 + 0x50000700) = *(uint *)(iVar7 + 0x50000700) & 0xfffcffff;
                  cVar14 = cVar14 + '\x01';
                  *(uint *)(iVar7 + 0x50000700) = *(uint *)(iVar7 + 0x50000700) | uVar4;
                }
LAB_00006e0e:
                if (pcVar6 != (code *)0x0) {
                  (*pcVar6)();
                }
              }
            }
            else if (uVar15 == 2) {
              if (bVar1 == 3) {
                uVar4 = 0x30000;
                goto LAB_00006e30;
              }
              goto LAB_00006e0e;
            }
          }
        }
        pbVar11 = pbVar10;
      } while (pbVar3 != pbVar10);
    } while ((cVar14 != '\0') &&
            (bVar16 = uVar5 != _DAT_50000510, uVar13 = uVar12, uVar5 = _DAT_50000510, bVar16));
  }
  return;
}


// ==== 00006e8c  FUN_00006e8c  size=16

undefined4 FUN_00006e8c(void)

{
  if (*DAT_00006e9c == '\0') {
    *DAT_00006e9c = '\x01';
    return 0;
  }
  return 0x85;
}


// ==== 00006ea0  FUN_00006ea0  size=94

undefined4 FUN_00006ea0(byte *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  puVar1 = DAT_00006f04;
  uVar4 = DAT_00006f00;
  bVar5 = 0;
  do {
    uVar3 = 1 << (uint)bVar5;
    FUN_000064f0(0);
    if ((uVar3 & uVar4) != 0) {
      uVar2 = *puVar1;
      if ((uVar3 & uVar2) == 0) {
        *param_1 = bVar5;
        *puVar1 = uVar3 | uVar2;
        FUN_00006500(0);
        return 0;
      }
    }
    FUN_00006500(0);
    uVar4 = uVar4 & ~uVar3;
    bVar5 = bVar5 + 1;
  } while (uVar4 != 0);
  return 4;
}


// ==== 00006f08  FUN_00006f08  size=48

undefined4 FUN_00006f08(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & 0xfffff) != 0) {
    *(uint *)(DAT_00006f38 + 0x508) = uVar1;
    FUN_000064f0(0);
    *DAT_00006f3c = *DAT_00006f3c & ~uVar1;
    FUN_00006500(0);
    return 0;
  }
  return 7;
}


// ==== 00006f40  FUN_00006f40  size=70

undefined4 FUN_00006f40(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0xe;
  }
  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & 0xfffff) == 0) {
    return 7;
  }
  if ((uVar1 & *DAT_00006f88) != 0) {
    *(int *)(param_1 * 8 + 0x4001f510) = param_2;
    *(int *)(param_1 * 8 + 0x4001f514) = param_3;
    return 0;
  }
  return 8;
}


// ==== 00006f8c  FUN_00006f8c  size=40

undefined4 FUN_00006f8c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & 0xfffff) == 0) {
    return 7;
  }
  if ((uVar1 & *DAT_00006fb4) != 0) {
    *(undefined4 *)(DAT_00006fb8 + (param_1 + 0x244) * 4) = param_2;
    return 0;
  }
  return 8;
}


// ==== 00006fbc  FUN_00006fbc  size=32

undefined4 FUN_00006fbc(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (((uVar1 & 0xfffff) != 0) && ((uVar1 & *DAT_00006fdc) == 0)) {
    return 8;
  }
  *(uint *)(DAT_00006fe0 + 0x504) = uVar1;
  return 0;
}


// ==== 00006fe4  FUN_00006fe4  size=32

undefined4 FUN_00006fe4(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (((uVar1 & 0xfffff) != 0) && ((uVar1 & *DAT_00007004) == 0)) {
    return 8;
  }
  *(uint *)(DAT_00007008 + 0x508) = uVar1;
  return 0;
}


// ==== 0000700c  FUN_0000700c  size=286

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000700c(int *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = DAT_0000712c;
  iVar4 = (uint)*(byte *)((int)param_1 + 5) * 0x20;
  if (*(char *)(DAT_0000712c + iVar4 + 0x18) != '\0') {
    return 8;
  }
  *(int *)(DAT_0000712c + iVar4) = param_3;
  iVar3 = 1 << *param_2;
  if (1 < param_2[0xc]) {
    _DAT_50000508 = 1 << *param_2;
    iVar3 = _DAT_5000050c;
  }
  _DAT_5000050c = iVar3;
  *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 1;
  uVar5 = (uint)param_2[1];
  if (uVar5 == 0xff) {
    bVar2 = param_2[2];
    uVar5 = 0xffffffff;
  }
  else {
    _DAT_5000050c = 1 << uVar5;
    *(undefined4 *)((uVar5 + 0x1c0) * 4 + 0x50000000) = 3;
    bVar2 = param_2[2];
  }
  uVar6 = (uint)bVar2;
  if (uVar6 == 0xff) {
    uVar6 = 0xffffffff;
  }
  else {
    *(undefined4 *)((uVar6 + 0x1c0) * 4 + 0x50000000) = 0;
  }
  bVar2 = param_2[3];
  if (bVar2 != 0xff) {
    _DAT_50000508 = 1 << (uint)bVar2;
    *(undefined4 *)((param_2[3] + 0x1c0) * 4 + 0x50000000) = 3;
    bVar2 = param_2[3];
  }
  *(byte *)(iVar1 + (uint)*(byte *)((int)param_1 + 5) * 0x20 + 0x1a) = bVar2;
  iVar3 = *param_1;
  *(uint *)(iVar3 + 0x508) = (uint)*param_2;
  *(uint *)(iVar3 + 0x50c) = uVar5;
  *(uint *)(iVar3 + 0x510) = uVar6;
  *(undefined4 *)(iVar3 + 0x524) = *(undefined4 *)(param_2 + 8);
  uVar5 = (uint)param_2[0xd];
  bVar2 = param_2[0xc];
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  if (bVar2 == 2) {
    uVar5 = uVar5 | 4;
  }
  else if (bVar2 == 3) {
    uVar5 = uVar5 | 6;
  }
  else if (bVar2 == 1) {
    uVar5 = uVar5 | 2;
  }
  *(uint *)(iVar3 + 0x554) = uVar5;
  *(uint *)(iVar3 + 0x5c0) = (uint)param_2[5];
  if (param_3 == 0) {
    *(undefined4 *)(iVar3 + 0x500) = 7;
  }
  else {
    *(undefined4 *)(iVar3 + 0x304) = 0x40;
    *(undefined4 *)(iVar3 + 0x500) = 7;
    FUN_00006810((int)(char)param_1[1],param_2[4],7,iVar3,param_4);
  }
  iVar4 = iVar4 + iVar1;
  *(undefined1 *)(iVar4 + 0x18) = 1;
  *(undefined1 *)(iVar4 + 0x19) = 0;
  return 0;
}


// ==== 00007130  FUN_00007130  size=298

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00007130(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  iVar1 = DAT_0000725c;
  iVar8 = (uint)*(byte *)((int)param_1 + 5) * 0x20;
  if (*(char *)(DAT_0000725c + iVar8 + 0x19) != '\0') {
    return 0x11;
  }
  iVar4 = *(int *)(DAT_0000725c + iVar8);
  if (iVar4 != 0) {
    bVar9 = (param_3 & 0x14) == 0;
    if (bVar9) {
      iVar4 = 1;
    }
    if (bVar9) {
      *(char *)(DAT_0000725c + iVar8 + 0x19) = (char)iVar4;
    }
  }
  iVar4 = iVar1 + iVar8;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar7 = param_2[3];
  *(byte *)(iVar4 + 0x1d) = *(byte *)(iVar4 + 0x1d) & 0xfc;
  *(uint *)(iVar4 + 8) = uVar2;
  *(uint *)(iVar4 + 0xc) = uVar3;
  *(uint *)(iVar4 + 0x10) = uVar5;
  *(uint *)(iVar4 + 0x14) = uVar7;
  if (*(byte *)(iVar4 + 0x1a) != 0xff) {
    _DAT_5000050c = 1 << (uint)*(byte *)(iVar4 + 0x1a);
  }
  uVar2 = *param_2;
  if (((uVar2 == 0) || ((uVar2 & 0xe0000000) == 0x20000000)) &&
     ((param_2[2] == 0 || ((param_2[2] & 0xe0000000) == 0x20000000)))) {
    iVar4 = *param_1;
    uVar3 = param_2[1];
    *(uint *)(iVar4 + 0x544) = uVar2;
    *(uint *)(iVar4 + 0x548) = (uint)(byte)uVar3;
    uVar2 = param_2[3];
    *(uint *)(iVar4 + 0x534) = param_2[2];
    *(uint *)(iVar4 + 0x538) = (uint)(byte)uVar2;
    *(undefined4 *)(iVar4 + 0x118) = 0;
    uVar2 = param_3 & 1;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    *(uint *)(iVar4 + 0x550) = uVar2;
    uVar2 = param_3 & 2;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    *(uint *)(iVar4 + 0x540) = uVar2;
    iVar6 = param_3 << 0x1c;
    bVar9 = -1 < iVar6;
    if (bVar9) {
      iVar6 = 1;
    }
    if (bVar9) {
      *(int *)(iVar4 + 0x10) = iVar6;
    }
    if (*(int *)(iVar1 + iVar8) == 0) {
      do {
      } while (*(int *)(iVar4 + 0x118) == 0);
      uVar2 = (uint)*(byte *)(iVar8 + iVar1 + 0x1a);
      if (uVar2 == 0xff) {
        param_3 = 0;
      }
      else {
        _DAT_50000508 = 1 << uVar2;
        param_3 = 0;
      }
    }
    else {
      param_3 = param_3 & 4;
      bVar9 = param_3 != 0;
      if (bVar9) {
        *(undefined4 *)(iVar4 + 0x308) = 0x40;
        param_3 = 0;
      }
      if (!bVar9) {
        *(undefined4 *)(iVar4 + 0x304) = 0x40;
      }
    }
    return param_3;
  }
  *(undefined1 *)(iVar8 + iVar1 + 0x19) = 0;
  return 0x10;
}


// ==== 00007260  FUN_00007260  size=32

void FUN_00007260(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  local_c = param_5;
  local_18 = param_2;
  local_14 = param_3;
  local_10 = param_4;
  FUN_00007130(param_1,&local_18,0);
  return;
}


// ==== 00007280  vector_19  size=62

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vector_19(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_000072c4;
  iVar1 = DAT_000072c0;
  if (*(int *)(DAT_000072c0 + 0x118) != 0) {
    *(undefined4 *)(DAT_000072c0 + 0x118) = 0;
    uVar3 = *(undefined4 *)(iVar1 + 0x118);
    if (*(byte *)((int)puVar2 + 0x1a) != 0xff) {
      uVar3 = 1;
      _DAT_50000508 = 1 << (uint)*(byte *)((int)puVar2 + 0x1a);
    }
    *(undefined1 *)((int)puVar2 + 0x19) = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
                    /* WARNING: Could not recover jumptable at 0x000072ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar2)(DAT_000072c8,uVar3);
    return;
  }
  return;
}


// ==== 000072cc  FUN_000072cc  size=30

void FUN_000072cc(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = param_2;
  local_10 = param_3;
  uStack_c = param_1;
  FUN_000176c0(0x4001,0,local_14);
  return;
}


// ==== 000072ec  FUN_000072ec  size=118

void FUN_000072ec(int param_1,int param_2)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  cVar1 = *(char *)(param_2 + 0x15);
  if (cVar1 == '\x02') {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      FUN_000072cc(0,0xf2,DAT_00007364);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x01') {
        return;
      }
      *(undefined4 *)(param_1 + 0x24) = 1;
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    local_18 = *(uint *)(param_1 + 0x53c) & 0xff;
    uStack_14 = *(uint *)(param_1 + 0x54c) & 0xff;
    local_1c = 1;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      FUN_000072cc(0,0xfa,DAT_00007364);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00007334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(local_1c,local_18,uStack_14);
  return;
}


// ==== 00007368  FUN_00007368  size=378

undefined4 FUN_00007368(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar4 = DAT_000074e4;
  bVar1 = *(byte *)(param_1 + 1);
  if (*(char *)(DAT_000074e4 + (uint)bVar1 * 0x18 + 0x14) != '\0') {
    return 8;
  }
  if (*(byte *)(param_2 + 4) < 4) {
    if (param_3 != 0) {
      iVar9 = *param_1;
      if (*param_2 == 0xff) {
        iVar12 = -1;
      }
      else {
        *(uint *)((*param_2 + 0x1c0) * 4 + 0x50000000) = (uint)*(byte *)((int)param_2 + 0x13) << 8;
        iVar12 = *param_2;
      }
      if (param_2[1] == 0xff) {
        iVar10 = -1;
      }
      else {
        *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0;
        iVar10 = param_2[1];
      }
      *(uint *)((param_2[3] + 0x1c0) * 4 + 0x50000000) = (uint)*(byte *)((int)param_2 + 0x12) << 2;
      *(undefined4 *)((param_2[2] + 0x1c0) * 4 + 0x50000000) = 0;
      iVar5 = param_2[2];
      iVar11 = param_2[3];
      *(int *)(iVar9 + 0x508) = iVar5;
      *(int *)(iVar9 + 0x510) = iVar10;
      *(int *)(iVar9 + 0x50c) = iVar12;
      *(int *)(iVar9 + 0x514) = iVar11;
      *(undefined4 *)(iVar9 + 0x534) = 0;
      *(undefined4 *)(iVar9 + 0x538) = 0;
      *(undefined4 *)(iVar9 + 0x544) = 0;
      *(undefined4 *)(iVar9 + 0x548) = 0;
      uVar6 = (uint)*(byte *)((int)param_2 + 0x11);
      cVar3 = (char)param_2[4];
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      if (cVar3 == '\x02') {
        uVar6 = uVar6 | 4;
      }
      else if (cVar3 == '\x03') {
        uVar6 = uVar6 | 6;
      }
      else if (cVar3 == '\x01') {
        uVar6 = uVar6 | 2;
      }
      *(uint *)(iVar9 + 0x554) = uVar6;
      *(uint *)(iVar9 + 0x55c) = (uint)*(byte *)(param_2 + 5);
      *(uint *)(iVar9 + 0x5c0) = (uint)*(byte *)((int)param_2 + 0x15);
      *(undefined4 *)(iVar9 + 0x104) = 0;
      uVar7 = *(undefined4 *)(iVar9 + 0x104);
      *(undefined4 *)(iVar9 + 0x128) = 0;
      uVar8 = *(undefined4 *)(iVar9 + 0x128);
      *(uint *)(iVar9 + 0x200) = *(uint *)(iVar9 + 0x200) | 4;
      *(undefined1 *)(iVar4 + (uint)*(byte *)(param_1 + 1) * 0x18 + 0x15) = 0;
      bVar2 = *(byte *)(param_1 + 1);
      *(undefined4 *)(iVar9 + 0x304) = 0x402;
      iVar12 = iVar4 + (uint)bVar2 * 0x18;
      *(int *)(iVar12 + 8) = param_3;
      FUN_00006810((int)*(char *)((int)param_1 + 5),*(undefined1 *)((int)param_2 + 0x16),iVar5,
                   iVar12,uVar8,uVar7);
      *(undefined1 *)(iVar4 + (uint)bVar1 * 0x18 + 0x14) = 1;
      *(undefined4 *)(iVar9 + 0x500) = 2;
      return 0;
    }
    uVar7 = 0xe;
  }
  else {
    uVar7 = 7;
  }
  return uVar7;
}


// ==== 000074e8  FUN_000074e8  size=54

undefined4
FUN_000074e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0x544) = param_2;
  *(undefined4 *)(iVar2 + 0x548) = param_3;
  iVar2 = DAT_00007520;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x534) = param_4;
  *(uint *)(iVar1 + 0x538) = (uint)param_5;
  *(undefined1 *)(iVar2 + (uint)*(byte *)(param_1 + 1) * 0x18 + 0x15) = 2;
  *(undefined4 *)(*param_1 + 0x28) = 1;
  return 0;
}


// ==== 00007524  vector_51  size=130

void vector_51(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = DAT_000075a8;
  if (*(int *)(DAT_000075a8 + 0x128) != 0) {
    *(undefined4 *)(DAT_000075a8 + 0x128) = 0;
    puVar2 = DAT_000075ac;
    if (*(char *)((int)DAT_000075ac + 0x15) == '\x01') {
      uVar3 = *DAT_000075ac;
      *(uint *)(iVar1 + 0x544) = DAT_000075ac[3];
      *(uint *)(iVar1 + 0x548) = uVar3 & 0xff;
      uVar3 = puVar2[1];
      *(uint *)(iVar1 + 0x534) = puVar2[4];
      *(uint *)(iVar1 + 0x538) = uVar3 & 0xff;
      *(undefined4 *)(iVar1 + 0x28) = 1;
      *(undefined1 *)((int)puVar2 + 0x15) = 2;
      FUN_000072ec(iVar1,puVar2);
    }
  }
  iVar1 = DAT_000075a8;
  if (*(int *)(DAT_000075a8 + 0x104) != 0) {
    *(undefined4 *)(DAT_000075a8 + 0x104) = 0;
    puVar2 = DAT_000075ac;
    if (*(char *)((int)DAT_000075ac + 0x15) == '\x02') {
      *(undefined1 *)((int)DAT_000075ac + 0x15) = 3;
      FUN_000072ec(iVar1,puVar2);
      return;
    }
  }
  return;
}


// ==== 000075b0  FUN_000075b0  size=834

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000075b0(int *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = DAT_00007644;
  bVar1 = *(byte *)(param_1 + 1);
  iVar5 = (uint)bVar1 * 0x28;
  iVar3 = DAT_00007644 + iVar5;
  if (*(char *)(iVar3 + 0x22) != '\0') {
    return 8;
  }
  *(int *)(DAT_00007644 + iVar5) = param_3;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 4) = param_4;
  *(undefined1 *)(iVar3 + 0x25) = 0;
  *(undefined1 *)(iVar3 + 0x24) = 0;
  *(undefined1 *)(iVar3 + 0x27) = *(undefined1 *)((int)param_2 + 0xe);
  if (*(char *)((int)param_2 + 0xd) != '\0') {
    *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60c;
    *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60c;
    _DAT_50000508 = 1 << (param_2[1] & 0xff);
    *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60d;
    *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60d;
    iVar3 = 4;
    do {
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = 0;
    do {
      uVar4 = param_2[1];
      iVar5 = 4;
      if ((int)((_DAT_50000510 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        if (iVar3 == 0) goto LAB_000075f0;
        goto LAB_0000784e;
      }
      _DAT_5000050c = 1 << (*param_2 & 0xff);
      do {
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      _DAT_50000508 = 1 << (*param_2 & 0xff);
      iVar5 = 4;
      do {
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 9);
    uVar4 = param_2[1];
LAB_0000784e:
    _DAT_5000050c = 1 << (uVar4 & 0xff);
    iVar3 = 4;
    do {
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    _DAT_50000508 = 1 << (param_2[1] & 0xff);
  }
LAB_000075f0:
  *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60c;
  *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60c;
  uVar4 = param_2[1];
  iVar3 = *param_1;
  *(uint *)(iVar3 + 0x508) = *param_2;
  *(uint *)(iVar3 + 0x50c) = uVar4;
  *(uint *)(iVar3 + 0x524) = param_2[2];
  if (param_3 != 0) {
    FUN_00006810((*param_1 << 0xc) >> 0x18,(char)param_2[3]);
  }
  *(undefined1 *)(iVar2 + (uint)bVar1 * 0x28 + 0x22) = 1;
  return 0;
}


// ==== 00007900  FUN_00007900  size=28

void FUN_00007900(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined1 *)(DAT_0000791c + (uint)*(byte *)(param_1 + 1) * 0x28 + 0x22) = 2;
  *(undefined4 *)(iVar1 + 0x500) = 6;
  return;
}


// ==== 00007920  FUN_00007920  size=378

undefined4
FUN_00007920(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_34;
  
  iVar1 = DAT_00007aa0;
  if ((param_3 & 0xe0000000) != 0x20000000) {
    return 0x10;
  }
  uVar7 = (uint)*(byte *)(param_1 + 1);
  iVar5 = *param_1;
  iVar6 = DAT_00007aa0 + uVar7 * 0x28;
  *(undefined4 *)(iVar5 + 0x308) = 0xffffffff;
  if (*(char *)(iVar6 + 0x24) != '\0') {
    *(undefined4 *)(iVar5 + 0x304) = *(undefined4 *)(iVar6 + 8);
    return 0x11;
  }
  *(undefined1 *)(iVar6 + 0x24) = 1;
  *(undefined4 *)(iVar5 + 0x588) = param_2;
  *(undefined4 *)(iVar5 + 0x104) = 0;
  local_34 = (uint)CONCAT11((char)param_4,(char)param_2) << 8;
  *(undefined4 *)(iVar5 + 0x124) = 0;
  *(undefined1 *)(iVar6 + 0x25) = 0;
  *(undefined4 *)(iVar5 + 0x550) = 0;
  *(int *)(iVar6 + 0xc) = local_34;
  *(uint *)(iVar6 + 0x10) = param_3;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x540) = 0;
  *(uint *)(iVar5 + 0x544) = param_3;
  *(undefined4 *)(iVar5 + 0x548) = param_4;
  uVar2 = DAT_00007a9c;
  if (param_5 == '\0') {
    *(undefined4 *)(iVar5 + 0x200) = 0x200;
    iVar3 = 0x104;
    *(undefined4 *)(iVar6 + 8) = 0x202;
  }
  else {
    *(undefined4 *)(iVar5 + 0x200) = 0x100;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0x148) = 0;
    iVar3 = 0x148;
  }
  *(undefined4 *)(iVar5 + 0x20) = 1;
  *(undefined4 *)(iVar5 + 8) = 1;
  if (*(int *)(iVar1 + uVar7 * 0x28) != 0) {
    *(undefined4 *)(iVar5 + 0x304) = *(undefined4 *)(uVar7 * 0x28 + iVar1 + 8);
    return 0;
  }
  do {
    do {
      if (*(int *)(iVar3 + iVar5) != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c4);
        *(uint *)(iVar5 + 0x4c4) = uVar4;
        *(undefined1 *)(iVar1 + uVar7 * 0x28 + 0x24) = 0;
        if (uVar4 == 0) {
          return 0;
        }
        if ((uVar4 & 1) == 0) {
          uVar2 = 3;
        }
        else {
          uVar2 = 0x8200;
        }
        if ((uVar4 & 2) != 0) {
          uVar2 = 0x8201;
        }
        if ((uVar4 & 4) == 0) {
          return uVar2;
        }
        return 0x8202;
      }
    } while (*(int *)(iVar5 + 0x124) == 0);
    *(undefined4 *)(iVar5 + 0x124) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 1;
    iVar3 = 0x104;
    *(undefined4 *)(iVar5 + 0x14) = 1;
  } while( true );
}


// ==== 00007aa4  FUN_00007aa4  size=336

undefined4 FUN_00007aa4(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_00007bf4;
  if ((param_3 & 0xe0000000) != 0x20000000) {
    return 0x10;
  }
  bVar1 = *(byte *)(param_1 + 1);
  param_1 = (undefined4 *)*param_1;
  iVar6 = (uint)bVar1 * 0x28;
  iVar5 = DAT_00007bf4 + iVar6;
  param_1[0xc2] = 0xffffffff;
  if (*(char *)(iVar5 + 0x24) == '\0') {
    *(undefined1 *)(iVar5 + 0x24) = 1;
    param_1[0x162] = param_2;
    param_1[0x41] = 0;
    param_1[0x49] = 0;
    param_1[0x154] = 0;
    param_1[0x150] = 0;
    param_1[0x14d] = param_3;
    param_1[0x14e] = param_4;
    param_1[0x80] = 0x1000;
    *(undefined1 *)(iVar5 + 0x25) = 0;
    *(undefined4 *)(iVar5 + 8) = 0x202;
    *(uint *)(iVar5 + 0xc) = (uint)CONCAT12((char)param_4,CONCAT11((char)param_2,1));
    *(uint *)(iVar5 + 0x10) = param_3;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    param_1[8] = 1;
    *param_1 = 1;
    if (*(int *)(iVar2 + iVar6) == 0) {
      while (param_1[0x41] == 0) {
        if (param_1[0x49] != 0) {
          param_1[0x49] = 0;
          param_1[8] = 1;
          param_1[5] = 1;
        }
      }
      uVar4 = param_1[0x131];
      param_1[0x131] = uVar4;
      *(undefined1 *)(iVar2 + (uint)bVar1 * 0x28 + 0x24) = 0;
      if (uVar4 == 0) {
        uVar3 = 0;
      }
      else {
        if ((uVar4 & 1) == 0) {
          uVar3 = 3;
        }
        else {
          uVar3 = 0x8200;
        }
        if ((uVar4 & 2) != 0) {
          uVar3 = 0x8201;
        }
        if ((uVar4 & 4) != 0) {
          uVar3 = 0x8202;
        }
      }
    }
    else {
      param_1[0xc1] = *(undefined4 *)(iVar5 + 8);
      uVar3 = 0;
    }
    return uVar3;
  }
  param_1[0xc1] = *(undefined4 *)(iVar5 + 8);
  return 0x11;
}


// ==== 00007bf8  vector_20  size=382

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vector_20(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 local_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar1 = DAT_00007d78;
  if ((_DAT_40004124 != 0) && (_DAT_40004124 = 0, _DAT_40004104 == 0)) {
    _DAT_40004308 = DAT_00007d78[2];
    DAT_00007d78[2] = 2;
    _DAT_40004304 = puVar1[2];
    _DAT_40004020 = 1;
    _DAT_40004014 = 1;
    return;
  }
  if (_DAT_40004104 == 0) {
    _DAT_40004148 = _DAT_40004104;
    if (*(char *)(DAT_00007d78 + 3) != '\0') {
      _DAT_40004200 = 0x200;
      DAT_00007d78[2] = 0x202;
      _DAT_40004308 = 0xffffffff;
      _DAT_40004304 = puVar1[2];
      _DAT_40004008 = 1;
      _DAT_40004020 = 1;
      return;
    }
    uStack_1c = DAT_00007d78[3];
    uStack_18 = DAT_00007d78[4];
    uStack_14 = DAT_00007d78[5];
    uVar3 = (uint)*(byte *)((int)DAT_00007d78 + 0x25);
    if (uVar3 == 0) {
      _DAT_40004200 = uVar3;
      DAT_00007d78[2] = 0;
      _DAT_40004308 = 0xffffffff;
    }
  }
  else {
    uStack_1c = DAT_00007d78[3];
    uStack_18 = DAT_00007d78[4];
    uStack_14 = DAT_00007d78[5];
    _DAT_40004104 = 0;
    uVar3 = (uint)*(byte *)((int)DAT_00007d78 + 0x25);
    if (*(char *)((int)DAT_00007d78 + 0x23) == '\0') {
      _DAT_4000415c = 0;
      _DAT_40004160 = _DAT_4000415c;
      if (uVar3 != 0) goto LAB_00007d06;
    }
    else {
      uVar2 = (undefined1)_DAT_4000454c;
      if (*(char *)(DAT_00007d78 + 3) == '\x01') {
        uStack_1c._0_3_ = CONCAT12((char)_DAT_4000453c,(undefined2)uStack_1c);
      }
      else {
        uStack_1c._0_3_ = CONCAT12(uVar2,(undefined2)uStack_1c);
        if (*(char *)(DAT_00007d78 + 3) == '\x02') {
          uVar2 = (char)_DAT_4000453c;
        }
      }
      uStack_1c = CONCAT13(uVar2,(undefined3)uStack_1c);
    }
    _DAT_40004160 = 0;
    _DAT_40004200 = 0;
    _DAT_4000415c = _DAT_40004160;
    DAT_00007d78[2] = 0;
    _DAT_40004308 = 0xffffffff;
  }
LAB_00007d06:
  if ((int)(_DAT_400044c4 << 0x1e) < 0) {
    local_20[0] = 1;
  }
  else {
    local_20[0] = (undefined1)(_DAT_400044c4 & 4);
    if ((_DAT_400044c4 & 4) != 0) {
      local_20[0] = 2;
    }
  }
  if (uVar3 == 0) {
    *(undefined1 *)(puVar1 + 9) = 0;
  }
  (*(code *)*puVar1)(local_20,puVar1[1]);
  return;
}


// ==== 00007dd0  FUN_00007dd0  size=196

undefined4 FUN_00007dd0(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_00007e94;
  bVar1 = *(byte *)(param_1 + 1);
  iVar5 = (uint)bVar1 * 0xc;
  iVar6 = DAT_00007e94 + iVar5;
  if (*(char *)(iVar6 + 8) != '\0') {
    return 8;
  }
  if (param_3 != 0) {
    *(int *)(DAT_00007e94 + iVar5) = param_3;
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_2 + 4);
    if (*(char *)((int)param_1 + 5) != '\0') {
      uVar4 = 0;
      do {
        *(undefined4 *)(*param_1 + uVar4 * 4 + 0x140) = 0;
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < *(byte *)((int)param_1 + 5));
    }
    FUN_00006810((*param_1 << 0xc) >> 0x18,param_2[3]);
    *(uint *)(*param_1 + 0x504) = param_2[1] & 3 | *(uint *)(*param_1 + 0x504) & 0xfffffffc;
    *(uint *)(*param_1 + 0x508) = param_2[2] & 3 | *(uint *)(*param_1 + 0x508) & 0xfffffffc;
    iVar5 = *param_1;
    bVar2 = *param_2;
    uVar4 = *(uint *)(iVar5 + 0x510);
    *(undefined1 *)(iVar3 + (uint)bVar1 * 0xc + 8) = 1;
    *(uint *)(iVar5 + 0x510) = bVar2 & 0xf | uVar4 & 0xfffffff0;
    return 0;
  }
  return 7;
}


// ==== 00007e98  FUN_00007e98  size=24

void FUN_00007e98(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00007eb0;
  *(undefined4 *)*param_1 = 1;
  *(undefined1 *)(iVar1 + (uint)*(byte *)(param_1 + 1) * 0xc + 8) = 2;
  return;
}


// ==== 00007eb4  FUN_00007eb4  size=8

void FUN_00007eb4(int *param_1)

{
  *(undefined4 *)(*param_1 + 0xc) = 1;
  return;
}


// ==== 00007ebc  FUN_00007ebc  size=46

void FUN_00007ebc(int *param_1,uint param_2)

{
  *(undefined4 *)(*param_1 + ((param_2 + 0x50) * 4 & 0xffff)) = 0;
  *(int *)(*param_1 + 0x304) = 0x10000 << (param_2 & 0xff);
  return;
}


// ==== 00007efc  vector_42  size=92

void vector_42(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  
  iVar3 = DAT_00007f0c;
  puVar2 = DAT_00007f08;
  puVar5 = DAT_00007f08 + 1;
  uVar6 = 0;
  piVar7 = (int *)(DAT_00007f0c + 0x140);
  do {
    iVar4 = uVar6 + 0x50;
    uVar1 = uVar6 & 0xff;
    uVar6 = uVar6 + 1;
    if ((*piVar7 != 0) && ((0x10000 << uVar1 & *(uint *)(iVar3 + 0x304)) != 0)) {
      *piVar7 = 0;
      (*(code *)*puVar2)(iVar4 * 4 & 0xffff,*puVar5,*piVar7);
    }
    piVar7 = piVar7 + 1;
  } while (uVar6 != 6);
  return;
}


// ==== 00007f10  vector_43  size=14

void vector_43(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  
  iVar2 = DAT_00007f24;
  puVar5 = (undefined4 *)(DAT_00007f20 + 0x10);
  puVar4 = (undefined4 *)(DAT_00007f20 + 0xc);
  uVar6 = 0;
  piVar7 = (int *)(DAT_00007f24 + 0x140);
  do {
    iVar3 = uVar6 + 0x50;
    uVar1 = uVar6 & 0xff;
    uVar6 = uVar6 + 1;
    if ((*piVar7 != 0) && ((0x10000 << uVar1 & *(uint *)(iVar2 + 0x304)) != 0)) {
      *piVar7 = 0;
      (*(code *)*puVar4)(iVar3 * 4 & 0xffff,*puVar5,*piVar7);
    }
    piVar7 = piVar7 + 1;
  } while (uVar6 != 6);
  return;
}


// ==== 00007ffc  FUN_00007ffc  size=188

int FUN_00007ffc(int *param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  char local_2c;
  undefined1 local_2b [3];
  int local_28;
  undefined1 local_24;
  undefined3 local_23;
  
  *DAT_000080b8 = param_3;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = FUN_000089e0(DAT_000080bc,*param_2,*(undefined2 *)(param_2 + 1));
    if ((iVar1 == 0) &&
       (iVar1 = FUN_000089e0(DAT_000080c0,param_2[2],*(undefined2 *)(param_2 + 3)), iVar1 == 0)) {
      cVar5 = (char)param_1[4];
      local_30 = *(undefined4 *)(DAT_000080c4 + 0x10);
      if (cVar5 != '\0') {
        cVar5 = '\x01';
      }
      iStack_34 = param_1[2];
      local_38 = param_1[3];
      bVar6 = *(char *)((int)param_1 + 0x11) != '\0';
      iStack_3c = *param_1;
      local_40 = param_1[1];
      uVar3 = *(undefined4 *)(DAT_000080c4 + 0x1c);
      if (bVar6) {
        uVar3 = 0xe;
      }
      uVar2 = (undefined1)uVar3;
      if (!bVar6) {
        uVar2 = 0;
      }
      local_2b._1_2_ = (undefined2)((uint)*(undefined4 *)(DAT_000080c4 + 0x14) >> 0x10);
      local_28 = param_1[5];
      _local_24 = CONCAT31((int3)((uint)*(undefined4 *)(DAT_000080c4 + 0x1c) >> 8),param_4);
      _local_2c = CONCAT31(CONCAT21(local_2b._1_2_,uVar2),cVar5);
      iVar1 = FUN_00008164(DAT_000080cc,&local_40,DAT_000080c8);
      if (iVar1 == 0) {
        iVar4 = *param_1;
        *DAT_000080d0 = 0;
        if (iVar4 != -1) {
          if ((char)local_23 == '\0') {
            FUN_000086b0(DAT_000080cc);
          }
          iVar1 = FUN_00008480(DAT_000080cc,DAT_000080d4,1);
        }
      }
    }
    return iVar1;
  }
  return 7;
}


// ==== 000080d8  FUN_000080d8  size=52

undefined4 FUN_000080d8(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar2 = DAT_0000810c;
  cVar1 = *DAT_0000810c;
  uVar5 = FUN_00008a30(DAT_00008110,param_1);
  uVar4 = DAT_00008118;
  uVar3 = DAT_00008114;
  if (cVar1 != '\0') {
    *pcVar2 = '\0';
    iVar6 = FUN_00008480(uVar4,uVar3,1);
    if (iVar6 != 0) {
      FUN_000072cc(iVar6,0xba,DAT_0000811c);
      return uVar5;
    }
  }
  return uVar5;
}


// ==== 00008120  FUN_00008120  size=54

int FUN_00008120(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00008a00(DAT_00008158,param_1);
  if (((iVar1 == 0) && (iVar2 = FUN_00008468(DAT_0000815c), iVar2 == 0)) &&
     (iVar2 = FUN_00008a30(DAT_00008158,DAT_00008160), iVar2 == 0)) {
    iVar1 = FUN_00008314(DAT_0000815c,DAT_00008160,1);
    return iVar1;
  }
  return iVar1;
}


// ==== 00008164  FUN_00008164  size=420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00008164(int *param_1,uint *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_00008308;
  iVar3 = (uint)*(byte *)(param_1 + 1) * 0x20;
  if (*(char *)(DAT_00008308 + iVar3 + 0x1b) != '\0') {
    return 8;
  }
  *(undefined1 *)(DAT_00008308 + iVar3 + 0x1c) = *(undefined1 *)((int)param_2 + 0x1d);
  _DAT_50000508 = 1 << (*param_2 & 0xff);
  *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 3;
  *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0;
  cVar1 = *(char *)(iVar2 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1c);
  *(uint *)(*param_1 + 0x524) = param_2[6];
  if (cVar1 == '\0') {
    *(uint *)(*param_1 + 0x56c) = (uint)(byte)(*(byte *)((int)param_2 + 0x15) | (byte)param_2[5]);
    uVar5 = param_2[1];
    iVar4 = *param_1;
    *(uint *)(iVar4 + 0x50c) = *param_2;
    *(uint *)(iVar4 + 0x514) = uVar5;
    if ((char)param_2[5] != '\x01') goto LAB_000081e8;
    *(undefined4 *)((param_2[2] + 0x1c0) * 4 + 0x50000000) = 0;
  }
  else {
    *(uint *)(*param_1 + 0x56c) = (uint)(byte)(*(byte *)((int)param_2 + 0x15) | (byte)param_2[5]);
    uVar5 = param_2[1];
    iVar4 = *param_1;
    *(uint *)(iVar4 + 0x50c) = *param_2;
    *(uint *)(iVar4 + 0x514) = uVar5;
    if ((char)param_2[5] != '\x01') goto LAB_000081e8;
    *(undefined4 *)((param_2[2] + 0x1c0) * 4 + 0x50000000) = 0;
  }
  _DAT_50000508 = 1 << (param_2[3] & 0xff);
  *(undefined4 *)((param_2[3] + 0x1c0) * 4 + 0x50000000) = 3;
  uVar5 = param_2[2];
  iVar4 = *param_1;
  *(uint *)(iVar4 + 0x508) = param_2[3];
  *(uint *)(iVar4 + 0x510) = uVar5;
LAB_000081e8:
  *(int *)(iVar2 + iVar3 + 4) = param_3;
  *(uint *)(iVar2 + iVar3) = param_2[4];
  if (param_3 != 0) {
    uVar5 = param_2[7];
    if (*(char *)(iVar2 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1c) == '\0') {
      *(undefined4 *)(*param_1 + 0x11c) = 0;
      *(undefined4 *)(*param_1 + 0x144) = 0;
      *(undefined4 *)(*param_1 + 0x304) = DAT_0000830c;
    }
    else {
      *(undefined4 *)(*param_1 + 0x110) = 0;
      *(undefined4 *)(*param_1 + 0x120) = 0;
      *(undefined4 *)(*param_1 + 0x124) = 0;
      *(undefined4 *)(*param_1 + 0x144) = 0;
      *(undefined4 *)(*param_1 + 0x304) = DAT_00008310;
    }
    FUN_00006810((*param_1 << 0xc) >> 0x18,(char)uVar5);
  }
  if (*(char *)(iVar2 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1c) == '\0') {
    *(undefined4 *)(*param_1 + 0x500) = 4;
  }
  else {
    *(undefined4 *)(*param_1 + 0x500) = 8;
  }
  iVar2 = iVar2 + iVar3;
  *(undefined1 *)(iVar2 + 0x1b) = 1;
  *(undefined1 *)(iVar2 + 0x17) = 0;
  *(undefined1 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 0x16) = 0;
  *(undefined1 *)(iVar2 + 0x1a) = 0;
  return 0;
}


// ==== 00008314  FUN_00008314  size=334

undefined4 FUN_00008314(int *param_1,uint param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = DAT_00008464;
  if ((*(char *)(DAT_00008464 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1c) != '\0') &&
     ((param_2 & 0xffff0000) != 0x20000000)) {
    return 0x10;
  }
  iVar7 = (uint)*(byte *)(param_1 + 1) * 0x20 + DAT_00008464;
  if (*(char *)(iVar7 + 0x16) != '\0') {
    return 0x11;
  }
  *(undefined1 *)(iVar7 + 0x16) = param_3;
  *(uint *)(iVar7 + 8) = param_2;
  *(undefined2 *)(iVar7 + 0x14) = 0;
  bVar1 = *(byte *)(param_1 + 1);
  iVar7 = iVar4 + (uint)bVar1 * 0x20;
  if (*(char *)(iVar7 + 0x1c) == '\0') {
    *(undefined4 *)(*param_1 + 0x11c) = 0;
    *(undefined4 *)(*param_1 + 8) = 1;
    iVar6 = *param_1;
    iVar9 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar6 + 0x11c) = 0;
    iVar8 = *(int *)(iVar7 + 4);
    bVar2 = *(byte *)(iVar9 + (uint)*(ushort *)(iVar7 + 0x14));
    *(short *)(iVar7 + 0x14) = *(short *)(iVar7 + 0x14) + 1;
    *(uint *)(iVar6 + 0x51c) = (uint)bVar2;
    if (iVar8 != 0) {
      return 0;
    }
    bVar2 = *(byte *)(iVar7 + 0x16);
    while (*(ushort *)(iVar7 + 0x14) < (ushort)bVar2) {
      iVar6 = *param_1;
      do {
        if (*(int *)(iVar6 + 0x11c) != 0) break;
      } while (*(short *)(iVar7 + 0x14) != 0x100);
      if (*(short *)(iVar7 + 0x14) != 0x100) {
        *(undefined4 *)(iVar6 + 0x11c) = 0;
        bVar3 = *(byte *)(iVar9 + (uint)*(ushort *)(iVar7 + 0x14));
        *(short *)(iVar7 + 0x14) = *(short *)(iVar7 + 0x14) + 1;
        *(uint *)(iVar6 + 0x51c) = (uint)bVar3;
      }
    }
    if (*(short *)(iVar7 + 0x14) != 0x100) {
      do {
      } while (*(int *)(*param_1 + 0x11c) == 0);
      *(undefined4 *)(*param_1 + 0xc) = 1;
      uVar5 = 0;
      goto LAB_00008454;
    }
  }
  else {
    uVar5 = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(*param_1 + 0x120) = 0;
    *(undefined4 *)(*param_1 + 0x158) = 0;
    iVar6 = *param_1;
    bVar2 = *(byte *)(iVar7 + 0x16);
    *(undefined4 *)(iVar6 + 0x544) = uVar5;
    *(uint *)(iVar6 + 0x548) = (uint)bVar2;
    *(undefined4 *)(*param_1 + 8) = 1;
    if (*(int *)(iVar7 + 4) != 0) {
      return 0;
    }
    do {
      iVar7 = *(int *)(*param_1 + 0x158);
      if (*(int *)(*param_1 + 0x120) != 0) {
        if (iVar7 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0xf;
        }
        goto LAB_00008454;
      }
    } while (iVar7 == 0);
  }
  uVar5 = 0xf;
LAB_00008454:
  *(undefined1 *)(iVar4 + (uint)bVar1 * 0x20 + 0x16) = 0;
  return uVar5;
}


// ==== 00008468  FUN_00008468  size=18

char FUN_00008468(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(DAT_0000847c + (uint)*(byte *)(param_1 + 4) * 0x20 + 0x16);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


// ==== 00008480  FUN_00008480  size=556

undefined4 FUN_00008480(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = DAT_000086ac;
  iVar2 = (uint)*(byte *)(param_1 + 1) * 0x20;
  iVar4 = DAT_000086ac + iVar2;
  if (*(char *)(iVar4 + 0x1c) == '\0') {
    if (*(int *)(iVar4 + 4) == 0) goto LAB_0000852c;
    *(undefined4 *)(*param_1 + 0x308) = 0x204;
    if (*(char *)(iVar1 + iVar2 + 0x17) == '\0') goto LAB_000084b0;
LAB_00008502:
    if (*(char *)(iVar1 + iVar2 + 0x18) != '\0') {
      if (*(char *)(iVar1 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1c) == '\0') {
        *(undefined4 *)(*param_1 + 0x304) = 0x204;
        return 0x11;
      }
      *(undefined4 *)(*param_1 + 0x304) = 0x210;
      return 0x11;
    }
LAB_00008590:
    *(uint *)(iVar2 + iVar1 + 0x10) = param_2;
    *(char *)(iVar2 + iVar1 + 0x18) = (char)param_3;
    iVar2 = (uint)*(byte *)(param_1 + 1) * 0x20;
    cVar3 = *(char *)(iVar1 + iVar2 + 0x1c);
    if (cVar3 != '\0') {
LAB_0000853a:
      *(undefined4 *)(*param_1 + 0x110) = 0;
      *(undefined4 *)(*param_1 + 0x144) = 0;
      iVar2 = *param_1;
      *(uint *)(iVar2 + 0x534) = param_2;
      *(undefined4 *)(iVar2 + 0x538) = param_3;
      if (cVar3 == '\0') {
        *(undefined4 *)*param_1 = 1;
      }
      else {
        *(uint *)(*param_1 + 0x200) = *(uint *)(*param_1 + 0x200) | 0x20;
      }
      iVar2 = *param_1;
      iVar4 = (uint)*(byte *)(param_1 + 1) * 0x20;
      if (*(int *)(iVar1 + iVar4 + 4) != 0) {
        *(undefined4 *)(iVar2 + 0x304) = 0x210;
        return 0;
      }
      while( true ) {
        iVar6 = *(int *)(iVar2 + 0x144);
        iVar5 = *(int *)(iVar2 + 0x124);
        if ((*(int *)(iVar2 + 0x110) != 0) || (iVar6 != 0)) break;
        if (iVar5 != 0) {
          *(undefined1 *)(iVar4 + iVar1 + 0x17) = 0;
          return 3;
        }
      }
      *(undefined1 *)(iVar4 + iVar1 + 0x17) = 0;
      if (iVar5 != 0) {
        return 3;
      }
      if (iVar6 == 0) {
        return 0;
      }
      return 0xf;
    }
  }
  else {
    if ((param_2 & 0xffff0000) != 0x20000000) {
      return 0x10;
    }
    if (*(int *)(iVar4 + 4) == 0) {
LAB_0000852c:
      if (*(char *)(iVar4 + 0x17) != '\0') {
        if (*(char *)(iVar4 + 0x18) != '\0') {
          return 0x11;
        }
        goto LAB_00008590;
      }
    }
    else {
      *(undefined4 *)(*param_1 + 0x308) = 0x210;
      if (*(char *)(iVar1 + iVar2 + 0x17) != '\0') goto LAB_00008502;
    }
LAB_000084b0:
    iVar2 = iVar2 + iVar1;
    cVar3 = '\0';
    *(char *)(iVar2 + 0x17) = (char)param_3;
    *(uint *)(iVar2 + 0xc) = param_2;
    *(undefined1 *)(iVar2 + 0x19) = 0;
    *(undefined1 *)(iVar2 + 0x18) = 0;
    iVar2 = (uint)*(byte *)(param_1 + 1) * 0x20;
    if (*(char *)(iVar1 + iVar2 + 0x1c) != '\0') goto LAB_0000853a;
    iVar4 = *param_1;
    if (*(char *)(iVar1 + iVar2 + 0x1a) != '\0') goto LAB_000084d2;
    *(undefined4 *)(iVar4 + 0x124) = 0;
    *(undefined4 *)(*param_1 + 0x108) = 0;
    *(undefined4 *)*param_1 = 1;
  }
  iVar4 = *param_1;
LAB_000084d2:
  iVar5 = iVar1 + iVar2;
  if (*(int *)(iVar5 + 4) != 0) {
    *(undefined4 *)(iVar4 + 0x304) = 0x204;
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x144) = 0;
  do {
    iVar4 = *param_1;
    while( true ) {
      iVar6 = *(int *)(iVar4 + 0x124);
      if (*(int *)(iVar4 + 0x108) != 0) break;
      if (*(int *)(iVar4 + 0x144) != 0) {
        if (iVar6 == 0) goto LAB_00008684;
        goto LAB_0000861e;
      }
      if (iVar6 != 0) goto LAB_0000861e;
    }
    if (iVar6 != 0) {
LAB_0000861e:
      *(undefined1 *)(iVar2 + iVar1 + 0x17) = 0;
      return 3;
    }
    if (*(int *)(iVar4 + 0x144) != 0) {
LAB_00008684:
      *(undefined1 *)(iVar2 + iVar1 + 0x17) = 0;
      return 0xf;
    }
    if (*(char *)(iVar5 + 0x17) == '\0') {
      *(undefined4 *)(iVar4 + 0x108) = 0;
      goto LAB_0000866c;
    }
    *(undefined4 *)(iVar4 + 0x108) = 0;
    *(char *)(*(int *)(iVar5 + 0xc) + (uint)*(byte *)(iVar5 + 0x19)) =
         (char)*(undefined4 *)(iVar4 + 0x518);
    *(char *)(iVar5 + 0x19) = *(char *)(iVar5 + 0x19) + '\x01';
    if (*(byte *)(iVar5 + 0x17) <= *(byte *)(iVar5 + 0x19)) {
LAB_0000866c:
      *(undefined1 *)(iVar2 + iVar1 + 0x17) = 0;
      if (*(char *)(iVar2 + iVar1 + 0x1a) == '\0') {
        *(undefined4 *)(*param_1 + 4) = 1;
      }
      else {
        *(undefined4 *)*param_1 = 1;
      }
      return 0;
    }
  } while( true );
}


// ==== 000086b0  FUN_000086b0  size=72

void FUN_000086b0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_000086f8;
  iVar2 = DAT_000086f8 + (uint)*(byte *)(param_1 + 1) * 0x20;
  if ((*(char *)(iVar2 + 0x1c) == '\0') && (*(char *)(iVar2 + 0x1a) == '\0')) {
    *(undefined4 *)(*param_1 + 0x124) = 0;
    *(undefined4 *)(*param_1 + 0x108) = 0;
    *(undefined4 *)*param_1 = 1;
    *(undefined1 *)(iVar1 + (uint)*(byte *)(param_1 + 1) * 0x20 + 0x1a) = 1;
    return;
  }
  return;
}


// ==== 000086fc  vector_18  size=728

uint vector_18(uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  code *pcVar7;
  undefined1 local_28 [4];
  undefined4 local_24;
  byte local_20;
  undefined4 local_1c;
  
  puVar3 = DAT_000089a8;
  puVar2 = DAT_000089a4;
  if (*(char *)(DAT_000089a4 + 7) == '\0') {
    if (((int)(DAT_000089a8[0xc1] << 0x16) < 0) && (DAT_000089a8[0x49] != 0)) {
      DAT_000089a8[0x49] = 0;
      cVar6 = *(char *)((int)puVar2 + 0x1a);
      puVar3[0xc2] = 0x204;
      if (cVar6 == '\0') {
        puVar3[1] = 1;
      }
      local_28[0] = 2;
      local_1c = DAT_000089a8[0x120];
      DAT_000089a8[0x120] = local_1c;
      local_20 = *(undefined1 *)((int)puVar2 + 0x17);
      local_24 = puVar2[3];
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *(undefined1 *)(puVar2 + 6) = 0;
      param_1 = (*(code *)puVar2[1])(local_28,*puVar2);
    }
    else if (((int)(DAT_000089a8[0xc1] << 0x1d) < 0) && (DAT_000089a8[0x42] != 0)) {
      if (*(char *)((int)DAT_000089a4 + 0x17) == '\0') {
        DAT_000089a8[0x42] = 0;
        cVar6 = '\0';
      }
      else {
        DAT_000089a8[0x42] = 0;
        *(char *)(puVar2[3] + (uint)*(byte *)((int)puVar2 + 0x19)) = (char)puVar3[0x146];
        cVar6 = *(char *)((int)puVar2 + 0x17);
        *(char *)((int)puVar2 + 0x19) = *(char *)((int)puVar2 + 0x19) + '\x01';
      }
      if (cVar6 == *(char *)((int)puVar2 + 0x19)) {
        uVar5 = *puVar2;
        if (*(char *)(puVar2 + 6) == '\0') {
          if (*(char *)((int)puVar2 + 0x1a) == '\0') {
            *(undefined4 *)(DAT_000089dc + 4) = 1;
          }
          local_24 = puVar2[3];
          pcVar7 = (code *)puVar2[1];
          *(undefined4 *)(DAT_000089dc + 0x308) = 0x204;
          local_20 = *(undefined1 *)((int)puVar2 + 0x19);
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          local_28[0] = 1;
          param_1 = (*pcVar7)(local_28,uVar5);
        }
        else {
          local_24 = puVar2[3];
          local_20 = *(undefined1 *)((int)puVar2 + 0x19);
          *(char *)((int)puVar2 + 0x17) = *(char *)(puVar2 + 6);
          puVar2[3] = puVar2[4];
          *(undefined1 *)(puVar2 + 6) = 0;
          *(undefined1 *)((int)puVar2 + 0x19) = 0;
          local_28[0] = 1;
          param_1 = (*(code *)puVar2[1])(local_28);
        }
      }
    }
    puVar3 = DAT_000089a8;
    if (DAT_000089a8[0x47] != 0) {
      local_20 = *(byte *)((int)puVar2 + 0x16);
      if (*(ushort *)(puVar2 + 5) < (ushort)local_20) {
        DAT_000089a8[0x47] = 0;
        param_1 = puVar2[2];
        bVar1 = *(byte *)(param_1 + *(ushort *)(puVar2 + 5));
        *(short *)(puVar2 + 5) = *(short *)(puVar2 + 5) + 1;
        puVar3[0x147] = (uint)bVar1;
      }
      else {
        DAT_000089a8[0x47] = 0;
        if (local_20 != 0) {
          local_24 = puVar2[2];
          local_28[0] = 0;
          *(undefined1 *)((int)puVar2 + 0x16) = 0;
          param_1 = (*(code *)puVar2[1])(local_28,*puVar2);
        }
      }
    }
    puVar3 = DAT_000089a8;
    if (DAT_000089a8[0x51] != 0) {
      DAT_000089a8[0x51] = 0;
      if (*(char *)((int)puVar2 + 0x1a) != '\0') {
        *puVar3 = 1;
      }
      if (*(char *)((int)puVar2 + 0x17) != '\0') {
        local_20 = *(undefined1 *)((int)puVar2 + 0x19);
        local_24 = puVar2[3];
        *(undefined1 *)((int)puVar2 + 0x17) = 0;
        local_28[0] = 1;
        param_1 = (*(code *)puVar2[1])(local_28,*puVar2);
      }
    }
  }
  else {
    if (DAT_000089a8[0x49] == 0) {
      if (DAT_000089a8[0x44] != 0) {
        DAT_000089a8[0x44] = 0;
        local_20 = *(byte *)((int)puVar2 + 0x17);
        param_1 = (uint)local_20;
        if (param_1 == (puVar3[0x14f] & 0xff)) {
          local_24 = puVar2[3];
          pcVar7 = (code *)puVar2[1];
          if (*(char *)(puVar2 + 6) == '\0') {
            *(undefined1 *)((int)puVar2 + 0x17) = 0;
            local_28[0] = 1;
            param_1 = (*pcVar7)(local_28,*puVar2);
          }
          else {
            uVar4 = puVar3[0x80];
            *(char *)((int)puVar2 + 0x17) = *(char *)(puVar2 + 6);
            *(undefined1 *)(puVar2 + 6) = 0;
            puVar3[0x80] = uVar4 & 0xffffffdf;
            puVar2[3] = puVar2[4];
            local_28[0] = 1;
            param_1 = (*pcVar7)(local_28);
          }
        }
      }
    }
    else {
      DAT_000089a8[0x49] = 0;
      local_28[0] = 2;
      local_1c = puVar3[0x120];
      puVar3[0x120] = local_1c;
      local_24 = puVar2[3];
      local_20 = (byte)puVar3[0x14f];
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *(undefined1 *)(puVar2 + 6) = 0;
      param_1 = (*(code *)puVar2[1])(local_28,*puVar2);
    }
    puVar3 = DAT_000089a8;
    if (DAT_000089a8[0x51] != 0) {
      DAT_000089a8[0x51] = 0;
      param_1 = puVar3[0x51];
      if (*(char *)((int)puVar2 + 0x17) != '\0') {
        local_24 = puVar2[3];
        local_20 = (byte)puVar3[0x14f];
        local_28[0] = 1;
        *(undefined1 *)((int)puVar2 + 0x17) = 0;
        param_1 = (*(code *)puVar2[1])(local_28,*puVar2);
      }
    }
    puVar3 = DAT_000089a8;
    if (DAT_000089a8[0x48] != 0) {
      DAT_000089a8[0x48] = 0;
      param_1 = puVar3[0x48];
      if (*(char *)((int)puVar2 + 0x16) != '\0') {
        local_24 = puVar2[2];
        local_20 = (byte)puVar3[0x153];
        local_28[0] = 0;
        *(undefined1 *)((int)puVar2 + 0x16) = 0;
        uVar4 = (*(code *)puVar2[1])(local_28,*puVar2);
        return uVar4;
      }
    }
  }
  return param_1;
}


// ==== 000089e0  FUN_000089e0  size=30

undefined4 FUN_000089e0(int *param_1,int param_2,uint param_3)

{
  if (param_2 == 0) {
    return 0xe;
  }
  if (param_3 != 0) {
    if ((param_3 & param_3 - 1) == 0) {
      param_1[2] = 0;
      *param_1 = param_2;
      *(short *)(param_1 + 1) = (short)(param_3 - 1);
      param_1[3] = 0;
      return 0;
    }
  }
  return 9;
}


// ==== 00008a00  FUN_00008a00  size=46

undefined4 FUN_00008a00(int *param_1,undefined1 param_2)

{
  if ((uint)(param_1[3] - param_1[2]) <= (uint)*(ushort *)(param_1 + 1)) {
    *(undefined1 *)(*param_1 + ((uint)*(ushort *)(param_1 + 1) & param_1[3])) = param_2;
    param_1[3] = param_1[3] + 1;
    return 0;
  }
  return 4;
}


// ==== 00008a30  FUN_00008a30  size=42

undefined4 FUN_00008a30(int *param_1,undefined1 *param_2)

{
  if (param_1[2] != param_1[3]) {
    *param_2 = *(undefined1 *)(*param_1 + ((uint)*(ushort *)(param_1 + 1) & param_1[2]));
    param_1[2] = param_1[2] + 1;
    return 0;
  }
  return 5;
}


// ==== 00008a5c  FUN_00008a5c  size=26

int FUN_00008a5c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (0 < param_3) {
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 1;
      FUN_00008120(*puVar2);
      puVar2 = puVar1;
    } while (param_2 + param_3 != puVar1);
  }
  return param_3;
}


// ==== 00008a78  FUN_00008a78  size=18

undefined4 FUN_00008a78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  do {
    iVar1 = FUN_000080d8(param_2);
  } while (iVar1 == 5);
  return 1;
}


// ==== 00008a8c  vector_29  size=82

void vector_29(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = DAT_00008ae4;
  piVar1 = DAT_00008ae0;
  if ((*DAT_00008ae0 == 0) || (-1 < *(int *)(DAT_00008ae4 + 0x308) << 0x1f)) {
    return;
  }
  *DAT_00008ae0 = 0;
  iVar2 = DAT_00008ae8;
  iVar4 = FUN_00008a00(DAT_00008ae8 + 4,*(uint *)(iVar4 + 0x508) & 0xff,iVar4,*piVar1);
  puVar3 = DAT_00008aec;
  if (((uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) <= (uint)*(ushort *)(iVar2 + 8)) &&
     (iVar4 != 4)) {
    return;
  }
  *(undefined4 *)(DAT_00008ae4 + 0x308) = 1;
  *puVar3 = 1;
  return;
}


// ==== 00008af0  FUN_00008af0  size=48

void FUN_00008af0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00008b20;
  *(undefined4 *)(DAT_00008b20 + 0x504) = 2;
  iVar2 = DAT_00008b20;
  do {
  } while (*(int *)(iVar1 + 0x400) == 0);
  *(undefined4 *)(iVar1 + 0x508) = param_1;
  iVar1 = DAT_00008b20;
  do {
  } while (*(int *)(iVar2 + 0x400) == 0);
  *(undefined4 *)(iVar2 + 0x504) = 0;
  do {
  } while (*(int *)(iVar1 + 0x400) == 0);
  return;
}


// ==== 00008b24  FUN_00008b24  size=64

void FUN_00008b24(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_00008b64;
  iVar3 = (param_1 & 3) << 3;
  uVar4 = *(uint *)(param_1 & 0xfffffffc);
  *(undefined4 *)(DAT_00008b64 + 0x504) = 1;
  iVar2 = DAT_00008b64;
  do {
  } while (*(int *)(iVar1 + 0x400) == 0);
  *(uint *)(param_1 & 0xfffffffc) = (param_2 << iVar3) + (uVar4 & ~(0xff << iVar3));
  do {
  } while (*(int *)(iVar2 + 0x400) == 0);
  *(undefined4 *)(iVar2 + 0x504) = 0;
  return;
}


// ==== 00008b68  FUN_00008b68  size=28

void FUN_00008b68(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_3 != 0) {
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      FUN_00008b24(puVar1 + (param_1 - (int)param_2),*puVar1);
      puVar1 = puVar2;
    } while (puVar2 != param_2 + param_3);
    return;
  }
  return;
}


// ==== 00008b84  FUN_00008b84  size=70

void FUN_00008b84(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00008bcc;
  *(undefined4 *)(DAT_00008bcc + 0x504) = 1;
  iVar2 = DAT_00008bcc;
  do {
  } while (*(int *)(iVar1 + 0x400) == 0);
  if (param_3 != 0) {
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      *(undefined4 *)((param_1 - (int)param_2) + (int)puVar3) = *puVar3;
      do {
      } while (*(int *)(iVar2 + 0x400) == 0);
      puVar3 = puVar4;
    } while (puVar4 != param_2 + param_3);
  }
  iVar1 = DAT_00008bcc;
  *(undefined4 *)(DAT_00008bcc + 0x504) = 0;
  do {
  } while (*(int *)(iVar1 + 0x400) == 0);
  return;
}


// ==== 00008bd0  vector_03  size=38

void vector_03(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_lr;
  
  if ((unaff_lr & 4) == 0) {
    uVar2 = getMainStackPointer();
    if ((DAT_00008bfc < uVar2) || (uVar2 <= DAT_00008c00)) {
      uVar2 = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00008bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00008bf8)(uVar2);
    return;
  }
  uVar1 = getProcessStackPointer();
                    /* WARNING: Could not recover jumptable at 0x00008bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00008bf8)(uVar1);
  return;
}


// ==== 00008c04  FUN_00008c04  size=18

void FUN_00008c04(void)

{
  int iVar1;
  
  iVar1 = FUN_0000912c(DAT_00008c18);
  *(int *)(DAT_00008c1c + 4) = iVar1;
  *(undefined1 *)(iVar1 + 1) = 2;
  return;
}


// ==== 00008c30  FUN_00008c30  size=58

void FUN_00008c30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = DAT_00008c6c;
  if (param_1 == 0) {
    FUN_00008c04();
    return;
  }
  bVar1 = *(byte *)(*DAT_00008c6c + 2);
  if (*(byte *)(param_1 + 2) <= bVar1) {
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000090dc(DAT_00008c70,param_1,bVar1,param_4);
    return;
  }
  FUN_00009154(*DAT_00008c6c);
  *(undefined1 *)(*piVar2 + 1) = 1;
  piVar2[1] = param_1;
  *(undefined1 *)(param_1 + 1) = 2;
  return;
}


// ==== 00008c74  FUN_00008c74  size=48

void FUN_00008c74(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00008ca4;
  if (param_1 != 0) {
    iVar2 = *DAT_00008ca4;
    if (param_1 != 0xffff) {
      FUN_00009168(iVar2,param_1,0xffff,iVar2,param_4);
      iVar2 = *piVar1;
    }
    *(undefined1 *)(iVar2 + 1) = param_2;
    iVar2 = FUN_0000912c(DAT_00008ca8);
    piVar1[1] = iVar2;
    *(undefined1 *)(iVar2 + 1) = 2;
    return;
  }
  return;
}


// ==== 00008cac  FUN_00008cac  size=10

uint FUN_00008cac(void)

{
  uint uVar1;
  
  uVar1 = *DAT_00008cb8;
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 3);
  }
  return uVar1;
}


// ==== 00008cbc  FUN_00008cbc  size=110

undefined4 FUN_00008cbc(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00008d2c;
  uVar1 = (undefined1)param_2;
  if (param_1 == 0) {
    *(undefined1 *)(*DAT_00008d2c + 2) = uVar1;
    *(undefined1 *)(*piVar2 + 0x24) = uVar1;
  }
  else {
    if ((*DAT_00008d34 < param_1) ||
       (iVar5 = *(int *)(DAT_00008d38 + (param_1 - 1) * 4), iVar5 == 0)) {
      return 0xff;
    }
    *(undefined1 *)(iVar5 + 2) = uVar1;
    iVar4 = *piVar2;
    *(undefined1 *)(iVar5 + 0x24) = uVar1;
    if (iVar5 != iVar4) {
      FUN_00009270(iVar5);
      if (*(char *)(iVar5 + 1) != '\x01') {
        return 0;
      }
      FUN_0000912c(DAT_00008d30);
      FUN_00008c30();
      return 0;
    }
  }
  uVar3 = (uint)*(byte *)(*(int *)(DAT_00008d30 + 4) + 2);
  if (uVar3 <= param_2) {
    return 0;
  }
  FUN_000090dc(DAT_00008d30,*piVar2,param_3,uVar3,param_4);
  *(undefined1 *)(*piVar2 + 1) = 1;
  FUN_00008c04();
  return 0;
}


// ==== 00008d3c  FUN_00008d3c  size=164

uint FUN_00008d3c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 & 0xff) == 0) {
    param_2 = param_2 + 1;
  }
  puVar1 = (undefined2 *)FUN_00009668(DAT_00008de0);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 0x16) = param_3;
    *(undefined4 *)(puVar1 + 0xe) = param_4;
    puVar1[0x13] = (short)(param_2 >> 8);
    *(char *)(puVar1 + 1) = (char)param_2;
    *(char *)(puVar1 + 0x12) = (char)param_2;
    *puVar1 = 0x100;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined1 *)((int)puVar1 + 0x25) = 0;
    if ((param_2 << 8) >> 0x10 == 0) {
      uVar2 = FUN_00009668(DAT_00008dec);
      *(undefined4 *)(puVar1 + 0x16) = uVar2;
    }
    FUN_00009348(puVar1,param_1);
    if (*DAT_00008de4 != 0) {
      if (*DAT_00008de8 == 0) {
        uVar4 = 1;
        uVar5 = 0;
        uVar6 = uVar4;
      }
      else {
        piVar3 = DAT_00008de8;
        uVar6 = 1;
        do {
          uVar5 = uVar6;
          uVar6 = uVar5 + 1;
          if (*DAT_00008de4 + 1 == uVar6) {
            return 0;
          }
          piVar3 = piVar3 + 1;
        } while (*piVar3 != 0);
        uVar4 = uVar6 & 0xff;
      }
      DAT_00008de8[uVar5] = (int)puVar1;
      *(char *)((int)puVar1 + 3) = (char)uVar4;
      FUN_00008c30(puVar1);
      return uVar6;
    }
  }
  return 0;
}


// ==== 00008df0  FUN_00008df0  size=362

undefined4 FUN_00008df0(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = DAT_00008f70;
  piVar1 = DAT_00008f5c;
  if ((param_1 != 0) && (*(byte *)(*DAT_00008f5c + 3) != param_1)) {
    if (param_1 <= *DAT_00008f60) {
      iVar8 = *(int *)(DAT_00008f70 + (param_1 - 1) * 4);
      if (iVar8 != 0) {
        FUN_00009244(iVar8);
        FUN_000092b0(iVar8);
        iVar4 = DAT_00008f6c;
        iVar5 = *(int *)(iVar8 + 0x20);
        while (iVar6 = iVar5, iVar5 != 0) {
          while (*(int *)(iVar6 + 4) == 0) {
            iVar5 = *(int *)(iVar6 + 0xc);
            *(undefined2 *)(iVar6 + 2) = 0;
            *(undefined4 *)(iVar6 + 8) = 0;
            *(undefined4 *)(iVar6 + 0xc) = 0;
            iVar6 = iVar5;
            if (iVar5 == 0) goto LAB_00008e74;
          }
          iVar2 = FUN_0000912c(iVar6);
          FUN_000093ec(iVar2,0);
          FUN_000092b0(iVar2);
          *(undefined1 *)(iVar2 + 1) = 1;
          FUN_000090dc(iVar4,iVar2);
          *(int *)(iVar6 + 8) = iVar2;
          *(undefined2 *)(iVar6 + 2) = 1;
          iVar5 = *(int *)(iVar6 + 0xc);
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + 0x20);
          *(int *)(iVar2 + 0x20) = iVar6;
        }
LAB_00008e74:
        *(undefined4 *)(iVar7 + (param_1 - 1) * 4) = 0;
        FUN_00009684(DAT_00008f64,*(undefined4 *)(iVar8 + 0x2c));
        *(undefined4 *)(iVar8 + 0x2c) = 0;
        FUN_00009684(DAT_00008f68,iVar8);
        iVar7 = DAT_00008f6c;
        if (*(byte *)(*piVar1 + 2) < *(byte *)(*(int *)(DAT_00008f6c + 4) + 2)) {
          *(undefined1 *)(*piVar1 + 1) = 1;
          FUN_000090dc(iVar7,*piVar1);
          FUN_00008c04();
          return 0;
        }
        return 0;
      }
    }
    return 0xff;
  }
  *(undefined1 *)(*DAT_00008f5c + 1) = 0;
  iVar7 = *piVar1;
  uVar3 = FUN_000185ca();
  *(undefined4 *)(iVar7 + 0x28) = uVar3;
  FUN_000095ec();
  iVar7 = DAT_00008f6c;
  iVar5 = *piVar1;
  iVar8 = *(int *)(iVar5 + 0x20);
  if (iVar8 != 0) {
    do {
      while (*(int *)(iVar8 + 4) == 0) {
        iVar5 = *(int *)(iVar8 + 0xc);
        *(undefined2 *)(iVar8 + 2) = 0;
        *(undefined4 *)(iVar8 + 8) = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        iVar8 = iVar5;
        if (iVar5 == 0) goto LAB_00008ef4;
      }
      iVar5 = FUN_0000912c(iVar8);
      FUN_000093ec(iVar5,0);
      FUN_000092b0(iVar5);
      *(undefined1 *)(iVar5 + 1) = 1;
      FUN_000090dc(iVar7,iVar5);
      *(int *)(iVar8 + 8) = iVar5;
      *(undefined2 *)(iVar8 + 2) = 1;
      iVar4 = *(int *)(iVar8 + 0xc);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0x20);
      *(int *)(iVar5 + 0x20) = iVar8;
      iVar8 = iVar4;
    } while (iVar4 != 0);
LAB_00008ef4:
    iVar5 = *piVar1;
  }
  uVar3 = DAT_00008f64;
  *(undefined4 *)(DAT_00008f70 + (*(byte *)(iVar5 + 3) - 1) * 4) = 0;
  FUN_00009684(uVar3,*(undefined4 *)(iVar5 + 0x2c));
  uVar3 = DAT_00008f68;
  *(undefined4 *)(*piVar1 + 0x2c) = 0;
  FUN_00009684(uVar3);
  *piVar1 = 0;
  FUN_00008c04();
  return 0;
}


// ==== 00008f74  FUN_00008f74  size=166

void FUN_00008f74(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 in_r3;
  uint uVar8;
  
  uVar1 = *DAT_0000900c;
  if (uVar1 != 0) {
    uVar8 = 0;
    puVar7 = DAT_00009010;
    do {
      uVar8 = uVar8 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar8 != uVar1);
  }
  puVar7 = DAT_0000901c;
  FUN_00009610(DAT_00009018,*DAT_00009014,0x34,DAT_00009014,in_r3);
  FUN_00009610(DAT_00009028,*DAT_00009024,*DAT_00009020 | 0x80000000);
  FUN_00009610(*DAT_0000902c,*DAT_00009030,8);
  uVar2 = DAT_00009028;
  *puVar7 = DAT_00009034;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[8] = 0;
  puVar7[9] = 0;
  uVar6 = FUN_00009668(uVar2);
  uVar2 = DAT_00009038;
  puVar7[0xb] = uVar6;
  FUN_00009348(puVar7,uVar2);
  puVar3 = DAT_00009040;
  *DAT_0000903c = (int)puVar7;
  *(undefined1 *)((int)puVar7 + 1) = 2;
  puVar5 = DAT_00009048;
  puVar4 = DAT_00009044;
  *(undefined1 *)((int)DAT_00009044 + 3) = *puVar3;
  *puVar4 = 0;
  puVar3 = DAT_0000904c;
  *(undefined2 *)(puVar5 + 0x14) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *(undefined4 *)(puVar5 + 0x10) = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *puVar3 = 4;
  *puVar5 = 4;
  puVar7 = DAT_00009a90;
  *(short *)((int)DAT_00009a90 + 6) = (short)*DAT_00009a8c;
  *puVar7 = 0;
  return;
}


// ==== 00009050  FUN_00009050  size=122

void FUN_00009050(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = DAT_000090cc;
  *DAT_000090cc = *DAT_000090cc | 0xff0000;
  uVar3 = 8 - LZCOUNT(~((*puVar1 & 0xff0000) << 8));
  uVar2 = (uint)(*DAT_000090d0 << 0x15) >> 0x1d;
  if (uVar3 <= uVar2) {
    uVar3 = uVar2 + 1;
  }
  *DAT_000090d4 = -0x1000001 << (uVar3 & 0xff) & 0xff000000U | *DAT_000090d4 & 0xffffff;
  uVar2 = FUN_00009568();
  puVar1 = DAT_000090d8;
  *DAT_000090d8 = uVar2;
  if (-1 < (int)uVar2) {
    *(undefined1 *)(uVar2 + 0xe000e400) = 0xff;
    *(int *)(&DAT_e000e100 + (*puVar1 >> 5) * 4) = 1 << (*puVar1 & 0x1f);
  }
  return;
}


// ==== 000090dc  FUN_000090dc  size=78

void FUN_000090dc(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar4 = *(char **)(param_1 + 4);
  if (pcVar4 == (char *)0x0) {
LAB_00009100:
    *(undefined4 *)(param_2 + 4) = 0;
    *(int *)(param_1 + 4) = param_2;
    if (2 < (byte)(cVar1 - 1U)) {
LAB_0000910a:
      *(undefined4 *)(param_2 + 8) = 0;
      return;
    }
  }
  else {
    bVar2 = pcVar4[2];
    while (pcVar3 = pcVar4, *(byte *)(param_2 + 2) <= bVar2) {
      pcVar4 = *(char **)(pcVar3 + 4);
      param_1 = pcVar3;
      if (pcVar4 == (char *)0x0) goto LAB_00009100;
      bVar2 = pcVar4[2];
    }
    *(char **)(param_2 + 4) = pcVar3;
    *(int *)(param_1 + 4) = param_2;
    if (2 < (byte)(cVar1 - 1U)) goto LAB_0000910a;
    *(int *)(pcVar3 + 8) = param_2;
  }
  *(char **)(param_2 + 8) = param_1;
  return;
}


// ==== 0000912c  FUN_0000912c  size=40

int FUN_0000912c(byte *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 4);
  if (*param_1 - 1 < 3) {
    if (*(int *)(iVar1 + 4) != 0) {
      *(byte **)(*(int *)(iVar1 + 4) + 8) = param_1;
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  return iVar1;
}


// ==== 00009154  FUN_00009154  size=14

void FUN_00009154(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00009164;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(DAT_00009164 + 4);
  *(int *)(iVar1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


// ==== 00009168  FUN_00009168  size=88

void FUN_00009168(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_000091c0 + 0xc);
  iVar4 = DAT_000091c0;
  if (iVar3 != 0) {
    uVar2 = (uint)*(ushort *)(DAT_000091c0 + 0x14);
    if (param_2 <= uVar2) {
LAB_00009186:
      *(int *)(param_1 + 0xc) = iVar3;
      *(int *)(iVar4 + 0xc) = param_1;
      *(int *)(param_1 + 0x10) = iVar4;
      if (*(int *)(param_1 + 0xc) != 0) {
        *(int *)(*(int *)(param_1 + 0xc) + 0x10) = param_1;
      }
      sVar1 = (short)uVar2 - (short)param_2;
      *(short *)(param_1 + 0x14) = sVar1;
      *(short *)(iVar4 + 0x14) = *(short *)(iVar4 + 0x14) - sVar1;
      return;
    }
    do {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar4 + 0xc);
      uVar2 = uVar2 + *(ushort *)(iVar4 + 0x14);
      if (param_2 <= uVar2) goto LAB_00009186;
    } while (iVar3 != 0);
    param_2 = param_2 - uVar2 & 0xffff;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(iVar4 + 0xc) = param_1;
  *(int *)(param_1 + 0x10) = iVar4;
  *(short *)(iVar4 + 0x14) = (short)param_2;
  *(undefined2 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 000091c4  FUN_000091c4  size=114

void FUN_000091c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  short sVar5;
  
  iVar1 = DAT_00009238;
  iVar4 = *(int *)(DAT_00009238 + 0xc);
  if ((iVar4 != 0) &&
     (sVar5 = *(short *)(DAT_00009238 + 0x14) + -1, *(short *)(DAT_00009238 + 0x14) = sVar5,
     puVar3 = DAT_00009240, uVar2 = DAT_0000923c, sVar5 == 0)) {
    do {
      if (*(int *)(iVar4 + 8) != 0) {
        *(undefined4 *)(*(int *)(iVar4 + 8) + 4) = *(undefined4 *)(iVar4 + 4);
        if (*(int *)(iVar4 + 4) != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 4) + 8) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 4) = 0;
        }
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      FUN_000090dc(uVar2,iVar4);
      *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(iVar4 + 0x14);
      if (*(char *)(iVar4 + 1) == '\x04') {
        *(short *)(iVar4 + 0x14) = (short)*puVar3 + *(short *)(iVar4 + 0x16);
      }
      *(undefined1 *)(iVar4 + 1) = 1;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) != 0) {
        *(int *)(*(int *)(iVar4 + 0xc) + 0x10) = iVar1;
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      *(undefined4 *)(iVar4 + 0x10) = 0;
    } while ((*(short *)(iVar1 + 0x14) == 0) && (iVar4 = *(int *)(iVar1 + 0xc), iVar4 != 0));
  }
  return;
}


// ==== 00009244  FUN_00009244  size=40

void FUN_00009244(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000926c;
  if (*(int *)(param_1 + 8) == 0) {
    do {
      iVar1 = *(int *)(iVar2 + 4);
      if (param_1 == iVar1) {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
        return;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
      return;
    }
  }
  return;
}


// ==== 00009270  FUN_00009270  size=58

void FUN_00009270(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = DAT_000092ac;
  pcVar2 = *(char **)(param_1 + 8);
  if (pcVar2 != (char *)0x0) {
    for (; *pcVar2 == '\0'; pcVar2 = *(char **)(pcVar2 + 8)) {
    }
    FUN_00009244(param_1,param_1);
    FUN_000090dc(pcVar2);
    return;
  }
  if (*(char *)(param_1 + 1) != '\x01') {
    return;
  }
  FUN_00009244(param_1,param_1);
  FUN_000090dc(uVar1);
  return;
}


// ==== 000092b0  FUN_000092b0  size=38

void FUN_000092b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined2 *)(iVar1 + 0x14) = 0;
    }
    else {
      *(short *)(iVar1 + 0x14) = *(short *)(iVar1 + 0x14) + *(short *)(param_1 + 0x14);
      *(int *)(*(int *)(param_1 + 0xc) + 0x10) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 000092d8  FUN_000092d8  size=64

void FUN_000092d8(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  
  pbVar1 = DAT_00009318;
  uVar3 = (uint)DAT_00009318[3];
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  uVar2 = (uint)DAT_00009318[2];
  if (uVar2 < uVar3) {
    uVar2 = (uint)*DAT_00009318;
    DAT_00009318[2] = DAT_00009318[2] + 1;
    uVar5 = uVar2 + 1;
    bVar6 = uVar3 != uVar5;
    if (bVar6) {
      uVar5 = uVar5 & 0xff;
    }
    bVar4 = (byte)uVar5;
    if (!bVar6) {
      bVar4 = 0;
    }
    *pbVar1 = bVar4;
  }
  enableIRQinterrupts();
  if (uVar2 < pbVar1[3]) {
    *(undefined4 *)(pbVar1 + uVar2 * 8 + 4) = param_1;
    *(undefined4 *)(pbVar1 + uVar2 * 8 + 8) = param_2;
    return;
  }
  FUN_0000ac4c(2);
  return;
}


// ==== 0000931c  FUN_0000931c  size=44

void FUN_0000931c(void)

{
  undefined *extraout_r1;
  undefined4 *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  FUN_0001875c();
  FUN_0001883c();
  FUN_0000a380(0,0);
  FUN_00009d8c(uRam00009344,0);
  FUN_00009bdc();
  FUN_00018774();
  uVar5 = *DAT_000093e4;
  uVar3 = (uint)(Reserved3._2_2_ >> 2);
  if (uVar3 == 0) {
    uVar3 = (uVar5 << 0x10) >> 0x12;
  }
  puVar2 = SVCall + uVar3 * 4;
  if ((int)puVar2 * 0x20000000 < 0) {
    puVar2 = puVar2 + -4;
  }
  *(undefined **)(puVar2 + -8) = extraout_r1;
  *(undefined4 *)(puVar2 + -4) = 0x1000000;
  puVar4 = (undefined4 *)(puVar2 + -0x40);
  puVar1 = (undefined4 *)(puVar2 + -0x44);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)(puVar2 + -0xc));
  *(undefined **)(puVar2 + -0x20) = Reserved1;
  Reserved4 = (undefined *)puVar4;
  Reserved5 = extraout_r1;
  if (((uVar5 & 0x10000000) != 0) && (0x11 < uVar3)) {
    uVar3 = uVar3 - 0x10 >> 1;
    if (uVar3 != 1) {
      puVar1 = puVar4;
      do {
        puVar1[-1] = 0xcccccccc;
        puVar1 = puVar1 + -2;
        *puVar1 = 0xcccccccc;
      } while (puVar1 != (undefined4 *)(puVar2 + uVar3 * -8 + -0x38));
      puVar4 = puVar4 + uVar3 * -2 + 2;
    }
    if (SVCall < puVar4 + -1) {
      puVar4[-1] = 0xcccccccc;
    }
  }
  *(undefined4 *)SVCall = DAT_000093e8;
  return;
}


// ==== 00009348  FUN_00009348  size=154

void FUN_00009348(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = *DAT_000093e4;
  uVar3 = (uint)(*(ushort *)(param_1 + 0x26) >> 2);
  if (uVar3 == 0) {
    uVar3 = (uVar5 << 0x10) >> 0x12;
  }
  iVar2 = *(int *)(param_1 + 0x2c) + uVar3 * 4;
  if (iVar2 * 0x20000000 < 0) {
    iVar2 = iVar2 + -4;
  }
  *(undefined4 *)(iVar2 + -8) = param_2;
  *(undefined4 *)(iVar2 + -4) = 0x1000000;
  puVar4 = (undefined4 *)(iVar2 + -0x40);
  puVar1 = (undefined4 *)(iVar2 + -0x44);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)(iVar2 + -0xc));
  *(undefined4 *)(iVar2 + -0x20) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x28) = puVar4;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  if (((uVar5 & 0x10000000) != 0) && (0x11 < uVar3)) {
    uVar3 = uVar3 - 0x10 >> 1;
    if (uVar3 != 1) {
      puVar1 = puVar4;
      do {
        puVar1[-1] = 0xcccccccc;
        puVar1 = puVar1 + -2;
        *puVar1 = 0xcccccccc;
      } while (puVar1 != (undefined4 *)(iVar2 + uVar3 * -8 + -0x38));
      puVar4 = puVar4 + uVar3 * -2 + 2;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar4 + -1 <= puVar1) goto LAB_000093da;
    puVar4[-1] = 0xcccccccc;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
LAB_000093da:
  *puVar1 = DAT_000093e8;
  return;
}


// ==== 000093ec  FUN_000093ec  size=20

void FUN_000093ec(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x60) = param_2;
  return;
}


// ==== 00009400  FUN_00009400  size=34

void FUN_00009400(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined4 *)(iVar1 + 0x20) = param_2;
    *(undefined4 *)(iVar1 + 0x24) = param_3;
    return;
  }
  *(undefined4 *)(iVar1 + 0x60) = param_2;
  *(undefined4 *)(iVar1 + 100) = param_3;
  return;
}


// ==== 00009424  FUN_00009424  size=28

undefined4 FUN_00009424(int *param_1,uint param_2)

{
  if ((param_1 != (int *)0x0) && (7 < param_2)) {
    *param_1 = (int)param_1 + (param_2 - 4);
    *(undefined4 *)((int)param_1 + (param_2 - 4)) = 0;
    param_1[1] = 0;
    return 0;
  }
  return 1;
}


// ==== 00009440  FUN_00009440  size=70

int * FUN_00009440(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      uVar6 = param_2 + 0xbU & 0xfffffffc;
      piVar1 = (int *)*param_1;
      piVar5 = param_1;
      do {
        piVar3 = piVar1;
        iVar2 = piVar5[1];
        if (uVar6 <= (uint)((int)piVar3 + (-iVar2 - (int)piVar5))) {
          if (iVar2 != 0) {
            iVar4 = (int)piVar5 + iVar2;
            *(int **)((int)piVar5 + iVar2) = piVar3;
            *(uint *)(iVar4 + 4) = uVar6;
            *piVar5 = iVar4;
            return (int *)(iVar4 + 8);
          }
          piVar5[1] = uVar6;
          return piVar5 + 2;
        }
        param_1 = (int *)*piVar3;
        piVar1 = param_1;
        piVar5 = piVar3;
      } while (param_1 != (int *)0x0);
    }
  }
  return param_1;
}


// ==== 00009488  FUN_00009488  size=66

undefined4 FUN_00009488(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 1;
  }
  if (param_1 != (int *)(param_2 + -8)) {
    piVar2 = (int *)*param_1;
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      if ((int *)(param_2 + -8) == piVar1) break;
      piVar2 = (int *)*piVar1;
      param_1 = piVar1;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = *(int *)(param_2 + -8);
      return 0;
    }
  }
  *(undefined4 *)(param_2 + -4) = 0;
  return 0;
}


// ==== 000094cc  FUN_000094cc  size=24

void FUN_000094cc(void)

{
  if (*DAT_000094e4 != '\0') {
    *DAT_000094e8 = 1;
    return;
  }
  *DAT_000094ec = 0x10000000;
  return;
}


// ==== 000094f0  FUN_000094f0  size=118

void FUN_000094f0(void)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 in_r3;
  char *pcVar7;
  uint uVar8;
  
  iVar5 = DAT_00009560;
  piVar4 = DAT_0000955c;
  *(undefined1 *)(*DAT_0000955c + 1) = 1;
  FUN_00009154(*piVar4);
  uVar8 = (uint)*(byte *)(iVar5 + 1);
  cVar1 = *(char *)(iVar5 + 2);
  uVar3 = DAT_00009564;
  while (DAT_00009564 = uVar3, cVar1 != '\0') {
    iVar6 = iVar5 + uVar8 * 8;
    pcVar7 = *(char **)(iVar6 + 4);
    if (*pcVar7 == '\0') {
      FUN_00009a2c(pcVar7,*(undefined2 *)(iVar6 + 8));
    }
    else if (*pcVar7 == '\x01') {
      FUN_00009884(pcVar7,*(undefined4 *)(iVar6 + 8),1,pcVar7,in_r3);
    }
    else {
      FUN_0000aa68();
    }
    uVar8 = uVar8 + 1;
    if (*(byte *)(iVar5 + 3) == uVar8) {
      uVar8 = 0;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      isIRQinterruptsEnabled();
    }
    disableIRQinterrupts();
    *(char *)(iVar5 + 2) = *(char *)(iVar5 + 2) + -1;
    enableIRQinterrupts();
    uVar3 = DAT_00009564;
    cVar1 = *(char *)(iVar5 + 2);
  }
  *(char *)(iVar5 + 1) = (char)uVar8;
  iVar5 = FUN_0000912c(uVar3);
  *(int *)(DAT_00008c2c + 4) = iVar5;
  *(undefined1 *)(iVar5 + 1) = 2;
  return;
}


// ==== 00009568  FUN_00009568  size=42

undefined4 FUN_00009568(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  puVar2 = DAT_000095a0;
  puVar1 = DAT_0000959c;
  *DAT_00009598 = *DAT_00009594;
  puVar3 = DAT_000095a4;
  *puVar1 = 0;
  *puVar2 = 7;
  *puVar3 = *puVar3 | 0xff000000;
  return 0xffffffff;
}


// ==== 000095a8  FUN_000095a8  size=2

void FUN_000095a8(void)

{
  return;
}


// ==== 000095ac  FUN_000095ac  size=50

void FUN_000095ac(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_000095e0;
  *(undefined1 *)(*DAT_000095e0 + 1) = 1;
  FUN_00009154(*piVar1);
  FUN_00009a94();
  *DAT_000095e4 = *DAT_000095e4 + 1;
  FUN_000091c4();
  FUN_00009e70();
  iVar2 = FUN_0000912c(DAT_000095e8);
  *(int *)(DAT_00008c2c + 4) = iVar2;
  *(undefined1 *)(iVar2 + 1) = 2;
  return;
}


// ==== 000095ec  FUN_000095ec  size=28

void FUN_000095ec(void)

{
  int *piVar1;
  
  piVar1 = *(int **)(*DAT_00009608 + 0x2c);
  if (piVar1 <= *(int **)(*DAT_00009608 + 0x28)) {
    if (*piVar1 == DAT_0000960c) {
      return;
    }
  }
  FUN_0000ac4c(1);
  return;
}


// ==== 00009610  FUN_00009610  size=88

undefined4 FUN_00009610(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((int)param_3 < 0) {
    uVar2 = (param_3 & 0x7fffffff) + 7 & 0xfffffff8;
    iVar4 = 0x10;
  }
  else {
    uVar2 = param_3 + 3 & 0xfffffffc;
    iVar4 = 0xc;
  }
  if ((uVar2 != 0) && (uVar2 + iVar4 <= param_2)) {
    puVar5 = (undefined4 *)(iVar4 + (int)param_1);
    puVar6 = (undefined4 *)((param_2 + (int)param_1) - uVar2);
    *param_1 = puVar5;
    param_1[1] = param_2 + (int)param_1;
    param_1[2] = uVar2;
    puVar3 = puVar5;
    if ((undefined4 *)((int)puVar5 + uVar2) <= puVar6) {
      iVar4 = 0;
      puVar1 = (undefined4 *)((int)puVar5 + uVar2);
      do {
        puVar3 = puVar1;
        *(undefined4 **)((int)puVar5 + iVar4) = puVar3;
        iVar4 = iVar4 + uVar2;
        puVar1 = (undefined4 *)((int)puVar3 + uVar2);
      } while ((undefined4 *)((int)puVar3 + uVar2) <= puVar6);
    }
    *puVar3 = 0;
    return 0;
  }
  return 1;
}


// ==== 00009668  FUN_00009668  size=26

undefined4 * FUN_00009668(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    *param_1 = *puVar2;
  }
  if ((uVar3 & 1) == 0) {
    enableIRQinterrupts();
  }
  return puVar2;
}


// ==== 00009684  FUN_00009684  size=40

undefined4 FUN_00009684(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if ((param_2 < param_1) || ((uint *)param_1[1] <= param_2)) {
    return 1;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  *param_2 = *param_1;
  *param_1 = (uint)param_2;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
    return 0;
  }
  return 0;
}


// ==== 000096ac  FUN_000096ac  size=22

void FUN_000096ac(undefined2 *param_1,int param_2)

{
  param_1[7] = (short)(param_2 - 0x10U >> 2);
  *param_1 = 1;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  return;
}


// ==== 000096c4  FUN_000096c4  size=162

undefined4 FUN_000096c4(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  
  piVar2 = DAT_00009768;
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 1) == '\x01')) {
    uVar3 = FUN_0000912c();
    FUN_00009400(uVar3,0x10,param_2);
    FUN_000092b0(uVar3);
    FUN_00008c30(uVar3);
    return 0;
  }
  if (*(short *)(param_1 + 0xc) == *(short *)(param_1 + 0xe)) {
    if (param_3 != 0) {
      iVar4 = *DAT_00009768;
      if (*(int *)(param_1 + 4) == 0) {
        *(int *)(param_1 + 4) = iVar4;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(int *)(iVar4 + 8) = param_1;
        *(undefined1 *)(param_1 + 1) = 2;
      }
      else {
        FUN_000090dc(param_1);
      }
      *(undefined4 *)(*piVar2 + 0x1c) = param_2;
      FUN_00008c74(param_3,8);
      return 1;
    }
    return 1;
  }
  *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = param_2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  enableIRQinterrupts();
  sVar5 = *(short *)(param_1 + 8) + 1;
  *(short *)(param_1 + 8) = sVar5;
  if (*(short *)(param_1 + 0xe) != sVar5) {
    return 0;
  }
  *(undefined2 *)(param_1 + 8) = 0;
  return 0;
}


// ==== 0000981c  FUN_0000981c  size=8

int FUN_0000981c(int param_1)

{
  return (uint)*(ushort *)(param_1 + 0xe) - (uint)*(ushort *)(param_1 + 0xc);
}


// ==== 00009824  FUN_00009824  size=14

void FUN_00009824(void)

{
  FUN_000092d8();
  FUN_000094cc();
  return;
}


// ==== 00009834  FUN_00009834  size=80

undefined4 FUN_00009834(int param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 0xc) == 0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 10) + 4) * 4);
  if (*(char *)(param_1 + 1) == '\x02') {
    FUN_000092d8(param_1,0);
    FUN_000094cc();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  enableIRQinterrupts();
  sVar2 = *(short *)(param_1 + 10) + 1;
  *(short *)(param_1 + 10) = sVar2;
  if (*(short *)(param_1 + 0xe) != sVar2) {
    return 4;
  }
  *(undefined2 *)(param_1 + 10) = 0;
  return 4;
}


// ==== 00009884  FUN_00009884  size=228

void FUN_00009884(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(ushort *)(param_1 + 0xe) <= *(ushort *)(param_1 + 0xc)) {
      FUN_0000ac4c(3);
      return;
    }
    *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = param_2;
    bVar5 = (bool)isCurrentModePrivileged();
    if (bVar5) {
      isIRQinterruptsEnabled();
    }
    disableIRQinterrupts();
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    enableIRQinterrupts();
    sVar4 = *(short *)(param_1 + 8) + 1;
    *(short *)(param_1 + 8) = sVar4;
    if (*(short *)(param_1 + 0xe) == sVar4) {
      *(undefined2 *)(param_1 + 8) = 0;
      return;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 1);
    if (cVar1 == '\x02') {
      iVar2 = FUN_0000912c();
      FUN_000093ec(iVar2,0);
      *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = *(undefined4 *)(iVar2 + 0x1c);
      bVar5 = (bool)isCurrentModePrivileged();
      if (bVar5) {
        isIRQinterruptsEnabled();
      }
      disableIRQinterrupts();
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      enableIRQinterrupts();
      sVar4 = *(short *)(param_1 + 8) + 1;
      bVar5 = *(short *)(param_1 + 0xe) == sVar4;
      *(short *)(param_1 + 8) = sVar4;
      if (bVar5) {
        sVar4 = 0;
      }
      if (bVar5) {
        *(short *)(param_1 + 8) = sVar4;
      }
      *(undefined1 *)(iVar2 + 1) = 1;
      FUN_000092b0(iVar2);
      FUN_000090dc(DAT_00009968,iVar2);
      return;
    }
    if (cVar1 == '\x03') {
      iVar2 = FUN_00009668(param_2);
      if (iVar2 != 0) {
        iVar3 = FUN_0000912c(param_1);
        FUN_000093ec(iVar3,iVar2);
        *(undefined1 *)(iVar3 + 1) = 1;
        goto LAB_000098ee;
      }
    }
    else if (cVar1 == '\x01') {
      iVar3 = FUN_0000912c();
      FUN_00009400(iVar3,0x10,param_2);
      *(undefined1 *)(iVar3 + 1) = 1;
LAB_000098ee:
      FUN_000092b0(iVar3);
      FUN_000090dc(DAT_00009968,iVar3);
      return;
    }
  }
  return;
}


// ==== 00009a08  FUN_00009a08  size=30

void FUN_00009a08(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00009a28 + (param_2 + -1) * 4);
  if (iVar1 != 0) {
    FUN_000092d8(iVar1,param_1);
    FUN_000094cc();
    return;
  }
  return;
}


// ==== 00009a2c  FUN_00009a2c  size=74

void FUN_00009a2c(int param_1,ushort param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x1a);
  param_2 = param_2 | *(ushort *)(param_1 + 0x18);
  *(ushort *)(param_1 + 0x18) = param_2;
  if (*(char *)(param_1 + 1) == '\x06') {
    if ((uVar1 & ~param_2) != 0) {
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 1) != '\x05') || ((param_2 & uVar1) == 0)) {
      return;
    }
    *(ushort *)(param_1 + 0x1a) = param_2 & uVar1;
  }
  *(ushort *)(param_1 + 0x18) = param_2 & ~uVar1;
  FUN_000092b0();
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_00009400(param_1,8,*(undefined2 *)(param_1 + 0x1a));
  FUN_000090dc(DAT_00009a78,param_1);
  return;
}


// ==== 00009a94  FUN_00009a94  size=64

void FUN_00009a94(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  
  piVar4 = DAT_00009ad4;
  sVar2 = *DAT_00009adc;
  if (*DAT_00009ad4 == *(int *)(DAT_00009ad8 + 4)) {
    sVar6 = (short)DAT_00009ad4[1];
    iVar3 = DAT_00009ad8;
  }
  else {
    psVar1 = (short *)((int)DAT_00009ad4 + 6);
    *DAT_00009ad4 = *(int *)(DAT_00009ad8 + 4);
    sVar6 = *psVar1 + -1 + sVar2;
    *(short *)(piVar4 + 1) = sVar6;
    iVar3 = DAT_00009ad8;
  }
  if (sVar2 != sVar6) {
    DAT_00009ad8 = iVar3;
    return;
  }
  DAT_00009ad8 = iVar3;
  *piVar4 = 0;
  uVar5 = FUN_0000912c(iVar3);
  FUN_000090dc(DAT_00009ad8,uVar5);
  return;
}


// ==== 00009af8  FUN_00009af8  size=80

void FUN_00009af8(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00009b48;
  puVar2 = (undefined4 *)*DAT_00009b48;
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[2] = param_2;
  }
  else {
    uVar1 = puVar2[2];
    if (uVar1 <= param_2) {
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar3;
        param_2 = param_2 - uVar1;
        if (puVar2 == (undefined4 *)0x0) {
          *param_1 = 0;
          param_1[2] = param_2;
          goto LAB_00009b28;
        }
        uVar1 = puVar2[2];
      } while (uVar1 <= param_2);
      param_1[2] = param_2;
      *param_1 = puVar2;
      puVar2[2] = puVar2[2] - param_2;
LAB_00009b28:
      *puVar3 = param_1;
      return;
    }
    *param_1 = puVar2;
    param_1[2] = param_2;
    puVar2[2] = puVar2[2] - param_2;
  }
  *puVar3 = param_1;
  return;
}


// ==== 00009b4c  FUN_00009b4c  size=38

uint FUN_00009b4c(int param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 * 1000 + (*DAT_00009b74 - 1)) / *DAT_00009b74;
  if (0xfffd < uVar1) {
    uVar1 = 0xfffe;
  }
  return uVar1 & 0xffff;
}


// ==== 00009b78  FUN_00009b78  size=28

undefined4 FUN_00009b78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000981c();
  if (iVar1 != 0) {
    FUN_00009824(param_1,param_2);
    return 0;
  }
  return 0x81;
}


// ==== 00009b94  FUN_00009b94  size=64

undefined4 FUN_00009b94(void)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = DAT_00009bd8;
  pcVar2 = DAT_00009bd4;
  if (*DAT_00009bd4 != '\0') {
    return 0;
  }
  FUN_00008cbc(0,*(undefined1 *)(*DAT_00009bd8 + 0x24));
  iVar4 = *piVar3;
  if (*(char *)(iVar4 + 3) == -1) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setProcessStackPointer(*(int *)(iVar4 + 0x28) + 0x20);
    }
  }
  if (piVar3[1] == 0) {
    *piVar3 = 0;
    piVar3[1] = iVar4;
  }
  FUN_00009050();
  *pcVar2 = '\x01';
  return 0;
}


// ==== 00009bdc  FUN_00009bdc  size=118

undefined4 FUN_00009bdc(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined1 auStack_10 [4];
  
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if (uVar5 != 0) {
    return 0x82;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  bVar4 = (cVar3 != '\x01') << 1 | cVar2 != '\x01';
  if (bVar4 == 2) {
    if ((int)((uint)*DAT_00009c54 << 0x1f) < 0) goto LAB_00009c2c;
LAB_00009c0c:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setThreadModePrivileged(0);
      bVar1 = (bool)isThreadMode();
      if (bVar1) {
        cVar2 = isUsingMainStack();
        setStackMode(cVar2 == '\x01');
      }
    }
  }
  else {
    if (bVar4 == 3) {
      if ((int)((uint)*DAT_00009c54 << 0x1f) < 0) {
        return 0xff;
      }
      goto LAB_00009c2c;
    }
    if (bVar4 == 1) {
      return 0xff;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setProcessStackPointer(auStack_10);
    }
    if (-1 < (int)((uint)*DAT_00009c54 << 0x1f)) goto LAB_00009c0c;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setThreadModePrivileged(1);
      bVar1 = (bool)isThreadMode();
      if (bVar1) {
        cVar2 = isUsingMainStack();
        setStackMode(cVar2 == '\x01');
      }
    }
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
LAB_00009c2c:
  software_interrupt(0);
  return param_1;
}


// ==== 00009c5c  FUN_00009c5c  size=118

int FUN_00009c5c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 == 0) || (6 < ((int)(short)param_1[1] + 3U & 0xffff))) {
    return 0;
  }
  if (param_1[3] == 0) {
    iVar2 = FUN_00008d3c(*param_1,(short)param_1[1] + 4,0,param_2,param_4);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_00009440(DAT_00009cd4,param_1[3]);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00008d3c(*param_1,(int)(short)param_1[1] + 4U | param_1[3] << 8,iVar1,param_2,
                         param_4);
    if (iVar2 == 0) {
      FUN_00009488(DAT_00009cd4,iVar1);
      return 0;
    }
  }
  iVar2 = *(int *)(DAT_00009cd8 + (iVar2 + -1) * 4);
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x34) = DAT_00009cdc;
  return iVar2;
}


// ==== 00009ce0  FUN_00009ce0  size=18

int FUN_00009ce0(void)

{
  int iVar1;
  
  iVar1 = FUN_00008cac();
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_00009cf4 + (iVar1 + -1) * 4);
  }
  return iVar1;
}


// ==== 00009d8c  FUN_00009d8c  size=50

longlong FUN_00009d8c(undefined4 param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    cVar2 = isThreadModePrivileged();
    isUsingMainStack();
    if ((-1 < (int)((uint)(cVar2 != '\x01') << 0x1f)) && (*DAT_00009dc0 == '\0')) {
      lVar4 = FUN_00009c5c();
      return lVar4;
    }
    software_interrupt(0);
    return CONCAT44(param_2,param_1);
  }
  return (ulonglong)param_2 << 0x20;
}


// ==== 00009dc8  FUN_00009dc8  size=20

undefined4 FUN_00009dc8(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0;
}


// ==== 00009de0  FUN_00009de0  size=20

undefined4 FUN_00009de0(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0x82;
}


// ==== 00009df8  FUN_00009df8  size=22

int FUN_00009df8(short param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return (int)param_1;
  }
  return 0x84;
}


// ==== 00009e40  FUN_00009e40  size=20

undefined4 FUN_00009e40(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0x82;
}


// ==== 00009e70  FUN_00009e70  size=90

void FUN_00009e70(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  puVar2 = DAT_00009ed0;
  piVar1 = DAT_00009ecc;
  piVar5 = (int *)*DAT_00009ecc;
  if (piVar5 != (int *)0x0) {
    iVar4 = piVar5[2] + -1;
    piVar5[2] = iVar4;
    while (iVar4 == 0) {
      pcVar3 = (char *)*puVar2;
      piVar6 = (int *)*piVar5;
      *piVar1 = (int)piVar6;
      if (((pcVar3 == (char *)0x0) || (*pcVar3 != '\x01')) ||
         (iVar4 = FUN_00009b78(pcVar3,piVar5), iVar4 != 0)) {
        FUN_0000ac4c(4);
      }
      if (*(char *)((int)piVar5 + 5) == '\x01') {
        FUN_00009af8(piVar5,piVar5[3]);
      }
      else {
        *(undefined1 *)(piVar5 + 1) = 1;
      }
      if (piVar6 == (int *)0x0) {
        return;
      }
      piVar5 = piVar6;
      iVar4 = piVar6[2];
    }
  }
  return;
}


// ==== 00009ffc  FUN_00009ffc  size=64

char * FUN_00009ffc(char *param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    software_interrupt(0);
    return param_1;
  }
  if ((((param_1 == (char *)0x0) || (((uint)param_1 & 3) != 0)) || (*param_1 != '\0')) ||
     ((param_2 & 0xffff0000) != 0)) {
    pcVar2 = (char *)0x80000000;
  }
  else {
    pcVar2 = (char *)(uint)*(ushort *)(param_1 + 0x18);
    FUN_00009a08(param_2 & 0xffff,param_1[3]);
  }
  return pcVar2;
}


// ==== 0000a018  FUN_0000a018  size=38

undefined4 * FUN_0000a018(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_3;
    return param_1;
  }
  *param_1 = 0x82;
  return param_1;
}


// ==== 0000a0f8  FUN_0000a0f8  size=66

char * FUN_0000a0f8(char *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    cVar2 = isThreadModePrivileged();
    isUsingMainStack();
    if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_0000a13c != '\0')) {
      software_interrupt(0);
    }
    else if ((param_1 != (char *)0x0) && (param_1 = *(char **)param_1, param_1 != (char *)0x0)) {
      if (*param_1 == '\0') {
        FUN_0000a774(param_1);
        return param_1;
      }
      param_1 = (char *)0x0;
    }
  }
  else {
    param_1 = (char *)0x0;
  }
  return param_1;
}


// ==== 0000a144  FUN_0000a144  size=20

undefined4 FUN_0000a144(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0x82;
}


// ==== 0000a15c  FUN_0000a15c  size=20

undefined4 FUN_0000a15c(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0x82;
}


// ==== 0000a174  FUN_0000a174  size=20

undefined4 FUN_0000a174(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0x82;
}


// ==== 0000a268  FUN_0000a268  size=92

longlong FUN_0000a268(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  uint extraout_r1;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    return (ulonglong)param_2 << 0x20;
  }
  cVar2 = isThreadModePrivileged();
  isUsingMainStack();
  if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_0000a29c != '\0')) {
    software_interrupt(0);
    return CONCAT44(param_2,param_1);
  }
  if (param_1 != (undefined4 *)0x0) {
    pcVar3 = (char *)*param_1;
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') goto LAB_0000a1b0;
      if (0xffff < (int)param_2) {
        return (ulonglong)param_2 << 0x20;
      }
      FUN_0000a9dc(pcVar3,param_2 & 0xffff);
      param_2 = extraout_r1;
    }
    return CONCAT44(param_2,pcVar3);
  }
LAB_0000a1b0:
  return (ulonglong)param_2 << 0x20;
}


// ==== 0000a2a4  FUN_0000a2a4  size=22

undefined4 FUN_0000a2a4(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  return 0xffffffff;
}


// ==== 0000a2c0  FUN_0000a2c0  size=24

char * FUN_0000a2c0(char *param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    return param_1;
  }
  if (((((uint)param_1 & 3) == 0) && (param_1 != (char *)0x0)) && (*param_1 == '\x02')) {
    if (*(short *)(param_1 + 2) != -1) {
      FUN_0000aa58();
      return (char *)0x0;
    }
    return (char *)0x81;
  }
  return (char *)0x80;
}


// ==== 0000a2dc  FUN_0000a2dc  size=40

int FUN_0000a2dc(int *param_1)

{
  char *pcVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (((*param_1 != 0) && (pcVar1 = (char *)param_1[1], pcVar1 != (char *)0x0)) && (*pcVar1 == '\0')
     ) {
    FUN_000096ac(pcVar1,(*param_1 + 4) * 4 & 0xffff);
    return param_1[1];
  }
  return 0;
}


// ==== 0000a380  FUN_0000a380  size=124

undefined4 FUN_0000a380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  pcVar3 = DAT_0000a35c;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if (uVar6 == 0) {
    cVar2 = isThreadModePrivileged();
    isUsingMainStack();
    if ((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) {
      software_interrupt(0);
      return param_1;
    }
    if (*DAT_0000a35c == '\0') {
      iVar4 = FUN_00009424(DAT_0000a36c,*DAT_0000a368,param_3,DAT_0000a368,param_4);
      if (iVar4 != 0) {
        return 0x85;
      }
      FUN_00008f74();
      cVar2 = *pcVar3;
      *(undefined1 *)(*DAT_0000a360 + 2) = 0xff;
      if (cVar2 == '\0') {
        uVar5 = FUN_0000a2dc(DAT_0000a370,0);
        *DAT_0000a374 = uVar5;
        uVar5 = FUN_00009c5c(DAT_0000a378,0);
        *DAT_0000a37c = uVar5;
      }
    }
    else {
      *(undefined1 *)(*DAT_0000a360 + 2) = 0xff;
    }
    *DAT_0000a364 = 0;
    *pcVar3 = '\x01';
    return 0;
  }
  return 0x82;
}


// ==== 0000a4c0  FUN_0000a4c0  size=62

undefined4 * FUN_0000a4c0(undefined4 *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((param_2 == (char *)0x0) || (param_3 != 0)) || (*param_2 != '\x01')) {
    *param_1 = 0x80;
  }
  else {
    iVar1 = FUN_00009834(param_2,&uStack_18);
    if (iVar1 == 4) {
      local_1c = 0x10;
    }
    else {
      local_1c = 0;
    }
    *param_1 = local_1c;
    param_1[1] = uStack_18;
    param_1[2] = uStack_14;
  }
  return param_1;
}


// ==== 0000a52c  FUN_0000a52c  size=38

undefined4 * FUN_0000a52c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_3;
    return param_1;
  }
  FUN_0000a4c0();
  return param_1;
}


// ==== 0000a558  FUN_0000a558  size=44

void FUN_0000a558(void)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  int local_14;
  code *local_10;
  
  puVar1 = DAT_0000a584;
  do {
    do {
      do {
        FUN_0000a52c(&local_14,*puVar1,0xffffffff);
      } while (local_14 != 0x10);
      software_interrupt(0);
    } while (local_10 == (code *)0x0);
    (*local_10)(extraout_r1);
  } while( true );
}


// ==== 0000a6c8  FUN_0000a6c8  size=134

longlong FUN_0000a6c8(uint *param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    return (ulonglong)param_2 << 0x20;
  }
  cVar2 = isThreadModePrivileged();
  isUsingMainStack();
  if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_0000a6fc != '\0')) {
    software_interrupt(0);
    return CONCAT44(param_2,param_1);
  }
  if (param_1 == (uint *)0x0) {
    return (ulonglong)param_2 << 0x20;
  }
  uVar4 = *param_1;
  if (uVar4 != 0) {
    if (param_1[1] == 0) {
      return (ulonglong)uVar4 << 0x20;
    }
    puVar3 = (undefined4 *)param_1[2];
    if (puVar3 != (undefined4 *)0x0) {
      pcVar5 = (char *)*puVar3;
      if (((puVar3[1] != 0) && (pcVar5 != (char *)0x0)) && (*pcVar5 == '\0')) {
        FUN_00009610(puVar3[1],(param_1[1] + 3 & 0xfffffffc) * uVar4 + 0xc);
        FUN_000096ac(pcVar5,(*param_1 + 4) * 4 & 0xffff);
        return CONCAT44(extraout_r1,param_1[2]);
      }
      return (ulonglong)uVar4 << 0x20;
    }
    return (ulonglong)uVar4 << 0x20;
  }
  return 0;
}


// ==== 0000a704  FUN_0000a704  size=134

/* WARNING: Removing unreachable block (ram,0x0000a5fa) */
/* WARNING: Removing unreachable block (ram,0x0000a606) */
/* WARNING: Removing unreachable block (ram,0x0000a608) */
/* WARNING: Removing unreachable block (ram,0x0000a63a) */
/* WARNING: Removing unreachable block (ram,0x0000a610) */
/* WARNING: Removing unreachable block (ram,0x0000a616) */
/* WARNING: Removing unreachable block (ram,0x0000a626) */
/* WARNING: Removing unreachable block (ram,0x0000a61a) */
/* WARNING: Removing unreachable block (ram,0x0000a646) */
/* WARNING: Removing unreachable block (ram,0x0000a620) */
/* WARNING: Removing unreachable block (ram,0x0000a62a) */
/* WARNING: Removing unreachable block (ram,0x0000a630) */

int * FUN_0000a704(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 != 0) {
    if (param_1 != (int *)0x0) {
      if (((param_1[1] != 0) && (*param_1 != 0)) && (param_2 == 0)) {
        piVar2 = (int *)FUN_00009668(param_1[1]);
        return piVar2;
      }
    }
    return (int *)0x0;
  }
  software_interrupt(0);
  return param_1;
}


// ==== 0000a720  FUN_0000a720  size=134

/* WARNING: Removing unreachable block (ram,0x0000a688) */
/* WARNING: Removing unreachable block (ram,0x0000a694) */

int * FUN_0000a720(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    software_interrupt(0);
    return param_1;
  }
  if (param_1 == (int *)0x0) {
    return (int *)0x80;
  }
  iVar4 = *param_1;
  iVar5 = param_1[1];
  if ((iVar4 != 0) && (iVar5 != 0)) {
    iVar2 = FUN_00009684(iVar5);
    if (iVar2 != 0) {
      return (int *)0x86;
    }
    if ((*(int *)(iVar4 + 4) != 0) && (*(char *)(iVar4 + 1) == '\x03')) {
      FUN_000092d8(iVar4,iVar5);
      FUN_000094cc();
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  return (int *)0x80;
}


// ==== 0000a73c  FUN_0000a73c  size=58

char * FUN_0000a73c(undefined4 *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return (char *)0x80;
  }
  if (param_2 == 0) {
    return (char *)0x86;
  }
  pcVar2 = (char *)*param_1;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    software_interrupt(0);
    return pcVar2;
  }
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\x01')) {
    pcVar2 = (char *)FUN_00009b78();
    return pcVar2;
  }
  return (char *)0x80;
}


// ==== 0000a750  FUN_0000a750  size=34

int * FUN_0000a750(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_0000a52c(param_1,*param_2);
    iVar1 = *param_1;
    if (iVar1 == 0x10) {
      iVar1 = 0x20;
    }
    *param_1 = iVar1;
    return param_1;
  }
  *param_1 = 0x80;
  return param_1;
}


// ==== 0000a774  FUN_0000a774  size=16

void FUN_0000a774(undefined1 *param_1)

{
  *param_1 = 3;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 0000a784  FUN_0000a784  size=212

void FUN_0000a784(undefined1 *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  if (*(short *)(param_1 + 2) == 0) goto LAB_0000a7d6;
  iVar3 = *(int *)(param_1 + 8);
  puVar5 = *(undefined1 **)(iVar3 + 0x20);
  if (param_1 == puVar5) {
    puVar5 = *(undefined1 **)(param_1 + 0xc);
    *(undefined1 **)(iVar3 + 0x20) = puVar5;
LAB_0000a834:
    bVar4 = *(byte *)(iVar3 + 0x24);
    if (puVar5 != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(puVar5 + 0xc);
      while( true ) {
        iVar6 = *(int *)(puVar5 + 4);
        puVar5 = puVar7;
joined_r0x0000a7b4:
        if ((iVar6 != 0) && (bVar4 < *(byte *)(iVar6 + 2))) {
          bVar4 = *(byte *)(iVar6 + 2);
        }
        if (puVar5 == (undefined1 *)0x0) break;
        puVar7 = *(undefined1 **)(puVar5 + 0xc);
      }
    }
  }
  else {
    if (puVar5 != (undefined1 *)0x0) {
      puVar7 = puVar5;
      for (puVar2 = *(undefined1 **)(puVar5 + 0xc); param_1 != puVar2;
          puVar2 = *(undefined1 **)(puVar2 + 0xc)) {
        if (puVar2 == (undefined1 *)0x0) {
          iVar6 = *(int *)(puVar5 + 4);
          bVar4 = *(byte *)(iVar3 + 0x24);
          puVar5 = *(undefined1 **)(puVar5 + 0xc);
          goto joined_r0x0000a7b4;
        }
        puVar7 = puVar2;
      }
      *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      puVar5 = *(undefined1 **)(iVar3 + 0x20);
      goto LAB_0000a834;
    }
    bVar4 = *(byte *)(iVar3 + 0x24);
  }
  piVar1 = DAT_0000a858;
  if ((*(byte *)(iVar3 + 2) != bVar4) && (*(byte *)(iVar3 + 2) = bVar4, *piVar1 != iVar3)) {
    FUN_00009270();
  }
LAB_0000a7d6:
  iVar3 = DAT_0000a85c;
  iVar6 = *(int *)(param_1 + 4);
  piVar1 = DAT_0000a858;
  while (DAT_0000a858 = piVar1, iVar6 != 0) {
    iVar6 = FUN_0000912c(param_1);
    FUN_000093ec(iVar6,0);
    FUN_000092b0(iVar6);
    *(undefined1 *)(iVar6 + 1) = 1;
    FUN_000090dc(iVar3,iVar6);
    piVar1 = DAT_0000a858;
    iVar6 = *(int *)(param_1 + 4);
  }
  if ((*(int *)(DAT_0000a85c + 4) != 0) &&
     (*(byte *)(*piVar1 + 2) < *(byte *)(*(int *)(DAT_0000a85c + 4) + 2))) {
    FUN_000090dc();
    *(undefined1 *)(*piVar1 + 1) = 1;
    FUN_00008c30(0);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}


// ==== 0000a9dc  FUN_0000a9dc  size=12

void FUN_0000a9dc(undefined1 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 2) = param_2;
  *param_1 = 2;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


// ==== 0000aa58  FUN_0000aa58  size=16

void FUN_0000aa58(undefined4 param_1)

{
  FUN_000092d8(param_1,0);
  FUN_000094cc();
  return;
}


// ==== 0000aa68  FUN_0000aa68  size=46

void FUN_0000aa68(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  iVar1 = FUN_0000912c();
  FUN_000092b0();
  *(undefined1 *)(iVar1 + 1) = 1;
  FUN_000093ec(iVar1);
  FUN_000090dc(DAT_0000aa98,iVar1);
  return;
}


// ==== 0000aa9c  FUN_0000aa9c  size=46

int FUN_0000aa9c(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    return *(int *)(param_1 + 0x1c);
  }
  if (param_1 != *DAT_0000aacc) {
    iVar1 = DAT_0000aad8;
    if (((*(uint *)(param_1 + 0x30) ^ DAT_0000aad0) & 0xfffffffe) != 0) {
      iVar1 = DAT_0000aad4;
    }
    return iVar1;
  }
  return DAT_0000aadc;
}


// ==== 0000aae0  FUN_0000aae0  size=6

undefined2 FUN_0000aae0(void)

{
  return *DAT_0000aae8;
}


// ==== 0000aaf0  FUN_0000aaf0  size=10

void FUN_0000aaf0(int param_1)

{
  FUN_0000aa9c(*(undefined4 *)(DAT_0000aafc + param_1 * 4));
  return;
}


// ==== 0000ab00  FUN_0000ab00  size=62

uint FUN_0000ab00(char *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (*param_1 != '\0') {
    return 0xffffffff;
  }
  if (param_1 == (char *)*DAT_0000ab40) {
    uVar1 = *(ushort *)(DAT_0000ab50 + 0xc);
joined_r0x0000ab34:
    uVar2 = (uint)uVar1;
    if (uVar2 != 0) goto LAB_0000ab22;
  }
  else if (((*(uint *)(param_1 + 0x30) ^ DAT_0000ab44) & 0xfffffffe) == 0) {
    uVar1 = *(ushort *)(DAT_0000ab48 + 0xc);
    goto joined_r0x0000ab34;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x26);
  if (uVar2 == 0) {
    return (uint)(*DAT_0000ab4c >> 2);
  }
LAB_0000ab22:
  return uVar2 >> 2;
}


// ==== 0000aba8  FUN_0000aba8  size=104

int FUN_0000aba8(uint param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  int extraout_r1;
  int *piVar5;
  uint uVar6;
  
  if (*DAT_0000abc0 <= param_1) {
    return -1;
  }
  pcVar4 = *(char **)(DAT_0000abc4 + param_1 * 4);
  if (*pcVar4 != '\0') {
    return -1;
  }
  uVar2 = FUN_0000ab00(pcVar4,pcVar4,0,DAT_0000abc4,DAT_0000abc4);
  piVar5 = *(int **)(extraout_r1 + 0x2c);
  if (*piVar5 != DAT_0000aba4) {
    return -1;
  }
  uVar3 = (uint)uVar2;
  if ((uVar3 < 2) || (piVar5[1] != -0x33333334)) {
    iVar1 = -1;
  }
  else {
    piVar5 = piVar5 + 1;
    uVar6 = 1;
    do {
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar3) break;
      piVar5 = piVar5 + 1;
    } while (*piVar5 == -0x33333334);
    iVar1 = -uVar6;
  }
  return uVar3 + iVar1;
}


// ==== 0000abc8  FUN_0000abc8  size=24

undefined4 FUN_0000abc8(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < *DAT_0000abe0) {
    uVar1 = FUN_0000ab00(*(undefined4 *)(DAT_0000abe4 + param_1 * 4));
    return uVar1;
  }
  return 0xffffffff;
}


// ==== 0000abe8  FUN_0000abe8  size=48

undefined4 FUN_0000abe8(char *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x26);
    if (uVar1 == 0) {
      uVar1 = (uint)*DAT_0000ac18;
    }
    *param_2 = uVar1 + *(int *)(param_1 + 0x2c);
    *param_3 = *(undefined4 *)(param_1 + 0x2c);
    return 0;
  }
  *param_2 = 0;
  *param_3 = 0;
  return 0xffffffff;
}


// ==== 0000ac1c  FUN_0000ac1c  size=32

undefined4 FUN_0000ac1c(uint param_1)

{
  uint uVar1;
  
  if ((param_1 < *DAT_0000ac3c) &&
     (uVar1 = (uint)*(byte *)(*(int *)(DAT_0000ac40 + param_1 * 4) + 1), uVar1 < 10)) {
    return *(undefined4 *)(DAT_0000ac44 + uVar1 * 4);
  }
  return DAT_0000ac48;
}


// ==== 0000ac4c  FUN_0000ac4c  size=64

void FUN_0000ac4c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [68];
  
  uVar2 = FUN_00009ce0();
  puVar1 = DAT_0000ac90;
  *DAT_0000ac8c = param_1;
  uVar3 = DAT_0000ac98;
  if (param_1 - 1U < 4) {
    uVar3 = *(undefined4 *)(DAT_0000ac94 + (param_1 - 1U) * 4);
  }
  *puVar1 = uVar2;
  uVar2 = thunk_FUN_0000aa9c();
  FUN_00019164(auStack_48,0x40,DAT_0000ac9c,uVar3,uVar2,*puVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000aca0,0x1b,auStack_48);
}


// ==== 0000aca4  FUN_0000aca4  size=6

undefined4 FUN_0000aca4(void)

{
  return *DAT_0000acac;
}


// ==== 0000acb0  FUN_0000acb0  size=16

undefined4 FUN_0000acb0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000acc4;
  if (param_1 - 1U < 4) {
    uVar1 = *(undefined4 *)(DAT_0000acc0 + (param_1 - 1U) * 4);
  }
  return uVar1;
}


// ==== 0000acc8  FUN_0000acc8  size=6

undefined4 FUN_0000acc8(void)

{
  return *DAT_0000acd0;
}


// ==== 0000acd4  FUN_0000acd4  size=134

undefined4 FUN_0000acd4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  
  uVar3 = DAT_0000ad7c;
  uVar2 = DAT_0000ad78;
  uVar1 = DAT_0000ad60;
  FUN_00015484(DAT_0000ad5c);
  FUN_00015484(DAT_0000ad64);
  uVar8 = 0;
  while( true ) {
    uVar4 = FUN_0000aae0();
    uVar7 = (uint)uVar8;
    if (uVar4 <= uVar7) break;
    FUN_00015484(uVar2);
    uVar5 = FUN_0000aaf0(uVar7);
    FUN_000154fc(uVar3,uVar5);
    FUN_00015484(uVar1);
    uVar5 = FUN_0000ac1c(uVar7);
    FUN_000154fc(DAT_0000ad70,uVar5);
    FUN_00015484(uVar1);
    iVar6 = FUN_0000aba8(uVar7);
    if (iVar6 < 0) {
      FUN_00015484(DAT_0000ad74);
    }
    else {
      uVar5 = FUN_0000abc8(uVar7);
      FUN_000154fc(DAT_0000ad68,iVar6,uVar5);
    }
    FUN_00015484(DAT_0000ad6c);
    uVar8 = uVar8 + 1;
  }
  return 0;
}


// ==== 0000ad8c  FUN_0000ad8c  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000ad8c(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = DAT_0000ae14;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(char *)(DAT_0000ae10 + 1) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ae1c,0x3b,DAT_0000ae24);
  }
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ae1c,0x3c,DAT_0000ae20);
  }
  *DAT_0000ae14 = *param_1;
  if (_DAT_40000418 << 0xf < 0) {
    _DAT_4000000c = 1;
    do {
    } while (_DAT_40000418 << 0xf < 0);
    uVar2 = (uint)*pbVar1;
    if (uVar2 != 0) goto LAB_0000adb4;
    FUN_0000b00c(0x96);
  }
  uVar2 = (uint)*pbVar1;
LAB_0000adb4:
  if (uVar2 != 1) {
    if (uVar2 == 0) {
      _DAT_40000518 = 0;
      return 0;
    }
    if (uVar2 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000ae1c,0x14,DAT_0000ae18);
    }
  }
  _DAT_40000518 = uVar2;
  return 0;
}


// ==== 0000ae28  FUN_0000ae28  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000ae28(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ae74,0x4c,DAT_0000ae70,param_4,param_4);
  }
  DataMemoryBarrier(0x1b);
  pcVar3 = (char *)(DAT_0000ae6c + param_1);
  do {
    ExclusiveAccess(pcVar3);
    cVar1 = *pcVar3;
    bVar2 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar2);
  *pcVar3 = cVar1 + '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 == '\0') {
    if (param_1 == 1) {
      _DAT_40000008 = 1;
    }
    else {
      _DAT_40000000 = 1;
    }
  }
  return 0;
}


// ==== 0000ae78  FUN_0000ae78  size=124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000ae78(uint param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000af00,0x60,DAT_0000aefc);
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  pbVar3 = (byte *)(DAT_0000aef4 + param_1);
  if (*(char *)(DAT_0000aef4 + param_1) != '\0') {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pbVar3);
      bVar1 = *pbVar3;
      bVar2 = (bool)hasExclusiveAccess(pbVar3);
    } while (!bVar2);
    *pbVar3 = bVar1 - 1;
    DataMemoryBarrier(0x1b);
    if (bVar1 == 1) {
      if (param_1 != 1) {
        _DAT_40000004 = (uint)bVar1;
        return 0;
      }
      if (_DAT_40000418 << 0xf < 0) {
        do {
        } while (_DAT_40000418 << 0xf < 0);
        _DAT_4000000c = 1;
        if (*DAT_0000aef8 == '\0') {
          _DAT_4000000c = param_1;
          FUN_0000b00c(0x96);
          return 0;
        }
      }
    }
    return 0;
  }
  return 0xffffffff;
}


// ==== 0000af04  FUN_0000af04  size=100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0000af04(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000af70,0x77,DAT_0000af6c,param_4,param_4);
  }
  if (param_1 == 1) {
    uVar1 = -((int)(_DAT_40000418 << 0xf) >> 0x1f);
    if (uVar1 != 0) {
      uVar1 = (uint)*DAT_0000af68;
      if (uVar1 != 1) {
        if (uVar1 == 0) {
          uVar1 = 0;
        }
        else if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000af70,0x14,DAT_0000af74,_DAT_40000418 & 3,param_4);
        }
      }
      return (uint)(uVar1 == (_DAT_40000418 & 3));
    }
  }
  else {
    uVar1 = -((int)(_DAT_4000040c << 0xf) >> 0x1f);
    if (uVar1 != 0) {
      uVar1 = _DAT_4000040c & 1;
    }
  }
  return uVar1;
}


// ==== 0000af78  FUN_0000af78  size=140

void FUN_0000af78(int param_1)

{
  for (param_1 = param_1 * 1000; param_1 != 0; param_1 = param_1 + -1) {
  }
  return;
}


// ==== 0000b00c  FUN_0000b00c  size=132

void FUN_0000b00c(int param_1)

{
  if (param_1 != 0) {
    do {
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 0000b098  FUN_0000b098  size=66

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0000b098(uint param_1,int param_2)

{
  if (((uint)(_DAT_10000110 << 10) <= param_1) && (0x7f < param_1 + 0xefffef80)) {
    return false;
  }
  param_1 = param_1 + param_2 + -1;
  if ((uint)(_DAT_10000110 << 10) <= param_1) {
    return param_1 + 0xefffef80 < 0x80;
  }
  return true;
}


// ==== 0000b1a4  FUN_0000b1a4  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000b1a4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (((int *)(_DAT_10000110 << 10) <= param_1) && ((int *)0x7f < param_1 + -0x4000420)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b244,0xd7,DAT_0000b24c,param_1 + -0x4000420,param_4);
  }
  if (((uint)param_1 & _DAT_10000010 - 1) == 0) {
    if (param_1 != (int *)0x0) {
      if ((int *)(_DAT_10000110 << 10) <= param_1) goto LAB_0000b220;
      if (DAT_0000b248 < param_1) goto LAB_0000b22a;
    }
    uVar2 = _DAT_10000010 & 0xfffffffc;
  }
  else {
    if (param_1 != DAT_0000b23c) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000b244,0xd8,DAT_0000b240,DAT_0000b23c,param_4);
    }
    if ((int *)(_DAT_10000110 << 10) <= param_1) {
LAB_0000b220:
      if ((int *)0x7f < param_1 + -0x4000420) {
        return 1;
      }
    }
LAB_0000b22a:
    uVar2 = 0x80;
  }
  if ((int *)(uVar2 + (int)param_1) <= param_1) {
    return 1;
  }
  if (*param_1 == -1) {
    piVar1 = param_1 + 1;
    do {
      if ((int *)(uVar2 + (int)param_1) <= piVar1) {
        return 1;
      }
      iVar3 = *piVar1;
      piVar1 = piVar1 + 1;
    } while (iVar3 == -1);
  }
  return 0;
}


// ==== 0000b2b4  FUN_0000b2b4  size=110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000b2b4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*DAT_0000b2c4 != '\0') {
    return 0xfffffff0;
  }
  if (((param_1 < (uint)(_DAT_10000110 << 10)) || (param_1 + 0xefffef80 < 0x80)) &&
     (((param_1 & _DAT_10000010 - 1U) == 0 || (param_1 == DAT_0000b2b0)))) {
    iVar1 = FUN_0000b1a4();
    if (iVar1 == 0) {
      if (param_1 < (uint)(_DAT_10000110 << 10)) {
        FUN_00008af0(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffffe;
      }
      return uVar2;
    }
    return 0;
  }
  return 0xffffffff;
}


// ==== 0000b2c8  FUN_0000b2c8  size=222

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000b2c8(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*DAT_0000b2e4 != '\0') {
    return 0xfffffff0;
  }
  if (((param_1 & _DAT_10000010 - 1) == 0) || (param_1 == DAT_0000b1a0)) {
    if ((uint)(param_2 + param_4) <= _DAT_10000010) {
      param_2 = param_1 + param_2;
      iVar1 = FUN_0000b098(param_2,param_4,param_4,param_4,param_4);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar3 = -param_2 & 3;
        if (extraout_r2 <= uVar3) {
          uVar3 = extraout_r2;
        }
        uVar5 = param_2 + extraout_r2 & 3;
        if (extraout_r2 < uVar3 + uVar5) {
          uVar5 = 0;
        }
        uVar4 = (extraout_r2 - uVar3) - uVar5;
        uVar6 = uVar4 >> 2;
        if (uVar3 != 0) {
          FUN_00008b68(param_2,param_3,uVar3);
        }
        if (uVar6 != 0) {
          FUN_00008b84(param_2 + uVar3,param_3 + uVar3,uVar6);
        }
        if (uVar5 != 0) {
          iVar1 = (uVar4 & 0xfffffffc) + uVar3;
          FUN_00008b68(param_2 + iVar1,param_3 + iVar1,uVar5);
          return 0;
        }
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 0000b2e8  FUN_0000b2e8  size=32

void FUN_0000b2e8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b30c,0x1a,DAT_0000b308,param_4,param_4);
}


// ==== 0000b310  FUN_0000b310  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000b310(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    _DAT_50000508 = 1 << (param_1 & 0xff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b334,0x36,DAT_0000b330,param_4,param_4);
}


// ==== 0000b338  FUN_0000b338  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000b338(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    _DAT_5000050c = 1 << (param_1 & 0xff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b35c,0x3c,DAT_0000b358,param_4,param_4);
}


// ==== 0000b390  FUN_0000b390  size=36

void FUN_0000b390(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    *(uint *)((param_1 + 0x1c0) * 4 + 0x50000000) = (uint)*(byte *)(DAT_0000b3b4 + param_2) << 2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b3bc,0x4e,DAT_0000b3b8,param_4,param_4);
}


// ==== 0000b3c0  FUN_0000b3c0  size=34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0000b3c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    return _DAT_50000510 >> (param_1 & 0xff) & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b3e8,0x54,DAT_0000b3e4,param_4,param_4);
}


// ==== 0000b3ec  FUN_0000b3ec  size=32

void FUN_0000b3ec(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b410,99,DAT_0000b40c,param_4,param_4);
}


// ==== 0000b414  FUN_0000b414  size=46

void FUN_0000b414(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_0000b444;
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b44c,0x5d,DAT_0000b448);
  }
  iVar2 = param_1 * 0xc;
  iVar3 = DAT_0000b444 + iVar2;
  if (*(char *)(DAT_0000b444 + iVar2) == '\0') {
    return;
  }
  FUN_00006c68();
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined1 *)(iVar1 + iVar2) = 0;
  return;
}


// ==== 0000b568  FUN_0000b568  size=74

void FUN_0000b568(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  if ((1 < param_1) || (iVar1 = *(int *)(DAT_0000b5b4 + param_1 * 8), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b5c0,0xd7,DAT_0000b5bc,iVar1,param_4);
  }
  if (*(char *)(DAT_0000b5b8 + param_1 * 0xa4) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b5c0,0xd8,DAT_0000b5c8,DAT_0000b5b8,param_4);
  }
  if ((int)((ulonglong)param_2 * (ulonglong)*(uint *)(param_1 * 0xa4 + DAT_0000b5b8 + 4) >> 0x20) ==
      0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b5c0,0xdb,DAT_0000b5c4,DAT_0000b5b8,param_4);
}


// ==== 0000b5cc  FUN_0000b5cc  size=56

uint FUN_0000b5cc(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  if ((param_1 < 2) && (iVar1 = *(int *)(DAT_0000b604 + param_1 * 8), iVar1 != 0)) {
    iVar1 = param_1 * 0xa4 + DAT_0000b608;
    if (*(char *)(DAT_0000b608 + param_1 * 0xa4) != '\0') {
      return param_2 / *(uint *)(iVar1 + 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b610,0xe1,DAT_0000b614,iVar1,param_4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b610,0xe0,DAT_0000b60c,iVar1,param_4);
}


// ==== 0000b618  FUN_0000b618  size=194

void FUN_0000b618(uint param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  
  iVar1 = DAT_0000b6e0;
  iVar2 = DAT_0000b6dc;
  if ((1 < param_1) || (*(int *)(DAT_0000b6dc + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b6f4,0xe6,DAT_0000b6f0);
  }
  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b6f4,0xe7,DAT_0000b708);
  }
  iVar3 = param_1 * 0xa4;
  local_1f = *(char *)(DAT_0000b6e0 + iVar3);
  iVar4 = DAT_0000b6e0 + iVar3;
  if (local_1f == '\0') {
    *(uint *)(iVar4 + 4) =
         (uint)((ulonglong)DAT_0000b70c *
                (ulonglong)*(uint *)(DAT_0000b6e4 + (uint)(byte)param_2[1] * 4) >> 0x32);
    *(undefined1 *)(iVar4 + 8) = param_2[2];
    local_20 = param_2[1];
    if (9 < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000b6f4,0x6f,DAT_0000b700);
    }
    if ((byte)param_2[2] < 4) {
      local_1d = *param_2;
      local_1e = *(undefined1 *)(DAT_0000b6e8 + (uint)(byte)param_2[2]);
      local_1c = param_1;
      iVar2 = FUN_00007dd0(iVar2 + param_1 * 8,&local_20,DAT_0000b6ec);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar1 + iVar3) = 1;
        *(undefined4 *)(iVar4 + 0x9c) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000b6f4,0xf7,DAT_0000b6f8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b6f4,0x78,DAT_0000b6fc);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000b6f4,0xe8,DAT_0000b704);
}


// ==== 0000b710  FUN_0000b710  size=88

void FUN_0000b710(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((1 < param_1) || (*(int *)(DAT_0000b768 + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b774,0x138,DAT_0000b770);
  }
  iVar2 = param_1 * 0xa4 + DAT_0000b76c;
  if (*(char *)(DAT_0000b76c + param_1 * 0xa4) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b774,0x139,DAT_0000b778);
  }
  iVar1 = DAT_0000b768 + param_1 * 8;
  FUN_00007eb4(iVar1);
  FUN_00007e98(iVar1);
  if (*(int *)(iVar2 + 0x9c) == 0) {
    return;
  }
  FUN_00006fbc(*(undefined1 *)(iVar2 + 0xa0));
  return;
}


// ==== 0000b77c  FUN_0000b77c  size=168

void FUN_0000b77c(int param_1,int param_2)

{
  int iVar1;
  
  switch(*(undefined1 *)(param_1 * 0xa4 + param_2 * 0x18 + DAT_0000b828 + 0xc)) {
  case 0:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b834,0x161,DAT_0000b830);
  case 1:
    iVar1 = DAT_0000b828 + param_1 * 0xa4 + param_2 * 0x18;
    FUN_00006fbc(*(undefined1 *)(iVar1 + 0xd));
    if ((*(char *)(iVar1 + 0x18) != '\0') &&
       (FUN_000069e4(*(undefined4 *)(iVar1 + 0x10)), 1 < *(byte *)(iVar1 + 0x18))) {
      FUN_000069e4(*(undefined4 *)(iVar1 + 0x14));
    }
  case 2:
    FUN_00007ebc(DAT_0000b82c + param_1 * 8,param_2);
    return;
  case 3:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000b834,0x164,DAT_0000b838);
  }
  iVar1 = DAT_0000b828 + param_1 * 0xa4 + param_2 * 0x18;
  FUN_00006fbc(*(undefined1 *)(iVar1 + 0xd));
  if ((*(char *)(iVar1 + 0x18) != '\0') &&
     (FUN_00006b40(*(undefined4 *)(iVar1 + 0x10),1), 1 < *(byte *)(iVar1 + 0x18))) {
    FUN_00006b40(*(undefined4 *)(iVar1 + 0x14),1);
    return;
  }
  return;
}


// ==== 0000b83c  FUN_0000b83c  size=148

void FUN_0000b83c(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_0000b8c0 + param_1 * 0xa4 + param_2 * 0x18;
  cVar1 = *(char *)(iVar3 + 0xc);
  if (cVar1 == '\x02') {
    piVar2 = (int *)(DAT_0000b8c4 + param_1 * 8);
LAB_00007eec:
    *(int *)(*piVar2 + 0x308) = 0x10000 << (param_2 & 0xff);
    return;
  }
  if (cVar1 == '\x03') {
    FUN_00006fe4(*(undefined1 *)(iVar3 + 0xd));
    if (*(char *)(iVar3 + 0x18) != '\0') {
      FUN_00006c04(*(undefined4 *)(iVar3 + 0x10));
      if (1 < *(byte *)(iVar3 + 0x18)) {
        FUN_00006c04(*(undefined4 *)(iVar3 + 0x14));
        return;
      }
    }
  }
  else if (cVar1 == '\x01') {
    FUN_00006fe4(*(undefined1 *)(iVar3 + 0xd));
    if (*(char *)(iVar3 + 0x18) != '\0') {
      FUN_00006a08(*(undefined4 *)(iVar3 + 0x10));
      if (1 < *(byte *)(iVar3 + 0x18)) {
        FUN_00006a08(*(undefined4 *)(iVar3 + 0x14));
      }
    }
    piVar2 = (int *)(DAT_0000b8c4 + param_1 * 8);
    goto LAB_00007eec;
  }
  return;
}


// ==== 0000b8c8  FUN_0000b8c8  size=16

void FUN_0000b8c8(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(DAT_0000b8d8 + param_1 * 8) + (param_2 + 0x150) * 4) = param_3;
  return;
}


// ==== 0000b8dc  FUN_0000b8dc  size=16

undefined4 FUN_0000b8dc(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(DAT_0000b8ec + param_1 * 8) + (param_2 + 0x150) * 4);
}


// ==== 0000b8f0  FUN_0000b8f0  size=272

void FUN_0000b8f0(int param_1,int param_2,undefined4 param_3,int param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  iVar4 = DAT_0000ba00;
  iVar2 = param_1 * 0xa4 + param_2 * 0x18 + DAT_0000ba00;
  if (*(char *)(iVar2 + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ba18,0x199,DAT_0000ba1c);
  }
  iVar5 = param_1 * 0xa4 + (param_2 + 1) * 0x18 + DAT_0000ba00;
  *(undefined4 *)(iVar5 + 4) = param_6;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  *(undefined4 *)(iVar5 + 8) = param_7;
  *(undefined1 *)(iVar2 + 0x18) = 1;
  *(undefined1 *)(iVar2 + 0xc) = 3;
  iVar2 = FUN_000068d4();
  if ((iVar2 == 0) && (iVar2 = FUN_00006858(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ba18,0x1a2,DAT_0000ba14);
  }
  FUN_00006e8c();
  local_23 = *(undefined1 *)(DAT_0000ba04 + (uint)param_5);
  local_24 = *(undefined1 *)(DAT_0000ba08 + param_4);
  local_22 = 0;
  local_21 = 1;
  iVar2 = FUN_00006a48(param_3,&local_24,DAT_0000ba0c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ba18,0x1af,DAT_0000ba28);
  }
  iVar2 = FUN_00006ea0(param_2 * 0x18 + 0xd + param_1 * 0xa4 + iVar4);
  if (iVar2 == 0) {
    uVar1 = *(undefined1 *)(param_2 * 0x18 + param_1 * 0xa4 + iVar4 + 0xd);
    uVar3 = FUN_00006cd8(param_3);
    iVar4 = FUN_00006f40(uVar1,uVar3,
                         *(int *)(DAT_0000ba10 + param_1 * 8) + ((param_2 + 0x10) * 4 & 0xffU));
    if (iVar4 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ba18,0x1b9,DAT_0000ba20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000ba18,0x1b1,DAT_0000ba24);
}


// ==== 0000ba2c  FUN_0000ba2c  size=234

void FUN_0000ba2c(int param_1,int param_2,undefined4 param_3,undefined1 param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  
  iVar4 = DAT_0000bb18;
  iVar2 = param_1 * 0xa4 + param_2 * 0x18 + DAT_0000bb18;
  if (*(char *)(iVar2 + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bb28,0x1c7,DAT_0000bb2c);
  }
  iVar5 = param_1 * 0xa4 + (param_2 + 1) * 0x18 + DAT_0000bb18;
  *(undefined4 *)(iVar5 + 4) = param_6;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  *(undefined4 *)(iVar5 + 8) = param_7;
  *(undefined1 *)(iVar2 + 0xc) = 1;
  *(undefined1 *)(iVar2 + 0x18) = 1;
  iVar2 = FUN_000068d4();
  if ((iVar2 == 0) && (iVar2 = FUN_00006858(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bb28,0x1d0,DAT_0000bb24);
  }
  FUN_00006e8c();
  local_24 = *(undefined1 *)(DAT_0000bb1c + (uint)param_5);
  local_22 = 1;
  local_23 = param_4;
  FUN_000068e8(param_3,&local_24);
  iVar2 = FUN_00006ea0(param_2 * 0x18 + 0xd + param_1 * 0xa4 + iVar4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bb28,0x1dc,DAT_0000bb34);
  }
  iVar2 = *(int *)(DAT_0000bb20 + param_1 * 8);
  uVar1 = *(undefined1 *)(param_2 * 0x18 + param_1 * 0xa4 + iVar4 + 0xd);
  uVar3 = FUN_00006a2c(param_3);
  iVar4 = FUN_00006f40(uVar1,iVar2 + (param_2 + 0x50) * 4,uVar3);
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000bb28,0x1e4,DAT_0000bb30);
}


// ==== 0000bb38  FUN_0000bb38  size=148

void FUN_0000bb38(int param_1,int param_2,undefined4 param_3,undefined1 param_4,byte param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_1c;
  undefined1 local_1b;
  char local_1a;
  
  iVar4 = param_1 * 0xa4 + param_2 * 0x18 + DAT_0000bbcc;
  local_1a = *(char *)(iVar4 + 0xc);
  if (local_1a != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bbd8,0x1ee,DAT_0000bbd4);
  }
  bVar1 = *(byte *)(iVar4 + 0x18);
  if (bVar1 < 2) {
    iVar5 = DAT_0000bbcc + (param_1 * 0x29 + param_2 * 6 + (uint)bVar1) * 4;
    local_1c = *(undefined1 *)(DAT_0000bbd0 + (uint)param_5);
    *(byte *)(iVar4 + 0x18) = bVar1 + 1;
    *(undefined4 *)(iVar5 + 0x10) = param_3;
    local_1b = param_4;
    FUN_000068e8(param_3,&local_1c);
    uVar2 = *(undefined1 *)(iVar4 + 0xd);
    uVar3 = FUN_00006a2c(param_3);
    iVar4 = FUN_00006f8c(uVar2,uVar3);
    if (iVar4 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bbd8,0x1fc,DAT_0000bbdc);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000bbd8,0x1ef,DAT_0000bbe0);
}


// ==== 0000bbe4  FUN_0000bbe4  size=58

void FUN_0000bbe4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xa4 + param_2 * 0x18 + DAT_0000bc20;
  if (*(char *)(iVar2 + 0xc) == '\0') {
    iVar1 = param_1 * 0xa4 + (param_2 + 1) * 0x18 + DAT_0000bc20;
    *(undefined4 *)(iVar1 + 4) = param_3;
    *(undefined4 *)(iVar1 + 8) = param_4;
    *(undefined1 *)(iVar2 + 0xc) = 2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000bc28,0x207,DAT_0000bc24);
}


// ==== 0000bc2c  FUN_0000bc2c  size=150

void FUN_0000bc2c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0000b83c();
  iVar1 = DAT_0000bcc4;
  iVar2 = param_1 * 0xa4 + param_2 * 0x18 + DAT_0000bcc4;
  if (*(char *)(iVar2 + 0xc) == '\x01') {
    if (*(char *)(iVar2 + 0x18) != '\0') {
      FUN_0000699c(*(undefined4 *)(iVar2 + 0x10));
      if (1 < *(byte *)(iVar2 + 0x18)) {
        FUN_0000699c(*(undefined4 *)(iVar2 + 0x14));
      }
    }
  }
  else {
    if (*(char *)(iVar2 + 0xc) != '\x03') goto LAB_0000bc82;
    if (*(char *)(iVar2 + 0x18) != '\0') {
      FUN_00006c68(*(undefined4 *)(iVar2 + 0x10));
      if (1 < *(byte *)(iVar2 + 0x18)) {
        FUN_00006c68(*(undefined4 *)(iVar2 + 0x14));
      }
    }
  }
  FUN_00006f08(*(undefined1 *)(param_1 * 0xa4 + param_2 * 0x18 + iVar1 + 0xd));
LAB_0000bc82:
  *(undefined1 *)(param_1 * 0xa4 + param_2 * 0x18 + iVar1 + 0xc) = 0;
  *(undefined4 *)(param_1 * 0xa4 + (param_2 + 1) * 0x18 + iVar1 + 4) = 0;
  return;
}


// ==== 0000bd00  FUN_0000bd00  size=198

void FUN_0000bd00(char *param_1,byte *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bdd0,0x67,DAT_0000bdcc);
  }
  cVar1 = *param_1;
  uVar7 = (uint)*param_2;
  param_2[1] = cVar1 == '\0';
  if (cVar1 == '\0') {
    iVar5 = DAT_0000bdc8 + uVar7 * 0x24;
    if ((*(char *)(iVar5 + 0x15) == '\x01') && (*(uint *)(iVar5 + 0x1c) < *(uint *)(iVar5 + 0x20)))
    {
      if (*(char *)(iVar5 + 0x14) == '\0') {
        iVar4 = *(int *)(iVar5 + 0x18);
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000bdd0,0x74,DAT_0000bdd4);
        }
        iVar5 = *(int *)(iVar5 + 0x1c) * 0xc;
        iVar8 = iVar4 + iVar5;
        uVar3 = *(undefined1 *)(iVar4 + iVar5);
        uVar2 = *(undefined1 *)(iVar8 + 8);
        iVar5 = *(int *)(iVar8 + 4);
      }
      else {
        if (*(char *)(iVar5 + 0x14) != '\x01') {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000bdd0,0x81,DAT_0000bdd8);
        }
        iVar4 = *(int *)(iVar5 + 0x18);
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000bdd0,0x7a,DAT_0000bdd4);
        }
        iVar6 = *(int *)(iVar5 + 0x1c) * 10;
        iVar8 = iVar4 + iVar6;
        iVar5 = iVar8 + 1;
        uVar3 = *(undefined1 *)(iVar4 + iVar6);
        uVar2 = *(undefined1 *)(iVar8 + 9);
      }
      iVar8 = DAT_0000bdc8 + uVar7 * 0x24;
      iVar4 = uVar7 * 8 + DAT_0000bddc;
      *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      iVar5 = FUN_00007920(iVar4,uVar3,iVar5,uVar2,0);
      if (iVar5 == 0) {
        return;
      }
      param_2[1] = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000bd26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0xc))(uVar7);
  return;
}


// ==== 0000bde0  FUN_0000bde0  size=78

undefined1
FUN_0000bde0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
            )

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000be30 + param_1 * 0x24;
  (**(code **)(iVar2 + 4))();
  iVar1 = FUN_00007920(DAT_0000be34 + param_1 * 8,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    (**(code **)(iVar2 + 8))(param_1);
    return *(undefined1 *)(iVar2 + 1);
  }
  return 0;
}


// ==== 0000be38  FUN_0000be38  size=64

undefined1 FUN_0000be38(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_0000be78 + param_1 * 0x24;
  uVar3 = param_4;
  (**(code **)(iVar2 + 4))();
  iVar1 = FUN_00007aa4(DAT_0000be7c + param_1 * 8,param_2,param_3,param_4 & 0xff,uVar3);
  if (iVar1 == 0) {
    (**(code **)(iVar2 + 8))(param_1);
    return *(undefined1 *)(iVar2 + 1);
  }
  return 0;
}


// ==== 0000be80  FUN_0000be80  size=76

void FUN_0000be80(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  if ((1 < param_1) || (*(int *)(DAT_0000bedc + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bed0,0x13e,DAT_0000becc);
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_4 < 0x100) {
      FUN_0000bde0();
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000bed0,0x140,DAT_0000bed8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000bed0,0x13f,DAT_0000bed4);
}


// ==== 0000bee0  FUN_0000bee0  size=326

void FUN_0000bee0(uint param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24;
  undefined3 uStack_23;
  
  iVar2 = DAT_0000c054;
  iVar5 = DAT_0000c028;
  if (param_1 < 2) {
    if (*(int *)(DAT_0000c028 + param_1 * 8) != 0) {
      if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000c038,0xda,DAT_0000c050);
      }
      *(char *)(DAT_0000c054 + param_1 * 0x24) = (char)param_1;
      uVar1 = DAT_0000c040;
      iVar3 = param_1 * 0x24 + iVar2;
      if (param_2[5] == 0) {
        if (param_2[6] != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000c038,0xe2,DAT_0000c050);
        }
        *(undefined4 *)(iVar3 + 8) = DAT_0000c03c;
        *(undefined4 *)(iVar3 + 0xc) = uVar1;
      }
      else {
        if (param_2[6] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000c038,0xde,DAT_0000c050);
        }
        *(int *)(iVar3 + 8) = param_2[5];
        *(int *)(iVar3 + 0xc) = param_2[6];
      }
      iVar4 = iVar2 + param_1 * 0x24;
      *(undefined1 *)(iVar4 + 0x15) = 0;
      iVar3 = param_2[4];
      if (param_2[4] == 0) {
        iVar3 = DAT_0000c044;
      }
      *(int *)(iVar4 + 4) = iVar3;
      local_30 = *param_2;
      iVar5 = iVar5 + param_1 * 8;
      local_2c = param_2[1];
      local_28 = param_2[2];
      _local_24 = CONCAT31((int3)((uint)*(undefined4 *)(DAT_0000c02c + 0xc) >> 8),6);
      iVar3 = FUN_000075b0(iVar5,&local_30,DAT_0000c030,iVar2 + param_1 * 0x24);
      if (iVar3 == 0) {
        FUN_00007900(iVar5);
        if ((char)param_2[3] != '\0') {
          iVar5 = *param_2 * 4;
          if (*(char *)((int)param_2 + 0xd) == '\0') {
            *(uint *)(iVar5 + 0x50000700) = *(uint *)(iVar5 + 0x50000700) | 0x700;
          }
          else {
            *(uint *)(iVar5 + 0x50000700) = *(uint *)(iVar5 + 0x50000700) & 0xfffff8ff | 0x100;
          }
          *(uint *)(param_2[1] * 4 + 0x50000700) = *(uint *)(param_2[1] * 4 + 0x50000700) | 0x700;
        }
        *(int *)(iVar2 + param_1 * 0x24 + 0x10) = param_2[7];
        iVar5 = param_2[7];
        if ((iVar5 != 0) && ((*(int *)(iVar5 + 4) == 0 || (*(int *)(iVar5 + 8) == 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000c038,0x10d,DAT_0000c034);
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000c038,0xf6,DAT_0000c04c);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000c038,0xd9,DAT_0000c048);
}


// ==== 0000c058  FUN_0000c058  size=166

undefined4 FUN_0000c058(uint param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = DAT_0000c104;
  if ((1 < param_1) || (*(int *)(DAT_0000c100 + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c10c,0x11d,DAT_0000c110);
  }
  if (param_3 != 0) {
    if ((*(int *)(param_2 + 4) != 0) && (param_2[8] != '\0')) {
      iVar2 = 0;
      puVar4 = param_2;
      do {
        iVar2 = iVar2 + 1;
        if (param_3 == iVar2) goto LAB_0000c096;
        pcVar1 = puVar4 + 0x14;
      } while ((*(int *)(puVar4 + 0x10) != 0) && (puVar4 = puVar4 + 0xc, *pcVar1 != '\0'));
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c10c,0x120,DAT_0000c108);
  }
LAB_0000c096:
  puVar5 = *(undefined4 **)(DAT_0000c104 + param_1 * 0x24 + 0x10);
  if (puVar5 != (undefined4 *)0x0) {
    (*(code *)puVar5[1])(*puVar5);
  }
  iVar6 = iVar6 + param_1 * 0x24;
  *(int *)(iVar6 + 0x20) = param_3;
  *(undefined1 **)(iVar6 + 0x18) = param_2;
  *(undefined1 *)(iVar6 + 0x14) = 0;
  *(undefined1 *)(iVar6 + 0x15) = 1;
  *(undefined4 *)(iVar6 + 0x1c) = 1;
  uVar3 = FUN_0000bde0(param_1,*param_2,*(undefined4 *)(param_2 + 4),param_2[8],0);
  puVar5 = *(undefined4 **)(iVar6 + 0x10);
  *(undefined1 *)(iVar6 + 0x15) = 0;
  if (puVar5 != (undefined4 *)0x0) {
    (*(code *)puVar5[2])(*puVar5);
  }
  return uVar3;
}


// ==== 0000c114  FUN_0000c114  size=184

undefined4 FUN_0000c114(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = DAT_0000c1cc;
  puVar2 = *(undefined4 **)(DAT_0000c1cc + param_1 * 0x24 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    (*(code *)puVar2[1])(*puVar2);
  }
  iVar3 = iVar1 + param_1 * 0x24;
  if (*(char *)(iVar3 + 0x15) == '\x02') {
    iVar4 = *(int *)(iVar3 + 0x18);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000c1d4,0x151,DAT_0000c1dc);
    }
    if (*(uint *)(iVar3 + 0x20) <= *(uint *)(iVar3 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000c1d4,0x152,DAT_0000c1d8);
    }
    if (8 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000c1d4,0x153,DAT_0000c1d0);
    }
    iVar7 = *(int *)(iVar3 + 0x1c) * 10;
    iVar5 = iVar4 + iVar7;
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    *(char *)(iVar4 + iVar7) = (char)param_2;
    *(char *)(iVar5 + 9) = (char)param_4;
    FUN_00018884(iVar5 + 1,param_3,param_4);
    uVar6 = 1;
  }
  else {
    uVar6 = FUN_0000be80(param_1,param_2,param_3,param_4,0);
  }
  puVar2 = *(undefined4 **)(iVar1 + param_1 * 0x24 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    (*(code *)puVar2[2])(*puVar2);
  }
  return uVar6;
}


// ==== 0000c1e0  FUN_0000c1e0  size=112

undefined4 FUN_0000c1e0(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = DAT_0000c254;
  iVar4 = param_4;
  if ((1 < param_1) || (iVar4 = *(int *)(DAT_0000c250 + param_1 * 8), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c25c,0x16d,DAT_0000c258,iVar4,param_4);
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar2 = *(undefined4 **)(DAT_0000c254 + param_1 * 0x24 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      (*(code *)puVar2[1])(*puVar2);
    }
    uVar3 = FUN_0000be38(param_1,param_2,param_3,param_4);
    puVar2 = *(undefined4 **)(iVar1 + param_1 * 0x24 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      (*(code *)puVar2[2])(*puVar2);
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000c25c,0x16e,DAT_0000c260,iVar4,param_4);
}


// ==== 0000c264  FUN_0000c264  size=142

int FUN_0000c264(uint param_1,undefined4 param_2,undefined1 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_21;
  
  iVar1 = DAT_0000c2f8;
  local_21 = param_3;
  if ((1 < param_1) || (*(int *)(DAT_0000c2f4 + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c300,0x17c,DAT_0000c304);
  }
  if ((param_4 != 0) && (param_5 != 0)) {
    puVar3 = *(undefined4 **)(DAT_0000c2f8 + param_1 * 0x24 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)puVar3[1])(*puVar3);
    }
    iVar2 = FUN_0000bde0(param_1,param_2,&local_21,1,1);
    if (iVar2 != 0) {
      iVar2 = FUN_0000be38(param_1,param_2,param_4,param_5);
    }
    puVar3 = *(undefined4 **)(iVar1 + param_1 * 0x24 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)puVar3[2])(*puVar3);
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000c300,0x17d,DAT_0000c2fc);
}


// ==== 0000c308  FUN_0000c308  size=154

undefined4 FUN_0000c308(uint param_1,undefined4 param_2,byte param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = DAT_0000c3a8;
  if ((1 < param_1) || (*(int *)(DAT_0000c3a4 + param_1 * 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c3b0,0x18c,DAT_0000c3ac);
  }
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_5 + 1U < 9) {
      uStack_1c = 0;
      local_20 = (uint)param_3;
      FUN_00018884((int)&local_20 + 1,param_4);
      puVar3 = *(undefined4 **)(iVar1 + param_1 * 0x24 + 0x10);
      if (puVar3 != (undefined4 *)0x0) {
        (*(code *)puVar3[1])(*puVar3);
      }
      uVar2 = FUN_0000bde0(param_1,param_2,&local_20,param_5 + 1U,0);
      puVar3 = *(undefined4 **)(iVar1 + param_1 * 0x24 + 0x10);
      if (puVar3 != (undefined4 *)0x0) {
        (*(code *)puVar3[2])(*puVar3);
      }
      return uVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000c3b0,399,DAT_0000c3b8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000c3b0,0x18d,DAT_0000c3b4);
}


// ==== 0000c3bc  FUN_0000c3bc  size=86

undefined4 FUN_0000c3bc(undefined4 param_1,undefined4 *param_2)

{
  switch(param_1) {
  case 0:
    *param_2 = 0;
    return 1;
  case 3:
    *param_2 = 3;
    return 1;
  case 4:
    *param_2 = 4;
    return 1;
  case 0xffffffd8:
    *param_2 = 0xd8;
    return 1;
  default:
    return 0;
  case 0xffffffec:
    *param_2 = 0xec;
    return 1;
  case 0xfffffff0:
    *param_2 = 0xf0;
    return 1;
  case 0xfffffff4:
    *param_2 = 0xf4;
    return 1;
  case 0xfffffff8:
    *param_2 = 0xf8;
    return 1;
  case 0xfffffffc:
    *param_2 = 0xfc;
    return 1;
  }
}


// ==== 0000c440  FUN_0000c440  size=144

uint FUN_0000c440(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = 0;
  uVar2 = 0;
  do {
    uVar4 = uVar2 & 0xff;
    uVar3 = 7 - uVar2;
    uVar2 = uVar2 + 1;
    uVar1 = uVar1 | ((param_1 >> 0x18) >> uVar4 & 1) << (uVar3 & 0xff);
  } while (uVar2 != 8);
  uVar4 = 0;
  uVar2 = 0;
  do {
    uVar3 = uVar2 & 0xff;
    uVar6 = 7 - uVar2;
    uVar2 = uVar2 + 1;
    uVar4 = uVar4 | (((param_1 << 8) >> 0x18) >> uVar3 & 1) << (uVar6 & 0xff);
  } while (uVar2 != 8);
  uVar3 = 0;
  uVar2 = 0;
  do {
    uVar6 = uVar2 & 0xff;
    uVar5 = 7 - uVar2;
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 | (((param_1 << 0x10) >> 0x18) >> uVar6 & 1) << (uVar5 & 0xff);
  } while (uVar2 != 8);
  uVar6 = 0;
  uVar2 = 0;
  do {
    uVar5 = uVar2 & 0xff;
    uVar7 = 7 - uVar2;
    uVar2 = uVar2 + 1;
    uVar6 = uVar6 | ((param_1 & 0xff) >> uVar5 & 1) << (uVar7 & 0xff);
  } while (uVar2 != 8);
  return uVar1 << 0x18 | uVar4 << 0x10 | uVar3 << 8 | uVar6;
}


// ==== 0000c4d0  FUN_0000c4d0  size=350

void FUN_0000c4d0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = 0;
  uVar7 = 0;
  do {
    uVar8 = uVar7 & 0xff;
    uVar2 = 7 - uVar7;
    uVar7 = uVar7 + 1;
    uVar6 = uVar6 | (0xc3U >> uVar8 & 1) << (uVar2 & 0xff);
  } while (uVar7 != 8);
  uVar7 = 0;
  uVar8 = 0;
  do {
    uVar2 = uVar8 & 0xff;
    uVar9 = 7 - uVar8;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 | (0xc2U >> uVar2 & 1) << (uVar9 & 0xff);
  } while (uVar8 != 8);
  uVar2 = 0;
  uVar8 = 0;
  do {
    uVar9 = uVar8 & 0xff;
    uVar3 = 7 - uVar8;
    uVar8 = uVar8 + 1;
    uVar2 = uVar2 | (0xc1U >> uVar9 & 1) << (uVar3 & 0xff);
  } while (uVar8 != 8);
  uVar8 = 0;
  uVar9 = 0;
  do {
    uVar3 = uVar9 & 0xff;
    uVar10 = 7 - uVar9;
    uVar9 = uVar9 + 1;
    uVar8 = uVar8 | (0xc0U >> uVar3 & 1) << (uVar10 & 0xff);
  } while (uVar9 != 8);
  uVar9 = 0;
  *(uint *)(DAT_0000c630 + 0x524) = uVar8 | uVar6 << 0x18 | uVar7 << 0x10 | uVar2 << 8;
  uVar4 = DAT_0000c634;
  iVar1 = DAT_0000c630;
  uVar6 = 0;
  do {
    uVar7 = uVar6 & 0xff;
    uVar8 = 7 - uVar6;
    uVar6 = uVar6 + 1;
    uVar9 = uVar9 | (199U >> uVar7 & 1) << (uVar8 & 0xff);
  } while (uVar6 != 8);
  uVar6 = 0;
  uVar7 = 0;
  do {
    uVar8 = uVar7 & 0xff;
    uVar2 = 7 - uVar7;
    uVar7 = uVar7 + 1;
    uVar6 = uVar6 | (0xc6U >> uVar8 & 1) << (uVar2 & 0xff);
  } while (uVar7 != 8);
  uVar7 = 0;
  uVar8 = 0;
  do {
    uVar2 = uVar7 & 0xff;
    uVar3 = 7 - uVar7;
    uVar7 = uVar7 + 1;
    uVar8 = uVar8 | (0xc4U >> uVar2 & 1) << (uVar3 & 0xff);
  } while (uVar7 != 8);
  *(uint *)(DAT_0000c630 + 0x528) = uVar9 << 0x18 | uVar6 << 0x10 | uVar8;
  uVar4 = FUN_0000c440(uVar4);
  *(undefined4 *)(iVar1 + 0x51c) = uVar4;
  uVar5 = FUN_0000c440(DAT_0000c638);
  uVar4 = DAT_0000c63c;
  *(undefined4 *)(iVar1 + 0x520) = uVar5;
  *(undefined4 *)(iVar1 + 0x52c) = 0;
  *(undefined4 *)(iVar1 + 0x530) = 1;
  *(undefined4 *)(iVar1 + 0x514) = 0;
  *(undefined4 *)(iVar1 + 0x518) = uVar4;
  *(undefined4 *)(iVar1 + 0x534) = 2;
  uVar4 = DAT_0000c640;
  if ((*(uint *)(iVar1 + 0x534) & 3) != 2) {
    if ((*(uint *)(iVar1 + 0x534) & 3) != 1) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x53c) = 0xff;
    *(undefined4 *)(iVar1 + 0x538) = 0x107;
    return;
  }
  *(undefined4 *)(iVar1 + 0x53c) = 0xffff;
  *(undefined4 *)(iVar1 + 0x538) = uVar4;
  return;
}


// ==== 0000c644  FUN_0000c644  size=56

/* WARNING: Removing unreachable block (ram,0x0000c674) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000c644(void)

{
  if ((_DAT_4000040c << 0xf < 0) && (_DAT_4000040c << 0x1f < 0)) {
    return;
  }
  do {
  } while( true );
}


// ==== 0000c7c4  FUN_0000c7c4  size=44

uint FUN_0000c7c4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0000c7f4;
  piVar1 = DAT_0000c7f0;
  *DAT_0000c7f0 = 0;
  *puVar2 = 1;
  puVar2 = DAT_0000c7f4;
  do {
  } while (*piVar1 == 0);
  *DAT_0000c7f8 = 1;
  return puVar2[0x142] & 0xff;
}


// ==== 0000c7fc  FUN_0000c7fc  size=66

void FUN_0000c7fc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = DAT_0000c848;
  puVar2 = DAT_0000c844;
  piVar1 = DAT_0000c840;
  if (param_2 != 0) {
    puVar4 = (undefined1 *)(param_1 + -1);
    do {
      *piVar1 = 0;
      *puVar2 = 1;
      do {
      } while (*piVar1 == 0);
      *puVar3 = 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)puVar2[0x142];
    } while (puVar4 != (undefined1 *)(param_1 + param_2 + -1));
    return;
  }
  return;
}


// ==== 0000c84c  FUN_0000c84c  size=76

undefined4 FUN_0000c84c(int param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (char)param_1 + 0x14;
  uVar2 = (uint)(char)bVar1;
  *(undefined4 *)(DAT_0000c898 + param_1 * 4) = 0;
  if ((int)uVar2 < 0) {
    *(char *)(DAT_0000c8a0 + (bVar1 & 0xf) + 0x18) = param_2 << 5;
  }
  else {
    *(char *)(uVar2 + 0xe000e400) = param_2 << 5;
  }
  *(int *)(DAT_0000c89c + ((uVar2 >> 5) + 0x60) * 4) = 1 << (bVar1 & 0x1f);
  return 0;
}


// ==== 0000c8a4  FUN_0000c8a4  size=10

undefined4 FUN_0000c8a4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_0000c8b0 + param_1 * 4) = param_2;
  return 0;
}


// ==== 0000c8b4  FUN_0000c8b4  size=40

undefined4 FUN_0000c8b4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (int)((param_1 + 0x14U) * 0x1000000) >> 0x1b & 0x1ffffffc;
  iVar1 = 1 << (param_1 + 0x14U & 0x1f);
  *(int *)(&DAT_e000e280 + uVar2) = iVar1;
  *(int *)(&DAT_e000e100 + uVar2) = iVar1;
  return 0;
}


// ==== 0000c928  vector_36  size=20

void vector_36(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0000c940;
  *(undefined4 *)(DAT_0000c93c + 0x180) = 0x100000;
  if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  return;
}


// ==== 0000c944  vector_37  size=20

void vector_37(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0000c958 + 4);
  *(undefined4 *)(DAT_0000c95c + 0x180) = 0x200000;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0000c960  vector_38  size=20

void vector_38(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0000c974 + 8);
  *(undefined4 *)(DAT_0000c978 + 0x180) = 0x400000;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0000c97c  vector_39  size=20

void vector_39(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0000c990 + 0xc);
  *(undefined4 *)(DAT_0000c994 + 0x180) = 0x800000;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0000c998  vector_40  size=20

void vector_40(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0000c9ac + 0x10);
  *(undefined4 *)(DAT_0000c9b0 + 0x180) = 0x1000000;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c9a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0000c9b4  vector_41  size=20

void vector_41(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0000c9c8 + 0x14);
  *(undefined4 *)(DAT_0000c9cc + 0x180) = 0x2000000;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000c9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0000c9d0  FUN_0000c9d0  size=38

void FUN_0000c9d0(void)

{
  DataSynchronizationBarrier(0xf);
  *(uint *)(DAT_0000c9f8 + 0xc) = DAT_0000c9fc | *(uint *)(DAT_0000c9f8 + 0xc) & 0x700;
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 0000ca00  FUN_0000ca00  size=10

uint FUN_0000ca00(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  return uVar2 & 1;
}


// ==== 0000ca0c  FUN_0000ca0c  size=6

void FUN_0000ca0c(void)

{
  FUN_00006500(0);
  return;
}


// ==== 0000ca14  FUN_0000ca14  size=6

void FUN_0000ca14(void)

{
  FUN_000064f0(0);
  return;
}


// ==== 0000ca1c  FUN_0000ca1c  size=12

uint FUN_0000ca1c(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 0000ca28  FUN_0000ca28  size=12

void FUN_0000ca28(void)

{
  if (*DAT_0000ca34 << 0x1f < 0) {
    software_bkpt(0);
  }
  return;
}


// ==== 0000ca38  FUN_0000ca38  size=6

void FUN_0000ca38(void)

{
  DataSynchronizationBarrier(0xf);
  return;
}


// ==== 0000ca40  FUN_0000ca40  size=10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0000ca40(void)

{
  return _DAT_10000104;
}


// ==== 0000ca4c  FUN_0000ca4c  size=14

uint * FUN_0000ca4c(uint param_1)

{
  uint *puVar1;
  
  puVar1 = DAT_0000ca5c;
  *DAT_0000ca5c =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  *(undefined1 *)(puVar1 + 1) = 0;
  return puVar1;
}


// ==== 0000ca60  FUN_0000ca60  size=98

undefined4 FUN_0000ca60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_1 == DAT_0000cac4) {
    return 0x10000000;
  }
  if (DAT_0000cac4 < param_1) {
    if (param_1 == DAT_0000cac8) {
      return 0x40000000;
    }
    if (param_1 == DAT_0000cacc) {
      return 0x80000000;
    }
    uVar1 = DAT_0000cad0;
    if (param_1 == DAT_0000cad0) {
      return 0x20000000;
    }
  }
  else {
    if (param_1 == DAT_0000cadc) {
      return 0x4000000;
    }
    if (param_1 == DAT_0000cae0) {
      return 0x8000000;
    }
    uVar1 = DAT_0000cae4;
    if (param_1 == DAT_0000cae4) {
      return 0x2000000;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000cad8,0xd0,DAT_0000cad4,uVar1,param_4);
}


// ==== 0000cae8  FUN_0000cae8  size=326

void FUN_0000cae8(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar1 = DAT_0000cc34;
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cc50,0x1a7,DAT_0000cc5c);
  }
  puVar7 = DAT_0000cc34 + param_1 * 2;
  *(undefined1 *)((int)puVar7 + 6) = 1;
  uVar2 = DAT_0000cc40;
  if (param_1 == 1) {
    *(char *)((int)puVar1 + 0xd) = (char)param_1;
    puVar1[2] = 0x40004000;
    *(undefined1 *)(puVar1 + 3) = 4;
  }
  else if (param_1 == 2) {
    *(undefined1 *)((int)puVar1 + 0x15) = 1;
    puVar1[4] = uVar2;
    *(undefined1 *)(puVar1 + 5) = 0x23;
  }
  else {
    *puVar1 = DAT_0000cc38;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *(undefined1 *)(puVar1 + 1) = 3;
  }
  local_28 = *DAT_0000cc3c;
  uStack_24 = DAT_0000cc3c[1];
  local_20 = DAT_0000cc3c[2];
  local_1c = DAT_0000cc3c[3];
  local_20 = FUN_0000ca60(param_2[4]);
  local_28 = CONCAT31(CONCAT21(CONCAT11(local_28._3_1_,(char)param_2[2]),(char)param_2[1]),
                      (char)*param_2);
  switch((char)param_2[5]) {
  case '\0':
    break;
  case '\x01':
    local_1c = CONCAT31(local_1c._1_3_,1);
    break;
  case '\x02':
    local_1c = CONCAT31(local_1c._1_3_,2);
    break;
  case '\x03':
    local_1c = CONCAT31(local_1c._1_3_,3);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cc50,0x1d2,DAT_0000cc4c);
  }
  iVar3 = FUN_0000700c(puVar7,&local_28,0);
  if (param_2[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cc50,0x1dd,DAT_0000cc54);
  }
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cc50,0x1fb,DAT_0000cc58);
  }
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    *(uint *)(*param_2 * 4 + 0x50000700) = *(uint *)(*param_2 * 4 + 0x50000700) | 0x300;
    *(uint *)(param_2[1] * 4 + 0x50000700) = *(uint *)(param_2[1] * 4 + 0x50000700) | 0x300;
  }
  iVar3 = DAT_0000cc48;
  iVar4 = param_2[3];
  iVar6 = DAT_0000cc44 + param_1 * 0xc;
  *(char *)(DAT_0000cc44 + param_1 * 0xc) = (char)param_1;
  iVar5 = param_2[4];
  *(int *)(iVar6 + 8) = iVar5;
  *(int *)(iVar3 + param_1 * 4) = iVar5;
  *(int *)(iVar6 + 4) = iVar4;
  if (iVar4 != -1) {
    FUN_0000b2e8();
    if (*(int *)(iVar6 + 4) != -1) {
      FUN_0000b310();
    }
    if (*(char *)((int)param_2 + 0x15) != '\0') {
      *(uint *)(param_2[3] * 4 + 0x50000700) = *(uint *)(param_2[3] * 4 + 0x50000700) | 0x300;
    }
  }
  return;
}


// ==== 0000cc60  FUN_0000cc60  size=32

void FUN_0000cc60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0xb) {
    *(undefined4 *)(DAT_0000cc80 + param_1 * 0xc + 8) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000cc88,0x24b,DAT_0000cc84,param_4,param_4);
}


// ==== 0000cc8c  FUN_0000cc8c  size=312

undefined4 FUN_0000cc8c(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = DAT_0000cde0;
  iVar2 = DAT_0000cddc;
  if ((param_2 == (undefined4 *)0x0) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cdcc,0x284,DAT_0000cdd8);
  }
  if (10 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cdcc,0x18d,DAT_0000cdd4);
  }
  uVar7 = (uint)*(byte *)(DAT_0000cddc + param_1 * 0xc);
  iVar8 = DAT_0000cddc + param_1 * 0xc;
  if (2 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cdcc,399,DAT_0000cdd0);
  }
  iVar5 = *(int *)(DAT_0000cde0 + uVar7 * 8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cdcc,400,DAT_0000cdc8);
  }
  if (*(int *)(iVar8 + 4) == -1) {
    iVar8 = *(int *)(iVar8 + 8);
    if (*(int *)(DAT_0000cdc4 + uVar7 * 4) == iVar8) goto LAB_0000cd14;
LAB_0000cce6:
    iVar1 = DAT_0000cdc4;
    uVar4 = FUN_0000ca60(iVar8);
    *(undefined4 *)(iVar5 + 0x524) = uVar4;
    *(int *)(iVar1 + uVar7 * 4) = iVar8;
    FUN_0000af78(1);
  }
  else {
    FUN_0000b310();
    iVar5 = *(int *)(iVar3 + uVar7 * 8);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000cdcc,600,DAT_0000cdc8);
    }
    if (iVar8 != *(int *)(DAT_0000cdc4 + uVar7 * 4)) goto LAB_0000cce6;
  }
  if (*(int *)(iVar2 + param_1 * 0xc + 4) != -1) {
    FUN_0000b338();
  }
LAB_0000cd14:
  uVar4 = DAT_0000cde4;
  puVar6 = param_2 + param_3 * 6;
  do {
    iVar8 = FUN_00007260(iVar3 + uVar7 * 8,*param_2,*(undefined1 *)(param_2 + 1),param_2[2],
                         *(undefined1 *)(param_2 + 3));
    if (iVar8 != 0) {
      FUN_000072cc(iVar8,0x29d,uVar4);
    }
    if ((code *)param_2[4] != (code *)0x0) {
      (*(code *)param_2[4])(param_2[5]);
    }
    param_2 = param_2 + 6;
  } while (param_2 != puVar6);
  if (*(int *)(iVar2 + param_1 * 0xc + 4) != -1) {
    FUN_0000b310();
  }
  return 1;
}


// ==== 0000cde8  FUN_0000cde8  size=44

void FUN_0000cde8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_1c = param_4;
  if (param_2 == 0) {
    local_1c = 0;
  }
  if (param_3 == 0) {
    param_4 = 0;
  }
  local_10 = 0;
  uStack_c = 0;
  local_20 = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_0000cc8c(param_1,&local_20,1);
  return;
}


// ==== 0000ce14  FUN_0000ce14  size=52

void FUN_0000ce14(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_49;
  undefined1 *local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_49 = param_2;
  FUN_0001889a(auStack_40,0,0x28);
  uStack_44 = 1;
  local_48 = &local_49;
  local_28 = param_3;
  uStack_24 = param_4;
  FUN_0000cc8c(param_1,&local_48,2);
  return;
}


// ==== 0000ce48  FUN_0000ce48  size=52

void FUN_0000ce48(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_49;
  undefined1 *local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  local_49 = param_2;
  FUN_0001889a(auStack_40,0,0x28);
  uStack_44 = 1;
  local_48 = &local_49;
  local_30 = param_3;
  uStack_2c = param_4;
  FUN_0000cc8c(param_1,&local_48,2);
  return;
}


// ==== 0000ce7c  FUN_0000ce7c  size=126

void FUN_0000ce7c(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_0000cf00;
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cf08,0x2d9,DAT_0000cf14);
  }
  if (*(int *)(DAT_0000cefc + param_1 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cf08,0x2da,DAT_0000cf10);
  }
  iVar1 = DAT_0000cf00 + param_1 * 0xc;
  if (*(int *)(iVar1 + 4) != -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cf08,0x2dd,DAT_0000cf0c);
  }
  if (param_2 - 3U < 8) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *(char *)(DAT_0000cf00 + param_2 * 0xc) = (char)param_1;
    iVar3 = iVar3 + param_2 * 0xc;
    *(int *)(iVar3 + 4) = param_3;
    *(undefined4 *)(iVar3 + 8) = uVar2;
    if (param_3 != -1) {
      FUN_0000b2e8(param_3);
      if (*(int *)(iVar3 + 4) != -1) {
        FUN_0000b310();
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000cf08,0x2de,DAT_0000cf04);
}


// ==== 0000cf18  FUN_0000cf18  size=8

void FUN_0000cf18(void)

{
  *DAT_0000cf20 = 0;
  return;
}


// ==== 0000cf24  FUN_0000cf24  size=64

undefined4 FUN_0000cf24(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_0000cf64;
  *DAT_0000cf64 = 1;
  do {
  } while (puVar1[0x40] == 0);
  puVar1[0x40] = 0;
  uVar2 = puVar1[0x142];
  bVar3 = (int)(puVar1[0x142] << 0x16) < 0;
  if (bVar3) {
    uVar2 = ~(uVar2 << 0x16);
  }
  if (bVar3) {
    uVar2 = ~(uVar2 >> 0x16);
  }
  uVar4 = VectorSignedFixedToFloat(uVar2,0x20,2);
  DAT_0000cf64[1] = 1;
  *param_1 = uVar4;
  return 0;
}


// ==== 0000cfac  FUN_0000cfac  size=56

void FUN_0000cfac(undefined4 param_1,undefined1 param_2,uint param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_0000cfe4;
  *(char *)(DAT_0000cfe4 + 0x1d) = (char)param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined1 *)(iVar1 + 0x1c) = param_2;
  *(undefined1 *)(iVar1 + 0x14) = 1;
  if ((param_3 != 0) && ((param_4 == 0 || (0x20 < param_3)))) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000cff0,0x3e,DAT_0000cfec);
  }
  FUN_00018884(DAT_0000cfe8,param_4);
  *(undefined1 *)(iVar1 + 0x10) = 1;
  if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000cfd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc))();
    return;
  }
  return;
}


// ==== 0000cff4  FUN_0000cff4  size=162

void FUN_0000cff4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined2 uStack_20;
  undefined2 local_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 local_1a;
  
  iVar1 = DAT_0000d098;
  if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d0b0,0x57,DAT_0000d0ac);
  }
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    local_28 = param_1[8];
    if (local_28 != 0) {
      uVar2 = param_1[9];
      *(undefined4 *)(DAT_0000d098 + 4) = param_1[6];
      *(int *)(iVar1 + 8) = iVar3;
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      local_34 = *(undefined2 *)(param_1 + 5);
      local_44 = param_1[1];
      uStack_40 = param_1[2];
      uStack_3c = param_1[3];
      uStack_38 = param_1[4];
      local_32 = 0;
      uStack_30 = (undefined2)DAT_0000d09c;
      uStack_2e = (undefined2)((uint)DAT_0000d09c >> 0x10);
      local_2c = DAT_0000d0a0;
      local_48 = *param_1;
      uStack_1c = *(undefined1 *)(param_1 + 10);
      uStack_1b = 0;
      local_24 = DAT_0000d0a4;
      uStack_20 = (undefined2)DAT_0000d0a8;
      local_1e = (undefined2)((uint)DAT_0000d0a8 >> 0x10);
      local_1a = 0;
      FUN_0000d4b8(&local_48);
      *(undefined1 *)(iVar1 + 0x10) = 0;
      FUN_0001889a(iVar1 + 0x14,0,0x2c);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d0b0,0x59,DAT_0000d0b4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000d0b0,0x58,DAT_0000d0b8);
}


// ==== 0000d0bc  FUN_0000d0bc  size=14

void FUN_0000d0bc(void)

{
  thunk_FUN_0000f3bc();
  *DAT_0000d0cc = 1;
  return;
}


// ==== 0000d0d0  FUN_0000d0d0  size=30

void FUN_0000d0d0(void)

{
  undefined1 *puVar1;
  
  FUN_0000d5c4();
  puVar1 = DAT_0000d0f0;
  *DAT_0000d0f0 = 0;
  puVar1[0x10] = 0;
  FUN_0001889a(puVar1 + 0x14,0,0x2c);
  return;
}


// ==== 0000d0f4  FUN_0000d0f4  size=54

void FUN_0000d0f4(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0000d5ec(param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = DAT_0000d12c;
  if (iVar2 == 0) {
    *(undefined1 *)(DAT_0000d12c + 0x15) = param_1;
    *(undefined1 *)(iVar1 + 0x10) = 0;
  }
  return;
}


// ==== 0000d130  FUN_0000d130  size=54

void FUN_0000d130(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0000d644(param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = DAT_0000d168;
  if (iVar2 == 0) {
    *(undefined1 *)(DAT_0000d168 + 0x15) = param_1;
    *(undefined1 *)(iVar1 + 0x10) = 0;
  }
  return;
}


// ==== 0000d16c  FUN_0000d16c  size=16

int FUN_0000d16c(void)

{
  int iVar1;
  
  iVar1 = DAT_0000d17c + 0x14;
  if (*(char *)(DAT_0000d17c + 0x10) == '\0') {
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 0000d190  FUN_0000d190  size=144

undefined4
FUN_0000d190(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4,undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte local_21;
  
  local_21 = 0;
  iVar1 = FUN_0000f428(param_1,param_2,&local_21);
  if (iVar1 == 0) {
    return 6;
  }
  FUN_0000ca14();
  uVar2 = (uint)local_21;
  iVar3 = *(int *)(DAT_0000d220 + (uVar2 + 0xc) * 4);
  uVar4 = *(uint *)(DAT_0000d220 + (uVar2 + 0x1a) * 4);
  iVar1 = *(int *)(DAT_0000d220 + uVar2 * 4 + 0x44);
  uVar5 = (uint)*(ushort *)(DAT_0000d220 + uVar2 * 2 + 0x5e);
  *param_5 = *(undefined1 *)(DAT_0000d220 + uVar2 + 0x58);
  FUN_0000ca0c();
  uVar2 = iVar1 - iVar3;
  *param_3 = iVar3;
  *param_4 = uVar2;
  if (uVar4 <= uVar2) {
    uVar2 = uVar2 - uVar4;
    *param_4 = uVar2;
    if (uVar5 <= uVar2) {
      *param_4 = uVar2 - uVar5;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d228,0xe1,DAT_0000d224);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000d228,0xdc,DAT_0000d22c);
}


// ==== 0000d238  FUN_0000d238  size=28

void FUN_0000d238(undefined4 *param_1)

{
  undefined4 local_10;
  undefined1 local_c;
  
  local_10 = *param_1;
  local_c = *(undefined1 *)(param_1 + 1);
  (**(code **)(DAT_0000d254 + 4))(&local_10);
  return;
}


// ==== 0000d258  FUN_0000d258  size=76

void FUN_0000d258(undefined1 param_1,byte param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = DAT_0000d2a4;
  if (0x20 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d2ac,0xe1,DAT_0000d2a8);
  }
  if ((param_4 == 0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d2ac,0xe2,DAT_0000d2b0);
  }
  pbVar1 = (byte *)(DAT_0000d2a4 + 0x31);
  *(undefined1 *)(DAT_0000d2a4 + 0x30) = param_1;
  *(byte *)(iVar2 + 0x31) = *pbVar1 & 0xcf | (param_2 & 1) << 4;
  FUN_00018884(iVar2 + 0x32,param_4,param_3);
  *(char *)(iVar2 + 0x20) = (char)param_3 + '\x02';
  return;
}


// ==== 0000d398  FUN_0000d398  size=266

void FUN_0000d398(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  int local_68;
  undefined1 local_64;
  char local_63;
  undefined1 *local_60;
  
  puVar2 = DAT_0000d4a4;
  puVar6 = (undefined1 *)param_1[3];
  if ((int)((uint)(byte)puVar6[1] << 0x19) < 0) {
    local_68 = *param_1;
    local_60 = puVar6 + 2;
    local_64 = *puVar6;
    local_63 = (char)param_1[2] + -2;
    (*(code *)*DAT_0000d4a4)(&local_68);
    *(int *)(DAT_0000d4a8 + 0x10) = *(int *)(DAT_0000d4a8 + 0x10) + 1;
  }
  if (((*(char *)((int)puVar2 + 0x19) != '\0') &&
      (*(int *)(*param_1 + 8) == puVar2[0xb] && *(int *)(*param_1 + 4) == puVar2[10])) &&
     (iVar3 = FUN_0000d6c0(DAT_0000d4ac,*(byte *)(param_1[3] + 1) & 0xf), iVar3 != 0)) {
    pcVar4 = (char *)0x0;
    *(undefined1 *)((int)puVar2 + 0x19) = 0;
    pcVar9 = (char *)param_1[3];
    cVar1 = *(char *)(puVar2 + 0xc);
    if ((int)((uint)(byte)pcVar9[1] << 0x19) < 0) {
      pcVar8 = (code *)puVar2[2];
      pcVar7 = pcVar4;
    }
    else {
      if (*pcVar9 != cVar1) {
        FUN_0001889a(&local_68,0,0x50);
        uVar5 = (uint)*(byte *)((int)puVar2 + 0x31);
        FUN_00019164(&local_68,0x50,DAT_0000d4b0,*pcVar9,pcVar9[1] & 0xf,
                     ((uint)(byte)pcVar9[1] << 0x1b) >> 0x1f,((uint)(byte)pcVar9[1] << 0x1a) >> 0x1f
                     ,((uint)(byte)pcVar9[1] << 0x19) >> 0x1f,(byte)pcVar9[1] >> 7,cVar1,uVar5 & 0xf
                     ,(uVar5 << 0x1b) >> 0x1f,(uVar5 << 0x1a) >> 0x1f,(uVar5 << 0x19) >> 0x1f,
                     *(byte *)((int)puVar2 + 0x31) >> 7);
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000d4b4,0x99,&local_68);
      }
      pcVar8 = (code *)puVar2[2];
      pcVar4 = (char *)(*(byte *)(param_1 + 2) - 2 & 0xff);
      pcVar7 = pcVar9 + 2;
    }
    (*pcVar8)(((uint)(byte)pcVar9[1] << 0x1a) >> 0x1f,cVar1,pcVar4,pcVar7);
    *(int *)(DAT_0000d4a8 + 0x1c) = *(int *)(DAT_0000d4a8 + 0x1c) + 2;
    return;
  }
  return;
}


// ==== 0000d4b8  FUN_0000d4b8  size=222

void FUN_0000d4b8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 uStack_20;
  undefined2 local_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 local_1a;
  
  piVar1 = DAT_0000d598;
  iVar4 = param_1[6];
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d5a8,400,DAT_0000d5a4);
  }
  if (param_1[7] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d5a8,0x191,DAT_0000d5b8);
  }
  iVar5 = param_1[8];
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d5a8,0x192,DAT_0000d5b4);
  }
  iVar3 = param_1[10];
  if (iVar3 != 0) {
    iVar2 = param_1[9];
    if (iVar2 != 0) {
      local_30 = *(undefined2 *)(param_1 + 5);
      DAT_0000d598[1] = param_1[7];
      piVar1[2] = iVar2;
      piVar1[3] = iVar3;
      *piVar1 = iVar4;
      local_40 = param_1[1];
      uStack_3c = param_1[2];
      uStack_38 = param_1[3];
      uStack_34 = param_1[4];
      local_28 = DAT_0000d59c;
      local_2e = 0;
      uStack_2c = (undefined2)DAT_0000d5bc;
      uStack_2a = (undefined2)((uint)DAT_0000d5bc >> 0x10);
      uStack_1c = *(undefined1 *)(param_1 + 0xb);
      local_44 = *param_1;
      uStack_1b = 0;
      local_1a = 0;
      local_24 = DAT_0000d5a0;
      uStack_20 = (undefined2)iVar5;
      local_1e = (undefined2)((uint)iVar5 >> 0x10);
      FUN_0000f2ec(&local_44);
      FUN_0000d6e0();
      FUN_0000d69c(piVar1 + 4,0xf);
      *(undefined1 *)(piVar1 + 6) = 0;
      *(undefined1 *)((int)piVar1 + 0x19) = 0;
      FUN_0001889a(piVar1 + 0xc,0,0x22);
      *(undefined1 *)(piVar1 + 8) = 2;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000d5a8,0x194,DAT_0000d5ac);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000d5a8,0x193,DAT_0000d5b0);
}


// ==== 0000d5c4  FUN_0000d5c4  size=34

void FUN_0000d5c4(void)

{
  int iVar1;
  
  iVar1 = DAT_0000d5e8;
  FUN_0000f3e4();
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  FUN_0001889a(iVar1 + 0x30,0,0x22);
  *(undefined1 *)(iVar1 + 0x20) = 2;
  return;
}


// ==== 0000d5ec  FUN_0000d5ec  size=76

undefined4
FUN_0000d5ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_0000d638;
  if (*(short *)(DAT_0000d638 + 0x18) == 0) {
    FUN_0000d258(param_3,0,param_4,param_5,param_4);
    iVar2 = DAT_0000d63c;
    iVar3 = *(int *)(DAT_0000d63c + 0x24);
    uVar4 = (uint)((ulonglong)DAT_0000d640 * (ulonglong)(uint)(param_6 * 1000) >> 0x27);
    *(undefined4 *)(iVar1 + 0x28) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *(uint *)(iVar1 + 0x1c) = uVar4;
    *(int *)(iVar2 + 0x24) = iVar3 + 1;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    return 0;
  }
  return 4;
}


// ==== 0000d644  FUN_0000d644  size=76

undefined4
FUN_0000d644(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_0000d690;
  if (*(short *)(DAT_0000d690 + 0x18) == 0) {
    FUN_0000d258(param_3,1,param_4,param_5,param_4);
    iVar2 = DAT_0000d694;
    iVar3 = *(int *)(DAT_0000d694 + 0x28);
    uVar4 = (uint)((ulonglong)DAT_0000d698 * (ulonglong)(uint)(param_6 * 1000) >> 0x27);
    *(undefined4 *)(iVar1 + 0x28) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *(uint *)(iVar1 + 0x1c) = uVar4;
    *(int *)(iVar2 + 0x28) = iVar3 + 1;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    return 0;
  }
  return 4;
}


// ==== 0000d69c  FUN_0000d69c  size=8

void FUN_0000d69c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = param_2;
  return;
}


// ==== 0000d6a4  FUN_0000d6a4  size=22

int FUN_0000d6a4(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 <= param_1[1]) {
    uVar2 = *param_1;
    *param_1 = param_2;
    iVar1 = uVar2 - param_2;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


// ==== 0000d6bc  FUN_0000d6bc  size=4

undefined4 FUN_0000d6bc(undefined4 *param_1)

{
  return *param_1;
}


// ==== 0000d6c0  FUN_0000d6c0  size=12

bool FUN_0000d6c0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}


// ==== 0000d6cc  FUN_0000d6cc  size=20

void FUN_0000d6cc(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  if (param_1[1] < uVar1 + 1) {
    *param_1 = 0;
  }
  return;
}


// ==== 0000d6e0  FUN_0000d6e0  size=42

void FUN_0000d6e0(void)

{
  char *pcVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  pcVar1 = DAT_0000d70c;
  if (*DAT_0000d70c != '\0') {
    return;
  }
  local_10 = *DAT_0000d710;
  uStack_c = DAT_0000d710[1];
  FUN_00011b20(DAT_0000d714,&local_10);
  *pcVar1 = '\x01';
  return;
}


// ==== 0000d718  FUN_0000d718  size=6

void FUN_0000d718(undefined4 param_1)

{
  *DAT_0000d720 = param_1;
  return;
}


// ==== 0000d724  FUN_0000d724  size=36

undefined4 FUN_0000d724(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_00011b30(DAT_0000d748,param_1);
    if ((code *)*DAT_0000d74c != (code *)0x0) {
      (*(code *)*DAT_0000d74c)();
    }
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000d754,0x35,DAT_0000d750);
}


// ==== 0000d758  FUN_0000d758  size=20

void FUN_0000d758(void)

{
  undefined4 uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0000d76c;
  while (pcVar2 = (code *)FUN_00011b78(uVar1), pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return;
}


// ==== 0000d770  FUN_0000d770  size=70

void FUN_0000d770(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar5 = uVar7;
  uVar6 = uVar2;
  do {
    if ((uVar5 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + iVar3 * 4 + 0x24) = iVar4;
      *(int *)(param_1 + 0x20) = iVar3 + 1;
    }
    iVar4 = iVar4 + 1;
    uVar1 = uVar6 & 1;
    uVar6 = uVar6 >> 1;
    uVar5 = (uint)(uVar1 != 0) << 0x1f | uVar5 >> 1;
  } while (iVar4 != 0x25);
  if (*(code **)(param_1 + 0x154) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000d7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x154))(uVar7,uVar2,*(undefined4 *)(param_1 + 0x158));
    return;
  }
  return;
}


// ==== 0000d7b8  FUN_0000d7b8  size=54

undefined4 FUN_0000d7b8(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[2] = 0xffffffff;
  param_1[3] = 0x1f;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x25;
  param_1[0x55] = param_2[1];
  param_1[0x56] = param_2[2];
  FUN_0000d770();
  return 1;
}


// ==== 0000d7f0  FUN_0000d7f0  size=168

undefined4 FUN_0000d7f0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (0x24 < param_2) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0xc);
  if ((((uVar5 >> (param_2 & 0xff) | uVar6 << (0x20 - param_2 & 0xff) |
        uVar6 >> (param_2 - 0x20 & 0xff)) & 1) != 0) && (8 < *(uint *)(param_1 + 0x20))) {
    uVar3 = 1 << (param_2 & 0xff);
    uVar4 = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff);
    uVar1 = ~uVar3;
    uVar2 = ~uVar4;
    if (((uVar3 & *DAT_0000d898) == 0 && (uVar4 & DAT_0000d898[1]) == 0) ||
       ((*DAT_0000d898 & uVar5 & uVar1) != 0 || (DAT_0000d898[1] & uVar6 & uVar2) != 0)) {
      *(uint *)(param_1 + 8) = uVar5 & uVar1;
      *(uint *)(param_1 + 0xc) = uVar6 & uVar2;
      FUN_0000d770();
      return 1;
    }
  }
  return 0;
}


// ==== 0000d89c  FUN_0000d89c  size=128

undefined4 FUN_0000d89c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (0x24 < param_2) {
    return 0;
  }
  uVar3 = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff);
  uVar2 = 1 << (param_2 & 0xff);
  if ((*(uint *)(param_1 + 0x10) & uVar2) == 0 && (*(uint *)(param_1 + 0x14) & uVar3) == 0) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if (((*(uint *)(param_1 + 8) >> (param_2 & 0xff) | uVar1 << (0x20 - param_2 & 0xff) |
         uVar1 >> (param_2 - 0x20 & 0xff)) & 1) != 0) {
      return 1;
    }
    *(uint *)(param_1 + 8) = uVar2 | *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 0xc) = uVar3 | uVar1;
    FUN_0000d770();
    return 1;
  }
  return 0;
}


// ==== 0000d91c  FUN_0000d91c  size=130

undefined4 FUN_0000d91c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((param_4 & 0xffffffe0) == 0) &&
      ((*(uint *)(param_1 + 0x10) & param_3) == 0 && (*(uint *)(param_1 + 0x14) & param_4) == 0)) &&
     (param_3 != 0 || param_4 != 0)) {
    uVar1 = 0;
    uVar2 = param_3;
    uVar4 = param_4;
    do {
      uVar3 = uVar2 & 0xf;
      uVar2 = uVar2 >> 4 | uVar4 << 0x1c;
      uVar4 = uVar4 >> 4;
      uVar1 = uVar1 + *(byte *)(uVar3 + DAT_0000d9a0);
    } while (uVar2 != 0 || uVar4 != 0);
    if (7 < uVar1) {
      if (*(uint *)(param_1 + 0xc) != param_4 || *(uint *)(param_1 + 8) != param_3) {
        *(uint *)(param_1 + 8) = param_3;
        *(uint *)(param_1 + 0xc) = param_4;
        FUN_0000d770();
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}


// ==== 0000d9a4  FUN_0000d9a4  size=22

void FUN_0000d9a4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  FUN_0000d91c(param_1,param_2,~param_3,~param_4 & 0x1f);
  return;
}


// ==== 0000d9cc  FUN_0000d9cc  size=142

void FUN_0000d9cc(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1 * param_2 + param_1[6];
  uVar2 = iVar1 + (((int)((ulonglong)((longlong)DAT_0000da5c * (longlong)iVar1) >> 0x20) + iVar1 >>
                   5) - (iVar1 >> 0x1f)) * -0x25;
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + 0x25;
  }
  param_1[6] = uVar2;
  if ((((uint)param_1[2] >> (uVar2 & 0xff) | param_1[3] << (0x20 - uVar2 & 0xff) |
       (uint)param_1[3] >> (uVar2 - 0x20 & 0xff)) & 1) == 0) {
    uVar2 = param_1[(uVar2 - param_1[8] * (uVar2 / (uint)param_1[8])) + 9];
    param_1[7] = uVar2;
  }
  else {
    param_1[7] = uVar2;
  }
  param_1[0x53] = param_1[0x53] + 1;
  param_1[uVar2 + 0x2e] = param_1[uVar2 + 0x2e] + 1;
  return;
}


// ==== 0000da60  FUN_0000da60  size=4

void FUN_0000da60(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  return;
}


// ==== 0000da64  FUN_0000da64  size=22

uint FUN_0000da64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 5) {
    return param_1 + 1 & 0xff;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000da80,0x15,DAT_0000da7c,param_4,param_4);
}


// ==== 0000da88  FUN_0000da88  size=36

undefined8 FUN_0000da88(undefined4 param_1,uint param_2,int param_3)

{
  if (param_2 < 0x10000) {
    return CONCAT44(param_2 + param_3 * 0x10000,param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000dab0,0x25,DAT_0000daac);
}


// ==== 0000dab4  FUN_0000dab4  size=12

void FUN_0000dab4(void)

{
  undefined4 in_r3;
  
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000dac4,0x27,DAT_0000dac0,in_r3,in_r3);
}


// ==== 0000dac8  FUN_0000dac8  size=62

void FUN_0000dac8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0x2a;
  uVar3 = 0x24;
  uVar4 = 0;
  uVar1 = 0x12;
  do {
    if (uVar2 < param_1 - 0x960U) {
      uVar4 = uVar1 + 1;
      uVar1 = uVar4 + uVar3;
      if (uVar3 < uVar4) {
        return;
      }
    }
    else {
      if (uVar2 <= param_1 - 0x960U) {
        return;
      }
      uVar3 = uVar1 - 1;
      uVar1 = uVar4 + uVar3;
      if (uVar3 < uVar4) {
        return;
      }
    }
    uVar1 = uVar1 >> 1;
    if (0x24 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0000dab4();
    }
    uVar2 = *(uint *)(DAT_0000db08 + uVar1 * 4);
  } while( true );
}


// ==== 0000db0c  FUN_0000db0c  size=18

undefined4 FUN_0000db0c(uint param_1)

{
  if (param_1 < 0x25) {
    return *(undefined4 *)(DAT_0000db20 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0000dab4();
}


// ==== 0000db24  FUN_0000db24  size=78

bool FUN_0000db24(uint param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 < 0x964) {
    *param_2 = 0;
    uVar1 = 0x964;
  }
  else {
    uVar1 = 0x9ae;
    if (param_1 < 0x9af) {
      uVar1 = FUN_0000dac8();
      *param_2 = uVar1;
      if (0x24 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0000dab4();
      }
      uVar1 = *(int *)(DAT_0000db74 + uVar1 * 4) + 0x960;
    }
    else {
      *param_2 = 0x24;
    }
  }
  return param_1 == uVar1;
}


// ==== 0000db78  FUN_0000db78  size=10

void FUN_0000db78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = 0;
  return;
}


// ==== 0000db84  FUN_0000db84  size=140

undefined4 FUN_0000db84(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[2];
  if (0x24 < (int)uVar3) {
    return 0;
  }
  uVar4 = param_1[1];
  uVar1 = uVar3;
  if (((*param_1 >> (uVar3 & 0xff) | uVar4 << (0x20 - uVar3 & 0xff) | uVar4 >> (uVar3 - 0x20 & 0xff)
       ) & 1) == 0) {
    do {
      uVar3 = uVar1 + 1;
      uVar2 = uVar1 - 0x1f;
      if (uVar3 == 0x25) {
        param_1[2] = 0x25;
        return 0;
      }
      uVar1 = uVar3;
    } while (((*param_1 >> (uVar3 & 0xff) | uVar4 << (0x20 - uVar3 & 0xff) | uVar4 >> (uVar2 & 0xff)
              ) & 1) == 0);
    param_1[2] = uVar3;
  }
  *param_2 = uVar3;
  param_1[2] = param_1[2] + 1;
  return 1;
}


// ==== 0000dc10  FUN_0000dc10  size=62

undefined4 FUN_0000dc10(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 0xffffffd8:
  case 0xffffffe2:
    uVar1 = 0xd8;
    break;
  default:
    return 0;
  case 0xffffffec:
    uVar1 = 0xec;
    break;
  case 0xfffffff0:
    uVar1 = 0xf0;
    break;
  case 0xfffffff4:
    uVar1 = 0xf4;
    break;
  case 0xfffffff8:
    uVar1 = 0xf8;
    break;
  case 0xfffffffc:
    uVar1 = 0xfc;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
    return 1;
  }
  return 1;
}


// ==== 0000dc7c  FUN_0000dc7c  size=120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000dc7c(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000dcf8;
  iVar1 = DAT_0000dcf4;
  *(undefined4 *)(DAT_0000dcf4 + 0x10) = 1;
  *(undefined4 *)(iVar1 + 0xffc) = 0;
  *(undefined4 *)(iVar1 + 0xffc) = 1;
  *(undefined4 *)(iVar1 + 0x308) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x200) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  *(undefined4 *)(iVar1 + 0x108) = 0;
  *(undefined4 *)(iVar1 + 0x10c) = 0;
  *(undefined4 *)(iVar1 + 0x110) = 0;
  *(undefined4 *)(iVar1 + 0x114) = 0;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x130) = 0;
  *(undefined4 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 0x640) = 0;
  if ((_DAT_10000100 == iVar2) && ((_DAT_10000104 & 0xffffff00) == DAT_0000dcfc)) {
    *DAT_0000dd00 = *DAT_0000dd00 | 0x400;
    return;
  }
  return;
}


// ==== 0000dd04  FUN_0000dd04  size=40

void FUN_0000dd04(void)

{
  int iVar1;
  
  if (*DAT_0000dd2c == '\0') {
    *(undefined4 *)(DAT_0000dd30 + 0x7c) = 1;
    iVar1 = *DAT_0000dd34;
  }
  else {
    *(undefined4 *)(DAT_0000dd30 + 0x4c) = 1;
    iVar1 = *DAT_0000dd34;
  }
  if (iVar1 != -1) {
    FUN_0000b310();
    return;
  }
  return;
}


// ==== 0000dd38  FUN_0000dd38  size=184

void FUN_0000dd38(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar3 = DAT_0000ddfc;
  iVar2 = DAT_0000ddf8;
  iVar6 = DAT_0000ddf4;
  pcVar1 = DAT_0000ddf0;
  if (*DAT_0000ddf0 == '\0') {
    return;
  }
  *(undefined4 *)(DAT_0000ddf4 + 0x80) = 2;
  *(undefined4 *)(iVar6 + 0x180) = 2;
  *(undefined4 *)(iVar2 + 0x508) = 0x3e0000;
  if (*piVar3 == -1) {
    FUN_0000dc7c();
    pcVar4 = DAT_0000de04;
    iVar6 = DAT_0000de00;
    *(undefined4 *)(DAT_0000de00 + 4) = 1;
    *(undefined4 *)(iVar6 + 0xc) = 1;
    *(undefined4 *)(iVar6 + 0x10) = 1;
    if (*pcVar4 != '\0') goto LAB_0000ddb0;
LAB_0000dd7a:
    iVar6 = FUN_0000ae78(0);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000de18,0x20a,DAT_0000de14);
    }
    if (*piVar3 == -1) goto LAB_0000ddb0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x508) = 0x80;
    FUN_0000dc7c();
    pcVar4 = DAT_0000de04;
    iVar6 = DAT_0000de00;
    *(undefined4 *)(DAT_0000de00 + 4) = 1;
    *(undefined4 *)(iVar6 + 0xc) = 1;
    *(undefined4 *)(iVar6 + 0x10) = 1;
    if (*pcVar4 == '\0') goto LAB_0000dd7a;
  }
  piVar3 = DAT_0000de08;
  *(undefined4 *)(DAT_0000ddf8 + 0x508) = 0x80;
  FUN_0000dd04();
  *(undefined4 *)(DAT_0000de0c + 0x52c) = 3;
  if (*piVar3 == -1) {
    iVar6 = piVar3[1];
  }
  else {
    FUN_0000b310();
    iVar6 = piVar3[1];
  }
  if (iVar6 != -1) {
    FUN_0000b338();
  }
LAB_0000ddb0:
  puVar5 = DAT_0000de10;
  *DAT_0000de10 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  *pcVar1 = '\0';
  return;
}


// ==== 0000de1c  FUN_0000de1c  size=10

void FUN_0000de1c(void)

{
  *(undefined4 *)(DAT_0000de28 + 0x80) = 2;
  return;
}


// ==== 0000de2c  FUN_0000de2c  size=22

void FUN_0000de2c(void)

{
  int iVar1;
  
  iVar1 = DAT_0000de44;
  *(undefined4 *)(DAT_0000de44 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  *(undefined4 *)(iVar1 + 0x10c) = 0;
  *(undefined4 *)(iVar1 + 0x110) = 0;
  return;
}


// ==== 0000de48  FUN_0000de48  size=12

void FUN_0000de48(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000de54;
  *(undefined4 *)(DAT_0000de54 + 0x520) = param_1;
  *(undefined4 *)(iVar1 + 0x51c) = param_1;
  return;
}


// ==== 0000de58  FUN_0000de58  size=22

void FUN_0000de58(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000de74;
  *DAT_0000de70 = param_1 | *DAT_0000de70 & 0xffffff00;
  *(undefined4 *)(iVar1 + 0x52c) = 0;
  return;
}


// ==== 0000de78  FUN_0000de78  size=128

void FUN_0000de78(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  iVar2 = DAT_0000def8;
  if (param_2 < 8) {
    *(undefined4 *)(DAT_0000def8 + 0x530) = 0;
    puVar4 = DAT_0000df08;
    puVar3 = DAT_0000defc;
    if (param_2 != 0) {
      bVar1 = *param_1;
      uVar6 = 1;
      uVar5 = 1;
      puVar8 = puVar3;
      while( true ) {
        uVar7 = uVar5;
        *puVar8 = (uint)bVar1 << (uVar6 << 3 & 0xff) | *puVar8 & ~(0xff << (uVar6 << 3 & 0xff));
        *(uint *)(iVar2 + 0x530) = 1 << (uVar7 & 0xff) | *(uint *)(iVar2 + 0x530);
        if (param_2 == uVar7) break;
        uVar5 = uVar7 + 1;
        param_1 = param_1 + 1;
        bVar1 = *param_1;
        uVar6 = uVar5;
        puVar8 = puVar3;
        if (3 < uVar5) {
          uVar6 = uVar7 - 3;
          puVar8 = puVar4;
        }
      }
    }
    *(uint *)(DAT_0000def8 + 0x530) = *(uint *)(DAT_0000def8 + 0x530) | 0x10000;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000df04,0x232,DAT_0000df00);
}


// ==== 0000df34  FUN_0000df34  size=26

void FUN_0000df34(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x51) {
    *(uint *)(DAT_0000df50 + 0x508) = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000df58,0x250,DAT_0000df54,param_4,param_4);
}


// ==== 0000df5c  FUN_0000df5c  size=36

void FUN_0000df5c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 local_c;
  
  local_c = 0;
  iVar2 = FUN_0000dc10(param_1,&local_c,param_1);
  puVar1 = DAT_0000df84;
  if (iVar2 != 0) {
    *(undefined4 *)(DAT_0000df80 + 0x50c) = local_c;
    *puVar1 = extraout_r2;
  }
  return;
}


// ==== 0000df88  FUN_0000df88  size=620

void FUN_0000df88(int *param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_r2;
  int iVar15;
  undefined4 local_24 [2];
  
  pcVar3 = DAT_0000e1f4;
  if (*DAT_0000e1f4 != '\0') {
    return;
  }
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e23c,0x1d8,DAT_0000e250);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e23c,0x1d9,DAT_0000e24c);
  }
  if (*(char *)((int)param_1 + 10) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e23c,0x1da,DAT_0000e248);
  }
  cVar1 = *DAT_0000e1f8;
  *DAT_0000e1fc = *param_1;
  if ((cVar1 == '\0') && (iVar12 = FUN_0000ae28(0), iVar12 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e23c,0x1df,DAT_0000e258);
  }
  FUN_0000dc7c();
  pcVar10 = DAT_0000e25c;
  uVar14 = DAT_0000e208;
  iVar12 = DAT_0000e204;
  puVar4 = DAT_0000e200;
  iVar15 = 0;
  *(undefined1 *)((int)DAT_0000e200 + 0x301) = 0;
  puVar4[0x60] = 2;
  *puVar4 = 2;
  bVar2 = *(byte *)(param_1 + 2);
  if (*(char *)((int)param_1 + 9) == '\0') {
    uVar14 = 8;
  }
  *(undefined4 *)(iVar12 + 0x650) = 1;
  *(undefined4 *)(iVar12 + 0x514) = uVar14;
  *(uint *)(iVar12 + 0x518) = bVar2 | 0x1040000;
  FUN_0000df5c((int)*pcVar10);
  *(undefined4 *)(iVar12 + 0x510) = 1;
  *(undefined4 *)(iVar12 + 0x640) = 0;
  *(undefined4 *)(iVar12 + 0x200) = 0x113;
  uVar14 = DAT_0000e20c;
  *(undefined4 *)(iVar12 + 0x53c) = 0xffffff;
  *(undefined4 *)(iVar12 + 0x534) = 3;
  *(undefined4 *)(iVar12 + 0x538) = uVar14;
  iVar13 = param_1[1];
  *(int *)(iVar12 + 0x520) = iVar13;
  iVar5 = DAT_0000e210;
  *(int *)(iVar12 + 0x51c) = iVar13;
  *(undefined4 *)(iVar12 + 0x304) = 0x1a;
  *(undefined4 *)(iVar5 + 0x510) = 4;
  iVar13 = DAT_0000e214;
  *(undefined4 *)(iVar5 + 0x508) = 3;
  *(undefined4 *)(iVar5 + 0x504) = 0;
  *(undefined4 *)(iVar5 + 4) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 1;
  *(undefined4 *)(iVar5 + 0x140) = 0;
  *(undefined4 *)(iVar5 + 0x144) = 0;
  *(undefined4 *)(iVar5 + 0x148) = 0;
  *(undefined4 *)(iVar5 + 0x14c) = 0;
  uVar11 = DAT_0000e260;
  uVar6 = DAT_0000e21c;
  uVar14 = DAT_0000e218;
  *(int *)(iVar13 + 0x5a8) = iVar12 + 29000;
  *(undefined4 *)(iVar13 + 0x5ac) = uVar14;
  *(undefined4 *)(iVar13 + 0x5a0) = uVar6;
  *(undefined4 *)(iVar13 + 0x5a4) = uVar14;
  *(int *)(iVar13 + 0x598) = iVar5 + -0x6efc;
  *(undefined4 *)(iVar13 + 0x59c) = uVar11;
  *(int *)(iVar13 + 0x590) = iVar5 + -0x6efc;
  *(int *)(iVar13 + 0x594) = iVar12 + 0x8040;
  *(undefined4 *)(iVar13 + 0x814) = 0x40000;
  *(undefined4 *)(iVar13 + 0x508) = 0xe0000;
  *(undefined4 *)(iVar13 + 0x504) = 0x10000;
  iVar12 = (int)*(char *)((int)param_1 + 10);
  if ((iVar12 != -1) && (iVar15 = iVar12, iVar12 == 0)) {
    iVar15 = -0x80;
  }
  local_24[0] = 0;
  iVar12 = FUN_0000dc10(iVar15,local_24);
  if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e23c,0x1f2,DAT_0000e254);
  }
  *(undefined4 *)(DAT_0000e204 + 0x50c) = local_24[0];
  iVar12 = param_1[3];
  *(undefined4 *)pcVar10 = extraout_r2;
  piVar7 = DAT_0000e220;
  iVar15 = param_1[4];
  if (iVar12 == 0) {
    if (iVar15 == 0) {
LAB_0000e13a:
      iVar15 = *DAT_0000e224;
      *DAT_0000e220 = -1;
      piVar7[1] = -1;
      uVar14 = DAT_0000e230;
      iVar12 = DAT_0000e214;
      if (iVar15 == -1) goto LAB_0000e126;
      bVar2 = *DAT_0000e228;
      *(uint *)(DAT_0000e22c + 0x52c) = (uint)bVar2 << 0x14 | 0x30003 | iVar15 << 8;
      *(undefined4 *)(iVar12 + 0x548) = uVar14;
      if (bVar2 != 0) goto LAB_0000e1ae;
      goto LAB_0000e11a;
    }
LAB_0000e0f2:
    *DAT_0000e220 = iVar12;
    piVar7[1] = iVar15;
    uVar9 = DAT_0000e240;
    pbVar8 = DAT_0000e228;
    if (iVar15 != -1) goto LAB_0000e0fc;
    *DAT_0000e224 = iVar12;
    iVar5 = DAT_0000e22c;
    iVar15 = DAT_0000e214;
    *pbVar8 = 1;
    uVar14 = DAT_0000e230;
    *(uint *)(iVar5 + 0x52c) = uVar9 | iVar12 << 8;
    *(undefined4 *)(iVar15 + 0x548) = uVar14;
LAB_0000e1ae:
    *(undefined4 *)(DAT_0000e214 + 0x54c) = DAT_0000e244;
  }
  else {
    if (iVar12 != -1) {
      if (iVar12 == iVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000e23c,0xa4,DAT_0000e238);
      }
      goto LAB_0000e0f2;
    }
    if (iVar15 == -1) goto LAB_0000e13a;
    *DAT_0000e220 = -1;
    piVar7[1] = iVar15;
LAB_0000e0fc:
    pbVar8 = DAT_0000e228;
    *DAT_0000e224 = iVar15;
    iVar5 = DAT_0000e22c;
    iVar12 = DAT_0000e214;
    *pbVar8 = 0;
    uVar14 = DAT_0000e230;
    *(uint *)(iVar5 + 0x52c) = iVar15 << 8 | 0x30003;
    *(undefined4 *)(iVar12 + 0x548) = uVar14;
LAB_0000e11a:
    *(undefined4 *)(DAT_0000e214 + 0x54c) = DAT_0000e234;
  }
  FUN_0000dd04();
LAB_0000e126:
  do {
    iVar12 = FUN_0000af04(0);
  } while (iVar12 == 0);
  *pcVar3 = '\x01';
  return;
}


// ==== 0000e264  FUN_0000e264  size=8

void FUN_0000e264(void)

{
  *DAT_0000e26c = 1;
  return;
}


// ==== 0000e270  FUN_0000e270  size=12

void FUN_0000e270(void)

{
  int iVar1;
  
  iVar1 = DAT_0000e27c;
  *(undefined4 *)(DAT_0000e27c + 4) = 1;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  return;
}


// ==== 0000e280  FUN_0000e280  size=12

undefined4 FUN_0000e280(void)

{
  int iVar1;
  
  iVar1 = DAT_0000e28c;
  *(undefined4 *)(DAT_0000e28c + 0x44) = 1;
  return *(undefined4 *)(iVar1 + 0x544);
}


// ==== 0000e290  FUN_0000e290  size=82

void FUN_0000e290(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_0000e2e8;
  iVar1 = DAT_0000e2e4;
  *(undefined4 *)(DAT_0000e2e4 + 0x508) = 0x3e0000;
  iVar3 = DAT_0000e2ec;
  if (*piVar2 != -1) {
    *(undefined4 *)(iVar1 + 0x508) = 0x80;
    *(undefined4 *)(iVar3 + 0x140) = 0;
    *(int *)(iVar3 + 0x540) = param_1 + -0x28;
    *(undefined4 *)(iVar1 + 0x504) = 0x100000;
    *(undefined4 *)(iVar1 + 0x504) = 0x80;
    return;
  }
  *(undefined4 *)(DAT_0000e2ec + 0x140) = 0;
  *(int *)(iVar3 + 0x540) = param_1 + -0x28;
  *(undefined4 *)(iVar1 + 0x504) = 0x100000;
  return;
}


// ==== 0000e2f0  FUN_0000e2f0  size=122

void FUN_0000e2f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_0000e370;
  iVar1 = DAT_0000e36c;
  *(undefined4 *)(DAT_0000e36c + 0x508) = 0x3e0000;
  iVar3 = DAT_0000e374;
  if (*piVar2 == -1) {
    *(undefined4 *)(DAT_0000e374 + 0x140) = 0;
    *(int *)(iVar3 + 0x540) = param_1 + -0x2c;
    *(undefined4 *)(iVar1 + 0x504) = 0x200000;
  }
  else {
    *(undefined4 *)(iVar1 + 0x508) = 0x80;
    *(undefined4 *)(iVar3 + 0x140) = 0;
    *(int *)(iVar3 + 0x540) = param_1 + -0x2c;
    *(undefined4 *)(iVar1 + 0x504) = 0x200000;
    *(undefined4 *)(iVar1 + 0x508) = 0x80;
  }
  iVar3 = DAT_0000e374;
  iVar1 = DAT_0000e36c;
  *(undefined4 *)(DAT_0000e36c + 0x504) = 0x4000000;
  *(undefined4 *)(iVar3 + 0x14c) = 0;
  *(undefined4 *)(iVar3 + 0x148) = 0;
  *(undefined4 *)(iVar3 + 0x54c) = param_2;
  *(undefined4 *)(iVar3 + 0x548) = param_3;
  *(undefined4 *)(iVar1 + 0x504) = 0xe0000;
  *(undefined4 *)(iVar1 + 0x28) = 1;
  return;
}


// ==== 0000e388  FUN_0000e388  size=16

void FUN_0000e388(void)

{
  int iVar1;
  
  iVar1 = DAT_0000e398;
  *(undefined4 *)(DAT_0000e398 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0x200) = 0x113;
  return;
}


// ==== 0000e39c  FUN_0000e39c  size=234

void FUN_0000e39c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  char cVar7;
  undefined4 local_1c [2];
  
  FUN_0000dd38();
  local_1c[0] = 0;
  iVar4 = FUN_0000dc10(param_2,local_1c);
  puVar2 = DAT_0000e48c;
  puVar1 = DAT_0000e488;
  if (iVar4 != 0) {
    DAT_0000e488[0x143] = local_1c[0];
    *puVar2 = param_2;
    puVar1[0x144] = 1;
    if (0x50 < param_1 - 0x960U) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000e4a0,0x250,DAT_0000e49c);
    }
    puVar1[0x142] = param_1 - 0x960U;
    puVar2 = DAT_0000e490;
    if (param_3 == 0) {
      puVar1[0x80] = 1;
    }
    else {
      *DAT_0000e490 = 1;
      puVar2[0x40] = 0;
      do {
      } while (puVar2[0x40] == 0);
      DAT_0000e488[0x149] = puVar2[0x142];
      puVar1 = DAT_0000e490;
      uVar6 = 0;
      cVar7 = '\x04';
      do {
        puVar1[0x40] = 0;
        puVar3 = DAT_0000e494;
        puVar2 = DAT_0000e488;
        do {
        } while (puVar1[0x40] == 0);
        cVar7 = cVar7 + -1;
        uVar6 = puVar1[0x142] | uVar6 << 8;
      } while (cVar7 != '\0');
      DAT_0000e488[0x147] = uVar6;
      puVar2[0x145] = 8;
      puVar2[0x146] = DAT_0000e498;
      puVar2[0x14d] = 0;
      *puVar3 = 0xfe;
      puVar5 = puVar3;
      do {
        puVar2[0x3040] = 0;
        do {
        } while (puVar2[0x3040] == 0);
        puVar5 = puVar5 + 1;
        *puVar5 = (char)puVar2[0x3142];
        puVar1 = DAT_0000e488;
      } while (puVar5 != puVar3 + 0xfe);
      DAT_0000e488[0x141] = puVar3;
      puVar2[0x3001] = 1;
      puVar1[0x80] = 7;
    }
    *DAT_0000e488 = 1;
  }
  return;
}


// ==== 0000e4d0  FUN_0000e4d0  size=8

void FUN_0000e4d0(undefined4 param_1)

{
  *(undefined4 *)(DAT_0000e4d8 + 0x504) = param_1;
  return;
}


// ==== 0000e4dc  FUN_0000e4dc  size=8

undefined4 FUN_0000e4dc(void)

{
  return *(undefined4 *)(DAT_0000e4e4 + 0x504);
}


// ==== 0000e4e8  FUN_0000e4e8  size=10

int FUN_0000e4e8(void)

{
  return -*(int *)(DAT_0000e4f4 + 0x548);
}


// ==== 0000e4f8  FUN_0000e4f8  size=12

uint FUN_0000e4f8(void)

{
  return *(uint *)(DAT_0000e504 + 0x400) & 1;
}


// ==== 0000e508  FUN_0000e508  size=42

void FUN_0000e508(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  piVar3 = DAT_0000e538;
  iVar1 = DAT_0000e534;
  *(undefined4 *)(DAT_0000e534 + 0x508) = 0x3e0000;
  iVar2 = DAT_0000e534;
  iVar4 = *piVar3 + 1;
  bVar5 = iVar4 != 0;
  if (bVar5) {
    iVar4 = 0x80;
  }
  if (bVar5) {
    *(int *)(iVar1 + 0x508) = iVar4;
  }
  iVar1 = DAT_0000e53c;
  *(undefined4 *)(iVar2 + 0x504) = 0x4000000;
  *(undefined4 *)(iVar1 + 4) = 1;
  return;
}


// ==== 0000e540  FUN_0000e540  size=22

void FUN_0000e540(void)

{
  int iVar1;
  
  iVar1 = DAT_0000e558;
  *(undefined4 *)(DAT_0000e558 + 0x10) = 1;
  do {
  } while (*(int *)(iVar1 + 0x110) == 0);
  *(undefined4 *)(iVar1 + 0x110) = 0;
  return;
}


// ==== 0000e55c  vector_17  size=160

void vector_17(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0000e600;
  iVar1 = DAT_0000e5fc;
  if ((*(int *)(DAT_0000e5fc + 0x104) == 0) || (-1 < *(int *)(DAT_0000e5fc + 0x304) << 0x1e)) {
    if ((*(int *)(DAT_0000e5fc + 0x10c) == 0) || (-1 < *(int *)(DAT_0000e5fc + 0x304) << 0x1c)) {
      if ((*(int *)(DAT_0000e5fc + 0x110) != 0) && (*(int *)(DAT_0000e5fc + 0x304) << 0x1b < 0)) {
        if (*DAT_0000e608 != -1) {
          FUN_0000dd04();
        }
        puVar2 = DAT_0000e600;
        iVar1 = DAT_0000e5fc;
        *(undefined4 *)(DAT_0000e60c + 0x508) = 0xc0000;
        *(undefined4 *)(iVar1 + 0x110) = 0;
        (*(code *)*puVar2)(5);
      }
    }
    else {
      *(undefined4 *)(DAT_0000e5fc + 0x10c) = 0;
      (*(code *)*puVar2)(4);
    }
  }
  else {
    *(undefined4 *)(DAT_0000e5fc + 0x104) = 0;
    if (*(int *)(iVar1 + 0x550) == 3) {
      FUN_0000e794();
    }
    else if (*(int *)(iVar1 + 0x550) == 0xb) {
      FUN_0000e7b4();
    }
    (*(code *)*DAT_0000e600)(3);
  }
  *DAT_0000e604 = *DAT_0000e604 + 1;
  return;
}


// ==== 0000e610  FUN_0000e610  size=92

void FUN_0000e610(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0000e678;
  iVar2 = DAT_0000e670;
  pcVar1 = DAT_0000e66c;
  if (*DAT_0000e66c == '\0') {
    *DAT_0000e674 = param_1;
    *(undefined4 *)(iVar2 + 0x510) = 4;
    *(undefined4 *)(iVar2 + 0x508) = 3;
    *(undefined4 *)(iVar2 + 0x504) = 0;
    *(undefined4 *)(iVar2 + 4) = 1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(undefined4 *)(iVar2 + 0x148) = 0;
    *(undefined4 *)(iVar2 + 0x308) = 0xffffffff;
    *(undefined1 *)((int)puVar3 + 0x309) = 0;
    puVar3[0x60] = 0x200;
    *puVar3 = 0x200;
    *(undefined4 *)(iVar2 + 0x548) = 0;
    *(undefined4 *)(iVar2 + 0x304) = 0x40000;
    *pcVar1 = '\x01';
    return;
  }
  return;
}


// ==== 0000e67c  FUN_0000e67c  size=76

void FUN_0000e67c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 in_r3;
  
  puVar6 = DAT_0000e6e0;
  puVar5 = DAT_0000e6dc;
  puVar4 = DAT_0000e6d8;
  puVar3 = DAT_0000e6d4;
  puVar2 = DAT_0000e6d0;
  puVar1 = DAT_0000e6cc;
  if (*DAT_0000e6c8 != '\0') {
    DAT_0000e6cc[0x20] = 0x200;
    puVar1[0x60] = 0x200;
    puVar2[1] = 1;
    puVar2[3] = 1;
    *puVar2 = 1;
    *puVar3 = 1;
    puVar3 = DAT_0000e6e4;
    puVar1[0x60] = 0x200;
    *puVar1 = 0x200;
    puVar2[0x150] = 0;
    *puVar4 = 0;
    *puVar5 = 0;
    *puVar6 = 0;
    *puVar3 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e6ec,0x40,DAT_0000e6e8,0,in_r3);
}


// ==== 0000e6f0  FUN_0000e6f0  size=50

void FUN_0000e6f0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 in_r3;
  
  puVar3 = DAT_0000e730;
  iVar2 = DAT_0000e72c;
  iVar1 = DAT_0000e728;
  if (*DAT_0000e724 != '\0') {
    *(undefined4 *)(DAT_0000e72c + 0x80) = 0x200;
    *(undefined4 *)(iVar2 + 0x180) = 0x200;
    *puVar3 = 0;
    *(undefined4 *)(iVar1 + 4) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e738,0x56,DAT_0000e734,0,in_r3);
}


// ==== 0000e73c  FUN_0000e73c  size=30

char FUN_0000e73c(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_0000e760;
  if (param_1 != (undefined4 *)0x0) {
    cVar1 = *DAT_0000e75c;
    if (cVar1 != '\0') {
      *(undefined4 *)(DAT_0000e760 + 0x44) = 1;
      *param_1 = *(undefined4 *)(iVar2 + 0x544);
    }
    return cVar1;
  }
  return '\0';
}


// ==== 0000e764  FUN_0000e764  size=34

char FUN_0000e764(undefined4 *param_1)

{
  char cVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    cVar1 = *DAT_0000e788;
    if ((cVar1 != '\0') && (cVar1 = *DAT_0000e78c, cVar1 != '\0')) {
      *param_1 = *DAT_0000e790;
    }
    return cVar1;
  }
  return '\0';
}


// ==== 0000e794  FUN_0000e794  size=18

void FUN_0000e794(void)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_0000e7b0;
  *DAT_0000e7ac = *(undefined4 *)(DAT_0000e7a8 + 0x540);
  *puVar1 = 1;
  return;
}


// ==== 0000e7b4  FUN_0000e7b4  size=18

void FUN_0000e7b4(void)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_0000e7d0;
  *DAT_0000e7cc = *(undefined4 *)(DAT_0000e7c8 + 0x540);
  *puVar1 = 1;
  return;
}


// ==== 0000e7d4  vector_25  size=46

void vector_25(void)

{
  if (*(int *)(DAT_0000e804 + 0x148) != 1) {
    return;
  }
  if ((code *)*DAT_0000e808 != (code *)0x0) {
    (*(code *)*DAT_0000e808)();
  }
  *(undefined4 *)(DAT_0000e804 + 0x148) = 0;
  return;
}


// ==== 0000e80c  FUN_0000e80c  size=48

void FUN_0000e80c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0001889a(param_1 + 0x28,0,0x20,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e840,0x4e,DAT_0000e83c);
}


// ==== 0000e844  FUN_0000e844  size=44

void FUN_0000e844(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e874,0x54,DAT_0000e870,param_4,param_4);
}


// ==== 0000e894  FUN_0000e894  size=262

undefined4 FUN_0000e894(char *param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_34;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000e9a4,0x65,DAT_0000e9a0);
  }
  if (*param_1 == '\0') {
    uVar1 = 1;
  }
  else {
    FUN_0000ca14();
    uVar6 = *(uint *)(param_1 + 0x20);
    iVar7 = *(int *)(param_1 + 0x24);
    FUN_0000ca0c();
    iVar2 = *(int *)(param_1 + 0x10);
    do {
      while( true ) {
        FUN_0000ca38();
        uVar3 = *(uint *)(param_1 + 8) + param_2;
        uStack_34 = *(int *)(param_1 + 0xc) + (uint)CARRY4(*(uint *)(param_1 + 8),param_2);
        uVar4 = uVar3 - uVar6;
        iVar5 = (uStack_34 - iVar7) - (uint)(uVar3 < uVar6);
        if ((int)((iVar5 + 1) - (uint)(uVar4 < DAT_0000e99c)) < 0 ==
            (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar4 < DAT_0000e99c)))) break;
        uStack_34 = uStack_34 + 1;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_0000e8da:
        FUN_0000ca38();
        bVar8 = *(int *)(param_1 + 0x10) == iVar2;
        iVar2 = *(int *)(param_1 + 0x10);
        if (bVar8) goto LAB_0000e94c;
      }
      if ((int)(uint)(0x7fffffff < uVar4) <= -iVar5) goto LAB_0000e8da;
      uStack_34 = uStack_34 - 1;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      FUN_0000ca38();
      bVar8 = *(int *)(param_1 + 0x10) != iVar2;
      iVar2 = *(int *)(param_1 + 0x10);
    } while (bVar8);
LAB_0000e94c:
    FUN_0000ca14();
    if (*(int *)(param_1 + 0x24) == iVar7 && *(uint *)(param_1 + 0x20) == uVar6) {
      *(uint *)(param_1 + 0x20) = uVar3;
      *(uint *)(param_1 + 0x24) = uStack_34;
    }
    FUN_0000ca0c();
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    if (-1 < (int)uStack_34) {
      *param_3 = uVar3;
      param_3[1] = uStack_34;
      return 0;
    }
    uVar1 = 4;
  }
  return uVar1;
}


// ==== 0000e9a8  FUN_0000e9a8  size=44

undefined4 FUN_0000e9a8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  if (param_1 != 0) {
    FUN_0000ca14();
    *param_5 = param_3 - *(int *)(param_1 + 8);
    FUN_0000ca0c();
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e9d8,0xc1,DAT_0000e9d4,param_4,param_4);
}


// ==== 0000e9dc  FUN_0000e9dc  size=258

undefined4 FUN_0000e9dc(char *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000eae8,0xcd,DAT_0000eae4);
  }
  if (*param_1 != '\0') {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x1c);
    bVar9 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar9 = uVar1 <= param_3;
    }
    if (!bVar9) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      return 2;
    }
    uVar5 = *(uint *)(param_1 + 0x10);
    if (uVar5 < param_2) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(uVar5 <= param_2);
    }
    uVar5 = param_2 - uVar5;
    lVar10 = FUN_0001c1e0(uVar5,uVar2,DAT_0000eae0,0);
    uVar4 = (uint)(lVar10 + 1);
    iVar6 = (int)((ulonglong)(lVar10 + 1) >> 0x20);
    uVar7 = uVar5 - (param_3 - uVar1);
    iVar8 = (uVar2 - ((param_4 - uVar3) - (uint)(param_3 < uVar1))) -
            (uint)(uVar5 < param_3 - uVar1);
    iVar6 = (iVar6 + ((iVar6 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4,uVar4 * 2)) * 8 |
                     uVar4 * 3 >> 0x1d) + (uint)CARRY4(uVar4,uVar4 * 0x18)) * 2 +
            (uint)CARRY4(uVar4 * 0x19,uVar4 * 0x19);
    if (iVar8 < 0) {
      bVar9 = uVar7 != 0;
      uVar7 = -uVar7;
      iVar8 = -iVar8 - (uint)bVar9;
    }
    bVar9 = uVar4 * 0x32 < uVar7;
    if ((int)((iVar6 - iVar8) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar9))) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      return 3;
    }
  }
  *(uint *)(param_1 + 0x10) = param_2;
  *(uint *)(param_1 + 8) = param_3 - param_2;
  *(uint *)(param_1 + 0xc) = param_4 - (param_3 < param_2);
  *(uint *)(param_1 + 0x18) = param_3;
  *(uint *)(param_1 + 0x1c) = param_4;
  *(uint *)(param_1 + 0x20) = param_3;
  *(uint *)(param_1 + 0x24) = param_4;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *param_1 = '\x01';
  return 0;
}


// ==== 0000eaec  FUN_0000eaec  size=12

void FUN_0000eaec(void)

{
  undefined4 in_r3;
  
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000eafc,0x4e,DAT_0000eaf8,in_r3,in_r3);
}


// ==== 0000eb00  FUN_0000eb00  size=22

void FUN_0000eb00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_0000eb18;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *DAT_0000eb18 = *param_1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  return;
}


// ==== 0000eb1c  FUN_0000eb1c  size=98

void FUN_0000eb1c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_0000eb8c;
  puVar2 = DAT_0000eb88;
  iVar1 = DAT_0000eb84;
  if (*DAT_0000eb80 == '\0') {
    *DAT_0000eb80 = '\x01';
    uVar5 = DAT_0000eb90;
    *(undefined4 **)(iVar1 + 0x508) = puVar2;
    *(undefined4 *)(iVar1 + 0x514) = uVar4;
    FUN_0001889a(uVar5,0,0x102);
    FUN_0001889a(DAT_0000eb94,0,0x102);
    iVar3 = DAT_0000eb98;
    uVar5 = param_1[2];
    uVar6 = param_1[3];
    uVar4 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    *(undefined4 *)(iVar3 + 0x508) = 0x3000000;
    *(undefined4 *)(iVar1 + 0x200) = 0;
    *(undefined4 *)(iVar1 + 0x304) = 2;
    *(undefined4 *)(iVar1 + 0x500) = 2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000eba0,0x62,DAT_0000eb9c,DAT_0000eb80,param_4);
}


// ==== 0000eba4  FUN_0000eba4  size=38

void FUN_0000eba4(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0000ebd8;
  iVar2 = DAT_0000ebd4;
  puVar1 = DAT_0000ebcc;
  *DAT_0000ebd0 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(iVar2 + 0x500) = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  *(undefined4 *)(iVar3 + 0x80) = 0x8000;
  return;
}


// ==== 0000ebdc  FUN_0000ebdc  size=12

uint FUN_0000ebdc(void)

{
  return *(uint *)(DAT_0000ebe8 + 0x400) & 1;
}


// ==== 0000ebec  FUN_0000ebec  size=128

void FUN_0000ebec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = DAT_0000ec84;
  puVar1 = DAT_0000ec6c;
  *(undefined1 *)((int)DAT_0000ec6c + 0x30f) = 0x20;
  puVar1[0x60] = 0x8000;
  *puVar1 = 0x8000;
  uVar2 = DAT_0000ec74;
  puVar1 = DAT_0000ec70;
  if (*piVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ec80,0x12e,DAT_0000ec7c);
  }
  DAT_0000ec70[0x80] = 1;
  puVar1[0x141] = uVar2;
  iVar3 = DAT_0000ec78;
  if (param_6 < 0x80) {
    puVar1[0x143] = param_1;
    puVar1[0x144] = param_2;
    *(undefined4 *)(iVar3 + 0x19) = param_3;
    *(undefined4 *)(iVar3 + 0x1d) = param_4;
    *(undefined4 *)(iVar3 + 0x10) = param_5;
    *(uint *)(iVar3 + 0x14) = param_6;
    puVar1[0x40] = 0;
    *puVar1 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0000eaec();
}


// ==== 0000ec88  FUN_0000ec88  size=6

void FUN_0000ec88(undefined4 param_1)

{
  *DAT_0000ec90 = param_1;
  return;
}


// ==== 0000ec94  vector_31  size=26

void vector_31(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0000ecb4;
  if (*(int *)(DAT_0000ecb0 + 0x104) != 0) {
    *(undefined4 *)(DAT_0000ecb0 + 0x104) = 0;
    if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000ecaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(3);
      return;
    }
  }
  return;
}


// ==== 0000ecb8  FUN_0000ecb8  size=42

undefined4 FUN_0000ecb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 7;
  case 2:
    return 8;
  case 3:
    return 9;
  case 4:
    return 10;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000ecec,0x4f,DAT_0000ece8,param_1,param_4);
  }
}


// ==== 0000ed58  FUN_0000ed58  size=48

undefined4 FUN_0000ed58(undefined1 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_0000ed90;
  pcVar1 = DAT_0000ed88;
  if (*DAT_0000ed88 == '\0') {
    *DAT_0000ed8c = param_1;
    FUN_0000e610(uVar2);
    FUN_0000e80c(DAT_0000ed94);
    FUN_0000e80c(DAT_0000ed98);
    *pcVar1 = '\x01';
    return 0;
  }
  return 2;
}


// ==== 0000edf8  FUN_0000edf8  size=66

undefined4 FUN_0000edf8(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = DAT_0000ee3c;
  if (*DAT_0000ee3c != '\x01') {
    return 3;
  }
  FUN_0000e67c();
  if ((*pcVar1 != '\0') && (*DAT_0000ee48 == '\0')) {
    FUN_0000e844(DAT_0000ee4c);
  }
  FUN_0000e9dc(DAT_0000ee40,0,0,0);
  puVar2 = DAT_0000ee44;
  *DAT_0000ee44 = 0;
  puVar2[1] = 0;
  *pcVar1 = '\x02';
  return 0;
}


// ==== 0000ee50  FUN_0000ee50  size=50

undefined1 FUN_0000ee50(void)

{
  undefined1 *puVar1;
  
  if (*DAT_0000ee70 != '\x02') {
    return 0;
  }
  puVar1 = DAT_0000ee78;
  if (*DAT_0000ee74 == '\0') {
    puVar1 = DAT_0000ee7c;
  }
  if (puVar1 != (undefined1 *)0x0) {
    return *puVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000e890,0x5f,DAT_0000e88c,DAT_0000ee7c,DAT_0000ee7c);
}


// ==== 0000ee80  FUN_0000ee80  size=80

undefined4 FUN_0000ee80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [3];
  
  uVar2 = DAT_0000eeb4;
  if (*DAT_0000eea8 == '\0') {
    uVar2 = DAT_0000eeb0;
  }
  if (*DAT_0000eeac != '\x02') {
    return 4;
  }
  iVar1 = FUN_0000e73c(local_14);
  if (iVar1 != 0) {
    FUN_0000e894(uVar2,local_14[0],param_1);
    uVar2 = FUN_0000ecb8();
    return uVar2;
  }
  return 4;
}


// ==== 0000eeb8  FUN_0000eeb8  size=62

undefined4 FUN_0000eeb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000ef00;
  if (*DAT_0000eef8 != '\0') {
    uVar1 = DAT_0000ef04;
  }
  if (*DAT_0000eefc != '\x02') {
    return 4;
  }
  FUN_0000e9a8(uVar1,param_2,param_1,param_2,param_3);
  uVar1 = FUN_0000ecb8();
  return uVar1;
}


// ==== 0000ef08  FUN_0000ef08  size=46

undefined4 FUN_0000ef08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000ef44;
  if (*DAT_0000ef3c == '\0') {
    uVar1 = DAT_0000ef40;
  }
  if (*DAT_0000ef38 != '\x02') {
    return 4;
  }
  FUN_0000e894(uVar1,param_1,param_2);
  uVar1 = FUN_0000ecb8();
  return uVar1;
}


// ==== 0000ef60  FUN_0000ef60  size=520

void FUN_0000ef60(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  undefined1 local_49;
  undefined4 *local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  char local_28;
  int local_24;
  
  iVar2 = DAT_0000f168;
  pcVar6 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar6;
  if ((cVar1 == '\0') && (*(char *)(DAT_0000f168 + 0x10) == '\0')) {
    local_40 = *(undefined4 *)(pcVar6 + 10);
    local_38 = *(undefined4 *)(pcVar6 + 6);
    local_3c = *(undefined4 *)(pcVar6 + 2);
    local_34 = *DAT_0000f178 + 1;
    if (local_34 == 0) {
      local_34 = 1;
    }
    *DAT_0000f178 = local_34;
    iVar3 = (**(code **)(iVar2 + 0xc))(&local_40,&local_30);
    iVar7 = DAT_0000f174;
    uVar8 = (uint)((byte)pcVar6[1] >> 3);
    if (uVar8 == 0) {
      uVar9 = 1;
      iVar4 = 0;
      iVar10 = 0;
    }
    else {
      uVar9 = (uint)(byte)pcVar6[0xe];
      iVar10 = *(int *)(pcVar6 + 0xf);
      iVar4 = *(int *)(pcVar6 + 0x13);
      if (1 < uVar9 - 1) {
        uVar9 = 1;
      }
    }
    if (iVar3 == 1) {
      iVar4 = *(int *)(DAT_0000f174 + 0x14);
      *(undefined1 *)(iVar2 + 0x70) = 1;
      iVar3 = DAT_0000f17c;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *(int *)(iVar7 + 0x14) = iVar4 + 1;
      *(byte *)(iVar2 + 0x72) = (byte)(uVar8 << 3) | 3;
      *(undefined4 *)(iVar2 + 0x73) = local_3c;
      *(undefined4 *)(iVar3 + 4) = local_38;
      *(undefined1 *)(iVar2 + 0x7b) = 1;
    }
    else {
      if (iVar3 != 0) {
        if (iVar3 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000f184,0x101,DAT_0000f180);
        }
        goto LAB_0000efd8;
      }
      iVar5 = FUN_0000f490(DAT_0000f16c,&local_49,&local_40,uVar9);
      iVar3 = DAT_0000f17c;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      if (iVar5 == 0) {
        iVar4 = *(int *)(iVar7 + 0x14);
        *(byte *)(iVar2 + 0x72) = (byte)(uVar8 << 3) | 3;
        *(undefined4 *)(iVar2 + 0x73) = local_3c;
        *(int *)(iVar7 + 0x14) = iVar4 + 1;
        *(undefined4 *)(iVar3 + 4) = local_38;
        *(undefined1 *)(iVar2 + 0x70) = 1;
        *(undefined1 *)(iVar2 + 0x7b) = 1;
      }
      else {
        uVar11 = 2;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
        iVar3 = DAT_0000f17c;
        *(byte *)(iVar2 + 0x72) = (byte)(uVar8 << 3) | 2;
        *(undefined4 *)(iVar2 + 0x73) = local_3c;
        if (iVar10 != 0 || iVar4 != 0) {
          uVar11 = 1;
        }
        *(undefined4 *)(iVar3 + 4) = local_38;
        if (iVar10 == 0 && iVar4 == 0) {
          uVar11 = 0;
        }
        *(undefined1 *)(iVar2 + 0x7c) = uVar11;
        *(char *)(iVar2 + 0x7d) = (char)uVar9;
        *(undefined1 *)(iVar2 + 0x7b) = local_49;
        *(undefined1 *)(iVar2 + 0x70) = 1;
        FUN_00010284(local_49,&local_30,iVar10,iVar4);
        iVar4 = FUN_0000f808(iVar3 + -0x13,local_49);
        if (iVar4 != 0) {
          FUN_0000f798(iVar3 + -0x13,local_49);
          local_48 = &local_40;
          local_44 = 0;
          (**(code **)(iVar2 + 8))(&local_48);
        }
      }
    }
    *(undefined1 *)(iVar2 + 0x10) = 1;
  }
  else {
    iVar3 = FUN_0000f634(DAT_0000f16c,cVar1);
    iVar7 = DAT_0000f174;
    if (iVar3 != 0) {
      iVar4 = FUN_0000f808(DAT_0000f170,cVar1);
      iVar7 = DAT_0000f174;
      if (iVar4 == 0) {
        local_2c = CONCAT31(local_2c._1_3_,1);
        local_30 = iVar3;
        (**(code **)(iVar2 + 8))(&local_30);
        *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
        FUN_00010354(cVar1);
      }
      FUN_0000f75c(DAT_0000f170,cVar1);
      local_2c = *(undefined4 *)(param_1 + 8);
      local_28 = *(char *)(param_1 + 4) + -1;
      local_24 = *(int *)(param_1 + 0xc) + 1;
      local_30 = iVar3;
      (**(code **)(iVar2 + 4))(&local_30);
    }
  }
LAB_0000efd8:
  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  return;
}


// ==== 0000f188  FUN_0000f188  size=198

void FUN_0000f188(undefined1 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte local_29;
  byte local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  puVar1 = DAT_0000f250;
  puVar6 = *(undefined4 **)(param_1 + 4);
  if (*(byte *)(DAT_0000f250 + 4) == 0) {
    local_24 = (int)puVar6 + 2;
    local_20 = 0;
    uStack_1c = 0;
    local_28[0] = *(byte *)(DAT_0000f250 + 4);
    (*(code *)*DAT_0000f250)(local_28);
    if (0x22 < local_28[0]) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000f260,0x118,DAT_0000f25c);
    }
    iVar2 = local_28[0] + 2;
    *param_1 = (char)iVar2;
    iVar2 = FUN_0000f660(puVar1 + 5,iVar2,local_20,uStack_1c,&local_29);
    piVar7 = DAT_0000f254;
    if (iVar2 == 0) {
      **(undefined1 **)(param_1 + 4) = 0;
    }
    else {
      **(undefined1 **)(param_1 + 4) = (char)(1 << (uint)local_29);
    }
  }
  else {
    uVar3 = DAT_0000f250[0x1d];
    uVar4 = DAT_0000f250[0x1e];
    uVar5 = DAT_0000f250[0x1f];
    puVar8 = DAT_0000f250 + 0x20;
    *puVar6 = DAT_0000f250[0x1c];
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
    uVar3 = puVar1[0x21];
    puVar6[4] = *puVar8;
    puVar6[5] = uVar3;
    *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(puVar1 + 0x22);
    *param_1 = 0x24;
    if ((*(byte *)((int)puVar1 + 0x72) & 7) == 2) {
      FUN_000103c4(*(undefined1 *)((int)puVar1 + 0x7b));
    }
    piVar7 = DAT_0000f254;
    DAT_0000f254[6] = DAT_0000f254[6] + 1;
    *(undefined1 *)(puVar1 + 4) = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 1) = *(undefined1 *)((int)puVar1 + 0xef);
  uVar3 = DAT_0000f258;
  *(undefined1 *)((int)puVar1 + 0xef) = 0;
  FUN_0000d724(uVar3);
  *piVar7 = *piVar7 + 1;
  return;
}


// ==== 0000f264  FUN_0000f264  size=114

void FUN_0000f264(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_28;
  undefined1 local_24;
  
  uVar2 = FUN_0000f7d8(DAT_0000f2d8,2000);
  iVar1 = DAT_0000f2e8;
  if (uVar2 != 0) {
    iVar6 = DAT_0000f2e8 + 0x14;
    uVar4 = 1;
    do {
      uVar5 = uVar4 & 0xff;
      if ((int)((uVar2 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        iVar3 = FUN_0000f634(iVar6,uVar5);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000f2e4,0x16d,DAT_0000f2e0);
        }
        local_24 = 0;
        local_28 = iVar3;
        (**(code **)(iVar1 + 8))(&local_28);
        FUN_0000f5f4(iVar6,uVar5);
        *(int *)(DAT_0000f2dc + 0xc) = *(int *)(DAT_0000f2dc + 0xc) + 1;
        FUN_00010354(uVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 5);
  }
  return;
}


// ==== 0000f2ec  FUN_0000f2ec  size=166

void FUN_0000f2ec(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  local_28 = DAT_0000f39c;
  puVar2 = DAT_0000f398;
  puVar1 = DAT_0000f394;
  if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000f3ac,0x19e,DAT_0000f3a8);
  }
  if (param_1[7] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000f3ac,0x19f,DAT_0000f3b8);
  }
  iVar3 = param_1[8];
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000f3ac,0x1a0,DAT_0000f3b4);
  }
  iVar4 = param_1[9];
  if (iVar4 != 0) {
    DAT_0000f398[1] = param_1[7];
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar2[2] = iVar3;
    puVar2[3] = iVar4;
    *puVar2 = param_1[6];
    *(undefined1 *)(puVar2 + 4) = 0;
    local_30 = *param_1;
    local_1c = *(undefined1 *)(param_1 + 10);
    local_2c = *(undefined2 *)(param_1 + 5);
    uStack_24 = DAT_0000f3a0;
    local_20 = DAT_0000f3a4;
    FUN_000100f0(&local_30);
    FUN_00010284(0,param_1 + 1,0,0);
    FUN_0000d6e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f3ac,0x1a1,DAT_0000f3b0);
}


// ==== 0000f3bc  FUN_0000f3bc  size=68

void FUN_0000f3bc(void)

{
  int iVar1;
  
  iVar1 = DAT_0000f3dc;
  FUN_0000f458(DAT_0000f3dc + 0x14);
  FUN_0000f750(iVar1 + 0x60,DAT_0000f3e0);
  iVar1 = DAT_00010244;
  FUN_0000c8b4(5);
  FUN_0000eb1c(iVar1 + 0xd10);
  FUN_0000ec88(DAT_00010248);
  FUN_00011bd0(iVar1,6,0);
  return;
}


// ==== 0000f3e4  FUN_0000f3e4  size=42

void FUN_0000f3e4(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  FUN_0001024c();
  puVar1 = DAT_0000f3f4;
  DAT_0000f3f4[1] = 0;
  *puVar1 = 4;
  FUN_0001889a(puVar1 + 2,0,0x40,4,in_r3);
  puVar1[0x12] = 0;
  return;
}


// ==== 0000f3f8  FUN_0000f3f8  size=26

int FUN_0000f3f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000f634(DAT_0000f414,param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *param_2 = *(undefined4 *)(iVar1 + 4);
    param_2[1] = uVar2;
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 0000f418  FUN_0000f418  size=148

void FUN_0000f418(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  iVar1 = DAT_0000f424;
  uVar2 = 1;
  iVar6 = 0;
  do {
    if ((1 << uVar2 & *(uint *)(iVar1 + 4)) != 0) {
      uVar9 = uVar2 - 1 & 0xff;
      if (iVar6 < *param_2) {
        if (uVar9 < 4) {
          puVar3 = (undefined4 *)(iVar1 + (uVar2 - 1) * 0x10 + 8);
        }
        else {
          puVar3 = (undefined4 *)0x0;
        }
        iVar5 = param_1 + iVar6 * 0x10;
        uVar8 = puVar3[1];
        uVar7 = puVar3[2];
        uVar4 = puVar3[3];
        *(undefined4 *)(param_1 + iVar6 * 0x10) = *puVar3;
        *(undefined4 *)(iVar5 + 4) = uVar8;
        *(undefined4 *)(iVar5 + 8) = uVar7;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
      }
      iVar6 = iVar6 + 1;
      if (3 < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000f748,0x17,DAT_0000f744);
      }
      uVar2 = (uint)*(byte *)(uVar2 + iVar1 + 0x47);
      if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000f748,0xdb,DAT_0000f74c);
      }
      uVar2 = uVar2 + uVar9 & 0xff;
    }
    uVar2 = uVar2 + 1 & 0xff;
    if (4 < uVar2) {
      *param_2 = iVar6;
      return;
    }
  } while( true );
}


// ==== 0000f428  FUN_0000f428  size=22

void FUN_0000f428(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000f660(DAT_0000f440,param_2,param_1,param_2,param_3);
  return;
}


// ==== 0000f444  FUN_0000f444  size=12

void FUN_0000f444(void)

{
  undefined4 in_r3;
  
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f454,0x17,DAT_0000f450,in_r3,in_r3);
}


// ==== 0000f458  FUN_0000f458  size=26

void FUN_0000f458(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = 0;
  *param_1 = 4;
  FUN_0001889a(param_1 + 2,0,0x40,4,param_4);
  param_1[0x12] = 0;
  return;
}


// ==== 0000f490  FUN_0000f490  size=356

undefined4 FUN_0000f490(uint *param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (param_3[1] != 0 || param_3[2] != 0) {
    uVar3 = 1;
    do {
      if (param_1[1] >> (uVar3 & 0xff) == 0) break;
      if (((1 << (uVar3 & 0xff) & param_1[1]) != 0) &&
         (param_3[2] == param_1[uVar3 * 4] && param_3[1] == (param_1 + uVar3 * 4)[-1])) {
        *param_2 = (byte)uVar3;
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 5);
  }
  if (param_4 == 0) {
    param_4 = 1;
    if (*param_1 == 0) {
      return 0;
    }
  }
  else if (*param_1 < param_4) {
    return 0;
  }
  uVar3 = 1;
  do {
    uVar6 = uVar3 & 0xff;
    if ((((1 << (uVar3 & 0xff) & param_1[1]) == 0) && (param_4 + uVar3 < 6)) &&
       ((param_4 < 2 || ((uVar6 - param_4 * (uVar6 / param_4) & 0xff) == 1)))) {
      iVar5 = (param_4 - 1) + uVar3;
      if (iVar5 <= (int)uVar3) {
LAB_0000f56a:
        *param_2 = (byte)uVar3;
        *(char *)((int)param_1 + uVar3 + 0x47) = (char)param_4;
        bVar1 = *param_2;
        *param_1 = *param_1 - 1;
        param_1[1] = param_1[1] | 1 << bVar1;
        uVar3 = *param_2 - 1;
        if ((uVar3 & 0xff) < 4) {
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            uVar4 = param_3[1];
            uVar8 = param_3[2];
            uVar7 = param_3[3];
            param_1[uVar3 * 4 + 2] = *param_3;
            param_1[uVar3 * 4 + 3] = uVar4;
            param_1[uVar3 * 4 + 4] = uVar8;
            param_1[uVar3 * 4 + 5] = uVar7;
            if (uVar6 == param_4) {
              return 1;
            }
            bVar1 = *param_2;
            *param_1 = *param_1 - 1;
            param_1[1] = param_1[1] | 1 << (bVar1 + uVar6 & 0xff);
            uVar3 = (*param_2 + uVar6 & 0xff) - 1;
          } while ((uVar3 & 0xff) < 4);
        }
        uVar9 = FUN_0000f444();
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        piVar2 = (int *)uVar9;
        do {
          do {
            do {
            } while (3 < iVar5 - 1U);
            uVar3 = (uint)*(byte *)((int)piVar2 + iVar5 + 0x47);
          } while (uVar3 == 0);
          uVar6 = 0;
          do {
            uVar4 = iVar5 + uVar6;
            uVar6 = uVar6 + 1;
            if ((int)(((uint)piVar2[1] >> (uVar4 & 0xff)) << 0x1f) < 0) {
              *piVar2 = *piVar2 + 1;
              piVar2[1] = piVar2[1] & ~(1 << (uVar4 & 0xff));
            }
          } while ((uVar6 & 0xff) < uVar3);
        } while( true );
      }
      do {
        uVar6 = uVar6 + 1 & 0xff;
        uVar4 = 1 << uVar6 & param_1[1];
        if (iVar5 <= (int)uVar6) {
          if (uVar4 == 0) goto LAB_0000f56a;
          break;
        }
      } while (uVar4 == 0);
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 5) {
      return 0;
    }
  } while( true );
}


// ==== 0000f5f4  FUN_0000f5f4  size=64

void FUN_0000f5f4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_2 - 1U < 4) {
    uVar3 = (uint)*(byte *)((int)param_1 + param_2 + 0x47);
    if (uVar3 != 0) {
      uVar1 = 0;
      do {
        uVar2 = param_2 + uVar1;
        uVar1 = uVar1 + 1;
        if ((int)(((uint)param_1[1] >> (uVar2 & 0xff)) << 0x1f) < 0) {
          *param_1 = *param_1 + 1;
          param_1[1] = param_1[1] & ~(1 << (uVar2 & 0xff));
        }
      } while ((uVar1 & 0xff) < uVar3);
    }
                    /* WARNING: Could not recover jumptable at 0x0000f630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0000f632. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


// ==== 0000f634  FUN_0000f634  size=42

int FUN_0000f634(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 - 1 & 0xff) < 4) {
    if ((1 << (param_2 & 0xff) & *(uint *)(param_1 + 4)) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + (param_2 - 1) * 0x10 + 8;
    }
    return iVar1;
  }
  return 0;
}


// ==== 0000f660  FUN_0000f660  size=88

undefined4 FUN_0000f660(int param_1,undefined4 param_2,int param_3,int param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_3 != 0 || param_4 != 0) {
    uVar5 = 1;
    do {
      piVar4 = (int *)(param_1 + uVar5 * 0x10);
      uVar2 = uVar5 & 0xff;
      uVar1 = uVar5 & 0xff;
      uVar3 = (undefined1)uVar5;
      uVar5 = uVar5 + 1;
      if (*(uint *)(param_1 + 4) >> uVar2 == 0) {
        return 0;
      }
      if (((1 << uVar1 & *(uint *)(param_1 + 4)) != 0) &&
         (param_4 == *piVar4 && param_3 == piVar4[-1])) {
        *param_5 = uVar3;
        return 1;
      }
    } while (uVar5 != 5);
  }
  return 0;
}


// ==== 0000f750  FUN_0000f750  size=12

void FUN_0000f750(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0000f75c  FUN_0000f75c  size=48

void FUN_0000f75c(uint *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000f790,0x1a,DAT_0000f78c);
  }
  if (param_2 < 5) {
    uVar1 = 1 << (param_2 & 0xff) | *param_1;
    *param_1 = uVar1;
    param_1[1] = param_1[1] | uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f790,0x1b,DAT_0000f794);
}


// ==== 0000f798  FUN_0000f798  size=50

void FUN_0000f798(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0000f7d0,0x21,DAT_0000f7cc,param_4,param_4);
  }
  if (param_2 < 5) {
    uVar1 = ~(1 << (param_2 & 0xff));
    *param_1 = *param_1 & uVar1;
    param_1[1] = uVar1 & param_1[1];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f7d0,0x22,DAT_0000f7d4,param_4,param_4);
}


// ==== 0000f7d8  FUN_0000f7d8  size=46

uint FUN_0000f7d8(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  param_1[2] = param_2 + uVar2;
  if (param_1[3] <= param_2 + uVar2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    param_1[1] = uVar1 & uVar2;
    param_1[2] = 0;
    *param_1 = 0;
    return uVar2 & ~uVar1;
  }
  return 0;
}


// ==== 0000f808  FUN_0000f808  size=10

uint FUN_0000f808(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 4) >> (param_2 & 0xff) & 1;
}


// ==== 0000f870  FUN_0000f870  size=82

void FUN_0000f870(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  int local_1c;
  
  uVar3 = DAT_0000f8cc;
  iVar2 = DAT_0000f8c8;
  uVar1 = DAT_0000f8c4;
  do {
    puVar5 = (undefined4 *)FUN_00011b78(uVar1);
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)(puVar5 + 7) == '\x04') {
      local_28 = *puVar5;
      local_24 = *(undefined1 *)((int)puVar5 + 0x1d);
      local_20 = puVar5[6];
      local_1c = (int)puVar5 + 0x1f;
      (**(code **)(iVar2 + 100))(&local_28);
    }
    iVar4 = FUN_00011b30(uVar3,puVar5);
  } while (iVar4 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f8d4,499,DAT_0000f8d0);
}


// ==== 0000f8de  FUN_0000f8de  size=42

void FUN_0000f8de(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00011b78(DAT_0000f908);
  *(int *)(DAT_0000f90c + 0xd08) = iVar1;
  if (iVar1 != 0) {
    FUN_00011c50(param_1,DAT_0000f910);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000f918,0x347,DAT_0000f914);
}


// ==== 0000f91c  FUN_0000f91c  size=380

void FUN_0000f91c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar4 = DAT_0000faa0;
  iVar1 = DAT_0000fa9c;
  if (param_2 == 3) {
    iVar9 = FUN_00011b30(DAT_0000fa98,*(undefined4 *)(DAT_0000fa9c + 0xd08));
    if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000fabc,0x21b,DAT_0000fac4);
    }
    iVar9 = FUN_0000ebdc();
    if (iVar9 == 0) {
      iVar10 = FUN_00011b30(DAT_0000fa98,*(undefined4 *)(iVar1 + 0xd0c));
      iVar9 = DAT_0000faa4;
      if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000fabc,0x226,DAT_0000facc);
      }
      piVar7 = (int *)(DAT_0000faa4 + 0x10);
      *(int *)(DAT_0000faa4 + 0xc) = *(int *)(DAT_0000faa4 + 0xc) + 1;
      *(int *)(iVar9 + 0x10) = *piVar7 + 1;
    }
    else {
      iVar9 = FUN_00011b30(DAT_0000fab0,*(undefined4 *)(iVar1 + 0xd0c));
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000fabc,0x220,DAT_0000fac8);
      }
      FUN_0000d724(DAT_0000fab4);
    }
    iVar9 = FUN_00011b78(DAT_0000faa8);
    *(int *)(iVar1 + 0xd08) = iVar9;
    uVar4 = DAT_0000faa0;
    if (iVar9 != 0) {
      FUN_00011c50(param_1,DAT_0000faac);
      return;
    }
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 1) {
        puVar2 = (undefined4 *)FUN_00011b78(DAT_0000fa98);
        *(undefined4 **)(iVar1 + 0xd0c) = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000fabc,0x200,DAT_0000fac0);
        }
        puVar5 = *(undefined4 **)(iVar1 + 0xd08);
        *puVar2 = *puVar5;
        puVar2[6] = puVar5[6];
        puVar2[1] = puVar5[1];
        FUN_0000eb00(iVar1 + (**(int **)(iVar1 + 0xd0c) + 0xd1) * 0x10);
        uVar6 = **(uint **)(iVar1 + 0xd0c) & 0xff;
        if (4 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_0000fabc,0x188,DAT_0000fab8);
        }
        piVar7 = (int *)(iVar1 + (uVar6 + 0x1ac) * 8);
        iVar9 = *piVar7;
        iVar10 = piVar7[1];
        puVar3 = *(uint **)(iVar1 + 0xd08);
        puVar8 = *(uint **)(iVar1 + 0xd0c) + 7;
        if (iVar9 != 0 || iVar10 != 0) {
          if (4 < (*puVar3 & 0xff)) {
                    /* WARNING: Subroutine does not return */
            FUN_00011a58(DAT_0000fabc,0x18d,DAT_0000fab8);
          }
          puVar2 = (undefined4 *)(iVar1 + ((*puVar3 & 0xff) + 0x1ac) * 8);
          FUN_0000ebec(puVar3 + 7,puVar8,*puVar2,puVar2[1],puVar3[4],puVar3[5]);
          return;
        }
        uVar11 = FUN_0000da88(puVar3[2],puVar3[3],*(undefined2 *)(iVar1 + 0x5c));
        FUN_0000ebec(puVar3 + 7,puVar8,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar9,iVar10);
      }
      return;
    }
    *(undefined4 *)(DAT_0000fa9c + 0xd08) = 0;
  }
  FUN_00011c50(param_1,uVar4);
  return;
}


// ==== 0000fad0  FUN_0000fad0  size=34

void FUN_0000fad0(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0000e280();
  if (uVar1 < param_1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0000faf8,0x2b0,DAT_0000faf4,uVar1,param_1);
}


// ==== 0000fdec  FUN_0000fdec  size=388

void FUN_0000fdec(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int local_2c;
  uint local_28;
  uint uStack_24;
  char local_20 [4];
  int local_1c;
  
  if (param_2 == 1) {
    piVar4 = DAT_0000ff78 + 5;
    piVar5 = DAT_0000ff78;
    do {
      piVar6 = piVar5 + 1;
      *piVar5 = *piVar5 + 1;
      iVar1 = DAT_0000ff7c;
      piVar5 = piVar6;
    } while (piVar4 != piVar6);
    FUN_0000e388();
    FUN_0000d9cc(iVar1 + 0x70,1);
    FUN_0000db0c();
    FUN_0000df34();
    iVar7 = *(int *)(iVar1 + 0x608) + 2000;
    *(int *)(iVar1 + 0x608) = iVar7;
    uVar2 = FUN_0000e290(iVar7);
    local_1c = iVar1 + 0x629;
    local_20[0] = '\0';
    (**(code **)(iVar1 + 0x60))(local_20);
    *(byte *)(iVar1 + 0x619) = local_20[0] + 0xeU;
    if (0x32 < (byte)(local_20[0] + 0xeU)) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_0000ff8c,0x1cf,DAT_0000ff88);
    }
    *(byte *)(iVar1 + 0x61f) =
         *(byte *)(iVar1 + 0x7b) >> 5 | (byte)((*(uint *)(iVar1 + 0x7c) & 0x1f) << 3);
    *(byte *)(iVar1 + 0x61b) = *(byte *)(iVar1 + 0x61b) & 7 | *(char *)(iVar1 + 0x78) << 3;
    *(char *)(iVar1 + 0x61c) = (char)(((uint)*(ushort *)(iVar1 + 0x78) << 0x13) >> 0x18);
    local_2c = 0;
    *(char *)(iVar1 + 0x61d) = (char)((uint)(*(int *)(iVar1 + 0x78) << 0xb) >> 0x18);
    *(char *)(iVar1 + 0x61e) = (char)(((uint)*(ushort *)(iVar1 + 0x7a) << 0x13) >> 0x18);
    *(char *)(iVar1 + 0x620) = (char)*(undefined4 *)(iVar1 + 0x88);
    iVar7 = FUN_0000e764(&local_2c);
    if (iVar7 == 0) {
      *(undefined1 *)(iVar1 + 0x623) = 0;
      *(undefined1 *)(iVar1 + 0x624) = 0;
      *(undefined1 *)(iVar1 + 0x625) = 0;
      *(undefined1 *)(iVar1 + 0x626) = 0;
      *(undefined1 *)(iVar1 + 0x627) = 0;
      *(undefined1 *)(iVar1 + 0x628) = 0;
    }
    else {
      uVar3 = FUN_0000ef08(local_2c + 2000,&local_28);
      bVar8 = 0xfffffffb < local_28;
      local_28 = local_28 + 4;
      uStack_24 = uStack_24 + bVar8;
      if (0xffff < uStack_24) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_0000ff8c,0x1c1,DAT_0000ff90,uStack_24,local_28,uVar3);
      }
      *(uint *)(iVar1 + 0x610) = local_28;
      *(uint *)(iVar1 + 0x614) = uStack_24;
      *(uint *)(iVar1 + 0x623) = local_28;
      *(short *)(iVar1 + 0x627) = (short)uStack_24;
    }
    uVar3 = DAT_0000ff80;
    *(undefined2 *)(iVar1 + 0x621) = *(undefined2 *)(iVar1 + 0x5c);
    *(undefined1 *)(iVar1 + 0x618) = 4;
    FUN_0000e4d0(uVar3);
    FUN_0000d724(DAT_0000ff84);
    if (2000 < uVar2) {
      FUN_0000fad0(uVar2);
      return;
    }
  }
  else if (param_2 == 5) {
    FUN_00011c50(param_1,DAT_0000ff70);
    *DAT_0000ff74 = *DAT_0000ff74 + 1;
  }
  return;
}


// ==== 0000ff94  FUN_0000ff94  size=76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000ff94(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = DAT_0000ffe0;
  FUN_00011bb0();
  iVar3 = DAT_0000ffe8;
  FUN_00011bb0(DAT_0000ffe4);
  FUN_00011bb0(DAT_0000ffec);
  FUN_00011bb0(DAT_0000fff0);
  iVar4 = iVar3 + 0x6b4;
  do {
    iVar1 = FUN_00011b30(uVar2,iVar3);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(_DAT_0000fffc,0xaa,DAT_0000fff8);
    }
    iVar3 = iVar3 + 0x11e;
  } while (iVar3 != iVar4);
  uVar2 = FUN_00011b78(DAT_0000ffe0);
  *(undefined4 *)(DAT_0000fff4 + 0xd04) = uVar2;
  return;
}


// ==== 000100f0  FUN_000100f0  size=234

void FUN_000100f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar2 = DAT_000101e0;
  iVar1 = DAT_000101dc;
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00010210,0xb0,DAT_0001020c);
  }
  if (param_1[3] != 0) {
    if (param_1[4] != 0) {
      *(undefined4 *)(DAT_000101dc + 0x60) = param_1[2];
      *(undefined4 *)(iVar1 + 100) = param_1[3];
      *(undefined4 *)(iVar1 + 0x68) = param_1[4];
      *(undefined4 *)(iVar1 + 0x58) = *param_1;
      *(undefined2 *)(iVar1 + 0x5c) = *(undefined2 *)(param_1 + 1);
      *(undefined1 *)(iVar1 + 0xd88) = *(undefined1 *)(param_1 + 5);
      FUN_00011bc4(uVar2);
      FUN_00011bc4(DAT_000101e4);
      FUN_00011bc4(DAT_000101e8);
      FUN_00011bc4(DAT_000101ec);
      local_18 = *DAT_000101f0;
      uStack_14 = DAT_000101f0[1];
      FUN_00011b20(DAT_000101e0,&local_18);
      FUN_00011b20(DAT_000101e4,&local_18);
      FUN_00011b20(DAT_000101e8,&local_18);
      FUN_00011b20(DAT_000101ec,&local_18);
      FUN_0000d6e0();
      FUN_0000c84c(5,1,0);
      FUN_0000c8a4(5,DAT_000101f4);
      FUN_0001054c(iVar1 + 0x1d0,iVar1 + 0x70);
      puVar3 = (undefined4 *)(iVar1 + 0xd10);
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3 = puVar3 + 4;
      } while (puVar3 != (undefined4 *)(iVar1 + 0xd60));
      FUN_00011c20(DAT_000101dc,DAT_000101fc,DAT_000101f8);
      FUN_00011c20(DAT_00010208,DAT_00010204,DAT_00010200);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00010210,0xb2,DAT_00010214);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010210,0xb1,DAT_00010218);
}


// ==== 0001024c  FUN_0001024c  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001024c(void)

{
  int iVar1;
  
  iVar1 = DAT_00010280;
  FUN_0000de1c();
  FUN_0000ec88(0);
  FUN_00011bd0(iVar1 + 0x28,5,0);
  FUN_00011bd0(iVar1,7,0);
  FUN_0000eba4();
  _DAT_e000e180 = 0x2000000;
  _DAT_e000e280 = 0x2000000;
  return 0;
}


// ==== 00010284  FUN_00010284  size=68

undefined4 FUN_00010284(uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_000102d0;
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000102cc,0xec,DAT_000102c8,param_4,param_4);
  }
  if (4 < param_1) {
    return 0;
  }
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  puVar5 = (undefined4 *)(DAT_000102d0 + (param_1 + 0xd1) * 0x10);
  *puVar5 = *param_2;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar5 = (undefined4 *)(iVar1 + (param_1 + 0x1ac) * 8);
  *puVar5 = param_3;
  puVar5[1] = param_4;
  return 1;
}


// ==== 000102d4  FUN_000102d4  size=8

undefined4 FUN_000102d4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_20;
  uint auStack_1c [2];
  
  if (param_2 < param_1) {
    return 0;
  }
  FUN_0000db24(param_1,&uStack_20);
  FUN_0000db24(param_2,auStack_1c);
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = extraout_r1;
  for (; uStack_20 <= auStack_1c[0]; uStack_20 = uStack_20 + 1) {
    uVar2 = 1 >> (0x20 - uStack_20 & 0xff);
    uVar3 = uVar3 | 1 << (uStack_20 & 0xff);
    uVar4 = uVar4 | 1 << (uStack_20 - 0x20 & 0xff) | uVar2;
  }
  uVar1 = FUN_0000d9a4(DAT_00010334,uVar2,uVar3,uVar4);
  return uVar1;
}


// ==== 000102dc  FUN_000102dc  size=88

void FUN_000102dc(undefined4 param_1,undefined4 param_2)

{
  uint extraout_r1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_20;
  uint auStack_1c [2];
  
  FUN_0000db24(param_1,&local_20);
  FUN_0000db24(param_2,auStack_1c);
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = extraout_r1;
  for (; local_20 <= auStack_1c[0]; local_20 = local_20 + 1) {
    uVar1 = 1 >> (0x20 - local_20 & 0xff);
    uVar2 = uVar2 | 1 << (local_20 & 0xff);
    uVar3 = uVar3 | 1 << (local_20 - 0x20 & 0xff) | uVar1;
  }
  FUN_0000d9a4(DAT_00010334,uVar1,uVar2,uVar3);
  return;
}


// ==== 00010338  FUN_00010338  size=20

bool FUN_00010338(void)

{
  return *(int *)(DAT_00010340 + 0x14) != 0 || *(int *)(DAT_00010340 + 0x10) != 0;
}


// ==== 00010354  FUN_00010354  size=84

void FUN_00010354(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_000103a8;
  if (param_1 < 5) {
    iVar3 = DAT_000103a8 + (param_1 + 0x10) * 4;
    iVar4 = DAT_000103a8 + param_1;
    iVar2 = DAT_000103a8 + param_1 * 0x20;
    *(undefined4 *)(DAT_000103a8 + (param_1 + 0xc) * 4) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar4 + 0x7c) = 0;
    FUN_0001889a(iVar2 + 0x81,0,0x20);
    *(undefined1 *)(iVar4 + 0x121) = 0;
    *(undefined2 *)(iVar1 + (param_1 + 0x2c) * 2 + 6) = 0;
    *(undefined4 *)(iVar1 + (param_1 + 0x1a) * 4) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000103b0,0x112,DAT_000103ac,param_4,param_4);
}


// ==== 000103b4  FUN_000103b4  size=4

undefined4 FUN_000103b4(void)

{
  return DAT_000103b8;
}


// ==== 000103c4  FUN_000103c4  size=32

void FUN_000103c4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 5) {
    *(undefined4 *)(DAT_000103e4 + (param_1 + 0xe) * 4 + 4) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000103ec,0x12f,DAT_000103e8,param_4,param_4);
}


// ==== 000103f0  FUN_000103f0  size=54

void FUN_000103f0(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined2 *)(param_1 + -2);
  puVar3 = (undefined1 *)(param_1 + 0x97);
  puVar1 = (undefined2 *)(param_1 + 0x48);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar2 != (undefined2 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 1;
  return;
}


// ==== 00010428  FUN_00010428  size=44

void FUN_00010428(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)(param_1 + -2);
  puVar1 = (undefined2 *)(param_1 + 0x48);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar2 != (undefined2 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 1;
  return;
}


// ==== 00010504  FUN_00010504  size=64

void FUN_00010504(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0x25) {
    if (*(char *)(param_1 + 0xc4) == '\0') {
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
    }
    iVar1 = param_1 + param_2 * 2;
    *(short *)(iVar1 + 0x4a) = *(short *)(iVar1 + 0x4a) + 1;
    *(undefined1 *)(param_1 + 0xc4) = 0;
    *(short *)(param_1 + 0x96) = *(short *)(param_1 + 0x96) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010548,0x51,DAT_00010544,param_4,param_4);
}


// ==== 0001054c  FUN_0001054c  size=70

void FUN_0001054c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  param_1[0xff] = 1;
  param_1[0x100] = 0x25;
  *param_1 = param_2;
  param_1[0x103] = param_1 + 0x104;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  puVar1 = param_1 + 1;
  do {
    puVar2 = puVar1 + 0x32;
    FUN_000103f0(puVar1);
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0xfb);
  return;
}


// ==== 00010594  FUN_00010594  size=6

void FUN_00010594(undefined1 param_1)

{
  *DAT_0001059c = param_1;
  return;
}


// ==== 000105a0  FUN_000105a0  size=6

undefined1 FUN_000105a0(void)

{
  return *DAT_000105a8;
}


// ==== 000105ac  FUN_000105ac  size=50

void FUN_000105ac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar1 + 200;
    FUN_00010428(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x3ec);
  FUN_00011b14(param_1 + 0x3fc);
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  return;
}


// ==== 000105e0  FUN_000105e0  size=328

void FUN_000105e0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  int iVar11;
  undefined1 local_29 [5];
  
  cVar1 = *DAT_00010728;
  if (cVar1 != '\0') {
    if (param_1[0xfc] + 1 == 1000) {
      param_1[0xfc] = 0;
      if (*(int *)(*param_1 + 0x20) != 0x25) {
        iVar11 = FUN_00011abc(param_1 + 0xff,local_29);
        if (iVar11 != 0) {
          iVar11 = FUN_0000d89c(*param_1,local_29[0]);
          if (iVar11 == 0) {
            FUN_00011a84(param_1 + 0xff,local_29);
          }
          else {
            param_1[0xfe] = param_1[0xfe] + 1;
          }
        }
      }
    }
    else {
      param_1[0xfc] = param_1[0xfc] + 1;
    }
    if (param_1[0xfb] + 1 == 0xfa) {
      param_1[0xfb] = 0;
      piVar9 = param_1 + 1;
      if (8 < *(uint *)(*param_1 + 0x20)) {
        iVar6 = 0;
        local_29[0] = 0;
        cVar10 = '\0';
        uVar2 = 0;
        iVar11 = 0;
        uVar7 = 0;
        uVar8 = 0;
        do {
          uVar5 = 0;
          iVar3 = 0;
          piVar4 = piVar9;
          do {
            if ((uint)piVar4[0x30] < 0x19) {
              uVar5 = uVar5 + *(ushort *)((int)piVar4 + iVar6 + 0x4a);
              iVar3 = iVar3 + (uint)*(ushort *)((int)piVar4 + uVar7 * 2);
            }
            piVar4 = piVar4 + 0x32;
          } while (piVar4 != param_1 + 0xfb);
          iVar3 = uVar5 - iVar3;
          if ((iVar11 < iVar3) && (uVar5 != 0)) {
            uVar8 = uVar7 & 0xff;
            uVar2 = (uint)(iVar3 * 100) / uVar5;
            iVar11 = iVar3;
            cVar10 = cVar1;
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 2;
        } while (uVar7 != 0x25);
        if (cVar10 != '\0') {
          local_29[0] = (undefined1)uVar8;
        }
        if ((9 < (int)uVar2) && (iVar11 = FUN_0000d7f0(*param_1,local_29[0]), iVar11 != 0)) {
          FUN_00011a84(param_1 + 0xff,local_29);
          param_1[0xfd] = param_1[0xfd] + 1;
        }
      }
      do {
        piVar4 = piVar9 + 0x32;
        FUN_00010428(piVar9);
        piVar9 = piVar4;
      } while (param_1 + 0xfb != piVar4);
      return;
    }
    param_1[0xfb] = param_1[0xfb] + 1;
  }
  return;
}


// ==== 00010744  FUN_00010744  size=28

void FUN_00010744(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1 + 1;
  do {
    piVar2 = piVar1 + 0x32;
    FUN_00010504(piVar1,*(undefined4 *)(*param_1 + 0x1c));
    piVar1 = piVar2;
  } while (piVar2 != param_1 + 0xfb);
  return;
}


// ==== 00010760  FUN_00010760  size=24

void FUN_00010760(void)

{
  FUN_0001889a(DAT_00010778,0,0x100);
  FUN_0000e4d0();
  return;
}


// ==== 00010bc8  FUN_00010bc8  size=108

void FUN_00010bc8(undefined1 param_1,byte param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_00010c34;
  if (param_3 < 0x40) {
    FUN_0000ca14();
    *(byte *)(iVar1 + 0x27a) = (byte)((param_3 & 0x3f) << 1) | param_2 & 1;
    if (param_5 != 0) {
      FUN_00018884(iVar1 + 0x27c,param_5,param_4);
      *(char *)(iVar1 + 0x379) = (char)param_4;
    }
    uVar2 = DAT_00010c38;
    *(undefined1 *)(iVar1 + 0x278) = 1;
    *(undefined1 *)(iVar1 + 0x279) = param_1;
    FUN_0000d6cc(uVar2);
    FUN_0000ca0c();
    *(int *)(iVar1 + 0x244) = *(int *)(iVar1 + 0x244) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010c40,0x160,DAT_00010c3c,param_4,param_4);
}


// ==== 00010c44  FUN_00010c44  size=42

void FUN_00010c44(void)

{
  undefined1 local_9 [5];
  
  FUN_0000de48(DAT_00010c70);
  FUN_0000de58(0xaa);
  local_9[0] = 0xaa;
  FUN_0000de78(local_9,1);
  FUN_0000df34(2);
  return;
}


// ==== 00010df8  FUN_00010df8  size=96

void FUN_00010df8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00010e5c;
  iVar1 = DAT_00010e58;
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00010e68,0x261,DAT_00010e64);
  }
  if (param_1[3] != 0) {
    if (param_1[2] != 0) {
      *(undefined4 *)(DAT_00010e58 + 0x214) = param_1[1];
      *(undefined4 *)(iVar1 + 0x218) = *param_1;
      *(undefined4 *)(iVar1 + 0x21c) = param_1[3];
      *(undefined4 *)(iVar1 + 0x220) = param_1[2];
      *(undefined1 *)(iVar1 + 0x47b) = *(undefined1 *)(param_1 + 4);
      FUN_00011c20(iVar1,DAT_00010e60,uVar2,param_4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00010e68,0x263,DAT_00010e6c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010e68,0x262,DAT_00010e70);
}


// ==== 00010e74  FUN_00010e74  size=10

void FUN_00010e74(void)

{
  FUN_00011bd0(DAT_00010e80,6,0);
  return;
}


// ==== 00010e84  FUN_00010e84  size=10

void FUN_00010e84(void)

{
  FUN_00011bd0(DAT_00010e90,7,0);
  return;
}


// ==== 00010e94  FUN_00010e94  size=80

void FUN_00010e94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00010ee4;
  iVar2 = FUN_00011c64(DAT_00010ee4,DAT_00010ee8);
  if (iVar2 != 0) {
    FUN_0000ca14();
    *(undefined4 *)(iVar1 + 0x250) = param_1;
    *(undefined4 *)(iVar1 + 0x254) = param_2;
    FUN_0000ca0c();
    FUN_0000ca14();
    FUN_00011bd0(iVar1,8,0);
    FUN_0000de2c();
    FUN_0000ca0c();
    *(int *)(iVar1 + 0x228) = *(int *)(iVar1 + 0x228) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010ef0,0x27b,DAT_00010eec);
}


// ==== 00010f18  FUN_00010f18  size=30

bool FUN_00010f18(void)

{
  int iVar1;
  
  iVar1 = FUN_00011c70(DAT_00010f38);
  if (iVar1 != DAT_00010f3c) {
    return iVar1 == DAT_00010f40;
  }
  return true;
}


// ==== 00010f44  FUN_00010f44  size=98

undefined4 FUN_00010f44(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00010fa8;
  if (param_3 < 0xfe) {
    if ((*(char *)(DAT_00010fa8 + 0x278) == '\0') &&
       (((iVar3 = FUN_00011c70(DAT_00010fa8), iVar3 == DAT_00010fac || (iVar3 == DAT_00010fb0)) &&
        (param_2 < 0x40)))) {
      FUN_00010bc8(param_1,1,param_2,param_3,param_4);
      *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00010fb8,0x2a7,DAT_00010fb4);
}


// ==== 00010fbc  FUN_00010fbc  size=98

undefined4 FUN_00010fbc(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00011020;
  if (param_3 < 0xfe) {
    if ((*(char *)(DAT_00011020 + 0x278) == '\0') &&
       (((iVar3 = FUN_00011c70(DAT_00011020), iVar3 == DAT_00011024 || (iVar3 == DAT_00011028)) &&
        (param_2 < 0x40)))) {
      FUN_00010bc8(param_1,0,param_2,param_3,param_4);
      *(int *)(iVar1 + 0x24c) = *(int *)(iVar1 + 0x24c) + 1;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00011030,0x2bf,DAT_0001102c);
}


// ==== 0001107c  FUN_0001107c  size=94

void FUN_0001107c(uint param_1)

{
  undefined *local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 < 0x960) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(PTR_s_pulsar_tm_c_000110ec,0x51,PTR_s_frequency_>__PULSAR_TEST_MIN_FRE_000110e8);
  }
  if (param_1 < 0x9b1) {
    local_18 = *(undefined4 *)(DAT_000110dc + 0x13c);
    local_14 = *(undefined4 *)(DAT_000110dc + 0x140);
    local_24 = PTR_LAB_000110f4_1_000110e4;
    uStack_20 = DAT_000110e0;
    local_1c = 0xff;
    local_1a = 0xff;
    local_1b = 0;
    FUN_0000df88(&local_24);
    FUN_0000df34(param_1 - 0x960);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(PTR_s_pulsar_tm_c_000110ec,0x52,PTR_s_frequency_<__PULSAR_TEST_MAX_FRE_000110f0);
}


// ==== 00011294  FUN_00011294  size=28

void FUN_00011294(void)

{
  if (*DAT_000112b0 != '\0') {
    return;
  }
  *DAT_000112b0 = '\x01';
  FUN_00011c20(DAT_000112bc,DAT_000112b8,DAT_000112b4);
  return;
}


// ==== 000112c0  FUN_000112c0  size=102

undefined4 FUN_000112c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0001133c,0x121,DAT_00011338,param_4,param_4);
  }
  iVar2 = FUN_00011c70(DAT_00011328);
  if ((iVar2 != DAT_0001132c) && (iVar2 != DAT_00011330)) {
    if (((*param_1 - 0x960U < 0x51) &&
        (iVar2 = FUN_0000df5c((int)(char)param_1[1]), piVar1 = DAT_00011334, iVar2 != 0)) &&
       (param_1[2] - 1U < 0xff)) {
      iVar2 = param_1[1];
      iVar3 = param_1[2];
      iVar4 = param_1[3];
      *DAT_00011334 = *param_1;
      piVar1[1] = iVar2;
      piVar1[2] = iVar3;
      piVar1[3] = iVar4;
      FUN_00011bd0(piVar1 + -0x46,6,0);
      return 0;
    }
    return 2;
  }
  return 1;
}


// ==== 00011340  FUN_00011340  size=74

undefined4 FUN_00011340(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0001138c;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0001139c,0x130,DAT_00011398,param_4,param_4);
  }
  iVar2 = FUN_00011c70(DAT_0001138c);
  if ((iVar2 != DAT_00011390) && (iVar2 != DAT_00011394)) {
    if (*param_1 - 0x960U < 0x51) {
      *(int *)(iVar1 + 0x114) = *param_1;
      FUN_00011bd0(iVar1,7,0);
      return 0;
    }
    return 2;
  }
  return 1;
}


// ==== 000113a0  FUN_000113a0  size=46

undefined4 FUN_000113a0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00011c70(DAT_000113d0);
  puVar2 = DAT_000113dc;
  uVar1 = DAT_000113d0;
  if ((iVar3 != DAT_000113d4) && (iVar3 != DAT_000113d8)) {
    return 1;
  }
  *DAT_000113dc = 1;
  FUN_00011bd0(uVar1,8,0);
  *puVar2 = 0;
  return 0;
}


// ==== 000113e0  FUN_000113e0  size=36

undefined4 FUN_000113e0(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  iVar1 = FUN_00011c70(DAT_00011404);
  iVar2 = DAT_00011408;
  if ((iVar1 != DAT_00011408) && (iVar2 = DAT_0001140c, iVar1 != DAT_0001140c)) {
    return DAT_00011410;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00011418,0x14b,DAT_00011414,iVar2,in_r3);
}


// ==== 0001141c  FUN_0001141c  size=92

undefined4 FUN_0001141c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  puVar3 = PTR_s__00011480;
  uVar2 = DAT_0001147c;
  puVar1 = DAT_00011478;
  FUN_00015484(PTR_s_irqs___00011484);
  FUN_000154fc(uVar2,*puVar1);
  FUN_00015484(puVar3);
  FUN_00015484(PTR_s_crc_errors___00011488);
  FUN_000154fc(uVar2,puVar1[1]);
  FUN_00015484(puVar3);
  FUN_00015484(PTR_s_last_timestamp___0001148c);
  FUN_000154fc(uVar2,puVar1[2]);
  FUN_00015484(puVar3);
  FUN_00015484(PTR_s_last_rx_pkt_len___00011490);
  FUN_000154fc(uVar2,puVar1[3]);
  FUN_00015484(puVar3);
  return 0;
}


// ==== 00011494  FUN_00011494  size=728

undefined4 FUN_00011494(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  
  puVar7 = DAT_000117f8;
  uVar2 = DAT_00011774;
  uVar1 = DAT_0001176c;
  FUN_00015484(DAT_00011770);
  FUN_000154fc(uVar1,*puVar7);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_0001177c);
  FUN_000154fc(uVar1,puVar7[1]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011780);
  FUN_000154fc(uVar1,puVar7[2]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011784);
  FUN_000154fc(uVar1,puVar7[3]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011788);
  FUN_000154fc(uVar1,puVar7[4]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_0001178c);
  FUN_000154fc(uVar1,puVar7[5]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011790);
  FUN_000154fc(uVar1,puVar7[6]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011794);
  FUN_000154fc(uVar1,puVar7[7]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_00011798);
  FUN_000154fc(uVar1,puVar7[8]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_0001179c);
  FUN_000154fc(uVar1,puVar7[9]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_000117a0);
  FUN_000154fc(uVar1,puVar7[10]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_000117a4);
  FUN_000154fc(uVar1,puVar7[0xb]);
  FUN_00015484(DAT_00011778);
  FUN_00015484(DAT_000117a8);
  FUN_000154fc(uVar1,puVar7[0xc]);
  puVar10 = puVar7 + 0xd;
  do {
    FUN_00015484(uVar2);
    puVar9 = puVar10 + 1;
    FUN_000154fc(uVar1,*puVar10);
    puVar15 = DAT_000117b0;
    uVar3 = DAT_00011774;
    puVar10 = puVar9;
  } while (puVar9 != puVar7 + 0x11);
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117b4);
  uVar1 = DAT_0001176c;
  FUN_000154fc(DAT_0001176c,puVar7[0x11]);
  puVar10 = puVar15;
  do {
    FUN_00015484(uVar3);
    puVar9 = puVar10 + 1;
    FUN_000154fc(uVar1,*puVar10);
    pcVar4 = DAT_000117b8;
    uVar2 = DAT_00011774;
    puVar10 = puVar9;
  } while (puVar9 != puVar15 + 4);
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117bc);
  uVar1 = DAT_000117c0;
  FUN_000154fc(DAT_000117c0,(int)*(char *)(puVar7 + 0x16));
  pcVar11 = pcVar4;
  do {
    FUN_00015484(uVar2);
    pcVar12 = pcVar11 + 1;
    FUN_000154fc(uVar1,(int)*pcVar11);
    puVar5 = DAT_000117c4;
    uVar3 = DAT_00011774;
    pcVar11 = pcVar12;
  } while (pcVar12 != pcVar4 + 4);
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117c8);
  uVar1 = DAT_000117cc;
  FUN_000154fc(DAT_000117cc,*(undefined2 *)((int)puVar7 + 0x5e));
  puVar13 = puVar5;
  do {
    FUN_00015484(uVar3);
    puVar14 = puVar13 + 1;
    FUN_000154fc(uVar1,*puVar13);
    puVar10 = DAT_000117d0;
    uVar2 = DAT_00011774;
    puVar13 = puVar14;
  } while (puVar14 != puVar5 + 4);
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117d4);
  uVar1 = DAT_0001176c;
  FUN_000154fc(DAT_0001176c,puVar7[0x1a]);
  puVar15 = puVar10;
  do {
    FUN_00015484(uVar2);
    puVar9 = puVar15 + 1;
    FUN_000154fc(uVar1,*puVar15);
    puVar18 = DAT_000117d8;
    uVar3 = DAT_00011774;
    puVar15 = puVar9;
  } while (puVar9 != puVar10 + 4);
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117dc);
  uVar1 = DAT_000117c0;
  FUN_000154fc(DAT_000117c0,*(undefined1 *)(puVar7 + 0x1f));
  puVar19 = puVar18;
  do {
    FUN_00015484(uVar3);
    puVar16 = puVar19 + 1;
    FUN_000154fc(uVar1,*puVar19);
    uVar8 = DAT_000117fc;
    uVar6 = DAT_000117e4;
    puVar17 = DAT_000117e0;
    uVar2 = DAT_00011774;
    puVar19 = puVar16;
  } while (puVar16 != puVar18 + 4);
  FUN_00015484(DAT_000117ac);
  puVar19 = puVar17 + 0xa0;
  puVar18 = puVar17 + 0x80;
  FUN_00015484(DAT_000117e8);
  do {
    FUN_00015484(uVar8);
    puVar16 = puVar17 + -0x1f;
    FUN_000154fc(uVar6,*puVar16);
    do {
      FUN_00015484(uVar2);
      puVar16 = puVar16 + 1;
      FUN_000154fc(uVar6,*puVar16);
    } while (puVar16 != puVar17);
    FUN_00015484(DAT_000117ec);
    if (puVar18 == puVar17) break;
    puVar17 = puVar17 + 0x20;
    FUN_00015484(uVar2);
  } while (puVar17 != puVar19);
  puVar18 = DAT_000117f0;
  uVar2 = DAT_000117e4;
  uVar1 = DAT_00011774;
  FUN_00015484(DAT_000117ac);
  FUN_00015484(DAT_000117f4);
  FUN_000154fc(uVar2,*(undefined1 *)((int)puVar7 + 0x121));
  puVar19 = puVar18;
  do {
    FUN_00015484(uVar1);
    puVar17 = puVar19 + 1;
    FUN_000154fc(uVar2,*puVar19);
    puVar19 = puVar17;
  } while (puVar17 != puVar18 + 4);
  FUN_00015484(DAT_000117ac);
  return 0;
}


// ==== 00011800  FUN_00011800  size=152

undefined4 FUN_00011800(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_000118a0;
  uVar2 = DAT_0001189c;
  puVar1 = DAT_00011898;
  FUN_00015484(DAT_000118a4);
  FUN_000154fc(uVar2,*puVar1);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118a8);
  FUN_000154fc(uVar2,puVar1[1]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118ac);
  FUN_000154fc(uVar2,puVar1[2]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118b0);
  FUN_000154fc(uVar2,puVar1[3]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118b4);
  FUN_000154fc(uVar2,puVar1[4]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118b8);
  FUN_000154fc(uVar2,puVar1[5]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000118bc);
  FUN_000154fc(uVar2,puVar1[6]);
  FUN_00015484(uVar3);
  return 0;
}


// ==== 000118c0  FUN_000118c0  size=292

undefined4 FUN_000118c0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_000119ec;
  uVar2 = DAT_000119e8;
  puVar1 = DAT_000119e4;
  FUN_00015484(DAT_000119f0);
  FUN_000154fc(uVar2,*puVar1);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000119f4);
  FUN_000154fc(uVar2,puVar1[1]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000119f8);
  FUN_000154fc(uVar2,puVar1[2]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_000119fc);
  FUN_000154fc(uVar2,puVar1[3]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a00);
  FUN_000154fc(uVar2,puVar1[4]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a04);
  FUN_000154fc(uVar2,puVar1[5]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a08);
  FUN_000154fc(uVar2,puVar1[6]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a0c);
  FUN_000154fc(uVar2,puVar1[7]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a10);
  FUN_000154fc(uVar2,puVar1[8]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a14);
  FUN_000154fc(uVar2,puVar1[9]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a18);
  FUN_000154fc(uVar2,puVar1[10]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a1c);
  FUN_000154fc(uVar2,puVar1[0xb]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a20);
  FUN_000154fc(uVar2,puVar1[0xc]);
  FUN_00015484(uVar3);
  FUN_00015484(DAT_00011a24);
  FUN_000154fc(uVar2,puVar1[0xd]);
  FUN_00015484(uVar3);
  return 0;
}


// ==== 00011a58  FUN_00011a58  size=44

/* WARNING: Removing unreachable block (ram,0x00011a86) */
/* WARNING: Removing unreachable block (ram,0x00011a90) */
/* WARNING: Removing unreachable block (ram,0x00011ab4) */

undefined4 FUN_00011a58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = uRam00011a80;
  FUN_00019740(uRam00011a80,0x40,param_3);
  FUN_00017530(uVar1,param_1,param_2);
  return 0;
}


// ==== 00011a84  FUN_00011a84  size=54

undefined4 FUN_00011a84(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar2 = param_1[1];
  if (param_1[2] != uVar2) {
    uVar1 = param_1[2] + param_1[3];
    FUN_00018884(*param_1 * (uVar1 - uVar2 * (uVar1 / uVar2)) + param_1[4]);
    param_1[2] = param_1[2] + 1;
    return 1;
  }
  return 0;
}


// ==== 00011abc  FUN_00011abc  size=78

undefined4 FUN_00011abc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[2] != 0) {
    iVar1 = param_1[3] * *param_1 + param_1[4];
    if (param_2 != 0) {
      FUN_00018884(param_2,iVar1,*param_1,param_1[3],param_4);
      iVar1 = param_1[3] * *param_1 + param_1[4];
    }
    FUN_0001889a(iVar1,0);
    param_1[2] = param_1[2] + -1;
    param_1[3] = (param_1[3] + 1U) - param_1[1] * ((param_1[3] + 1U) / (uint)param_1[1]);
    return 1;
  }
  return 0;
}


// ==== 00011b0c  FUN_00011b0c  size=6

int FUN_00011b0c(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 8);
  }
  return param_1;
}


// ==== 00011b14  FUN_00011b14  size=10

void FUN_00011b14(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


// ==== 00011b20  FUN_00011b20  size=14

void FUN_00011b20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00011b30  FUN_00011b30  size=70

char FUN_00011b30(undefined4 *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 != '\0') {
    if (param_2 == 0) {
      cVar1 = '\0';
    }
    else {
      (*(code *)*param_1)();
      cVar1 = param_1[6] != param_1[4];
      if ((bool)cVar1) {
        *(int *)(param_1[3] +
                ((param_1[5] + param_1[6]) -
                param_1[4] * ((uint)(param_1[5] + param_1[6]) / (uint)param_1[4])) * 4) = param_2;
        param_1[6] = param_1[6] + 1;
      }
      (*(code *)param_1[1])();
    }
  }
  return cVar1;
}


// ==== 00011b78  FUN_00011b78  size=56

uint FUN_00011b78(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 2);
  if (uVar1 != 0) {
    (*(code *)*param_1)();
    uVar1 = param_1[6];
    if (uVar1 != 0) {
      uVar1 = *(uint *)(param_1[3] + param_1[5] * 4);
      param_1[5] = (param_1[5] + 1) - param_1[4] * ((param_1[5] + 1) / (uint)param_1[4]);
      param_1[6] = param_1[6] + -1;
    }
    (*(code *)param_1[1])();
  }
  return uVar1;
}


// ==== 00011bb0  FUN_00011bb0  size=20

void FUN_00011bb0(undefined4 *param_1)

{
  (*(code *)*param_1)();
  param_1[6] = 0;
                    /* WARNING: Could not recover jumptable at 0x00011bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])();
  return;
}


// ==== 00011bc4  FUN_00011bc4  size=12

void FUN_00011bc4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  return;
}


// ==== 00011bd0  FUN_00011bd0  size=68

void FUN_00011bd0(char *param_1)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00011c18,0x14,DAT_00011c14);
  }
  if (*param_1 != '\0') {
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    (**(code **)(param_1 + 8))();
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 8))(param_1,2,0);
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      (**(code **)(param_1 + 0xc))(param_1,1,0);
      *(int *)(param_1 + 8) = iVar1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00011c18,0x15,DAT_00011c1c);
}


// ==== 00011c20  FUN_00011c20  size=38

void FUN_00011c20(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 4) = param_3;
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *param_1 = 1;
    FUN_00011bd0(param_1,1,0,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00011c4c,10,DAT_00011c48);
}


// ==== 00011c50  FUN_00011c50  size=20

void FUN_00011c50(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  do {
    ExclusiveAccess(piVar2);
    if (*piVar2 != 0) {
      return;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = param_2;
  return;
}


// ==== 00011c64  FUN_00011c64  size=12

bool FUN_00011c64(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) == param_2;
}


// ==== 00011c70  FUN_00011c70  size=4

undefined4 FUN_00011c70(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ==== 00011c74  FUN_00011c74  size=60

void FUN_00011c74(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00011cb4,0x36,DAT_00011cb0);
  }
  if (param_1 != 0) {
    if (param_2 != param_1) {
      *(int *)(param_1 + 0x10) = param_2;
      FUN_00011c20(param_2,param_3,*(undefined4 *)(param_1 + 4));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00011cb4,0x38,DAT_00011cb8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00011cb4,0x37,DAT_00011cbc);
}


// ==== 00011cc0  FUN_00011cc0  size=316

void FUN_00011cc0(void)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  pcVar3 = (char *)FUN_0000d16c();
  pbVar1 = DAT_00011e00;
  if (*pcVar3 != '\0') {
    uVar5 = (uint)(byte)pcVar3[8];
    uVar6 = (uint)(byte)pcVar3[9];
    FUN_0001506c(0,DAT_00011e04,0,0,1,DAT_00011dfc,uVar6,uVar5);
    if (*pbVar1 - 2 < 2) {
      if (*pbVar1 == 3) {
        pbVar1[0x108] = pcVar3[9];
        FUN_00018884(*(int *)(pbVar1 + 0x104) + 0x13,pcVar3 + 10);
      }
      *(undefined4 *)(pbVar1 + 0x10c) = *(undefined4 *)(pcVar3 + 4);
      pbVar1[1] = 1;
      FUN_00004230();
      return;
    }
    FUN_0001506c(3,DAT_00011e04,0,0,1,DAT_00011e0c,uVar6,uVar5);
    return;
  }
  iVar4 = FUN_00004288(DAT_00011e00[0x110]);
  puVar2 = DAT_00011e10;
  if (iVar4 == 1) {
    uVar6 = FUN_00015230();
    uVar5 = -(uint)(uVar6 < *puVar2);
    bVar7 = uVar5 == puVar2[1];
    if (uVar5 == puVar2[1]) {
      bVar7 = uVar6 - *puVar2 < 0x7531;
    }
    if (!bVar7) {
      FUN_0001506c(3,DAT_00011e04,0,0,1,DAT_00011e14,30000,pbVar1[0x110]);
      uVar5 = FUN_00015230();
      *puVar2 = uVar5;
      puVar2[1] = 0;
    }
  }
  else {
    iVar4 = FUN_00004288(pbVar1[0x110]);
    if (iVar4 == 0) {
      FUN_0001506c(3,DAT_00011e04,0,0,1,DAT_00011e18,pbVar1[0x110]);
    }
  }
  if (1 < *pbVar1 - 2) {
    FUN_0001506c(3,DAT_00011e04,0,0,1,DAT_00011e08);
    return;
  }
  pbVar1[0x10c] = 0x8c;
  pbVar1[0x10d] = 0xff;
  pbVar1[0x10e] = 0xff;
  pbVar1[0x10f] = 0xff;
  pbVar1[1] = 1;
  FUN_000041c4();
  FUN_00004230();
  return;
}


// ==== 00011e1c  FUN_00011e1c  size=70

void FUN_00011e1c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00011e64;
  if (param_2 == 0) {
    uVar2 = DAT_00011e68;
  }
  FUN_0001506c(2,DAT_00011e70,0,0,1,DAT_00011e6c,uVar2,param_1[2],*param_1,param_1[3]);
  piVar1 = DAT_00011e74;
  *DAT_00011e74 = *DAT_00011e74 + 1;
  FUN_00004214(*piVar1);
  return;
}


// ==== 00011e78  FUN_00011e78  size=68

void FUN_00011e78(void)

{
  byte bVar1;
  int iVar2;
  
  if (1 < *DAT_00011ebc - 2) {
    iVar2 = FUN_0001889a(DAT_00011ebc,0,0x114);
    *(int *)(iVar2 + 0x104) = iVar2 + 3;
    return;
  }
  bVar1 = DAT_00011ebc[2];
  iVar2 = FUN_0001889a(DAT_00011ebc,0,0x114);
  *(int *)(iVar2 + 0x104) = iVar2 + 3;
  FUN_000041ec(bVar1,0xffffff74);
  return;
}


// ==== 00011ec0  FUN_00011ec0  size=74

void FUN_00011ec0(undefined4 *param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined1 auStack_108 [2];
  undefined1 local_106;
  undefined1 auStack_105 [237];
  
  FUN_0001889a(auStack_108,0,0xef);
  local_114 = param_1[2];
  local_118 = param_1[1];
  local_10c = param_1[3];
  uStack_110 = *param_1;
  local_106 = param_2;
  FUN_00018884(auStack_105,param_4,param_3);
  FUN_000041e0(&local_118,param_3 + 0x13U & 0xff);
  return;
}


// ==== 00011f0c  FUN_00011f0c  size=68

void FUN_00011f0c(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  
  local_48 = 0;
  local_44 = 0;
  FUN_0000ee80(&local_48);
  local_3c = *param_1;
  uStack_38 = param_1[1];
  uStack_34 = param_1[2];
  uStack_30 = param_1[3];
  local_2c = param_1[4];
  uStack_28 = param_1[5];
  uStack_24 = param_1[6];
  uStack_20 = param_1[7];
  local_1c = local_48;
  local_18 = local_44;
  local_14 = param_2;
  FUN_000041d4(&local_3c);
  return;
}


// ==== 00011f50  FUN_00011f50  size=96

void FUN_00011f50(undefined4 param_1,int param_2,byte param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = DAT_00011fb0;
  if (1 < *DAT_00011fb0 - 2) {
    FUN_0001506c(3,DAT_00011fb8,0,0,1,DAT_00011fb4);
    return;
  }
  if (*DAT_00011fb0 == 3) {
    pbVar1 = DAT_00011fb0 + 0x104;
    DAT_00011fb0[0x108] = param_3;
    if (*(int *)pbVar1 + 0x13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00011fc0,0x1e8,DAT_00011fbc);
    }
    FUN_00018884(*(int *)pbVar1 + 0x13,param_4);
  }
  *(int *)(pbVar2 + 0x10c) = -param_2;
  pbVar2[1] = 1;
  FUN_00004230();
  return;
}


// ==== 00011fc4  FUN_00011fc4  size=56

undefined4 FUN_00011fc4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_000131b0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    uVar2 = DAT_00012000[1];
    uVar3 = DAT_00012000[2];
    uVar4 = DAT_00012000[3];
    *param_2 = *DAT_00012000;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    return 0;
  }
  if (*DAT_00011ffc == '\0') {
    return 1;
  }
  FUN_00004164(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return 0;
}


// ==== 00012004  FUN_00012004  size=84

void FUN_00012004(undefined4 *param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [2];
  undefined1 local_106;
  undefined1 auStack_105 [241];
  
  FUN_0001889a(auStack_108,0,0xef);
  uStack_114 = param_1[2];
  uStack_10c = param_1[3];
  local_118 = param_1[1];
  local_110 = *param_1;
  local_106 = param_2;
  if ((param_3 != 0) && (param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0001205c,0xe2,DAT_00012058);
  }
  FUN_00018884(auStack_105,param_4,param_3);
  FUN_000041a8(&local_118,param_3 + 0x13U & 0xff);
  return;
}


// ==== 000120e8  FUN_000120e8  size=42

void FUN_000120e8(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_00012114;
  if (*DAT_00012114 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00012120,0x21b,DAT_0001211c);
  }
  iVar2 = FUN_00011b0c(DAT_00012118);
  if (iVar2 == 0) {
    return;
  }
  *pcVar1 = '\x01';
  FUN_00004260();
  return;
}


// ==== 00012124  FUN_00012124  size=70

undefined1 FUN_00012124(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 in_r3;
  
  puVar2 = DAT_00012170;
  uVar1 = *DAT_00012170;
  switch(uVar1) {
  case 0:
    goto switchD_0001212e_caseD_0;
  case 1:
    *DAT_00012170 = 0;
    FUN_00010e84();
    FUN_00011e78();
switchD_0001212e_caseD_0:
    return uVar1;
  case 2:
    *DAT_00012170 = 0;
    FUN_0000d0d0();
    FUN_00011e78();
    return uVar1;
  case 3:
    FUN_000113a0();
    *puVar2 = 0;
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00012178,0x131,DAT_00012174,in_r3,in_r3);
  }
}


// ==== 0001217c  FUN_0001217c  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001217c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  
  iVar5 = FUN_0000ed58(1);
  puVar2 = DAT_0001223c;
  puVar1 = DAT_00012238;
  if (iVar5 == 0) {
    uVar6 = param_1[1];
    uVar7 = param_1[2];
    uVar8 = param_1[3];
    *DAT_00012238 = *param_1;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
    uVar7 = _DAT_10000060;
    uVar6 = DAT_00012240;
    *puVar2 = _DAT_10000060;
    FUN_0001506c(2,DAT_00012244,0,0,1,uVar6,uVar7);
    FUN_0001889a(&local_40,0,0x28);
    local_44 = *puVar2;
    sVar4 = FUN_0000c7c4();
    local_30 = FUN_0000c7c4();
    iVar5 = DAT_00012254;
    local_30 = local_30 | sVar4 << 8;
    local_40 = *puVar1;
    uStack_3c = puVar1[1];
    uStack_38 = puVar1[2];
    uStack_34 = puVar1[3];
    local_2c = DAT_00012270;
    uStack_28 = DAT_00012248;
    local_24 = DAT_0001224c;
    uStack_20 = DAT_00012250;
    local_1c = 4;
    FUN_0000cff4(&local_44);
    puVar3 = DAT_00012264;
    puVar2 = DAT_00012260;
    puVar1 = DAT_0001225c;
    *DAT_00012258 = 0;
    *puVar1 = 0;
    *puVar2 = 0;
    *puVar3 = 0;
    FUN_0001889a(iVar5,0,0x114);
    *(int *)(iVar5 + 0x104) = iVar5 + 3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0001226c,0x14c,DAT_00012268);
}


// ==== 00012274  FUN_00012274  size=84

undefined4 FUN_00012274(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined4 in_r3;
  
  FUN_00012124();
  pcVar1 = DAT_0000ede4;
  if (*DAT_0000ede4 != '\0') {
    cVar5 = *DAT_0000ede4;
    if (cVar5 == '\x02') {
      FUN_0000e6f0();
      cVar5 = '\x01';
      *pcVar1 = '\x01';
    }
    uVar2 = DAT_0000ede8;
    *pcVar1 = '\0';
    FUN_0001889a(uVar2,0,0x48,cVar5,in_r3);
    FUN_0001889a(DAT_0000edec,0,0x48);
    puVar4 = DAT_0000edf4;
    puVar3 = DAT_0000edf0;
    *DAT_0000edf0 = 0;
    puVar3[1] = 0;
    *puVar4 = 0;
    return 0;
  }
  return 1;
}


// ==== 00012284  FUN_00012284  size=38

void FUN_00012284(char param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000df5c((int)param_1);
  if (iVar1 == 0) {
    FUN_0001506c(4,DAT_000122b0,0,0,1,DAT_000122ac);
  }
  return;
}


// ==== 000122b4  FUN_000122b4  size=20

void FUN_000122b4(int *param_1,undefined4 *param_2,byte *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uStack_ac;
  undefined4 auStack_a8 [33];
  
  if (*DAT_00012398 != '\x02') {
    iVar4 = *DAT_0001239c;
    *param_3 = 0;
    *param_1 = iVar4;
    return;
  }
  FUN_0001889a(auStack_a8,0,0x80);
  uVar7 = DAT_000123a8;
  uVar6 = DAT_000123a4;
  piVar1 = DAT_0001239c;
  while( true ) {
    iVar4 = *piVar1;
    DataSynchronizationBarrier(0xf);
    uStack_ac = 8;
    thunk_FUN_0000f418(auStack_a8,&uStack_ac);
    DataSynchronizationBarrier(0xf);
    if (iVar4 == *piVar1) break;
    FUN_0001506c(3,uVar6,0,0,1,uVar7);
  }
  uVar5 = (uint)*param_3;
  if ((int)uVar5 < (int)uStack_ac) {
    FUN_0001506c(4,DAT_000123a4,0,0,1,DAT_000123a0,uStack_ac - uVar5,uStack_ac,uVar5);
    uVar5 = (uint)*param_3;
  }
  if ((int)uStack_ac <= (int)uVar5) {
    uVar5 = uStack_ac;
  }
  *param_3 = (byte)uVar5;
  if ((uVar5 & 0xff) != 0) {
    iVar3 = 0;
    puVar2 = auStack_a8 + 3;
    do {
      uVar8 = auStack_a8[iVar3 * 4 + 2];
      uVar7 = puVar2[-3];
      uVar6 = *puVar2;
      *param_2 = auStack_a8[iVar3 * 4 + 1];
      param_2[1] = uVar8;
      param_2[2] = uVar7;
      param_2[3] = uVar6;
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 4;
      puVar2 = puVar2 + 4;
    } while (iVar3 < (int)(uint)*param_3);
  }
  *param_1 = iVar4;
  return;
}


// ==== 000122c8  FUN_000122c8  size=208

void FUN_000122c8(int *param_1,undefined4 *param_2,byte *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_ac;
  undefined4 auStack_a8 [33];
  
  FUN_0001889a(auStack_a8,0,0x80);
  uVar7 = DAT_000123a8;
  uVar5 = DAT_000123a4;
  piVar1 = DAT_0001239c;
  while( true ) {
    iVar6 = *piVar1;
    DataSynchronizationBarrier(0xf);
    local_ac = 8;
    thunk_FUN_0000f418(auStack_a8,&local_ac);
    DataSynchronizationBarrier(0xf);
    if (iVar6 == *piVar1) break;
    FUN_0001506c(3,uVar5,0,0,1,uVar7);
  }
  uVar4 = (uint)*param_3;
  if ((int)uVar4 < (int)local_ac) {
    FUN_0001506c(4,DAT_000123a4,0,0,1,DAT_000123a0,local_ac - uVar4,local_ac,uVar4);
    uVar4 = (uint)*param_3;
  }
  if ((int)local_ac <= (int)uVar4) {
    uVar4 = local_ac;
  }
  *param_3 = (byte)uVar4;
  if ((uVar4 & 0xff) != 0) {
    iVar3 = 0;
    puVar2 = auStack_a8 + 3;
    do {
      uVar8 = auStack_a8[iVar3 * 4 + 2];
      uVar7 = puVar2[-3];
      uVar5 = *puVar2;
      *param_2 = auStack_a8[iVar3 * 4 + 1];
      param_2[1] = uVar8;
      param_2[2] = uVar7;
      param_2[3] = uVar5;
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 4;
      puVar2 = puVar2 + 4;
    } while (iVar3 < (int)(uint)*param_3);
  }
  *param_1 = iVar6;
  return;
}


// ==== 000123ac  FUN_000123ac  size=38

void FUN_000123ac(void)

{
  int iVar1;
  
  FUN_00012124();
  FUN_0000d0bc();
  iVar1 = *DAT_000123d4;
  *DAT_000123d8 = 2;
  if ((iVar1 != 0) && (*DAT_000123dc != 0)) {
    thunk_FUN_000102d4();
    return;
  }
  return;
}


// ==== 000123e0  FUN_000123e0  size=20

void FUN_000123e0(void)

{
  *DAT_000123f4 = 0;
  FUN_0000d0d0();
  FUN_00011e78();
  return;
}


// ==== 000123f8  FUN_000123f8  size=40

void FUN_000123f8(void)

{
  undefined4 *puVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  puVar1 = DAT_00012420;
  FUN_00012124();
  local_24 = *puVar1;
  uStack_20 = puVar1[1];
  uStack_1c = puVar1[2];
  uStack_18 = puVar1[3];
  local_14 = puVar1[4];
  FUN_00010df8(&local_24);
  FUN_00010e74();
  *DAT_00012424 = 1;
  return;
}


// ==== 00012440  FUN_00012440  size=268

undefined4
FUN_00012440(undefined1 param_1,undefined4 param_2,undefined4 *param_3,int param_4,byte param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_98;
  undefined1 local_97;
  byte local_96;
  undefined4 local_95;
  undefined4 local_91;
  undefined4 local_8d;
  undefined4 local_89;
  undefined2 local_85;
  undefined1 local_83;
  undefined1 auStack_82 [102];
  
  FUN_0001889a(auStack_82,0,0x60);
  local_95 = *param_3;
  local_91 = param_3[1];
  local_8d = param_3[2];
  local_89 = param_3[3];
  local_85 = *(undefined2 *)(param_3 + 4);
  local_83 = *(undefined1 *)((int)param_3 + 0x12);
  local_97 = (undefined1)param_2;
  local_96 = param_5;
  local_98 = param_1;
  if (0x60 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00012564,0x2b4,DAT_00012560,param_5,0x60);
  }
  if ((param_4 == 0) || (param_5 == 0)) {
    iVar2 = FUN_00011a84(DAT_0001254c,&local_98);
    puVar1 = DAT_00012554;
  }
  else {
    FUN_00018884(auStack_82,param_4,param_5);
    iVar2 = FUN_00011a84(DAT_0001254c,&local_98);
    puVar1 = DAT_00012554;
  }
  DAT_00012554 = puVar1;
  if (iVar2 != 0) {
    if (*DAT_00012550 == '\0') {
      *DAT_00012550 = '\x01';
      FUN_00004260();
      return 0;
    }
    return 0;
  }
  uVar3 = FUN_00015230();
  uVar4 = -(uint)(uVar3 < *puVar1);
  bVar5 = uVar4 == puVar1[1];
  if (uVar4 == puVar1[1]) {
    bVar5 = uVar3 - *puVar1 < 0x3e9;
  }
  if (!bVar5) {
    FUN_0001506c(4,DAT_0001255c,0,0,1,DAT_00012558,1000,param_2);
    uVar4 = FUN_00015230();
    *puVar1 = uVar4;
    puVar1[1] = 0;
    return 0xfffffff4;
  }
  return 0xfffffff4;
}


// ==== 00012568  FUN_00012568  size=138

undefined4 FUN_00012568(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  uVar2 = FUN_00011b0c(DAT_000125f4);
  puVar1 = DAT_000125f8;
  if (uVar2 < 0xf) {
    uVar4 = FUN_00012440(param_1,param_2,param_3,param_4);
    return uVar4;
  }
  uVar3 = FUN_00015230();
  uVar2 = -(uint)(uVar3 < *puVar1);
  bVar5 = uVar2 == puVar1[1];
  if (uVar2 == puVar1[1]) {
    bVar5 = uVar3 - *puVar1 < 0x3e9;
  }
  if (bVar5) {
    return 0xfffffff4;
  }
  FUN_0001506c(4,DAT_00012600,0,0,1,DAT_000125fc,1000);
  uVar2 = FUN_00015230();
  *puVar1 = uVar2;
  puVar1[1] = 0;
  return 0xfffffff4;
}


// ==== 00012604  FUN_00012604  size=892

uint FUN_00012604(void)

{
  uint *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint *puVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  bool bVar15;
  char local_a0;
  byte local_9f;
  byte local_9e;
  undefined4 local_9d;
  undefined4 local_99;
  ushort local_8d;
  char local_8b;
  undefined1 auStack_8a [102];
  
  FUN_0001889a(&local_a0,0,0x76);
  iVar7 = FUN_00011abc(DAT_0001293c,&local_a0);
  cVar6 = local_8b;
  bVar5 = local_9f;
  pcVar14 = DAT_000129d0;
  puVar4 = DAT_00012984;
  uVar2 = DAT_00012964;
  puVar1 = DAT_00012948;
  pcVar11 = DAT_00012944;
  pbVar3 = DAT_00012940;
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000129dc,0x2dc,DAT_000129d8);
  }
  if (local_a0 == '\0') {
    uVar8 = (uint)local_9f;
    uVar12 = (uint)local_8d;
    if (*DAT_00012940 == 0) {
      FUN_0001506c(4,DAT_000129d4,0,0,1,DAT_000129cc,local_99,local_8b);
      pcVar11 = pcVar14;
      pcVar14 = pcVar14 + 3;
    }
    else {
      if (*DAT_00012944 == '\x01') {
        puVar10 = *(undefined4 **)(DAT_00012944 + 0x104);
        DAT_00012944[2] = local_9f;
        *pcVar11 = '\x03';
        puVar10[1] = local_99;
        *puVar10 = local_9d;
        uVar2 = DAT_0001297c;
        uVar13 = (uint)*pbVar3;
        *(char *)(*(int *)(pcVar11 + 0x104) + 0x12) = local_8b;
        uVar9 = uVar8;
        FUN_0001506c(0,DAT_00012950,0,0,1,uVar2,local_8b,uVar13,uVar8);
        if (*pbVar3 == 2) {
          uVar8 = FUN_0000d130(uVar8,auStack_8a,local_9d,local_99,cVar6,local_9e,auStack_8a,uVar12);
          pcVar14 = DAT_0001294c;
          uVar2 = DAT_0001295c;
        }
        else {
          if (*pbVar3 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00011a58(DAT_000129dc,0x278,DAT_000129e0);
          }
          uVar12 = FUN_00010f44(uVar8,cVar6,local_9e,auStack_8a);
          uVar8 = (uVar12 ^ 1) & 0xff;
          pcVar14 = DAT_0001294c;
          uVar2 = DAT_0001295c;
          uVar12 = uVar13;
        }
        goto joined_r0x0001291c;
      }
      FUN_0001506c(4,DAT_00012950,0,0,1,DAT_00012978);
      pcVar14 = pcVar11 + 3;
    }
  }
  else {
    if (local_a0 != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00012974,0x2f3,DAT_00012970);
    }
    uVar12 = (uint)*DAT_00012940;
    if (uVar12 == 0) {
      uVar8 = FUN_00015230();
      pcVar11 = DAT_00012944;
      uVar12 = -(uint)(uVar8 < *puVar4);
      bVar15 = uVar12 == puVar4[1];
      if (uVar12 == puVar4[1]) {
        bVar15 = uVar8 - *puVar4 < 0x3e9;
      }
      pcVar14 = DAT_0001294c;
      if (!bVar15) {
        FUN_0001506c(4,DAT_00012950,0,0,1,DAT_0001296c,1000,local_99,cVar6);
        uVar12 = FUN_00015230();
        *puVar4 = uVar12;
        puVar4[1] = 0;
        pcVar14 = pcVar11 + 3;
      }
    }
    else {
      if (*DAT_00012944 == '\x01') {
        uVar8 = (uint)local_9e;
        DAT_00012944[0x110] = local_8b;
        pcVar11[2] = local_9f;
        *pcVar11 = '\x02';
        uVar13 = (uint)local_8d;
        uVar9 = uVar8;
        FUN_0001506c(0,DAT_00012950,0,0,1,uVar2,local_8b,uVar12,uVar8,local_9f);
        if (*pbVar3 == 2) {
          uVar8 = FUN_0000d0f4(bVar5,auStack_8a,local_9d,local_99,cVar6,uVar8,auStack_8a,uVar13);
          pcVar14 = DAT_0001294c;
          uVar2 = DAT_00012968;
          uVar12 = uVar13;
        }
        else {
          if (*pbVar3 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00011a58(DAT_000129dc,0x249,DAT_000129e0);
          }
          uVar8 = FUN_00010fbc(bVar5,cVar6,uVar8,auStack_8a);
          uVar8 = (uVar8 ^ 1) & 0xff;
          pcVar14 = DAT_0001294c;
          uVar2 = DAT_00012968;
        }
joined_r0x0001291c:
        if (uVar8 == 0) {
          DAT_0001294c = pcVar14;
          return 0;
        }
        DAT_0001294c = pcVar14;
        FUN_0001506c(4,DAT_00012950,0,0,1,uVar2,uVar8,uVar12,uVar9);
        FUN_0001889a(pcVar14 + -3,0,0x114);
        *(char **)(pcVar11 + 0x104) = pcVar14;
        iVar7 = FUN_00004288(local_8b);
        puVar1 = DAT_00012980;
        goto joined_r0x000127c6;
      }
      uVar8 = FUN_00015230();
      uVar12 = -(uint)(uVar8 < *puVar1);
      bVar15 = uVar12 == puVar1[1];
      if (uVar12 == puVar1[1]) {
        bVar15 = uVar8 - *puVar1 < 0x3e9;
      }
      pcVar14 = DAT_0001294c;
      if (!bVar15) {
        FUN_0001506c(4,DAT_00012950,0,0,1,DAT_00012958,1000);
        uVar12 = FUN_00015230();
        *puVar1 = uVar12;
        puVar1[1] = 0;
        pcVar14 = pcVar11 + 3;
      }
    }
  }
  uVar8 = 0xffffffea;
  iVar7 = FUN_00004288(local_8b);
  puVar1 = DAT_00012980;
joined_r0x000127c6:
  DAT_00012980 = puVar1;
  if (iVar7 == 1) {
    uVar9 = FUN_00015230();
    uVar12 = -(uint)(uVar9 < *puVar1);
    bVar15 = uVar12 == puVar1[1];
    if (uVar12 == puVar1[1]) {
      bVar15 = uVar9 - *puVar1 < 0x3e9;
    }
    if (!bVar15) {
      FUN_0001506c(4,DAT_00012950,0,0,1,DAT_00012960,1000,local_8b,uVar8);
      uVar12 = FUN_00015230();
      *puVar1 = uVar12;
      puVar1[1] = 0;
    }
  }
  else {
    iVar7 = FUN_00004288(pcVar11[0x110]);
    if (iVar7 == 0) {
      FUN_0001506c(4,DAT_00012950,0,0,1,DAT_00012954,local_8b,uVar8);
    }
  }
  if (local_9f != 0) {
    FUN_000041ec(local_9f,uVar8);
  }
  FUN_0001889a(DAT_00012944,0,0x114);
  *(char **)(pcVar11 + 0x104) = pcVar14;
  FUN_000120e8();
  return uVar8;
}


// ==== 00012a5c  FUN_00012a5c  size=6

undefined4 FUN_00012a5c(void)

{
  return *DAT_00012a64;
}


// ==== 00012a68  FUN_00012a68  size=126

void FUN_00012a68(undefined2 *param_1,uint *param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 local_24;
  undefined1 auStack_20 [16];
  
  if ((param_1 != (undefined2 *)0x0) && (param_2 != (uint *)0x0)) {
    if (*DAT_00012ae8 == '\x01') {
      if (*param_2 != 0) {
        *param_1 = 0x97a;
        *param_2 = 1;
        return;
      }
    }
    else {
      if (*DAT_00012ae8 == '\x02') {
        uVar5 = FUN_000103b4();
        psVar3 = param_1 + -1;
        FUN_0000db78(auStack_20,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)((int)uVar5 + 8),
                     *(undefined4 *)((int)uVar5 + 0xc));
        for (uVar4 = 0;
            (iVar2 = FUN_0000db84(auStack_20,&local_24), iVar2 != 0 && (uVar4 < *param_2));
            uVar4 = uVar4 + 1) {
          sVar1 = FUN_0000db0c(local_24);
          psVar3 = psVar3 + 1;
          *psVar3 = sVar1 + 0x960;
        }
        *param_2 = uVar4;
        return;
      }
      *param_2 = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00012af0,0x336,DAT_00012aec);
}


// ==== 00012af4  FUN_00012af4  size=16

void FUN_00012af4(void)

{
  FUN_0000d190();
  return;
}


// ==== 00012b04  FUN_00012b04  size=58

undefined4 FUN_00012b04(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_00012b44;
  if (*DAT_00012b40 == '\x01') {
    *DAT_00012b44 = param_1;
    puVar1[1] = param_2;
    FUN_00010e94();
    uVar2 = 0;
  }
  else {
    FUN_0001506c(4,DAT_00012b4c,0,0,1,DAT_00012b48);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


// ==== 00012b50  FUN_00012b50  size=136

undefined4 FUN_00012b50(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*DAT_00012bd8 == '\x01') {
    FUN_00012b04();
    if (0 < param_3) {
      iVar4 = 0;
      do {
        iVar2 = FUN_00010f18();
        iVar4 = iVar4 + 1;
        if (iVar2 != 0) {
          FUN_0001506c(2,DAT_00012be0,0,0,1,DAT_00012bdc);
          puVar1 = DAT_00012be4;
          *DAT_00012be4 = param_1;
          puVar1[1] = param_2;
          return 0;
        }
        FUN_0000af78(1);
      } while (param_3 != iVar4);
    }
    FUN_0001506c(4,DAT_00012be0,0,0,1,DAT_00012be8);
    uVar3 = 0xffffff8c;
  }
  else {
    FUN_0001506c(4,DAT_00012be0,0,0,1,DAT_00012bec);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 00012c04  FUN_00012c04  size=76

int FUN_00012c04(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_00012c50;
  FUN_0001506c(2,DAT_00012c58,0,0,1,DAT_00012c54,DAT_00012c50[1]);
  iVar2 = FUN_00012f64(*puVar1,puVar1[1],param_1,param_2);
  if (iVar2 != 0) {
    FUN_0001506c(4,DAT_00012c58,0,0,1,DAT_00012c5c,iVar2);
  }
  return iVar2;
}


// ==== 00012cd8  FUN_00012cd8  size=126

int FUN_00012cd8(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00012124();
  iVar3 = FUN_00013070(param_1,param_2);
  pcVar1 = DAT_00012d5c;
  if (iVar3 != 0) {
    FUN_0001506c(4,DAT_00012d64,0,0,1,DAT_00012d60,iVar3);
    return iVar3;
  }
  if (*DAT_00012d5c != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00012d6c,0x137,DAT_00012d68);
  }
  switch(uVar2) {
  case 0:
    goto switchD_00012cfc_caseD_0;
  case 1:
    FUN_000123f8();
switchD_00012cfc_caseD_0:
    return 0;
  case 2:
    FUN_000123ac();
    return 0;
  case 3:
    FUN_00011294();
    *pcVar1 = '\x03';
    return 0;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00012d6c,0x146,DAT_00012d70);
  }
}


// ==== 00012d74  FUN_00012d74  size=14

void FUN_00012d74(void)

{
  FUN_00011294();
  *DAT_00012d84 = 3;
  return;
}


// ==== 00012d88  FUN_00012d88  size=14

void FUN_00012d88(void)

{
  FUN_000113a0();
  *DAT_00012d98 = 0;
  return;
}


// ==== 00012d9c  FUN_00012d9c  size=124

int FUN_00012d9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*DAT_00012e18 == '\x03') {
    local_20 = param_1;
    uStack_1c = param_2;
    local_18 = param_3;
    uStack_14 = param_4;
    iVar1 = FUN_000112c0(&local_20);
    if (iVar1 == 2) {
      FUN_0001506c(4,DAT_00012e20,0,0,1,DAT_00012e1c);
      return -1;
    }
    if (iVar1 == 1) {
      FUN_0001506c(4,DAT_00012e20,0,0,1,DAT_00012e24);
    }
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
    FUN_0001506c(4,DAT_00012e20,0,0,1,DAT_00012e28);
    iVar1 = -0x16;
  }
  return iVar1;
}


// ==== 00012e2c  FUN_00012e2c  size=120

int FUN_00012e2c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  if (*DAT_00012ea4 == '\x03') {
    local_c = param_1;
    iVar1 = FUN_00011340(&local_c);
    if (iVar1 == 2) {
      FUN_0001506c(4,DAT_00012eac,0,0,1,DAT_00012ea8);
      return -1;
    }
    if (iVar1 == 1) {
      FUN_0001506c(4,DAT_00012eac,0,0,1,DAT_00012eb0);
    }
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
    FUN_0001506c(4,DAT_00012eac,0,0,1,DAT_00012eb4);
    iVar1 = -0x16;
  }
  return iVar1;
}


// ==== 00012ebc  FUN_00012ebc  size=28

uint FUN_00012ebc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = thunk_FUN_000102d4();
  puVar1 = DAT_00012edc;
  if (uVar2 != 0) {
    *DAT_00012ed8 = param_1;
    *puVar1 = param_2;
  }
  return (uVar2 ^ 1) & 0xff;
}


// ==== 00012ee0  FUN_00012ee0  size=16

undefined4 FUN_00012ee0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_00012ef4;
  *param_1 = (short)*DAT_00012ef0;
  *param_2 = (short)uVar1;
  return 0;
}


// ==== 00012ef8  FUN_00012ef8  size=28

void FUN_00012ef8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00012f0c;
  puVar1 = DAT_00012f08;
  *DAT_00012f08 = 0;
  *puVar2 = 0;
  FUN_0000d9a4(DAT_00010350,puVar1,0,0);
  return;
}


// ==== 00012f14  FUN_00012f14  size=6

undefined1 FUN_00012f14(void)

{
  return *DAT_00012f1c;
}


// ==== 00012f20  FUN_00012f20  size=46

void FUN_00012f20(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00012f54;
  if (param_1 == 0) {
    uVar1 = DAT_00012f50;
  }
  FUN_0001506c(2,DAT_00012f5c,0,0,1,DAT_00012f58,uVar1);
  *DAT_00012f60 = (char)param_1;
  return;
}


// ==== 00012f64  FUN_00012f64  size=250

int FUN_00012f64(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_e8;
  int aiStack_e7 [24];
  byte local_84;
  int local_83 [4];
  int local_73 [21];
  
  FUN_0001889a(&local_e8,0,0x61);
  FUN_00003de8(&local_e8);
  uVar3 = (uint)local_e8;
  FUN_0001889a(&local_84,0,0x61);
  FUN_00003de8(&local_84);
  if (local_84 != 0) {
    if (param_2 != local_83[1] || param_1 != local_83[0]) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        if (uVar2 == local_84) goto LAB_00012fd0;
      } while (param_2 != local_83[uVar2 * 4 + 1] || param_1 != local_83[uVar2 * 4]);
    }
    FUN_0001506c(2,DAT_00013064,0,0,1,DAT_00013068,param_2);
    return 0;
  }
LAB_00012fd0:
  if (local_e8 < 6) {
    aiStack_e7[uVar3 * 4 + 2] = param_3;
    local_e8 = local_e8 + 1;
    aiStack_e7[uVar3 * 4] = param_1;
    aiStack_e7[uVar3 * 4 + 1] = param_2;
    aiStack_e7[uVar3 * 4 + 3] = param_4;
    iVar1 = FUN_00003dd4(&local_e8);
    if (iVar1 != 0) {
      FUN_0001506c(4,DAT_00013064,0,0,1,DAT_00013060);
      return iVar1;
    }
  }
  else {
    FUN_0001506c(4,DAT_00013064,0,0,1,DAT_0001306c);
    iVar1 = -0xc;
  }
  return iVar1;
}


// ==== 00013070  FUN_00013070  size=306

int FUN_00013070(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_88 [5];
  undefined4 uStack_83;
  byte local_7c;
  undefined1 local_7b [4];
  undefined1 local_77 [4];
  undefined1 auStack_73 [4];
  int aiStack_6f [22];
  
  FUN_0001889a(&local_7c,0,0x61);
  FUN_00003de8(&local_7c);
  uVar3 = (uint)local_7c;
  if (uVar3 == 0) {
LAB_00013104:
    local_88._0_4_ = param_2;
    FUN_0001506c(4,DAT_000131a8,0,0,1,DAT_000131a4);
    iVar5 = -0x13;
  }
  else {
    if ((undefined1  [4])param_2 == local_77 && (undefined1  [4])param_1 == local_7b) {
      iVar5 = 1;
    }
    else {
      if (uVar3 < 2) goto LAB_00013104;
      if (param_2 == aiStack_6f[2] && param_1 == aiStack_6f[1]) {
        iVar5 = 1;
      }
      else {
        if (uVar3 == 2) goto LAB_00013104;
        if (param_2 == aiStack_6f[6] && param_1 == aiStack_6f[5]) {
          iVar5 = 2;
        }
        else {
          if (uVar3 == 3) goto LAB_00013104;
          if (param_2 == aiStack_6f[10] && param_1 == aiStack_6f[9]) {
            iVar5 = 3;
          }
          else {
            if (uVar3 == 4) goto LAB_00013104;
            if (param_2 == aiStack_6f[0xe] && param_1 == aiStack_6f[0xd]) {
              iVar5 = 4;
            }
            else {
              if ((uVar3 == 5) || (param_2 != aiStack_6f[0x12] || param_1 != aiStack_6f[0x11]))
              goto LAB_00013104;
              iVar5 = 5;
            }
          }
        }
      }
      iVar5 = iVar5 * 0x10 + 1;
    }
    uVar2 = *(undefined4 *)(&stack0xffffff81 + uVar3 * 0x10);
    uVar7 = *(undefined4 *)(local_88 + uVar3 * 0x10 + 1);
    uVar6 = (&uStack_83)[uVar3 * 4];
    *(int *)(&local_7c + iVar5) = aiStack_6f[uVar3 * 4 + -7];
    uVar3 = (uint)local_7c;
    *(undefined4 *)((int)aiStack_6f + iVar5 + -1) = uVar2;
    iVar4 = uVar3 * 0x10;
    *(undefined4 *)(local_7b + iVar5 + 3) = uVar7;
    *(undefined4 *)(local_77 + iVar5 + 3) = uVar6;
    pbVar1 = &local_7c + iVar4 + -0xf;
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
    *(undefined4 *)(local_88 + iVar4 + 1) = 0xffffffff;
    local_7c = local_7c - 1;
    (&uStack_83)[uVar3 * 4] = 0xffffffff;
    *(undefined4 *)(&stack0xffffff81 + iVar4) = 0xffffffff;
    iVar5 = FUN_00003dd4(&local_7c);
    if (iVar5 != 0) {
      FUN_0001506c(4,DAT_000131a8,0,0,1,DAT_000131ac);
      return iVar5;
    }
  }
  return iVar5;
}


// ==== 000131b0  FUN_000131b0  size=94

undefined4 FUN_000131b0(int param_1,int param_2)

{
  uint uVar1;
  byte local_7c;
  int local_7b [4];
  int local_6b [21];
  
  FUN_0001889a(&local_7c,0,0x61);
  FUN_00003de8(&local_7c);
  if (local_7c == 0) {
    return 0;
  }
  if (param_2 != local_7b[1] || param_1 != local_7b[0]) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (uVar1 == local_7c) {
        return 0;
      }
    } while (local_7b[uVar1 * 4 + 1] != param_2 || local_7b[uVar1 * 4] != param_1);
  }
  return 1;
}


// ==== 00013214  FUN_00013214  size=140

void FUN_00013214(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  
  bVar6 = *param_1;
  uVar7 = (uint)bVar6;
  if (uVar7 < 7) {
    if (uVar7 == 0) goto LAB_0001326a;
    uVar4 = 0;
    uVar2 = uVar7;
  }
  else {
    uVar2 = 6;
    FUN_0001506c(3,DAT_000132a4,0,0,1,DAT_000132a0,uVar7,6);
    uVar4 = *param_1 - 6 & 0xff;
  }
  bVar6 = (byte)uVar2;
  uVar7 = 0;
  pbVar3 = param_2 + 9;
  do {
    uVar5 = *(undefined4 *)(param_1 + (uVar4 + uVar7) * 8 + 1);
    *(undefined4 *)(param_2 + uVar7 * 0x10 + 5) = *(undefined4 *)(param_1 + (uVar4 + uVar7) * 8 + 5)
    ;
    uVar1 = uVar7 + 1;
    *(undefined4 *)(param_2 + uVar7 * 0x10 + 1) = uVar5;
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    param_2[uVar7 * 0x10 + 0xd] = 0;
    param_2[uVar7 * 0x10 + 0xe] = 0;
    param_2[uVar7 * 0x10 + 0xf] = 0;
    param_2[uVar7 * 0x10 + 0x10] = 0;
    uVar7 = uVar1;
    pbVar3 = pbVar3 + 0x10;
  } while ((uVar1 & 0xff) < uVar2);
LAB_0001326a:
  *param_2 = bVar6;
  return;
}


// ==== 00013324  FUN_00013324  size=150

int FUN_00013324(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar1 = DAT_000133bc;
  if (param_4 + 3U < 0xf9) {
    puVar2 = (undefined1 *)FUN_0000a704(*DAT_000133bc,0);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0001506c(4,DAT_000133c4,0,0,1,DAT_000133c8,param_1,*puVar1);
      iVar3 = -0xc;
    }
    else {
      *puVar2 = (char)param_1;
      puVar2[1] = param_2;
      puVar2[2] = (char)param_4;
      FUN_00018884(puVar2 + 3,param_3,param_4);
      iVar3 = FUN_0000a73c(*puVar1,puVar2);
      if (iVar3 != 0) {
        FUN_0001506c(4,DAT_000133c4,0,0,1,DAT_000133c0,iVar3);
        FUN_0000a720(*puVar1,puVar2);
        iVar3 = -0xe;
      }
    }
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000133d0,0x27,DAT_000133cc,param_1,param_4);
}


// ==== 000133d4  FUN_000133d4  size=10

void FUN_000133d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00013324(param_1,0,param_2,param_3);
  return;
}


// ==== 000133e0  FUN_000133e0  size=80

void FUN_000133e0(undefined4 param_1)

{
  undefined4 *puVar1;
  int local_1c;
  undefined1 *local_18;
  
  puVar1 = DAT_00013430;
  FUN_0000a750(&local_1c,*DAT_00013430,param_1);
  if (local_1c != 0x20) {
    if (local_1c != 0x40) {
      FUN_0001506c(3,DAT_00013438,0,0,1,DAT_00013434,local_1c);
    }
    return;
  }
  FUN_00005170(*local_18,local_18[1],local_18 + 3,local_18[2]);
  FUN_0000a720(*puVar1,local_18);
  return;
}


// ==== 0001343c  FUN_0001343c  size=42

void FUN_0001343c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_00013470;
  piVar1 = DAT_00013468;
  if (*DAT_00013468 != 0) {
    uVar3 = FUN_0000b5cc(*DAT_0001346c);
                    /* WARNING: Could not recover jumptable at 0x0001345a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*piVar1)(*puVar2,7,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00013478,0x7b,DAT_00013474);
}


// ==== 0001347c  FUN_0001347c  size=48

void FUN_0001347c(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = DAT_000134ac;
  FUN_0000b83c(*DAT_000134ac,DAT_000134ac[1]);
  FUN_00014ea8();
  FUN_00014ee8(1);
  puVar2 = DAT_000134b0;
  FUN_0000bc2c(*puVar1,puVar1[1]);
  puVar1 = DAT_000134b8;
  puVar3 = DAT_000134b4;
  *puVar2 = 0;
  *puVar3 = 0;
  *puVar1 = 1;
  return;
}


// ==== 000134bc  FUN_000134bc  size=34

undefined4 FUN_000134bc(void)

{
  FUN_0000b414(*(undefined4 *)(DAT_000134e0 + 4));
  FUN_00014cac();
  FUN_00014ea8();
  FUN_00014ee8(1);
  *DAT_000134e4 = 1;
  return 0;
}


// ==== 000134e8  FUN_000134e8  size=96

undefined4
FUN_000134e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_00013548;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00013554,0x4f,DAT_00013550,param_4,param_4);
  }
  uVar4 = param_1[2];
  uVar3 = param_1[1];
  *DAT_00013548 = *param_1;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  FUN_00014ca0(*(undefined1 *)((int)puVar1 + 0xb),uVar3,uVar4,puVar1 + 3);
  FUN_0000b390(puVar1[1],0);
  uVar2 = FUN_00014954(*(undefined1 *)(puVar1 + 2));
  if ((uVar2 & 0xfffffffd) != 0xfffffffc) {
    if (uVar2 != 0) {
      return 1;
    }
    FUN_00014aa8(*(undefined1 *)((int)puVar1 + 9),*(undefined1 *)((int)puVar1 + 10));
    FUN_00014ea8();
    FUN_00014ee8(1);
    *DAT_0001354c = 1;
    return 0;
  }
  return 3;
}


// ==== 00013558  FUN_00013558  size=98

void FUN_00013558(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = DAT_000135bc;
  cVar1 = *DAT_000135bc;
  if (cVar1 == '\x02') {
    FUN_0001347c();
    FUN_00014f28();
    *pcVar2 = '\0';
    return;
  }
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      FUN_0000b414(*(undefined4 *)(DAT_000135c0 + 4));
      *pcVar2 = '\x03';
      FUN_000134bc();
      FUN_00014f28();
      *pcVar2 = '\0';
      return;
    }
    if (cVar1 != '\x05') {
      FUN_00014f28();
      *pcVar2 = '\0';
      return;
    }
    FUN_0000b3ec(*(undefined4 *)(DAT_000135c0 + 4));
    *pcVar2 = '\x03';
  }
  FUN_000134bc();
  FUN_00014f28();
  *pcVar2 = '\0';
  return;
}


// ==== 000135c4  FUN_000135c4  size=114

undefined4 FUN_000135c4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar3 = DAT_00013644;
  puVar2 = DAT_00013640;
  pcVar1 = DAT_00013638;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00013650,0x81,DAT_0001364c);
  }
  if (*DAT_00013638 == '\x01') {
    *DAT_0001363c = param_1;
    *puVar2 = param_2;
    FUN_00014c28();
    FUN_0000b8f0(*puVar3,puVar3[1],*(undefined4 *)(puVar3 + 4),0,0,DAT_00013648,0);
    iVar5 = FUN_00014ee8(0);
    if (iVar5 != 0) {
      return 6;
    }
    FUN_0000af78(0x14);
    FUN_0000b77c(*puVar3,puVar3[1]);
    iVar5 = FUN_00014e70();
    if (iVar5 == 0) {
      *pcVar1 = '\x02';
      return 0;
    }
    uVar4 = 4;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}


// ==== 000136c4  FUN_000136c4  size=50

undefined4 FUN_000136c4(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 unaff_lr;
  
  iVar1 = FUN_00014a84();
  if (iVar1 == 0) {
    return DAT_000136d8;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      return DAT_00014fa0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00014fac,0x371,DAT_00014fa8,in_r3,in_r3,unaff_lr);
  }
  return DAT_00014fa4;
}


// ==== 000136f4  FUN_000136f4  size=36

void FUN_000136f4(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11 [5];
  
  local_11[0] = param_2;
  FUN_0000b00c(4);
  FUN_0000ce48(*DAT_00013718,param_1,local_11,1);
  return;
}


// ==== 0001371c  FUN_0001371c  size=138

void FUN_0001371c(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  byte local_21;
  
  puVar1 = DAT_000137b8;
  local_21 = 0;
  iVar2 = 0;
  do {
    FUN_000136f4(param_1,param_2);
    local_21 = 0;
    FUN_0000ce14(*puVar1,param_1 | 0x80,&local_21,1);
    iVar2 = iVar2 + 1;
    if (local_21 == param_2) {
      if (iVar2 == 1) {
        return;
      }
      goto LAB_00013772;
    }
    FUN_0000af78(1);
  } while (iVar2 != 5);
  if (local_21 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000137b4,0x248,DAT_000137b0);
  }
LAB_00013772:
  FUN_0001506c(1,DAT_000137ac,0,0,1,DAT_000137a8,iVar2,param_2,param_1);
  return;
}


// ==== 000137bc  FUN_000137bc  size=74

byte FUN_000137bc(uint param_1,uint param_2,uint param_3)

{
  byte local_11;
  
  if ((param_2 | param_3) == param_2) {
    local_11 = 0;
    FUN_0000ce14(*DAT_00013808,param_1 | 0x80,&local_11,1);
    FUN_0001371c(param_1,(uint)local_11 & ~(param_2 | param_3) | param_3);
    return local_11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00013810,0x26c,DAT_0001380c);
}


// ==== 00013814  FUN_00013814  size=246

void FUN_00013814(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_000137bc(0x10,0xf0,0);
  FUN_000136f4(1,0x80);
  if (param_1 == 0) {
    FUN_000136f4(2,0x3c);
    FUN_000136f4(3,param_2);
    FUN_000136f4(0xe,*param_3);
    FUN_000136f4(1,0);
    FUN_000136f4(0x10,uVar1);
    uVar1 = FUN_000137bc(0x19,4);
    uVar2 = FUN_000137bc(0x1a,1);
    uVar3 = FUN_000137bc(0x10,0xf0,0xa0);
    FUN_0000af78(2);
  }
  else {
    FUN_000136f4(2,0x3d);
    FUN_000136f4(3,param_2);
    FUN_000136f4(4,param_4 & 0xff);
    FUN_000136f4(1,0);
    FUN_000136f4(0x10,uVar1);
    uVar1 = FUN_000137bc(0x19,4);
    uVar2 = FUN_000137bc(0x1a,1);
    uVar3 = FUN_000137bc(0x10,0xf0,0xa0);
    FUN_0000af78(2);
    FUN_0000ce14(*DAT_0001390c,0xae,param_3,param_4);
  }
  FUN_0001371c(0x10,uVar3);
  FUN_0001371c(0x1a,uVar2);
  FUN_0001371c(0x19,uVar1);
  return;
}


// ==== 0001391c  FUN_0001391c  size=26

void FUN_0001391c(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];
  
  local_9[0] = param_2;
  FUN_00013814(0,param_1,local_9,1);
  return;
}


// ==== 00013938  FUN_00013938  size=118

undefined4 FUN_00013938(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  byte local_21;
  undefined4 local_20;
  undefined2 local_1c;
  
  if (((param_1 != (undefined2 *)0x0) && (param_2 != (undefined2 *)0x0)) &&
     (param_3 != (undefined2 *)0x0)) {
    local_1c = 0;
    local_20 = 0;
    do {
      FUN_00013814(1,0x67,&local_21);
    } while (-1 < (int)((uint)local_21 << 0x1c));
    FUN_00013814(1,0x68,&local_20,6);
    *param_1 = (undefined2)local_20;
    *param_2 = local_20._2_2_;
    *param_3 = local_1c;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000139b4,0x2d4,DAT_000139b0);
}


// ==== 000139b8  FUN_000139b8  size=196

void FUN_000139b8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  short local_22;
  short local_20;
  short local_1e [7];
  
  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) {
    iVar3 = FUN_00013938(&local_22,&local_20,local_1e);
    fVar2 = DAT_00013a80;
    fVar1 = DAT_00013a7c;
    if (iVar3 == 0) {
      fVar5 = (float)VectorSignedToFloat((int)local_22,(byte)(in_fpscr >> 0x15) & 3);
      fVar4 = (float)VectorSignedToFloat((int)local_20,(byte)(in_fpscr >> 0x15) & 3);
      *param_1 = fVar5 * DAT_00013a7c * DAT_00013a80;
      fVar5 = (float)VectorSignedToFloat((int)local_1e[0],(byte)(in_fpscr >> 0x15) & 3);
      *param_2 = fVar4 * fVar1 * fVar2;
      *param_3 = fVar5 * fVar1 * fVar2;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00013a88,0x2f0,DAT_00013a84);
}


// ==== 00013a8c  FUN_00013a8c  size=78

undefined4 FUN_00013a8c(void)

{
  undefined4 uVar1;
  char local_9 [5];
  
  FUN_0000af78(10);
  FUN_00013814(1,0x4f,local_9);
  if (local_9[0] == '@') {
    FUN_0000af78(10);
    uVar1 = 0;
  }
  else {
    FUN_0001506c(4,DAT_00013ae0,0,0,1,DAT_00013adc,local_9[0],0x40);
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


// ==== 00013ae4  FUN_00013ae4  size=38

void FUN_00013ae4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_00013b0c;
  FUN_0000cc60(*DAT_00013b0c,DAT_00013b10);
  FUN_0000ce14(*puVar1,param_1 | 0x80,param_2,param_3);
  return;
}


// ==== 00013b14  FUN_00013b14  size=16

undefined4 FUN_00013b14(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_00013ae4(param_2,param_4,param_3,param_4,param_4);
  return 0;
}


// ==== 00013b24  FUN_00013b24  size=38

void FUN_00013b24(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined1 local_11;
  
  puVar1 = DAT_00013b4c;
  local_11 = param_2;
  FUN_0000cc60(*DAT_00013b4c,DAT_00013b50);
  FUN_0000ce48(*puVar1,param_1,&local_11,1);
  return;
}


// ==== 00013b54  FUN_00013b54  size=34

undefined4 FUN_00013b54(undefined4 param_1,byte param_2,int param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (0 < param_3) {
    puVar1 = param_4;
    do {
      puVar2 = puVar1 + 1;
      FUN_00013b24((uint)(puVar1 + ((uint)param_2 - (int)param_4)) & 0xff,*puVar1);
      puVar1 = puVar2;
    } while (puVar2 != param_4 + param_3);
  }
  return 0;
}


// ==== 00013b78  FUN_00013b78  size=116

undefined4 FUN_00013b78(uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte local_18 [4];
  byte local_14 [4];
  
  puVar2 = DAT_00013bf0;
  iVar3 = 0;
  if (param_1 != 2) {
    do {
      iVar3 = iVar3 + 1;
      if (iVar3 == 8) {
        FUN_0001506c(4,DAT_00013bf8,0,0,1,DAT_00013bf4,param_1);
        return 0xfffffffa;
      }
    } while (*(byte *)(DAT_00013bec + iVar3 * 2) != param_1);
  }
  bVar1 = *(byte *)(DAT_00013bec + iVar3 * 2 + 1);
  (*(code *)DAT_00013bf0[1])(*DAT_00013bf0,0x4c,1,local_18);
  local_18[0] = local_18[0] & 199 | (bVar1 & 7) << 3;
  local_14[0] = local_18[0];
  (*(code *)puVar2[2])(*puVar2,0x4c,1,local_14);
  return 0;
}


// ==== 00013bfc  FUN_00013bfc  size=72

void FUN_00013bfc(char param_1)

{
  undefined4 *puVar1;
  byte local_20 [4];
  byte local_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;
  
  puVar1 = DAT_00013c44;
  (*(code *)DAT_00013c44[1])(*DAT_00013c44,0x4e,1,local_20);
  local_20[0] = local_20[0] & 0x7f | param_1 << 7;
  local_1c[0] = local_20[0];
  (*(code *)puVar1[2])(*puVar1,0x4e,1,local_1c);
  local_18 = 0;
  uStack_14 = 0;
  (*(code *)puVar1[1])(*puVar1,0x42,8,&local_18);
  return;
}


// ==== 00013c48  FUN_00013c48  size=50

void FUN_00013c48(void)

{
  undefined4 *puVar1;
  byte local_18 [4];
  byte local_14 [8];
  
  puVar1 = DAT_00013c7c;
  (*(code *)DAT_00013c7c[1])(*DAT_00013c7c,0x4b,1,local_18);
  local_18[0] = local_18[0] | 0x82;
  local_14[0] = local_18[0];
  (*(code *)puVar1[2])(*puVar1,0x4b,1,local_14);
  return;
}


// ==== 00013c80  FUN_00013c80  size=212

int FUN_00013c80(short *param_1,short *param_2,short *param_3,ushort *param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((((param_1 != (short *)0x0) && (param_2 != (short *)0x0)) && (param_3 != (short *)0x0)) &&
     (param_4 != (ushort *)0x0)) {
    local_20 = 0;
    local_1c = 0;
    iVar1 = (*(code *)DAT_00013d54[1])(*DAT_00013d54,0x42,8,&local_20);
    if (iVar1 == 0) {
      if ((-1 < (int)((local_1c >> 0x10) << 0x1f)) && (*DAT_00013d58 != '\x01')) {
        FUN_0001506c(3,DAT_00013d60,0,0,1,DAT_00013d5c);
      }
      *param_1 = (short)local_20 >> 3;
      *param_2 = local_20._2_2_ >> 3;
      *param_3 = (short)local_1c >> 1;
      *param_4 = local_1c._2_2_ >> 2;
      return 0;
    }
    FUN_0001506c(4,DAT_00013d60,0,0,1,DAT_00013d64,iVar1);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00013d6c,0x18a,DAT_00013d68);
}


// ==== 00013d70  FUN_00013d70  size=166

int FUN_00013d70(float *param_1,float *param_2,float *param_3,short *param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  short local_26;
  short local_24;
  short local_22;
  
  if (*DAT_00013e18 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00013e28,0x1a5,DAT_00013e2c);
  }
  if ((((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
     (param_4 != (short *)0x0)) {
    iVar3 = FUN_00013c80(&local_26,&local_24,&local_22);
    fVar2 = DAT_00013e20;
    if (iVar3 == 0) {
      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_00013e28,0x1b1,DAT_00013e30);
      }
      fVar4 = (float)FUN_00014224((int)local_26,*param_4,DAT_00013e1c);
      uVar1 = DAT_00013e1c;
      *param_1 = fVar4 * fVar2;
      fVar4 = (float)FUN_00014300((int)local_24,*param_4,uVar1);
      uVar1 = DAT_00013e1c;
      *param_2 = fVar4 * fVar2;
      fVar4 = (float)FUN_000143dc((int)local_22,*param_4,uVar1);
      *param_3 = fVar4 * fVar2;
    }
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00013e28,0x1a7,DAT_00013e24);
}


// ==== 00013e34  FUN_00013e34  size=178

void FUN_00013e34(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  code *pcVar3;
  byte local_20 [4];
  byte local_1c [4];
  byte local_18 [4];
  byte local_14 [4];
  
  puVar1 = DAT_00013ee8;
  (*(code *)DAT_00013ee8[1])(*DAT_00013ee8,0x4b,1,local_20);
  (*(code *)puVar1[1])(*puVar1,0x4c,1,local_1c);
  if (param_1 == 1) {
    local_20[0] = local_20[0] | 1;
    local_1c[0] = local_1c[0] | 6;
    bVar2 = 3;
  }
  else if (param_1 == 0) {
    local_20[0] = local_20[0] & 0xfe;
    bVar2 = (byte)(((uint)local_1c[0] << 0x1d) >> 0x1e);
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00013ef4,0x1ce,DAT_00013ef0);
    }
    local_20[0] = local_20[0] | 1;
    local_1c[0] = local_1c[0] & 0xf9;
    bVar2 = 0;
  }
  local_14[0] = local_20[0];
  pcVar3 = (code *)puVar1[2];
  *DAT_00013eec = bVar2;
  (*pcVar3)(*puVar1,0x4b,1,local_14);
  local_18[0] = local_1c[0];
  (*(code *)puVar1[2])(*puVar1,0x4c,1,local_18);
  return;
}


// ==== 00013ef8  FUN_00013ef8  size=80

undefined4 FUN_00013ef8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char local_19 [5];
  
  uVar4 = DAT_00013f58;
  puVar3 = DAT_00013f54;
  uVar2 = DAT_00013f4c;
  uVar1 = DAT_00013f48;
  *DAT_00013f50 = (char)param_1;
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  *puVar3 = 0;
  FUN_0000cc60(param_1,uVar4);
  FUN_00013e34(2);
  iVar5 = 10;
  do {
    local_19[0] = '\0';
    (*(code *)puVar3[1])(*puVar3,0x40,1,local_19);
    if (local_19[0] == '2') {
      return 1;
    }
    FUN_0000af78(1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0;
}


// ==== 00013f5c  FUN_00013f5c  size=58

byte FUN_00013f5c(void)

{
  undefined4 *puVar1;
  byte bVar2;
  byte local_18 [4];
  byte local_14 [8];
  
  puVar1 = DAT_00013f98;
  (*(code *)DAT_00013f98[1])(*DAT_00013f98,0x4b,1,local_18);
  (*(code *)puVar1[1])(*puVar1,0x4c,1,local_14);
  bVar2 = local_18[0] & 1;
  if ((local_18[0] & 1) != 0) {
    if ((local_14[0] & 6) == 0) {
      bVar2 = 2;
    }
    else {
      bVar2 = 1;
    }
  }
  return bVar2;
}


// ==== 00013f9c  FUN_00013f9c  size=398

int FUN_00013f9c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  byte local_28 [4];
  byte local_24 [4];
  byte local_20 [4];
  byte local_1c [8];
  
  uVar4 = DAT_00014134;
  puVar1 = DAT_00014130;
  *DAT_0001412c = (char)param_1;
  uVar5 = DAT_00014138;
  puVar1[1] = uVar4;
  uVar4 = DAT_0001413c;
  *puVar1 = 0;
  puVar1[2] = uVar5;
  FUN_0000cc60(param_1,uVar4);
  FUN_00013c48();
  iVar3 = FUN_00013ef8(param_1);
  if (iVar3 == 0) {
    iVar3 = -2;
  }
  else {
    FUN_00013e34(2);
    uVar4 = FUN_00013f5c();
    FUN_00013e34(1);
    (*(code *)puVar1[1])(*puVar1,0x4c,1,local_28);
    local_28[0] = local_28[0] | 1;
    local_24[0] = local_28[0];
    (*(code *)puVar1[2])(*puVar1,0x4c,1,local_24);
    iVar3 = 100;
    do {
      (*(code *)puVar1[1])(*puVar1,0x42,2,local_20);
      (*(code *)puVar1[1])(*puVar1,0x44,2,local_1c);
      if ((int)((uint)local_20[0] << 0x1f) < 0) {
        if ((int)((uint)local_1c[0] << 0x1f) < 0) break;
      }
      FUN_0000af78(10);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_00013e34(uVar4);
    uVar4 = DAT_00014144;
    puVar2 = DAT_00014140;
    if (((int)((uint)local_20[0] << 0x1f) < 0) && ((int)((uint)local_1c[0] << 0x1f) < 0)) {
      pcVar6 = (code *)puVar1[1];
      uVar5 = *puVar1;
      *DAT_00014140 = 0;
      iVar3 = (*pcVar6)(uVar5,0x5d,1,uVar4);
      if ((((((iVar3 == 0) &&
             (iVar3 = (*(code *)puVar1[1])(*puVar1,0x5e,1,DAT_00014148), iVar3 == 0)) &&
            (iVar3 = (*(code *)puVar1[1])(*puVar1,0x62,2,DAT_0001414c), iVar3 == 0)) &&
           ((iVar3 = (*(code *)puVar1[1])(*puVar1,100,1,DAT_00014150), iVar3 == 0 &&
            (iVar3 = (*(code *)puVar1[1])(*puVar1,0x65,1,DAT_00014154), iVar3 == 0)))) &&
          ((iVar3 = (*(code *)puVar1[1])(*puVar1,0x68,2,DAT_00014158), iVar3 == 0 &&
           ((iVar3 = (*(code *)puVar1[1])(*puVar1,0x6a,2,DAT_0001415c), iVar3 == 0 &&
            (iVar3 = (*(code *)puVar1[1])(*puVar1,0x6c,2,DAT_00014160), iVar3 == 0)))))) &&
         ((iVar3 = (*(code *)puVar1[1])(*puVar1,0x6e,2,DAT_00014164), iVar3 == 0 &&
          ((iVar3 = (*(code *)puVar1[1])(*puVar1,0x70,1,DAT_00014168), iVar3 == 0 &&
           (iVar3 = (*(code *)puVar1[1])(*puVar1,0x71,1,DAT_0001416c), iVar3 == 0)))))) {
        *puVar2 = 1;
      }
      else if ((char)iVar3 != 0) {
        return (int)(char)iVar3;
      }
      FUN_00013c48();
      FUN_00013e34(2);
      return 0;
    }
    iVar3 = -5;
  }
  return iVar3;
}


// ==== 00014170  FUN_00014170  size=156

undefined4 FUN_00014170(uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 local_a;
  char local_9;
  
  uVar1 = DAT_00014218;
  if (param_2 == 0) {
LAB_0001418a:
    FUN_0001506c(4,DAT_00014210,0,0,1,uVar1);
  }
  else {
    if (param_1 < 2) {
      uVar1 = DAT_0001421c;
      if ((param_2 < 0x200) && ((int)(param_2 << 0x1f) < 0)) {
        local_a = (undefined1)(param_2 >> 1);
        (*(code *)DAT_00014214[2])(*DAT_00014214,0x51,1,&local_a);
        return 0;
      }
    }
    else {
      uVar1 = DAT_0001420c;
      if (param_1 != 2) goto LAB_0001418a;
      uVar1 = DAT_00014220;
      if (param_2 < 0x101) {
        local_9 = (char)param_2 + -1;
        (*(code *)DAT_00014214[2])(*DAT_00014214,0x52,1,&local_9);
        return 0;
      }
    }
    FUN_0001506c(4,DAT_00014210,0,0,1,uVar1,param_2);
  }
  return 0xfffffffa;
}


// ==== 00014224  FUN_00014224  size=186

float FUN_00014224(int param_1,int param_2,byte *param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (((param_1 != -0x1000) && (param_2 != 0)) && (*(ushort *)(param_3 + 10) != 0)) {
    fVar1 = (float)VectorUnsignedToFloat
                             ((uint)*(ushort *)(param_3 + 10),(byte)(in_fpscr >> 0x15) & 3);
    fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x15) & 3);
    fVar5 = (float)VectorUnsignedToFloat((uint)param_3[0xf],(byte)(in_fpscr >> 0x15) & 3);
    fVar4 = (fVar1 * DAT_000142e0) / fVar3 - DAT_000142e0;
    fVar3 = (float)VectorUnsignedToFloat((uint)param_3[0xe],(byte)(in_fpscr >> 0x15) & 3);
    fVar2 = (float)VectorUnsignedToFloat((uint)param_3[4],(byte)(in_fpscr >> 0x15) & 3);
    fVar6 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x15) & 3);
    fVar1 = (float)VectorUnsignedToFloat((uint)*param_3,(byte)(in_fpscr >> 0x15) & 3);
    return (fVar1 * 8.0 +
           (fVar5 * fVar4 * DAT_000142e4 + fVar3 * fVar4 * fVar4 * DAT_000142e8 + DAT_000142ec) *
           (fVar2 + DAT_000142f0) * fVar6 * DAT_000142f4) * DAT_000142f8;
  }
  return DAT_000142fc;
}


// ==== 00014300  FUN_00014300  size=186

float FUN_00014300(int param_1,int param_2,int param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (((param_1 != -0x1000) && (param_2 != 0)) && (*(ushort *)(param_3 + 10) != 0)) {
    fVar1 = (float)VectorUnsignedToFloat
                             ((uint)*(ushort *)(param_3 + 10),(byte)(in_fpscr >> 0x15) & 3);
    fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x15) & 3);
    fVar5 = (float)VectorUnsignedToFloat
                             ((uint)*(byte *)(param_3 + 0xf),(byte)(in_fpscr >> 0x15) & 3);
    fVar4 = (fVar1 * DAT_000143bc) / fVar3 - DAT_000143bc;
    fVar3 = (float)VectorUnsignedToFloat
                             ((uint)*(byte *)(param_3 + 0xe),(byte)(in_fpscr >> 0x15) & 3);
    fVar2 = (float)VectorUnsignedToFloat((uint)*(byte *)(param_3 + 5),(byte)(in_fpscr >> 0x15) & 3);
    fVar6 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x15) & 3);
    fVar1 = (float)VectorUnsignedToFloat((uint)*(byte *)(param_3 + 1),(byte)(in_fpscr >> 0x15) & 3);
    return (fVar1 * 8.0 +
           (fVar5 * fVar4 * DAT_000143c0 + fVar3 * fVar4 * fVar4 * DAT_000143c4 + DAT_000143c8) *
           (fVar2 + DAT_000143cc) * fVar6 * DAT_000143d0) * DAT_000143d4;
  }
  return DAT_000143d8;
}


// ==== 000143dc  FUN_000143dc  size=156

float FUN_000143dc(int param_1,int param_2,int param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((param_1 != -0x4000) && (*(ushort *)(param_3 + 6) != 0)) {
    fVar1 = DAT_00014484;
    if ((*(ushort *)(param_3 + 8) != 0) && ((*(ushort *)(param_3 + 10) != 0 && (param_2 != 0)))) {
      fVar5 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(param_3 + 2),(byte)(in_fpscr >> 0x15) & 3);
      fVar7 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x15) & 3);
      fVar4 = (float)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x15) & 3);
      fVar2 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(param_3 + 10),(byte)(in_fpscr >> 0x15) & 3);
      fVar3 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(param_3 + 8),(byte)(in_fpscr >> 0x15) & 3);
      fVar6 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(param_3 + 6),(byte)(in_fpscr >> 0x15) & 3);
      fVar1 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(param_3 + 0xc),(byte)(in_fpscr >> 0x15) & 3);
      fVar1 = (((fVar7 - fVar5) * DAT_00014478 + -fVar1 * (fVar4 - fVar2)) /
              ((fVar6 + fVar3 * fVar4 * DAT_0001447c) * 4.0)) * DAT_00014480;
    }
    return fVar1;
  }
  return DAT_00014484;
}


// ==== 00014488  FUN_00014488  size=30

byte FUN_00014488(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = FUN_0000c264(*DAT_000144a8,0x60,param_2,param_4,param_3);
  return bVar1 ^ 1;
}


// ==== 000144ac  FUN_000144ac  size=30

byte FUN_000144ac(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = FUN_0000c308(*DAT_000144cc,0x60,param_2,param_4,param_3);
  return bVar1 ^ 1;
}


// ==== 000144d0  FUN_000144d0  size=156

int FUN_000144d0(void)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  
  puVar1 = DAT_0001456c;
  uVar6 = (uint)DAT_0001456c[2];
  uVar2 = (uint)DAT_0001456c[1];
  uVar4 = (uint)*DAT_0001456c;
  FUN_0001506c(2,DAT_00014574,0,0,1,DAT_00014570,uVar4,uVar2,uVar6);
  local_16 = puVar1[2];
  iVar3 = FUN_000144ac(0,7,2,&local_16);
  if (iVar3 != 0) {
    FUN_0001506c(4,DAT_00014574,0,0,1,DAT_0001457c,iVar3,uVar2,uVar6);
    return iVar3;
  }
  local_14 = puVar1[1];
  iVar3 = FUN_000144ac(0,5,2,&local_14);
  uVar5 = DAT_00014580;
  if (iVar3 == 0) {
    local_12 = *puVar1;
    iVar3 = FUN_000144ac(0,6,2,&local_12);
    uVar5 = DAT_00014578;
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_0001506c(4,DAT_00014574,0,0,1,uVar5,uVar4,uVar2,uVar6);
  return iVar3;
}


// ==== 00014584  FUN_00014584  size=52

bool FUN_00014584(undefined1 param_1)

{
  int iVar1;
  short local_a;
  
  *DAT_000145b8 = param_1;
  local_a = 0;
  iVar1 = FUN_00014488(0,0xf4,2,&local_a);
  if (iVar1 == 0) {
    return local_a == 0x588;
  }
  return false;
}


// ==== 000145bc  FUN_000145bc  size=250

int FUN_000145bc(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_24 [2];
  short local_20 [2];
  undefined2 local_1c [4];
  
  if (3 < *param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_000146d0,0x8c,DAT_000146cc);
  }
  if (param_1[1] < 4) {
    local_24[0] = (*param_1 & 3) << 4 | 0xc | (param_1[1] & 3) << 6 | (param_1[4] & 1) << 0xb |
                  (param_1[3] & 3) << 0xc | (ushort)param_1[2] << 0xe;
    iVar1 = FUN_000144ac(0,3,2,local_24);
    if (iVar1 != 0) {
      FUN_0001506c(4,DAT_000146bc,0,0,1,DAT_000146c4,iVar1);
      return iVar1;
    }
    local_20[0] = (param_1[5] & 7) << 8;
    iVar1 = FUN_000144ac(0,4,2,local_20);
    uVar2 = DAT_000146c8;
    if (iVar1 == 0) {
      local_1c[0] = 1;
      iVar1 = FUN_000144ac(0,8,2,local_1c);
      uVar2 = DAT_000146c0;
      if (iVar1 == 0) {
        iVar1 = FUN_000144d0();
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0001506c(4,DAT_000146bc,0,0,1,DAT_000146b8,iVar1);
        return iVar1;
      }
    }
    FUN_0001506c(4,DAT_000146bc,0,0,1,uVar2,iVar1);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000146d0,0x8e,DAT_000146d4);
}


// ==== 000146d8  FUN_000146d8  size=52

int FUN_000146d8(void)

{
  int iVar1;
  undefined2 local_14 [4];
  
  local_14[0] = 1;
  iVar1 = FUN_000144ac(0,3,2,local_14);
  if (iVar1 != 0) {
    FUN_0001506c(4,DAT_00014710,0,0,1,DAT_0001470c,iVar1);
  }
  return iVar1;
}


// ==== 00014728  FUN_00014728  size=68

int FUN_00014728(ushort *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00014488(0,0xf2,2,param_1);
  if (iVar1 == 0) {
    *param_1 = (ushort)(((uint)*param_1 << 0x14) >> 0x14);
    return 0;
  }
  FUN_0001506c(4,DAT_00014770,0,0,1,DAT_0001476c,iVar1);
  *param_1 = 0;
  return iVar1;
}


// ==== 000147dc  FUN_000147dc  size=80

undefined4 FUN_000147dc(undefined4 param_1,byte param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  FUN_0000ce14(*DAT_0001482c,param_2 | 0x80,param_4,param_3 & 0xff,param_4);
  if (1 < (int)param_3) {
    if ((8 < (int)param_3) || (-1 < (int)((0x114U >> (param_3 & 0xff)) << 0x1f))) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00014834,0xe5,DAT_00014830);
    }
    puVar2 = (undefined1 *)(param_4 + -1);
    puVar3 = (undefined1 *)(param_4 + param_3);
    puVar4 = puVar2 + ((int)param_3 >> 1);
    do {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
      puVar3 = puVar3 + -1;
      *puVar2 = *puVar3;
      *puVar3 = uVar1;
    } while (puVar2 != puVar4);
  }
  return 0;
}


// ==== 00014838  FUN_00014838  size=70

undefined4 FUN_00014838(undefined4 param_1,char param_2,int param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined1 local_21 [5];
  
  puVar1 = DAT_00014880;
  if (0 < param_3) {
    puVar3 = param_4 + param_3;
    cVar4 = '\0';
    do {
      cVar2 = param_2 + cVar4;
      puVar3 = puVar3 + -1;
      local_21[0] = *puVar3;
      FUN_0000b00c(0x82);
      cVar4 = cVar4 + '\x01';
      FUN_0000ce48(*puVar1,cVar2,local_21);
    } while (puVar3 != param_4);
  }
  return 0;
}


// ==== 00014884  FUN_00014884  size=126

undefined4 FUN_00014884(void)

{
  undefined4 *puVar1;
  char cVar2;
  byte local_20 [4];
  byte local_1c [4];
  
  puVar1 = DAT_00014904;
  local_20[0] = 0;
  (*(code *)DAT_00014904[1])(*DAT_00014904,0x6b,1,local_20);
  local_20[0] = local_20[0] | 0x80;
  local_1c[0] = local_20[0];
  (*(code *)puVar1[2])(*puVar1,0x6b,1,local_1c);
  cVar2 = '2';
  do {
    local_20[0] = 0;
    (*(code *)puVar1[1])(*puVar1,0x6b,1,local_20);
    if (-1 < (char)local_20[0]) {
      FUN_0000af78(5);
      return 0;
    }
    FUN_0000af78(1);
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return 0xfffffffd;
}


// ==== 00014908  FUN_00014908  size=72

void FUN_00014908(void)

{
  undefined4 *puVar1;
  byte local_1c [4];
  undefined1 local_18 [4];
  byte local_14 [4];
  
  puVar1 = DAT_00014950;
  local_1c[0] = 0;
  (*(code *)DAT_00014950[1])(*DAT_00014950,0x6a,1,local_1c);
  local_1c[0] = local_1c[0] & 0xbf;
  local_14[0] = local_1c[0];
  (*(code *)puVar1[2])(*puVar1,0x6a,1,local_14);
  local_18[0] = 0;
  (*(code *)puVar1[2])(*puVar1,0x23,1,local_18);
  return;
}


// ==== 00014954  FUN_00014954  size=234

undefined4 FUN_00014954(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  undefined1 local_18 [4];
  byte local_14 [3];
  char local_11;
  
  uVar2 = DAT_00014a4c;
  uVar7 = DAT_00014a48;
  puVar1 = DAT_00014a44;
  *DAT_00014a40 = (char)param_1;
  uVar3 = DAT_00014a50;
  puVar1[1] = uVar7;
  puVar1[2] = uVar2;
  *puVar1 = 0;
  FUN_0000cc60(param_1,uVar3);
  local_11 = '\0';
  (*(code *)puVar1[1])(*puVar1,0x75,1,&local_11);
  if (local_11 == '\0') {
    FUN_0001506c(4,DAT_00014a7c,0,0,1,DAT_00014a80);
    uVar7 = 0xfffffffc;
  }
  else {
    if (local_11 == '\x12') {
      *DAT_00014a54 = 2;
    }
    else {
      if (local_11 != -0x54) {
        FUN_0001506c(4,DAT_00014a7c,0,0,1,DAT_00014a78,local_11,0x12);
        return 0xfffffffe;
      }
      *DAT_00014a54 = 1;
    }
    FUN_00014884();
    local_14[0] = local_14[0] & 0xc0 | 0x40;
    (*(code *)puVar1[2])(*puVar1,0x70,1,local_14);
    uVar7 = DAT_00014a58;
    local_18[0] = 1;
    (*(code *)puVar1[2])(*puVar1,0x6b,1,local_18);
    FUN_00014908();
    puVar1 = DAT_00014a70;
    pfVar6 = DAT_00014a6c;
    pfVar5 = DAT_00014a68;
    fVar4 = DAT_00014a60;
    fVar8 = (float)VectorSignedToFloat(*DAT_00014a5c + 1,(byte)(in_fpscr >> 0x15) & 3);
    *DAT_00014a64 = DAT_00014a74;
    *puVar1 = uVar7;
    uVar7 = 0;
    *pfVar5 = fVar4 / fVar8;
    *pfVar6 = fVar4 / fVar8;
  }
  return uVar7;
}


// ==== 00014a84  FUN_00014a84  size=22

void FUN_00014a84(void)

{
  undefined4 in_r3;
  
  if (*DAT_00014a9c != '\0') {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00014aa4,0x1b8,DAT_00014aa0,DAT_00014a9c,in_r3);
}


// ==== 00014aa8  FUN_00014aa8  size=348

void FUN_00014aa8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  byte local_38 [4];
  char local_34 [4];
  byte local_30 [4];
  byte local_2c [3];
  undefined1 local_29 [5];
  
  piVar8 = DAT_00014c24;
  iVar7 = DAT_00014c1c;
  iVar6 = DAT_00014c18;
  cVar1 = *DAT_00014c04;
  if (param_1 == 5) {
    if (cVar1 == '\x01') {
      iVar14 = 0x30;
      iVar12 = 0x30;
      iVar11 = 4;
      param_1 = 4;
    }
    else {
      iVar12 = 0x24;
      iVar14 = 0x24;
      param_1 = 3;
      iVar11 = 3;
    }
    iVar9 = iVar11;
    iVar13 = iVar14;
    if (param_2 == 5) goto LAB_00014aca;
  }
  else {
    iVar12 = param_1 * 0xc;
    if (param_2 == 5) {
      iVar9 = param_1;
      iVar13 = iVar12;
      if (cVar1 == '\x01') {
        iVar14 = 0x30;
        iVar11 = 4;
      }
      else {
        iVar14 = 0x24;
        iVar11 = 3;
      }
      goto LAB_00014aca;
    }
  }
  iVar14 = param_2 * 0xc;
  iVar9 = param_1;
  iVar11 = param_2;
  iVar13 = iVar12;
LAB_00014aca:
  bVar2 = *(byte *)*DAT_00014c0c;
  bVar4 = ((byte *)*DAT_00014c08)[1];
  local_2c[0] = ((byte *)*DAT_00014c0c)[1];
  bVar3 = *(byte *)*DAT_00014c08;
  iVar13 = iVar13 + DAT_00014c1c;
  *DAT_00014c20 = iVar14 + DAT_00014c18;
  *piVar8 = iVar13;
  puVar5 = DAT_00014c10;
  if (cVar1 == '\x02') {
    bVar10 = *(byte *)(iVar6 + iVar11 * 0xc) & 3;
    bVar15 = *(byte *)(iVar7 + iVar9 * 0xc) & 3;
  }
  else if (cVar1 == '\x01') {
    bVar10 = *(byte *)(iVar6 + iVar11 * 0xc + 1) & 3;
    bVar15 = *(byte *)(iVar7 + iVar9 * 0xc + 1) & 3;
  }
  else {
    bVar15 = 0;
    bVar10 = 0;
  }
  local_2c[0] = local_2c[0] & 7;
  (*(code *)DAT_00014c10[2])(*DAT_00014c10,0x1a,1,local_2c);
  local_30[0] = bVar2 & 3 | bVar10 << 3;
  (*(code *)puVar5[2])(*puVar5,0x1b,1,local_30);
  local_34[0] = bVar15 << 3;
  (*(code *)puVar5[2])(*puVar5,0x1c,1,local_34);
  local_38[0] = bVar4 & 7 | (bVar3 & 1) << 3;
  (*(code *)puVar5[2])(*puVar5,0x1d,1,local_38);
  local_29[0] = *DAT_00014c14;
  (*(code *)puVar5[2])(*puVar5,0x19,1,local_29);
  return;
}


// ==== 00014c28  FUN_00014c28  size=104

void FUN_00014c28(void)

{
  undefined4 *puVar1;
  byte local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [3];
  undefined1 local_19 [5];
  
  puVar1 = DAT_00014c90;
  local_1c[0] = 1;
  (*(code *)DAT_00014c90[2])(*DAT_00014c90,0x6b,1,local_1c);
  local_20[0] = 0;
  (*(code *)puVar1[2])(*puVar1,0x6c,1,local_20);
  local_19[0] = *DAT_00014c94;
  (*(code *)puVar1[2])(*puVar1,0x19,1,local_19);
  local_24[0] = ((byte *)*DAT_00014c98)[1] & 7 | (*(byte *)*DAT_00014c98 & 1) << 3;
  (*(code *)puVar1[2])(*puVar1,0x1d,1,local_24);
  *DAT_00014c9c = 1;
  return;
}


// ==== 00014ca0  FUN_00014ca0  size=6

void FUN_00014ca0(undefined1 param_1)

{
  *DAT_00014ca8 = param_1;
  return;
}


// ==== 00014cac  FUN_00014cac  size=44

void FUN_00014cac(void)

{
  undefined4 *puVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  
  puVar1 = DAT_00014cd8;
  local_14[0] = 0;
  (*(code *)DAT_00014cd8[2])(*DAT_00014cd8,0x38,1,local_14);
  local_18[0] = 0;
  (*(code *)puVar1[2])(*puVar1,0x69,1,local_18);
  return;
}


// ==== 00014d0c  FUN_00014d0c  size=24

undefined2 FUN_00014d0c(void)

{
  undefined4 in_r3;
  
  if (*DAT_00014d24 != 0) {
    return *(undefined2 *)(*DAT_00014d24 + 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00014d2c,0x2c8,DAT_00014d28,0,in_r3);
}


// ==== 00014d30  FUN_00014d30  size=24

undefined2 FUN_00014d30(void)

{
  undefined4 in_r3;
  
  if (*DAT_00014d48 != 0) {
    return *(undefined2 *)(*DAT_00014d48 + 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00014d50,0x2cd,DAT_00014d4c,0,in_r3);
}


// ==== 00014dfc  FUN_00014dfc  size=106

undefined4 FUN_00014dfc(int param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_28;
  ushort auStack_27 [4];
  ushort auStack_1f [5];
  
  FUN_0000cde8(*DAT_00014e68,DAT_00014e6c,&uStack_28,0xf);
  puVar2 = (ushort *)(param_1 + -2);
  puVar3 = (ushort *)(param_2 + -2);
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    uVar1 = auStack_27[iVar4 + 4];
    puVar2 = puVar2 + 1;
    *puVar2 = auStack_27[iVar4] >> 8 | auStack_27[iVar4] << 8;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1 >> 8 | uVar1 << 8;
    iVar4 = iVar5;
  } while (iVar5 != 3);
  *param_3 = auStack_27[3] >> 8 | auStack_27[3] << 8;
  return 0;
}


// ==== 00014e70  FUN_00014e70  size=46

void FUN_00014e70(void)

{
  undefined4 *puVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [8];
  
  puVar1 = DAT_00014ea4;
  local_14[0] = *(undefined1 *)(DAT_00014ea0 + 4);
  (*(code *)DAT_00014ea4[2])(*DAT_00014ea4,0x37,1,local_14);
  local_18[0] = 1;
  (*(code *)puVar1[2])(*puVar1,0x38,1,local_18);
  return;
}


// ==== 00014ea8  FUN_00014ea8  size=28

void FUN_00014ea8(void)

{
  undefined1 local_c [4];
  
  local_c[0] = 0;
  (*(code *)DAT_00014ec4[2])(*DAT_00014ec4,0x38,1,local_c);
  return;
}


// ==== 00014ee8  FUN_00014ee8  size=60

undefined4 FUN_00014ee8(byte param_1)

{
  undefined4 *puVar1;
  byte local_20 [4];
  byte local_1c [8];
  
  puVar1 = DAT_00014f24;
  local_20[0] = 0;
  (*(code *)DAT_00014f24[1])(*DAT_00014f24,0x6b,1,local_20);
  local_20[0] = local_20[0] & 0xbf | (param_1 & 1) << 6;
  local_1c[0] = local_20[0];
  (*(code *)puVar1[2])(*puVar1,0x6b,1,local_1c);
  return 0;
}


// ==== 00014f28  FUN_00014f28  size=64

void FUN_00014f28(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_14 [4];
  
  puVar1 = DAT_00014f68;
  local_14[0] = 0;
  (*(code *)DAT_00014f68[2])(*DAT_00014f68,0x38,1,local_14);
  FUN_00014884();
  FUN_00014ee8(1);
  puVar6 = DAT_00014f7c;
  puVar5 = DAT_00014f78;
  puVar4 = DAT_00014f74;
  puVar3 = DAT_00014f70;
  puVar2 = DAT_00014f6c;
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  *puVar2 = 0;
  *puVar3 = 0;
  *puVar4 = 0;
  *puVar5 = 0;
  *puVar6 = 0;
  return;
}


// ==== 00014fb0  FUN_00014fb0  size=90

bool FUN_00014fb0(uint param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*DAT_0001500c != '\0') {
    uVar4 = (uint)*param_2;
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      pbVar2 = param_2 + 1;
      do {
        uVar3 = uVar4 | uVar3 << 8;
        uVar4 = (uint)*pbVar2;
        pbVar2 = pbVar2 + 1;
      } while (uVar4 != 0);
    }
    iVar5 = 0;
    do {
      iVar1 = iVar5 * 8;
      iVar6 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      if (*(uint *)(DAT_00015010 + iVar1) == uVar3) {
        return *(byte *)(DAT_00015010 + iVar6 + 4) <= param_1;
      }
    } while (iVar5 != 0x10);
  }
  return *DAT_00015014 <= param_1;
}


// ==== 00015018  FUN_00015018  size=32

undefined4 FUN_00015018(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_0001503c;
  *DAT_00015038 = param_1;
  uVar2 = DAT_00015040;
  *puVar1 = 0;
  FUN_0001889a(uVar2,0,0x80);
  *DAT_00015044 = 1;
  return 0;
}


// ==== 00015048  FUN_00015048  size=8

void FUN_00015048(void)

{
  *DAT_00015050 = 0;
  return;
}


// ==== 00015054  FUN_00015054  size=8

void FUN_00015054(void)

{
  *DAT_0001505c = 1;
  return;
}


// ==== 00015060  FUN_00015060  size=8

void FUN_00015060(void)

{
  *DAT_00015068 = 0;
  return;
}


// ==== 0001506c  FUN_0001506c  size=380

void FUN_0001506c(uint param_1,char *param_2,int param_3,undefined4 param_4,char param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  undefined1 local_f4 [4];
  char *local_f0;
  int iStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined2 local_e0;
  undefined4 local_d8 [45];
  undefined2 local_22;
  
  piVar1 = DAT_000151e8;
  if ((((*DAT_000151e8 != 0) && (*DAT_000151ec != '\0')) && (param_1 != 0xff)) &&
     (iVar2 = FUN_00014fb0(), iVar2 != 0)) {
    FUN_0001889a(&local_e0,0,0xc0);
    if (param_5 == '\0') {
      iVar5 = 0xc0;
      puVar3 = &local_e0;
      iVar2 = 0;
    }
    else {
      if (((code *)*DAT_000151f0 == (code *)0x0) || (*DAT_000151f4 == '\0')) {
        local_e0 = 0x5b;
        if (4 < param_1) goto LAB_000151d4;
        FUN_0001923a((int)&local_e0 + 1,DAT_00015200 + param_1 * 8);
        puVar3 = &local_e0;
        iVar2 = 8;
        puVar7 = local_d8;
      }
      else {
        uVar4 = (*(code *)*DAT_000151f0)();
        iVar5 = FUN_000191cc(&local_e0,DAT_000151f8,uVar4);
        puVar3 = (undefined2 *)((int)&local_e0 + iVar5);
        *(undefined2 *)((int)&local_e0 + iVar5) = *DAT_000151fc;
        if (4 < param_1) {
LAB_000151d4:
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_00015218,0x4e,DAT_00015214);
        }
        FUN_0001923a((int)&local_e0 + iVar5 + 1,DAT_00015200 + param_1 * 8);
        iVar2 = iVar5 + 8;
        puVar7 = (undefined4 *)((int)local_d8 + iVar5);
      }
      *puVar7 = *DAT_00015204;
      pcVar6 = param_2;
      pcVar9 = (char *)((int)puVar3 + 0xb);
      do {
        cVar10 = *pcVar6;
        if (cVar10 == '\0') {
          cVar10 = ' ';
        }
        else {
          pcVar6 = pcVar6 + 1;
        }
        pcVar8 = pcVar9 + 1;
        *pcVar9 = cVar10;
        pcVar9 = pcVar8;
      } while (pcVar8 != (char *)((int)puVar3 + 0xf));
      *(undefined4 *)((int)puVar3 + 0xf) = *DAT_00015208;
      iVar2 = iVar2 + 10;
      if (param_3 != 0) {
        iVar5 = FUN_000192c0(param_3,0x2f);
        if ((iVar5 != 0) || (iVar5 = FUN_000192c0(param_3,0x5c), iVar11 = param_3, iVar5 != 0)) {
          iVar11 = iVar5 + 1;
        }
        iVar5 = FUN_00019164(puVar3 + 9,0xc0 - iVar2,DAT_0001520c,iVar11,param_4);
        if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011a58(DAT_00015218,0xb2,DAT_00015214);
        }
        iVar2 = iVar2 + iVar5;
      }
      puVar3 = (undefined2 *)((int)&local_e0 + iVar2);
      iVar5 = 0xc0 - iVar2;
    }
    iVar5 = FUN_00019740(puVar3,iVar5,param_6,&stack0x00000008);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00011a58(DAT_00015218,0xe5,DAT_00015214);
    }
    if (iVar2 + iVar5 < 0xbf) {
      *(undefined2 *)((int)&local_e0 + iVar2 + iVar5) = *DAT_00015210;
    }
    else {
      local_22 = 10;
    }
    local_e4 = param_6;
    local_f4[0] = (undefined1)param_1;
    local_f0 = param_2;
    iStack_ec = param_3;
    local_e8 = param_4;
    (*(code *)*piVar1)(&local_e0,local_f4);
  }
  return;
}


// ==== 0001521c  FUN_0001521c  size=10

void FUN_0001521c(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_0001522c;
  *DAT_00015228 = param_1;
  *puVar1 = param_2;
  return;
}


// ==== 00015230  FUN_00015230  size=22

void FUN_00015230(void)

{
  if ((code *)*DAT_00015248 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*DAT_00015248)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00015250,0x17a,DAT_0001524c);
}


// ==== 00015254  FUN_00015254  size=8

undefined4 FUN_00015254(undefined4 param_1)

{
  *DAT_0001525c = param_1;
  return 0;
}


// ==== 00015260  FUN_00015260  size=12

int FUN_00015260(void)

{
  int iVar1;
  
  iVar1 = *DAT_0001526c;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00015270  FUN_00015270  size=8

void FUN_00015270(void)

{
  *DAT_00015278 = 0;
  return;
}


// ==== 000152fc  FUN_000152fc  size=122

/* WARNING: Removing unreachable block (ram,0x0001528c) */
/* WARNING: Removing unreachable block (ram,0x00015292) */

void FUN_000152fc(undefined1 param_1,undefined4 param_2,int param_3)

{
  undefined1 local_118;
  undefined1 auStack_117 [255];
  
  if (param_3 + 1U != 0x100) {
    FUN_0001889a(&local_118,0,0xff);
    local_118 = param_1;
    FUN_00018884(auStack_117,param_2,param_3);
    if ((code *)*DAT_000152f0 != (code *)0x0) {
      (*(code *)*DAT_000152f0)(&local_118,param_3 + 1U & 0xff);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_000152f8,0x30,DAT_000152f4);
}


// ==== 00015304  FUN_00015304  size=92

int FUN_00015304(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    param_1 = *param_2;
  }
  iVar1 = FUN_000192e8(param_1,DAT_00015360);
  iVar3 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    iVar3 = 0;
  }
  else {
    if (*(char *)(param_1 + iVar1) == '\"') {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0001924a(iVar3,DAT_00015364);
      iVar2 = iVar3 + iVar1;
      if (*(char *)(iVar3 + iVar1) == '\"') {
        *(undefined1 *)(iVar3 + iVar1) = 0;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar1 = FUN_0001924a(iVar3,DAT_00015360);
      iVar2 = iVar3 + iVar1;
      if (*(char *)(iVar3 + iVar1) != '\0') {
        iVar2 = iVar2 + 1;
        *(undefined1 *)(iVar3 + iVar1) = 0;
      }
    }
    *param_2 = iVar2;
  }
  return iVar3;
}


// ==== 00015368  FUN_00015368  size=104

int FUN_00015368(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar1 = 0;
  iVar3 = 0;
  do {
    uVar4 = 1 << (uint)*(byte *)(param_1 + 8);
    iVar2 = param_3;
    if (*(byte *)(param_1 + 8) < 7) {
      if ((uVar4 & 0x48) == 0) {
        if (((uVar4 & 0x27) != 0) && (iVar2 = param_3 + -1, param_3 < 1)) goto LAB_000153c4;
        goto LAB_00015384;
      }
      if (param_3 < 1) {
LAB_000153c4:
        *param_4 = param_1;
        return iVar1;
      }
      iVar1 = iVar1 + 2;
      param_3 = param_3 + -1;
    }
    else {
LAB_00015384:
      iVar1 = iVar1 + 1;
      param_3 = iVar2;
    }
    param_1 = param_1 + 0xc;
    iVar3 = iVar3 + 1;
    if (iVar3 == param_2) {
      return -1;
    }
  } while( true );
}


// ==== 000153ec  FUN_000153ec  size=68

undefined4 * FUN_000153ec(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)*DAT_00015430;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)0x0;
  do {
    puVar3 = (undefined4 *)*puVar2;
    puVar5 = puVar4;
    if ((puVar3 != (undefined4 *)0x0) &&
       (((param_1 == (undefined4 *)0x0 || (iVar1 = FUN_00019226(*puVar3,*param_1), 0 < iVar1)) &&
        (puVar5 = puVar3, puVar4 != (undefined4 *)0x0)))) {
      iVar1 = FUN_00019226(*puVar3,*puVar4);
      puVar5 = (undefined4 *)((uint)puVar4 & ~(iVar1 >> 0x20));
      if (iVar1 < 0) {
        puVar5 = puVar3;
      }
    }
    puVar2 = (undefined4 *)puVar2[1];
    puVar4 = puVar5;
  } while (puVar2 != (undefined4 *)0x0);
  return puVar5;
}


// ==== 00015478  FUN_00015478  size=8

void FUN_00015478(void)

{
  *DAT_00015480 = 0;
  return;
}


// ==== 00015484  FUN_00015484  size=58

int FUN_00015484(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = DAT_000154c4;
  if (*DAT_000154c0 == '\0') {
    return -1;
  }
  if (*(code **)(DAT_000154c4 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(DAT_000154c4 + 8))();
    return iVar2;
  }
  pcVar4 = param_1 + 1;
  if (*param_1 == '\0') {
    iVar3 = 0;
  }
  else {
    do {
      (**(code **)(iVar2 + 4))();
      iVar3 = (int)pcVar4 - (int)param_1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return iVar3;
}


// ==== 000154c8  FUN_000154c8  size=42

int FUN_000154c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*DAT_000154f4 == '\0') {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00019740(DAT_000154f8,500,param_1,param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_00015484(DAT_000154f8);
      return iVar1;
    }
  }
  return iVar1;
}


// ==== 000154fc  FUN_000154fc  size=28

void FUN_000154fc(undefined4 param_1)

{
  FUN_000154c8(param_1);
  return;
}


// ==== 00015518  FUN_00015518  size=58

void FUN_00015518(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  
  uVar1 = DAT_00015558;
  FUN_000154fc(DAT_00015554);
  puVar2 = (undefined4 *)0x0;
  do {
    puVar2 = (undefined4 *)FUN_000153ec(puVar2);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while (*(char *)(puVar2 + 5) == '\0') {
      FUN_000154fc(uVar1,*puVar2,puVar2[2],0,in_r3);
      FUN_0000af78(2);
      puVar2 = (undefined4 *)FUN_000153ec(puVar2);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
  } while( true );
}


// ==== 0001555c  FUN_0001555c  size=118

void FUN_0001555c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  FUN_000154fc(DAT_000155d4,*param_1);
  uVar2 = DAT_000155dc;
  uVar1 = DAT_000155d8;
  uVar3 = param_1[4];
  if (uVar3 != 0) {
    iVar6 = 0;
    uVar7 = 0;
LAB_0001558e:
    do {
      puVar5 = (undefined4 *)(param_1[3] + iVar6);
      uVar4 = 1 << (uint)*(byte *)(puVar5 + 2);
      if (*(byte *)(puVar5 + 2) < 7) {
        if ((uVar4 & 0x6f) != 0) {
          FUN_000154fc(uVar1,*puVar5);
          uVar3 = param_1[4];
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0xc;
          if (uVar3 <= uVar7) break;
          goto LAB_0001558e;
        }
        if ((int)(uVar4 << 0x1b) < 0) {
          FUN_000154fc(uVar2,*puVar5);
          uVar3 = param_1[4];
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar7 < uVar3);
  }
  FUN_000154fc(DAT_000155e0);
  return;
}


// ==== 000155e4  FUN_000155e4  size=1070

undefined4 FUN_000155e4(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  char *pcVar18;
  byte *pbVar19;
  int local_68;
  undefined4 local_5c;
  undefined4 *local_58;
  char *local_54;
  uint auStack_50 [11];
  
  local_5c = 0;
  iVar4 = FUN_00015304(param_1,&local_5c);
  if (iVar4 == 0) {
    return 0x100;
  }
  puVar12 = (undefined4 *)*DAT_000158e8;
  while( true ) {
    if (puVar12 == (undefined4 *)0x0) {
      FUN_000154fc(DAT_000158ec,iVar4);
      return 0xfc;
    }
    puVar16 = (undefined4 *)*puVar12;
    if ((puVar16 != (undefined4 *)0x0) && (iVar5 = FUN_00019226(iVar4,*puVar16), iVar5 == 0)) break;
    puVar12 = (undefined4 *)puVar12[1];
  }
  FUN_0001889a(auStack_50,0,0x28);
  local_68 = 0;
switchD_000156be_default:
  pcVar6 = (char *)FUN_00015304(0,&local_5c);
  do {
    if (pcVar6 == (char *)0x0) {
      iVar4 = puVar16[3];
      iVar5 = puVar16[4];
      if (iVar5 == 0) {
        uVar9 = (*(code *)puVar16[1])();
        return uVar9;
      }
      iVar17 = 0;
      iVar7 = iVar4;
      do {
        pbVar19 = (byte *)(iVar7 + 8);
        iVar7 = iVar7 + 0xc;
        if (*pbVar19 < 4) {
          iVar17 = iVar17 + 1;
        }
      } while (iVar7 != iVar4 + iVar5 * 0xc);
      if (iVar17 <= local_68) {
        uVar9 = (*(code *)puVar16[1])(auStack_50);
        return uVar9;
      }
      local_54 = (char *)0x0;
      FUN_00015368(iVar4,iVar5,local_68,&local_54);
      FUN_000154fc(DAT_000158f4,*(undefined4 *)local_54);
      FUN_0001555c(puVar16);
      return 0xfd;
    }
    iVar4 = FUN_00019226(pcVar6,DAT_000158f0);
    if (iVar4 == 0) {
      FUN_0001555c(puVar16);
      if (puVar16[4] == 0) {
        FUN_000154fc(DAT_00015a40,puVar16[2]);
        iVar5 = -1;
      }
      else {
        puVar12 = (undefined4 *)puVar16[3];
        puVar13 = puVar12 + puVar16[4] * 3;
        iVar4 = 0;
        bVar3 = false;
        do {
          uVar10 = 1 << (uint)*(byte *)(puVar12 + 2);
          if (*(byte *)(puVar12 + 2) < 7) {
            if ((uVar10 & 0x6f) == 0) {
              if ((int)(uVar10 << 0x1b) < 0) {
                iVar5 = FUN_0001926e(*puVar12);
                if (iVar4 < iVar5 + 1) {
                  iVar4 = iVar5 + 1;
                }
              }
            }
            else {
              iVar5 = FUN_0001926e(*puVar12);
              if (iVar4 < iVar5) {
                iVar4 = iVar5;
              }
              bVar3 = true;
            }
          }
          puVar12 = puVar12 + 3;
        } while (puVar13 != puVar12);
        FUN_000154fc(DAT_00015a40,puVar16[2]);
        iVar5 = iVar4 + -1;
        if (bVar3) {
          FUN_000154fc(DAT_00015a54);
          uVar9 = DAT_00015a5c;
          uVar10 = puVar16[4];
          if (uVar10 != 0) {
            iVar17 = 0;
            uVar15 = 0;
            do {
              puVar12 = (undefined4 *)(puVar16[3] + iVar17);
              uVar15 = uVar15 + 1;
              iVar17 = iVar17 + 0xc;
              if ((*(byte *)(puVar12 + 2) < 7) && ((1 << (uint)*(byte *)(puVar12 + 2) & 0x6fU) != 0)
                 ) {
                FUN_000154fc(uVar9,iVar4,*puVar12,puVar12[1]);
                uVar10 = puVar16[4];
              }
            } while (uVar15 < uVar10);
          }
        }
      }
      FUN_000154fc(DAT_00015a44);
      FUN_000154fc(DAT_00015a50,iVar5,DAT_00015a4c,DAT_00015a48);
      uVar9 = DAT_00015a50;
      uVar10 = puVar16[4];
      if (uVar10 != 0) {
        iVar4 = 0;
        uVar15 = 0;
        do {
          iVar17 = puVar16[3] + iVar4;
          uVar15 = uVar15 + 1;
          if (*(char *)(iVar17 + 8) == '\x04') {
            FUN_000154fc(uVar9,iVar5,*(undefined4 *)(puVar16[3] + iVar4),*(undefined4 *)(iVar17 + 4)
                        );
            uVar10 = puVar16[4];
          }
          iVar4 = iVar4 + 0xc;
        } while (uVar15 < uVar10);
        return 0;
      }
      return 0;
    }
    puVar12 = (undefined4 *)puVar16[3];
    iVar4 = puVar16[4];
    if ((*pcVar6 == '-') && (iVar4 != 0)) {
      iVar5 = 0;
      iVar17 = 0;
      puVar13 = puVar12;
LAB_00015698:
      do {
        cVar1 = *(char *)(puVar13 + 2);
        if (cVar1 == '\x04') {
          iVar7 = FUN_00019226(*puVar13,pcVar6 + 1);
          if (iVar7 == 0) goto LAB_000156ac;
        }
        else if ((cVar1 == '\x06') || (cVar1 == '\x03')) {
          iVar17 = iVar17 + 1;
          iVar5 = iVar5 + 2;
          puVar13 = puVar13 + 3;
          if (iVar4 == iVar17) break;
          goto LAB_00015698;
        }
        iVar17 = iVar17 + 1;
        iVar5 = iVar5 + 1;
        puVar13 = puVar13 + 3;
      } while (iVar4 != iVar17);
    }
    iVar5 = FUN_00015368(puVar12,iVar4,local_68,&local_58);
    local_68 = local_68 + 1;
    puVar13 = local_58;
    if (iVar5 == -1) {
      FUN_000154fc(DAT_000158fc,pcVar6);
      FUN_0001555c(puVar16);
      return 0xfd;
    }
LAB_000156ac:
    local_58 = puVar13;
    if (9 < iVar5) goto LAB_000158d8;
    local_54 = (char *)0x0;
    switch(*(undefined1 *)(local_58 + 2)) {
    case 0:
      goto switchD_000156be_caseD_0;
    case 1:
      uVar10 = FUN_00019524(pcVar6,&local_54,0);
      auStack_50[iVar5] = uVar10;
      if (*local_54 != '\0') goto LAB_000157e8;
      if (uVar10 != 0xffffffff) goto switchD_000156be_default;
      piVar8 = (int *)FUN_00018768();
      iVar4 = *piVar8;
      goto joined_r0x000157e4;
    case 2:
    case 5:
      auStack_50[iVar5] = (uint)pcVar6;
      goto switchD_000156be_default;
    case 3:
    case 6:
      uVar10 = FUN_0001926e(pcVar6);
      if ((uVar10 & 1) != 0) {
        FUN_000154fc(DAT_00015904);
        goto LAB_00015886;
      }
      if ((int)uVar10 >> 1 == 0) goto LAB_000158a2;
      pbVar19 = (byte *)(pcVar6 + -1);
      iVar4 = 0;
      pcVar18 = pcVar6;
      goto LAB_00015794;
    case 4:
      if (auStack_50[iVar5] != 0) {
        FUN_000154fc(DAT_00015a58,pcVar6);
        goto LAB_00015886;
      }
      auStack_50[iVar5] = 1;
      pcVar6 = (char *)FUN_00015304(0,&local_5c);
      break;
    default:
      goto switchD_000156be_default;
    }
  } while( true );
  while( true ) {
    iVar4 = iVar4 + 1;
    pbVar19 = pbVar19 + 1;
    *pbVar19 = bVar11 | (byte)(uVar15 << 4);
    pcVar18 = pcVar18 + 2;
    if ((int)uVar10 >> 1 == iVar4) break;
LAB_00015794:
    uVar14 = (uint)(byte)pcVar6[iVar4 * 2];
    uVar15 = uVar14 - 0x30;
    if (9 < (uVar15 & 0xff)) {
      if (uVar14 - 0x41 < 6) {
        uVar15 = uVar14 - 0x37;
      }
      else if (uVar14 - 0x61 < 6) {
        uVar15 = uVar14 - 0x57;
      }
      else {
        uVar15 = 0xffffffff;
      }
    }
    bVar2 = pcVar18[1];
    uVar14 = (uint)bVar2;
    bVar11 = (byte)(uVar14 - 0x30);
    if (9 < (uVar14 - 0x30 & 0xff)) {
      if (uVar14 - 0x41 < 6) {
        bVar11 = bVar2 - 0x37;
      }
      else {
        if (5 < uVar14 - 0x61) goto LAB_00015880;
        bVar11 = bVar2 + 0xa9;
      }
    }
    if (uVar15 == 0xffffffff) {
LAB_00015880:
      FUN_000154fc(DAT_00015900);
LAB_00015886:
      FUN_0001555c(puVar16);
      return 0xfd;
    }
  }
LAB_000158a2:
  auStack_50[iVar5] = uVar10 >> 1;
  if (iVar5 == 9) {
LAB_000158d8:
    FUN_000154fc(DAT_00015908);
    return 0xfe;
  }
  auStack_50[iVar5 + 1] = (uint)pcVar6;
  goto switchD_000156be_default;
switchD_000156be_caseD_0:
  uVar10 = FUN_00019404(pcVar6,&local_54,0);
  auStack_50[iVar5] = uVar10;
  if (*local_54 != '\0') goto LAB_000157e8;
  if (uVar10 + 0x80000001 < 2) {
    piVar8 = (int *)FUN_00018768();
    iVar4 = *piVar8;
joined_r0x000157e4:
    if (iVar4 == 0x22) {
LAB_000157e8:
      FUN_000154fc(DAT_000158f8,pcVar6);
      FUN_0001555c(puVar16);
      return 0xfd;
    }
  }
  goto switchD_000156be_default;
}


// ==== 00015a60  FUN_00015a60  size=116

void FUN_00015a60(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = DAT_00015ae4;
  iVar4 = DAT_00015ae0;
  piVar3 = DAT_00015adc;
  puVar2 = DAT_00015ad8;
  if (*DAT_00015ad4 == '\0') {
    return;
  }
LAB_00015a72:
  do {
    iVar6 = (*(code *)*puVar2)();
    iVar1 = DAT_00015ae0;
    while( true ) {
      if (iVar6 == -1) {
        DAT_00015ae0 = iVar1;
        return;
      }
      DAT_00015ae0 = iVar1;
      if (iVar6 == 3) {
        *piVar3 = 0;
        goto LAB_00015a72;
      }
      iVar7 = *piVar3;
      if (iVar6 == 0x7f) {
        if (0 < iVar7) {
          *piVar3 = iVar7 + -1;
        }
        goto LAB_00015a72;
      }
      if ((iVar6 == 10) || (iVar6 == 0xd)) {
        *(undefined1 *)(iVar4 + iVar7) = 0;
        FUN_000155e4(iVar1);
        *piVar3 = 0;
        goto LAB_00015a72;
      }
      if (iVar7 == 100) break;
      *(char *)(iVar4 + iVar7) = (char)iVar6;
      *piVar3 = iVar7 + 1;
      iVar6 = (*(code *)*puVar2)();
      iVar1 = DAT_00015ae0;
    }
    *piVar3 = 0;
    FUN_000154fc(uVar5);
  } while( true );
}


// ==== 00015ae8  FUN_00015ae8  size=18

undefined4 FUN_00015ae8(void)

{
  undefined4 uVar1;
  
  if (*DAT_00015afc != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00015af2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)*DAT_00015b00)();
    return uVar1;
  }
  return 0xffffffff;
}


// ==== 00015b04  FUN_00015b04  size=114

undefined4 FUN_00015b04(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  
  iVar4 = DAT_00015b90;
  iVar3 = DAT_00015b8c;
  uVar1 = *(ushort *)(DAT_00015b78 + 8);
  puVar5 = (ushort *)(param_1 + -2);
  puVar7 = (ushort *)(param_2 + -2);
  iVar8 = 0;
  while( true ) {
    puVar5 = puVar5 + 1;
    uVar9 = (uint)*puVar5;
    uVar6 = DAT_00015b80;
    if ((uVar9 < uVar1) || (0x36b3 < uVar9)) break;
    puVar7 = puVar7 + 1;
    uVar2 = *puVar7;
    uVar9 = (uint)uVar2;
    uVar6 = DAT_00015b88;
    if (0xef < uVar9 - 0x10) break;
    *(ushort *)(iVar3 + iVar8 * 2) = *puVar5;
    *(ushort *)(iVar4 + iVar8 * 2) = uVar2;
    iVar8 = iVar8 + 1;
    if (iVar8 == 4) {
      *DAT_00015b7c = 1;
      return 0;
    }
  }
  FUN_0001506c(4,DAT_00015b84,0,0,1,uVar6,iVar8,uVar9);
  return 0xffffffff;
}


// ==== 00015ba4  FUN_00015ba4  size=150

undefined4 FUN_00015ba4(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  bool bVar10;
  
  puVar4 = DAT_00015c50;
  uVar3 = DAT_00015c48;
  iVar2 = DAT_00015c3c;
  iVar7 = 0;
  puVar8 = (ushort *)(param_1 + -2);
  uVar9 = 0;
  do {
    puVar8 = puVar8 + 1;
    uVar1 = *puVar8;
    if ((uVar1 < 0x13) || (*(ushort *)(iVar2 + 0xe) < uVar1)) {
      uVar5 = FUN_00015230();
      uVar6 = -(uint)(uVar5 < *puVar4);
      bVar10 = uVar6 == puVar4[1];
      if (uVar6 == puVar4[1]) {
        bVar10 = uVar5 - *puVar4 <= uVar3;
      }
      if (!bVar10) {
        FUN_0001506c(4,DAT_00015c4c,0,0,1,DAT_00015c44,DAT_00015c48,*puVar8,
                     *(undefined2 *)(iVar2 + 0xe));
        uVar6 = FUN_00015230();
        *puVar4 = uVar6;
        puVar4[1] = 0;
      }
    }
    else {
      *(ushort *)(*DAT_00015c40 + iVar7 + 6) = uVar1;
      if (uVar9 < *puVar8) {
        uVar9 = (uint)*puVar8;
      }
    }
    iVar7 = iVar7 + 0x10;
  } while (iVar7 != 0x40);
  *(uint *)(iVar2 + 0x1c) = -0xa9 - (uVar9 >> 1);
  return 0;
}


// ==== 00015c54  FUN_00015c54  size=68

void FUN_00015c54(void)

{
  undefined4 *puVar1;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18;
  uint local_14;
  
  puVar1 = DAT_00015c98;
  local_2c = *DAT_00015c98;
  local_24 = (*(ushort *)((int)DAT_00015c98 + 0xe) >> 1) + 0x29d;
  local_30[0] = 1;
  local_28 = 1;
  FUN_000063c4(DAT_00015c9c,local_30);
  local_1c = *puVar1;
  local_14 = (uint)*DAT_00015ca0;
  local_20[0] = 1;
  local_18 = 1;
  FUN_000063c4(DAT_00015ca4,local_20);
  return;
}


// ==== 00015cd8  FUN_00015cd8  size=266

void FUN_00015cd8(char *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  undefined1 local_44 [2];
  undefined2 local_42 [4];
  undefined1 local_3a [4];
  undefined1 local_36 [4];
  char local_32;
  undefined2 local_30 [4];
  undefined1 local_28 [4];
  undefined1 local_24 [8];
  
  puVar8 = DAT_00015e0c;
  pcVar3 = DAT_00015dec;
  puVar2 = DAT_00015de8;
  if (*DAT_00015de4 != '\x01') {
    FUN_0001506c(1,DAT_00015e00,0,0,1,DAT_00015dfc);
    return;
  }
  bVar12 = DAT_00015de8[1] <= param_4;
  if (param_4 == DAT_00015de8[1]) {
    bVar12 = *DAT_00015de8 <= param_3;
  }
  if (bVar12) {
    cVar1 = *param_1;
    *DAT_00015de4 = '\0';
    *puVar2 = param_3;
    puVar2[1] = param_4;
    *puVar8 = 0;
    *pcVar3 = cVar1;
    FUN_0001889a(local_44,0,0x24);
    iVar7 = DAT_00015e18;
    iVar6 = DAT_00015e14;
    iVar5 = DAT_00015e10;
    pcVar4 = DAT_00015df4;
    iVar11 = *DAT_00015df0;
    local_44[0] = cVar1 == '\0';
    iVar9 = 0;
    puVar8 = local_44;
    puVar10 = local_3a;
    local_32 = cVar1;
    do {
      if (cVar1 == '\x01') {
        if (*pcVar4 != '\0') {
          *(undefined2 *)(iVar11 + 8) = *(undefined2 *)(iVar5 + iVar9 * 2);
          *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + iVar9 * 2);
          *(undefined1 *)(iVar11 + 0xb) = *(undefined1 *)(iVar9 + iVar7);
        }
        *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(iVar11 + 6);
        *puVar10 = (char)*(undefined2 *)(iVar11 + 2);
        puVar10[4] = *(undefined1 *)(iVar11 + 10);
        *(undefined2 *)(puVar8 + 0x14) = *(undefined2 *)(iVar11 + 8);
        puVar10[0x12] = (char)*(undefined2 *)(iVar11 + 4);
        puVar10[0x16] = *(undefined1 *)(iVar11 + 0xb);
      }
      else {
        *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(iVar11 + 8);
        *puVar10 = (char)*(undefined2 *)(iVar11 + 4);
        puVar10[4] = *(undefined1 *)(iVar11 + 0xb);
        *(undefined2 *)(puVar8 + 0x14) = *(undefined2 *)(iVar11 + 6);
        puVar10[0x12] = (char)*(undefined2 *)(iVar11 + 2);
        puVar10[0x16] = *(undefined1 *)(iVar11 + 10);
      }
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x10;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 1;
    } while (iVar9 != 4);
    if ((*pcVar4 != '\0') && (*pcVar3 == '\x01')) {
      *pcVar4 = '\0';
    }
    if (*(code **)(DAT_00015df8 + 0x20) != (code *)0x0) {
      (**(code **)(DAT_00015df8 + 0x20))(local_44);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00015e08,0x4a5,DAT_00015e04);
}


// ==== 00015e1c  FUN_00015e1c  size=188

uint FUN_00015e1c(int param_1,undefined2 *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  
  uVar2 = DAT_00015ee4;
  piVar1 = DAT_00015ed8;
  if (param_1 == 4) {
    iVar4 = 0;
    iVar9 = 4;
  }
  else {
    iVar9 = param_1 + 1;
    iVar4 = param_1;
  }
  iVar8 = iVar4 << 4;
  bVar10 = false;
  do {
    while (uVar11 = (uint)*(byte *)(*piVar1 + iVar8 + 1), 1 < uVar11 - 2) {
      iVar5 = iVar4 + 1;
      FUN_0001506c(2,uVar2,0,0,1,DAT_00015edc,iVar4,uVar11);
      iVar8 = iVar8 + 0x10;
      iVar4 = iVar5;
      if (iVar9 <= iVar5) goto LAB_00015e8a;
    }
    iVar4 = iVar4 + 1;
    bVar10 = true;
    iVar8 = iVar8 + 0x10;
  } while (iVar4 < iVar9);
LAB_00015e8a:
  if (bVar10) {
    uVar11 = 0;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 2;
      uVar3 = FUN_00016e3c(*(undefined1 *)(*piVar1 + param_1 * 0x10),*puVar6,
                           *(undefined1 *)(puVar6 + 1),0);
      uVar11 = uVar11 | uVar3;
      puVar6 = puVar7;
    } while (param_2 + param_3 * 2 != puVar7);
  }
  else {
    FUN_0001506c(4,DAT_00015ee4,0,0,1,DAT_00015ee0);
    uVar11 = 0xffffffff;
  }
  return uVar11;
}


// ==== 00015ee8  FUN_00015ee8  size=18

void FUN_00015ee8(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_00006164(DAT_00015efc);
  FUN_00006424(DAT_00015f00,extraout_r1,extraout_r2,in_r3);
  return;
}


// ==== 00015f04  FUN_00015f04  size=18

void FUN_00015f04(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_00006450(DAT_00015f18);
  FUN_00006194(DAT_00015f1c,extraout_r1,extraout_r2,in_r3);
  return;
}


// ==== 00015f20  FUN_00015f20  size=316

byte FUN_00015f20(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short local_22;
  
  iVar8 = DAT_00016064;
  pbVar1 = DAT_00016060;
  if (*DAT_0001605c != '\0') {
    if (*DAT_00016060 != 0xff) {
      uVar9 = 0;
      do {
        uVar6 = uVar9 & 0xff;
        uVar9 = uVar9 + 1;
        (**(code **)(iVar8 + 0x14))(uVar6);
      } while (uVar9 != 4);
      FUN_0000af78(3);
    }
    uVar4 = DAT_00016070;
    piVar2 = DAT_00016068;
    uVar9 = 0;
    do {
      (**(code **)(iVar8 + 0x10))(uVar9 & 0xff);
      FUN_0000af78(3);
      iVar7 = FUN_00016e3c(0x70,0x303b,2,0);
      if (iVar7 != 0) {
        FUN_0001506c(4,DAT_0001606c,0,0,1,uVar4,uVar9);
      }
      iVar7 = FUN_00016e3c(0x70,0x109,0x40,0);
      if (iVar7 != 0) {
        FUN_0001506c(4,DAT_0001606c,0,0,1,uVar4,uVar9);
      }
      iVar7 = FUN_00016e3c(0x70,0x302b,(uint)*(byte *)(*piVar2 + uVar9 * 0x10) << 1,0);
      if (iVar7 != 0) {
        FUN_0001506c(4,DAT_0001606c,0,0,1,uVar4,uVar9);
      }
      uVar5 = DAT_00016074;
      uVar3 = DAT_0001606c;
      uVar9 = uVar9 + 1;
    } while (uVar9 != 4);
    *pbVar1 = 0;
    uVar9 = 0;
    do {
      local_22 = 0;
      iVar8 = FUN_00016e80(*(undefined1 *)(*piVar2 + uVar9 * 0x10),0x300a,&local_22,1);
      if (iVar8 != 0) {
        FUN_0001506c(4,uVar3,0,0,1,uVar5,uVar9);
      }
      iVar8 = uVar9 * 0x10 + *piVar2;
      if (local_22 == 0x7750) {
        *pbVar1 = (byte)(1 << (uVar9 & 0xff)) | *pbVar1;
        *(undefined1 *)(iVar8 + 1) = 2;
      }
      else {
        *(undefined1 *)(iVar8 + 1) = 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 4);
    return *pbVar1;
  }
  return 0xff;
}


// ==== 00016078  FUN_00016078  size=38

void FUN_00016078(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  
  iVar2 = DAT_000160a4;
  piVar1 = DAT_000160a0;
  uVar5 = 0;
  do {
    pcVar4 = *(code **)(iVar2 + 0x14);
    uVar3 = uVar5 & 0xff;
    *(undefined1 *)(*piVar1 + uVar5 * 0x10 + 1) = 0;
    uVar5 = uVar5 + 1;
    (*pcVar4)(uVar3);
  } while (uVar5 != 4);
  *DAT_000160a8 = 0xff;
  return;
}


// ==== 000160ac  FUN_000160ac  size=70

int FUN_000160ac(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_000160f8;
  param_1 = param_1 * 0x10;
  iVar3 = *DAT_000160f8 + param_1;
  uVar1 = *(undefined1 *)(iVar3 + 1);
  switch(uVar1) {
  case 1:
    *(undefined1 *)(iVar3 + 1) = uVar1;
    return 3;
  case 2:
    *(undefined1 *)(iVar3 + 1) = uVar1;
    return 4;
  case 3:
  case 4:
    break;
  default:
    *(undefined1 *)(iVar3 + 1) = uVar1;
    return 2;
  }
  iVar3 = FUN_00016e3c(*(undefined1 *)(*DAT_000160f8 + param_1),0x100,0);
  *(undefined1 *)(*piVar2 + param_1 + 1) = 2;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
}


// ==== 000160fc  FUN_000160fc  size=60

void FUN_000160fc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_00016140;
  iVar1 = DAT_0001613c;
  uVar3 = DAT_00016144;
  if ((param_2 != 8) && (uVar3 = DAT_00016138, param_2 != 10)) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0001614c,0x24d,DAT_00016148);
  }
  *(short *)(DAT_0001613c + 0x22) = ((short)param_2 + (short)(param_2 << 2)) * 0x10;
  *(char *)(iVar1 + 0x20) = (char)param_2;
  *puVar2 = (char)param_2;
  FUN_00015e1c(param_1,uVar3,5,param_4);
  return;
}


// ==== 00016150  FUN_00016150  size=68

void FUN_00016150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00015e1c(param_1,DAT_00016194,0x8c,param_4,param_4);
  iVar2 = FUN_000160fc(param_1,*DAT_00016198);
  if (iVar2 == 0 && iVar1 == 0) {
    iVar1 = *DAT_0001619c;
    if (param_1 == 4) {
      iVar2 = iVar1 + 0x40;
      do {
        if (*(char *)(iVar1 + 1) == '\x02') {
          *(undefined1 *)(iVar1 + 1) = 3;
        }
        iVar1 = iVar1 + 0x10;
      } while (iVar2 != iVar1);
      return;
    }
    *(undefined1 *)(iVar1 + param_1 * 0x10 + 1) = 3;
  }
  return;
}


// ==== 000161a0  FUN_000161a0  size=196

undefined4 FUN_000161a0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  uVar3 = DAT_00016280;
  piVar2 = DAT_00016264;
  if (param_1 == 4) {
    iVar5 = 0;
    iVar7 = 4;
  }
  else {
    iVar7 = param_1 + 1;
    iVar5 = param_1;
  }
  iVar6 = iVar5 << 4;
  bVar8 = false;
  do {
    while( true ) {
      iVar4 = *piVar2 + iVar6;
      cVar1 = *(char *)(iVar4 + 1);
      if (cVar1 == '\x03') break;
      iVar4 = iVar5 + 1;
      FUN_0001506c(2,uVar3,0,0,1,DAT_00016268,iVar5,cVar1);
      iVar6 = iVar6 + 0x10;
      iVar5 = iVar4;
      if (iVar7 <= iVar4) goto LAB_0001620e;
    }
    iVar5 = iVar5 + 1;
    *(undefined1 *)(iVar4 + 1) = 4;
    bVar8 = true;
    iVar6 = iVar6 + 0x10;
  } while (iVar5 < iVar7);
LAB_0001620e:
  if (bVar8) {
    FUN_00016e3c(*(undefined1 *)(*piVar2 + param_1 * 0x10),0x100,1,0);
    FUN_00006424(DAT_0001626c);
    FUN_00006424(DAT_00016270);
    FUN_00006164(DAT_00016274);
    FUN_00006424(DAT_00016278);
    uVar3 = 0;
  }
  else {
    FUN_0001506c(4,DAT_00016280,0,0,1,DAT_0001627c);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== 00016284  FUN_00016284  size=244

undefined4 FUN_00016284(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  piVar4 = DAT_00016398;
  uVar3 = DAT_00016390;
  if (param_1 == 4) {
    iVar7 = 0;
    iVar10 = 4;
  }
  else {
    iVar10 = param_1 + 1;
    iVar7 = param_1;
  }
  iVar5 = *DAT_00016398;
  iVar9 = iVar7 << 4;
  bVar11 = false;
  do {
    while( true ) {
      cVar2 = *(char *)(iVar5 + iVar9 + 1);
      if (cVar2 == '\x04') break;
      iVar8 = iVar7 + 1;
      FUN_0001506c(1,uVar3,0,0,1,DAT_00016378,iVar7,cVar2);
      iVar5 = *piVar4;
      iVar9 = iVar9 + 0x10;
      iVar7 = iVar8;
      if (iVar10 <= iVar8) goto LAB_000162f4;
    }
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar5 + iVar9 + 1) = 3;
    bVar11 = true;
    iVar9 = iVar9 + 0x10;
  } while (iVar7 < iVar10);
LAB_000162f4:
  bVar6 = true;
  iVar7 = iVar5;
  do {
    pcVar1 = (char *)(iVar7 + 1);
    iVar7 = iVar7 + 0x10;
    if (*pcVar1 == '\x04') {
      bVar6 = false;
    }
  } while (iVar5 + 0x40 != iVar7);
  if (!bVar11) {
    FUN_0001506c(1,DAT_00016390,0,0,1,DAT_0001638c);
    return 0;
  }
  FUN_00016e3c(*(undefined1 *)(iVar5 + param_1 * 0x10),0x100,0);
  if (!bVar6) {
    FUN_0001506c(2,DAT_00016390,0,0,1,DAT_00016394);
    return 0;
  }
  FUN_00006450(DAT_0001637c);
  FUN_00006194(DAT_00016380);
  FUN_00006450(DAT_00016384);
  FUN_00006450(DAT_00016388);
  return 0;
}


// ==== 000163a0  FUN_000163a0  size=68

undefined4 FUN_000163a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = DAT_000163e8;
  if (*DAT_000163e4 != '\0') {
    pcVar3 = (char *)(param_3 + -1);
    iVar4 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != -1) {
        *(char *)(iVar4 + iVar1) = *pcVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    uVar2 = FUN_00015b04();
    return uVar2;
  }
  FUN_0001506c(4,DAT_000163f0,0,0,1,DAT_000163ec);
  return 0xffffffea;
}


// ==== 000163f4  FUN_000163f4  size=34

void FUN_000163f4(undefined2 param_1)

{
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  local_10 = param_1;
  local_e = param_1;
  local_c = param_1;
  local_a = param_1;
  FUN_00015ba4(&local_10);
  return;
}


// ==== 00016418  FUN_00016418  size=62

undefined4 FUN_00016418(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_1 - 0x10U < 0xf0) {
    iVar2 = *DAT_00016458;
    uVar1 = (undefined2)param_1;
    *(undefined2 *)(iVar2 + 2) = uVar1;
    *(undefined2 *)(iVar2 + 0x12) = uVar1;
    *(undefined2 *)(iVar2 + 0x22) = uVar1;
    *(undefined2 *)(iVar2 + 0x32) = uVar1;
    return 0;
  }
  FUN_0001506c(4,DAT_00016460,0,0,1,DAT_0001645c,param_1);
  return 0xffffffff;
}


// ==== 00016464  FUN_00016464  size=120

undefined4 FUN_00016464(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  if (*DAT_000164dc == '\0') {
    FUN_0001506c(4,DAT_000164e8,0,0,1,DAT_000164ec);
    uVar2 = 0xffffffea;
  }
  else {
    iVar5 = *DAT_000164e0;
    puVar3 = (ushort *)(param_2 + -2);
    pcVar4 = (char *)(param_3 + -1);
    iVar6 = 0;
    while( true ) {
      puVar3 = puVar3 + 1;
      uVar1 = *puVar3;
      if (0xef < uVar1 - 0x10) break;
      *(ushort *)(iVar5 + 2) = uVar1;
      pcVar4 = pcVar4 + 1;
      iVar6 = iVar6 + 1;
      if (*pcVar4 != -1) {
        *(char *)(iVar5 + 10) = *pcVar4;
      }
      iVar5 = iVar5 + 0x10;
      if (iVar6 == 4) {
        uVar2 = FUN_00015ba4();
        return uVar2;
      }
    }
    FUN_0001506c(4,DAT_000164e8,0,0,1,DAT_000164e4,iVar6,(uint)uVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 000164f0  FUN_000164f0  size=192

undefined4 FUN_000164f0(int param_1)

{
  char *pcVar1;
  undefined2 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 local_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  puVar2 = DAT_000165b8;
  iVar7 = *DAT_000165b0;
  iVar6 = iVar7 + 0x40;
  do {
    pcVar1 = (char *)(iVar7 + 1);
    iVar7 = iVar7 + 0x10;
    if (*pcVar1 == '\x04') {
      return 0xfffffffe;
    }
  } while (iVar6 != iVar7);
  if (param_1 == 0x8235) {
    *DAT_000165b4 = 0x486;
    *puVar2 = 0x62f5;
    puVar8 = &LAB_000039f8_1;
  }
  else {
    if (param_1 != 40000) {
      FUN_0001506c(2,DAT_000165d0,0,0,1,DAT_000165cc,param_1);
      return 0xffffffff;
    }
    *DAT_000165b4 = 0x573;
    *puVar2 = 0x6b6c;
    puVar8 = &LAB_00004b90;
  }
  uVar5 = DAT_000165c4;
  piVar4 = DAT_000165c0;
  uVar3 = DAT_000165bc;
  *DAT_000165c0 = param_1;
  iVar6 = (int)((ulonglong)uVar3 * (ulonglong)(param_1 + 9U) >> 0x20);
  *(short *)(piVar4 + 1) = (short)(iVar6 + ((param_1 + 9U) - iVar6 >> 1) >> 4);
  piVar4[5] = (int)puVar8;
  piVar4[6] = (int)puVar8;
  FUN_000061c4(uVar5,param_1);
  local_18 = 0;
  uStack_14 = 0;
  local_20 = 1;
  iStack_1c = param_1;
  FUN_000063c4(DAT_000165c8,&local_20);
  FUN_00015c54();
  return 0;
}


// ==== 000165d4  FUN_000165d4  size=354

void FUN_000165d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar2 = DAT_00016784;
  puVar1 = DAT_00016738;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_0001677c,0xd4,DAT_00016778);
  }
  if (param_1[5] != 0) {
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    uVar7 = param_1[3];
    *DAT_00016738 = *param_1;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    uVar5 = param_1[5];
    uVar6 = param_1[6];
    uVar7 = param_1[7];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar5;
    puVar1[6] = uVar6;
    puVar1[7] = uVar7;
    uVar5 = param_1[8];
    uVar6 = param_1[9];
    *puVar2 = param_1[9];
    puVar1[8] = uVar5;
    puVar1[9] = uVar6;
    FUN_00016d50(*(undefined1 *)param_1);
    uVar8 = 0;
    do {
      uVar4 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      (*(code *)param_1[5])(uVar4);
      puVar2 = DAT_0001673c;
    } while (uVar8 != 4);
    FUN_0000af78(3);
    FUN_0001889a(local_3e,0,0x1e);
    local_34 = *puVar2;
    local_40 = *(undefined1 *)(param_1 + 2);
    local_3f = *(undefined1 *)((int)param_1 + 9);
    local_3e[0] = *(undefined1 *)((int)param_1 + 10);
    local_1c = DAT_00016740;
    local_30 = param_1[1];
    local_3c = 100;
    local_38 = 0xbc;
    local_20 = DAT_00016744;
    FUN_00005f48(DAT_00016740,&local_40);
    local_70 = DAT_0001674c;
    puVar3 = DAT_00016748;
    local_7b = *(undefined1 *)((int)param_1 + 0xf);
    local_7c = *(undefined1 *)((int)param_1 + 0xe);
    local_74 = *puVar2;
    *DAT_00016748 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    local_78 = 0xbc;
    local_6c = 0;
    FUN_00006348(DAT_00016750,&local_7c);
    uVar5 = DAT_0001675c;
    FUN_0001506c(2,DAT_00016758,0,0,1,DAT_00016754,0x26);
    local_54 = 0x260026;
    local_50 = 0x260026;
    FUN_00015ba4(&local_54);
    FUN_00016418(0x40);
    local_60 = *puVar2;
    local_68 = *(undefined1 *)((int)puVar1 + 0xb);
    local_64 = (*(ushort *)((int)puVar2 + 0xe) >> 1) + 0x29d;
    local_67 = *(undefined1 *)(puVar1 + 3);
    local_5c = uVar5;
    uStack_58 = DAT_00016760;
    FUN_00006348(DAT_00016764,&local_68);
    local_4c = *puVar2;
    local_50 = (uint)*DAT_00016768;
    local_44 = DAT_0001676c;
    local_54._0_2_ = CONCAT11(*(undefined1 *)((int)puVar1 + 0xd),*(undefined1 *)((int)puVar1 + 0xb))
    ;
    local_48 = uVar5;
    FUN_00006348(DAT_00016770,&local_54);
    FUN_000164f0(*puVar2);
    *DAT_00016774 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_0001677c,0xd5,DAT_00016780);
}


// ==== 00016788  FUN_00016788  size=232

undefined4 FUN_00016788(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_40 [36];
  
  piVar1 = DAT_00016870;
  iVar4 = param_1 * 0x10;
  uVar3 = (uint)*(byte *)(*DAT_00016870 + iVar4 + 1);
  if (uVar3 - 2 < 2) {
    FUN_00016e3c(*(undefined1 *)(*DAT_00016870 + iVar4),0x100,1,0);
    FUN_0000af78(0xf);
    FUN_00016e3c(*(undefined1 *)(*piVar1 + iVar4),0x3018,0x10,0);
    FUN_0001889a(auStack_40,0xff,0x20);
    FUN_00016ef0(*(undefined1 *)(*piVar1 + iVar4),&DAT_00003d00,auStack_40,0x20);
    FUN_00016e3c(*(undefined1 *)(*piVar1 + iVar4),&LAB_00003d80_1,1,0);
    FUN_0000af78(0x14);
    FUN_00016fac(*(undefined1 *)(*piVar1 + iVar4),&DAT_00003d00,auStack_40,0x20);
    FUN_00016e3c(*(undefined1 *)(*piVar1 + iVar4),0x3018,0);
    FUN_00016e3c(*(undefined1 *)(*piVar1 + iVar4),0x100,0);
    if (0x1f < param_4) {
      param_4 = 0x20;
    }
    FUN_00018884(param_3,auStack_40 + param_2,param_4);
    uVar2 = 0;
  }
  else {
    FUN_0001506c(2,DAT_00016878,0,0,1,DAT_00016874,param_1,uVar3);
    FUN_0001889a(param_3,0xee,param_4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 0001687c  FUN_0001687c  size=46

undefined4 FUN_0001687c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = FUN_00016788(param_1,0,&local_30,0x20);
  *param_2 = local_30;
  param_2[1] = uStack_2c;
  param_2[2] = uStack_28;
  param_2[3] = uStack_24;
  param_2[4] = local_20;
  param_2[5] = uStack_1c;
  param_2[6] = uStack_18;
  param_2[7] = uStack_14;
  return uVar1;
}


// ==== 000168ac  FUN_000168ac  size=20

void FUN_000168ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016e3c(*(undefined1 *)(*DAT_000168c0 + param_1 * 0x10),param_2,param_3,0);
  return;
}


// ==== 000168c4  FUN_000168c4  size=34

void FUN_000168c4(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 local_a [2];
  
  FUN_00016e80(*(undefined1 *)(*DAT_000168e8 + param_1 * 0x10),param_2,local_a,0);
  *param_3 = local_a[0];
  return;
}


// ==== 000168ec  FUN_000168ec  size=4

undefined4 FUN_000168ec(void)

{
  return DAT_000168f0;
}


// ==== 000168f4  FUN_000168f4  size=74

void FUN_000168f4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ushort local_12;
  
  piVar1 = DAT_00016940;
  iVar2 = FUN_00016e80(*(undefined1 *)(*DAT_00016940 + param_1 * 0x10),0x5e00,&local_12,0);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      local_12 = local_12 & 0xff7f;
    }
    else {
      local_12 = local_12 | 0x80;
    }
    FUN_00016e3c(*(undefined1 *)(*piVar1 + param_1 * 0x10),0x5e00,local_12,0);
  }
  return;
}


// ==== 00016944  FUN_00016944  size=322

int FUN_00016944(int param_1,int param_2,uint param_3,uint param_4,ushort param_5,ushort param_6)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  ushort local_22;
  
  puVar4 = DAT_00016aa0;
  puVar3 = DAT_00016a9c;
  piVar2 = DAT_00016a8c;
  if (param_2 == 0) {
    iVar5 = *DAT_00016a8c;
    *DAT_00016a90 = 0;
    iVar5 = FUN_00016e80(*(undefined1 *)(iVar5 + param_1 * 0x10),&DAT_00004320,&local_22,0);
    if (iVar5 == 0) {
      local_22 = local_22 & 0xfffd;
LAB_000169e6:
      iVar5 = FUN_00016e3c(*(undefined1 *)(*piVar2 + param_1 * 0x10),&DAT_00004320,local_22,0);
      return iVar5;
    }
  }
  else if (*DAT_00016a88 == '\0') {
    iVar5 = *DAT_00016a8c;
    *DAT_00016a9c = 0;
    iVar6 = param_1 * 0x10;
    *(undefined1 *)(iVar5 + 10) = 0;
    *(undefined1 *)(iVar5 + 0x1a) = 0;
    *(undefined1 *)(iVar5 + 0x2a) = 0;
    *(undefined1 *)(iVar5 + 0x3a) = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3 = DAT_00016a90;
    uVar1 = *(undefined1 *)(iVar5 + iVar6);
    *puVar4 = 0;
    if (0x3fe < param_6) {
      param_6 = 0x3ff;
    }
    *puVar3 = 1;
    iVar5 = FUN_00016e3c(uVar1,0x4322,param_6,1);
    if (iVar5 == 0) {
      if (0x3fe < param_5) {
        param_5 = 0x3ff;
      }
      iVar5 = FUN_00016e3c(*(undefined1 *)(*piVar2 + iVar6),&DAT_00004324,param_5,1);
      if (iVar5 == 0) {
        if (0x3fe < param_4) {
          param_4 = 0x3ff;
        }
        iVar5 = FUN_00016e3c(*(undefined1 *)(*piVar2 + iVar6),&DAT_00004328,param_4,1);
        if (iVar5 == 0) {
          if (0x3fe < param_3) {
            param_3 = 0x3ff;
          }
          iVar5 = FUN_00016e3c(*(undefined1 *)(*piVar2 + iVar6),0x4326,param_3,1);
          if ((iVar5 == 0) &&
             (iVar5 = FUN_00016e80(*(undefined1 *)(*piVar2 + iVar6),&DAT_00004320,&local_22,0),
             iVar5 == 0)) {
            local_22 = local_22 | 2;
            goto LAB_000169e6;
          }
        }
      }
    }
  }
  else {
    FUN_0001506c(4,DAT_00016a98,0,0,1,DAT_00016a94);
    iVar5 = -1;
  }
  return iVar5;
}


// ==== 00016aa4  FUN_00016aa4  size=406

void FUN_00016aa4(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  char *pcVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  
  piVar6 = DAT_00016c70;
  pbVar5 = DAT_00016c6c;
  cVar12 = *DAT_00016c3c;
  pcVar4 = DAT_00016c3c;
  do {
    while( true ) {
      if (cVar12 == '\x01') {
        return;
      }
      if (cVar12 != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_00011a58(DAT_00016c68,0x550,DAT_00016c64,pcVar4,in_r3);
      }
      uVar7 = (uint)*pbVar5;
      iVar10 = uVar7 * 0x10;
      iVar15 = *piVar6 + iVar10;
      if (*(char *)(iVar15 + 1) != '\x04') break;
      uVar8 = (uint)((ulonglong)
                     ((longlong)DAT_00016c44 * (longlong)(int)(*(ushort *)(iVar15 + 8) + 9)) >> 0x23
                    );
      uVar1 = *(undefined1 *)(*piVar6 + iVar10);
      uVar11 = (uint)*DAT_00016c48 - (int)(0x2e1 - uVar8) / 2 & 0xffff;
      bVar13 = *(byte *)(DAT_00016c40 + 0xd) & 0xf;
      if (*DAT_00016c4c == '\0') {
        uVar3 = *(ushort *)(DAT_00016c50 + 4);
        bVar14 = *(byte *)(iVar15 + 0xb);
        uVar9 = (uint)((ulonglong)
                       ((longlong)DAT_00016c44 * (longlong)(int)(*(ushort *)(iVar15 + 6) + 9)) >>
                      0x23);
        *(short *)(DAT_00016c60 + uVar7 * 2) = (short)uVar9;
        FUN_00016d64(uVar1,&LAB_00003b8e,uVar8 & 0xffff,1);
        FUN_00016d64(*(undefined1 *)(*piVar6 + iVar10),0x3501,(uVar9 & 0xfff) << 4,1);
        iVar15 = *piVar6;
        uVar11 = uVar3 - uVar11 & 0xffff;
        uVar2 = *(undefined2 *)(iVar15 + iVar10 + 2);
      }
      else {
        bVar14 = *(byte *)(iVar15 + 10);
        FUN_00016d64(uVar1,&LAB_00003b8e,*(undefined2 *)(DAT_00016c60 + uVar7 * 2),1);
        FUN_00016d64(*(undefined1 *)(*piVar6 + iVar10),0x3501,(uVar8 & 0xfff) << 4,1);
        iVar15 = *piVar6;
        bVar13 = bVar13 + 1 & 0xf;
        uVar2 = *(undefined2 *)(iVar15 + iVar10 + 4);
      }
      FUN_00016d64(*(undefined1 *)(iVar15 + iVar10),0x350b,uVar2,0);
      FUN_00016d64(*(undefined1 *)(*piVar6 + iVar10),0x380e,uVar11,1);
      pcVar4 = DAT_00016c5c;
      if (*DAT_00016c54 != '\0') {
        bVar14 = bVar14 | bVar13 << 4;
      }
      if ((*DAT_00016c58 == '\0') && (*DAT_00016c5c == '\0')) {
        uVar7 = (uint)*pbVar5;
        break;
      }
      FUN_00016d64(*(undefined1 *)(*piVar6 + iVar10),0x4323,bVar14,0);
      bVar13 = *pbVar5;
      *pcVar4 = '\0';
      *pbVar5 = bVar13 + 1;
      if ((byte)(bVar13 + 1) != 4) goto LAB_00016ac4;
LAB_00016bce:
      FUN_00016de4();
      cVar12 = *DAT_00016c3c + '\x01';
      *DAT_00016c3c = cVar12;
      *pbVar5 = 0;
      pcVar4 = (char *)0x0;
    }
    *pbVar5 = (byte)(uVar7 + 1);
    if ((uVar7 + 1 & 0xff) == 4) goto LAB_00016bce;
LAB_00016ac4:
    cVar12 = *DAT_00016c3c;
    pcVar4 = DAT_00016c3c;
  } while( true );
}


// ==== 00016c94  FUN_00016c94  size=152

void FUN_00016c94(int param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = DAT_00016d3c;
  iVar4 = DAT_00016d38;
  puVar3 = DAT_00016d34;
  if ((param_1 != 0) && (*DAT_00016d2c != '\0')) {
    FUN_0001506c(4,DAT_00016d48,0,0,1,DAT_00016d4c);
    return;
  }
  iVar6 = *DAT_00016d30;
  iVar7 = iVar6;
  do {
    pcVar1 = (char *)(iVar7 + 1);
    iVar7 = iVar7 + 0x10;
    if (*pcVar1 == '\x04') {
      FUN_0001506c(4,DAT_00016d48,0,0,1,DAT_00016d44);
      return;
    }
  } while (iVar7 != iVar6 + 0x40);
  uVar2 = (undefined1)param_1;
  if (param_1 == 0) {
    *(undefined1 *)(iVar6 + 10) = uVar2;
    *(undefined1 *)(iVar6 + 0x1a) = uVar2;
    *(undefined1 *)(iVar6 + 0x2a) = uVar2;
    *(undefined1 *)(iVar6 + 0x3a) = uVar2;
    *puVar3 = uVar2;
    puVar3[1] = uVar2;
    puVar3[2] = uVar2;
    puVar3[3] = uVar2;
    *puVar5 = uVar2;
    *(undefined2 *)(iVar4 + 8) = 0xf7;
    *(undefined2 *)(iVar4 + 0xe) = 0xd1;
  }
  else {
    *(undefined2 *)(DAT_00016d38 + 8) = 0x13;
    *(undefined2 *)(iVar4 + 0xe) = 0x1b50;
  }
  *DAT_00016d40 = uVar2;
  FUN_00015c54();
  return;
}


// ==== 00016d50  FUN_00016d50  size=12

void FUN_00016d50(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00016d60;
  *DAT_00016d5c = param_1;
  *puVar1 = 0;
  return;
}


// ==== 00016d64  FUN_00016d64  size=104

void FUN_00016d64(undefined1 param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = DAT_00016de0;
  iVar6 = DAT_00016dd4;
  puVar2 = DAT_00016dd0;
  uVar5 = *DAT_00016dd0;
  if (*DAT_00016dcc == '\0') {
    bVar1 = 0xf < uVar5;
  }
  else if (uVar5 < 0x14) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00016ddc,0x34,DAT_00016dd8,param_4,param_4);
  }
  *(ushort *)(DAT_00016dd4 + uVar5 * 4) =
       (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  iVar4 = iVar3 + uVar5 * 0xc;
  iVar6 = iVar6 + uVar5 * 4;
  *(undefined1 *)(iVar3 + uVar5 * 0xc) = param_1;
  *(int *)(iVar4 + 4) = iVar6;
  if (param_4 == 1) {
    *(ushort *)(iVar6 + 2) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    *(undefined1 *)(iVar4 + 8) = 4;
    *puVar2 = uVar5 + 1;
    return;
  }
  *(char *)(iVar6 + 2) = (char)param_3;
  *(undefined1 *)(iVar4 + 8) = 3;
  *puVar2 = uVar5 + 1;
  return;
}


// ==== 00016de4  FUN_00016de4  size=64

undefined4 FUN_00016de4(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  
  puVar2 = DAT_00016e28;
  if (*DAT_00016e24 == '\0') {
    bVar1 = 0x10 < *DAT_00016e28;
  }
  else if (*DAT_00016e28 < 0x15) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00016e38,0x4e,DAT_00016e34,*DAT_00016e24,in_r3);
  }
  iVar3 = FUN_0000c058(*DAT_00016e2c,DAT_00016e30);
  *puVar2 = 0;
  if (iVar3 == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 00016e3c  FUN_00016e3c  size=64

undefined4 FUN_00016e3c(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_14;
  ushort local_12;
  
  local_14 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  if (param_4 == 1) {
    local_12 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    iVar1 = FUN_0000c114(*DAT_00016e7c,param_1,&local_14);
  }
  else {
    local_12 = CONCAT11(local_12._1_1_,(char)param_3);
    iVar1 = FUN_0000c114(*DAT_00016e7c,param_1,&local_14,3);
  }
  if (iVar1 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00016e80  FUN_00016e80  size=108

undefined4 FUN_00016e80(undefined4 param_1,uint param_2,ushort *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ushort local_1c [2];
  
  puVar1 = DAT_00016eec;
  local_1c[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  iVar2 = FUN_0000c114(*DAT_00016eec,param_1,local_1c,2);
  if (iVar2 != 0) {
    local_1c[0] = 0xadde;
    if (param_4 == 1) {
      iVar2 = FUN_0000c1e0(*puVar1,param_1,local_1c,2);
      *param_3 = local_1c[0] << 8 | local_1c[0] >> 8;
    }
    else {
      iVar2 = FUN_0000c1e0(*puVar1,param_1,local_1c,1);
      *param_3 = local_1c[0] & 0xff;
    }
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 0x20;
}


// ==== 00016ef0  FUN_00016ef0  size=184

undefined4 FUN_00016ef0(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  ushort local_44;
  undefined1 local_42;
  undefined1 local_41 [37];
  
  puVar1 = DAT_00016fa8;
  if (param_4 == 0) {
    return 0;
  }
  uVar6 = 0;
  do {
    local_44 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    local_42 = *(undefined1 *)(param_3 + uVar6);
    param_4 = param_4 - 1 & 0xff;
    uVar4 = uVar6 + 1 & 0xff;
    uVar3 = param_2 + 1 & 0xffff;
    if (param_4 == 0) {
      iVar2 = FUN_0000c114(*puVar1,param_1,&local_44,3);
joined_r0x00016f9a:
      if (iVar2 == 0) {
        return 0x10;
      }
      return 0;
    }
    param_2 = param_2 + 0x20 & 0xffff;
    puVar5 = &local_42;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = *(undefined1 *)(param_3 + uVar4);
      uVar4 = uVar4 + 1 & 0xff;
      param_4 = param_4 - 1 & 0xff;
      uVar3 = uVar3 + 1 & 0xffff;
      if (param_4 == 0) {
        iVar2 = FUN_0000c114(*puVar1,param_1,&local_44,uVar4 + (2 - uVar6) & 0xff);
        goto joined_r0x00016f9a;
      }
    } while (uVar3 != param_2);
    iVar2 = FUN_0000c114(*puVar1,param_1,&local_44,0x22);
    uVar6 = uVar4;
    if (iVar2 == 0) {
      return 0x10;
    }
  } while( true );
}


// ==== 00016fac  FUN_00016fac  size=68

undefined4 FUN_00016fac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ushort local_1c [2];
  
  puVar1 = DAT_00016ff0;
  local_1c[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  iVar2 = FUN_0000c114(*DAT_00016ff0,param_1,local_1c,2);
  if ((iVar2 != 0) && (iVar2 = FUN_0000c1e0(*puVar1,param_1,param_3,param_4), iVar2 != 0)) {
    return 0;
  }
  return 0x20;
}


// ==== 00016ff4  FUN_00016ff4  size=38

bool FUN_00016ff4(void)

{
  int iVar1;
  
  iVar1 = *DAT_0001701c;
  if (iVar1 != 0) {
    if (*DAT_00017020 == '\0') {
      return false;
    }
    if (*(int *)(iVar1 + 0x1fc) == 1) {
      return *(char *)(iVar1 + 4) == '\x13';
    }
  }
  return false;
}


// ==== 00017024  FUN_00017024  size=2

void FUN_00017024(void)

{
  return;
}


// ==== 00017028  FUN_00017028  size=8

void FUN_00017028(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  return;
}


// ==== 00017030  FUN_00017030  size=236

void FUN_00017030(void)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint **ppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *local_90;
  int local_8c;
  uint local_88;
  uint auStack_84 [25];
  
  ppuVar6 = &local_90;
  iVar4 = FUN_0000ca1c();
  if (iVar4 == 0) {
    FUN_00017654(&local_90);
  }
  else {
    FUN_00017028(&local_90,&local_8c);
  }
  puVar3 = local_90;
  piVar1 = DAT_0001711c;
  if ((0 < (int)local_90 - (int)&local_90) && (iVar4 = (int)local_90 - local_8c, 0 < iVar4)) {
    uVar7 = 0;
    FUN_0001889a(auStack_84,0,0x62);
    uVar2 = DAT_00017120;
    iVar5 = *piVar1;
    if (&local_90 < puVar3) {
      do {
        while( true ) {
          uVar8 = (uint)*ppuVar6;
          if (1 < uVar7) break;
          if ((uVar8 <= uVar2) && ((int)(uVar8 << 0x1f) < 0)) {
LAB_000170d8:
            local_88 = uVar8;
            auStack_84[uVar7] = uVar8;
            if (iVar5 != 0) {
              iVar9 = (uVar7 + 0x30) * 4;
              FUN_000004e0(iVar9 + 5,&local_88,4);
              iVar5 = *piVar1;
              *(uint *)(iVar9 + iVar5 + 5) = uVar8;
            }
            uVar7 = uVar7 + 1 & 0xffff;
            goto LAB_00017094;
          }
          ppuVar6 = ppuVar6 + 1;
          iVar4 = iVar4 + -1;
          if ((local_90 <= ppuVar6) || (iVar4 == 0)) goto LAB_000170a8;
        }
        if (((uVar8 <= uVar2) && ((int)(uVar8 << 0x1f) < 0)) && (auStack_84[uVar7 - 1] != uVar8))
        goto LAB_000170d8;
LAB_00017094:
        ppuVar6 = ppuVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (((ppuVar6 < local_90) && (uVar7 != 0x18)) && (iVar4 != 0));
    }
LAB_000170a8:
    local_88 = CONCAT22(local_88._2_2_,(short)uVar7);
    if (iVar5 != 0) {
      FUN_000004e0(0x125,&local_88,2);
      *(short *)(*piVar1 + 0x125) = (short)uVar7;
    }
  }
  return;
}


// ==== 00017124  FUN_00017124  size=64

int FUN_00017124(undefined1 param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  
  piVar1 = DAT_00017164;
  FUN_000004b8(DAT_00017164);
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    cVar3 = FUN_000004dc();
    puVar2 = DAT_00017170;
    *(bool *)DAT_0001716c = *(int *)*piVar1 == DAT_00017168 && (byte)(cVar3 - 1U) < 2;
    *puVar2 = param_1;
    FUN_000004d8(0);
    iVar4 = 1;
  }
  return iVar4;
}


// ==== 00017174  FUN_00017174  size=28

uint FUN_00017174(void)

{
  uint uVar1;
  
  uVar1 = (uint)*DAT_00017190;
  if ((uVar1 != 0) && (uVar1 = *DAT_00017194, uVar1 != 0)) {
    if (*(int *)(uVar1 + 0x1fc) == 1) {
      return uVar1 + 4;
    }
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00017198  FUN_00017198  size=36

void FUN_00017198(void)

{
  int *piVar1;
  undefined1 local_11 [5];
  
  piVar1 = DAT_000171bc;
  local_11[0] = 0x13;
  if (*DAT_000171bc != 0) {
    FUN_000004e0(4,local_11,1);
    *(undefined1 *)(*piVar1 + 4) = 0x13;
  }
  return;
}


// ==== 000171c4  FUN_000171c4  size=34

int FUN_000171c4(void)

{
  int iVar1;
  
  iVar1 = *DAT_000171e8;
  if (iVar1 != 0) {
    if (*DAT_000171ec == '\0') {
      return 0;
    }
    if (*(int *)(iVar1 + 0x1fc) == 1) {
      iVar1 = *(byte *)(iVar1 + 4) - 0x13;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 0;
}


// ==== 000171f0  FUN_000171f0  size=40

undefined4 FUN_000171f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 6) {
    return DAT_00017228;
  }
  if (param_1 != 7) {
    if (param_1 != 5) {
      FUN_000191cc(DAT_0001721c,DAT_00017218,param_1,param_4,param_4);
      return DAT_0001721c;
    }
    return DAT_00017220;
  }
  return DAT_00017224;
}


// ==== 0001722c  FUN_0001722c  size=752

void FUN_0001722c(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 **ppuVar6;
  int iVar7;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined1 *apuStack_44 [3];
  undefined1 *local_38 [3];
  undefined1 local_2c;
  
  pcVar1 = DAT_0001751c;
  FUN_00017554();
  FUN_0000ca14();
  if (*pcVar1 != '\0') {
    FUN_000004d8(2);
    FUN_0000c9d0();
  }
  puVar5 = DAT_0001752c;
  piVar2 = DAT_00017520;
  *pcVar1 = '\x01';
  FUN_000004c4();
  local_38[0] = (undefined1 *)CONCAT31(local_38[0]._1_3_,*puVar5);
  if (param_1 == 0) {
    param_1 = DAT_00017524;
  }
  if (param_2 == 0) {
    param_2 = DAT_00017524;
  }
  if (*piVar2 == 0) {
    if (param_6 == (undefined1 *)0x0) {
      local_38[0] = (undefined1 *)0x1725f;
    }
  }
  else {
    FUN_000004e0(5,local_38,1);
    *(undefined1 *)(*piVar2 + 5) = *puVar5;
    if (param_6 == (undefined1 *)0x0) {
      local_38[0] = (undefined1 *)0x174b2;
      FUN_000004e0(0x83,local_38,4);
      iVar4 = *piVar2;
      *(undefined4 *)(iVar4 + 0x83) = 0x174c0;
      local_38[0] = (undefined1 *)0x174bd;
      if (iVar4 == 0) goto LAB_000172d8;
      local_38[0] = (undefined1 *)0x174bd;
      FUN_000004e0(0x87,local_38,4);
      *(undefined4 *)(*piVar2 + 0x87) = 0x174d5;
    }
    else {
      local_38[0] = param_5;
      FUN_000004e0(0x83,local_38,4);
      *(undefined1 **)(*piVar2 + 0x83) = param_5;
      local_38[0] = param_4;
      FUN_000004e0(0x87,local_38,4);
      *(undefined1 **)(*piVar2 + 0x87) = param_4;
    }
    local_38[0] = auStack_50;
    FUN_000004e0(0x8b,local_38,4);
    *(undefined1 **)(*piVar2 + 0x8b) = auStack_50;
  }
LAB_000172d8:
  local_38[0] = (undefined1 *)FUN_000004b4();
  ppuVar6 = local_38;
  if (*piVar2 != 0) {
    FUN_000004e0(10,ppuVar6,4);
    iVar7 = *piVar2;
    uVar3 = FUN_000004b4();
    iVar4 = *piVar2;
    *(undefined4 *)(iVar7 + 10) = uVar3;
    local_38[0] = param_6;
    if (iVar4 != 0) {
      FUN_000004e0(6,ppuVar6,4);
      *(undefined1 **)(*piVar2 + 6) = param_6;
    }
  }
  iVar4 = FUN_000192a8(param_1,0x50);
  iVar7 = iVar4 + 1;
  if (0x50 < iVar7) {
    iVar7 = 0x4f;
    param_1 = param_1 + iVar4 + -0x4f;
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_000004e0(0x33,param_1,iVar7);
    iVar4 = *piVar2;
  }
  FUN_0001927e(iVar4 + 0x33,param_1,iVar7);
  iVar4 = FUN_000192a8(param_2,0x20);
  iVar7 = iVar4 + 1;
  if (0x20 < iVar7) {
    iVar7 = 0x1f;
    param_2 = param_2 + iVar4 + -0x1f;
  }
  if (*piVar2 == 0) {
    FUN_0001927e(0xf,param_2,iVar7);
  }
  else {
    FUN_000004e0(0xf,param_2,iVar7);
    iVar4 = *piVar2;
    FUN_0001927e(iVar4 + 0xf,param_2,iVar7);
    local_38[0] = param_3;
    if (iVar4 != 0) {
      FUN_000004e0(0x2f,ppuVar6,4);
      *(undefined1 **)(*piVar2 + 0x2f) = param_3;
    }
  }
  FUN_000004f0(auStack_48);
  iVar4 = FUN_000192a8(auStack_48,0xd);
  iVar7 = iVar4 + 1;
  if (iVar7 < 0xe) {
    puVar5 = auStack_48;
  }
  else {
    iVar7 = 0xc;
    puVar5 = auStack_54 + iVar4;
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_000004e0(0x8f,puVar5,iVar7);
    iVar4 = *piVar2;
  }
  FUN_0001927e(iVar4 + 0x8f,puVar5,iVar7);
  local_38[0] = (undefined1 *)0x0;
  local_38[1] = (undefined1 *)0x0;
  local_38[2] = (undefined1 *)0x0;
  local_2c = 0;
  FUN_00000510(ppuVar6);
  iVar4 = FUN_000192a8(ppuVar6,0xd);
  iVar7 = iVar4 + 1;
  if (0xd < iVar7) {
    iVar7 = 0xc;
    ppuVar6 = (undefined1 **)((int)ppuVar6 + iVar4 + -0xc);
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_000004e0(0x9c,ppuVar6,iVar7);
    iVar4 = *piVar2;
  }
  FUN_0001927e(iVar4 + 0x9c,ppuVar6,iVar7);
  FUN_000175d0();
  FUN_00017030();
  local_4c = 0;
  if (*piVar2 != 0) {
    FUN_000004e0(0x127,&local_4c,4);
    uVar3 = DAT_00017528;
    iVar4 = *piVar2;
    *(undefined1 *)(iVar4 + 0x127) = 0;
    *(undefined1 *)(iVar4 + 0x128) = 0;
    *(undefined1 *)(iVar4 + 0x129) = 0;
    *(undefined1 *)(iVar4 + 0x12a) = 0;
    local_4c = CONCAT31(local_4c._1_3_,5);
    FUN_000004e0(0xe,&local_4c,1);
    *(undefined1 *)(*piVar2 + 0xe) = 5;
    local_4c = 1;
    FUN_000004e0(0x1fc,&local_4c,4);
    iVar4 = *piVar2;
    *(undefined1 *)(iVar4 + 0x1fc) = 1;
    *(undefined1 *)(iVar4 + 0x1fd) = 0;
    *(undefined1 *)(iVar4 + 0x1fe) = 0;
    *(undefined1 *)(iVar4 + 0x1ff) = 0;
    local_4c = uVar3;
    FUN_000004e0(0,&local_4c,4);
    puVar5 = (undefined1 *)*piVar2;
    *puVar5 = 0xef;
    puVar5[1] = 0xbe;
    puVar5[2] = 0xad;
    puVar5[3] = 0xde;
  }
  FUN_00017024();
  FUN_000004d8(1);
  FUN_0000c9d0();
  return;
}


// ==== 00017530  FUN_00017530  size=34

void FUN_00017530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000ca28();
  FUN_0001722c(param_1,param_2,param_3,0x1753f,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 00017554  FUN_00017554  size=114

void FUN_00017554(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  
  iVar2 = FUN_0000aca4();
  if (iVar2 != 0) {
    uVar3 = FUN_0000acc8();
    *DAT_000175c8 = uVar3;
    uVar3 = FUN_0000acb0(iVar2);
    iVar4 = FUN_000192a8(uVar3,0x50);
    iVar5 = iVar4 + 1;
    if (iVar5 < 0x51) {
      iVar2 = FUN_0000acb0(iVar2);
    }
    else {
      iVar2 = FUN_0000acb0(iVar2);
      iVar5 = 0x4f;
      iVar2 = iVar4 + -0x4f + iVar2;
    }
    piVar1 = DAT_000175cc;
    iVar4 = *DAT_000175cc;
    if (iVar4 != 0) {
      FUN_000004e0(0x33,iVar2,iVar5);
      iVar4 = *piVar1;
    }
    FUN_0001927e(iVar4 + 0x33,iVar2,iVar5,in_r3);
    return;
  }
  iVar2 = FUN_0000ca00();
  if (iVar2 != 0) {
    return;
  }
  uVar3 = FUN_00009dc8();
  *DAT_000175c8 = uVar3;
  return;
}


// ==== 000175d0  FUN_000175d0  size=124

void FUN_000175d0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  piVar2 = DAT_00017650;
  puVar1 = DAT_0001764c;
  FUN_0000abe8(*DAT_0001764c,&local_24,auStack_20);
  local_1c = local_24;
  if (*piVar2 != 0) {
    FUN_000004e0(0xc1,&local_1c,4);
    *(undefined4 *)(*piVar2 + 0xc1) = local_24;
  }
  uVar3 = thunk_FUN_0000aa9c(*puVar1);
  iVar4 = FUN_000192a8(uVar3,0x18);
  iVar6 = iVar4 + 1;
  if (iVar6 < 0x19) {
    iVar5 = thunk_FUN_0000aa9c(*puVar1);
  }
  else {
    iVar5 = thunk_FUN_0000aa9c(*puVar1);
    iVar5 = iVar4 + -0x17 + iVar5;
    iVar6 = 0x17;
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_000004e0(0xa9,iVar5,iVar6);
    iVar4 = *piVar2;
  }
  FUN_0001927e(iVar4 + 0xa9,iVar5,iVar6);
  return;
}


// ==== 00017654  FUN_00017654  size=12

void FUN_00017654(undefined4 param_1,undefined4 param_2)

{
  FUN_0000abe8(*DAT_00017660,param_1,param_2);
  return;
}


// ==== 000176c0  FUN_000176c0  size=114

void FUN_000176c0(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined1 auStack_60 [80];
  
  if (param_1 == 0x4001) {
    FUN_0001889a(auStack_60,0,0x50);
    FUN_00019164(auStack_60,0x50,DAT_0001773c,*(undefined4 *)(param_3 + 4));
    FUN_0001722c(auStack_60,*(undefined4 *)(param_3 + 2),*param_3);
    return;
  }
  if (param_1 != 0x4002) {
    FUN_0001722c(DAT_00017734,0);
    return;
  }
  FUN_0001722c(DAT_00017738,*(undefined4 *)(param_3 + 2),*param_3);
  return;
}


// ==== 00017a54  FUN_00017a54  size=96

undefined4 FUN_00017a54(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  iVar1 = FUN_00019226(uVar2,DAT_00017ab4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00017ad0,0x84,DAT_00017ac8,DAT_00017acc,0x7b);
  }
  iVar1 = FUN_00019226(uVar2,DAT_00017ab8);
  if (iVar1 != 0) {
    iVar1 = FUN_00019226(uVar2,DAT_00017abc);
    if (iVar1 == 0) {
      (*(code *)0x0)();
      uVar2 = 0;
    }
    else {
      FUN_000154fc(DAT_00017ac4,uVar2);
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  FUN_000072cc(0xffffffff,0x87,DAT_00017ac0);
  return 0;
}


// ==== 00017c08  FUN_00017c08  size=6

undefined1 FUN_00017c08(void)

{
  return *DAT_00017c10;
}


// ==== 00017c14  FUN_00017c14  size=216

void FUN_00017c14(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  puVar2 = DAT_00017be8;
  if (*DAT_00017be4 == '\0') {
    *DAT_00017be8 = 2;
  }
  pcVar3 = DAT_00017bec;
  cVar1 = *DAT_00017bec;
  cVar6 = '\0';
  uVar10 = (uint)(cVar1 == '\0');
  puVar2[1] = 0;
  uVar4 = DAT_00017bf4;
  uVar11 = DAT_00017bf0;
  uVar7 = 0;
  do {
    if (uVar7 < 0x179) {
      param_2 = puVar2[uVar7];
    }
    uVar8 = uVar7 + 1;
    if (uVar7 < 0x179) {
      cVar6 = cVar6 + param_2;
    }
    else {
      cVar6 = cVar6 + -1;
    }
    uVar7 = uVar8;
  } while (uVar8 != 0x1000);
  uVar5 = *(undefined4 *)(puVar2 + 2);
  puVar2[1] = -cVar6;
  uVar7 = uVar10;
  FUN_0001506c(1,uVar4,0,0,1,uVar11,uVar10,uVar5);
  uVar11 = *(undefined4 *)(DAT_00017bf8 + uVar10 * 4);
  FUN_0001506c(1,DAT_00017bf4,0,0,1,DAT_00017bfc,uVar7,uVar5);
  FUN_0000b2b4(uVar11);
  FUN_0001506c(1,DAT_00017bf4,0,0,1,DAT_00017c00,uVar7,uVar5);
  FUN_0000b2c8(uVar11,0,DAT_00017be8,0x179);
  FUN_0001506c(1,DAT_00017bf4,0,0,1,DAT_00017c04);
  iVar9 = *(int *)(puVar2 + 2);
  *pcVar3 = cVar1 == '\0';
  *(int *)(puVar2 + 2) = iVar9 + 1;
  puVar2[1] = 0;
  return;
}


// ==== 00017c1c  FUN_00017c1c  size=30

void FUN_00017c1c(void)

{
  FUN_0001506c(2,DAT_00017c40,0,0,1,DAT_00017c3c);
  return;
}


// ==== 00017c44  FUN_00017c44  size=58

void FUN_00017c44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_00018884(param_2,DAT_00017c88,0x61,param_4,param_4);
    return;
  }
  if (param_1 != 0) {
    if (param_1 == 2) {
      FUN_00018884(param_2,DAT_00017c80,0xc1,param_4,param_4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00017c90,0xd3,DAT_00017c8c);
  }
  FUN_00018884(param_2,DAT_00017c84,0x51,param_4,param_4);
  return;
}


// ==== 00017c94  FUN_00017c94  size=52

void FUN_00017c94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_00018884(DAT_00017cd0,param_2,0x61,param_4,param_4);
    return;
  }
  if (param_1 != 0) {
    if (param_1 == 2) {
      FUN_00018884(DAT_00017cc8,param_2,0xc1,param_4,param_4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00011a58(DAT_00017cd8,0xe1,DAT_00017cd4);
  }
  FUN_00018884(DAT_00017ccc,param_2,0x51,param_4,param_4);
  return;
}


// ==== 00017cdc  FUN_00017cdc  size=46

void FUN_00017cdc(void)

{
  int iVar1;
  
  iVar1 = DAT_00017d10;
  FUN_0001506c(2,DAT_00017d14,0,0,1,DAT_00017d0c);
  FUN_0000b2b4(iVar1);
  FUN_0000b2b4(iVar1 + 0x1000);
  return;
}


// ==== 00017d18  FUN_00017d18  size=336

/* WARNING: Removing unreachable block (ram,0x00017b7e) */

void FUN_00017d18(void)

{
  uint *puVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  undefined4 uVar10;
  char cVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  uVar7 = DAT_00017e9c;
  uVar5 = DAT_00017e98;
  iVar17 = DAT_00017e70;
  FUN_0001506c(2,DAT_00017e6c,0,0,1,DAT_00017e68);
  uVar10 = DAT_00017e6c;
  FUN_0001506c(1,DAT_00017e6c,0,0,1,DAT_00017e74);
  iVar16 = 0xff;
  iVar14 = 0;
  uVar8 = FUN_0000b1a4(iVar17);
  if (uVar8 != 0) goto LAB_00017da8;
  do {
    pbVar12 = (byte *)(iVar17 + -1);
    do {
      pbVar12 = pbVar12 + 1;
      uVar8 = uVar8 + *pbVar12 & 0xff;
    } while ((byte *)(iVar17 + 0xfff) != pbVar12);
    if (uVar8 != 0) goto LAB_00017da8;
    iVar18 = iVar14;
    FUN_0001506c(1,uVar10,0,0,1,uVar7,iVar14);
    puVar3 = DAT_00017e80;
    if ((iVar16 == 0xff) ||
       (puVar1 = (uint *)(iVar17 + 2), iVar17 = DAT_00017e7c,
       *(uint *)(*(int *)(DAT_00017e78 + iVar16 * 4) + 2) < *puVar1)) {
      iVar16 = iVar14;
      iVar17 = DAT_00017e7c;
    }
    while( true ) {
      DAT_00017e7c = iVar17;
      DAT_00017e80 = puVar3;
      if (iVar14 != 0) {
        if (iVar16 == 0xff) {
          FUN_0001506c(2,DAT_00017e6c,0,0,iVar14,DAT_00017e8c,iVar18);
          FUN_00017cdc();
          puVar3 = DAT_00017e80;
          FUN_0001506c(2,DAT_00017e6c,0,0,iVar14,DAT_00017e90);
          FUN_0001506c(iVar14,DAT_00017e6c,0,0,iVar14,DAT_00017e94);
          FUN_0001889a(puVar3,0,0x179);
          puVar6 = DAT_00017e84;
          *(short *)(puVar3 + 2) = (short)iVar14;
          cVar9 = '\x02';
          *puVar3 = 2;
          *(undefined2 *)(puVar3 + 4) = 0;
          *puVar6 = 0;
          puVar3 = DAT_00017be8;
          if (*DAT_00017be4 == '\0') {
            *DAT_00017be8 = 2;
          }
          pcVar4 = DAT_00017bec;
          cVar2 = *DAT_00017bec;
          cVar11 = '\0';
          uVar15 = (uint)(cVar2 == '\0');
          puVar3[1] = 0;
          uVar5 = DAT_00017bf4;
          uVar10 = DAT_00017bf0;
          uVar8 = 0;
          do {
            if (uVar8 < 0x179) {
              cVar9 = puVar3[uVar8];
            }
            uVar13 = uVar8 + 1;
            if (uVar8 < 0x179) {
              cVar11 = cVar11 + cVar9;
            }
            else {
              cVar11 = cVar11 + -1;
            }
            uVar8 = uVar13;
          } while (uVar13 != 0x1000);
          uVar7 = *(undefined4 *)(puVar3 + 2);
          puVar3[1] = -cVar11;
          uVar8 = uVar15;
          FUN_0001506c(1,uVar5,0,0,1,uVar10,uVar15,uVar7);
          uVar10 = *(undefined4 *)(DAT_00017bf8 + uVar15 * 4);
          FUN_0001506c(1,DAT_00017bf4,0,0,1,DAT_00017c00,uVar8,uVar7);
          FUN_0000b2c8(uVar10,0,DAT_00017be8,0x179);
          FUN_0001506c(1,DAT_00017bf4,0,0,1,DAT_00017c04);
          iVar14 = *(int *)(puVar3 + 2);
          *pcVar4 = cVar2 == '\0';
          *(int *)(puVar3 + 2) = iVar14 + 1;
          puVar3[1] = 0;
          return;
        }
        uVar10 = *(undefined4 *)(DAT_00017e78 + iVar16 * 4);
        *DAT_00017e84 = (char)iVar16;
        FUN_00018884(puVar3,uVar10,0x179);
        FUN_0001506c(iVar14,DAT_00017e6c,0,0,iVar14,DAT_00017e88,iVar16,*(undefined4 *)(puVar3 + 2))
        ;
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        return;
      }
      iVar14 = 1;
      uVar8 = FUN_0000b1a4(iVar17);
      if (uVar8 == 0) break;
LAB_00017da8:
      iVar18 = iVar14;
      FUN_0001506c(1,uVar10,0,0,1,uVar5,iVar14);
      iVar17 = DAT_00017e7c;
      puVar3 = DAT_00017e80;
    }
  } while( true );
}


// ==== 00017ea0  FUN_00017ea0  size=6

void FUN_00017ea0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(DAT_00017ea8 + param_1) = param_2;
  return;
}


// ==== 00017eac  FUN_00017eac  size=8

void FUN_00017eac(void)

{
  *DAT_00017eb4 = 1;
  return;
}


// ==== 00017ed0  FUN_00017ed0  size=20

undefined4 FUN_00017ed0(undefined4 *param_1)

{
  FUN_00017eac();
  FUN_00017ea0(*param_1,*(undefined1 *)(param_1 + 1));
  return 0;
}


// ==== 00017f08  FUN_00017f08  size=78

void FUN_00017f08(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  puVar3 = DAT_00017f64;
  puVar2 = DAT_00017f60;
  puVar1 = DAT_00017f5c;
  *DAT_00017f58 = *DAT_00017f58 | 0x1000000;
  *puVar1 = 0;
  *puVar2 = 1;
  uVar5 = *puVar1;
  DataMemoryBarrier(0x1b);
  ExclusiveAccess(puVar3);
  uVar4 = *puVar3;
  bVar6 = uVar4 == *puVar3;
  if (bVar6) {
    bVar6 = (bool)hasExclusiveAccess(puVar3);
    if (bVar6) {
      *puVar3 = uVar5;
    }
    DataMemoryBarrier(0x1b);
  }
  if ((bVar6) && (uVar5 <= uVar4)) {
    puVar3[1] = puVar3[1] + 1;
  }
  *puVar3 = *puVar3;
  puVar3[1] = puVar3[1];
  return;
}


// ==== 00017f68  FUN_00017f68  size=134

int FUN_00017f68(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  puVar1 = DAT_00017ff0;
  uVar4 = *DAT_00017ff4;
  DataMemoryBarrier(0x1b);
  ExclusiveAccess(DAT_00017ff0);
  uVar6 = *DAT_00017ff0;
  bVar8 = uVar6 == *DAT_00017ff0;
  if (bVar8) {
    bVar8 = (bool)hasExclusiveAccess(DAT_00017ff0);
    if (bVar8) {
      *DAT_00017ff0 = uVar4;
    }
    DataMemoryBarrier(0x1b);
  }
  if ((bVar8) && (uVar4 <= uVar6)) {
    puVar1[1] = puVar1[1] + 1;
  }
  puVar2 = DAT_00017ff4;
  uVar4 = *puVar1;
  iVar3 = 0;
  uVar6 = puVar1[1] + (uint)CARRY4(uVar4,param_1);
  while( true ) {
    uVar5 = *puVar2;
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(puVar1);
    uVar7 = *puVar1;
    bVar8 = uVar7 == *puVar1;
    if (bVar8) {
      bVar8 = (bool)hasExclusiveAccess(puVar1);
      if (bVar8) {
        *puVar1 = uVar5;
      }
      DataMemoryBarrier(0x1b);
    }
    if ((bVar8) && (uVar5 <= uVar7)) {
      puVar1[1] = puVar1[1] + 1;
    }
    bVar8 = uVar6 <= puVar1[1];
    if (puVar1[1] == uVar6) {
      bVar8 = uVar4 + param_1 <= *puVar1;
    }
    if (bVar8) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


// ==== 00017ff8  FUN_00017ff8  size=34

undefined4 FUN_00017ff8(void)

{
  return *DAT_0001801c;
}


// ==== 00018020  FUN_00018020  size=32

void FUN_00018020(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00018048;
  puVar2 = DAT_00018044;
  puVar1 = DAT_00018040;
  DAT_00018040[2] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0x3f800000;
  *puVar1 = 0;
  *puVar2 = 0;
  *puVar3 = 0;
  return;
}


// ==== 0001804c  FUN_0001804c  size=548

void FUN_0001804c(void)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [36];
  
  FUN_00017f08();
  FUN_0000ca14();
  uVar6 = DAT_000182a0;
  puVar5 = DAT_0001829c;
  piVar4 = DAT_00018298;
  pfVar3 = DAT_00018294;
  fVar2 = DAT_00018278;
  pfVar1 = DAT_00018274;
  iVar7 = FUN_00017f68(DAT_00018270);
  FUN_0000ca0c();
  fVar16 = (float)VectorSignedToFloat(iVar7 * 100,(byte)(in_fpscr >> 0x15) & 3);
  do {
    uVar8 = FUN_00017f68(DAT_0001827c);
    FUN_0000ca14();
    fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x15) & 3);
    fVar14 = *pfVar3;
    fVar12 = pfVar1[1];
    fVar13 = pfVar1[2];
    iVar7 = *piVar4 + 1;
    *piVar4 = iVar7;
    fVar15 = 1.0 - fVar17 / fVar16;
    fVar14 = fVar15 + fVar14;
    fVar17 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x15) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar15 <= fVar12) {
      fVar12 = fVar15;
    }
    if (fVar13 <= fVar15) {
      fVar13 = fVar15;
    }
    *pfVar1 = fVar15;
    pfVar1[1] = fVar12;
    pfVar1[2] = fVar13;
    *pfVar3 = fVar14;
    pfVar1[3] = fVar14 / fVar17;
    FUN_0000ca0c();
    uVar10 = DAT_00018284;
    uVar8 = DAT_00018280;
    uVar11 = *puVar5;
    if (uVar11 < 0x3c) {
      uVar11 = uVar11 + 1;
    }
    else {
      fVar12 = *pfVar1;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar11 = (uint)(fVar12 * fVar2);
      uVar9 = DAT_00018284;
      if (fVar12 < 0.0) {
        uVar9 = DAT_00018280;
      }
      iVar7 = (int)fVar12;
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      FUN_00019164(auStack_78,0xf,DAT_00018288,uVar9,iVar7,
                   uVar11 + (uint)((ulonglong)uVar6 * (ulonglong)uVar11 >> 0x25) * -100);
      fVar12 = pfVar1[1];
      in_fpscr = in_fpscr & 0xfffffff;
      uVar11 = (uint)(fVar12 * fVar2);
      uVar9 = uVar10;
      if (fVar12 < 0.0) {
        uVar9 = uVar8;
      }
      iVar7 = (int)fVar12;
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      FUN_00019164(auStack_68,0xf,DAT_00018288,uVar9,iVar7,
                   uVar11 + (uint)((ulonglong)uVar6 * (ulonglong)uVar11 >> 0x25) * -100);
      fVar12 = pfVar1[2];
      in_fpscr = in_fpscr & 0xfffffff;
      uVar11 = (uint)(fVar12 * fVar2);
      uVar9 = uVar10;
      if (fVar12 < 0.0) {
        uVar9 = uVar8;
      }
      iVar7 = (int)fVar12;
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      FUN_00019164(auStack_58,0xf,DAT_00018288,uVar9,iVar7,
                   uVar11 + (uint)((ulonglong)uVar6 * (ulonglong)uVar11 >> 0x25) * -100);
      fVar12 = pfVar1[3];
      in_fpscr = in_fpscr & 0xfffffff;
      uVar11 = (uint)(fVar12 * fVar2);
      if (fVar12 < 0.0) {
        uVar10 = uVar8;
      }
      iVar7 = (int)fVar12;
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      FUN_00019164(auStack_48,0xf,DAT_00018288,uVar10,iVar7,
                   uVar11 + (uint)((ulonglong)uVar6 * (ulonglong)uVar11 >> 0x25) * -100);
      uVar11 = 1;
      FUN_0001506c(2,DAT_00018290,0,0,1,DAT_0001828c,auStack_78,auStack_68,auStack_58,auStack_48);
    }
    *puVar5 = uVar11;
  } while( true );
}


// ==== 000182ac  FUN_000182ac  size=362

void FUN_000182ac(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [36];
  
  FUN_00017ff8();
  FUN_00019164(auStack_80,0xf,DAT_0001842c);
  FUN_000154fc(DAT_00018430,auStack_80);
  FUN_00019164(auStack_70,0xf,DAT_0001842c);
  FUN_000154fc(DAT_00018434,auStack_70);
  FUN_00019164(auStack_60,0xf,DAT_0001842c);
  FUN_000154fc(DAT_00018438,auStack_60);
  FUN_00019164(auStack_50,0xf,DAT_0001842c);
  FUN_000154fc(DAT_0001843c,auStack_50);
                    /* WARNING: Could not recover jumptable at 0x00018414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


// ==== 00018468  FUN_00018468  size=124

undefined4 FUN_00018468(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_00017174();
  if ((iVar1 != 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = *(undefined4 *)(iVar1 + 2);
    param_1[9] = *(undefined4 *)(iVar1 + 0x2b);
    *(undefined4 *)((int)param_1 + 0x72) = *(undefined4 *)(iVar1 + 0x7f);
    *(undefined4 *)((int)param_1 + 0x76) = *(undefined4 *)(iVar1 + 0x83);
    iVar4 = iVar1 + 0xb;
    uVar2 = FUN_0001926e(iVar4);
    if (0x1f < uVar2) {
      iVar4 = iVar4 + (uVar2 - 0x1f);
    }
    FUN_0001927e(param_1 + 1,iVar4,0x20);
    iVar1 = iVar1 + 0x2f;
    *(undefined1 *)((int)param_1 + 0x23) = 0;
    uVar3 = FUN_0001926e(iVar1);
    uVar2 = uVar3;
    if (0x49 < uVar3) {
      uVar2 = uVar3 - 0x49;
    }
    if (0x49 < uVar3) {
      iVar1 = uVar2 + iVar1;
    }
    FUN_0001927e(param_1 + 10,iVar1,0x4a);
    *(undefined1 *)((int)param_1 + 0x71) = 0;
    return 0;
  }
  return 0xffffffc3;
}


// ==== 000184e4  FUN_000184e4  size=76

undefined4 FUN_000184e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_00017174();
  if ((iVar1 != 0) && (param_1 != 0)) {
    uVar4 = (uint)*(ushort *)(iVar1 + 0x121);
    if (0x19 < uVar4) {
      uVar4 = 0x1a;
    }
    *(short *)(param_1 + 0x68) = (short)uVar4;
    FUN_00018884(param_1,iVar1 + 0xc1,uVar4 << 2);
    uVar2 = *(undefined4 *)(iVar1 + 0x9c);
    uVar3 = *(undefined4 *)(iVar1 + 0xa0);
    *(undefined4 *)(param_1 + 0x6a) = *(undefined4 *)(iVar1 + 0x98);
    *(undefined4 *)(param_1 + 0x6e) = uVar2;
    *(undefined4 *)(param_1 + 0x72) = uVar3;
    *(undefined1 *)(param_1 + 0x76) = 0;
    return 0;
  }
  return 0xffffffc3;
}


// ==== 00018530  FUN_00018530  size=34

undefined1 FUN_00018530(void)

{
  int iVar1;
  undefined1 local_9;
  
  local_9 = 0x10;
  iVar1 = FUN_00011abc(DAT_00018554,&local_9);
  if (iVar1 != 0) {
    return local_9;
  }
  return 0x10;
}


// ==== 00018558  FUN_00018558  size=34

void FUN_00018558(undefined1 param_1)

{
  int iVar1;
  undefined1 local_9 [5];
  
  local_9[0] = param_1;
  iVar1 = FUN_00011a84(DAT_0001857c,local_9);
  if (iVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011a58(DAT_00018584,0x19,DAT_00018580);
}


// ==== 00018588  Reset_Handler  size=42

void Reset_Handler(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = iRam000185a8;
  iVar2 = iRam000185a4;
  iVar5 = iRam000185ac - iRam000185a8;
  if (iRam000185ac - iRam000185a8 != 0 && iRam000185a8 <= iRam000185ac) {
    do {
      iVar4 = iVar5 + -4;
      *(undefined4 *)(iVar3 + iVar4) = *(undefined4 *)(iVar2 + iVar4);
      bVar1 = 3 < iVar5;
      iVar5 = iVar4;
    } while (iVar4 != 0 && bVar1);
  }
  FUN_00006538();
  FUN_00000440();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185b4  vector_04  size=2

void vector_04(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185b6  vector_05  size=2

void vector_05(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185b8  vector_06  size=2

void vector_06(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185bc  vector_12  size=2

void vector_12(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185c2  vector_21  size=2

void vector_21(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 000185ca  FUN_000185ca  size=6

undefined4 FUN_000185ca(void)

{
  undefined4 uVar1;
  
  uVar1 = getProcessStackPointer();
  return uVar1;
}


// ==== 00018620  vector_11  size=166

void vector_11(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int iVar5;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar6;
  uint unaff_lr;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar7;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined4 unaff_s20;
  undefined4 unaff_s21;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 unaff_s27;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar8;
  
  puVar2 = (undefined4 *)getProcessStackPointer();
  uVar3 = (uint)*(byte *)(puVar2[6] + -2);
  if (uVar3 != 0) {
    if (uVar3 <= *DAT_00018754) {
      uVar8 = (**(code **)(DAT_00018758 + uVar3 * 4))(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      puVar6 = (undefined8 *)getProcessStackPointer();
      *puVar6 = uVar8;
      *(undefined4 *)(puVar6 + 1) = extraout_r2_00;
      *(undefined4 *)((int)puVar6 + 0xc) = extraout_r3;
    }
    return;
  }
  uVar8 = (*(code *)puVar2[4])(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
  puVar6 = (undefined8 *)getProcessStackPointer();
  *puVar6 = uVar8;
  *(undefined4 *)(puVar6 + 1) = extraout_r2;
  piVar1 = DAT_0001874c;
  iVar4 = *DAT_0001874c;
  iVar5 = DAT_0001874c[1];
  if (iVar4 == iVar5) {
    return;
  }
  if (iVar4 == 0) {
    if ((unaff_lr & 0x10) == 0) {
      *DAT_00018750 = *DAT_00018750 & 0xfffffffe;
    }
  }
  else {
    bVar7 = (unaff_lr & 0x10) == 0;
    if (bVar7) {
      *(undefined4 *)(puVar6 + -8) = unaff_s16;
      *(undefined4 *)((int)puVar6 + -0x3c) = unaff_s17;
      *(undefined4 *)(puVar6 + -7) = unaff_s18;
      *(undefined4 *)((int)puVar6 + -0x34) = unaff_s19;
      *(undefined4 *)(puVar6 + -6) = unaff_s20;
      *(undefined4 *)((int)puVar6 + -0x2c) = unaff_s21;
      *(undefined4 *)(puVar6 + -5) = unaff_s22;
      *(undefined4 *)((int)puVar6 + -0x24) = unaff_s23;
      *(undefined4 *)(puVar6 + -4) = unaff_s24;
      *(undefined4 *)((int)puVar6 + -0x1c) = unaff_s25;
      *(undefined4 *)(puVar6 + -3) = unaff_s26;
      *(undefined4 *)((int)puVar6 + -0x14) = unaff_s27;
      *(undefined4 *)(puVar6 + -2) = unaff_s28;
      *(undefined4 *)((int)puVar6 + -0xc) = unaff_s29;
      *(undefined4 *)(puVar6 + -1) = unaff_s30;
      *(undefined4 *)((int)puVar6 + -4) = unaff_s31;
      puVar6 = puVar6 + -8;
    }
    *(bool *)(iVar4 + 0x25) = bVar7;
    *(undefined4 *)((int)puVar6 + -4) = unaff_r11;
    *(undefined4 *)(puVar6 + -1) = unaff_r10;
    *(undefined4 *)((int)puVar6 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar6 + -2) = unaff_r8;
    *(undefined4 *)((int)puVar6 + -0x14) = unaff_r7;
    *(undefined4 *)(puVar6 + -3) = unaff_r6;
    *(undefined4 *)((int)puVar6 + -0x1c) = unaff_r5;
    *(undefined4 *)(puVar6 + -4) = unaff_r4;
    *(undefined8 **)(iVar4 + 0x28) = puVar6 + -4;
    FUN_000095ec();
  }
  *piVar1 = iVar5;
  iVar4 = *(int *)(iVar5 + 0x28) + 0x20;
  if (*(char *)(iVar5 + 0x25) == '\0') {
    UNRECOVERED_JUMPTABLE = (code *)0xfffffffd;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)0xffffffed;
    iVar4 = *(int *)(iVar5 + 0x28) + 0x60;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setProcessStackPointer(iVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x000186a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 000186c6  vector_14  size=96

void vector_14(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar4;
  uint unaff_lr;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined4 unaff_s20;
  undefined4 unaff_s21;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 unaff_s27;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  
  FUN_000094f0();
  piVar1 = DAT_0001874c;
  iVar2 = *DAT_0001874c;
  iVar3 = DAT_0001874c[1];
  if (iVar2 == iVar3) {
    return;
  }
  puVar4 = (undefined4 *)getProcessStackPointer();
  bVar5 = (unaff_lr & 0x10) == 0;
  if (bVar5) {
    puVar4[-0x10] = unaff_s16;
    puVar4[-0xf] = unaff_s17;
    puVar4[-0xe] = unaff_s18;
    puVar4[-0xd] = unaff_s19;
    puVar4[-0xc] = unaff_s20;
    puVar4[-0xb] = unaff_s21;
    puVar4[-10] = unaff_s22;
    puVar4[-9] = unaff_s23;
    puVar4[-8] = unaff_s24;
    puVar4[-7] = unaff_s25;
    puVar4[-6] = unaff_s26;
    puVar4[-5] = unaff_s27;
    puVar4[-4] = unaff_s28;
    puVar4[-3] = unaff_s29;
    puVar4[-2] = unaff_s30;
    puVar4[-1] = unaff_s31;
    puVar4 = puVar4 + -0x10;
  }
  *(bool *)(iVar2 + 0x25) = bVar5;
  puVar4[-1] = unaff_r11;
  puVar4[-2] = unaff_r10;
  puVar4[-3] = unaff_r9;
  puVar4[-4] = unaff_r8;
  puVar4[-5] = unaff_r7;
  puVar4[-6] = unaff_r6;
  puVar4[-7] = unaff_r5;
  puVar4[-8] = unaff_r4;
  *(undefined4 **)(iVar2 + 0x28) = puVar4 + -8;
  FUN_000095ec();
  *piVar1 = iVar3;
  iVar2 = *(int *)(iVar3 + 0x28) + 0x20;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    UNRECOVERED_JUMPTABLE = (code *)0xfffffffd;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)0xffffffed;
    iVar2 = *(int *)(iVar3 + 0x28) + 0x60;
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setProcessStackPointer(iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00018724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00018726  vector_15  size=10

void vector_15(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_lr;
  bool bVar5;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined4 unaff_s20;
  undefined4 unaff_s21;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 unaff_s27;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  
  FUN_000095ac();
  piVar1 = DAT_0001874c;
  iVar2 = *DAT_0001874c;
  iVar3 = DAT_0001874c[1];
  if (iVar2 == iVar3) {
    return;
  }
  puVar4 = (undefined4 *)getProcessStackPointer();
  bVar5 = (unaff_lr & 0x10) == 0;
  if (bVar5) {
    puVar4[-0x10] = unaff_s16;
    puVar4[-0xf] = unaff_s17;
    puVar4[-0xe] = unaff_s18;
    puVar4[-0xd] = unaff_s19;
    puVar4[-0xc] = unaff_s20;
    puVar4[-0xb] = unaff_s21;
    puVar4[-10] = unaff_s22;
    puVar4[-9] = unaff_s23;
    puVar4[-8] = unaff_s24;
    puVar4[-7] = unaff_s25;
    puVar4[-6] = unaff_s26;
    puVar4[-5] = unaff_s27;
    puVar4[-4] = unaff_s28;
    puVar4[-3] = unaff_s29;
    puVar4[-2] = unaff_s30;
    puVar4[-1] = unaff_s31;
    puVar4 = puVar4 + -0x10;
  }
  *(bool *)(iVar2 + 0x25) = bVar5;
  puVar4[-1] = unaff_r11;
  puVar4[-2] = unaff_r10;
  puVar4[-3] = unaff_r9;
  puVar4[-4] = unaff_r8;
  puVar4[-5] = unaff_r7;
  puVar4[-6] = unaff_r6;
  puVar4[-7] = unaff_r5;
  puVar4[-8] = unaff_r4;
  *(undefined4 **)(iVar2 + 0x28) = puVar4 + -8;
  FUN_000095ec();
  *piVar1 = iVar3;
  iVar2 = *(int *)(iVar3 + 0x28) + 0x20;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    UNRECOVERED_JUMPTABLE = (code *)0xfffffffd;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)0xffffffed;
    iVar2 = *(int *)(iVar3 + 0x28) + 0x60;
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setProcessStackPointer(iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00018724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00018730  FUN_00018730  size=14

void FUN_00018730(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_lr;
  bool bVar5;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined4 unaff_s20;
  undefined4 unaff_s21;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 unaff_s27;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  
  FUN_000095a8();
  FUN_000095ac();
  piVar1 = DAT_0001874c;
  iVar2 = *DAT_0001874c;
  iVar3 = DAT_0001874c[1];
  if (iVar2 == iVar3) {
    return;
  }
  puVar4 = (undefined4 *)getProcessStackPointer();
  bVar5 = (unaff_lr & 0x10) == 0;
  if (bVar5) {
    puVar4[-0x10] = unaff_s16;
    puVar4[-0xf] = unaff_s17;
    puVar4[-0xe] = unaff_s18;
    puVar4[-0xd] = unaff_s19;
    puVar4[-0xc] = unaff_s20;
    puVar4[-0xb] = unaff_s21;
    puVar4[-10] = unaff_s22;
    puVar4[-9] = unaff_s23;
    puVar4[-8] = unaff_s24;
    puVar4[-7] = unaff_s25;
    puVar4[-6] = unaff_s26;
    puVar4[-5] = unaff_s27;
    puVar4[-4] = unaff_s28;
    puVar4[-3] = unaff_s29;
    puVar4[-2] = unaff_s30;
    puVar4[-1] = unaff_s31;
    puVar4 = puVar4 + -0x10;
  }
  *(bool *)(iVar2 + 0x25) = bVar5;
  puVar4[-1] = unaff_r11;
  puVar4[-2] = unaff_r10;
  puVar4[-3] = unaff_r9;
  puVar4[-4] = unaff_r8;
  puVar4[-5] = unaff_r7;
  puVar4[-6] = unaff_r6;
  puVar4[-7] = unaff_r5;
  puVar4[-8] = unaff_r4;
  *(undefined4 **)(iVar2 + 0x28) = puVar4 + -8;
  FUN_000095ec();
  *piVar1 = iVar3;
  iVar2 = *(int *)(iVar3 + 0x28) + 0x20;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    UNRECOVERED_JUMPTABLE = (code *)0xfffffffd;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)0xffffffed;
    iVar2 = *(int *)(iVar3 + 0x28) + 0x60;
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setProcessStackPointer(iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00018724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 0001875c  FUN_0001875c  size=194

/* WARNING: Removing unreachable block (ram,0x00019968) */
/* WARNING: Removing unreachable block (ram,0x00019982) */
/* WARNING: Removing unreachable block (ram,0x0001998a) */
/* WARNING: Removing unreachable block (ram,0x00019990) */
/* WARNING: Removing unreachable block (ram,0x0001992a) */
/* WARNING: Removing unreachable block (ram,0x00019936) */
/* WARNING: Removing unreachable block (ram,0x00019944) */
/* WARNING: Removing unreachable block (ram,0x00019964) */
/* WARNING: Removing unreachable block (ram,0x0001996a) */

undefined4 FUN_0001875c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = DAT_0001999c;
  piVar2 = DAT_00019998;
  piVar1 = DAT_00019994;
  piVar4 = (int *)*DAT_00019994;
  if (((int *)*DAT_00019994 == (int *)0x0) &&
     (*DAT_00019994 = (int)DAT_0001999c, piVar4 = piVar3, piVar2 != (int *)0x0)) {
    piVar3[0x22] = *piVar2;
  }
  if (0x1f < piVar4[1]) {
    if ((DAT_000199a0 == 0) || (piVar4 = (int *)FUN_0001aae0(0x8c), piVar4 == (int *)0x0)) {
      return 0xffffffff;
    }
    *piVar4 = *piVar1;
    piVar4[1] = 0;
    *piVar1 = (int)piVar4;
    piVar4[0x22] = 0;
  }
  iVar5 = piVar4[1];
  piVar4[1] = iVar5 + 1;
  piVar4[iVar5 + 2] = param_1;
  return 0;
}


// ==== 00018768  FUN_00018768  size=6

undefined4 FUN_00018768(void)

{
  return *DAT_00018770;
}


// ==== 00018774  FUN_00018774  size=170

/* WARNING: Switch with 1 destination removed at 0x000187f0 */

void FUN_00018774(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  char *pcVar7;
  
  if (iRam00018794 != 0) {
    FUN_000199a4(param_1,0,param_3,iRam00018794,param_4);
  }
  if (*(code **)(*piRam00018798 + 0x28) != (code *)0x0) {
    (**(code **)(*piRam00018798 + 0x28))();
  }
  puVar2 = (undefined4 *)FUN_0001b814(param_1);
code_r0x00018794:
  do {
    puVar3 = puVar2 + -3;
    if ((puVar3 != (undefined4 *)0x0) && (puVar2[3] == 0)) {
      FUN_0001a8e0();
    }
    if (puVar3 == DAT_00018820) {
      puVar6 = (undefined4 *)puVar2[-2];
    }
    else if (puVar3 == DAT_00018824) {
      puVar6 = (undefined4 *)puVar2[-1];
    }
    else {
      puVar6 = puVar3;
      if (puVar3 == DAT_00018828) {
        puVar6 = (undefined4 *)*puVar2;
      }
    }
    if ((((int)((uint)*(ushort *)(puVar6 + 3) << 0x1c) < 0) && (puVar6[4] != 0)) ||
       (iVar4 = FUN_00019800(puVar3,puVar6), iVar4 == 0)) {
      pcVar7 = (char *)((int)puVar2 + -1);
      do {
        while( true ) {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          if (cVar1 == '\0') {
            puVar2 = (undefined4 *)0x0;
            goto code_r0x00018794;
          }
          iVar4 = puVar6[2] + -1;
          puVar6[2] = iVar4;
          if ((iVar4 < 0) && ((iVar4 < (int)puVar6[6] || (cVar1 == '\n')))) break;
          pcVar5 = (char *)*puVar6;
          *puVar6 = pcVar5 + 1;
          *pcVar5 = cVar1;
        }
        iVar4 = FUN_0001975c(puVar3,cVar1,puVar6,iVar4,param_1,unaff_r5,unaff_r6);
      } while (iVar4 != -1);
    }
    puVar2 = (undefined4 *)0xffffffff;
  } while( true );
}


// ==== 0001882c  FUN_0001882c  size=12

void FUN_0001882c(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = *DAT_00018838;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
    FUN_0001a8e0();
  }
  if (param_2 == DAT_00018820) {
    param_2 = *(undefined4 **)(iVar3 + 4);
  }
  else if (param_2 == DAT_00018824) {
    param_2 = *(undefined4 **)(iVar3 + 8);
  }
  else if (param_2 == DAT_00018828) {
    param_2 = *(undefined4 **)(iVar3 + 0xc);
  }
  if ((((int)((uint)*(ushort *)(param_2 + 3) << 0x1c) < 0) && (param_2[4] != 0)) ||
     (iVar4 = FUN_00019800(iVar3,param_2), iVar4 == 0)) {
    pcVar6 = (char *)(param_1 + -1);
    do {
      while( true ) {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
        if (cVar1 == '\0') {
          uVar2 = 0;
          goto LAB_000187f0;
        }
        iVar4 = param_2[2] + -1;
        param_2[2] = iVar4;
        if ((iVar4 < 0) && ((iVar4 < (int)param_2[6] || (cVar1 == '\n')))) break;
        pcVar5 = (char *)*param_2;
        *param_2 = pcVar5 + 1;
        *pcVar5 = cVar1;
      }
      iVar4 = FUN_0001975c(iVar3,cVar1,param_2);
    } while (iVar4 != -1);
  }
  uVar2 = 0xffffffff;
LAB_000187f0:
                    /* WARNING: Could not recover jumptable at 0x000187f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2);
  return;
}


// ==== 0001883c  FUN_0001883c  size=56

void FUN_0001883c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_00018874;
  iVar3 = DAT_00018878 - DAT_00018874;
  for (iVar4 = 0; iVar2 = DAT_00018880, iVar1 = DAT_0001887c, iVar4 != iVar3 >> 2; iVar4 = iVar4 + 1
      ) {
    (**(code **)(iVar5 + iVar4 * 4))();
  }
  FUN_0001c580();
  for (iVar5 = 0; iVar5 != iVar2 - iVar1 >> 2; iVar5 = iVar5 + 1) {
    (**(code **)(iVar1 + iVar5 * 4))();
  }
  return;
}


// ==== 00018884  FUN_00018884  size=22

void FUN_00018884(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_1 + -1);
  puVar1 = param_2 + param_3;
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    puVar2 = puVar2 + 1;
    *puVar2 = *param_2;
  }
  return;
}


// ==== 0001889a  FUN_0001889a  size=16

void FUN_0001889a(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_3;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = param_2;
  }
  return;
}


// ==== 000188aa  FUN_000188aa  size=194

char * FUN_000188aa(undefined4 param_1,int param_2,uint param_3,char *param_4,int *param_5,
                   uint param_6,int *param_7)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  longlong in_d0;
  uint uStack_28;
  char *local_24;
  
  iVar8 = (int)((ulonglong)in_d0 >> 0x20);
  bVar10 = in_d0 < 0;
  uVar4 = param_3;
  if (bVar10) {
    uVar4 = (uint)in_d0;
  }
  param_6 = param_6 & 0xffffffdf;
  if (bVar10) {
    iVar6 = iVar8 + -0x80000000;
    iVar8 = iVar6;
  }
  else {
    iVar6 = 0;
  }
  cVar5 = (char)iVar6;
  uVar7 = (uint)in_d0;
  if (bVar10) {
    cVar5 = '-';
    uVar7 = uVar4;
  }
  *param_4 = cVar5;
  if (param_6 == 0x46) {
    uVar3 = 3;
  }
  else {
    if (param_6 == 0x45) {
      param_2 = param_2 + 1;
    }
    uVar3 = 2;
  }
  uStack_28 = param_3;
  local_24 = param_4;
  pcVar2 = (char *)FUN_00019b90(uVar7,param_1,uVar3,param_2,param_5,&uStack_28,&local_24);
  if ((param_6 != 0x47) || (pcVar1 = local_24, (param_3 & 1) != 0)) {
    pcVar9 = pcVar2 + param_2;
    if (param_6 == 0x46) {
      if ((*pcVar2 == '0') && (iVar6 = FUN_0001c060(uVar7,iVar8,0,0), iVar6 == 0)) {
        *param_5 = 1 - param_2;
      }
      pcVar9 = pcVar9 + *param_5;
    }
    iVar8 = FUN_0001c060(uVar7,iVar8,0,0);
    pcVar1 = pcVar9;
    if (iVar8 == 0) {
      while (pcVar1 = local_24, local_24 < pcVar9) {
        *local_24 = '0';
        local_24 = local_24 + 1;
      }
    }
  }
  local_24 = pcVar1;
  *param_7 = (int)local_24 - (int)pcVar2;
  return pcVar2;
}


// ==== 0001896c  FUN_0001896c  size=102

int FUN_0001896c(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_3;
  uStack_1c = param_2;
  if (param_2 < 0) {
    param_2 = -param_2;
    uVar2 = 0x2d;
  }
  else {
    uVar2 = 0x2b;
  }
  *param_1 = (char)param_3;
  param_1[1] = uVar2;
  if (param_2 < 10) {
    param_1[2] = 0x30;
    puVar1 = param_1 + 4;
    param_1[3] = (char)param_2 + '0';
  }
  else {
    puVar1 = (undefined1 *)((int)&uStack_1c + 3);
    do {
      puVar3 = puVar1;
      iVar4 = param_2 / 10;
      puVar3[-1] = (char)param_2 + (char)iVar4 * -10 + '0';
      param_2 = iVar4;
      puVar1 = puVar3 + -1;
    } while (9 < iVar4);
    puVar3[-2] = (char)iVar4 + '0';
    puVar1 = param_1 + 2;
    for (puVar3 = puVar3 + -2; puVar3 < (undefined1 *)((int)&uStack_1c + 3); puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  return (int)puVar1 - (int)param_1;
}


// ==== 000189d4  FUN_000189d4  size=1128

uint FUN_000189d4(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  char local_35;
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  puVar1 = (undefined4 *)FUN_0001a9fc();
  uVar5 = *puVar1;
  uVar2 = FUN_0001926e(uVar5);
  local_30 = 0;
  puVar6 = (uint *)(*param_5 + 7U & 0xfffffff8);
  bVar10 = (byte)param_2[6];
  uVar11 = *param_2;
  *param_5 = (int)(puVar6 + 2);
  uVar7 = puVar6[1];
  param_2[0x12] = *puVar6;
  param_2[0x13] = uVar7;
  uVar7 = param_2[0x12];
  uVar9 = param_2[0x13];
  iVar3 = FUN_0001c0c4(uVar7,uVar9 & 0x7fffffff,0xffffffff,DAT_00018ccc);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_0001c088(uVar7,uVar9 & 0x7fffffff,0xffffffff,DAT_00018ccc), iVar3 == 0)) {
    iVar3 = FUN_0001c074(uVar7,uVar9,0,0);
    puVar6 = DAT_00018cd0;
    puVar8 = DAT_00018cd4;
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
      puVar6 = DAT_00018cd0;
      puVar8 = DAT_00018cd4;
    }
LAB_00018a62:
    if (bVar10 < 0x48) {
      puVar6 = puVar8;
    }
    param_2[4] = 3;
    *param_2 = uVar11 & 0xfffffffb;
    uVar11 = 0;
  }
  else {
    iVar3 = FUN_0001c0c4(uVar7,uVar9,uVar7,uVar9);
    puVar6 = DAT_00018cd8;
    puVar8 = DAT_00018cdc;
    if (iVar3 != 0) goto LAB_00018a62;
    uVar9 = param_2[1];
    uVar11 = uVar11 | 0x400;
    if (uVar9 == 0xffffffff) {
      uVar9 = 6;
LAB_00018aba:
      param_2[1] = uVar9;
LAB_00018abc:
      *param_2 = uVar11;
      puVar6 = (uint *)FUN_000188aa(uVar7,param_1,param_2[1],uVar11,&local_35,&local_34,bVar10,
                                    &local_30,0);
      if ((bVar10 & 0xdf) == 0x47) goto LAB_00018ae6;
LAB_00018afa:
      if (0x65 < bVar10) {
        if (bVar10 != 0x66) goto LAB_00018b86;
        uVar11 = param_2[1];
        if ((int)local_34 < 1) {
          if ((uVar11 == 0) && (-1 < (int)(*param_2 << 0x1f))) {
            uVar11 = 1;
          }
          else {
            uVar11 = uVar11 + 2;
          }
        }
        else {
          param_2[4] = local_34;
          if ((uVar11 == 0) && (-1 < (int)(*param_2 << 0x1f))) goto LAB_00018b68;
          uVar11 = uVar11 + 1 + local_34;
        }
        goto LAB_00018b66;
      }
      local_34 = local_34 - 1;
      uVar11 = FUN_0001896c(param_2 + 0x14,local_34,bVar10);
      param_2[4] = local_30 + uVar11;
      if ((1 < (int)local_30) || ((int)(*param_2 << 0x1f) < 0)) {
        param_2[4] = local_30 + uVar11 + 1;
      }
    }
    else {
      if (bVar10 != 0x67) {
        if ((bVar10 == 0x47) && (uVar9 == 0)) goto LAB_00018b48;
        goto LAB_00018abc;
      }
      if (uVar9 == 0) {
LAB_00018b48:
        uVar9 = 1;
        goto LAB_00018aba;
      }
      *param_2 = uVar11;
      puVar6 = (uint *)FUN_000188aa(uVar7,param_1,uVar9,uVar11,&local_35,&local_34,0x67,&local_30,0)
      ;
LAB_00018ae6:
      if (((int)(local_34 + 3) < 0 != SCARRY4(local_34,3)) || ((int)param_2[1] < (int)local_34)) {
        bVar10 = bVar10 - 2;
        goto LAB_00018afa;
      }
      bVar10 = 0x67;
LAB_00018b86:
      if ((int)local_34 < (int)local_30) {
        if ((int)local_34 < 1) {
          iVar3 = 2 - local_34;
        }
        else {
          iVar3 = 1;
        }
        uVar11 = iVar3 + local_30;
LAB_00018b66:
        param_2[4] = uVar11;
      }
      else {
        param_2[4] = local_34;
        if ((int)(*param_2 << 0x1f) < 0) {
          uVar11 = local_34 + 1;
          goto LAB_00018b66;
        }
      }
LAB_00018b68:
      param_2[0x16] = local_34;
      uVar11 = 0;
    }
    if (local_35 != '\0') {
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
    }
  }
  iVar3 = FUN_00018e54(param_1,param_2,local_2c,param_3,param_4);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
  if ((int)(*param_2 << 0x15) < 0) {
    if (bVar10 < 0x66) {
      if (((int)local_30 < 2) && (-1 < (int)(*param_2 << 0x1f))) {
        iVar4 = 1;
LAB_00018dc2:
        iVar3 = (*param_4)(param_1,param_3,puVar6,iVar4);
        if (iVar3 == -1) {
          return 0xffffffff;
        }
      }
      else {
        iVar3 = (*param_4)(param_1,param_3,puVar6,1);
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        iVar3 = (*param_4)(param_1,param_3,uVar5,uVar2);
        puVar6 = (uint *)((int)puVar6 + 1);
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        iVar4 = local_30 - 1;
        iVar3 = FUN_0001c060(param_2[0x12],param_2[0x13],0,0);
        if (iVar3 == 0) goto LAB_00018dc2;
        for (iVar3 = 0; iVar3 < (int)(local_30 - 1); iVar3 = iVar3 + 1) {
          iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x1a,1);
          if (iVar4 == -1) {
            return 0xffffffff;
          }
        }
      }
      puVar6 = param_2 + 0x14;
    }
    else {
      iVar3 = FUN_0001c060(param_2[0x12],param_2[0x13],0,0);
      if (iVar3 != 0) {
        iVar3 = (*param_4)(param_1,param_3,DAT_00018ce0,1);
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        if (((int)local_34 < (int)local_30) || ((int)(*param_2 << 0x1f) < 0)) {
          iVar3 = (*param_4)(param_1,param_3,uVar5,uVar2);
          if (iVar3 == -1) {
            return 0xffffffff;
          }
          for (iVar3 = 0; iVar3 < (int)(local_30 - 1); iVar3 = iVar3 + 1) {
            iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x1a,1);
            if (iVar4 == -1) {
              return 0xffffffff;
            }
          }
        }
        goto LAB_00018c14;
      }
      if (0 < (int)local_34) {
        uVar11 = local_30;
        if ((int)param_2[0x16] <= (int)local_30) {
          uVar11 = param_2[0x16];
        }
        if ((0 < (int)uVar11) && (iVar3 = (*param_4)(param_1,param_3,puVar6,uVar11), iVar3 == -1)) {
          return 0xffffffff;
        }
        for (iVar3 = 0; uVar7 = param_2[0x16],
            iVar3 < (int)(uVar7 - (uVar11 & ~((int)uVar11 >> 0x1f))); iVar3 = iVar3 + 1) {
          iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x1a,1);
          if (iVar4 == -1) {
            return 0xffffffff;
          }
        }
        if ((((int)local_34 < (int)local_30) || ((int)(*param_2 << 0x1f) < 0)) &&
           (iVar3 = (*param_4)(param_1,param_3,uVar5,uVar2), iVar3 == -1)) {
          return 0xffffffff;
        }
        uVar11 = local_30 - local_34;
        if ((int)(local_30 - uVar7) <= (int)(local_30 - local_34)) {
          uVar11 = local_30 - uVar7;
        }
        if ((0 < (int)uVar11) &&
           (iVar3 = (*param_4)(param_1,param_3,(int)puVar6 + uVar7,uVar11), iVar3 == -1)) {
          return 0xffffffff;
        }
        for (iVar3 = 0; iVar3 < (int)((local_30 - local_34) - (uVar11 & ~((int)uVar11 >> 0x1f)));
            iVar3 = iVar3 + 1) {
          iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x1a,1);
          if (iVar4 == -1) {
            return 0xffffffff;
          }
        }
        goto LAB_00018c14;
      }
      iVar3 = (*param_4)(param_1,param_3,DAT_00018ce0,1);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
      if (((local_34 == 0) && (local_30 == 0)) && (-1 < (int)(*param_2 << 0x1f))) goto LAB_00018c14;
      iVar3 = (*param_4)(param_1,param_3,uVar5,uVar2);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
      for (iVar3 = 0; uVar11 = local_30, -iVar3 != local_34 && iVar3 <= (int)-local_34;
          iVar3 = iVar3 + 1) {
        iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x1a,1);
        if (iVar4 == -1) {
          return 0xffffffff;
        }
      }
    }
  }
  else {
    uVar11 = param_2[4];
  }
  iVar3 = (*param_4)(param_1,param_3,puVar6,uVar11);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
LAB_00018c14:
  if ((int)(*param_2 << 0x1e) < 0) {
    for (iVar3 = 0; iVar3 < (int)(param_2[3] - local_2c[0]); iVar3 = iVar3 + 1) {
      iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
      if (iVar4 == -1) {
        return 0xffffffff;
      }
    }
  }
  if ((int)param_2[3] < (int)local_2c[0]) {
    return local_2c[0];
  }
  return param_2[3];
}


// ==== 00018e54  FUN_00018e54  size=234

undefined4
FUN_00018e54(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = param_2[4];
  if ((int)param_2[4] < (int)param_2[2]) {
    uVar4 = param_2[2];
  }
  *param_3 = uVar4;
  if (*(char *)((int)param_2 + 0x43) != '\0') {
    *param_3 = uVar4 + 1;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    *param_3 = *param_3 + 2;
  }
  if ((*param_2 & 6) == 0) {
    for (iVar1 = 0; iVar1 < (int)(param_2[3] - *param_3); iVar1 = iVar1 + 1) {
      iVar3 = (*param_5)(param_1,param_4,(int)param_2 + 0x19,1);
      if (iVar3 == -1) goto LAB_00018f06;
    }
  }
  uVar4 = (uint)*(byte *)((int)param_2 + 0x43);
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    *(undefined1 *)((int)param_2 + uVar4 + 0x43) = 0x30;
    *(undefined1 *)((int)param_2 + uVar4 + 0x44) = *(undefined1 *)((int)param_2 + 0x45);
    uVar4 = uVar4 + 2;
  }
  iVar1 = (*param_5)(param_1,param_4,(int)param_2 + 0x43,uVar4);
  if (iVar1 == -1) {
LAB_00018f06:
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = param_2[3];
    bVar6 = (*param_2 & 6) == 4;
    if (bVar6) {
      uVar4 = uVar4 - *param_3;
    }
    if (bVar6) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    else {
      uVar4 = 0;
    }
    if ((int)param_2[4] < (int)param_2[2]) {
      uVar4 = uVar4 + (param_2[2] - param_2[4]);
    }
    for (uVar5 = 0; uVar4 != uVar5; uVar5 = uVar5 + 1) {
      iVar1 = (*param_5)(param_1,param_4,(int)param_2 + 0x1a,1);
      if (iVar1 == -1) goto LAB_00018f06;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00018f40  FUN_00018f40  size=540

uint FUN_00018f40(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint local_24 [2];
  
  puVar2 = DAT_0001915c;
  puVar12 = (undefined1 *)((int)param_2 + 0x43);
  bVar1 = (byte)param_2[6];
  if (bVar1 == 0x6e) {
    puVar9 = (undefined4 *)*param_5;
    uVar5 = *param_2;
    uVar8 = param_2[5];
    *param_5 = (int)(puVar9 + 1);
    puVar6 = (uint *)*puVar9;
    if (((int)(uVar5 << 0x18) < 0) || (-1 < (int)(uVar5 << 0x19))) {
      *puVar6 = uVar8;
    }
    else {
      *(short *)puVar6 = (short)uVar8;
    }
LAB_000190dc:
    param_2[4] = 0;
    goto LAB_00019058;
  }
  if (bVar1 < 0x6f) {
    if (bVar1 != 99) {
      if (bVar1 < 100) {
        if (bVar1 == 0) goto LAB_000190dc;
        if (bVar1 != 0x58) goto LAB_00018f70;
        *(undefined1 *)((int)param_2 + 0x45) = 0x58;
LAB_0001907c:
        uVar5 = *param_2;
        uVar8 = *(uint *)*param_5;
        *param_5 = (int)((uint *)*param_5 + 1);
        if ((-1 < (int)(uVar5 << 0x18)) && ((int)(uVar5 << 0x19) < 0)) {
          uVar8 = uVar8 & 0xffff;
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          *param_2 = uVar5 | 0x20;
        }
        if (uVar8 == 0) {
          *param_2 = *param_2 & 0xffffffdf;
        }
        uVar5 = 0x10;
LAB_00019012:
        *(undefined1 *)((int)param_2 + 0x43) = 0;
      }
      else {
        if ((bVar1 != 100) && (bVar1 != 0x69)) goto LAB_00018f70;
        uVar5 = *param_2;
        puVar6 = (uint *)*param_5;
        if ((int)(uVar5 << 0x18) < 0) {
          uVar8 = *puVar6;
          *param_5 = (int)(puVar6 + 1);
        }
        else {
          uVar8 = *puVar6;
          *param_5 = (int)(puVar6 + 1);
          if ((uVar5 & 0x40) != 0) {
            uVar8 = (uint)(short)uVar8;
          }
        }
        if ((int)uVar8 < 0) {
          uVar8 = -uVar8;
          *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
        }
        uVar5 = 10;
        puVar2 = DAT_0001915c;
      }
      uVar10 = param_2[1];
      param_2[2] = uVar10;
      puVar11 = puVar12;
      if ((int)uVar10 < 0) {
        if (uVar8 != 0) goto LAB_000190ac;
LAB_00019150:
        *(undefined1 *)((int)param_2 + 0x42) = *puVar2;
        puVar11 = (undefined1 *)((int)param_2 + 0x42);
      }
      else {
        *param_2 = *param_2 & 0xfffffffb;
        if (uVar8 == 0) {
          if (uVar10 != 0) goto LAB_00019150;
        }
        else {
LAB_000190ac:
          do {
            uVar10 = uVar8 / uVar5;
            puVar11 = puVar11 + -1;
            *puVar11 = puVar2[uVar8 - uVar5 * uVar10];
            uVar8 = uVar10;
          } while (uVar10 != 0);
        }
      }
      if (((uVar5 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
        puVar11[-1] = 0x30;
        puVar11 = puVar11 + -1;
      }
      param_2[4] = (int)puVar12 - (int)puVar11;
      puVar12 = puVar11;
      goto LAB_00019058;
    }
    uVar7 = *(undefined4 *)*param_5;
    *param_5 = (int)((undefined4 *)*param_5 + 1);
    *(char *)((int)param_2 + 0x42) = (char)uVar7;
LAB_00018fe0:
    puVar12 = (undefined1 *)((int)param_2 + 0x42);
    uVar8 = 1;
  }
  else {
    if (bVar1 != 0x73) {
      if (bVar1 < 0x74) {
        if (bVar1 == 0x6f) {
LAB_00018ff2:
          puVar6 = (uint *)*param_5;
          uVar8 = *param_2;
          *param_5 = (int)(puVar6 + 1);
          if (((int)(uVar8 << 0x18) < 0) || (-1 < (int)(uVar8 << 0x19))) {
            uVar8 = *puVar6;
          }
          else {
            uVar8 = (uint)(ushort)*puVar6;
          }
          puVar2 = DAT_0001915c;
          if (bVar1 == 0x6f) {
            uVar5 = 8;
          }
          else {
            uVar5 = 10;
          }
          goto LAB_00019012;
        }
        if (bVar1 == 0x70) {
          *param_2 = *param_2 | 0x20;
LAB_00018fc6:
          *(undefined1 *)((int)param_2 + 0x45) = 0x78;
          puVar2 = DAT_00019160;
          goto LAB_0001907c;
        }
      }
      else {
        if (bVar1 == 0x75) goto LAB_00018ff2;
        if (bVar1 == 0x78) goto LAB_00018fc6;
      }
LAB_00018f70:
      *(byte *)((int)param_2 + 0x42) = bVar1;
      goto LAB_00018fe0;
    }
    puVar9 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar9 + 1);
    puVar12 = (undefined1 *)*puVar9;
    iVar3 = FUN_0001ab30(puVar12,0,param_2[1]);
    if (iVar3 != 0) {
      param_2[1] = iVar3 - (int)puVar12;
    }
    uVar8 = param_2[1];
  }
  param_2[4] = uVar8;
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_00019058:
  iVar3 = FUN_00018e54(param_1,param_2,local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*param_4)(param_1,param_3,puVar12,param_2[4]), iVar3 == -1)) {
LAB_0001906c:
    uVar8 = 0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - local_24[0]); iVar3 = iVar3 + 1) {
        iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar4 == -1) goto LAB_0001906c;
      }
    }
    uVar8 = param_2[3];
    if ((int)param_2[3] < (int)local_24[0]) {
      uVar8 = local_24[0];
    }
  }
  return uVar8;
}


// ==== 00019164  FUN_00019164  size=98

int FUN_00019164(undefined1 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *local_80 [2];
  int local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined1 *local_70;
  int local_6c;
  
  puVar2 = (undefined4 *)*DAT_000191c8;
  if (param_2 < 0) {
    *puVar2 = 0x8b;
    iVar1 = -1;
  }
  else {
    local_74 = 0x208;
    if (param_2 == 0) {
      local_78 = 0;
    }
    else {
      local_78 = param_2 + -1;
    }
    local_72 = 0xffff;
    local_80[0] = param_1;
    local_70 = param_1;
    local_6c = local_78;
    iVar1 = FUN_0001b3a8(puVar2,local_80,param_3);
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      *puVar2 = 0x8b;
    }
    if (param_2 != 0) {
      *local_80[0] = 0;
    }
  }
  return iVar1;
}


// ==== 000191cc  FUN_000191cc  size=56

void FUN_000191cc(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  
  local_64 = 0x7fffffff;
  local_70 = 0x7fffffff;
  local_6c = DAT_00019208;
  local_78[0] = param_1;
  local_68 = param_1;
  FUN_0001b3a8(*DAT_00019204,local_78,param_2);
  *local_78[0] = 0;
  return;
}


// ==== 0001920c  FUN_0001920c  size=26

char * FUN_0001920c(char *param_1,char param_2)

{
  char *pcVar1;
  
  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      if (param_2 == '\0') {
        return pcVar1;
      }
      return (char *)0x0;
    }
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}


// ==== 00019226  FUN_00019226  size=20

int FUN_00019226(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = (uint)*param_1;
    bVar1 = *param_2;
    bVar3 = uVar2 == 1;
    if (uVar2 != 0) {
      bVar3 = uVar2 == bVar1;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar3);
  return uVar2 - bVar1;
}


// ==== 0001923a  FUN_0001923a  size=16

void FUN_0001923a(char *param_1,char *param_2)

{
  char cVar1;
  
  do {
    cVar1 = *param_2;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}


// ==== 0001924a  FUN_0001924a  size=36

int FUN_0001924a(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_1;
  while( true ) {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    pcVar3 = (char *)(param_2 + -1);
    while( true ) {
      pcVar3 = pcVar3 + 1;
      pcVar1 = pcVar2 + 1;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 == *pcVar2) goto LAB_0001926a;
    }
  }
LAB_0001926a:
  return (int)pcVar2 - (int)param_1;
}


// ==== 0001926e  FUN_0001926e  size=16

char * FUN_0001926e(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}


// ==== 0001927e  FUN_0001927e  size=42

void FUN_0001927e(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar4 = param_1;
    iVar3 = param_3;
    if (iVar3 == 0) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    param_1 = pcVar4 + 1;
    *pcVar4 = cVar1;
    param_3 = iVar3 + -1;
  } while (cVar1 != '\0');
  for (; param_1 != pcVar4 + iVar3; param_1 = param_1 + 1) {
    *param_1 = '\0';
  }
  return;
}


// ==== 000192a8  FUN_000192a8  size=24

int FUN_000192a8(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == param_1 + param_2) break;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (int)pcVar2 - (int)param_1;
}


// ==== 000192c0  FUN_000192c0  size=40

int FUN_000192c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar1 = FUN_0001920c();
    return iVar1;
  }
  iVar1 = 0;
  while (iVar2 = FUN_0001920c(param_1,param_2), iVar2 != 0) {
    param_1 = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}


// ==== 000192e8  FUN_000192e8  size=36

int FUN_000192e8(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_1;
  while( true ) {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    pcVar3 = (char *)(param_2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') goto LAB_00019304;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar3 != *pcVar2);
  }
LAB_00019304:
  return (int)pcVar2 - (int)param_1;
}


// ==== 0001930c  FUN_0001930c  size=246

uint FUN_0001930c(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4,
                 undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  pbVar8 = param_2;
  do {
    pbVar9 = pbVar8;
    pbVar8 = pbVar9 + 1;
    uVar7 = (uint)*pbVar9;
    iVar2 = FUN_0001a9f4(param_5);
    bVar1 = *(byte *)(iVar2 + uVar7 + 1);
    bVar5 = bVar1 & 8;
  } while ((bVar1 & 8) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)pbVar9[1];
    pbVar8 = pbVar9 + 2;
    bVar5 = 1;
  }
  else if (uVar7 == 0x2b) {
    pbVar8 = pbVar9 + 2;
    uVar7 = (uint)pbVar9[1];
  }
  if (param_4 == 0) {
    if (uVar7 != 0x30) {
      param_4 = 10;
      goto LAB_00019356;
    }
  }
  else if ((param_4 != 0x10) || (uVar7 != 0x30)) goto LAB_00019356;
  if ((*pbVar8 & 0xdf) == 0x58) {
    uVar7 = (uint)pbVar8[1];
    param_4 = 0x10;
    pbVar8 = pbVar8 + 2;
  }
  else {
    uVar7 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_00019356:
  if (bVar5 == 0) {
    uVar4 = 0x7fffffff;
  }
  else {
    uVar4 = 0x80000000;
  }
  iVar2 = 0;
  uVar10 = uVar4 / param_4;
  uVar3 = 0;
  do {
    uVar6 = uVar7 - 0x30;
    if (9 < uVar6) {
      if (uVar7 - 0x41 < 0x1a) {
        uVar6 = uVar7 - 0x37;
      }
      else {
        if (0x19 < uVar7 - 0x61) break;
        uVar6 = uVar7 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar6) break;
    if (iVar2 != -1) {
      if ((uVar10 < uVar3) || ((uVar10 == uVar3 && ((int)(uVar4 - param_4 * uVar10) < (int)uVar6))))
      {
        iVar2 = -1;
      }
      else {
        uVar3 = uVar3 * param_4 + uVar6;
        iVar2 = 1;
      }
    }
    uVar7 = (uint)*pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
  if (iVar2 == -1) {
    *param_1 = 0x22;
    uVar3 = uVar4;
    if (param_3 == (undefined4 *)0x0) {
      return uVar4;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar3 = -uVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar3;
    }
    if (iVar2 == 0) goto LAB_000193ea;
  }
  param_2 = pbVar8 + -1;
LAB_000193ea:
  *param_3 = param_2;
  return uVar3;
}


// ==== 00019404  FUN_00019404  size=34

void FUN_00019404(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_00019428 + 0x20);
  if (iVar1 == 0) {
    iVar1 = DAT_0001942c;
  }
  FUN_0001930c(*DAT_00019428,param_1,param_2,param_3,iVar1,param_2,param_3);
  return;
}


// ==== 00019430  FUN_00019430  size=244

uint FUN_00019430(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4,
                 undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  
  pbVar7 = param_2;
  do {
    pbVar8 = pbVar7;
    pbVar7 = pbVar8 + 1;
    uVar6 = (uint)*pbVar8;
    iVar2 = FUN_0001a9f4(param_5);
    bVar1 = *(byte *)(iVar2 + uVar6 + 1);
    bVar5 = bVar1 & 8;
  } while ((bVar1 & 8) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)pbVar8[1];
    pbVar7 = pbVar8 + 2;
    bVar5 = 1;
  }
  else if (uVar6 == 0x2b) {
    pbVar7 = pbVar8 + 2;
    uVar6 = (uint)pbVar8[1];
  }
  if (param_4 == 0) {
    if (uVar6 != 0x30) {
      param_4 = 10;
      goto LAB_0001947a;
    }
  }
  else if ((param_4 != 0x10) || (uVar6 != 0x30)) goto LAB_0001947a;
  if ((*pbVar7 & 0xdf) == 0x58) {
    uVar6 = (uint)pbVar7[1];
    param_4 = 0x10;
    pbVar7 = pbVar7 + 2;
  }
  else {
    uVar6 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_0001947a:
  iVar2 = 0;
  uVar4 = 0xffffffff / param_4;
  uVar3 = 0;
  do {
    uVar9 = uVar6 - 0x30;
    if (9 < uVar9) {
      if (uVar6 - 0x41 < 0x1a) {
        uVar9 = uVar6 - 0x37;
      }
      else {
        if (0x19 < uVar6 - 0x61) break;
        uVar9 = uVar6 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar9) break;
    if (((iVar2 < 0) || (uVar4 < uVar3)) ||
       ((uVar4 == uVar3 && ((int)~(param_4 * uVar4) < (int)uVar9)))) {
      iVar2 = -1;
    }
    else {
      uVar3 = uVar3 * param_4 + uVar9;
      iVar2 = 1;
    }
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
  if (iVar2 < 0) {
    *param_1 = 0x22;
    uVar3 = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar3 = -uVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar3;
    }
    if (iVar2 == 0) goto LAB_0001950c;
  }
  param_2 = pbVar7 + -1;
LAB_0001950c:
  *param_3 = param_2;
  return uVar3;
}


// ==== 00019524  FUN_00019524  size=34

void FUN_00019524(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_00019548 + 0x20);
  if (iVar1 == 0) {
    iVar1 = DAT_0001954c;
  }
  FUN_00019430(*DAT_00019548,param_1,param_2,param_3,iVar1,param_2,param_3);
  return;
}


// ==== 00019550  FUN_00019550  size=362

undefined8
FUN_00019550(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  uint local_40;
  uint local_3c;
  
  pbVar7 = param_2;
  do {
    pbVar9 = pbVar7;
    pbVar7 = pbVar9 + 1;
    uVar6 = (uint)*pbVar9;
    iVar4 = FUN_0001a9f4(param_5);
    bVar2 = *(byte *)(iVar4 + uVar6 + 1);
    bVar8 = bVar2 & 8;
  } while ((bVar2 & 8) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)pbVar9[1];
    pbVar7 = pbVar9 + 2;
    bVar8 = 1;
  }
  else if (uVar6 == 0x2b) {
    pbVar7 = pbVar9 + 2;
    uVar6 = (uint)pbVar9[1];
  }
  if (param_4 == 0) {
    if (uVar6 != 0x30) {
      param_4 = 10;
      goto LAB_000195a4;
    }
  }
  else if ((param_4 != 0x10) || (uVar6 != 0x30)) goto LAB_000195a4;
  if ((*pbVar7 & 0xdf) == 0x58) {
    uVar6 = (uint)pbVar7[1];
    param_4 = 0x10;
    pbVar7 = pbVar7 + 2;
  }
  else {
    uVar6 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_000195a4:
  iVar1 = (int)param_4 >> 0x1f;
  lVar12 = FUN_0001c280(0xffffffff,0xffffffff,param_4,iVar1);
  uVar5 = (uint)((ulonglong)lVar12 >> 0x20);
  FUN_0001c280(0xffffffff,0xffffffff,param_4,iVar1);
  local_40 = 0;
  local_3c = 0;
  iVar4 = 0;
  do {
    uVar10 = uVar6 - 0x30;
    if (9 < uVar10) {
      if (uVar6 - 0x41 < 0x1a) {
        uVar10 = uVar6 - 0x37;
      }
      else {
        if (0x19 < uVar6 - 0x61) break;
        uVar10 = uVar6 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar10) break;
    if (iVar4 < 0) {
LAB_00019656:
      iVar4 = -1;
    }
    else {
      bVar11 = local_3c <= uVar5;
      if (uVar5 == local_3c) {
        bVar11 = local_40 <= (uint)lVar12;
      }
      if ((!bVar11) || ((lVar12 == CONCAT44(local_3c,local_40) && (extraout_r2 < (int)uVar10))))
      goto LAB_00019656;
      iVar4 = local_40 * iVar1;
      uVar3 = (ulonglong)local_40;
      uVar6 = (uint)(param_4 * uVar3);
      local_40 = uVar6 + uVar10;
      local_3c = (int)(param_4 * uVar3 >> 0x20) + iVar4 + param_4 * local_3c +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
      iVar4 = 1;
    }
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
  if (iVar4 < 0) {
    *param_1 = 0x22;
    local_40 = 0xffffffff;
    local_3c = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) goto LAB_00019678;
LAB_0001969a:
    param_2 = pbVar7 + -1;
  }
  else {
    if (bVar8 != 0) {
      bVar11 = local_40 != 0;
      local_40 = -local_40;
      local_3c = -local_3c - (uint)bVar11;
    }
    if (param_3 == (undefined4 *)0x0) goto LAB_00019678;
    if (iVar4 != 0) goto LAB_0001969a;
  }
  *param_3 = param_2;
LAB_00019678:
  return CONCAT44(local_3c,local_40);
}


// ==== 000196bc  FUN_000196bc  size=34

void FUN_000196bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_000196e0 + 0x20);
  if (iVar1 == 0) {
    iVar1 = DAT_000196e4;
  }
  FUN_00019550(*DAT_000196e0,param_1,param_2,param_3,iVar1,param_2,param_3);
  return;
}


// ==== 000196e8  FUN_000196e8  size=88

int FUN_000196e8(undefined4 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 *local_78 [2];
  int local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 *local_68;
  int local_64;
  
  if (param_3 < 0) {
    *param_1 = 0x8b;
    iVar1 = -1;
  }
  else {
    local_6c = 0x208;
    if (param_3 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = param_3 + -1;
    }
    local_6a = 0xffff;
    local_78[0] = param_2;
    local_68 = param_2;
    local_64 = local_70;
    iVar1 = FUN_0001b3a8(param_1,local_78,param_4,param_5);
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      *param_1 = 0x8b;
    }
    if (param_3 != 0) {
      *local_78[0] = 0;
    }
  }
  return iVar1;
}


// ==== 00019740  FUN_00019740  size=24

void FUN_00019740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000196e8(*DAT_00019758,param_1,param_2,param_3,param_4,param_2,param_3);
  return;
}


// ==== 0001975c  FUN_0001975c  size=150

uint FUN_0001975c(int param_1,byte param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0001a8e0();
  }
  if (param_3 == DAT_000197f4) {
    param_3 = *(int **)(param_1 + 4);
  }
  else if (param_3 == DAT_000197f8) {
    param_3 = *(int **)(param_1 + 8);
  }
  else if (param_3 == DAT_000197fc) {
    param_3 = *(int **)(param_1 + 0xc);
  }
  param_3[2] = param_3[6];
  uVar2 = (uint)*(ushort *)(param_3 + 3);
  iVar1 = uVar2 << 0x1c;
  if (((iVar1 < 0) && (uVar2 = param_3[4], uVar2 != 0)) ||
     (iVar1 = FUN_00019800(param_1,param_3,iVar1,uVar2,param_4), iVar1 == 0)) {
    iVar1 = *param_3 - param_3[4];
    uVar2 = (uint)param_2;
    if ((iVar1 < param_3[5]) || (iVar1 = FUN_0001a80c(param_1,param_3), iVar1 == 0)) {
      param_3[2] = param_3[2] + -1;
      pbVar3 = (byte *)*param_3;
      *param_3 = (int)(pbVar3 + 1);
      *pbVar3 = param_2;
      if (param_3[5] != iVar1 + 1) {
        if (-1 < (int)((uint)*(ushort *)(param_3 + 3) << 0x1f)) {
          return uVar2;
        }
        if (uVar2 != 10) {
          return uVar2;
        }
      }
      iVar1 = FUN_0001a80c(param_1,param_3);
      if (iVar1 == 0) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}


// ==== 00019800  FUN_00019800  size=202

undefined4 FUN_00019800(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = *DAT_000198cc;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
    FUN_0001a8e0(iVar3);
  }
  if (param_2 == DAT_000198d0) {
    param_2 = *(undefined4 **)(iVar3 + 4);
  }
  else if (param_2 == DAT_000198d4) {
    param_2 = *(undefined4 **)(iVar3 + 8);
  }
  else if (param_2 == DAT_000198d8) {
    param_2 = *(undefined4 **)(iVar3 + 0xc);
  }
  uVar2 = *(ushort *)(param_2 + 3);
  uVar1 = (uint)uVar2;
  if (-1 < (int)(uVar1 << 0x1c)) {
    if (-1 < (int)(uVar1 << 0x1b)) {
      *param_1 = 9;
      goto LAB_00019830;
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
          FUN_0001b1a4(param_1);
        }
        param_2[0xd] = 0;
      }
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdb;
      param_2[1] = 0;
      *param_2 = param_2[4];
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 8;
  }
  if ((param_2[4] == 0) && ((*(ushort *)(param_2 + 3) & 0x280) != 0x200)) {
    FUN_0001aa60(param_1,param_2);
  }
  uVar2 = *(ushort *)(param_2 + 3);
  uVar1 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    if (-1 < (int)((uint)uVar2 << 0x1e)) {
      uVar1 = param_2[5];
    }
    param_2[2] = uVar1;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if (param_2[4] != 0) {
    return 0;
  }
  uVar2 = *(ushort *)(param_2 + 3);
  if ((uVar2 & 0x80) == 0) {
    return 0;
  }
LAB_00019830:
  *(ushort *)(param_2 + 3) = uVar2 | 0x40;
  return 0xffffffff;
}


// ==== 000199a4  FUN_000199a4  size=204

void FUN_000199a4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int extraout_r3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  piVar1 = DAT_00019a74;
LAB_000199b2:
  piVar2 = (int *)*piVar1;
  piVar4 = piVar1;
  do {
    piVar6 = piVar4;
    piVar4 = piVar2;
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar7 = piVar4[0x22];
    uVar5 = piVar4[1];
    while (uVar8 = uVar5, uVar5 = uVar8 - 1, -1 < (int)uVar5) {
      if ((param_2 == 0) || ((iVar7 != 0 && (*(int *)(iVar7 + uVar5 * 4 + 0x80) == param_2)))) {
        bVar9 = piVar4[1] - 1U == uVar5;
        pcVar3 = (code *)piVar4[uVar8 + 1];
        if (bVar9) {
          piVar4[1] = uVar5;
        }
        else {
          param_4 = 0;
        }
        if (!bVar9) {
          piVar4[uVar8 + 1] = param_4;
        }
        if (pcVar3 != (code *)0x0) {
          param_4 = piVar4[1];
          if ((iVar7 == 0) || (uVar8 = 1 << (uVar5 & 0xff), (uVar8 & *(uint *)(iVar7 + 0x100)) == 0)
             ) {
            (*pcVar3)();
          }
          else if ((uVar8 & *(uint *)(iVar7 + 0x104)) == 0) {
            (*pcVar3)(param_1);
          }
          else {
            (*pcVar3)(*(undefined4 *)(iVar7 + uVar5 * 4));
          }
          if ((piVar4[1] != param_4) || ((int *)*piVar6 != piVar4)) goto LAB_000199b2;
        }
      }
    }
    if (DAT_00019a70 == 0) {
      return;
    }
    piVar2 = (int *)*piVar4;
    param_4 = DAT_00019a70;
    if ((piVar4[1] == 0) && (piVar2 != (int *)0x0)) {
      *piVar6 = (int)piVar2;
      if (iVar7 != 0) {
        FUN_0001aaf0(iVar7);
      }
      FUN_0001aaf0(piVar4);
      param_4 = extraout_r3;
      piVar2 = (int *)*piVar6;
      piVar4 = piVar6;
    }
  } while( true );
}


// ==== 00019a78  FUN_00019a78  size=280

uint FUN_00019a78(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar2;
  
  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    uVar8 = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x10) + -1;
    puVar10 = (uint *)(param_2 + 0x14);
    puVar9 = (uint *)(param_1 + 0x14);
    puVar3 = puVar9 + iVar7;
    puVar11 = puVar10 + iVar7;
    uVar8 = puVar9[iVar7] / (puVar10[iVar7] + 1);
    if (uVar8 != 0) {
      uVar12 = 0;
      iVar13 = 0;
      puVar1 = puVar10;
      puVar14 = puVar9;
      do {
        puVar2 = puVar1 + 1;
        uVar12 = uVar8 * (*puVar1 & 0xffff) + uVar12;
        uVar4 = uVar8 * (*puVar1 >> 0x10) + (uVar12 >> 0x10);
        uVar6 = (iVar13 - (uVar12 & 0xffff)) + (*puVar14 & 0xffff);
        uVar12 = uVar4 >> 0x10;
        iVar5 = ((*puVar14 >> 0x10) - (uVar4 & 0xffff)) + ((int)uVar6 >> 0x10);
        iVar13 = iVar5 >> 0x10;
        *puVar14 = uVar6 & 0xffff | iVar5 * 0x10000;
        puVar1 = puVar2;
        puVar14 = puVar14 + 1;
      } while (puVar2 <= puVar11);
      if (puVar9[iVar7] == 0) {
        while ((puVar3 = puVar3 + -1, puVar9 < puVar3 && (*puVar3 == 0))) {
          iVar7 = iVar7 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar7;
      }
    }
    iVar13 = FUN_0001affc(param_1);
    if (-1 < iVar13) {
      uVar8 = uVar8 + 1;
      iVar13 = 0;
      puVar3 = puVar9;
      do {
        puVar1 = puVar10 + 1;
        uVar12 = (iVar13 - (*puVar10 & 0xffff)) + (*puVar3 & 0xffff);
        iVar5 = ((*puVar3 >> 0x10) - (*puVar10 >> 0x10)) + ((int)uVar12 >> 0x10);
        iVar13 = iVar5 >> 0x10;
        *puVar3 = uVar12 & 0xffff | iVar5 * 0x10000;
        puVar3 = puVar3 + 1;
        puVar10 = puVar1;
      } while (puVar1 <= puVar11);
      puVar10 = puVar9 + iVar7;
      if (puVar9[iVar7] == 0) {
        while ((puVar10 = puVar10 + -1, puVar9 < puVar10 && (*puVar10 == 0))) {
          iVar7 = iVar7 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar7;
      }
    }
  }
  return uVar8;
}


// ==== 00019b90  FUN_00019b90  size=2834

char * FUN_00019b90(int param_1,uint param_2,uint param_3,int *param_4,undefined4 *param_5,
                   int *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  bool bVar19;
  char *pcVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  char cVar27;
  char *pcVar28;
  uint uVar29;
  ulonglong in_d0;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_70;
  char *local_6c;
  uint local_68;
  uint local_64;
  undefined8 local_60;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  uint local_48;
  int local_30;
  int local_2c [2];
  
  uStack_7c = (uint)(in_d0 >> 0x20);
  uVar12 = (uint)in_d0;
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar6 = (undefined4 *)FUN_0001aae0(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6[3] = 0;
  }
  iVar15 = **(int **)(param_1 + 0x24);
  if (iVar15 != 0) {
    uVar18 = (*(int **)(param_1 + 0x24))[1];
    *(uint *)(iVar15 + 4) = uVar18;
    *(int *)(iVar15 + 8) = 1 << (uVar18 & 0xff);
    FUN_0001ac38(param_1);
    **(undefined4 **)(param_1 + 0x24) = 0;
  }
  if ((longlong)in_d0 < 0) {
    uStack_7c = uStack_7c & 0x7fffffff;
    *param_5 = 1;
  }
  else {
    *param_5 = 0;
  }
  uVar18 = uStack_7c;
  uVar4 = CONCAT44(uStack_7c,uVar12);
  uVar34 = CONCAT44(uStack_7c,uVar12);
  uVar33 = CONCAT44(uStack_7c,uVar12);
  uVar32 = CONCAT44(uStack_7c,uVar12);
  if ((DAT_00019eb0 & ~uStack_7c) == 0) {
    *param_4 = 9999;
    if ((uVar12 == 0) && ((uStack_7c & 0xfffff) == 0)) {
      if (param_6 == (int *)0x0) {
        return DAT_0001a6fc;
      }
      pcVar20 = DAT_0001a6fc + 8;
      pcVar28 = DAT_0001a6fc;
    }
    else {
      if (param_6 == (int *)0x0) {
        return DAT_00019ec4;
      }
      pcVar20 = DAT_00019ec4 + 3;
      pcVar28 = DAT_00019ec4;
    }
    *param_6 = (int)pcVar20;
    return pcVar28;
  }
  iVar15 = FUN_0001c060(uVar12,uStack_7c,0,0);
  if (iVar15 != 0) {
    *param_4 = 1;
    if (param_6 == (int *)0x0) {
      return DAT_0001a6f8;
    }
    pcVar28 = (char *)(DAT_00019eb4 + -1);
    *param_6 = DAT_00019eb4;
    return pcVar28;
  }
  local_70 = FUN_0001b0ea(uVar12,param_1,local_2c,&local_30);
  uVar23 = (uStack_7c << 1) >> 0x15;
  if (uVar23 == 0) {
    iVar24 = local_30 + local_2c[0];
    iVar15 = iVar24 + 0x432;
    if (iVar15 < 0x21) {
      uVar23 = uVar12 << (0x20U - iVar15 & 0xff);
    }
    else {
      uVar23 = uStack_7c << (0x40U - iVar15 & 0xff) | uVar12 >> (iVar24 + 0x412U & 0xff);
    }
    uVar30 = FUN_0001ba9c(uVar23);
    uVar23 = (uint)uVar30;
    uVar29 = (int)((ulonglong)uVar30 >> 0x20) + 0xfe100000;
    iVar24 = iVar24 + -1;
    bVar3 = true;
  }
  else {
    uVar29 = uStack_7c & 0xfffff | 0x3ff00000;
    iVar24 = uVar23 - 0x3ff;
    bVar3 = false;
    uVar23 = uVar12;
  }
  uVar30 = FUN_0001b820(uVar23,uVar29,0,DAT_00019eb8);
  uVar30 = FUN_0001bb90((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),DAT_00019e98,DAT_00019e9c);
  uVar30 = FUN_0001b824((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),DAT_00019ea0,DAT_00019ea4);
  uVar31 = FUN_0001babc(iVar24);
  uVar31 = FUN_0001bb90((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),DAT_00019ea8,DAT_00019eac);
  uVar30 = FUN_0001b824((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                        (int)((ulonglong)uVar31 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar23 = FUN_0001c0f0();
  iVar15 = FUN_0001c074((int)uVar30,uVar7,0,0);
  if (iVar15 != 0) {
    uVar31 = FUN_0001babc(uVar23);
    iVar15 = FUN_0001c060((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar30,uVar7);
    if (iVar15 == 0) {
      uVar23 = uVar23 - 1;
    }
  }
  if (uVar23 < 0x17) {
    puVar6 = (undefined4 *)(DAT_00019ebc + uVar23 * 8);
    iVar15 = FUN_0001c0b0(*puVar6,puVar6[1],uVar12,uStack_7c);
    if (iVar15 == 0) {
      bVar2 = false;
    }
    else {
      uVar23 = uVar23 - 1;
      bVar2 = false;
    }
  }
  else {
    bVar2 = true;
  }
  iVar15 = (local_30 - iVar24) + -1;
  if (iVar15 < 0) {
    local_6c = (char *)(1 - (local_30 - iVar24));
    iVar15 = 0;
  }
  else {
    local_6c = (char *)0x0;
  }
  if ((int)uVar23 < 0) {
    local_6c = (char *)((int)local_6c - uVar23);
    local_64 = -uVar23;
    local_48 = 0;
  }
  else {
    iVar15 = iVar15 + uVar23;
    local_64 = 0;
    local_48 = uVar23;
  }
  if (9 < param_2) {
    bVar1 = true;
    local_68 = 0;
switchD_00019d62_default:
    bVar19 = true;
    local_54 = 0;
    uVar22 = 0x12;
    uVar29 = 0xffffffff;
    param_3 = 0xffffffff;
    goto LAB_00019dd6;
  }
  local_68 = param_2;
  if (5 < (int)param_2) {
    local_68 = param_2 - 4;
  }
  bVar1 = (int)param_2 < 6;
  local_54 = param_3;
  switch(local_68) {
  case 2:
    bVar19 = false;
    break;
  case 3:
    bVar19 = false;
    goto LAB_00019e4a;
  case 4:
    bVar19 = true;
    break;
  case 5:
    bVar19 = true;
LAB_00019e4a:
    param_3 = param_3 + uVar23;
    uVar29 = param_3 + 1;
    uVar22 = uVar29;
    if ((int)uVar29 < 1) {
      uVar22 = 1;
    }
    goto LAB_00019dd6;
  default:
    goto switchD_00019d62_default;
  }
  uVar22 = param_3;
  uVar29 = param_3;
  if ((int)param_3 < 1) {
    local_54 = 1;
    uVar22 = local_54;
    uVar29 = local_54;
    param_3 = 1;
  }
LAB_00019dd6:
  puVar6 = *(undefined4 **)(param_1 + 0x24);
  puVar6[1] = 0;
  for (iVar24 = 4; iVar24 + 0x14U <= uVar22; iVar24 = iVar24 << 1) {
    puVar6[1] = puVar6[1] + 1;
  }
  uVar7 = FUN_0001abd0(param_1);
  puVar21 = *(undefined4 **)(param_1 + 0x24);
  *puVar6 = uVar7;
  puVar6 = DAT_0001a188;
  pcVar28 = (char *)*puVar21;
  uVar22 = uVar23;
  if ((uVar29 < 0xf) && (bVar1)) {
    if ((int)uVar23 < 1) {
      if (uVar23 == 0) {
        iVar24 = 2;
      }
      else {
        puVar21 = (undefined4 *)(DAT_0001a184 + (-uVar23 & 0xf) * 8);
        uVar33 = FUN_0001bb90(uVar12,uStack_7c,*puVar21,puVar21[1]);
        iVar8 = (int)-uVar23 >> 4;
        bVar1 = false;
        iVar24 = 2;
        uVar32 = uVar33;
        while( true ) {
          if (iVar8 == 0) break;
          if (iVar8 << 0x1f < 0) {
            uVar32 = FUN_0001bb90((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),*puVar6,puVar6[1]);
            iVar24 = iVar24 + 1;
            bVar1 = true;
          }
          iVar8 = iVar8 >> 1;
          puVar6 = puVar6 + 2;
        }
        if (bVar1) goto LAB_00019ef2;
      }
    }
    else {
      local_60 = *(undefined8 *)(DAT_00019ebc + (uVar23 & 0xf) * 8);
      uVar26 = (int)uVar23 >> 4;
      if ((int)(uVar26 << 0x1b) < 0) {
        uVar32 = FUN_0001bde4(uVar12,uStack_7c,DAT_00019ec0[8],DAT_00019ec0[9]);
        uVar26 = uVar26 & 0xf;
        iVar24 = 3;
        puVar6 = DAT_00019ec0;
      }
      else {
        iVar24 = 2;
        puVar6 = DAT_00019ec0;
      }
      while( true ) {
        uStack_7c = (uint)((ulonglong)uVar32 >> 0x20);
        local_80 = (undefined4)uVar32;
        if (uVar26 == 0) break;
        if ((int)(uVar26 << 0x1f) < 0) {
          local_60 = FUN_0001bb90((undefined4)local_60,local_60._4_4_,*puVar6,puVar6[1]);
          iVar24 = iVar24 + 1;
        }
        uVar26 = (int)uVar26 >> 1;
        puVar6 = puVar6 + 2;
      }
      uVar32 = FUN_0001bde4(local_80,uStack_7c,(undefined4)local_60,local_60._4_4_);
LAB_00019ef2:
      uVar33 = uVar32;
    }
    uStack_7c = (uint)((ulonglong)uVar33 >> 0x20);
    local_80 = (undefined4)uVar33;
    uVar26 = uVar29;
    if (((bVar2) && (iVar8 = FUN_0001c074(local_80,uStack_7c,0,DAT_0001a18c), iVar8 != 0)) &&
       (uVar29 != 0)) {
      if ((int)param_3 < 1) goto LAB_00019fca;
      uVar33 = FUN_0001bb90(local_80,uStack_7c,0,DAT_0001a190);
      iVar24 = iVar24 + 1;
      uVar26 = param_3;
      uVar22 = uVar23 - 1;
    }
    uStack_7c = (uint)((ulonglong)uVar33 >> 0x20);
    local_80 = (undefined4)uVar33;
    uVar32 = FUN_0001babc(iVar24);
    uVar32 = FUN_0001bb90((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),local_80,uStack_7c);
    uVar32 = FUN_0001b824((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,DAT_0001a194);
    iVar24 = (int)((ulonglong)uVar32 >> 0x20);
    uVar7 = (undefined4)uVar32;
    iVar8 = iVar24 + -0x3400000;
    if (uVar26 != 0) {
      iVar24 = DAT_0001a184 + uVar26 * 8;
      uVar10 = *(undefined4 *)(iVar24 + -8);
      uVar16 = *(undefined4 *)(iVar24 + -4);
      if (bVar19) {
        uVar32 = FUN_0001bde4(0,DAT_0001a19c,uVar10,uVar16);
        uVar32 = FUN_0001b820((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar7,iVar8);
        pcVar20 = pcVar28;
        while( true ) {
          uStack_4c = (undefined4)((ulonglong)uVar32 >> 0x20);
          local_50 = (undefined4)uVar32;
          uStack_7c = (uint)((ulonglong)uVar33 >> 0x20);
          local_80 = (undefined4)uVar33;
          cVar27 = FUN_0001c0f0(local_80,uStack_7c);
          uVar32 = FUN_0001babc();
          uVar32 = FUN_0001b820(local_80,uStack_7c,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
          uVar10 = (undefined4)((ulonglong)uVar32 >> 0x20);
          uVar7 = (undefined4)uVar32;
          pcVar25 = pcVar20 + 1;
          *pcVar20 = cVar27 + '0';
          iVar24 = FUN_0001c074(uVar7,uVar10,local_50,uStack_4c);
          if (iVar24 != 0) break;
          uVar32 = FUN_0001b820(0,DAT_0001a18c,uVar7,uVar10);
          iVar24 = FUN_0001c074((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),local_50,uStack_4c);
          pcVar20 = pcVar25;
          if (iVar24 != 0) goto LAB_0001a22e;
          if ((int)uVar26 <= (int)pcVar25 - (int)pcVar28) goto LAB_00019fca;
          uVar32 = FUN_0001bb90(local_50,uStack_4c,0,DAT_0001a190);
          uVar33 = FUN_0001bb90(uVar7,uVar10,0,DAT_0001a190);
        }
        goto LAB_0001a20a;
      }
      uVar32 = FUN_0001bb90(uVar10,uVar16,uVar7,iVar8);
      uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
      pcVar20 = pcVar28 + uVar26;
      pcVar25 = pcVar28;
      while( true ) {
        uStack_7c = (uint)((ulonglong)uVar33 >> 0x20);
        local_80 = (undefined4)uVar33;
        cVar27 = FUN_0001c0f0(local_80,uStack_7c);
        uVar33 = FUN_0001babc();
        uVar33 = FUN_0001b820(local_80,uStack_7c,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
        uVar16 = (undefined4)((ulonglong)uVar33 >> 0x20);
        uVar10 = (undefined4)uVar33;
        *pcVar25 = cVar27 + '0';
        if (pcVar25 + 1 == pcVar20) break;
        uVar33 = FUN_0001bb90(uVar10,uVar16,0,DAT_0001a190);
        pcVar25 = pcVar25 + 1;
      }
      uVar33 = FUN_0001b824((int)uVar32,uVar7,0,DAT_0001a19c);
      iVar24 = FUN_0001c0b0(uVar10,uVar16,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
      if (iVar24 != 0) {
LAB_0001a22e:
        do {
          pcVar25 = pcVar20;
          pcVar20 = pcVar25 + -1;
          if (pcVar25[-1] != '9') goto LAB_0001a24c;
        } while (pcVar28 != pcVar20);
        uVar22 = uVar22 + 1;
        *pcVar28 = '0';
        pcVar20 = pcVar28;
LAB_0001a24c:
        *pcVar20 = *pcVar20 + '\x01';
        goto LAB_0001a20a;
      }
      uVar32 = FUN_0001b820(0,DAT_0001a19c,(int)uVar32,uVar7);
      iVar24 = FUN_0001c074(uVar10,uVar16,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
      if (iVar24 != 0) {
        do {
          pcVar25 = pcVar20;
          pcVar20 = pcVar25 + -1;
        } while (pcVar25[-1] == '0');
        goto LAB_0001a20a;
      }
      goto LAB_00019fca;
    }
    uVar32 = FUN_0001b820(local_80,uStack_7c,0,DAT_0001a198);
    uVar10 = (undefined4)((ulonglong)uVar32 >> 0x20);
    iVar8 = FUN_0001c0b0((int)uVar32,uVar10,uVar7,iVar8);
    if (iVar8 == 0) {
      iVar24 = FUN_0001c074((int)uVar32,uVar10,uVar7,iVar24 + 0x7cc00000);
      if (iVar24 == 0) goto LAB_00019fca;
LAB_0001a4ba:
      iVar8 = 0;
      iVar11 = iVar8;
      goto LAB_0001a482;
    }
    iVar15 = 0;
    iVar24 = 0;
LAB_0001a01a:
    *pcVar28 = '1';
    uVar23 = uVar22 + 1;
    pcVar25 = pcVar28 + 1;
    iVar8 = iVar15;
    iVar11 = iVar24;
LAB_0001a48a:
    iVar15 = 0;
  }
  else {
LAB_00019fca:
    if ((-1 < local_2c[0]) && ((int)uVar23 < 0xf)) {
      uVar32 = *(undefined8 *)(DAT_0001a184 + uVar23 * 8);
      uVar10 = (undefined4)uVar32;
      uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
      pcVar20 = pcVar28;
      if ((-1 < (int)local_54) || (uVar34 = uVar4, 0 < (int)uVar29)) {
        do {
          uVar16 = (undefined4)((ulonglong)uVar34 >> 0x20);
          FUN_0001bde4((int)uVar34,uVar16,uVar10,uVar7);
          bVar5 = FUN_0001c0f0();
          uVar32 = FUN_0001babc();
          uVar32 = FUN_0001bb90((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar10,uVar7);
          uVar32 = FUN_0001b820((int)uVar34,uVar16,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
          uVar17 = (undefined4)((ulonglong)uVar32 >> 0x20);
          uVar16 = (undefined4)uVar32;
          pcVar25 = pcVar20 + 1;
          *pcVar20 = bVar5 + 0x30;
          if (uVar29 == (int)pcVar25 - (int)pcVar28) {
            uVar32 = FUN_0001b824(uVar16,uVar17,uVar16,uVar17);
            uVar16 = (undefined4)((ulonglong)uVar32 >> 0x20);
            iVar15 = FUN_0001c0b0((int)uVar32,uVar16,uVar10,uVar7);
            pcVar20 = pcVar25;
            uVar22 = uVar23;
            if ((iVar15 != 0) ||
               ((iVar15 = FUN_0001c060((int)uVar32,uVar16,uVar10,uVar7), iVar15 != 0 &&
                ((bVar5 & 1) != 0)))) goto LAB_0001a22e;
            break;
          }
          uVar34 = FUN_0001bb90(uVar16,uVar17,0,DAT_0001a4c8);
          iVar15 = FUN_0001c060((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0,0);
          pcVar20 = pcVar25;
          uVar22 = uVar23;
        } while (iVar15 == 0);
        goto LAB_0001a20a;
      }
      if (uVar29 != 0) goto LAB_0001a4ba;
      uVar32 = FUN_0001bb90(uVar10,uVar7,0,DAT_0001a198);
      iVar9 = FUN_0001c09c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar12,uVar18);
      iVar8 = 0;
      iVar15 = 0;
      iVar11 = 0;
      iVar24 = 0;
      uVar22 = uVar23;
      if (iVar9 == 0) goto LAB_0001a01a;
LAB_0001a482:
      uVar23 = ~local_54;
      pcVar25 = pcVar28;
      goto LAB_0001a48a;
    }
    pcVar20 = local_6c;
    uVar22 = local_64;
    if (bVar19) {
      if ((int)local_68 < 2) {
        if (bVar3) {
          uVar26 = local_2c[0] + 0x433;
        }
        else {
          uVar26 = 0x36 - local_30;
        }
      }
      else {
        iVar24 = uVar29 - 1;
        if ((int)local_64 < iVar24) {
          local_48 = local_48 + (iVar24 - local_64);
          uVar22 = 0;
          local_64 = iVar24;
        }
        else {
          uVar22 = local_64 - iVar24;
        }
        uVar26 = uVar29;
        if ((int)uVar29 < 0) {
          uVar26 = 0;
          pcVar20 = (char *)((int)local_6c - uVar29);
        }
      }
      local_6c = (char *)((int)local_6c + uVar26);
      iVar15 = iVar15 + uVar26;
      iVar8 = FUN_0001ad78(param_1,1);
    }
    else {
      iVar8 = 0;
    }
    if ((0 < (int)pcVar20) && (0 < iVar15)) {
      iVar24 = (int)pcVar20;
      if (iVar15 <= (int)pcVar20) {
        iVar24 = iVar15;
      }
      local_6c = (char *)((int)local_6c - iVar24);
      pcVar20 = (char *)((int)pcVar20 - iVar24);
      iVar15 = iVar15 - iVar24;
    }
    if (local_64 != 0) {
      if (bVar19) {
        if (uVar22 != 0) {
          iVar8 = FUN_0001aeb8(param_1,iVar8,uVar22);
          uVar7 = FUN_0001ad8a(param_1,iVar8,local_70);
          FUN_0001ac38(param_1,local_70);
          local_70 = uVar7;
        }
        local_64 = local_64 - uVar22;
        if (local_64 == 0) goto LAB_0001a2fe;
      }
      local_70 = FUN_0001aeb8(param_1,local_70,local_64);
    }
LAB_0001a2fe:
    iVar11 = FUN_0001ad78(param_1,1);
    if (local_48 == 0) {
      if ((int)local_68 < 2) goto LAB_0001a322;
      local_64 = local_48;
LAB_0001a352:
      iVar24 = 1;
    }
    else {
      iVar11 = FUN_0001aeb8(param_1,iVar11,local_48);
      if ((int)local_68 < 2) {
LAB_0001a322:
        if (uVar12 == 0) {
          if ((uVar18 & 0xfffff) == 0) {
            local_64 = uVar18 & 0x7ff00000;
            if (local_64 != 0) {
              local_6c = (char *)((int)local_6c + 1);
              iVar15 = iVar15 + 1;
              local_64 = 1;
            }
          }
          else {
            local_64 = 0;
          }
        }
        else {
          local_64 = 0;
        }
        if (local_48 == 0) goto LAB_0001a352;
      }
      else {
        local_64 = 0;
      }
      iVar24 = FUN_0001acdc(*(undefined4 *)(iVar11 + *(int *)(iVar11 + 0x10) * 4 + 0x10));
      iVar24 = 0x20 - iVar24;
    }
    uVar12 = iVar24 + iVar15 & 0x1f;
    if (uVar12 == 0) {
      iVar24 = 0;
LAB_0001a442:
      iVar24 = iVar24 + 0x1c;
      local_6c = (char *)((int)local_6c + iVar24);
      pcVar20 = (char *)((int)pcVar20 + iVar24);
      iVar15 = iVar15 + iVar24;
    }
    else {
      iVar24 = 0x20 - uVar12;
      if (iVar24 < 5) {
        if (iVar24 != 4) goto LAB_0001a442;
      }
      else {
        iVar24 = 0x1c - uVar12;
        local_6c = (char *)((int)local_6c + iVar24);
        pcVar20 = (char *)((int)pcVar20 + iVar24);
        iVar15 = iVar15 + iVar24;
      }
    }
    if (0 < (int)local_6c) {
      local_70 = FUN_0001af54(param_1,local_70,local_6c);
    }
    if (0 < iVar15) {
      iVar11 = FUN_0001af54(param_1,iVar11,iVar15);
    }
    pcVar25 = pcVar28;
    if ((bVar2) && (iVar15 = FUN_0001affc(local_70,iVar11), iVar15 < 0)) {
      local_70 = FUN_0001ac66(param_1,local_70,10,0);
      uVar23 = uVar23 - 1;
      uVar29 = param_3;
      if (bVar19) {
        iVar8 = FUN_0001ac66(param_1,iVar8,10,0);
        if ((0 < (int)param_3) || ((int)local_68 < 3)) goto LAB_0001a4d8;
      }
      else if ((0 < (int)param_3) || ((int)local_68 < 3)) goto LAB_0001a6ce;
LAB_0001a464:
      if (uVar29 == 0) {
        iVar11 = FUN_0001ac66(param_1,iVar11,5);
        iVar9 = FUN_0001affc(local_70,iVar11);
        iVar15 = iVar8;
        iVar24 = iVar11;
        uVar22 = uVar23;
        if (0 < iVar9) goto LAB_0001a01a;
      }
      goto LAB_0001a482;
    }
    if (((int)uVar29 < 1) && (2 < (int)local_68)) goto LAB_0001a464;
    if (bVar19) {
LAB_0001a4d8:
      iVar15 = iVar8;
      if (0 < (int)pcVar20) {
        iVar15 = FUN_0001af54(param_1,iVar8,pcVar20);
      }
      iVar8 = iVar15;
      if (local_64 != 0) {
        iVar24 = FUN_0001abd0(param_1,*(undefined4 *)(iVar15 + 4));
        FUN_00018884(iVar24 + 0xc,iVar15 + 0xc,(*(int *)(iVar15 + 0x10) + 2) * 4);
        iVar8 = FUN_0001af54(param_1,iVar24,1);
      }
      local_6c = pcVar28;
LAB_0001a522:
      iVar24 = FUN_00019a78(local_70,iVar11);
      uVar12 = iVar24 + 0x30;
      iVar9 = FUN_0001affc(local_70,iVar15);
      iVar13 = FUN_0001b030(param_1,iVar11,iVar8);
      if (*(int *)(iVar13 + 0xc) == 0) {
        iVar14 = FUN_0001affc(local_70,iVar13);
      }
      else {
        iVar14 = 1;
      }
      FUN_0001ac38(param_1,iVar13);
      if (((iVar14 == 0) && (local_68 == 0)) && ((in_d0 & 1) == 0)) {
        if (uVar12 == 0x39) {
LAB_0001a5c8:
          *local_6c = '9';
          pcVar20 = local_6c + 1;
          goto LAB_0001a5d2;
        }
        if (0 < iVar9) {
LAB_0001a57a:
          uVar12 = iVar24 + 0x31;
        }
LAB_0001a57e:
        cVar27 = (char)uVar12;
LAB_0001a582:
        pcVar25 = local_6c + 1;
        *local_6c = cVar27;
        goto LAB_0001a48e;
      }
      if ((iVar9 < 0) || (((iVar9 == 0 && (local_68 == 0)) && ((in_d0 & 1) == 0)))) {
        if (0 < iVar14) {
          local_70 = FUN_0001af54(param_1,local_70,1);
          iVar9 = FUN_0001affc(local_70,iVar11);
          if ((0 < iVar9) || ((iVar9 == 0 && ((uVar12 & 1) != 0)))) {
            if (uVar12 != 0x39) goto LAB_0001a57a;
            goto LAB_0001a5c8;
          }
        }
        goto LAB_0001a57e;
      }
      pcVar20 = local_6c + 1;
      if (0 < iVar14) {
        if (uVar12 == 0x39) goto LAB_0001a5c8;
        cVar27 = (char)uVar12 + '\x01';
        goto LAB_0001a582;
      }
      *local_6c = (char)uVar12;
      if ((int)pcVar20 - (int)pcVar28 != uVar29) {
        local_70 = FUN_0001ac66(param_1,local_70,10,0);
        local_6c = pcVar20;
        if (iVar15 == iVar8) {
          iVar8 = FUN_0001ac66(param_1,iVar15,10,0);
          iVar15 = iVar8;
        }
        else {
          iVar15 = FUN_0001ac66(param_1,iVar15,10,0);
          iVar8 = FUN_0001ac66(param_1,iVar8,10,0);
        }
        goto LAB_0001a522;
      }
    }
    else {
LAB_0001a6ce:
      while( true ) {
        iVar15 = FUN_00019a78(local_70,iVar11);
        uVar12 = iVar15 + 0x30;
        pcVar20 = pcVar25 + 1;
        *pcVar25 = (char)uVar12;
        if ((int)uVar29 <= (int)pcVar20 - (int)pcVar28) break;
        local_70 = FUN_0001ac66(param_1,local_70,10,0);
        pcVar25 = pcVar20;
      }
      iVar15 = 0;
    }
    local_70 = FUN_0001af54(param_1,local_70,1);
    iVar24 = FUN_0001affc(local_70,iVar11);
    if ((iVar24 < 1) && ((iVar24 != 0 || ((uVar12 & 1) == 0)))) {
      do {
        pcVar25 = pcVar20;
        pcVar20 = pcVar25 + -1;
      } while (pcVar25[-1] == '0');
    }
    else {
LAB_0001a5d2:
      do {
        pcVar25 = pcVar20;
        pcVar20 = pcVar25 + -1;
        if (pcVar25[-1] != '9') {
          *pcVar20 = pcVar25[-1] + '\x01';
          goto LAB_0001a48e;
        }
      } while (pcVar28 != pcVar20);
      uVar23 = uVar23 + 1;
      *pcVar28 = '1';
    }
  }
LAB_0001a48e:
  FUN_0001ac38(param_1,iVar11);
  uVar22 = uVar23;
  if (iVar8 != 0) {
    if ((iVar15 != 0) && (iVar15 != iVar8)) {
      FUN_0001ac38(param_1,iVar15);
    }
    FUN_0001ac38(param_1,iVar8);
  }
LAB_0001a20a:
  FUN_0001ac38(param_1,local_70);
  *pcVar25 = '\0';
  *param_4 = uVar22 + 1;
  if (param_6 != (int *)0x0) {
    *param_6 = (int)pcVar25;
  }
  return pcVar28;
}


// ==== 0001a80c  FUN_0001a80c  size=332

undefined4 FUN_0001a80c(uint *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if (param_2[4] == 0) {
    return 0;
  }
  if ((param_1 != (uint *)0x0) && (param_1[6] == 0)) {
    FUN_0001a8e0();
  }
  if (param_2 == DAT_0001a854) {
    param_2 = (int *)param_1[1];
  }
  else if (param_2 == DAT_0001a858) {
    param_2 = (int *)param_1[2];
  }
  else if (param_2 == DAT_0001a85c) {
    param_2 = (int *)param_1[3];
  }
  if ((short)param_2[3] == 0) {
    return 0;
  }
  uVar4 = *(ushort *)(param_2 + 3);
  uVar3 = (uint)uVar4;
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = param_2[4];
    if (iVar1 != 0) {
      iVar5 = uVar3 << 0x1e;
      bVar9 = iVar5 == 0;
      iVar7 = *param_2;
      if (bVar9) {
        iVar5 = param_2[5];
      }
      *param_2 = iVar1;
      if (!bVar9) {
        iVar5 = 0;
      }
      param_2[2] = iVar5;
      for (iVar7 = iVar7 - iVar1; 0 < iVar7; iVar7 = iVar7 - iVar5) {
        iVar5 = (*(code *)param_2[10])(param_1,param_2[8],iVar1,iVar7,unaff_r4,unaff_r5);
        if (iVar5 < 1) {
          uVar4 = *(ushort *)(param_2 + 3);
          goto LAB_0001a7f2;
        }
        iVar1 = iVar1 + iVar5;
      }
    }
  }
  else if (((0 < param_2[1]) || (0 < param_2[0x10])) &&
          (pcVar6 = (code *)param_2[0xb], pcVar6 != (code *)0x0)) {
    uVar8 = *param_1;
    iVar1 = param_2[8];
    *param_1 = 0;
    if ((uVar4 & 0x1000) == 0) {
      iVar1 = (*pcVar6)(param_1,iVar1,uVar3 & 0x1000,1);
      if ((iVar1 == -1) && (uVar3 = *param_1, uVar3 != 0)) {
        if ((uVar3 != 0x1d) && (uVar3 != 0x16)) {
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        *param_1 = uVar8;
        return 0;
      }
    }
    else {
      iVar1 = param_2[0x15];
    }
    if (((int)((uint)*(ushort *)(param_2 + 3) << 0x1d) < 0) &&
       (iVar1 = iVar1 - param_2[1], param_2[0xd] != 0)) {
      iVar1 = iVar1 - param_2[0x10];
    }
    iVar1 = (*(code *)param_2[0xb])(param_1,param_2[8],iVar1,0);
    uVar4 = *(ushort *)(param_2 + 3);
    if ((iVar1 == -1) &&
       ((0x1d < *param_1 || (-1 < (int)((DAT_0001a808 >> (*param_1 & 0xff)) << 0x1f))))) {
LAB_0001a7f2:
      *(ushort *)(param_2 + 3) = uVar4 | 0x40;
      return 0xffffffff;
    }
    param_2[1] = 0;
    *param_2 = param_2[4];
    if (((int)((uint)uVar4 << 0x13) < 0) && ((iVar1 != -1 || (*param_1 == 0)))) {
      param_2[0x15] = iVar1;
    }
    piVar2 = (int *)param_2[0xd];
    *param_1 = uVar8;
    if (piVar2 != (int *)0x0) {
      if (piVar2 != param_2 + 0x11) {
        FUN_0001b1a4(param_1);
      }
      param_2[0xd] = 0;
      return 0;
    }
  }
  return 0;
}


// ==== 0001a860  FUN_0001a860  size=54

void FUN_0001a860(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = param_2;
  param_1[0x19] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0001889a(param_1 + 0x17,0,8);
  param_1[9] = DAT_0001a898;
  param_1[10] = DAT_0001a89c;
  param_1[0xb] = DAT_0001a8a0;
  uVar1 = DAT_0001a8a4;
  param_1[8] = param_1;
  param_1[0xc] = uVar1;
  return;
}


// ==== 0001a8b4  FUN_0001a8b4  size=44

undefined4 * FUN_0001a8b4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (param_2 + -1) * 0x68;
  puVar1 = (undefined4 *)FUN_0001b240(param_1,iVar2 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar1[2] = puVar1 + 3;
    FUN_0001889a(puVar1 + 3,0,iVar2 + 0x68);
  }
  return puVar1;
}


// ==== 0001a8e0  FUN_0001a8e0  size=88

void FUN_0001a8e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar2 = *DAT_0001a938;
    *(undefined4 *)(param_1 + 0x28) = DAT_0001a93c;
    bVar3 = param_1 == iVar2;
    if (bVar3) {
      iVar2 = 1;
    }
    if (bVar3) {
      *(int *)(param_1 + 0x18) = iVar2;
    }
    uVar1 = FUN_0001a940();
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_0001a940(param_1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = FUN_0001a940(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_0001a860(*(undefined4 *)(param_1 + 4),4,0);
    FUN_0001a860(*(undefined4 *)(param_1 + 8),9,1);
    FUN_0001a860(*(undefined4 *)(param_1 + 0xc),0x12,2);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return;
}


// ==== 0001a940  FUN_0001a940  size=110

undefined4 *
FUN_0001a940(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *DAT_0001a9b0;
  if (*(int *)(iVar3 + 0x18) == 0) {
    FUN_0001a8e0(iVar3);
  }
  piVar4 = (int *)(iVar3 + 0x48);
  do {
    uVar1 = DAT_0001a9b4;
    iVar3 = piVar4[1];
    puVar2 = (undefined4 *)piVar4[2];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      if (*(short *)(puVar2 + 3) == 0) {
        puVar2[0x19] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = uVar1;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        FUN_0001889a(puVar2 + 0x17,0,8,uVar1,param_4);
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        return puVar2;
      }
      puVar2 = puVar2 + 0x1a;
    }
    if (*piVar4 == 0) {
      iVar3 = FUN_0001a8b4(param_1,4);
      *piVar4 = iVar3;
      if (iVar3 == 0) {
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}


// ==== 0001a9b8  FUN_0001a9b8  size=60

uint FUN_0001a9b8(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  for (piVar3 = (int *)(param_1 + 0x48); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar6 = piVar3[1];
    iVar4 = piVar3[2];
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      if ((1 < *(ushort *)(iVar4 + 0xc)) && (iVar2 = *(short *)(iVar4 + 0xe) + 1, iVar2 != 0)) {
        uVar1 = (*param_2)(param_1,iVar4,param_3,iVar2,param_4);
        uVar5 = uVar5 | uVar1;
        param_3 = extraout_r2;
      }
      iVar4 = iVar4 + 0x68;
    }
  }
  return uVar5;
}


// ==== 0001a9f4  FUN_0001a9f4  size=6

undefined4 FUN_0001a9f4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xec);
}


// ==== 0001a9fc  FUN_0001a9fc  size=18

int FUN_0001a9fc(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_0001aa10 + 0x20);
  if (*(int *)(*DAT_0001aa10 + 0x20) == 0) {
    iVar1 = DAT_0001aa14;
  }
  return iVar1 + 0xf0;
}


// ==== 0001aa18  FUN_0001aa18  size=72

undefined4 FUN_0001aa18(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [4];
  uint local_64;
  
  if ((*(short *)(param_2 + 0xe) < 0) ||
     (iVar1 = FUN_0001b698(param_1,(int)*(short *)(param_2 + 0xe),auStack_68), iVar1 < 0)) {
    *param_4 = 0;
    if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x18) < 0) {
      uVar2 = 0x40;
      goto LAB_0001aa58;
    }
  }
  else {
    *param_4 = (uint)((local_64 & 0xf000) == 0x2000);
  }
  uVar2 = 0x400;
LAB_0001aa58:
  *param_3 = uVar2;
  return 0;
}


// ==== 0001aa60  FUN_0001aa60  size=124

void FUN_0001aa60(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int local_18;
  int *local_14;
  
  if (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x1e)) {
    local_18 = param_1;
    local_14 = param_2;
    uVar1 = FUN_0001aa18(param_1,param_2,&local_18,&local_14);
    iVar2 = FUN_0001b240(param_1,local_18);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x28) = DAT_0001aadc;
      *param_2 = iVar2;
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x80;
      param_2[5] = local_18;
      param_2[4] = iVar2;
      if ((local_14 != (int *)0x0) &&
         (iVar2 = FUN_0001b6bc(param_1,(int)*(short *)((int)param_2 + 0xe)), iVar2 != 0)) {
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
      *(ushort *)(param_2 + 3) = uVar1 | *(ushort *)(param_2 + 3);
      return;
    }
    if ((int)(short)*(ushort *)(param_2 + 3) << 0x16 < 0) {
      return;
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 2;
  }
  *param_2 = (int)param_2 + 0x47;
  param_2[4] = (int)param_2 + 0x47;
  param_2[5] = 1;
  return;
}


// ==== 0001aae0  FUN_0001aae0  size=10

void FUN_0001aae0(undefined4 param_1)

{
  FUN_0001b240(*DAT_0001aaec,param_1);
  return;
}


// ==== 0001aaf0  FUN_0001aaf0  size=10

void FUN_0001aaf0(undefined4 param_1)

{
  FUN_0001b1a4(*DAT_0001aafc,param_1);
  return;
}


// ==== 0001ab30  FUN_0001ab30  size=158

byte * FUN_0001ab30(uint *param_1,uint param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  
  param_2 = param_2 & 0xff;
  if ((int)param_3 < 0x10) {
joined_r0x0001ab90:
    do {
      if (param_3 == 0) {
        return (byte *)0x0;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      uVar8 = *param_1;
      param_3 = param_3 - 1;
      param_1 = puVar6;
    } while ((byte)uVar8 != param_2);
  }
  else {
    uVar8 = (uint)param_1 & 7;
    while( true ) {
      if (uVar8 == 0) {
        uVar8 = param_2 | param_2 << 8;
        uVar8 = uVar8 | uVar8 << 0x10;
        uVar9 = param_3 & 0xfffffff8;
        do {
          puVar6 = param_1 + 2;
          uVar9 = uVar9 - 8;
          uVar10 = *param_1 ^ uVar8;
          uVar11 = param_1[1] ^ uVar8;
          cVar1 = -((char)uVar10 == '\0');
          cVar2 = -((char)(uVar10 >> 8) == '\0');
          cVar3 = -((char)(uVar10 >> 0x10) == '\0');
          cVar4 = -((char)(uVar10 >> 0x18) == '\0');
          uVar10 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
          bVar12 = (char)uVar11 != '\0';
          bVar13 = (char)(uVar11 >> 8) != '\0';
          bVar14 = (char)(uVar11 >> 0x10) != '\0';
          bVar15 = (char)(uVar11 >> 0x18) != '\0';
          uVar11 = CONCAT13(bVar15 * cVar4 - !bVar15,
                            CONCAT12(bVar14 * cVar3 - !bVar14,
                                     CONCAT11(bVar13 * cVar2 - !bVar13,bVar12 * cVar1 - !bVar12)));
          if (uVar11 != 0) {
            if (uVar10 == 0) {
              pbVar7 = (byte *)((int)param_1 + 5);
              uVar10 = uVar11;
            }
            else {
              pbVar7 = (byte *)((int)param_1 + 1);
            }
            if ((uVar10 & 1) == 0) {
              bVar12 = (uVar10 & 0x100) == 0;
              pbVar5 = pbVar7 + 1;
              if (bVar12) {
                pbVar5 = pbVar7 + 2;
              }
              pbVar7 = pbVar5;
              if (bVar12 && (uVar10 & 0x18000) == 0) {
                pbVar7 = pbVar7 + 1;
              }
            }
            return pbVar7 + -1;
          }
          param_1 = puVar6;
        } while (uVar9 != 0);
        param_3 = param_3 & 7;
        goto joined_r0x0001ab90;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      param_3 = param_3 - 1;
      if ((byte)*param_1 == param_2) break;
      uVar8 = (uint)puVar6 & 7;
      param_1 = puVar6;
      if (param_3 == 0) {
        return (byte *)0x0;
      }
    }
  }
  return (byte *)((int)puVar6 + -1);
}


// ==== 0001abd0  FUN_0001abd0  size=104

undefined4 * FUN_0001abd0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)FUN_0001aae0(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar4 + 0xc) == 0) {
    uVar2 = FUN_0001b188(param_1,4,0x21);
    iVar3 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar4 + 0xc) = uVar2;
    if (*(int *)(iVar3 + 0xc) != 0) goto LAB_0001abf0;
LAB_0001ac26:
    puVar1 = (undefined4 *)0x0;
  }
  else {
LAB_0001abf0:
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    puVar1 = *(undefined4 **)(iVar4 + param_2 * 4);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 1 << (param_2 & 0xff);
      puVar1 = (undefined4 *)FUN_0001b188(param_1,1,(iVar4 + 5) * 4);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0001ac26;
      puVar1[1] = param_2;
      puVar1[2] = iVar4;
    }
    else {
      *(undefined4 *)(iVar4 + param_2 * 4) = *puVar1;
    }
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  return puVar1;
}


// ==== 0001ac38  FUN_0001ac38  size=46

void FUN_0001ac38(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)FUN_0001aae0(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    *param_2 = *(undefined4 *)(iVar2 + param_2[1] * 4);
    *(undefined4 **)(iVar2 + param_2[1] * 4) = param_2;
  }
  return;
}


// ==== 0001ac66  FUN_0001ac66  size=118

int FUN_0001ac66(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = *(int *)(param_2 + 0x10);
  iVar3 = 0;
  puVar5 = (uint *)(param_2 + 0x14);
  do {
    uVar2 = param_3 * (*puVar5 & 0xffff) + param_4;
    uVar1 = param_3 * (*puVar5 >> 0x10) + (uVar2 >> 0x10);
    iVar3 = iVar3 + 1;
    param_4 = uVar1 >> 0x10;
    *puVar5 = (uVar2 & 0xffff) + uVar1 * 0x10000;
    puVar5 = puVar5 + 1;
  } while (iVar3 < iVar4);
  iVar3 = param_2;
  if (param_4 != 0) {
    if (*(int *)(param_2 + 8) <= iVar4) {
      iVar3 = FUN_0001abd0(param_1,*(int *)(param_2 + 4) + 1);
      FUN_00018884(iVar3 + 0xc,param_2 + 0xc,(*(int *)(param_2 + 0x10) + 2) * 4);
      FUN_0001ac38(param_1,param_2);
    }
    *(uint *)(iVar3 + iVar4 * 4 + 0x14) = param_4;
    *(int *)(iVar3 + 0x10) = iVar4 + 1;
  }
  return iVar3;
}


// ==== 0001acdc  FUN_0001acdc  size=62

int FUN_0001acdc(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xffff0000) == 0) {
    param_1 = param_1 << 0x10;
    iVar1 = 0x10;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 & 0xff000000) == 0) {
    param_1 = param_1 << 8;
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0xf0000000) == 0) {
    param_1 = param_1 << 4;
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0xc0000000) == 0) {
    param_1 = param_1 << 2;
    iVar1 = iVar1 + 2;
  }
  if (-1 < (int)param_1) {
    if ((int)(param_1 << 1) < 0) {
      return iVar1 + 1;
    }
    iVar1 = 0x20;
  }
  return iVar1;
}


// ==== 0001ad1a  FUN_0001ad1a  size=94

int FUN_0001ad1a(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if ((uVar2 & 7) == 0) {
    if ((uVar2 & 0xffff) == 0) {
      uVar2 = uVar2 >> 0x10;
      iVar1 = 0x10;
    }
    else {
      iVar1 = 0;
    }
    if ((uVar2 & 0xff) == 0) {
      uVar2 = uVar2 >> 8;
      iVar1 = iVar1 + 8;
    }
    if ((uVar2 & 0xf) == 0) {
      uVar2 = uVar2 >> 4;
      iVar1 = iVar1 + 4;
    }
    if ((uVar2 & 3) == 0) {
      uVar2 = uVar2 >> 2;
      iVar1 = iVar1 + 2;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      uVar2 = uVar2 >> 1;
      if (uVar2 == 0) {
        return 0x20;
      }
      iVar1 = iVar1 + 1;
    }
    *param_1 = uVar2;
    return iVar1;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    return 0;
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar1 = 1;
    *param_1 = uVar2 >> 1;
  }
  else {
    *param_1 = uVar2 >> 2;
    iVar1 = 2;
  }
  return iVar1;
}


// ==== 0001ad78  FUN_0001ad78  size=18

void FUN_0001ad78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001abd0(param_1,1);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  return;
}


// ==== 0001ad8a  FUN_0001ad8a  size=300

void FUN_0001ad8a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar15;
  
  iVar7 = param_3;
  iVar1 = param_2;
  if (*(int *)(param_2 + 0x10) < *(int *)(param_3 + 0x10)) {
    iVar7 = param_2;
    iVar1 = param_3;
  }
  iVar11 = *(int *)(iVar1 + 0x10);
  iVar13 = *(int *)(iVar7 + 0x10);
  iVar2 = *(int *)(iVar1 + 4);
  iVar10 = iVar11 + iVar13;
  if (*(int *)(iVar1 + 8) < iVar10) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_0001abd0(param_1,iVar2,*(int *)(param_2 + 0x10),*(int *)(iVar1 + 8),param_1,param_2,
                       param_3);
  puVar9 = (uint *)(iVar2 + 0x14);
  puVar19 = puVar9 + iVar10;
  for (puVar3 = puVar9; puVar3 < puVar19; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  puVar4 = (ushort *)(iVar7 + 0x14);
  puVar3 = (uint *)(iVar1 + 0x14);
  puVar5 = puVar4 + iVar13 * 2;
  while (puVar4 < puVar5) {
    uVar18 = (uint)*puVar4;
    if (uVar18 != 0) {
      uVar12 = 0;
      puVar14 = puVar3;
      puVar16 = puVar9;
      do {
        puVar17 = puVar16;
        puVar15 = puVar14 + 1;
        uVar6 = uVar18 * (*puVar14 & 0xffff) + (*puVar17 & 0xffff) + uVar12;
        uVar8 = uVar18 * (*puVar14 >> 0x10) + (*puVar17 >> 0x10) + (uVar6 >> 0x10);
        uVar12 = uVar8 >> 0x10;
        *puVar17 = uVar6 & 0xffff | uVar8 * 0x10000;
        puVar14 = puVar15;
        puVar16 = puVar17 + 1;
      } while (puVar15 < puVar3 + iVar11);
      puVar17[1] = uVar12;
    }
    uVar18 = (uint)puVar4[1];
    puVar4 = puVar4 + 2;
    if (uVar18 != 0) {
      uVar12 = *puVar9;
      uVar6 = 0;
      puVar14 = puVar9;
      puVar16 = puVar3;
      do {
        puVar15 = puVar14;
        uVar6 = uVar18 * (ushort)*puVar16 + (uint)*(ushort *)((int)puVar15 + 2) + uVar6;
        *puVar15 = uVar12 & 0xffff | uVar6 * 0x10000;
        puVar17 = puVar16 + 1;
        uVar12 = uVar18 * (*puVar16 >> 0x10) + (uint)(ushort)puVar15[1] + (uVar6 >> 0x10);
        uVar6 = uVar12 >> 0x10;
        puVar14 = puVar15 + 1;
        puVar16 = puVar17;
      } while (puVar17 < puVar3 + iVar11);
      puVar15[1] = uVar12;
    }
    puVar9 = puVar9 + 1;
  }
  while ((0 < iVar10 && (puVar19 = puVar19 + -1, *puVar19 == 0))) {
    iVar10 = iVar10 + -1;
  }
  *(int *)(iVar2 + 0x10) = iVar10;
  return;
}


// ==== 0001aeb8  FUN_0001aeb8  size=150

undefined4 FUN_0001aeb8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_3 & 3) != 0) {
    param_2 = FUN_0001ac66(param_1,param_2,*(undefined4 *)(DAT_0001af50 + ((param_3 & 3) - 1) * 4),0
                           ,param_4);
  }
  iVar3 = (int)param_3 >> 2;
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar1 = (undefined4 *)FUN_0001aae0(0x10);
      *(undefined4 **)(param_1 + 0x24) = puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
    }
    iVar5 = *(int *)(param_1 + 0x24);
    puVar1 = *(undefined4 **)(iVar5 + 8);
    uVar4 = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0001ad78(param_1,0x271);
      *(undefined4 **)(iVar5 + 8) = puVar1;
      *puVar1 = 0;
    }
    while( true ) {
      puVar2 = puVar1;
      param_2 = uVar4;
      if (iVar3 << 0x1f < 0) {
        param_2 = FUN_0001ad8a(param_1,uVar4,puVar2);
        FUN_0001ac38(param_1,uVar4);
      }
      iVar3 = iVar3 >> 1;
      if (iVar3 == 0) break;
      puVar1 = (undefined4 *)*puVar2;
      uVar4 = param_2;
      if ((undefined4 *)*puVar2 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)FUN_0001ad8a(param_1,puVar2,puVar2);
        *puVar2 = puVar1;
        *puVar1 = 0;
      }
    }
  }
  return param_2;
}


// ==== 0001af54  FUN_0001af54  size=168

int FUN_0001af54(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar10;
  int iVar11;
  uint *puVar9;
  
  uVar1 = (int)param_3 >> 5;
  iVar2 = *(int *)(param_2 + 4);
  iVar11 = uVar1 + *(int *)(param_2 + 0x10);
  iVar10 = iVar11 + 1;
  for (iVar5 = *(int *)(param_2 + 8); iVar5 < iVar10; iVar5 = iVar5 << 1) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_0001abd0(param_1,iVar2);
  for (iVar5 = 0; iVar5 < (int)uVar1; iVar5 = iVar5 + 1) {
    *(undefined4 *)(iVar2 + 0x14 + iVar5 * 4) = 0;
  }
  iVar5 = *(int *)(param_2 + 0x10);
  puVar6 = (uint *)(param_2 + 0x14);
  uVar4 = param_3 & 0x1f;
  puVar3 = (uint *)(iVar2 + 0x14 + (uVar1 & ~((int)param_3 >> 0x1f)) * 4);
  if (uVar4 == 0) {
    puVar3 = puVar3 + -1;
    puVar8 = puVar6;
    do {
      puVar9 = puVar8 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar8;
      puVar8 = puVar9;
    } while (puVar9 < puVar6 + iVar5);
  }
  else {
    uVar1 = 0;
    puVar8 = puVar6;
    do {
      puVar9 = puVar3;
      *puVar9 = uVar1 | *puVar8 << uVar4;
      puVar7 = puVar8 + 1;
      uVar1 = *puVar8 >> (0x20 - uVar4 & 0xff);
      puVar3 = puVar9 + 1;
      puVar8 = puVar7;
    } while (puVar7 < puVar6 + iVar5);
    puVar9[1] = uVar1;
    if (uVar1 != 0) {
      iVar10 = iVar11 + 2;
    }
  }
  *(int *)(iVar2 + 0x10) = iVar10 + -1;
  FUN_0001ac38(param_1,param_2);
  return iVar2;
}


// ==== 0001affc  FUN_0001affc  size=52

int FUN_0001affc(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_1 + 0x10) - iVar2;
  if (iVar3 == 0) {
    puVar4 = (uint *)(param_1 + 0x14U) + iVar2;
    puVar1 = (uint *)(param_2 + 0x14 + iVar2 * 4);
    do {
      puVar4 = puVar4 + -1;
      puVar1 = puVar1 + -1;
      if (*puVar4 != *puVar1) {
        if (*puVar1 <= *puVar4) {
          return 1;
        }
        return -1;
      }
    } while ((uint *)(param_1 + 0x14U) < puVar4);
  }
  return iVar3;
}


// ==== 0001b030  FUN_0001b030  size=186

void FUN_0001b030(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  bool bVar15;
  
  iVar1 = FUN_0001affc(param_2,param_3);
  bVar15 = -1 < iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_0001abd0(param_1,0);
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  else {
    iVar7 = param_3;
    iVar1 = extraout_r3;
    if (bVar15) {
      iVar7 = param_2;
      iVar1 = param_3;
    }
    if (!bVar15) {
      iVar1 = param_2;
    }
    iVar2 = FUN_0001abd0(param_1,*(undefined4 *)(iVar7 + 4));
    iVar5 = *(int *)(iVar1 + 0x10);
    *(uint *)(iVar2 + 0xc) = (uint)!bVar15;
    iVar10 = *(int *)(iVar7 + 0x10);
    iVar14 = 0;
    puVar4 = (uint *)(iVar7 + 0x14);
    puVar8 = (uint *)(iVar2 + 0x14);
    puVar11 = (uint *)(iVar1 + 0x14);
    do {
      puVar13 = puVar4 + 1;
      puVar12 = puVar11 + 1;
      uVar3 = (iVar14 + (*puVar4 & 0xffff)) - (*puVar11 & 0xffff);
      iVar6 = ((*puVar4 >> 0x10) - (*puVar11 >> 0x10)) + ((int)uVar3 >> 0x10);
      iVar14 = iVar6 >> 0x10;
      *puVar8 = uVar3 & 0xffff | iVar6 * 0x10000;
      puVar4 = puVar13;
      puVar9 = puVar8 + 1;
      puVar8 = puVar8 + 1;
      puVar11 = puVar12;
    } while (puVar12 < (uint *)(iVar1 + 0x14) + iVar5);
    for (; puVar13 < (uint *)(iVar7 + 0x14) + iVar10; puVar13 = puVar13 + 1) {
      uVar3 = iVar14 + (*puVar13 & 0xffff);
      iVar1 = ((int)uVar3 >> 0x10) + (*puVar13 >> 0x10);
      iVar14 = iVar1 >> 0x10;
      *puVar9 = uVar3 & 0xffff | iVar1 * 0x10000;
      puVar9 = puVar9 + 1;
    }
    while (puVar9 = puVar9 + -1, *puVar9 == 0) {
      iVar10 = iVar10 + -1;
    }
    *(int *)(iVar2 + 0x10) = iVar10;
  }
  return;
}


// ==== 0001b0ea  FUN_0001b0ea  size=158

int FUN_0001b0ea(uint param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint local_28;
  int *local_24;
  int *piStack_20;
  
  local_28 = param_3;
  local_24 = param_4;
  piStack_20 = param_5;
  iVar1 = FUN_0001abd0(param_3,1);
  uVar6 = (param_2 << 1) >> 0x15;
  local_24 = (int *)(param_2 & 0xfffff);
  if (uVar6 != 0) {
    local_24 = (int *)((uint)local_24 | 0x100000);
  }
  if (param_1 == 0) {
    iVar3 = FUN_0001ad1a(&local_24);
    *(int **)(iVar1 + 0x14) = local_24;
    iVar4 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    uVar2 = iVar3 + 0x20;
  }
  else {
    local_28 = param_1;
    uVar2 = FUN_0001ad1a(&local_28);
    if (uVar2 == 0) {
      *(uint *)(iVar1 + 0x14) = local_28;
    }
    else {
      uVar5 = (int)local_24 << (0x20 - uVar2 & 0xff);
      local_24 = (int *)((uint)local_24 >> (uVar2 & 0xff));
      *(uint *)(iVar1 + 0x14) = uVar5 | local_28;
    }
    *(int **)(iVar1 + 0x18) = local_24;
    if (local_24 == (int *)0x0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
    *(int *)(iVar1 + 0x10) = iVar4;
  }
  if (uVar6 == 0) {
    *param_4 = uVar2 - 0x432;
    uVar7 = FUN_0001acdc(*(undefined4 *)(iVar1 + iVar4 * 4 + 0x10));
    iVar3 = (int)((ulonglong)uVar7 >> 0x20) * 0x20 - (int)uVar7;
  }
  else {
    *param_4 = (uVar6 - 0x433) + uVar2;
    iVar3 = 0x35 - uVar2;
  }
  *param_5 = iVar3;
  return iVar1;
}


// ==== 0001b188  FUN_0001b188  size=28

int FUN_0001b188(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0001b240(param_1,param_3 * param_2,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0001889a(iVar1,0,param_3 * param_2);
  }
  return iVar1;
}


// ==== 0001b1a4  FUN_0001b1a4  size=150

void FUN_0001b1a4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    return;
  }
  piVar6 = (int *)(param_2 + -4);
  if (*(int *)(param_2 + -4) < 0) {
    piVar6 = (int *)((int)piVar6 + *(int *)(param_2 + -4));
  }
  FUN_0001b732();
  piVar5 = DAT_0001b23c;
  piVar4 = (int *)*DAT_0001b23c;
  if (piVar4 == (int *)0x0) {
    piVar6[1] = 0;
    *piVar5 = (int)piVar6;
    piVar2 = (int *)extraout_r1;
    piVar3 = piVar5;
  }
  else if (piVar6 < piVar4) {
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)((int)piVar6 + (int)piVar2);
    bVar7 = piVar4 == piVar3;
    if (bVar7) {
      piVar3 = (int *)*piVar4;
      piVar4 = (int *)piVar4[1];
    }
    piVar6[1] = (int)piVar4;
    if (bVar7) {
      piVar3 = (int *)((int)piVar3 + (int)piVar2);
      *piVar6 = (int)piVar3;
    }
    *piVar5 = (int)piVar6;
  }
  else {
    do {
      piVar5 = piVar4;
      piVar3 = (int *)piVar5[1];
      if (piVar3 == (int *)0x0) break;
      piVar4 = piVar3;
    } while (piVar3 <= piVar6);
    piVar2 = (int *)*piVar5;
    if ((int *)((int)piVar5 + (int)piVar2) == piVar6) {
      piVar2 = (int *)((int)piVar2 + *piVar6);
      *piVar5 = (int)piVar2;
      if (piVar3 == (int *)((int)piVar5 + (int)piVar2)) {
        iVar1 = *piVar3;
        piVar3 = (int *)piVar3[1];
        piVar5[1] = (int)piVar3;
        piVar2 = (int *)((int)piVar2 + iVar1);
        *piVar5 = (int)piVar2;
      }
    }
    else if (piVar6 < (int *)((int)piVar5 + (int)piVar2)) {
      *param_1 = 0xc;
    }
    else {
      piVar2 = (int *)((int)piVar6 + *piVar6);
      bVar7 = piVar3 == piVar2;
      if (bVar7) {
        piVar2 = (int *)*piVar3;
        piVar3 = (int *)piVar3[1];
      }
      piVar6[1] = (int)piVar3;
      if (bVar7) {
        piVar2 = (int *)((int)piVar2 + *piVar6);
        *piVar6 = (int)piVar2;
      }
      piVar5[1] = (int)piVar6;
    }
  }
  FUN_0001b734(param_1,piVar2,piVar3,param_4);
  return;
}


// ==== 0001b240  FUN_0001b240  size=172

uint FUN_0001b240(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar7 = (param_2 + 3 & 0xfffffffc) + 8;
  if (uVar7 < 0xc) {
    uVar7 = 0xc;
  }
  if (((int)uVar7 < 0) || (uVar7 < param_2)) {
    *param_1 = 0xc;
  }
  else {
    FUN_0001b732();
    piVar1 = DAT_0001b2f0;
    puVar3 = (uint *)*DAT_0001b2ec;
    puVar5 = (uint *)*DAT_0001b2ec;
    while (puVar6 = puVar3, puVar6 != (uint *)0x0) {
      uVar4 = *puVar6 - uVar7;
      if (-1 < (int)uVar4) {
        if (uVar4 < 0xc) {
          if (puVar5 == puVar6) {
            *DAT_0001b2ec = puVar6[1];
            puVar6 = puVar5;
          }
          else {
            puVar5[1] = puVar6[1];
          }
        }
        else {
          *puVar6 = uVar4;
          *(uint *)((int)puVar6 + uVar4) = uVar7;
          puVar6 = (uint *)((int)puVar6 + uVar4);
        }
        goto LAB_0001b2a4;
      }
      puVar5 = puVar6;
      puVar3 = (uint *)puVar6[1];
    }
    if (*DAT_0001b2f0 == 0) {
      iVar2 = FUN_0001b594(param_1);
      *piVar1 = iVar2;
    }
    puVar3 = (uint *)FUN_0001b594(param_1,uVar7);
    if ((puVar3 != (uint *)0xffffffff) &&
       ((puVar6 = (uint *)((int)puVar3 + 3U & 0xfffffffc), puVar3 == puVar6 ||
        (iVar2 = FUN_0001b594(param_1,(int)puVar6 - (int)puVar3), iVar2 != -1)))) {
      *puVar6 = uVar7;
LAB_0001b2a4:
      FUN_0001b734(param_1);
      uVar7 = (int)puVar6 + 0xbU & 0xfffffff8;
      iVar2 = uVar7 - (int)(puVar6 + 1);
      if (iVar2 == 0) {
        return uVar7;
      }
      *(int *)((int)puVar6 + iVar2) = -iVar2;
      return uVar7;
    }
    *param_1 = 0xc;
    FUN_0001b734(param_1);
  }
  return 0;
}


// ==== 0001b2f4  FUN_0001b2f4  size=180

undefined4 FUN_0001b2f4(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((uint)param_2[2] <= param_4) {
    uVar3 = param_2[2];
    if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
      iVar4 = *param_2 - param_2[4];
      uVar3 = (param_2[5] * 3) / 2;
      uVar2 = param_4 + 1 + iVar4;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
        iVar1 = FUN_0001b240(param_1,uVar3);
        if (iVar1 == 0) {
LAB_0001b33a:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_00018884(iVar1,param_2[4],iVar4);
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
      }
      else {
        iVar1 = FUN_0001b736(param_1,param_2[4],uVar3);
        if (iVar1 == 0) {
          FUN_0001b1a4(param_1,param_2[4]);
          goto LAB_0001b33a;
        }
      }
      param_2[4] = iVar1;
      param_2[5] = uVar3;
      *param_2 = iVar1 + iVar4;
      param_2[2] = uVar3 - iVar4;
      uVar3 = param_4;
    }
    if (uVar3 <= param_4) goto LAB_0001b378;
  }
  uVar3 = param_4;
LAB_0001b378:
  FUN_0001b700(*param_2,param_3,uVar3);
  param_2[2] = param_2[2] - uVar3;
  *param_2 = uVar3 + *param_2;
  return 0;
}


// ==== 0001b3a8  FUN_0001b3a8  size=472

int FUN_0001b3a8(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  int unaff_r9;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;
  
  local_8c = param_4;
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar1 = FUN_0001b240(param_1,0x40);
    *param_2 = iVar1;
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  pbVar5 = param_3;
LAB_0001b3f2:
  pbVar6 = pbVar5;
  if (*pbVar6 != 0) goto code_r0x0001b3fa;
  goto LAB_0001b3fe;
code_r0x0001b3fa:
  pbVar5 = pbVar6 + 1;
  if (*pbVar6 != 0x25) goto LAB_0001b3f2;
LAB_0001b3fe:
  iVar1 = (int)pbVar6 - (int)param_3;
  if (iVar1 != 0) {
    iVar2 = FUN_0001b2f4(param_1,param_2,param_3,iVar1);
    if (iVar2 == -1) {
LAB_0001b55e:
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
        return -1;
      }
      return local_74;
    }
    local_74 = local_74 + iVar1;
  }
  if (*pbVar6 == 0) goto LAB_0001b55e;
  local_84 = -1;
  uStack_80 = 0;
  local_88 = 0;
  local_7c = 0;
  local_45 = 0;
  local_30 = 0;
  pbVar5 = pbVar6 + 1;
  while( true ) {
    param_3 = pbVar5 + 1;
    iVar2 = FUN_0001ab30(DAT_0001b580,*pbVar5,5);
    iVar1 = DAT_0001b584;
    if (iVar2 == 0) break;
    local_88 = 1 << (iVar2 - DAT_0001b580 & 0xffU) | local_88;
    pbVar5 = param_3;
  }
  if ((int)(local_88 << 0x1b) < 0) {
    local_45 = 0x20;
  }
  if ((int)(local_88 << 0x1c) < 0) {
    local_45 = 0x2b;
  }
  if (*pbVar5 == 0x2a) {
    piVar3 = local_8c + 1;
    iVar2 = *local_8c;
    local_8c = piVar3;
    if (-1 < iVar2) goto LAB_0001b49c;
    local_7c = -iVar2;
    local_88 = local_88 | 2;
  }
  else {
    bVar4 = false;
    iVar2 = local_7c;
    param_3 = pbVar5;
    while( true ) {
      if (9 < *param_3 - 0x30) break;
      iVar2 = iVar2 * 10 + (*param_3 - 0x30);
      bVar4 = true;
      param_3 = param_3 + 1;
    }
    if (bVar4) {
LAB_0001b49c:
      local_7c = iVar2;
    }
  }
  if (*param_3 == 0x2e) {
    if (param_3[1] == 0x2a) {
      local_84 = *local_8c;
      if (local_84 < 0) {
        local_84 = -1;
      }
      param_3 = param_3 + 2;
      local_8c = local_8c + 1;
    }
    else {
      bVar4 = false;
      local_84 = 0;
      iVar2 = 0;
      while( true ) {
        param_3 = param_3 + 1;
        if (9 < *param_3 - 0x30) break;
        iVar2 = iVar2 * 10 + (*param_3 - 0x30);
        bVar4 = true;
      }
      if (bVar4) {
        local_84 = iVar2;
      }
    }
  }
  iVar2 = FUN_0001ab30(DAT_0001b584,*param_3,3);
  if (iVar2 != 0) {
    local_88 = local_88 | 0x40 << (iVar2 - iVar1 & 0xffU);
    param_3 = param_3 + 1;
  }
  local_70 = *param_3;
  param_3 = param_3 + 1;
  iVar1 = FUN_0001ab30(DAT_0001b588,local_70,6);
  if (iVar1 == 0) {
    unaff_r9 = FUN_00018f40(param_1,&local_88,param_2,DAT_0001b590,&local_8c);
  }
  else {
    if (DAT_0001b58c == 0) {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
      goto LAB_0001b50c;
    }
    unaff_r9 = FUN_000189d4(param_1,&local_88,param_2,DAT_0001b590,&local_8c);
  }
  if (unaff_r9 == -1) goto LAB_0001b55e;
LAB_0001b50c:
  local_74 = local_74 + unaff_r9;
  pbVar5 = param_3;
  goto LAB_0001b3f2;
}


// ==== 0001b594  FUN_0001b594  size=28

void FUN_0001b594(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001b5b0;
  *DAT_0001b5b0 = 0;
  iVar2 = FUN_0001b7f8(param_2);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 0001b5b4  FUN_0001b5b4  size=34

void FUN_0001b5b4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_0001b784(param_1,(int)*(short *)(param_2 + 0xe));
  bVar3 = -1 < iVar1;
  if (bVar3) {
    uVar2 = *(int *)(param_2 + 0x54) + iVar1;
  }
  else {
    uVar2 = *(ushort *)(param_2 + 0xc) & 0xffffefff;
  }
  if (bVar3) {
    *(uint *)(param_2 + 0x54) = uVar2;
  }
  if (!bVar3) {
    *(short *)(param_2 + 0xc) = (short)uVar2;
  }
  return;
}


// ==== 0001b5d6  FUN_0001b5d6  size=88

void FUN_0001b5d6(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x17) < 0) {
    FUN_0001b6dc(param_1,(int)*(short *)(param_2 + 0xe),0,2);
  }
  sVar1 = *(short *)(param_2 + 0xe);
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  piVar2 = DAT_0001b674;
  *DAT_0001b674 = 0;
  iVar3 = FUN_00008a5c((int)sVar1,param_3,param_4,param_4,param_4,unaff_r4,unaff_r5,unaff_lr);
  if ((iVar3 == -1) && (*piVar2 != 0)) {
    *param_1 = *piVar2;
  }
  return;
}


// ==== 0001b60e  FUN_0001b60e  size=36

void FUN_0001b60e(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  
  iVar1 = FUN_0001b6dc(param_1,(int)*(short *)(param_2 + 0xe));
  bVar3 = iVar1 == -1;
  if (bVar3) {
    uVar2 = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar1;
    uVar2 = *(ushort *)(param_2 + 0xc) | 0x1000;
  }
  if (bVar3) {
    *(ushort *)(param_2 + 0xc) = uVar2;
  }
  if (!bVar3) {
    *(ushort *)(param_2 + 0xc) = uVar2;
  }
  return;
}


// ==== 0001b698  FUN_0001b698  size=30

void FUN_0001b698(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001b6b8;
  *DAT_0001b6b8 = 0;
  iVar2 = FUN_0001b7c8(param_2,param_3,param_3,0,param_4);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 0001b6bc  FUN_0001b6bc  size=28

void FUN_0001b6bc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001b6d8;
  *DAT_0001b6d8 = 0;
  iVar2 = FUN_0001b7d8(param_2);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 0001b6dc  FUN_0001b6dc  size=32

void FUN_0001b6dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001b6fc;
  *DAT_0001b6fc = 0;
  iVar2 = FUN_0001b7e8(param_2,param_3,param_4,param_4,param_4);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 0001b700  FUN_0001b700  size=50

void FUN_0001b700(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_2 + param_3;
  if ((param_2 < param_1) && (param_1 < puVar1)) {
    param_1 = param_1 + param_3;
    param_3 = param_3 - (int)puVar1;
    while (puVar1 + param_3 != (undefined1 *)0x0) {
      puVar1 = puVar1 + -1;
      param_1 = param_1 + -1;
      *param_1 = *puVar1;
    }
  }
  else {
    param_1 = param_1 + -1;
    for (; param_2 != puVar1; param_2 = param_2 + 1) {
      param_1 = param_1 + 1;
      *param_1 = *param_2;
    }
  }
  return;
}


// ==== 0001b732  FUN_0001b732  size=2

void FUN_0001b732(void)

{
  return;
}


// ==== 0001b734  FUN_0001b734  size=2

void FUN_0001b734(void)

{
  return;
}


// ==== 0001b736  FUN_0001b736  size=76

int FUN_0001b736(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      FUN_0001b1a4();
      iVar1 = 0;
    }
    else {
      uVar2 = FUN_0001b7a8();
      iVar1 = param_2;
      if ((uVar2 < param_3) && (iVar1 = FUN_0001b240(param_1,param_3), iVar1 != 0)) {
        FUN_00018884(iVar1,param_2,param_3);
        FUN_0001b1a4(param_1,param_2);
      }
    }
    return iVar1;
  }
  iVar1 = FUN_0001b240(param_1,param_3,param_3,param_4);
  return iVar1;
}


// ==== 0001b784  FUN_0001b784  size=32

void FUN_0001b784(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001b7a4;
  *DAT_0001b7a4 = 0;
  iVar2 = FUN_00008a78(param_2,param_3,param_4,param_4,param_4);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 0001b7a8  FUN_0001b7a8  size=16

int FUN_0001b7a8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + -4) + -4;
  if (*(int *)(param_2 + -4) < 0) {
    iVar1 = iVar1 + *(int *)(param_2 + iVar1);
  }
  return iVar1;
}


// ==== 0001b7b8  FUN_0001b7b8  size=12

undefined4 FUN_0001b7b8(void)

{
  *DAT_0001b7c4 = 0x58;
  return 0xffffffff;
}


// ==== 0001b7c8  FUN_0001b7c8  size=12

undefined4 FUN_0001b7c8(void)

{
  *DAT_0001b7d4 = 0x58;
  return 0xffffffff;
}


// ==== 0001b7d8  FUN_0001b7d8  size=10

undefined4 FUN_0001b7d8(void)

{
  *DAT_0001b7e4 = 0x58;
  return 0;
}


// ==== 0001b7e8  FUN_0001b7e8  size=12

undefined4 FUN_0001b7e8(void)

{
  *DAT_0001b7f4 = 0x58;
  return 0xffffffff;
}


// ==== 0001b7f8  FUN_0001b7f8  size=20

int FUN_0001b7f8(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0001b80c;
  if (*DAT_0001b80c == 0) {
    iVar1 = DAT_0001b810;
  }
  *DAT_0001b80c = param_1 + iVar1;
  return iVar1;
}


// ==== 0001b814  FUN_0001b814  size=2

void FUN_0001b814(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 0001b820  FUN_0001b820  size=4

ulonglong FUN_0001b820(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  
  uVar6 = param_4 ^ 0x80000000;
  uVar9 = param_2 << 1;
  param_4 = param_4 << 1;
  bVar13 = ((param_2 ^ uVar6) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar9 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 == 0 && param_3 == 0;
  }
  iVar8 = (int)uVar9 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar8 == -1;
  }
  iVar1 = (int)param_4 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar9 = uVar6;
      uVar11 = param_3;
      if (iVar8 == -1) {
        uVar9 = param_2;
        uVar11 = param_1;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar11;
        uVar6 = uVar9;
      }
      bVar14 = (uVar9 & 0xfffff) == 0;
      bVar13 = uVar11 == 0 && bVar14;
      if (uVar11 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (uVar6 & 0xfffff) == 0;
      }
      if (bVar13) {
        bVar13 = uVar9 == uVar6;
      }
      if (!bVar13) {
        uVar9 = uVar9 | 0x80000;
      }
      return CONCAT44(uVar9,uVar11);
    }
    if (((param_2 ^ uVar6) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar6;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar6) {
      return 0;
    }
    if (uVar9 >> 0x15 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar6 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar6 = uVar6 | 0x80000000;
      }
      return CONCAT44(uVar6,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_0001ba64:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = uVar9 >> 0x15;
  param_4 = param_4 >> 0x15;
  uVar11 = param_4 - uVar9;
  bVar14 = uVar11 != 0;
  if (param_4 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar9 <= param_4) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar7 = uVar6;
    param_3 = param_1;
    uVar6 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar7,uVar10);
  }
  uVar4 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar4 = -uVar4 - (uint)bVar14;
  }
  uVar7 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -uVar7 - (uint)bVar14;
  }
  if (uVar9 == uVar11) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar9 == 0) {
      uVar4 = uVar4 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar6 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar6 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar3 = uVar10 + param_3;
    uVar5 = uVar7 << (uVar6 & 0xff);
    uVar6 = uVar3 + uVar5;
    uVar4 = uVar4 + CARRY4(uVar10,param_3) + ((int)uVar7 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar3,uVar5);
  }
  else {
    uVar12 = uVar7 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar7 = (int)uVar7 >> (uVar11 - 0x20 & 0xff);
    uVar6 = uVar10 + uVar7;
    uVar4 = uVar4 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar7);
  }
  param_2 = uVar4 & 0x80000000;
  uVar11 = uVar4;
  if ((int)uVar4 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar6;
    uVar6 = -(uint)!bVar14 - uVar6;
    uVar11 = -(uint)(bVar14 <= uVar11) - uVar4;
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      uVar10 = uVar11 & 1;
      uVar11 = uVar11 >> 1;
      bVar2 = (byte)uVar6;
      uVar6 = (uint)(uVar10 != 0) << 0x1f | uVar6 >> 1;
      uVar12 = (uint)(bVar2 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_0001ba64;
    }
LAB_0001b930:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (uVar6 & 1) != 0;
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar6,(uint)bVar14) | param_2,
                    uVar6 + bVar14);
  }
  bVar13 = (uVar12 & 0x80000000) != 0;
  uVar12 = uVar12 << 1;
  uVar10 = uVar6 * 2;
  bVar14 = CARRY4(uVar6,uVar6);
  uVar6 = uVar6 * 2 + (uint)bVar13;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar13));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_0001b930;
  uVar7 = uVar6;
  uVar9 = uVar11;
  if (uVar11 == 0) {
    uVar7 = 0;
    uVar9 = uVar6;
  }
  iVar8 = LZCOUNT(uVar9);
  if (uVar11 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar11 = iVar8 - 0xb;
  bVar15 = SBORROW4(uVar11,0x20);
  uVar6 = iVar8 - 0x2b;
  bVar14 = (int)uVar6 < 0;
  bVar13 = uVar6 == 0;
  if ((int)uVar11 < 0x20) {
    bVar15 = SCARRY4(uVar6,0xc);
    iVar8 = iVar8 + -0x1f;
    bVar14 = iVar8 < 0;
    bVar13 = iVar8 == 0;
    uVar6 = uVar11;
    if (!bVar13 && bVar14 == bVar15) {
      uVar7 = uVar9 << (uVar11 & 0xff);
      uVar9 = uVar9 >> (0xcU - iVar8 & 0xff);
      goto LAB_0001b9a8;
    }
  }
  if (bVar13 || bVar14 != bVar15) {
    uVar12 = 0x20 - uVar6;
  }
  uVar9 = uVar9 << (uVar6 & 0xff);
  if (bVar13 || bVar14 != bVar15) {
    uVar9 = uVar9 | uVar7 >> (uVar12 & 0xff);
    uVar7 = uVar7 << (uVar6 & 0xff);
  }
LAB_0001b9a8:
  if ((int)uVar11 <= (int)uVar10) {
    return CONCAT44(uVar9 + (uVar10 - uVar11) * 0x100000 | param_2,uVar7);
  }
  uVar6 = ~(uVar10 - uVar11);
  if ((int)uVar6 < 0x1f) {
    iVar8 = uVar6 - 0x13;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar6 - 0x1f,0xc)) {
      return CONCAT44(uVar4,uVar7 >> (0x20 - (0xcU - iVar8) & 0xff) | uVar9 << (0xcU - iVar8 & 0xff)
                     ) & 0x80000000ffffffff;
    }
    uVar6 = uVar6 + 1;
    return CONCAT44(param_2 | uVar9 >> (uVar6 & 0xff),
                    uVar7 >> (uVar6 & 0xff) | uVar9 << (0x20 - uVar6 & 0xff));
  }
  return CONCAT44(uVar4,uVar9 >> (uVar6 - 0x1f & 0xff)) & 0x80000000ffffffff;
}


// ==== 0001b824  FUN_0001b824  size=630

ulonglong FUN_0001b824(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  
  uVar7 = param_2 << 1;
  uVar9 = param_4 << 1;
  bVar13 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar7 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = uVar9 == 0 && param_3 == 0;
  }
  iVar6 = (int)uVar7 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar6 == -1;
  }
  iVar1 = (int)uVar9 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar6 == -1 || iVar1 == -1) {
      uVar9 = param_4;
      uVar7 = param_3;
      if (iVar6 == -1) {
        uVar9 = param_2;
        uVar7 = param_1;
      }
      if (iVar6 != -1 || iVar1 != -1) {
        param_3 = uVar7;
        param_4 = uVar9;
      }
      bVar14 = (uVar9 & 0xfffff) == 0;
      bVar13 = uVar7 == 0 && bVar14;
      if (uVar7 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (bVar13) {
        bVar13 = uVar9 == param_4;
      }
      if (!bVar13) {
        uVar9 = uVar9 | 0x80000;
      }
      return CONCAT44(uVar9,uVar7);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar7 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if (uVar7 >> 0x15 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar9 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar7 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_0001ba64:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar7 = uVar7 >> 0x15;
  uVar9 = uVar9 >> 0x15;
  uVar10 = uVar9 - uVar7;
  bVar14 = uVar10 != 0;
  if (uVar9 < uVar7) {
    uVar10 = -uVar10;
  }
  uVar8 = param_1;
  uVar5 = param_2;
  if (bVar14 && uVar7 <= uVar9) {
    uVar7 = uVar7 + uVar10;
    uVar8 = param_3;
    uVar5 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar10) {
    return CONCAT44(uVar5,uVar8);
  }
  uVar9 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = uVar8 != 0;
    uVar8 = -uVar8;
    uVar9 = -uVar9 - (uint)bVar14;
  }
  uVar5 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar5 = -uVar5 - (uint)bVar14;
  }
  if (uVar7 == uVar10) {
    uVar5 = uVar5 ^ 0x100000;
    if (uVar7 == 0) {
      uVar9 = uVar9 ^ 0x100000;
      uVar7 = 1;
    }
    else {
      uVar10 = uVar10 - 1;
    }
  }
  uVar12 = -uVar10 + 0x20;
  if ((int)uVar10 < 0x21) {
    uVar11 = param_3 << (uVar12 & 0xff);
    param_3 = param_3 >> (uVar10 & 0xff);
    uVar3 = uVar8 + param_3;
    uVar4 = uVar5 << (uVar12 & 0xff);
    uVar12 = uVar3 + uVar4;
    uVar9 = uVar9 + CARRY4(uVar8,param_3) + ((int)uVar5 >> (uVar10 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar11 = uVar5 << (-uVar10 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar11 = uVar11 | 2;
    }
    uVar5 = (int)uVar5 >> (uVar10 - 0x20 & 0xff);
    uVar12 = uVar8 + uVar5;
    uVar9 = uVar9 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
  }
  param_2 = uVar9 & 0x80000000;
  uVar10 = uVar9;
  if ((int)uVar9 < 0) {
    bVar14 = uVar11 == 0;
    uVar11 = -uVar11;
    uVar10 = -uVar12;
    uVar12 = -(uint)!bVar14 - uVar12;
    uVar10 = -(uint)(bVar14 <= uVar10) - uVar9;
  }
  if (0xfffff < uVar10) {
    uVar8 = uVar7 - 1;
    if (0x1fffff < uVar10) {
      uVar9 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      bVar2 = (byte)uVar12;
      uVar12 = (uint)(uVar9 != 0) << 0x1f | uVar12 >> 1;
      uVar11 = (uint)(bVar2 & 1) << 0x1f | uVar11 >> 1;
      uVar8 = uVar7;
      if (0xffbfffff < uVar7 * 0x200000) goto LAB_0001ba64;
    }
LAB_0001b930:
    bVar14 = 0x7fffffff < uVar11;
    if (uVar11 == 0x80000000) {
      bVar14 = (uVar12 & 1) != 0;
    }
    return CONCAT44(uVar10 + uVar8 * 0x100000 + (uint)CARRY4(uVar12,(uint)bVar14) | param_2,
                    uVar12 + bVar14);
  }
  bVar13 = (uVar11 & 0x80000000) != 0;
  uVar11 = uVar11 << 1;
  uVar8 = uVar12 * 2;
  bVar14 = CARRY4(uVar12,uVar12);
  uVar12 = uVar12 * 2 + (uint)bVar13;
  uVar10 = uVar10 * 2 + (uint)(bVar14 || CARRY4(uVar8,(uint)bVar13));
  uVar8 = uVar7 - 2;
  if ((uVar10 & 0x100000) != 0) goto LAB_0001b930;
  uVar5 = uVar12;
  uVar7 = uVar10;
  if (uVar10 == 0) {
    uVar5 = 0;
    uVar7 = uVar12;
  }
  iVar6 = LZCOUNT(uVar7);
  if (uVar10 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar12 = iVar6 - 0xb;
  bVar15 = SBORROW4(uVar12,0x20);
  uVar10 = iVar6 - 0x2b;
  bVar14 = (int)uVar10 < 0;
  bVar13 = uVar10 == 0;
  if ((int)uVar12 < 0x20) {
    bVar15 = SCARRY4(uVar10,0xc);
    iVar6 = iVar6 + -0x1f;
    bVar14 = iVar6 < 0;
    bVar13 = iVar6 == 0;
    uVar10 = uVar12;
    if (!bVar13 && bVar14 == bVar15) {
      uVar5 = uVar7 << (uVar12 & 0xff);
      uVar7 = uVar7 >> (0xcU - iVar6 & 0xff);
      goto LAB_0001b9a8;
    }
  }
  if (bVar13 || bVar14 != bVar15) {
    uVar11 = 0x20 - uVar10;
  }
  uVar7 = uVar7 << (uVar10 & 0xff);
  if (bVar13 || bVar14 != bVar15) {
    uVar7 = uVar7 | uVar5 >> (uVar11 & 0xff);
    uVar5 = uVar5 << (uVar10 & 0xff);
  }
LAB_0001b9a8:
  if ((int)uVar12 <= (int)uVar8) {
    return CONCAT44(uVar7 + (uVar8 - uVar12) * 0x100000 | param_2,uVar5);
  }
  uVar10 = ~(uVar8 - uVar12);
  if ((int)uVar10 < 0x1f) {
    iVar6 = uVar10 - 0x13;
    if (iVar6 != 0 && iVar6 < 0 == SCARRY4(uVar10 - 0x1f,0xc)) {
      return CONCAT44(uVar9,uVar5 >> (0x20 - (0xcU - iVar6) & 0xff) | uVar7 << (0xcU - iVar6 & 0xff)
                     ) & 0x80000000ffffffff;
    }
    uVar10 = uVar10 + 1;
    return CONCAT44(param_2 | uVar7 >> (uVar10 & 0xff),
                    uVar5 >> (uVar10 & 0xff) | uVar7 << (0x20 - uVar10 & 0xff));
  }
  return CONCAT44(uVar9,uVar7 >> (uVar10 - 0x1f & 0xff)) & 0x80000000ffffffff;
}


// ==== 0001ba9c  FUN_0001ba9c  size=30

ulonglong FUN_0001ba9c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar3 = LZCOUNT(param_1);
  uVar4 = iVar3 + 0x15;
  bVar7 = SBORROW4(uVar4,0x20);
  uVar2 = iVar3 - 0xb;
  bVar5 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  if (uVar4 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    bVar5 = false;
    bVar6 = iVar3 + 1 == 0;
    uVar2 = uVar4;
    if (!bVar6 && !bVar7) {
      uVar1 = param_1 << uVar4;
      param_1 = param_1 >> (0xcU - (iVar3 + 1) & 0xff);
      goto LAB_0001b9a8;
    }
  }
  if (bVar6 || bVar5 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || bVar5 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_0001b9a8:
  if (uVar4 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar4) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar4);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  iVar3 = uVar2 - 0x13;
  if (iVar3 == 0 || iVar3 < 0 != SCARRY4(uVar2 - 0x1f,0xc)) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  return (ulonglong)(uVar1 >> (0x20 - (0xcU - iVar3) & 0xff) | param_1 << (0xcU - iVar3 & 0xff));
}


// ==== 0001babc  FUN_0001babc  size=34

ulonglong FUN_0001babc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_r12;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar6 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar6 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(uVar2);
  uVar5 = iVar4 + 0x15;
  bVar9 = SBORROW4(uVar5,0x20);
  uVar3 = iVar4 - 0xb;
  bVar7 = (int)uVar3 < 0;
  bVar8 = uVar3 == 0;
  if (uVar5 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    bVar7 = false;
    bVar8 = iVar4 + 1 == 0;
    uVar3 = uVar5;
    if (!bVar8 && !bVar9) {
      uVar1 = uVar2 << uVar5;
      uVar2 = uVar2 >> (0xcU - (iVar4 + 1) & 0xff);
      goto LAB_0001b9a8;
    }
  }
  if (bVar8 || bVar7 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || bVar7 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_0001b9a8:
  if (uVar5 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar5) * 0x100000 | uVar6,uVar1);
  }
  uVar3 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar4 = uVar3 - 0x13;
  if (iVar4 == 0 || iVar4 < 0 != SCARRY4(uVar3 - 0x1f,0xc)) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar6 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  return CONCAT44(param_1,uVar1 >> (0x20 - (0xcU - iVar4) & 0xff) | uVar2 << (0xcU - iVar4 & 0xff))
         & 0x80000000ffffffff;
}


// ==== 0001bae0  FUN_0001bae0  size=66

ulonglong FUN_0001bae0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  uVar5 = param_1 << 1;
  bVar9 = uVar5 == 0;
  uVar1 = (uint)((param_1 & 0x80000000) != 0) << 0x1f;
  uVar4 = (uint)((int)uVar5 >> 3) >> 1;
  uVar3 = uVar1 | uVar4;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar5 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar3,param_1) ^ 0x3800000000000000;
  }
  if ((uVar5 & 0xffffff) == 0) {
    return CONCAT44(uVar3,param_1);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar3,param_1) | 0x8000000000000;
  }
  uVar2 = param_1;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar4 = iVar6 - 0x2b;
  bVar9 = (int)uVar4 < 0;
  bVar8 = uVar4 == 0;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar4,0xc);
    iVar6 = iVar6 + -0x1f;
    bVar9 = iVar6 < 0;
    bVar8 = iVar6 == 0;
    uVar4 = uVar7;
    if (!bVar8 && bVar9 == bVar10) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xcU - iVar6 & 0xff);
      goto LAB_0001b9a8;
    }
  }
  if (bVar8 || bVar9 != bVar10) {
    in_r12 = 0x20 - uVar4;
  }
  uVar5 = uVar5 << (uVar4 & 0xff);
  if (bVar8 || bVar9 != bVar10) {
    uVar5 = uVar5 | uVar2 >> (in_r12 & 0xff);
    uVar2 = uVar2 << (uVar4 & 0xff);
  }
LAB_0001b9a8:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar5 + (0x380 - uVar7) * 0x100000 | uVar1,uVar2);
  }
  uVar4 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar4) {
    return CONCAT44(uVar3,uVar5 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar6 = uVar4 - 0x13;
  if (iVar6 == 0 || iVar6 < 0 != SCARRY4(uVar4 - 0x1f,0xc)) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar1 | uVar5 >> (uVar4 & 0xff),
                    uVar2 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff));
  }
  return CONCAT44(uVar3,uVar2 >> (0x20 - (0xcU - iVar6) & 0xff) | uVar5 << (0xcU - iVar6 & 0xff)) &
         0x80000000ffffffff;
}


// ==== 0001bb90  FUN_0001bb90  size=412

ulonglong FUN_0001bb90(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  uint extraout_r12;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;
  
  uVar13 = CONCAT44(param_2,param_1);
  uVar8 = 0x7ff;
  uVar4 = param_2 >> 0x14 & 0x7ff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar10 = unaff_r5 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0x7ff;
  }
  if (!bVar10) {
    bVar10 = unaff_r5 == 0x7ff;
  }
  if (bVar10) {
    uVar13 = FUN_0001bd6c();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar8 = extraout_r12;
  }
  uVar3 = (uint)(uVar13 >> 0x20);
  uVar7 = (uint)uVar13;
  iVar5 = uVar4 + unaff_r5;
  uVar4 = uVar3 ^ param_4;
  uVar3 = uVar3 & ~(uVar8 << 0x15);
  param_4 = param_4 & ~(uVar8 << 0x15);
  bVar10 = (uVar3 & 0xfffff) == 0;
  bVar11 = uVar7 == 0 && bVar10;
  if (uVar7 != 0 || !bVar10) {
    bVar11 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar3 = uVar3 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar11) {
    uVar7 = uVar7 | param_3;
    param_4 = (uVar4 & 0x80000000 | uVar3) ^ param_4;
    uVar4 = uVar8 >> 1;
    bVar11 = SBORROW4(iVar5,uVar4);
    uVar6 = iVar5 - uVar4;
    bVar10 = uVar6 == 0;
    uVar3 = uVar6;
    if (!bVar10 && (int)uVar4 <= iVar5) {
      bVar11 = SBORROW4(uVar8,uVar6);
      uVar3 = uVar8 - uVar6;
      bVar10 = uVar8 == uVar6;
    }
    if (!bVar10 && (int)uVar3 < 0 == bVar11) {
      return CONCAT44(param_4 | uVar6 * 0x100000,uVar7);
    }
    param_4 = param_4 | 0x100000;
    uVar4 = 0;
    bVar11 = SBORROW4(uVar6,1);
    uVar6 = uVar6 - 1;
    bVar10 = uVar6 == 0;
    uVar8 = uVar6;
  }
  else {
    uVar1 = (uVar13 & 0xffffffff) * (ulonglong)param_3;
    uVar13 = (uVar13 & 0xffffffff) * (ulonglong)param_4 +
             (ulonglong)uVar3 * (ulonglong)param_3 + (uVar1 >> 0x20);
    uVar9 = (uint)uVar13;
    lVar2 = (ulonglong)uVar3 * (ulonglong)param_4 + (uVar13 >> 0x20);
    uVar8 = (uint)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    if ((int)uVar1 != 0) {
      uVar9 = uVar9 | 1;
    }
    uVar6 = (iVar5 + -0x3ff) - (uint)(uVar7 < 0x200);
    if (uVar7 < 0x200) {
      bVar10 = (uVar9 & 0x80000000) != 0;
      uVar9 = uVar9 << 1;
      lVar2 = CONCAT44(uVar7 * 2 + (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)bVar10)),
                       uVar8 * 2 + (uint)bVar10);
    }
    param_4 = uVar4 & 0x80000000 | (int)((ulonglong)lVar2 >> 0x20) << 0xb | (uint)lVar2 >> 0x15;
    uVar7 = (uint)lVar2 << 0xb | uVar9 >> 0x15;
    uVar4 = uVar9 * 0x800;
    bVar12 = 0xfc < uVar6;
    bVar11 = SBORROW4(uVar6,0xfd);
    uVar3 = uVar6 - 0xfd;
    bVar10 = uVar3 == 0;
    uVar8 = uVar3;
    if (bVar12 && !bVar10) {
      bVar12 = 0x6ff < uVar3;
      bVar11 = SBORROW4(uVar3,0x700);
      uVar8 = uVar6 - 0x7fd;
      bVar10 = uVar3 == 0x700;
    }
    if (!bVar12 || bVar10) {
      bVar10 = 0x7fffffff < uVar4;
      if (uVar4 == 0x80000000) {
        bVar10 = (uVar9 >> 0x15 & 1) != 0;
      }
      return CONCAT44(param_4 + uVar6 * 0x100000 + (uint)CARRY4(uVar7,(uint)bVar10),uVar7 + bVar10);
    }
  }
  if (!bVar10 && (int)uVar8 < 0 == bVar11) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar6 != 0xffffffca && (int)(uVar6 + 0x36) < 0 == SCARRY4(uVar6,0x36)) {
    uVar8 = -uVar6;
    uVar3 = uVar8 - 0x20;
    if (0x1f < (int)uVar8) {
      uVar6 = uVar7 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
      uVar8 = (param_4 >> (uVar3 & 0xff) & ~((param_4 & 0x80000000) >> (uVar3 & 0xff))) -
              ((int)uVar6 >> 0x1f);
      if ((uVar4 == 0 && uVar7 << (0x20 - uVar3 & 0xff) == 0) && (uVar6 & 0x7fffffff) == 0) {
        uVar8 = uVar8 & ~(uVar6 >> 0x1f);
      }
      return CONCAT44(param_4,uVar8) & 0x80000000ffffffff;
    }
    iVar5 = uVar8 - 0x14;
    if (iVar5 != 0 && iVar5 < 0 == SCARRY4(uVar3,0xc)) {
      uVar8 = 0xc - iVar5;
      uVar3 = uVar7 << (uVar8 & 0xff);
      uVar8 = uVar7 >> (0x20 - uVar8 & 0xff) | param_4 << (uVar8 & 0xff);
      uVar7 = uVar8 + -((int)uVar3 >> 0x1f);
      if (uVar4 == 0 && (uVar3 & 0x7fffffff) == 0) {
        uVar7 = uVar7 & ~(uVar3 >> 0x1f);
      }
      return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar3 >> 0x1f)),uVar7);
    }
    uVar9 = uVar7 << (uVar6 + 0x20 & 0xff);
    uVar7 = uVar7 >> (uVar8 & 0xff) | param_4 << (uVar6 + 0x20 & 0xff);
    uVar3 = uVar7 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) +
                    ((param_4 & 0x7fffffff) >> (uVar8 & 0xff)) +
                    (uint)CARRY4(uVar7,-((int)uVar9 >> 0x1f)),uVar3);
  }
  return (ulonglong)(param_4 & 0x80000000) << 0x20;
}


// ==== 0001bd6c  FUN_0001bd6c  size=184

ulonglong FUN_0001bd6c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 && uVar3 != in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar5 = param_1 == 0 && bVar1;
    if (param_1 != 0 || !bVar1) {
      bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
    }
    if (bVar5) {
      return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
    }
    if (unaff_r4 == 0) {
      uVar4 = param_2 & 0x80000000;
      do {
        uVar2 = param_1 & 0x80000000;
        param_1 = param_1 << 1;
        param_2 = param_2 * 2 + (uint)(uVar2 != 0);
      } while ((param_2 & 0x100000) == 0);
      param_2 = param_2 | uVar4;
      if (uVar3 != 0) {
        return CONCAT44(param_2,param_1);
      }
    }
    do {
      uVar3 = param_3 & 0x80000000;
      param_3 = param_3 << 1;
      param_4 = param_4 * 2 + (uint)(uVar3 != 0);
    } while ((param_4 & 0x100000) == 0);
    return CONCAT44(param_2,param_1);
  }
  bVar1 = param_1 == 0;
  bVar5 = (param_2 & 0x7fffffff) == 0;
  bVar6 = bVar1 && bVar5;
  if (bVar1 && bVar5) {
    param_2 = param_4;
    param_1 = param_3;
  }
  if (!bVar1 || !bVar5) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  uVar4 = param_2;
  if (((!bVar6) && ((unaff_r4 != in_r12 || (param_1 == 0 && (param_2 & 0xfffff) == 0)))) &&
     ((uVar3 != in_r12 ||
      (param_1 = param_3, uVar4 = param_4, param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  return CONCAT44(uVar4,param_1) | 0x7ff8000000000000;
}


// ==== 0001bde4  FUN_0001bde4  size=360

ulonglong FUN_0001bde4(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint extraout_r2;
  uint uVar1;
  uint uVar2;
  uint extraout_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint extraout_r12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar12 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_0001bf52();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar12 = extraout_r12;
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar10 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar15 = SCARRY4(iVar7,uVar12 >> 1);
    uVar8 = iVar7 + (uVar12 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar14 = uVar8 == 0;
    if (!bVar14 && bVar13 == bVar15) {
      bVar15 = SBORROW4(uVar12,uVar8);
      bVar13 = (int)(uVar12 - uVar8) < 0;
      bVar14 = uVar12 == uVar8;
    }
    if (!bVar14 && bVar13 == bVar15) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar10);
    }
    uVar6 = uVar6 | 0x100000;
    uVar12 = 0;
    bVar14 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar3 = uVar8;
  }
  else {
    uVar3 = (param_4 << 0xc) >> 4 | 0x10000000 | param_3 >> 0x18;
    uVar12 = param_3 << 8;
    uVar9 = (uVar8 << 0xc) >> 4 | 0x10000000 | uVar10 >> 0x18;
    uVar10 = uVar10 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar3 <= uVar9;
    if (uVar9 == uVar3) {
      bVar13 = uVar12 <= uVar10;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (bVar13 == false) {
      uVar3 = uVar3 >> 1;
      uVar12 = (uint)((param_3 >> 0x18 & 1) != 0) << 0x1f | uVar12 >> 1;
    }
    uVar11 = uVar10 - uVar12;
    uVar9 = (uVar9 - uVar3) - (uint)(uVar10 < uVar12);
    uVar4 = uVar3 >> 1;
    uVar1 = (uint)((uVar3 & 1) != 0) << 0x1f | uVar12 >> 1;
    uVar10 = 0x100000;
    uVar3 = 0x80000;
    while( true ) {
      bVar13 = uVar1 <= uVar11;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar10 = uVar10 | uVar3;
        uVar9 = (uVar9 - uVar4) - (uint)!bVar13;
      }
      uVar5 = uVar4 >> 1;
      uVar1 = (uint)((uVar4 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar14 = uVar1 <= uVar11;
      bVar13 = uVar9 - uVar5 < (uint)bVar14;
      uVar12 = uVar9;
      if (uVar5 < uVar9 || bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar12 = (uVar9 - uVar5) - (uint)!bVar14;
      }
      if (uVar5 < uVar9 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 1;
      }
      uVar9 = uVar4 >> 2;
      uVar2 = (uint)((uVar5 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar14 = uVar2 <= uVar11;
      bVar13 = uVar12 - uVar9 < (uint)bVar14;
      uVar5 = uVar12;
      if (uVar9 < uVar12 || bVar13) {
        uVar11 = uVar11 - uVar2;
        uVar5 = (uVar12 - uVar9) - (uint)!bVar14;
      }
      if (uVar9 < uVar12 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 2;
      }
      uVar4 = uVar4 >> 3;
      uVar1 = (uint)((uVar9 & 1) != 0) << 0x1f | uVar2 >> 1;
      bVar14 = uVar1 <= uVar11;
      bVar13 = uVar5 - uVar4 < (uint)bVar14;
      uVar9 = uVar5;
      if (uVar4 < uVar5 || bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar9 = (uVar5 - uVar4) - (uint)!bVar14;
      }
      if (uVar4 < uVar5 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 3;
      }
      uVar12 = uVar9 | uVar11;
      if (uVar12 == 0) break;
      uVar9 = uVar9 << 4 | uVar11 >> 0x1c;
      uVar11 = uVar11 << 4;
      uVar4 = uVar4 << 3 | uVar1 >> 0x1d;
      uVar1 = (uVar2 >> 1) << 3;
      uVar3 = uVar3 >> 4;
      if (uVar3 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_0001bf02;
        uVar6 = uVar6 | uVar10;
        uVar10 = 0;
        uVar3 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar10;
      uVar10 = 0;
    }
LAB_0001bf02:
    bVar15 = 0xfc < uVar8;
    bVar14 = SBORROW4(uVar8,0xfd);
    uVar5 = iVar7 + 0x300;
    bVar13 = uVar5 == 0;
    uVar3 = uVar5;
    if (bVar15 && !bVar13) {
      bVar15 = 0x6ff < uVar5;
      bVar14 = SBORROW4(uVar5,0x700);
      uVar3 = iVar7 - 0x400;
      bVar13 = uVar5 == 0x700;
    }
    if (!bVar15 || bVar13) {
      bVar13 = uVar4 <= uVar9;
      if (uVar9 == uVar4) {
        bVar13 = uVar1 <= uVar11;
      }
      if (uVar9 == uVar4 && uVar11 == uVar1) {
        bVar13 = (uVar10 & 1) != 0;
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar10,(uint)bVar13),uVar10 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar3 < 0 == bVar14) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 == 0xffffffca || (int)(uVar8 + 0x36) < 0 != SCARRY4(uVar8,0x36)) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar3 = -uVar8;
  uVar9 = uVar3 - 0x20;
  if (0x1f < (int)uVar3) {
    uVar3 = uVar10 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar8 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
            ((int)uVar3 >> 0x1f);
    if ((uVar12 == 0 && uVar10 << (0x20 - uVar9 & 0xff) == 0) && (uVar3 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar3 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar8) & 0x80000000ffffffff;
  }
  iVar7 = uVar3 - 0x14;
  if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar9,0xc)) {
    uVar8 = 0xc - iVar7;
    uVar3 = uVar10 << (uVar8 & 0xff);
    uVar10 = uVar10 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
    uVar8 = uVar10 + -((int)uVar3 >> 0x1f);
    if (uVar12 == 0 && (uVar3 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar3 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar10,-((int)uVar3 >> 0x1f)),uVar8);
  }
  uVar9 = uVar10 << (uVar8 + 0x20 & 0xff);
  uVar10 = uVar10 >> (uVar3 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
  uVar8 = uVar10 + -((int)uVar9 >> 0x1f);
  if (uVar12 == 0 && (uVar9 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar9 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) +
                  ((uVar6 & 0x7fffffff) >> (uVar3 & 0xff)) +
                  (uint)CARRY4(uVar10,-((int)uVar9 >> 0x1f)),uVar8);
}


// ==== 0001bf52  FUN_0001bf52  size=98

ulonglong FUN_0001bf52(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  uVar4 = param_2;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_1 == 0 && (param_2 & 0xfffff) == 0) &&
         (param_1 = param_3, uVar4 = param_4, uVar3 != in_r12)) {
LAB_0001bdc4:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar3 == in_r12) {
      param_1 = param_3;
      uVar4 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_0001bd88:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
    }
    else {
      bVar1 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar1;
      if (param_1 != 0 || !bVar1) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            uVar2 = param_1 & 0x80000000;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 + (uint)(uVar2 != 0);
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          uVar4 = param_3 & 0x80000000;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 + (uint)(uVar4 != 0);
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_0001bdc4;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_0001bd88;
    }
  }
  return CONCAT44(uVar4,param_1) | 0x7ff8000000000000;
}


// ==== 0001bfc4  FUN_0001bfc4  size=122

uint FUN_0001bfc4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar3 = param_1 == 0 && bVar2;
  if (param_1 == 0 && bVar2) {
    bVar3 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar3) {
    bVar3 = param_2 == param_4;
  }
  if (bVar3) {
    bVar3 = param_1 == param_3;
  }
  if (!bVar3) {
    uVar1 = param_2 ^ param_4;
    bVar2 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar2 = param_2 == param_4;
    }
    bVar3 = -1 < (int)uVar1 && param_4 <= param_2;
    if (bVar2) {
      bVar3 = param_3 <= param_1;
    }
    param_4 = (int)param_4 >> 0x1f;
    if (!bVar3) {
      param_4 = ~param_4;
    }
    return param_4 | 1;
  }
  return 0;
}


// ==== 0001c040  FUN_0001c040  size=14

void FUN_0001c040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001c050(param_3,param_4,param_1,param_2);
  return;
}


// ==== 0001c050  FUN_0001c050  size=16

undefined4 FUN_0001c050(undefined4 param_1)

{
  FUN_0001bfc4();
  return param_1;
}


// ==== 0001c060  FUN_0001c060  size=18

bool FUN_0001c060(void)

{
  char in_ZR;
  
  FUN_0001c050();
  return in_ZR != '\0';
}


// ==== 0001c074  FUN_0001c074  size=18

bool FUN_0001c074(void)

{
  char in_CY;
  
  FUN_0001c050();
  return in_CY == '\0';
}


// ==== 0001c088  FUN_0001c088  size=18

bool FUN_0001c088(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_0001c050();
  return !(bool)in_CY || (bool)in_ZR;
}


// ==== 0001c09c  FUN_0001c09c  size=18

bool FUN_0001c09c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_0001c040();
  return !(bool)in_CY || (bool)in_ZR;
}


// ==== 0001c0b0  FUN_0001c0b0  size=18

bool FUN_0001c0b0(void)

{
  char in_CY;
  
  FUN_0001c040();
  return in_CY == '\0';
}


// ==== 0001c0c4  FUN_0001c0c4  size=44

undefined4 FUN_0001c0c4(int param_1,uint param_2,int param_3,uint param_4)

{
  if ((((int)(param_2 << 1) >> 0x15 != -1) || (param_1 == 0 && (param_2 & 0xfffff) == 0)) &&
     (((int)(param_4 << 1) >> 0x15 != -1 || (param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
    return 0;
  }
  return 1;
}


// ==== 0001c0f0  FUN_0001c0f0  size=78

uint FUN_0001c0f0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = iVar2 >> 0x15;
    uVar3 = -uVar1 - 0x3e1;
    if (uVar1 < 0xfffffc20 && uVar3 != 0) {
      uVar1 = (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar3 & 0xff);
      if ((param_2 & 0x80000000) != 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  param_2 = param_2 & 0x80000000;
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  return param_2;
}


// ==== 0001c140  FUN_0001c140  size=158

uint FUN_0001c140(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)(uVar2 + 0x92e00000) < 0 != SCARRY4(uVar3,0x2e00000)) {
      return param_2 & 0x80000000;
    }
    uVar2 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar1 = param_1 >> (uVar2 & 0xff);
    if (param_1 << (0x20 - uVar2 & 0xff) != 0) {
      uVar1 = uVar1 | 1;
    }
    uVar3 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar1 | uVar3 << (0x20 - uVar2 & 0xff);
    uVar3 = (uVar3 >> (uVar2 & 0xff)) << 1;
  }
  uVar1 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}


// ==== 0001c1e0  FUN_0001c1e0  size=160

undefined8 FUN_0001c1e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_8 [8];
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_1 = 0;
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
      param_1 = -1;
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_0001c2b0(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),local_8);
      return uVar2;
    }
    uVar2 = FUN_0001c2b0(-param_1,iVar1,param_3,param_4,local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_0001c2b0(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_0001c2b0();
  return uVar2;
}


// ==== 0001c280  FUN_0001c280  size=50

undefined8 FUN_0001c280(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 != 0 || param_1 != 0) {
      param_2 = -1;
      param_1 = -1;
    }
    return CONCAT44(param_2,param_1);
  }
  uVar1 = FUN_0001c2b0();
  return uVar1;
}


// ==== 0001c2b0  FUN_0001c2b0  size=716

/* WARNING: Removing unreachable block (ram,0x0001c544) */

undefined8 FUN_0001c2b0(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar5 = LZCOUNT(param_3);
      uVar7 = param_3;
      if (iVar5 != 0) {
        uVar7 = param_3 << iVar5;
        param_2 = param_1 >> (0x20U - iVar5 & 0xff) | param_2 << iVar5;
        param_1 = param_1 << iVar5;
      }
      uVar11 = uVar7 >> 0x10;
      uVar8 = param_2 / uVar11;
      uVar6 = param_1 >> 0x10 | (param_2 - uVar11 * uVar8) * 0x10000;
      uVar4 = uVar8 * (uVar7 & 0xffff);
      uVar3 = uVar8;
      if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
        bVar13 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar3 = uVar8 - 1;
        if ((!bVar13) && (uVar6 <= uVar4 && uVar4 - uVar6 != 0)) {
          uVar3 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar8 = (uVar6 - uVar4) / uVar11;
      uVar6 = param_1 & 0xffff | ((uVar6 - uVar4) - uVar11 * uVar8) * 0x10000;
      uVar11 = uVar8 * (uVar7 & 0xffff);
      uVar4 = uVar8;
      if (uVar6 <= uVar11 && uVar11 - uVar6 != 0) {
        bVar13 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar4 = uVar8 - 1;
        if ((!bVar13) && (uVar6 <= uVar11 && uVar11 - uVar6 != 0)) {
          uVar4 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar4 = uVar4 | uVar3 << 0x10;
      uVar6 = uVar6 - uVar11;
      puVar9 = (uint *)0x0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1c396);
        (*pcVar1)();
      }
      iVar5 = LZCOUNT(param_3);
      if (iVar5 == 0) {
        param_2 = param_2 - param_3;
        uVar12 = param_3 >> 0x10;
        uVar10 = param_3 & 0xffff;
        puVar9 = (uint *)0x1;
        uVar7 = param_3;
      }
      else {
        uVar7 = param_3 << iVar5;
        uVar4 = param_2 >> (0x20U - iVar5 & 0xff);
        uVar12 = uVar7 >> 0x10;
        uVar3 = param_2 << iVar5 | param_1 >> (0x20U - iVar5 & 0xff);
        uVar11 = uVar4 / uVar12;
        uVar10 = uVar7 & 0xffff;
        uVar6 = uVar3 >> 0x10 | (uVar4 - uVar12 * uVar11) * 0x10000;
        uVar8 = uVar11 * uVar10;
        param_1 = param_1 << iVar5;
        uVar4 = uVar11;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          bVar13 = CARRY4(uVar7,uVar6);
          uVar6 = uVar7 + uVar6;
          uVar4 = uVar11 - 1;
          if ((!bVar13) && (uVar6 <= uVar8 && uVar8 - uVar6 != 0)) {
            uVar4 = uVar11 - 2;
            uVar6 = uVar6 + uVar7;
          }
        }
        uVar11 = (uVar6 - uVar8) / uVar12;
        param_2 = uVar3 & 0xffff | ((uVar6 - uVar8) - uVar12 * uVar11) * 0x10000;
        uVar6 = uVar11 * uVar10;
        uVar3 = uVar11;
        if (param_2 <= uVar6 && uVar6 - param_2 != 0) {
          bVar13 = CARRY4(uVar7,param_2);
          param_2 = uVar7 + param_2;
          uVar3 = uVar11 - 1;
          if ((!bVar13) && (param_2 <= uVar6 && uVar6 - param_2 != 0)) {
            uVar3 = uVar11 - 2;
            param_2 = param_2 + uVar7;
          }
        }
        param_2 = param_2 - uVar6;
        puVar9 = (uint *)(uVar3 | uVar4 << 0x10);
      }
      uVar8 = param_2 / uVar12;
      uVar6 = param_1 >> 0x10 | (param_2 - uVar12 * uVar8) * 0x10000;
      uVar4 = uVar10 * uVar8;
      uVar3 = uVar8;
      if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
        bVar13 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar3 = uVar8 - 1;
        if ((!bVar13) && (uVar6 <= uVar4 && uVar4 - uVar6 != 0)) {
          uVar3 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar8 = (uVar6 - uVar4) / uVar12;
      uVar6 = param_1 & 0xffff | ((uVar6 - uVar4) - uVar12 * uVar8) * 0x10000;
      uVar10 = uVar10 * uVar8;
      uVar4 = uVar8;
      if (uVar6 <= uVar10 && uVar10 - uVar6 != 0) {
        bVar13 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar4 = uVar8 - 1;
        if ((!bVar13) && (uVar6 <= uVar10 && uVar10 - uVar6 != 0)) {
          uVar4 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar6 = uVar6 - uVar10;
      uVar4 = uVar4 | uVar3 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar6 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else {
    puVar9 = param_5;
    if (param_2 < param_4) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
        return 0;
      }
      uVar4 = 0;
    }
    else {
      iVar5 = LZCOUNT(param_4);
      if (iVar5 == 0) {
        if ((param_4 < param_2) || (param_3 <= param_1)) {
          bVar13 = param_1 < param_3;
          param_1 = param_1 - param_3;
          param_2 = (param_2 - param_4) - (uint)bVar13;
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        puVar9 = (uint *)0x0;
        if (param_5 != (uint *)0x0) {
          *param_5 = param_1;
          param_5[1] = param_2;
        }
      }
      else {
        uVar10 = 0x20 - iVar5;
        uVar12 = param_3 >> (uVar10 & 0xff) | param_4 << iVar5;
        uVar7 = param_2 >> (uVar10 & 0xff);
        uVar8 = uVar12 >> 0x10;
        uVar6 = param_1 >> (uVar10 & 0xff) | param_2 << iVar5;
        uVar11 = uVar7 / uVar8;
        uVar4 = uVar6 >> 0x10 | (uVar7 - uVar8 * uVar11) * 0x10000;
        uVar3 = uVar11 * (uVar12 & 0xffff);
        param_1 = param_1 << iVar5;
        uVar7 = uVar11;
        if (uVar4 <= uVar3 && uVar3 - uVar4 != 0) {
          bVar13 = CARRY4(uVar12,uVar4);
          uVar4 = uVar12 + uVar4;
          uVar7 = uVar11 - 1;
          if ((!bVar13) && (uVar4 <= uVar3 && uVar3 - uVar4 != 0)) {
            uVar7 = uVar11 - 2;
            uVar4 = uVar4 + uVar12;
          }
        }
        uVar11 = (uVar4 - uVar3) / uVar8;
        uVar3 = uVar6 & 0xffff | ((uVar4 - uVar3) - uVar8 * uVar11) * 0x10000;
        uVar6 = uVar11 * (uVar12 & 0xffff);
        uVar4 = uVar11;
        if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
          bVar13 = CARRY4(uVar12,uVar3);
          uVar3 = uVar12 + uVar3;
          uVar4 = uVar11 - 1;
          if ((!bVar13) && (uVar3 <= uVar6 && uVar6 - uVar3 != 0)) {
            uVar4 = uVar11 - 2;
            uVar3 = uVar3 + uVar12;
          }
        }
        uVar4 = uVar4 | uVar7 << 0x10;
        uVar2 = (ulonglong)uVar4 * (ulonglong)(param_3 << iVar5);
        if (CONCAT44(uVar3 - uVar6,param_1) < uVar2) {
          uVar4 = uVar4 - 1;
          uVar2 = uVar2 - CONCAT44(uVar12,param_3 << iVar5);
        }
        if (param_5 != (uint *)0x0) {
          uVar7 = ((uVar3 - uVar6) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
          *param_5 = uVar7 << (uVar10 & 0xff) | param_1 - (uint)uVar2 >> iVar5;
          param_5[1] = uVar7 >> iVar5;
          puVar9 = (uint *)0x0;
        }
      }
    }
  }
  return CONCAT44(puVar9,uVar4);
}


// ==== 0001c580  FUN_0001c580  size=12

void FUN_0001c580(void)

{
  return;
}


// ==== 0001c58c  FUN_0001c58c  size=12

void FUN_0001c58c(void)

{
  return;
}

