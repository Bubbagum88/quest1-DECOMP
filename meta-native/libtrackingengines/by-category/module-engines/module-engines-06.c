// module-engines part 6 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006de328  FUN_006de328  [none]
//   006de4b0  FUN_006de4b0  [none]
//   006de5b4  FUN_006de5b4  [none]
//   006de754  FUN_006de754  [none]
//   006de8b8  FUN_006de8b8  [none]
//   006dea94  FUN_006dea94  [none]
//   006deba8  FUN_006deba8  [none]
//   006decf8  FUN_006decf8  [none]
//   006dee88  FUN_006dee88  [none]
//   006df004  FUN_006df004  [none]
//   006df068  FUN_006df068  [none]
//   006df168  FUN_006df168  [none]
//   006df2cc  FUN_006df2cc  [none]
//   006e3010  FUN_006e3010  [none]
//   006e4340  FUN_006e4340  [none]
//   006e44b8  FUN_006e44b8  [none]
//   006e46dc  FUN_006e46dc  [none]
//   006e53fc  FUN_006e53fc  [none]
//   006e5520  FUN_006e5520  [none]
//   006e5dd8  FUN_006e5dd8  [none]
//   006e5f8c  FUN_006e5f8c  [none]
//   006e6068  FUN_006e6068  [none]
//   006e6248  FUN_006e6248  [none]
//   006e6328  FUN_006e6328  [none]
//   006e6528  FUN_006e6528  [none]
//   006e66b8  FUN_006e66b8  [none]
//   006e67dc  FUN_006e67dc  [none]
//   006e6910  FUN_006e6910  [none]
//   006e6a70  FUN_006e6a70  [none]
//   006e6b1c  FUN_006e6b1c  [none]
//   006e6f14  FUN_006e6f14  [none]
//   006e9750  FUN_006e9750  [none]
//   006e9958  FUN_006e9958  [none]
//   006e9c44  FUN_006e9c44  [none]
//   006ea1d0  FUN_006ea1d0  [none]
//   006ea2dc  FUN_006ea2dc  [none]
//   006ea2f0  FUN_006ea2f0  [none]
//   006ea318  FUN_006ea318  [none]
//   006ea448  FUN_006ea448  [none]
//   006ea45c  FUN_006ea45c  [none]
//   006ea484  FUN_006ea484  [none]
//   006ea5f4  FUN_006ea5f4  [none]
//   006ea608  FUN_006ea608  [none]
//   006ea630  FUN_006ea630  [none]
//   006ea644  FUN_006ea644  [none]
//   006ea66c  FUN_006ea66c  [none]
//   006eda0c  FUN_006eda0c  [none]
//   006edce4  FUN_006edce4  [none]
//   006edd00  FUN_006edd00  [none]
//   006eddf4  FUN_006eddf4  [none]
//   006edf9c  FUN_006edf9c  [none]
//   006ee36c  FUN_006ee36c  [none]
//   006ee3c4  FUN_006ee3c4  [none]
//   006ee6b0  FUN_006ee6b0  [none]
//   006ee71c  FUN_006ee71c  [none]
//   006f0b1c  FUN_006f0b1c  [none]
//   006f6778  FUN_006f6778  [none]
//   006f7c8c  FUN_006f7c8c  [none]
//   006fbefc  FUN_006fbefc  [none]
//   006fcf08  FUN_006fcf08  [none]
//   00702970  FUN_00702970  [none]
//   00703368  FUN_00703368  [none]
//   00705150  FUN_00705150  [none]
//   00705d64  FUN_00705d64  [none]
//   00705e34  FUN_00705e34  [none]
//   00705fb0  FUN_00705fb0  [none]
//   00706048  FUN_00706048  [none]
//   00706090  FUN_00706090  [none]
//   007061fc  FUN_007061fc  [none]
//   007131c8  FUN_007131c8  [none]
//   00713528  FUN_00713528  [none]
//   007135cc  FUN_007135cc  [none]
//   007136ac  FUN_007136ac  [none]
//   00713718  FUN_00713718  [none]
//   0071378c  FUN_0071378c  [none]
//   00713834  FUN_00713834  [none]
//   00713890  FUN_00713890  [none]
//   00714078  FUN_00714078  [none]
//   0071475c  FUN_0071475c  [none]
//   00714914  FUN_00714914  [none]
//   00714944  FUN_00714944  [none]
//   00714ac0  FUN_00714ac0  [none]
//   00714be8  FUN_00714be8  [none]
//   00714bfc  FUN_00714bfc  [none]
//   00714c24  FUN_00714c24  [none]
//   00714c30  FUN_00714c30  [none]
//   00748b78  FUN_00748b78  [none]
//   007495a8  FUN_007495a8  [none]
//   007495b4  FUN_007495b4  [none]
//   00750c18  FUN_00750c18  [none]
//   00750ea0  FUN_00750ea0  [none]
//   0076732c  FUN_0076732c  [none]
//   00767378  FUN_00767378  [none]
//   007674e4  FUN_007674e4  [none]
//   007675c8  FUN_007675c8  [none]
//   0077c0e4  FUN_0077c0e4  [none]
//   0077c450  FUN_0077c450  [none]

// ==== 006de328  FUN_006de328  size=392

byte * FUN_006de328(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)((long)param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  if ((param_1[0x28] & 1) != 0) {
    free(*(void **)(param_1 + 0x38));
  }
  uVar2 = param_2[6];
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined2 *)(param_2 + 5) = 0;
  uVar1 = param_2[8];
  *(undefined8 *)(param_1 + 0x45) = *(undefined8 *)((long)param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  if ((param_1[0x50] & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined2 *)(param_2 + 10) = 0;
  uVar1 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x6d) = *(undefined8 *)((long)param_2 + 0x6d);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  if ((param_1[0x78] & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  uVar2 = param_2[0x10];
  uVar1 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x88) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  *(undefined2 *)(param_2 + 0xf) = 0;
  uVar1 = param_2[0x12];
  *(undefined8 *)(param_1 + 0x95) = *(undefined8 *)((long)param_2 + 0x95);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  if ((param_1[0xa0] & 1) != 0) {
    free(*(void **)(param_1 + 0xb0));
  }
  uVar2 = param_2[0x15];
  uVar1 = param_2[0x14];
  *(undefined8 *)(param_1 + 0xb0) = param_2[0x16];
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined2 *)(param_2 + 0x14) = 0;
  uVar1 = param_2[0x17];
  *(undefined8 *)(param_1 + 0xbd) = *(undefined8 *)((long)param_2 + 0xbd);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  if ((param_1[200] & 1) != 0) {
    free(*(void **)(param_1 + 0xd8));
  }
  uVar2 = param_2[0x1a];
  uVar1 = param_2[0x19];
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x1b];
  *(undefined8 *)(param_1 + 0xd0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar1;
  uVar1 = param_2[0x1c];
  *(undefined2 *)(param_2 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0xe5) = *(undefined8 *)((long)param_2 + 0xe5);
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  return param_1;
}


// ==== 006de4b0  FUN_006de4b0  size=260

byte * FUN_006de4b0(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar2 = param_2[4];
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  uVar2 = param_2[10];
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined2 *)(param_2 + 9) = 0;
  if ((param_1[0x60] & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0xf);
  return param_1;
}


// ==== 006de5b4  FUN_006de5b4  size=388

void FUN_006de5b4(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  char *local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  long *plStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_80 = (char *)*param_1;
  local_50 = 0;
  local_48 = 0x8000000000000000;
  plStack_58 = (long *)0x0;
  local_60 = local_80;
  if (*local_80 != '\x01') {
    if (*local_80 == '\x02') {
      local_50 = *(undefined8 *)(*(long *)(local_80 + 8) + 8);
    }
    else {
      local_48 = 1;
    }
    goto LAB_006de66c;
  }
  plVar5 = (long *)(*(long *)(local_80 + 8) + 8);
  plVar7 = (long *)*plVar5;
  plVar6 = plVar5;
  if (plVar7 == (long *)0x0) {
LAB_006de654:
    plStack_58 = plVar5;
  }
  else {
    do {
      uVar1 = FUN_019123d4(plVar7 + 4,param_2);
      if (-1 < (int)uVar1) {
        plVar6 = plVar7;
      }
      plVar7 = (long *)plVar7[uVar1 >> 0x1f];
    } while (plVar7 != (long *)0x0);
    if ((plVar6 == plVar5) ||
       (iVar2 = FUN_019123d4(plVar6 + 4,param_2), plStack_58 = plVar6, 0 < iVar2))
    goto LAB_006de654;
  }
  local_80 = (char *)*param_1;
LAB_006de66c:
  local_78 = 0;
  local_70 = 0;
  local_68 = 0x8000000000000000;
  if (*local_80 == '\x02') {
    local_70 = *(undefined8 *)(*(long *)(local_80 + 8) + 8);
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  else if (*local_80 == '\x01') {
    local_78 = *(long *)(local_80 + 8) + 8;
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  else {
    local_68 = 1;
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  if ((uVar3 & 1) == 0) {
    uVar4 = FUN_006de8b8(*param_1,param_2);
    plStack_58 = (long *)0x0;
    local_50 = 0;
    local_60 = (char *)0x0;
                    /* try { // try from 006de6f8 to 006de6ff has its CatchHandler @ 006de738 */
    FUN_006decf8(uVar4,&local_60);
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    *(undefined8 *)(param_3 + 0x10) = local_50;
    *(long **)(param_3 + 8) = plStack_58;
    *(char **)param_3 = local_60;
  }
  return;
}


// ==== 006de754  FUN_006de754  size=356

void FUN_006de754(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  char *local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_80 = (char *)*param_1;
  local_50 = 0;
  local_48 = 0x8000000000000000;
  local_58 = (long *)0x0;
  local_60 = local_80;
  if (*local_80 != '\x01') {
    if (*local_80 == '\x02') {
      local_50 = *(undefined8 *)(*(long *)(local_80 + 8) + 8);
    }
    else {
      local_48 = 1;
    }
    goto LAB_006de80c;
  }
  plVar5 = (long *)(*(long *)(local_80 + 8) + 8);
  plVar7 = (long *)*plVar5;
  plVar6 = plVar5;
  if (plVar7 == (long *)0x0) {
LAB_006de7f4:
    local_58 = plVar5;
  }
  else {
    do {
      uVar1 = FUN_019123d4(plVar7 + 4,param_2);
      if (-1 < (int)uVar1) {
        plVar6 = plVar7;
      }
      plVar7 = (long *)plVar7[uVar1 >> 0x1f];
    } while (plVar7 != (long *)0x0);
    if ((plVar6 == plVar5) ||
       (iVar2 = FUN_019123d4(plVar6 + 4,param_2), local_58 = plVar6, 0 < iVar2)) goto LAB_006de7f4;
  }
  local_80 = (char *)*param_1;
LAB_006de80c:
  local_78 = 0;
  local_70 = 0;
  local_68 = 0x8000000000000000;
  if (*local_80 == '\x02') {
    local_70 = *(undefined8 *)(*(long *)(local_80 + 8) + 8);
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  else if (*local_80 == '\x01') {
    local_78 = *(long *)(local_80 + 8) + 8;
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  else {
    local_68 = 1;
    uVar3 = FUN_006dea94(&local_60,&local_80);
  }
  if ((uVar3 & 1) == 0) {
    uVar4 = FUN_006de8b8(*param_1,param_2);
    FUN_006dee88(uVar4,&local_60);
    *param_3 = local_60._0_4_;
  }
  return;
}


// ==== 006de8b8  FUN_006de8b8  size=392

long * FUN_006de8b8(char *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  undefined8 *puVar4;
  long *plVar5;
  char *__s;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 != '\x01') {
    uVar3 = FUN_01920e78(0x20);
    if ((ulong)(long)*param_1 < 10) {
      __s = (&PTR_s_null_0192f7e8)[*param_1];
    }
    else {
      __s = "number";
    }
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 006de984 to 006de9bf has its CatchHandler @ 006dea80 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_68);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_006de9e0;
    }
    else {
      uVar8 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar8);
      local_68 = uVar8 | 1;
      local_60 = __n;
      pvStack_58 = __dest;
    }
    memcpy(__dest,__s,__n);
LAB_006de9e0:
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006de9e4 to 006de9f7 has its CatchHandler @ 006dea58 */
    puVar4 = (undefined8 *)
             FUN_019120fc(&local_68,0,"cannot use operator[] with a string argument with ");
    local_40 = puVar4[2];
    uStack_48 = puVar4[1];
    local_50 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 006dea14 to 006dea3f has its CatchHandler @ 006dea40 */
    FUN_006dc2c0(uVar3,0x131,&local_50);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997f88,PTR_FUN_01997f90);
  }
  plVar5 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar7 = (long *)*plVar5;
  plVar6 = plVar5;
  if (plVar7 != (long *)0x0) {
    do {
      uVar1 = FUN_019123d4(plVar7 + 4,param_2);
      if (-1 < (int)uVar1) {
        plVar6 = plVar7;
      }
      plVar7 = (long *)plVar7[uVar1 >> 0x1f];
    } while (plVar7 != (long *)0x0);
    if ((plVar6 != plVar5) && (iVar2 = FUN_019123d4(plVar6 + 4,param_2), iVar2 < 1))
    goto LAB_006de92c;
  }
  plVar6 = plVar5;
LAB_006de92c:
  return plVar6 + 7;
}


// ==== 006dea94  FUN_006dea94  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006dea94(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  
  if ((char *)*param_1 == (char *)*param_2) {
    cVar1 = *(char *)*param_1;
    if (cVar1 == '\x02') {
      lVar9 = param_1[2];
      lVar10 = param_2[2];
    }
    else if (cVar1 == '\x01') {
      lVar9 = param_1[1];
      lVar10 = param_2[1];
    }
    else {
      lVar9 = param_1[3];
      lVar10 = param_2[3];
    }
    return lVar9 == lVar10;
  }
  uVar8 = FUN_01920e78(0x20);
                    /* try { // try from 006deb08 to 006deb0f has its CatchHandler @ 006deb94 */
  local_30 = (char *)FUN_0068b3fc(0x40);
  uStack_38 = _UNK_00410c58;
  local_40 = _DAT_00410c50;
  uVar7 = s_cannot_compare_iterators_of_diff_0037a161._40_8_;
  uVar6 = s_cannot_compare_iterators_of_diff_0037a161._32_8_;
  uVar5 = s_cannot_compare_iterators_of_diff_0037a161._24_8_;
  uVar4 = s_cannot_compare_iterators_of_diff_0037a161._16_8_;
  uVar3 = s_cannot_compare_iterators_of_diff_0037a161._8_8_;
  uVar2 = s_cannot_compare_iterators_of_diff_0037a161._0_8_;
  local_30[0x30] = '\0';
  *(undefined8 *)(local_30 + 0x18) = uVar5;
  *(undefined8 *)(local_30 + 0x10) = uVar4;
  *(undefined8 *)(local_30 + 0x28) = uVar7;
  *(undefined8 *)(local_30 + 0x20) = uVar6;
  *(undefined8 *)(local_30 + 8) = uVar3;
  *(undefined8 *)local_30 = uVar2;
                    /* try { // try from 006deb40 to 006deb6b has its CatchHandler @ 006deb6c */
  FUN_006deba8(uVar8,0xd4,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_DAT_01997fd8,PTR_FUN_01997f90);
}


// ==== 006deba8  FUN_006deba8  size=256

void FUN_006deba8(long *param_1,undefined4 param_2,byte *param_3)

{
  undefined *puVar1;
  void *pvVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong *puVar5;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined1 uStack_5f;
  undefined6 uStack_5e;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_70 = 0x20;
  uStack_67 = (undefined7)s_invalid_iterator_0038169c._8_8_;
  cStack_60 = SUB81(s_invalid_iterator_0038169c._8_8_,7);
  local_6f = (char  [8])s_invalid_iterator_0038169c._0_8_;
  uStack_5f = 0;
                    /* try { // try from 006debdc to 006debeb has its CatchHandler @ 006decdc */
  FUN_006dc418(local_58,&local_70,param_2);
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 006dec04 to 006dec0b has its CatchHandler @ 006decc4 */
  puVar5 = (ulong *)FUN_01911f28(local_58,pbVar4,uVar3);
  local_30 = (void *)puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,cStack_60)));
  }
  puVar1 = PTR_DAT_01997f98 + 0x10;
  pvVar2 = (void *)((ulong)&local_40 | 1);
  if ((local_40 & 1) != 0) {
    pvVar2 = local_30;
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)puVar1;
                    /* try { // try from 006dec74 to 006dec77 has its CatchHandler @ 006deca8 */
  FUN_019114c0(param_1 + 2,pvVar2);
  *param_1 = (long)(PTR_DAT_01997fe0 + 0x10);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 006decf8  FUN_006decf8  size=316

void FUN_006decf8(char *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x03') {
    FUN_01912554(param_2,*(undefined8 *)(param_1 + 8));
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006ded78 to 006dedb3 has its CatchHandler @ 006dee74 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006dedd4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006dedd4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006dedd8 to 006dedeb has its CatchHandler @ 006dee4c */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be string, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 006dee08 to 006dee33 has its CatchHandler @ 006dee34 */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006dee88  FUN_006dee88  size=380

void FUN_006dee88(char *param_1,float *param_2)

{
  undefined8 uVar1;
  size_t __n;
  undefined8 *puVar2;
  char *__s;
  void *__dest;
  ulong uVar3;
  float fVar4;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  switch(*param_1) {
  case '\x04':
    fVar4 = 1.0;
    if (param_1[8] == '\0') {
      fVar4 = 0.0;
    }
    break;
  case '\x05':
    fVar4 = (float)*(long *)(param_1 + 8);
    break;
  case '\x06':
    fVar4 = (float)*(ulong *)(param_1 + 8);
    break;
  case '\a':
    fVar4 = (float)*(double *)(param_1 + 8);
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
                    /* try { // try from 006def54 to 006def8f has its CatchHandler @ 006df054 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_68);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_006defb0;
    }
    else {
      uVar3 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar3);
      local_68 = uVar3 | 1;
      local_60 = __n;
      pvStack_58 = __dest;
    }
    memcpy(__dest,__s,__n);
LAB_006defb0:
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006defb4 to 006defc7 has its CatchHandler @ 006df028 */
    puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be number, but is ");
    local_40 = puVar2[2];
    uStack_48 = puVar2[1];
    local_50 = *puVar2;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
                    /* try { // try from 006defe4 to 006df00f has its CatchHandler @ 006df010 */
    uVar1 = FUN_006dc2c0(uVar1,0x12e,&local_50);
    FUN_0192a93c(uVar1,PTR_DAT_01997f88,0x1997000);
    return;
  }
  *param_2 = fVar4;
  return;
}


// ==== 006df004  FUN_006df004  size=12

void FUN_006df004(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c();
}


// ==== 006df068  FUN_006df068  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006df068(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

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
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006df0d8 to 006df103 has its CatchHandler @ 006df148 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdd,&local_130,0);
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


// ==== 006df168  FUN_006df168  size=356

byte * FUN_006df168(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar2 = param_2[4];
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  uVar2 = param_2[10];
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined2 *)(param_2 + 9) = 0;
  if ((param_1[0x60] & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = 0;
  if ((param_1[0x78] & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  uVar2 = param_2[0x10];
  uVar1 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x88) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  *(undefined2 *)(param_2 + 0xf) = 0;
  if ((param_1[0x90] & 1) != 0) {
    free(*(void **)(param_1 + 0xa0));
  }
  uVar2 = param_2[0x13];
  uVar1 = param_2[0x12];
  *(undefined8 *)(param_1 + 0xa0) = param_2[0x14];
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  uVar1 = param_2[0x15];
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0xa8) = uVar1;
  return param_1;
}


// ==== 006df2cc  FUN_006df2cc  size=304

byte * FUN_006df2cc(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  *(undefined8 *)(param_1 + 0x18) = param_2[3];
  if ((param_1[0x20] & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  *(undefined8 *)(param_1 + 0x30) = param_2[6];
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(undefined2 *)(param_2 + 4) = 0;
  if ((param_1[0x38] & 1) != 0) {
    free(*(void **)(param_1 + 0x48));
  }
  uVar2 = param_2[8];
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x48) = param_2[9];
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined2 *)(param_2 + 7) = 0;
  if ((param_1[0x50] & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined2 *)(param_2 + 10) = 0;
  if ((param_1[0x68] & 1) != 0) {
    free(*(void **)(param_1 + 0x78));
  }
  uVar2 = param_2[0xe];
  uVar1 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  if ((param_1[0x80] & 1) != 0) {
    free(*(void **)(param_1 + 0x90));
  }
  uVar2 = param_2[0x11];
  uVar1 = param_2[0x10];
  *(undefined8 *)(param_1 + 0x90) = param_2[0x12];
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  *(undefined2 *)(param_2 + 0x10) = 0;
  return param_1;
}


// ==== 006e3010  FUN_006e3010  size=684

long * FUN_006e3010(long *param_1,ulong param_2,byte *param_3)

{
  bool bVar1;
  size_t sVar2;
  size_t __n;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  void *pvVar9;
  byte *pbVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  uVar14 = param_1[1];
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar14) {
      uVar7 = uVar14;
    }
    FUN_006e01a0(param_1,uVar7);
    uVar14 = param_1[1];
  }
  uVar17 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar14)))))
                                     )));
  uVar16 = NEON_uaddlv(uVar17,1);
  uVar7 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
  if (uVar7 < 2) {
    uVar12 = uVar14 - 1 & param_2;
  }
  else {
    uVar12 = param_2;
    if (uVar14 <= param_2) {
      uVar12 = 0;
      if (uVar14 != 0) {
        uVar12 = param_2 / uVar14;
      }
      uVar12 = param_2 - uVar12 * uVar14;
    }
  }
  plVar13 = *(long **)(*param_1 + uVar12 * 8);
  if (plVar13 == (long *)0x0) {
    plVar11 = (long *)0x0;
  }
  else {
    __n = *(size_t *)(param_3 + 8);
    __s2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      __s2 = param_3 + 1;
      __n = (ulong)(*param_3 >> 1);
    }
    if (uVar7 < 2) {
      bVar15 = 0;
      do {
        plVar11 = plVar13;
        plVar13 = (long *)*plVar11;
        if (plVar13 == (long *)0x0) {
          return plVar11;
        }
        if ((plVar13[1] & uVar14 - 1) != uVar12) {
          return plVar11;
        }
        if (plVar13[1] == param_2) {
          bVar3 = *(byte *)(plVar13 + 2);
          uVar7 = (ulong)(bVar3 >> 1);
          sVar2 = uVar7;
          if ((bVar3 & 1) != 0) {
            sVar2 = plVar13[3];
          }
          if (sVar2 != __n) goto LAB_006e3100;
          pvVar9 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            pvVar9 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n == 0) {
LAB_006e31b8:
              bVar4 = true;
            }
            else {
              pbVar8 = (byte *)((long)plVar13 + 0x11);
              pbVar10 = __s2;
              do {
                bVar4 = *pbVar8 == *pbVar10;
                if (!bVar4) break;
                uVar7 = uVar7 - 1;
                pbVar8 = pbVar8 + 1;
                pbVar10 = pbVar10 + 1;
              } while (uVar7 != 0);
            }
          }
          else {
            if (__n == 0) goto LAB_006e31b8;
            iVar5 = memcmp(pvVar9,__s2,__n);
            bVar4 = iVar5 == 0;
          }
        }
        else {
LAB_006e3100:
          bVar4 = false;
        }
        bVar1 = (bool)(bVar15 & (bVar4 ^ 1U));
        bVar15 = bVar15 | bVar4;
      } while (!bVar1);
    }
    else {
      bVar15 = 0;
      do {
        plVar11 = plVar13;
        plVar13 = (long *)*plVar11;
        if (plVar13 == (long *)0x0) {
          return plVar11;
        }
        uVar6 = plVar13[1];
        uVar7 = uVar6;
        if (uVar14 <= uVar6) {
          uVar7 = 0;
          if (uVar14 != 0) {
            uVar7 = uVar6 / uVar14;
          }
          uVar7 = uVar6 - uVar7 * uVar14;
        }
        if (uVar7 != uVar12) {
          return plVar11;
        }
        if (uVar6 == param_2) {
          bVar3 = *(byte *)(plVar13 + 2);
          uVar7 = (ulong)(bVar3 >> 1);
          sVar2 = uVar7;
          if ((bVar3 & 1) != 0) {
            sVar2 = plVar13[3];
          }
          if (sVar2 != __n) goto LAB_006e31e8;
          pvVar9 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            pvVar9 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n == 0) {
LAB_006e32b4:
              bVar4 = true;
            }
            else {
              pbVar8 = (byte *)((long)plVar13 + 0x11);
              pbVar10 = __s2;
              do {
                bVar4 = *pbVar8 == *pbVar10;
                if (!bVar4) break;
                uVar7 = uVar7 - 1;
                pbVar8 = pbVar8 + 1;
                pbVar10 = pbVar10 + 1;
              } while (uVar7 != 0);
            }
          }
          else {
            if (__n == 0) goto LAB_006e32b4;
            iVar5 = memcmp(pvVar9,__s2,__n);
            bVar4 = iVar5 == 0;
          }
        }
        else {
LAB_006e31e8:
          bVar4 = false;
        }
        bVar1 = (bool)(bVar15 & (bVar4 ^ 1U));
        bVar15 = bVar15 | bVar4;
      } while (!bVar1);
    }
  }
  return plVar11;
}


