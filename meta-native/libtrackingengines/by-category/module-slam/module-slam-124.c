// module-slam part 124 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c5ba38  FUN_00c5ba38  [none]
//   00c5baf4  FUN_00c5baf4  [none]
//   00c5bc14  FUN_00c5bc14  [none]
//   00c5bcd0  FUN_00c5bcd0  [none]
//   00c5bdf0  FUN_00c5bdf0  [none]
//   00c5beac  FUN_00c5beac  [none]
//   00c5bfcc  FUN_00c5bfcc  [none]
//   00c5c088  FUN_00c5c088  [none]
//   00c5c1a8  FUN_00c5c1a8  [none]
//   00c5c264  FUN_00c5c264  [none]
//   00c5c384  FUN_00c5c384  [none]
//   00c5c4a0  FUN_00c5c4a0  [none]
//   00c5d498  FUN_00c5d498  [none]
//   00c5d998  FUN_00c5d998  [none]
//   00c695c0  FUN_00c695c0  [none]
//   00c6c350  FUN_00c6c350  [none]
//   00c6c3c0  FUN_00c6c3c0  [none]
//   00c6c460  FUN_00c6c460  [none]
//   00c6c518  FUN_00c6c518  [none]
//   00c6c590  FUN_00c6c590  [none]
//   00c6cc8c  FUN_00c6cc8c  [none]
//   00c6d028  FUN_00c6d028  [none]
//   00c6d454  FUN_00c6d454  [none]
//   00c6d618  FUN_00c6d618  [none]
//   00c6e490  FUN_00c6e490  [none]
//   00c70e38  FUN_00c70e38  [none]
//   00c86f0c  FUN_00c86f0c  [none]
//   00c87138  FUN_00c87138  [none]
//   00c87318  FUN_00c87318  [none]
//   00c87670  FUN_00c87670  [none]
//   00c8768c  FUN_00c8768c  [none]
//   00c8772c  FUN_00c8772c  [none]
//   00c87d88  FUN_00c87d88  [none]
//   00c883ec  FUN_00c883ec  [none]
//   00c88510  FUN_00c88510  [none]
//   00c9dc28  FUN_00c9dc28  [none]
//   00c9de14  FUN_00c9de14  [none]
//   00c9df70  FUN_00c9df70  [none]
//   00c9e0c8  FUN_00c9e0c8  [none]
//   00c9e0f4  FUN_00c9e0f4  [none]
//   00c9e478  FUN_00c9e478  [none]
//   00c9e654  FUN_00c9e654  [none]
//   00c9e7b0  FUN_00c9e7b0  [none]
//   00c9e908  FUN_00c9e908  [none]
//   00c9e934  FUN_00c9e934  [none]
//   00c9e950  FUN_00c9e950  [none]
//   00c9e998  FUN_00c9e998  [none]
//   00c9e9a4  FUN_00c9e9a4  [none]
//   00c9eb80  FUN_00c9eb80  [none]
//   00c9ecdc  FUN_00c9ecdc  [none]
//   00c9ee34  FUN_00c9ee34  [none]
//   00c9ee60  FUN_00c9ee60  [none]
//   00c9f1e4  FUN_00c9f1e4  [none]
//   00c9f3b8  FUN_00c9f3b8  [none]
//   00c9f514  FUN_00c9f514  [none]
//   00c9f66c  FUN_00c9f66c  [none]
//   00c9f698  FUN_00c9f698  [none]
//   00ca6f48  FUN_00ca6f48  [none]
//   00ca7104  FUN_00ca7104  [none]
//   00ca728c  FUN_00ca728c  [none]
//   00ca7310  FUN_00ca7310  [none]
//   00ca73e4  FUN_00ca73e4  [none]
//   00ca74dc  FUN_00ca74dc  [none]
//   00ca74f4  FUN_00ca74f4  [none]
//   00ca7574  FUN_00ca7574  [none]
//   00ca75fc  FUN_00ca75fc  [none]
//   00ca7654  FUN_00ca7654  [none]
//   00ca77fc  FUN_00ca77fc  [none]
//   00ca7a14  FUN_00ca7a14  [none]
//   00ca7df8  FUN_00ca7df8  [none]

// ==== 00c5ba38  FUN_00c5ba38  size=128

undefined1  [16] FUN_00c5ba38(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5baf4(local_48);
                    /* try { // try from 00c5ba58 to 00c5ba5f has its CatchHandler @ 00c5bab8 */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c5baf4  FUN_00c5baf4  size=228

void FUN_00c5baf4(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5bbd0 to 00c5bbd7 has its CatchHandler @ 00c5bbfc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5bb98;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5bb70 to 00c5bb77 has its CatchHandler @ 00c5bbfc */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5bb98:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5bbb4 to 00c5bbb7 has its CatchHandler @ 00c5bbd8 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5bc14  FUN_00c5bc14  size=128

undefined1  [16] FUN_00c5bc14(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5bcd0(local_48);
                    /* try { // try from 00c5bc34 to 00c5bc3b has its CatchHandler @ 00c5bc94 */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c5bcd0  FUN_00c5bcd0  size=228

void FUN_00c5bcd0(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5bdac to 00c5bdb3 has its CatchHandler @ 00c5bdd8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5bd74;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5bd4c to 00c5bd53 has its CatchHandler @ 00c5bdd8 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5bd74:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5bd90 to 00c5bd93 has its CatchHandler @ 00c5bdb4 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5bdf0  FUN_00c5bdf0  size=128

undefined1  [16] FUN_00c5bdf0(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5beac(local_48);
                    /* try { // try from 00c5be10 to 00c5be17 has its CatchHandler @ 00c5be70 */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c5beac  FUN_00c5beac  size=228

void FUN_00c5beac(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5bf88 to 00c5bf8f has its CatchHandler @ 00c5bfb4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5bf50;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5bf28 to 00c5bf2f has its CatchHandler @ 00c5bfb4 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5bf50:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5bf6c to 00c5bf6f has its CatchHandler @ 00c5bf90 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5bfcc  FUN_00c5bfcc  size=128

undefined1  [16] FUN_00c5bfcc(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5c088(local_48);
                    /* try { // try from 00c5bfec to 00c5bff3 has its CatchHandler @ 00c5c04c */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c5c088  FUN_00c5c088  size=228

void FUN_00c5c088(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5c164 to 00c5c16b has its CatchHandler @ 00c5c190 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5c12c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5c104 to 00c5c10b has its CatchHandler @ 00c5c190 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5c12c:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5c148 to 00c5c14b has its CatchHandler @ 00c5c16c */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5c1a8  FUN_00c5c1a8  size=128

undefined1  [16] FUN_00c5c1a8(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5c264(local_48);
                    /* try { // try from 00c5c1c8 to 00c5c1cf has its CatchHandler @ 00c5c228 */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c5c264  FUN_00c5c264  size=228

void FUN_00c5c264(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5c340 to 00c5c347 has its CatchHandler @ 00c5c36c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5c308;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5c2e0 to 00c5c2e7 has its CatchHandler @ 00c5c36c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5c308:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5c324 to 00c5c327 has its CatchHandler @ 00c5c348 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5c384  FUN_00c5c384  size=200

void FUN_00c5c384(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 local_60 [2];
  undefined8 local_58;
  
  local_b8 = *param_2;
  local_c0[0] = 3;
  local_88 = *param_3;
  local_90[0] = 3;
  local_58 = *param_4;
  local_60[0] = 3;
                    /* try { // try from 00c5c3c0 to 00c5c3c7 has its CatchHandler @ 00c5c454 */
  lVar1 = FUN_0068b3fc(0x90);
                    /* try { // try from 00c5c3cc to 00c5c3d7 has its CatchHandler @ 00c5c44c */
  FUN_0147d494(lVar1,local_c0);
                    /* try { // try from 00c5c3e0 to 00c5c3ff has its CatchHandler @ 00c5c45c */
  FUN_0147d494(lVar1 + 0x30,local_90);
  FUN_0147d494(lVar1 + 0x60,local_60);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar1;
  *(long *)(param_1 + 6) = lVar1 + 0x90;
  *(long *)(param_1 + 4) = lVar1 + 0x90;
  FUN_0147da84(local_60);
  FUN_0147da84(local_90);
  FUN_0147da84(local_c0);
  return;
}


// ==== 00c5c4a0  FUN_00c5c4a0  size=236

void FUN_00c5c4a0(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 local_60 [2];
  undefined8 local_58;
  
  local_e8 = *param_2;
  local_f0[0] = 3;
  local_b8 = *param_3;
  local_c0[0] = 3;
  local_88 = *param_4;
  local_90[0] = 3;
  local_58 = *param_5;
  local_60[0] = 3;
                    /* try { // try from 00c5c4e8 to 00c5c4ef has its CatchHandler @ 00c5c594 */
  lVar1 = FUN_0068b3fc(0xc0);
                    /* try { // try from 00c5c4f4 to 00c5c4ff has its CatchHandler @ 00c5c58c */
  FUN_0147d494(lVar1,local_f0);
                    /* try { // try from 00c5c508 to 00c5c533 has its CatchHandler @ 00c5c59c */
  FUN_0147d494(lVar1 + 0x30,local_c0);
  FUN_0147d494(lVar1 + 0x60,local_90);
  FUN_0147d494(lVar1 + 0x90,local_60);
  *(long *)(param_1 + 2) = lVar1;
  *param_1 = 1;
  *(long *)(param_1 + 6) = lVar1 + 0xc0;
  *(long *)(param_1 + 4) = lVar1 + 0xc0;
  FUN_0147da84(local_60);
  FUN_0147da84(local_90);
  FUN_0147da84(local_c0);
  FUN_0147da84(local_f0);
  return;
}


// ==== 00c5d498  FUN_00c5d498  size=688

void FUN_00c5d498(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined1 *puVar6;
  long lVar7;
  byte local_48 [8];
  ulong local_40;
  undefined1 *local_38;
  
  puVar2 = PTR_DAT_01997318;
  lVar7 = DAT_019c7a00;
  if ((*PTR_DAT_01997318 & 1) == 0) goto LAB_00c5d664;
  do {
                    /* try { // try from 00c5d4c8 to 00c5d4d3 has its CatchHandler @ 00c5d77c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00c5d4d8 to 00c5d4df has its CatchHandler @ 00c5d764 */
    FUN_01911874(local_48,lVar7 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    if ((local_48[0] & 1) == 0) {
      if (1 < local_48[0]) {
        puVar6 = (undefined1 *)((ulong)local_48 | 1);
LAB_00c5d514:
        lVar7 = 0;
        switch(*puVar6) {
        case 0x61:
          goto switchD_00c5d53c_caseD_61;
        case 0x65:
          iVar4 = 3;
          iVar3 = 3;
          if ((local_48[0] & 1) == 0) goto LAB_00c5d55c;
          goto LAB_00c5d554;
        case 0x66:
          lVar7 = 1;
          goto switchD_00c5d53c_caseD_61;
        case 0x76:
          iVar4 = 2;
          goto joined_r0x00c5d5fc;
        }
      }
    }
    else {
      puVar6 = local_38;
      if (local_40 != 0) goto LAB_00c5d514;
    }
    uVar1 = (ulong)(local_48[0] >> 1);
    puVar6 = (undefined1 *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      uVar1 = local_40;
      puVar6 = local_38;
    }
                    /* try { // try from 00c5d63c to 00c5d663 has its CatchHandler @ 00c5d780 */
    FUN_00b18f28(0,"Fatal error",&DAT_003664d7,4,
                 "Prediction strategy not supported.\n  Accepts: \'attitude\', \'ovr_filter\', \'fullstate\', \'vega\';\n  given: "
                 ,0x66,puVar6,uVar1);
LAB_00c5d664:
    iVar4 = FUN_0192134c(PTR_DAT_01997318);
    if (iVar4 != 0) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
  } while( true );
switchD_00c5d53c_caseD_61:
  iVar4 = (int)lVar7;
joined_r0x00c5d5fc:
  iVar3 = iVar4;
  if ((local_48[0] & 1) != 0) {
LAB_00c5d554:
    iVar4 = iVar3;
    free(local_38);
  }
LAB_00c5d55c:
  lVar7 = DAT_019c7a00;
  if (iVar4 == 1) {
    if ((param_2 & 1) == 0) {
LAB_00c5d604:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"haveImu","Cannot use preintegration prediction without IMU.",0x31);
    }
    plVar5 = (long *)FUN_0068b3fc(0x18);
                    /* try { // try from 00c5d5dc to 00c5d5df has its CatchHandler @ 00c5d754 */
    FUN_00d0d290(*(undefined8 *)(PTR_DAT_0199e210 + 0x10));
  }
  else if (iVar4 == 2) {
    if ((param_2 & 1) == 0) goto LAB_00c5d604;
    plVar5 = (long *)FUN_0068b3fc(0x18);
                    /* try { // try from 00c5d5b4 to 00c5d5b7 has its CatchHandler @ 00c5d758 */
    FUN_00d07c38(*(undefined8 *)(PTR_DAT_0199e210 + 0x10));
  }
  else {
    if (iVar4 != 3) {
      if (((*puVar2 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 00c5d6ac to 00c5d6b7 has its CatchHandler @ 00c5d750 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00c5d6bc to 00c5d6c7 has its CatchHandler @ 00c5d74c */
      FUN_01911874(local_48,lVar7 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar1 = (ulong)(local_48[0] >> 1);
      puVar6 = (undefined1 *)((ulong)local_48 | 1);
      if ((local_48[0] & 1) != 0) {
        uVar1 = local_40;
        puVar6 = local_38;
      }
                    /* try { // try from 00c5d6f0 to 00c5d70b has its CatchHandler @ 00c5d748 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Invalid prediction strategy \'{}\'",0x20,puVar6,uVar1);
    }
    plVar5 = (long *)FUN_0068b3fc(8);
    *plVar5 = (long)(PTR_DAT_0199e208 + 0x10);
  }
  *param_1 = plVar5;
  return;
}


// ==== 00c5d998  FUN_00c5d998  size=72

long FUN_00c5d998(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN5viper37makeHeadsetImagePreprocessingFunctionEvE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper37makeHeadsetImagePreprocessingFunctionEvE3$_0"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00c695c0  FUN_00c695c0  size=196

void FUN_00c695c0(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar4 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar4 = param_5;
  }
  uVar4 = uVar4 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar5 = 0;
  }
  else if (param_4 < 1) {
    lVar5 = 0;
  }
  else {
    lVar6 = 0;
    lVar5 = 0;
    do {
      lVar7 = 0;
      lVar1 = lVar5 * 4;
      do {
        lVar5 = lVar5 + 4;
        puVar2 = (undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar7) * 4);
        uVar8 = *puVar2;
        puVar3 = (undefined8 *)(param_2 + lVar1 + lVar7 * 0x10);
        puVar3[1] = puVar2[1];
        *puVar3 = uVar8;
        lVar7 = lVar7 + 1;
      } while (param_4 != lVar7);
      lVar6 = lVar6 + 4;
    } while (lVar6 < (long)uVar4);
  }
  if (((long)uVar4 < (long)param_5) && (0 < param_4)) {
    do {
      lVar6 = 0;
      do {
        *(undefined4 *)(param_2 + lVar5 * 4 + lVar6 * 4) =
             *(undefined4 *)(*param_3 + (uVar4 + param_3[1] * lVar6) * 4);
        lVar6 = lVar6 + 1;
      } while (param_4 != lVar6);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + lVar6;
    } while (uVar4 != param_5);
  }
  return;
}


// ==== 00c6c350  FUN_00c6c350  size=112

void FUN_00c6c350(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199e520 + 0x10);
  FUN_01910d74(param_1 + 0x27c);
  pvVar1 = (void *)param_1[0x279];
  if (pvVar1 != (void *)0x0) {
    param_1[0x27a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x80];
  if (pvVar1 != (void *)0x0) {
    param_1[0x81] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x6d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x51];
  if (pvVar1 != (void *)0x0) {
    param_1[0x52] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00c6c3c0  FUN_00c6c3c0  size=160

void FUN_00c6c3c0(long param_1)

{
  void *pvVar1;
  
  if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
    free(*(void **)(param_1 + 0xb20));
  }
  if (*(long *)(param_1 + 0xb00) != 0) {
    free(*(void **)(*(long *)(param_1 + 0xb00) + -8));
  }
  pvVar1 = *(void **)(param_1 + 0xac0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xac8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xaa8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xab0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa68);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa70) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa50);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa58) = pvVar1;
    free(pvVar1);
  }
  if (*(void **)(param_1 + 0x8d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x8d8));
  }
  if (*(long *)(param_1 + 0x8c8) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x8c8) + -8));
  }
  if (*(long *)(param_1 + 0x6b8) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x6b8) + -8));
  }
  FUN_01910d74(param_1);
  return;
}


// ==== 00c6c460  FUN_00c6c460  size=184

void FUN_00c6c460(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  pvVar1 = (void *)param_1[3];
  if (pvVar1 == (void *)0x0) goto LAB_00c6c4fc;
  pvVar2 = (void *)param_1[4];
  pvVar4 = pvVar1;
  if ((long)pvVar2 - (long)pvVar1 != 0) {
    uVar5 = ((long)pvVar2 - (long)pvVar1) - 0x48;
    if (uVar5 < 0x48) {
LAB_00c6c4dc:
      do {
        pvVar4 = (void *)((long)pvVar2 + -0x48);
        *(undefined8 *)((long)pvVar2 + -8) = 0;
        pvVar2 = pvVar4;
      } while (pvVar1 != pvVar4);
    }
    else {
      uVar5 = uVar5 / 0x48 + 1;
      uVar6 = uVar5 & 0x7fffffffffffffe;
      puVar3 = (undefined8 *)((long)pvVar2 + -0x50);
      uVar7 = uVar6;
      do {
        puVar3[9] = 0;
        *puVar3 = 0;
        uVar7 = uVar7 - 2;
        puVar3 = puVar3 + -0x12;
      } while (uVar7 != 0);
      pvVar2 = (void *)((long)pvVar2 + uVar6 * -0x48);
      if (uVar5 != uVar6) goto LAB_00c6c4dc;
    }
    pvVar4 = (void *)param_1[3];
  }
  param_1[4] = pvVar1;
  free(pvVar4);
LAB_00c6c4fc:
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00c6c518  FUN_00c6c518  size=120

void FUN_00c6c518(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(param_1 + lVar3 * 0x10 + -8);
    do {
      plVar2 = (long *)*puVar4;
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      lVar3 = lVar3 + -1;
      puVar4 = puVar4 + -2;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 00c6c590  FUN_00c6c590  size=1500

void FUN_00c6c590(int *param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  long lVar14;
  int *piVar15;
  void *pvVar16;
  undefined1 auVar17 [16];
  byte local_238;
  undefined4 local_237;
  undefined1 local_233;
  undefined1 uStack_232;
  undefined1 uStack_231;
  undefined1 local_230;
  void *local_228;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong local_200;
  ulong uStack_1f8;
  void *local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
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
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar15 = param_1 + 0xcc;
                    /* try { // try from 00c6c5b8 to 00c6c5bf has its CatchHandler @ 00c6cbf4 */
  FUN_01910b30(piVar15);
  iVar3 = param_1[0x105];
  FUN_01910b6c(piVar15);
  if ((char)iVar3 != '\0') {
    if (2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) {
      uVar9 = (ulong)(*(byte *)(param_1 + 2) >> 1);
      lVar14 = (long)param_1 + 9;
      if ((*(byte *)(param_1 + 2) & 1) != 0) {
        uVar9 = *(ulong *)(param_1 + 4);
        lVar14 = *(long *)(param_1 + 6);
      }
                    /* try { // try from 00c6c604 to 00c6c61f has its CatchHandler @ 00c6cb6c */
      FUN_0069cf20(PTR_PTR_01998330,3,"{}Writing controller measurements to file.",0x2a,lVar14,uVar9
                  );
    }
    auVar17 = NEON_fmov(0x3ff0000000000000,8);
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    local_180 = 0x3ff0000000000000;
    uStack_178 = 0;
    uStack_168 = 0;
    local_170 = 0;
    local_160 = 0x3ff0000000000000;
    uStack_158 = 0;
    uStack_148 = 0;
    local_150 = 0;
    local_138 = auVar17._8_8_;
    local_140 = auVar17._0_8_;
    uStack_120 = 0;
    local_128 = 0;
    uStack_130 = 0;
    local_118 = 0x3ff0000000000000;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_100 = 0;
    local_f8 = 0x3ff0000000000000;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    local_b0 = 0;
    uStack_a8 = 0x3ff0000000000000;
    local_90 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_1e0 = SUB168(*(undefined1 (*) [16])(param_1 + 0xb1c),0);
    local_1d0 = *(undefined8 *)(param_1 + 0xb20);
    piVar1 = param_1 + 0xb22;
    uStack_1d8 = SUB168(*(undefined1 (*) [16])(param_1 + 0xb1c),8);
    param_1[0xb20] = 0;
    param_1[0xb21] = 0;
    param_1[0xb1e] = 0;
    param_1[0xb1f] = 0;
    param_1[0xb1c] = 0;
    param_1[0xb1d] = 0;
    uStack_1c0 = *(undefined8 *)(param_1 + 0xb24);
    local_1c8 = *(undefined8 *)piVar1;
    local_1b8 = *(undefined8 *)(param_1 + 0xb26);
    piVar1[0] = 0;
    piVar1[1] = 0;
    param_1[0xb24] = 0;
    param_1[0xb25] = 0;
    param_1[0xb26] = 0;
    param_1[0xb27] = 0;
    if ((int *)&local_1b0 != param_1 + 0x7e) {
                    /* try { // try from 00c6c6c8 to 00c6c6df has its CatchHandler @ 00c6cbe4 */
      FUN_0070359c(&local_1b0,*(undefined8 *)(param_1 + 0x7e),*(undefined8 *)(param_1 + 0x80));
      FUN_00704e74(&uStack_198,*(undefined8 *)(param_1 + 0x84),*(undefined8 *)(param_1 + 0x86));
    }
    local_180 = *(undefined8 *)(param_1 + 0x8c);
    uStack_178 = *(undefined8 *)(param_1 + 0x8e);
    uStack_168 = *(undefined8 *)(param_1 + 0x92);
    local_170 = *(undefined8 *)(param_1 + 0x90);
    local_160 = *(undefined8 *)(param_1 + 0x94);
    uStack_158 = *(undefined8 *)(param_1 + 0x96);
    uStack_148 = *(undefined8 *)(param_1 + 0x9a);
    local_150 = *(undefined8 *)(param_1 + 0x98);
    local_140 = *(undefined8 *)(param_1 + 0x9c);
    uStack_130 = *(undefined8 *)(param_1 + 0xa0);
    local_138 = *(undefined8 *)(param_1 + 0x9e);
    uStack_120 = *(undefined8 *)(param_1 + 0xa4);
    local_128 = *(undefined8 *)(param_1 + 0xa2);
    uStack_110 = *(undefined8 *)(param_1 + 0xa8);
    local_118 = *(undefined8 *)(param_1 + 0xa6);
    uStack_100 = *(undefined8 *)(param_1 + 0xac);
    uStack_108 = *(undefined8 *)(param_1 + 0xaa);
    local_f8 = *(undefined8 *)(param_1 + 0xae);
    uStack_e8 = *(undefined8 *)(param_1 + 0xb2);
    local_f0 = *(undefined8 *)(param_1 + 0xb0);
    local_e0 = *(undefined8 *)(param_1 + 0xb4);
    local_d0 = *(undefined8 *)(param_1 + 0xb8);
    uStack_d8 = *(undefined8 *)(param_1 + 0xb6);
    uStack_c8 = *(undefined8 *)(param_1 + 0xba);
    uStack_a8 = *(undefined8 *)(param_1 + 0xc2);
    local_b0 = *(undefined8 *)(param_1 + 0xc0);
    uStack_b8 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbc),8);
    local_c0 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbc),0);
    uStack_98 = *(undefined8 *)(param_1 + 0xc6);
    local_a0 = *(undefined8 *)(param_1 + 0xc4);
    local_90 = *(undefined8 *)(param_1 + 200);
                    /* try { // try from 00c6c788 to 00c6c78b has its CatchHandler @ 00c6cbe0 */
    FUN_00c6cc8c(&local_80,local_80,param_1 + 0x1c,param_1 + 0x1c + *(long *)(param_1 + 0x7c) * 0x18
                );
                    /* try { // try from 00c6c7a4 to 00c6c7a7 has its CatchHandler @ 00c6cbdc */
    FUN_00c6d028(&local_68,local_68,param_1 + 10,param_1 + 10 + *(long *)(param_1 + 0x1a) * 4);
    if (*param_1 == 1) {
      local_238 = 10;
      local_237 = 0x68676972;
      local_233 = 0x74;
      uStack_232 = 0;
    }
    else if (*param_1 == 0) {
      local_238 = 8;
      local_237 = 0x7466656c;
      local_233 = 0;
    }
    else {
      local_238 = 0xe;
      local_237 = 0x6e6b6e75;
      local_233 = 0x6f;
      uStack_232 = 0x77;
      uStack_231 = 0x6e;
      local_230 = 0;
    }
                    /* try { // try from 00c6c818 to 00c6c82b has its CatchHandler @ 00c6cbc4 */
    puVar4 = (ulong *)FUN_019120fc(&local_238,0,"fusiondata_");
    local_210 = (void *)puVar4[2];
    uStack_218 = puVar4[1];
    local_220 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00c6c844 to 00c6c853 has its CatchHandler @ 00c6cba4 */
    puVar4 = (ulong *)FUN_01912694(&local_220,".json");
    local_1f0 = (void *)puVar4[2];
    uStack_1f8 = puVar4[1];
    local_200 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00c6c86c to 00c6c877 has its CatchHandler @ 00c6cb70 */
    FUN_00d17b28(&local_1e0,&local_200);
    if ((local_200 & 1) != 0) {
      free(local_1f0);
    }
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((local_238 & 1) != 0) {
      free(local_228);
    }
    FUN_00c6d454(&local_1e0);
  }
  if (*(void **)(param_1 + 0xbaa) != (void *)0x0) {
    free(*(void **)(param_1 + 0xbaa));
  }
  if (*(long *)(param_1 + 0xba6) != 0) {
    free(*(void **)(*(long *)(param_1 + 0xba6) + -8));
  }
  pvVar13 = *(void **)(param_1 + 0xb22);
  if (pvVar13 != (void *)0x0) {
    pvVar8 = pvVar13;
    pvVar6 = *(void **)(param_1 + 0xb24);
    if (*(void **)(param_1 + 0xb24) != pvVar13) {
      do {
        pvVar8 = *(void **)((long)pvVar6 + -0x20);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = pvVar8;
          free(pvVar8);
        }
        pvVar8 = *(void **)((long)pvVar6 + -0x38);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x30) = pvVar8;
          free(pvVar8);
        }
        pvVar8 = *(void **)((long)pvVar6 + -0x50);
        pvVar16 = (void *)((long)pvVar6 + -0x210);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x48) = pvVar8;
          free(pvVar8);
        }
        pvVar6 = pvVar16;
      } while (pvVar13 != pvVar16);
      pvVar8 = *(void **)(param_1 + 0xb22);
    }
    *(void **)(param_1 + 0xb24) = pvVar13;
    free(pvVar8);
  }
  pvVar13 = *(void **)(param_1 + 0xb1c);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0xb1e) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0xb16);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0xb18) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x982);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x984) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x94c);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x94e) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x906);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x908) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x8d0);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x8d2) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x8a4);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x8a6) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x89c);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x89e) = pvVar13;
    free(pvVar13);
  }
  *(undefined **)(param_1 + 0x398) = PTR_DAT_0199e520 + 0x10;
  FUN_01910d74(param_1 + 0x890);
  pvVar13 = *(void **)(param_1 + 0x88a);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x88c) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x498);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x49a) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x470);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x472) = pvVar13;
    free(pvVar13);
  }
  pvVar13 = *(void **)(param_1 + 0x43a);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x43c) = pvVar13;
    free(pvVar13);
  }
  FUN_00c6c3c0(piVar15);
  pvVar13 = *(void **)(param_1 + 0x84);
  if (pvVar13 == (void *)0x0) goto LAB_00c6caa0;
  pvVar6 = *(void **)(param_1 + 0x86);
  pvVar8 = pvVar13;
  if ((long)pvVar6 - (long)pvVar13 != 0) {
    uVar9 = ((long)pvVar6 - (long)pvVar13) - 0x48;
    if (uVar9 < 0x48) {
LAB_00c6ca80:
      do {
        pvVar8 = (void *)((long)pvVar6 + -0x48);
        *(undefined8 *)((long)pvVar6 + -8) = 0;
        pvVar6 = pvVar8;
      } while (pvVar13 != pvVar8);
    }
    else {
      uVar9 = uVar9 / 0x48 + 1;
      uVar10 = uVar9 & 0x7fffffffffffffe;
      puVar7 = (undefined8 *)((long)pvVar6 + -0x50);
      uVar11 = uVar10;
      do {
        puVar7[9] = 0;
        *puVar7 = 0;
        uVar11 = uVar11 - 2;
        puVar7 = puVar7 + -0x12;
      } while (uVar11 != 0);
      pvVar6 = (void *)((long)pvVar6 + uVar10 * -0x48);
      if (uVar9 != uVar10) goto LAB_00c6ca80;
    }
    pvVar8 = *(void **)(param_1 + 0x84);
  }
  *(void **)(param_1 + 0x86) = pvVar13;
  free(pvVar8);
