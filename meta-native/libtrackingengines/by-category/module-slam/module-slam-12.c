// module-slam part 12 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00730ac8  FUN_00730ac8  [none]
//   00730b74  FUN_00730b74  [none]
//   00730c24  FUN_00730c24  [none]
//   00730c58  FUN_00730c58  [none]
//   00730d48  FUN_00730d48  [none]
//   00731000  FUN_00731000  [none]
//   00731108  FUN_00731108  [none]
//   0073115c  FUN_0073115c  [none]
//   007311ec  FUN_007311ec  [none]
//   00731484  FUN_00731484  [none]
//   00731658  FUN_00731658  [none]
//   00731834  FUN_00731834  [none]
//   00731940  FUN_00731940  [none]
//   00731b2c  FUN_00731b2c  [none]
//   00731be4  FUN_00731be4  [none]
//   00731cf4  FUN_00731cf4  [none]
//   00731d28  FUN_00731d28  [none]
//   00731d60  FUN_00731d60  [none]
//   00731d68  FUN_00731d68  [none]
//   00731e74  FUN_00731e74  [none]
//   00732138  FUN_00732138  [none]
//   00732258  FUN_00732258  [none]
//   00732344  FUN_00732344  [none]
//   0073245c  FUN_0073245c  [none]
//   00732564  FUN_00732564  [none]
//   007326fc  FUN_007326fc  [none]
//   00732734  FUN_00732734  [none]
//   00732758  FUN_00732758  [none]
//   00732774  FUN_00732774  [none]
//   007327bc  FUN_007327bc  [none]
//   007327c8  FUN_007327c8  [none]
//   00732824  FUN_00732824  [none]
//   00732828  FUN_00732828  [none]
//   00732834  FUN_00732834  [none]
//   00732848  FUN_00732848  [none]
//   00732954  FUN_00732954  [none]
//   007329b0  FUN_007329b0  [none]
//   007329b4  FUN_007329b4  [none]
//   007329c0  FUN_007329c0  [none]
//   007329d4  FUN_007329d4  [none]
//   00732ae4  FUN_00732ae4  [none]
//   00732b8c  FUN_00732b8c  [none]
//   00732b98  FUN_00732b98  [none]
//   00732bac  FUN_00732bac  [none]
//   00732cc0  FUN_00732cc0  [none]
//   00732d94  FUN_00732d94  [none]
//   00732f04  FUN_00732f04  [none]
//   00732f10  FUN_00732f10  [none]
//   00732f24  FUN_00732f24  [none]
//   00733118  FUN_00733118  [none]
//   00733290  FUN_00733290  [none]
//   007332dc  FUN_007332dc  [none]
//   007332e8  FUN_007332e8  [none]
//   007332fc  FUN_007332fc  [none]
//   007333e4  FUN_007333e4  [none]
//   00733468  FUN_00733468  [none]
//   007334b8  FUN_007334b8  [none]
//   007334c4  FUN_007334c4  [none]
//   007334d8  FUN_007334d8  [none]
//   0073355c  FUN_0073355c  [none]
//   007335ac  FUN_007335ac  [none]
//   007335b8  FUN_007335b8  [none]
//   007335d0  FUN_007335d0  [none]
//   007336a4  FUN_007336a4  [none]
//   00733814  FUN_00733814  [none]
//   00733820  FUN_00733820  [none]
//   00733834  FUN_00733834  [none]
//   00733a2c  FUN_00733a2c  [none]
//   00733ad4  FUN_00733ad4  [none]
//   00733ae0  FUN_00733ae0  [none]
//   00733af4  FUN_00733af4  [none]
//   00733bec  FUN_00733bec  [none]
//   00733ca0  FUN_00733ca0  [none]
//   00733db8  FUN_00733db8  [none]
//   00733dc4  FUN_00733dc4  [none]
//   00733dd8  FUN_00733dd8  [none]
//   00733fc0  FUN_00733fc0  [none]
//   007340d8  FUN_007340d8  [none]
//   00734174  FUN_00734174  [none]
//   007341c0  FUN_007341c0  [none]
//   007341cc  FUN_007341cc  [none]
//   007341e0  FUN_007341e0  [none]
//   00734358  FUN_00734358  [none]
//   007343e0  FUN_007343e0  [none]
//   007343ec  FUN_007343ec  [none]
//   00734400  FUN_00734400  [none]
//   0073453c  FUN_0073453c  [none]
//   007346d8  FUN_007346d8  [none]
//   0073479c  FUN_0073479c  [none]
//   00734c0c  FUN_00734c0c  [none]
//   00734c18  FUN_00734c18  [none]
//   00734c2c  FUN_00734c2c  [none]
//   00734ee8  FUN_00734ee8  [none]
//   00734fe8  FUN_00734fe8  [none]
//   007350bc  FUN_007350bc  [none]
//   00735548  FUN_00735548  [none]
//   00735554  FUN_00735554  [none]
//   00735568  FUN_00735568  [none]
//   00735848  FUN_00735848  [none]
//   007359ac  FUN_007359ac  [none]
//   007359f4  FUN_007359f4  [none]
//   00735a08  FUN_00735a08  [none]
//   00735a30  FUN_00735a30  [none]
//   00735a38  FUN_00735a38  [none]
//   00735af0  FUN_00735af0  [none]
//   00735c50  FUN_00735c50  [none]
//   00735c68  FUN_00735c68  [none]
//   00735c80  FUN_00735c80  [none]
//   00735cc4  FUN_00735cc4  [none]
//   00735cfc  FUN_00735cfc  [none]
//   00735d20  FUN_00735d20  [none]
//   00735d68  FUN_00735d68  [none]
//   00735d74  FUN_00735d74  [none]
//   00735dac  FUN_00735dac  [none]
//   00735dd0  FUN_00735dd0  [none]
//   00735e18  FUN_00735e18  [none]
//   00735e24  FUN_00735e24  [none]
//   00735e4c  FUN_00735e4c  [none]
//   00735e64  FUN_00735e64  [none]
//   00735eac  FUN_00735eac  [none]
//   00735ef4  FUN_00735ef4  [none]
//   00735f00  FUN_00735f00  [none]
//   00735f28  FUN_00735f28  [none]
//   00735f40  FUN_00735f40  [none]
//   00735f50  FUN_00735f50  [none]
//   00735f98  FUN_00735f98  [none]
//   00735fa4  FUN_00735fa4  [none]
//   00736030  FUN_00736030  [none]
//   00736058  FUN_00736058  [none]
//   00736070  FUN_00736070  [none]
//   00736140  FUN_00736140  [none]
//   00736188  FUN_00736188  [none]
//   00736194  FUN_00736194  [none]
//   007361cc  FUN_007361cc  [none]
//   007361f0  FUN_007361f0  [none]
//   00736238  FUN_00736238  [none]
//   00736244  FUN_00736244  [none]
//   00736284  FUN_00736284  [none]
//   007362b0  FUN_007362b0  [none]
//   007362d4  FUN_007362d4  [none]
//   0073631c  FUN_0073631c  [none]
//   00736328  FUN_00736328  [none]
//   0073661c  FUN_0073661c  [none]
//   007367c0  FUN_007367c0  [none]
//   007368cc  FUN_007368cc  [none]
//   007368fc  FUN_007368fc  [none]
//   007369a0  FUN_007369a0  [none]
//   00736f70  FUN_00736f70  [none]
//   00736f84  FUN_00736f84  [none]
//   00736fac  FUN_00736fac  [none]
//   00736fb4  FUN_00736fb4  [none]
//   0073717c  FUN_0073717c  [none]
//   0073726c  FUN_0073726c  [none]
//   00738544  FUN_00738544  [none]
//   00738638  FUN_00738638  [none]
//   007387bc  FUN_007387bc  [none]
//   007388b4  FUN_007388b4  [none]
//   007389b0  FUN_007389b0  [none]
//   00738abc  FUN_00738abc  [none]
//   00738bb8  FUN_00738bb8  [none]
//   00738c5c  FUN_00738c5c  [none]

// ==== 00730ac8  FUN_00730ac8  size=120

void FUN_00730ac8(long param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong local_18;
  
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      local_18 = 0;
                    /* try { // try from 00730af0 to 00730afb has its CatchHandler @ 00730b40 */
      FUN_00730c58(*(undefined8 *)(param_1 + 8),&local_18,param_2);
      plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (uVar2 = local_18 & 3, local_18 = 0, uVar2 == 0)) {
        (**(code **)(*plVar1 + 0x30))();
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00730b74  FUN_00730b74  size=96

void FUN_00730b74(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar2 = PTR_DAT_01997b68;
  uVar1 = *param_1;
  *param_1 = 6;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)(puVar2 + 0x10);
  *(undefined4 *)(plVar3 + 1) = uVar1;
                    /* try { // try from 00730bc0 to 00730bd3 has its CatchHandler @ 00730bd4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 00730c24  FUN_00730c24  size=48

void FUN_00730c24(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00730c44 to 00730c47 has its CatchHandler @ 00730c54 */
    FUN_00730e20(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 00730c58  FUN_00730c58  size=240

void FUN_00730c58(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  void *__ptr;
  undefined8 uVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  
  iVar1 = *param_3;
  *(int *)(param_1 + 0x88) = iVar1;
  if (iVar1 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_3 + 2);
    param_3[2] = 0;
    param_3[3] = 0;
  }
  else if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x90) = 0;
    if ((char)param_3[2] != '\0') {
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      piVar4 = param_3 + 4;
      *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)piVar4;
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_3 + 8);
      uVar2 = *(undefined8 *)(param_3 + 10);
      piVar4[0] = 0;
      piVar4[1] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[9] = 0;
      *(undefined8 *)(param_1 + 0xb0) = uVar2;
      *(undefined1 *)(param_1 + 0x90) = 1;
      if ((char)param_3[2] != '\0') {
        pvVar5 = *(void **)piVar4;
        if (pvVar5 != (void *)0x0) {
          pvVar3 = *(void **)(param_3 + 6);
          __ptr = pvVar5;
          if (pvVar3 != pvVar5) {
            do {
              pvVar3 = (void *)((long)pvVar3 + -0x550);
              FUN_00730d48(pvVar3);
            } while (pvVar5 != pvVar3);
            __ptr = *(void **)piVar4;
          }
          *(void **)(param_3 + 6) = pvVar5;
          free(__ptr);
        }
        *(undefined1 *)(param_3 + 2) = 0;
      }
    }
    *(int *)(param_1 + 0xb8) = param_3[0xc];
  }
  FUN_00fd9030(param_1,param_2);
  return;
}


// ==== 00730d48  FUN_00730d48  size=216

void FUN_00730d48(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  if (*(char *)(param_1 + 0x4f0) != '\0') {
    if (*(char *)(param_1 + 0x510) != '\0') {
      if ((*(byte *)(param_1 + 0x530) & 1) != 0) {
        free(*(void **)(param_1 + 0x540));
      }
      *(undefined1 *)(param_1 + 0x510) = 0;
    }
    pvVar2 = *(void **)(param_1 + 0x4f8);
    if (pvVar2 != (void *)0x0) {
      pvVar4 = pvVar2;
      pvVar1 = *(void **)(param_1 + 0x500);
      if (*(void **)(param_1 + 0x500) != pvVar2) {
        do {
          pvVar4 = (void *)((long)pvVar1 + -0x30);
          if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar1 + -8));
          }
          pvVar1 = pvVar4;
        } while (pvVar2 != pvVar4);
        pvVar4 = *(void **)(param_1 + 0x4f8);
      }
      *(void **)(param_1 + 0x500) = pvVar2;
      free(pvVar4);
    }
    *(undefined1 *)(param_1 + 0x4f0) = 0;
  }
  lVar3 = *(long *)(param_1 + 0x480);
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x120 + -0x18);
    do {
      pvVar2 = (void *)*puVar5;
      if (pvVar2 != (void *)0x0) {
        puVar5[1] = pvVar2;
        free(pvVar2);
      }
      pvVar2 = (void *)puVar5[-3];
      if (pvVar2 != (void *)0x0) {
        puVar5[-2] = pvVar2;
        free(pvVar2);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -0x24;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0x480) = 0;
  return;
}


// ==== 00731000  FUN_00731000  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00731000(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998810;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00731078 to 007310a3 has its CatchHandler @ 007310e8 */
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf3,&local_130,0);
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


// ==== 00731108  FUN_00731108  size=84

void FUN_00731108(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_30;
  undefined *puStack_28;
  
  uVar1 = *param_3;
  puStack_28 = PTR_FUN_01998818;
  local_30 = param_1;
  FUN_0068fde8(uVar1,"{}",2,0xf,&local_30,0);
  *param_3 = uVar1;
  return;
}


// ==== 0073115c  FUN_0073115c  size=144

void FUN_0073115c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_007311ec(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 007311ec  FUN_007311ec  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_007311ec(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00731240 to 00731247 has its CatchHandler @ 0073145c */
  local_290 = auStack_278;
  FUN_00731484(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_007313ec;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 007312c4 to 00731457 has its CatchHandler @ 00731460 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0073132c:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_0073132c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_007313c8:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_007313c8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_007313ec:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00731484  FUN_00731484  size=388

void FUN_00731484(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 007314dc to 007314e7 has its CatchHandler @ 0073162c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00731500 to 0073150b has its CatchHandler @ 00731610 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00731514 to 0073151f has its CatchHandler @ 00731608 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00731520 to 00731553 has its CatchHandler @ 00731614 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00731588 to 007315d3 has its CatchHandler @ 0073163c */
  FUN_00731658(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00731658  FUN_00731658  size=444

undefined8 FUN_00731658(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_50;
  ulong local_48;
  byte *local_40;
  byte local_34 [4];
  
  FUN_01910e40(param_1,&DAT_004039c9,1);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_50);
  }
  if (uVar1 < 0x17) {
    uVar5 = (int)uVar1 << 1;
    pbVar4 = (byte *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)uVar5);
    if (uVar1 == 0) goto LAB_00731768;
    pbVar8 = pbVar2;
    if (0x1f < uVar1) goto LAB_007316f8;
LAB_0073174c:
    do {
      pbVar10 = pbVar8 + 1;
      pbVar6 = pbVar4 + 1;
      *pbVar4 = *pbVar8;
      pbVar4 = pbVar6;
      pbVar8 = pbVar10;
    } while (pbVar2 + uVar1 != pbVar10);
  }
  else {
    uVar9 = uVar1 + 0x10 & 0xfffffffffffffff0;
    pbVar4 = (byte *)FUN_0068b3fc(uVar9);
    local_50 = uVar9 | 1;
    local_48 = uVar1;
    local_40 = pbVar4;
    pbVar8 = pbVar2;
    if (uVar1 < 0x20) goto LAB_0073174c;
LAB_007316f8:
    if ((pbVar4 < pbVar2 + uVar1) && (pbVar8 = pbVar2, pbVar2 < pbVar4 + uVar1)) goto LAB_0073174c;
    uVar7 = uVar1 & 0xffffffffffffffe0;
    pbVar8 = pbVar2 + 0x10;
    pbVar6 = pbVar4 + uVar7;
    pbVar4 = pbVar4 + 0x10;
    uVar9 = uVar7;
    do {
      pbVar10 = pbVar8 + -8;
      uVar11 = *(undefined8 *)(pbVar8 + -0x10);
      uVar13 = *(undefined8 *)(pbVar8 + 8);
      uVar12 = *(undefined8 *)pbVar8;
      pbVar8 = pbVar8 + 0x20;
      uVar9 = uVar9 - 0x20;
      *(undefined8 *)(pbVar4 + -8) = *(undefined8 *)pbVar10;
      *(undefined8 *)(pbVar4 + -0x10) = uVar11;
      *(undefined8 *)(pbVar4 + 8) = uVar13;
      *(undefined8 *)pbVar4 = uVar12;
      pbVar4 = pbVar4 + 0x20;
    } while (uVar9 != 0);
    pbVar4 = pbVar6;
    pbVar8 = pbVar2 + uVar7;
    if (uVar1 != uVar7) goto LAB_0073174c;
  }
  uVar5 = (uint)(byte)local_50;
LAB_00731768:
  *pbVar4 = 0;
  pbVar2 = local_40;
  uVar1 = local_48;
  if ((uVar5 & 1) == 0) {
    pbVar2 = (byte *)((long)&local_50 + 1);
    uVar1 = (ulong)(uVar5 >> 1 & 0x7f);
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    bVar3 = *pbVar2;
    if ((bVar3 == 0x5c) || (bVar3 == 0x22)) {
      local_34[0] = 0x5c;
                    /* try { // try from 007317a0 to 007317c3 has its CatchHandler @ 00731818 */
      FUN_01910e40(param_1,local_34,1);
    }
    local_34[0] = bVar3;
    FUN_01910e40(param_1,local_34,1);
    pbVar2 = pbVar2 + 1;
  }
                    /* try { // try from 007317d0 to 007317e3 has its CatchHandler @ 00731814 */
  FUN_01910e40(param_1,&DAT_004039c9,1);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return param_1;
}


// ==== 00731834  FUN_00731834  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00731834(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_130;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01998390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007318b0 to 007318db has its CatchHandler @ 00731920 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00731940  FUN_00731940  size=492

void FUN_00731940(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x5555555555555555;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x5555555555555555) || uVar9 + lVar7 * 0x5555555555555555 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *puVar4 = *param_2;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
        *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        uVar6 = param_2[2];
        puVar4[3] = param_2[3];
        puVar4[2] = uVar6;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        puVar1 = param_2 + 5;
        param_2 = param_2 + 6;
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)puVar1;
        puVar4 = puVar4 + 6;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x5555555555555555) <= uVar9 && uVar9 + lVar5 * 0x5555555555555555 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar4 = *puVar2;
        puVar4[1] = puVar2[1];
        uVar6 = puVar2[2];
        puVar4[3] = puVar2[3];
        puVar4[2] = uVar6;
        uVar6 = puVar2[4];
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar4[4] = uVar6;
        puVar4 = puVar4 + 6;
        puVar2 = puVar2 + 6;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00731b10:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x555555555555556) {
    uVar8 = (lVar5 >> 4) * 0x5555555555555556;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar5 >> 4) * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 < 0x555555555555556) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x30);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 6;
      if (param_2 != param_3) {
        do {
          *puVar4 = *param_2;
          puVar4[1] = param_2[1];
          uVar6 = param_2[2];
          puVar4[3] = param_2[3];
          puVar4[2] = uVar6;
          puVar2 = param_2 + 5;
          uVar6 = param_2[4];
          param_2 = param_2 + 6;
          *(undefined4 *)(puVar4 + 5) = *(undefined4 *)puVar2;
          puVar4[4] = uVar6;
          puVar4 = puVar4 + 6;
        } while (param_2 != param_3);
      }
      goto LAB_00731b10;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00731b2c  FUN_00731b2c  size=184

void FUN_00731b2c(long *param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = param_1[0x38];
  if (lVar2 != 0) {
    param_1[0x39] = lVar2;
    free(*(void **)(lVar2 + -8));
  }
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    param_1[0x36] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0176bf28(param_1 + 0x31);
  lVar2 = param_1[0x2d];
  if (lVar2 != 0) {
    param_1[0x2e] = lVar2;
    free(*(void **)(lVar2 + -8));
  }
  pvVar1 = (void *)param_1[0x2a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2b] = (long)pvVar1;
    free(pvVar1);
  }
  if ((char)param_1[10] != '\0') {
    if ((char)param_1[0x24] != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    *(undefined1 *)(param_1 + 10) = 0;
  }
  lVar2 = param_1[6];
  if (lVar2 != 0) {
    param_1[7] = lVar2;
    free(*(void **)(lVar2 + -8));
  }
  lVar2 = param_1[3];
  if (lVar2 != 0) {
    param_1[4] = lVar2;
    free(*(void **)(lVar2 + -8));
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    param_1[1] = lVar2;
    free(*(void **)(lVar2 + -8));
    return;
  }
  return;
}


// ==== 00731be4  FUN_00731be4  size=272