// ==== 006e4340  FUN_006e4340  size=368

void FUN_006e4340(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 006e442c to 006e4433 has its CatchHandler @ 006e44b0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006e4454 to 006e445b has its CatchHandler @ 006e44b0 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006e447c to 006e4487 has its CatchHandler @ 006e44b0 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006e43b0 to 006e43b7 has its CatchHandler @ 006e44b4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006e4398;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006e4398;
    }
                    /* try { // try from 006e43dc to 006e43e7 has its CatchHandler @ 006e44b4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006e4398:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006e44b8  FUN_006e44b8  size=368

void FUN_006e44b8(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 006e45a4 to 006e45ab has its CatchHandler @ 006e4628 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006e45cc to 006e45d3 has its CatchHandler @ 006e4628 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006e45f4 to 006e45ff has its CatchHandler @ 006e4628 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006e4528 to 006e452f has its CatchHandler @ 006e462c */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006e4510;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006e4510;
    }
                    /* try { // try from 006e4554 to 006e455f has its CatchHandler @ 006e462c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006e4510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006e46dc  FUN_006e46dc  size=172

void FUN_006e46dc(undefined8 param_1,byte *param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((param_2[0x160] & 1) != 0) {
    free(*(void **)(param_2 + 0x170));
  }
  plVar2 = *(long **)(param_2 + 0x158);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_2 + 0xb0);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_2 + 0xb0);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
    return;
  }
  return;
}


// ==== 006e53fc  FUN_006e53fc  size=208

int * FUN_006e53fc(int param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  plVar3 = (long *)FUN_00e88434();
  piVar1 = (int *)*plVar3;
  lVar2 = plVar3[1];
  piVar6 = piVar1;
  if (lVar2 == 0) {
LAB_006e54ac:
    if (piVar6 != piVar1 + lVar2 * 8) {
      return piVar6 + 2;
    }
  }
  else {
    lVar7 = lVar2 << 5;
    do {
      if (*piVar6 == param_1) goto LAB_006e54ac;
      lVar7 = lVar7 + -0x20;
      piVar6 = piVar6 + 8;
    } while (lVar7 != 0);
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 006e5444 to 006e544f has its CatchHandler @ 006e550c */
  FUN_019131c0(auStack_58,param_1);
                    /* try { // try from 006e5450 to 006e5463 has its CatchHandler @ 006e54e4 */
  puVar5 = (undefined8 *)FUN_019120fc(auStack_58,0,"Invalid enum value provided: ");
  local_30 = puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 006e5480 to 006e54a7 has its CatchHandler @ 006e54cc */
  FUN_01911438(uVar4,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 006e5520  FUN_006e5520  size=384

int * FUN_006e5520(int param_1)

{
  int *piVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar4 = PTR_DAT_01998020;
  if (((*PTR_DAT_01998018 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_01998018), puVar3 = PTR_DAT_01997eb0, iVar5 != 0)) {
    PTR_DAT_01997eb0[8] = 0x10;
    *(undefined8 *)(puVar3 + 9) = 0x6863726165736572;
    *(undefined4 *)(puVar3 + 0x20) = 1;
    puVar3[0x28] = 0xe;
    *(undefined4 *)(puVar3 + 0x29) = 0x646f7270;
    *(undefined4 *)puVar3 = 0;
    puVar3[0x11] = 0;
    *(undefined4 *)(puVar3 + 0x2c) = 0x74637564;
    puVar3[0x30] = 0;
    __cxa_atexit(FUN_006cbda0,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar4 = puVar3;
    *(undefined8 *)(puVar4 + 8) = 2;
    FUN_01921464(PTR_DAT_01998018);
  }
  piVar1 = *(int **)puVar4;
  lVar2 = *(long *)(puVar4 + 8);
  piVar8 = piVar1;
  if (lVar2 == 0) {
LAB_006e55e8:
    if (piVar8 != piVar1 + lVar2 * 8) {
      return piVar8 + 2;
    }
  }
  else {
    lVar9 = lVar2 << 5;
    do {
      if (*piVar8 == param_1) goto LAB_006e55e8;
      lVar9 = lVar9 + -0x20;
      piVar8 = piVar8 + 8;
    } while (lVar9 != 0);
  }
  uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 006e5580 to 006e558b has its CatchHandler @ 006e56e0 */
  FUN_01913410(auStack_58,param_1);
                    /* try { // try from 006e558c to 006e559f has its CatchHandler @ 006e56b8 */
  puVar7 = (undefined8 *)FUN_019120fc(auStack_58,0,"Invalid enum value provided: ");
  local_30 = puVar7[2];
  uStack_38 = puVar7[1];
  local_40 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 006e55bc to 006e55e3 has its CatchHandler @ 006e56a0 */
  FUN_01911438(uVar6,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 006e5dd8  FUN_006e5dd8  size=352

bool FUN_006e5dd8(char *param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  undefined8 *puVar4;
  long lVar5;
  char *__s;
  ulong uVar6;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x01') {
    lVar5 = *(long *)(param_1 + 8);
    lVar2 = FUN_006a0c74(lVar5);
    bVar1 = lVar5 + 8 != lVar2;
    if (bVar1) {
      FUN_006e6a70(lVar5,lVar2);
    }
    return bVar1;
  }
  uVar3 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006e5e7c to 006e5eb7 has its CatchHandler @ 006e5f78 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006e5ed8;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_68 = uVar6 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006e5ed8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006e5edc to 006e5eef has its CatchHandler @ 006e5f50 */
  puVar4 = (undefined8 *)FUN_019120fc(&local_68,0,"cannot use erase() with ");
  local_40 = puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 006e5f0c to 006e5f37 has its CatchHandler @ 006e5f38 */
  FUN_006dc2c0(uVar3,0x133,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006e5f8c  FUN_006e5f8c  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_006e5f8c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  
  if (*(char *)*param_1 == '\x01') {
    return param_1[1] + 0x20;
  }
  uVar7 = FUN_01920e78(0x20);
                    /* try { // try from 006e5fcc to 006e5fd3 has its CatchHandler @ 006e6054 */
  local_30 = (char *)FUN_0068b3fc(0x30);
  uStack_38 = _UNK_00414dc8;
  local_40 = _DAT_00414dc0;
  uVar6 = s_cannot_use_key___for_non_object_i_00379a6b._33_8_;
  uVar5 = s_cannot_use_key___for_non_object_i_00379a6b._16_8_;
  uVar4 = s_cannot_use_key___for_non_object_i_00379a6b._8_8_;
  uVar3 = s_cannot_use_key___for_non_object_i_00379a6b._0_8_;
  uVar2 = CONCAT17(s_cannot_use_key___for_non_object_i_00379a6b[0x20],
                   s_cannot_use_key___for_non_object_i_00379a6b._25_7_);
  uVar1 = CONCAT71(s_cannot_use_key___for_non_object_i_00379a6b._25_7_,
                   s_cannot_use_key___for_non_object_i_00379a6b[0x18]);
  local_30[0x29] = '\0';
  *(undefined8 *)(local_30 + 0x21) = uVar6;
  *(undefined8 *)(local_30 + 0x19) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar4;
  *(undefined8 *)local_30 = uVar3;
  *(undefined8 *)(local_30 + 0x18) = uVar1;
  *(undefined8 *)(local_30 + 0x10) = uVar5;
                    /* try { // try from 006e6004 to 006e602f has its CatchHandler @ 006e6030 */
  FUN_006deba8(uVar7,0xcf,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_DAT_01997fd8,PTR_FUN_01997f90);
}


// ==== 006e6068  FUN_006e6068  size=396

long FUN_006e6068(char *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  char *__s;
  ulong uVar4;
  ulong local_58;
  size_t local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *(undefined8 **)(param_1 + 8) = puVar1;
LAB_006e60b4:
    local_40 = param_2;
    lVar2 = FUN_006e6f14(*(undefined8 *)(param_1 + 8),param_2,&DAT_0041b1c6,&local_40,&local_58);
    return lVar2 + 0x38;
  }
  if (*param_1 == '\x01') goto LAB_006e60b4;
  uVar3 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006e6128 to 006e6167 has its CatchHandler @ 006e6234 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006e6194;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    pvStack_48 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006e6194:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006e6198 to 006e61ab has its CatchHandler @ 006e620c */
  puVar1 = (undefined8 *)
           FUN_019120fc(&local_58,0,"cannot use operator[] with a string argument with ");
  local_30 = puVar1[2];
  uStack_38 = puVar1[1];
  local_40 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 006e61c8 to 006e61f3 has its CatchHandler @ 006e61f4 */
  FUN_006dc2c0(uVar3,0x131,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006e6248  FUN_006e6248  size=196

void FUN_006e6248(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 8) = 0;
  *param_1 = uVar1;
  switch(uVar1) {
  case 1:
    uVar2 = FUN_006e6fd4(*(undefined8 *)(param_2 + 8));
    break;
  case 2:
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 006e62f4 to 006e62fb has its CatchHandler @ 006e630c */
    FUN_006e7190(uVar2,uVar3);
    break;
  case 3:
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 006e629c to 006e62a3 has its CatchHandler @ 006e6314 */
    FUN_01911874(uVar2,uVar3);
    break;
  case 4:
    uVar2 = (ulong)(byte)param_2[8];
    break;
  case 5:
  case 6:
  case 7:
    uVar2 = *(ulong *)(param_2 + 8);
    break;
  case 8:
    lVar4 = *(long *)(param_2 + 8);
    uVar2 = FUN_0068b3fc(0x20);
                    /* try { // try from 006e62c0 to 006e62c7 has its CatchHandler @ 006e6310 */
    FUN_006e726c(uVar2,lVar4);
    *(undefined2 *)(uVar2 + 0x18) = *(undefined2 *)(lVar4 + 0x18);
    break;
  default:
    goto switchD_006e6280_default;
  }
  *(ulong *)(param_1 + 8) = uVar2;
switchD_006e6280_default:
  return;
}


// ==== 006e6328  FUN_006e6328  size=436

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e6328(undefined1 *param_1,long param_2,long param_3,uint param_4,char param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  long lVar11;
  undefined1 *local_60;
  undefined8 uStack_58;
  char *local_50;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (param_3 != 0) {
    lVar11 = param_3 << 5;
    puVar7 = (undefined8 *)(param_2 + 0x10);
    do {
      pcVar6 = (char *)*puVar7;
      if (((*pcVar6 != '\x02') || ((*(long **)(pcVar6 + 8))[1] - **(long **)(pcVar6 + 8) != 0x20))
         || (pcVar6 = (char *)FUN_006e6528(pcVar6,0), *pcVar6 != '\x03')) {
        bVar10 = false;
        goto joined_r0x006e6404;
      }
      lVar11 = lVar11 + -0x20;
      puVar7 = puVar7 + 4;
    } while (lVar11 != 0);
  }
  bVar10 = true;
joined_r0x006e6404:
  if ((param_4 & 1) == 0) {
    if (param_5 == '\x01' && !bVar10) {
      uVar9 = FUN_01920e78(0x20);
                    /* try { // try from 006e6478 to 006e647f has its CatchHandler @ 006e6514 */
      local_50 = (char *)FUN_0068b3fc(0x30);
      uStack_58 = _UNK_00413388;
      local_60 = _DAT_00413380;
      uVar5 = s_cannot_create_object_from_initia_00374130._34_8_;
      uVar4 = s_cannot_create_object_from_initia_00374130._16_8_;
      uVar3 = s_cannot_create_object_from_initia_00374130._8_8_;
      uVar2 = s_cannot_create_object_from_initia_00374130._0_8_;
      uVar1 = CONCAT26(s_cannot_create_object_from_initia_00374130._32_2_,
                       s_cannot_create_object_from_initia_00374130._26_6_);
      uVar8 = CONCAT62(s_cannot_create_object_from_initia_00374130._26_6_,
                       s_cannot_create_object_from_initia_00374130._24_2_);
      local_50[0x2a] = '\0';
      *(undefined8 *)(local_50 + 0x22) = uVar5;
      *(undefined8 *)(local_50 + 0x1a) = uVar1;
      *(undefined8 *)(local_50 + 8) = uVar3;
      *(undefined8 *)local_50 = uVar2;
      *(undefined8 *)(local_50 + 0x18) = uVar8;
      *(undefined8 *)(local_50 + 0x10) = uVar4;
                    /* try { // try from 006e64b0 to 006e64db has its CatchHandler @ 006e64ec */
      FUN_006dc2c0(uVar9,0x12d,&local_60);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_DAT_01997f88,PTR_FUN_01997f90);
    }
    bVar10 = (bool)(param_5 != '\x02' & bVar10);
  }
  if (bVar10) {
    *param_1 = 1;
    puVar7 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = puVar7 + 1;
    *(undefined8 **)(param_1 + 8) = puVar7;
    if (param_3 != 0) {
      param_3 = param_3 << 5;
      local_60 = param_1;
      do {
        FUN_006e66b8(&local_60,param_2);
        param_3 = param_3 + -0x20;
        param_2 = param_2 + 0x20;
      } while (param_3 != 0);
    }
  }
  else {
    *param_1 = 2;
    uVar8 = FUN_0068b3fc(0x18);
                    /* try { // try from 006e6444 to 006e644f has its CatchHandler @ 006e64dc */
    FUN_006e67dc(uVar8,param_2,param_2 + param_3 * 0x20);
    *(undefined8 *)(param_1 + 8) = uVar8;
  }
  return;
}


// ==== 006e6528  FUN_006e6528  size=316

long FUN_006e6528(char *param_1,long param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    return **(long **)(param_1 + 8) + param_2 * 0x10;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006e65a8 to 006e65e3 has its CatchHandler @ 006e66a4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006e6604;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006e6604:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006e6608 to 006e661b has its CatchHandler @ 006e667c */
  puVar2 = (undefined8 *)
           FUN_019120fc(&local_68,0,"cannot use operator[] with a numeric argument with ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 006e6638 to 006e6663 has its CatchHandler @ 006e6664 */
  FUN_006dc2c0(uVar1,0x131,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006e66b8  FUN_006e66b8  size=268

void FUN_006e66b8(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 local_48 [8];
  long *local_40;
  undefined8 local_38;
  
  lVar4 = *param_1;
  puVar3 = *(undefined1 **)(param_2 + 0x10);
  if (*(char *)(param_2 + 0x18) == '\0') {
    FUN_006e6248(local_48);
  }
  else {
    local_48[0] = *puVar3;
    local_40 = *(long **)(puVar3 + 8);
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 8) = 0;
  }
  plVar5 = *(long **)(lVar4 + 8);
  lVar4 = *local_40;
  puVar6 = *(undefined8 **)(lVar4 + 8);
                    /* try { // try from 006e6714 to 006e673b has its CatchHandler @ 006e67c4 */
  plVar1 = (long *)FUN_0068d428(plVar5,&local_38,puVar6);
  if (*plVar1 == 0) {
    puVar2 = (undefined8 *)FUN_0068b3fc(0x48);
    uVar8 = puVar6[1];
    uVar7 = *puVar6;
    puVar2[6] = puVar6[2];
    puVar2[5] = uVar8;
    puVar2[4] = uVar7;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    *(undefined1 *)(puVar2 + 7) = *(undefined1 *)(lVar4 + 0x10);
    puVar2[8] = *(undefined8 *)(lVar4 + 0x18);
    *(undefined1 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = local_38;
    *plVar1 = (long)puVar2;
    if (*(long *)*plVar5 != 0) {
      *plVar5 = *(long *)*plVar5;
      puVar2 = (undefined8 *)*plVar1;
    }
    FUN_0068b434(plVar5[1],puVar2);
    plVar5[2] = plVar5[2] + 1;
  }
  FUN_006df418(&local_40,local_48[0]);
  return;
}


// ==== 006e67dc  FUN_006e67dc  size=228

void FUN_006e67dc(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_40 [8];
  undefined8 local_38;
  
  uVar1 = param_3 - param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) {
                    /* try { // try from 006e68b8 to 006e68bf has its CatchHandler @ 006e68c0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006e6810 to 006e6813 has its CatchHandler @ 006e68c0 */
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar1 >> 1);
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + ((long)uVar1 >> 5) * 0x10);
    if (param_2 != param_3) {
      do {
        puVar4 = *(undefined1 **)(param_2 + 0x10);
        if (*(char *)(param_2 + 0x18) == '\0') {
                    /* try { // try from 006e6894 to 006e689b has its CatchHandler @ 006e68c8 */
          FUN_006e6248(local_40);
        }
        else {
          local_40[0] = *puVar4;
          local_38 = *(undefined8 *)(puVar4 + 8);
          *puVar4 = 0;
          *(undefined8 *)(puVar4 + 8) = 0;
        }
        uVar2 = local_40[0];
        local_40[0] = 0;
        *puVar3 = uVar2;
        *(undefined8 *)(puVar3 + 8) = local_38;
        local_38 = 0;
        FUN_006df418(&local_38,0);
        param_2 = param_2 + 0x20;
        puVar3 = puVar3 + 0x10;
      } while (param_3 != param_2);
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 006e6910  FUN_006e6910  size=288

char * FUN_006e6910(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_38;
  char local_37 [8];
  char acStack_2f [8];
  undefined1 local_27;
  
  cVar1 = *(char *)*param_1;
  if (cVar1 == '\x01') {
    return (char *)(param_1[1] + 0x38);
  }
  if (cVar1 == '\x02') {
    return (char *)param_1[2];
  }
  if (cVar1 == '\0') {
    uVar2 = FUN_01920e78(0x20);
    local_38 = 0x20;
    local_27 = 0;
    acStack_2f[0] = s_cannot_get_value_0039ed4c[8];
    acStack_2f[1] = s_cannot_get_value_0039ed4c[9];
    acStack_2f[2] = s_cannot_get_value_0039ed4c[10];
    acStack_2f[3] = s_cannot_get_value_0039ed4c[0xb];
    acStack_2f[4] = s_cannot_get_value_0039ed4c[0xc];
    acStack_2f[5] = s_cannot_get_value_0039ed4c[0xd];
    acStack_2f[6] = s_cannot_get_value_0039ed4c[0xe];
    acStack_2f[7] = s_cannot_get_value_0039ed4c[0xf];
    local_37[0] = s_cannot_get_value_0039ed4c[0];
    local_37[1] = s_cannot_get_value_0039ed4c[1];
    local_37[2] = s_cannot_get_value_0039ed4c[2];
    local_37[3] = s_cannot_get_value_0039ed4c[3];
    local_37[4] = s_cannot_get_value_0039ed4c[4];
    local_37[5] = s_cannot_get_value_0039ed4c[5];
    local_37[6] = s_cannot_get_value_0039ed4c[6];
    local_37[7] = s_cannot_get_value_0039ed4c[7];
                    /* try { // try from 006e6a08 to 006e6a33 has its CatchHandler @ 006e6a34 */
    FUN_006deba8(uVar2,0xd6,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997fd8,PTR_FUN_01997f90);
  }
  if (param_1[3] == 0) {
    return (char *)*param_1;
  }
  uVar2 = FUN_01920e78(0x20);
  local_38 = 0x20;
  local_27 = 0;
  acStack_2f[0] = s_cannot_get_value_0039ed4c[8];
  acStack_2f[1] = s_cannot_get_value_0039ed4c[9];
  acStack_2f[2] = s_cannot_get_value_0039ed4c[10];
  acStack_2f[3] = s_cannot_get_value_0039ed4c[0xb];
  acStack_2f[4] = s_cannot_get_value_0039ed4c[0xc];
  acStack_2f[5] = s_cannot_get_value_0039ed4c[0xd];
  acStack_2f[6] = s_cannot_get_value_0039ed4c[0xe];
  acStack_2f[7] = s_cannot_get_value_0039ed4c[0xf];
  local_37[0] = s_cannot_get_value_0039ed4c[0];
  local_37[1] = s_cannot_get_value_0039ed4c[1];
  local_37[2] = s_cannot_get_value_0039ed4c[2];
  local_37[3] = s_cannot_get_value_0039ed4c[3];
  local_37[4] = s_cannot_get_value_0039ed4c[4];
  local_37[5] = s_cannot_get_value_0039ed4c[5];
  local_37[6] = s_cannot_get_value_0039ed4c[6];
  local_37[7] = s_cannot_get_value_0039ed4c[7];
                    /* try { // try from 006e69ac to 006e69d7 has its CatchHandler @ 006e6a5c */
  FUN_006deba8(uVar2,0xd6,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997fd8,PTR_FUN_01997f90);
}


// ==== 006e6a70  FUN_006e6a70  size=172

long * FUN_006e6a70(undefined8 *param_1,void *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)((long)param_2 + 8);
  if (*(long **)((long)param_2 + 8) == (long *)0x0) {
    plVar1 = (long *)((long)param_2 + 0x10);
    plVar3 = (long *)*plVar1;
    if ((void *)*plVar3 != param_2) {
      do {
        lVar2 = *plVar1;
        plVar1 = (long *)(lVar2 + 0x10);
        plVar3 = (long *)*plVar1;
      } while (*plVar3 != lVar2);
    }
  }
  else {
    do {
      plVar3 = plVar1;
      plVar1 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  if ((void *)*param_1 == param_2) {
    *param_1 = plVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_006e6b1c(param_1[1],param_2);
  FUN_006df418((long)param_2 + 0x40,*(undefined1 *)((long)param_2 + 0x38));
  if ((*(byte *)((long)param_2 + 0x20) & 1) != 0) {
    free(*(void **)((long)param_2 + 0x30));
  }
  free(param_2);
  return plVar3;
}


// ==== 006e6b1c  FUN_006e6b1c  size=1016

void FUN_006e6b1c(long *param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  plVar5 = (long *)*param_2;
  plVar8 = param_2;
  if (plVar5 == (long *)0x0) {
LAB_006e6b3c:
    plVar5 = (long *)plVar8[1];
    if (plVar5 != (long *)0x0) goto LAB_006e6b84;
    bVar2 = true;
    plVar4 = (long *)plVar8[2];
    if ((long *)*plVar4 == plVar8) goto LAB_006e6b58;
  }
  else {
    plVar4 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar8 = plVar4;
        plVar4 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
      goto LAB_006e6b3c;
    }
LAB_006e6b84:
    bVar2 = false;
    plVar5[2] = plVar8[2];
    plVar4 = (long *)plVar8[2];
    if ((long *)*plVar4 == plVar8) {
LAB_006e6b58:
      *plVar4 = (long)plVar5;
      if (plVar8 == param_1) {
        plVar4 = (long *)0x0;
        cVar3 = (char)plVar8[3];
        param_1 = plVar5;
      }
      else {
        plVar4 = *(long **)(plVar8[2] + 8);
        cVar3 = (char)plVar8[3];
      }
      goto joined_r0x006e6bb4;
    }
  }
  plVar4[1] = (long)plVar5;
  plVar4 = *(long **)plVar8[2];
  cVar3 = (char)plVar8[3];
joined_r0x006e6bb4:
  if (plVar8 != param_2) {
    lVar7 = param_2[2];
    plVar8[2] = lVar7;
    *(long **)(lVar7 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar8;
    lVar7 = *param_2;
    *plVar8 = lVar7;
    *(long **)(lVar7 + 0x10) = plVar8;
    lVar7 = param_2[1];
    plVar8[1] = lVar7;
    if (lVar7 != 0) {
      *(long **)(lVar7 + 0x10) = plVar8;
    }
    plVar1 = plVar8;
    if (param_1 != param_2) {
      plVar1 = param_1;
    }
    *(char *)(plVar8 + 3) = (char)param_2[3];
    param_1 = plVar1;
  }
  if ((cVar3 != '\0') && (param_1 != (long *)0x0)) {
    if (bVar2) {
      while( true ) {
        puVar6 = (undefined8 *)plVar4[2];
        if ((long *)*puVar6 != plVar4) break;
        if ((char)plVar4[3] == '\0') {
          *(undefined1 *)(plVar4 + 3) = 1;
          *(undefined1 *)(puVar6 + 3) = 0;
          plVar5 = (long *)plVar4[2];
          lVar7 = *plVar5;
          lVar9 = *(long *)(lVar7 + 8);
          *plVar5 = lVar9;
          if (lVar9 != 0) {
            *(long **)(lVar9 + 0x10) = plVar5;
          }
          *(long *)(lVar7 + 0x10) = plVar5[2];
          ((undefined8 *)plVar5[2])[*(long **)plVar5[2] != plVar5] = lVar7;
          *(long **)(lVar7 + 8) = plVar5;
          plVar5[2] = lVar7;
          plVar5 = plVar4;
          if (param_1 != (long *)plVar4[1]) {
            plVar5 = param_1;
          }
          plVar4 = *(long **)plVar4[1];
          lVar7 = *plVar4;
          param_1 = plVar5;
        }
        else {
          lVar7 = *plVar4;
        }
        if ((lVar7 != 0) && (*(char *)(lVar7 + 0x18) == '\0')) {
LAB_006e6e58:
          *(undefined1 *)(plVar4 + 3) = *(undefined1 *)(plVar4[2] + 0x18);
          *(undefined1 *)(plVar4[2] + 0x18) = 1;
          *(undefined1 *)(*plVar4 + 0x18) = 1;
          plVar5 = (long *)plVar4[2];
          lVar7 = *plVar5;
          lVar9 = *(long *)(lVar7 + 8);
          *plVar5 = lVar9;
          if (lVar9 != 0) {
            *(long **)(lVar9 + 0x10) = plVar5;
          }
          *(long *)(lVar7 + 0x10) = plVar5[2];
          ((undefined8 *)plVar5[2])[*(long **)plVar5[2] != plVar5] = lVar7;
          *(long **)(lVar7 + 8) = plVar5;
          plVar5[2] = lVar7;
          return;
        }
        lVar9 = plVar4[1];
        if ((lVar9 != 0) && (*(char *)(lVar9 + 0x18) == '\0')) {
          if (lVar7 != 0) {
            if (*(char *)(lVar7 + 0x18) == '\0') goto LAB_006e6e58;
            lVar9 = plVar4[1];
          }
          *(undefined1 *)(lVar9 + 0x18) = 1;
          plVar5 = (long *)plVar4[1];
          *(undefined1 *)(plVar4 + 3) = 0;
          lVar7 = *plVar5;
          plVar4[1] = lVar7;
          if (lVar7 != 0) {
            *(long **)(lVar7 + 0x10) = plVar4;
          }
          plVar5[2] = plVar4[2];
          ((undefined8 *)plVar4[2])[*(long **)plVar4[2] != plVar4] = plVar5;
          *plVar5 = (long)plVar4;
          plVar4[2] = (long)plVar5;
          plVar4 = plVar5;
          goto LAB_006e6e58;
        }
        plVar8 = (long *)plVar4[2];
        *(undefined1 *)(plVar4 + 3) = 0;
        plVar5 = plVar8;
        if (plVar8 == param_1) {
LAB_006e6d98:
          *(undefined1 *)(plVar5 + 3) = 1;
          return;
        }
LAB_006e6d50:
        plVar5 = plVar8;
        if ((char)plVar8[3] == '\0') goto LAB_006e6d98;
        plVar4 = (long *)((undefined8 *)plVar8[2])[*(long **)plVar8[2] == plVar8];
      }
      if ((char)plVar4[3] == '\0') {
        *(undefined1 *)(plVar4 + 3) = 1;
        *(undefined1 *)(puVar6 + 3) = 0;
        lVar7 = plVar4[2];
        plVar5 = *(long **)(lVar7 + 8);
        lVar9 = *plVar5;
        *(long *)(lVar7 + 8) = lVar9;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 0x10) = lVar7;
        }
        plVar5[2] = *(long *)(lVar7 + 0x10);
        (*(long **)(lVar7 + 0x10))[**(long **)(lVar7 + 0x10) != lVar7] = (long)plVar5;
        *plVar5 = lVar7;
        *(long **)(lVar7 + 0x10) = plVar5;
        plVar5 = plVar4;
        if (param_1 != (long *)*plVar4) {
          plVar5 = param_1;
        }
        plVar4 = (long *)((long *)*plVar4)[1];
        lVar7 = *plVar4;
        param_1 = plVar5;
        if (lVar7 != 0) goto LAB_006e6ca0;
LAB_006e6ca8:
        lVar9 = plVar4[1];
        if ((lVar9 == 0) || (*(char *)(lVar9 + 0x18) != '\0')) {
          plVar8 = (long *)plVar4[2];
          *(undefined1 *)(plVar4 + 3) = 0;
          plVar5 = param_1;
          if (plVar8 != param_1) goto LAB_006e6d50;
          goto LAB_006e6d98;
        }
LAB_006e6dac:
        if (*(char *)(lVar9 + 0x18) == '\0') goto LAB_006e6eb8;
      }
      else {
        lVar7 = *plVar4;
        plVar5 = param_1;
        if (lVar7 == 0) goto LAB_006e6ca8;
LAB_006e6ca0:
        param_1 = plVar5;
        if (*(char *)(lVar7 + 0x18) != '\0') goto LAB_006e6ca8;
        lVar9 = plVar4[1];
        if (lVar9 != 0) goto LAB_006e6dac;
      }
      *(undefined1 *)(lVar7 + 0x18) = 1;
      plVar5 = (long *)*plVar4;
      *(undefined1 *)(plVar4 + 3) = 0;
      lVar7 = plVar5[1];
      *plVar4 = lVar7;
      if (lVar7 != 0) {
        *(long **)(lVar7 + 0x10) = plVar4;
      }
      plVar5[2] = plVar4[2];
      ((undefined8 *)plVar4[2])[*(long **)plVar4[2] != plVar4] = plVar5;
      plVar5[1] = (long)plVar4;
      plVar4[2] = (long)plVar5;
      plVar4 = plVar5;
LAB_006e6eb8:
      *(undefined1 *)(plVar4 + 3) = *(undefined1 *)(plVar4[2] + 0x18);
      *(undefined1 *)(plVar4[2] + 0x18) = 1;
      *(undefined1 *)(plVar4[1] + 0x18) = 1;
      lVar7 = plVar4[2];
      plVar5 = *(long **)(lVar7 + 8);
      lVar9 = *plVar5;
      *(long *)(lVar7 + 8) = lVar9;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 0x10) = lVar7;
      }
      plVar5[2] = *(long *)(lVar7 + 0x10);
      (*(long **)(lVar7 + 0x10))[**(long **)(lVar7 + 0x10) != lVar7] = (long)plVar5;
      *plVar5 = lVar7;
      *(long **)(lVar7 + 0x10) = plVar5;
      return;
    }
    *(undefined1 *)(plVar5 + 3) = 1;
  }
  return;
}


// ==== 006e6f14  FUN_006e6f14  size=172

undefined1  [16]
FUN_006e6f14(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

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
    puVar4 = (undefined8 *)FUN_0068b3fc(0x48);
                    /* try { // try from 006e6f5c to 006e6f5f has its CatchHandler @ 006e6fc0 */
    FUN_01911874(puVar4 + 4,*param_4);
    *(undefined1 *)(puVar4 + 7) = 0;
    puVar4[8] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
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


// ==== 006e9750  FUN_006e9750  size=436

void FUN_006e9750(char *param_1,void *param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_418;
  size_t local_410;
  void *pvStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  
  if (*param_1 == '\x02') {
    uVar1 = FUN_006e9958(param_1,0);
    memset((void *)((ulong)&local_400 | 4),0,0x214);
    FUN_00e26f50(uVar1,&local_400);
    memcpy(param_2,&local_400,0x3d0);
    uVar1 = FUN_006e9958(param_1,1);
    memset((void *)((ulong)&local_400 | 4),0,0x214);
    FUN_00e26f50(uVar1,&local_400);
    memcpy((void *)((long)param_2 + 0x3d0),&local_400,0x3d0);
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006e9848 to 006e9883 has its CatchHandler @ 006e9944 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_418);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_418 | 1);
    local_418 = CONCAT71(local_418._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006e98a4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_418 = uVar3 | 1;
    local_410 = __n;
    pvStack_408 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006e98a4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006e98a8 to 006e98bb has its CatchHandler @ 006e991c */
  puVar2 = (undefined8 *)FUN_019120fc(&local_418,0,"type must be array, but is ");
  local_3f0 = puVar2[2];
  uStack_3f8 = puVar2[1];
  local_400 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 006e98d8 to 006e9903 has its CatchHandler @ 006e9904 */
  FUN_006dc2c0(uVar1,0x12e,&local_400);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006e9958  FUN_006e9958  size=336

long FUN_006e9958(char *param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  ulong local_70;
  size_t local_68;
  void *pvStack_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    lVar1 = **(long **)(param_1 + 8);
    if ((ulong)((*(long **)(param_1 + 8))[1] - lVar1 >> 4) <= param_2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006e9aa8 to 006e9aab has its CatchHandler @ 006e9aac */
      FUN_01914bb8();
    }
    return lVar1 + param_2 * 0x10;
  }
  uVar2 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006e99e8 to 006e9a23 has its CatchHandler @ 006e9c30 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006e9a44;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    pvStack_60 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006e9a44:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006e9a48 to 006e9a5b has its CatchHandler @ 006e9c08 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_70,0,"cannot use at() with ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 006e9a78 to 006e9aa3 has its CatchHandler @ 006e9bf0 */
  FUN_006dc2c0(uVar2,0x130,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 006e9c44  FUN_006e9c44  size=268

void FUN_006e9c44(long *param_1,undefined4 param_2,byte *param_3)

{
  undefined *puVar1;
  void *pvVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong *puVar5;
  byte local_70;
  char local_6f [8];
  undefined4 local_67;
  undefined1 local_63;
  void *local_60;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_70 = 0x18;
  local_67 = 0x65676e61;
  local_6f = (char  [8])s_viper_patch_extractor_pointIndex_003a31ac._33_8_;
  local_63 = 0;
                    /* try { // try from 006e9c84 to 006e9c93 has its CatchHandler @ 006e9d84 */
  FUN_006dc418(local_58,&local_70,param_2);
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 006e9cac to 006e9cb3 has its CatchHandler @ 006e9d6c */
  puVar5 = (ulong *)FUN_01911f28(local_58,pbVar4,uVar3);
  local_30 = (void *)puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  puVar1 = PTR_DAT_01997f98 + 0x10;
  pvVar2 = (void *)((ulong)&local_40 | 1);
  if ((local_40 & 1) != 0) {
    pvVar2 = local_30;
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)puVar1;
                    /* try { // try from 006e9d1c to 006e9d1f has its CatchHandler @ 006e9d50 */
  FUN_019114c0(param_1 + 2,pvVar2);
  *param_1 = (long)(PTR_DAT_01998058 + 0x10);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 006ea1d0  FUN_006ea1d0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ea1d0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006ea24c to 006ea277 has its CatchHandler @ 006ea2bc */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_9;
  uStack_138 = param_10;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaadd,&local_150,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 006ea2dc  FUN_006ea2dc  size=20

void FUN_006ea2dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997f50 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 006ea2f0  FUN_006ea2f0  size=40

void FUN_006ea2f0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997f50 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006ea318  FUN_006ea318  size=232

void FUN_006ea318(long *param_1,undefined8 param_2,ulong *param_3,long *param_4,undefined1 *param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  ulong uVar5;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  local_50 = alStack_70;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar1 = PTR_DAT_01998080 + 0x10;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (long)puVar1;
  plVar3 = (long *)param_4[4];
  uVar5 = *param_3;
  if (plVar3 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_4 == plVar3) {
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_70);
  }
  else {
                    /* try { // try from 006ea36c to 006ea397 has its CatchHandler @ 006ea400 */
    local_50 = (long *)(**(code **)(*plVar3 + 0x10))();
  }
                    /* try { // try from 006ea3a0 to 006ea3af has its CatchHandler @ 006ea408 */
  FUN_00e20070(param_1 + 4,uVar5 & 0xffffffff,alStack_70,*param_5);
  if (alStack_70 == local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_006ea3d8;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_006ea3d8:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006ea448  FUN_006ea448  size=20

void FUN_006ea448(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998080 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 006ea45c  FUN_006ea45c  size=40

void FUN_006ea45c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998080 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006ea484  FUN_006ea484  size=252

void FUN_006ea484(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined1 *param_8,
                 undefined8 param_9,undefined8 param_10,undefined1 *param_11,undefined1 *param_12)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  puVar1 = PTR_DAT_01998088;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  local_30 = *param_3;
  local_28 = (long *)param_3[1];
  param_3[1] = 0;
  *param_3 = 0;
  local_40 = *param_4;
  local_38 = (long *)param_4[1];
  param_4[1] = 0;
  *param_4 = 0;
                    /* try { // try from 006ea4e4 to 006ea4ff has its CatchHandler @ 006ea580 */
  FUN_00e206d4(*param_5,param_1 + 3,&local_30,&local_40,*param_6,*param_7,*param_8,param_9,param_10,
               *param_11,*param_12);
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


// ==== 006ea5f4  FUN_006ea5f4  size=20

void FUN_006ea5f4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998088 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 006ea608  FUN_006ea608  size=40

void FUN_006ea608(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998088 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006ea630  FUN_006ea630  size=20

void FUN_006ea630(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997f58 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 006ea644  FUN_006ea644  size=40

void FUN_006ea644(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997f58 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006ea66c  FUN_006ea66c  size=368

void FUN_006ea66c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 006ea758 to 006ea75f has its CatchHandler @ 006ea7dc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006ea780 to 006ea787 has its CatchHandler @ 006ea7dc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006ea7a8 to 006ea7b3 has its CatchHandler @ 006ea7dc */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006ea6dc to 006ea6e3 has its CatchHandler @ 006ea7e0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006ea6c4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006ea6c4;
    }
                    /* try { // try from 006ea708 to 006ea713 has its CatchHandler @ 006ea7e0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006ea6c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006eda0c  FUN_006eda0c  size=608

/* WARNING: Type propagation algorithm not settling */

void FUN_006eda0c(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined *local_168 [9];
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined *local_f8 [3];
  undefined8 uStack_e0;
  undefined4 auStack_d8 [30];
  
  puVar5 = PTR_PTR_01997f68;
  puVar4 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_168[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar3 = local_168 + 1;
  local_f8[0] = puVar1;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar7 = *(long *)(local_168[0] + -0x18);
                    /* try { // try from 006eda70 to 006eda7b has its CatchHandler @ 006edc7c */
  FUN_018f68dc((long)local_168 + lVar7,ppuVar3);
  local_168[0] = puVar4 + 0x18;
  *(undefined8 *)((long)&uStack_e0 + lVar7) = 0;
  *(undefined4 *)((long)auStack_d8 + lVar7) = 0xffffffff;
  local_f8[0] = puVar1;
                    /* try { // try from 006eda94 to 006eda9b has its CatchHandler @ 006edc74 */
  FUN_018f6ed4(ppuVar3);
  puVar1 = PTR_DAT_01997938;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (void *)0x0;
  local_168[1] = PTR_DAT_01997938 + 0x10;
  local_100 = 0x10;
                    /* try { // try from 006edabc to 006edacf has its CatchHandler @ 006edc84 */
  FUN_01910e40(local_168,&DAT_003b0482,1);
  if (*(long *)(param_2 + 0x18) != 0) {
    lVar7 = *(long *)(param_2 + 8);
                    /* try { // try from 006edadc to 006edaef has its CatchHandler @ 006edc70 */
    uVar6 = FUN_01910e40(local_168,&DAT_003725ad,1);
    plVar8 = *(long **)(lVar7 + 8);
    if (*(long **)(lVar7 + 8) == (long *)0x0) {
      plVar8 = (long *)(lVar7 + 0x10);
      plVar10 = (long *)*plVar8;
      if (*plVar10 != lVar7) {
        do {
          lVar9 = *plVar8;
          plVar8 = (long *)(lVar9 + 0x10);
          plVar10 = (long *)*plVar8;
        } while (*plVar10 != lVar9);
      }
    }
    else {
      do {
        plVar10 = plVar8;
        plVar8 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
    iVar2 = (uint)(*(char *)(lVar7 + 0x19) == '\x02') << 1;
    if (*(char *)(lVar7 + 0x19) == '\x01') {
      iVar2 = 1;
    }
                    /* try { // try from 006edb4c to 006edb4f has its CatchHandler @ 006edc6c */
    FUN_018f8e88(uVar6,iVar2);
    while (plVar10 != (long *)(param_2 + 0x10)) {
                    /* try { // try from 006edb88 to 006edb97 has its CatchHandler @ 006edc88 */
      uVar6 = FUN_01910e40(local_168,&DAT_003725ab,3);
      plVar8 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar8 = plVar10 + 2;
        plVar11 = (long *)*plVar8;
        if ((long *)*plVar11 != plVar10) {
          do {
            lVar7 = *plVar8;
            plVar8 = (long *)(lVar7 + 0x10);
            plVar11 = (long *)*plVar8;
          } while (*plVar11 != lVar7);
        }
      }
      else {
        do {
          plVar11 = plVar8;
          plVar8 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
      iVar2 = (uint)(*(char *)((long)plVar10 + 0x19) == '\x02') << 1;
      if (*(char *)((long)plVar10 + 0x19) == '\x01') {
        iVar2 = 1;
      }
                    /* try { // try from 006edb78 to 006edb7b has its CatchHandler @ 006edc8c */
      FUN_018f8e88(uVar6,iVar2);
      plVar10 = plVar11;
    }
  }
                    /* try { // try from 006edbe0 to 006edbff has its CatchHandler @ 006edc84 */
  FUN_01910e40(local_168,"]",1);
  FUN_018fa158(param_1,ppuVar3);
  local_168[0] = *(undefined **)puVar5;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(puVar5 + 0x18);
  local_168[1] = puVar1 + 0x10;
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  FUN_018f6ec0(ppuVar3);
  FUN_0068f824(local_168,puVar5 + 8);
  thunk_FUN_018f67a0(local_f8);
  return;
}


// ==== 006edce4  FUN_006edce4  size=28

int FUN_006edce4(char param_1)

{
  int iVar1;
  
  iVar1 = (uint)(param_1 == '\x02') << 1;
  if (param_1 == '\x01') {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 006edd00  FUN_006edd00  size=208

void FUN_006edd00(undefined1 *param_1,long param_2)

{
  undefined1 local_24 [4];
  undefined2 local_18 [2];
  undefined1 local_14 [4];
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 **)(param_1 + 8) = param_1 + 0x10;
  if (*(char *)(param_2 + 0x1ac) == '\0') {
    if (*(int *)(param_2 + 0x18) - 3U < 2) {
      local_24[0] = 2;
                    /* try { // try from 006edd94 to 006edd9b has its CatchHandler @ 006eddd4 */
      FUN_006edf9c(param_1 + 8,local_24,(ulong)local_24 | 1);
    }
    else {
      if (1 < *(int *)(param_2 + 0x18) - 1U) {
                    /* try { // try from 006eddb4 to 006eddcf has its CatchHandler @ 006eddd0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Unknown device type",0x13);
      }
      local_18[0] = 0x201;
                    /* try { // try from 006edd74 to 006edd7b has its CatchHandler @ 006eddd8 */
      FUN_006edf9c(param_1 + 8,local_18,(ulong)local_18 | 2);
    }
  }
  else {
    local_14[0] = 2;
                    /* try { // try from 006edd38 to 006edd3f has its CatchHandler @ 006edddc */
    FUN_006edf9c(param_1 + 8,local_14,(ulong)local_14 | 1);
  }
  *param_1 = 2;
  return;
}


// ==== 006eddf4  FUN_006eddf4  size=24

int FUN_006eddf4(int param_1)

{
  int iVar1;
  
  iVar1 = (uint)(param_1 == 2) << 1;
  if (param_1 == 1) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 006edf9c  FUN_006edf9c  size=792

void FUN_006edf9c(long *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  
  if (param_1[2] != 0) {
    puVar3 = (undefined8 *)*param_1;
    plVar10 = param_1 + 1;
    *param_1 = (long)plVar10;
    *(undefined8 *)(*plVar10 + 0x10) = 0;
    param_1[2] = 0;
    *plVar10 = 0;
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 != (undefined8 *)0x0) {
      puVar3 = puVar6;
    }
    if (puVar3 == (undefined8 *)0x0) {
LAB_006ee1a0:
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6 = (undefined8 *)puVar3[2];
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar6 == puVar3) {
        *puVar6 = 0;
        puVar6 = (undefined8 *)puVar3[2];
        while (puVar4 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0) {
          do {
            puVar6 = puVar4;
            puVar4 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined8 *)puVar3[2];
        puVar4 = (undefined8 *)*puVar6;
        while (puVar4 != (undefined8 *)0x0) {
          do {
            puVar6 = puVar4;
            puVar4 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar4 = (undefined8 *)puVar6[1];
        }
      }
      if (param_2 != param_3) {
        pbVar9 = param_2;
        do {
          plVar5 = plVar10;
          plVar7 = plVar10;
          if ((long *)*plVar10 != (long *)0x0) {
            plVar2 = (long *)*plVar10;
            plVar7 = param_1 + 1;
            do {
              while (plVar5 = plVar2, *pbVar9 < *(byte *)((long)plVar5 + 0x19)) {
                plVar2 = (long *)*plVar5;
                plVar7 = plVar5;
                if ((long *)*plVar5 == (long *)0x0) {
                  lVar8 = *plVar5;
                  goto joined_r0x006ee090;
                }
              }
              if (*pbVar9 <= *(byte *)((long)plVar5 + 0x19)) break;
              plVar7 = plVar5 + 1;
              plVar2 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          lVar8 = *plVar7;
joined_r0x006ee090:
          if (lVar8 == 0) {
            bVar1 = *pbVar9;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = plVar5;
            *(byte *)((long)puVar3 + 0x19) = bVar1;
            *plVar7 = (long)puVar3;
            if (*(long *)*param_1 != 0) {
              *param_1 = *(long *)*param_1;
              puVar3 = (undefined8 *)*plVar7;
            }
            FUN_0068b434(param_1[1],puVar3);
            param_1[2] = param_1[2] + 1;
            if (puVar6 == (undefined8 *)0x0) {
              param_2 = pbVar9 + 1;
              goto LAB_006ee1a0;
            }
            puVar4 = (undefined8 *)puVar6[2];
            puVar3 = puVar6;
            if (puVar4 == (undefined8 *)0x0) {
              puVar6 = (undefined8 *)0x0;
            }
            else if ((undefined8 *)*puVar4 == puVar6) {
              *puVar4 = 0;
              puVar6 = (undefined8 *)puVar6[2];
              while (puVar4 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0)
              {
                do {
                  puVar6 = puVar4;
                  puVar4 = (undefined8 *)*puVar6;
                } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
              }
            }
            else {
              puVar4[1] = 0;
              puVar6 = (undefined8 *)puVar6[2];
              puVar4 = (undefined8 *)*puVar6;
              while (puVar4 != (undefined8 *)0x0) {
                do {
                  puVar6 = puVar4;
                  puVar4 = (undefined8 *)*puVar6;
                } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                puVar4 = (undefined8 *)puVar6[1];
              }
            }
          }
          param_2 = pbVar9 + 1;
        } while ((puVar3 != (undefined8 *)0x0) &&
                (param_2 = pbVar9 + 1, pbVar9 = param_2, param_2 != param_3));
      }
      FUN_0068cfac(param_1);
      if (puVar6 == (undefined8 *)0x0) goto LAB_006ee1ac;
      puVar3 = (undefined8 *)puVar6[2];
      while (puVar4 = puVar3, puVar4 != (undefined8 *)0x0) {
        puVar6 = puVar4;
        puVar3 = (undefined8 *)puVar4[2];
      }
    }
    FUN_0068cfac(param_1,puVar6);
  }
LAB_006ee1ac:
  if (param_2 != param_3) {
    plVar10 = param_1 + 1;
    do {
      plVar5 = plVar10;
      plVar7 = plVar10;
      if ((long *)*plVar10 != (long *)0x0) {
        plVar2 = (long *)*plVar10;
        do {
          while (plVar5 = plVar2, *param_2 < *(byte *)((long)plVar5 + 0x19)) {
            plVar2 = (long *)*plVar5;
            plVar7 = plVar5;
            if ((long *)*plVar5 == (long *)0x0) {
              lVar8 = *plVar5;
              goto joined_r0x006ee278;
            }
          }
          if (*param_2 <= *(byte *)((long)plVar5 + 0x19)) break;
          plVar7 = plVar5 + 1;
          plVar2 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      lVar8 = *plVar7;
joined_r0x006ee278:
      if (lVar8 == 0) {
        puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
        bVar1 = *param_2;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = plVar5;
        *(byte *)((long)puVar3 + 0x19) = bVar1;
        *plVar7 = (long)puVar3;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar3 = (undefined8 *)*plVar7;
        }
        FUN_0068b434(param_1[1],puVar3);
        param_1[2] = param_1[2] + 1;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 006ee36c  FUN_006ee36c  size=88

void FUN_006ee36c(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_01997ef0;
  param_1[5] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  param_1[0x3f] = -1;
  *(undefined8 *)((long)param_1 + 0x25c) = 0;
  *(undefined8 *)((long)param_1 + 0x26c) = 0;
  *(undefined8 *)((long)param_1 + 0x264) = 0;
  *(undefined4 *)((long)param_1 + 0x274) = 0;
  param_1[0x83] = -1;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  return;
}


// ==== 006ee3c4  FUN_006ee3c4  size=88

void FUN_006ee3c4(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  FUN_01910b30(param_2 + 8);
  lVar1 = *(long *)(param_2 + 0x480);
  *param_1 = *(undefined8 *)(param_2 + 0x478);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  memcpy(param_1 + 2,(void *)(param_2 + 0x30),0x448);
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 006ee6b0  FUN_006ee6b0  size=108

void FUN_006ee6b0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x90];
  *param_1 = (long)(PTR_DAT_01997ef0 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    FUN_01910d74(param_1 + 1);
    return;
  }
  FUN_01910d74(param_1 + 1);
  return;
}


// ==== 006ee71c  FUN_006ee71c  size=100

void FUN_006ee71c(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x90];
  *param_1 = (long)(PTR_DAT_01997ef0 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_01910d74(param_1 + 1);
  free(param_1);
  return;
}


// ==== 006f0b1c  FUN_006f0b1c  size=124

void FUN_006f0b1c(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_006f0b1c(param_1,*param_2);
  FUN_006f0b1c(param_1,param_2[1]);
  plVar2 = (long *)param_2[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


// ==== 006f6778  FUN_006f6778  size=716

void FUN_006f6778(long *param_1,long param_2,long *param_3)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *__ptr;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_78 [24];
  
  *param_1 = (long)(PTR_DAT_01998340 + 0x10);
  if (param_2 != 0) {
    auVar6 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
    param_1[10] = -0x4010000000000000;
    param_1[0xb] = 0;
    param_1[1] = param_2;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0x17] = 0;
    *(undefined4 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)((long)param_1 + 0xd4) = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[5] = 0x3ff0000000000000;
    param_1[6] = 0;
    param_1[0xe] = 0x3ff0000000000000;
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    param_1[0x12] = 0;
    param_1[0x11] = 0;
    param_1[0x14] = 0;
    param_1[0x13] = 0;
    param_1[0x16] = 0;
    param_1[0x15] = 0;
    param_1[0x19] = auVar6._8_8_;
    param_1[0x18] = auVar6._0_8_;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0x3ff0000000000000;
    param_1[0x28] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x25] = 0;
    param_1[0x2a] = 0;
    param_1[0x29] = 0;
    puVar1 = PTR_DAT_01997318;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x20] = 0;
    *(undefined1 *)(param_1 + 0x23) = 0;
    param_1[0x24] = 0x3ff0000000000000;
    param_1[0x28] = 0x3ff0000000000000;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0x3ff0000000000000;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    lVar4 = DAT_019b4628;
    if (((*puVar1 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 006f685c to 006f6867 has its CatchHandler @ 006f6a8c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006f6870 to 006f6877 has its CatchHandler @ 006f6a74 */
    FUN_01911874(param_1 + 0x30,lVar4 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x44] = 0;
    param_1[0x46] = 0;
    param_1[0x45] = 0;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4a] = 0;
    param_1[0x4c] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0x3ff0000000000000;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0x3ff0000000000000;
    param_1[0x47] = 0x3ff0000000000000;
    lVar4 = *param_3;
    *param_3 = 0;
    param_1[0x56] = (long)(param_1 + 0x57);
    param_1[0x4d] = lVar4;
    param_1[0x4f] = 0;
    param_1[0x4e] = 0;
    param_1[0x51] = 0;
    param_1[0x50] = 0;
    param_1[0x53] = 0;
    param_1[0x52] = 0;
    param_1[0x55] = 0;
    param_1[0x54] = 0;
    param_1[0x58] = 0;
    param_1[0x57] = 0;
    param_1[99] = 0;
    param_1[0x62] = 0;
    param_1[0x5a] = 0;
    param_1[0x59] = 0;
    param_1[0x5c] = 0;
    param_1[0x5b] = 0;
    param_1[0x5e] = 0;
    param_1[0x5d] = 0;
    param_1[0x60] = 0;
    param_1[0x5f] = 0;
    param_1[0x61] = (long)(param_1 + 0x62);
    param_1[0x75] = 0;
    param_1[0x74] = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    param_1[0x65] = 0;
    param_1[100] = 0;
    param_1[0x67] = 0;
    param_1[0x66] = 0;
    *(undefined8 *)((long)param_1 + 0x38c) = 0;
    *(undefined8 *)((long)param_1 + 900) = 0;
    param_1[0x6e] = 0;
    param_1[0x6d] = 0;
    param_1[0x70] = 0;
    param_1[0x6f] = 0;
    param_1[0x6a] = 0;
    param_1[0x69] = 0;
    param_1[0x6c] = 0;
    param_1[0x6b] = 0;
    param_1[0x73] = (long)(param_1 + 0x74);
                    /* try { // try from 006f692c to 006f693b has its CatchHandler @ 006f6a90 */
    FUN_0160cc98(auStack_78);
    lVar4 = FUN_0068b3fc(0xb60);
                    /* try { // try from 006f6940 to 006f694b has its CatchHandler @ 006f6a60 */
    FUN_0160ccb0(lVar4,auStack_78,1);
                    /* try { // try from 006f694c to 006f6953 has its CatchHandler @ 006f6a4c */
    plVar3 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_01998348;
    plVar3[2] = 0;
    plVar3[3] = lVar4;
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = 0;
    plVar5 = (long *)param_1[0x6a];
    param_1[0x69] = lVar4;
    param_1[0x6a] = (long)plVar3;
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
                    /* try { // try from 006f69a0 to 006f69a7 has its CatchHandler @ 006f6a48 */
    lVar4 = FUN_0068b3fc(0x100);
                    /* try { // try from 006f69ac to 006f69af has its CatchHandler @ 006f6a44 */
    FUN_0076732c();
    __ptr = (void *)param_1[0x67];
    param_1[0x67] = lVar4;
    if (__ptr != (void *)0x0) {
      FUN_00767378(__ptr);
      free(__ptr);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(_xrLogShadowGuard_val) != nullptr",&DAT_0040e0d9,0);
}


// ==== 006f7c8c  FUN_006f7c8c  size=3188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006f7c8c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  double **ppdVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 in_x7;
  long lVar12;
  ulong uVar13;
  double **ppdVar14;
  long lVar15;
  ulong uVar16;
  double **ppdVar17;
  double dVar18;
  void *pvVar19;
  void *pvVar20;
  long *plVar21;
  double *pdVar22;
  double *pdVar23;
  double *pdVar24;
  double dVar25;
  double dVar26;
  double *pdVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double *local_260;
  double dStack_258;
  long local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined4 local_230;
  double local_228;
  double dStack_220;
  double local_218;
  double dStack_210;
  double local_208;
  double dStack_200;
  double local_1f8;
  double dStack_1f0;
  double local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  long *local_1c0;
  undefined1 local_1b8 [8];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  double *local_178;
  double local_170;
  void *local_168;
  double dStack_160;
  double local_158;
  double dStack_150;
  double local_148;
  double dStack_140;
  double local_138;
  double **local_130;
  double dStack_128;
  void *local_120;
  ulong local_118;
  undefined8 local_110;
  void *pvStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  undefined4 local_c0;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  lVar12 = *(long *)(param_1 + 0x310);
  if (lVar12 == 0) {
LAB_006f7d0c:
    local_1b8[0] = 1;
    local_1a8 = 0xffffffffffffffff;
    local_238 = 0xffffffffffffffff;
    local_1b0 = 0xbff0000000000000;
    dStack_200 = _UNK_0041aa50;
    local_208 = _DAT_0041aa48;
    dStack_1f0 = _UNK_0041aa60;
    local_1f8 = _DAT_0041aa58;
    local_230 = 0xffffffff;
    uStack_1d8 = 0;
    local_1d0 = 0;
    dStack_210 = _UNK_0041aa40;
    local_218 = _DAT_0041aa38;
    dStack_220 = _UNK_0041aa30;
    local_228 = _DAT_0041aa28;
    local_1e8 = _DAT_0041aa68;
    local_1e0 = 0;
    local_1c8 = 0;
    FUN_00f557d8(&local_1c0);
    dVar18 = *(double *)(param_2 + 0x100);
    if (0xffffffffffffffef < (ulong)dVar18) {
                    /* try { // try from 006f87c4 to 006f87cb has its CatchHandler @ 006f8a50 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_130);
    }
    pvVar19 = *(void **)(param_2 + 0xf8);
    if ((ulong)dVar18 < 0x17) {
      pvVar20 = (void *)((ulong)&local_130 | 1);
      local_130 = (double **)CONCAT71(local_130._1_7_,(char)(SUB84(dVar18,0) << 1));
      if (dVar18 != 0.0) goto LAB_006f7dc0;
    }
    else {
      uVar11 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
                    /* try { // try from 006f7da8 to 006f7daf has its CatchHandler @ 006f8a50 */
      pvVar20 = (void *)FUN_0068b3fc(uVar11);
      local_130 = (double **)(uVar11 | 1);
      dStack_128 = dVar18;
      local_120 = pvVar20;
LAB_006f7dc0:
      memcpy(pvVar20,pvVar19,(size_t)dVar18);
    }
    *(undefined1 *)((long)pvVar20 + (long)dVar18) = 0;
    dVar18 = *(double *)(param_2 + 0x120);
    if (0xffffffffffffffef < (ulong)dVar18) {
                    /* try { // try from 006f87cc to 006f87d3 has its CatchHandler @ 006f8a38 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_178);
    }
    pvVar19 = *(void **)(param_2 + 0x118);
    if ((ulong)dVar18 < 0x17) {
      pvVar20 = (void *)((ulong)&local_178 | 1);
      local_178 = (double *)CONCAT71(local_178._1_7_,(char)(SUB84(dVar18,0) << 1));
      if (dVar18 != 0.0) goto LAB_006f7e24;
    }
    else {
      uVar11 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
                    /* try { // try from 006f7e0c to 006f7e13 has its CatchHandler @ 006f8a38 */
      pvVar20 = (void *)FUN_0068b3fc(uVar11);
      local_178 = (double *)(uVar11 | 1);
      local_170 = dVar18;
      local_168 = pvVar20;
LAB_006f7e24:
      memcpy(pvVar20,pvVar19,(size_t)dVar18);
    }
    *(undefined1 *)((long)pvVar20 + (long)dVar18) = 0;
                    /* try { // try from 006f7e3c to 006f7e4f has its CatchHandler @ 006f89c4 */
    uVar11 = FUN_00f55634(local_1b8,&local_130,&local_178,*(undefined4 *)(param_2 + 0x60),&local_238
                         );
    if (((ulong)local_178 & 1) != 0) {
      free(local_168);
    }
    if (((ulong)local_130 & 1) != 0) {
      free(local_120);
    }
    if ((uVar11 & 1) == 0) {
      dVar18 = *(double *)(param_2 + 0x100);
      if (0xffffffffffffffef < (ulong)dVar18) {
                    /* try { // try from 006f81e8 to 006f81ef has its CatchHandler @ 006f8968 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_130);
      }
      pvVar19 = *(void **)(param_2 + 0xf8);
      if ((ulong)dVar18 < 0x17) {
        pvVar20 = (void *)((ulong)&local_130 | 1);
        local_130._1_7_ = (undefined7)((ulong)local_130 >> 8);
        local_130 = (double **)CONCAT71(local_130._1_7_,(char)(SUB84(dVar18,0) << 1));
        if (dVar18 != 0.0) goto LAB_006f8818;
      }
      else {
        uVar11 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
                    /* try { // try from 006f8800 to 006f8807 has its CatchHandler @ 006f8968 */
        pvVar20 = (void *)FUN_0068b3fc(uVar11);
        local_130 = (double **)(uVar11 | 1);
        dStack_128 = dVar18;
        local_120 = pvVar20;
LAB_006f8818:
        memcpy(pvVar20,pvVar19,(size_t)dVar18);
      }
      *(undefined1 *)((long)pvVar20 + (long)dVar18) = 0;
      dVar18 = *(double *)(param_2 + 0x120);
      if (0xffffffffffffffef < (ulong)dVar18) {
                    /* try { // try from 006f8838 to 006f8873 has its CatchHandler @ 006f8934 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_178);
      }
      pvVar19 = *(void **)(param_2 + 0x118);
      if ((ulong)dVar18 < 0x17) {
        pvVar20 = (void *)((ulong)&local_178 | 1);
        local_178 = (double *)CONCAT71(local_178._1_7_,(char)(SUB84(dVar18,0) << 1));
        if (dVar18 != 0.0) goto LAB_006f8884;
      }
      else {
        uVar11 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
        pvVar20 = (void *)FUN_0068b3fc(uVar11);
        local_178 = (double *)(uVar11 | 1);
        local_170 = dVar18;
        local_168 = pvVar20;
LAB_006f8884:
        memcpy(pvVar20,pvVar19,(size_t)dVar18);
      }
      *(undefined1 *)((long)pvVar20 + (long)dVar18) = 0;
      bVar8 = ((ulong)local_130 & 1) != 0;
      pvVar19 = (void *)((ulong)&local_130 | 1);
      if (bVar8) {
        pvVar19 = local_120;
      }
      dVar18 = (double)((ulong)local_130 >> 1 & 0x7f);
      if (bVar8) {
        dVar18 = dStack_128;
      }
      dVar25 = (double)((ulong)local_178 >> 1 & 0x7f);
      pvVar20 = (void *)((ulong)&local_178 | 1);
      if (((ulong)local_178 & 1) != 0) {
        dVar25 = local_170;
        pvVar20 = local_168;
      }
                    /* try { // try from 006f88dc to 006f88fb has its CatchHandler @ 006f8908 */
      FUN_00705d64(0,"Fatal error",
                   "Failed to load camera model from calibration for camera {}:\n\nFactory calibration:\n{}\n\nOnline calibration:\n{}\n"
                   ,0x6d,*(undefined4 *)(param_2 + 0x60),pvVar19,dVar18,in_x7,pvVar20,dVar25);
      goto LAB_006f88fc;
    }
                    /* try { // try from 006f7e6c to 006f7e6f has its CatchHandler @ 006f89c0 */
    FUN_007675c8(*(undefined8 *)(param_1 + 0x338));
    local_178 = (double *)(ulong)*(uint *)(param_2 + 0x60);
    local_130 = &local_178;
                    /* try { // try from 006f7e84 to 006f7e9b has its CatchHandler @ 006f89bc */
    lVar12 = FUN_00705e34(param_1 + 0x308,&local_178,&DAT_0041d26b,&local_130,&local_1a0);
    *(undefined4 *)(lVar12 + 0x28) = *(undefined4 *)(param_2 + 0x60);
    puVar4 = PTR_PTR_01998330;
                    /* try { // try from 006f7ec4 to 006f7ed7 has its CatchHandler @ 006f895c */
                    /* try { // try from 006f7eec to 006f7eff has its CatchHandler @ 006f893c */
                    /* try { // try from 006f7f14 to 006f80d3 has its CatchHandler @ 006f8938 */
                    /* try { // try from 006f80e8 to 006f80fb has its CatchHandler @ 006f8904 */
                    /* try { // try from 006f8110 to 006f8193 has its CatchHandler @ 006f8900 */
    if (((((2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) &&
          (thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998330,
                              *(undefined8 *)(PTR_PTR_01998330 + 8),"Extrinsics:",0xb),
          2 < (*(uint *)(puVar4 + 0x10) & 0xf))) &&
         (thunk_FUN_01849690(3,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),"Orientation:",0xc)
         , puVar5 = PTR_PTR_01998330, 2 < (*(uint *)(puVar4 + 0x10) & 0xf))) &&
        ((FUN_006e05c4(local_228,PTR_PTR_01998330,3,"{}",2), puVar6 = PTR_PTR_01998330,
         2 < (*(uint *)(puVar5 + 0x10) & 0xf) &&
         (FUN_006e05c4(dStack_220,PTR_PTR_01998330,3,"{}",2), puVar5 = PTR_PTR_01998330,
         2 < (*(uint *)(puVar6 + 0x10) & 0xf))))) &&
       ((((FUN_006e05c4(local_218,PTR_PTR_01998330,3,"{}",2), puVar6 = PTR_PTR_01998330,
          2 < (*(uint *)(puVar5 + 0x10) & 0xf) &&
          ((FUN_006e05c4(dStack_210,PTR_PTR_01998330,3,"{}",2), puVar5 = PTR_PTR_01998330,
           2 < (*(uint *)(puVar6 + 0x10) & 0xf) &&
           (FUN_006e05c4(local_208,PTR_PTR_01998330,3,"{}",2), puVar6 = PTR_PTR_01998330,
           2 < (*(uint *)(puVar5 + 0x10) & 0xf))))) &&
         (FUN_006e05c4(dStack_200,PTR_PTR_01998330,3,"{}",2), puVar5 = PTR_PTR_01998330,
         2 < (*(uint *)(puVar6 + 0x10) & 0xf))) &&
        ((((FUN_006e05c4(local_1f8,PTR_PTR_01998330,3,"{}",2), puVar6 = PTR_PTR_01998330,
           2 < (*(uint *)(puVar5 + 0x10) & 0xf) &&
           (FUN_006e05c4(dStack_1f0,PTR_PTR_01998330,3,"{}",2), puVar5 = PTR_PTR_01998330,
           2 < (*(uint *)(puVar6 + 0x10) & 0xf))) &&
          (FUN_006e05c4(local_1e8,PTR_PTR_01998330,3,"{}",2), 2 < (*(uint *)(puVar5 + 0x10) & 0xf)))
         && (((thunk_FUN_01849690(3,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),"Translation:"
                                  ,0xc), puVar6 = PTR_PTR_01998330,
              2 < (*(uint *)(puVar5 + 0x10) & 0xf) &&
              (FUN_006e05c4(local_1e0,PTR_PTR_01998330,3,"{}",2), puVar5 = PTR_PTR_01998330,
              2 < (*(uint *)(puVar6 + 0x10) & 0xf))) &&
             (FUN_006e05c4(uStack_1d8,PTR_PTR_01998330,3,"{}",2),
             2 < (*(uint *)(puVar5 + 0x10) & 0xf))))))))) {
      FUN_006e05c4(local_1d0,PTR_PTR_01998330,3,"{}",2);
    }
    plVar7 = local_1c0;
    if (local_1c0 == (long *)0x0) {
      plVar10 = (long *)0x0;
    }
    else {
                    /* try { // try from 006f819c to 006f81a3 has its CatchHandler @ 006f8964 */
      plVar10 = (long *)FUN_0068b3fc(0x20);
      puVar5 = PTR_DAT_01998350;
      plVar10[2] = 0;
      plVar10[3] = (long)local_1c0;
      *plVar10 = (long)(puVar5 + 0x10);
      plVar10[1] = 0;
    }
    local_1c0 = (long *)0x0;
    if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 006f8210 to 006f821f has its CatchHandler @ 006f8958 */
      (**(code **)(*plVar7 + 0x28))(&local_130,plVar7);
      dVar18 = (double)((ulong)local_130 >> 1 & 0x7f);
      pvVar19 = (void *)((ulong)&local_130 | 1);
      if (((ulong)local_130 & 1) != 0) {
        dVar18 = dStack_128;
        pvVar19 = local_120;
      }
                    /* try { // try from 006f823c to 006f8257 has its CatchHandler @ 006f8948 */
      FUN_0069cf20(PTR_PTR_01998330,3,"Camera model: {}",0x10,pvVar19,dVar18);
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
    }
                    /* try { // try from 006f8270 to 006f828f has its CatchHandler @ 006f8a04 */
    iVar9 = (**(code **)(*plVar7 + 0x20))(plVar7);
    if ((iVar9 == 4) || (iVar9 = (**(code **)(*plVar7 + 0x20))(plVar7), iVar9 == 3)) {
      if ((puVar4[0x10] & 0xe) != 0) {
                    /* try { // try from 006f82a8 to 006f82bb has its CatchHandler @ 006f8944 */
        thunk_FUN_01849690(2,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                           "Modifying camera model: Add 0.5px to focal length due to IR light.",0x42
                          );
      }
                    /* try { // try from 006f82c4 to 006f82cf has its CatchHandler @ 006f89b4 */
      (**(code **)(*plVar7 + 0x48))(&local_130,plVar7);
      local_178 = (double *)0x0;
      local_170 = 0.0;
                    /* try { // try from 006f82d8 to 006f8303 has its CatchHandler @ 006f89dc */
      FUN_0070568c(&local_178,dStack_128,1);
      ppdVar14 = local_130;
      dVar18 = dStack_128;
      if (local_170 != dStack_128) {
        FUN_0070568c(&local_178,dStack_128,1);
        dVar18 = local_170;
      }
      dVar25 = dVar18;
      if ((long)dVar18 < 0) {
        dVar25 = (double)((long)dVar18 + 1);
      }
      uVar11 = (ulong)dVar25 & 0xfffffffffffffffe;
      if (1 < (long)dVar18) {
        lVar15 = 0;
        pdVar27 = local_178;
        ppdVar17 = ppdVar14;
        do {
          pdVar22 = *ppdVar17;
          lVar15 = lVar15 + 2;
          pdVar27[1] = (double)ppdVar17[1];
          *pdVar27 = (double)pdVar22;
          pdVar27 = pdVar27 + 2;
          ppdVar17 = ppdVar17 + 2;
        } while (lVar15 < (long)uVar11);
      }
      uVar1 = (long)dVar18 % 2;
      if (uVar1 != 0 && (long)uVar11 <= (long)dVar18) {
        uVar13 = uVar11;
        if ((3 < uVar1) &&
           ((ppdVar14 + (long)dVar18 <= local_178 + uVar11 ||
            (local_178 + (long)dVar18 <= ppdVar14 + uVar11)))) {
          uVar16 = uVar1 & 0xfffffffffffffffc;
          uVar13 = uVar11 + uVar16;
          pdVar27 = local_178 + uVar11 + 2;
          ppdVar17 = ppdVar14 + uVar11 + 2;
          uVar11 = uVar16;
          do {
            ppdVar3 = ppdVar17 + -1;
            pdVar22 = ppdVar17[-2];
            pdVar24 = ppdVar17[1];
            pdVar23 = *ppdVar17;
            uVar11 = uVar11 - 4;
            ppdVar17 = ppdVar17 + 4;
            pdVar27[-1] = (double)*ppdVar3;
            pdVar27[-2] = (double)pdVar22;
            pdVar27[1] = (double)pdVar24;
            *pdVar27 = (double)pdVar23;
            pdVar27 = pdVar27 + 4;
          } while (uVar11 != 0);
          if (uVar1 == uVar16) goto LAB_006f83d0;
        }
        lVar15 = (long)dVar18 - uVar13;
        pdVar27 = local_178 + uVar13;
        ppdVar14 = ppdVar14 + uVar13;
        do {
          lVar15 = lVar15 + -1;
          *pdVar27 = (double)*ppdVar14;
          pdVar27 = pdVar27 + 1;
          ppdVar14 = ppdVar14 + 1;
        } while (lVar15 != 0);
      }
LAB_006f83d0:
      if (local_118 != 0) {
        free(*(void **)(local_118 - 8));
      }
      *local_178 = *local_178 + 0.5;
      local_248 = 0;
      uStack_240 = 0;
      local_260 = local_178;
      dStack_258 = local_170;
                    /* try { // try from 006f8408 to 006f8413 has its CatchHandler @ 006f8994 */
      (**(code **)(*plVar7 + 0x50))(plVar7,&local_260);
      if (local_248 != 0) {
        free(*(void **)(local_248 + -8));
      }
      if (local_178 != (double *)0x0) {
        free((void *)local_178[-1]);
      }
    }
    if (plVar10 != (long *)0x0) {
      FUN_0192a820(1,plVar10 + 1);
    }
    plVar21 = *(long **)(lVar12 + 0x150);
    *(long **)(lVar12 + 0x148) = plVar7;
    *(long **)(lVar12 + 0x150) = plVar10;
    if ((plVar21 != (long *)0x0) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar15 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
    }
                    /* try { // try from 006f8484 to 006f848b has its CatchHandler @ 006f89b8 */
    (**(code **)(**(long **)(lVar12 + 0x148) + 0x48))(&local_130);
    *(double **)(lVar12 + 0x140) = *local_130;
    if (local_118 != 0) {
      free(*(void **)(local_118 - 8));
    }
    *(uint *)(lVar12 + 0x2c) = (uint)*(ushort *)(param_2 + 0xb0);
    *(uint *)(lVar12 + 0x30) = (uint)*(ushort *)(param_2 + 0xb4);
    *(uint *)(lVar12 + 0x34) = (uint)*(ushort *)(param_2 + 0xb8);
    *(undefined8 *)(lVar12 + 0xd0) = uStack_1d8;
    *(undefined8 *)(lVar12 + 200) = local_1e0;
    dVar32 = 1.0 / SQRT(dStack_220 * dStack_220 + local_228 * local_228 + local_218 * local_218);
    dVar25 = dStack_220 * dVar32;
    dVar18 = local_228 * dVar32;
    dVar32 = local_218 * dVar32;
    *(undefined8 *)(lVar12 + 0xd8) = local_1d0;
    dVar33 = local_208 * dVar25 + dVar18 * dStack_210 + dVar32 * dStack_200;
    dVar34 = dVar25 * dStack_1f0 + dVar18 * local_1f8 + local_1e8 * dVar32;
    dVar29 = local_208 - dVar33 * dVar25;
    *(double *)(lVar12 + 0x80) = dVar18;
    *(double *)(lVar12 + 0x88) = dVar25;
    dVar28 = dStack_210 - dVar33 * dVar18;
    dVar26 = dStack_1f0 - dVar34 * dVar25;
    dVar30 = dStack_200 - dVar33 * dVar32;
    dVar33 = 1.0 / SQRT(dVar29 * dVar29 + dVar28 * dVar28 + dVar30 * dVar30);
    dVar29 = dVar29 * dVar33;
    dVar25 = local_1f8 - dVar34 * dVar18;
    dVar28 = dVar28 * dVar33;
    dVar30 = dVar30 * dVar33;
    dVar33 = local_1e8 - dVar34 * dVar32;
    *(double *)(lVar12 + 0x90) = dVar32;
    *(double *)(lVar12 + 0x98) = dVar28;
    dVar18 = dVar26 * dVar29 + dVar28 * dVar25 + dVar30 * dVar33;
    dVar26 = dVar26 - dVar18 * dVar29;
    dVar25 = dVar25 - dVar18 * dVar28;
    dVar33 = dVar33 - dVar18 * dVar30;
    dVar18 = 1.0 / SQRT(dVar26 * dVar26 + dVar25 * dVar25 + dVar33 * dVar33);
    *(double *)(lVar12 + 0xa0) = dVar29;
    *(double *)(lVar12 + 0xa8) = dVar30;
    *(double *)(lVar12 + 0xb0) = dVar25 * dVar18;
    *(double *)(lVar12 + 0xb8) = dVar26 * dVar18;
    *(double *)(lVar12 + 0xc0) = dVar33 * dVar18;
                    /* try { // try from 006f85b4 to 006f85b7 has its CatchHandler @ 006f8960 */
    if ((*(long *)PTR_DAT_019973e0 != 0) && (uVar11 = FUN_00b6a1f4(), (uVar11 & 1) != 0)) {
      dStack_d8 = 0.0;
      local_d0 = 0.0;
      local_e8 = 0x3ff0000000000000;
      local_e0 = 0.0;
      pvStack_108 = (void *)0x0;
      local_110 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      dStack_128 = 0.0;
      local_130 = (double **)0x0;
      local_118 = 0;
      local_120 = (void *)0x0;
      local_f0 = 0;
                    /* try { // try from 006f85e0 to 006f85f7 has its CatchHandler @ 006f896c */
      thunk_FUN_01911d04(&local_130,*(undefined8 *)(param_2 + 0xf8),*(undefined8 *)(param_2 + 0x100)
                        );
      thunk_FUN_01911d04(&local_118,*(undefined8 *)(param_2 + 0x118),
                         *(undefined8 *)(param_2 + 0x120));
      local_c0 = *(undefined4 *)(param_2 + 0x60);
      pdVar27 = *(double **)(lVar12 + 0x80);
      dVar25 = *(double *)(lVar12 + 0x88);
      dVar18 = *(double *)(lVar12 + 0xb0);
      dVar26 = *(double *)(lVar12 + 0xb8);
      pvVar19 = *(void **)(lVar12 + 0x90);
      dVar29 = *(double *)(lVar12 + 0x98);
      dVar28 = *(double *)(lVar12 + 0xa0);
      dVar32 = *(double *)(lVar12 + 0xa8);
      dVar30 = *(double *)(lVar12 + 0xc0);
      dVar34 = *(double *)(lVar12 + 200);
      dVar33 = *(double *)(lVar12 + 0xd0);
      dVar31 = *(double *)(lVar12 + 0xd8);
                    /* try { // try from 006f8634 to 006f863f has its CatchHandler @ 006f8940 */
      local_178 = pdVar27;
      local_170 = dVar25;
      local_168 = pvVar19;
      dStack_160 = dVar29;
      local_158 = dVar28;
      dStack_150 = dVar32;
      local_148 = dVar18;
      dStack_140 = dVar26;
      local_138 = dVar30;
      FUN_00706090(&local_1a0,&local_178);
      local_e0 = -(dVar29 * dVar33 + dVar34 * (double)pdVar27 + dVar31 * dVar18);
      dStack_d8 = -(dVar28 * dVar33 + dVar34 * dVar25 + dVar31 * dVar26);
      local_d0 = -(dVar32 * dVar33 + dVar34 * (double)pvVar19 + dVar31 * dVar30);
      uStack_f8 = uStack_198;
      local_100 = local_1a0;
      local_e8 = uStack_188;
      local_f0 = uStack_190;
      lVar12 = *(long *)(param_1 + 0x1a0);
      if (lVar12 == *(long *)(param_1 + 0x1a8)) {
                    /* try { // try from 006f8724 to 006f872b has its CatchHandler @ 006f896c */
        FUN_007061fc(param_1 + 0x198,&local_130);
      }
      else {
                    /* try { // try from 006f86a0 to 006f86ab has its CatchHandler @ 006f8928 */
        FUN_01911874(lVar12,&local_130);
                    /* try { // try from 006f86b0 to 006f86b7 has its CatchHandler @ 006f890c */
        FUN_01911874(lVar12 + 0x18,&local_118);
        *(undefined8 *)(lVar12 + 0x38) = uStack_f8;
        *(undefined8 *)(lVar12 + 0x30) = local_100;
        *(undefined8 *)(lVar12 + 0x48) = local_e8;
        *(undefined8 *)(lVar12 + 0x40) = local_f0;
        *(double *)(lVar12 + 0x60) = local_d0;
        *(double *)(lVar12 + 0x58) = dStack_d8;
        *(double *)(lVar12 + 0x50) = local_e0;
        *(undefined4 *)(lVar12 + 0x70) = local_c0;
        *(long *)(param_1 + 0x1a0) = lVar12 + 0x80;
      }
      if ((local_118 & 1) != 0) {
        free(pvStack_108);
      }
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
    }
    if ((plVar10 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar12 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    FUN_006f3cd8(&local_1c0);
  }
  else {
    uVar11 = (ulong)*(uint *)(param_2 + 0x60);
    lVar15 = param_1 + 0x310;
    do {
      bVar8 = *(ulong *)(lVar12 + 0x20) < uVar11;
      if (!bVar8) {
        lVar15 = lVar12;
      }
      lVar12 = *(long *)(lVar12 + (ulong)bVar8 * 8);
    } while (lVar12 != 0);
    if ((lVar15 == param_1 + 0x310) || (uVar11 < *(ulong *)(lVar15 + 0x20))) goto LAB_006f7d0c;
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      FUN_006e48d0(PTR_PTR_01998330,2,"Camera already exists with id {}",0x20);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return 1;
  }
LAB_006f88fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006fbefc  FUN_006fbefc  size=272

void FUN_006fbefc(long param_1)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(&local_70);
  *(double *)(param_1 + 0x18) = dStack_68;
  *(double *)(param_1 + 0x10) = local_70;
  *(double *)(param_1 + 0x28) = dStack_58;
  *(double *)(param_1 + 0x20) = dStack_60;
  dStack_60 = -dStack_60;
  *(double *)(param_1 + 0x38) = dStack_48;
  *(double *)(param_1 + 0x30) = local_50;
  dVar2 = SQRT(dStack_60 * dStack_60 + local_70 * local_70 +
               dStack_58 * dStack_58 + dStack_68 * dStack_68);
  dVar3 = -local_70 / dVar2;
  dVar4 = -dStack_68 / dVar2;
  dStack_60 = dStack_60 / dVar2;
  dStack_58 = dStack_58 / dVar2;
  dVar5 = local_50 * dVar4 - dStack_48 * dVar3;
  dVar6 = dStack_48 * dStack_60 - local_40 * dVar4;
  dVar5 = dVar5 + dVar5;
  dVar2 = local_40 * dVar3 - local_50 * dStack_60;
  *(double *)(param_1 + 0x40) = local_40;
  dVar6 = dVar6 + dVar6;
  dVar2 = dVar2 + dVar2;
  *(double *)(param_1 + 0xe8) = dVar4;
  *(double *)(param_1 + 0xe0) = dVar3;
  *(double *)(param_1 + 0xf8) = dStack_58;
  *(double *)(param_1 + 0xf0) = dStack_60;
  *(double *)(param_1 + 0x108) =
       -dStack_48 + dVar2 * dStack_58 + (dStack_60 * dVar6 - dVar5 * dVar3);
  *(double *)(param_1 + 0x100) = -local_50 + dVar6 * dStack_58 + (dVar5 * dVar4 - dStack_60 * dVar2)
  ;
  *(double *)(param_1 + 0x110) = (dVar5 * dStack_58 - local_40) + (dVar3 * dVar2 - dVar4 * dVar6);
  FUN_00d1b594();
  FUN_007675c8(*(undefined8 *)(param_1 + 0x338));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006fcf08  FUN_006fcf08  size=496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fcf08(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  lVar3 = FUN_00c0d9cc(param_1 + 0x270);
  if (lVar3 == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
      if (((DAT_019b4710 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019b4710), iVar2 != 0)) {
        DAT_019b4830 = 0;
        DAT_019b4828 = _UNK_0040fba8;
        DAT_019b4820 = _DAT_0040fba0;
        FUN_01921464(&DAT_019b4710);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_019b4820;
      if ((DAT_019b4820 <= lVar6) &&
         (lVar6 = FUN_0192a4f0(DAT_019b4820,DAT_019b4828 + lVar6), lVar6 == lVar3)) {
        uVar1 = FUN_0192a640(0,&DAT_019b4830);
        FUN_0069fbe0(PTR_PTR_01998330,1,
                     "{}[onTouchControllerButtonStateUpdate] Device ID {:x} not found in tracked objects!"
                     ,0x53,uVar1,param_2);
        return;
      }
      FUN_0192a790(1,&DAT_019b4830);
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x51a8) == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
      FUN_0069c7cc(PTR_PTR_01998330,1,
                   "[onTouchControllerButtonStateUpdate] Sensor fusion pointer is null for device ID: {:x}!"
                   ,0x57,param_2);
      return;
    }
  }
  else {
    uVar4 = FUN_017653d8();
    FUN_00c6eaf8(*(undefined8 *)(lVar3 + 0x51a8),param_3);
    if ((*(long *)PTR_DAT_019973e0 != 0) && (uVar5 = FUN_00b6a1f4(), (uVar5 & 1) != 0)) {
      FUN_00b7c820(&local_38,uVar4,param_3);
      lVar3 = FUN_015b1204(*(undefined8 *)(lVar3 + 0x68));
      puVar7 = *(undefined8 **)(lVar3 + 0x228);
      if (puVar7 == *(undefined8 **)(lVar3 + 0x230)) {
        FUN_00707f48(lVar3 + 0x220,&local_38);
        return;
      }
      puVar7[2] = local_28;
      puVar7[1] = uStack_30;
      *puVar7 = local_38;
      *(undefined8 **)(lVar3 + 0x228) = puVar7 + 3;
    }
  }
  return;
}


// ==== 00702970  FUN_00702970  size=432

void FUN_00702970(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char *local_280;
  long lStack_278;
  char *local_270;
  undefined8 uStack_268;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88 [2];
  void *local_78;
  void *local_70;
  
  FUN_00c0d884(&local_78,param_1 + 0x270);
                    /* try { // try from 00702998 to 0070299f has its CatchHandler @ 00702b40 */
  lStack_278 = FUN_00c0e470(&local_78);
  if (lStack_278 == 1) {
                    /* try { // try from 007029a8 to 007029af has its CatchHandler @ 00702b30 */
    lVar1 = FUN_00c0e490(&local_78);
                    /* try { // try from 007029b4 to 007029bb has its CatchHandler @ 00702b20 */
    lVar2 = FUN_00c0e4a0(&local_78);
    if (lVar1 != lVar2) {
      do {
        lVar3 = *(long *)(*(long *)(lVar1 + 8) + 0x51a8);
                    /* try { // try from 007029fc to 00702a03 has its CatchHandler @ 00702b50 */
        FUN_01910b30(lVar3 + 0x330);
        memcpy(&local_280,(void *)(lVar3 + 0x7f0),0x138);
        uStack_140 = *(undefined8 *)(lVar3 + 0x930);
        local_148 = *(undefined8 *)(lVar3 + 0x928);
        local_138 = *(undefined8 *)(lVar3 + 0x938);
        uStack_128 = *(undefined8 *)(lVar3 + 0x948);
        local_130 = *(undefined8 *)(lVar3 + 0x940);
        uStack_118 = *(undefined8 *)(lVar3 + 0x958);
        uStack_120 = *(undefined8 *)(lVar3 + 0x950);
        uStack_108 = *(undefined8 *)(lVar3 + 0x968);
        local_110 = *(undefined8 *)(lVar3 + 0x960);
        uStack_f8 = *(undefined8 *)(lVar3 + 0x978);
        uStack_100 = *(undefined8 *)(lVar3 + 0x970);
        local_f0 = *(undefined8 *)(lVar3 + 0x980);
        local_d8 = *(undefined8 *)(lVar3 + 0x998);
        uStack_e0 = *(undefined8 *)(lVar3 + 0x990);
        local_e8 = *(undefined8 *)(lVar3 + 0x988);
        uStack_c8 = *(undefined8 *)(lVar3 + 0x9a8);
        local_d0 = *(undefined8 *)(lVar3 + 0x9a0);
        local_90 = *(undefined8 *)(lVar3 + 0x9e0);
        uStack_98 = *(undefined8 *)(lVar3 + 0x9d8);
        uStack_a0 = *(undefined8 *)(lVar3 + 0x9d0);
        uStack_b8 = *(undefined8 *)(lVar3 + 0x9b8);
        uStack_c0 = *(undefined8 *)(lVar3 + 0x9b0);
        uStack_a8 = *(undefined8 *)(lVar3 + 0x9c8);
        local_b0 = *(undefined8 *)(lVar3 + 0x9c0);
                    /* try { // try from 00702a80 to 00702a87 has its CatchHandler @ 00702b60 */
        FUN_00705150(local_88,lVar3 + 0x9e8);
        FUN_01910b6c(lVar3 + 0x330);
                    /* try { // try from 00702a9c to 00702aa3 has its CatchHandler @ 00702b78 */
        FUN_00c0eeec(*(long *)(lVar1 + 8) + 8,*(long *)(lVar1 + 8) + 0x2a0,&local_280);
        if (local_88[0] != 0) {
          free(*(void **)(local_88[0] + -8));
        }
        lVar1 = lVar1 + 0x10;
      } while (lVar2 != lVar1);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
  local_280 = "trackedObjects.size()";
  local_270 = "1";
  uStack_268 = 1;
                    /* try { // try from 00702b04 to 00702b1f has its CatchHandler @ 00702ba8 */
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("trackedObjects.size() == 1",&local_280,
               "Only allowed to persist online calibration when there is a single tracked object for now."
               ,0x59);
}


// ==== 00703368  FUN_00703368  size=8

void FUN_00703368(long param_1)

{
  FUN_00c0da8c(param_1 + 0x270);
  return;
}


// ==== 00705150  FUN_00705150  size=172

void FUN_00705150(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  size_t __n;
  long lVar3;
  
  lVar3 = param_2[1];
  if (lVar3 != 0) {
    if (((ulong)(lVar3 * 3) >> 0x3e == 0) &&
       (pvVar1 = malloc(lVar3 * 0xc + 0x10), pvVar1 != (void *)0x0)) {
      __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)__dest - 8) = pvVar1;
      if (__dest != (void *)0x0) goto LAB_007051c8;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  __dest = (void *)0x0;
LAB_007051c8:
  *param_1 = __dest;
  __n = param_2[1] * 0xc;
  param_1[1] = param_2[1];
  if (__n != 0) {
    memcpy(__dest,(void *)*param_2,__n);
    return;
  }
  return;
}


// ==== 00705d64  FUN_00705d64  size=208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00705d64(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_138 = _UNK_004125e8;
  local_140 = _DAT_004125e0;
                    /* try { // try from 00705db8 to 00705e13 has its CatchHandler @ 00705e14 */
  local_150 = puVar1;
  local_148 = auStack_130;
  FUN_0069f1a8(param_1 & 1,&local_150,param_2);
  uStack_a8 = 0;
  local_68 = local_140;
  uStack_60 = local_140;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_90 = param_9;
  uStack_88 = param_10;
  local_b0 = param_5;
  local_a0 = param_6;
  uStack_98 = param_7;
  local_58 = (undefined1 *)&local_150;
  FUN_0068fde8(local_78,param_3,param_4,0xdd3,&local_b0,0);
  uVar2 = FUN_0068fc8c(&local_150);
                    /* catch() { ... } // from try @ 00705db8 with catch @ 00705e14 */
  local_150 = puVar1;
  if (local_148 != auStack_130) {
    free(local_148);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00705e34  FUN_00705e34  size=380

undefined1  [16] FUN_00705e34(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined8 *local_48;
  long *plStack_40;
  undefined1 local_38;
  
  plVar3 = param_1 + 1;
  plVar4 = (long *)*plVar3;
  plVar6 = plVar3;
  if (plVar4 != (long *)0x0) {
    plVar3 = param_1 + 1;
    do {
      while (plVar5 = plVar4, plVar6 = plVar5, *param_2 < (ulong)plVar5[4]) {
        plVar3 = plVar5;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) {
          puVar2 = (undefined8 *)*plVar5;
          goto joined_r0x00705ea4;
        }
      }
      if (*param_2 <= (ulong)plVar5[4]) break;
      plVar3 = plVar5 + 1;
      plVar4 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  puVar2 = (undefined8 *)*plVar3;
  plVar5 = plVar3;
joined_r0x00705ea4:
  if (puVar2 == (undefined8 *)0x0) {
    local_48 = (undefined8 *)FUN_0068b3fc(0x158);
    uVar1 = *(undefined8 *)*param_4;
    local_48[0x14] = 0;
    local_48[0x13] = 0;
    local_48[0x10] = 0x3ff0000000000000;
    local_48[0x14] = 0x3ff0000000000000;
    local_48[0x17] = 0;
    local_48[0x18] = 0x3ff0000000000000;
    local_48[0x1b] = 0;
    local_48[0x1c] = 0x3ff0000000000000;
    local_48[0x1f] = 0;
    local_48[0x20] = 0x3ff0000000000000;
    local_48[0x23] = 0;
    local_48[0x24] = 0x3ff0000000000000;
    local_38 = 1;
    local_48[6] = 0xffffffffffffffff;
    local_48[0x12] = 0;
    local_48[0x11] = 0;
    local_48[0x16] = 0;
    local_48[0x15] = 0;
    local_48[8] = 0;
    local_48[7] = 0;
    local_48[10] = 0;
    local_48[9] = 0;
    local_48[0xc] = 0;
    local_48[0xb] = 0;
    local_48[0xe] = 0;
    local_48[0xd] = 0;
    local_48[0x19] = 0;
    local_48[0x1a] = 0;
    local_48[0x29] = 0;
    local_48[0x2a] = 0;
    local_48[0x1d] = 0;
    local_48[0x1e] = 0;
    local_48[0x21] = 0;
    local_48[0x22] = 0;
    local_48[0x26] = 0;
    local_48[0x27] = 0;
    local_48[0x25] = 0;
    local_48[8] = 0;
    local_48[0xe] = 0;
    local_48[0xf] = 0;
    local_48[0xb] = 0;
    *local_48 = 0;
    local_48[1] = 0;
    local_48[2] = plVar6;
    local_48[4] = uVar1;
    local_48[5] = 0xffffffffffffffff;
    *plVar5 = (long)local_48;
    puVar2 = local_48;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar5;
    }
    plStack_40 = param_1 + 1;
    FUN_0068b434(param_1[1],puVar2);
    puVar2 = local_48;
    param_1[2] = param_1[2] + 1;
    local_48 = (undefined8 *)0x0;
    FUN_00705fb0(&local_48);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  auVar7._8_8_ = uVar1;
  auVar7._0_8_ = puVar2;
  return auVar7;
}


// ==== 00705fb0  FUN_00705fb0  size=152

void FUN_00705fb0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  void *__ptr;
  long *plVar3;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      plVar3 = *(long **)((long)__ptr + 0x150);
      if ((plVar3 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      pvVar2 = *(void **)((long)__ptr + 0x68);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)__ptr + 0x70) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)((long)__ptr + 0x50);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)__ptr + 0x58) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)((long)__ptr + 0x38);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)__ptr + 0x40) = pvVar2;
        free(pvVar2);
      }
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 00706048  FUN_00706048  size=72

long FUN_00706048(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk114default_deleteIN10pe_01998380) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk114default_deleteIN10pe_01998380),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00706090  FUN_00706090  size=364

void FUN_00706090(double *param_1,double *param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = param_2[4];
  dVar8 = *param_2;
  dVar6 = dVar8 + dVar7 + param_2[8];
  if (0.0 < dVar6) {
    dVar6 = SQRT(dVar6 + 1.0);
    param_1[3] = dVar6 * 0.5;
    dVar6 = 0.5 / dVar6;
    *param_1 = dVar6 * (param_2[5] - param_2[7]);
    param_1[1] = dVar6 * (param_2[6] - param_2[2]);
    param_1[2] = dVar6 * (param_2[1] - param_2[3]);
    return;
  }
  lVar1 = 3;
  if (dVar7 <= dVar8) {
    lVar1 = 0;
  }
  uVar2 = 2;
  if (param_2[8] <= param_2[lVar1 + (ulong)(dVar8 < dVar7)]) {
    uVar2 = (ulong)(dVar8 < dVar7);
  }
  uVar3 = ((int)uVar2 + 1U) % 3;
  uVar4 = (ulong)uVar3;
  uVar5 = (ulong)((uVar3 + 1) % 3);
  lVar1 = uVar4 + (ulong)uVar3 * 2;
  dVar6 = SQRT(((param_2[uVar2 * 4] - param_2[uVar4 * 4]) - param_2[uVar5 * 4]) + 1.0);
  param_1[uVar2] = dVar6 * 0.5;
  dVar6 = 0.5 / dVar6;
  param_1[3] = (param_2[lVar1 + uVar5] - param_2[uVar5 * 3 + uVar4]) * dVar6;
  param_1[uVar4] = dVar6 * (param_2[uVar2 * 3 + uVar4] + param_2[lVar1 + uVar2]);
  param_1[uVar5] = dVar6 * (param_2[uVar2 * 3 + uVar5] + param_2[uVar5 * 3 + uVar2]);
  return;
}


// ==== 007061fc  FUN_007061fc  size=504

void FUN_007061fc(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar8 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 6;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xfffffffffffffe < (ulong)(lVar5 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 7);
  }
  lVar2 = lVar5 + lVar8 * 0x80;
                    /* try { // try from 00706280 to 0070628b has its CatchHandler @ 00706410 */
  FUN_01911874(lVar2,param_2);
                    /* try { // try from 00706294 to 00706297 has its CatchHandler @ 007063f4 */
  FUN_01911874(lVar2 + 0x18,param_2 + 0x18);
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  lVar8 = lVar5 + lVar8 * 0x80;
  lVar5 = lVar5 + uVar1 * 0x80;
  *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(lVar8 + 0x30) = uVar12;
  *(undefined8 *)(lVar8 + 0x48) = uVar11;
  *(undefined8 *)(lVar8 + 0x40) = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x58);
  uVar10 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(lVar8 + 0x58) = uVar11;
  *(undefined8 *)(lVar8 + 0x50) = uVar10;
  *(undefined4 *)(lVar8 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  if (pvVar7 == __ptr) {
    *param_1 = lVar2;
    param_1[1] = lVar2 + 0x80;
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
                    /* try { // try from 007062ec to 007062ef has its CatchHandler @ 00706434 */
      FUN_01911874(lVar2 + lVar8 + -0x80,(long)pvVar7 + lVar8 + -0x80);
                    /* try { // try from 007062f8 to 007062fb has its CatchHandler @ 00706418 */
      FUN_01911874(lVar2 + lVar8 + -0x68,(long)pvVar7 + lVar8 + -0x68);
      uVar12 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x50);
      uVar11 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x38);
      uVar10 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x40);
      lVar3 = lVar2 + lVar8;
      lVar9 = lVar8 + -0x80;
      *(undefined8 *)(lVar3 + -0x48) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x48);
      *(undefined8 *)(lVar3 + -0x50) = uVar12;
      *(undefined8 *)(lVar3 + -0x38) = uVar11;
      *(undefined8 *)(lVar3 + -0x40) = uVar10;
      uVar11 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x28);
      uVar10 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x30);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x20);
      *(undefined8 *)(lVar3 + -0x28) = uVar11;
      *(undefined8 *)(lVar3 + -0x30) = uVar10;
      *(undefined4 *)(lVar3 + -0x10) = *(undefined4 *)((long)pvVar7 + lVar8 + -0x10);
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar7 != lVar9);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar2 + lVar9;
    param_1[1] = lVar2 + 0x80;
    param_1[2] = lVar5;
    for (; pvVar7 != __ptr; pvVar7 = (void *)((long)pvVar7 + -0x80)) {
      if ((*(byte *)((long)pvVar7 + -0x68) & 1) == 0) {
        bVar4 = *(byte *)((long)pvVar7 + -0x80);
      }
      else {
        free(*(void **)((long)pvVar7 + -0x58));
        bVar4 = *(byte *)((long)pvVar7 + -0x80);
      }
      if ((bVar4 & 1) != 0) {
        free(*(void **)((long)pvVar7 + -0x70));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007131c8  FUN_007131c8  size=88

void FUN_007131c8(long param_1,long *param_2,long param_3)

{
  *param_2 = (long)(PTR_DAT_01998548 + 0x10);
  if (param_3 != 0) {
    param_2[1] = param_3;
    param_2[6] = 0;
    param_2[7] = param_1;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[9] = 0;
    param_2[8] = 0;
    param_2[0xb] = 0;
    param_2[10] = 0;
    param_2[0xc] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(_xrLogShadowGuard_val) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00713528  FUN_00713528  size=144

undefined4 FUN_00713528(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  FUN_01910b30(param_1 + 0x40);
  plVar1 = *(long **)(param_1 + 0x10);
  plVar2 = *(long **)(param_1 + 0x18);
  do {
    if (plVar1 == plVar2) {
      uVar4 = 0;
LAB_00713598:
      FUN_01910b6c(param_1 + 0x40);
      return uVar4;
    }
                    /* try { // try from 00713580 to 0071358f has its CatchHandler @ 007135b8 */
    if ((*(char *)(*plVar1 + 8) != '\0') &&
       (uVar3 = FUN_0077ddfc(*plVar1,param_2,param_3,param_4), (uVar3 & 1) != 0)) {
      uVar4 = 1;
      goto LAB_00713598;
    }
    plVar1 = plVar1 + 1;
  } while( true );
}


// ==== 007135cc  FUN_007135cc  size=204

void FUN_007135cc(long param_1,size_t param_2,void *param_3)

{
  long *plVar1;
  long *plVar2;
  
  if (0 < (long)param_2) {
    memset(param_3,0,param_2);
  }
  FUN_01910b30(param_1 + 0x40);
  plVar2 = *(long **)(param_1 + 0x10);
  plVar1 = *(long **)(param_1 + 0x18);
  if (plVar2 != plVar1) {
    if (param_2 == 0xffffffffffffffff) {
      do {
        if (*(char *)(*plVar2 + 8) != '\0') goto LAB_00713694;
        plVar2 = plVar2 + 1;
      } while (plVar1 != plVar2);
    }
    else if ((param_3 == (void *)0x0) && (param_2 != 0)) {
      do {
        if (*(char *)(*plVar2 + 8) != '\0') {
LAB_00713694:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        plVar2 = plVar2 + 1;
      } while (plVar1 != plVar2);
    }
    else {
      do {
        if (*(char *)(*plVar2 + 8) != '\0') {
                    /* try { // try from 00713658 to 00713663 has its CatchHandler @ 00713698 */
          FUN_0077dec0(*plVar2,param_2,param_3);
        }
        plVar2 = plVar2 + 1;
      } while (plVar1 != plVar2);
    }
  }
  FUN_01910b6c(param_1 + 0x40);
  return;
}


// ==== 007136ac  FUN_007136ac  size=108

bool FUN_007136ac(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  
  FUN_01910b30(param_1 + 0x40);
  if (*(undefined8 **)(param_1 + 0x10) == *(undefined8 **)(param_1 + 0x18)) {
    bVar1 = false;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x10);
    do {
      bVar1 = *(long *)*puVar3 == param_2;
      bVar2 = *(undefined8 **)(param_1 + 0x18) + -1 != puVar3;
      puVar3 = puVar3 + 1;
    } while (!bVar1 && bVar2);
  }
  FUN_01910b6c(param_1 + 0x40);
  return bVar1;
}


// ==== 00713718  FUN_00713718  size=116

uint FUN_00713718(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  
  FUN_01910b30(param_1 + 0x40);
  plVar3 = *(long **)(param_1 + 0x18);
  plVar1 = *(long **)(param_1 + 0x10);
  do {
    if (plVar1 == plVar3) {
      uVar2 = 0;
      goto LAB_00713770;
    }
    plVar4 = (long *)*plVar1;
    plVar1 = plVar1 + 1;
  } while (*plVar4 != param_2);
  plVar3 = (long *)(ulong)((char)plVar4[1] != '\0');
  uVar2 = 1;
LAB_00713770:
  FUN_01910b6c(param_1 + 0x40);
  return uVar2 & (uint)plVar3;
}


// ==== 0071378c  FUN_0071378c  size=148

undefined4 FUN_0071378c(long param_1,long param_2,byte param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long *plVar3;
  
  FUN_01910b30(param_1 + 0x40);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  do {
    if (puVar1 == *(undefined8 **)(param_1 + 0x18)) {
      uVar2 = 0;
      goto LAB_00713804;
    }
    plVar3 = (long *)*puVar1;
    puVar1 = puVar1 + 1;
  } while (*plVar3 != param_2);
  *(byte *)(plVar3 + 1) = param_3 & 1;
  if ((param_3 & 1) == 0) {
    FUN_01010b60(plVar3 + 0x16);
  }
  else {
                    /* try { // try from 007137ec to 007137ff has its CatchHandler @ 00713820 */
    FUN_01010ae4();
  }
  FUN_0077dd98(plVar3);
  uVar2 = 1;
LAB_00713804:
  FUN_01910b6c(param_1 + 0x40);
  return uVar2;
}


// ==== 00713834  FUN_00713834  size=72

void FUN_00713834(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_01910b30(param_1 + 0x40);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  for (puVar1 = *(undefined8 **)(param_1 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 1) {
                    /* try { // try from 0071385c to 0071385f has its CatchHandler @ 0071387c */
    FUN_0077dd98(*puVar1);
  }
  FUN_01910b6c(param_1 + 0x40);
  return;
}


// ==== 00713890  FUN_00713890  size=104

void FUN_00713890(long param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  undefined8 *puVar2;
  
  FUN_01910b30(param_1 + 0x40);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  while (puVar2 != puVar1) {
    puVar2 = puVar2 + -1;
    __ptr = (void *)*puVar2;
    *puVar2 = 0;
    if (__ptr != (void *)0x0) {
      FUN_0077dac0(__ptr);
      free(__ptr);
    }
  }
  *(undefined8 **)(param_1 + 0x18) = puVar1;
  FUN_01910b6c(param_1 + 0x40);
  return;
}


// ==== 00714078  FUN_00714078  size=436

void FUN_00714078(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  void *__ptr;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 7) < param_2) {
    if (param_2 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = param_1[1];
    lVar10 = FUN_0068b3fc(param_2 * 0x80);
    uVar9 = lVar14 - (long)__ptr;
    lVar1 = lVar10 + uVar9;
    lVar2 = lVar10 + param_2 * 0x80;
    if (uVar9 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar7 = uVar9;
      if ((long)uVar9 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      uVar13 = (long)__ptr - lVar14;
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar6 = uVar13;
      if ((long)uVar13 <= (long)uVar9) {
        uVar6 = uVar9;
      }
      uVar12 = 0;
      lVar3 = lVar10 + uVar7 * (uVar6 >> 7) * 0x80;
      do {
        lVar4 = lVar3 + uVar12;
                    /* try { // try from 00714110 to 00714113 has its CatchHandler @ 00714294 */
        FUN_01911874(lVar4 + -0x80,lVar14 + uVar12 + -0x80);
                    /* try { // try from 0071411c to 0071411f has its CatchHandler @ 0071422c */
        FUN_01911874(lVar4 + -0x68,lVar14 + uVar12 + -0x68);
        lVar4 = lVar14 + uVar12;
        uVar17 = *(undefined8 *)(lVar4 + -0x50);
        uVar16 = *(undefined8 *)(lVar4 + -0x38);
        uVar15 = *(undefined8 *)(lVar4 + -0x40);
        lVar5 = lVar3 + uVar12;
        uVar12 = uVar12 - 0x80;
        *(undefined8 *)(lVar5 + -0x48) = *(undefined8 *)(lVar4 + -0x48);
        *(undefined8 *)(lVar5 + -0x50) = uVar17;
        *(undefined8 *)(lVar5 + -0x38) = uVar16;
        *(undefined8 *)(lVar5 + -0x40) = uVar15;
        uVar16 = *(undefined8 *)(lVar4 + -0x28);
        uVar15 = *(undefined8 *)(lVar4 + -0x30);
        *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar5 + -0x28) = uVar16;
        *(undefined8 *)(lVar5 + -0x30) = uVar15;
        *(undefined4 *)(lVar5 + -0x10) = *(undefined4 *)(lVar4 + -0x10);
      } while (uVar13 != uVar12);
      uVar7 = uVar9;
      if ((long)uVar9 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      __ptr = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      if ((long)uVar13 <= (long)uVar9) {
        uVar13 = uVar9;
      }
      *param_1 = lVar10 + uVar7 * (uVar13 >> 7) * 0x80 + uVar12;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      for (; pvVar11 != __ptr; pvVar11 = (void *)((long)pvVar11 + -0x80)) {
        if ((*(byte *)((long)pvVar11 + -0x68) & 1) == 0) {
          bVar8 = *(byte *)((long)pvVar11 + -0x80);
        }
        else {
          free(*(void **)((long)pvVar11 + -0x58));
          bVar8 = *(byte *)((long)pvVar11 + -0x80);
        }
        if ((bVar8 & 1) != 0) {
          free(*(void **)((long)pvVar11 + -0x70));
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 0071475c  FUN_0071475c  size=368

void FUN_0071475c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  long alStack_c0 [4];
  long *local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(param_1 + 0x10);
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar6 != plVar2) {
    do {
      plVar4 = (long *)param_2[4];
      lVar7 = *plVar6;
      if (plVar4 == (long *)0x0) {
        local_a0 = (long *)0x0;
      }
      else if (param_2 == plVar4) {
        local_a0 = alStack_c0;
        (**(code **)(*plVar4 + 0x18))(plVar4,alStack_c0);
      }
      else {
        local_a0 = (long *)(**(code **)(*plVar4 + 0x10))();
      }
      lVar1 = lVar7 + 0x8dc;
                    /* try { // try from 007147fc to 00714803 has its CatchHandler @ 007148dc */
      FUN_01910b30(lVar1);
      if (local_a0 == (long *)0x0) {
        local_70 = (long *)0x0;
      }
      else if (alStack_c0 == local_a0) {
        local_70 = alStack_90;
        (**(code **)(*local_a0 + 0x18))(local_a0,alStack_90);
      }
      else {
                    /* try { // try from 0071481c to 00714843 has its CatchHandler @ 007148cc */
        local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
      }
      FUN_0069b78c(alStack_90,lVar7 + 0x910);
      if (alStack_90 == local_70) {
        pcVar5 = *(code **)(*local_70 + 0x20);
LAB_00714874:
        (*pcVar5)();
      }
      else if (local_70 != (long *)0x0) {
        pcVar5 = *(code **)(*local_70 + 0x28);
        goto LAB_00714874;
      }
      FUN_01910b6c(lVar1);
      if (alStack_c0 == local_a0) {
        pcVar5 = *(code **)(*local_a0 + 0x20);
LAB_007147a4:
        (*pcVar5)();
      }
      else if (local_a0 != (long *)0x0) {
        pcVar5 = *(code **)(*local_a0 + 0x28);
        goto LAB_007147a4;
      }
      plVar6 = plVar6 + 1;
    } while (plVar2 != plVar6);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00714914  FUN_00714914  size=48

void FUN_00714914(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  for (puVar2 = *(undefined8 **)(param_1 + 0x10); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    FUN_0077dd98(*puVar2);
  }
  return;
}


// ==== 00714944  FUN_00714944  size=304

void FUN_00714944(long param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 local_70;
  long *local_68;
  
  FUN_01910b30(param_1 + 0x40);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  while( true ) {
    if (puVar1 == *(undefined8 **)(param_1 + 0x18)) {
                    /* try { // try from 00714a58 to 00714a73 has its CatchHandler @ 00714aac */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Object not found in onCameraData().",0x23);
    }
    plVar3 = (long *)*puVar1;
    if ((*plVar3 == param_2) && ((char)plVar3[1] != '\0')) break;
    puVar1 = puVar1 + 1;
  }
  local_70 = *param_3;
  local_68 = (long *)param_3[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 007149dc to 007149ff has its CatchHandler @ 00714a74 */
  FUN_0077ded8(plVar3,&local_70,param_4,param_5,param_6,param_7,param_8,param_9);
  plVar3 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_01910b6c(param_1 + 0x40);
  return;
}


// ==== 00714ac0  FUN_00714ac0  size=296

void FUN_00714ac0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *__ptr_00;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar5 = lVar2 >> 2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 3);
  }
  uVar6 = *param_2;
  puVar3 = (undefined8 *)(lVar2 + lVar8 * 8);
  *param_2 = 0;
  puVar4 = puVar3 + 1;
  *puVar3 = uVar6;
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar2 = lVar2 + uVar1 * 8;
  if (puVar7 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      puVar7 = puVar7 + -1;
      uVar6 = *puVar7;
      *puVar7 = 0;
      puVar3 = puVar3 + -1;
      *puVar3 = uVar6;
    } while (__ptr != puVar7);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar2;
    while (puVar7 != __ptr) {
      puVar7 = puVar7 + -1;
      __ptr_00 = (void *)*puVar7;
      *puVar7 = 0;
      if (__ptr_00 != (void *)0x0) {
        FUN_0077dac0(__ptr_00);
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00714be8  FUN_00714be8  size=20

void FUN_00714be8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998550 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00714bfc  FUN_00714bfc  size=40

void FUN_00714bfc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998550 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00714c24  FUN_00714c24  size=12

void FUN_00714c24(long param_1)

{
  FUN_006f0b1c(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00714c30  FUN_00714c30  size=504

void FUN_00714c30(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar8 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 6;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xfffffffffffffe < (ulong)(lVar5 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 7);
  }
  lVar2 = lVar5 + lVar8 * 0x80;
                    /* try { // try from 00714cb4 to 00714cbf has its CatchHandler @ 00714e44 */
  FUN_01911874(lVar2,param_2);
                    /* try { // try from 00714cc8 to 00714ccb has its CatchHandler @ 00714e28 */
  FUN_01911874(lVar2 + 0x18,param_2 + 0x18);
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  lVar8 = lVar5 + lVar8 * 0x80;
  lVar5 = lVar5 + uVar1 * 0x80;
  *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(lVar8 + 0x30) = uVar12;
  *(undefined8 *)(lVar8 + 0x48) = uVar11;
  *(undefined8 *)(lVar8 + 0x40) = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x58);
  uVar10 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(lVar8 + 0x58) = uVar11;
  *(undefined8 *)(lVar8 + 0x50) = uVar10;
  *(undefined4 *)(lVar8 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  if (pvVar7 == __ptr) {
    *param_1 = lVar2;
    param_1[1] = lVar2 + 0x80;
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
                    /* try { // try from 00714d20 to 00714d23 has its CatchHandler @ 00714e68 */
      FUN_01911874(lVar2 + lVar8 + -0x80,(long)pvVar7 + lVar8 + -0x80);
                    /* try { // try from 00714d2c to 00714d2f has its CatchHandler @ 00714e4c */
      FUN_01911874(lVar2 + lVar8 + -0x68,(long)pvVar7 + lVar8 + -0x68);
      uVar12 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x50);
      uVar11 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x38);
      uVar10 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x40);
      lVar3 = lVar2 + lVar8;
      lVar9 = lVar8 + -0x80;
      *(undefined8 *)(lVar3 + -0x48) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x48);
      *(undefined8 *)(lVar3 + -0x50) = uVar12;
      *(undefined8 *)(lVar3 + -0x38) = uVar11;
      *(undefined8 *)(lVar3 + -0x40) = uVar10;
      uVar11 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x28);
      uVar10 = *(undefined8 *)((long)pvVar7 + lVar8 + -0x30);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x20);
      *(undefined8 *)(lVar3 + -0x28) = uVar11;
      *(undefined8 *)(lVar3 + -0x30) = uVar10;
      *(undefined4 *)(lVar3 + -0x10) = *(undefined4 *)((long)pvVar7 + lVar8 + -0x10);
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar7 != lVar9);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar2 + lVar9;
    param_1[1] = lVar2 + 0x80;
    param_1[2] = lVar5;
    for (; pvVar7 != __ptr; pvVar7 = (void *)((long)pvVar7 + -0x80)) {
      if ((*(byte *)((long)pvVar7 + -0x68) & 1) == 0) {
        bVar4 = *(byte *)((long)pvVar7 + -0x80);
      }
      else {
        free(*(void **)((long)pvVar7 + -0x58));
        bVar4 = *(byte *)((long)pvVar7 + -0x80);
      }
      if ((bVar4 & 1) != 0) {
        free(*(void **)((long)pvVar7 + -0x70));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00748b78  FUN_00748b78  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00748b78(long *param_1,long *param_2,undefined4 param_3,double *param_4,undefined4 param_5,
                 long param_6,long param_7,long param_8,long *param_9,long param_10,long param_11,
                 long param_12,long param_13,long param_14,long param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *unaff_x21;
  double dVar13;
  long lVar14;
  double dVar15;
  double dVar17;
  undefined1 auVar16 [16];
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  char *local_50;
  undefined8 uStack_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  long lStack_28;
  
  *param_1 = (long)(PTR_DAT_01998a10 + 0x10);
  lVar10 = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_1 + 2) = param_3;
  param_1[1] = lVar10;
  dVar17 = param_4[1];
  dVar15 = *param_4;
  dVar21 = param_4[5];
  dVar18 = param_4[6];
  dVar23 = param_4[5];
  dVar22 = param_4[4];
  dVar19 = -param_4[2];
  dVar20 = param_4[3];
  dVar24 = param_4[4];
  param_1[0x11] = param_11;
  param_1[0x10] = param_10;
  param_1[0x13] = param_13;
  param_1[0x12] = param_12;
  dVar13 = SQRT(dVar19 * dVar19 + dVar15 * dVar15 + dVar20 * dVar20 + dVar17 * dVar17);
  dVar15 = -dVar15 / dVar13;
  dVar17 = -dVar17 / dVar13;
  dVar19 = dVar19 / dVar13;
  dVar20 = dVar20 / dVar13;
  dVar13 = dVar21 * dVar19 - dVar18 * dVar17;
  dVar25 = dVar18 * dVar15 - dVar24 * dVar19;
  dVar21 = dVar24 * dVar17 - dVar21 * dVar15;
  dVar21 = dVar21 + dVar21;
  dVar13 = dVar13 + dVar13;
  dVar25 = dVar25 + dVar25;
  param_1[5] = (long)dVar17;
  param_1[4] = (long)dVar15;
  param_1[7] = (long)dVar20;
  param_1[6] = (long)dVar19;
  *(undefined4 *)(param_1 + 0xc) = param_5;
  param_1[0xd] = param_6;
  param_1[0xe] = param_7;
  param_1[0xf] = param_8;
  param_1[0x14] = param_14;
  param_1[0x15] = param_15;
  param_1[10] = (long)((dVar21 * dVar20 - dVar18) + (dVar15 * dVar25 - dVar17 * dVar13));
  param_1[9] = (long)(-dVar23 + dVar25 * dVar20 + (dVar19 * dVar13 - dVar21 * dVar15));
  param_1[8] = (long)(-dVar22 + dVar13 * dVar20 + (dVar21 * dVar17 - dVar19 * dVar25));
  lVar11 = param_9[1];
  lVar14 = *param_9;
  lVar10 = param_9[2];
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x17] = lVar11;
  param_1[0x16] = lVar14;
  param_1[0x18] = lVar10;
  param_1[0x19] = 0;
  param_1[0x19] = param_9[3];
  param_1[0x1a] = param_9[4];
  param_1[0x1b] = param_9[5];
  param_9[4] = 0;
  param_9[5] = 0;
  param_9[3] = 0;
  lVar11 = param_9[9];
  lVar12 = param_9[7];
  lVar14 = param_1[0x1a] - param_1[0x19];
  lVar10 = 0;
  if (lVar14 != 0) {
    lVar10 = param_1[0x19];
  }
  param_1[0x1c] = lVar10;
  param_1[0x1d] = lVar12;
  param_1[0x1e] = lVar14 >> 3;
  param_1[0x1f] = lVar11;
  param_9[7] = 0;
  param_1[0x21] = param_9[0xb];
  param_1[0x22] = param_9[0xc];
  param_1[0x23] = param_9[0xd];
  param_1[0x24] = param_9[0xe];
  lVar10 = param_9[0xf];
  param_1[0x26] = param_9[0x10];
  param_1[0x25] = lVar10;
  puVar5 = PTR_DAT_01998a18;
  *(char *)(param_1 + 0x27) = (char)param_9[0x11];
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(puVar5 + 0x10);
  *(undefined8 *)((long)param_1 + 0x14c) = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0x3f80000000000000;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
                    /* try { // try from 00748d38 to 00748d3f has its CatchHandler @ 007490a0 */
  plVar7 = (long *)FUN_0068b3fc(0x88);
  uVar1 = *(undefined4 *)(PTR_DAT_01997830 + 0x10);
  uVar2 = *(undefined4 *)(PTR_DAT_01997840 + 0x10);
  *plVar7 = (long)(PTR_DAT_01998a20 + 0x10);
                    /* try { // try from 00748d6c to 00748d6f has its CatchHandler @ 00749090 */
  FUN_0141231c(plVar7 + 1,uVar1,uVar2);
  param_1[0x34] = (long)plVar7;
  param_1[0x35] = 0;
  param_1[0x3a] = 0;
  param_1[0x37] = -1;
  param_1[0x36] = -1;
  param_1[0x39] = -1;
  param_1[0x38] = -1;
  param_1[0x3b] = 0x7ff8000000000000;
  lVar14 = _UNK_00415c78;
  lVar10 = _DAT_00415c70;
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x1ef) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0;
  *(undefined2 *)((long)param_1 + 0x1ec) = 0;
  *(undefined8 *)((long)param_1 + 0x214) = uVar4;
  *(undefined8 *)((long)param_1 + 0x20c) = uVar3;
  param_1[0x45] = lVar14;
  param_1[0x44] = lVar10;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  param_1[0x49] = lVar14;
  param_1[0x48] = lVar10;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[0x4e] = 0;
  auVar16 = NEON_fmov(0xbf800000,4);
  param_1[0x4d] = lVar14;
  param_1[0x4c] = lVar10;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x5b] = -1;
  lVar11 = NEON_fmov(0xbf800000,4);
  param_1[0x5d] = auVar16._8_8_;
  param_1[0x5c] = auVar16._0_8_;
  auVar16 = NEON_fmov(0xbff0000000000000,8);
  param_1[0x51] = lVar14;
  param_1[0x50] = lVar10;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5e] = lVar11;
  param_1[0x5f] = -0x40800000;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)((long)param_1 + 0x304) = 0;
  param_1[0x62] = auVar16._8_8_;
  param_1[0x61] = auVar16._0_8_;
  param_1[99] = lVar11;
  param_1[100] = -0x40800000;
  param_1[0x65] = lVar11;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)((long)param_1 + 0x354) = 1;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  *(undefined4 *)((long)param_1 + 0x35b) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  iVar6 = *(int *)(PTR_DAT_01998250 + 0x10);
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  if (iVar6 != 0) {
    unaff_x21 = (undefined8 *)(long)iVar6;
    if (iVar6 < 0) {
                    /* try { // try from 00749070 to 00749077 has its CatchHandler @ 007490a8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x84);
    }
                    /* try { // try from 00748e90 to 00748e93 has its CatchHandler @ 007490a8 */
    puVar8 = (undefined8 *)FUN_0068b3fc((long)unaff_x21 << 4);
    puVar9 = puVar8 + (long)unaff_x21 * 2;
    param_1[0x85] = (long)puVar8;
    param_1[0x84] = (long)puVar8;
    param_1[0x86] = (long)puVar9;
    do {
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)puVar8 = 0xffffffff;
      *(undefined2 *)((long)puVar8 + 4) = 0xffff;
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined1 *)((long)puVar8 + 0xc) = 0;
      puVar8 = puVar8 + 2;
    } while (puVar8 != puVar9);
    param_1[0x85] = (long)puVar9;
  }
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0xe7) = 0;
  uStack_48 = *(undefined8 *)(PTR_DAT_01998a28 + 0x10);
  local_50 = (char *)0xf0000005a;
                    /* try { // try from 00748ef4 to 00748efb has its CatchHandler @ 00749080 */
  FUN_0161e7d0(param_1 + 0xe8,&local_50);
  param_1[0xfd] = 0;
  param_1[0xfc] = 0;
  iVar6 = *(int *)(PTR_DAT_01998a30 + 0x10);
  *(int *)(param_1 + 0xfe) = iVar6;
  if ((iVar6 < 0) || ((int)param_1[2] <= iVar6)) {
    lStack_38 = (long)iVar6;
    lStack_28 = (long)(int)param_1[2];
    local_50 = "0";
    uStack_48 = 0;
    local_40 = "frontCameraIndex_";
    local_30 = "numCameras_";
                    /* try { // try from 0074900c to 00749027 has its CatchHandler @ 007490c0 */
    FUN_006c2078("0 <= frontCameraIndex_ < numCameras_",&local_50,&DAT_0040e0d9,0);
LAB_00749028:
    iVar6 = FUN_0192134c(PTR_DAT_01998a38);
    if (iVar6 != 0) {
      unaff_x21[1] = 0;
      unaff_x21[2] = 0;
      *unaff_x21 = unaff_x21 + 1;
      __cxa_atexit(PTR_FUN_01998a48,unaff_x21,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01998a38);
    }
  }
  else {
                    /* try { // try from 00748f30 to 00748f37 has its CatchHandler @ 0074907c */
    (**(code **)(*param_1 + 0x10))(param_1,param_1[0x34]);
    unaff_x21 = (undefined8 *)PTR_DAT_01998a40;
    if ((*PTR_DAT_01998a38 & 1) == 0) goto LAB_00749028;
  }
  puVar8 = (undefined8 *)unaff_x21[1];
  if (puVar8 != (undefined8 *)0x0) {
    puVar9 = unaff_x21 + 1;
    do {
      if (-1 < (int)*(uint *)(puVar8 + 4)) {
        puVar9 = puVar8;
      }
      puVar8 = (undefined8 *)puVar8[*(uint *)(puVar8 + 4) >> 0x1f];
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar9 != unaff_x21 + 1) && (*(int *)(puVar9 + 4) < 1)) {
                    /* try { // try from 00748fc4 to 00748fcb has its CatchHandler @ 00749078 */
      (**(code **)(*(long *)puVar9[5] + 0x10))(&local_50);
      plVar7 = (long *)param_1[0x35];
      param_1[0x35] = (long)local_50;
      goto joined_r0x00748f98;
    }
  }
  plVar7 = (long *)param_1[0x35];
  param_1[0x35] = 0;
joined_r0x00748f98:
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  return;
}


// ==== 007495a8  FUN_007495a8  size=12

void FUN_007495a8(long param_1)

{
  *(undefined1 *)(param_1 + 0x3c0) = 1;
  return;
}


// ==== 007495b4  FUN_007495b4  size=8

void FUN_007495b4(long param_1)

{
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  return;
}


// ==== 00750c18  FUN_00750c18  size=460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00750c18(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined2 local_1f0;
  undefined5 local_1ec;
  undefined3 uStack_1e7;
  undefined5 uStack_1e4;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c4;
  undefined8 uStack_1bc;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  void *pvStack_48;
  void *local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01998a00 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998a00,*(undefined8 *)(PTR_PTR_01998a00 + 8),
                       "Clearing HeadsetTrackingLog.",0x1c);
  }
  if (param_1[1] != 0) {
    FUN_00798ff0();
  }
  local_f8 = 0xffffffffffffffff;
  uStack_1bc = _UNK_004137b8;
  local_1c4 = _DAT_004137b0;
  uStack_218 = 0xffffffffffffffff;
  local_220 = 0xffffffffffffffff;
  uStack_208 = 0xffffffffffffffff;
  uStack_210 = 0xffffffffffffffff;
  auVar2 = NEON_fmov(0xbf800000,4);
  local_200 = 0;
  uStack_1f8 = 0x7ff8000000000000;
  local_1d0 = 0;
  local_1a0 = 0;
  local_180 = 0;
  local_160 = 0;
  local_e0 = NEON_fmov(0xbf800000,4);
  uStack_e8 = auVar2._8_8_;
  local_f0 = auVar2._0_8_;
  auVar2 = NEON_fmov(0xbff0000000000000,8);
  local_1f0 = 0;
  local_1c8 = 0;
  local_1ec = 0;
  uStack_1e7 = 0;
  uStack_1e4 = 0;
  local_198 = 0;
  local_178 = 0;
  local_158 = 0;
  local_100 = 0;
  local_d0 = 0;
  local_cc = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_d8 = 0xffffffffbf800000;
  uStack_1a8 = _UNK_00415c78;
  local_1b0 = _DAT_00415c70;
  uStack_188 = _UNK_00415c78;
  local_190 = _DAT_00415c70;
  uStack_168 = _UNK_00415c78;
  local_170 = _DAT_00415c70;
  uStack_148 = _UNK_00415c78;
  local_150 = _DAT_00415c70;
  uStack_c0 = auVar2._8_8_;
  local_c8 = auVar2._0_8_;
  local_b0 = 0xffffffffbf800000;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_80 = 0;
  local_7c = 1;
  uStack_74 = 0;
  uStack_78 = 0;
  pvStack_48 = (void *)0x0;
  local_50 = 0;
  uStack_38 = 0;
  local_40 = (void *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  local_b8 = local_e0;
  local_a8 = local_e0;
                    /* try { // try from 00750d54 to 00750d5b has its CatchHandler @ 00750de4 */
  FUN_00750a54(param_1 + 0x36,&local_220);
  if (pvStack_48 != (void *)0x0) {
    local_40 = pvStack_48;
    free(pvStack_48);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  param_1[0x75] = param_1[0x74];
  param_1[0x77] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  if ((char)param_1[0x7a] != '\0') {
    *(undefined1 *)(param_1 + 0x7a) = 0;
  }
  FUN_0161edd8(param_1 + 0xe8);
  param_1[0xfc] = 0;
  param_1[0x32] = param_1[0x31];
  (**(code **)(*param_1 + 0x138))(param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00750ea0  FUN_00750ea0  size=8

void FUN_00750ea0(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x90) = param_2;
  return;
}


// ==== 0076732c  FUN_0076732c  size=76

void FUN_0076732c(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  return;
}


// ==== 00767378  FUN_00767378  size=364

void FUN_00767378(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0xe0);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0xe0);
    }
    *(undefined8 **)(param_1 + 0xe8) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 200);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0xd0);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 200);
    }
    *(undefined8 **)(param_1 + 0xd0) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 0xb0);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0xb8);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0xb0);
    }
    *(undefined8 **)(param_1 + 0xb8) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x98);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0xa0);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x98);
    }
    *(undefined8 **)(param_1 + 0xa0) = puVar4;
    free(puVar2);
  }
  FUN_007674e4(param_1 + 0x68);
  FUN_007674e4(param_1 + 0x38);
  FUN_007674e4(param_1 + 8);
  return;
}