LAB_00c6caa0:
  pvVar13 = *(void **)(param_1 + 0x7e);
  if (pvVar13 != (void *)0x0) {
    *(void **)(param_1 + 0x80) = pvVar13;
    free(pvVar13);
  }
  lVar14 = *(long *)(param_1 + 0x1a);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  if (lVar14 != 0) {
    piVar15 = param_1 + lVar14 * 4 + 8;
    do {
      plVar12 = *(long **)piVar15;
      if ((plVar12 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar5 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
      lVar14 = lVar14 + -1;
      piVar15 = piVar15 + -4;
    } while (lVar14 != 0);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free(*(void **)(param_1 + 6));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c6cc8c  FUN_00c6cc8c  size=924

undefined8 * FUN_00c6cc8c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  void *__ptr;
  size_t sVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (0 < (long)param_4 - (long)param_3) {
    puVar6 = (undefined8 *)param_1[1];
    lVar11 = *param_1;
    lVar3 = (long)param_4 - (long)param_3 >> 5;
    lVar13 = lVar3 * -0x5555555555555555;
    lVar8 = param_1[2] - (long)puVar6 >> 5;
    lVar4 = (long)param_2 - lVar11 >> 5;
    if (lVar13 + lVar8 * 0x5555555555555555 == 0 || lVar13 < lVar8 * -0x5555555555555555) {
      lVar8 = (long)puVar6 - (long)param_2 >> 5;
      puVar5 = puVar6;
      if (lVar13 + lVar8 * 0x5555555555555555 != 0 && lVar8 * -0x5555555555555555 <= lVar13) {
        puVar12 = param_3 + lVar8 * 4;
        sVar2 = (long)param_4 - (long)puVar12;
        if ((long)sVar2 < 1) {
          param_1[1] = (long)puVar6;
        }
        else {
          memcpy(puVar6,puVar12,sVar2);
          puVar5 = puVar6 + (sVar2 / 0x60) * 0xc;
          param_1[1] = (long)puVar5;
        }
        param_4 = puVar12;
        if ((long)puVar6 - (long)param_2 < 1) {
          return param_2;
        }
      }
      puVar10 = puVar5;
      for (puVar12 = puVar5 + lVar3 * -4; puVar12 < puVar6; puVar12 = puVar12 + 0xc) {
        uVar16 = *puVar12;
        uVar15 = puVar12[3];
        uVar14 = puVar12[2];
        puVar10[1] = puVar12[1];
        *puVar10 = uVar16;
        puVar10[3] = uVar15;
        puVar10[2] = uVar14;
        uVar14 = puVar12[8];
        uVar16 = puVar12[0xb];
        uVar15 = puVar12[10];
        uVar18 = puVar12[5];
        uVar17 = puVar12[4];
        uVar20 = puVar12[7];
        uVar19 = puVar12[6];
        puVar10[9] = puVar12[9];
        puVar10[8] = uVar14;
        puVar10[0xb] = uVar16;
        puVar10[10] = uVar15;
        puVar10[5] = uVar18;
        puVar10[4] = uVar17;
        puVar10[7] = uVar20;
        puVar10[6] = uVar19;
        puVar10 = puVar10 + 0xc;
      }
      param_1[1] = (long)puVar10;
      if ((long)puVar5 - (long)(param_2 + lVar3 * 4) != 0) {
        lVar3 = ((long)puVar5 - (long)(param_2 + lVar3 * 4) >> 5) * 0x20;
        puVar5 = puVar5 + -6;
        do {
          puVar6 = (undefined8 *)(lVar11 + lVar4 * 0x20 + -0x30 + lVar3);
          lVar3 = lVar3 + -0x60;
          puVar5[-6] = puVar6[-6];
          puVar5[-5] = puVar6[-5];
          puVar5[-4] = puVar6[-4];
          puVar5[-3] = puVar6[-3];
          puVar5[-2] = puVar6[-2];
          puVar5[-1] = puVar6[-1];
          *puVar5 = *puVar6;
          puVar5[1] = puVar6[1];
          puVar5[2] = puVar6[2];
          puVar5[3] = puVar6[3];
          puVar5[4] = puVar6[4];
          puVar5[5] = puVar6[5];
          puVar5 = puVar5 + -0xc;
        } while (lVar3 != 0);
      }
      puVar6 = param_2;
      if (param_4 != param_3) {
        do {
          *puVar6 = *param_3;
          puVar6[1] = param_3[1];
          puVar6[2] = param_3[2];
          puVar6[3] = param_3[3];
          puVar6[4] = param_3[4];
          puVar6[5] = param_3[5];
          puVar6[6] = param_3[6];
          puVar6[7] = param_3[7];
          puVar6[8] = param_3[8];
          puVar6[9] = param_3[9];
          puVar6[10] = param_3[10];
          puVar5 = param_3 + 0xb;
          param_3 = param_3 + 0xc;
          puVar6[0xb] = *puVar5;
          puVar6 = puVar6 + 0xc;
        } while (param_3 != param_4);
      }
    }
    else {
      uVar7 = lVar13 + ((long)puVar6 - lVar11 >> 5) * -0x5555555555555555;
      if (0x2aaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar8 = param_1[2] - lVar11 >> 5;
      uVar9 = lVar8 * 0x5555555555555556;
      if (uVar7 <= uVar9) {
        uVar7 = uVar9;
      }
      if (0x155555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
        uVar7 = 0x2aaaaaaaaaaaaaa;
      }
      if (uVar7 == 0) {
        lVar8 = 0;
      }
      else {
        if (0x2aaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar8 = FUN_0068b3fc(uVar7 * 0x60);
      }
      puVar10 = (undefined8 *)(lVar8 + lVar4 * 0x20);
      lVar4 = lVar3 * 0x20;
      puVar12 = puVar10 + lVar3 * 4;
      puVar5 = puVar10;
      do {
        uVar16 = *param_3;
        uVar15 = param_3[3];
        uVar14 = param_3[2];
        lVar4 = lVar4 + -0x60;
        puVar5[1] = param_3[1];
        *puVar5 = uVar16;
        puVar5[3] = uVar15;
        puVar5[2] = uVar14;
        puVar1 = param_3 + 9;
        uVar14 = param_3[8];
        uVar16 = param_3[0xb];
        uVar15 = param_3[10];
        uVar18 = param_3[5];
        uVar17 = param_3[4];
        uVar20 = param_3[7];
        uVar19 = param_3[6];
        param_3 = param_3 + 0xc;
        puVar5[9] = *puVar1;
        puVar5[8] = uVar14;
        puVar5[0xb] = uVar16;
        puVar5[10] = uVar15;
        puVar5[5] = uVar18;
        puVar5[4] = uVar17;
        puVar5[7] = uVar20;
        puVar5[6] = uVar19;
        puVar5 = puVar5 + 0xc;
      } while (lVar4 != 0);
      sVar2 = (long)param_2 - *param_1;
      if (0 < (long)sVar2) {
        memcpy((void *)((long)puVar10 - sVar2),(void *)*param_1,sVar2);
      }
      if (puVar6 != param_2) {
        do {
          uVar16 = *param_2;
          uVar15 = param_2[3];
          uVar14 = param_2[2];
          puVar12[1] = param_2[1];
          *puVar12 = uVar16;
          puVar12[3] = uVar15;
          puVar12[2] = uVar14;
          puVar5 = param_2 + 9;
          uVar14 = param_2[8];
          uVar16 = param_2[0xb];
          uVar15 = param_2[10];
          uVar18 = param_2[5];
          uVar17 = param_2[4];
          uVar20 = param_2[7];
          uVar19 = param_2[6];
          param_2 = param_2 + 0xc;
          puVar12[9] = *puVar5;
          puVar12[8] = uVar14;
          puVar12[0xb] = uVar16;
          puVar12[10] = uVar15;
          puVar12[5] = uVar18;
          puVar12[4] = uVar17;
          puVar12[7] = uVar20;
          puVar12[6] = uVar19;
          puVar12 = puVar12 + 0xc;
        } while (puVar6 != param_2);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)((long)puVar10 - sVar2);
      param_1[1] = (long)puVar12;
      param_1[2] = lVar8 + uVar7 * 0x60;
      param_2 = puVar10;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  return param_2;
}


// ==== 00c6d028  FUN_00c6d028  size=1068

undefined8 * FUN_00c6d028(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  
  uVar17 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar17) {
    puVar9 = (undefined8 *)param_1[1];
    lVar14 = *param_1;
    lVar19 = (long)uVar17 >> 4;
    uVar16 = (long)param_2 - lVar14;
    if (param_1[2] - (long)puVar9 >> 4 < lVar19) {
      uVar17 = lVar19 + ((long)puVar9 - lVar14 >> 4);
      if (uVar17 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar7 = param_1[2] - lVar14;
      uVar12 = lVar7 >> 3;
      if (uVar17 <= uVar12) {
        uVar17 = uVar12;
      }
      if (0x7fffffffffffffe < (ulong)(lVar7 >> 4)) {
        uVar17 = 0xfffffffffffffff;
      }
      if (uVar17 == 0) {
        lVar7 = 0;
      }
      else {
        if (uVar17 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar7 = FUN_0068b3fc(uVar17 << 4);
      }
      puVar15 = (undefined8 *)(lVar7 + ((long)uVar16 >> 4) * 0x10);
      puVar18 = puVar15 + lVar19 * 2;
      puVar9 = puVar15;
      do {
        lVar19 = param_3[1];
        *puVar9 = *param_3;
        puVar9[1] = lVar19;
        if (lVar19 != 0) {
          FUN_0192a820(1,lVar19 + 8);
        }
        puVar9 = puVar9 + 2;
        param_3 = param_3 + 2;
      } while (puVar9 != puVar18);
      puVar10 = (undefined8 *)*param_1;
      puVar9 = puVar15;
      if (puVar10 != param_2) {
        uVar12 = uVar16;
        if ((long)uVar16 < 0) {
          uVar12 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar12) {
          uVar12 = 1;
        }
        uVar3 = lVar14 - (long)param_2;
        if (lVar14 - (long)param_2 <= (long)uVar16) {
          uVar3 = uVar16;
        }
        lVar19 = 0;
        do {
          lVar8 = lVar19 + -0x10;
          *(undefined8 *)((long)puVar15 + lVar19 + -0x10) =
               *(undefined8 *)((long)param_2 + lVar19 + -0x10);
          *(undefined8 *)((long)puVar15 + lVar19 + -8) =
               *(undefined8 *)((long)param_2 + lVar19 + -8);
          *(undefined8 *)((long)param_2 + lVar19 + -0x10) = 0;
          *(undefined8 *)((long)param_2 + lVar19 + -8) = 0;
          lVar19 = lVar8;
        } while ((long)puVar10 + (uVar12 * (uVar3 >> 4) * -0x10 - lVar14) != lVar8);
        puVar9 = (undefined8 *)((long)puVar15 + lVar8);
      }
      puVar10 = (undefined8 *)param_1[1];
      if (puVar10 != param_2) {
        do {
          *puVar18 = *param_2;
          puVar18[1] = param_2[1];
          puVar11 = param_2 + 2;
          *param_2 = 0;
          param_2[1] = 0;
          puVar18 = puVar18 + 2;
          param_2 = puVar11;
        } while (puVar11 != puVar10);
        param_2 = (undefined8 *)param_1[1];
      }
      puVar10 = (undefined8 *)*param_1;
      *param_1 = (long)puVar9;
      param_1[1] = (long)puVar18;
      param_1[2] = lVar7 + uVar17 * 0x10;
      while (param_2 != puVar10) {
        plVar13 = (long *)param_2[-1];
        param_2 = param_2 + -2;
        if ((plVar13 != (long *)0x0) &&
           (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar14 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          FUN_01910a4c(plVar13);
        }
      }
      param_2 = puVar15;
      if (puVar10 != (undefined8 *)0x0) {
        free(puVar10);
      }
    }
    else {
      lVar7 = (long)puVar9 - (long)param_2 >> 4;
      puVar15 = param_4;
      puVar18 = puVar9;
      if (lVar7 < lVar19) {
        for (puVar15 = param_3 + lVar7 * 2; puVar15 != param_4; puVar15 = puVar15 + 2) {
          *puVar18 = *puVar15;
          lVar8 = puVar15[1];
          puVar18[1] = lVar8;
          if (lVar8 != 0) {
            FUN_0192a820(1,lVar8 + 8);
          }
          puVar18 = puVar18 + 2;
        }
        param_1[1] = (long)puVar18;
        puVar15 = param_3 + lVar7 * 2;
        if ((long)puVar9 - (long)param_2 < 1) {
          return param_2;
        }
      }
      uVar12 = (long)puVar18 - (long)(param_2 + lVar19 * 2);
      puVar10 = puVar18;
      for (puVar11 = puVar18 + lVar19 * -2; puVar11 < puVar9; puVar11 = puVar11 + 2) {
        *puVar10 = *puVar11;
        puVar10[1] = puVar11[1];
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar10 = puVar10 + 2;
      }
      param_1[1] = (long)puVar10;
      if (uVar12 != 0) {
        uVar3 = uVar12;
        if ((long)uVar12 < 0) {
          uVar3 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar3) {
          uVar3 = 1;
        }
        uVar4 = uVar16;
        if ((long)uVar16 < 0) {
          uVar4 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar4) {
          uVar4 = 1;
        }
        uVar1 = lVar14 - (long)param_2;
        if (lVar14 - (long)param_2 <= (long)uVar16) {
          uVar1 = uVar16;
        }
        uVar16 = uVar17;
        if ((long)uVar17 < 0) {
          uVar16 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar16) {
          uVar16 = 1;
        }
        uVar2 = (long)param_3 - (long)param_4;
        if ((long)param_3 - (long)param_4 <= (long)uVar17) {
          uVar2 = uVar17;
        }
        uVar17 = (lVar14 + uVar4 * (uVar1 >> 4) * 0x10 + uVar16 * (uVar2 >> 4) * 0x10) -
                 (long)puVar18;
        if ((long)uVar17 <= (long)uVar12) {
          uVar17 = uVar12;
        }
        puVar18 = puVar18 + -1;
        lVar14 = uVar3 * (uVar17 >> 4) * 0x10;
        do {
          uVar5 = *(undefined8 *)((long)param_2 + lVar14 + -0x10);
          uVar6 = *(undefined8 *)((long)param_2 + lVar14 + -8);
          *(undefined8 *)((long)param_2 + lVar14 + -0x10) = 0;
          *(undefined8 *)((long)param_2 + lVar14 + -8) = 0;
          plVar13 = (long *)*puVar18;
          puVar18[-1] = uVar5;
          *puVar18 = uVar6;
          if ((plVar13 != (long *)0x0) &&
             (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar19 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_01910a4c(plVar13);
          }
          lVar14 = lVar14 + -0x10;
          puVar18 = puVar18 + -2;
        } while (lVar14 != 0);
      }
      puVar9 = param_2;
      if (puVar15 != param_3) {
        do {
          uVar5 = *param_3;
          lVar14 = param_3[1];
          if (lVar14 != 0) {
            FUN_0192a820(1,lVar14 + 8);
          }
          plVar13 = (long *)puVar9[1];
          *puVar9 = uVar5;
          puVar9[1] = lVar14;
          if ((plVar13 != (long *)0x0) &&
             (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar14 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_01910a4c(plVar13);
          }
          param_3 = param_3 + 2;
          puVar9 = puVar9 + 2;
        } while (param_3 != puVar15);
      }
    }
  }
  return param_2;
}


// ==== 00c6d454  FUN_00c6d454  size=452

void FUN_00c6d454(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  
  pvVar8 = (void *)param_1[0x2f];
  if (pvVar8 != (void *)0x0) {
    pvVar9 = (void *)param_1[0x30];
    pvVar3 = pvVar8;
    if (pvVar9 != pvVar8) {
      do {
        plVar7 = *(long **)((long)pvVar9 + -8);
        pvVar9 = (void *)((long)pvVar9 + -0x10);
        if ((plVar7 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar1 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
      } while (pvVar8 != pvVar9);
      pvVar3 = (void *)param_1[0x2f];
    }
    param_1[0x30] = pvVar8;
    free(pvVar3);
  }
  pvVar8 = (void *)param_1[0x2c];
  if (pvVar8 != (void *)0x0) {
    param_1[0x2d] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)param_1[9];
  if (pvVar8 == (void *)0x0) goto LAB_00c6d570;
  pvVar9 = (void *)param_1[10];
  pvVar3 = pvVar8;
  if ((long)pvVar9 - (long)pvVar8 != 0) {
    uVar4 = ((long)pvVar9 - (long)pvVar8) - 0x48;
    if (uVar4 < 0x48) {
LAB_00c6d550:
      do {
        pvVar3 = (void *)((long)pvVar9 + -0x48);
        *(undefined8 *)((long)pvVar9 + -8) = 0;
        pvVar9 = pvVar3;
      } while (pvVar8 != pvVar3);
    }
    else {
      uVar4 = uVar4 / 0x48 + 1;
      uVar5 = uVar4 & 0x7fffffffffffffe;
      puVar2 = (undefined8 *)((long)pvVar9 + -0x50);
      uVar6 = uVar5;
      do {
        puVar2[9] = 0;
        *puVar2 = 0;
        uVar6 = uVar6 - 2;
        puVar2 = puVar2 + -0x12;
      } while (uVar6 != 0);
      pvVar9 = (void *)((long)pvVar9 + uVar5 * -0x48);
      if (uVar4 != uVar5) goto LAB_00c6d550;
    }
    pvVar3 = (void *)param_1[9];
  }
  param_1[10] = pvVar8;
  free(pvVar3);
LAB_00c6d570:
  pvVar8 = (void *)param_1[6];
  if (pvVar8 != (void *)0x0) {
    param_1[7] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)param_1[3];
  if (pvVar8 != (void *)0x0) {
    pvVar3 = pvVar8;
    pvVar9 = (void *)param_1[4];
    if ((void *)param_1[4] != pvVar8) {
      do {
        pvVar3 = *(void **)((long)pvVar9 + -0x20);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar9 + -0x18) = pvVar3;
          free(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar9 + -0x38);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar9 + -0x30) = pvVar3;
          free(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar9 + -0x50);
        pvVar10 = (void *)((long)pvVar9 + -0x210);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar9 + -0x48) = pvVar3;
          free(pvVar3);
        }
        pvVar9 = pvVar10;
      } while (pvVar8 != pvVar10);
      pvVar3 = (void *)param_1[3];
    }
    param_1[4] = pvVar8;
    free(pvVar3);
  }
  pvVar8 = (void *)*param_1;
  if (pvVar8 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar8;
  free(pvVar8);
  return;
}


// ==== 00c6d618  FUN_00c6d618  size=3704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c6d618(long param_1,double *param_2,double *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  double *pdVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  double *pdVar13;
  long lVar14;
  int iVar15;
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
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double local_170;
  double local_168;
  undefined8 uStack_160;
  double local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  double dStack_140;
  undefined8 local_138;
  undefined8 local_130;
  double local_128;
  double dStack_120;
  double local_118;
  undefined8 local_110;
  undefined8 local_108;
  double local_100;
  double dStack_f8;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_e4;
  float local_dc;
  undefined2 local_d0;
  undefined1 local_ce;
  undefined2 local_c8;
  undefined1 local_c6;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  if (*(char *)(param_1 + 0x275c) != '\0') {
    pdVar9 = *(double **)(param_1 + 0x2c78);
    if (pdVar9 == *(double **)(param_1 + 0x2c80)) {
      pdVar13 = *(double **)(param_1 + 0x2c70);
      lVar10 = (long)pdVar9 - (long)pdVar13 >> 3;
      uVar12 = lVar10 * -0x3333333333333333 + 1;
      if (0x666666666666666 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8();
      }
      if (uVar12 <= (ulong)(lVar10 * -0x6666666666666666)) {
        uVar12 = lVar10 * -0x6666666666666666;
      }
      if (0x333333333333332 < (ulong)(lVar10 * -0x3333333333333333)) {
        uVar12 = 0x666666666666666;
      }
      if (uVar12 == 0) {
        lVar14 = 0;
      }
      else {
        if (0x666666666666666 < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar14 = FUN_0068b3fc(uVar12 * 0x28);
      }
      dVar20 = *param_2;
      pdVar8 = (double *)(lVar14 + lVar10 * 8);
      pdVar8[1] = param_2[1];
      *pdVar8 = dVar20;
      dVar20 = param_2[2];
      pdVar2 = pdVar8 + 5;
      *(undefined4 *)(pdVar8 + 3) = *(undefined4 *)(param_2 + 3);
      pdVar8[2] = dVar20;
      uVar7 = *(undefined8 *)((long)param_2 + 0x1c);
      *(undefined4 *)((long)pdVar8 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
      *(undefined8 *)((long)pdVar8 + 0x1c) = uVar7;
      if (pdVar9 != pdVar13) {
        do {
          dVar20 = pdVar9[-5];
          pdVar8[-4] = pdVar9[-4];
          pdVar8[-5] = dVar20;
          dVar20 = pdVar9[-3];
          *(undefined4 *)(pdVar8 + -2) = *(undefined4 *)(pdVar9 + -2);
          pdVar8[-3] = dVar20;
          puVar1 = (undefined4 *)((long)pdVar9 + -4);
          uVar7 = *(undefined8 *)((long)pdVar9 + -0xc);
          pdVar9 = pdVar9 + -5;
          *(undefined4 *)((long)pdVar8 + -4) = *puVar1;
          *(undefined8 *)((long)pdVar8 + -0xc) = uVar7;
          pdVar8 = pdVar8 + -5;
        } while (pdVar13 != pdVar9);
        pdVar9 = *(double **)(param_1 + 0x2c70);
      }
      *(double **)(param_1 + 0x2c70) = pdVar8;
      *(double **)(param_1 + 0x2c78) = pdVar2;
      *(ulong *)(param_1 + 0x2c80) = lVar14 + uVar12 * 0x28;
      if (pdVar9 != (double *)0x0) {
        free(pdVar9);
      }
    }
    else {
      dVar20 = *param_2;
      pdVar9[1] = param_2[1];
      *pdVar9 = dVar20;
      dVar20 = param_2[2];
      *(undefined4 *)(pdVar9 + 3) = *(undefined4 *)(param_2 + 3);
      pdVar9[2] = dVar20;
      uVar7 = *(undefined8 *)((long)param_2 + 0x1c);
      *(undefined4 *)((long)pdVar9 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
      *(undefined8 *)((long)pdVar9 + 0x1c) = uVar7;
      *(double **)(param_1 + 0x2c78) = pdVar9 + 5;
    }
  }
  dVar20 = *(double *)(param_1 + 0x26e8);
  local_c6 = dVar20 <= (double)ABS(*(float *)(param_2 + 3));
  local_c8 = CONCAT11(dVar20 <= (double)ABS(*(float *)((long)param_2 + 0x14)),
                      dVar20 <= (double)ABS(*(float *)(param_2 + 2)));
  dVar20 = *(double *)(param_1 + 0x26f0);
  local_ce = dVar20 <= (double)ABS(*(float *)((long)param_2 + 0x24));
  local_d0 = CONCAT11(dVar20 <= (double)ABS(*(float *)(param_2 + 4)),
                      dVar20 <= (double)ABS(*(float *)((long)param_2 + 0x1c)));
  dStack_f8 = param_2[1];
  local_100 = *param_2;
  local_f0._0_4_ = SUB84(param_2[2],0);
  local_f0._4_4_ = (float)((ulong)param_2[2] >> 0x20);
  dVar16 = (double)(float)local_f0 - *(double *)(param_1 + 0x2c0);
  dVar18 = (double)local_f0._4_4_ - *(double *)(param_1 + 0x2c8);
  local_e4._0_4_ = (float)*(undefined8 *)((long)param_2 + 0x1c);
  dVar20 = (double)*(float *)(param_2 + 3) - *(double *)(param_1 + 0x2d0);
  local_e4._4_4_ = (float)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20);
  local_f0 = CONCAT44((float)(*(double *)(param_1 + 0x238) * dVar16 +
                              *(double *)(param_1 + 0x250) * dVar18 +
                             *(double *)(param_1 + 0x268) * dVar20),
                      (float)(*(double *)(param_1 + 0x230) * dVar16 +
                              *(double *)(param_1 + 0x248) * dVar18 +
                             *(double *)(param_1 + 0x260) * dVar20));
  local_e8 = (float)(dVar20 * *(double *)(param_1 + 0x270) + *(double *)(param_1 + 600) * dVar18 +
                    *(double *)(param_1 + 0x240) * dVar16);
  dVar18 = (double)*(float *)((long)param_2 + 0x24) - *(double *)(param_1 + 0x2e8);
  dVar16 = (double)(float)local_e4 - *(double *)(param_1 + 0x2d8);
  dVar20 = (double)local_e4._4_4_ - *(double *)(param_1 + 0x2e0);
  local_dc = (float)(dVar18 * *(double *)(param_1 + 0x2b8) + *(double *)(param_1 + 0x2a0) * dVar20 +
                    *(double *)(param_1 + 0x288) * dVar16);
  local_e4 = CONCAT44((float)(*(double *)(param_1 + 0x280) * dVar16 +
                              *(double *)(param_1 + 0x298) * dVar20 +
                             *(double *)(param_1 + 0x2b0) * dVar18),
                      (float)(*(double *)(param_1 + 0x278) * dVar16 +
                              *(double *)(param_1 + 0x290) * dVar20 +
                             *(double *)(param_1 + 0x2a8) * dVar18));
  FUN_00c6e490(param_1,&local_100,&local_c8,&local_d0,param_4);
  lVar10 = param_1 + 0x330;
  FUN_00c86f0c(lVar10,param_1 + 0x2ca0,param_1 + 0x2ea8,param_1 + 0x2eb0,param_1 + 12000,
               param_1 + 0x26a0);
  local_110 = 0xbff0000000000000;
  local_108 = 0xbff0000000000000;
  uVar5 = FUN_00c8366c(*param_2,0,param_1 + 0x26a0,param_1 + 0x2d00,param_1 + 0x2eb0,&local_108,
                       &local_110);
  if ((*(char *)(param_1 + 0x2ed8) != '\0') && ((uVar5 & 1) == 0)) {
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      uVar12 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      lVar14 = param_1 + 9;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar12 = *(ulong *)(param_1 + 0x10);
        lVar14 = *(long *)(param_1 + 0x18);
      }
      FUN_00c70e38(*(double *)(param_1 + 0x2d08) * *(double *)(param_1 + 0x2d08) +
                   *(double *)(param_1 + 0x2d00) * *(double *)(param_1 + 0x2d00) +
                   *(double *)(param_1 + 0x2d10) * *(double *)(param_1 + 0x2d10),
                   SUB84(*param_2 - *(double *)(param_1 + 0x2ec8),0),local_108,PTR_PTR_01998330,2,
                   "{}Lost position tracking, waiting for 6DoF reset: [#VisionUp={}, #RelUp={}, VelNorm={:.3f}, CurTimeDur={:.2f}s, DurThresh={:.1f}s]"
                   ,0x82,lVar14,uVar12,(long)*(int *)(param_1 + 0x2ed0),
                   (long)*(int *)(param_1 + 0x2ed4));
    }
    FUN_00c87670(lVar10);
  }
  if (((uVar5 >> 8 & 1) == 0) && (*(char *)(param_1 + 0x2ed9) != '\0')) {
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      uVar12 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      lVar14 = param_1 + 9;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar12 = *(ulong *)(param_1 + 0x10);
        lVar14 = *(long *)(param_1 + 0x18);
      }
      FUN_00c70e38(*(double *)(param_1 + 0x2d08) * *(double *)(param_1 + 0x2d08) +
                   *(double *)(param_1 + 0x2d00) * *(double *)(param_1 + 0x2d00) +
                   *(double *)(param_1 + 0x2d10) * *(double *)(param_1 + 0x2d10),
                   SUB84(*param_2 - *(double *)(param_1 + 0x2ec8),0),local_110,PTR_PTR_01998330,2,
                   "{}Lost velocity tracking, waiting for 6DoF reset. [#VisionUp={}, #RelUp={}, VelNorm={:.3f}, CurTimeDur={:.2f}s, DurThresh={:.1f}s]"
                   ,0x82,lVar14,uVar12,(long)*(int *)(param_1 + 0x2ed0),
                   (long)*(int *)(param_1 + 0x2ed4));
    }
    FUN_00c8768c(lVar10);
  }
  *param_3 = *param_2;
  if (*(double *)(param_1 + 0x2f40) <= 0.0) {
    if ((uVar5 & 1) != 0) {
      bVar4 = (byte)(uVar5 >> 8) & 1;
      *(undefined1 *)((long)param_3 + 0x201) = 1;
      *(byte *)(param_3 + 0x40) = bVar4;
      *(byte *)((long)param_3 + 0x202) = bVar4;
      local_170 = *(double *)(param_1 + 0x2ca0);
      local_168 = *(double *)(param_1 + 0x2cb8);
      uStack_160 = *(undefined8 *)(param_1 + 0x2cd0);
      local_158 = *(double *)(param_1 + 0x2ca8);
      uStack_150 = *(undefined8 *)(param_1 + 0x2cc0);
      local_148 = *(undefined8 *)(param_1 + 0x2cd8);
      dStack_140 = *(double *)(param_1 + 0x2cb0);
      local_138 = *(undefined8 *)(param_1 + 0x2cc8);
      local_130 = *(undefined8 *)(param_1 + 0x2ce0);
      FUN_00706090(&local_a0,&local_170);
      dVar16 = *(double *)(param_1 + 0x2cf0);
      dVar20 = *(double *)(param_1 + 0x2ce8);
      dVar18 = *(double *)(param_1 + 0x2cf8);
      param_3[3] = dStack_98;
      param_3[2] = local_a0;
      param_3[5] = dStack_88;
      param_3[4] = local_90;
      param_3[7] = dVar16;
      param_3[6] = dVar20;
      param_3[8] = dVar18;
      dVar20 = *(double *)(param_1 + 0x2d00);
      param_3[0xb] = *(double *)(param_1 + 0x2d08);
      param_3[10] = dVar20;
      param_3[0xc] = *(double *)(param_1 + 0x2d10);
      goto LAB_00c6dae4;
    }
    if ((*(char *)(param_1 + 0x26e0) != '\0') && (10 < *(int *)(param_1 + 0x2ed0))) {
      local_170 = *(double *)(param_1 + 0x2ca0);
      local_168 = *(double *)(param_1 + 0x2cb8);
      uStack_160 = *(undefined8 *)(param_1 + 0x2cd0);
      local_158 = *(double *)(param_1 + 0x2ca8);
      uStack_150 = *(undefined8 *)(param_1 + 0x2cc0);
      local_148 = *(undefined8 *)(param_1 + 0x2cd8);
      dStack_140 = *(double *)(param_1 + 0x2cb0);
      local_138 = *(undefined8 *)(param_1 + 0x2cc8);
      local_130 = *(undefined8 *)(param_1 + 0x2ce0);
      FUN_00706090(&local_a0,&local_170);
      dVar20 = *(double *)(param_1 + 0x2cf8);
      dVar18 = *(double *)(param_1 + 0x2cf0);
      dVar16 = *(double *)(param_1 + 0x2ce8);
      param_3[3] = dStack_98;
      param_3[2] = local_a0;
      param_3[5] = dStack_88;
      param_3[4] = local_90;
      param_3[8] = dVar20;
      param_3[7] = dVar18;
      param_3[6] = dVar16;
      dVar20 = *(double *)(param_1 + 0x2d00);
      param_3[0xb] = *(double *)(param_1 + 0x2d08);
      param_3[10] = dVar20;
      param_3[0xc] = *(double *)(param_1 + 0x2d10);
      *(undefined2 *)((long)param_3 + 0x203) = 0x101;
      *(undefined1 *)((long)param_3 + 0x205) = 1;
      goto LAB_00c6dae4;
    }
    dStack_120 = 0.0;
    local_118 = 0.0;
    local_158 = 0.0;
    dStack_140 = 0.0;
    local_148 = 0;
    uStack_160 = 0;
    local_168 = 0.0;
    local_170 = 1.0;
    uStack_150 = 0x3ff0000000000000;
    local_138 = 0;
    local_130 = 0x3ff0000000000000;
    local_128 = 0.0;
    uVar12 = FUN_00c883ec(*param_2,lVar10,&local_170);
    if ((uVar12 & 1) == 0) {
      *(undefined1 *)((long)param_3 + 0x201) = 0;
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
        if (((DAT_019c85e0 & 1) == 0) && (iVar15 = FUN_0192134c(&DAT_019c85e0), iVar15 != 0)) {
          DAT_019c8690 = 0;
          DAT_019c8688 = _UNK_0040fba8;
          DAT_019c8680 = _DAT_0040fba0;
          FUN_01921464(&DAT_019c85e0);
        }
        lVar14 = FUN_018f5418();
        lVar10 = DAT_019c8680;
        if ((lVar14 < DAT_019c8680) ||
           (lVar14 = FUN_0192a4f0(DAT_019c8680,DAT_019c8688 + lVar14), lVar14 != lVar10)) {
          FUN_0192a790(1,&DAT_019c8690);
        }
        else {
          uVar6 = FUN_0192a640(0,&DAT_019c8690);
          uVar12 = (ulong)(*(byte *)(param_1 + 8) >> 1);
          lVar10 = param_1 + 9;
          if ((*(byte *)(param_1 + 8) & 1) != 0) {
            uVar12 = *(ulong *)(param_1 + 0x10);
            lVar10 = *(long *)(param_1 + 0x18);
          }
          FUN_006bf3a0(PTR_PTR_01998330,2,"{}{}Could not retrieve 3dof fallback pose.",0x2a,uVar6,
                       lVar10,uVar12);
        }
      }
    }
    else {
      *(undefined1 *)((long)param_3 + 0x201) = 1;
      local_a0 = local_170;
      dStack_98 = local_158;
      local_90 = dStack_140;
      dStack_88 = local_168;
      local_80 = uStack_150;
      uStack_78 = local_138;
      local_70 = uStack_160;
      uStack_68 = local_148;
      local_60 = local_130;
      FUN_00706090(&local_c0,&local_a0);
      param_3[3] = dStack_b8;
      param_3[2] = local_c0;
      param_3[5] = dStack_a8;
      param_3[4] = dStack_b0;
      param_3[7] = dStack_120;
      param_3[6] = local_128;
      param_3[8] = local_118;
    }
    *(undefined1 *)(param_3 + 0x40) = 0;
    *(undefined1 *)((long)param_3 + 0x202) = 0;
    param_3[0xc] = 0.0;
  }
  else {
    *(undefined2 *)(param_3 + 0x40) = 0x101;
    *(undefined1 *)((long)param_3 + 0x202) = 1;
    local_170 = *(double *)(param_1 + 12000);
    local_168 = *(double *)(param_1 + 0x2ef8);
    uStack_160 = *(undefined8 *)(param_1 + 0x2f10);
    local_158 = *(double *)(param_1 + 0x2ee8);
    uStack_150 = *(undefined8 *)(param_1 + 0x2f00);
    local_148 = *(undefined8 *)(param_1 + 0x2f18);
    dStack_140 = *(double *)(param_1 + 0x2ef0);
    local_138 = *(undefined8 *)(param_1 + 0x2f08);
    local_130 = *(undefined8 *)(param_1 + 0x2f20);
    FUN_00706090(&local_a0,&local_170);
    dVar20 = *(double *)(param_1 + 0x2f38);
    dVar18 = *(double *)(param_1 + 0x2f30);
    dVar16 = *(double *)(param_1 + 0x2f28);
    param_3[0xc] = 0.0;
    param_3[3] = dStack_98;
    param_3[2] = local_a0;
    param_3[5] = dStack_88;
    param_3[4] = local_90;
    param_3[8] = dVar20;
    param_3[7] = dVar18;
    param_3[6] = dVar16;
  }
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
LAB_00c6dae4:
  *(byte *)((long)param_3 + 0x203) = *(byte *)((long)param_3 + 0x203) | *(byte *)(param_3 + 0x40);
  *(byte *)((long)param_3 + 0x204) =
       *(byte *)((long)param_3 + 0x204) | *(byte *)((long)param_3 + 0x201);
  *(byte *)((long)param_3 + 0x205) =
       *(byte *)((long)param_3 + 0x205) | *(byte *)((long)param_3 + 0x202);
  dVar19 = *(double *)(param_1 + 0x2e88);
  dVar21 = *(double *)(param_1 + 0x2e78);
  dVar17 = *(double *)(param_1 + 0x2e70);
  dVar20 = *(double *)(param_1 + 0x2e90);
  dVar22 = *(double *)(param_1 + 0x2e80);
  dVar24 = *(double *)(param_1 + 0x2e68);
  dVar18 = *(double *)(param_1 + 0x2e50);
  dVar27 = *(double *)(param_1 + 0x2e60);
  dVar29 = *(double *)(param_1 + 0x2e58);
  dVar30 = *(double *)(param_1 + 0x2e10);
  dVar34 = *(double *)(param_1 + 0x2e28);
  dVar36 = *(double *)(param_1 + 0x2e18);
  dVar38 = *(double *)(param_1 + 0x2e20);
  dVar31 = *(double *)(param_1 + 0x2e30);
  dVar40 = *(double *)(param_1 + 0x2e08);
  dVar33 = *(double *)(param_1 + 0x2df0);
  dVar47 = *(double *)(param_1 + 0x2df8);
  dVar45 = *(double *)(param_1 + 0x2e00);
  dVar16 = dVar17 * dVar20 - dVar19 * dVar21;
  dVar57 = dVar19 * dVar24 - dVar17 * dVar22;
  dVar54 = dVar21 * dVar22 - dVar20 * dVar24;
  dVar60 = dVar30 * dVar31 - dVar34 * dVar36;
  dVar28 = dVar34 * dVar40 - dVar30 * dVar38;
  dVar35 = dVar36 * dVar38 - dVar31 * dVar40;
  dVar43 = 1.0 / (dVar18 * dVar16 + *(double *)(param_1 + 0x2e58) * dVar54 + dVar57 * dVar27);
  dVar26 = 1.0 / (dVar33 * dVar60 + *(double *)(param_1 + 0x2df8) * dVar35 + dVar28 * dVar45);
  dVar16 = dVar16 * dVar43;
  dVar54 = dVar54 * dVar43;
  dVar57 = dVar57 * dVar43;
  dVar48 = (dVar19 * dVar27 - dVar20 * dVar29) * dVar43;
  dVar55 = (dVar20 * dVar18 - dVar27 * dVar22) * dVar43;
  dVar23 = (dVar22 * dVar29 - dVar19 * dVar18) * dVar43;
  dVar58 = (dVar21 * dVar29 - dVar17 * dVar27) * dVar43;
  dVar25 = (dVar24 * dVar27 - dVar21 * dVar18) * dVar43;
  dVar43 = (dVar17 * dVar18 - dVar29 * dVar24) * dVar43;
  dVar60 = dVar60 * dVar26;
  dVar35 = dVar35 * dVar26;
  dVar28 = dVar28 * dVar26;
  dVar22 = (dVar34 * dVar45 - dVar31 * dVar47) * dVar26;
  dVar32 = (dVar31 * dVar33 - dVar45 * dVar38) * dVar26;
  dVar39 = (dVar38 * dVar47 - dVar34 * dVar33) * dVar26;
  dVar19 = (dVar36 * dVar47 - dVar30 * dVar45) * dVar26;
  dVar37 = (dVar40 * dVar45 - dVar36 * dVar33) * dVar26;
  dVar26 = (dVar30 * dVar33 - dVar47 * dVar40) * dVar26;
  dVar31 = *(double *)(param_1 + 0x2e38);
  dVar49 = *(double *)(param_1 + 0x2e40);
  dVar56 = *(double *)(param_1 + 0x2e48);
  dVar24 = *(double *)(param_1 + 0x2dd8);
  dVar27 = dVar25 * 0.0;
  dVar33 = dVar43 * 0.0;
  dVar20 = dVar16 * 0.0;
  dVar17 = dVar48 * 0.0;
  dVar36 = *(double *)(param_1 + 0x2de0);
  dVar34 = dVar58 * 0.0;
  dVar29 = dVar60 * 0.0;
  dVar30 = dVar22 * 0.0;
  dVar44 = dVar26 * 0.0;
  dVar50 = *(double *)(param_1 + 0x2de8);
  dVar47 = dVar37 * 0.0;
  dVar40 = (double)local_e8;
  dVar51 = (double)local_f0._4_4_;
  dVar41 = (double)(float)local_f0;
  dVar18 = dVar19 * 0.0;
  dVar52 = param_3[4];
  dVar53 = param_3[5];
  dVar45 = param_3[2];
  dVar38 = param_3[3];
  dVar46 = (double)(float)local_e4;
  dVar42 = (double)local_e4._4_4_;
  dVar59 = (double)local_dc;
  dVar21 = ((dVar16 * dVar31 + dVar54 * 0.0 + dVar57 * 0.0) * dVar41 +
            (dVar20 + dVar54 * dVar49 + dVar57 * 0.0) * dVar51 +
           (dVar20 + dVar54 * 0.0 + dVar57 * dVar56) * dVar40) - *(double *)(param_1 + 0x2d18);
  dVar17 = ((dVar48 * dVar31 + dVar55 * 0.0 + dVar23 * 0.0) * dVar41 +
            (dVar17 + dVar55 * dVar49 + dVar23 * 0.0) * dVar51 +
           (dVar17 + dVar55 * 0.0 + dVar23 * dVar56) * dVar40) - *(double *)(param_1 + 0x2d20);
  dVar54 = *(double *)(param_1 + 0x2d58);
  dVar16 = ((dVar34 + dVar27 + dVar43 * dVar56) * dVar40 +
            dVar51 * (dVar34 + dVar33 + dVar25 * dVar49) +
           dVar41 * (dVar27 + dVar33 + dVar58 * dVar31)) - *(double *)(param_1 + 0x2d28);
  dVar27 = dVar16 * dVar38 - dVar52 * dVar17;
  dVar25 = dVar52 * dVar21 - dVar45 * dVar16;
  dVar31 = dVar45 * dVar17 - dVar38 * dVar21;
  dVar27 = dVar27 + dVar27;
  dVar25 = dVar25 + dVar25;
  dVar34 = *(double *)(param_1 + 0x2d70);
  dVar23 = ((dVar60 * dVar24 + dVar35 * 0.0 + dVar28 * 0.0) * dVar46 +
            (dVar29 + dVar35 * dVar36 + dVar28 * 0.0) * dVar42 +
           (dVar29 + dVar35 * 0.0 + dVar28 * dVar50) * dVar59) - *(double *)(param_1 + 0x2d30);
  dVar22 = ((dVar22 * dVar24 + dVar32 * 0.0 + dVar39 * 0.0) * dVar46 +
            (dVar30 + dVar32 * dVar36 + dVar39 * 0.0) * dVar42 +
           (dVar30 + dVar32 * 0.0 + dVar39 * dVar50) * dVar59) - *(double *)(param_1 + 0x2d38);
  dVar31 = dVar31 + dVar31;
  dVar18 = ((dVar18 + dVar47 + dVar26 * dVar50) * dVar59 +
            dVar42 * (dVar18 + dVar44 + dVar37 * dVar36) +
           dVar46 * (dVar47 + dVar44 + dVar19 * dVar24)) - *(double *)(param_1 + 0x2d40);
  dVar20 = DAT_004186c8 * *(double *)(param_1 + 0x2d88);
  param_3[0x12] = dVar18;
  param_3[0x11] = dVar22;
  param_3[0x10] = dVar23;
  param_3[0xf] = dVar16 + dVar31 * dVar53 + (dVar45 * dVar25 - dVar38 * dVar27) + dVar20;
  param_3[0xe] = dVar17 + dVar25 * dVar53 + (dVar52 * dVar27 - dVar31 * dVar45) + dVar34 * -9.80665;
  param_3[0xd] = dVar21 + dVar27 * dVar53 + (dVar38 * dVar31 - dVar52 * dVar25) + dVar54 * -9.80665;
  iVar11 = (int)((ulong)(*(long *)(param_1 + 0x2278) - *(long *)(param_1 + 0x2270)) >> 3) *
           -0x55555555;
  iVar15 = *(int *)(param_1 + 0x2288) + iVar11 + -1;
  iVar3 = 0;
  if (iVar11 != 0) {
    iVar3 = iVar15 / iVar11;
  }
  iVar15 = iVar15 - iVar3 * iVar11;
  *(int *)(param_1 + 0x2288) = iVar15;
  pdVar9 = (double *)(*(long *)(param_1 + 0x2270) + (long)iVar15 * 0x18);
  pdVar9[1] = dVar22;
  *pdVar9 = dVar23;
  pdVar9[2] = dVar18;
  iVar15 = *(int *)(param_1 + 0x2288);
  lVar10 = *(long *)(param_1 + 0x2270);
  pdVar9 = *(double **)(param_1 + 0x2290);
  dVar16 = *(double *)(param_1 + 0x20);
  pdVar13 = (double *)(lVar10 + (long)iVar15 * 0x18);
  dVar17 = *pdVar9;
  uVar12 = (*(long *)(param_1 + 0x2278) - lVar10 >> 3) * -0x5555555555555555;
  iVar11 = (int)uVar12;
  dVar20 = *pdVar13 * dVar17;
  dVar18 = pdVar13[1] * dVar17;
  dVar17 = dVar17 * pdVar13[2];
  if (1 < iVar11) {
    lVar14 = (uVar12 & 0xffffffff) - 1;
    do {
      iVar15 = iVar15 + 1;
      pdVar9 = pdVar9 + 1;
      iVar3 = 0;
      if (iVar11 != 0) {
        iVar3 = iVar15 / iVar11;
      }
      pdVar13 = (double *)(lVar10 + (long)(iVar15 - iVar3 * iVar11) * 0x18);
      dVar19 = *pdVar9;
      lVar14 = lVar14 + -1;
      dVar20 = dVar20 + *pdVar13 * dVar19;
      dVar18 = dVar18 + pdVar13[1] * dVar19;
      dVar17 = dVar17 + pdVar13[2] * dVar19;
    } while (lVar14 != 0);
  }
  param_3[0x15] = dVar17 / dVar16;
  param_3[0x14] = dVar18 / dVar16;
  param_3[0x13] = dVar20 / dVar16;
  dVar20 = *(double *)(param_1 + 0x2d18);
  param_3[0x17] = *(double *)(param_1 + 0x2d20);
  param_3[0x16] = dVar20;
  param_3[0x18] = *(double *)(param_1 + 0x2d28);
  dVar20 = *(double *)(param_1 + 0x2d30);
  param_3[0x1a] = *(double *)(param_1 + 0x2d38);
  param_3[0x19] = dVar20;
  param_3[0x1b] = *(double *)(param_1 + 0x2d40);
  local_170 = *(double *)(param_1 + 0x2d58);
  local_168 = *(double *)(param_1 + 0x2d70);
  uStack_160 = *(undefined8 *)(param_1 + 0x2d88);
  FUN_00c6e924(&local_a0,&local_170);
  local_170 = local_a0;
  local_168 = dStack_88;
  uStack_160 = local_70;
  local_158 = dStack_98;
  uStack_150 = local_80;
  local_148 = uStack_68;
  dStack_140 = local_90;
  local_138 = uStack_78;
  local_130 = local_60;
  FUN_00706090(&local_c0,&local_170);
  param_3[0x1d] = dStack_b8;
  param_3[0x1c] = local_c0;
  param_3[0x1f] = dStack_a8;
  param_3[0x1e] = dStack_b0;
  local_170 = *(double *)(param_1 + 0x2d90);
  local_168 = *(double *)(param_1 + 0x2da8);
  uStack_160 = *(undefined8 *)(param_1 + 0x2dc0);
  local_158 = *(double *)(param_1 + 0x2d98);
  uStack_150 = *(undefined8 *)(param_1 + 0x2db0);
  local_148 = *(undefined8 *)(param_1 + 0x2dc8);
  dStack_140 = *(double *)(param_1 + 0x2da0);
  local_138 = *(undefined8 *)(param_1 + 0x2db8);
  local_130 = *(undefined8 *)(param_1 + 0x2dd0);
  FUN_00706090(&local_c0,&local_170);
  param_3[0x21] = dStack_b8;
  param_3[0x20] = local_c0;
  param_3[0x23] = dStack_a8;
  param_3[0x22] = dStack_b0;
  pdVar9 = *(double **)(param_1 + 0x2ea8);
  param_3[0x25] = *pdVar9;
  param_3[0x26] = pdVar9[0x23];
  param_3[0x27] = pdVar9[0x46];
  param_3[0x28] = pdVar9[1];
  dVar16 = pdVar9[0x24];
  param_3[0x29] = dVar16;
  param_3[0x2a] = pdVar9[0x47];
  param_3[0x2b] = pdVar9[2];
  param_3[0x2c] = pdVar9[0x25];
  dVar20 = pdVar9[0x48];
  param_3[0x2d] = dVar20;
  lVar10 = *(long *)(param_1 + 0x2ea8);
  param_3[0x2e] = *(double *)(lVar10 + 0x360);
  param_3[0x2f] = *(double *)(lVar10 + 0x478);
  param_3[0x30] = *(double *)(lVar10 + 0x590);
  param_3[0x31] = *(double *)(lVar10 + 0x368);
  param_3[0x32] = *(double *)(lVar10 + 0x480);
  param_3[0x33] = *(double *)(lVar10 + 0x598);
  param_3[0x34] = *(double *)(lVar10 + 0x370);
  param_3[0x35] = *(double *)(lVar10 + 0x488);
  param_3[0x36] = *(double *)(lVar10 + 0x5a0);
  lVar10 = *(long *)(param_1 + 0x2ea8);
  param_3[0x37] = *(double *)(lVar10 + 0x6c0);
  param_3[0x38] = *(double *)(lVar10 + 0x7d8);
  param_3[0x39] = *(double *)(lVar10 + 0x8f0);
  param_3[0x3a] = *(double *)(lVar10 + 0x6c8);
  param_3[0x3b] = *(double *)(lVar10 + 0x7e0);
  param_3[0x3c] = *(double *)(lVar10 + 0x8f8);
  param_3[0x3d] = *(double *)(lVar10 + 0x6d0);
  param_3[0x3e] = *(double *)(lVar10 + 0x7e8);
  dVar18 = *(double *)(lVar10 + 0x900);
  param_3[0x24] = param_3[0x25] + dVar16 + dVar20;
  param_3[0x3f] = dVar18;
  return;
}


// ==== 00c6e490  FUN_00c6e490  size=1172

void FUN_00c6e490(long param_1,double *param_2,int3 *param_3,int3 *param_4,double *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  double dVar6;
  long lVar7;
  undefined *puVar8;
  double *pdVar9;
  undefined8 *puVar10;
  double dVar11;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  double local_e0;
  double dStack_d8;
  double local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  *param_5 = *param_2;
  *(bool *)((long)param_5 + 0xb) = *param_3 != 0;
  *(bool *)((long)param_5 + 0xc) = *param_4 != 0;
  puVar8 = PTR_PTR_01998330;
  dVar11 = *param_2;
  if (dVar11 <= 0.0) {
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      lVar7 = param_1 + 9;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 0x10);
        lVar7 = *(long *)(param_1 + 0x18);
      }
      FUN_0069cf20(PTR_PTR_01998330,2,"{}IMU timestamp non-positive.",0x1d,lVar7,uVar1);
    }
    FUN_00c87670(param_1 + 0x330);
    FUN_00c8768c(param_1 + 0x330);
    *(undefined1 *)(param_5 + 1) = 1;
  }
  else {
    dVar6 = dVar11 - *(double *)(param_1 + 0x2690);
    if (dVar6 < 0.0) {
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
        uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
        lVar7 = param_1 + 9;
        if ((*(byte *)(param_1 + 8) & 1) != 0) {
          uVar1 = *(ulong *)(param_1 + 0x10);
          lVar7 = *(long *)(param_1 + 0x18);
        }
        FUN_00b4bde0(SUB84(*(double *)(param_1 + 0x2690),0),PTR_PTR_01998330,2,
                     "{}IMU timestamp not increasing. Last: {}, current: {}",0x35,lVar7,uVar1);
      }
      *(undefined1 *)((long)param_5 + 9) = 1;
      iVar4 = *(int *)(param_1 + 0x2698);
      *(int *)(param_1 + 0x2698) = iVar4 + 1;
      if (9 < iVar4) {
        if ((puVar8[0x10] & 0xe) != 0) {
          uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
          lVar7 = param_1 + 9;
          if ((*(byte *)(param_1 + 8) & 1) != 0) {
            uVar1 = *(ulong *)(param_1 + 0x10);
            lVar7 = *(long *)(param_1 + 0x18);
          }
          FUN_0069cf20(PTR_PTR_01998330,2,
                       "{}Measured 10 consecutive non-monotonic timestamps -> Reset System",0x42,
                       lVar7,uVar1);
        }
        FUN_01910b30(param_1 + 0x330);
        *(undefined1 *)(param_1 + 0x7ea) = 0;
        FUN_01910b6c(param_1 + 0x330);
        return;
      }
    }
    else {
      if (1.0 < dVar6) {
        if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
          uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
          lVar7 = param_1 + 9;
          if ((*(byte *)(param_1 + 8) & 1) != 0) {
            uVar1 = *(ulong *)(param_1 + 0x10);
            lVar7 = *(long *)(param_1 + 0x18);
          }
          FUN_00784774(PTR_PTR_01998330,1,
                       "{}Requesting reinitialization of 6DoF filter due to large time delta between current and last IMU sample: {}s"
                       ,0x6d,lVar7,uVar1);
        }
        *(undefined1 *)((long)param_5 + 10) = 1;
        FUN_00c87670(param_1 + 0x330);
        FUN_00c8768c(param_1 + 0x330);
        dVar11 = *param_2;
      }
      *(double *)(param_1 + 0x2690) = dVar11;
      *(undefined4 *)(param_1 + 0x2698) = 0;
      pdVar9 = param_2 + 2;
      local_e0 = (double)SUB84(*pdVar9,0);
      dStack_d8 = (double)(float)((ulong)*pdVar9 >> 0x20);
      local_d0 = (double)*(float *)(param_2 + 3);
      puVar10 = (undefined8 *)((long)param_2 + 0x1c);
      local_130 = (double)(float)*puVar10;
      dStack_128 = (double)(float)((ulong)*puVar10 >> 0x20);
      local_120 = (double)*(float *)((long)param_2 + 0x24);
      FUN_016ee610(param_1 + 0x22a8,&local_e0,&local_130);
      local_e0 = (double)SUB84(*pdVar9,0);
      dStack_d8 = (double)(float)((ulong)*pdVar9 >> 0x20);
      local_d0 = (double)*(float *)(param_2 + 3);
      local_130 = (double)(float)*puVar10;
      dStack_128 = (double)(float)((ulong)*puVar10 >> 0x20);
      local_120 = (double)*(float *)((long)param_2 + 0x24);
      FUN_016ee610(param_1 + 0x2498,&local_e0,&local_130);
      FUN_015fafb8(&local_e0,0x7fc00000,param_1 + 0xe60,(long)(*param_2 * 1000000000.0),pdVar9,
                   puVar10);
      if (((*(byte *)(param_1 + 0x1284) & 1) == 0) ||
         (*param_2 + (double)*(long *)(param_1 + 0xe90) / -1000000000.0 <= 0.6)) {
        uVar2 = *(undefined4 *)(param_1 + 0x22a8);
        uVar3 = *(undefined4 *)(param_1 + 0x2498);
        bVar5 = *(byte *)(param_1 + 0x2688);
        pdVar9 = (double *)0x0;
        puVar10 = (undefined8 *)0x0;
      }
      else {
        local_c8 = 0;
        uStack_b0 = 0;
        local_b8 = 0;
        local_d0 = 0.0;
        dStack_d8 = 0.0;
        local_e0 = 1.0;
        local_a8 = 0;
        local_a0 = 0x3ff0000000000000;
        uStack_c0 = 0x3ff0000000000000;
        uStack_90 = 0;
        local_98 = 0;
        uStack_80 = 0;
        local_88 = 0;
        uStack_70 = 0;
        local_78 = 0;
        uStack_60 = 0;
        local_68 = 0;
        local_58 = 0;
        uStack_138 = *(undefined8 *)(param_1 + 0x12a8);
        uStack_140 = *(undefined8 *)(param_1 + 0x12a0);
        uStack_148 = *(undefined8 *)(param_1 + 0x1298);
        local_150 = *(undefined8 *)(param_1 + 0x1290);
        puVar10 = &local_98;
        FUN_00751850(&local_130,&local_150);
        dStack_d8 = dStack_128;
        local_e0 = local_130;
        local_c8 = uStack_118;
        local_d0 = local_120;
        uStack_c0 = local_110;
        local_b8 = uStack_108;
        local_a8 = uStack_f8;
        uStack_b0 = local_100;
        local_a0 = local_f0;
        uStack_80 = *(undefined8 *)(param_1 + 0x1358);
        local_98 = *(undefined8 *)(param_1 + 0x1350);
        local_78 = *(undefined8 *)(param_1 + 0x1400);
        uStack_90 = *(undefined8 *)(param_1 + 0x13f8);
        uStack_70 = *(undefined8 *)(param_1 + 0x14a8);
        local_88 = *(undefined8 *)(param_1 + 0x14a0);
        local_68 = *(undefined8 *)(param_1 + 0x1360);
        uStack_60 = *(undefined8 *)(param_1 + 0x1408);
        local_58 = *(undefined8 *)(param_1 + 0x14b0);
        uVar2 = *(undefined4 *)(param_1 + 0x22a8);
        uVar3 = *(undefined4 *)(param_1 + 0x2498);
        bVar5 = *(byte *)(param_1 + 0x2688);
        pdVar9 = &local_e0;
      }
      FUN_00c8772c(param_1 + 0x330,uVar2,uVar3,bVar5 & 1,param_2,param_3,param_4,pdVar9,puVar10);
    }
  }
  return;
}