undefined8 FUN_00731be4(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68;
  int local_58;
  int iStack_54;
  
  uVar9 = *param_1;
  uVar2 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  puVar6 = PTR_DAT_01998828;
  uVar10 = param_1[2];
  uVar4 = *(undefined1 *)(param_1 + 3);
  param_1[2] = PTR_DAT_01998820;
  *(undefined1 *)(param_1 + 3) = 1;
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar11 = param_2[2];
  uVar5 = *(undefined1 *)(param_2 + 3);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = puVar6;
  *(undefined1 *)(param_2 + 3) = 1;
  lVar12 = *param_3;
  uVar8 = (**(code **)(*(long *)(lVar12 + 0x2b0) + 0x30))(lVar12 + 0x2b0,param_3 + 1);
  uVar7 = (uint)uVar8;
  if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar12 + 0x2ec))) &&
     ((*(ulong *)(*(long *)(lVar12 + 0x2d0) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0))
  {
    local_58 = (int)param_3[1];
    iStack_54 = *(int *)(*(long *)(lVar12 + 0x2f0) + (long)local_58 * 4);
    if (iStack_54 == *(int *)((long)param_3 + 0xc)) {
      local_a0 = uVar1;
      uStack_98 = uVar3;
      local_90 = uVar11;
      local_88 = uVar5;
      local_80 = uVar9;
      uStack_78 = uVar2;
      local_70 = uVar10;
      local_68 = uVar4;
      uVar9 = FUN_009845fc(lVar12 + 0xd0,&local_58,&local_80,&local_a0);
      return uVar9;
    }
  }
  return 0;
}


// ==== 00731cf4  FUN_00731cf4  size=52

bool FUN_00731cf4(ulong param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = FUN_008c1294(*param_2 + 0x16d0);
  return (uint)*(ushort *)
                (*(long *)(lVar1 + 0x30) +
                (-(param_1 >> 0xf & 1) & 0xfffffffffffe0000 | (param_1 & 0xffff) << 1)) ==
         (uint)param_1 >> 0x10;
}


// ==== 00731d28  FUN_00731d28  size=56

void FUN_00731d28(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined1 *)(param_1 + 2) = 0;
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar4 = param_2[4];
    uVar3 = param_2[7];
    uVar2 = param_2[6];
    param_1[5] = param_2[5];
    param_1[4] = uVar4;
    param_1[7] = uVar3;
    param_1[6] = uVar2;
    uVar1 = *(undefined4 *)(param_2 + 9);
    uVar2 = param_2[8];
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined4 *)(param_1 + 9) = uVar1;
    param_1[8] = uVar2;
  }
  return;
}


// ==== 00731d60  FUN_00731d60  size=8

void FUN_00731d60(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_006b6854();
}


// ==== 00731d68  FUN_00731d68  size=268

int FUN_00731d68(long param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar2 = param_3 - param_2;
  if (uVar2 != 0) {
    if (uVar2 == 0xffffffff) {
      lVar5 = *(long *)(param_1 + 0x580);
      if (lVar5 == 0x15f) {
        FUN_00731e74(param_1);
        lVar5 = *(long *)(param_1 + 0x580);
      }
      uVar2 = *(uint *)(param_1 + lVar5 * 4);
      *(long *)(param_1 + 0x580) = lVar5 + 1;
      uVar2 = uVar2 ^ uVar2 >> 0xb;
      uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
      uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
      param_2 = (uVar2 ^ uVar2 >> 0x11) + param_2;
    }
    else {
      uVar1 = uVar2 + 1;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = 0xffffffff / uVar1;
      }
      lVar5 = *(long *)(param_1 + 0x580);
      if (~(uVar3 * uVar1) == uVar2) {
        uVar3 = uVar3 + 1;
      }
      do {
        if (lVar5 == 0x15f) {
          FUN_00731e74(param_1);
          lVar5 = *(long *)(param_1 + 0x580);
        }
        uVar1 = *(uint *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + 1;
        *(long *)(param_1 + 0x580) = lVar5;
        uVar1 = uVar1 ^ uVar1 >> 0xb;
        uVar1 = (uVar1 & 0x636d56) << 7 ^ uVar1;
        uVar1 = (uVar1 & 0x1ffca) << 0xf ^ uVar1;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (uVar1 ^ uVar1 >> 0x11) / uVar3;
        }
      } while (uVar2 < uVar4);
      param_2 = uVar4 + param_2;
    }
  }
  return param_2;
}


// ==== 00731e74  FUN_00731e74  size=708

void FUN_00731e74(uint *param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar8;
  ulong uVar7;
  byte bVar9;
  undefined8 uVar10;
  ulong uVar11;
  byte bVar12;
  byte bVar13;
  undefined1 uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined1 uVar18;
  byte bVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  byte bVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  byte bVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 uVar28;
  uint uVar29;
  uint uVar36;
  undefined1 auVar30 [12];
  undefined1 auVar31 [12];
  uint uVar38;
  uint uVar39;
  undefined1 auVar33 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  uint5 uVar42;
  undefined8 uVar43;
  uint3 uVar44;
  undefined8 uVar45;
  uint uVar46;
  int iVar47;
  undefined1 auVar48 [12];
  uint uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  undefined1 auVar49 [16];
  uint uVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  byte bVar35;
  byte bVar37;
  undefined1 auVar50 [16];
  
  uVar46 = *param_1;
  bVar12 = (byte)uVar46;
  uVar14 = (undefined1)(uVar46 >> 8);
  bVar16 = (byte)(uVar46 >> 0x10);
  uVar18 = (undefined1)(uVar46 >> 0x18);
  lVar6 = 0;
  bVar8 = bVar12;
  uVar20 = uVar14;
  bVar9 = bVar16;
  uVar21 = uVar18;
  bVar13 = bVar12;
  uVar23 = uVar14;
  bVar15 = bVar16;
  uVar24 = uVar18;
  bVar17 = bVar12;
  uVar26 = uVar14;
  bVar19 = bVar16;
  uVar28 = uVar18;
  do {
    puVar1 = (undefined8 *)((long)param_1 + lVar6);
    auVar32 = *(undefined1 (*) [16])((long)puVar1 + 4);
    uVar41 = *(undefined8 *)((long)puVar1 + 0x2c4);
    uVar40 = *(undefined8 *)((long)puVar1 + 700);
    auVar49[1] = uVar14;
    auVar49[0] = bVar12;
    auVar49[2] = bVar16;
    auVar49[3] = uVar18;
    auVar49[4] = bVar8;
    auVar49[5] = uVar20;
    auVar49[6] = bVar9;
    auVar49[7] = uVar21;
    auVar49[8] = bVar13;
    auVar49[9] = uVar23;
    auVar49[10] = bVar15;
    auVar49[0xb] = uVar24;
    auVar49[0xc] = bVar17;
    auVar49[0xd] = uVar26;
    auVar49[0xe] = bVar19;
    auVar49[0xf] = uVar28;
    auVar49 = NEON_ext(auVar49,auVar32,0xc,1);
    uVar5 = *(undefined8 *)((long)puVar1 + 0x1c);
    bVar13 = (byte)uVar5;
    uVar23 = (undefined1)((ulong)uVar5 >> 8);
    bVar15 = (byte)((ulong)uVar5 >> 0x10);
    uVar24 = (undefined1)((ulong)uVar5 >> 0x18);
    bVar17 = (byte)((ulong)uVar5 >> 0x20);
    uVar26 = (undefined1)((ulong)uVar5 >> 0x28);
    bVar19 = (byte)((ulong)uVar5 >> 0x30);
    uVar28 = (undefined1)((ulong)uVar5 >> 0x38);
    uVar10 = *(undefined8 *)((long)puVar1 + 0x14);
    bVar12 = (byte)uVar10;
    uVar14 = (undefined1)((ulong)uVar10 >> 8);
    bVar16 = (byte)((ulong)uVar10 >> 0x10);
    uVar18 = (undefined1)((ulong)uVar10 >> 0x18);
    bVar8 = (byte)((ulong)uVar10 >> 0x20);
    uVar20 = (undefined1)((ulong)uVar10 >> 0x28);
    bVar9 = (byte)((ulong)uVar10 >> 0x30);
    uVar21 = (undefined1)((ulong)uVar10 >> 0x38);
    uVar45 = *(undefined8 *)((long)puVar1 + 0x2d4);
    uVar43 = *(undefined8 *)((long)puVar1 + 0x2cc);
    uVar4 = CONCAT17(auVar49[7],CONCAT16(auVar49[6],(uint6)((auVar49._2_2_ & 0xfff8) << 0x10))) &
            0xfff800ffffffffff;
    auVar48[0xb] = auVar49[0xb];
    auVar50[0xf] = auVar49[0xf];
    iVar57 = (uint)(auVar32[0] & 1) * -0x33547119;
    iVar58 = (uint)(auVar32[4] & 1) * -0x33547119;
    iVar59 = (uint)(auVar32[8] & 1) * -0x33547119;
    iVar60 = (uint)(auVar32[0xc] & 1) * -0x33547119;
    bVar27 = (byte)(uVar4 >> 0x18);
    uVar46 = CONCAT13(bVar27,CONCAT12(auVar32[2] & 7 | (byte)(uVar4 >> 0x10),auVar32._0_2_));
    bVar35 = (byte)(uVar4 >> 0x38);
    auVar48._0_8_ =
         CONCAT17(bVar35,CONCAT16(auVar32[6] & 7 | (byte)(uVar4 >> 0x30),
                                  CONCAT15(auVar32[5],CONCAT14(auVar32[4],uVar46)))) &
         0xfffffffefffffffe;
    auVar48[8] = auVar32[8] & 0xfe;
    auVar48[9] = auVar32[9];
    auVar48[10] = auVar32[10] & 7 | auVar49[10] & 0xf8;
    auVar50[0xc] = auVar32[0xc] & 0xfe;
    auVar50._0_12_ = auVar48;
    auVar50[0xd] = auVar32[0xd];
    auVar50[0xe] = auVar32[0xe] & 7 | auVar49[0xe] & 0xf8;
    auVar2[9] = uVar23;
    auVar2._0_9_ = *(unkbyte9 *)((long)puVar1 + 0x14);
    auVar2[10] = bVar15;
    auVar2[0xb] = uVar24;
    auVar2[0xc] = bVar17;
    auVar2[0xd] = uVar26;
    auVar2[0xe] = bVar19;
    auVar2[0xf] = uVar28;
    auVar49 = NEON_ext(auVar32,auVar2,0xc,1);
    uVar46 = uVar46 >> 1;
    uVar51 = (uint)(auVar48._0_8_ >> 0x21);
    uVar53 = auVar48._8_4_ >> 1;
    uVar55 = auVar50._12_4_ >> 1;
    uVar4 = CONCAT17(auVar49[7],CONCAT16(auVar49[6],(uint6)((auVar49._2_2_ & 0xfff8) << 0x10))) &
            0xfff800ffffffffff;
    auVar30[0xb] = auVar49[0xb];
    auVar32[0xf] = auVar49[0xf];
    iVar47 = (uint)(bVar12 & 1) * -0x33547119;
    iVar52 = (uint)(bVar8 & 1) * -0x33547119;
    iVar54 = (uint)(bVar13 & 1) * -0x33547119;
    iVar56 = (uint)(bVar17 & 1) * -0x33547119;
    bVar22 = (byte)(uVar4 >> 0x18);
    uVar29 = CONCAT13(bVar22,CONCAT12(bVar16 & 7 | (byte)(uVar4 >> 0x10),(short)uVar10));
    bVar25 = (byte)(uVar4 >> 0x38);
    auVar30._0_8_ =
         CONCAT17(bVar25,CONCAT16(bVar9 & 7 | (byte)(uVar4 >> 0x30),
                                  CONCAT15(uVar20,CONCAT14(bVar8,uVar29)))) & 0xfffffffefffffffe;
    auVar30[8] = bVar13 & 0xfe;
    auVar30[9] = uVar23;
    auVar30[10] = bVar15 & 7 | auVar49[10] & 0xf8;
    auVar32[0xc] = bVar17 & 0xfe;
    auVar32._0_12_ = auVar30;
    auVar32[0xd] = uVar26;
    auVar32[0xe] = bVar19 & 7 | auVar49[0xe] & 0xf8;
    lVar6 = lVar6 + 0x20;
    uVar29 = uVar29 >> 1;
    uVar36 = (uint)(auVar30._0_8_ >> 0x21);
    uVar38 = auVar30._8_4_ >> 1;
    uVar39 = auVar32._12_4_ >> 1;
    puVar1[1] = CONCAT17((byte)((uint)iVar60 >> 0x18) ^ (byte)((ulong)uVar41 >> 0x38) ^
                         auVar50[0xf] >> 1,
                         CONCAT16((byte)((uint)iVar60 >> 0x10) ^ (byte)((ulong)uVar41 >> 0x30) ^
                                  (byte)(uVar55 >> 0x10),
                                  CONCAT15((byte)((uint)iVar60 >> 8) ^ (byte)((ulong)uVar41 >> 0x28)
                                           ^ (byte)(uVar55 >> 8),
                                           CONCAT14((byte)iVar60 ^ (byte)((ulong)uVar41 >> 0x20) ^
                                                    (byte)uVar55,
                                                    CONCAT13((byte)((uint)iVar59 >> 0x18) ^
                                                             (byte)((ulong)uVar41 >> 0x18) ^
                                                             auVar48[0xb] >> 1,
                                                             CONCAT12((byte)((uint)iVar59 >> 0x10) ^
                                                                      (byte)((ulong)uVar41 >> 0x10)
                                                                      ^ (byte)(uVar53 >> 0x10),
                                                                      CONCAT11((byte)((uint)iVar59
                                                                                     >> 8) ^
                                                                               (byte)((ulong)uVar41
                                                                                     >> 8) ^
                                                                               (byte)(uVar53 >> 8),
                                                                               (byte)iVar59 ^
                                                                               (byte)uVar41 ^
                                                                               (byte)uVar53)))))));
    *puVar1 = CONCAT17((byte)((uint)iVar58 >> 0x18) ^ (byte)((ulong)uVar40 >> 0x38) ^ bVar35 >> 1,
                       CONCAT16((byte)((uint)iVar58 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x30) ^
                                (byte)(uVar51 >> 0x10),
                                CONCAT15((byte)((uint)iVar58 >> 8) ^ (byte)((ulong)uVar40 >> 0x28) ^
                                         (byte)(uVar51 >> 8),
                                         CONCAT14((byte)iVar58 ^ (byte)((ulong)uVar40 >> 0x20) ^
                                                  (byte)uVar51,
                                                  CONCAT13((byte)((uint)iVar57 >> 0x18) ^
                                                           (byte)((ulong)uVar40 >> 0x18) ^
                                                           bVar27 >> 1,
                                                           CONCAT12((byte)((uint)iVar57 >> 0x10) ^
                                                                    (byte)((ulong)uVar40 >> 0x10) ^
                                                                    (byte)(uVar46 >> 0x10),
                                                                    CONCAT11((byte)((uint)iVar57 >>
                                                                                   8) ^
                                                                             (byte)((ulong)uVar40 >>
                                                                                   8) ^
                                                                             (byte)(uVar46 >> 8),
                                                                             (byte)iVar57 ^
                                                                             (byte)uVar40 ^
                                                                             (byte)uVar46)))))));
    *(byte *)(puVar1 + 4) = (byte)iVar54 ^ (byte)uVar45 ^ (byte)uVar38;
    *(byte *)((long)puVar1 + 0x21) =
         (byte)((uint)iVar54 >> 8) ^ (byte)((ulong)uVar45 >> 8) ^ (byte)(uVar38 >> 8);
    *(byte *)((long)puVar1 + 0x22) =
         (byte)((uint)iVar54 >> 0x10) ^ (byte)((ulong)uVar45 >> 0x10) ^ (byte)(uVar38 >> 0x10);
    *(byte *)((long)puVar1 + 0x23) =
         (byte)((uint)iVar54 >> 0x18) ^ (byte)((ulong)uVar45 >> 0x18) ^ auVar30[0xb] >> 1;
    *(byte *)((long)puVar1 + 0x24) = (byte)iVar56 ^ (byte)((ulong)uVar45 >> 0x20) ^ (byte)uVar39;
    *(byte *)((long)puVar1 + 0x25) =
         (byte)((uint)iVar56 >> 8) ^ (byte)((ulong)uVar45 >> 0x28) ^ (byte)(uVar39 >> 8);
    *(byte *)((long)puVar1 + 0x26) =
         (byte)((uint)iVar56 >> 0x10) ^ (byte)((ulong)uVar45 >> 0x30) ^
         (byte)((uint3)(auVar32._13_3_ >> 1) >> 8);
    *(byte *)((long)puVar1 + 0x27) =
         (byte)((uint)iVar56 >> 0x18) ^ (byte)((ulong)uVar45 >> 0x38) ^ auVar32[0xf] >> 1;
    *(byte *)(puVar1 + 2) = (byte)iVar47 ^ (byte)uVar43 ^ (byte)uVar29;
    *(byte *)((long)puVar1 + 0x11) =
         (byte)((uint)iVar47 >> 8) ^ (byte)((ulong)uVar43 >> 8) ^ (byte)(uVar29 >> 8);
    *(byte *)((long)puVar1 + 0x12) =
         (byte)((uint)iVar47 >> 0x10) ^ (byte)((ulong)uVar43 >> 0x10) ^ (byte)(uVar29 >> 0x10);
    *(byte *)((long)puVar1 + 0x13) =
         (byte)((uint)iVar47 >> 0x18) ^ (byte)((ulong)uVar43 >> 0x18) ^ bVar22 >> 1;
    *(byte *)((long)puVar1 + 0x14) = (byte)iVar52 ^ (byte)((ulong)uVar43 >> 0x20) ^ (byte)uVar36;
    *(byte *)((long)puVar1 + 0x15) =
         (byte)((uint)iVar52 >> 8) ^ (byte)((ulong)uVar43 >> 0x28) ^ (byte)(uVar36 >> 8);
    *(byte *)((long)puVar1 + 0x16) =
         (byte)((uint)iVar52 >> 0x10) ^ (byte)((ulong)uVar43 >> 0x30) ^ (byte)(uVar36 >> 0x10);
    *(byte *)((long)puVar1 + 0x17) =
         (byte)((uint)iVar52 >> 0x18) ^ (byte)((ulong)uVar43 >> 0x38) ^ bVar25 >> 1;
  } while (lVar6 != 0x2a0);
  uVar46 = param_1[0xa9];
  uVar29 = param_1[0xaa];
  uVar36 = param_1[0xab];
  uVar38 = param_1[0xac];
  uVar39 = param_1[0xad];
  param_1[0xa8] =
       (uVar46 & 1) * -0x33547119 ^ param_1[0x157] ^
       (uVar46 & 0x7fffe | ((ushort)((ulong)uVar5 >> 0x30) & 0xfff8) << 0x10) >> 1;
  param_1[0xa9] =
       (uVar29 & 1) * -0x33547119 ^ param_1[0x158] ^ (uVar29 & 0x7fffe | uVar46 & 0xfff80000) >> 1;
  param_1[0xaa] =
       (uVar36 & 1) * -0x33547119 ^ param_1[0x159] ^ (uVar36 & 0x7fffe | uVar29 & 0xfff80000) >> 1;
  param_1[0xab] =
       (uVar38 & 1) * -0x33547119 ^ param_1[0x15a] ^ (uVar38 & 0x7fffe | uVar36 & 0xfff80000) >> 1;
  param_1[0xac] =
       (uVar39 & 1) * -0x33547119 ^ param_1[0x15b] ^ (uVar39 & 0x7fffe | uVar38 & 0xfff80000) >> 1;
  param_1[0xad] =
       (param_1[0xae] & 1) * -0x33547119 ^ param_1[0x15c] ^
       (param_1[0xae] & 0x7fffe | uVar39 & 0xfff80000) >> 1;
  uVar11 = *(ulong *)(param_1 + 0xaf);
  uVar7 = CONCAT44((int)uVar11,(int)*(undefined8 *)(param_1 + 0xae)) & 0xfff80000fff80000;
  iVar47 = (int)(uVar11 & 0x100000001) * -0x33547119;
  iVar52 = (int)((uVar11 & 0x100000001) >> 0x20) * -0x33547119;
  uVar10 = *(undefined8 *)(param_1 + 0x15d);
  uVar4 = uVar11 & 0x7fffe0007fffe;
  bVar8 = (byte)(uVar7 >> 0x18);
  bVar9 = (byte)(uVar7 >> 0x38);
  uVar46 = CONCAT13(bVar8,CONCAT12((byte)(uVar4 >> 0x10) | (byte)(uVar7 >> 0x10),(short)uVar4)) >> 1
  ;
  bVar13 = (byte)uVar46;
  bVar15 = (byte)(uVar46 >> 8);
  bVar17 = (byte)(uVar46 >> 0x10);
  bVar8 = bVar8 >> 1;
  uVar46 = CONCAT13(bVar9,CONCAT12((byte)(uVar4 >> 0x30) | (byte)(uVar7 >> 0x30),
                                   (short)(uVar4 >> 0x20))) >> 1;
  bVar19 = (byte)uVar46;
  bVar12 = (byte)(uVar46 >> 8);
  bVar16 = (byte)(uVar46 >> 0x10);
  bVar9 = bVar9 >> 1;
  lVar6 = 0;
  bVar22 = (byte)uVar11;
  uVar20 = (undefined1)(uVar11 >> 8);
  uVar21 = (undefined1)(uVar11 >> 0x10);
  uVar23 = (undefined1)(uVar11 >> 0x18);
  bVar25 = (byte)(uVar11 >> 0x20);
  uVar24 = (undefined1)(uVar11 >> 0x28);
  bVar27 = (byte)(uVar11 >> 0x30);
  uVar26 = (undefined1)(uVar11 >> 0x38);
  *(ulong *)(param_1 + 0xae) =
       CONCAT17((byte)((uint)iVar52 >> 0x18) ^ (byte)((ulong)uVar10 >> 0x38) ^ bVar9,
                CONCAT16((byte)((uint)iVar52 >> 0x10) ^ (byte)((ulong)uVar10 >> 0x30) ^ bVar16,
                         CONCAT15((byte)((uint)iVar52 >> 8) ^ (byte)((ulong)uVar10 >> 0x28) ^ bVar12
                                  ,CONCAT14((byte)iVar52 ^ (byte)((ulong)uVar10 >> 0x20) ^ bVar19,
                                            CONCAT13((byte)((uint)iVar47 >> 0x18) ^
                                                     (byte)((ulong)uVar10 >> 0x18) ^ bVar8,
                                                     CONCAT12((byte)((uint)iVar47 >> 0x10) ^
                                                              (byte)((ulong)uVar10 >> 0x10) ^ bVar17
                                                              ,CONCAT11((byte)((uint)iVar47 >> 8) ^
                                                                        (byte)((ulong)uVar10 >> 8) ^
                                                                        bVar15,(byte)iVar47 ^
                                                                               (byte)uVar10 ^ bVar13
                                                                       )))))));
  do {
    puVar1 = (undefined8 *)((long)param_1 + lVar6);
    auVar33[9] = uVar20;
    auVar33[8] = bVar22;
    auVar33[10] = uVar21;
    auVar33[0xb] = uVar23;
    auVar33[0xc] = bVar25;
    auVar33[0xd] = uVar24;
    auVar33[0xe] = bVar27;
    auVar33[0xf] = uVar26;
    auVar33[1] = bVar15;
    auVar33[0] = bVar13;
    auVar33[2] = bVar17;
    auVar33[3] = bVar8;
    auVar33[4] = bVar19;
    auVar33[5] = bVar12;
    auVar33[6] = bVar16;
    auVar33[7] = bVar9;
    uVar5 = *(undefined8 *)((long)puVar1 + 0x2cc);
    bVar22 = (byte)uVar5;
    uVar20 = (undefined1)((ulong)uVar5 >> 8);
    uVar21 = (undefined1)((ulong)uVar5 >> 0x10);
    uVar23 = (undefined1)((ulong)uVar5 >> 0x18);
    bVar25 = (byte)((ulong)uVar5 >> 0x20);
    uVar24 = (undefined1)((ulong)uVar5 >> 0x28);
    bVar27 = (byte)((ulong)uVar5 >> 0x30);
    uVar26 = (undefined1)((ulong)uVar5 >> 0x38);
    uVar10 = *(undefined8 *)((long)puVar1 + 0x2c4);
    bVar13 = (byte)uVar10;
    bVar15 = (byte)((ulong)uVar10 >> 8);
    bVar17 = (byte)((ulong)uVar10 >> 0x10);
    bVar8 = (byte)((ulong)uVar10 >> 0x18);
    bVar19 = (byte)((ulong)uVar10 >> 0x20);
    bVar12 = (byte)((ulong)uVar10 >> 0x28);
    bVar16 = (byte)((ulong)uVar10 >> 0x30);
    bVar9 = (byte)((ulong)uVar10 >> 0x38);
    uVar41 = puVar1[1];
    uVar40 = *puVar1;
    lVar6 = lVar6 + 0x10;
    auVar3[9] = uVar20;
    auVar3._0_9_ = *(unkbyte9 *)((long)puVar1 + 0x2c4);
    auVar3[10] = uVar21;
    auVar3[0xb] = uVar23;
    auVar3[0xc] = bVar25;
    auVar3[0xd] = uVar24;
    auVar3[0xe] = bVar27;
    auVar3[0xf] = uVar26;
    auVar49 = NEON_ext(auVar33,auVar3,0xc,1);
    uVar42 = CONCAT14(bVar19,(uint)((uint3)uVar10 & 0x7fffe)) & 0xfeffffffff;
    uVar44 = (uint3)uVar5 & 0x7fffe;
    uVar4 = CONCAT17(auVar49[7],CONCAT16(auVar49[6],(uint6)((auVar49._2_2_ & 0xfff8) << 0x10))) &
            0xfff800ffffffffff;
    auVar31[0xb] = auVar49[0xb];
    auVar34[0xf] = auVar49[0xf];
    bVar35 = (byte)(uVar4 >> 0x18);
    uVar46 = CONCAT13(bVar35,CONCAT12((byte)(uVar42 >> 0x10) | (byte)(uVar4 >> 0x10),(short)uVar42))
    ;
    bVar37 = (byte)(uVar4 >> 0x38);
    auVar31._0_8_ =
         CONCAT17(bVar37,CONCAT16(bVar16 & 7 | (byte)(uVar4 >> 0x30),
                                  CONCAT15(bVar12,CONCAT14((char)(uVar42 >> 0x20),uVar46))));
    auVar31[8] = (char)uVar44;
    auVar31[9] = (char)(uVar44 >> 8);
    auVar31[10] = (byte)(uVar44 >> 0x10) | auVar49[10] & 0xf8;
    auVar34[0xc] = bVar25 & 0xfe;
    auVar34._0_12_ = auVar31;
    auVar34[0xd] = uVar24;
    auVar34[0xe] = bVar27 & 7 | auVar49[0xe] & 0xf8;
    iVar47 = (uint)(bVar13 & 1) * -0x33547119;
    iVar52 = (uint)(bVar19 & 1) * -0x33547119;
    iVar54 = (uint)(bVar22 & 1) * -0x33547119;
    iVar56 = (uint)(bVar25 & 1) * -0x33547119;
    uVar46 = uVar46 >> 1;
    uVar29 = (uint)((ulong)auVar31._0_8_ >> 0x21);
    uVar36 = auVar31._8_4_ >> 1;
    uVar38 = auVar34._12_4_ >> 1;
    *(byte *)(puVar1 + 0x5a) = (byte)iVar54 ^ (byte)uVar41 ^ (byte)uVar36;
    *(byte *)((long)puVar1 + 0x2d1) =
         (byte)((uint)iVar54 >> 8) ^ (byte)((ulong)uVar41 >> 8) ^ (byte)(uVar36 >> 8);
    *(byte *)((long)puVar1 + 0x2d2) =
         (byte)((uint)iVar54 >> 0x10) ^ (byte)((ulong)uVar41 >> 0x10) ^ (byte)(uVar36 >> 0x10);
    *(byte *)((long)puVar1 + 0x2d3) =
         (byte)((uint)iVar54 >> 0x18) ^ (byte)((ulong)uVar41 >> 0x18) ^ auVar31[0xb] >> 1;
    *(byte *)((long)puVar1 + 0x2d4) = (byte)iVar56 ^ (byte)((ulong)uVar41 >> 0x20) ^ (byte)uVar38;
    *(byte *)((long)puVar1 + 0x2d5) =
         (byte)((uint)iVar56 >> 8) ^ (byte)((ulong)uVar41 >> 0x28) ^ (byte)(uVar38 >> 8);
    *(byte *)((long)puVar1 + 0x2d6) =
         (byte)((uint)iVar56 >> 0x10) ^ (byte)((ulong)uVar41 >> 0x30) ^
         (byte)((uint3)(auVar34._13_3_ >> 1) >> 8);
    *(byte *)((long)puVar1 + 0x2d7) =
         (byte)((uint)iVar56 >> 0x18) ^ (byte)((ulong)uVar41 >> 0x38) ^ auVar34[0xf] >> 1;
    *(byte *)(puVar1 + 0x58) = (byte)iVar47 ^ (byte)uVar40 ^ (byte)uVar46;
    *(byte *)((long)puVar1 + 0x2c1) =
         (byte)((uint)iVar47 >> 8) ^ (byte)((ulong)uVar40 >> 8) ^ (byte)(uVar46 >> 8);
    *(byte *)((long)puVar1 + 0x2c2) =
         (byte)((uint)iVar47 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x10) ^ (byte)(uVar46 >> 0x10);
    *(byte *)((long)puVar1 + 0x2c3) =
         (byte)((uint)iVar47 >> 0x18) ^ (byte)((ulong)uVar40 >> 0x18) ^ bVar35 >> 1;
    *(byte *)((long)puVar1 + 0x2c4) = (byte)iVar52 ^ (byte)((ulong)uVar40 >> 0x20) ^ (byte)uVar29;
    *(byte *)((long)puVar1 + 0x2c5) =
         (byte)((uint)iVar52 >> 8) ^ (byte)((ulong)uVar40 >> 0x28) ^ (byte)(uVar29 >> 8);
    *(byte *)((long)puVar1 + 0x2c6) =
         (byte)((uint)iVar52 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x30) ^ (byte)(uVar29 >> 0x10);
    *(byte *)((long)puVar1 + 0x2c7) =
         (byte)((uint)iVar52 >> 0x18) ^ (byte)((ulong)uVar40 >> 0x38) ^ bVar37 >> 1;
  } while (lVar6 != 0x2b0);
  uVar46 = param_1[0x15d];
  uVar29 = param_1[0x15e];
  param_1[0x15c] =
       (uVar46 & 1) * -0x33547119 ^ param_1[0xac] ^
       (uVar46 & 0x7fffe | ((ushort)((ulong)uVar5 >> 0x30) & 0xfff8) << 0x10) >> 1;
  param_1[0x15d] =
       (uVar29 & 1) * -0x33547119 ^ param_1[0xad] ^ (uVar29 & 0x7fffe | uVar46 & 0xfff80000) >> 1;
  param_1[0x15e] =
       (*param_1 & 1) * -0x33547119 ^ param_1[0xae] ^
       (*param_1 & 0x7fffe | uVar29 & 0xfff80000) >> 1;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  return;
}