// ==== 007674e4  FUN_007674e4  size=228

void FUN_007674e4(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)param_1[3];
  if (pvVar4 != (void *)0x0) {
    pvVar3 = (void *)param_1[4];
    pvVar2 = pvVar4;
    if (pvVar3 != pvVar4) {
      do {
        puVar1 = (undefined8 *)((long)pvVar3 + -0x10);
        pvVar3 = (void *)((long)pvVar3 + -0x18);
        FUN_006c3928(pvVar3,*puVar1);
      } while (pvVar4 != pvVar3);
      pvVar2 = (void *)param_1[3];
    }
    param_1[4] = pvVar4;
    free(pvVar2);
  }
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar2 = pvVar4;
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar4) {
    do {
      if (*(void **)((long)pvVar3 + -0x18) != (void *)0x0) {
        free(*(void **)((long)pvVar3 + -0x18));
      }
      pvVar2 = *(void **)((long)pvVar3 + -0x30);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)((long)pvVar3 + -0x48);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x40) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)((long)pvVar3 + -0x60);
      pvVar5 = (void *)((long)pvVar3 + -0x108);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x58) = pvVar2;
        free(pvVar2);
      }
      pvVar3 = pvVar5;
    } while (pvVar4 != pvVar5);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = pvVar4;
  free(pvVar2);
  return;
}