// ==== 00c70e38  FUN_00c70e38  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c70e38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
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
  uStack_158 = 0;
  uStack_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c70ec0 to 00c70eef has its CatchHandler @ 00c70f34 */
  local_170 = param_8;
  uStack_168 = param_9;
  local_160 = param_10;
  local_150 = param_11;
  local_140 = param_1;
  local_130 = param_2;
  local_120 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_6,param_7,0xaaa33d,&local_170,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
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


// ==== 00c86f0c  FUN_00c86f0c  size=524

void FUN_00c86f0c(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,void *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_01910b30();
  uVar2 = *(undefined8 *)(param_1 + 0x4ac);
  uVar4 = *(undefined8 *)(param_1 + 0x4a8);
  uVar3 = *(undefined8 *)(param_1 + 0x4a0);
  uVar6 = *(undefined8 *)(param_1 + 0x498);
  uVar5 = *(undefined8 *)(param_1 + 0x490);
  *(undefined8 *)((long)param_4 + 0x24) = *(undefined8 *)(param_1 + 0x4b4);
  *(undefined8 *)((long)param_4 + 0x1c) = uVar2;
  param_4[1] = uVar6;
  *param_4 = uVar5;
  param_4[3] = uVar4;
  param_4[2] = uVar3;
  *param_5 = *(undefined8 *)(param_1 + 0x8e8);
  param_5[1] = *(undefined8 *)(param_1 + 0x8f0);
  param_5[2] = *(undefined8 *)(param_1 + 0x8f8);
  param_5[3] = *(undefined8 *)(param_1 + 0x900);
  param_5[4] = *(undefined8 *)(param_1 + 0x908);
  param_5[5] = *(undefined8 *)(param_1 + 0x910);
  param_5[6] = *(undefined8 *)(param_1 + 0x918);
  param_5[7] = *(undefined8 *)(param_1 + 0x920);
  param_5[8] = *(undefined8 *)(param_1 + 0x928);
  param_5[9] = *(undefined8 *)(param_1 + 0x930);
  param_5[10] = *(undefined8 *)(param_1 + 0x938);
  param_5[0xb] = *(undefined8 *)(param_1 + 0x940);
  uVar2 = *(undefined8 *)(param_1 + 0x948);
  *(undefined2 *)(param_5 + 0xd) = *(undefined2 *)(param_1 + 0x950);
  param_5[0xc] = uVar2;
                    /* try { // try from 00c86fd8 to 00c86feb has its CatchHandler @ 00c87124 */
  FUN_00c87138(param_2,param_1 + 0x4c0);
  FUN_00c87318(param_3,param_1 + 0x8d8);
  memcpy(param_6,(void *)(param_1 + 0x28),0x2d1);
  local_a0 = 0;
  uStack_98 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_90 = 0;
  uStack_88 = 0x3ff0000000000000;
  local_80 = 0;
  local_128 = *param_2;
  uStack_120 = param_2[3];
  local_118 = param_2[6];
  uStack_110 = param_2[1];
  local_108 = param_2[4];
  uStack_100 = param_2[7];
  local_f8 = param_2[2];
  uStack_f0 = param_2[5];
  local_e8 = param_2[8];
                    /* try { // try from 00c87048 to 00c87053 has its CatchHandler @ 00c87120 */
  FUN_00706090(&local_150,&local_128);
  uStack_d8 = uStack_148;
  local_e0 = local_150;
  uStack_c8 = uStack_138;
  uStack_d0 = local_140;
  uStack_b8 = param_2[10];
  local_c0 = param_2[9];
  local_b0 = param_2[0xb];
  uStack_148 = param_2[0xd];
  local_150 = param_2[0xc];
  local_140 = param_2[0xe];
                    /* try { // try from 00c87084 to 00c87093 has its CatchHandler @ 00c8711c */
  FUN_0163114c(*(undefined8 *)(param_1 + 0x490),param_1 + 0x9c0,&local_e0,&local_a0,&local_150);
                    /* try { // try from 00c87094 to 00c8709f has its CatchHandler @ 00c87118 */
  FUN_00751850(&local_128,&local_e0);
  param_2[1] = uStack_120;
  *param_2 = local_128;
  param_2[3] = uStack_110;
  param_2[2] = local_118;
  param_2[5] = uStack_100;
  param_2[4] = local_108;
  param_2[7] = uStack_f0;
  param_2[6] = local_f8;
  param_2[8] = local_e8;
  param_2[10] = uStack_b8;
  param_2[9] = local_c0;
  param_2[0xb] = local_b0;
  param_2[0xd] = uStack_148;
  param_2[0xc] = local_150;
  param_2[0xe] = local_140;
  FUN_01910b6c(param_1);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c87138  FUN_00c87138  size=480

undefined8 * FUN_00c87138(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  uVar1 = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar1;
  param_1[0x29] = param_2[0x29];
  uVar1 = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar1;
  uVar1 = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2c] = uVar1;
  uVar1 = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x2e] = uVar1;
  uVar1 = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar1;
  param_1[0x32] = param_2[0x32];
  uVar1 = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x33] = uVar1;
  param_1[0x35] = param_2[0x35];
  uVar1 = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x36] = uVar1;
  uVar1 = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x38] = uVar1;
  uVar1 = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3a] = uVar1;
  uVar1 = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3c] = uVar1;
  param_1[0x3e] = param_2[0x3e];
  FUN_00c7f0d8(param_1 + 0x3f,param_2 + 0x3f,auStack_18,0);
  return param_1;
}