// ==== 00732138  FUN_00732138  size=288

void FUN_00732138(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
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
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  uVar5 = *param_3;
  puVar2[2] = param_3[1];
  puVar2[1] = uVar5;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 3;
  param_1[2] = lVar3 + uVar1 * 0x18;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00732258  FUN_00732258  size=236

void FUN_00732258(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  undefined8 uVar4;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  uVar4 = *param_2;
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 4) * 0x10);
  puVar2[1] = param_2[1];
  *puVar2 = uVar4;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00732344  FUN_00732344  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00732344(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  puStack_140 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_138 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007323cc to 007323f7 has its CatchHandler @ 0073243c */
  local_148 = param_6;
  local_130 = param_1;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0xdaf,&puStack_140,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 0073245c  FUN_0073245c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073245c(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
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
  local_138 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007324d4 to 007324ff has its CatchHandler @ 00732544 */
  local_140 = param_1;
  uStack_130 = param_6;
  local_128 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x4da,&local_140,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00732564  FUN_00732564  size=408

undefined1  [16] FUN_00732564(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  lVar1 = *(long *)(param_1 + 0x9c0);
  uVar6 = (lVar1 + 1U) % 0x138;
  lVar8 = uVar6 * 8;
  *(ulong *)(param_1 + lVar1 * 8) =
       (*(ulong *)(param_1 + lVar8) & 1) * -0x4afd90a55699e617 ^
       *(ulong *)(param_1 + ((lVar1 + 0x9cU) % 0x138) * 8) ^
       (*(ulong *)(param_1 + lVar8) & 0x7ffffffe |
       *(ulong *)(param_1 + lVar1 * 8) & 0xffffffff80000000) >> 1;
  uVar5 = (ulong)(((int)uVar6 + 1U) % 0x138);
  uVar2 = *(ulong *)(param_1 + *(long *)(param_1 + 0x9c0) * 8);
  *(ulong *)(param_1 + 0x9c0) = uVar6;
  uVar7 = *(ulong *)(param_1 + uVar5 * 8);
  uVar2 = uVar2 >> 0x1d & 0x5555555555555555 ^ uVar2;
  uVar2 = (uVar2 & 0x38eb3ffff6d3) << 0x11 ^ uVar2;
  *(ulong *)(param_1 + lVar8) =
       (uVar7 & 1) * -0x4afd90a55699e617 ^
       *(ulong *)(param_1 + (ulong)(((int)uVar6 + 0x9cU) % 0x138) * 8) ^
       (uVar7 & 0x7ffffffe | *(ulong *)(param_1 + lVar8) & 0xffffffff80000000) >> 1;
  uVar7 = *(ulong *)(param_1 + *(long *)(param_1 + 0x9c0) * 8);
  uVar6 = (uVar2 & 0x7ffbf77) << 0x25 ^ uVar2;
  uVar4 = uVar6 ^ uVar6 >> 0x2b;
  uVar7 = uVar7 >> 0x1d & 0x5555555555555555 ^ uVar7;
  uVar7 = (uVar7 & 0x38eb3ffff6d3) << 0x11 ^ uVar7;
  uVar3 = (uVar7 & 0x7ffbf77) << 0x25 ^ uVar7;
  auVar9._8_8_ = uVar7 & 0xffffff ^ uVar3 >> 0x2b | uVar7 & 0xff000000 | uVar3 & 0xff00000000 |
                 uVar3 & 0xff0000000000 | uVar3 & 0xff000000000000 | uVar3 & 0xff00000000000000;
  *(ulong *)(param_1 + 0x9c0) = uVar5;
  auVar9._0_8_ = uVar6 & 0xffffffff00000000 | uVar2 & 0xff000000 | uVar4 & 0xff0000 | uVar4 & 0xff00
                 | uVar4 & 0xff;
  return auVar9;
}


// ==== 007326fc  FUN_007326fc  size=56

void FUN_007326fc(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_01998590 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00732734  FUN_00732734  size=36

void FUN_00732734(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_01998590 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00732758  FUN_00732758  size=28

void FUN_00732758(long param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x00732770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00732774  FUN_00732774  size=72

long FUN_00732774(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN10perception_01998830) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN10perception_01998830),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007327bc  FUN_007327bc  size=12

undefined * FUN_007327bc(void)

{
  return PTR_DAT_01998838;
}


// ==== 007327c8  FUN_007327c8  size=72

void FUN_007327c8(undefined8 param_1)

{
  long local_30;
  undefined1 auStack_28 [8];
  
  FUN_00732848(&local_30);
                    /* try { // try from 007327f0 to 007327f7 has its CatchHandler @ 00732810 */
  (**(code **)(local_30 + 0x18))
            (param_1,*(undefined8 *)(local_30 + 8),*(undefined8 *)(local_30 + 0x10));
  FUN_01765d9c(auStack_28);
  return;
}


// ==== 00732824  FUN_00732824  size=4

void FUN_00732824(undefined8 param_1,code *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0x00732824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00732828  FUN_00732828  size=12

void FUN_00732828(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00732830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00732834  FUN_00732834  size=20

void FUN_00732834(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00732840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00732848  FUN_00732848  size=212

void FUN_00732848(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_28 [8];
  
  plVar3 = &local_40;
  FUN_01910b30(param_2 + 8);
  plVar1 = *(long **)(param_2 + 0x48);
  plVar2 = *(long **)(param_2 + 0x50);
  do {
    if (plVar1 == plVar2) {
      FUN_00f1be80(auStack_28);
      local_40 = 0;
                    /* try { // try from 007328b8 to 007328c3 has its CatchHandler @ 00732938 */
      FUN_01765e04(auStack_38,auStack_28);
      *param_1 = 0;
                    /* try { // try from 007328c8 to 007328d3 has its CatchHandler @ 00732928 */
      FUN_01765e04(param_1 + 1,auStack_38);
      FUN_01765d9c(auStack_38);
      plVar3 = (long *)auStack_28;
LAB_007328fc:
      FUN_01765d9c(plVar3);
      FUN_01910b6c(param_2 + 8);
      return;
    }
    FUN_01765f40(&local_40,*plVar1 + 0x30);
    if (local_40 != 0) {
      *param_1 = *plVar1;
                    /* try { // try from 007328ec to 007328f7 has its CatchHandler @ 0073291c */
      FUN_01765e04(param_1 + 1,&local_40);
      goto LAB_007328fc;
    }
    FUN_01765d9c(&local_40);
    plVar1 = plVar1 + 1;
  } while( true );
}


// ==== 00732954  FUN_00732954  size=72

void FUN_00732954(undefined8 param_1)

{
  long local_30;
  undefined1 auStack_28 [8];
  
  FUN_007329d4(&local_30);
                    /* try { // try from 0073297c to 00732983 has its CatchHandler @ 0073299c */
  (**(code **)(local_30 + 0x18))
            (param_1,*(undefined8 *)(local_30 + 8),*(undefined8 *)(local_30 + 0x10));
  FUN_01765d9c(auStack_28);
  return;
}


// ==== 007329b0  FUN_007329b0  size=4

void FUN_007329b0(undefined8 param_1,code *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0x007329b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 007329b4  FUN_007329b4  size=12

void FUN_007329b4(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007329bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007329c0  FUN_007329c0  size=20

void FUN_007329c0(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007329cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 007329d4  FUN_007329d4  size=212

void FUN_007329d4(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_28 [8];
  
  plVar3 = &local_40;
  FUN_01910b30(param_2 + 8);
  plVar1 = *(long **)(param_2 + 0x48);
  plVar2 = *(long **)(param_2 + 0x50);
  do {
    if (plVar1 == plVar2) {
      FUN_00f1be80(auStack_28);
      local_40 = 0;
                    /* try { // try from 00732a44 to 00732a4f has its CatchHandler @ 00732ac4 */
      FUN_01765e04(auStack_38,auStack_28);
      *param_1 = 0;
                    /* try { // try from 00732a54 to 00732a5f has its CatchHandler @ 00732ab4 */
      FUN_01765e04(param_1 + 1,auStack_38);
      FUN_01765d9c(auStack_38);
      plVar3 = (long *)auStack_28;
LAB_00732a88:
      FUN_01765d9c(plVar3);
      FUN_01910b6c(param_2 + 8);
      return;
    }
    FUN_01765f40(&local_40,*plVar1 + 0x30);
    if (local_40 != 0) {
      *param_1 = *plVar1;
                    /* try { // try from 00732a78 to 00732a83 has its CatchHandler @ 00732aa8 */
      FUN_01765e04(param_1 + 1,&local_40);
      goto LAB_00732a88;
    }
    FUN_01765d9c(&local_40);
    plVar1 = plVar1 + 1;
  } while( true );
}


// ==== 00732ae4  FUN_00732ae4  size=168

void FUN_00732ae4(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 local_1a0 [8];
  undefined8 local_198;
  undefined1 local_190;
  int local_188;
  undefined1 local_180 [8];
  undefined8 local_178;
  undefined1 local_170;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(local_1a0);
  uVar4 = local_190;
  uVar3 = local_198;
  uVar2 = local_1a0[0];
  *param_1 = 0;
  if (local_188 == 0) {
    local_1a0[0] = 0;
    local_198 = 0;
    local_190 = 0;
    local_180[0] = 0;
    local_178 = 0;
    local_170 = 0;
    local_40 = 0xe;
    *param_1 = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_1[0x10] = uVar4;
    *(undefined4 *)(param_1 + 0x140) = 0xe;
    FUN_0072b6f4(local_180);
    FUN_0072b6f4(local_1a0);
  }
  *(int *)(param_1 + 0x150) = local_188;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00732b8c  FUN_00732b8c  size=12

void FUN_00732b8c(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00732b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00732b98  FUN_00732b98  size=20

void FUN_00732b98(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00732ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00732bac  FUN_00732bac  size=236

void FUN_00732bac(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_01910b30(param_2 + 8);
  bVar2 = *(byte *)(param_2 + 0x60);
  *(byte *)(param_2 + 0x60) = bVar2 & 0xfd;
  if ((bVar2 & 1) == 0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 4;
  }
  else {
    *(byte *)(param_2 + 0x60) = bVar2 & 0xfc;
    puVar5 = (undefined1 *)(param_2 + 0x30);
    uVar1 = *puVar5;
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined1 *)(param_2 + 0x40);
    *puVar5 = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined1 *)(param_2 + 0x40) = 0;
    FUN_0072b6f4(puVar5);
    local_58[0] = 0;
    local_50 = 0;
    local_48 = 0;
    *param_1 = 0;
    local_70[0] = uVar1;
    local_68 = uVar6;
    local_60 = uVar3;
                    /* try { // try from 00732c38 to 00732c3b has its CatchHandler @ 00732c98 */
    puVar4 = (undefined4 *)FUN_01765d64();
    uVar6 = local_68;
    uVar1 = local_70[0];
    local_70[0] = 0;
    local_68 = 0;
    *(undefined4 *)(param_1 + 0x18) = *puVar4;
    *param_1 = uVar1;
    *(undefined8 *)(param_1 + 8) = uVar6;
    param_1[0x10] = local_60;
    local_60 = 0;
    FUN_0072b6f4(local_70);
    FUN_0072b6f4(local_58);
  }
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 00732cc0  FUN_00732cc0  size=148

void FUN_00732cc0(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(alStack_70);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00732cf0 to 00732cfb has its CatchHandler @ 00732d54 */
  FUN_00732d94(param_1,alStack_70);
  if (local_40 == 0) {
    if (alStack_70 == local_50) {
      pcVar2 = *(code **)(*local_50 + 0x20);
    }
    else {
      if (local_50 == (long *)0x0) goto LAB_00732d30;
      pcVar2 = *(code **)(*local_50 + 0x28);
    }
    (*pcVar2)();
  }
LAB_00732d30:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00732d94  FUN_00732d94  size=356

void FUN_00732d94(undefined1 *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  code *pcVar4;
  long **pplVar5;
  undefined1 auStack_198 [8];
  long alStack_190 [4];
  long *local_170 [36];
  uint local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2[6] != 0) goto LAB_00732e94;
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_170[0] = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    local_170[0] = alStack_190;
                    /* try { // try from 00732e04 to 00732e0f has its CatchHandler @ 00732efc */
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_190);
    plVar2 = local_170[0];
  }
  else {
    param_2[4] = 0;
    local_170[0] = plVar2;
  }
  pplVar5 = local_170;
  local_50 = 4;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  if (plVar2 == (long *)0x0) {
    pplVar5 = (long **)(param_1 + 0x20);
LAB_00732e48:
    uVar3 = 4;
    *pplVar5 = (long *)0x0;
    *(undefined4 *)(param_1 + 0x140) = 4;
LAB_00732e54:
                    /* try { // try from 00732e60 to 00732e6b has its CatchHandler @ 00732f00 */
    (*(code *)(&PTR_FUN_019302e8)[uVar3])(auStack_198,alStack_190);
  }
  else {
    if (alStack_190 != plVar2) {
      *(long **)(param_1 + 0x20) = plVar2;
      goto LAB_00732e48;
    }
    *(undefined1 **)(param_1 + 0x20) = param_1;
                    /* try { // try from 00732ed4 to 00732edf has its CatchHandler @ 00732ef8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
    uVar3 = (ulong)local_50;
    *(uint *)(param_1 + 0x140) = local_50;
    if (local_50 != 0xffffffff) goto LAB_00732e54;
  }
  plVar2 = (long *)param_2[4];
  if (param_2 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00732e94;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_00732e94:
  *(int *)(param_1 + 0x150) = (int)param_2[6];
  *(undefined4 *)(param_2 + 6) = 6;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00732f04  FUN_00732f04  size=12

void FUN_00732f04(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00732f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00732f10  FUN_00732f10  size=20

void FUN_00732f10(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00732f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00732f24  FUN_00732f24  size=424

void FUN_00732f24(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *pcVar8;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x30) = 4;
    goto LAB_00733054;
  }
  lVar2 = *(long *)(param_2 + 0x48);
  uVar1 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar2 + 1U) {
    uVar1 = *(ulong *)(param_2 + 0x40);
  }
  *(ulong *)(param_2 + 0x48) = (lVar2 + 1U) - uVar1;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  puVar6 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30 + 0x20);
  local_50 = (long *)*puVar6;
  if (local_50 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if ((long *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30) == local_50) {
    local_50 = alStack_70;
                    /* try { // try from 00732fe4 to 00732feb has its CatchHandler @ 007330d0 */
    (**(code **)(*(long *)*puVar6 + 0x18))((long *)*puVar6,alStack_70);
  }
  else {
    *puVar6 = 0;
  }
  plVar7 = (long *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30);
  plVar4 = (long *)plVar7[4];
  if (plVar7 == plVar4) {
    pcVar8 = *(code **)(*plVar4 + 0x20);
LAB_0073301c:
    (*pcVar8)();
  }
  else if (plVar4 != (long *)0x0) {
    pcVar8 = *(code **)(*plVar4 + 0x28);
    goto LAB_0073301c;
  }
  *param_1 = 0;
                    /* try { // try from 00733024 to 00733027 has its CatchHandler @ 007330d4 */
  puVar5 = (undefined4 *)FUN_01765d64();
  *(undefined4 *)(param_1 + 0x30) = *puVar5;
  if (local_50 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (alStack_70 == local_50) {
    *(undefined1 **)(param_1 + 0x20) = param_1;
                    /* try { // try from 0073308c to 00733093 has its CatchHandler @ 007330cc */
    (**(code **)(*local_50 + 0x18))(local_50,param_1);
    if (alStack_70 == local_50) {
      (**(code **)(*local_50 + 0x20))();
    }
    else if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 0x28))();
    }
  }
  else {
    *(long **)(param_1 + 0x20) = local_50;
    local_50 = (long *)0x0;
  }
LAB_00733054:
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00733118  FUN_00733118  size=316

void FUN_00733118(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long *plVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar11;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  uVar2 = *param_5;
  uVar1 = uVar14 << 4 | 8;
  *puVar5 = param_2;
  *(undefined8 *)((long)puVar5 + 0x2c) = 0;
  *(undefined8 *)((long)puVar5 + 0x24) = 0;
  *(undefined8 *)((long)puVar5 + 0x1c) = 0;
  *(undefined4 *)(puVar5 + 1) = uVar2;
  *(undefined8 *)((long)puVar5 + 0x14) = 0;
  *(undefined8 *)((long)puVar5 + 0xc) = 0;
  if (uVar14 >> 0x3c != 0) {
    uVar1 = 0xffffffffffffffff;
  }
                    /* try { // try from 0073317c to 0073317f has its CatchHandler @ 00733270 */
  puVar6 = (ulong *)thunk_FUN_0068b3fc(uVar1);
  puVar8 = puVar6 + 1;
  *puVar6 = uVar14;
  if (uVar14 != 0) {
    uVar1 = uVar14 * 0x10 - 0x10;
    puVar10 = puVar8;
    if (uVar1 != 0) {
      uVar1 = (uVar1 >> 4) + 1;
      uVar12 = uVar1 & 0x1ffffffffffffffe;
      puVar10 = puVar6 + 3;
      uVar13 = uVar12;
      do {
        *(undefined1 *)(puVar10 + -2) = 0;
        *(undefined1 *)puVar10 = 0;
        uVar13 = uVar13 - 2;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      puVar10 = puVar8 + uVar12 * 2;
      if (uVar1 == uVar12) goto LAB_007331e4;
    }
    do {
      puVar11 = puVar10 + 2;
      *(undefined1 *)puVar10 = 0;
      puVar10 = puVar11;
    } while (puVar6 + uVar14 * 2 + 1 != puVar11);
  }
LAB_007331e4:
  puVar5[7] = puVar8;
  puVar5[8] = uVar14;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[9] = 0;
  puVar3 = PTR_thunk_FUN_007332fc_01998840;
  plVar7 = (long *)*param_4;
  plVar7[1] = (long)puVar5;
  plVar7[2] = (long)puVar3;
  plVar7[3] = (long)PTR_FUN_01998848;
                    /* try { // try from 00733214 to 00733217 has its CatchHandler @ 00733254 */
  (**(code **)(*plVar7 + 0x10))();
  lVar9 = *param_4;
  *param_4 = 0;
  puVar4 = PTR_FUN_01998858;
  puVar3 = PTR_FUN_01998850;
  *param_1 = puVar5;
  param_1[1] = param_2;
  puVar5[0xc] = lVar9;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar5[0xd] = puVar3;
  puVar5[0xe] = puVar4;
  return;
}


// ==== 00733290  FUN_00733290  size=76

void FUN_00733290(undefined8 *param_1,undefined8 param_2,code *param_3)

{
  undefined8 local_28;
  undefined8 uStack_20;
  int local_18;
  
  (*param_3)(&local_28);
  *(undefined1 *)param_1 = 0;
  if (local_18 != 0) {
    *(int *)(param_1 + 0x2a) = local_18;
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *param_1 = local_28;
  param_1[1] = uStack_20;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  return;
}


// ==== 007332dc  FUN_007332dc  size=12

void FUN_007332dc(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007332e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007332e8  FUN_007332e8  size=20

void FUN_007332e8(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007332f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 007332fc  FUN_007332fc  size=192

void FUN_007332fc(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  void *__ptr;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 4;
  }
  else {
    uVar1 = *(long *)(param_2 + 0x48) + 1;
    uVar3 = 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar1) {
      uVar3 = *(ulong *)(param_2 + 0x40);
    }
    lVar8 = *(long *)(param_2 + 0x48) * 0x10;
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar8);
    *(ulong *)(param_2 + 0x48) = uVar1 - uVar3;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
    puVar2[1] = 0;
    lVar8 = *(long *)(param_2 + 0x38) + lVar8;
    __ptr = *(void **)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = 0;
    if (__ptr != (void *)0x0) {
      FUN_0072f998(__ptr);
      free(__ptr);
    }
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 0073337c to 0073337f has its CatchHandler @ 007333bc */
    puVar7 = (undefined4 *)FUN_01765d64();
    uVar6 = *puVar7;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    *(undefined4 *)(param_1 + 2) = uVar6;
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 007333e4  FUN_007333e4  size=112

void FUN_007333e4(undefined1 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_01910b30(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0x50);
  *(byte *)(param_2 + 0x50) = bVar1 & 0xfd;
  if ((bVar1 & 1) == 0) {
    *param_1 = 0;
    uVar4 = 4;
  }
  else {
    uVar2 = *(undefined1 *)(param_2 + 0x30);
    *(byte *)(param_2 + 0x50) = bVar1 & 0xfc;
    *param_1 = 0;
                    /* try { // try from 00733430 to 00733433 has its CatchHandler @ 00733454 */
    puVar3 = (undefined4 *)FUN_01765d64();
    uVar4 = *puVar3;
    *param_1 = uVar2;
  }
  *(undefined4 *)(param_1 + 4) = uVar4;
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 00733468  FUN_00733468  size=80

void FUN_00733468(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  undefined1 local_18 [4];
  int local_14;
  
  (*param_3)(local_18);
  *param_1 = 0;
  if (local_14 != 0) {
    *(int *)(param_1 + 0x150) = local_14;
    return;
  }
  *(undefined4 *)(param_1 + 0x140) = 1;
  *param_1 = local_18[0];
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}


// ==== 007334b8  FUN_007334b8  size=12

void FUN_007334b8(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007334c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007334c4  FUN_007334c4  size=20

void FUN_007334c4(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007334d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 007334d8  FUN_007334d8  size=112

void FUN_007334d8(undefined1 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_01910b30(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0x50);
  *(byte *)(param_2 + 0x50) = bVar1 & 0xfd;
  if ((bVar1 & 1) == 0) {
    *param_1 = 0;
    uVar4 = 4;
  }
  else {
    uVar2 = *(undefined1 *)(param_2 + 0x30);
    *(byte *)(param_2 + 0x50) = bVar1 & 0xfc;
    *param_1 = 0;
                    /* try { // try from 00733524 to 00733527 has its CatchHandler @ 00733548 */
    puVar3 = (undefined4 *)FUN_01765d64();
    uVar4 = *puVar3;
    *param_1 = uVar2;
  }
  *(undefined4 *)(param_1 + 4) = uVar4;
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 0073355c  FUN_0073355c  size=80

void FUN_0073355c(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  undefined1 local_18 [4];
  int local_14;
  
  (*param_3)(local_18);
  *param_1 = 0;
  if (local_14 != 0) {
    *(int *)(param_1 + 0x150) = local_14;
    return;
  }
  *(undefined4 *)(param_1 + 0x140) = 2;
  *param_1 = local_18[0];
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}


// ==== 007335ac  FUN_007335ac  size=12

void FUN_007335ac(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007335b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007335b8  FUN_007335b8  size=20

void FUN_007335b8(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007335c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 007335d0  FUN_007335d0  size=148

void FUN_007335d0(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(alStack_70);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00733600 to 0073360b has its CatchHandler @ 00733664 */
  FUN_007336a4(param_1,alStack_70);
  if (local_40 == 0) {
    if (alStack_70 == local_50) {
      pcVar2 = *(code **)(*local_50 + 0x20);
    }
    else {
      if (local_50 == (long *)0x0) goto LAB_00733640;
      pcVar2 = *(code **)(*local_50 + 0x28);
    }
    (*pcVar2)();
  }
LAB_00733640:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007336a4  FUN_007336a4  size=356

void FUN_007336a4(undefined1 *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  code *pcVar4;
  long **pplVar5;
  undefined1 auStack_198 [8];
  long alStack_190 [4];
  long *local_170 [36];
  uint local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2[6] != 0) goto LAB_007337a4;
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_170[0] = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    local_170[0] = alStack_190;
                    /* try { // try from 00733714 to 0073371f has its CatchHandler @ 0073380c */
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_190);
    plVar2 = local_170[0];
  }
  else {
    param_2[4] = 0;
    local_170[0] = plVar2;
  }
  pplVar5 = local_170;
  local_50 = 3;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  if (plVar2 == (long *)0x0) {
    pplVar5 = (long **)(param_1 + 0x20);
LAB_00733758:
    uVar3 = 3;
    *pplVar5 = (long *)0x0;
    *(undefined4 *)(param_1 + 0x140) = 3;
LAB_00733764:
                    /* try { // try from 00733770 to 0073377b has its CatchHandler @ 00733810 */
    (*(code *)(&PTR_FUN_019302e8)[uVar3])(auStack_198,alStack_190);
  }
  else {
    if (alStack_190 != plVar2) {
      *(long **)(param_1 + 0x20) = plVar2;
      goto LAB_00733758;
    }
    *(undefined1 **)(param_1 + 0x20) = param_1;
                    /* try { // try from 007337e4 to 007337ef has its CatchHandler @ 00733808 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
    uVar3 = (ulong)local_50;
    *(uint *)(param_1 + 0x140) = local_50;
    if (local_50 != 0xffffffff) goto LAB_00733764;
  }
  plVar2 = (long *)param_2[4];
  if (param_2 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_007337a4;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_007337a4:
  *(int *)(param_1 + 0x150) = (int)param_2[6];
  *(undefined4 *)(param_2 + 6) = 6;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00733814  FUN_00733814  size=12

void FUN_00733814(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0073381c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00733820  FUN_00733820  size=20

void FUN_00733820(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0073382c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00733834  FUN_00733834  size=424

void FUN_00733834(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *pcVar8;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x30) = 4;
    goto LAB_00733964;
  }
  lVar2 = *(long *)(param_2 + 0x48);
  uVar1 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar2 + 1U) {
    uVar1 = *(ulong *)(param_2 + 0x40);
  }
  *(ulong *)(param_2 + 0x48) = (lVar2 + 1U) - uVar1;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  puVar6 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30 + 0x20);
  local_50 = (long *)*puVar6;
  if (local_50 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if ((long *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30) == local_50) {
    local_50 = alStack_70;
                    /* try { // try from 007338f4 to 007338fb has its CatchHandler @ 007339e0 */
    (**(code **)(*(long *)*puVar6 + 0x18))((long *)*puVar6,alStack_70);
  }
  else {
    *puVar6 = 0;
  }
  plVar7 = (long *)(*(long *)(param_2 + 0x38) + lVar2 * 0x30);
  plVar4 = (long *)plVar7[4];
  if (plVar7 == plVar4) {
    pcVar8 = *(code **)(*plVar4 + 0x20);
LAB_0073392c:
    (*pcVar8)();
  }
  else if (plVar4 != (long *)0x0) {
    pcVar8 = *(code **)(*plVar4 + 0x28);
    goto LAB_0073392c;
  }
  *param_1 = 0;
                    /* try { // try from 00733934 to 00733937 has its CatchHandler @ 007339e4 */
  puVar5 = (undefined4 *)FUN_01765d64();
  *(undefined4 *)(param_1 + 0x30) = *puVar5;
  if (local_50 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (alStack_70 == local_50) {
    *(undefined1 **)(param_1 + 0x20) = param_1;
                    /* try { // try from 0073399c to 007339a3 has its CatchHandler @ 007339dc */
    (**(code **)(*local_50 + 0x18))(local_50,param_1);
    if (alStack_70 == local_50) {
      (**(code **)(*local_50 + 0x20))();
    }
    else if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 0x28))();
    }
  }
  else {
    *(long **)(param_1 + 0x20) = local_50;
    local_50 = (long *)0x0;
  }
LAB_00733964:
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00733a2c  FUN_00733a2c  size=168

void FUN_00733a2c(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 local_1a8 [8];
  undefined8 local_1a0;
  int local_198;
  undefined1 local_190 [8];
  undefined8 local_188;
  undefined4 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (*param_3)(local_1a8);
  uVar2 = local_1a0;
  *param_1 = 0;
  if (local_198 == 0) {
    local_1a0 = 0;
    local_188 = 0;
    local_50 = 5;
    local_190[0] = local_1a8[0];
    *param_1 = local_1a8[0];
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0x140) = 5;
    FUN_0071e6b4((ulong)local_190 | 8);
    FUN_0071e6b4(&local_1a0);
  }
  *(int *)(param_1 + 0x150) = local_198;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00733ad4  FUN_00733ad4  size=12

void FUN_00733ad4(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00733adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00733ae0  FUN_00733ae0  size=20

void FUN_00733ae0(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00733aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00733af4  FUN_00733af4  size=200

void FUN_00733af4(undefined1 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  FUN_01910b30(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0x58);
  *(byte *)(param_2 + 0x58) = bVar1 & 0xfd;
  if ((bVar1 & 1) == 0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 4;
  }
  else {
    uVar2 = *(undefined1 *)(param_2 + 0x30);
    *(byte *)(param_2 + 0x58) = bVar1 & 0xfc;
    puVar4 = (undefined8 *)(param_2 + 0x38);
    uVar5 = *puVar4;
    *puVar4 = 0;
    local_40 = uVar2;
    FUN_0071e6b4(puVar4);
    local_38 = 0;
    *param_1 = 0;
    local_48 = uVar5;
                    /* try { // try from 00733b68 to 00733b6b has its CatchHandler @ 00733bbc */
    puVar3 = (undefined4 *)FUN_01765d64();
    *(undefined4 *)(param_1 + 0x10) = *puVar3;
    *param_1 = uVar2;
    *(undefined8 *)(param_1 + 8) = local_48;
    local_48 = 0;
    FUN_0071e6b4(&local_48);
    FUN_0071e6b4(&local_38);
  }
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 00733bec  FUN_00733bec  size=132

void FUN_00733bec(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  void *local_78;
  void *local_70;
  undefined1 auStack_48 [24];
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(&local_78);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00733c1c to 00733c27 has its CatchHandler @ 00733c70 */
  FUN_00733ca0(param_1,&local_78);
  if (local_30 == 0) {
    FUN_0072ac38(auStack_48);
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00733ca0  FUN_00733ca0  size=280

/* WARNING: Removing unreachable block (ram,0x00733d60) */

void FUN_00733ca0(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  void *__ptr;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_160 [8];
  undefined8 local_158;
  undefined1 local_150;
  undefined4 local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*(int *)(param_2 + 9) == 0) {
    uVar10 = param_2[4];
    uVar8 = param_2[3];
    uVar7 = param_2[1];
    uVar6 = *param_2;
    uVar4 = param_2[2];
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    uVar9 = param_2[5];
    param_2[5] = 0xffffffffffffffff;
    uVar1 = *(undefined1 *)(param_2 + 6);
    *(undefined1 *)(param_2 + 6) = 0;
    uVar5 = param_2[7];
    param_2[7] = 0;
    uVar2 = *(undefined1 *)(param_2 + 8);
    *(undefined1 *)(param_2 + 8) = 0;
    local_50 = 9;
    param_1[1] = uVar7;
    *param_1 = uVar6;
    param_1[2] = uVar4;
    param_1[5] = uVar9;
    param_1[4] = uVar10;
    param_1[3] = uVar8;
    local_160[0] = 0;
    *(undefined1 *)(param_1 + 6) = uVar1;
    local_158 = 0;
    param_1[7] = uVar5;
    *(undefined1 *)(param_1 + 8) = uVar2;
    local_150 = 0;
    *(undefined4 *)(param_1 + 0x28) = 9;
    FUN_0072ac38(local_160);
    FUN_0072ac38(param_2 + 6);
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      param_2[1] = __ptr;
      free(__ptr);
    }
  }
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)(param_2 + 9) = 6;
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00733db8  FUN_00733db8  size=12

void FUN_00733db8(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00733dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00733dc4  FUN_00733dc4  size=20

void FUN_00733dc4(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00733dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00733dd8  FUN_00733dd8  size=440

/* WARNING: Removing unreachable block (ram,0x00733f38) */

void FUN_00733dd8(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 9) = 4;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x48);
    uVar2 = 0;
    if (*(ulong *)(param_2 + 0x40) <= lVar3 + 1U) {
      uVar2 = *(ulong *)(param_2 + 0x40);
    }
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar3 * 0x48);
    *(ulong *)(param_2 + 0x48) = (lVar3 + 1U) - uVar2;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar11 = puVar1[1];
    uVar8 = *puVar1;
    uVar6 = puVar1[2];
    uVar12 = puVar1[4];
    uVar9 = puVar1[3];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar10 = puVar1[5];
    local_60[0] = *(undefined1 *)(puVar1 + 6);
    puVar1[5] = 0xffffffffffffffff;
    *(undefined1 *)(puVar1 + 6) = 0;
    local_58 = puVar1[7];
    puVar1[7] = 0;
    local_50 = *(undefined1 *)(puVar1 + 8);
    *(undefined1 *)(puVar1 + 8) = 0;
    lVar7 = *(long *)(param_2 + 0x38);
    puVar1 = (undefined8 *)(lVar7 + lVar3 * 0x48);
    FUN_0072ac38(puVar1 + 6);
    __ptr = (void *)*puVar1;
    if (__ptr != (void *)0x0) {
      *(void **)(lVar7 + lVar3 * 0x48 + 8) = __ptr;
      free(__ptr);
    }
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00733ec0 to 00733ec3 has its CatchHandler @ 00733f90 */
    puVar5 = (undefined4 *)FUN_01765d64();
    *(undefined4 *)(param_1 + 9) = *puVar5;
    param_1[7] = local_58;
    *(undefined1 *)(param_1 + 6) = local_60[0];
    param_1[1] = uVar11;
    *param_1 = uVar8;
    param_1[5] = uVar10;
    param_1[2] = uVar6;
    local_60[0] = 0;
    local_58 = 0;
    *(undefined1 *)(param_1 + 8) = local_50;
    param_1[4] = uVar12;
    param_1[3] = uVar9;
    local_50 = 0;
    FUN_0072ac38(local_60);
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00733fc0  FUN_00733fc0  size=228

void FUN_00733fc0(undefined8 *param_1,undefined8 param_2,size_t *param_3,long *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  void *__s;
  long *plVar5;
  long lVar6;
  size_t __n;
  
  puVar4 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar1 = *param_5;
  __n = *param_3;
  *puVar4 = param_2;
  *(undefined4 *)(puVar4 + 1) = uVar1;
  *(undefined8 *)((long)puVar4 + 0x14) = 0;
  *(undefined8 *)((long)puVar4 + 0xc) = 0;
  *(undefined8 *)((long)puVar4 + 0x24) = 0;
  *(undefined8 *)((long)puVar4 + 0x1c) = 0;
  *(undefined8 *)((long)puVar4 + 0x2c) = 0;
                    /* try { // try from 00734014 to 0073401b has its CatchHandler @ 007340bc */
  __s = (void *)thunk_FUN_0068b3fc(__n);
  if (__n != 0) {
    memset(__s,0,__n);
  }
  puVar4[7] = __s;
  puVar4[8] = __n;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[9] = 0;
  puVar2 = PTR_FUN_01998860;
  plVar5 = (long *)*param_4;
  plVar5[1] = (long)puVar4;
  plVar5[2] = (long)puVar2;
  plVar5[3] = (long)PTR_FUN_01998868;
                    /* try { // try from 00734064 to 00734067 has its CatchHandler @ 007340a4 */
  (**(code **)(*plVar5 + 0x10))();
  lVar6 = *param_4;
  *param_4 = 0;
  puVar3 = PTR_FUN_01998878;
  puVar2 = PTR_FUN_01998870;
  *param_1 = puVar4;
  param_1[1] = param_2;
  puVar4[0xc] = lVar6;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar4[0xd] = puVar2;
  puVar4[0xe] = puVar3;
  return;
}


// ==== 007340d8  FUN_007340d8  size=136

void FUN_007340d8(undefined1 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  
  lVar1 = param_2 + 0xc;
  FUN_01910b30(lVar1);
  if (*(long *)(param_2 + 0x50) != 0) {
    uVar2 = *(long *)(param_2 + 0x48) + 1;
    uVar3 = 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar2) {
      uVar3 = *(ulong *)(param_2 + 0x40);
    }
    *(ulong *)(param_2 + 0x48) = uVar2 - uVar3;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    *param_1 = 0;
                    /* try { // try from 0073411c to 0073411f has its CatchHandler @ 00734160 */
    puVar4 = (undefined4 *)FUN_01765d64();
    *(undefined4 *)(param_1 + 4) = *puVar4;
    FUN_01910b6c(lVar1);
    return;
  }
  *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 4;
  FUN_01910b6c(lVar1);
  return;
}


// ==== 00734174  FUN_00734174  size=76

void FUN_00734174(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  undefined1 auStack_18 [4];
  int local_14;
  
  (*param_3)(auStack_18);
  *param_1 = 0;
  if (local_14 != 0) {
    *(int *)(param_1 + 0x150) = local_14;
    return;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x140) = 10;
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}


// ==== 007341c0  FUN_007341c0  size=12

void FUN_007341c0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007341c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007341cc  FUN_007341cc  size=20

void FUN_007341cc(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007341d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 007341e0  FUN_007341e0  size=316

void FUN_007341e0(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long *plVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar11;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  uVar2 = *param_5;
  uVar1 = uVar14 << 6 | 8;
  *puVar5 = param_2;
  *(undefined8 *)((long)puVar5 + 0x2c) = 0;
  *(undefined8 *)((long)puVar5 + 0x24) = 0;
  *(undefined8 *)((long)puVar5 + 0x1c) = 0;
  *(undefined4 *)(puVar5 + 1) = uVar2;
  *(undefined8 *)((long)puVar5 + 0x14) = 0;
  *(undefined8 *)((long)puVar5 + 0xc) = 0;
  if (uVar14 >> 0x3a != 0) {
    uVar1 = 0xffffffffffffffff;
  }
                    /* try { // try from 00734244 to 00734247 has its CatchHandler @ 00734338 */
  puVar6 = (ulong *)thunk_FUN_0068b3fc(uVar1);
  puVar8 = puVar6 + 1;
  *puVar6 = uVar14;
  if (uVar14 != 0) {
    uVar1 = uVar14 * 0x40 - 0x40;
    puVar10 = puVar8;
    if (uVar1 != 0) {
      uVar1 = (uVar1 >> 6) + 1;
      uVar12 = uVar1 & 0x7fffffffffffffe;
      puVar10 = puVar6 + 9;
      uVar13 = uVar12;
      do {
        *(undefined1 *)(puVar10 + -8) = 0;
        *(undefined1 *)puVar10 = 0;
        uVar13 = uVar13 - 2;
        puVar10 = puVar10 + 0x10;
      } while (uVar13 != 0);
      puVar10 = puVar8 + uVar12 * 8;
      if (uVar1 == uVar12) goto LAB_007342ac;
    }
    do {
      puVar11 = puVar10 + 8;
      *(undefined1 *)puVar10 = 0;
      puVar10 = puVar11;
    } while (puVar6 + uVar14 * 8 + 1 != puVar11);
  }
LAB_007342ac:
  puVar5[7] = puVar8;
  puVar5[8] = uVar14;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[9] = 0;
  puVar3 = PTR_thunk_FUN_00734400_01998880;
  plVar7 = (long *)*param_4;
  plVar7[1] = (long)puVar5;
  plVar7[2] = (long)puVar3;
  plVar7[3] = (long)PTR_FUN_01998888;
                    /* try { // try from 007342dc to 007342df has its CatchHandler @ 0073431c */
  (**(code **)(*plVar7 + 0x10))();
  lVar9 = *param_4;
  *param_4 = 0;
  puVar4 = PTR_FUN_01998898;
  puVar3 = PTR_FUN_01998890;
  *param_1 = puVar5;
  param_1[1] = param_2;
  puVar5[0xc] = lVar9;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar5[0xd] = puVar3;
  puVar5[0xe] = puVar4;
  return;
}


// ==== 00734358  FUN_00734358  size=136

void FUN_00734358(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(local_70);
  uVar4 = local_58;
  uVar3 = uStack_60;
  uVar2 = local_68;
  *param_1 = 0;
  if (local_30 == 0) {
    uStack_60 = 0;
    local_58 = 0;
    local_68 = 0;
    *(undefined8 *)(param_1 + 0x28) = uStack_48;
    *(undefined8 *)(param_1 + 0x20) = local_50;
    *(undefined8 *)(param_1 + 0x38) = uStack_38;
    *(undefined8 *)(param_1 + 0x30) = uStack_40;
    *param_1 = local_70[0];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x140) = 0x11;
  }
  *(int *)(param_1 + 0x150) = local_30;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007343e0  FUN_007343e0  size=12

void FUN_007343e0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007343e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 007343ec  FUN_007343ec  size=20

void FUN_007343ec(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007343f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00734400  FUN_00734400  size=280

void FUN_00734400(undefined1 *param_1,long param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  long lVar6;
  void *__ptr;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar6 = tpidr_el0;
  lVar8 = *(long *)(lVar6 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x48);
    uVar2 = 0;
    if (*(ulong *)(param_2 + 0x40) <= lVar3 + 1U) {
      uVar2 = *(ulong *)(param_2 + 0x40);
    }
    puVar1 = (undefined1 *)(*(long *)(param_2 + 0x38) + lVar3 * 0x40);
    *(ulong *)(param_2 + 0x48) = (lVar3 + 1U) - uVar2;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar15 = *(undefined8 *)(puVar1 + 0x10);
    uVar14 = *(undefined8 *)(puVar1 + 8);
    uVar13 = *(undefined8 *)(puVar1 + 0x28);
    uVar12 = *(undefined8 *)(puVar1 + 0x20);
    uVar11 = *(undefined8 *)(puVar1 + 0x38);
    uVar10 = *(undefined8 *)(puVar1 + 0x30);
    uVar5 = *puVar1;
    uVar9 = *(undefined8 *)(puVar1 + 0x18);
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    __ptr = *(void **)(*(long *)(param_2 + 0x38) + lVar3 * 0x40 + 8);
    if (__ptr != (void *)0x0) {
      *(void **)(*(long *)(param_2 + 0x38) + lVar3 * 0x40 + 0x10) = __ptr;
      free(__ptr);
    }
    *param_1 = 0;
                    /* try { // try from 007344a4 to 007344a7 has its CatchHandler @ 00734518 */
    puVar7 = (undefined4 *)FUN_01765d64();
    uVar4 = *puVar7;
    *param_1 = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    *(undefined8 *)(param_1 + 0x10) = uVar15;
    *(undefined8 *)(param_1 + 8) = uVar14;
    *(undefined8 *)(param_1 + 0x28) = uVar13;
    *(undefined8 *)(param_1 + 0x20) = uVar12;
    *(undefined8 *)(param_1 + 0x38) = uVar11;
    *(undefined8 *)(param_1 + 0x30) = uVar10;
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar6 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073453c  FUN_0073453c  size=352

void FUN_0073453c(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  *(undefined4 *)(puVar6 + 1) = *param_5;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  uVar9 = uVar14 * 0x1e0 | 0x10;
  *puVar6 = param_2;
  *(undefined8 *)((long)puVar6 + 0x2c) = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = 0;
  *(undefined8 *)((long)puVar6 + 0x1c) = 0;
  *(undefined8 *)((long)puVar6 + 0x14) = 0;
  *(undefined8 *)((long)puVar6 + 0xc) = 0;
  if (SUB168(auVar3 * ZEXT816(0x1e0),8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
                    /* try { // try from 007345a8 to 007345ab has its CatchHandler @ 007346b8 */
  lVar7 = thunk_FUN_0068b3fc(uVar9);
  puVar1 = (undefined1 *)(lVar7 + 0x10);
  *(ulong *)(lVar7 + 8) = uVar14;
  if (uVar14 != 0) {
    uVar9 = uVar14 * 0x1e0 - 0x1e0;
    puVar10 = puVar1;
    if (0x1df < uVar9) {
      uVar2 = uVar9 / 0x1e0 + 1;
      uVar11 = uVar2 & 0x1fffffffffffffe;
      puVar10 = puVar1 + uVar11 * 0x1e0;
      uVar12 = uVar11;
      lVar13 = lVar7;
      do {
        *(undefined1 *)(lVar13 + 0x10) = 0;
        *(undefined1 *)(lVar13 + 0x1f0) = 0;
        uVar12 = uVar12 - 2;
        lVar13 = lVar13 + 0x3c0;
      } while (uVar12 != 0);
      if (uVar2 == uVar11) goto LAB_0073462c;
    }
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 0x1e0;
    } while ((undefined1 *)(uVar9 + lVar7 + 0x1f0) != puVar10);
  }
LAB_0073462c:
  puVar6[7] = puVar1;
  puVar6[8] = uVar14;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[9] = 0;
  puVar4 = PTR_thunk_FUN_00734c2c_019988a0;
  plVar8 = (long *)*param_4;
  plVar8[1] = (long)puVar6;
  plVar8[2] = (long)puVar4;
  plVar8[3] = (long)PTR_FUN_019988a8;
                    /* try { // try from 0073465c to 0073465f has its CatchHandler @ 0073469c */
  (**(code **)(*plVar8 + 0x10))();
  lVar7 = *param_4;
  *param_4 = 0;
  puVar5 = PTR_FUN_019988b8;
  puVar4 = PTR_FUN_019988b0;
  *param_1 = puVar6;
  param_1[1] = param_2;
  puVar6[0xc] = lVar7;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar6[0xd] = puVar4;
  puVar6[0xe] = puVar5;
  return;
}


// ==== 007346d8  FUN_007346d8  size=140

void FUN_007346d8(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_220 [384];
  void *local_a0;
  void *local_98;
  undefined1 auStack_60 [32];
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(auStack_220);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x240) = 6;
                    /* try { // try from 00734708 to 00734713 has its CatchHandler @ 00734764 */
  FUN_0073479c(param_1,auStack_220);
  if (local_40 == 0) {
    FUN_0072ac38(auStack_60);
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    FUN_0072df7c(auStack_220);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073479c  FUN_0073479c  size=1132

void FUN_0073479c(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  void *__ptr;
  undefined8 uVar5;
  int iVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auStack_288 [8];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined2 local_150;
  undefined1 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined4 local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  iVar6 = *(int *)(param_2 + 0x3c);
  if (iVar6 == 0) {
    uVar30 = param_2[1];
    uVar18 = *param_2;
    uVar7 = param_2[2];
    uVar31 = param_2[4];
    uVar19 = param_2[3];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar8 = param_2[5];
    uVar32 = param_2[7];
    uVar20 = param_2[6];
    param_2[4] = 0;
    param_2[5] = 0;
    uVar9 = param_2[8];
    uVar33 = param_2[10];
    uVar21 = param_2[9];
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    uVar10 = param_2[0xb];
    uStack_218 = param_2[0xd];
    local_220 = param_2[0xc];
    param_2[10] = 0;
    param_2[0xb] = 0;
    local_208 = *(undefined4 *)(param_2 + 0xf);
    local_210 = param_2[0xe];
    uStack_1f8 = param_2[0x11];
    local_200 = param_2[0x10];
    local_1e8 = *(undefined4 *)(param_2 + 0x13);
    local_1f0 = param_2[0x12];
    uVar34 = param_2[0x15];
    uVar22 = param_2[0x14];
    uVar11 = param_2[0x16];
    uVar35 = param_2[0x18];
    uVar23 = param_2[0x17];
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    uVar12 = param_2[0x19];
    uVar36 = param_2[0x1b];
    uVar24 = param_2[0x1a];
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    uVar13 = param_2[0x1c];
    uVar37 = param_2[0x1e];
    uVar25 = param_2[0x1d];
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    uVar14 = param_2[0x1f];
    uVar38 = param_2[0x21];
    uVar26 = param_2[0x20];
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    uVar15 = param_2[0x22];
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    uVar39 = param_2[0x24];
    uVar27 = param_2[0x23];
    uVar17 = param_2[0x25];
    param_2[0x25] = 0;
    local_150 = *(undefined2 *)(param_2 + 0x26);
    param_2[0x24] = 0;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    cVar1 = *(char *)(param_2 + 0x28);
    if (cVar1 != '\0') {
      uStack_128 = param_2[0x2b];
      local_130 = param_2[0x2a];
      local_118 = *(undefined4 *)(param_2 + 0x2d);
      local_120 = param_2[0x2c];
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    local_110 = *(undefined1 *)(param_2 + 0x2e);
    uVar40 = param_2[0x31];
    uVar28 = param_2[0x30];
    uVar16 = param_2[0x32];
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x32] = 0;
    uStack_e0 = param_2[0x34];
    local_e8 = param_2[0x33];
    uStack_d0 = param_2[0x36];
    local_d8 = param_2[0x35];
    uVar29 = param_2[0x37];
    uVar2 = *(undefined1 *)(param_2 + 0x38);
    param_2[0x37] = 0xffffffffffffffff;
    *(undefined1 *)(param_2 + 0x38) = 0;
    uVar5 = param_2[0x39];
    param_2[0x39] = 0;
    uVar3 = *(undefined1 *)(param_2 + 0x3a);
    *(undefined1 *)(param_2 + 0x3a) = 0;
    local_50 = 0;
    *(undefined4 *)(param_1 + 0x46) = 0xffffffff;
    param_1[1] = uVar30;
    *param_1 = uVar18;
    param_1[2] = uVar7;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    param_1[4] = uVar31;
    param_1[3] = uVar19;
    param_1[5] = uVar8;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    param_1[7] = uVar32;
    param_1[6] = uVar20;
    param_1[8] = uVar9;
    local_250 = 0;
    uStack_248 = 0;
    local_240 = 0;
    param_1[10] = uVar33;
    param_1[9] = uVar21;
    param_1[0xb] = uVar10;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    param_1[0xd] = uStack_218;
    param_1[0xc] = local_220;
    *(undefined4 *)(param_1 + 0xf) = local_208;
    param_1[0xe] = local_210;
    param_1[0x11] = uStack_1f8;
    param_1[0x10] = local_200;
    *(undefined4 *)(param_1 + 0x13) = local_1e8;
    param_1[0x12] = local_1f0;
    param_1[0x15] = uVar34;
    param_1[0x14] = uVar22;
    param_1[0x16] = uVar11;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_1d0 = 0;
    param_1[0x18] = uVar35;
    param_1[0x17] = uVar23;
    param_1[0x19] = uVar12;
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    param_1[0x1b] = uVar36;
    param_1[0x1a] = uVar24;
    param_1[0x1c] = uVar13;
    local_1b0 = 0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    param_1[0x1e] = uVar37;
    param_1[0x1d] = uVar25;
    param_1[0x1f] = uVar14;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    param_1[0x21] = uVar38;
    param_1[0x20] = uVar26;
    param_1[0x22] = uVar15;
    local_180 = 0;
    uStack_178 = 0;
    local_170 = 0;
    param_1[0x24] = uVar39;
    param_1[0x23] = uVar27;
    param_1[0x25] = uVar17;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined2 *)(param_1 + 0x26) = local_150;
    if (cVar1 != '\0') {
      param_1[0x2b] = uStack_128;
      param_1[0x2a] = local_130;
      *(undefined1 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x2d) = local_118;
      param_1[0x2c] = local_120;
    }
    local_140 = 0;
    *(undefined1 *)(param_1 + 0x2e) = local_110;
    param_1[0x31] = uVar40;
    param_1[0x30] = uVar28;
    param_1[0x32] = uVar16;
    local_100 = 0;
    uStack_f8 = 0;
    local_f0 = 0;
    param_1[0x36] = uStack_d0;
    param_1[0x35] = local_d8;
    param_1[0x34] = uStack_e0;
    param_1[0x33] = local_e8;
    param_1[0x37] = uVar29;
    local_c8 = 0xffffffffffffffff;
    local_c0 = 0;
    *(undefined1 *)(param_1 + 0x38) = uVar2;
    local_b8 = 0;
    param_1[0x39] = uVar5;
    *(undefined1 *)(param_1 + 0x3a) = uVar3;
    local_b0 = 0;
    *(undefined4 *)(param_1 + 0x46) = 0;
                    /* try { // try from 00734ba4 to 00734baf has its CatchHandler @ 00734c08 */
    (*(code *)PTR_FUN_019304c8)(auStack_288,&local_280);
    FUN_0072ac38(param_2 + 0x38);
    __ptr = (void *)param_2[0x30];
    if (__ptr != (void *)0x0) {
      param_2[0x31] = __ptr;
      free(__ptr);
    }
    FUN_0072df7c(param_2);
    iVar6 = *(int *)(param_2 + 0x3c);
  }
  *(int *)(param_1 + 0x48) = iVar6;
  *(undefined4 *)(param_2 + 0x3c) = 6;
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00734c0c  FUN_00734c0c  size=12

void FUN_00734c0c(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00734c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00734c18  FUN_00734c18  size=20

void FUN_00734c18(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00734c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00734c2c  FUN_00734c2c  size=636

void FUN_00734c2c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  void *pvVar26;
  void *pvVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 *puVar31;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined2 local_f0;
  char local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b0;
  void *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0x3c) = 4;
  }
  else {
                    /* try { // try from 00734c64 to 00734c6f has its CatchHandler @ 00734ed4 */
    FUN_00734ee8(&local_220,param_2);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00734c74 to 00734c77 has its CatchHandler @ 00734ea8 */
    puVar31 = (undefined4 *)FUN_01765d64();
    uVar30 = local_58;
    uVar29 = local_68;
    uVar28 = local_90;
    pvVar27 = pvStack_98;
    pvVar26 = local_a0;
    uVar25 = local_f8;
    uVar24 = uStack_100;
    uVar23 = local_108;
    uVar22 = local_110;
    uVar21 = local_128;
    uVar20 = uStack_130;
    uVar19 = local_138;
    uVar18 = local_140;
    uVar17 = local_158;
    uVar16 = uStack_160;
    uVar15 = local_168;
    uVar14 = local_170;
    uVar13 = uStack_178;
    uVar12 = local_180;
    uVar11 = local_1c8;
    uVar10 = uStack_1d0;
    uVar9 = local_1d8;
    uVar8 = local_1e0;
    uVar7 = uStack_1e8;
    uVar6 = local_1f0;
    uVar5 = local_1f8;
    uVar4 = local_208;
    uVar3 = local_210;
    uVar1 = *puVar31;
    param_1[1] = uStack_218;
    *param_1 = local_220;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    local_208 = 0;
    param_1[4] = uStack_200;
    param_1[3] = uVar4;
    uStack_200 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    uStack_1e8 = 0;
    param_1[7] = uVar7;
    param_1[6] = uVar6;
    local_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    param_1[10] = uVar10;
    param_1[9] = uVar9;
    param_1[0xd] = uStack_1b8;
    param_1[0xc] = local_1c0;
    param_1[0x11] = uStack_198;
    param_1[0x10] = local_1a0;
    local_180 = 0;
    uStack_178 = 0;
    param_1[0x15] = uVar13;
    param_1[0x14] = uVar12;
    param_1[0x1b] = uStack_148;
    param_1[0x1a] = local_150;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    param_1[2] = uVar3;
    param_1[0x21] = uStack_118;
    param_1[0x20] = local_120;
    uStack_160 = 0;
    local_158 = 0;
    local_170 = 0;
    local_168 = 0;
    local_150 = 0;
    uStack_148 = 0;
    param_1[0x18] = uVar16;
    param_1[0x17] = uVar15;
    uStack_130 = 0;
    local_128 = 0;
    local_140 = 0;
    local_138 = 0;
    local_120 = 0;
    uStack_118 = 0;
    local_110 = 0;
    local_f8 = 0;
    param_1[0x1e] = uVar20;
    param_1[0x1d] = uVar19;
    param_1[5] = uVar5;
    param_1[8] = uVar8;
    param_1[0xb] = uVar11;
    *(undefined4 *)(param_1 + 0xf) = local_1a8;
    param_1[0xe] = local_1b0;
    *(undefined4 *)(param_1 + 0x13) = local_188;
    param_1[0x12] = local_190;
    param_1[0x16] = uVar14;
    param_1[0x19] = uVar17;
    param_1[0x1c] = uVar18;
    param_1[0x1f] = uVar21;
    param_1[0x22] = uVar22;
    param_1[0x25] = uVar25;
    local_108 = 0;
    uStack_100 = 0;
    param_1[0x24] = uVar24;
    param_1[0x23] = uVar23;
    *(undefined2 *)(param_1 + 0x26) = local_f0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (local_e0 != '\0') {
      *(undefined1 *)(param_1 + 0x28) = 1;
      param_1[0x2b] = uStack_c8;
      param_1[0x2a] = local_d0;
      *(undefined4 *)(param_1 + 0x2d) = local_b8;
      param_1[0x2c] = local_c0;
      local_e0 = '\0';
    }
    local_a0 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    local_90 = 0;
    param_1[0x32] = uVar28;
    *(undefined1 *)(param_1 + 0x2e) = local_b0;
    param_1[0x31] = pvVar27;
    param_1[0x30] = pvVar26;
    param_1[0x34] = uStack_80;
    param_1[0x33] = local_88;
    param_1[0x36] = uStack_70;
    param_1[0x35] = uStack_78;
    *(undefined1 *)(param_1 + 0x38) = local_60[0];
    local_68 = 0xffffffffffffffff;
    local_60[0] = 0;
    local_58 = 0;
    param_1[0x37] = uVar29;
    param_1[0x39] = uVar30;
    *(undefined1 *)(param_1 + 0x3a) = local_50;
    local_50 = 0;
    FUN_0072ac38(local_60);
    if (local_a0 != (void *)0x0) {
      pvStack_98 = local_a0;
      free(local_a0);
    }
    FUN_0072df7c(&local_220);
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00734ee8  FUN_00734ee8  size=252

void FUN_00734ee8(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined1 uVar4;
  void *__ptr;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = *(long *)(param_2 + 0x48);
  uVar2 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar3 + 1U) {
    uVar2 = *(ulong *)(param_2 + 0x40);
  }
  *(ulong *)(param_2 + 0x48) = (lVar3 + 1U) - uVar2;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  lVar1 = *(long *)(param_2 + 0x38) + lVar3 * 0x1e0;
  FUN_0072e1b0(param_1,lVar1);
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(lVar1 + 0x180);
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(lVar1 + 0x188);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(lVar1 + 400);
  *(undefined8 *)(lVar1 + 0x180) = 0;
  *(undefined8 *)(lVar1 + 0x188) = 0;
  *(undefined8 *)(lVar1 + 400) = 0;
  uVar8 = *(undefined8 *)(lVar1 + 0x198);
  uVar7 = *(undefined8 *)(lVar1 + 0x1b0);
  uVar5 = *(undefined8 *)(lVar1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(lVar1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x198) = uVar8;
  *(undefined8 *)(param_1 + 0x1b0) = uVar7;
  *(undefined8 *)(param_1 + 0x1a8) = uVar5;
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(lVar1 + 0x1b8);
  uVar4 = *(undefined1 *)(lVar1 + 0x1c0);
  *(undefined8 *)(lVar1 + 0x1b8) = 0xffffffffffffffff;
  *(undefined1 *)(lVar1 + 0x1c0) = 0;
  *(undefined1 *)(param_1 + 0x1c0) = uVar4;
  uVar5 = *(undefined8 *)(lVar1 + 0x1c8);
  *(undefined8 *)(lVar1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = uVar5;
  *(undefined1 *)(param_1 + 0x1d0) = *(undefined1 *)(lVar1 + 0x1d0);
  *(undefined1 *)(lVar1 + 0x1d0) = 0;
  lVar6 = *(long *)(param_2 + 0x38);
  lVar1 = lVar6 + lVar3 * 0x1e0;
  FUN_0072ac38(lVar1 + 0x1c0);
  __ptr = *(void **)(lVar1 + 0x180);
  if (__ptr != (void *)0x0) {
    *(void **)(lVar6 + lVar3 * 0x1e0 + 0x188) = __ptr;
    free(__ptr);
  }
  FUN_0072df7c(lVar6 + lVar3 * 0x1e0);
  return;
}


// ==== 00734fe8  FUN_00734fe8  size=148

void FUN_00734fe8(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  void *local_270;
  void *local_268;
  undefined1 auStack_230 [424];
  void *local_88;
  void *local_80;
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(&local_270);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x240) = 6;
                    /* try { // try from 00735018 to 00735023 has its CatchHandler @ 0073507c */
  FUN_007350bc(param_1,&local_270);
  if (local_40 == 0) {
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
    FUN_0072df7c(auStack_230);
    if (local_270 != (void *)0x0) {
      local_268 = local_270;
      free(local_270);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007350bc  FUN_007350bc  size=1160

void FUN_007350bc(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auStack_288 [8];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined2 local_110;
  undefined1 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(int *)(param_2 + 0x46) == 0) {
    uVar29 = param_2[1];
    uVar17 = *param_2;
    uVar5 = param_2[2];
    uStack_258 = param_2[5];
    local_260 = param_2[4];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    local_248 = *(undefined4 *)(param_2 + 7);
    local_250 = param_2[6];
    puVar16 = param_2 + 8;
    uVar30 = param_2[9];
    uVar18 = *puVar16;
    uVar6 = param_2[10];
    uVar31 = param_2[0xc];
    uVar19 = param_2[0xb];
    *puVar16 = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    uVar7 = param_2[0xd];
    uVar32 = param_2[0xf];
    uVar20 = param_2[0xe];
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    uVar8 = param_2[0x10];
    uVar33 = param_2[0x12];
    uVar21 = param_2[0x11];
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    uVar9 = param_2[0x13];
    uStack_1d8 = param_2[0x15];
    local_1e0 = param_2[0x14];
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    local_1c8 = *(undefined4 *)(param_2 + 0x17);
    local_1d0 = param_2[0x16];
    uStack_1b8 = param_2[0x19];
    local_1c0 = param_2[0x18];
    local_1a8 = *(undefined4 *)(param_2 + 0x1b);
    local_1b0 = param_2[0x1a];
    uVar34 = param_2[0x1d];
    uVar22 = param_2[0x1c];
    uVar10 = param_2[0x1e];
    uVar35 = param_2[0x20];
    uVar23 = param_2[0x1f];
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    uVar11 = param_2[0x21];
    uVar36 = param_2[0x23];
    uVar24 = param_2[0x22];
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    uVar12 = param_2[0x24];
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x24] = 0;
    uVar37 = param_2[0x26];
    uVar25 = param_2[0x25];
    uVar15 = param_2[0x27];
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    uVar38 = param_2[0x29];
    uVar26 = param_2[0x28];
    uVar13 = param_2[0x2a];
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    uVar39 = param_2[0x2c];
    uVar27 = param_2[0x2b];
    uVar14 = param_2[0x2d];
    param_2[0x2b] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    local_110 = *(undefined2 *)(param_2 + 0x2e);
    cVar1 = *(char *)(param_2 + 0x30);
    if (cVar1 != '\0') {
      uStack_e8 = param_2[0x33];
      local_f0 = param_2[0x32];
      local_d8 = *(undefined4 *)(param_2 + 0x35);
      local_e0 = param_2[0x34];
      *(undefined1 *)(param_2 + 0x30) = 0;
    }
    local_d0 = *(undefined1 *)(param_2 + 0x36);
    uStack_b8 = param_2[0x39];
    local_c0 = param_2[0x38];
    uStack_a8 = param_2[0x3b];
    uStack_b0 = param_2[0x3a];
    local_a0 = *(undefined1 *)(param_2 + 0x3c);
    uVar40 = param_2[0x3e];
    uVar28 = param_2[0x3d];
    uVar3 = param_2[0x3f];
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3f] = 0;
    uStack_78 = param_2[0x41];
    local_80 = param_2[0x40];
    uStack_68 = param_2[0x43];
    uStack_70 = param_2[0x42];
    uStack_58 = param_2[0x45];
    local_60 = param_2[0x44];
    local_50 = 1;
    *(undefined4 *)(param_1 + 0x46) = 0xffffffff;
    param_1[1] = uVar29;
    *param_1 = uVar17;
    param_1[2] = uVar5;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    param_1[5] = uStack_258;
    param_1[4] = local_260;
    *(undefined4 *)(param_1 + 7) = local_248;
    param_1[6] = local_250;
    param_1[9] = uVar30;
    param_1[8] = uVar18;
    param_1[10] = uVar6;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    local_228 = 0;
    param_1[0xc] = uVar31;
    param_1[0xb] = uVar19;
    param_1[0xd] = uVar7;
    uStack_220 = 0;
    local_218 = 0;
    param_1[0xf] = uVar32;
    param_1[0xe] = uVar20;
    param_1[0x10] = uVar8;
    local_210 = 0;
    uStack_208 = 0;
    param_1[0x12] = uVar33;
    param_1[0x11] = uVar21;
    param_1[0x13] = uVar9;
    uStack_1f0 = 0;
    local_1e8 = 0;
    local_200 = 0;
    local_1f8 = 0;
    param_1[0x15] = uStack_1d8;
    param_1[0x14] = local_1e0;
    *(undefined4 *)(param_1 + 0x17) = local_1c8;
    param_1[0x16] = local_1d0;
    param_1[0x19] = uStack_1b8;
    param_1[0x18] = local_1c0;
    *(undefined4 *)(param_1 + 0x1b) = local_1a8;
    param_1[0x1a] = local_1b0;
    param_1[0x1d] = uVar34;
    param_1[0x1c] = uVar22;
    param_1[0x1e] = uVar10;
    local_1a0 = 0;
    uStack_198 = 0;
    param_1[0x20] = uVar35;
    param_1[0x1f] = uVar23;
    param_1[0x21] = uVar11;
    local_178 = 0;
    uStack_180 = 0;
    local_190 = 0;
    local_188 = 0;
    param_1[0x23] = uVar36;
    param_1[0x22] = uVar24;
    param_1[0x24] = uVar12;
    uStack_168 = 0;
    local_170 = 0;
    local_160 = 0;
    param_1[0x26] = uVar37;
    param_1[0x25] = uVar25;
    param_1[0x27] = uVar15;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    param_1[0x29] = uVar38;
    param_1[0x28] = uVar26;
    param_1[0x2a] = uVar13;
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 0;
    param_1[0x2c] = uVar39;
    param_1[0x2b] = uVar27;
    param_1[0x2d] = uVar14;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x2e) = local_110;
    if (cVar1 != '\0') {
      param_1[0x33] = uStack_e8;
      param_1[0x32] = local_f0;
      *(undefined1 *)(param_1 + 0x30) = 1;
      *(undefined4 *)(param_1 + 0x35) = local_d8;
      param_1[0x34] = local_e0;
    }
    local_100 = 0;
    *(undefined1 *)(param_1 + 0x36) = local_d0;
    param_1[0x39] = uStack_b8;
    param_1[0x38] = local_c0;
    param_1[0x3b] = uStack_a8;
    param_1[0x3a] = uStack_b0;
    *(undefined1 *)(param_1 + 0x3c) = local_a0;
    param_1[0x3e] = uVar40;
    param_1[0x3d] = uVar28;
    param_1[0x3f] = uVar3;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    param_1[0x41] = uStack_78;
    param_1[0x40] = local_80;
    param_1[0x43] = uStack_68;
    param_1[0x42] = uStack_70;
    param_1[0x45] = uStack_58;
    param_1[0x44] = local_60;
    *(undefined4 *)(param_1 + 0x46) = 1;
                    /* try { // try from 007354d8 to 007354e3 has its CatchHandler @ 00735544 */
    (*(code *)PTR_FUN_019304d0)(auStack_288,&local_280);
    pvVar4 = (void *)param_2[0x3d];
    if (pvVar4 != (void *)0x0) {
      param_2[0x3e] = pvVar4;
      free(pvVar4);
    }
    FUN_0072df7c(puVar16);
    pvVar4 = (void *)*param_2;
    if (pvVar4 != (void *)0x0) {
      param_2[1] = pvVar4;
      free(pvVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x46);
  *(undefined4 *)(param_2 + 0x46) = 6;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00735548  FUN_00735548  size=12

void FUN_00735548(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00735550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00735554  FUN_00735554  size=20

void FUN_00735554(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00735560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00735568  FUN_00735568  size=660

void FUN_00735568(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 *puVar28;
  void *local_270;
  void *pvStack_268;
  undefined8 local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined2 local_100;
  char local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0x46) = 4;
  }
  else {
                    /* try { // try from 007355a0 to 007355ab has its CatchHandler @ 00735834 */
    FUN_00735848(&local_270,param_2);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 007355b0 to 007355b3 has its CatchHandler @ 007357fc */
    puVar28 = (undefined4 *)FUN_01765d64();
    uVar27 = local_78;
    uVar26 = uStack_80;
    uVar25 = local_88;
    uVar24 = local_108;
    uVar23 = uStack_110;
    uVar22 = local_118;
    uVar21 = local_120;
    uVar20 = uStack_128;
    uVar19 = local_130;
    uVar18 = local_138;
    uVar17 = uStack_140;
    uVar16 = local_148;
    uVar15 = local_150;
    uVar14 = uStack_158;
    uVar13 = local_160;
    uVar12 = local_168;
    uVar11 = local_180;
    uVar10 = uStack_188;
    uVar9 = local_190;
    uVar8 = local_1d8;
    uVar7 = local_1f0;
    uVar6 = uStack_1f8;
    uVar5 = local_200;
    uVar4 = local_208;
    uVar3 = local_220;
    uVar1 = *puVar28;
    param_1[1] = pvStack_268;
    *param_1 = local_270;
    *(undefined4 *)(param_1 + 0x46) = uVar1;
    param_1[5] = uStack_248;
    param_1[4] = local_250;
    param_1[2] = local_260;
    *(undefined4 *)(param_1 + 7) = local_238;
    param_1[6] = local_240;
    param_1[9] = uStack_228;
    param_1[8] = local_230;
    local_270 = (void *)0x0;
    pvStack_268 = (void *)0x0;
    param_1[0xc] = uStack_210;
    param_1[0xb] = local_218;
    local_260 = 0;
    local_230 = 0;
    uStack_228 = 0;
    uStack_210 = 0;
    local_208 = 0;
    local_220 = 0;
    local_218 = 0;
    local_200 = 0;
    uStack_1f8 = 0;
    local_1f0 = 0;
    param_1[0xf] = uVar6;
    param_1[0xe] = uVar5;
    param_1[0x10] = uVar7;
    param_1[0x12] = uStack_1e0;
    param_1[0x11] = local_1e8;
    param_1[0xd] = uVar4;
    *(undefined4 *)(param_1 + 0x17) = local_1b8;
    param_1[0x15] = uStack_1c8;
    param_1[0x14] = local_1d0;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    param_1[0x19] = uStack_1a8;
    param_1[0x18] = local_1b0;
    local_190 = 0;
    uStack_188 = 0;
    param_1[10] = uVar3;
    param_1[0x1d] = uVar10;
    param_1[0x1c] = uVar9;
    param_1[0x13] = uVar8;
    param_1[0x16] = local_1c0;
    *(undefined4 *)(param_1 + 0x1b) = local_198;
    local_168 = 0;
    param_1[0x20] = uStack_170;
    param_1[0x1f] = local_178;
    uStack_170 = 0;
    local_180 = 0;
    local_178 = 0;
    param_1[0x1a] = local_1a0;
    uStack_158 = 0;
    local_160 = 0;
    local_150 = 0;
    param_1[0x23] = uVar14;
    param_1[0x22] = uVar13;
    param_1[0x1e] = uVar11;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    param_1[0x21] = uVar12;
    param_1[0x24] = uVar15;
    param_1[0x26] = uVar17;
    param_1[0x25] = uVar16;
    local_130 = 0;
    uStack_128 = 0;
    local_120 = 0;
    param_1[0x29] = uVar20;
    param_1[0x28] = uVar19;
    uStack_110 = 0;
    local_108 = 0;
    local_118 = 0;
    param_1[0x27] = uVar18;
    param_1[0x2a] = uVar21;
    param_1[0x2c] = uVar23;
    param_1[0x2b] = uVar22;
    param_1[0x2d] = uVar24;
    *(undefined2 *)(param_1 + 0x2e) = local_100;
    *(undefined1 *)(param_1 + 0x30) = 0;
    if (local_f0 != '\0') {
      *(undefined1 *)(param_1 + 0x30) = 1;
      param_1[0x33] = uStack_d8;
      param_1[0x32] = local_e0;
      *(undefined4 *)(param_1 + 0x35) = local_c8;
      param_1[0x34] = local_d0;
      local_f0 = '\0';
    }
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    *(undefined1 *)(param_1 + 0x36) = local_c0;
    param_1[0x39] = uStack_a8;
    param_1[0x38] = local_b0;
    param_1[0x3b] = uStack_98;
    param_1[0x3a] = uStack_a0;
    *(undefined1 *)(param_1 + 0x3c) = local_90;
    param_1[0x3e] = uVar26;
    param_1[0x3d] = uVar25;
    param_1[0x3f] = uVar27;
    param_1[0x41] = uStack_68;
    param_1[0x40] = local_70;
    param_1[0x43] = uStack_58;
    param_1[0x42] = uStack_60;
    param_1[0x45] = uStack_48;
    param_1[0x44] = local_50;
    FUN_0072df7c();
    if (local_270 != (void *)0x0) {
      pvStack_268 = local_270;
      free(local_270);
    }
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00735848  FUN_00735848  size=324

void FUN_00735848(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar2 = *(long *)(param_2 + 0x48);
  lVar7 = *(long *)(param_2 + 0x38);
  uVar1 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar2 + 1U) {
    uVar1 = *(ulong *)(param_2 + 0x40);
  }
  puVar6 = (undefined8 *)(lVar7 + lVar2 * 0x230);
  *(ulong *)(param_2 + 0x48) = (lVar2 + 1U) - uVar1;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *puVar6;
  param_1[1] = puVar6[1];
  param_1[2] = puVar6[2];
  uVar5 = puVar6[4];
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  param_1[5] = puVar6[5];
  param_1[4] = uVar5;
  uVar5 = puVar6[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(puVar6 + 7);
  param_1[6] = uVar5;
                    /* try { // try from 007358d0 to 007358d3 has its CatchHandler @ 0073598c */
  FUN_0072e1b0(param_1 + 8,puVar6 + 8);
  lVar7 = lVar7 + lVar2 * 0x230;
  uVar9 = *(undefined8 *)(lVar7 + 0x1c0);
  uVar8 = *(undefined8 *)(lVar7 + 0x1d8);
  uVar5 = *(undefined8 *)(lVar7 + 0x1d0);
  param_1[0x39] = *(undefined8 *)(lVar7 + 0x1c8);
  param_1[0x38] = uVar9;
  param_1[0x3b] = uVar8;
  param_1[0x3a] = uVar5;
  uVar3 = *(undefined1 *)(lVar7 + 0x1e0);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3c) = uVar3;
  param_1[0x3d] = *(undefined8 *)(lVar7 + 0x1e8);
  param_1[0x3e] = *(undefined8 *)(lVar7 + 0x1f0);
  param_1[0x3f] = *(undefined8 *)(lVar7 + 0x1f8);
  uVar5 = *(undefined8 *)(lVar7 + 0x200);
  uVar9 = *(undefined8 *)(lVar7 + 0x218);
  uVar8 = *(undefined8 *)(lVar7 + 0x210);
  *(undefined8 *)(lVar7 + 0x1e8) = 0;
  *(undefined8 *)(lVar7 + 0x1f0) = 0;
  *(undefined8 *)(lVar7 + 0x1f8) = 0;
  param_1[0x41] = *(undefined8 *)(lVar7 + 0x208);
  param_1[0x40] = uVar5;
  param_1[0x43] = uVar9;
  param_1[0x42] = uVar8;
  uVar5 = *(undefined8 *)(lVar7 + 0x220);
  param_1[0x45] = *(undefined8 *)(lVar7 + 0x228);
  param_1[0x44] = uVar5;
  lVar7 = *(long *)(param_2 + 0x38);
  pvVar4 = *(void **)(lVar7 + lVar2 * 0x230 + 0x1e8);
  if (pvVar4 != (void *)0x0) {
    *(void **)(lVar7 + lVar2 * 0x230 + 0x1f0) = pvVar4;
    free(pvVar4);
  }
  puVar6 = (undefined8 *)(lVar7 + lVar2 * 0x230);
  FUN_0072df7c(puVar6 + 8);
  pvVar4 = (void *)*puVar6;
  if (pvVar4 != (void *)0x0) {
    *(void **)(lVar7 + lVar2 * 0x230 + 8) = pvVar4;
    free(pvVar4);
    return;
  }
  return;
}


// ==== 007359ac  FUN_007359ac  size=72

long FUN_007359ac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk114default_deleteIN4veg_019988c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk114default_deleteIN4veg_019988c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 007359f4  FUN_007359f4  size=20

void FUN_007359f4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998708 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00735a08  FUN_00735a08  size=40

void FUN_00735a08(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998708 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00735a30  FUN_00735a30  size=8

void FUN_00735a30(long param_1)

{
  FUN_00956254(param_1 + 0x18);
  return;
}


// ==== 00735a38  FUN_00735a38  size=184

void FUN_00735a38(undefined8 param_1,void *param_2)

{
  long *plVar1;
  void *__ptr;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_01910d74((long)param_2 + 0x150);
  plVar1 = *(long **)((long)param_2 + 0x140);
  if ((long *)((long)param_2 + 0x120) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00735a80;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00735a80:
  puVar5 = *(undefined8 **)((long)param_2 + 0xe0);
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)((long)param_2 + 0xe8);
    puVar2 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar2 = puVar4 + -9;
        __ptr = (void *)*puVar2;
        if (__ptr != (void *)0x0) {
          puVar4[-8] = __ptr;
          free(__ptr);
        }
        puVar4 = puVar2;
      } while (puVar5 != puVar2);
      puVar2 = *(undefined8 **)((long)param_2 + 0xe0);
    }
    *(undefined8 **)((long)param_2 + 0xe8) = puVar5;
    free(puVar2);
  }
  FUN_006f6558((long)param_2 + 0x98);
  FUN_00735af0(param_2);
  free(param_2);
  return;
}


// ==== 00735af0  FUN_00735af0  size=300

void FUN_00735af0(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  ulong *puVar6;
  
  puVar6 = (ulong *)param_1[4];
  puVar1 = (ulong *)param_1[5];
  *param_1 = (long)(PTR_DAT_019988c8 + 0x10);
  puVar2 = puVar6;
  do {
    if (puVar2 == puVar1) goto LAB_00735b30;
    uVar5 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar5 == 0);
  uVar4 = 0;
  do {
    uVar5 = 0;
    do {
      if ((*puVar6 >> (uVar5 & 0x3f) & 1) != 0) {
                    /* try { // try from 00735be0 to 00735be7 has its CatchHandler @ 00735c1c */
        (**(code **)(*param_1 + 0x20))(param_1,uVar4 + uVar5);
      }
      if (uVar4 + (int)uVar5 + 1 == *(int *)((long)param_1 + 0x3c)) goto LAB_00735b30;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x40);
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 + 0x40;
  } while (puVar6 != puVar1);
LAB_00735b30:
  pvVar3 = (void *)param_1[0x10];
  if (pvVar3 != (void *)0x0) {
    param_1[0x11] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xd];
  if (pvVar3 != (void *)0x0) {
    param_1[0xe] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[8];
  if (pvVar3 != (void *)0x0) {
    param_1[9] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_019988d0 + 0x10);
  if (pvVar3 != (void *)0x0) {
    param_1[5] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[2] = (long)pvVar3;
  free(pvVar3);
  return;
}


// ==== 00735c50  FUN_00735c50  size=24

void FUN_00735c50(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00735c68  FUN_00735c68  size=24

void FUN_00735c68(void *param_1)

{
  FUN_00735af0();
  free(param_1);
  return;
}


// ==== 00735c80  FUN_00735c80  size=68

void FUN_00735c80(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_019988d0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00735cc4  FUN_00735cc4  size=56

void FUN_00735cc4(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_01998718 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00735cfc  FUN_00735cfc  size=36

void FUN_00735cfc(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_01998718 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00735d20  FUN_00735d20  size=72

long FUN_00735d20(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper10Vega_019988d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper10Vega_019988d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00735d68  FUN_00735d68  size=12

undefined * FUN_00735d68(void)

{
  return PTR_DAT_019988e0;
}


// ==== 00735d74  FUN_00735d74  size=56

void FUN_00735d74(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_01998728 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00735dac  FUN_00735dac  size=36

void FUN_00735dac(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_01998728 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00735dd0  FUN_00735dd0  size=72

long FUN_00735dd0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper10Vega_019988e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper10Vega_019988e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00735e18  FUN_00735e18  size=12

undefined * FUN_00735e18(void)

{
  return PTR_DAT_019988f0;
}


// ==== 00735e24  FUN_00735e24  size=40

void FUN_00735e24(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01930a78;
  puVar1[1] = uVar2;
  return;
}


// ==== 00735e4c  FUN_00735e4c  size=24

void FUN_00735e4c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01930a78;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00735e64  FUN_00735e64  size=72

void FUN_00735e64(long param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = *param_2;
  if ((*(long *)(lVar1 + 0x728) - *(long *)(lVar1 + 0x720) != -4) &&
     ((param_1 = *(long *)(param_1 + 8), *(long *)(lVar1 + 0x720) != 0 ||
      (*(long *)(lVar1 + 0x728) == 0)))) {
    FUN_00728be4(param_1,lVar1 + 0x740,lVar1 + 0x750,lVar1 + 0x14,lVar1 + 0x6e0,lVar1 + 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(param_1);
}


// ==== 00735eac  FUN_00735eac  size=72

long FUN_00735eac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_219"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_219"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00735ef4  FUN_00735ef4  size=12

undefined ** FUN_00735ef4(void)

{
  return &PTR_PTR_01930ae8;
}


// ==== 00735f00  FUN_00735f00  size=40

void FUN_00735f00(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01930b08;
  puVar1[1] = uVar2;
  return;
}


// ==== 00735f28  FUN_00735f28  size=24

void FUN_00735f28(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01930b08;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00735f40  FUN_00735f40  size=16

void FUN_00735f40(long param_1)

{
  FUN_0095462c(*(long *)(param_1 + 8) + 0x2cb0);
  return;
}


// ==== 00735f50  FUN_00735f50  size=72

long FUN_00735f50(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_220"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_220"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00735f98  FUN_00735f98  size=12

undefined ** FUN_00735f98(void)

{
  return &PTR_PTR_01930b78;
}


// ==== 00735fa4  FUN_00735fa4  size=140

void FUN_00735fa4(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x138;
    pvVar2 = *(void **)(lVar3 + -0x88);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x80) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0xa0);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x98) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0xe0);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0xd8) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0xf8);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0xf0) = pvVar2;
      free(pvVar2);
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 00736030  FUN_00736030  size=40

void FUN_00736030(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01930b98;
  puVar1[1] = uVar2;
  return;
}


// ==== 00736058  FUN_00736058  size=24

void FUN_00736058(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01930b98;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00736070  FUN_00736070  size=152

void FUN_00736070(long param_1,undefined1 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_188 [8];
  undefined1 local_180 [8];
  undefined8 local_178;
  undefined1 local_170;
  uint local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_180[0] = *param_2;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *param_2 = 0;
  local_178 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  local_170 = param_2[0x10];
  param_2[0x10] = 0;
  local_40 = 0xf;
                    /* try { // try from 007360b8 to 007360bf has its CatchHandler @ 0073610c */
  FUN_0071f75c(uVar2,local_180);
  if (local_40 != 0xffffffff) {
                    /* try { // try from 007360d8 to 007360e3 has its CatchHandler @ 00736108 */
    (*(code *)(&PTR_FUN_019302e8)[local_40])(auStack_188,local_180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00736140  FUN_00736140  size=72

long FUN_00736140(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_221"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper10VegaMapperC1ENSt6__ndk110unique_ptrIN4vega29MapperModulesFactoryInterfaceENS1_14default_deleteIS4_EEEERKNS_18VegaMapperSettingsERKN10perception6mapper15VegaMapSettingsERKNSC_18MapBuilderSettingsERKNSC_23SubmapPublisherSettingsERKNSC_26EnergyOptimizationSettingsERNSB_17HeapAllocatorBaseINSB_21PersistingHeapDynamicENSB_20TemporaryHeapDynamicEEENS2_INS3_30InternalAnchorManagerInterfaceENS5_ISU_EEEEiNS2_INS3_6mapper11AnchorTasksENS5_ISY_EEEEE5$_221"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00736188  FUN_00736188  size=12

undefined ** FUN_00736188(void)

{
  return &PTR_PTR_01930c08;
}


// ==== 00736194  FUN_00736194  size=56

void FUN_00736194(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_01998760 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 007361cc  FUN_007361cc  size=36

void FUN_007361cc(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_01998760 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 007361f0  FUN_007361f0  size=72

long FUN_007361f0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper24Loca_019988f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper24Loca_019988f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00736238  FUN_00736238  size=12

undefined * FUN_00736238(void)

{
  return PTR_DAT_01998900;
}


// ==== 00736244  FUN_00736244  size=64

void FUN_00736244(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar1 = (long *)FUN_0068b3fc(0x30);
  *plVar1 = (long)(PTR_DAT_01998740 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x28);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[4] = lVar5;
  plVar1[3] = lVar4;
  plVar1[5] = lVar2;
  return;
}


// ==== 00736284  FUN_00736284  size=44

void FUN_00736284(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_2 = (long)(PTR_DAT_01998740 + 0x10);
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x18);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  param_2[5] = *(long *)(param_1 + 0x28);
  param_2[4] = lVar2;
  param_2[3] = lVar1;
  param_2[2] = lVar4;
  param_2[1] = lVar3;
  return;
}


// ==== 007362b0  FUN_007362b0  size=36

void FUN_007362b0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x007362d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))
            (*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,*(undefined1 *)(param_1 + 0x28)
            );
  return;
}


// ==== 007362d4  FUN_007362d4  size=72

long FUN_007362d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIRFbPN10percept_01998908) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIRFbPN10percept_01998908),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0073631c  FUN_0073631c  size=12

undefined * FUN_0073631c(void)

{
  return PTR_DAT_01998910;
}


// ==== 00736328  FUN_00736328  size=592

void FUN_00736328(long *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  size_t __n;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  void *__src;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  
  puVar10 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar10 >> 3)) {
    puVar11 = puVar10;
    if (param_2 != 0) {
      uVar4 = param_2 * 8 - 8;
      puVar11 = puVar10 + param_2;
      if ((0x17 < uVar4) &&
         (((undefined8 *)((long)param_3 + 1U) <= puVar10 || (puVar10 + param_2 <= param_3)))) {
        uVar2 = *param_3;
        uVar4 = (uVar4 >> 3) + 1;
        uVar8 = uVar4 & 0x3ffffffffffffffc;
        puVar5 = puVar10 + 2;
        uVar12 = uVar8;
        do {
          puVar5[-1] = uVar2;
          puVar5[-2] = uVar2;
          puVar5[1] = uVar2;
          *puVar5 = uVar2;
          uVar12 = uVar12 - 4;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        puVar10 = puVar10 + uVar8;
        if (uVar4 == uVar8) goto LAB_00736424;
      }
      do {
        puVar5 = puVar10 + 1;
        *puVar10 = *param_3;
        puVar10 = puVar5;
      } while (puVar11 != puVar5);
    }
LAB_00736424:
    param_1[1] = (long)puVar11;
    return;
  }
  lVar13 = *param_1;
  uVar12 = (long)puVar10 - lVar13;
  uVar4 = ((long)uVar12 >> 3) + param_2;
  if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - lVar13;
  uVar8 = lVar3 >> 2;
  if (uVar4 <= uVar8) {
    uVar4 = uVar8;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar4 = 0x1fffffffffffffff;
  }
  if (uVar4 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar4 << 3);
  }
  puVar11 = (undefined8 *)(lVar3 + ((long)uVar12 >> 3) * 8);
  uVar8 = param_2 * 8 - 8;
  puVar5 = puVar11;
  if (0x17 < uVar8) {
    uVar1 = uVar12;
    if ((long)uVar12 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar7 = lVar13 - (long)puVar10;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar9 = uVar7;
    if ((long)uVar7 <= (long)uVar12) {
      uVar9 = uVar12;
    }
    if (((undefined8 *)((long)param_3 + 1U) <= puVar11) ||
       ((undefined8 *)(lVar3 + (uVar1 * (uVar9 >> 3) + (uVar8 >> 3)) * 8 + 8) <= param_3)) {
      uVar1 = uVar12;
      if ((long)uVar12 < 0) {
        uVar1 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar1) {
        uVar1 = 1;
      }
      if ((long)uVar7 <= (long)uVar12) {
        uVar7 = uVar12;
      }
      uVar2 = *param_3;
      uVar12 = (uVar8 >> 3) + 1;
      uVar9 = uVar12 & 0x3ffffffffffffffc;
      puVar5 = (undefined8 *)(lVar3 + uVar1 * (uVar7 >> 3) * 8 + 0x10);
      uVar8 = uVar9;
      do {
        puVar5[-1] = uVar2;
        puVar5[-2] = uVar2;
        puVar5[1] = uVar2;
        *puVar5 = uVar2;
        uVar8 = uVar8 - 4;
        puVar5 = puVar5 + 4;
      } while (uVar8 != 0);
      puVar5 = puVar11 + uVar9;
      if (uVar12 == uVar9) goto LAB_00736500;
    }
  }
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = *param_3;
    puVar5 = puVar6;
  } while (puVar11 + param_2 != puVar6);
LAB_00736500:
  __src = (void *)*param_1;
  __n = (long)puVar10 - (long)__src;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar11 - __n),__src,__n);
  }
  *param_1 = (long)((long)puVar11 - __n);
  param_1[1] = (long)(puVar11 + param_2);
  param_1[2] = lVar3 + uVar4 * 8;
  if (__src == (void *)0x0) {
    return;
  }
  free(__src);
  return;
}


// ==== 0073661c  FUN_0073661c  size=396

uint FUN_0073661c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 0073664c to 0073664f has its CatchHandler @ 007367ac */
    uVar4 = FUN_0084afe8();
    uVar7 = (uint)uVar4;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar6) * 0x10);
    *puVar2 = *param_2;
    uVar5 = param_2[1];
    param_2[1] = 0;
    puVar2[1] = uVar5;
    uVar9 = (uint)((ulong)uVar4 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar7 = uVar7 | 2;
      uVar9 = uVar9 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar9 = uVar9 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 007366a4 to 007366a7 has its CatchHandler @ 007367a8 */
    uVar4 = FUN_0084afe8();
    iVar3 = *(int *)(param_1 + 8);
    uVar9 = (uint)((ulong)uVar4 >> 8);
    uVar7 = (uint)uVar4;
    if (iVar3 == 0) {
      uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar6) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x10);
      *puVar2 = *param_2;
      uVar4 = param_2[1];
      param_2[1] = 0;
      pvVar8 = (void *)puVar2[1];
      puVar2[1] = uVar4;
      if (pvVar8 != (void *)0x0) {
        FUN_0072f998(pvVar8);
        free(pvVar8);
      }
    }
    else if (iVar3 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      puVar2 = (undefined8 *)
               (*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x10);
      *puVar2 = *param_2;
      uVar4 = param_2[1];
      param_2[1] = 0;
      pvVar8 = (void *)puVar2[1];
      puVar2[1] = uVar4;
      if (pvVar8 != (void *)0x0) {
        FUN_0072f998(pvVar8);
        free(pvVar8);
      }
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar6 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar6 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    }
    else if (iVar3 == 2) {
      uVar7 = uVar7 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar7 & 0xff | uVar9 << 8;
}


// ==== 007367c0  FUN_007367c0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007367c0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_130;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01998918;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073683c to 00736867 has its CatchHandler @ 007368ac */
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 007368cc  FUN_007368cc  size=48

void FUN_007368cc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_007368fc(auStack_18,*param_1,param_1[1],param_3);
  *param_3 = uVar1;
  return;
}


// ==== 007368fc  FUN_007368fc  size=136

undefined8
FUN_007368fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_30;
  ulong uStack_28;
  
  uVar1 = *param_4;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_007369a0(local_58,&local_40);
  uStack_28 = (ulong)(local_58[0] >> 1);
  local_30 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    uStack_28 = local_50;
    local_30 = local_48;
  }
                    /* try { // try from 00736940 to 0073695f has its CatchHandler @ 00736984 */
  FUN_0068fde8(uVar1,"{}",2,0xd,&local_30,0);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return uVar1;
}


// ==== 007369a0  FUN_007369a0  size=1440

void FUN_007369a0(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 007369b8 to 007369c3 has its CatchHandler @ 00736f4c */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 007369d8 to 00736b13 has its CatchHandler @ 00736f50 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00736b14 to 00736b1f has its CatchHandler @ 00736f4c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00736b34 to 00736bc7 has its CatchHandler @ 00736f48 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00736bc8 to 00736bd3 has its CatchHandler @ 00736f4c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00736be8 to 00736c7b has its CatchHandler @ 00736f44 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00736c7c to 00736c87 has its CatchHandler @ 00736f4c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00736c9c to 00736d2f has its CatchHandler @ 00736f40 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00736d30 to 00736d3b has its CatchHandler @ 00736f4c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00736d50 to 00736f33 has its CatchHandler @ 00736f54 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 00736f70  FUN_00736f70  size=20

void FUN_00736f70(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998778 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00736f84  FUN_00736f84  size=40

void FUN_00736f84(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998778 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00736fac  FUN_00736fac  size=8

void FUN_00736fac(long param_1)

{
  FUN_00730958(param_1 + 0x18);
  return;
}


// ==== 00736fb4  FUN_00736fb4  size=456

void FUN_00736fb4(char *param_1,char *param_2)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = '\0';
      param_1[0x1f] = '\0';
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      param_2[8] = '\0';
      param_2[9] = '\0';
      param_2[10] = '\0';
      param_2[0xb] = '\0';
      param_2[0xc] = '\0';
      param_2[0xd] = '\0';
      param_2[0xe] = '\0';
      param_2[0xf] = '\0';
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      param_2[0x14] = '\0';
      param_2[0x15] = '\0';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
      param_2[0x1c] = '\0';
      param_2[0x1d] = '\0';
      param_2[0x1e] = '\0';
      param_2[0x1f] = '\0';
      param_1[0x20] = '\0';
      if (param_2[0x20] != '\0') {
        uVar6 = *(undefined8 *)(param_2 + 0x30);
        uVar5 = *(undefined8 *)(param_2 + 0x28);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
        *(undefined8 *)(param_1 + 0x30) = uVar6;
        *(undefined8 *)(param_1 + 0x28) = uVar5;
        uVar6 = *(undefined8 *)(param_2 + 0x48);
        uVar5 = *(undefined8 *)(param_2 + 0x40);
        *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
        *(undefined8 *)(param_1 + 0x48) = uVar6;
        *(undefined8 *)(param_1 + 0x40) = uVar5;
        param_2[0x48] = '\0';
        param_2[0x49] = '\0';
        param_2[0x4a] = '\0';
        param_2[0x4b] = '\0';
        param_2[0x4c] = '\0';
        param_2[0x4d] = '\0';
        param_2[0x4e] = '\0';
        param_2[0x4f] = '\0';
        param_2[0x50] = '\0';
        param_2[0x51] = '\0';
        param_2[0x52] = '\0';
        param_2[0x53] = '\0';
        param_2[0x54] = '\0';
        param_2[0x55] = '\0';
        param_2[0x56] = '\0';
        param_2[0x57] = '\0';
        param_2[0x40] = '\0';
        param_2[0x41] = '\0';
        param_2[0x42] = '\0';
        param_2[0x43] = '\0';
        param_2[0x44] = '\0';
        param_2[0x45] = '\0';
        param_2[0x46] = '\0';
        param_2[0x47] = '\0';
        param_1[0x20] = '\x01';
        if (param_2[0x20] != '\0') {
          if ((param_2[0x40] & 1U) != 0) {
            free(*(void **)(param_2 + 0x50));
          }
          param_2[0x20] = '\0';
        }
      }
      *param_1 = '\x01';
    }
  }
  else if (*param_2 == '\0') {
    if (param_1[0x20] != '\0') {
      if ((param_1[0x40] & 1U) != 0) {
        free(*(void **)(param_1 + 0x50));
      }
      param_1[0x20] = '\0';
    }
    pvVar3 = *(void **)(param_1 + 8);
    if (pvVar3 != (void *)0x0) {
      pvVar4 = pvVar3;
      pvVar1 = *(void **)(param_1 + 0x10);
      if (*(void **)(param_1 + 0x10) != pvVar3) {
        do {
          pvVar4 = (void *)((long)pvVar1 + -0x30);
          if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar1 + -8));
          }
          pvVar1 = pvVar4;
        } while (pvVar3 != pvVar4);
        pvVar4 = *(void **)(param_1 + 8);
      }
      *(void **)(param_1 + 0x10) = pvVar3;
      free(pvVar4);
    }
    *param_1 = '\0';
  }
  else {
    pcVar2 = param_1 + 8;
    pvVar3 = *(void **)pcVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar4 = pvVar3;
      pvVar1 = *(void **)(param_1 + 0x10);
      if (*(void **)(param_1 + 0x10) != pvVar3) {
        do {
          pvVar4 = (void *)((long)pvVar1 + -0x30);
          if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar1 + -8));
          }
          pvVar1 = pvVar4;
        } while (pvVar3 != pvVar4);
        pvVar4 = *(void **)pcVar2;
      }
      *(void **)(param_1 + 0x10) = pvVar3;
      free(pvVar4);
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = '\0';
      param_1[0x1f] = '\0';
    }
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    FUN_0073717c(param_1 + 0x20,param_2 + 0x20);
  }
  return;
}


// ==== 0073717c  FUN_0073717c  size=240

char * FUN_0073717c(char *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      *(undefined8 *)(param_1 + 8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x28);
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      param_2[0x28] = '\0';
      param_2[0x29] = '\0';
      param_2[0x2a] = '\0';
      param_2[0x2b] = '\0';
      param_2[0x2c] = '\0';
      param_2[0x2d] = '\0';
      param_2[0x2e] = '\0';
      param_2[0x2f] = '\0';
      param_2[0x30] = '\0';
      param_2[0x31] = '\0';
      param_2[0x32] = '\0';
      param_2[0x33] = '\0';
      param_2[0x34] = '\0';
      param_2[0x35] = '\0';
      param_2[0x36] = '\0';
      param_2[0x37] = '\0';
      param_2[0x20] = '\0';
      param_2[0x21] = '\0';
      param_2[0x22] = '\0';
      param_2[0x23] = '\0';
      param_2[0x24] = '\0';
      param_2[0x25] = '\0';
      param_2[0x26] = '\0';
      param_2[0x27] = '\0';
      *param_1 = '\x01';
    }
    cVar1 = *param_2;
  }
  else if (*param_2 == '\0') {
    if ((param_1[0x20] & 1U) != 0) {
      free(*(void **)(param_1 + 0x30));
    }
    *param_1 = '\0';
    cVar1 = *param_2;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar2;
    if ((param_1[0x20] & 1U) != 0) {
      free(*(void **)(param_1 + 0x30));
    }
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    param_2[0x20] = '\0';
    param_2[0x21] = '\0';
    cVar1 = *param_2;
  }
  if (cVar1 != '\0') {
    if ((param_2[0x20] & 1U) != 0) {
      free(*(void **)(param_2 + 0x30));
    }
    *param_2 = '\0';
  }
  return param_1;
}


// ==== 0073726c  FUN_0073726c  size=8

void FUN_0073726c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_006b6854();
}


// ==== 00738544  FUN_00738544  size=244

undefined8 FUN_00738544(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  void *pvVar2;
  void *__ptr;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      if (*(char *)((long)__ptr + 0x10) != '\0') {
        if (*(char *)((long)__ptr + 0x30) != '\0') {
          if ((*(byte *)((long)__ptr + 0x50) & 1) != 0) {
            free(*(void **)((long)__ptr + 0x60));
          }
          *(undefined1 *)((long)__ptr + 0x30) = 0;
        }
        pvVar3 = *(void **)((long)__ptr + 0x18);
        if (pvVar3 != (void *)0x0) {
          pvVar5 = pvVar3;
          pvVar2 = *(void **)((long)__ptr + 0x20);
          if (*(void **)((long)__ptr + 0x20) != pvVar3) {
            do {
              pvVar5 = (void *)((long)pvVar2 + -0x30);
              if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
                free(*(void **)((long)pvVar2 + -8));
              }
              pvVar2 = pvVar5;
            } while (pvVar3 != pvVar5);
            pvVar5 = *(void **)((long)__ptr + 0x18);
          }
          *(void **)((long)__ptr + 0x20) = pvVar3;
          free(pvVar5);
        }
        *(undefined1 *)((long)__ptr + 0x10) = 0;
      }
      plVar4 = *(long **)((long)__ptr + 8);
      if ((plVar4 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      free(__ptr);
      return 0x70;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x70;
}


// ==== 00738638  FUN_00738638  size=276

void FUN_00738638(long param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  int local_68 [2];
  int local_60 [2];
  bool local_58 [8];
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_2 + 0x30) == 0) {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      local_30 = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      pvStack_48 = *(void **)(param_2 + 0x10);
      local_50 = *(void **)(param_2 + 8);
      local_40 = *(undefined8 *)(param_2 + 0x18);
      uStack_38 = *(undefined8 *)(param_2 + 0x20);
      local_30 = *(undefined4 *)(param_2 + 0x28);
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      param_2[0x14] = '\0';
      param_2[0x15] = '\0';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
      param_2[0x1c] = '\0';
      param_2[0x1d] = '\0';
      param_2[0x1e] = '\0';
      param_2[0x1f] = '\0';
      param_2[8] = '\0';
      param_2[9] = '\0';
      param_2[10] = '\0';
      param_2[0xb] = '\0';
      param_2[0xc] = '\0';
      param_2[0xd] = '\0';
      param_2[0xe] = '\0';
      param_2[0xf] = '\0';
      *param_2 = '\0';
    }
    local_58[0] = cVar1 != '\0';
    local_60[0] = 0;
  }
  else {
    local_68[0] = *(int *)(param_2 + 0x30);
    FUN_00730b74(local_60,local_68);
  }
                    /* try { // try from 007386bc to 007386c7 has its CatchHandler @ 0073874c */
  FUN_00730ac8(param_1,local_60);
  pvVar4 = local_50;
  if (local_60[0] == 0) {
    if ((local_58[0] != false) && (pvVar3 = pvStack_48, local_50 != (void *)0x0)) {
      while (pvVar3 != pvVar4) {
        FUN_00730d48((void *)((long)pvVar3 + -0x550));
        pvVar3 = (void *)((long)pvVar3 + -0x550);
      }
      pvStack_48 = pvVar4;
      free(local_50);
    }
  }
  else if (local_60[0] == 1) {
    FUN_018f5594(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007387bc  FUN_007387bc  size=168

void FUN_007387bc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  char local_50 [8];
  void *local_48;
  void *pvStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pvStack_40 = (void *)param_2[1];
  local_48 = (void *)*param_2;
  local_38 = param_2[2];
  uStack_30 = param_2[3];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_50[0] = '\x01';
                    /* try { // try from 007387f4 to 007387fb has its CatchHandler @ 00738864 */
  FUN_00738d00(param_1,local_50);
  pvVar3 = local_48;
  if (local_50[0] != '\0') {
    pvVar2 = pvStack_40;
    if (local_48 != (void *)0x0) {
      while (pvVar2 != pvVar3) {
        FUN_00730d48((void *)((long)pvVar2 + -0x550));
        pvVar2 = (void *)((long)pvVar2 + -0x550);
      }
      pvStack_40 = pvVar3;
      free(local_48);
    }
    local_50[0] = '\0';
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007388b4  FUN_007388b4  size=168

void FUN_007388b4(long *param_1,long *param_2)

{
  long lVar1;
  long lStack_40;
  long local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 4;
    if (0x30303030303030 < (ulong)(lVar1 * -0x303030303030303)) {
                    /* try { // try from 00738954 to 0073895b has its CatchHandler @ 0073896c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00738904 to 00738907 has its CatchHandler @ 0073896c */
    lStack_40 = FUN_0068b3fc();
    local_38 = lStack_40 + lVar1 * 0x10;
    *param_1 = lStack_40;
    param_1[1] = lStack_40;
    param_1[2] = local_38;
                    /* try { // try from 00738930 to 00738937 has its CatchHandler @ 0073895c */
    FUN_007389b0(param_1 + 2,*param_2,param_2[1],&lStack_40);
    param_1[1] = lStack_40;
  }
  return;
}


// ==== 007389b0  FUN_007389b0  size=180

void FUN_007389b0(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_2 != param_3) {
    lVar2 = *param_4;
    do {
      FUN_00738abc(lVar2,param_2);
      uVar3 = *(undefined8 *)(param_2 + 0x498);
      uVar1 = *(undefined8 *)(param_2 + 0x490);
      *(undefined8 *)(lVar2 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
      *(undefined8 *)(lVar2 + 0x498) = uVar3;
      *(undefined8 *)(lVar2 + 0x490) = uVar1;
      uVar3 = *(undefined8 *)(param_2 + 0x4b0);
      uVar1 = *(undefined8 *)(param_2 + 0x4a8);
      *(undefined8 *)(lVar2 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
      *(undefined8 *)(lVar2 + 0x4b0) = uVar3;
      *(undefined8 *)(lVar2 + 0x4a8) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 0x4c0);
      *(undefined8 *)(lVar2 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
      *(undefined8 *)(lVar2 + 0x4c0) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 0x4d0);
      *(undefined8 *)(lVar2 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
      *(undefined8 *)(lVar2 + 0x4d0) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 0x4e0);
      *(undefined4 *)(lVar2 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
      *(undefined8 *)(lVar2 + 0x4e0) = uVar1;
                    /* try { // try from 00738a34 to 00738a3b has its CatchHandler @ 00738a64 */
      FUN_0073075c(lVar2 + 0x4f0,param_2 + 0x4f0);
      param_2 = param_2 + 0x550;
      lVar2 = *param_4 + 0x550;
      *param_4 = lVar2;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 00738abc  FUN_00738abc  size=204

void FUN_00738abc(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_2 + 0x480);
  if (*(long *)(param_2 + 0x480) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined4 *)(param_2 + lVar3);
      puVar2 = (undefined4 *)(param_1 + lVar3);
      *puVar2 = *puVar1;
      uVar7 = *(undefined8 *)(puVar1 + 0xc);
      uVar6 = *(undefined8 *)(puVar1 + 0x12);
      uVar5 = *(undefined8 *)(puVar1 + 0x10);
      uVar11 = *(undefined8 *)(puVar1 + 6);
      uVar10 = *(undefined8 *)(puVar1 + 4);
      uVar9 = *(undefined8 *)(puVar1 + 10);
      uVar8 = *(undefined8 *)(puVar1 + 8);
      *(undefined8 *)(puVar2 + 0xe) = *(undefined8 *)(puVar1 + 0xe);
      *(undefined8 *)(puVar2 + 0xc) = uVar7;
      *(undefined8 *)(puVar2 + 0x12) = uVar6;
      *(undefined8 *)(puVar2 + 0x10) = uVar5;
      *(undefined8 *)(puVar2 + 6) = uVar11;
      *(undefined8 *)(puVar2 + 4) = uVar10;
      *(undefined8 *)(puVar2 + 10) = uVar9;
      *(undefined8 *)(puVar2 + 8) = uVar8;
      uVar7 = *(undefined8 *)(puVar1 + 0x1c);
      uVar6 = *(undefined8 *)(puVar1 + 0x22);
      uVar5 = *(undefined8 *)(puVar1 + 0x20);
      uVar11 = *(undefined8 *)(puVar1 + 0x16);
      uVar10 = *(undefined8 *)(puVar1 + 0x14);
      uVar9 = *(undefined8 *)(puVar1 + 0x1a);
      uVar8 = *(undefined8 *)(puVar1 + 0x18);
      *(undefined8 *)(puVar2 + 0x1e) = *(undefined8 *)(puVar1 + 0x1e);
      *(undefined8 *)(puVar2 + 0x1c) = uVar7;
      *(undefined8 *)(puVar2 + 0x22) = uVar6;
      *(undefined8 *)(puVar2 + 0x20) = uVar5;
      *(undefined8 *)(puVar2 + 0x16) = uVar11;
      *(undefined8 *)(puVar2 + 0x14) = uVar10;
      *(undefined8 *)(puVar2 + 0x1a) = uVar9;
      *(undefined8 *)(puVar2 + 0x18) = uVar8;
      *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(puVar1 + 0x24);
      uVar5 = *(undefined8 *)(puVar1 + 0x28);
      *(undefined8 *)(puVar2 + 0x2a) = *(undefined8 *)(puVar1 + 0x2a);
      *(undefined8 *)(puVar2 + 0x28) = uVar5;
      uVar7 = *(undefined8 *)(puVar1 + 0x2c);
      uVar6 = *(undefined8 *)(puVar1 + 0x32);
      uVar5 = *(undefined8 *)(puVar1 + 0x30);
      *(undefined8 *)(puVar2 + 0x2e) = *(undefined8 *)(puVar1 + 0x2e);
      *(undefined8 *)(puVar2 + 0x2c) = uVar7;
      *(undefined8 *)(puVar2 + 0x32) = uVar6;
      *(undefined8 *)(puVar2 + 0x30) = uVar5;
      uVar6 = *(undefined8 *)(puVar1 + 0x36);
      uVar5 = *(undefined8 *)(puVar1 + 0x34);
      *(undefined8 *)(puVar2 + 0x38) = *(undefined8 *)(puVar1 + 0x38);
      *(undefined8 *)(puVar2 + 0x36) = uVar6;
      *(undefined8 *)(puVar2 + 0x34) = uVar5;
                    /* try { // try from 00738b50 to 00738b53 has its CatchHandler @ 00738bac */
      FUN_00738bb8(puVar2 + 0x3c,puVar1 + 0x3c);
                    /* try { // try from 00738b5c to 00738b5f has its CatchHandler @ 00738b88 */
      FUN_00738c5c(puVar2 + 0x42,puVar1 + 0x42);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x120;
    } while (uVar4 < *(ulong *)(param_2 + 0x480));
  }
  return;
}


// ==== 00738bb8  FUN_00738bb8  size=132

void FUN_00738bb8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00738c34 to 00738c3b has its CatchHandler @ 00738c3c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00738be4 to 00738beb has its CatchHandler @ 00738c3c */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00738c5c  FUN_00738c5c  size=132

void FUN_00738c5c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00738cd8 to 00738cdf has its CatchHandler @ 00738ce0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00738c88 to 00738c8f has its CatchHandler @ 00738ce0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 5) * 0x20);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