// ==== 007675c8  FUN_007675c8  size=36

void FUN_007675c8(long param_1)

{
  FUN_007a0cac(param_1 + 8);
  FUN_007a0cac(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}


// ==== 0077c0e4  FUN_0077c0e4  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077c0e4(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar9 = _UNK_00416a68;
  uVar8 = _DAT_00416a60;
  uVar3 = _UNK_00416a58;
  uVar2 = _DAT_00416a50;
  uVar5 = _UNK_00414e38;
  uVar4 = _DAT_00414e30;
  *param_1 = DAT_004181f0;
  uVar7 = _UNK_004161b8;
  uVar6 = _DAT_004161b0;
  *(undefined2 *)(param_1 + 1) = 0x100;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x3dd67750;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar3 = _UNK_00410028;
  uVar2 = _DAT_00410020;
  *(undefined8 *)((long)param_1 + 0x24) = uVar9;
  *(undefined8 *)((long)param_1 + 0x1c) = uVar8;
  uVar8 = DAT_00418838;
  param_1[7] = uVar5;
  param_1[6] = uVar4;
  param_1[9] = uVar7;
  param_1[8] = uVar6;
  uVar5 = _UNK_00410828;
  uVar4 = _DAT_00410820;
  param_1[0xc] = 0x3fc1eb851eb851ec;
  param_1[0xd] = 0xf;
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  uVar6 = DAT_00418330;
  *(undefined1 *)((long)param_1 + 10) = 1;
  param_1[0xe] = uVar8;
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
  uVar3 = _UNK_0040eb18;
  uVar2 = _DAT_0040eb10;
  *(undefined4 *)(param_1 + 0x12) = 1;
  pbVar13 = (byte *)(param_1 + 0x13);
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  pbVar13[2] = 0;
  pbVar13[3] = 0;
  pbVar13[4] = 0;
  pbVar13[5] = 0;
  pbVar13[6] = 0;
  pbVar13[7] = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = uVar6;
  uVar5 = _UNK_00415328;
  uVar4 = _DAT_00415320;
  param_1[0x1c] = uVar3;
  param_1[0x1b] = uVar2;
  uVar6 = _UNK_00415d08;
  uVar3 = _DAT_00415d00;
  uVar2 = _DAT_00410030;
  *(undefined8 *)((long)param_1 + 0x104) = _UNK_00410038;
  *(undefined8 *)((long)param_1 + 0xfc) = uVar2;
  uVar2 = DAT_004187b8;
  param_1[0x18] = 0x4008000000000000;
  param_1[0x1a] = uVar6;
  param_1[0x19] = uVar3;
  *(undefined8 *)((long)param_1 + 0xf4) = uVar5;
  *(undefined8 *)((long)param_1 + 0xec) = uVar4;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((long)param_1 + 0x10c) = uVar2;
  uVar2 = DAT_004183e0;
  *(undefined4 *)((long)param_1 + 0x114) = 0x3eb2b8c2;
  lVar10 = DAT_019b8a78;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = uVar2;
  param_1[0x25] = 0x3fc5c28f5c28f5c3;
  *(undefined1 *)((long)param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  lVar11 = DAT_019b8a80;
  *(float *)(param_1 + 4) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_019b8a88;
  *(float *)((long)param_1 + 0x24) = (float)*(double *)(lVar11 + 0x10);
  lVar11 = DAT_019b8a90;
  *(float *)(param_1 + 5) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_019b8a98;
  *(float *)((long)param_1 + 0x2c) = (float)*(double *)(lVar11 + 0x10);
  lVar11 = DAT_019b8aa0;
  *(float *)((long)param_1 + 0xc) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_019b8aa8;
  *(float *)(param_1 + 2) = (float)*(double *)(lVar11 + 0x10);
  lVar11 = DAT_019b8ab0;
  *(float *)((long)param_1 + 0x1c) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_019b8ab8;
  *(byte *)(param_1 + 0x26) = *(byte *)(lVar11 + 0x10) & 1;
  lVar11 = DAT_019b8ac0;
  param_1[6] = (long)*(int *)(lVar10 + 0x10);
  lVar10 = DAT_019b8b00;
  param_1[7] = (long)*(int *)(lVar11 + 0x10);
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_01997318), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0077c30c to 0077c317 has its CatchHandler @ 0077c44c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0077c31c to 0077c323 has its CatchHandler @ 0077c434 */
  FUN_01911874(&local_48,lVar10 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar13 & 1) != 0) {
    free((void *)param_1[0x15]);
  }
  lVar11 = DAT_019b8af8;
  param_1[0x14] = uStack_40;
  *(undefined8 *)pbVar13 = local_48;
  param_1[0x15] = local_38;
  lVar10 = DAT_019b8af0;
  if ((*(byte *)(lVar11 + 0x10) & 1) != 0) {
    uVar1 = (ulong)(*(byte *)(param_1 + 0x13) >> 1);
    if ((*(byte *)(param_1 + 0x13) & 1) != 0) {
      uVar1 = param_1[0x14];
    }
    if (uVar1 != 0) {
      *(undefined4 *)(param_1 + 0x12) = 2;
      *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(lVar10 + 0x10);
    }
  }
  lVar11 = DAT_019b8b18;
  *(byte *)((long)param_1 + 0x124) = *(byte *)(DAT_019b8a68 + 0x10) & 1;
  lVar10 = DAT_019b8ad8;
  *(float *)((long)param_1 + 0xb4) = (float)*(double *)(lVar11 + 0x10);
  if ((*(byte *)(lVar10 + 0x10) & 1) != 0) {
    *(undefined4 *)param_1 = 1;
  }
  uVar14 = 0x40c00000;
  if ((param_2 & 1) == 0) {
    uVar14 = 0x40900000;
  }
  *(undefined4 *)((long)param_1 + 0x11c) = uVar14;
  return;
}