// ==== 00c87318  FUN_00c87318  size=856

void FUN_00c87318(long *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = -0x2648;
  do {
    *(undefined8 *)(*param_1 + lVar1 + 0x2648) = *(undefined8 *)(*param_2 + lVar1 + 0x2648);
    *(undefined8 *)(*param_1 + lVar1 + 0x2650) = *(undefined8 *)(*param_2 + lVar1 + 0x2650);
    *(undefined8 *)(*param_1 + lVar1 + 0x2658) = *(undefined8 *)(*param_2 + lVar1 + 0x2658);
    *(undefined8 *)(*param_1 + lVar1 + 0x2660) = *(undefined8 *)(*param_2 + lVar1 + 0x2660);
    *(undefined8 *)(*param_1 + lVar1 + 0x2668) = *(undefined8 *)(*param_2 + lVar1 + 0x2668);
    *(undefined8 *)(*param_1 + lVar1 + 0x2670) = *(undefined8 *)(*param_2 + lVar1 + 0x2670);
    *(undefined8 *)(*param_1 + lVar1 + 0x2678) = *(undefined8 *)(*param_2 + lVar1 + 0x2678);
    *(undefined8 *)(*param_1 + lVar1 + 0x2680) = *(undefined8 *)(*param_2 + lVar1 + 0x2680);
    *(undefined8 *)(*param_1 + lVar1 + 0x2688) = *(undefined8 *)(*param_2 + lVar1 + 0x2688);
    *(undefined8 *)(*param_1 + lVar1 + 0x2690) = *(undefined8 *)(*param_2 + lVar1 + 0x2690);
    *(undefined8 *)(*param_1 + lVar1 + 0x2698) = *(undefined8 *)(*param_2 + lVar1 + 0x2698);
    *(undefined8 *)(*param_1 + lVar1 + 0x26a0) = *(undefined8 *)(*param_2 + lVar1 + 0x26a0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26a8) = *(undefined8 *)(*param_2 + lVar1 + 0x26a8);
    *(undefined8 *)(*param_1 + lVar1 + 0x26b0) = *(undefined8 *)(*param_2 + lVar1 + 0x26b0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26b8) = *(undefined8 *)(*param_2 + lVar1 + 0x26b8);
    *(undefined8 *)(*param_1 + lVar1 + 0x26c0) = *(undefined8 *)(*param_2 + lVar1 + 0x26c0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26c8) = *(undefined8 *)(*param_2 + lVar1 + 0x26c8);
    *(undefined8 *)(*param_1 + lVar1 + 0x26d0) = *(undefined8 *)(*param_2 + lVar1 + 0x26d0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26d8) = *(undefined8 *)(*param_2 + lVar1 + 0x26d8);
    *(undefined8 *)(*param_1 + lVar1 + 0x26e0) = *(undefined8 *)(*param_2 + lVar1 + 0x26e0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26e8) = *(undefined8 *)(*param_2 + lVar1 + 0x26e8);
    *(undefined8 *)(*param_1 + lVar1 + 0x26f0) = *(undefined8 *)(*param_2 + lVar1 + 0x26f0);
    *(undefined8 *)(*param_1 + lVar1 + 0x26f8) = *(undefined8 *)(*param_2 + lVar1 + 0x26f8);
    *(undefined8 *)(*param_1 + lVar1 + 0x2700) = *(undefined8 *)(*param_2 + lVar1 + 0x2700);
    *(undefined8 *)(*param_1 + lVar1 + 0x2708) = *(undefined8 *)(*param_2 + lVar1 + 0x2708);
    *(undefined8 *)(*param_1 + lVar1 + 10000) = *(undefined8 *)(*param_2 + lVar1 + 10000);
    *(undefined8 *)(*param_1 + lVar1 + 0x2718) = *(undefined8 *)(*param_2 + lVar1 + 0x2718);
    *(undefined8 *)(*param_1 + lVar1 + 0x2720) = *(undefined8 *)(*param_2 + lVar1 + 0x2720);
    *(undefined8 *)(*param_1 + lVar1 + 0x2728) = *(undefined8 *)(*param_2 + lVar1 + 0x2728);
    *(undefined8 *)(*param_1 + lVar1 + 0x2730) = *(undefined8 *)(*param_2 + lVar1 + 0x2730);
    *(undefined8 *)(*param_1 + lVar1 + 0x2738) = *(undefined8 *)(*param_2 + lVar1 + 0x2738);
    *(undefined8 *)(*param_1 + lVar1 + 0x2740) = *(undefined8 *)(*param_2 + lVar1 + 0x2740);
    *(undefined8 *)(*param_1 + lVar1 + 0x2748) = *(undefined8 *)(*param_2 + lVar1 + 0x2748);
    *(undefined8 *)(*param_1 + lVar1 + 0x2750) = *(undefined8 *)(*param_2 + lVar1 + 0x2750);
    lVar1 = lVar1 + 0x118;
    *(undefined8 *)(*param_1 + lVar1 + 0x2758) = *(undefined8 *)(*param_2 + lVar1 + 0x2758);
  } while (lVar1 != 0);
  return;
}


