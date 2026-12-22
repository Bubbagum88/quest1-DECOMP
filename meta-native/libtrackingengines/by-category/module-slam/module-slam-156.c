// module-slam part 156 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ebb1b0  FUN_00ebb1b0  [none]
//   00ebb28c  FUN_00ebb28c  [none]
//   00ebb3e4  FUN_00ebb3e4  [none]
//   00ebb538  FUN_00ebb538  [none]
//   00ebb758  FUN_00ebb758  [none]
//   00ebb844  FUN_00ebb844  [none]
//   00ebb974  FUN_00ebb974  [none]
//   00ebba50  FUN_00ebba50  [none]
//   00ebbba8  FUN_00ebbba8  [none]
//   00ebbcd8  FUN_00ebbcd8  [none]
//   00ebbe08  FUN_00ebbe08  [none]
//   00ebbe94  FUN_00ebbe94  [none]
//   00ebbf20  FUN_00ebbf20  [none]
//   00ebbfac  FUN_00ebbfac  [none]
//   00ebc038  FUN_00ebc038  [none]
//   00ebc0c4  FUN_00ebc0c4  [none]
//   00ebc150  FUN_00ebc150  [none]
//   00ebc1dc  FUN_00ebc1dc  [none]
//   00ebc268  FUN_00ebc268  [none]
//   00ebc2f4  FUN_00ebc2f4  [none]
//   00ebc380  FUN_00ebc380  [none]
//   00ebc40c  FUN_00ebc40c  [none]
//   00ebc53c  FUN_00ebc53c  [none]
//   00ebc668  FUN_00ebc668  [none]
//   00ebc794  FUN_00ebc794  [none]
//   00ebc8c0  FUN_00ebc8c0  [none]
//   00ebc9ec  FUN_00ebc9ec  [none]
//   00ebcb18  FUN_00ebcb18  [none]
//   00ebcc44  FUN_00ebcc44  [none]
//   00ebcd70  FUN_00ebcd70  [none]
//   00ebce9c  FUN_00ebce9c  [none]
//   00ebcfc8  FUN_00ebcfc8  [none]
//   00ebd0f4  FUN_00ebd0f4  [none]
//   00ebd240  FUN_00ebd240  [none]
//   00ebd368  FUN_00ebd368  [none]
//   00ebd4c4  FUN_00ebd4c4  [none]
//   00ebd680  FUN_00ebd680  [none]
//   00ebd7a4  FUN_00ebd7a4  [none]
//   00ebd908  FUN_00ebd908  [none]
//   00ebda08  FUN_00ebda08  [none]
//   00ebdb30  FUN_00ebdb30  [none]
//   00ebdc94  FUN_00ebdc94  [none]
//   00ebdcc0  FUN_00ebdcc0  [none]
//   00ebdd64  FUN_00ebdd64  [none]
//   00ebdfb0  FUN_00ebdfb0  [none]
//   00ebe088  FUN_00ebe088  [none]
//   00ebe0b4  FUN_00ebe0b4  [none]
//   00ebe158  FUN_00ebe158  [none]
//   00ebe380  FUN_00ebe380  [none]
//   00ebe45c  FUN_00ebe45c  [none]
//   00ebe50c  FUN_00ebe50c  [none]
//   00ebe5b0  FUN_00ebe5b0  [none]
//   00ebe7ac  FUN_00ebe7ac  [none]
//   00ebe854  FUN_00ebe854  [none]
//   00ebe8f8  FUN_00ebe8f8  [none]
//   00ebeb4c  FUN_00ebeb4c  [none]
//   00ebec28  FUN_00ebec28  [none]
//   00ebece4  FUN_00ebece4  [none]
//   00ebed18  FUN_00ebed18  [none]
//   00ebedbc  FUN_00ebedbc  [none]
//   00ebf01c  FUN_00ebf01c  [none]
//   00ebf0f8  FUN_00ebf0f8  [none]
//   00ebf1b4  FUN_00ebf1b4  [none]
//   00ebf1e0  FUN_00ebf1e0  [none]
//   00ebf270  FUN_00ebf270  [none]
//   00ebf314  FUN_00ebf314  [none]
//   00ebf70c  FUN_00ebf70c  [none]
//   00ebf7e8  FUN_00ebf7e8  [none]
//   00ebf960  FUN_00ebf960  [none]
//   00ebf98c  FUN_00ebf98c  [none]
//   00ebfa58  FUN_00ebfa58  [none]
//   00ebfafc  FUN_00ebfafc  [none]
//   00ebfe08  FUN_00ebfe08  [none]
//   00ebfee4  FUN_00ebfee4  [none]
//   00ec00b8  FUN_00ec00b8  [none]
//   00ec00e4  FUN_00ec00e4  [none]
//   00ec0188  FUN_00ec0188  [none]
//   00ec03d0  FUN_00ec03d0  [none]
//   00ec04a0  FUN_00ec04a0  [none]
//   00ec0544  FUN_00ec0544  [none]
//   00ec0730  FUN_00ec0730  [none]
//   00ec080c  FUN_00ec080c  [none]
//   00ec08b4  FUN_00ec08b4  [none]
//   00ec0958  FUN_00ec0958  [none]
//   00ec0ba8  FUN_00ec0ba8  [none]
//   00ec0c84  FUN_00ec0c84  [none]
//   00ec0d40  FUN_00ec0d40  [none]
//   00ec0d6c  FUN_00ec0d6c  [none]
//   00ec0e10  FUN_00ec0e10  [none]
//   00ec1038  FUN_00ec1038  [none]
//   00ec1114  FUN_00ec1114  [none]
//   00ec1204  FUN_00ec1204  [none]
//   00ec12dc  FUN_00ec12dc  [none]
//   00ec13a8  FUN_00ec13a8  [none]
//   00ec15f8  FUN_00ec15f8  [none]
//   00ec16c4  FUN_00ec16c4  [none]
//   00ec1a60  FUN_00ec1a60  [none]
//   00ec1c94  FUN_00ec1c94  [none]
//   00ec6bd0  FUN_00ec6bd0  [none]
//   00ec6d44  FUN_00ec6d44  [none]
//   00ec6f1c  FUN_00ec6f1c  [none]
//   00ec73d8  FUN_00ec73d8  [none]
//   00ec75f8  FUN_00ec75f8  [none]
//   00ec7634  FUN_00ec7634  [none]
//   00ec78f8  FUN_00ec78f8  [none]
//   00ec7b94  FUN_00ec7b94  [none]
//   00ec7cf8  FUN_00ec7cf8  [none]
//   00ec7f48  FUN_00ec7f48  [none]
//   00ec8038  FUN_00ec8038  [none]
//   00ec8074  FUN_00ec8074  [none]
//   00ec80b8  FUN_00ec80b8  [none]
//   00ec8128  FUN_00ec8128  [none]
//   00ec8158  FUN_00ec8158  [none]
//   00ec8320  FUN_00ec8320  [none]
//   00ec8868  FUN_00ec8868  [none]
//   00ec8a7c  FUN_00ec8a7c  [none]
//   00ec8c08  FUN_00ec8c08  [none]
//   00ec8f18  FUN_00ec8f18  [none]
//   00ec8ff0  FUN_00ec8ff0  [none]
//   00ec9178  FUN_00ec9178  [none]
//   00ec937c  FUN_00ec937c  [none]
//   00ec9624  FUN_00ec9624  [none]
//   00ec9660  FUN_00ec9660  [none]
//   00ec9748  FUN_00ec9748  [none]
//   00ec98c8  FUN_00ec98c8  [none]
//   00ec98f0  FUN_00ec98f0  [none]
//   00ec9918  FUN_00ec9918  [none]
//   00ec9a74  FUN_00ec9a74  [none]
//   00ec9bf4  FUN_00ec9bf4  [none]
//   00ec9d2c  FUN_00ec9d2c  [none]
//   00ec9e54  FUN_00ec9e54  [none]
//   00ec9e88  FUN_00ec9e88  [none]
//   00ec9ecc  FUN_00ec9ecc  [none]
//   00ec9fb4  FUN_00ec9fb4  [none]
//   00eca148  FUN_00eca148  [none]

// ==== 00ebb1b0  FUN_00ebb1b0  size=140

void FUN_00ebb1b0(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb1d0 to 00ebb1db has its CatchHandler @ 00ebb23c */
  FUN_00951a74(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb1e4 to 00ebb20b has its CatchHandler @ 00ebb24c */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x20))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebb28c  FUN_00ebb28c  size=204

void FUN_00ebb28c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb2ac to 00ebb2b7 has its CatchHandler @ 00ebb358 */
  FUN_00b40f20(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb2c0 to 00ebb2e7 has its CatchHandler @ 00ebb368 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x28))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  puVar2 = local_38;
  puVar3 = local_30;
  if (local_38 != (undefined8 *)0x0) {
    while (puVar1 = puVar3, puVar1 != puVar2) {
      puVar3 = puVar1 + -4;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_30 = puVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebb3e4  FUN_00ebb3e4  size=200

void FUN_00ebb3e4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *__ptr;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb404 to 00ebb40f has its CatchHandler @ 00ebb4ac */
  FUN_00ebd368(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb418 to 00ebb43f has its CatchHandler @ 00ebb4bc */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x30))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar3 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 = pvVar3, pvVar1 != pvVar2) {
      __ptr = *(void **)((long)pvVar1 + -0x20);
      pvVar3 = (void *)((long)pvVar1 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x18) = __ptr;
        free(__ptr);
      }
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebb538  FUN_00ebb538  size=308

void FUN_00ebb538(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  
  local_48 = 0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
                    /* try { // try from 00ebb55c to 00ebb567 has its CatchHandler @ 00ebb66c */
  FUN_00ebd4c4(&local_58,param_4);
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 00ebb570 to 00ebb597 has its CatchHandler @ 00ebb67c */
  FUN_00732258(&local_70,param_3);
  (**(code **)(*param_2 + 0x38))(param_1,param_2,&local_70,&local_58);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  puVar2 = local_58;
  puVar6 = local_50;
  if (local_58 != (undefined8 *)0x0) {
    while (puVar1 = puVar6, puVar1 != puVar2) {
      pvVar3 = (void *)puVar1[-4];
      if (pvVar3 != (void *)0x0) {
        puVar1[-3] = pvVar3;
        free(pvVar3);
      }
      puVar7 = (undefined8 *)puVar1[-7];
      puVar6 = puVar1 + -10;
      if (puVar7 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar1[-6];
        puVar4 = puVar7;
        if (puVar5 != puVar7) {
          do {
            puVar4 = puVar5 + -4;
            pvVar3 = (void *)*puVar4;
            if (pvVar3 != (void *)0x0) {
              puVar5[-3] = pvVar3;
              free(pvVar3);
            }
            puVar5 = puVar4;
          } while (puVar7 != puVar4);
          puVar4 = (undefined8 *)puVar1[-7];
        }
        puVar1[-6] = puVar7;
        free(puVar4);
      }
      pvVar3 = (void *)*puVar6;
      if (pvVar3 != (void *)0x0) {
        puVar1[-9] = pvVar3;
        free(pvVar3);
      }
    }
    local_50 = puVar2;
    free(local_58);
  }
  return;
}


// ==== 00ebb758  FUN_00ebb758  size=148

void FUN_00ebb758(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  uStack_30 = 0;
  local_28 = 0;
                    /* try { // try from 00ebb778 to 00ebb783 has its CatchHandler @ 00ebb7ec */
  FUN_00ebd680(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb78c to 00ebb7b3 has its CatchHandler @ 00ebb7fc */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x40))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    FUN_00ba9eb0(&local_38);
    free(local_38);
  }
  return;
}


// ==== 00ebb844  FUN_00ebb844  size=184

void FUN_00ebb844(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb864 to 00ebb86f has its CatchHandler @ 00ebb8fc */
  FUN_00ebd7a4(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb878 to 00ebb89f has its CatchHandler @ 00ebb90c */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x50))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar1 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_0068f824((void *)((long)pvVar1 + -0x38));
      pvVar1 = (void *)((long)pvVar1 + -0x38);
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebb974  FUN_00ebb974  size=140

void FUN_00ebb974(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb994 to 00ebb99f has its CatchHandler @ 00ebba00 */
  FUN_00ebd908(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb9a8 to 00ebb9cf has its CatchHandler @ 00ebba10 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x48))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebba50  FUN_00ebba50  size=204

void FUN_00ebba50(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebba70 to 00ebba7b has its CatchHandler @ 00ebbb1c */
  FUN_00acc97c(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebba84 to 00ebbaab has its CatchHandler @ 00ebbb2c */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x58))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  puVar2 = local_38;
  puVar3 = local_30;
  if (local_38 != (undefined8 *)0x0) {
    while (puVar1 = puVar3, puVar1 != puVar2) {
      puVar3 = puVar1 + -4;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_30 = puVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebbba8  FUN_00ebbba8  size=184

void FUN_00ebbba8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebbbc8 to 00ebbbd3 has its CatchHandler @ 00ebbc60 */
  FUN_00ebda08(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebbbdc to 00ebbc03 has its CatchHandler @ 00ebbc70 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x60))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar1 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_00edca20((void *)((long)pvVar1 + -0x80));
      pvVar1 = (void *)((long)pvVar1 + -0x80);
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebbcd8  FUN_00ebbcd8  size=184

void FUN_00ebbcd8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebbcf8 to 00ebbd03 has its CatchHandler @ 00ebbd90 */
  FUN_00ebdb30(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebbd0c to 00ebbd33 has its CatchHandler @ 00ebbda0 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x68))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar1 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_00ed6cec((void *)((long)pvVar1 + -0x70));
      pvVar1 = (void *)((long)pvVar1 + -0x70);
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebbe08  FUN_00ebbe08  size=108

void FUN_00ebbe08(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebbe44 to 00ebbe53 has its CatchHandler @ 00ebbe74 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x10))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebbe94  FUN_00ebbe94  size=108

void FUN_00ebbe94(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebbed0 to 00ebbedf has its CatchHandler @ 00ebbf00 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x18))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebbf20  FUN_00ebbf20  size=108

void FUN_00ebbf20(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebbf5c to 00ebbf6b has its CatchHandler @ 00ebbf8c */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x20))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebbfac  FUN_00ebbfac  size=108

void FUN_00ebbfac(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebbfe8 to 00ebbff7 has its CatchHandler @ 00ebc018 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x60))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc038  FUN_00ebc038  size=108

void FUN_00ebc038(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc074 to 00ebc083 has its CatchHandler @ 00ebc0a4 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x28))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc0c4  FUN_00ebc0c4  size=108

void FUN_00ebc0c4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc100 to 00ebc10f has its CatchHandler @ 00ebc130 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x30))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc150  FUN_00ebc150  size=108

void FUN_00ebc150(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc18c to 00ebc19b has its CatchHandler @ 00ebc1bc */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x38))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc1dc  FUN_00ebc1dc  size=108

void FUN_00ebc1dc(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc218 to 00ebc227 has its CatchHandler @ 00ebc248 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x40))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc268  FUN_00ebc268  size=108

void FUN_00ebc268(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc2a4 to 00ebc2b3 has its CatchHandler @ 00ebc2d4 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x48))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc2f4  FUN_00ebc2f4  size=108

void FUN_00ebc2f4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc330 to 00ebc33f has its CatchHandler @ 00ebc360 */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x50))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc380  FUN_00ebc380  size=108