// ==== 0077c450  FUN_0077c450  size=2572

void FUN_0077c450(undefined8 param_1,ulong *param_2,ulong *param_3,long *param_4,ulong param_5,
                 byte param_6,ulong param_7)

{
  ulong *puVar1;
  ulong *puVar2;
  float *pfVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  pthread_t pVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  long *plVar13;
  char *__dest;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  void *pvVar18;
  void *__dest_00;
  float fVar19;
  pthread_t local_370;
  long *local_368;
  void *local_360;
  long *local_358;
  code *local_350;
  double dStack_348;
  double local_340;
  ulong uStack_338;
  ulong local_330;
  ulong uStack_328;
  ulong uStack_320;
  ulong uStack_318;
  ulong local_310;
  ulong uStack_308;
  ulong uStack_300;
  ulong uStack_2f8;
  ulong local_2f0;
  ulong uStack_2e8;
  ulong uStack_2e0;
  byte local_2d8;
  undefined7 uStack_2d7;
  void *local_2c8;
  byte local_238;
  undefined7 uStack_237;
  undefined1 uStack_230;
  undefined1 uStack_22f;
  undefined6 uStack_22e;
  char *local_228;
  int local_21c;
  int local_1e8;
  int local_1e4;
  ulong *local_80;
  long *local_78;
  
  uVar16 = *param_3;
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = uVar16;
  FUN_01639c00(param_2 + 2,0x1e);
                    /* try { // try from 0077c4b0 to 0077c4bb has its CatchHandler @ 0077cfa4 */
  FUN_016392e4(param_2 + 0xd,0x1e);
  param_2[0x13] = 0;
  param_2[0x12] = 0;
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  local_238 = 0x10;
  uStack_237 = 0x72616f6279654b;
  uStack_230 = 100;
  uStack_22f = 0;
                    /* try { // try from 0077c4f0 to 0077c50f has its CatchHandler @ 0077cf50 */
  FUN_0100f630(0xbff0000000000000,0xbff0000000000000,0x4014000000000000,param_2 + 0x16,&local_238,0,
               0);
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
                    /* try { // try from 0077c524 to 0077c52b has its CatchHandler @ 0077cf48 */
  FUN_016decb8(param_2 + 0x40);
  puVar6 = PTR_free_01999140;
  puVar5 = PTR_FUN_01999138;
  puVar1 = param_2 + 0x41;
  *(undefined8 *)((long)param_2 + 0x2e4) = 0;
  *(undefined8 *)((long)param_2 + 0x2cc) = 0;
  *(undefined8 *)((long)param_2 + 0x2c4) = 0;
  *(undefined8 *)((long)param_2 + 0x2dc) = 0;
  *(undefined8 *)((long)param_2 + 0x2d4) = 0;
  param_2[0x5e] = 0x101000000000000;
  param_2[0x42] = 0;
  *puVar1 = 0;
  param_2[0x44] = 0;
  param_2[0x43] = 0;
  param_2[0x46] = 0;
  param_2[0x45] = 0;
  param_2[0x60] = (ulong)puVar5;
  param_2[100] = (ulong)puVar5;
  param_2[0x62] = 0x101000000000000;
  param_2[0x61] = (ulong)puVar6;
  param_2[0x65] = (ulong)puVar6;
  param_2[0x5f] = 0;
  param_2[99] = 0;
  param_2[0x68] = 0;
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x69] = 0x3ff0000000000000;
  param_2[0x6c] = 0;
  param_2[0x6a] = 0;
  param_2[0x6b] = 0;
  param_2[0x6e] = 0;
  param_2[0x6f] = 0;
  *(undefined8 *)((long)param_2 + 0x38c) = 0;
  *(undefined8 *)((long)param_2 + 0x394) = 0;
  bVar9 = 0;
  *(undefined8 *)((long)param_2 + 0x39c) = 0;
  *(undefined4 *)((long)param_2 + 0x3a4) = 0;
  param_2[0xa9] = 0xffffffffffffffff;
  *(undefined8 *)((long)param_2 + 0x5bc) = 0;
  *(undefined8 *)((long)param_2 + 0x5ac) = 0;
  *(undefined8 *)((long)param_2 + 0x5b4) = 0;
  *(undefined4 *)((long)param_2 + 0x5c4) = 0;
  param_2[0xed] = 0xffffffffffffffff;
  param_2[0xf9] = 0xffffffffffffffff;
  param_2[0xfa] = 0xffffffffffffffff;
  param_2[0xfb] = 0xffffffffffffffff;
  param_2[0xff] = 0;
  param_2[0xfe] = 0;
  param_2[0xfd] = 0;
  param_2[0xfc] = 0;
  *(undefined8 *)((long)param_2 + 0x8fc) = 0;
  *(undefined8 *)((long)param_2 + 0x8e4) = 0;
  *(undefined8 *)((long)param_2 + 0x8dc) = 0;
  *(undefined8 *)((long)param_2 + 0x8f4) = 0;
  *(undefined8 *)((long)param_2 + 0x8ec) = 0;
  param_2[0x126] = 0;
  param_2[0x128] = 0;
  param_2[0x111] = 0;
  param_2[0x110] = 0;
  param_2[0x113] = 0;
  param_2[0x112] = 0;
  param_2[0x115] = 0;
  param_2[0x114] = 0;
  param_2[0x117] = 0;
  param_2[0x116] = 0;
  param_2[0x119] = 0;
  param_2[0x118] = 0;
  *(undefined8 *)((long)param_2 + 0x8d3) = 0;
  *(undefined8 *)((long)param_2 + 0x8cb) = 0;
  if ((param_5 & 1) != 0) {
    bVar9 = *(byte *)(DAT_019b8a70 + 0x10) & 1;
  }
  puVar2 = param_2 + 0x128;
  *(byte *)(param_2 + 0x134) = param_6 & 1;
  *(byte *)(param_2 + 0x129) = bVar9;
  *(undefined1 *)(param_2 + 0x12a) = 0;
  param_2[0x136] = 0;
  param_2[0x135] = 0;
  param_2[0x138] = 0;
  param_2[0x137] = 0;
  param_2[0x13a] = 0;
  param_2[0x139] = 0;
  param_2[0x13c] = 0;
  param_2[0x13b] = 0;
  param_2[0x13e] = 0xffffffffffffffff;
  param_2[0x140] = 0;
  param_2[0x142] = 0;
  param_2[0x141] = 0;
  param_2[0x143] = 0x3ff0000000000000;
  param_2[0x144] = 0;
  param_2[0x146] = 0;
  param_2[0x145] = 0;
  param_2[0x148] = 0;
                    /* try { // try from 0077c6a0 to 0077c6bb has its CatchHandler @ 0077cf40 */
  FUN_007a8838(param_2 + 0x149,0,0xffffffff,0xffffffff);
  param_2[0x173] = param_7;
  param_2[0x174] = 0xffffffff;
  *(undefined4 *)(param_2 + 0x175) = 0xffffffff;
  puVar5 = PTR_PTR_019972e0;
  if ((char)param_2[0x129] != '\0') {
    local_238 = (byte)PTR_FUN_01999148;
    uStack_237 = (undefined7)((ulong)PTR_FUN_01999148 >> 8);
    uStack_230 = 0;
    uStack_22f = 0;
    uStack_22e = 0;
                    /* try { // try from 0077c6ec to 0077c6fb has its CatchHandler @ 0077cf30 */
    local_80 = param_2;
    FUN_0077d678(&local_370,&local_238,&local_80);
    if (*puVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_019216a8();
    }
    *puVar2 = local_370;
    local_370 = 0;
    FUN_0191449c(&local_370);
    local_370 = *(pthread_t *)PTR_DAT_01999150;
    local_368 = (long *)0x0;
    *(pthread_t *)PTR_DAT_01999150 = local_370 + 1;
                    /* try { // try from 0077c734 to 0077c753 has its CatchHandler @ 0077cf28 */
    FUN_018808a0(&local_238,"KbWorker{}",10,4,&local_370);
    pcVar11 = (char *)((ulong)&local_238 | 1);
    if ((local_238 & 1) != 0) {
      pcVar11 = local_228;
    }
                    /* try { // try from 0077c76c to 0077c76f has its CatchHandler @ 0077cf24 */
    pthread_setname_np(*puVar2,pcVar11);
                    /* try { // try from 0077c774 to 0077c77f has its CatchHandler @ 0077cfcc */
    pthread_gettid_np(*puVar2);
    FUN_019131c0(&local_370);
                    /* try { // try from 0077c780 to 0077c80f has its CatchHandler @ 0077cfb4 */
    iVar10 = open("/dev/cpuset/object_tracking/tasks",0x241,0x1b6);
    if (iVar10 == -1) {
      bVar8 = false;
    }
    else {
      if ((local_370 & 1) == 0) {
        if ((byte)local_370 < 2) goto LAB_0077c804;
        pvVar18 = (void *)((ulong)&local_370 | 1);
        plVar13 = (long *)(ulong)((byte)local_370 >> 1);
LAB_0077c7dc:
        pcVar11 = (char *)FUN_015c7920(iVar10,pvVar18,plVar13);
        plVar13 = (long *)(local_370 >> 1 & 0x7f);
        if ((local_370 & 1) != 0) {
          plVar13 = local_368;
        }
        bVar8 = (long *)pcVar11 == plVar13;
      }
      else {
        pvVar18 = local_360;
        plVar13 = local_368;
        if (local_368 != (long *)0x0) goto LAB_0077c7dc;
LAB_0077c804:
        bVar8 = true;
      }
      iVar10 = FUN_015c77d4(iVar10);
      bVar8 = (bool)(bVar8 & iVar10 == 0);
    }
    if ((local_370 & 1) != 0) {
      free(local_360);
    }
    if ((!bVar8) && ((puVar5[0x10] & 0xf) != 0)) {
                    /* try { // try from 0077c840 to 0077c853 has its CatchHandler @ 0077ced4 */
      thunk_FUN_01849690(1,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                         "KeyboardObjectTracker(): Unable to write to /dev/cpuset/object_tracking/tasks to set KbWorker cpuset"
                         ,100);
    }
    if ((local_238 & 1) != 0) {
      free(local_228);
    }
  }
  if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
    uVar12 = 6;
    pcVar11 = "serial";
    if ((char)param_2[0x129] != '\0') {
      uVar12 = 0xc;
      pcVar11 = "asynchronous";
    }
                    /* try { // try from 0077c89c to 0077c8bb has its CatchHandler @ 0077cf04 */
    FUN_00784774(param_1,PTR_PTR_019972e0,3,
                 "KeyboardObjectTracker(): Using {} processing at {} fps.",0x37,pcVar11,uVar12);
  }
  if (param_3[6] == 0) {
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
      FUN_00782e7c(PTR_PTR_019972e0,3,
                   "KeyboardObjectTracker(): Loading hard-coded keyboard model with name `{}`",0x49,
                   param_3 + 1);
    }
    uVar12 = FUN_00eb3e98();
    FUN_00eb416c(&local_238,uVar12,param_3[1],param_3[2]);
    goto LAB_0077c994;
  }
                    /* try { // try from 0077c8c4 to 0077c94f has its CatchHandler @ 0077cfe4 */
  uVar12 = FUN_00eb3e98();
  pcVar11 = (char *)param_3[6];
  if ((char *)0xffffffffffffffef < pcVar11) {
                    /* try { // try from 0077ce50 to 0077ce57 has its CatchHandler @ 0077cfe4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_370);
  }
  pvVar18 = (void *)param_3[5];
  if (&DAT_00000016 < pcVar11) {
    __dest_00 = (void *)FUN_0068b3fc((ulong)(pcVar11 + 0x10) & 0xfffffffffffffff0);
    local_370 = (ulong)(pcVar11 + 0x10) & 0xfffffffffffffff0 | 1;
    local_368 = (long *)pcVar11;
    local_360 = __dest_00;
LAB_0077c960:
    memcpy(__dest_00,pvVar18,(size_t)pcVar11);
  }
  else {
    __dest_00 = (void *)((ulong)&local_370 | 1);
    local_370 = CONCAT71(local_370._1_7_,(char)((int)pcVar11 << 1));
    if (pcVar11 != (char *)0x0) goto LAB_0077c960;
  }
  *(char *)((long)__dest_00 + (long)pcVar11) = '\0';
                    /* try { // try from 0077c974 to 0077c983 has its CatchHandler @ 0077cf0c */
  FUN_00eb4b74(&local_238,uVar12,&local_370);
  if ((local_370 & 1) != 0) {
    free(local_360);
  }
LAB_0077c994:
  if ((local_1e8 < 1) || (local_1e4 < 1)) {
    if ((puVar5[0x10] & 0xf) != 0) {
      uVar16 = (ulong)(local_238 >> 1);
      pcVar11 = (char *)((ulong)&local_238 | 1);
      if ((local_238 & 1) != 0) {
        uVar16 = CONCAT62(uStack_22e,CONCAT11(uStack_22f,uStack_230));
        pcVar11 = local_228;
      }
                    /* try { // try from 0077cb6c to 0077cb87 has its CatchHandler @ 0077ced8 */
      FUN_0069cf20(PTR_PTR_019972e0,1,"KeyboardObjectTracker(): Loading model {} failed.",0x31,
                   pcVar11,uVar16);
    }
    *(undefined1 *)((long)param_2 + 0x949) = 0;
  }
  else {
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
      uVar16 = (ulong)(local_238 >> 1);
      pcVar11 = (char *)((ulong)&local_238 | 1);
      if ((local_238 & 1) != 0) {
        uVar16 = CONCAT62(uStack_22e,CONCAT11(uStack_22f,uStack_230));
        pcVar11 = local_228;
      }
                    /* try { // try from 0077c9dc to 0077c9f7 has its CatchHandler @ 0077ced0 */
      FUN_0069cf20(PTR_PTR_019972e0,3,
                   "KeyboardObjectTracker(): Initializing tracker using model \"{}\"...",0x41,
                   pcVar11,uVar16);
    }
    FUN_0077c0e4(&local_370,local_21c == 2);
                    /* try { // try from 0077ca0c to 0077ca13 has its CatchHandler @ 0077ceec */
    uVar16 = FUN_0068b3fc(0xa28);
                    /* try { // try from 0077ca18 to 0077ca1f has its CatchHandler @ 0077cedc */
    FUN_007f452c(uVar16,&local_370);
    plVar13 = (long *)*puVar1;
    *puVar1 = uVar16;
    if (plVar13 != (long *)0x0) {
      (**(code **)(*plVar13 + 8))();
    }
    if ((local_2d8 & 1) != 0) {
      free(local_2c8);
    }
                    /* try { // try from 0077ca4c to 0077ca53 has its CatchHandler @ 0077cfec */
    FUN_00817070(param_1,*puVar1);
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                    /* try { // try from 0077ca68 to 0077ca7b has its CatchHandler @ 0077cecc */
      thunk_FUN_01849690(3,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                         "KeyboardObjectTracker(): Initializing tracker succeeded.",0x38);
    }
                    /* try { // try from 0077ca80 to 0077ca87 has its CatchHandler @ 0077cfec */
    bVar9 = FUN_007f4da8(*puVar1,&local_238);
    *(byte *)((long)param_2 + 0x949) = bVar9 & 1;
    if (((bVar9 & 1) != 0) && ((*(byte *)(DAT_019b8a60 + 0x10) & 1) != 0)) {
      local_370 = *param_3;
      pcVar11 = (char *)param_3[1];
      pvVar18 = (void *)param_3[2];
      __dest = (char *)malloc((long)pvVar18 + 1);
      if (__dest == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0077ce58 to 0077ce5b has its CatchHandler @ 0077cec8 */
        abort();
      }
      local_368 = (long *)strncpy(__dest,pcVar11,(size_t)pvVar18);
      *(char *)((long)local_368 + (long)pvVar18) = '\0';
      local_358 = (long *)0x0;
      local_350 = free;
      uVar16 = *puVar1;
      pfVar3 = *(float **)(uVar16 + 0x168);
      if (*(long *)(uVar16 + 0x170) - (long)pfVar3 == 0x30) {
        dStack_348 = (double)((((pfVar3[6] - pfVar3[3]) + pfVar3[9]) - *pfVar3) * 0.5);
        fVar19 = (((pfVar3[5] - pfVar3[2]) + pfVar3[8]) - pfVar3[0xb]) * 0.5;
      }
      else {
        dStack_348 = 0.0;
        fVar19 = 0.0;
      }
      local_340 = (double)fVar19;
      iVar10 = *(int *)(uVar16 + 0x198);
      iVar4 = *(int *)(uVar16 + 0x19c);
      local_360 = pvVar18;
                    /* try { // try from 0077cd9c to 0077cda3 has its CatchHandler @ 0077cea8 */
      uVar14 = FUN_0068b3fc(0x2b8);
      local_80 = (ulong *)*param_4;
      local_78 = (long *)param_4[1];
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
                    /* try { // try from 0077cdcc to 0077cde7 has its CatchHandler @ 0077ce60 */
      FUN_007a8f94(uVar14,&local_80,&local_370,uVar16 + 0x168,(long)iVar10,(long)iVar4);
      plVar13 = local_78;
      if ((local_78 != (long *)0x0) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar15 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
      pvVar18 = (void *)param_2[0x42];
      param_2[0x42] = uVar14;
      if (pvVar18 != (void *)0x0) {
        FUN_007842c0(pvVar18);
        free(pvVar18);
      }
      if (local_350 != (code *)0x0) {
                    /* try { // try from 0077ce44 to 0077ce47 has its CatchHandler @ 0077ce5c */
        (*local_350)(local_368,local_360,local_358);
      }
    }
  }
                    /* try { // try from 0077cb90 to 0077cb97 has its CatchHandler @ 0077cf3c */
  uVar16 = FUN_00efb054(*param_4);
  param_2[0x57] = uVar16;
                    /* try { // try from 0077cba4 to 0077cbab has its CatchHandler @ 0077cf38 */
  FUN_00f1ab80(&local_370,*param_4,uVar16,uVar16 >> 0x20);
  plVar13 = local_368;
  pVar7 = local_370;
  local_370 = 0;
  local_368 = (long *)0x0;
  plVar17 = (long *)param_2[0x44];
  param_2[0x43] = pVar7;
  param_2[0x44] = (ulong)plVar13;
  if ((plVar17 != (long *)0x0) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar15 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_01910a4c(plVar17);
  }
  plVar13 = local_358;
  pvVar18 = local_360;
  local_360 = (void *)0x0;
  local_358 = (long *)0x0;
  plVar17 = (long *)param_2[0x46];
  param_2[0x45] = (ulong)pvVar18;
  param_2[0x46] = (ulong)plVar13;
  if ((plVar17 != (long *)0x0) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar15 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_01910a4c(plVar17);
  }
  plVar13 = local_358;
  if (param_2 + 0x43 != &local_370) {
    param_2[0x4e] = uStack_318;
    param_2[0x4d] = uStack_320;
    param_2[0x4c] = uStack_328;
    param_2[0x4b] = local_330;
    param_2[0x4a] = uStack_338;
    param_2[0x49] = (ulong)local_340;
    param_2[0x48] = (ulong)dStack_348;
    param_2[0x47] = (ulong)local_350;
    param_2[0x56] = CONCAT71(uStack_2d7,local_2d8);
    param_2[0x55] = uStack_2e0;
    param_2[0x54] = uStack_2e8;
    param_2[0x53] = local_2f0;
    param_2[0x52] = uStack_2f8;
    param_2[0x51] = uStack_300;
    param_2[0x50] = uStack_308;
    param_2[0x4f] = local_310;
  }
  if ((local_358 != (long *)0x0) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_358 + 1), lVar15 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_01910a4c(plVar13);
  }
  plVar13 = local_368;
  if ((local_368 != (long *)0x0) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_368 + 1), lVar15 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_01910a4c(plVar13);
  }
                    /* try { // try from 0077ccf4 to 0077cd57 has its CatchHandler @ 0077cfec */
  FUN_007a88c4(param_2 + 0x149,0,(int)param_2[0x57],*(undefined4 *)((long)param_2 + 700));
  uVar12 = *(undefined8 *)(*param_4 + 0x10);
  *(undefined1 *)(param_2 + 1) = 1;
  *(int *)(param_2 + 0x58) = (int)uVar12;
  FUN_01010ae4(param_2 + 0x16);
  if (*(char *)((long)param_2 + 0x949) != '\0') {
    if ((char)param_2[0x129] == '\0') {
      FUN_007fc0dc(*puVar1);
    }
    else {
      FUN_01910b30(param_2 + 0x110);
      *(undefined1 *)((long)param_2 + 0x8d9) = 1;
      FUN_01910b6c(param_2 + 0x110);
      FUN_018f5468(param_2 + 0x115);
    }
  }
  FUN_0077d7f8(&local_238);
  return;
}