// ==== 00c87670  FUN_00c87670  size=28

void FUN_00c87670(long param_1)

{
  FUN_01910b30();
  *(undefined1 *)(param_1 + 0x4b8) = 0;
  FUN_01910b6c(param_1);
  return;
}


// ==== 00c8768c  FUN_00c8768c  size=140

void FUN_00c8768c(long param_1)

{
  ulong uVar1;
  long lVar2;
  
  FUN_01910b30();
  if (*(char *)(param_1 + 0x4b8) == '\0') {
    *(undefined1 *)(param_1 + 0x4b9) = 0;
    FUN_01910b6c(param_1);
    return;
  }
  if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
    uVar1 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
    lVar2 = param_1 + 0xb11;
    if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0xb18);
      lVar2 = *(long *)(param_1 + 0xb20);
    }
                    /* try { // try from 00c876d8 to 00c876f3 has its CatchHandler @ 00c87718 */
    FUN_0069cf20(PTR_PTR_01998330,2,
                 "{}Called setLostVelocityTracking when isPositionTracking=true. Possible race condition."
                 ,0x57,lVar2,uVar1);
  }
  FUN_01910b6c(param_1);
  return;
}


// ==== 00c8772c  FUN_00c8772c  size=1580

void FUN_00c8772c(long param_1,char param_2,undefined1 param_3,ulong param_4,double *param_5,
                 undefined3 *param_6,undefined2 *param_7,double *param_8,undefined8 *param_9)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined5 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double local_150;
  double dStack_148;
  double local_140;
  double local_130;
  double dStack_128;
  double local_120;
  double local_110;
  double dStack_108;
  double local_100;
  undefined8 local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  FUN_01910b30();
  dVar19 = *param_5;
  if (*(char *)(param_1 + 0x140) != '\0') {
    if (0.0 <= *(double *)(param_1 + 0x948)) {
      if ((param_2 != '\0') || ((param_4 & 1) != 0)) {
        uVar2 = *(uint *)(PTR_PTR_01998330 + 0x10) & 0xf;
        if ((param_2 == '\0') || ((param_4 & 1) == 0)) {
          if (param_2 == '\0') {
            if (2 < uVar2) {
              uVar7 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
              lVar11 = param_1 + 0xb11;
              if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
                uVar7 = *(ulong *)(param_1 + 0xb18);
                lVar11 = *(long *)(param_1 + 0xb20);
              }
                    /* try { // try from 00c87914 to 00c8792f has its CatchHandler @ 00c87d58 */
              FUN_0069cf20(PTR_PTR_01998330,3,"{}Detected button event => Leaving static state.",
                           0x30,lVar11,uVar7);
            }
          }
          else if (2 < uVar2) {
            uVar7 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
            lVar11 = param_1 + 0xb11;
            if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
              uVar7 = *(ulong *)(param_1 + 0xb18);
              lVar11 = *(long *)(param_1 + 0xb20);
            }
                    /* try { // try from 00c878cc to 00c878e7 has its CatchHandler @ 00c87d5c */
            FUN_0069cf20(PTR_PTR_01998330,3,"{}Detected IMU motion => Leaving static state.",0x2e,
                         lVar11,uVar7);
          }
        }
        else if (2 < uVar2) {
          uVar7 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
          lVar11 = param_1 + 0xb11;
          if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
            uVar7 = *(ulong *)(param_1 + 0xb18);
            lVar11 = *(long *)(param_1 + 0xb20);
          }
                    /* try { // try from 00c8787c to 00c87897 has its CatchHandler @ 00c87d60 */
          FUN_0069cf20(PTR_PTR_01998330,3,
                       "{}Detected both IMU motion and button event => Leaving static state.",0x44,
                       lVar11,uVar7);
        }
        *(undefined8 *)(param_1 + 0x948) = 0xbff0000000000000;
      }
    }
    else if (((param_2 == '\0') && ((param_4 & 1) == 0)) && (*(char *)(param_1 + 0x4b8) != '\0')) {
      if (2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) {
        uVar7 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
        lVar11 = param_1 + 0xb11;
        if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
          uVar7 = *(ulong *)(param_1 + 0xb18);
          lVar11 = *(long *)(param_1 + 0xb20);
        }
                    /* try { // try from 00c877d8 to 00c877f3 has its CatchHandler @ 00c87d64 */
        FUN_0069cf20(PTR_PTR_01998330,3,
                     "{}Detected static IMU, no button event and has tracked position => Applying constant controller pose."
                     ,0x65,lVar11,uVar7);
      }
      *(undefined8 *)(param_1 + 0x8f0) = *(undefined8 *)(param_1 + 0x6d8);
      *(undefined8 *)(param_1 + 0x8e8) = *(undefined8 *)(param_1 + 0x6d0);
      *(undefined8 *)(param_1 + 0x900) = *(undefined8 *)(param_1 + 0x6e8);
      *(undefined8 *)(param_1 + 0x8f8) = *(undefined8 *)(param_1 + 0x6e0);
      *(undefined8 *)(param_1 + 0x910) = *(undefined8 *)(param_1 + 0x6f8);
      *(undefined8 *)(param_1 + 0x908) = *(undefined8 *)(param_1 + 0x6f0);
      *(undefined8 *)(param_1 + 0x920) = *(undefined8 *)(param_1 + 0x708);
      *(undefined8 *)(param_1 + 0x918) = *(undefined8 *)(param_1 + 0x700);
      *(undefined8 *)(param_1 + 0x930) = *(undefined8 *)(param_1 + 0x718);
      *(undefined8 *)(param_1 + 0x928) = *(undefined8 *)(param_1 + 0x710);
      *(undefined8 *)(param_1 + 0x940) = *(undefined8 *)(param_1 + 0x728);
      *(undefined8 *)(param_1 + 0x938) = *(undefined8 *)(param_1 + 0x720);
      *(double *)(param_1 + 0x948) = *param_5;
    }
    *(char *)(param_1 + 0x950) = param_2;
  }
  lVar11 = (long)(dVar19 * 1000000000.0);
  *(undefined1 *)(param_1 + 0x951) = param_3;
  if ((param_8 == (double *)0x0) || (param_9 == (undefined8 *)0x0)) {
    *(undefined8 *)(param_1 + 0xaf0) = 0;
    *(undefined8 *)(param_1 + 0xae0) = 0;
    if (*(char *)(param_1 + 0x4b8) == '\0') goto LAB_00c879cc;
LAB_00c879dc:
    if ((0.0 <= *(double *)(param_1 + 0x4a8)) && (*(double *)(param_1 + 0x6c8) < *param_5)) {
      if (*(long *)(param_1 + 0xa88) == 0) {
                    /* try { // try from 00c87d3c to 00c87d57 has its CatchHandler @ 00c87d74 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!(imuBuffer_.empty())",&DAT_0040e0d9,0);
      }
      uVar10 = *(ulong *)(param_1 + 0xa90);
      uVar5 = (*(long *)(param_1 + 0xa88) + *(long *)(param_1 + 0xa98)) - 1;
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = uVar5 / uVar10;
      }
      lVar6 = uVar5 - uVar7 * uVar10;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0xa50) + lVar6 * 0x20);
      local_f0 = (double)(float)*puVar1;
      dStack_e8 = (double)(float)((ulong)*puVar1 >> 0x20);
      local_e0 = (double)*(float *)(puVar1 + 1);
      local_110 = (double)(float)*(undefined8 *)((long)puVar1 + 0xc);
      dStack_108 = (double)(float)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20);
      local_100 = (double)*(float *)((long)puVar1 + 0x14);
      local_130 = (double)SUB84(param_5[2],0);
      dStack_128 = (double)(float)((ulong)param_5[2] >> 0x20);
      local_120 = (double)*(float *)(param_5 + 3);
      local_150 = (double)(float)*(undefined8 *)((long)param_5 + 0x1c);
      dStack_148 = (double)(float)((ulong)*(undefined8 *)((long)param_5 + 0x1c) >> 0x20);
      local_140 = (double)*(float *)((long)param_5 + 0x24);
                    /* try { // try from 00c87aa8 to 00c87ac7 has its CatchHandler @ 00c87d6c */
      FUN_00c8f334(*param_5 +
                   (double)*(long *)(*(long *)(param_1 + 0xa80) + lVar6 * 8) / -1000000000.0,
                   param_1 + 0x300,&local_f0,&local_110,&local_130,&local_150,param_1 + 0x4c0,0,0,0)
      ;
      *(double *)(param_1 + 0x6c8) = *param_5;
      if (*(char *)(param_1 + 0x4b8) != '\0') {
        dStack_d8 = 0.0;
        local_c0 = 0.0;
        dStack_c8 = 0.0;
        local_e0 = 0.0;
        dStack_e8 = 0.0;
        local_f0 = 1.0;
        local_b8 = 0.0;
        local_b0 = 1.0;
        local_d0 = 1.0;
        local_110 = -NAN;
        local_130 = -NAN;
                    /* try { // try from 00c87b20 to 00c87b2f has its CatchHandler @ 00c87d68 */
        lVar6 = FUN_00c8b868(param_1 + 0xaa8,(long)(*param_5 * 1000000000.0),&local_f0,&local_110,
                             &local_130);
        if (-1 < lVar6) {
          dVar20 = *(double *)(param_1 + 0x4c8);
          dVar21 = *(double *)(param_1 + 0x4c0);
          dVar23 = *(double *)(param_1 + 0x4e0);
          dVar24 = *(double *)(param_1 + 0x4f8);
          dVar25 = *(double *)(param_1 + 0x4d8);
          dVar22 = *(double *)(param_1 + 0x4f0);
          dVar26 = *(double *)(param_1 + 0x4d0);
          dVar19 = *(double *)(param_1 + 0x4e8);
          dVar18 = *(double *)(param_1 + 0x500);
          *(double *)(param_1 + 0x958) = dStack_e8 * dVar20 + dVar21 * local_f0 + dVar26 * local_e0;
          *(double *)(param_1 + 0x960) = local_d0 * dVar20 + dVar21 * dStack_d8 + dVar26 * dStack_c8
          ;
          *(double *)(param_1 + 0x968) = local_b8 * dVar20 + dVar21 * local_c0 + dVar26 * local_b0;
          *(double *)(param_1 + 0x970) = dStack_e8 * dVar23 + dVar25 * local_f0 + dVar19 * local_e0;
          *(double *)(param_1 + 0x978) = local_d0 * dVar23 + dVar25 * dStack_d8 + dVar19 * dStack_c8
          ;
          *(double *)(param_1 + 0x980) = local_b8 * dVar23 + dVar25 * local_c0 + dVar19 * local_b0;
          *(double *)(param_1 + 0x988) = dStack_e8 * dVar24 + dVar22 * local_f0 + dVar18 * local_e0;
          *(double *)(param_1 + 0x990) = local_d0 * dVar24 + dVar22 * dStack_d8 + dVar18 * dStack_c8
          ;
          *(double *)(param_1 + 0x998) = local_b8 * dVar24 + dVar22 * local_c0 + dVar18 * local_b0;
          *(undefined1 *)(param_1 + 0x4bb) = 1;
        }
        *(undefined8 *)(param_1 + 0x9a8) = *(undefined8 *)(param_1 + 0x510);
        *(undefined8 *)(param_1 + 0x9a0) = *(undefined8 *)(param_1 + 0x508);
        *(undefined8 *)(param_1 + 0x9b0) = *(undefined8 *)(param_1 + 0x518);
      }
    }
  }
  else {
    dStack_e8 = param_8[1];
    local_f0 = *param_8;
    dStack_d8 = param_8[3];
    local_e0 = param_8[2];
    local_b0 = param_8[8];
    dStack_c8 = param_8[5];
    local_d0 = param_8[4];
    local_b8 = param_8[7];
    local_c0 = param_8[6];
    uStack_90 = param_9[3];
    local_98 = param_9[2];
    uStack_80 = param_9[5];
    local_88 = param_9[4];
    local_68 = param_9[8];
    uStack_70 = param_9[7];
    local_78 = param_9[6];
    uStack_a0 = param_9[1];
    local_a8 = *param_9;
                    /* try { // try from 00c879a4 to 00c879af has its CatchHandler @ 00c87d70 */
    FUN_00c87d88(param_1 + 0xaa8,lVar11,&local_f0);
    if (*(char *)(param_1 + 0x4b8) != '\0') goto LAB_00c879dc;
LAB_00c879cc:
    if ((*(char *)(param_1 + 0x4b9) != '\0') || (*(char *)(param_1 + 0x68) != '\0'))
    goto LAB_00c879dc;
  }
  uVar16 = *(undefined4 *)(param_5 + 2);
  uVar15 = *(undefined4 *)((long)param_5 + 0x14);
  uVar13 = *(undefined4 *)(param_5 + 3);
  uVar12 = *(undefined4 *)((long)param_5 + 0x1c);
  uVar17 = *(undefined4 *)(param_5 + 4);
  uVar14 = *(undefined4 *)((long)param_5 + 0x24);
  local_f0._0_5_ = CONCAT23(*param_7,*param_6);
  uVar3 = (undefined5)local_f0;
  local_f0 = (double)CONCAT35(CONCAT21(local_f0._6_2_,*(undefined1 *)(param_7 + 1)),
                              (undefined5)local_f0);
  uVar4 = local_f0;
  uVar7 = *(ulong *)(param_1 + 0xa88);
  if (uVar7 == 0) {
    uVar5 = *(ulong *)(param_1 + 0xa90);
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0xa90);
    uVar9 = (uVar7 + *(long *)(param_1 + 0xa98)) - 1;
    uVar10 = 0;
    if (uVar5 != 0) {
      uVar10 = uVar9 / uVar5;
    }
    lVar6 = uVar9 - uVar10 * uVar5;
    if (*(long *)(*(long *)(param_1 + 0xa80) + lVar6 * 8) == lVar11) {
      puVar8 = (undefined4 *)(*(long *)(param_1 + 0xa50) + lVar6 * 0x20);
      goto LAB_00c87ce8;
    }
  }
  if (uVar7 == uVar5) {
    uVar10 = *(long *)(param_1 + 0xa98) + 1;
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar10 / uVar7;
    }
    lVar6 = uVar10 - uVar9 * uVar7;
    *(long *)(param_1 + 0xa98) = lVar6;
  }
  else {
    lVar6 = *(long *)(param_1 + 0xa98);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_1 + 0xa88) = uVar7;
  }
  uVar10 = (uVar7 + lVar6) - 1;
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar7 = uVar10 / uVar5;
  }
  *(long *)(*(long *)(param_1 + 0xa80) + (uVar10 - uVar7 * uVar5) * 8) = lVar11;
  uVar10 = *(ulong *)(param_1 + 0xa90);
  uVar5 = (*(long *)(param_1 + 0xa98) + *(long *)(param_1 + 0xa88)) - 1;
  uVar7 = 0;
  if (uVar10 != 0) {
    uVar7 = uVar5 / uVar10;
  }
  puVar8 = (undefined4 *)(*(long *)(param_1 + 0xa50) + (uVar5 - uVar7 * uVar10) * 0x20);