void FUN_00ebc380(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  local_38 = (undefined8 *)FUN_0068b3fc(0x10);
  local_30 = local_38 + 2;
  uVar1 = *param_3;
  local_38[1] = param_3[1];
  *local_38 = uVar1;
                    /* try { // try from 00ebc3bc to 00ebc3cb has its CatchHandler @ 00ebc3ec */
  local_28 = local_30;
  (**(code **)(*param_2 + 0x58))(param_1,param_2,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebc40c  FUN_00ebc40c  size=244

void FUN_00ebc40c(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar2 = (long *)FUN_0068b3fc(0x1a0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955880;
  plVar2[0x30] = param_2;
  lVar3 = *param_3;
  plVar2[0x32] = param_3[1];
  plVar2[0x31] = lVar3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  *param_1 = plVar2;
                    /* try { // try from 00ebc484 to 00ebc48b has its CatchHandler @ 00ebc510 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebc4f8 to 00ebc4ff has its CatchHandler @ 00ebc500 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebc4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebc53c  FUN_00ebc53c  size=240

void FUN_00ebc53c(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0x120);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_019558e0;
  plVar2[0x21] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x23] = lVar5;
  plVar2[0x22] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebc5b0 to 00ebc5b7 has its CatchHandler @ 00ebc63c */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebc624 to 00ebc62b has its CatchHandler @ 00ebc62c */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebc620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebc668  FUN_00ebc668  size=240

void FUN_00ebc668(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0x100);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955940;
  plVar2[0x1c] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x1e] = lVar5;
  plVar2[0x1d] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebc6dc to 00ebc6e3 has its CatchHandler @ 00ebc768 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebc750 to 00ebc757 has its CatchHandler @ 00ebc758 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebc74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebc794  FUN_00ebc794  size=240

void FUN_00ebc794(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xc0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_019559a0;
  plVar2[0x15] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x17] = lVar5;
  plVar2[0x16] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebc808 to 00ebc80f has its CatchHandler @ 00ebc894 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebc87c to 00ebc883 has its CatchHandler @ 00ebc884 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebc878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebc8c0  FUN_00ebc8c0  size=240

void FUN_00ebc8c0(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(200);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955a00;
  plVar2[0x16] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x18] = lVar5;
  plVar2[0x17] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebc934 to 00ebc93b has its CatchHandler @ 00ebc9c0 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebc9a8 to 00ebc9af has its CatchHandler @ 00ebc9b0 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebc9a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebc9ec  FUN_00ebc9ec  size=240

void FUN_00ebc9ec(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xf0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955a60;
  plVar2[0x1b] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x1d] = lVar5;
  plVar2[0x1c] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebca60 to 00ebca67 has its CatchHandler @ 00ebcaec */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebcad4 to 00ebcadb has its CatchHandler @ 00ebcadc */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebcad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebcb18  FUN_00ebcb18  size=240

void FUN_00ebcb18(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xc0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955ac0;
  plVar2[0x15] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x17] = lVar5;
  plVar2[0x16] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebcb8c to 00ebcb93 has its CatchHandler @ 00ebcc18 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebcc00 to 00ebcc07 has its CatchHandler @ 00ebcc08 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebcbfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebcc44  FUN_00ebcc44  size=240

void FUN_00ebcc44(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xd8);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955b20;
  plVar2[0x18] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x1a] = lVar5;
  plVar2[0x19] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebccb8 to 00ebccbf has its CatchHandler @ 00ebcd44 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebcd2c to 00ebcd33 has its CatchHandler @ 00ebcd34 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebcd28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebcd70  FUN_00ebcd70  size=240

void FUN_00ebcd70(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xc0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955b80;
  plVar2[0x15] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x17] = lVar5;
  plVar2[0x16] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebcde4 to 00ebcdeb has its CatchHandler @ 00ebce70 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebce58 to 00ebce5f has its CatchHandler @ 00ebce60 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebce54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebce9c  FUN_00ebce9c  size=240

void FUN_00ebce9c(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0xc0);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955be0;
  plVar2[0x15] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x17] = lVar5;
  plVar2[0x16] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebcf10 to 00ebcf17 has its CatchHandler @ 00ebcf9c */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebcf84 to 00ebcf8b has its CatchHandler @ 00ebcf8c */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebcf80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebcfc8  FUN_00ebcfc8  size=240

void FUN_00ebcfc8(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0x110);
  plVar2[0xd] = 0;
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  plVar2[0xc] = 0;
  plVar2[0xb] = 0;
  plVar4 = plVar2 + 3;
  plVar2[4] = 0;
  *plVar4 = 0;
  *plVar2 = (long)&PTR_FUN_01955c40;
  plVar2[0x1f] = param_2;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  *(undefined4 *)(plVar2 + 0xe) = 8;
  plVar2[0x21] = lVar5;
  plVar2[0x20] = lVar3;
  *param_1 = plVar2;
                    /* try { // try from 00ebd03c to 00ebd043 has its CatchHandler @ 00ebd0c8 */
  FUN_01910b30(plVar4);
  uVar1 = *(uint *)(plVar2 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00ebd0b0 to 00ebd0b7 has its CatchHandler @ 00ebd0b8 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar2 + 1);
  *(uint *)(plVar2 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar4);
  lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
  if (lVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ebd0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


// ==== 00ebd0f4  FUN_00ebd0f4  size=332

void FUN_00ebd0f4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x1111111111111111 + 1;
  if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x2222222222222222;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x88888888888887 < (ulong)(lVar2 * -0x1111111111111111)) {
    uVar1 = 0x111111111111111;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0xf0);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0xf0;
  FUN_00ee0ea8(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0xf0;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0xf0;
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_00ee0ea8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_00ee0dfc(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebd240  FUN_00ebd240  size=296

void FUN_00ebd240(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 6;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xfffffffffffffe < (ulong)(lVar2 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 7);
  }
  lVar5 = lVar2 + lVar4 * 0x80;
  lVar2 = lVar2 + uVar1 * 0x80;
  FUN_00ecf954(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x80;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x80;
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00ecf954(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00ecf75c(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebd368  FUN_00ebd368  size=348

void FUN_00ebd368(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar3 * -0x6666666666666666;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x28);
  }
  lVar6 = lVar3 + lVar5 * 8;
  lVar3 = lVar3 + uVar1 * 0x28;
  FUN_00ee1a44(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar5 = lVar6 + 0x28;
  if (pvVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x28;
      pvVar7 = (void *)((long)pvVar7 + -0x28);
      FUN_00ee1a44(lVar6,pvVar7);
    } while (__ptr != pvVar7);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pvVar2 = pvVar7, pvVar2 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar2 + -0x20);
      pvVar7 = (void *)((long)pvVar2 + -0x28);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebd4c4  FUN_00ebd4c4  size=444

void FUN_00ebd4c4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  lVar9 = lVar6 + lVar8 * 0x10;
  lVar6 = lVar6 + uVar1 * 0x50;
  FUN_00ee4a98(lVar9,param_2);
  __ptr = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar8 = lVar9 + 0x50;
  if (puVar11 == __ptr) {
    *param_1 = lVar9;
    param_1[1] = lVar8;
    param_1[2] = lVar6;
  }
  else {
    do {
      lVar9 = lVar9 + -0x50;
      puVar11 = puVar11 + -10;
      FUN_00ee4a98(lVar9,puVar11);
    } while (__ptr != puVar11);
    __ptr = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    *param_1 = lVar9;
    param_1[1] = lVar8;
    param_1[2] = lVar6;
    while (puVar2 = puVar11, puVar2 != __ptr) {
      pvVar3 = (void *)puVar2[-4];
      if (pvVar3 != (void *)0x0) {
        puVar2[-3] = pvVar3;
        free(pvVar3);
      }
      puVar10 = (undefined8 *)puVar2[-7];
      puVar11 = puVar2 + -10;
      if (puVar10 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar2[-6];
        puVar4 = puVar10;
        if (puVar5 != puVar10) {
          do {
            puVar4 = puVar5 + -4;
            pvVar3 = (void *)*puVar4;
            if (pvVar3 != (void *)0x0) {
              puVar5[-3] = pvVar3;
              free(pvVar3);
            }
            puVar5 = puVar4;
          } while (puVar10 != puVar4);
          puVar4 = (undefined8 *)puVar2[-7];
        }
        puVar2[-6] = puVar10;
        free(puVar4);
      }
      pvVar3 = (void *)*puVar11;
      if (pvVar3 != (void *)0x0) {
        puVar2[-9] = pvVar3;
        free(pvVar3);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebd680  FUN_00ebd680  size=292

void FUN_00ebd680(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  void *local_68;
  void *local_60;
  void *pvStack_58;
  long local_50;
  long *local_48;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_48 = param_1 + 2;
  lVar2 = *local_48 - *param_1;
  uVar3 = lVar2 >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar5 = lVar2 + lVar4 * 0x20;
  FUN_00ec9e54(lVar5,param_2);
  local_68 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x20;
  pvStack_58 = local_68;
  if (pvVar6 != local_68) {
    do {
      lVar5 = lVar5 + -0x20;
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_00ec9e54(lVar5,pvVar6);
    } while (local_68 != pvVar6);
    local_68 = (void *)*param_1;
    pvStack_58 = (void *)param_1[1];
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  local_50 = param_1[2];
  param_1[2] = lVar2 + uVar1 * 0x20;
  local_60 = local_68;
  FUN_00bc64a8(&local_68,local_68);
  if (local_68 != (void *)0x0) {
    free(local_68);
  }
  return;
}


// ==== 00ebd7a4  FUN_00ebd7a4  size=356

void FUN_00ebd7a4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar5 = lVar2 + lVar4 * 8;
  lVar2 = lVar2 + uVar1 * 0x38;
  FUN_00eda61c(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x38;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x38;
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_00eda61c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebd908  FUN_00ebd908  size=256

void FUN_00ebd908(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar5 = lVar2 + lVar4 * 0x20;
  FUN_00edb1d0(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x20;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x20;
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_00edb1d0(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ebda08  FUN_00ebda08  size=296

void FUN_00ebda08(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 6;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xfffffffffffffe < (ulong)(lVar2 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 7);
  }
  lVar5 = lVar2 + lVar4 * 0x80;
  lVar2 = lVar2 + uVar1 * 0x80;
  FUN_00edca38(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x80;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x80;
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00edca38(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00edca20(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebdb30  FUN_00ebdb30  size=356

void FUN_00ebdb30(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x124924924924923 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x249249249249249;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x70);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0x70;
  FUN_00ed6de4(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x70;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x70;
      pvVar6 = (void *)((long)pvVar6 + -0x70);
      FUN_00ed6de4(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x70);
      FUN_00ed6cec(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ebdc94  FUN_00ebdc94  size=44

void FUN_00ebdc94(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00ee0dfc(param_1 + 0x12);
  }
                    /* WARNING: Could not recover jumptable at 0x00ebdcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ebdcc0  FUN_00ebdcc0  size=144

void FUN_00ebdcc0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x80) = *param_2;
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 1);
      FUN_00ee0ea8(param_1 + 0x90,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebdd48 to 00ebdd4f has its CatchHandler @ 00ebdd50 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebdd64  FUN_00ebdd64  size=392

void FUN_00ebdd64(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_180 [8];
  int local_178;
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  undefined8 local_148;
  long *local_140;
  int local_138;
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_158 = (void *)0x0;
  local_150 = (void *)0x0;
  local_148 = 0;
                    /* try { // try from 00ebdd94 to 00ebdd9b has its CatchHandler @ 00ebdf94 */
  FUN_00732258(&local_158,param_2 + 1);
                    /* try { // try from 00ebdda8 to 00ebddb3 has its CatchHandler @ 00ebdf90 */
  (**(code **)(*(long *)*param_2 + 0x10))(&local_140,(long *)*param_2,&local_158);
  plVar3 = local_140;
  local_140 = (long *)0x0;
                    /* try { // try from 00ebddbc to 00ebddc7 has its CatchHandler @ 00ebdf3c */
  FUN_00bd95e4(auStack_180,plVar3);
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  plVar3 = local_140;
  if ((local_140 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  local_140 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ebde24 to 00ebde2b has its CatchHandler @ 00ebdefc */
  FUN_00ee0db8(auStack_130);
  if (local_178 == 0) {
    local_138 = 0;
                    /* try { // try from 00ebde50 to 00ebde57 has its CatchHandler @ 00ebdeec */
    FUN_00ee0cf4(auStack_130,local_170);
    *param_1 = local_140;
    *(int *)(param_1 + 1) = local_138;
  }
  else {
    local_138 = local_178;
    *(int *)(param_1 + 1) = local_178;
    *param_1 = local_140;
  }
  FUN_00ee0ea8(param_1 + 2,auStack_130);
  FUN_00ee0dfc(auStack_130);
  pvVar2 = local_170;
  if (local_170 != (void *)0x0) {
    while (local_168 != pvVar2) {
      FUN_00ee0dfc((void *)((long)local_168 + -0xf0));
      local_168 = (void *)((long)local_168 + -0xf0);
    }
    local_168 = pvVar2;
    free(local_170);
  }
  if (local_158 != (void *)0x0) {
    local_150 = local_158;
    free(local_158);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ebdfb0  FUN_00ebdfb0  size=108

void FUN_00ebdfb0(long param_1)

{
  long lVar1;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00ebdfd4 to 00ebdfdb has its CatchHandler @ 00ebe02c */
  FUN_00ebdd64(auStack_140,param_1 + 0x180);
                    /* try { // try from 00ebdfdc to 00ebdfeb has its CatchHandler @ 00ebe018 */
  FUN_00ebdcc0(param_1,auStack_140);
  FUN_00ee0dfc(auStack_130);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ebe088  FUN_00ebe088  size=44

void FUN_00ebe088(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00ecf75c(param_1 + 0x11);
  }
                    /* WARNING: Could not recover jumptable at 0x00ebe0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ebe0b4  FUN_00ebe0b4  size=144

void FUN_00ebe0b4(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ecf954(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebe13c to 00ebe143 has its CatchHandler @ 00ebe144 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebe158  FUN_00ebe158  size=356

void FUN_00ebe158(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long *local_f0;
  int local_e8;
  undefined1 auStack_e0 [128];
  undefined1 auStack_60 [8];
  int local_58;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebe178 to 00ebe17f has its CatchHandler @ 00ebe364 */
  FUN_00732258(&local_38,param_2 + 1);
                    /* try { // try from 00ebe18c to 00ebe197 has its CatchHandler @ 00ebe360 */
  (**(code **)(*(long *)*param_2 + 0x18))(&local_f0,(long *)*param_2,&local_38);
  plVar1 = local_f0;
  local_f0 = (long *)0x0;
                    /* try { // try from 00ebe1a0 to 00ebe1ab has its CatchHandler @ 00ebe30c */
  FUN_00ebe380(auStack_60,plVar1);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_f0;
  if ((local_f0 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  local_f0 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ebe208 to 00ebe20f has its CatchHandler @ 00ebe2cc */
  FUN_00ecf740(auStack_e0);
  if (local_58 == 0) {
    local_e8 = 0;
                    /* try { // try from 00ebe234 to 00ebe23b has its CatchHandler @ 00ebe2bc */
    FUN_00ecf6cc(auStack_e0,local_50);
    *param_1 = local_f0;
    *(int *)(param_1 + 1) = local_e8;
  }
  else {
    local_e8 = local_58;
    *(int *)(param_1 + 1) = local_58;
    *param_1 = local_f0;
  }
  FUN_00ecf954(param_1 + 2,auStack_e0);
  FUN_00ecf75c(auStack_e0);
  pvVar2 = local_50;
  if (local_50 != (void *)0x0) {
    while (local_48 != pvVar2) {
      FUN_00ecf75c((void *)((long)local_48 + -0x80));
      local_48 = (void *)((long)local_48 + -0x80);
    }
    local_48 = pvVar2;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebe380  FUN_00ebe380  size=216

void FUN_00ebe380(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ebe3ac to 00ebe3b7 has its CatchHandler @ 00ebe440 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ebe428 to 00ebe42f has its CatchHandler @ 00ebe430 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ebe428 with catch @ 00ebe430 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ebe45c  FUN_00ebe45c  size=68

void FUN_00ebe45c(long param_1)

{
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [128];
  
                    /* try { // try from 00ebe470 to 00ebe477 has its CatchHandler @ 00ebe4b4 */
  FUN_00ebe158(auStack_b0,param_1 + 0x108);
                    /* try { // try from 00ebe478 to 00ebe487 has its CatchHandler @ 00ebe4a0 */
  FUN_00ebe0b4(param_1,auStack_b0);
  FUN_00ecf75c(auStack_a0);
  return;
}


// ==== 00ebe50c  FUN_00ebe50c  size=144

void FUN_00ebe50c(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x80) = *param_2;
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 1);
      FUN_00ec75f8(param_1 + 0x90,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebe594 to 00ebe59b has its CatchHandler @ 00ebe59c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebe5b0  FUN_00ebe5b0  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ebe5b0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_d0 [8];
  int local_c8;
  void *local_c0;
  void *local_b8;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  long *local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined5 local_50;
  undefined3 uStack_4b;
  undefined5 uStack_48;
  undefined2 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = 0;
                    /* try { // try from 00ebe5dc to 00ebe5e3 has its CatchHandler @ 00ebe790 */
  FUN_00732258(&local_a8,param_2 + 1);
                    /* try { // try from 00ebe5f0 to 00ebe5fb has its CatchHandler @ 00ebe78c */
  (**(code **)(*(long *)*param_2 + 0x20))(&local_90,(long *)*param_2,&local_a8);
  plVar2 = local_90;
  local_90 = (long *)0x0;
                    /* try { // try from 00ebe604 to 00ebe60f has its CatchHandler @ 00ebe738 */
  FUN_00a6ccd4(auStack_d0,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_90;
  if ((local_90 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_50 = 0;
  uStack_4b = 0;
  uStack_48 = 0;
  local_90 = (long *)0xffffffffffffffff;
  uStack_58 = _UNK_00415c78;
  local_60 = _DAT_00415c70;
  local_40 = 0;
  if (local_c8 == 0) {
    local_88 = 0;
                    /* try { // try from 00ebe6b4 to 00ebe6bb has its CatchHandler @ 00ebe71c */
    FUN_00edce08(&local_80,local_c0);
    *param_1 = local_90;
    *(int *)(param_1 + 1) = local_88;
  }
  else {
    *param_1 = 0xffffffffffffffff;
    local_88 = local_c8;
    *(int *)(param_1 + 1) = local_c8;
  }
  FUN_00ec75f8(param_1 + 2,&local_80);
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ebe7ac  FUN_00ebe7ac  size=88

void FUN_00ebe7ac(long param_1)

{
  long lVar1;
  undefined1 auStack_90 [104];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00ebe7cc to 00ebe7df has its CatchHandler @ 00ebe800 */
  FUN_00ebe5b0(auStack_90,param_1 + 0xe0);
  FUN_00ebe50c(param_1,auStack_90);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ebe854  FUN_00ebe854  size=144

void FUN_00ebe854(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ec9e54(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebe8dc to 00ebe8e3 has its CatchHandler @ 00ebe8e4 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebe8f8  FUN_00ebe8f8  size=376

void FUN_00ebe8f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__ptr;
  long *local_90;
  int local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 auStack_60 [8];
  int local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebe918 to 00ebe91f has its CatchHandler @ 00ebeb30 */
  FUN_00732258(&local_38,param_2 + 1);
                    /* try { // try from 00ebe92c to 00ebe937 has its CatchHandler @ 00ebeb2c */
  (**(code **)(*(long *)*param_2 + 0x28))(&local_90,(long *)*param_2,&local_38);
  plVar2 = local_90;
  local_90 = (long *)0x0;
                    /* try { // try from 00ebe940 to 00ebe94b has its CatchHandler @ 00ebead8 */
  FUN_00ebeb4c(auStack_60,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_90;
  if ((local_90 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_90 = (long *)0xffffffffffffffff;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_68 = 0;
  if (local_58 == 0) {
    local_88 = 0;
                    /* try { // try from 00ebe9cc to 00ebe9d3 has its CatchHandler @ 00ebea70 */
    FUN_00ee15c0(&local_80,local_50);
  }
  else {
    local_88 = local_58;
  }
  *param_1 = local_90;
  *(int *)(param_1 + 1) = local_88;
  FUN_00ec9e54(param_1 + 2,&local_80);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  puVar3 = local_50;
  if (local_50 != (undefined8 *)0x0) {
    while (puVar1 = local_48, puVar1 != puVar3) {
      local_48 = puVar1 + -4;
      __ptr = (void *)*local_48;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_48 = puVar3;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebeb4c  FUN_00ebeb4c  size=216

void FUN_00ebeb4c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ebeb78 to 00ebeb83 has its CatchHandler @ 00ebec0c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ebebf4 to 00ebebfb has its CatchHandler @ 00ebebfc */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ebebf4 with catch @ 00ebebfc */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ebec28  FUN_00ebec28  size=72

void FUN_00ebec28(long param_1)

{
  undefined1 auStack_50 [16];
  void *local_40;
  void *local_38;
  
                    /* try { // try from 00ebec3c to 00ebec43 has its CatchHandler @ 00ebec8c */
  FUN_00ebe8f8(auStack_50,param_1 + 0xa8);
                    /* try { // try from 00ebec44 to 00ebec4f has its CatchHandler @ 00ebec70 */
  FUN_00ebe854(param_1,auStack_50);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  return;
}


// ==== 00ebece4  FUN_00ebece4  size=52

void FUN_00ebece4(long *param_1)

{
  void *__ptr;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) && (__ptr = (void *)param_1[0x12], __ptr != (void *)0x0)
     ) {
    param_1[0x13] = (long)__ptr;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00ebed14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ebed18  FUN_00ebed18  size=144

void FUN_00ebed18(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ee1a44(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebeda0 to 00ebeda7 has its CatchHandler @ 00ebeda8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebedbc  FUN_00ebedbc  size=388

void FUN_00ebedbc(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  void *__ptr;
  long *local_98;
  int local_90;
  undefined2 local_88 [4];
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  undefined1 auStack_60 [8];
  int local_58;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebeddc to 00ebede3 has its CatchHandler @ 00ebf000 */
  FUN_00732258(&local_38,param_2 + 1);
                    /* try { // try from 00ebedf0 to 00ebedfb has its CatchHandler @ 00ebeffc */
  (**(code **)(*(long *)*param_2 + 0x30))(&local_98,(long *)*param_2,&local_38);
  plVar2 = local_98;
  local_98 = (long *)0x0;
                    /* try { // try from 00ebee04 to 00ebee0f has its CatchHandler @ 00ebefa8 */
  FUN_00ebf01c(auStack_60,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_88[0] = 0;
  local_98 = (long *)0xffffffffffffffff;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_80 = (void *)0x0;
  local_68 = 0;
  if (local_58 == 0) {
    local_90 = 0;
                    /* try { // try from 00ebeea0 to 00ebeea7 has its CatchHandler @ 00ebef40 */
    FUN_00ee1a00(local_88,local_50);
    *param_1 = local_98;
  }
  else {
    *param_1 = 0xffffffffffffffff;
    local_90 = local_58;
  }
  *(int *)(param_1 + 1) = local_90;
  FUN_00ee1a44(param_1 + 2,local_88);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  pvVar3 = local_50;
  if (local_50 != (void *)0x0) {
    while (pvVar1 = local_48, pvVar1 != pvVar3) {
      __ptr = *(void **)((long)pvVar1 + -0x20);
      local_48 = (void *)((long)pvVar1 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x18) = __ptr;
        free(__ptr);
      }
    }
    local_48 = pvVar3;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ebf01c  FUN_00ebf01c  size=216

void FUN_00ebf01c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ebf048 to 00ebf053 has its CatchHandler @ 00ebf0dc */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ebf0c4 to 00ebf0cb has its CatchHandler @ 00ebf0cc */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ebf0c4 with catch @ 00ebf0cc */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ebf0f8  FUN_00ebf0f8  size=72

void FUN_00ebf0f8(long param_1)

{
  undefined1 auStack_58 [24];
  void *local_40;
  void *local_38;
  
                    /* try { // try from 00ebf10c to 00ebf113 has its CatchHandler @ 00ebf15c */
  FUN_00ebedbc(auStack_58,param_1 + 0xb0);
                    /* try { // try from 00ebf114 to 00ebf11f has its CatchHandler @ 00ebf140 */
  FUN_00ebed18(param_1,auStack_58);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  return;
}


// ==== 00ebf1b4  FUN_00ebf1b4  size=44

void FUN_00ebf1b4(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00ebf1e0(param_1 + 0xf);
  }
                    /* WARNING: Could not recover jumptable at 0x00ebf1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ebf1e0  FUN_00ebf1e0  size=144

void FUN_00ebf1e0(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x30);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x28);
    }
    *(undefined8 **)(param_1 + 0x30) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x18) = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00ebf270  FUN_00ebf270  size=144

void FUN_00ebf270(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ee4a98(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebf2f8 to 00ebf2ff has its CatchHandler @ 00ebf300 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebf314  FUN_00ebf314  size=580

void FUN_00ebf314(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *local_e0;
  int local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined3 local_98;
  undefined5 uStack_95;
  undefined3 uStack_90;
  undefined8 uStack_8d;
  undefined1 auStack_80 [8];
  int local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  
  local_48 = 0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
                    /* try { // try from 00ebf338 to 00ebf33f has its CatchHandler @ 00ebf6f0 */
  FUN_00732258(&local_58,param_2 + 1);
                    /* try { // try from 00ebf34c to 00ebf357 has its CatchHandler @ 00ebf6ec */
  (**(code **)(*(long *)*param_2 + 0x38))(&local_e0,(long *)*param_2,&local_58);
  plVar1 = local_e0;
  local_e0 = (long *)0x0;
                    /* try { // try from 00ebf360 to 00ebf36b has its CatchHandler @ 00ebf698 */
  FUN_00ebf70c(auStack_80,plVar1);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_e0;
  if ((local_e0 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  local_e0 = (long *)0xffffffffffffffff;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (undefined8 *)0x0;
  local_98 = 0;
  local_a0 = (void *)0x0;
  uStack_8d = 0;
  uStack_95 = 0;
  uStack_90 = 0;
  if (local_78 == 0) {
    local_d8 = 0;
                    /* try { // try from 00ebf3f0 to 00ebf3f7 has its CatchHandler @ 00ebf558 */
    FUN_00ee4a3c(&local_d0,local_70);
  }
  else {
    local_d8 = local_78;
  }
  *param_1 = local_e0;
  *(int *)(param_1 + 1) = local_d8;
  FUN_00ee4a98(param_1 + 2,&local_d0);
  if (local_a0 != (void *)0x0) {
    local_98 = SUB83(local_a0,0);
    uStack_95 = (undefined5)((ulong)local_a0 >> 0x18);
    free(local_a0);
  }
  puVar2 = local_b8;
  puVar7 = local_b0;
  if (local_b8 != (undefined8 *)0x0) {
    while (puVar8 = puVar7, puVar8 != puVar2) {
      puVar7 = puVar8 + -4;
      pvVar4 = (void *)*puVar7;
      if (pvVar4 != (void *)0x0) {
        puVar8[-3] = pvVar4;
        free(pvVar4);
      }
    }
    local_b0 = puVar2;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  puVar2 = local_70;
  if (local_70 != (undefined8 *)0x0) {
    while (puVar7 = local_68, puVar7 != puVar2) {
      pvVar4 = (void *)puVar7[-4];
      if (pvVar4 != (void *)0x0) {
        puVar7[-3] = pvVar4;
        free(pvVar4);
      }
      puVar9 = (undefined8 *)puVar7[-7];
      puVar8 = puVar7 + -10;
      if (puVar9 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)puVar7[-6];
        puVar5 = puVar9;
        if (puVar6 != puVar9) {
          do {
            puVar5 = puVar6 + -4;
            pvVar4 = (void *)*puVar5;
            if (pvVar4 != (void *)0x0) {
              puVar6[-3] = pvVar4;
              free(pvVar4);
            }
            puVar6 = puVar5;
          } while (puVar9 != puVar5);
          puVar5 = (undefined8 *)puVar7[-7];
        }
        puVar7[-6] = puVar9;
        free(puVar5);
      }
      pvVar4 = (void *)*puVar8;
      local_68 = puVar8;
      if (pvVar4 != (void *)0x0) {
        puVar7[-9] = pvVar4;
        free(pvVar4);
      }
    }
    local_68 = puVar2;
    free(local_70);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00ebf70c  FUN_00ebf70c  size=216

void FUN_00ebf70c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ebf738 to 00ebf743 has its CatchHandler @ 00ebf7cc */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ebf7b4 to 00ebf7bb has its CatchHandler @ 00ebf7bc */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ebf7b4 with catch @ 00ebf7bc */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ebf7e8  FUN_00ebf7e8  size=176

void FUN_00ebf7e8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined1 auStack_90 [16];
  void *local_80;
  void *local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_50;
  void *local_48;
  
                    /* try { // try from 00ebf800 to 00ebf807 has its CatchHandler @ 00ebf914 */
  FUN_00ebf314(auStack_90,param_1 + 0xd8);
                    /* try { // try from 00ebf808 to 00ebf813 has its CatchHandler @ 00ebf898 */
  FUN_00ebf270(param_1,auStack_90);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  puVar2 = local_68;
  if (local_68 != (undefined8 *)0x0) {
    while (puVar1 = local_60, puVar1 != puVar2) {
      local_60 = puVar1 + -4;
      __ptr = (void *)*local_60;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_60 = puVar2;
    free(local_68);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  return;
}


// ==== 00ebf960  FUN_00ebf960  size=44

void FUN_00ebf960(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00ebf98c(param_1 + 0xf);
  }
                    /* WARNING: Could not recover jumptable at 0x00ebf988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ebf98c  FUN_00ebf98c  size=204

void FUN_00ebf98c(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar2 = *(void **)(param_1 + 0x10);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar4 = pvVar2;
  pvVar3 = *(void **)(param_1 + 0x18);
  if (*(void **)(param_1 + 0x18) != pvVar2) {
    do {
      pvVar5 = *(void **)((long)pvVar3 + -0x20);
      pvVar4 = (void *)((long)pvVar3 + -0x38);
      if (pvVar5 != (void *)0x0) {
        pvVar1 = pvVar5;
        pvVar6 = *(void **)((long)pvVar3 + -0x18);
        if (*(void **)((long)pvVar3 + -0x18) != pvVar5) {
          do {
            pvVar1 = *(void **)((long)pvVar6 + -0x20);
            if (pvVar1 != (void *)0x0) {
              *(void **)((long)pvVar6 + -0x18) = pvVar1;
              free(pvVar1);
            }
            pvVar1 = (void *)((long)pvVar6 + -0x38);
            if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar6 + -0x28));
            }
            pvVar6 = pvVar1;
          } while (pvVar5 != pvVar1);
          pvVar1 = *(void **)((long)pvVar3 + -0x20);
        }
        *(void **)((long)pvVar3 + -0x18) = pvVar5;
        free(pvVar1);
      }
      pvVar3 = pvVar4;
    } while (pvVar4 != pvVar2);
    pvVar4 = *(void **)(param_1 + 0x10);
  }
  *(void **)(param_1 + 0x18) = pvVar2;
  free(pvVar4);
  return;
}


// ==== 00ebfa58  FUN_00ebfa58  size=144

void FUN_00ebfa58(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ec9e54(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ebfae0 to 00ebfae7 has its CatchHandler @ 00ebfae8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ebfafc  FUN_00ebfafc  size=484

void FUN_00ebfafc(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  long *local_c0;
  int local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 auStack_90 [8];
  int local_88;
  void *local_80 [3];
  void *local_68;
  void *local_60;
  undefined8 local_58;
  
  local_58 = 0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
                    /* try { // try from 00ebfb24 to 00ebfb2b has its CatchHandler @ 00ebfdec */
  FUN_00732258(&local_68,param_2 + 1);
                    /* try { // try from 00ebfb38 to 00ebfb43 has its CatchHandler @ 00ebfde8 */
  (**(code **)(*(long *)*param_2 + 0x40))(&local_c0,(long *)*param_2,&local_68);
  plVar2 = local_c0;
  local_c0 = (long *)0x0;
                    /* try { // try from 00ebfb4c to 00ebfb57 has its CatchHandler @ 00ebfd94 */
  FUN_00ebfe08(auStack_90,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_c0;
  if ((local_c0 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar5 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_c0 = (long *)0xffffffffffffffff;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_98 = 0;
  if (local_88 == 0) {
    local_b8 = 0;
                    /* try { // try from 00ebfbe0 to 00ebfbe7 has its CatchHandler @ 00ebfce0 */
    FUN_00ee6b90(auStack_90,&local_b0,local_80[0]);
  }
  else {
    local_b8 = local_88;
  }
  *param_1 = local_c0;
  *(int *)(param_1 + 1) = local_b8;
  FUN_00ec9e54(param_1 + 2,&local_b0);
  pvVar3 = local_b0;
  pvVar4 = local_a8;
  if (local_b0 != (void *)0x0) {
    while (pvVar1 = pvVar4, pvVar1 != pvVar3) {
      pvVar7 = *(void **)((long)pvVar1 + -0x20);
      pvVar4 = (void *)((long)pvVar1 + -0x38);
      if (pvVar7 != (void *)0x0) {
        pvVar6 = pvVar7;
        pvVar8 = *(void **)((long)pvVar1 + -0x18);
        if (*(void **)((long)pvVar1 + -0x18) != pvVar7) {
          do {
            pvVar6 = *(void **)((long)pvVar8 + -0x20);
            if (pvVar6 != (void *)0x0) {
              *(void **)((long)pvVar8 + -0x18) = pvVar6;
              free(pvVar6);
            }
            pvVar6 = (void *)((long)pvVar8 + -0x38);
            if ((*(byte *)((long)pvVar8 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar8 + -0x28));
            }
            pvVar8 = pvVar6;
          } while (pvVar7 != pvVar6);
          pvVar6 = *(void **)((long)pvVar1 + -0x20);
        }
        *(void **)((long)pvVar1 + -0x18) = pvVar7;
        free(pvVar6);
      }
    }
    local_a8 = pvVar3;
    free(local_b0);
  }
  if (local_80[0] != (void *)0x0) {
    FUN_00ba9eb0(local_80);
    free(local_80[0]);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00ebfe08  FUN_00ebfe08  size=216

void FUN_00ebfe08(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ebfe34 to 00ebfe3f has its CatchHandler @ 00ebfec8 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ebfeb0 to 00ebfeb7 has its CatchHandler @ 00ebfeb8 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ebfeb0 with catch @ 00ebfeb8 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ebfee4  FUN_00ebfee4  size=220

void FUN_00ebfee4(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 auStack_70 [16];
  void *local_60;
  void *local_58;
  
                    /* try { // try from 00ebff00 to 00ebff07 has its CatchHandler @ 00ec006c */
  FUN_00ebfafc(auStack_70,param_1 + 0xa8);
                    /* try { // try from 00ebff08 to 00ebff13 has its CatchHandler @ 00ebffc0 */
  FUN_00ebfa58(param_1,auStack_70);
  pvVar2 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar1 = local_58, pvVar1 != pvVar2) {
      pvVar4 = *(void **)((long)pvVar1 + -0x20);
      local_58 = (void *)((long)pvVar1 + -0x38);
      if (pvVar4 != (void *)0x0) {
        pvVar3 = pvVar4;
        pvVar5 = *(void **)((long)pvVar1 + -0x18);
        if (*(void **)((long)pvVar1 + -0x18) != pvVar4) {
          do {
            pvVar3 = *(void **)((long)pvVar5 + -0x20);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar5 + -0x18) = pvVar3;
              free(pvVar3);
            }
            pvVar3 = (void *)((long)pvVar5 + -0x38);
            if ((*(byte *)((long)pvVar5 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar5 + -0x28));
            }
            pvVar5 = pvVar3;
          } while (pvVar4 != pvVar3);
          pvVar3 = *(void **)((long)pvVar1 + -0x20);
        }
        *(void **)((long)pvVar1 + -0x18) = pvVar4;
        free(pvVar3);
      }
    }
    local_58 = pvVar2;
    free(local_60);
  }
  return;
}


// ==== 00ec00b8  FUN_00ec00b8  size=44

void FUN_00ec00b8(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_0068f824(param_1 + 0x11);
  }
                    /* WARNING: Could not recover jumptable at 0x00ec00e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ec00e4  FUN_00ec00e4  size=144

void FUN_00ec00e4(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00eda61c(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ec016c to 00ec0173 has its CatchHandler @ 00ec0174 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ec0188  FUN_00ec0188  size=388

void FUN_00ec0188(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_b0 [8];
  int local_a8;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  long *local_70;
  int local_68;
  undefined1 auStack_60 [56];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 00ec01b4 to 00ec01bb has its CatchHandler @ 00ec03b4 */
  FUN_00732258(&local_88,param_2 + 1);
                    /* try { // try from 00ec01c8 to 00ec01d3 has its CatchHandler @ 00ec03b0 */
  (**(code **)(*(long *)*param_2 + 0x48))(&local_70,(long *)*param_2,&local_88);
  plVar3 = local_70;
  local_70 = (long *)0x0;
                    /* try { // try from 00ec01dc to 00ec01e7 has its CatchHandler @ 00ec035c */
  FUN_00bd977c(auStack_b0,plVar3);
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  plVar3 = local_70;
  if ((local_70 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  local_70 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ec0244 to 00ec024b has its CatchHandler @ 00ec031c */
  FUN_00eda608(auStack_60);
  if (local_a8 == 0) {
    local_68 = 0;
                    /* try { // try from 00ec0270 to 00ec0277 has its CatchHandler @ 00ec030c */
    FUN_00eda5dc(auStack_60,local_a0);
    *param_1 = local_70;
    *(int *)(param_1 + 1) = local_68;
  }
  else {
    local_68 = local_a8;
    *(int *)(param_1 + 1) = local_a8;
    *param_1 = local_70;
  }
  FUN_00eda61c(param_1 + 2,auStack_60);
  FUN_0068f824(auStack_60);
  pvVar2 = local_a0;
  if (local_a0 != (void *)0x0) {
    while (local_98 != pvVar2) {
      FUN_0068f824((void *)((long)local_98 + -0x38));
      local_98 = (void *)((long)local_98 + -0x38);
    }
    local_98 = pvVar2;
    free(local_a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ec03d0  FUN_00ec03d0  size=100

void FUN_00ec03d0(long param_1)

{
  long lVar1;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [56];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00ec03f0 to 00ec03f7 has its CatchHandler @ 00ec0444 */
  FUN_00ec0188(auStack_70,param_1 + 0xc0);
                    /* try { // try from 00ec03f8 to 00ec0407 has its CatchHandler @ 00ec0430 */
  FUN_00ec00e4(param_1,auStack_70);
  FUN_0068f824(auStack_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ec04a0  FUN_00ec04a0  size=144

void FUN_00ec04a0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00edb1d0(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ec0528 to 00ec052f has its CatchHandler @ 00ec0530 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ec0544  FUN_00ec0544  size=348

void FUN_00ec0544(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_98 [8];
  int local_90;
  void *local_88;
  void *local_80;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  long *local_58;
  int local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  undefined4 local_30;
  undefined2 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 00ec0570 to 00ec0577 has its CatchHandler @ 00ec0714 */
  FUN_00732258(&local_70,param_2 + 1);
                    /* try { // try from 00ec0584 to 00ec058f has its CatchHandler @ 00ec0710 */
  (**(code **)(*(long *)*param_2 + 0x50))(&local_58,(long *)*param_2,&local_70);
  plVar2 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00ec0598 to 00ec05a3 has its CatchHandler @ 00ec06bc */
  FUN_00ec0730(auStack_98,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (long *)0xffffffffffffffff;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  if (local_90 == 0) {
    local_50 = 0;
                    /* try { // try from 00ec0638 to 00ec063f has its CatchHandler @ 00ec06a0 */
    FUN_00edb1bc(&local_48,local_88);
    *param_1 = local_58;
    *(int *)(param_1 + 1) = local_50;
  }
  else {
    *param_1 = 0xffffffffffffffff;
    local_50 = local_90;
    *(int *)(param_1 + 1) = local_90;
  }
  FUN_00edb1d0(param_1 + 2,&local_48);
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ec0730  FUN_00ec0730  size=216

void FUN_00ec0730(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ec075c to 00ec0767 has its CatchHandler @ 00ec07f0 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ec07d8 to 00ec07df has its CatchHandler @ 00ec07e0 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ec07d8 with catch @ 00ec07e0 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ec080c  FUN_00ec080c  size=88

void FUN_00ec080c(long param_1)

{
  long lVar1;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00ec082c to 00ec083f has its CatchHandler @ 00ec0860 */
  FUN_00ec0544(auStack_58,param_1 + 0xa8);
  FUN_00ec04a0(param_1,auStack_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ec08b4  FUN_00ec08b4  size=144

void FUN_00ec08b4(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ec8074(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ec093c to 00ec0943 has its CatchHandler @ 00ec0944 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ec0958  FUN_00ec0958  size=372

void FUN_00ec0958(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__ptr;
  long *local_90;
  int local_88;
  void *local_80;
  void *pvStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  int local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ec0978 to 00ec097f has its CatchHandler @ 00ec0b8c */
  FUN_00732258(&local_38,param_2 + 1);
                    /* try { // try from 00ec098c to 00ec0997 has its CatchHandler @ 00ec0b88 */
  (**(code **)(*(long *)*param_2 + 0x58))(&local_90,(long *)*param_2,&local_38);
  plVar2 = local_90;
  local_90 = (long *)0x0;
                    /* try { // try from 00ec09a0 to 00ec09ab has its CatchHandler @ 00ec0b34 */
  FUN_00ec0ba8(auStack_60,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_90;
  if ((local_90 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  local_90 = (long *)0xffffffffffffffff;
  pvStack_78 = (void *)0x0;
  local_80 = (void *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (local_58 == 0) {
    local_88 = 0;
                    /* try { // try from 00ec0a28 to 00ec0a2f has its CatchHandler @ 00ec0acc */
    FUN_00ec8038(&local_80,local_50);
  }
  else {
    local_88 = local_58;
  }
  *param_1 = local_90;
  *(int *)(param_1 + 1) = local_88;
  FUN_00ec8074(param_1 + 2,&local_80);
  if (local_80 != (void *)0x0) {
    pvStack_78 = local_80;
    free(local_80);
  }
  puVar3 = local_50;
  if (local_50 != (undefined8 *)0x0) {
    while (puVar1 = local_48, puVar1 != puVar3) {
      local_48 = puVar1 + -4;
      __ptr = (void *)*local_48;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_48 = puVar3;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ec0ba8  FUN_00ec0ba8  size=216

void FUN_00ec0ba8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ec0bd4 to 00ec0bdf has its CatchHandler @ 00ec0c68 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ec0c50 to 00ec0c57 has its CatchHandler @ 00ec0c58 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ec0c50 with catch @ 00ec0c58 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ec0c84  FUN_00ec0c84  size=72

void FUN_00ec0c84(long param_1)

{
  undefined1 auStack_50 [16];
  void *local_40;
  void *local_38;
  
                    /* try { // try from 00ec0c98 to 00ec0c9f has its CatchHandler @ 00ec0ce8 */
  FUN_00ec0958(auStack_50,param_1 + 0xa8);
                    /* try { // try from 00ec0ca0 to 00ec0cab has its CatchHandler @ 00ec0ccc */
  FUN_00ec08b4(param_1,auStack_50);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  return;
}


// ==== 00ec0d40  FUN_00ec0d40  size=44

void FUN_00ec0d40(long *param_1)

{
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00ed6cec(param_1 + 0x11);
  }
                    /* WARNING: Could not recover jumptable at 0x00ec0d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00ec0d6c  FUN_00ec0d6c  size=144

void FUN_00ec0d6c(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ed6de4(param_1 + 0x88,param_2 + 2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ec0df4 to 00ec0dfb has its CatchHandler @ 00ec0dfc */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ec0e10  FUN_00ec0e10  size=356

void FUN_00ec0e10(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long *local_e0;
  int local_d8;
  undefined1 auStack_d0 [112];
  undefined1 auStack_60 [8];
  int local_58;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ec0e30 to 00ec0e37 has its CatchHandler @ 00ec101c */
  FUN_00732258(&local_38,param_2 + 1);
                    /* try { // try from 00ec0e44 to 00ec0e4f has its CatchHandler @ 00ec1018 */
  (**(code **)(*(long *)*param_2 + 0x60))(&local_e0,(long *)*param_2,&local_38);
  plVar1 = local_e0;
  local_e0 = (long *)0x0;
                    /* try { // try from 00ec0e58 to 00ec0e63 has its CatchHandler @ 00ec0fc4 */
  FUN_00ec1038(auStack_60,plVar1);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_e0;
  if ((local_e0 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  local_e0 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ec0ec0 to 00ec0ec7 has its CatchHandler @ 00ec0f84 */
  FUN_00ed6cd4(auStack_d0);
  if (local_58 == 0) {
    local_d8 = 0;
                    /* try { // try from 00ec0eec to 00ec0ef3 has its CatchHandler @ 00ec0f74 */
    FUN_00ed6c64(auStack_d0,local_50);
    *param_1 = local_e0;
    *(int *)(param_1 + 1) = local_d8;
  }
  else {
    local_d8 = local_58;
    *(int *)(param_1 + 1) = local_58;
    *param_1 = local_e0;
  }
  FUN_00ed6de4(param_1 + 2,auStack_d0);
  FUN_00ed6cec(auStack_d0);
  pvVar2 = local_50;
  if (local_50 != (void *)0x0) {
    while (local_48 != pvVar2) {
      FUN_00ed6cec((void *)((long)local_48 + -0x70));
      local_48 = (void *)((long)local_48 + -0x70);
    }
    local_48 = pvVar2;
    free(local_50);
  }
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00ec1038  FUN_00ec1038  size=216

void FUN_00ec1038(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ec1064 to 00ec106f has its CatchHandler @ 00ec10f8 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ec10e0 to 00ec10e7 has its CatchHandler @ 00ec10e8 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ec10e0 with catch @ 00ec10e8 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ec1114  FUN_00ec1114  size=68

void FUN_00ec1114(long param_1)

{
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [112];
  
                    /* try { // try from 00ec1128 to 00ec112f has its CatchHandler @ 00ec116c */
  FUN_00ec0e10(auStack_a0,param_1 + 0xf8);
                    /* try { // try from 00ec1130 to 00ec113f has its CatchHandler @ 00ec1158 */
  FUN_00ec0d6c(param_1,auStack_a0);
  FUN_00ed6cec(auStack_90);
  return;
}


// ==== 00ec1204  FUN_00ec1204  size=180

void FUN_00ec1204(int *param_1,long param_2)

{
  ulong local_80;
  long local_78;
  void *local_70;
  undefined1 auStack_68 [72];
  undefined1 local_18 [8];
  
  *param_1 = *param_1 + (int)((ulong)(*(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18)) >> 5);
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_18[0] = 1;
  FUN_014cc034(auStack_68,local_18);
                    /* try { // try from 00ec124c to 00ec1267 has its CatchHandler @ 00ec12b8 */
  FUN_00a79358(param_2,auStack_68,1);
  FUN_014ccadc(auStack_68,&local_80);
  FUN_014cc064(auStack_68);
  if ((local_80 & 1) == 0) {
    *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + (local_80 >> 1 & 0x7f);
    return;
  }
  *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + local_78;
  free(local_70);
  return;
}


// ==== 00ec12dc  FUN_00ec12dc  size=168

void FUN_00ec12dc(long param_1,undefined8 param_2)

{
  ulong local_80;
  long local_78;
  void *local_70;
  undefined1 auStack_68 [72];
  undefined1 local_18 [8];
  
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_18[0] = 1;
  FUN_014cc034(auStack_68,local_18);
                    /* try { // try from 00ec1318 to 00ec1333 has its CatchHandler @ 00ec1384 */
  FUN_00a78620(param_2,auStack_68,1);
  FUN_014ccadc(auStack_68,&local_80);
  FUN_014cc064(auStack_68);
  if ((local_80 & 1) == 0) {
    *(ulong *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (local_80 >> 1 & 0x7f);
    return;
  }
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + local_78;
  free(local_70);
  return;
}


// ==== 00ec13a8  FUN_00ec13a8  size=532

void FUN_00ec13a8(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong local_a0;
  long local_98;
  void *local_90;
  undefined1 auStack_88 [72];
  undefined1 local_38 [8];
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  local_a0 = 0;
  local_98 = 0;
  local_90 = (void *)0x0;
  local_38[0] = 1;
  FUN_014cc034(auStack_88,local_38);
                    /* try { // try from 00ec13ec to 00ec1407 has its CatchHandler @ 00ec15bc */
  FUN_00a78a88(param_2,auStack_88,1);
  FUN_014ccadc(auStack_88,&local_a0);
  FUN_014cc064(auStack_88);
  if ((local_a0 & 1) == 0) {
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (local_a0 >> 1 & 0x7f);
  }
  else {
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + local_98;
    free(local_90);
  }
  plVar4 = (long *)(param_1 + 0x18);
  *(int *)(param_1 + 0x20) =
       *(int *)(param_1 + 0x20) +
       (int)((ulong)(*(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30)) >> 3) * -0x6eb3e453;
  lVar1 = *(long *)(param_2 + 0x38);
  for (lVar3 = *(long *)(param_2 + 0x30); lVar3 != lVar1; lVar3 = lVar3 + 0x128) {
    while( true ) {
      local_a0 = 0;
      local_98 = 0;
      local_90 = (void *)0x0;
      local_38[0] = 1;
                    /* try { // try from 00ec14a4 to 00ec14af has its CatchHandler @ 00ec15c8 */
      FUN_014cc034(auStack_88,local_38);
                    /* try { // try from 00ec14b0 to 00ec14cb has its CatchHandler @ 00ec15d4 */
      FUN_00ec1a60(lVar3,auStack_88,1);
      FUN_014ccadc(auStack_88,&local_a0);
      FUN_014cc064(auStack_88);
      if ((local_a0 & 1) != 0) break;
      *plVar4 = *plVar4 + (local_a0 >> 1 & 0x7f);
      lVar3 = lVar3 + 0x128;
      if (lVar1 == lVar3) goto LAB_00ec14f4;
    }
    *plVar4 = *plVar4 + local_98;
    free(local_90);
  }
LAB_00ec14f4:
  plVar4 = *(long **)(param_2 + 0x48);
  plVar2 = *(long **)(param_2 + 0x50);
  do {
    if (plVar4 == plVar2) {
      return;
    }
    while( true ) {
      *(int *)(param_1 + 0x30) =
           *(int *)(param_1 + 0x30) + (int)((ulong)(plVar4[1] - *plVar4) >> 4) * 0x38e38e39;
      local_a0 = 0;
      local_98 = 0;
      local_90 = (void *)0x0;
      local_38[0] = 1;
                    /* try { // try from 00ec1554 to 00ec155f has its CatchHandler @ 00ec15c0 */
      FUN_014cc034(auStack_88,local_38);
                    /* try { // try from 00ec1560 to 00ec157b has its CatchHandler @ 00ec15d0 */
      FUN_00ec1c94(plVar4,auStack_88,1);
      FUN_014ccadc(auStack_88,&local_a0);
      FUN_014cc064(auStack_88);
      if ((local_a0 & 1) != 0) break;
      *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + (local_a0 >> 1 & 0x7f);
      plVar4 = plVar4 + 4;
      if (plVar2 == plVar4) {
        return;
      }
    }
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + local_98;
    free(local_90);
    plVar4 = plVar4 + 4;
  } while( true );
}


// ==== 00ec15f8  FUN_00ec15f8  size=168

void FUN_00ec15f8(long param_1,undefined8 param_2)

{
  ulong local_80;
  long local_78;
  void *local_70;
  undefined1 auStack_68 [72];
  undefined1 local_18 [8];
  
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_18[0] = 1;
  FUN_014cc034(auStack_68,local_18);
                    /* try { // try from 00ec1634 to 00ec164f has its CatchHandler @ 00ec16a0 */
  FUN_00a7958c(param_2,auStack_68,1);
  FUN_014ccadc(auStack_68,&local_80);
  FUN_014cc064(auStack_68);
  if ((local_80 & 1) == 0) {
    *(ulong *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (local_80 >> 1 & 0x7f);
    return;
  }
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + local_78;
  free(local_70);
  return;
}


// ==== 00ec16c4  FUN_00ec16c4  size=924

void FUN_00ec16c4(int *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_PTR_019a2620;
  if (2 < (*(uint *)(PTR_PTR_019a2620 + 0x10) & 0xf)) {
    lVar4 = *(long *)(param_1 + 2);
    lVar5 = *(long *)(param_1 + 0x12);
    lVar2 = *(long *)(param_1 + 6);
    lVar3 = *(long *)(param_1 + 0x1a);
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2620,*(undefined8 *)(PTR_PTR_019a2620 + 8),
                       "Print VegaMap Size Statistics:\n",0x1f);
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      fVar7 = 100.0 / (float)(ulong)(lVar5 + lVar4 + lVar2 + lVar3);
      if (0 < *param_1) {
        fVar6 = (float)*(ulong *)(param_1 + 2);
        FUN_00e205c4((double)((fVar6 / (float)*param_1) * 1e-06),(double)(fVar6 * 1e-06),
                     (double)(fVar7 * fVar6),puVar1,3,
                     "Reloc bow num {}  mean size {:.2f} MB  total size {:.2f}MB  Percentage {:.1f}%%"
                     ,0x4f);
        if ((*(uint *)(puVar1 + 0x10) & 0xf) < 3) {
          return;
        }
      }
      if (0 < param_1[0x18]) {
        fVar6 = (float)*(ulong *)(param_1 + 0x1a);
        FUN_00e205c4((double)((fVar6 / (float)param_1[0x18]) * 1e-06),(double)(fVar6 * 1e-06),
                     (double)(fVar7 * fVar6),puVar1,3,
                     "ViperLocalizer num {}  mean size {:.2f} MB  total size {:.2f}MB  Percentage  {:.1f}%%"
                     ,0x55);
        if ((*(uint *)(puVar1 + 0x10) & 0xf) < 3) {
          return;
        }
      }
      fVar6 = (float)*(ulong *)(param_1 + 0x12);
      FUN_00e205c4((double)((fVar6 / (float)param_1[0x10]) * 1e-06),(double)(fVar6 * 1e-06),
                   (double)(fVar7 * fVar6),puVar1,3,
                   "L1 PG  num {}  mean size {:.2f} MB  total size {:.2f}MB  Percentage {:.1f}%%",
                   0x4c);
      if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
        fVar6 = (float)*(ulong *)(param_1 + 6);
        FUN_00e205c4((double)((fVar6 / (float)param_1[4]) * 1e-06),(double)(fVar6 * 1e-06),
                     (double)(fVar7 * fVar6),puVar1,3,
                     "L1 BA  num {}  mean size {:.2f} MB  total size {:.2f}MB  Percentage {:.1f}%%",
                     0x4c);
        if ((2 < (*(uint *)(puVar1 + 0x10) & 0xf)) &&
           (thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "BA Data More analysis:",0x16), 2 < (*(uint *)(puVar1 + 0x10) & 0xf))
           ) {
          fVar6 = (float)*(ulong *)(param_1 + 10);
          FUN_00e205c4((double)((fVar6 / (float)param_1[8]) * 0.001),(double)(fVar6 * 1e-06),
                       (double)(fVar7 * fVar6),puVar1,3,
                       "   num points {}  mean size {:.2f} KB  total size {:.2f}MB  Percentage  {:.1f}%%"
                       ,0x50);
          if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
            fVar6 = (float)*(ulong *)(param_1 + 0xe);
            FUN_00e205c4((double)((fVar6 / (float)param_1[0xc]) * 0.001),(double)(fVar6 * 1e-06),
                         (double)(fVar7 * fVar6),puVar1,3,
                         "   num residuals {}  mean size {:.2f} KB  total size {:.2f}MB  Percentage  {:.1f}%% \n"
                         ,0x55);
            if ((2 < (*(uint *)(puVar1 + 0x10) & 0xf)) && (0 < param_1[0x14])) {
              fVar6 = (float)*(ulong *)(param_1 + 0x16);
              FUN_00e205c4((double)((fVar6 / (float)param_1[0x14]) * 1e-06),(double)(fVar6 * 1e-06),
                           (double)(fVar7 * fVar6),PTR_PTR_019a2620,3,
                           "L1 Wifi fingerprint num {}  mean size {:.2f} MB  total size {:.2f}MB  Percentage {:.1f}%%"
                           ,0x59);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 00ec1a60  FUN_00ec1a60  size=372

void FUN_00ec1a60(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00ec1afc to 00ec1b07 has its CatchHandler @ 00ec1bd4 */
  FUN_00ecaa1c(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00ec1c94  FUN_00ec1c94  size=372

void FUN_00ec1c94(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00ec1d30 to 00ec1d3b has its CatchHandler @ 00ec1e08 */
  FUN_00ecdad8(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00ec6bd0  FUN_00ec6bd0  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec6bd0(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_28;
  char local_26;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00ec6cf4;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00ec6d00;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec6c04:
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00ec8158(param_2,param_1);
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00ec6cf4;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ec6ce8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec6c78:
  uVar2 = _DAT_00415c70;
  param_1[5] = _UNK_00415c78;
  param_1[4] = uVar2;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  FUN_00ec8320(param_2,param_1 + 4);
  *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00ec6cf4;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ec6ce8:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00ec6d00:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\x0f') goto LAB_00ec6c78;
    }
    else if ((local_28 == 1) && (local_26 == '\x0f')) goto LAB_00ec6c04;
    FUN_00eb8bf8(param_2);
LAB_00ec6cf4:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00ec6d44  FUN_00ec6d44  size=472

int FUN_00ec6d44(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    uVar7 = param_2[9];
    if (uVar7 < 10) {
      *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar5 = uVar7 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar7 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar5) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
      }
    }
    plVar8 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar3 = FUN_00ec6f1c(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    iVar4 = FUN_00ec73d8(param_2,param_1 + 0x20);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
      uVar7 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
      uVar7 = param_2[9];
    }
    if ((long)uVar7 < 0) {
      plVar8 = (long *)param_2[10];
    }
    else {
      plVar8 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar8 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + iVar4 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec6f1c  FUN_00ec6f1c  size=1212

undefined8 FUN_00ec6f1c(long *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar4 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
    FUN_00eb8ab4(plVar4,0xf3,1);
    puVar3 = (undefined1 *)*plVar4;
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec71a8;
LAB_00ec6f70:
    *puVar3 = 0x10;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = *param_2;
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec6f94;
LAB_00ec71cc:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[1];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec71ec;
LAB_00ec6fb4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[2];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec6fd4;
LAB_00ec720c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[3];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec722c;
LAB_00ec6ff4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[4];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7014;
LAB_00ec724c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[5];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec726c;
LAB_00ec7034:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[6];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7054;
LAB_00ec728c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[7];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec72ac;
LAB_00ec7074:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[8];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7094;
LAB_00ec72cc:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[9];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec72ec;
LAB_00ec70b4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[10];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec70d4;
LAB_00ec730c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[0xb];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec732c;
LAB_00ec70f4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[0xc];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7114;
LAB_00ec734c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[0xd];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec736c;
LAB_00ec7134:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[0xe];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7154;
LAB_00ec738c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[0xf];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec73ac;
  }
  else {
    *(undefined1 *)*plVar4 = 0xf3;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec6f70;
LAB_00ec71a8:
    FUN_00eb8ab4(plVar4,0x10,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = *param_2;
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec71cc;
LAB_00ec6f94:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[1];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec6fb4;
LAB_00ec71ec:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[2];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec720c;
LAB_00ec6fd4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[3];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec6ff4;
LAB_00ec722c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[4];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec724c;
LAB_00ec7014:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[5];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7034;
LAB_00ec726c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[6];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec728c;
LAB_00ec7054:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[7];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7074;
LAB_00ec72ac:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[8];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec72cc;
LAB_00ec7094:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[9];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec70b4;
LAB_00ec72ec:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[10];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec730c;
LAB_00ec70d4:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[0xb];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec70f4;
LAB_00ec732c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[0xc];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec734c;
LAB_00ec7114:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[0xd];
    if ((undefined1 *)param_1[2] != puVar3) goto LAB_00ec7134;
LAB_00ec736c:
    FUN_00eb8ab4(plVar4,uVar1,1);
    puVar3 = (undefined1 *)*plVar4;
    uVar1 = param_2[0xe];
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ec738c;
LAB_00ec7154:
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    uVar1 = param_2[0xf];
    if ((undefined1 *)param_1[2] == puVar3) {
LAB_00ec73ac:
      FUN_00eb8ab4(plVar4,uVar1,1);
      goto LAB_00ec73b8;
    }
  }
  *puVar3 = uVar1;
  *plVar4 = *plVar4 + 1;
LAB_00ec73b8:
  *param_1 = *param_1 + 1;
  return 0x12;
}


// ==== 00ec73d8  FUN_00ec73d8  size=544

undefined8 FUN_00ec73d8(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0x7d,1);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *(undefined1 *)*plVar4 = 0x7d;
      puVar3 = (uint *)(*plVar4 + 1);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
    }
    else {
      *puVar3 = uVar1;
      *plVar4 = *plVar4 + 4;
    }
    *param_1 = *param_1 + 1;
    return 0x1d;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec75f8  FUN_00ec75f8  size=60

void FUN_00ec75f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  uVar1 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar1;
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  return;
}


// ==== 00ec7634  FUN_00ec7634  size=708

void FUN_00ec7634(undefined1 *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  short local_18;
  char local_16;
  
  pbVar1 = *(byte **)(param_2 + 0x28);
  if (*(byte **)(param_2 + 0x20) == pbVar1) {
    local_18 = 0;
    goto LAB_00ec78a0;
  }
  if (1 < *pbVar1 - 0x11) {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ec78ac;
  }
  *(byte *)(param_2 + 0x73) = *pbVar1 & 1;
  *(byte **)(param_2 + 0x28) = pbVar1 + 1;
LAB_00ec7674:
  *param_1 = *(undefined1 *)(param_2 + 0x73);
  *(undefined1 *)(param_2 + 0x72) = 0;
LAB_00ec76d0:
  param_1[3] = param_1[3] | 1;
  pbVar1 = *(byte **)(param_2 + 0x28);
  if (*(byte **)(param_2 + 0x20) == pbVar1) {
    local_18 = 1;
    goto LAB_00ec78a0;
  }
  bVar3 = *pbVar1;
  if (1 < bVar3 - 0x11) {
    uVar5 = 1;
    goto LAB_00ec77e4;
  }
  *(undefined1 *)(param_2 + 0x72) = 1;
  *(byte *)(param_2 + 0x73) = bVar3 & 1;
  *(byte **)(param_2 + 0x28) = pbVar1 + 1;
LAB_00ec7714:
  param_1[1] = *(undefined1 *)(param_2 + 0x73);
  *(undefined1 *)(param_2 + 0x72) = 0;
LAB_00ec7720:
  param_1[4] = param_1[4] | 1;
  pbVar1 = *(byte **)(param_2 + 0x28);
  if (*(byte **)(param_2 + 0x20) != pbVar1) {
    bVar3 = *pbVar1;
    if (1 < bVar3 - 0x11) {
      uVar5 = 2;
      goto LAB_00ec77e4;
    }
    *(undefined1 *)(param_2 + 0x72) = 1;
    *(byte *)(param_2 + 0x73) = bVar3 & 1;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    goto LAB_00ec7764;
  }
  local_18 = 2;
LAB_00ec78a0:
  FUN_00eb685c(&local_18,param_2);
LAB_00ec78ac:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 != 3) {
      if (local_18 == 2) {
        if (local_16 == '\x02') {
          if (*(char *)(param_2 + 0x72) != '\0') goto LAB_00ec7714;
          pcVar2 = *(char **)(param_2 + 0x28);
          if (*(char **)(param_2 + 0x20) < pcVar2 + 1) {
            cVar4 = FUN_00eb86d0(param_2 + 8);
          }
          else {
            cVar4 = *pcVar2;
            *(char **)(param_2 + 0x28) = pcVar2 + 1;
          }
          param_1[1] = cVar4 == '\x01';
          goto LAB_00ec7720;
        }
      }
      else if ((local_18 == 1) && (local_16 == '\x02')) {
        if (*(char *)(param_2 + 0x72) != '\0') goto LAB_00ec7674;
        pcVar2 = *(char **)(param_2 + 0x28);
        if (*(char **)(param_2 + 0x20) < pcVar2 + 1) {
          cVar4 = FUN_00eb86d0(param_2 + 8);
        }
        else {
          cVar4 = *pcVar2;
          *(char **)(param_2 + 0x28) = pcVar2 + 1;
        }
        *param_1 = cVar4 == '\x01';
        goto LAB_00ec76d0;
      }
LAB_00ec78ec:
      FUN_00eb8bf8(param_2);
      goto LAB_00ec78a0;
    }
    if (local_16 != '\x02') goto LAB_00ec78ec;
    if (*(char *)(param_2 + 0x72) == '\0') {
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) < pcVar2 + 1) {
        cVar4 = FUN_00eb86d0(param_2 + 8);
      }
      else {
        cVar4 = *pcVar2;
        *(char **)(param_2 + 0x28) = pcVar2 + 1;
      }
      param_1[2] = cVar4 == '\x01';
    }
    else {
LAB_00ec7764:
      param_1[2] = *(undefined1 *)(param_2 + 0x73);
      *(undefined1 *)(param_2 + 0x72) = 0;
    }
    param_1[5] = param_1[5] | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) break;
    if (*pcVar2 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar2 + 1;
      return;
    }
    uVar5 = 3;
LAB_00ec77e4:
    FUN_0100ddc8(param_2,&local_18,uVar5);
  } while( true );
  local_18 = 3;
  goto LAB_00ec78a0;
}


// ==== 00ec78f8  FUN_00ec78f8  size=436

int FUN_00ec78f8(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *local_38;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    uVar8 = param_2[9];
    if (uVar8 < 10) {
      *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar6 = uVar8 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar8 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar6) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
      }
    }
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[7] = (long)"registered";
    *(undefined1 *)(param_2 + 8) = 2;
    param_2[9] = param_2[9] + 1;
    *(undefined2 *)((long)param_2 + 0x42) = 1;
    iVar3 = FUN_00ec7aac(param_2,param_1);
    *(undefined1 *)(param_2 + 8) = 2;
    *(undefined2 *)((long)param_2 + 0x42) = 2;
    param_2[7] = (long)"persistent";
    iVar4 = FUN_00ec7aac(param_2,param_1 + 1);
    *(undefined1 *)(param_2 + 8) = 2;
    param_2[7] = (long)"worldOrigin";
    *(undefined2 *)((long)param_2 + 0x42) = 3;
    iVar5 = FUN_00ec7aac(param_2,param_1 + 2);
    plVar9 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
      FUN_00eb8ab4(plVar9,0,1);
      uVar8 = param_2[9];
    }
    else {
      *(undefined1 *)*plVar9 = 0;
      *plVar9 = *plVar9 + 1;
      uVar8 = param_2[9];
    }
    if ((long)uVar8 < 0) {
      plVar9 = (long *)param_2[10];
    }
    else {
      plVar9 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar9 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + iVar4 + iVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec7b94  FUN_00ec7b94  size=356

void FUN_00ec7b94(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ec7ca8;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ec7cb4;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec7bc4:
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ec8c08(param_2,param_1);
  *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00ec7ca8;
  }
  if (*pcVar1 != '\x1c') {
    uVar2 = 1;
    goto LAB_00ec7c9c;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec7c48:
  FUN_00ec7634(param_1 + 3,param_2);
  *(byte *)((long)param_1 + 0x1f) = *(byte *)((long)param_1 + 0x1f) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00ec7ca8;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ec7c9c:
  FUN_0100ddc8(param_2,&local_18,uVar2);
LAB_00ec7cb4:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 2) {
      if (local_16 == '\f') goto LAB_00ec7c48;
    }
    else if ((local_18 == 1) && (local_16 == '\x0f')) goto LAB_00ec7bc4;
    FUN_00eb8bf8(param_2);
LAB_00ec7ca8:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
}


// ==== 00ec7cf8  FUN_00ec7cf8  size=592

int FUN_00ec7cf8(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *local_38;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    uVar8 = param_2[9];
    if (uVar8 < 10) {
      *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar6 = uVar8 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar8 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar6) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
      }
    }
    plVar9 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
      FUN_00eb8ab4(plVar9,0x19,1);
    }
    else {
      *(undefined1 *)*plVar9 = 0x19;
      *plVar9 = *plVar9 + 1;
    }
    lVar7 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar7;
    uVar8 = (param_1[1] - *param_1 >> 4) * -0x3333333333333333;
    if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,0x7fffffff);
    }
    lVar7 = *param_2;
    *param_2 = lVar7 + -1;
    if (lVar7 + -1 != 0) {
      iVar4 = FUN_00eba364(param_2,0xc);
      lVar2 = param_1[1];
      for (lVar7 = *param_1; lVar7 != lVar2; lVar7 = lVar7 + 0x50) {
        iVar5 = FUN_00ec6d44(lVar7,param_2);
        iVar4 = iVar4 + iVar5;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0x1c,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x1c;
        *plVar9 = *plVar9 + 1;
      }
      lVar7 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar7;
      iVar5 = FUN_00ec78f8(param_1 + 3,param_2);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0,1);
        uVar8 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar9 = *plVar9 + 1;
        uVar8 = param_2[9];
      }
      if ((long)uVar8 < 0) {
        plVar9 = (long *)param_2[10];
      }
      else {
        plVar9 = param_2 + 10;
      }
      uVar3 = *(undefined2 *)((long)plVar9 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar3;
      *param_2 = *param_2 + 1;
      return iVar4 + iVar5 + 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec7f48  FUN_00ec7f48  size=208

void FUN_00ec7f48(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0x333333333333333 < (ulong)(lVar4 * -0x3333333333333333)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ec7f90 to 00ec8017 has its CatchHandler @ 00ec8018 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 10) {
      uVar6 = puVar1[1];
      uVar5 = *puVar1;
      puVar3[2] = puVar1[2];
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
      uVar5 = puVar1[4];
      puVar3[5] = puVar1[5];
      puVar3[4] = uVar5;
      uVar5 = puVar1[6];
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar3[6] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(puVar1 + 8);
      puVar3 = puVar3 + 10;
    }
    param_1[1] = (long)puVar3;
  }
  param_1[3] = param_2[3];
  return;
}


// ==== 00ec8038  FUN_00ec8038  size=60

undefined8 * FUN_00ec8038(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00ec8868(param_1,*param_2,param_2[1]);
  }
  param_1[3] = param_2[3];
  return param_1;
}


// ==== 00ec8074  FUN_00ec8074  size=68

void FUN_00ec8074(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar1 = *(undefined2 *)((long)param_2 + 0x1c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1c) = uVar1;
  *(undefined2 *)((long)param_1 + 0x1e) = *(undefined2 *)((long)param_2 + 0x1e);
  return;
}


// ==== 00ec80b8  FUN_00ec80b8  size=112

undefined8 * FUN_00ec80b8(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar1 = *(undefined2 *)((long)param_2 + 0x1c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1c) = uVar1;
  *(undefined2 *)((long)param_1 + 0x1e) = *(undefined2 *)((long)param_2 + 0x1e);
  return param_1;
}


// ==== 00ec8128  FUN_00ec8128  size=48

void FUN_00ec8128(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_01910e40(param_1,param_2,sVar1);
  return;
}


// ==== 00ec8158  FUN_00ec8158  size=456

void FUN_00ec8158(long *param_1,long param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 local_38 [4];
  uint local_34;
  
  lVar10 = *param_1;
  *param_1 = lVar10 + -1;
  if (lVar10 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar12 = uVar9 & 0xffffffff;
      local_34 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar12 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar5 = local_34;
    uVar9 = (ulong)local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar9,(long)iVar3);
    }
    auVar13._8_4_ = local_34;
    auVar13._0_8_ = uVar12 & 0xf;
    auVar13._12_4_ = 0;
    uVar8 = (uint)(uVar12 & 0xf);
    if (uVar8 < 0xe) {
      if (uVar8 == 3) {
        if ((param_1[7] == -1) || (uVar9 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar11 = (long *)param_1[1];
          uVar12 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar9 < uVar12;
            uVar9 = uVar9 - uVar12;
            if (bVar6 || uVar9 == 0) {
              if (local_34 != 0) {
                uVar12 = 0;
                do {
                  if (uVar12 < 0x10) {
                    puVar2 = (undefined1 *)param_1[5];
                    if ((undefined1 *)param_1[4] < puVar2 + 1) {
                      uVar7 = FUN_00eb86d0(param_1 + 1);
                      *(undefined1 *)(param_2 + uVar12) = uVar7;
                    }
                    else {
                      uVar7 = *puVar2;
                      param_1[5] = (long)(puVar2 + 1);
                      *(undefined1 *)(param_2 + uVar12) = uVar7;
                    }
                  }
                  else if ((ulong)param_1[4] < param_1[5] + 1U) {
                    FUN_00eb86d0(param_1 + 1);
                  }
                  else {
                    param_1[5] = param_1[5] + 1U;
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar5 != (uint)uVar12);
              }
              goto LAB_00ec82c4;
            }
            plVar11 = (long *)*plVar11;
            uVar12 = plVar11[4];
          } while (plVar11 != (long *)param_1[2]);
        }
        auVar13 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[auVar13._0_8_];
      FUN_00eb90f8(param_1,auVar13._8_8_,local_38,1);
LAB_00ec82c4:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec8320  FUN_00ec8320  size=848

void FUN_00ec8320(long *param_1,uint *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint *puVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long *plVar12;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  pbVar2 = (byte *)param_1[5];
  if ((byte *)param_1[4] < pbVar2 + 1) {
    uVar7 = FUN_00eb86d0(param_1 + 1);
    plVar12 = (long *)(ulong)uVar7;
    local_24 = uVar7 >> 4 & 0xf;
  }
  else {
    bVar4 = *pbVar2;
    plVar12 = (long *)(ulong)bVar4;
    param_1[5] = (long)(pbVar2 + 1);
    local_24 = (uint)(bVar4 >> 4);
  }
  if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  uVar7 = local_24;
  iVar11 = *(int *)((long)param_1 + 0x44);
  if ((iVar11 != 0) && (iVar11 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(local_24,(long)iVar11);
  }
  uVar8 = (ulong)plVar12 & 0xf;
  if ((uint)uVar8 < 0xe) {
    if ((uint)uVar8 == 0xd) {
      puVar1 = (uint *)param_1[4];
      puVar3 = (uint *)param_1[5];
      uVar8 = (ulong)local_24;
      if ((param_1[7] == -1) || (uVar8 <= (ulong)((long)puVar1 + (param_1[7] - (long)puVar3)))) {
        plVar12 = (long *)param_1[1];
        uVar10 = (long)puVar1 - (long)puVar3;
        do {
          bVar5 = uVar8 < uVar10;
          uVar8 = uVar8 - uVar10;
          if (bVar5 || uVar8 == 0) {
            if (local_24 == 0) goto LAB_00ec8640;
            plVar12 = param_1 + 1;
            if (puVar1 < puVar3 + 1) goto LAB_00ec8584;
            uVar6 = *puVar3;
            param_1[5] = (long)(puVar3 + 1);
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            *param_2 = uVar6 >> 0x10 | uVar6 << 0x10;
            goto joined_r0x00ec8598;
          }
          plVar12 = (long *)*plVar12;
          uVar10 = plVar12[4];
        } while (plVar12 != (long *)param_1[2]);
      }
      uVar8 = FUN_0141500c();
    }
    local_28[0] = (&DAT_00481114)[uVar8];
    FUN_00eb90f8(param_1,uVar7,local_28,1);
  }
  else {
    FUN_0100dcb0();
LAB_00ec8584:
    uVar6 = FUN_00eb87cc(plVar12);
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    *param_2 = uVar6 >> 0x10 | uVar6 << 0x10;
joined_r0x00ec8598:
    if (uVar7 != 1) {
      puVar1 = (uint *)param_1[5];
      if ((uint *)param_1[4] < puVar1 + 1) {
        uVar6 = FUN_00eb87cc(plVar12);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        param_2[1] = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      else {
        uVar6 = *puVar1;
        param_1[5] = (long)(puVar1 + 1);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        param_2[1] = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      if (uVar7 != 2) {
        puVar1 = (uint *)param_1[5];
        if ((uint *)param_1[4] < puVar1 + 1) {
          uVar6 = FUN_00eb87cc(plVar12);
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          param_2[2] = uVar6 >> 0x10 | uVar6 << 0x10;
        }
        else {
          uVar6 = *puVar1;
          param_1[5] = (long)(puVar1 + 1);
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          param_2[2] = uVar6 >> 0x10 | uVar6 << 0x10;
        }
        if (uVar7 != 3) {
          puVar1 = (uint *)param_1[5];
          if ((uint *)param_1[4] < puVar1 + 1) {
            uVar6 = FUN_00eb87cc(plVar12);
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            param_2[3] = uVar6 >> 0x10 | uVar6 << 0x10;
          }
          else {
            uVar6 = *puVar1;
            param_1[5] = (long)(puVar1 + 1);
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            param_2[3] = uVar6 >> 0x10 | uVar6 << 0x10;
          }
          if (uVar7 != 4) {
            puVar1 = (uint *)param_1[5];
            if ((uint *)param_1[4] < puVar1 + 1) {
              uVar6 = FUN_00eb87cc(plVar12);
              uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
              param_2[4] = uVar6 >> 0x10 | uVar6 << 0x10;
            }
            else {
              uVar6 = *puVar1;
              param_1[5] = (long)(puVar1 + 1);
              uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
              param_2[4] = uVar6 >> 0x10 | uVar6 << 0x10;
            }
            if (uVar7 != 5) {
              puVar1 = (uint *)param_1[5];
              if ((uint *)param_1[4] < puVar1 + 1) {
                uVar6 = FUN_00eb87cc(plVar12);
                uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                param_2[5] = uVar6 >> 0x10 | uVar6 << 0x10;
              }
              else {
                uVar6 = *puVar1;
                param_1[5] = (long)(puVar1 + 1);
                uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                param_2[5] = uVar6 >> 0x10 | uVar6 << 0x10;
              }
              if (uVar7 != 6) {
                puVar1 = (uint *)param_1[5];
                iVar11 = uVar7 - 7;
                if ((uint *)param_1[4] < puVar1 + 1) {
                  uVar7 = FUN_00eb87cc(plVar12);
                  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                  param_2[6] = uVar7 >> 0x10 | uVar7 << 0x10;
                }
                else {
                  uVar7 = *puVar1;
                  param_1[5] = (long)(puVar1 + 1);
                  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                  param_2[6] = uVar7 >> 0x10 | uVar7 << 0x10;
                }
                while (iVar11 != 0) {
                  while( true ) {
                    iVar11 = iVar11 + -1;
                    if ((ulong)param_1[4] < param_1[5] + 4U) break;
                    param_1[5] = param_1[5] + 4U;
                    if (iVar11 == 0) goto LAB_00ec8640;
                  }
                  FUN_00eb87cc(plVar12);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00ec8640:
  *param_1 = *param_1 + 1;
  return;
}


// ==== 00ec8868  FUN_00ec8868  size=532

void FUN_00ec8868(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
  undefined8 uVar10;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x3333333333333333;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x3333333333333333) || uVar9 + lVar7 * 0x3333333333333333 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x3333333333333333) || uVar9 + lVar5 * 0x3333333333333333 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar10 = param_2[1];
        uVar6 = *param_2;
        *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_2 + 2);
        puVar4[1] = uVar10;
        *puVar4 = uVar6;
        uVar6 = param_2[4];
        puVar4[5] = param_2[5];
        puVar4[4] = uVar6;
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 6);
        *(undefined4 *)((long)puVar4 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
        puVar1 = param_2 + 8;
        param_2 = param_2 + 10;
        *(undefined2 *)(puVar4 + 8) = *(undefined2 *)puVar1;
        puVar4 = puVar4 + 10;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x3333333333333333) <= uVar9 && uVar9 + lVar5 * 0x3333333333333333 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar10 = puVar2[1];
        uVar6 = *puVar2;
        puVar4[2] = puVar2[2];
        puVar4[1] = uVar10;
        *puVar4 = uVar6;
        uVar6 = puVar2[4];
        puVar4[5] = puVar2[5];
        puVar4[4] = uVar6;
        uVar6 = puVar2[6];
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(puVar2 + 7);
        puVar4[6] = uVar6;
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)puVar2 + 0x3c);
        *(undefined2 *)(puVar4 + 8) = *(undefined2 *)(puVar2 + 8);
        puVar4 = puVar4 + 10;
        puVar2 = puVar2 + 10;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00ec8a60:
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
  if (uVar9 < 0x333333333333334) {
    uVar8 = (lVar5 >> 4) * -0x6666666666666666;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x199999999999998 < (ulong)((lVar5 >> 4) * -0x3333333333333333)) {
      uVar9 = 0x333333333333333;
    }
    if (uVar9 < 0x333333333333334) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x50);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 10;
      if (param_2 != param_3) {
        do {
          uVar10 = param_2[1];
          uVar6 = *param_2;
          puVar4[2] = param_2[2];
          puVar4[1] = uVar10;
          *puVar4 = uVar6;
          uVar6 = param_2[4];
          puVar4[5] = param_2[5];
          puVar4[4] = uVar6;
          uVar6 = param_2[6];
          *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
          puVar4[6] = uVar6;
          *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
          puVar2 = param_2 + 8;
          param_2 = param_2 + 10;
          *(undefined2 *)(puVar4 + 8) = *(undefined2 *)puVar2;
          puVar4 = puVar4 + 10;
        } while (param_2 != param_3);
      }
      goto LAB_00ec8a60;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ec8a7c  FUN_00ec8a7c  size=396

void FUN_00ec8a7c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  uVar10 = param_2[1];
  uVar8 = *param_2;
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  puVar4[2] = param_2[2];
  puVar4[1] = uVar10;
  *puVar4 = uVar8;
  uVar8 = param_2[4];
  puVar4[5] = param_2[5];
  puVar4[4] = uVar8;
  uVar8 = param_2[6];
  *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
  puVar4[6] = uVar8;
  *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  puVar2 = puVar4 + 10;
  *(undefined2 *)(puVar4 + 8) = *(undefined2 *)(param_2 + 8);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      lVar9 = lVar5 + -0x50;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x18) = *(undefined4 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar8;
      *(undefined1 *)((long)puVar4 + lVar5 + -0x14) = *(undefined1 *)((long)__ptr + lVar5 + -0x14);
      *(undefined2 *)((long)puVar4 + lVar5 + -0x10) = *(undefined2 *)((long)__ptr + lVar5 + -0x10);
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ec8c08  FUN_00ec8c08  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec8c08(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong uVar20;
  void *__ptr;
  long lVar21;
  undefined8 uVar22;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  uint7 uStack_9f;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined5 local_80;
  undefined3 uStack_7b;
  undefined4 local_78;
  undefined1 local_74;
  undefined2 local_70;
  long local_58;
  
  lVar9 = tpidr_el0;
  local_58 = *(long *)(lVar9 + 0x28);
  lVar15 = *param_1;
  *param_1 = lVar15 + -1;
  if (lVar15 + -1 != 0) {
    pbVar4 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar4 + 1) {
      uVar14 = FUN_00eb86d0(param_1 + 1);
      uVar20 = uVar14 & 0xffffffff;
      uVar8 = (uint)uVar14 >> 4;
      uVar19 = uVar8 & 0xf;
      local_b0 = CONCAT44(local_b0._4_4_,uVar8) & 0xffffffff0000000f;
    }
    else {
      bVar6 = *pbVar4;
      uVar20 = (ulong)bVar6;
      param_1[5] = (long)(pbVar4 + 1);
      uVar19 = (uint)(bVar6 >> 4);
      local_b0 = CONCAT44(local_b0._4_4_,uVar19);
    }
    if (uVar19 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_b0);
      uVar19 = (uint)local_b0;
      if ((int)(uint)local_b0 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar5 = *(int *)((long)param_1 + 0x44);
    if ((iVar5 != 0) && (iVar5 < (int)uVar19)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar19,(long)iVar5);
    }
    uVar20 = uVar20 & 0xf;
    if ((uint)uVar20 < 0xe) {
      if ((uint)uVar20 == 0xc) {
        uVar20 = (ulong)uVar19;
        if ((param_1[7] == -1) || (uVar20 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar16 = (long *)param_1[1];
          uVar17 = param_1[4] - param_1[5];
          uVar14 = uVar20;
          do {
            bVar12 = uVar14 < uVar17;
            uVar14 = uVar14 - uVar17;
            if (bVar12 || uVar14 == 0) {
              __ptr = (void *)*param_2;
              uVar18 = _DAT_00415c70;
              uVar22 = _UNK_00415c78;
              if ((ulong)((param_2[2] - (long)__ptr >> 4) * -0x3333333333333333) < uVar20) {
                lVar21 = param_2[1];
                lVar13 = FUN_0068b3fc(uVar20 * 0x50);
                lVar7 = lVar21 - (long)__ptr;
                lVar15 = lVar13 + lVar7;
                if (lVar7 != 0) {
                  lVar15 = 0;
                  do {
                    lVar1 = lVar21 + lVar15;
                    uVar22 = *(undefined8 *)(lVar1 + -0x48);
                    uVar18 = *(undefined8 *)(lVar1 + -0x50);
                    lVar2 = lVar13 + (lVar7 >> 4) * 0x10 + lVar15;
                    lVar15 = lVar15 + -0x50;
                    *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)(lVar1 + -0x40);
                    *(undefined8 *)(lVar2 + -0x48) = uVar22;
                    *(undefined8 *)(lVar2 + -0x50) = uVar18;
                    uVar18 = *(undefined8 *)(lVar1 + -0x30);
                    *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
                    *(undefined8 *)(lVar2 + -0x30) = uVar18;
                    uVar18 = *(undefined8 *)(lVar1 + -0x20);
                    *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
                    *(undefined8 *)(lVar2 + -0x20) = uVar18;
                    *(undefined1 *)(lVar2 + -0x14) = *(undefined1 *)(lVar1 + -0x14);
                    *(undefined2 *)(lVar2 + -0x10) = *(undefined2 *)(lVar1 + -0x10);
                  } while ((long)__ptr - lVar21 != lVar15);
                  lVar15 = lVar13 + (lVar7 >> 4) * 0x10 + lVar15;
                }
                *param_2 = lVar15;
                param_2[1] = lVar13 + lVar7;
                param_2[2] = lVar13 + uVar20 * 0x50;
                uVar18 = _DAT_00415c70;
                uVar22 = _UNK_00415c78;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                  uVar18 = _DAT_00415c70;
                  uVar22 = _UNK_00415c78;
                }
              }
              while (uVar11 = _UNK_00415c78, uVar10 = _DAT_00415c70, _DAT_00415c70 = uVar18,
                    _UNK_00415c78 = uVar22, uVar19 != 0) {
                while( true ) {
                  uStack_88 = uVar11;
                  local_90 = uVar10;
                  local_b0 = 0;
                  uStack_a8 = 0;
                  local_a0 = 0;
                  uVar19 = uVar19 - 1;
                  local_80 = 0;
                  uStack_7b = 0;
                  local_78 = 0;
                  local_74 = 0;
                  local_70 = 0;
                  puVar3 = (undefined8 *)param_2[1];
                  if ((undefined8 *)param_2[2] <= puVar3) break;
                  puVar3[2] = (ulong)uStack_9f << 8;
                  puVar3[1] = 0;
                  *puVar3 = 0;
                  puVar3[5] = uVar11;
                  puVar3[4] = uVar10;
                  *(undefined4 *)(puVar3 + 7) = 0;
                  puVar3[6] = 0;
                  *(undefined1 *)((long)puVar3 + 0x3c) = 0;
                  *(undefined2 *)(puVar3 + 8) = 0;
                  param_2[1] = (long)(puVar3 + 10);
                  FUN_00ec6bd0(puVar3,param_1);
                  if (uVar19 == 0) goto LAB_00ec8ea4;
                }
                FUN_00ec8a7c(param_2,&local_b0);
                FUN_00ec6bd0(param_2[1] + -0x50,param_1);
                uVar18 = _DAT_00415c70;
                uVar22 = _UNK_00415c78;
                _UNK_00415c78 = uVar11;
                _DAT_00415c70 = uVar10;
              }
              goto LAB_00ec8ea4;
            }
            plVar16 = (long *)*plVar16;
            uVar17 = plVar16[4];
          } while (plVar16 != (long *)param_1[2]);
        }
        uVar20 = FUN_0141500c();
      }
      local_b0 = CONCAT71(local_b0._1_7_,(&DAT_00481114)[uVar20]);
      FUN_00eb90f8(param_1,uVar19,&local_b0,1);
LAB_00ec8ea4:
      *param_1 = *param_1 + 1;
      if (*(long *)(lVar9 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec8f18  FUN_00ec8f18  size=216

ulong FUN_00ec8f18(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  size_t sVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  sVar6 = param_1[1] - *param_1;
  if (param_3 <= sVar6) {
    sVar6 = param_3;
  }
  if (sVar6 != 0) {
    memcpy((void *)*param_1,param_2,sVar6);
    param_2 = (void *)((long)param_2 + sVar6);
    *param_1 = *param_1 + sVar6;
  }
  uVar3 = param_3 - sVar6;
  do {
    if (uVar3 == 0) {
      return param_3;
    }
    uVar2 = param_1[4];
    plVar7 = *(long **)(param_1[3] + 0x20);
    uVar1 = uVar2;
    if (uVar3 <= uVar2) {
      uVar1 = uVar3;
    }
    lVar5 = *plVar7;
    auVar4._8_8_ = uVar3;
    auVar4._0_8_ = lVar5;
    if (lVar5 == 0) {
LAB_00ec8fc8:
      auVar9 = FUN_014cc7ac(param_1[3],uVar1,uVar2,uVar3);
    }
    else {
      uVar8 = plVar7[1] - lVar5;
      auVar9._8_8_ = uVar8;
      auVar9._0_8_ = lVar5;
      if (uVar8 < uVar1) goto LAB_00ec8fc8;
      if (uVar3 <= uVar8) {
        auVar9 = auVar4;
      }
    }
    sVar6 = auVar9._8_8_;
    memcpy(auVar9._0_8_,param_2,sVar6);
    uVar3 = uVar3 - sVar6;
    param_2 = (void *)((long)param_2 + sVar6);
    **(long **)(param_1[3] + 0x20) = **(long **)(param_1[3] + 0x20) + sVar6;
  } while( true );
}


// ==== 00ec8ff0  FUN_00ec8ff0  size=392

void FUN_00ec8ff0(long param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  uVar8 = param_3 & 0xffffffff;
  iVar7 = (int)param_3;
  uVar4 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x28);
  if (iVar7 <= (int)uVar4) goto LAB_00ec9064;
  uVar3 = (ulong)iVar7;
  if ((*(long *)(param_1 + 0x38) == -1) || (uVar3 <= uVar4 + *(long *)(param_1 + 0x38))) {
    plVar5 = *(long **)(param_1 + 8);
    do {
      bVar2 = uVar3 < uVar4;
      uVar3 = uVar3 - uVar4;
      if (bVar2 || uVar3 == 0) goto LAB_00ec905c;
      plVar5 = (long *)*plVar5;
      uVar4 = plVar5[4];
    } while (plVar5 != (long *)*(long *)(param_1 + 0x10));
  }
LAB_00ec9058:
  iVar7 = (int)uVar8;
  FUN_0141500c();
LAB_00ec905c:
  FUN_01911db4(param_2);
LAB_00ec9064:
  if ((*param_2 & 1) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
  }
  else {
    **(undefined1 **)(param_2 + 0x10) = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
  }
  if (iVar7 == 0) {
    return;
  }
  uVar4 = *(ulong *)(param_1 + 0x28);
  uVar3 = (ulong)iVar7;
  do {
    lVar6 = *(ulong *)(param_1 + 0x20) - uVar4;
    if (lVar6 == 0) {
      plVar5 = *(long **)(param_1 + 8);
      uVar8 = *(ulong *)(param_1 + 0x20);
      do {
        uVar4 = uVar8;
        plVar5 = (long *)*plVar5;
        if ((plVar5 == (long *)*(long *)(param_1 + 0x10)) ||
           (lVar6 = *(long *)(param_1 + 0x38), lVar6 == 0)) {
          lVar6 = 0;
          *(ulong *)(param_1 + 0x28) = uVar4;
          break;
        }
        *(long **)(param_1 + 8) = plVar5;
        *(ulong *)(param_1 + 0x30) = (uVar4 - *(long *)(param_1 + 0x18)) + *(long *)(param_1 + 0x30)
        ;
        uVar4 = plVar5[2];
        *(ulong *)(param_1 + 0x18) = uVar4;
        *(ulong *)(param_1 + 0x28) = uVar4;
        uVar8 = plVar5[2] + plVar5[4];
        *(ulong *)(param_1 + 0x20) = uVar8;
        if (lVar6 != -1) {
          if (lVar6 + uVar4 < uVar8) {
            uVar8 = uVar4 + lVar6;
            *(ulong *)(param_1 + 0x20) = uVar8;
          }
          *(ulong *)(param_1 + 0x38) = (lVar6 + uVar4) - uVar8;
        }
        lVar6 = uVar8 - uVar4;
      } while (lVar6 == 0);
    }
    uVar1 = (uVar4 + lVar6) - uVar4;
    uVar8 = uVar3;
    if (uVar1 <= uVar3) {
      uVar8 = uVar1;
    }
    if (uVar4 + lVar6 == uVar4) goto LAB_00ec9058;
    FUN_01911f28(param_2,uVar4,uVar8);
    uVar3 = uVar3 - uVar8;
    uVar4 = *(long *)(param_1 + 0x28) + uVar8;
    *(ulong *)(param_1 + 0x28) = uVar4;
    if (uVar3 == 0) {
      return;
    }
  } while( true );
}


// ==== 00ec9178  FUN_00ec9178  size=516

void FUN_00ec9178(long param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_18;
  char local_16;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ec9314;
  }
  if (*pcVar1 != '\x18') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ec9320;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec91a8:
  local_14 = 0;
  FUN_00eb921c(param_2 + 8,&local_14);
  if ((int)local_14 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  if ((0 < *(int *)(param_2 + 0x40)) && (*(int *)(param_2 + 0x40) < (int)local_14)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(local_14);
  }
  FUN_00ec8ff0(param_2,param_1);
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00ec9314;
  }
  if (*pcVar1 != '\x14') {
    uVar2 = 1;
    goto LAB_00ec92fc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec920c:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) | 1;
  *(ushort *)(param_1 + 0x18) = -((ushort)local_14 & 1) ^ (ushort)(local_14 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00ec9314;
  }
  if (*pcVar1 != '\x14') {
    uVar2 = 2;
    goto LAB_00ec92fc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ec9254:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) | 1;
  *(ushort *)(param_1 + 0x1a) = -((ushort)local_14 & 1) ^ (ushort)(local_14 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 3;
    goto LAB_00ec9314;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 3;
LAB_00ec92fc:
  FUN_0100ddc8(param_2,&local_18,uVar2);
LAB_00ec9320:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 3) {
      if (local_16 == '\x06') goto LAB_00ec9254;
    }
    else if (local_18 == 2) {
      if (local_16 == '\x06') goto LAB_00ec920c;
    }
    else if ((local_18 == 1) && (local_16 == '\v')) goto LAB_00ec91a8;
    FUN_00eb8bf8(param_2);
LAB_00ec9314:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
}


// ==== 00ec937c  FUN_00ec937c  size=680

int FUN_00ec937c(byte *param_1,long *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  long *plVar9;
  long *local_38;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar7 = param_2[9];
  if (uVar7 < 10) {
    *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar5 = uVar7 & 0x3fffffffffffffff;
    uVar4 = 10;
    if ((long)uVar7 < 0) {
      uVar4 = param_2[0xb];
    }
    if (uVar4 == uVar5) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
    }
  }
  plVar9 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
    FUN_00eb8ab4(plVar9,0x18,1);
  }
  else {
    *(undefined1 *)*plVar9 = 0x18;
    *plVar9 = *plVar9 + 1;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  bVar2 = *param_1;
  uVar7 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar7 = *(ulong *)(param_1 + 8);
  }
  if (uVar7 >> 0x1f == 0) {
    pbVar8 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    uVar4 = FUN_00eb9b48(plVar9,uVar7 & 0xffffffff);
    uVar5 = FUN_00ec8f18(plVar9,pbVar8,uVar7);
    if (uVar5 != uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("overflow");
    }
    uVar7 = uVar7 + (uVar4 & 0xff);
    if (-1 < (int)uVar7) {
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0x14,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x14;
        *plVar9 = *plVar9 + 1;
      }
      lVar6 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar6;
      bVar2 = FUN_00eb9b48(plVar9,(int)*(short *)(param_1 + 0x18) << 1 ^
                                  (int)*(short *)(param_1 + 0x18) >> 0x1f);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0x14,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x14;
        *plVar9 = *plVar9 + 1;
      }
      lVar6 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 3;
      *(short *)((long)param_2 + 0x6a) = (short)lVar6;
      bVar3 = FUN_00eb9b48(plVar9,(int)*(short *)(param_1 + 0x1a) << 1 ^
                                  (int)*(short *)(param_1 + 0x1a) >> 0x1f);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0,1);
        uVar4 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar9 = *plVar9 + 1;
        uVar4 = param_2[9];
      }
      if ((long)uVar4 < 0) {
        plVar9 = (long *)param_2[10];
      }
      else {
        plVar9 = param_2 + 10;
      }
      uVar1 = *(undefined2 *)((long)plVar9 + (uVar4 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar4 & 0x3fffffffffffffff) - 1 | uVar4 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar1;
      *param_2 = *param_2 + 1;
      return (int)uVar7 + (uint)bVar2 + (uint)bVar3 + 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414d08(uVar7,0x7fffffff);
}


// ==== 00ec9624  FUN_00ec9624  size=60

void FUN_00ec9624(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1a) = *(undefined2 *)((long)param_2 + 0x1a);
  uVar1 = *(undefined2 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x1e) = *(undefined1 *)((long)param_2 + 0x1e);
  *(undefined2 *)((long)param_1 + 0x1c) = uVar1;
  return;
}


// ==== 00ec9660  FUN_00ec9660  size=232

void FUN_00ec9660(long param_1,long param_2)

{
  char *pcVar1;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ec9710;
  }
  if (*pcVar1 == '\x1c') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      FUN_00ef6b64(param_1,param_2);
      *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_18 = 1;
        goto LAB_00ec9710;
      }
      if (*pcVar1 == '\0') break;
      FUN_0100ddc8(param_2,&local_18,1);
LAB_00ec971c:
      while( true ) {
        if (local_16 == '\0') {
          return;
        }
        if ((local_16 == '\f') && (local_18 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ec9710:
        FUN_00eb685c(&local_18,param_2);
      }
    }
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  FUN_0100ddc8(param_2,&local_18,0);
  goto LAB_00ec971c;
}


// ==== 00ec9748  FUN_00ec9748  size=384

int FUN_00ec9748(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *local_28;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    uVar6 = param_2[9];
    if (uVar6 < 10) {
      *(short *)((long)param_2 + uVar6 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar4 = uVar6 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar6 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar4) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar4 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar4 * 2) = (short)param_2[0xd];
      }
    }
    plVar7 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar7) {
      FUN_00eb8ab4(plVar7,0x1c,1);
    }
    else {
      *(undefined1 *)*plVar7 = 0x1c;
      *plVar7 = *plVar7 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar3 = FUN_00ef6dc4(param_1,param_2);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar7,0,1);
      uVar6 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar7 = *plVar7 + 1;
      uVar6 = param_2[9];
    }
    if ((long)uVar6 < 0) {
      plVar7 = (long *)param_2[10];
    }
    else {
      plVar7 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar7 + (uVar6 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar6 & 0x3fffffffffffffff) - 1 | uVar6 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec98c8  FUN_00ec98c8  size=40

void FUN_00ec98c8(long param_1,long param_2)

{
  FUN_00ef7064();
  *(undefined1 *)(param_1 + 0x90) = *(undefined1 *)(param_2 + 0x90);
  return;
}


// ==== 00ec98f0  FUN_00ec98f0  size=40

void FUN_00ec98f0(long param_1,long param_2)

{
  FUN_00ef7144();
  *(undefined1 *)(param_1 + 0x90) = *(undefined1 *)(param_2 + 0x90);
  return;
}


// ==== 00ec9918  FUN_00ec9918  size=348

void FUN_00ec9918(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  short local_38;
  char local_36;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    goto LAB_00ec9a3c;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      pvVar3 = (void *)*param_1;
      if (pvVar3 != (void *)0x0) {
        pvVar2 = pvVar3;
        pvVar4 = (void *)param_1[1];
        if ((void *)param_1[1] != pvVar3) {
          do {
            pvVar2 = *(void **)((long)pvVar4 + -0x80);
            if (pvVar2 != (void *)0x0) {
              *(void **)((long)pvVar4 + -0x78) = pvVar2;
              free(pvVar2);
            }
            pvVar2 = *(void **)((long)pvVar4 + -0x98);
            pvVar5 = (void *)((long)pvVar4 + -0xa0);
            if (pvVar2 != (void *)0x0) {
              *(void **)((long)pvVar4 + -0x90) = pvVar2;
              free(pvVar2);
            }
            pvVar4 = pvVar5;
          } while (pvVar3 != pvVar5);
          pvVar2 = (void *)*param_1;
        }
        param_1[1] = pvVar3;
        free(pvVar2);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00ed02fc(param_2,param_1);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) break;
      if (*pcVar1 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        return;
      }
      FUN_0100ddc8(param_2,&local_38,1);
LAB_00ec9a48:
      while( true ) {
        if (local_36 == '\0') {
          return;
        }
        if ((local_36 == '\x0f') && (local_38 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ec9a3c:
        FUN_00eb685c(&local_38,param_2);
      }
    }
    local_38 = 1;
    goto LAB_00ec9a3c;
  }
  FUN_0100ddc8(param_2,&local_38,0);
  goto LAB_00ec9a48;
}


// ==== 00ec9a74  FUN_00ec9a74  size=384

int FUN_00ec9a74(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *local_28;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    uVar6 = param_2[9];
    if (uVar6 < 10) {
      *(short *)((long)param_2 + uVar6 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar4 = uVar6 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar6 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar4) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar4 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar4 * 2) = (short)param_2[0xd];
      }
    }
    plVar7 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar7) {
      FUN_00eb8ab4(plVar7,0x19,1);
    }
    else {
      *(undefined1 *)*plVar7 = 0x19;
      *plVar7 = *plVar7 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar3 = FUN_00ec9bf4(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar7,0,1);
      uVar6 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar7 = *plVar7 + 1;
      uVar6 = param_2[9];
    }
    if ((long)uVar6 < 0) {
      plVar7 = (long *)param_2[10];
    }
    else {
      plVar7 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar7 + (uVar6 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar6 & 0x3fffffffffffffff) - 1 | uVar6 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ec9bf4  FUN_00ec9bf4  size=312

long FUN_00ec9bf4(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (param_2[1] - *param_2 >> 5) * -0x3333333333333333;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar6 < 0xf) {
    plVar4 = param_1 + 1;
    uVar1 = (int)uVar6 << 4 | 0xc;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      lVar5 = 1;
      FUN_00eb8ab4(plVar4,uVar1,1);
    }
    else {
      *(undefined1 *)*plVar4 = (char)uVar1;
      lVar5 = 1;
      *plVar4 = *plVar4 + 1;
    }
  }
  else {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0xfc,1);
    }
    else {
      *(undefined1 *)*plVar4 = 0xfc;
      *plVar4 = *plVar4 + 1;
    }
    uVar6 = FUN_00eb9b48(plVar4,uVar6 & 0xffffffff);
    lVar5 = (uVar6 & 0xff) + 1;
  }
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0xa0) {
    uVar6 = FUN_00ec9748(lVar2,param_1);
    lVar5 = lVar5 + (uVar6 & 0xffffffff);
  }
  *param_1 = *param_1 + 1;
  return lVar5;
}


// ==== 00ec9d2c  FUN_00ec9d2c  size=176

void FUN_00ec9d2c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x199999999999999 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 00ec9dd4 to 00ec9ddb has its CatchHandler @ 00ec9ddc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ec9d78 to 00ec9d7b has its CatchHandler @ 00ec9ddc */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0xa0) {
                    /* try { // try from 00ec9d9c to 00ec9da7 has its CatchHandler @ 00ec9de4 */
      FUN_00ef7064(lVar2,lVar3);
      *(undefined1 *)(lVar2 + 0x90) = *(undefined1 *)(lVar3 + 0x90);
      lVar2 = lVar2 + 0xa0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00ec9e54  FUN_00ec9e54  size=52

void FUN_00ec9e54(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return;
}


// ==== 00ec9e88  FUN_00ec9e88  size=68

void FUN_00ec9e88(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  uVar1 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)(param_2 + 3) = uVar1;
  return;
}


// ==== 00ec9ecc  FUN_00ec9ecc  size=232

void FUN_00ec9ecc(long param_1,long param_2)

{
  char *pcVar1;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ec9f7c;
  }
  if (*pcVar1 == '\x1c') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      FUN_00f1f024(param_1,param_2);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_18 = 1;
        goto LAB_00ec9f7c;
      }
      if (*pcVar1 == '\0') break;
      FUN_0100ddc8(param_2,&local_18,1);
LAB_00ec9f88:
      while( true ) {
        if (local_16 == '\0') {
          return;
        }
        if ((local_16 == '\f') && (local_18 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ec9f7c:
        FUN_00eb685c(&local_18,param_2);
      }
    }
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  FUN_0100ddc8(param_2,&local_18,0);
  goto LAB_00ec9f88;
}


// ==== 00ec9fb4  FUN_00ec9fb4  size=404

int FUN_00ec9fb4(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong *puVar8;
  long *local_28;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    puVar8 = (ulong *)(param_2 + 9);
    uVar6 = *puVar8;
    if (uVar6 < 10) {
      *(short *)((long)param_2 + uVar6 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar4 = uVar6 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar6 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar4) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(puVar8,uVar4 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar4 * 2) = (short)param_2[0xd];
      }
    }
    *puVar8 = *puVar8 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
      iVar3 = 1;
    }
    else {
      plVar7 = param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)*plVar7) {
        FUN_00eb8ab4(plVar7,0x1c,1);
      }
      else {
        *(undefined1 *)*plVar7 = 0x1c;
        *plVar7 = *plVar7 + 1;
      }
      *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 1;
      iVar3 = FUN_00f1f2c0(param_1,param_2);
      iVar3 = iVar3 + 2;
    }
    plVar7 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar7) {
      FUN_00eb8ab4(plVar7,0,1);
      uVar6 = param_2[9];
    }
    else {
      *(undefined1 *)*plVar7 = 0;
      *plVar7 = *plVar7 + 1;
      uVar6 = param_2[9];
    }
    if ((long)uVar6 < 0) {
      plVar7 = (long *)param_2[10];
    }
    else {
      plVar7 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar7 + (uVar6 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar6 & 0x3fffffffffffffff) - 1 | uVar6 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eca148  FUN_00eca148  size=44

long FUN_00eca148(long param_1,long param_2)

{
  FUN_00f1f5c8();
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  return param_1;
}