LAB_00c87ce8:
  *puVar8 = uVar16;
  puVar8[1] = uVar15;
  puVar8[2] = uVar13;
  puVar8[3] = uVar12;
  puVar8[4] = uVar17;
  puVar8[5] = uVar14;
  local_f0._0_4_ = (undefined4)uVar3;
  *(undefined2 *)(puVar8 + 7) = local_f0._4_2_;
  puVar8[6] = (undefined4)local_f0;
  *(double *)(param_1 + 0x490) = *param_5;
  local_f0 = (double)uVar4;
  FUN_01910b6c(param_1);
  return;
}


// ==== 00c87d88  FUN_00c87d88  size=320

void FUN_00c87d88(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar1 = param_1[7];
  if (uVar1 == 0) {
    uVar4 = param_1[8];
  }
  else {
    uVar4 = param_1[8];
    uVar5 = (uVar1 + param_1[9]) - 1;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar5 / uVar4;
    }
    lVar6 = uVar5 - uVar3 * uVar4;
    if (*(long *)(param_1[6] + lVar6 * 8) == param_2) {
      uVar7 = *param_3;
      puVar2 = (undefined8 *)(*param_1 + lVar6 * 0x90);
      goto LAB_00c87e38;
    }
  }
  if (uVar1 == uVar4) {
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = (param_1[9] + 1U) / uVar1;
    }
    lVar6 = (param_1[9] + 1U) - uVar3 * uVar1;
    param_1[9] = lVar6;
  }
  else {
    lVar6 = param_1[9];
    uVar1 = uVar1 + 1;
    param_1[7] = uVar1;
  }
  uVar3 = (uVar1 + lVar6) - 1;
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar3 / uVar4;
  }
  *(long *)(param_1[6] + (uVar3 - uVar1 * uVar4) * 8) = param_2;
  uVar1 = param_1[8];
  uVar7 = *param_3;
  uVar3 = (param_1[9] + param_1[7]) - 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar3 / uVar1;
  }
  puVar2 = (undefined8 *)(*param_1 + (uVar3 - uVar4 * uVar1) * 0x90);
LAB_00c87e38:
  *puVar2 = uVar7;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  puVar2[4] = param_3[4];
  puVar2[5] = param_3[5];
  puVar2[6] = param_3[6];
  puVar2[7] = param_3[7];
  puVar2[8] = param_3[8];
  puVar2[9] = param_3[9];
  puVar2[10] = param_3[10];
  puVar2[0xb] = param_3[0xb];
  puVar2[0xc] = param_3[0xc];
  puVar2[0xd] = param_3[0xd];
  puVar2[0xe] = param_3[0xe];
  puVar2[0xf] = param_3[0xf];
  puVar2[0x10] = param_3[0x10];
  puVar2[0x11] = param_3[0x11];
  return;
}


// ==== 00c883ec  FUN_00c883ec  size=272

uint FUN_00c883ec(double param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_01910b30();
  if (*(long *)(param_2 + 0xae0) != 0) {
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_c0 = 0;
    uStack_c8 = 0;
    local_d0 = 0x3ff0000000000000;
    uStack_b0 = 0x3ff0000000000000;
    local_98 = 0;
    local_90 = 0x3ff0000000000000;
    if (param_1 < 0.0) {
      param_1 = *(double *)(param_2 + 0x490);
    }
    local_40 = 0xffffffffffffffff;
    uStack_38 = 0xffffffffffffffff;
                    /* try { // try from 00c88468 to 00c88477 has its CatchHandler @ 00c884fc */
    lVar2 = FUN_00c8b868(param_2 + 0xaa8,(long)(param_1 * 1000000000.0),&local_d0,&uStack_38,
                         &local_40);
    if (-1 < lVar2) {
      uStack_118 = uStack_c8;
      local_120 = local_d0;
      uStack_108 = local_b8;
      uStack_110 = uStack_c0;
      uStack_f8 = local_a8;
      local_100 = uStack_b0;
      uStack_e8 = local_98;
      uStack_f0 = uStack_a0;
      local_e0 = local_90;
      uStack_168 = uStack_80;
      local_170 = local_88;
      uStack_158 = uStack_70;
      uStack_160 = local_78;
      uStack_148 = uStack_60;
      local_150 = local_68;
      uStack_138 = uStack_50;
      uStack_140 = local_58;
      local_130 = local_48;
      uVar1 = FUN_00c88510(param_2,&local_120,&local_170,param_3,&local_d0);
      goto LAB_00c884d8;
    }
  }
  uVar1 = 0;
LAB_00c884d8:
  FUN_01910b6c(param_2);
  return uVar1 & 1;
}


// ==== 00c88510  FUN_00c88510  size=432

undefined1
FUN_00c88510(long param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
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
  
  dVar2 = *(double *)(param_1 + 0x960);
  dVar6 = param_2[4];
  dVar5 = param_2[3];
  dVar10 = param_2[5];
  dVar1 = *(double *)(param_1 + 0x958);
  dVar4 = param_2[1];
  dVar3 = *param_2;
  dVar8 = param_2[2];
  dVar14 = *(double *)(param_1 + 0x990);
  dVar18 = *(double *)(param_1 + 0x978);
  dVar12 = *(double *)(param_1 + 0x970);
  dVar19 = *(double *)(param_1 + 0x988);
  dVar9 = param_2[7];
  dVar7 = param_2[6];
  dVar11 = param_2[8];
  dVar13 = *(double *)(param_1 + 0x980);
  dVar17 = *(double *)(param_1 + 0x968);
  dVar21 = *(double *)(param_1 + 0x998);
  dVar15 = *(double *)(param_1 + 0x9a0);
  dVar16 = *(double *)(param_1 + 0x9b0);
  param_4[10] = *(double *)(param_1 + 0x9a8);
  param_4[9] = dVar15;
  param_4[0xb] = dVar16;
  param_4[1] = dVar6 * dVar2 + dVar4 * dVar1 + dVar9 * dVar17;
  *param_4 = dVar5 * dVar2 + dVar3 * dVar1 + dVar7 * dVar17;
  param_4[2] = dVar2 * dVar10 + dVar8 * dVar1 + dVar11 * dVar17;
  param_4[7] = dVar6 * dVar14 + dVar4 * dVar19 + dVar9 * dVar21;
  param_4[6] = dVar5 * dVar14 + dVar3 * dVar19 + dVar7 * dVar21;
  param_4[8] = dVar10 * dVar14 + dVar19 * dVar8 + dVar21 * dVar11;
  param_4[4] = dVar6 * dVar18 + dVar4 * dVar12 + dVar9 * dVar13;
  param_4[3] = dVar5 * dVar18 + dVar3 * dVar12 + dVar7 * dVar13;
  param_4[5] = dVar10 * dVar18 + dVar12 * dVar8 + dVar13 * dVar11;
  dVar2 = *(double *)(param_1 + 0x960);
  dVar1 = *(double *)(param_1 + 0x958);
  dVar10 = param_3[2];
  dVar8 = param_3[3];
  dVar12 = param_3[4];
  dVar13 = param_3[5];
  dVar16 = *(double *)(param_1 + 0x978);
  dVar15 = *(double *)(param_1 + 0x970);
  dVar19 = *(double *)(param_1 + 0x990);
  dVar18 = *(double *)(param_1 + 0x988);
  dVar4 = *param_3;
  dVar5 = param_3[1];
  dVar3 = *(double *)(param_1 + 0x968);
  dVar7 = param_3[6];
  dVar9 = param_3[7];
  dVar14 = param_3[8];
  dVar17 = *(double *)(param_1 + 0x980);
  dVar21 = *(double *)(param_1 + 0x998);
  dVar6 = dVar8 * dVar2 + dVar4 * dVar1 + dVar7 * dVar3;
  dVar11 = dVar12 * dVar2 + dVar5 * dVar1 + dVar9 * dVar3;
  dVar20 = dVar13 * dVar2 + dVar10 * dVar1 + dVar14 * dVar3;
  dVar22 = dVar12 * dVar16 + dVar5 * dVar15 + dVar17 * dVar9;
  dVar9 = dVar12 * dVar19 + dVar5 * dVar18 + dVar21 * dVar9;
  dVar12 = dVar8 * dVar16 + dVar4 * dVar15 + dVar17 * dVar7;
  dVar5 = dVar13 * dVar16 + dVar10 * dVar15 + dVar17 * dVar14;
  dVar4 = dVar8 * dVar19 + dVar4 * dVar18 + dVar21 * dVar7;
  dVar7 = dVar13 * dVar19 + dVar10 * dVar18 + dVar21 * dVar14;
  param_5[1] = dVar16 * dVar11 + dVar2 * dVar6 + dVar19 * dVar20;
  *param_5 = dVar15 * dVar11 + dVar1 * dVar6 + dVar18 * dVar20;
  param_5[2] = dVar11 * dVar17 + dVar6 * dVar3 + dVar21 * dVar20;
  param_5[4] = dVar16 * dVar22 + dVar2 * dVar12 + dVar19 * dVar5;
  param_5[3] = dVar15 * dVar22 + dVar1 * dVar12 + dVar18 * dVar5;
  param_5[5] = dVar17 * dVar22 + dVar12 * dVar3 + dVar21 * dVar5;
  param_5[7] = dVar16 * dVar9 + dVar2 * dVar4 + dVar19 * dVar7;
  param_5[6] = dVar15 * dVar9 + dVar1 * dVar4 + dVar18 * dVar7;
  param_5[8] = dVar17 * dVar9 + dVar4 * dVar3 + dVar7 * dVar21;
  return *(undefined1 *)(param_1 + 0x4bb);
}


// ==== 00c9dc28  FUN_00c9dc28  size=488

void FUN_00c9dc28(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar8 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar8;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar5 = (int)((ulong)(plVar8[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar5 < 0x65)) {
    if (0 < iVar5) {
      lVar7 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar7 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar9 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar9[0x21] = 0;
            puVar9[0x20] = 0;
            puVar9[0x23] = 0;
            puVar9[0x22] = 0;
            puVar9[0x1d] = 0;
            puVar9[0x1c] = 0;
            puVar9[0x1f] = 0;
            puVar9[0x1e] = 0;
            puVar9[0x19] = 0;
            puVar9[0x18] = 0;
            puVar9[0x1b] = 0;
            puVar9[0x1a] = 0;
            puVar9[0x15] = 0;
            puVar9[0x14] = 0;
            puVar9[0x17] = 0;
            puVar9[0x16] = 0;
            puVar9[0x11] = 0;
            puVar9[0x10] = 0;
            puVar9[0x13] = 0;
            puVar9[0x12] = 0;
            puVar9[0xd] = 0;
            puVar9[0xc] = 0;
            puVar9[0xf] = 0;
            puVar9[0xe] = 0;
            puVar9[9] = 0;
            puVar9[8] = 0;
            puVar9[0xb] = 0;
            puVar9[10] = 0;
            puVar9[5] = 0;
            puVar9[4] = 0;
            puVar9[7] = 0;
            puVar9[6] = 0;
            puVar9[1] = 0;
            *puVar9 = 0;
            puVar9[3] = 0;
            puVar9[2] = 0;
          } while (lVar2 != lVar11);
          plVar8 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar8;
        lVar7 = lVar7 + 1;
      } while (lVar7 < (int)((ulong)(plVar8[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar8 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199e618 + 0x10;
      do {
        plVar4 = (long *)plVar8[4];
        plVar8[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar8 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00c9dcfc:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00c9dcfc;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar8[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar8[4] = (long)plVar8;
                    /* try { // try from 00c9dd34 to 00c9dd3b has its CatchHandler @ 00c9de10 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar8);
        }
        else {
          plVar8[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00c9dcb4:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00c9dcb4;
        }
        lVar11 = lVar11 + 1;
        plVar8 = plVar8 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c9de14  FUN_00c9de14  size=348

void FUN_00c9de14(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e610 + 0x10);
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9dea8;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9dea8:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9df18;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9df14;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9df14:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9df18:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00c9df70  FUN_00c9df70  size=344

void FUN_00c9df70(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e610 + 0x10);
  if ((char)param_1[3] != '\0') {
LAB_00c9df88:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00c9df88;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9e000;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9e000:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9e070;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9e06c;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9e06c:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9e070:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00c9e0c8  FUN_00c9e0c8  size=44

void FUN_00c9e0c8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199e618 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00c9e0f4  FUN_00c9e0f4  size=28

void FUN_00c9e0f4(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199e618 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00c9e478  FUN_00c9e478  size=472

void FUN_00c9e478(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[0xf] = 0;
            puVar7[0xe] = 0;
            puVar7[0x11] = 0;
            puVar7[0x10] = 0;
            puVar7[0xb] = 0;
            puVar7[10] = 0;
            puVar7[0xd] = 0;
            puVar7[0xc] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[9] = 0;
            puVar7[8] = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199e638 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00c9e54c:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00c9e54c;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00c9e584 to 00c9e58b has its CatchHandler @ 00c9e650 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00c9e504:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00c9e504;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c9e654  FUN_00c9e654  size=348

void FUN_00c9e654(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e630 + 0x10);
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9e6e8;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9e6e8:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9e758;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9e754;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9e754:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9e758:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00c9e7b0  FUN_00c9e7b0  size=344

void FUN_00c9e7b0(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e630 + 0x10);
  if ((char)param_1[3] != '\0') {
LAB_00c9e7c8:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00c9e7c8;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9e840;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9e840:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9e8b0;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9e8ac;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9e8ac:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9e8b0:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00c9e908  FUN_00c9e908  size=44

void FUN_00c9e908(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199e638 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00c9e934  FUN_00c9e934  size=28

void FUN_00c9e934(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199e638 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00c9e950  FUN_00c9e950  size=72

long FUN_00c9e950(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199e640) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199e640),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00c9e998  FUN_00c9e998  size=12

undefined * FUN_00c9e998(void)

{
  return PTR_PTR_0199e648;
}


// ==== 00c9e9a4  FUN_00c9e9a4  size=472

void FUN_00c9e9a4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[0xf] = 0;
            puVar7[0xe] = 0;
            puVar7[0x11] = 0;
            puVar7[0x10] = 0;
            puVar7[0xb] = 0;
            puVar7[10] = 0;
            puVar7[0xd] = 0;
            puVar7[0xc] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[9] = 0;
            puVar7[8] = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199e650 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00c9ea78:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00c9ea78;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00c9eab0 to 00c9eab7 has its CatchHandler @ 00c9eb7c */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00c9ea30:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00c9ea30;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c9eb80  FUN_00c9eb80  size=348

void FUN_00c9eb80(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e608 + 0x10);
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9ec14;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9ec14:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9ec84;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9ec80;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9ec80:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9ec84:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00c9ecdc  FUN_00c9ecdc  size=344

void FUN_00c9ecdc(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e608 + 0x10);
  if ((char)param_1[3] != '\0') {
LAB_00c9ecf4:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00c9ecf4;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9ed6c;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9ed6c:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9eddc;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9edd8;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9edd8:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9eddc:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00c9ee34  FUN_00c9ee34  size=44

void FUN_00c9ee34(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199e650 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00c9ee60  FUN_00c9ee60  size=28

void FUN_00c9ee60(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199e650 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00c9f1e4  FUN_00c9f1e4  size=464

void FUN_00c9f1e4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[8] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199e670 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00c9f2b8:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00c9f2b8;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00c9f2f0 to 00c9f2f7 has its CatchHandler @ 00c9f3b4 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00c9f270:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00c9f270;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c9f3b8  FUN_00c9f3b8  size=348

void FUN_00c9f3b8(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e668 + 0x10);
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9f44c;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9f44c:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9f4bc;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9f4b8;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9f4b8:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9f4bc:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00c9f514  FUN_00c9f514  size=344

void FUN_00c9f514(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199e668 + 0x10);
  if ((char)param_1[3] != '\0') {
LAB_00c9f52c:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00c9f52c;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00c9f5a4;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00c9f5a4:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00c9f614;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00c9f610;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00c9f610:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00c9f614:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00c9f66c  FUN_00c9f66c  size=44

void FUN_00c9f66c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199e670 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00c9f698  FUN_00c9f698  size=28

void FUN_00c9f698(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199e670 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00ca6f48  FUN_00ca6f48  size=124

void FUN_00ca6f48(long param_1,undefined8 param_2)

{
  FUN_00caab1c();
                    /* try { // try from 00ca6f68 to 00ca6f73 has its CatchHandler @ 00ca70d8 */
  FUN_00caab1c(param_1 + 0x88,param_2);
                    /* try { // try from 00ca6f78 to 00ca6f83 has its CatchHandler @ 00ca70a8 */
  FUN_00caac38(param_1 + 0x110,param_2);
                    /* try { // try from 00ca6f88 to 00ca6f93 has its CatchHandler @ 00ca7078 */
  FUN_00caab1c(param_1 + 0x198,param_2);
                    /* try { // try from 00ca6f98 to 00ca6fa3 has its CatchHandler @ 00ca7048 */
  FUN_00caab1c(param_1 + 0x220,param_2);
                    /* try { // try from 00ca6fa8 to 00ca6faf has its CatchHandler @ 00ca6fc4 */
  FUN_00caab1c(param_1 + 0x2a8,param_2);
  return;
}


// ==== 00ca7104  FUN_00ca7104  size=176

void FUN_00ca7104(long param_1,size_t param_2)

{
  void *pvVar1;
  void *__s;
  long lVar2;
  
  FUN_00caab1c();
                    /* try { // try from 00ca7124 to 00ca712f has its CatchHandler @ 00ca71c4 */
  FUN_00caac38(param_1 + 0x88,param_2);
                    /* try { // try from 00ca7134 to 00ca713f has its CatchHandler @ 00ca71b4 */
  FUN_00caab1c(param_1 + 0x110,param_2);
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  if (param_2 == 0) {
    lVar2 = 0;
    __s = (void *)0x0;
  }
  else {
    if ((long)param_2 < 0) {
                    /* try { // try from 00ca71ac to 00ca71b3 has its CatchHandler @ 00ca71d4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x198);
    }
                    /* try { // try from 00ca7154 to 00ca715b has its CatchHandler @ 00ca71d4 */
    __s = (void *)FUN_0068b3fc(param_2);
    lVar2 = (long)__s + param_2;
    *(void **)(param_1 + 0x198) = __s;
    *(long *)(param_1 + 0x1a8) = lVar2;
    memset(__s,0,param_2);
    *(long *)(param_1 + 0x1a0) = lVar2;
  }
  pvVar1 = (void *)0x0;
  if (lVar2 - (long)__s != 0) {
    pvVar1 = __s;
  }
  *(void **)(param_1 + 0x1b0) = pvVar1;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(long *)(param_1 + 0x1c0) = lVar2 - (long)__s;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  return;
}


// ==== 00ca728c  FUN_00ca728c  size=132

void FUN_00ca728c(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x33];
  if (pvVar1 != (void *)0x0) {
    param_1[0x34] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2b] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x11];
  if (pvVar1 != (void *)0x0) {
    param_1[0x12] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00ca7310  FUN_00ca7310  size=212

void FUN_00ca7310(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x5d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5e] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x55];
  if (pvVar1 != (void *)0x0) {
    param_1[0x56] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4d] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x44];
  if (pvVar1 != (void *)0x0) {
    param_1[0x45] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x33];
  if (pvVar1 != (void *)0x0) {
    param_1[0x34] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2b] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x11];
  if (pvVar1 != (void *)0x0) {
    param_1[0x12] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00ca73e4  FUN_00ca73e4  size=248

void FUN_00ca73e4(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  *param_1 = (long)(PTR_DAT_0199e790 + 0x10);
  (**(code **)(*(long *)param_1[0x10b] + 0x18))((long *)param_1[0x10b],0);
  plVar1 = (long *)param_1[0x10b];
  param_1[0x10b] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_01910d74(param_1 + 0x106);
  FUN_00ca728c(param_1 + 0xc9);
  FUN_00ca7310(param_1 + 99);
  pvVar2 = (void *)param_1[0x5b];
  if (pvVar2 != (void *)0x0) {
    param_1[0x5c] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x53];
  if (pvVar2 != (void *)0x0) {
    param_1[0x54] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x4b];
  if (pvVar2 != (void *)0x0) {
    param_1[0x4c] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x43];
  if (pvVar2 != (void *)0x0) {
    param_1[0x44] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x3b];
  if (pvVar2 != (void *)0x0) {
    param_1[0x3c] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x33];
  if (pvVar2 != (void *)0x0) {
    param_1[0x34] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x2a];
  if (pvVar2 != (void *)0x0) {
    param_1[0x2b] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x22];
  if (pvVar2 != (void *)0x0) {
    param_1[0x23] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x13];
  if (pvVar2 != (void *)0x0) {
    param_1[0x14] = (long)pvVar2;
    free(pvVar2);
    return;
  }
  return;
}


// ==== 00ca74dc  FUN_00ca74dc  size=24

void FUN_00ca74dc(void *param_1)

{
  FUN_00ca73e4();
  free(param_1);
  return;
}


// ==== 00ca74f4  FUN_00ca74f4  size=128

void FUN_00ca74f4(long param_1,double *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  double dVar6;
  
  FUN_01910b30(param_1 + 0x830);
  dVar6 = *param_2;
  if (0.0 < dVar6) {
    uVar3 = *(ulong *)(param_1 + 0x170);
    uVar1 = *(ulong *)(param_1 + 0x178);
    if (uVar3 == uVar1) {
      uVar4 = *(long *)(param_1 + 0x180) + 1;
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar4 / uVar3;
      }
      lVar5 = uVar4 - uVar2 * uVar3;
      *(long *)(param_1 + 0x180) = lVar5;
    }
    else {
      lVar5 = *(long *)(param_1 + 0x180);
      uVar3 = uVar3 + 1;
      *(ulong *)(param_1 + 0x170) = uVar3;
    }
    uVar4 = (uVar3 + lVar5) - 1;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar4 / uVar1;
    }
    *(double *)(*(long *)(param_1 + 0x168) + (uVar4 - uVar3 * uVar1) * 8) = dVar6;
  }
  FUN_01910b6c(param_1 + 0x830);
  return;
}


// ==== 00ca7574  FUN_00ca7574  size=136

void FUN_00ca7574(long param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_01910b30(param_1 + 0x830);
  iVar2 = param_2[1];
  if (-1 < iVar2) {
    uVar4 = *(ulong *)(param_1 + 0x130);
    uVar1 = *(ulong *)(param_1 + 0x138);
    if (uVar4 == uVar1) {
      uVar5 = *(long *)(param_1 + 0x140) + 1;
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = uVar5 / uVar4;
      }
      lVar6 = uVar5 - uVar3 * uVar4;
      *(long *)(param_1 + 0x140) = lVar6;
    }
    else {
      lVar6 = *(long *)(param_1 + 0x140);
      uVar4 = uVar4 + 1;
      *(ulong *)(param_1 + 0x130) = uVar4;
    }
    uVar5 = (uVar4 + lVar6) - 1;
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = uVar5 / uVar1;
    }
    *(int *)(*(long *)(param_1 + 0x128) + (uVar5 - uVar4 * uVar1) * 4) = iVar2;
  }
  if (-1 < *param_2) {
    *(int *)(param_1 + 400) = *param_2;
  }
  FUN_01910b6c(param_1 + 0x830);
  return;
}


// ==== 00ca75fc  FUN_00ca75fc  size=88

void FUN_00ca75fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,long param_6,undefined4 param_7,undefined4 param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar3 = *(ulong *)(param_6 + 0xb8);
  uVar1 = *(ulong *)(param_6 + 0xc0);
  if (uVar3 == uVar1) {
    uVar4 = *(long *)(param_6 + 200) + 1;
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = uVar4 / uVar3;
    }
    lVar5 = uVar4 - uVar2 * uVar3;
    *(long *)(param_6 + 200) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_6 + 200);
    uVar3 = uVar3 + 1;
    *(ulong *)(param_6 + 0xb8) = uVar3;
  }
  uVar4 = (uVar3 + lVar5) - 1;
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = uVar4 / uVar1;
  }
  *(undefined4 *)(*(long *)(param_6 + 0xb0) + (uVar4 - uVar3 * uVar1) * 4) = param_1;
  *(undefined4 *)(param_6 + 0xd8) = param_2;
  *(undefined4 *)(param_6 + 0xdc) = param_3;
  *(undefined4 *)(param_6 + 0xe0) = param_4;
  *(undefined4 *)(param_6 + 0xe4) = param_5;
  *(undefined4 *)(param_6 + 0xe8) = param_7;
  *(undefined4 *)(param_6 + 0xec) = param_8;
  return;
}


// ==== 00ca7654  FUN_00ca7654  size=64

void FUN_00ca7654(long param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_01910b30(param_1 + 0x830);
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_3;
  FUN_01910b6c(param_1 + 0x830);
  return;
}


// ==== 00ca77fc  FUN_00ca77fc  size=536

void FUN_00ca77fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_01910b30(param_7 + 0x830);
  uVar4 = *(ulong *)(param_7 + 0x1b8);
  uVar2 = *(ulong *)(param_7 + 0x1c0);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x1c8) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x1c8) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x1c8);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x1b8) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x1b0) + (uVar3 - uVar4 * uVar2) * 8) = param_1;
  uVar4 = *(ulong *)(param_7 + 0x1f8);
  uVar2 = *(ulong *)(param_7 + 0x200);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x208) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x208) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x208);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x1f8) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x1f0) + (uVar3 - uVar4 * uVar2) * 8) = param_2;
  uVar4 = *(ulong *)(param_7 + 0x238);
  uVar2 = *(ulong *)(param_7 + 0x240);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x248) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x248) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x248);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x238) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x230) + (uVar3 - uVar4 * uVar2) * 8) = param_3;
  uVar4 = *(ulong *)(param_7 + 0x278);
  uVar2 = *(ulong *)(param_7 + 0x280);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x288) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x288) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x288);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x278) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x270) + (uVar3 - uVar4 * uVar2) * 8) = param_4;
  uVar4 = *(ulong *)(param_7 + 0x2b8);
  uVar2 = *(ulong *)(param_7 + 0x2c0);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x2c8) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x2c8) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x2c8);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x2b8) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x2b0) + (uVar3 - uVar4 * uVar2) * 8) = param_5;
  uVar4 = *(ulong *)(param_7 + 0x2f8);
  uVar2 = *(ulong *)(param_7 + 0x300);
  if (uVar4 == uVar2) {
    uVar3 = *(long *)(param_7 + 0x308) + 1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    lVar5 = uVar3 - uVar1 * uVar4;
    *(long *)(param_7 + 0x308) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_7 + 0x308);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_7 + 0x2f8) = uVar4;
  }
  uVar3 = (uVar4 + lVar5) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  *(undefined8 *)(*(long *)(param_7 + 0x2f0) + (uVar3 - uVar4 * uVar2) * 8) = param_6;
  FUN_01910b6c(param_7 + 0x830);
  return;
}


// ==== 00ca7a14  FUN_00ca7a14  size=996

void FUN_00ca7a14(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,long param_6)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulong uVar7;
  undefined1 in_w10;
  undefined1 uVar8;
  undefined1 in_w11;
  undefined1 uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  char cVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  undefined8 uVar19;
  
  uVar7 = *(ulong *)(param_6 + 0x288);
  lVar10 = uVar7 << 6;
  if (lVar10 == 0) {
    bVar3 = false;
    cVar14 = '\0';
    bVar4 = false;
  }
  else {
    bVar4 = false;
    uVar18 = 0;
    bVar3 = false;
    puVar12 = (undefined1 *)(param_6 + 0x20);
    bVar17 = 1;
    do {
      uVar15 = (uint)(byte)puVar12[-0xe];
      if ((int)(char)uVar18 < (int)uVar15) {
        bVar16 = puVar12[-0xf];
        uVar18 = uVar15;
        if (bVar3) {
          if (puVar12[-0xc] == '\0') goto LAB_00ca7a3c;
          param_3 = *(undefined8 *)(puVar12 + -8);
          in_w11 = *puVar12;
          param_2 = *(undefined8 *)(puVar12 + 4);
          in_w10 = puVar12[0xc];
          param_1 = *(undefined8 *)(puVar12 + 0x10);
          uVar7 = (ulong)(byte)puVar12[0x18];
        }
        else if (puVar12[-0xc] == '\0') {
LAB_00ca7a3c:
          bVar3 = false;
        }
        else {
          param_3 = *(undefined8 *)(puVar12 + -8);
          in_w11 = *puVar12;
          param_2 = *(undefined8 *)(puVar12 + 4);
          in_w10 = puVar12[0xc];
          param_1 = *(undefined8 *)(puVar12 + 0x10);
          uVar7 = (ulong)(byte)puVar12[0x18];
          bVar3 = true;
        }
LAB_00ca7a40:
        bVar4 = true;
        bVar17 = bVar16;
      }
      else if ((uVar18 == (byte)puVar12[-0xe]) && (bVar16 = puVar12[-0xf], bVar17 < bVar16)) {
        if (bVar3) {
          if (puVar12[-0xc] == '\0') goto LAB_00ca7b30;
          param_3 = *(undefined8 *)(puVar12 + -8);
          in_w11 = *puVar12;
          param_2 = *(undefined8 *)(puVar12 + 4);
          in_w10 = puVar12[0xc];
          param_1 = *(undefined8 *)(puVar12 + 0x10);
          uVar7 = (ulong)(byte)puVar12[0x18];
        }
        else {
          if (puVar12[-0xc] != '\0') {
            param_3 = *(undefined8 *)(puVar12 + -8);
            in_w11 = *puVar12;
            param_2 = *(undefined8 *)(puVar12 + 4);
            in_w10 = puVar12[0xc];
            param_1 = *(undefined8 *)(puVar12 + 0x10);
            uVar7 = (ulong)(byte)puVar12[0x18];
            bVar3 = true;
            goto LAB_00ca7a40;
          }
LAB_00ca7b30:
          bVar3 = false;
        }
        bVar4 = true;
        bVar17 = bVar16;
      }
      cVar14 = (char)uVar18;
      lVar10 = lVar10 + -0x40;
      puVar12 = puVar12 + 0x40;
    } while (lVar10 != 0);
  }
  uVar6 = (undefined1)uVar7;
  uVar7 = *(ulong *)(param_4 + 0x800);
  uVar11 = *(ulong *)(param_4 + 0x808);
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x810) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x810) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x810);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x800) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(char *)(*(long *)(param_4 + 0x7f8) + (uVar13 - uVar7 * uVar11)) = cVar14;
  if (cVar14 < '\x02') {
    param_1 = 0x7fc000007fc00000;
    bVar4 = false;
    uVar6 = 0;
    in_w11 = 0;
    uVar9 = 0;
    in_w10 = 0;
    uVar8 = 0;
    uVar19 = 0xffffffffffffffff;
    param_2 = 0xffffffffffffffff;
    uVar7 = *(ulong *)(param_4 + 0x668);
    uVar11 = *(ulong *)(param_4 + 0x670);
    param_3 = param_1;
    bVar3 = false;
    uVar5 = 0;
    if (uVar7 != uVar11) goto LAB_00ca7c00;
  }
  else {
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"bestSubmapResult.subResults.has_value()",&DAT_0040e0d9,0);
    }
    uVar7 = *(ulong *)(param_4 + 0x668);
    uVar11 = *(ulong *)(param_4 + 0x670);
    uVar19 = param_2;
    uVar9 = in_w11;
    uVar8 = in_w10;
    bVar3 = bVar4;
    uVar5 = uVar6;
    if (uVar7 != uVar11) {
LAB_00ca7c00:
      uVar6 = uVar5;
      lVar10 = *(long *)(param_4 + 0x678);
      uVar7 = uVar7 + 1;
      *(ulong *)(param_4 + 0x668) = uVar7;
      goto LAB_00ca7c0c;
    }
  }
  bVar4 = bVar3;
  uVar13 = *(long *)(param_4 + 0x678) + 1;
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = uVar13 / uVar7;
  }
  lVar10 = uVar13 - uVar2 * uVar7;
  *(long *)(param_4 + 0x678) = lVar10;
  param_2 = uVar19;
  uVar9 = in_w11;
  uVar8 = in_w10;
LAB_00ca7c0c:
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(int *)(*(long *)(param_4 + 0x660) + (uVar13 - uVar7 * uVar11) * 4) = (int)param_3;
  uVar7 = *(ulong *)(param_4 + 0x6a8);
  uVar11 = *(ulong *)(param_4 + 0x6b0);
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x6b8) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x6b8) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x6b8);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x6a8) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(undefined1 *)(*(long *)(param_4 + 0x6a0) + (uVar13 - uVar7 * uVar11)) = uVar9;
  if (bVar4) {
    *(int *)(param_4 + 0x6c8) = (int)((ulong)param_3 >> 0x20);
  }
  uVar7 = *(ulong *)(param_4 + 0x6f0);
  uVar11 = *(ulong *)(param_4 + 0x6f8);
  iVar1 = (int)param_2;
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x700) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x700) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x700);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x6f0) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(short *)(*(long *)(param_4 + 0x6e8) + (uVar13 - uVar7 * uVar11) * 2) = (short)iVar1;
  uVar7 = *(ulong *)(param_4 + 0x730);
  uVar11 = *(ulong *)(param_4 + 0x738);
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x740) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x740) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x740);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x730) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(undefined1 *)(*(long *)(param_4 + 0x728) + (uVar13 - uVar7 * uVar11)) = uVar8;
  if (bVar4) {
    *(short *)(param_4 + 0x750) = (short)((ulong)param_2 >> 0x20);
  }
  uVar7 = *(ulong *)(param_4 + 0x778);
  uVar11 = *(ulong *)(param_4 + 0x780);
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x788) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x788) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x788);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x778) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(int *)(*(long *)(param_4 + 0x770) + (uVar13 - uVar7 * uVar11) * 4) = (int)param_1;
  uVar7 = *(ulong *)(param_4 + 0x7b8);
  uVar11 = *(ulong *)(param_4 + 0x7c0);
  if (uVar7 == uVar11) {
    uVar13 = *(long *)(param_4 + 0x7c8) + 1;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar13 / uVar7;
    }
    lVar10 = uVar13 - uVar2 * uVar7;
    *(long *)(param_4 + 0x7c8) = lVar10;
  }
  else {
    lVar10 = *(long *)(param_4 + 0x7c8);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_4 + 0x7b8) = uVar7;
  }
  uVar13 = (uVar7 + lVar10) - 1;
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar13 / uVar11;
  }
  *(undefined1 *)(*(long *)(param_4 + 0x7b0) + (uVar13 - uVar7 * uVar11)) = uVar6;
  if (bVar4) {
    *(int *)(param_4 + 0x7d8) = (int)((ulong)param_1 >> 0x20);
  }
  return;
}


// ==== 00ca7df8  FUN_00ca7df8  size=1316

void FUN_00ca7df8(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 uVar8;
  char local_118 [8];
  undefined1 auStack_110 [208];
  
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    FUN_01910b30(param_1 + 0x830);
    if (*(char *)(param_2 + 8) == '\0') {
                    /* try { // try from 00ca8300 to 00ca831b has its CatchHandler @ 00ca8338 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"trackerHmResult.subResults.has_value()",&DAT_0040e0d9,0);
    }
    uVar5 = *(ulong *)(param_1 + 0x338);
    uVar4 = *(ulong *)(param_1 + 0x340);
    uVar8 = *(undefined4 *)(param_2 + 0xc);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x348) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x348) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x348);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x338) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x330) + (uVar6 - uVar5 * uVar4) * 4) = uVar8;
    uVar5 = *(ulong *)(param_1 + 0x378);
    uVar4 = *(ulong *)(param_1 + 0x380);
    uVar2 = *(undefined1 *)(param_2 + 0x14);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x388) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x388) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x388);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x378) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x370) + (uVar6 - uVar5 * uVar4)) = uVar2;
    uVar5 = *(ulong *)(param_1 + 0x3c0);
    uVar4 = *(ulong *)(param_1 + 0x3c8);
    *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_2 + 0x10);
    uVar8 = *(undefined4 *)(param_2 + 0x18);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x3d0) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x3d0) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x3d0);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x3c0) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x3b8) + (uVar6 - uVar5 * uVar4) * 4) = uVar8;
    uVar5 = *(ulong *)(param_1 + 0x400);
    uVar4 = *(ulong *)(param_1 + 0x408);
    uVar2 = *(undefined1 *)(param_2 + 0x20);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x410) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x410) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x410);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x400) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x3f8) + (uVar6 - uVar5 * uVar4)) = uVar2;
    uVar5 = *(ulong *)(param_1 + 0x448);
    uVar4 = *(ulong *)(param_1 + 0x450);
    *(undefined4 *)(param_1 + 0x420) = *(undefined4 *)(param_2 + 0x1c);
    iVar1 = *(int *)(param_2 + 0x24);
    if (0x7ffe < iVar1) {
      iVar1 = 0x7fff;
    }
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x458) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x458) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x458);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x448) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(short *)(*(long *)(param_1 + 0x440) + (uVar6 - uVar5 * uVar4) * 2) = (short)iVar1;
    uVar5 = *(ulong *)(param_1 + 0x488);
    uVar4 = *(ulong *)(param_1 + 0x490);
    uVar2 = *(undefined1 *)(param_2 + 0x2c);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x498) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x498) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x498);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x488) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x480) + (uVar6 - uVar5 * uVar4)) = uVar2;
    uVar5 = *(ulong *)(param_1 + 0x4d0);
    uVar4 = *(ulong *)(param_1 + 0x4d8);
    *(short *)(param_1 + 0x4a8) = (short)*(undefined4 *)(param_2 + 0x28);
    uVar8 = *(undefined4 *)(param_2 + 0x30);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x4e0) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x4e0) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x4e0);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x4d0) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x4c8) + (uVar6 - uVar5 * uVar4) * 4) = uVar8;
    uVar5 = *(ulong *)(param_1 + 0x510);
    uVar4 = *(ulong *)(param_1 + 0x518);
    uVar2 = *(undefined1 *)(param_2 + 0x38);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x520) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x520) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x520);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x510) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x508) + (uVar6 - uVar5 * uVar4)) = uVar2;
    uVar5 = *(ulong *)(param_1 + 0x558);
    uVar4 = *(ulong *)(param_1 + 0x560);
    *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(param_2 + 0x34);
    uVar8 = *(undefined4 *)(param_2 + 0x3c);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x568) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x568) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x568);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x558) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x550) + (uVar6 - uVar5 * uVar4) * 4) = uVar8;
    uVar5 = *(ulong *)(param_1 + 0x598);
    uVar4 = *(ulong *)(param_1 + 0x5a0);
    uVar2 = *(undefined1 *)(param_2 + 0x44);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x5a8) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x5a8) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x5a8);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x598) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x590) + (uVar6 - uVar5 * uVar4)) = uVar2;
    uVar5 = *(ulong *)(param_1 + 0x5e0);
    uVar4 = *(ulong *)(param_1 + 0x5e8);
    *(undefined4 *)(param_1 + 0x5b8) = *(undefined4 *)(param_2 + 0x40);
    uVar8 = *(undefined4 *)(param_2 + 0x48);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x5f0) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x5f0) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x5f0);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x5e0) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x5d8) + (uVar6 - uVar5 * uVar4) * 4) = uVar8;
    uVar5 = *(ulong *)(param_1 + 0x620);
    uVar4 = *(ulong *)(param_1 + 0x628);
    uVar2 = *(undefined1 *)(param_2 + 0x50);
    if (uVar5 == uVar4) {
      uVar6 = *(long *)(param_1 + 0x630) + 1;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar6 / uVar5;
      }
      lVar7 = uVar6 - uVar3 * uVar5;
      *(long *)(param_1 + 0x630) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x630);
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x620) = uVar5;
    }
    uVar6 = (uVar5 + lVar7) - 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar6 / uVar4;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x618) + (uVar6 - uVar5 * uVar4)) = uVar2;
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_2 + 0x4c);
    if (*(char *)(param_2 + 0x2f0) != '\0') {
      if (*(char *)(param_2 + 0x2f1) == '\0') {
        *(undefined8 *)(param_1 + 0x820) = 0xffffffffffffffff;
      }
      else if (*(long *)(param_1 + 0x820) < 0) {
        *(undefined8 *)(param_1 + 0x820) = param_3;
        *(undefined8 *)(param_1 + 0x678) = 0;
        *(undefined8 *)(param_1 + 0x668) = 0;
        *(undefined8 *)(param_1 + 0x6b8) = 0;
        *(undefined8 *)(param_1 + 0x6a8) = 0;
        *(undefined8 *)(param_1 + 0x700) = 0;
        *(undefined8 *)(param_1 + 0x6f0) = 0;
        *(undefined8 *)(param_1 + 0x740) = 0;
        *(undefined8 *)(param_1 + 0x730) = 0;
        *(undefined8 *)(param_1 + 0x788) = 0;
        *(undefined8 *)(param_1 + 0x778) = 0;
        *(undefined8 *)(param_1 + 0x7c8) = 0;
        *(undefined8 *)(param_1 + 0x7b8) = 0;
        *(undefined8 *)(param_1 + 0x810) = 0;
        *(undefined8 *)(param_1 + 0x800) = 0;
      }
    }
                    /* try { // try from 00ca8294 to 00ca829b has its CatchHandler @ 00ca8334 */
    FUN_00ca7a14(param_1,extraout_x1,param_2 + 0x58);
                    /* try { // try from 00ca829c to 00ca82b3 has its CatchHandler @ 00ca8330 */
    FUN_00ca834c(local_118,param_1,param_2,param_3);
    *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    FUN_01910b6c(param_1 + 0x830);
    if (local_118[0] != '\0') {
                    /* try { // try from 00ca82d4 to 00ca82df has its CatchHandler @ 00ca831c */
      FUN_00ca96dc(param_1,auStack_110);
    }
    FUN_006dcf2c(auStack_110);
  }
  return;
}


