// module-bolt-dsp part 4 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008cc820  FUN_008cc820  [none]
//   008cc8a8  FUN_008cc8a8  [none]
//   008cc93c  FUN_008cc93c  [none]
//   008cc95c  FUN_008cc95c  [none]
//   008cc984  FUN_008cc984  [none]
//   008cc9bc  FUN_008cc9bc  [none]
//   008cc9f4  FUN_008cc9f4  [none]
//   008cca2c  FUN_008cca2c  [none]
//   008cca38  FUN_008cca38  [none]
//   008cca48  FUN_008cca48  [none]
//   008cca6c  FUN_008cca6c  [none]
//   008ccbfc  FUN_008ccbfc  [none]
//   008d43c8  FUN_008d43c8  [none]
//   008d44d4  FUN_008d44d4  [none]
//   008d4afc  FUN_008d4afc  [none]
//   008d4c08  FUN_008d4c08  [none]
//   008d4e24  FUN_008d4e24  [none]
//   008d4ec4  FUN_008d4ec4  [none]
//   008d502c  FUN_008d502c  [none]
//   008d5044  FUN_008d5044  [none]
//   008d504c  FUN_008d504c  [none]
//   008d5fa8  FUN_008d5fa8  [none]
//   008d6124  FUN_008d6124  [none]
//   008d650c  FUN_008d650c  [none]
//   008d66c4  FUN_008d66c4  [none]
//   008d66cc  FUN_008d66cc  [none]
//   008d66d4  FUN_008d66d4  [none]
//   008d66dc  FUN_008d66dc  [none]
//   008d66e8  FUN_008d66e8  [none]
//   008d6c5c  FUN_008d6c5c  [none]
//   008d6c74  FUN_008d6c74  [none]
//   008d6cf4  FUN_008d6cf4  [none]
//   008d6d40  FUN_008d6d40  [none]
//   008d6d8c  FUN_008d6d8c  [none]
//   008d6dd8  FUN_008d6dd8  [none]
//   008d6e24  FUN_008d6e24  [none]
//   008d6e70  FUN_008d6e70  [none]
//   008d6ebc  FUN_008d6ebc  [none]
//   008d6f08  FUN_008d6f08  [none]
//   008d6f54  FUN_008d6f54  [none]
//   008d6fa0  FUN_008d6fa0  [none]
//   008d772c  FUN_008d772c  [none]
//   008d77b8  FUN_008d77b8  [none]
//   008d79cc  FUN_008d79cc  [none]
//   008d7be0  FUN_008d7be0  [none]
//   008d7cf8  FUN_008d7cf8  [none]
//   008d7e88  FUN_008d7e88  [none]
//   008d7f64  FUN_008d7f64  [none]
//   008d83dc  FUN_008d83dc  [none]
//   008d8564  FUN_008d8564  [none]
//   008d8c30  FUN_008d8c30  [none]
//   008d8f18  FUN_008d8f18  [none]
//   008d9360  FUN_008d9360  [none]
//   008d947c  FUN_008d947c  [none]
//   008d9598  FUN_008d9598  [none]
//   008d97ec  FUN_008d97ec  [none]
//   008d9a64  FUN_008d9a64  [none]
//   008d9cbc  FUN_008d9cbc  [none]
//   008da474  FUN_008da474  [none]
//   008da594  FUN_008da594  [none]
//   008da6b8  FUN_008da6b8  [none]
//   008da81c  FUN_008da81c  [none]
//   008da93c  FUN_008da93c  [none]
//   008daa78  FUN_008daa78  [none]
//   008dab98  FUN_008dab98  [none]
//   008dacb4  FUN_008dacb4  [none]
//   008dade0  FUN_008dade0  [none]
//   008db07c  FUN_008db07c  [none]
//   008db630  FUN_008db630  [none]
//   008dbdf8  FUN_008dbdf8  [none]
//   008dbf24  FUN_008dbf24  [none]
//   008dc058  FUN_008dc058  [none]
//   008dc19c  FUN_008dc19c  [none]
//   008dc2cc  FUN_008dc2cc  [none]
//   008dc400  FUN_008dc400  [none]
//   008dc54c  FUN_008dc54c  [none]
//   008dc58c  FUN_008dc58c  [none]
//   008dc5ac  FUN_008dc5ac  [none]
//   008dc5dc  FUN_008dc5dc  [none]
//   008dc624  FUN_008dc624  [none]
//   008dc630  FUN_008dc630  [none]
//   008dc68c  FUN_008dc68c  [none]
//   008dc6d4  FUN_008dc6d4  [none]
//   008dc74c  FUN_008dc74c  [none]
//   008dc794  FUN_008dc794  [none]
//   008dc7a0  FUN_008dc7a0  [none]
//   008dc7d4  FUN_008dc7d4  [none]
//   008dc7f4  FUN_008dc7f4  [none]
//   008dc81c  FUN_008dc81c  [none]
//   008dc864  FUN_008dc864  [none]
//   008dc870  FUN_008dc870  [none]
//   008dc890  FUN_008dc890  [none]
//   008dc8b0  FUN_008dc8b0  [none]
//   008dc8f8  FUN_008dc8f8  [none]
//   008dc904  FUN_008dc904  [none]

// ==== 008cc820  FUN_008cc820  size=136

void FUN_008cc820(undefined4 *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0xd0);
  puVar1 = PTR_DAT_0199a638;
  *(undefined1 *)(plVar2 + 0x17) = 10;
  plVar2[2] = param_3;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = param_2;
  *(undefined4 *)((long)plVar2 + 0xb9) = 0x62727574;
  *(undefined2 *)((long)plVar2 + 0xbd) = 0x6f;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(long **)(param_1 + 6) = plVar2;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[9] = 0;
  plVar2[8] = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar2[0xd] = 0;
  plVar2[0xc] = 0;
  plVar2[0xf] = 0;
  plVar2[0xe] = 0;
  plVar2[0x11] = 0;
  plVar2[0x10] = 0;
  plVar2[0x13] = 0;
  plVar2[0x12] = 0;
  plVar2[0x15] = 0;
  plVar2[0x14] = 0;
  *(undefined4 *)((long)plVar2 + 0xb4) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 008cc8a8  FUN_008cc8a8  size=148

void FUN_008cc8a8(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199a638 + 0x10);
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
    free((void *)param_1[0x19]);
  }
  pvVar1 = (void *)param_1[0x13];
  if (pvVar1 != (void *)0x0) {
    param_1[0x14] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[10];
  if (pvVar1 != (void *)0x0) {
    param_1[0xb] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[7];
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    return;
  }
  free((void *)param_1[6]);
  return;
}


// ==== 008cc93c  FUN_008cc93c  size=24

void FUN_008cc93c(void *param_1)

{
  FUN_008cc8a8();
  free(param_1);
  return;
}


// ==== 008cc95c  FUN_008cc95c  size=40

undefined1  [16] FUN_008cc95c(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    auVar1[8] = *(byte *)(param_1 + 0x20) >> 1;
    auVar1._0_8_ = param_1 + 0x21;
    auVar1._9_7_ = 0;
    return auVar1;
  }
  auVar2._0_8_ = *(undefined8 *)(param_1 + 0x30);
  auVar2._8_8_ = *(undefined8 *)(param_1 + 0x28);
  return auVar2;
}


// ==== 008cc984  FUN_008cc984  size=56

long FUN_008cc984(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x38) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008cc9bc  FUN_008cc9bc  size=56

long FUN_008cc9bc(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x50) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008cc9f4  FUN_008cc9f4  size=56

long FUN_008cc9f4(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x68) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008cca2c  FUN_008cca2c  size=12

void FUN_008cca2c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x10] = 0;
  return;
}


// ==== 008cca38  FUN_008cca38  size=16

void FUN_008cca38(undefined4 *param_1)

{
  *param_1 = 0x7d9;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008cca48  FUN_008cca48  size=24

void FUN_008cca48(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = 0x7d9;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


// ==== 008cca6c  FUN_008cca6c  size=400

void FUN_008cca6c(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 5) * -0x3333333333333333) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 5) * -0x3333333333333333 + param_2;
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 5;
    uVar3 = lVar2 * -0x6666666666666666;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xcccccccccccccb < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar1 = 0x199999999999999;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xa0);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 5) * 0x20);
    __n = ((param_2 * 0xa0 - 0xa0) / 0xa0) * 0xa0 + 0xa0;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0xa0;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0xa0 - 0xa0) / 0xa0) * 0xa0 + 0xa0;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 008ccbfc  FUN_008ccbfc  size=456

void FUN_008ccbfc(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 3) * -0x71c71c71c71c71c7) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 3) * -0x71c71c71c71c71c7 + param_2;
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 3;
    uVar3 = lVar2 * 0x1c71c71c71c71c72;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar2 * -0x71c71c71c71c71c7)) {
      uVar1 = 0x38e38e38e38e38e;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x48);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 3) * 8);
    __n = ((param_2 * 0x48 - 0x48) / 0x48) * 0x48 + 0x48;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x48;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x48 - 0x48) / 0x48) * 0x48 + 0x48;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 008d43c8  FUN_008d43c8  size=92

void FUN_008d43c8(long *param_1)

{
  FUN_008e0dd4();
  *param_1 = (long)(PTR_DAT_0199a640 + 0x10);
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((long)param_1 + 0x25c) = 6;
                    /* try { // try from 008d4410 to 008d4417 has its CatchHandler @ 008d4424 */
  FUN_008d44d4(param_1);
  return;
}


// ==== 008d44d4  FUN_008d44d4  size=1428

void FUN_008d44d4(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  char *__s;
  size_t sVar4;
  long lVar5;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar5 = *(long *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (lVar5 != 0) {
    FUN_008d772c(param_1 + 0x188);
  }
  FUN_01910b30(&DAT_019bc3f8);
  puVar2 = PTR_FUN_019ac788;
  if (DAT_019bc388 != 0) goto LAB_008d471c;
  if (PTR_android_get_exported_namespace_0199a648 == (undefined *)0x0) {
LAB_008d4570:
    puVar2 = PTR_PTR_0199a610;
    if ((PTR_PTR_0199a610[0x10] & 0xe) != 0) {
                    /* try { // try from 008d4584 to 008d45ab has its CatchHandler @ 008d4a9c */
      FUN_0069cf20(PTR_PTR_0199a610,2,
                   "Unable to dlopen {} from sphal namespace, falling back to default",0x41,
                   "libhta_hexagon_runtime.so",0x19);
    }
                    /* try { // try from 008d45ac to 008d45bb has its CatchHandler @ 008d4aa4 */
    DAT_019bc388 = dlopen("libhta_hexagon_runtime.so",1);
    if (DAT_019bc388 == 0) {
      if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4a28 to 008d4a63 has its CatchHandler @ 008d4a94 */
        __s = (char *)dlerror();
        sVar4 = strlen(__s);
        FUN_006df068(PTR_PTR_0199a610,1,"Can\'t load {}: {}",0x11,"libhta_hexagon_runtime.so",0x19,
                     __s,sVar4);
      }
      goto LAB_008d49e0;
    }
  }
  else {
                    /* try { // try from 008d4520 to 008d452b has its CatchHandler @ 008d4aa0 */
    lVar5 = android_get_exported_namespace("sphal");
    if (lVar5 == 0) {
      if (DAT_019bc388 == 0) goto LAB_008d4570;
    }
    else {
      local_50 = 0x200;
      uStack_40 = 0;
      local_48 = 0;
      uStack_30 = 0;
      local_38 = 0;
      local_28 = lVar5;
                    /* try { // try from 008d4548 to 008d455b has its CatchHandler @ 008d4a98 */
      DAT_019bc388 = android_dlopen_ext("libhta_hexagon_runtime.so",1,&local_50);
      if (DAT_019bc388 == 0) {
        DAT_019bc388 = 0;
        goto LAB_008d4570;
      }
    }
  }
                    /* try { // try from 008d45c4 to 008d45cf has its CatchHandler @ 008d4ad0 */
  puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_config");
  if (puVar2 == (undefined *)0x0) {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4790 to 008d47a3 has its CatchHandler @ 008d4a90 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                         "Missing symbol: hexagon_hta_nn_config",0x25);
    }
                    /* try { // try from 008d47a8 to 008d47ab has its CatchHandler @ 008d4ad0 */
    dlclose(DAT_019bc388);
  }
  else {
    PTR_FUN_019ac738 = puVar2;
                    /* try { // try from 008d45e0 to 008d45ef has its CatchHandler @ 008d4acc */
    puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_init");
    if (puVar2 == (undefined *)0x0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d47c8 to 008d47db has its CatchHandler @ 008d4a8c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Missing symbol: hexagon_hta_nn_init",0x23);
      }
                    /* try { // try from 008d47e0 to 008d47e3 has its CatchHandler @ 008d4acc */
      dlclose(DAT_019bc388);
    }
    else {
      PTR_FUN_019ac748 = puVar2;
                    /* try { // try from 008d4600 to 008d460f has its CatchHandler @ 008d4ac8 */
      puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_set_config_params");
      if (puVar2 == (undefined *)0x0) {
        if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4800 to 008d4813 has its CatchHandler @ 008d4a88 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8)
                             ,"Missing symbol: hexagon_hta_nn_set_config_params",0x30);
        }
                    /* try { // try from 008d4818 to 008d481b has its CatchHandler @ 008d4ac8 */
        dlclose(DAT_019bc388);
      }
      else {
        PTR_FUN_019ac740 = puVar2;
                    /* try { // try from 008d4620 to 008d462f has its CatchHandler @ 008d4ac4 */
        puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_set_debug_level");
        if (puVar2 == (undefined *)0x0) {
          if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4838 to 008d484b has its CatchHandler @ 008d4a84 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                               *(undefined8 *)(PTR_PTR_0199a610 + 8),
                               "Missing symbol: hexagon_hta_nn_set_debug_level",0x2e);
          }
                    /* try { // try from 008d4850 to 008d4853 has its CatchHandler @ 008d4ac4 */
          dlclose(DAT_019bc388);
        }
        else {
          PTR_FUN_019ac750 = puVar2;
                    /* try { // try from 008d4640 to 008d464f has its CatchHandler @ 008d4ac0 */
          puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_append_const_node");
          if (puVar2 == (undefined *)0x0) {
            if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4870 to 008d4883 has its CatchHandler @ 008d4a80 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                 *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                 "Missing symbol: hexagon_hta_nn_append_const_node",0x30);
            }
                    /* try { // try from 008d4888 to 008d488b has its CatchHandler @ 008d4ac0 */
            dlclose(DAT_019bc388);
          }
          else {
            PTR_FUN_019ac758 = puVar2;
                    /* try { // try from 008d4660 to 008d466f has its CatchHandler @ 008d4abc */
            puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_append_node");
            if (puVar2 == (undefined *)0x0) {
              if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d48a8 to 008d48bb has its CatchHandler @ 008d4a7c */
                thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                   *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                   "Missing symbol: hexagon_hta_nn_append_node",0x2a);
              }
                    /* try { // try from 008d48c0 to 008d48c3 has its CatchHandler @ 008d4abc */
              dlclose(DAT_019bc388);
            }
            else {
              PTR_FUN_019ac760 = puVar2;
                    /* try { // try from 008d4680 to 008d468f has its CatchHandler @ 008d4ab8 */
              puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_prepare");
              if (puVar2 == (undefined *)0x0) {
                if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d48e0 to 008d48f3 has its CatchHandler @ 008d4a78 */
                  thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                     *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                     "Missing symbol: hexagon_hta_nn_prepare",0x26);
                }
                    /* try { // try from 008d48f8 to 008d48fb has its CatchHandler @ 008d4ab8 */
                dlclose(DAT_019bc388);
              }
              else {
                PTR_FUN_019ac768 = puVar2;
                    /* try { // try from 008d46a0 to 008d46af has its CatchHandler @ 008d4ab4 */
                puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_execute_new");
                if (puVar2 == (undefined *)0x0) {
                  if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4918 to 008d492b has its CatchHandler @ 008d4a74 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                       *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                       "Missing symbol: hexagon_hta_nn_execute_new",0x2a);
                  }
                    /* try { // try from 008d4930 to 008d4933 has its CatchHandler @ 008d4ab4 */
                  dlclose(DAT_019bc388);
                }
                else {
                  PTR_FUN_019ac778 = puVar2;
                    /* try { // try from 008d46c0 to 008d46cf has its CatchHandler @ 008d4ab0 */
                  puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_teardown");
                  if (puVar2 == (undefined *)0x0) {
                    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4950 to 008d4963 has its CatchHandler @ 008d4a70 */
                      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                         *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                         "Missing symbol: hexagon_hta_nn_teardown",0x27);
                    }
                    /* try { // try from 008d4968 to 008d496b has its CatchHandler @ 008d4ab0 */
                    dlclose(DAT_019bc388);
                  }
                  else {
                    PTR_FUN_019ac770 = puVar2;
                    /* try { // try from 008d46e0 to 008d46ef has its CatchHandler @ 008d4aac */
                    puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_get_memory_layout");
                    if (puVar2 == (undefined *)0x0) {
                      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4988 to 008d499b has its CatchHandler @ 008d4a6c */
                        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                           *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                           "Missing symbol: hexagon_hta_nn_get_memory_layout",0x30);
                      }
                    /* try { // try from 008d49a0 to 008d49a3 has its CatchHandler @ 008d4aac */
                      dlclose(DAT_019bc388);
                    }
                    else {
                      PTR_FUN_019ac780 = puVar2;
                    /* try { // try from 008d4700 to 008d470f has its CatchHandler @ 008d4aa8 */
                      puVar2 = (undefined *)dlsym(DAT_019bc388,"hexagon_hta_nn_register_tensor");
                      if (puVar2 != (undefined *)0x0) {
LAB_008d471c:
                        PTR_FUN_019ac788 = puVar2;
                        FUN_01910b6c(&DAT_019bc3f8);
                        lVar1 = *(long *)(param_1 + 0x68);
                        for (lVar5 = *(long *)(param_1 + 0x60); lVar5 != lVar1; lVar5 = lVar5 + 0xa0
                            ) {
                          FUN_008d4c08(lVar5);
                        }
                        lVar1 = *(long *)(param_1 + 0x80);
                        for (lVar5 = *(long *)(param_1 + 0x78); lVar5 != lVar1; lVar5 = lVar5 + 0xa0
                            ) {
                          FUN_008d4c08(lVar5);
                        }
                        return;
                      }
                      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d49c0 to 008d49d3 has its CatchHandler @ 008d4a68 */
                        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                           *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                           "Missing symbol: hexagon_hta_nn_register_tensor",0x2e);
                      }
                    /* try { // try from 008d49d8 to 008d49db has its CatchHandler @ 008d4aa8 */
                      dlclose(DAT_019bc388);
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
  DAT_019bc388 = 0;
LAB_008d49e0:
  FUN_01910b6c(&DAT_019bc3f8);
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 008d49f8 to 008d4a03 has its CatchHandler @ 008d4ae8 */
  FUN_019114c0(uVar3,"Failed to load HTA library");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d4afc  FUN_008d4afc  size=92

void FUN_008d4afc(long *param_1)

{
  FUN_008e1624();
  *param_1 = (long)(PTR_DAT_0199a640 + 0x10);
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((long)param_1 + 0x25c) = 6;
                    /* try { // try from 008d4b44 to 008d4b4b has its CatchHandler @ 008d4b58 */
  FUN_008d44d4(param_1);
  return;
}


// ==== 008d4c08  FUN_008d4c08  size=492

void FUN_008d4c08(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  undefined8 *__dest;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined8 local_58;
  
  local_58 = 0;
  lVar12 = *(long *)(param_1 + 0x48);
  local_68 = (undefined8 *)0x0;
  puStack_60 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    __dest = (undefined8 *)0x0;
    puVar15 = (undefined8 *)0x0;
    uVar13 = 0;
    uVar14 = 0;
  }
  else {
    if (lVar12 < 0) {
                    /* try { // try from 008d4dec to 008d4df3 has its CatchHandler @ 008d4e04 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 008d4c3c to 008d4c43 has its CatchHandler @ 008d4e04 */
    __dest = (undefined8 *)FUN_0068b3fc(lVar12 << 3);
    memcpy(__dest,(void *)(param_1 + 0x50),lVar12 << 3);
    puVar15 = __dest + lVar12;
    uVar13 = (long)puVar15 - (long)__dest;
    uVar14 = (long)uVar13 >> 3;
    if (3 < uVar14) {
      __n = (long)puVar15 - (long)__dest;
      goto joined_r0x008d4de4;
    }
  }
                    /* try { // try from 008d4c68 to 008d4c6f has its CatchHandler @ 008d4df4 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar1 = puVar4 + 4;
  puVar4[1] = 1;
  *puVar4 = 1;
  puVar4[3] = 1;
  puVar4[2] = 1;
  local_68 = puVar4;
  if (uVar14 < 2) {
    uVar5 = 0;
    if (uVar14 == 0) goto LAB_008d4ca0;
LAB_008d4d1c:
    uVar3 = uVar13;
    if ((long)uVar13 < 0) {
      uVar3 = 0xffffffffffffffff;
    }
    uVar6 = (long)__dest - (long)puVar15;
    if (0 < (long)uVar3) {
      uVar3 = 1;
    }
    uVar2 = uVar6;
    if ((long)uVar6 <= (long)uVar13) {
      uVar2 = uVar13;
    }
    uVar8 = uVar3 * (uVar2 >> 3) - uVar5;
    puStack_60 = puVar1;
    if (uVar8 < 4) {
LAB_008d4d94:
      if ((long)uVar6 <= (long)uVar13) {
        uVar6 = uVar13;
      }
      lVar12 = uVar3 * (uVar2 >> 3) - uVar5;
      puVar15 = puVar4 + ((uVar5 + 4) - uVar3 * (uVar6 >> 3));
      puVar7 = __dest + uVar5;
      do {
        lVar12 = lVar12 + -1;
        *puVar15 = *puVar7;
        puVar15 = puVar15 + 1;
        puVar7 = puVar7 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar10 = uVar8 & 0xfffffffffffffffc;
      uVar9 = 0;
      do {
        uVar11 = uVar5 | uVar9;
        puVar15 = __dest + uVar11;
        uVar16 = *puVar15;
        uVar18 = puVar15[3];
        uVar17 = puVar15[2];
        uVar9 = uVar9 + 4;
        puVar7 = puVar4 + (4 - uVar14) + uVar11;
        puVar7[1] = puVar15[1];
        *puVar7 = uVar16;
        puVar7[3] = uVar18;
        puVar7[2] = uVar17;
      } while (uVar10 != uVar9);
      uVar5 = uVar5 | uVar10;
      if (uVar8 != uVar10) goto LAB_008d4d94;
    }
LAB_008d4dd4:
    free(__dest);
  }
  else {
    *puVar4 = *__dest;
    uVar5 = 1;
    if (1 < uVar14) goto LAB_008d4d1c;
LAB_008d4ca0:
    if (__dest != (undefined8 *)0x0) goto LAB_008d4dd4;
  }
  __n = (long)puVar1 - (long)puVar4;
  __dest = puVar4;
joined_r0x008d4de4:
  if (__n != 0) {
    memcpy((void *)(param_1 + 0x50),__dest,__n);
  }
  *(long *)(param_1 + 0x48) = (long)__n >> 3;
  if (__dest != (undefined8 *)0x0) {
    free(__dest);
  }
  return;
}


// ==== 008d4e24  FUN_008d4e24  size=160

void FUN_008d4e24(long *param_1)

{
  void *pvVar1;
  undefined1 auStack_28 [24];
  
  *param_1 = (long)(PTR_DAT_0199a640 + 0x10);
  if ((char)param_1[0x4b] != '\0') {
    FUN_008d4ec4(auStack_28,param_1);
  }
  pvVar1 = (void *)param_1[0x48];
  if (pvVar1 != (void *)0x0) {
    param_1[0x49] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x45];
  if (pvVar1 != (void *)0x0) {
    param_1[0x46] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x42];
  if (pvVar1 != (void *)0x0) {
    param_1[0x43] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x39];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3a] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_008e7d50(param_1);
  return;
}


// ==== 008d4ec4  FUN_008d4ec4  size=296

ulong FUN_008d4ec4(undefined4 *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  cpu_set_t cStack_b8;
  int local_38;
  
  if (*(char *)(param_2 + 600) == '\0') {
    uVar2 = param_2;
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d4fb8 to 008d4fcb has its CatchHandler @ 008d4fec */
      uVar2 = thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                 *(undefined8 *)(PTR_PTR_0199a610 + 8),
                                 "Tried to destroy uninitialized model",0x24);
    }
    *param_1 = 0x7d7;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  else {
                    /* try { // try from 008d4ee4 to 008d4ef3 has its CatchHandler @ 008d4ff8 */
    local_38 = sched_getaffinity(0,0x80,&cStack_b8);
    puVar3 = *(undefined8 **)(param_2 + 0x228);
    puVar4 = *(undefined8 **)(param_2 + 0x230);
    if (puVar3 != puVar4) {
      do {
                    /* try { // try from 008d4f10 to 008d4f1b has its CatchHandler @ 008d5004 */
        thunk_FUN_00b14944(*puVar3,(long)*(int *)(puVar3 + 2));
        thunk_FUN_00b14890(puVar3[1]);
        puVar3 = puVar3 + 3;
      } while (puVar3 != puVar4);
      puVar3 = *(undefined8 **)(param_2 + 0x228);
    }
    puVar4 = *(undefined8 **)(param_2 + 0x240);
    puVar5 = *(undefined8 **)(param_2 + 0x248);
    *(undefined8 **)(param_2 + 0x230) = puVar3;
    if (puVar4 != puVar5) {
      do {
                    /* try { // try from 008d4f48 to 008d4f53 has its CatchHandler @ 008d5000 */
        thunk_FUN_00b14944(*puVar4,(long)*(int *)(puVar4 + 2));
        thunk_FUN_00b14890(puVar4[1]);
        puVar4 = puVar4 + 3;
      } while (puVar4 != puVar5);
      puVar4 = *(undefined8 **)(param_2 + 0x240);
    }
    *(undefined8 **)(param_2 + 0x248) = puVar4;
                    /* try { // try from 008d4f74 to 008d4f77 has its CatchHandler @ 008d4ff4 */
    uVar2 = (*(code *)PTR_FUN_019ac770)(*(undefined4 *)(param_2 + 0x1c0));
    *(undefined1 *)(param_2 + 600) = 0;
    *param_1 = (int)uVar2;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    if (local_38 == 0) {
                    /* try { // try from 008d4f8c to 008d4f9b has its CatchHandler @ 008d4ff0 */
      uVar1 = sched_setaffinity(0,0x80,&cStack_b8);
      uVar2 = (ulong)uVar1;
    }
  }
  return uVar2;
}


// ==== 008d502c  FUN_008d502c  size=24

void FUN_008d502c(void *param_1)

{
  FUN_008d4e24();
  free(param_1);
  return;
}


// ==== 008d5044  FUN_008d5044  size=8

undefined4 FUN_008d5044(long param_1)

{
  return *(undefined4 *)(param_1 + 0x1c0);
}


// ==== 008d504c  FUN_008d504c  size=3492

void FUN_008d504c(int *param_1,long param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined8 *puVar8;
  int iVar9;
  void *pvVar10;
  int *__s;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  int *piVar15;
  ulong uVar16;
  undefined4 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined *puVar27;
  ulong uVar28;
  int *piVar29;
  ulong uVar30;
  ulong uVar31;
  int *piVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 local_168;
  undefined8 *puStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  uint uStack_144;
  undefined8 uStack_140;
  int *local_138;
  int *local_130;
  int *local_128;
  undefined1 auStack_120 [4];
  int local_11c;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  cpu_set_t cStack_e8;
  int local_68;
  
  if (*(char *)(param_2 + 600) != '\0') {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
      uVar30 = (ulong)(*(byte *)(param_2 + 8) >> 1);
      lVar20 = param_2 + 9;
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        uVar30 = *(ulong *)(param_2 + 0x10);
        lVar20 = *(long *)(param_2 + 0x18);
      }
                    /* try { // try from 008d50a8 to 008d50c3 has its CatchHandler @ 008d5f9c */
      FUN_0069cf20(PTR_PTR_0199a610,1,"Tried to initialize already initialized model: {}",0x31,
                   lVar20,uVar30);
    }
    *param_1 = 0x7d6;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    return;
  }
  if ((*(byte *)(param_2 + 400) & 1) == 0) {
    if (*(byte *)(param_2 + 400) >> 1 != 0) {
LAB_008d5110:
      FUN_008e81c4(param_1,param_2,param_3,param_4 & 1);
      if (*param_1 != 0) {
        return;
      }
      if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
                    /* try { // try from 008d5148 to 008d515b has its CatchHandler @ 008d5eb4 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Loaded model and parameters",0x1b);
      }
                    /* try { // try from 008d515c to 008d5163 has its CatchHandler @ 008d5ec0 */
      FUN_008d44d4(param_2);
    }
  }
  else if (*(long *)(param_2 + 0x198) != 0) goto LAB_008d5110;
                    /* try { // try from 008d5164 to 008d5173 has its CatchHandler @ 008d5f98 */
  local_68 = sched_getaffinity(0,0x80,&cStack_e8);
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_11c = 0;
  lVar20 = *(long *)(param_2 + 0x60);
  if ((lVar20 != *(long *)(param_2 + 0x68)) && (*(long *)(lVar20 + 0x48) != 0)) {
    local_11c = (int)*(undefined8 *)(lVar20 + 0x50);
  }
  bVar7 = *(byte *)(param_2 + 0x20);
  uVar30 = (ulong)(bVar7 >> 1);
  if ((bVar7 & 1) != 0) {
    uVar30 = *(ulong *)(param_2 + 0x28);
  }
                    /* try { // try from 008d51c8 to 008d51df has its CatchHandler @ 008d5ec4 */
  if ((uVar30 == 7) &&
     (iVar9 = FUN_01912414((byte *)(param_2 + 0x20),0,0xffffffffffffffff,"HTA-0.1",7), iVar9 == 0))
  {
                    /* try { // try from 008d52e0 to 008d52e3 has its CatchHandler @ 008d5eb8 */
    iVar9 = (*(code *)PTR_FUN_019ac738)();
    if (iVar9 != 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5300 to 008d5313 has its CatchHandler @ 008d5eb0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_config_f() == 0",0x26);
      }
      goto LAB_008d5210;
    }
                    /* try { // try from 008d5328 to 008d533f has its CatchHandler @ 008d5eb8 */
    if ((2 < param_3) && (iVar9 = (*(code *)PTR_FUN_019ac740)(0,6,FUN_008d5fa8,8), iVar9 != 0)) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d535c to 008d536f has its CatchHandler @ 008d5ea4 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_set_config_params_f( 0, HTA_NN_CONFIG_API_LOG, reinterpret_cast<void*>(&htaApiLogCallback), sizeof(&htaApiLogCallback)) == 0"
                           ,0x93);
      }
      goto LAB_008d5210;
    }
    puVar1 = (undefined4 *)(param_2 + 0x1c0);
                    /* try { // try from 008d5380 to 008d5387 has its CatchHandler @ 008d5eb8 */
    iVar9 = (*(code *)PTR_FUN_019ac748)(puVar1);
    if (iVar9 != 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d53a4 to 008d53b7 has its CatchHandler @ 008d5eac */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_init_f(&id_) == 0",0x28);
      }
      goto LAB_008d5210;
    }
                    /* try { // try from 008d53cc to 008d53d7 has its CatchHandler @ 008d5eb8 */
    iVar9 = (*(code *)PTR_FUN_019ac740)(*(undefined4 *)(param_2 + 0x1c0),4,param_2 + 0x25c,4);
    if (iVar9 != 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d53f4 to 008d5407 has its CatchHandler @ 008d5e84 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_set_config_params_f( id_, HTA_NN_CONFIG_POWER_LEVEL, &powerLevel_, sizeof(powerLevel_)) == 0"
                           ,0x73);
      }
LAB_008d5408:
                    /* try { // try from 008d5414 to 008d5417 has its CatchHandler @ 008d5ea8 */
      iVar9 = (*(code *)PTR_FUN_019ac770)(*puVar1);
      if ((iVar9 != 0) && ((PTR_PTR_0199a610[0x10] & 0xf) != 0)) {
                    /* try { // try from 008d5434 to 008d544f has its CatchHandler @ 008d5e80 */
        FUN_006e48d0(PTR_PTR_0199a610,1,"hexagon_hta_nn_teardown failed: {}",0x22,(long)iVar9);
      }
      goto LAB_008d5210;
    }
                    /* try { // try from 008d5468 to 008d5477 has its CatchHandler @ 008d5eb8 */
    if ((0 < local_11c) && (iVar9 = (*(code *)PTR_FUN_019ac740)(*puVar1,1,&local_11c,4), iVar9 != 0)
       ) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5494 to 008d54a7 has its CatchHandler @ 008d5e18 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_set_config_params_f( id_, HTA_NN_CONFIG_PREALLOC_BUF_GROUP_COUNT, &numBufGroupToPrealloc, sizeof(numBufGroupToPrealloc)) == 0"
                           ,0x94);
      }
      goto LAB_008d5408;
    }
                    /* try { // try from 008d54b8 to 008d54bf has its CatchHandler @ 008d5eb8 */
    iVar9 = (*(code *)PTR_FUN_019ac750)(*puVar1,param_3);
    if (iVar9 != 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d54dc to 008d54ef has its CatchHandler @ 008d5e14 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_set_debug_level_f(id_, int(debugLevel)) == 0",
                           0x43);
      }
      goto LAB_008d5408;
    }
    lVar20 = *(long *)(param_2 + 0xa8);
    if (*(long *)(param_2 + 0xb0) != lVar20) {
      uVar30 = 0;
      puVar27 = PTR_PTR_0199a610;
      do {
        lVar33 = *(long *)(param_2 + 0xc0);
        uVar31 = *(ulong *)(lVar33 + uVar30 * 0xb8 + 0x48);
        if (4 < uVar31) {
          if ((puVar27[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5cc0 to 008d5cd3 has its CatchHandler @ 008d5e00 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                               *(undefined8 *)(PTR_PTR_0199a610 + 8),"Expect: def.nDims <= 4",0x16);
          }
          goto LAB_008d5408;
        }
        uVar28 = uVar31 * 8;
        local_168 = (undefined8 *)0x0;
        puStack_160 = (undefined8 *)0x0;
        local_158 = (undefined8 *)0x0;
        if (uVar28 != 0) {
          if ((long)uVar28 < 0) {
                    /* try { // try from 008d5de0 to 008d5de7 has its CatchHandler @ 008d5e60 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_168);
          }
                    /* try { // try from 008d5540 to 008d5543 has its CatchHandler @ 008d5e7c */
          local_168 = (undefined8 *)FUN_0068b3fc(uVar28 >> 1);
          local_158 = (undefined8 *)((long)local_168 + ((long)(uVar31 << 3) >> 3) * 4);
          puStack_160 = local_168;
          if (uVar31 != 0) {
            uVar28 = uVar28 - 8;
            lVar13 = lVar33 + uVar30 * 0xb8 + 0x50;
            if ((0x17 < uVar28) &&
               ((uVar31 = lVar33 + uVar30 * 0xb8 + 0x50,
                (undefined8 *)(uVar28 + uVar31 + 8) <= local_168 ||
                ((long)local_168 + (uVar28 >> 1) + 4 <= uVar31)))) {
              uVar31 = (uVar28 >> 3) + 1;
              lVar13 = lVar33 + uVar30 * 0xb8;
              uVar18 = uVar31 & 0x3ffffffffffffffc;
              puVar21 = (undefined8 *)(lVar13 + 0x60);
              puStack_160 = (undefined8 *)((long)local_168 + uVar18 * 4);
              lVar13 = lVar13 + uVar18 * 8 + 0x50;
              puVar22 = local_168 + 1;
              uVar19 = uVar18;
              do {
                puVar4 = puVar21 + -2;
                puVar8 = puVar21 + -1;
                uVar37 = puVar21[1];
                uVar36 = *puVar21;
                puVar21 = puVar21 + 4;
                uVar19 = uVar19 - 4;
                puVar22[-1] = CONCAT44((int)*puVar8,(int)*puVar4);
                *puVar22 = CONCAT44((int)uVar37,(int)uVar36);
                puVar22 = puVar22 + 2;
              } while (uVar19 != 0);
              if (uVar31 == uVar18) goto LAB_008d562c;
            }
            lVar13 = lVar13 + -0x50;
            puVar21 = puStack_160;
            do {
              puVar22 = (undefined8 *)(lVar13 + 0x50);
              lVar13 = lVar13 + 8;
              puStack_160 = (undefined8 *)((long)puVar21 + 4);
              *(int *)puVar21 = (int)*puVar22;
              puVar21 = puStack_160;
            } while (uVar28 + lVar33 + uVar30 * 0xb8 + 8 != lVar13);
          }
        }
LAB_008d562c:
        puVar22 = puStack_160;
        puVar21 = local_168;
        uVar28 = (long)puStack_160 - (long)local_168;
        uVar31 = (long)uVar28 >> 2;
        if (uVar31 < 4) {
                    /* try { // try from 008d563c to 008d5643 has its CatchHandler @ 008d5e3c */
          local_168 = (undefined8 *)FUN_0068b3fc(0x10);
          puStack_160 = local_168 + 2;
          local_168[1] = 0x100000001;
          *local_168 = 0x100000001;
          if (1 < uVar31) {
            *(undefined4 *)local_168 = *(undefined4 *)puVar21;
          }
          uVar19 = (ulong)(1 < uVar31);
          local_158 = puStack_160;
          if (uVar19 < uVar31) {
            uVar18 = uVar28;
            if ((long)uVar28 < 0) {
              uVar18 = 0xffffffffffffffff;
            }
            uVar16 = (long)puVar21 - (long)puVar22;
            if (0 < (long)uVar18) {
              uVar18 = 1;
            }
            uVar25 = uVar16;
            if ((long)uVar16 <= (long)uVar28) {
              uVar25 = uVar28;
            }
            uVar24 = uVar18 * (uVar25 >> 2) - uVar19;
            if (7 < uVar24) {
              uVar26 = uVar24 & 0xfffffffffffffff8;
              uVar23 = 0;
              do {
                uVar12 = uVar19 | uVar23;
                puVar22 = (undefined8 *)((long)puVar21 + uVar12 * 4);
                uVar36 = *puVar22;
                uVar38 = puVar22[3];
                uVar37 = puVar22[2];
                uVar23 = uVar23 + 8;
                puVar4 = (undefined8 *)((long)local_168 + ((4 - uVar31) + uVar12) * 4);
                puVar4[1] = puVar22[1];
                *puVar4 = uVar36;
                puVar4[3] = uVar38;
                puVar4[2] = uVar37;
              } while (uVar26 != uVar23);
              uVar19 = uVar19 | uVar26;
              if (uVar24 == uVar26) goto LAB_008d5744;
            }
            if ((long)uVar16 <= (long)uVar28) {
              uVar16 = uVar28;
            }
            lVar20 = uVar18 * (uVar25 >> 2) - uVar19;
            puVar14 = (undefined4 *)
                      ((long)local_168 + uVar19 * 4 + uVar18 * (uVar16 >> 2) * -4 + 0x10);
            puVar17 = (undefined4 *)((long)puVar21 + uVar19 * 4);
            do {
              lVar20 = lVar20 + -1;
              *puVar14 = *puVar17;
              puVar14 = puVar14 + 1;
              puVar17 = puVar17 + 1;
            } while (lVar20 != 0);
          }
          else if (puVar21 == (undefined8 *)0x0) goto LAB_008d5758;
LAB_008d5744:
          free(puVar21);
          lVar20 = *(long *)(param_2 + 0xa8);
        }
LAB_008d5758:
        lVar33 = lVar33 + uVar30 * 0xb8;
        puVar3 = auStack_120;
        if (*(long *)(lVar33 + 0xa8) != 0) {
          puVar3 = *(undefined1 **)(lVar33 + 0xb0);
        }
                    /* try { // try from 008d5784 to 008d5787 has its CatchHandler @ 008d5e8c */
        iVar9 = (*(code *)PTR_FUN_019ac758)
                          (*puVar1,*(undefined4 *)(lVar20 + uVar30 * 4),*(undefined4 *)local_168,
                           *(undefined4 *)((long)local_168 + 4),*(undefined4 *)(local_168 + 1),
                           *(undefined4 *)((long)local_168 + 0xc),puVar3);
        puVar27 = PTR_PTR_0199a610;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d57a4 to 008d57b7 has its CatchHandler @ 008d5e38 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                               *(undefined8 *)(PTR_PTR_0199a610 + 8),
                               "Expect: hexagon_hta_nn_append_const_node_f( id_, constNodeIds_[i], shape[0], shape[1], shape[2], shape[3], buf, length) == 0"
                               ,0x7c);
          }
          iVar9 = 10;
        }
        if (local_168 != (undefined8 *)0x0) {
          puStack_160 = local_168;
          free(local_168);
        }
        if (iVar9 != 0) goto LAB_008d5c9c;
        lVar20 = *(long *)(param_2 + 0xa8);
        uVar30 = uVar30 + 1;
      } while (uVar30 < (ulong)(*(long *)(param_2 + 0xb0) - lVar20 >> 2));
    }
    puVar17 = *(undefined4 **)(param_2 + 0xe0);
    for (puVar14 = *(undefined4 **)(param_2 + 0xd8); puVar14 != puVar17; puVar14 = puVar14 + 0x1a) {
                    /* try { // try from 008d5814 to 008d581b has its CatchHandler @ 008d5e08 */
      lVar20 = FUN_008d77b8(&DAT_019bc3a8,puVar14 + 2);
      if (lVar20 == 0) {
        if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
          uVar30 = *(ulong *)(puVar14 + 4);
          lVar20 = *(long *)(puVar14 + 6);
          if ((*(byte *)(puVar14 + 2) & 1) == 0) {
            lVar20 = (long)puVar14 + 9;
            uVar30 = (ulong)(*(byte *)(puVar14 + 2) >> 1);
          }
                    /* try { // try from 008d5d3c to 008d5d57 has its CatchHandler @ 008d5df8 */
          FUN_0069cf20(PTR_PTR_0199a610,1,"Unknown op: {}",0xe,lVar20,uVar30);
        }
        goto LAB_008d5408;
      }
      uVar5 = *(undefined4 *)(lVar20 + 0x28);
                    /* try { // try from 008d5828 to 008d5837 has its CatchHandler @ 008d5e04 */
      lVar20 = FUN_008d79cc(&DAT_019bc3d0,puVar14 + 8);
      if (lVar20 == 0) {
        if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
          uVar30 = *(ulong *)(puVar14 + 10);
          lVar20 = *(long *)(puVar14 + 0xc);
          if ((*(byte *)(puVar14 + 8) & 1) == 0) {
            lVar20 = (long)puVar14 + 0x21;
            uVar30 = (ulong)(*(byte *)(puVar14 + 8) >> 1);
          }
                    /* try { // try from 008d5d88 to 008d5da3 has its CatchHandler @ 008d5df4 */
          FUN_0069cf20(PTR_PTR_0199a610,1,"Unknown padding: {}",0x13,lVar20,uVar30);
        }
        goto LAB_008d5408;
      }
      uVar6 = *(undefined4 *)(lVar20 + 0x28);
      if (local_f8 < local_f0) {
        *local_f8 = 0;
        local_f8[1] = 0;
        local_f8[2] = 0;
        local_f8 = local_f8 + 3;
      }
      else {
                    /* try { // try from 008d5864 to 008d586b has its CatchHandler @ 008d5e10 */
        FUN_007939ac(&local_100);
      }
      puVar22 = *(undefined8 **)(puVar14 + 0x10);
      for (puVar21 = *(undefined8 **)(puVar14 + 0xe); puVar21 != puVar22; puVar21 = puVar21 + 1) {
        local_168 = (undefined8 *)*puVar21;
        puVar4 = (undefined8 *)local_f8[-2];
        if (puVar4 == (undefined8 *)local_f8[-1]) {
                    /* try { // try from 008d58d8 to 008d58df has its CatchHandler @ 008d5e88 */
          FUN_0069c6e4(local_f8 + -3,&local_168);
        }
        else {
          *puVar4 = local_168;
          local_f8[-2] = puVar4 + 1;
        }
      }
      if (local_110 < local_108) {
        *local_110 = 0;
        local_110[1] = 0;
        local_110[2] = 0;
        local_110 = local_110 + 3;
        piVar32 = *(int **)(puVar14 + 0x14);
        piVar29 = *(int **)(puVar14 + 0x16);
        if (piVar32 != piVar29) {
LAB_008d58f8:
          do {
            iVar9 = *piVar32;
            lVar20 = (long)iVar9;
            local_138 = (int *)0x0;
            local_130 = (int *)0x0;
            local_128 = (int *)0x0;
            if (iVar9 == 0) {
              __s = (int *)0x0;
            }
            else {
              if (iVar9 < 0) {
                    /* try { // try from 008d5de8 to 008d5def has its CatchHandler @ 008d5e40 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_138);
              }
                    /* try { // try from 008d5910 to 008d5917 has its CatchHandler @ 008d5e5c */
              __s = (int *)FUN_0068b3fc(lVar20 * 4);
              local_128 = __s + lVar20;
              local_138 = __s;
              memset(__s,0,lVar20 * 4);
              local_130 = __s + lVar20;
            }
            piVar15 = local_130;
            uVar34 = piVar32[9];
            uVar35 = uVar34;
            if (0 < *piVar32) {
              *__s = piVar32[1];
              uVar35 = 0;
              if (piVar32[1] != 0) {
                uVar35 = uVar34 / (uint)piVar32[1];
              }
              __s = local_138;
              if (1 < *piVar32) {
                lVar20 = 0;
                uVar34 = uVar35;
                do {
                  local_138[lVar20 + 1] = piVar32[lVar20 + 2];
                  lVar13 = lVar20 + 2;
                  lVar33 = lVar20 + 2;
                  lVar20 = lVar20 + 1;
                  uVar35 = 0;
                  if (piVar32[lVar13] != 0) {
                    uVar35 = uVar34 / (uint)piVar32[lVar13];
                  }
                  uVar34 = uVar35;
                } while (lVar33 < *piVar32);
              }
            }
            uVar31 = (long)local_130 - (long)__s;
            uVar30 = (long)uVar31 >> 2;
            if (uVar30 < 5) {
              piVar11 = __s;
              if (uVar31 != 0x10) {
                    /* try { // try from 008d59c4 to 008d59cb has its CatchHandler @ 008d5e1c */
                piVar11 = (int *)FUN_0068b3fc(0x10);
                local_130 = piVar11 + 4;
                piVar11[2] = 1;
                piVar11[3] = 1;
                piVar11[0] = 1;
                piVar11[1] = 1;
                if (1 < uVar30) {
                  *piVar11 = *__s;
                }
                uVar28 = (ulong)(1 < uVar30);
                local_138 = piVar11;
                local_128 = local_130;
                if (uVar28 < uVar30) {
                  uVar19 = uVar31;
                  if ((long)uVar31 < 0) {
                    uVar19 = 0xffffffffffffffff;
                  }
                  uVar18 = (long)__s - (long)piVar15;
                  if (0 < (long)uVar19) {
                    uVar19 = 1;
                  }
                  uVar16 = uVar18;
                  if ((long)uVar18 <= (long)uVar31) {
                    uVar16 = uVar31;
                  }
                  uVar24 = uVar16 >> 2;
                  uVar23 = uVar19 * uVar24 - uVar28;
                  uVar25 = uVar28;
                  if (7 < uVar23) {
                    uVar26 = uVar18;
                    if ((long)uVar18 <= (long)uVar31) {
                      uVar26 = uVar31;
                    }
                    if ((__s + uVar19 * uVar24 <= piVar11 + ((uVar28 + 4) - uVar19 * (uVar26 >> 2)))
                       || ((int *)((long)piVar11 +
                                  uVar19 * ((uVar16 & 0xfffffffffffffffc) -
                                           (uVar26 & 0xfffffffffffffffc)) + 0x10) <= __s + uVar28))
                    {
                      uVar26 = uVar23 & 0xfffffffffffffff8;
                      uVar16 = 0;
                      uVar25 = uVar28 | uVar26;
                      do {
                        uVar12 = uVar28 | uVar16;
                        piVar15 = __s + uVar12;
                        uVar36 = *(undefined8 *)piVar15;
                        uVar38 = *(undefined8 *)(piVar15 + 6);
                        uVar37 = *(undefined8 *)(piVar15 + 4);
                        uVar16 = uVar16 + 8;
                        piVar2 = piVar11 + (4 - uVar30) + uVar12;
                        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(piVar15 + 2);
                        *(undefined8 *)piVar2 = uVar36;
                        *(undefined8 *)(piVar2 + 6) = uVar38;
                        *(undefined8 *)(piVar2 + 4) = uVar37;
                      } while (uVar26 != uVar16);
                      if (uVar23 == uVar26) goto LAB_008d5b04;
                    }
                  }
                  if ((long)uVar18 <= (long)uVar31) {
                    uVar18 = uVar31;
                  }
                  lVar20 = uVar19 * uVar24 - uVar25;
                  piVar15 = piVar11 + ((uVar25 + 4) - uVar19 * (uVar18 >> 2));
                  piVar11 = __s + uVar25;
                  do {
                    lVar20 = lVar20 + -1;
                    *piVar15 = *piVar11;
                    piVar15 = piVar15 + 1;
                    piVar11 = piVar11 + 1;
                  } while (lVar20 != 0);
                }
                else if (__s == (int *)0x0) goto LAB_008d5b10;
LAB_008d5b04:
                free(__s);
                piVar11 = local_138;
              }
LAB_008d5b10:
              local_168 = (undefined8 *)CONCAT44(*piVar11,4);
              puStack_160 = *(undefined8 **)(piVar11 + 1);
              local_158 = (undefined8 *)CONCAT44(local_158._4_4_,piVar11[3]);
              uStack_140 = 0;
              puVar21 = (undefined8 *)local_110[-2];
              uStack_144 = uVar35;
              if (puVar21 == (undefined8 *)local_110[-1]) {
                    /* try { // try from 008d5b7c to 008d5b83 has its CatchHandler @ 008d5e0c */
                FUN_008d7be0(local_110 + -3,&local_168);
              }
              else {
                puVar21[3] = uStack_150;
                puVar21[2] = local_158;
                puVar21[5] = 0;
                puVar21[4] = CONCAT44(uVar35,local_148);
                puVar21[1] = puStack_160;
                *puVar21 = local_168;
                local_110[-2] = puVar21 + 6;
              }
              iVar9 = 0;
            }
            else {
              if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5a08 to 008d5a1b has its CatchHandler @ 008d5e20 */
                thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,
                                   *(undefined8 *)(PTR_PTR_0199a610 + 8),"Expect: shape.size() <= 4"
                                   ,0x19);
              }
              iVar9 = 10;
            }
            if (local_138 != (int *)0x0) {
              local_130 = local_138;
              free(local_138);
            }
            if (iVar9 != 0) goto LAB_008d5c9c;
            piVar32 = piVar32 + 10;
          } while (piVar32 != piVar29);
        }
      }
      else {
                    /* try { // try from 008d58e4 to 008d58eb has its CatchHandler @ 008d5e10 */
        FUN_007939ac(&local_118);
        piVar32 = *(int **)(puVar14 + 0x14);
        piVar29 = *(int **)(puVar14 + 0x16);
        if (piVar32 != piVar29) goto LAB_008d58f8;
      }
                    /* try { // try from 008d5c34 to 008d5c3b has its CatchHandler @ 008d5e10 */
      iVar9 = (*(code *)PTR_FUN_019ac760)
                        (*puVar1,*puVar14,uVar5,uVar6,local_f8[-3],
                         (ulong)(local_f8[-2] - local_f8[-3]) >> 3,local_110[-3],
                         (int)((ulong)(local_110[-2] - local_110[-3]) >> 4) * -0x55555555);
      if (iVar9 != 0) {
        if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5dc8 to 008d5ddb has its CatchHandler @ 008d5df0 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8)
                             ,
                             "Expect: hexagon_hta_nn_append_node_f( id_, node.nodeId, op, padding, allInputs.back().data(), allInputs.back().size(), allOutputs.back().data(), allOutputs.back().size()) == 0"
                             ,0xaf);
        }
        goto LAB_008d5408;
      }
    }
                    /* try { // try from 008d5c64 to 008d5c67 has its CatchHandler @ 008d5eb8 */
    iVar9 = (*(code *)PTR_FUN_019ac768)(*puVar1);
    if (iVar9 != 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d5c84 to 008d5c97 has its CatchHandler @ 008d5dfc */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_prepare_f(id_) == 0",0x2a);
      }
      goto LAB_008d5408;
    }
    *(undefined1 *)(param_2 + 600) = 1;
    if ((*(byte *)(param_2 + 400) & 1) == 0) {
      uVar30 = (ulong)(*(byte *)(param_2 + 400) >> 1);
    }
    else {
      uVar30 = *(ulong *)(param_2 + 0x198);
    }
    if (uVar30 != 0) {
                    /* try { // try from 008d5cfc to 008d5cff has its CatchHandler @ 008d5eb8 */
      thunk_FUN_00b14890(*(undefined8 *)(param_2 + 0x170));
      *(undefined8 *)(param_2 + 0x168) = 0;
      *(undefined8 *)(param_2 + 0x170) = 0;
      *(undefined8 *)(param_2 + 0x178) = 0;
      *(undefined8 *)(param_2 + 0x180) = 0;
    }
    *param_1 = 0;
  }
  else {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008d51fc to 008d520f has its CatchHandler @ 008d5ec8 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                         "Expect: version_ == \"HTA-0.1\"",0x1d);
    }
LAB_008d5210:
    *param_1 = 0x7d6;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
LAB_008d521c:
  puVar21 = local_118;
  puVar22 = local_110;
  if (local_118 != (undefined8 *)0x0) {
    while (puVar4 = puVar22, puVar4 != puVar21) {
      puVar22 = puVar4 + -3;
      pvVar10 = (void *)*puVar22;
      if (pvVar10 != (void *)0x0) {
        puVar4[-2] = pvVar10;
        free(pvVar10);
      }
    }
    local_110 = puVar21;
    free(local_118);
  }
  puVar21 = local_100;
  puVar22 = local_f8;
  if (local_100 != (undefined8 *)0x0) {
    while (puVar4 = puVar22, puVar4 != puVar21) {
      puVar22 = puVar4 + -3;
      pvVar10 = (void *)*puVar22;
      if (pvVar10 != (void *)0x0) {
        puVar4[-2] = pvVar10;
        free(pvVar10);
      }
    }
    local_f8 = puVar21;
    free(local_100);
  }
  if (local_68 == 0) {
                    /* try { // try from 008d52c4 to 008d52d3 has its CatchHandler @ 008d5ebc */
    sched_setaffinity(0,0x80,&cStack_e8);
  }
  return;
LAB_008d5c9c:
  if (iVar9 != 10) goto LAB_008d521c;
  goto LAB_008d5408;
}


// ==== 008d5fa8  FUN_008d5fa8  size=360

FILE * FUN_008d5fa8(FILE *param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    uVar1 = strncmp("hexagon_hta_nn_init",param_2,sVar2);
    param_1 = (FILE *)(ulong)uVar1;
    if (uVar1 == 0) {
      if (DAT_019bc390 == (FILE *)0x0) {
        param_1 = fopen("/data/local/tmp/hta_api_log.txt","w");
        DAT_019bc390 = param_1;
        if (param_1 == (FILE *)0x0) {
          uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 008d60ec to 008d60f7 has its CatchHandler @ 008d6110 */
          FUN_019114c0(uVar3,"Failed to open HTA API log file.");
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
      DAT_019bc370 = DAT_019bc370 + 1;
    }
  }
  if (DAT_019bc390 != (FILE *)0x0) {
    puStack_60 = auStack_a0;
    ppuStack_68 = &local_70;
    uStack_58 = 0xffffff80ffffffd8;
    local_70 = (undefined1 *)register0x00000008;
    uVar1 = vfprintf(DAT_019bc390,param_3,&local_70);
    param_1 = (FILE *)(ulong)uVar1;
  }
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    uVar1 = strncmp("hexagon_hta_nn_teardown",param_2,sVar2);
    param_1 = (FILE *)(ulong)uVar1;
    if (uVar1 == 0) {
      if (0 < DAT_019bc370) {
        DAT_019bc370 = DAT_019bc370 + -1;
      }
      param_1 = DAT_019bc390;
      if ((DAT_019bc390 != (FILE *)0x0) && (DAT_019bc370 == 0)) {
        uVar1 = fclose(DAT_019bc390);
        param_1 = (FILE *)(ulong)uVar1;
        DAT_019bc390 = (FILE *)0x0;
      }
    }
  }
  return param_1;
}


// ==== 008d6124  FUN_008d6124  size=1000

void FUN_008d6124(undefined4 *param_1,long param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  int local_70 [6];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if ((*(long *)(param_2 + 0x228) == *(long *)(param_2 + 0x230)) &&
     (*(long *)(param_2 + 0x240) == *(long *)(param_2 + 0x248))) {
    if (*(char *)(param_2 + 600) != '\0') {
      lVar7 = *(long *)(param_2 + 0x60);
      lVar14 = *(long *)(param_2 + 0x68);
      lVar10 = lVar14 - lVar7 >> 5;
      lVar11 = *(long *)(param_2 + 0x200) - *(long *)(param_2 + 0x1f8) >> 3;
      uVar9 = lVar10 * -0x3333333333333333;
      bVar1 = uVar9 < (ulong)(lVar11 * -0xf0f0f0f0f0f0f0f);
      lVar11 = uVar9 + lVar11 * 0xf0f0f0f0f0f0f0f;
      if (bVar1 || lVar11 == 0) {
        if (bVar1) {
          *(long *)(param_2 + 0x200) = *(long *)(param_2 + 0x1f8) + lVar10 * -0x3333333333333318;
        }
      }
      else {
        FUN_008d7cf8(param_2 + 0x1f8,lVar11);
        lVar7 = *(long *)(param_2 + 0x60);
        lVar14 = *(long *)(param_2 + 0x68);
      }
      if (lVar14 != lVar7) {
        lVar11 = 0;
        lVar14 = 0;
        uVar9 = 0;
        do {
          FUN_008d650c(local_70,*(undefined4 *)(param_2 + 0x1c0),lVar7 + lVar11,&local_58,
                       *(long *)(param_2 + 0x1f8) + lVar14,uVar9 & 0xffffffff,0);
          if (local_70[0] != 0) {
            if ((PTR_PTR_0199a610[0x10] & 0xf) == 0) goto LAB_008d6498;
            uVar2 = *(undefined8 *)PTR_PTR_0199a610;
            uVar3 = *(undefined8 *)(PTR_PTR_0199a610 + 8);
            pcVar4 = 
            "Expect: allocateHtaHwTensor(id_, inputTensorDefs_[i], htaHwTensor, hwInputDefs_[i], i, 0)"
            ;
            uVar5 = 0x59;
            goto LAB_008d6494;
          }
          puVar6 = *(undefined8 **)(param_2 + 0x230);
          if (puVar6 < *(undefined8 **)(param_2 + 0x238)) {
            puVar6[2] = local_48;
            puVar6[1] = uStack_50;
            *puVar6 = local_58;
            *(undefined8 **)(param_2 + 0x230) = puVar6 + 3;
          }
          else {
            FUN_00707f48(param_2 + 0x228,&local_58);
          }
          lVar7 = *(long *)(param_2 + 0x60);
          uVar9 = uVar9 + 1;
          lVar14 = lVar14 + 0x88;
          lVar11 = lVar11 + 0xa0;
        } while (uVar9 < (ulong)((*(long *)(param_2 + 0x68) - lVar7 >> 5) * -0x3333333333333333));
      }
      lVar7 = *(long *)(param_2 + 0x78);
      lVar14 = *(long *)(param_2 + 0x80);
      lVar10 = lVar14 - lVar7 >> 5;
      lVar11 = *(long *)(param_2 + 0x218) - *(long *)(param_2 + 0x210) >> 3;
      uVar9 = lVar10 * -0x3333333333333333;
      bVar1 = uVar9 < (ulong)(lVar11 * -0xf0f0f0f0f0f0f0f);
      lVar11 = uVar9 + lVar11 * 0xf0f0f0f0f0f0f0f;
      if (bVar1 || lVar11 == 0) {
        if (bVar1) {
          *(long *)(param_2 + 0x218) = *(long *)(param_2 + 0x210) + lVar10 * -0x3333333333333318;
        }
      }
      else {
        FUN_008d7cf8(param_2 + 0x210,lVar11);
        lVar7 = *(long *)(param_2 + 0x78);
        lVar14 = *(long *)(param_2 + 0x80);
      }
      if (lVar14 != lVar7) {
        lVar11 = 0;
        lVar14 = 0;
        uVar9 = 0;
LAB_008d63e0:
        FUN_008d650c(local_70,*(undefined4 *)(param_2 + 0x1c0),lVar7 + lVar11,&local_58,
                     *(long *)(param_2 + 0x210) + lVar14,uVar9 & 0xffffffff,1);
        if (local_70[0] == 0) goto code_r0x008d640c;
        if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
          uVar2 = *(undefined8 *)PTR_PTR_0199a610;
          uVar3 = *(undefined8 *)(PTR_PTR_0199a610 + 8);
          pcVar4 = 
          "Expect: allocateHtaHwTensor(id_, outputTensorDefs_[i], htaHwTensor, hwOutputDefs_[i], i, 1)"
          ;
          uVar5 = 0x5b;
LAB_008d6494:
          thunk_FUN_01849690(1,uVar2,uVar3,pcVar4,uVar5);
        }
LAB_008d6498:
        puVar6 = *(undefined8 **)(param_2 + 0x228);
        puVar12 = *(undefined8 **)(param_2 + 0x230);
        if (puVar6 != puVar12) {
          do {
            thunk_FUN_00b14944(*puVar6,(long)*(int *)(puVar6 + 2));
            thunk_FUN_00b14890(puVar6[1]);
            puVar6 = puVar6 + 3;
          } while (puVar6 != puVar12);
          puVar6 = *(undefined8 **)(param_2 + 0x228);
        }
        puVar12 = *(undefined8 **)(param_2 + 0x240);
        puVar13 = *(undefined8 **)(param_2 + 0x248);
        *(undefined8 **)(param_2 + 0x230) = puVar6;
        if (puVar12 != puVar13) {
          do {
            thunk_FUN_00b14944(*puVar12,(long)*(int *)(puVar12 + 2));
            thunk_FUN_00b14890(puVar12[1]);
            puVar12 = puVar12 + 3;
          } while (puVar12 != puVar13);
          puVar12 = *(undefined8 **)(param_2 + 0x240);
        }
        *(undefined8 **)(param_2 + 0x248) = puVar12;
        goto LAB_008d61ac;
      }
      uVar8 = 0;
      goto LAB_008d61b0;
    }
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
      uVar9 = (ulong)(*(byte *)(param_2 + 8) >> 1);
      lVar7 = param_2 + 9;
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        uVar9 = *(ulong *)(param_2 + 0x10);
        lVar7 = *(long *)(param_2 + 0x18);
      }
      FUN_0069cf20(PTR_PTR_0199a610,1,
                   "Tried to initialize DSP path of before initializing the model: {}",0x41,lVar7,
                   uVar9);
    }
  }
  else if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
    uVar9 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    lVar7 = param_2 + 9;
    if ((*(byte *)(param_2 + 8) & 1) != 0) {
      uVar9 = *(ulong *)(param_2 + 0x10);
      lVar7 = *(long *)(param_2 + 0x18);
    }
    FUN_0069cf20(PTR_PTR_0199a610,1,"Tried to initialize DSP path but already initialized: {}",0x38,
                 lVar7,uVar9);
  }
LAB_008d61ac:
  uVar8 = 0x7d6;
LAB_008d61b0:
  *param_1 = uVar8;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
code_r0x008d640c:
  puVar6 = *(undefined8 **)(param_2 + 0x248);
  if (puVar6 < *(undefined8 **)(param_2 + 0x250)) {
    puVar6[2] = local_48;
    puVar6[1] = uStack_50;
    *puVar6 = local_58;
    *(undefined8 **)(param_2 + 0x248) = puVar6 + 3;
  }
  else {
    FUN_00707f48(param_2 + 0x240,&local_58);
  }
  lVar7 = *(long *)(param_2 + 0x78);
  uVar9 = uVar9 + 1;
  uVar8 = 0;
  lVar14 = lVar14 + 0x88;
  lVar11 = lVar11 + 0xa0;
  if ((ulong)((*(long *)(param_2 + 0x80) - lVar7 >> 5) * -0x3333333333333333) <= uVar9)
  goto LAB_008d61b0;
  goto LAB_008d63e0;
}


// ==== 008d650c  FUN_008d650c  size=440

void FUN_008d650c(undefined4 *param_1,undefined4 param_2,long param_3,long *param_4,long param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_58 [16];
  long local_48;
  
  local_48 = 0;
  iVar1 = (*(code *)PTR_FUN_019ac780)(param_2,param_7,param_6,param_5,auStack_58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_5 + 0x6c) * *(int *)(param_3 + 0x50);
    *(int *)(param_5 + 0x70) = iVar1;
    *(int *)(param_5 + 0x34) = (int)*(undefined8 *)(param_3 + 0x50);
    *(int *)(param_5 + 0x38) = (int)*(undefined8 *)(param_3 + 0x50);
    lVar3 = thunk_FUN_00b14854(0x19,0,iVar1 + 0x80);
    if (lVar3 == 0) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
        uVar4 = *(undefined8 *)PTR_PTR_0199a610;
        uVar5 = *(undefined8 *)(PTR_PTR_0199a610 + 8);
        pcVar6 = "Expect: buf != nullptr";
        uVar7 = 0x16;
        goto LAB_008d6584;
      }
    }
    else {
      uVar2 = thunk_FUN_00b148cc();
      thunk_FUN_00b14908(lVar3,*(int *)(param_5 + 0x70) + 0x80,&local_48,3,uVar2);
      *(undefined4 *)(param_5 + 0x74) = uVar2;
      iVar1 = (*(code *)PTR_FUN_019ac788)(param_2,param_5);
      if (iVar1 == 0) {
        param_4[1] = lVar3;
        uVar2 = 0;
        *(int *)(param_4 + 2) = *(int *)(param_5 + 0x70) + 0x80;
        *param_4 = local_48;
        *(char *)((long)param_4 + 0x14) = (char)*(undefined4 *)(param_3 + 0x9c);
        goto LAB_008d667c;
      }
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Expect: hexagon_hta_nn_register_tensor_f(id, &hwTensorDef) == 0",0x3f);
      }
      thunk_FUN_00b14890(lVar3);
    }
  }
  else if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
    uVar4 = *(undefined8 *)PTR_PTR_0199a610;
    uVar5 = *(undefined8 *)(PTR_PTR_0199a610 + 8);
    pcVar6 = 
    "Expect: hexagon_hta_nn_get_memory_layout_f(id, isOutput, index, &hwTensorDef, &qparams) == 0";
    uVar7 = 0x5c;
LAB_008d6584:
    thunk_FUN_01849690(1,uVar4,uVar5,pcVar6,uVar7);
  }
  if (local_48 != 0) {
    thunk_FUN_00b14944(local_48,*(undefined4 *)(param_5 + 0x70));
  }
  uVar2 = 0x7d6;
LAB_008d667c:
  *param_1 = uVar2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008d66c4  FUN_008d66c4  size=8

long FUN_008d66c4(long param_1)

{
  return param_1 + 0x1f8;
}


// ==== 008d66cc  FUN_008d66cc  size=8

long FUN_008d66cc(long param_1)

{
  return param_1 + 0x210;
}


// ==== 008d66d4  FUN_008d66d4  size=8

long FUN_008d66d4(long param_1)

{
  return param_1 + 0x228;
}


// ==== 008d66dc  FUN_008d66dc  size=8

long FUN_008d66dc(long param_1)

{
  return param_1 + 0x240;
}


// ==== 008d66e8  FUN_008d66e8  size=1356

void FUN_008d66e8(undefined4 *param_1,long param_2,ulong param_3,long param_4,ulong param_5,
                 long param_6)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined4 local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  lVar8 = *(long *)(param_2 + 0x1d0) - *(long *)(param_2 + 0x1c8) >> 3;
  bVar4 = param_3 < (ulong)(lVar8 * -0x3333333333333333);
  lVar8 = param_3 + lVar8 * 0x3333333333333333;
  plVar1 = (long *)(param_2 + 0x1c8);
  if (bVar4 || lVar8 == 0) {
    if (bVar4) {
      *(ulong *)(param_2 + 0x1d0) = *(long *)(param_2 + 0x1c8) + param_3 * 0x28;
    }
    if (param_3 == 0) goto LAB_008d67fc;
  }
  else {
                    /* try { // try from 008d6740 to 008d6833 has its CatchHandler @ 008d6c3c */
    FUN_007f3554(plVar1,lVar8);
  }
  lVar8 = 0;
  do {
    lVar7 = *(long *)(param_4 + 0xa8);
    if ((lVar7 == -1) || ((lVar9 = *(long *)(param_4 + 0xb0), lVar9 == 0 && (lVar7 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    *(int *)(*plVar1 + lVar8) = (int)*(undefined8 *)(param_4 + 0x50);
    *(int *)(*plVar1 + lVar8 + 4) = (int)*(undefined8 *)(param_4 + 0x58);
    *(int *)(*plVar1 + lVar8 + 8) = (int)*(undefined8 *)(param_4 + 0x60);
    *(int *)(*plVar1 + lVar8 + 0xc) = (int)*(undefined8 *)(param_4 + 0x68);
    *(long *)(*plVar1 + lVar8 + 0x10) = lVar9;
    *(int *)(*plVar1 + lVar8 + 0x18) = (int)lVar7;
    uVar5 = FUN_01849348(param_4);
    param_3 = param_3 - 1;
    param_4 = param_4 + 0xb8;
    lVar7 = *plVar1 + lVar8;
    lVar8 = lVar8 + 0x28;
    *(undefined4 *)(lVar7 + 0x1c) = uVar5;
  } while (param_3 != 0);
LAB_008d67fc:
  if ((param_5 == 0) || (*(char *)(param_6 + 0x94) == '\0')) {
    local_6c = 1;
    uVar10 = param_5 * 4;
    lVar8 = *(long *)(param_2 + 0x1e8) - *(long *)(param_2 + 0x1e0) >> 3;
    bVar4 = uVar10 < (ulong)(lVar8 * -0x3333333333333333);
    lVar8 = uVar10 + lVar8 * 0x3333333333333333;
    plVar1 = (long *)(param_2 + 0x1e0);
    if (bVar4 || lVar8 == 0) {
      if (bVar4) {
        *(ulong *)(param_2 + 0x1e8) = *(long *)(param_2 + 0x1e0) + param_5 * 0xa0;
      }
    }
    else {
                    /* try { // try from 008d6868 to 008d686f has its CatchHandler @ 008d6c38 */
      FUN_007f3554(plVar1,lVar8);
    }
    if (param_5 != 0) {
      lVar8 = 0;
      do {
        uVar2 = *(undefined8 *)(param_6 + 0xa8);
        uVar3 = *(undefined8 *)(param_6 + 0xb0);
        *(int *)(*plVar1 + lVar8) = (int)*(undefined8 *)(param_6 + 0x50);
        *(int *)(*plVar1 + lVar8 + 4) = (int)*(undefined8 *)(param_6 + 0x58);
        *(int *)(*plVar1 + lVar8 + 8) = (int)*(undefined8 *)(param_6 + 0x60);
        *(int *)(*plVar1 + lVar8 + 0xc) = (int)*(undefined8 *)(param_6 + 0x68);
        *(undefined8 *)(*plVar1 + lVar8 + 0x10) = uVar3;
        *(int *)(*plVar1 + lVar8 + 0x18) = (int)uVar2;
        uVar5 = FUN_01849348(param_6);
        param_5 = param_5 - 1;
        param_6 = param_6 + 0xb8;
        *(undefined4 *)(*plVar1 + lVar8 + 0x1c) = uVar5;
        *(undefined4 *)(*plVar1 + lVar8 + 0x28) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x2c) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x30) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x34) = 1;
        *(undefined1 **)(*plVar1 + lVar8 + 0x38) = auStack_64;
        *(undefined4 *)(*plVar1 + lVar8 + 0x40) = 4;
        *(undefined4 *)(*plVar1 + lVar8 + 0x44) = 4;
        *(undefined4 *)(*plVar1 + lVar8 + 0x50) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x54) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x58) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x5c) = 1;
        *(undefined1 **)(*plVar1 + lVar8 + 0x60) = auStack_68;
        *(undefined4 *)(*plVar1 + lVar8 + 0x68) = 4;
        *(undefined4 *)(*plVar1 + lVar8 + 0x6c) = 4;
        *(undefined4 *)(*plVar1 + lVar8 + 0x78) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x7c) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x80) = 1;
        *(undefined4 *)(*plVar1 + lVar8 + 0x84) = 1;
        *(undefined4 **)(*plVar1 + lVar8 + 0x88) = &local_6c;
        *(undefined4 *)(*plVar1 + lVar8 + 0x90) = 4;
        lVar7 = *plVar1 + lVar8;
        lVar8 = lVar8 + 0xa0;
        *(undefined4 *)(lVar7 + 0x94) = 4;
      } while (param_5 != 0);
    }
  }
  else {
    plVar1 = (long *)(param_2 + 0x1e0);
    lVar8 = *(long *)(param_2 + 0x1e8) - *(long *)(param_2 + 0x1e0) >> 3;
    bVar4 = param_5 < (ulong)(lVar8 * -0x3333333333333333);
    lVar8 = param_5 + lVar8 * 0x3333333333333333;
    if (bVar4 || lVar8 == 0) {
      if (bVar4) {
        *(ulong *)(param_2 + 0x1e8) = *(long *)(param_2 + 0x1e0) + param_5 * 0x28;
      }
    }
    else {
      FUN_007f3554(plVar1,lVar8);
    }
    lVar8 = 0;
    uVar10 = 0;
    do {
      uVar2 = *(undefined8 *)(param_6 + 0xa8);
      uVar3 = *(undefined8 *)(param_6 + 0xb0);
      *(int *)(*plVar1 + lVar8) = (int)*(undefined8 *)(param_6 + 0x50);
      *(int *)(*plVar1 + lVar8 + 4) = (int)*(undefined8 *)(param_6 + 0x58);
      *(int *)(*plVar1 + lVar8 + 8) = (int)*(undefined8 *)(param_6 + 0x60);
      *(int *)(*plVar1 + lVar8 + 0xc) = (int)*(undefined8 *)(param_6 + 0x68);
      *(undefined8 *)(*plVar1 + lVar8 + 0x10) = uVar3;
      *(int *)(*plVar1 + lVar8 + 0x18) = (int)uVar2;
      uVar5 = FUN_01849348(param_6);
      uVar10 = uVar10 + 1;
      param_6 = param_6 + 0xb8;
      lVar7 = *plVar1 + lVar8;
      lVar8 = lVar8 + 0x28;
      *(undefined4 *)(lVar7 + 0x1c) = uVar5;
    } while (uVar10 < param_5);
  }
  if (((DAT_019bc378 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc378), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,&DAT_019bc420,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bc378);
  }
  if (((DAT_019bc380 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc380), iVar6 != 0)) {
    DAT_019bc3a0 = FUN_018f5418();
    FUN_01921464(&DAT_019bc380);
  }
                    /* try { // try from 008d6ad4 to 008d6adf has its CatchHandler @ 008d6c58 */
  FUN_01910b30(&DAT_019bc420);
  lVar8 = FUN_018f5418();
                    /* try { // try from 008d6b1c to 008d6b1f has its CatchHandler @ 008d6c40 */
  uVar5 = (*(code *)PTR_FUN_019ac778)
                    (*(undefined4 *)(param_2 + 0x1c0),*(long *)(param_2 + 0x1c8),
                     (int)((ulong)(*(long *)(param_2 + 0x1d0) - *(long *)(param_2 + 0x1c8)) >> 3) *
                     -0x33333333,*(long *)(param_2 + 0x1e0),
                     (int)((ulong)(*(long *)(param_2 + 0x1e8) - *(long *)(param_2 + 0x1e0)) >> 3) *
                     -0x33333333);
  lVar7 = FUN_018f5418();
  DAT_019bc398 = DAT_019bc398 + (lVar7 - lVar8);
  lVar8 = lVar7 - DAT_019bc3a0;
  if (5999999999 < lVar8) {
    if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
      lVar9 = 0;
      if (lVar8 != 0) {
        lVar9 = (DAT_019bc398 * 100) / lVar8;
      }
                    /* try { // try from 008d6b80 to 008d6b9b has its CatchHandler @ 008d6c34 */
      FUN_006e48d0(PTR_PTR_0199a610,3,"HTA utilization(%): {}",0x16,lVar9);
    }
    DAT_019bc398 = 0;
    DAT_019bc3a0 = lVar7;
  }
  FUN_01910b6c(&DAT_019bc420);
  *param_1 = uVar5;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008d6c5c  FUN_008d6c5c  size=24

void FUN_008d6c5c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = 0x7d9;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


// ==== 008d6c74  FUN_008d6c74  size=108

void FUN_008d6c74(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x260);
                    /* try { // try from 008d6ca4 to 008d6cb7 has its CatchHandler @ 008d6ce0 */
  FUN_008d43c8(uVar1,param_2,param_3,param_4,param_5);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 008d6cf4  FUN_008d6cf4  size=56

void FUN_008d6cf4(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6d08 to 008d6d13 has its CatchHandler @ 008d6d2c */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6d40  FUN_008d6d40  size=56

void FUN_008d6d40(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6d54 to 008d6d5f has its CatchHandler @ 008d6d78 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6d8c  FUN_008d6d8c  size=56

void FUN_008d6d8c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6da0 to 008d6dab has its CatchHandler @ 008d6dc4 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6dd8  FUN_008d6dd8  size=56

void FUN_008d6dd8(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6dec to 008d6df7 has its CatchHandler @ 008d6e10 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6e24  FUN_008d6e24  size=56

void FUN_008d6e24(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6e38 to 008d6e43 has its CatchHandler @ 008d6e5c */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6e70  FUN_008d6e70  size=56

void FUN_008d6e70(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6e84 to 008d6e8f has its CatchHandler @ 008d6ea8 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6ebc  FUN_008d6ebc  size=56

void FUN_008d6ebc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6ed0 to 008d6edb has its CatchHandler @ 008d6ef4 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6f08  FUN_008d6f08  size=56

void FUN_008d6f08(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6f1c to 008d6f27 has its CatchHandler @ 008d6f40 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6f54  FUN_008d6f54  size=56

void FUN_008d6f54(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6f68 to 008d6f73 has its CatchHandler @ 008d6f8c */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d6fa0  FUN_008d6fa0  size=56

void FUN_008d6fa0(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008d6fb4 to 008d6fbf has its CatchHandler @ 008d6fd8 */
  FUN_019114c0(uVar1,"HTA runtime has not been initialized yet");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008d772c  FUN_008d772c  size=140

void FUN_008d772c(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  __ptr = *(undefined8 **)((long)param_2 + 0x20);
  if (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    while (pvVar1 != (void *)0x0) {
      if ((void *)__ptr[2] == pvVar1) {
        *(undefined8 *)((long)pvVar1 + 8) = 0;
        pvVar1 = (void *)__ptr[4];
        if (pvVar1 == (void *)0x0) goto LAB_008d7778;
        goto LAB_008d7774;
      }
      pvVar2 = *(void **)((long)pvVar1 + 0x10);
      free(pvVar1);
      *__ptr = pvVar2;
      pvVar1 = pvVar2;
    }
    pvVar1 = (void *)__ptr[4];
    if (pvVar1 != (void *)0x0) {
LAB_008d7774:
      free(pvVar1);
    }
LAB_008d7778:
    free(__ptr);
  }
  free(*(void **)((long)param_2 + 0x38));
  if (*(void **)((long)param_2 + 0x30) != (void *)0x0) {
    free(*(void **)((long)param_2 + 0x30));
  }
  free(param_2);
  return;
}


// ==== 008d77b8  FUN_008d77b8  size=528

long * FUN_008d77b8(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008d77e8 to 008d77ef has its CatchHandler @ 008d79c8 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 008d79cc  FUN_008d79cc  size=528

long * FUN_008d79cc(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008d79fc to 008d7a03 has its CatchHandler @ 008d7bdc */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 008d7be0  FUN_008d7be0  size=280

void FUN_008d7be0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 4;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar7 = param_2[2];
  uVar9 = param_2[5];
  uVar8 = param_2[4];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 4) * 0x10);
  puVar2[3] = param_2[3];
  puVar2[2] = uVar7;
  puVar2[5] = uVar9;
  puVar2[4] = uVar8;
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 6;
  param_1[2] = lVar3 + uVar1 * 0x30;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 008d7cf8  FUN_008d7cf8  size=400

void FUN_008d7cf8(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 3) * -0xf0f0f0f0f0f0f0f) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 3) * -0xf0f0f0f0f0f0f0f + param_2;
    if (0x1e1e1e1e1e1e1e1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 3;
    uVar3 = lVar2 * -0x1e1e1e1e1e1e1e1e;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xf0f0f0f0f0f0ef < (ulong)(lVar2 * -0xf0f0f0f0f0f0f0f)) {
      uVar1 = 0x1e1e1e1e1e1e1e1;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1e1e1e1e1e1e1e1 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x88);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 3) * 8);
    __n = ((param_2 * 0x88 - 0x88) / 0x88) * 0x88 + 0x88;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x88;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x88 - 0x88) / 0x88) * 0x88 + 0x88;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 008d7e88  FUN_008d7e88  size=220

void FUN_008d7e88(void)

{
  byte bVar1;
  
  if ((DAT_019bc5e8 & 1) == 0) {
    bVar1 = DAT_019bc5d0 & 1;
  }
  else {
    free(DAT_019bc5f8);
    bVar1 = DAT_019bc5d0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bc5e0);
  }
  if ((DAT_019bc5b8 & 1) != 0) {
    free(DAT_019bc5c8);
  }
  if ((DAT_019bc5a0 & 1) != 0) {
    free(DAT_019bc5b0);
  }
  if ((DAT_019bc588 & 1) != 0) {
    free(DAT_019bc598);
  }
  if ((DAT_019bc570 & 1) == 0) {
    return;
  }
  free(DAT_019bc580);
  return;
}


// ==== 008d7f64  FUN_008d7f64  size=220

void FUN_008d7f64(void)

{
  byte bVar1;
  
  if ((DAT_019bc678 & 1) == 0) {
    bVar1 = DAT_019bc660 & 1;
  }
  else {
    free(DAT_019bc688);
    bVar1 = DAT_019bc660 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bc670);
  }
  if ((DAT_019bc648 & 1) != 0) {
    free(DAT_019bc658);
  }
  if ((DAT_019bc630 & 1) != 0) {
    free(DAT_019bc640);
  }
  if ((DAT_019bc618 & 1) != 0) {
    free(DAT_019bc628);
  }
  if ((DAT_019bc600 & 1) == 0) {
    return;
  }
  free(DAT_019bc610);
  return;
}


// ==== 008d83dc  FUN_008d83dc  size=288

undefined4 FUN_008d83dc(ulong *param_1,long *param_2,byte param_3)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  long local_98 [2];
  undefined1 local_88;
  byte local_87;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_78 = param_1[1];
  local_80 = *param_1;
  local_70 = (void *)param_1[2];
  uVar5 = *(undefined8 *)PTR_DAT_0199a650;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  plVar3 = (long *)param_2[4];
  if (plVar3 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar3) {
    local_40 = alStack_60;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_60);
  }
  else {
                    /* try { // try from 008d8434 to 008d845f has its CatchHandler @ 008d84fc */
    local_40 = (long *)(**(code **)(*plVar3 + 0x10))();
  }
  local_87 = param_3 & 1;
  local_88 = 0;
  local_98[0] = DAT_019ac790 * 1000;
  local_98[1] = 0;
                    /* try { // try from 008d8480 to 008d8497 has its CatchHandler @ 008d850c */
  uVar2 = FUN_00b81900(uVar5,&local_80,alStack_60,local_98);
  if (alStack_60 == local_40) {
    pcVar4 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_008d84c4;
    pcVar4 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar4)();
LAB_008d84c4:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008d8564  FUN_008d8564  size=1324

/* WARNING: Type propagation algorithm not settling */

int FUN_008d8564(undefined4 param_1,char *param_2,long param_3,long param_4,uint param_5,
                undefined8 param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  size_t __n;
  ulong *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  code *pcVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  uint uVar23;
  void *pvVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 local_3190 [2];
  long local_3188;
  uint local_3180;
  undefined1 auStack_197c [8];
  undefined8 uStack_1974;
  undefined8 uStack_196c;
  undefined8 uStack_1964;
  undefined8 local_1958;
  byte local_1950 [8];
  ulong local_1948;
  void *local_1940;
  byte local_1938 [16];
  void *local_1928;
  ulong local_1920;
  ulong uStack_1918;
  void *local_1910;
  ulong local_1900;
  ulong uStack_18f8;
  void *local_18f0;
  ulong local_18e0;
  ulong uStack_18d8;
  void *local_18d0;
  byte local_18c8;
  byte bStack_18c7;
  undefined6 uStack_18c6;
  undefined2 uStack_18c0;
  undefined6 uStack_18be;
  void *local_18b8;
  undefined1 local_18b0 [8];
  undefined8 auStack_18a8 [3];
  int local_1890 [1528];
  long alStack_b0 [4];
  long *local_90 [3];
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_18c8);
  }
  if (__n < 0x17) {
    pvVar24 = (void *)((ulong)&local_18c8 | 1);
    local_18c8 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_008d861c;
  }
  else {
    uVar25 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar24 = (void *)FUN_0068b3fc(uVar25);
    local_18c8 = (byte)uVar25 | 1;
    bStack_18c7 = (byte)(uVar25 >> 8);
    uStack_18c6 = (undefined6)(uVar25 >> 0x10);
    uStack_18c0 = (undefined2)__n;
    uStack_18be = (undefined6)(__n >> 0x10);
    local_18b8 = pvVar24;
  }
  memcpy(pvVar24,param_2,__n);
LAB_008d861c:
  *(undefined1 *)((long)pvVar24 + __n) = 0;
                    /* try { // try from 008d8620 to 008d863b has its CatchHandler @ 008d8bac */
  FUN_00703268(local_1938,&local_18c8,&DAT_0040b7c9);
                    /* try { // try from 008d863c to 008d864f has its CatchHandler @ 008d8b8c */
  puVar8 = (ulong *)FUN_01912694(local_1938,"hexagonNNAppendConstNodesV2");
  local_1910 = (void *)puVar8[2];
  uStack_1918 = puVar8[1];
  local_1920 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 008d866c to 008d867f has its CatchHandler @ 008d8b5c */
  puVar8 = (ulong *)FUN_01912694(&local_1920," with ");
  local_18f0 = (void *)puVar8[2];
  uStack_18f8 = puVar8[1];
  local_1900 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 008d8698 to 008d86af has its CatchHandler @ 008d8b2c */
  FUN_01913410(local_1950,param_5);
  uVar25 = (ulong)(local_1950[0] >> 1);
  pvVar24 = (void *)((ulong)local_1950 | 1);
  if ((local_1950[0] & 1) != 0) {
    uVar25 = local_1948;
    pvVar24 = local_1940;
  }
                    /* try { // try from 008d86d0 to 008d86db has its CatchHandler @ 008d8afc */
  puVar8 = (ulong *)FUN_01911f28(&local_1900,pvVar24,uVar25);
  local_18d0 = (void *)puVar8[2];
  uStack_18d8 = puVar8[1];
  local_18e0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 008d86f8 to 008d870b has its CatchHandler @ 008d8a90 */
  pbVar9 = (byte *)FUN_01912694(&local_18e0," tensors");
  pvVar24 = *(void **)(pbVar9 + 0x10);
  bVar2 = *pbVar9;
  bVar3 = pbVar9[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar9 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar9 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar9 + 2) >> 0x30);
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  pbVar9[4] = 0;
  pbVar9[5] = 0;
  pbVar9[6] = 0;
  pbVar9[7] = 0;
  pbVar9[8] = 0;
  pbVar9[9] = 0;
  pbVar9[10] = 0;
  pbVar9[0xb] = 0;
  pbVar9[0xc] = 0;
  pbVar9[0xd] = 0;
  pbVar9[0xe] = 0;
  pbVar9[0xf] = 0;
  pbVar9[0x10] = 0;
  pbVar9[0x11] = 0;
  pbVar9[0x12] = 0;
  pbVar9[0x13] = 0;
  pbVar9[0x14] = 0;
  pbVar9[0x15] = 0;
  pbVar9[0x16] = 0;
  pbVar9[0x17] = 0;
  if ((local_18c8 & 1) != 0) {
    free(local_18b8);
  }
  uStack_18c6 = uStack_78;
  uStack_18c0 = local_72;
  uStack_18be = uStack_70;
  local_18c8 = bVar2;
  bStack_18c7 = bVar3;
  local_18b8 = pvVar24;
  if ((local_18e0 & 1) != 0) {
    free(local_18d0);
  }
  if ((local_1950[0] & 1) != 0) {
    free(local_1940);
  }
  if ((local_1900 & 1) != 0) {
    free(local_18f0);
  }
  if ((local_1920 & 1) != 0) {
    free(local_1910);
  }
  if ((local_1938[0] & 1) != 0) {
    free(local_1928);
  }
  if (param_5 != 0) {
    uVar23 = 0;
    do {
      uVar14 = param_5 - uVar23;
      if (0x7f < uVar14) {
        uVar14 = 0x80;
      }
      if (uVar14 != 0) {
        puVar15 = (undefined8 *)(param_4 + 0x60);
        lVar12 = param_4 + 0x50;
        puVar16 = local_18b0;
        uVar25 = 0;
        puVar17 = auStack_18a8;
        do {
          uVar18 = *(ulong *)(param_4 + uVar25 * 0xb8 + 0x48);
          local_1890[uVar25 * 0xc] = (int)uVar18;
          if (uVar18 != 0) {
            if (uVar18 < 4) {
              uVar20 = 0;
            }
            else {
              uVar20 = uVar18 & 0xfffffffffffffffc;
              puVar10 = puVar15;
              uVar21 = uVar20;
              puVar22 = puVar17;
              do {
                puVar1 = puVar10 + -2;
                puVar6 = puVar10 + -1;
                uVar27 = puVar10[1];
                uVar26 = *puVar10;
                puVar10 = puVar10 + 4;
                uVar21 = uVar21 - 4;
                puVar22[-1] = CONCAT44((int)*puVar6,(int)*puVar1);
                *puVar22 = CONCAT44((int)uVar27,(int)uVar26);
                puVar22 = puVar22 + 2;
              } while (uVar21 != 0);
              if (uVar18 == uVar20) goto LAB_008d88e4;
            }
            do {
              *(int *)(puVar16 + uVar20 * 4) = (int)*(undefined8 *)(lVar12 + uVar20 * 8);
              uVar20 = uVar20 + 1;
            } while (uVar20 < uVar18);
          }
LAB_008d88e4:
          lVar19 = param_4 + uVar25 * 0xb8;
          local_1890[uVar25 * 0xc + 2] = *(int *)(lVar19 + 0xb0) - (int)param_6;
          local_1890[uVar25 * 0xc + 3] = (int)*(undefined8 *)(lVar19 + 0xa8);
          uVar4 = *(int *)(lVar19 + 0x90) - 1;
          if (uVar4 < 7) {
            iVar7 = *(int *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
          }
          else {
            iVar7 = 0;
          }
          uVar18 = uVar25 + 1;
          puVar15 = puVar15 + 0x17;
          puVar17 = puVar17 + 6;
          puVar16 = puVar16 + 0x30;
          lVar12 = lVar12 + 0xb8;
          local_1890[uVar25 * 0xc + 1] = iVar7;
          uVar25 = uVar18;
        } while (uVar18 < uVar14);
      }
                    /* try { // try from 008d891c to 008d892f has its CatchHandler @ 008d8c0c */
      FUN_01911874((long)&uStack_196c + 4,&local_18c8);
      lVar12 = -0x1800;
      do {
        uVar26 = *(undefined8 *)((long)local_90 + lVar12);
        uVar28 = *(undefined8 *)((long)alStack_b0 + lVar12 + 0x18);
        uVar27 = *(undefined8 *)((long)alStack_b0 + lVar12 + 0x10);
        uVar30 = *(undefined8 *)((long)alStack_b0 + lVar12 + 8);
        uVar29 = *(undefined8 *)((long)alStack_b0 + lVar12);
        lVar19 = lVar12 + 0x30;
        *(undefined8 *)(local_1950 + lVar12 + -4) = *(undefined8 *)((long)local_90 + lVar12 + 8);
        *(undefined8 *)(&stack0xffffffffffffe6a4 + lVar12) = uVar26;
        *(undefined8 *)((long)&uStack_1964 + lVar12) = uVar28;
        *(undefined8 *)((long)&uStack_196c + lVar12) = uVar27;
        *(undefined8 *)((long)&uStack_1974 + lVar12) = uVar30;
        *(undefined8 *)(auStack_197c + lVar12) = uVar29;
        lVar12 = lVar19;
      } while (lVar19 != 0);
      local_90[0] = (long *)0x0;
      local_3190[0] = param_1;
      local_3188 = param_3;
      local_3180 = uVar14;
      unique0x10000d34 = param_6;
      uStack_1974._4_4_ = param_7;
                    /* try { // try from 008d897c to 008d8983 has its CatchHandler @ 008d8bb0 */
      plVar11 = (long *)FUN_0068b3fc(0x1830);
      *plVar11 = (long)&PTR_FUN_01937eb8;
      memcpy(plVar11 + 1,local_3190,0x1828);
                    /* try { // try from 008d89a4 to 008d89bb has its CatchHandler @ 008d8bb8 */
      local_90[0] = plVar11;
      iVar7 = FUN_008d83dc((long)&uStack_196c + 4,alStack_b0,0);
      if (alStack_b0 == local_90[0]) {
        pcVar13 = *(code **)(*local_90[0] + 0x20);
LAB_008d89ec:
        (*pcVar13)();
      }
      else if (local_90[0] != (long *)0x0) {
        pcVar13 = *(code **)(*local_90[0] + 0x28);
        goto LAB_008d89ec;
      }
      if ((uStack_196c._4_1_ & 1) != 0) {
        free(local_1958);
      }
      if (iVar7 != 0) goto LAB_008d8a2c;
      uVar23 = uVar23 + 0x80;
      param_4 = param_4 + (ulong)uVar14 * 0xb8;
      param_3 = param_3 + (ulong)uVar14 * 4;
    } while (uVar23 < param_5);
  }
  iVar7 = 0;
LAB_008d8a2c:
  if ((local_18c8 & 1) != 0) {
    free(local_18b8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008d8c30  FUN_008d8c30  size=616

undefined4
FUN_008d8c30(undefined4 param_1,char *param_2,undefined4 param_3,long param_4,undefined4 param_5,
            long param_6,undefined4 param_7,undefined4 param_8,long param_9,undefined4 param_10,
            long param_11,undefined4 param_12,long param_13,undefined4 param_14,long param_15,
            undefined4 param_16)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  code *pcVar6;
  void *pvVar7;
  ulong uVar8;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8;
  byte bStack_c7;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  void *local_b8;
  long alStack_b0 [4];
  long *local_90;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_c8 | 1);
    local_c8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008d8ccc;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_0068b3fc(uVar8);
    local_c8 = (byte)uVar8 | 1;
    uStack_c0 = (undefined2)__n;
    uStack_be = (undefined6)(__n >> 0x10);
    bStack_c7 = (byte)(uVar8 >> 8);
    uStack_c6 = (undefined6)(uVar8 >> 0x10);
    local_b8 = pvVar7;
LAB_008d8ccc:
    memcpy(pvVar7,param_2,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
                    /* try { // try from 008d8ce0 to 008d8cf3 has its CatchHandler @ 008d8efc */
  FUN_00703268(local_e0,&local_c8,&DAT_0040b7c9);
                    /* try { // try from 008d8cf4 to 008d8d03 has its CatchHandler @ 008d8ee4 */
  pbVar5 = (byte *)FUN_01912694(local_e0,"hexagonNNAppendHTASubgraphNode");
  pvVar7 = *(void **)(pbVar5 + 0x10);
  bVar1 = *pbVar5;
  bVar2 = pbVar5[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar5 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar5 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar5 + 2) >> 0x30);
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x15] = 0;
  pbVar5[0x16] = 0;
  pbVar5[0x17] = 0;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  uStack_c6 = uStack_78;
  uStack_c0 = local_72;
  uStack_be = uStack_70;
  local_c8 = bVar1;
  bStack_c7 = bVar2;
  local_b8 = pvVar7;
  if ((local_e0[0] & 1) != 0) {
    free(local_d0);
  }
                    /* try { // try from 008d8d60 to 008d8d6b has its CatchHandler @ 008d8ee0 */
  FUN_01911874(local_f8,&local_c8);
  local_90 = (long *)0x0;
                    /* try { // try from 008d8d70 to 008d8d77 has its CatchHandler @ 008d8ecc */
  local_90 = (long *)FUN_0068b3fc(0x70);
  *(undefined4 *)(local_90 + 1) = param_1;
  *(undefined4 *)((long)local_90 + 0xc) = param_3;
  local_90[2] = param_4;
  *(undefined4 *)(local_90 + 3) = param_5;
  local_90[4] = param_6;
  *(undefined4 *)(local_90 + 5) = param_7;
  *(undefined4 *)((long)local_90 + 0x2c) = param_8;
  *local_90 = (long)&PTR_FUN_01937f38;
  local_90[6] = param_9;
  *(undefined4 *)(local_90 + 7) = param_10;
  local_90[8] = param_11;
  *(undefined4 *)(local_90 + 9) = param_12;
  local_90[10] = param_13;
  *(undefined4 *)(local_90 + 0xb) = param_14;
  local_90[0xc] = param_15;
  *(undefined4 *)(local_90 + 0xd) = param_16;
                    /* try { // try from 008d8de0 to 008d8df3 has its CatchHandler @ 008d8e98 */
  uVar4 = FUN_008d83dc(local_f8,alStack_b0,0);
  if (alStack_b0 == local_90) {
    pcVar6 = *(code **)(*local_90 + 0x20);
LAB_008d8e1c:
    (*pcVar6)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar6 = *(code **)(*local_90 + 0x28);
    goto LAB_008d8e1c;
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_c8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_68) {
LAB_008d8e8c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_b8);
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_008d8e8c;
  }
  return uVar4;
}


// ==== 008d8f18  FUN_008d8f18  size=808

/* WARNING: Type propagation algorithm not settling */

int FUN_008d8f18(undefined4 param_1,char *param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  size_t __n;
  ulong *puVar7;
  byte *pbVar8;
  code *pcVar9;
  uint uVar10;
  void *pvVar11;
  ulong uVar12;
  byte local_168 [16];
  void *local_158;
  byte local_150 [8];
  ulong local_148;
  void *local_140;
  byte local_138 [16];
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  byte local_c8;
  byte bStack_c7;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  void *local_b8;
  undefined **local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  uint local_98;
  uint uStack_94;
  undefined ***local_90;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    pvVar11 = (void *)((ulong)&local_c8 | 1);
    local_c8 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_008d8fb4;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar11 = (void *)FUN_0068b3fc(uVar12);
    local_c8 = (byte)uVar12 | 1;
    uStack_c0 = (undefined2)__n;
    uStack_be = (undefined6)(__n >> 0x10);
    bStack_c7 = (byte)(uVar12 >> 8);
    uStack_c6 = (undefined6)(uVar12 >> 0x10);
    local_b8 = pvVar11;
  }
  memcpy(pvVar11,param_2,__n);
LAB_008d8fb4:
  *(undefined1 *)((long)pvVar11 + __n) = 0;
                    /* try { // try from 008d8fb8 to 008d8fcb has its CatchHandler @ 008d92f8 */
  FUN_00703268(local_138,&local_c8,&DAT_0040b7c9);
                    /* try { // try from 008d8fcc to 008d8fdb has its CatchHandler @ 008d92e4 */
  puVar7 = (ulong *)FUN_01912694(local_138,"hexagonNNAppendNodesByOpName");
  local_110 = (void *)puVar7[2];
  uStack_118 = puVar7[1];
  local_120 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 008d8ff4 to 008d9003 has its CatchHandler @ 008d92d4 */
  puVar7 = (ulong *)FUN_01912694(&local_120," with ");
  local_f0 = (void *)puVar7[2];
  uStack_f8 = puVar7[1];
  local_100 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 008d901c to 008d902b has its CatchHandler @ 008d92a4 */
  FUN_01913410(local_150,param_4);
  uVar12 = (ulong)(local_150[0] >> 1);
  pvVar11 = (void *)((ulong)local_150 | 1);
  if ((local_150[0] & 1) != 0) {
    uVar12 = local_148;
    pvVar11 = local_140;
  }
                    /* try { // try from 008d9048 to 008d904f has its CatchHandler @ 008d9284 */
  puVar7 = (ulong *)FUN_01911f28(&local_100,pvVar11,uVar12);
  local_d0 = (void *)puVar7[2];
  uStack_d8 = puVar7[1];
  local_e0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 008d906c to 008d907b has its CatchHandler @ 008d9240 */
  pbVar8 = (byte *)FUN_01912694(&local_e0," nodes");
  pvVar11 = *(void **)(pbVar8 + 0x10);
  bVar2 = *pbVar8;
  bVar3 = pbVar8[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar8 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar8 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar8 + 2) >> 0x30);
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8[4] = 0;
  pbVar8[5] = 0;
  pbVar8[6] = 0;
  pbVar8[7] = 0;
  pbVar8[8] = 0;
  pbVar8[9] = 0;
  pbVar8[10] = 0;
  pbVar8[0xb] = 0;
  pbVar8[0xc] = 0;
  pbVar8[0xd] = 0;
  pbVar8[0xe] = 0;
  pbVar8[0xf] = 0;
  pbVar8[0x10] = 0;
  pbVar8[0x11] = 0;
  pbVar8[0x12] = 0;
  pbVar8[0x13] = 0;
  pbVar8[0x14] = 0;
  pbVar8[0x15] = 0;
  pbVar8[0x16] = 0;
  pbVar8[0x17] = 0;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  uStack_c6 = uStack_78;
  uStack_c0 = local_72;
  uStack_be = uStack_70;
  local_c8 = bVar2;
  bStack_c7 = bVar3;
  local_b8 = pvVar11;
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if (param_4 == 0) {
    iVar6 = 0;
  }
  else {
    uVar10 = 0;
    uVar1 = param_4;
    do {
                    /* try { // try from 008d9108 to 008d9113 has its CatchHandler @ 008d92fc */
      FUN_01911874(local_168,&local_c8);
      uVar4 = uVar1 - 0x20;
      if (0x1f < uVar1) {
        uVar1 = 0x20;
      }
      local_b0 = &PTR_FUN_01937fb8;
                    /* try { // try from 008d9130 to 008d913f has its CatchHandler @ 008d9304 */
      local_a8 = param_1;
      local_a0 = param_3;
      local_98 = uVar10;
      uStack_94 = uVar1;
      local_90 = &local_b0;
      iVar6 = FUN_008d83dc(local_168,&local_b0,0);
      if (&local_b0 == local_90) {
        pcVar9 = (code *)(*local_90)[4];
LAB_008d9168:
        (*pcVar9)();
      }
      else if (local_90 != (undefined ***)0x0) {
        pcVar9 = (code *)(*local_90)[5];
        goto LAB_008d9168;
      }
      if ((local_168[0] & 1) != 0) {
        free(local_158);
      }
      if (iVar6 != 0) goto joined_r0x008d922c;
      uVar10 = uVar10 + 0x20;
      uVar1 = uVar4;
    } while (uVar10 < param_4);
    iVar6 = 0;
  }
joined_r0x008d922c:
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}


// ==== 008d9360  FUN_008d9360  size=196

undefined4 FUN_008d9360(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [6];
  char acStack_71 [2];
  char acStack_6f [6];
  undefined1 local_69;
  void *local_68;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x1c;
  local_77 = (char  [6])s_hexagonNNStart_00374a0c._0_6_;
  acStack_71 = (char  [2])s_hexagonNNStart_00374a0c._6_2_;
  acStack_6f = (char  [6])s_hexagonNNStart_00374a0c._8_6_;
  local_69 = 0;
  local_60[0] = &PTR_FUN_01938038;
                    /* try { // try from 008d93b0 to 008d93bf has its CatchHandler @ 008d9424 */
  local_40 = local_60;
  uVar2 = FUN_008d83dc(&local_78,local_60,0);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008d93ec;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008d93ec:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008d947c  FUN_008d947c  size=196

undefined4 FUN_008d947c(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [5];
  char acStack_72 [3];
  char acStack_6f [5];
  undefined1 local_6a;
  void *local_68;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x1a;
  local_77 = (char  [5])s_hexagonNNStop_0038ccc4._0_5_;
  acStack_72 = (char  [3])s_hexagonNNStop_0038ccc4._5_3_;
  acStack_6f = (char  [5])s_hexagonNNStop_0038ccc4._8_5_;
  local_6a = 0;
  local_60[0] = &PTR_FUN_019380b8;
                    /* try { // try from 008d94cc to 008d94db has its CatchHandler @ 008d9540 */
  local_40 = local_60;
  uVar2 = FUN_008d83dc(&local_78,local_60,1);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008d9508;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008d9508:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008d9598  FUN_008d9598  size=476

undefined4 FUN_008d9598(undefined8 param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  code *pcVar6;
  void *pvVar7;
  ulong uVar8;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8;
  byte bStack_a7;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  void *local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined ***local_70;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a8);
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_a8 | 1);
    local_a8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008d9614;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_0068b3fc(uVar8);
    local_a8 = (byte)uVar8 | 1;
    uStack_a0 = (undefined2)__n;
    uStack_9e = (undefined6)(__n >> 0x10);
    bStack_a7 = (byte)(uVar8 >> 8);
    uStack_a6 = (undefined6)(uVar8 >> 0x10);
    local_98 = pvVar7;
LAB_008d9614:
    memcpy(pvVar7,param_2,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
                    /* try { // try from 008d9628 to 008d963b has its CatchHandler @ 008d97d0 */
  FUN_00703268(local_c0,&local_a8,&DAT_0040b7c9);
                    /* try { // try from 008d963c to 008d964b has its CatchHandler @ 008d97b8 */
  pbVar5 = (byte *)FUN_01912694(local_c0,"hexagonNNInit");
  pvVar7 = *(void **)(pbVar5 + 0x10);
  bVar1 = *pbVar5;
  bVar2 = pbVar5[1];
  uStack_50 = (undefined6)((ulong)*(undefined8 *)(pbVar5 + 8) >> 0x10);
  uStack_58 = (undefined6)*(undefined8 *)(pbVar5 + 2);
  local_52 = (undefined2)((ulong)*(undefined8 *)(pbVar5 + 2) >> 0x30);
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x15] = 0;
  pbVar5[0x16] = 0;
  pbVar5[0x17] = 0;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  uStack_a6 = uStack_58;
  uStack_a0 = local_52;
  uStack_9e = uStack_50;
  local_a8 = bVar1;
  bStack_a7 = bVar2;
  local_98 = pvVar7;
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
                    /* try { // try from 008d96a8 to 008d96b3 has its CatchHandler @ 008d97b4 */
  FUN_01911874(local_d8,&local_a8);
  local_90 = &PTR_FUN_01938138;
                    /* try { // try from 008d96c8 to 008d96d7 has its CatchHandler @ 008d9774 */
  uStack_88 = param_1;
  local_70 = &local_90;
  uVar4 = FUN_008d83dc(local_d8,&local_90,0);
  if (&local_90 == local_70) {
    pcVar6 = (code *)(*local_70)[4];
LAB_008d9700:
    (*pcVar6)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_70)[5];
    goto LAB_008d9700;
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_a8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_008d9768:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_98);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_008d9768;
  }
  return uVar4;
}


// ==== 008d97ec  FUN_008d97ec  size=504

void FUN_008d97ec(undefined4 param_1,char *param_2,long param_3,long param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  size_t __n;
  byte *pbVar6;
  code *pcVar7;
  void *pvVar8;
  ulong uVar9;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  byte bStack_bf;
  undefined6 uStack_be;
  undefined2 uStack_b8;
  undefined6 uStack_b6;
  void *local_b0;
  int local_a4;
  long alStack_a0 [4];
  long *local_80;
  undefined6 uStack_68;
  undefined2 local_62;
  undefined6 uStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_a4 = 0;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c0);
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_c0 | 1);
    local_c0 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008d9878;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar8 = (void *)FUN_0068b3fc(uVar9);
    local_c0 = (byte)uVar9 | 1;
    uStack_b8 = (undefined2)__n;
    uStack_b6 = (undefined6)(__n >> 0x10);
    bStack_bf = (byte)(uVar9 >> 8);
    uStack_be = (undefined6)(uVar9 >> 0x10);
    local_b0 = pvVar8;
LAB_008d9878:
    memcpy(pvVar8,param_2,__n);
  }
  *(undefined1 *)((long)pvVar8 + __n) = 0;
                    /* try { // try from 008d988c to 008d989f has its CatchHandler @ 008d9a48 */
  FUN_00703268(local_d8,&local_c0,&DAT_0040b7c9);
                    /* try { // try from 008d98a0 to 008d98af has its CatchHandler @ 008d9a30 */
  pbVar6 = (byte *)FUN_01912694(local_d8,"hexagonNNPrepare");
  pvVar8 = *(void **)(pbVar6 + 0x10);
  bVar2 = *pbVar6;
  bVar3 = pbVar6[1];
  uStack_60 = (undefined6)((ulong)*(undefined8 *)(pbVar6 + 8) >> 0x10);
  uStack_68 = (undefined6)*(undefined8 *)(pbVar6 + 2);
  local_62 = (undefined2)((ulong)*(undefined8 *)(pbVar6 + 2) >> 0x30);
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  pbVar6[0x14] = 0;
  pbVar6[0x15] = 0;
  pbVar6[0x16] = 0;
  pbVar6[0x17] = 0;
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  uStack_be = uStack_68;
  uStack_b8 = local_62;
  uStack_b6 = uStack_60;
  local_c0 = bVar2;
  bStack_bf = bVar3;
  local_b0 = pvVar8;
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
                    /* try { // try from 008d990c to 008d9917 has its CatchHandler @ 008d9a2c */
  FUN_01911874(local_f0,&local_c0);
  local_80 = (long *)0x0;
                    /* try { // try from 008d991c to 008d9923 has its CatchHandler @ 008d9a18 */
  local_80 = (long *)FUN_0068b3fc(0x28);
  *(undefined4 *)(local_80 + 2) = param_1;
  local_80[3] = param_3;
  local_80[4] = param_4;
  *local_80 = (long)&PTR_FUN_019381b8;
  local_80[1] = (long)&local_a4;
                    /* try { // try from 008d9940 to 008d9953 has its CatchHandler @ 008d99e4 */
  iVar5 = FUN_008d83dc(local_f0,alStack_a0,0);
  if (alStack_a0 == local_80) {
    pcVar7 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_008d9980;
    pcVar7 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar7)();
LAB_008d9980:
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  iVar1 = local_a4;
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (iVar5 != 0) {
    iVar1 = iVar5;
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


// ==== 008d9a64  FUN_008d9a64  size=480

undefined4 FUN_008d9a64(undefined8 param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  code *pcVar6;
  void *pvVar7;
  ulong uVar8;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8;
  byte bStack_a7;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  void *local_98;
  undefined **local_90;
  undefined4 local_88;
  undefined ***local_70;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a8);
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_a8 | 1);
    local_a8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008d9ae0;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_0068b3fc(uVar8);
    local_a8 = (byte)uVar8 | 1;
    uStack_a0 = (undefined2)__n;
    uStack_9e = (undefined6)(__n >> 0x10);
    bStack_a7 = (byte)(uVar8 >> 8);
    uStack_a6 = (undefined6)(uVar8 >> 0x10);
    local_98 = pvVar7;
LAB_008d9ae0:
    memcpy(pvVar7,param_2,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
                    /* try { // try from 008d9af4 to 008d9b07 has its CatchHandler @ 008d9ca0 */
  FUN_00703268(local_c0,&local_a8,&DAT_0040b7c9);
                    /* try { // try from 008d9b08 to 008d9b17 has its CatchHandler @ 008d9c88 */
  pbVar5 = (byte *)FUN_01912694(local_c0,"hexagonNNSetDebugLevel");
  pvVar7 = *(void **)(pbVar5 + 0x10);
  bVar1 = *pbVar5;
  bVar2 = pbVar5[1];
  uStack_50 = (undefined6)((ulong)*(undefined8 *)(pbVar5 + 8) >> 0x10);
  uStack_58 = (undefined6)*(undefined8 *)(pbVar5 + 2);
  local_52 = (undefined2)((ulong)*(undefined8 *)(pbVar5 + 2) >> 0x30);
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x15] = 0;
  pbVar5[0x16] = 0;
  pbVar5[0x17] = 0;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  uStack_a6 = uStack_58;
  uStack_a0 = local_52;
  uStack_9e = uStack_50;
  local_a8 = bVar1;
  bStack_a7 = bVar2;
  local_98 = pvVar7;
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
                    /* try { // try from 008d9b74 to 008d9b7f has its CatchHandler @ 008d9c84 */
  FUN_01911874(local_d8,&local_a8);
  local_90 = &PTR_FUN_01938238;
                    /* try { // try from 008d9b98 to 008d9ba7 has its CatchHandler @ 008d9c44 */
  local_88 = param_3;
  local_70 = &local_90;
  uVar4 = FUN_008d83dc(local_d8,&local_90,0);
  if (&local_90 == local_70) {
    pcVar6 = (code *)(*local_70)[4];
LAB_008d9bd0:
    (*pcVar6)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_70)[5];
    goto LAB_008d9bd0;
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_a8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_008d9c38:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_98);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_008d9c38;
  }
  return uVar4;
}


// ==== 008d9cbc  FUN_008d9cbc  size=1676

uint FUN_008d9cbc(undefined4 param_1,char *param_2,long param_3,uint param_4,long param_5,
                 uint param_6,long param_7,undefined4 param_8,long param_9,long param_10,
                 long *param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  size_t __n;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  code *pcVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  uint *puVar24;
  ulong uVar25;
  undefined1 *puVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  void *pvVar31;
  undefined8 uVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined1 auStack_250 [4];
  undefined4 local_24c;
  ulong local_248;
  char *local_240;
  undefined4 local_234;
  uint local_230 [2];
  long local_228;
  ulong local_220;
  undefined1 *puStack_218;
  ulong local_210;
  long lStack_208;
  uint *local_200;
  long local_1f8;
  long lStack_1f0;
  ulong local_1e8;
  long lStack_1e0;
  void *local_1d8;
  undefined4 local_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  long local_1c0;
  long lStack_1b8;
  byte local_1b0 [16];
  void *local_1a0;
  ulong local_198;
  undefined1 *puStack_190;
  ulong local_188;
  long lStack_180;
  uint *local_178;
  long local_170;
  long lStack_168;
  ulong local_160;
  long lStack_158;
  void *local_150;
  undefined4 local_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  long local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  long local_128;
  long lStack_120;
  byte local_118 [16];
  void *local_108;
  ulong local_100;
  size_t local_f8;
  void *local_f0;
  uint local_e4;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long local_78;
  
  uVar28 = tpidr_el0;
  local_78 = *(long *)(uVar28 + 0x28);
  uVar30 = (ulong)param_4;
  lVar20 = -((ulong)param_4 * 0x38 + 0xf & 0x7ffffffff0);
  puVar26 = auStack_250 + lVar20;
  uVar27 = (ulong)param_6;
  lVar29 = (long)puVar26 - ((ulong)param_6 * 0x38 + 0xf & 0x7ffffffff0);
  local_24c = param_8;
  local_234 = param_1;
  local_230[0] = param_4;
  local_228 = param_7;
  if (param_4 != 0) {
    uVar11 = 0;
    puVar13 = (undefined8 *)(param_3 + 0x60);
    lVar15 = param_3 + 0x50;
    puVar16 = (undefined8 *)((long)&local_248 + lVar20);
    puVar17 = puVar26;
    do {
      uVar19 = *(ulong *)(param_3 + uVar11 * 0xb8 + 0x48);
      *(int *)(puVar26 + uVar11 * 0x38 + 0x20) = (int)uVar19;
      if (uVar19 != 0) {
        if (uVar19 < 4) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar19 & 0xfffffffffffffffc;
          uVar23 = uVar25;
          puVar7 = puVar16;
          puVar9 = puVar13;
          do {
            puVar1 = puVar9 + -2;
            puVar3 = puVar9 + -1;
            uVar34 = puVar9[1];
            uVar32 = *puVar9;
            puVar9 = puVar9 + 4;
            uVar23 = uVar23 - 4;
            puVar7[-1] = CONCAT44((int)*puVar3,(int)*puVar1);
            *puVar7 = CONCAT44((int)uVar34,(int)uVar32);
            puVar7 = puVar7 + 2;
          } while (uVar23 != 0);
          if (uVar19 == uVar25) goto LAB_008d9e18;
        }
        lVar20 = uVar19 - uVar25;
        puVar5 = (undefined4 *)(puVar17 + uVar25 * 4);
        puVar9 = (undefined8 *)(lVar15 + uVar25 * 8);
        do {
          lVar20 = lVar20 + -1;
          *puVar5 = (int)*puVar9;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar20 != 0);
      }
LAB_008d9e18:
      lVar20 = param_3 + uVar11 * 0xb8;
      *(undefined8 *)(puVar26 + uVar11 * 0x38 + 0x28) = *(undefined8 *)(lVar20 + 0xb0);
      *(int *)(puVar26 + uVar11 * 0x38 + 0x30) = (int)*(undefined8 *)(lVar20 + 0xa8);
      uVar2 = *(int *)(lVar20 + 0x90) - 1;
      if (uVar2 < 7) {
        uVar18 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar2 * 4);
      }
      else {
        uVar18 = 0;
      }
      lVar20 = uVar11 * 0x38;
      uVar11 = uVar11 + 1;
      puVar13 = puVar13 + 0x17;
      puVar16 = puVar16 + 7;
      puVar17 = puVar17 + 0x38;
      lVar15 = lVar15 + 0xb8;
      *(undefined4 *)(puVar26 + lVar20 + 0x24) = uVar18;
    } while (uVar11 != uVar30);
  }
  if (param_6 != 0) {
    uVar11 = 0;
    puVar13 = (undefined8 *)(param_5 + 0x60);
    lVar20 = param_5 + 0x50;
    puVar16 = (undefined8 *)(lVar29 + 8);
    lVar15 = lVar29;
    do {
      uVar19 = *(ulong *)(param_5 + uVar11 * 0xb8 + 0x48);
      *(int *)(lVar29 + uVar11 * 0x38 + 0x20) = (int)uVar19;
      if (uVar19 != 0) {
        if (uVar19 < 4) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar19 & 0xfffffffffffffffc;
          uVar23 = uVar25;
          puVar7 = puVar16;
          puVar9 = puVar13;
          do {
            puVar1 = puVar9 + -2;
            puVar3 = puVar9 + -1;
            uVar34 = puVar9[1];
            uVar32 = *puVar9;
            puVar9 = puVar9 + 4;
            uVar23 = uVar23 - 4;
            puVar7[-1] = CONCAT44((int)*puVar3,(int)*puVar1);
            *puVar7 = CONCAT44((int)uVar34,(int)uVar32);
            puVar7 = puVar7 + 2;
          } while (uVar23 != 0);
          if (uVar19 == uVar25) goto LAB_008d9f18;
        }
        lVar21 = uVar19 - uVar25;
        puVar5 = (undefined4 *)(lVar15 + uVar25 * 4);
        puVar9 = (undefined8 *)(lVar20 + uVar25 * 8);
        do {
          lVar21 = lVar21 + -1;
          *puVar5 = (int)*puVar9;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar21 != 0);
      }
LAB_008d9f18:
      lVar22 = param_5 + uVar11 * 0xb8;
      lVar21 = lVar29 + uVar11 * 0x38;
      *(undefined8 *)(lVar21 + 0x28) = *(undefined8 *)(lVar22 + 0xb0);
      *(int *)(lVar21 + 0x30) = (int)*(undefined8 *)(lVar22 + 0xa8);
      uVar2 = *(int *)(lVar22 + 0x90) - 1;
      if (uVar2 < 7) {
        uVar18 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar2 * 4);
      }
      else {
        uVar18 = 0;
      }
      lVar21 = uVar11 * 0x38;
      uVar11 = uVar11 + 1;
      puVar13 = puVar13 + 0x17;
      puVar16 = puVar16 + 7;
      lVar15 = lVar15 + 0x38;
      lVar20 = lVar20 + 0xb8;
      *(undefined4 *)(lVar29 + lVar21 + 0x24) = uVar18;
    } while (uVar11 != uVar27);
  }
  local_e4 = 0;
  local_240 = param_2;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_100);
  }
  local_248 = uVar28;
  local_230[1] = param_6;
  if (__n < 0x17) {
    pvVar31 = (void *)((ulong)&local_100 | 1);
    local_100 = CONCAT71(local_100._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_008d9fbc;
  }
  else {
    uVar28 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar31 = (void *)FUN_0068b3fc(uVar28);
    local_100 = uVar28 | 1;
    local_f8 = __n;
    local_f0 = pvVar31;
LAB_008d9fbc:
    memcpy(pvVar31,local_240,__n);
  }
  lVar20 = local_228;
  *(undefined1 *)((long)pvVar31 + __n) = 0;
  local_240 = (char *)param_9;
  if (local_228 == 0) {
                    /* try { // try from 008da0e8 to 008da0f3 has its CatchHandler @ 008da458 */
    FUN_01911874(local_1b0,&local_100);
    uVar2 = local_230[1];
    local_200 = &local_e4;
    lStack_1f0 = param_11[1];
    local_1f8 = *param_11;
                    /* try { // try from 008da118 to 008da123 has its CatchHandler @ 008da3b8 */
    local_220 = uVar30;
    puStack_218 = puVar26;
    local_210 = uVar27;
    lStack_208 = lVar29;
    FUN_01911874(&local_1e8,&local_100);
    uStack_1c8 = uVar2;
    local_c0 = (long *)0x0;
    local_1d0 = local_234;
    uStack_1cc = local_230[0];
    local_1c0 = (long)local_240;
    lStack_1b8 = param_10;
                    /* try { // try from 008da13c to 008da143 has its CatchHandler @ 008da398 */
    local_c0 = (long *)FUN_0068b3fc(0x78);
    pvVar31 = local_1d8;
    lVar20 = lStack_1e0;
    uVar28 = local_1e8;
    local_c0[6] = local_1f8;
    local_c0[5] = (long)local_200;
    lStack_1e0 = 0;
    local_1d8 = (void *)0x0;
    local_1e8 = 0;
    *local_c0 = (long)&PTR_FUN_01938338;
    local_c0[4] = lStack_208;
    local_c0[3] = local_210;
    local_c0[2] = (long)puStack_218;
    local_c0[1] = local_220;
    local_c0[7] = lStack_1f0;
    local_c0[10] = (long)pvVar31;
    local_c0[9] = lVar20;
    local_c0[8] = uVar28;
    local_c0[0xe] = lStack_1b8;
    local_c0[0xd] = local_1c0;
    local_c0[0xc] = CONCAT44(uStack_1c4,uStack_1c8);
    local_c0[0xb] = CONCAT44(uStack_1cc,local_1d0);
                    /* try { // try from 008da198 to 008da1ab has its CatchHandler @ 008da348 */
    uVar4 = FUN_008d83dc(local_1b0,alStack_e0,0);
    uVar28 = local_248;
    if (alStack_e0 == local_c0) {
      pcVar10 = *(code **)(*local_c0 + 0x20);
LAB_008da204:
      (*pcVar10)();
    }
    else if (local_c0 != (long *)0x0) {
      pcVar10 = *(code **)(*local_c0 + 0x28);
      goto LAB_008da204;
    }
    if ((local_1e8 & 1) != 0) {
      free(local_1d8);
    }
    goto joined_r0x008da21c;
  }
                    /* try { // try from 008d9fe0 to 008d9feb has its CatchHandler @ 008da458 */
  FUN_01911874(local_118,&local_100);
  uVar2 = local_230[1];
  local_178 = &local_e4;
  lStack_168 = param_11[1];
  local_170 = *param_11;
                    /* try { // try from 008da014 to 008da01f has its CatchHandler @ 008da440 */
  local_198 = uVar30;
  puStack_190 = puVar26;
  local_188 = uVar27;
  lStack_180 = lVar29;
  FUN_01911874(&local_160,&local_100);
  uStack_140 = uVar2;
  local_138 = lVar20;
  local_90 = (long *)0x0;
  local_148 = local_234;
  uStack_144 = local_230[0];
  uStack_130 = local_24c;
  local_128 = (long)local_240;
  lStack_120 = param_10;
                    /* try { // try from 008da04c to 008da053 has its CatchHandler @ 008da420 */
  local_90 = (long *)FUN_0068b3fc(0x88);
  pvVar31 = local_150;
  lVar20 = lStack_158;
  uVar28 = local_160;
  local_90[6] = local_170;
  local_90[5] = (long)local_178;
  lStack_158 = 0;
  local_150 = (void *)0x0;
  local_160 = 0;
  local_90[4] = lStack_180;
  local_90[3] = local_188;
  local_90[2] = (long)puStack_190;
  local_90[1] = local_198;
  local_90[9] = lVar20;
  local_90[8] = uVar28;
  *local_90 = (long)&PTR_FUN_019382b8;
  local_90[7] = lStack_168;
  local_90[10] = (long)pvVar31;
  local_90[0x10] = lStack_120;
  local_90[0xf] = local_128;
  local_90[0xe] = CONCAT44(uStack_12c,uStack_130);
  local_90[0xd] = local_138;
  local_90[0xc] = CONCAT44(uStack_13c,uStack_140);
  local_90[0xb] = CONCAT44(uStack_144,local_148);
                    /* try { // try from 008da0b0 to 008da0c3 has its CatchHandler @ 008da3d0 */
  uVar4 = FUN_008d83dc(local_118,alStack_b0,0);
  uVar28 = local_248;
  if (alStack_b0 == local_90) {
    pcVar10 = *(code **)(*local_90 + 0x20);
LAB_008da1d8:
    (*pcVar10)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar10 = *(code **)(*local_90 + 0x28);
    goto LAB_008da1d8;
  }
  local_1a0 = local_108;
  local_1b0[0] = local_118[0];
  if ((local_160 & 1) != 0) {
    free(local_150);
    local_1a0 = local_108;
    local_1b0[0] = local_118[0];
  }
joined_r0x008da21c:
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
  if (((uVar4 == 0) && (uVar4 = local_e4, local_e4 == 0)) && (uVar2 != 0)) {
    uVar30 = 0;
    puVar12 = (ulong *)(lVar29 + 8);
    puVar14 = (ulong *)(param_5 + 0x60);
    lVar20 = param_5 + 0x50;
    lVar15 = lVar29;
    do {
      uVar2 = *(uint *)(lVar29 + uVar30 * 0x38 + 0x20);
      uVar11 = (ulong)uVar2;
      *(ulong *)(param_5 + uVar30 * 0xb8 + 0x48) = uVar11;
      if (uVar2 != 0) {
        if (uVar2 < 4) {
          uVar23 = 0;
        }
        else {
          uVar23 = uVar11 & 0xfffffffc;
          puVar6 = puVar14;
          puVar8 = puVar12;
          uVar19 = uVar23;
          do {
            uVar25 = puVar8[-1];
            uVar33 = *puVar8;
            puVar8 = puVar8 + 2;
            uVar19 = uVar19 - 4;
            puVar6[-1] = uVar25 >> 0x20;
            puVar6[-2] = uVar25 & 0xffffffff;
            puVar6[1] = uVar33 >> 0x20;
            *puVar6 = uVar33 & 0xffffffff;
            puVar6 = puVar6 + 4;
          } while (uVar19 != 0);
          if (uVar23 == uVar11) goto LAB_008da258;
        }
        lVar21 = uVar11 - uVar23;
        puVar24 = (uint *)(lVar15 + uVar23 * 4);
        puVar8 = (ulong *)(lVar20 + uVar23 * 8);
        do {
          lVar21 = lVar21 + -1;
          *puVar8 = (ulong)*puVar24;
          puVar24 = puVar24 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar21 != 0);
      }
LAB_008da258:
      uVar30 = uVar30 + 1;
      puVar12 = puVar12 + 7;
      puVar14 = puVar14 + 0x17;
      lVar20 = lVar20 + 0xb8;
      lVar15 = lVar15 + 0x38;
    } while (uVar30 != uVar27);
    uVar4 = 0;
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if (*(long *)(uVar28 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 008da474  FUN_008da474  size=200

undefined4 FUN_008da474(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [8];
  undefined7 uStack_6f;
  undefined4 uStack_68;
  uint uStack_64;
  undefined **local_60;
  undefined8 uStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x26;
  uStack_6f = (undefined7)s_hexagonNNGetLogSize_0039e0d8._8_8_;
  uStack_68 = CONCAT31(0x657a69,SUB81(s_hexagonNNGetLogSize_0039e0d8._8_8_,7));
  local_77 = (char  [8])s_hexagonNNGetLogSize_0039e0d8._0_8_;
  uStack_64 = uStack_64 & 0xffffff00;
  local_60 = &PTR_FUN_019383b8;
                    /* try { // try from 008da4c8 to 008da4d7 has its CatchHandler @ 008da53c */
  uStack_58 = param_2;
  local_40 = &local_60;
  uVar2 = FUN_008d83dc(&local_78,&local_60,0);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008da504;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008da504:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT44(uStack_64,uStack_68));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008da594  FUN_008da594  size=204

undefined4 FUN_008da594(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [7];
  char cStack_70;
  char acStack_6f [7];
  undefined1 local_68;
  undefined7 uStack_67;
  undefined **local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x1e;
  local_50 = param_3 & 0xffffffff;
  local_77 = (char  [7])s_hexagonNNGetLog_0039a1c8._0_7_;
  cStack_70 = s_hexagonNNGetLog_0039a1c8[7];
  acStack_6f = (char  [7])s_hexagonNNGetLog_0039a1c8._8_7_;
  local_68 = 0;
  local_60 = &PTR_FUN_01938438;
                    /* try { // try from 008da5ec to 008da5fb has its CatchHandler @ 008da660 */
  uStack_58 = param_2;
  local_40 = &local_60;
  uVar2 = FUN_008d83dc(&local_78,&local_60,0);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008da628;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008da628:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT71(uStack_67,local_68));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008da6b8  FUN_008da6b8  size=252

undefined4 FUN_008da6b8(undefined4 param_1,long param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_88;
  char local_87 [8];
  undefined7 uStack_7f;
  char cStack_78;
  undefined4 uStack_77;
  undefined1 uStack_73;
  undefined2 uStack_72;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_88 = 0x28;
  uStack_77 = 0x6f666e49;
  uStack_7f = (undefined7)s_hexagonNNGetPerfInfo_0038e3bb._8_8_;
  cStack_78 = SUB81(s_hexagonNNGetPerfInfo_0038e3bb._8_8_,7);
  local_87 = (char  [8])s_hexagonNNGetPerfInfo_0038e3bb._0_8_;
  uStack_73 = 0;
  local_50 = (long *)0x0;
                    /* try { // try from 008da710 to 008da717 has its CatchHandler @ 008da800 */
  local_50 = (long *)FUN_0068b3fc(0x28);
  *(undefined4 *)(local_50 + 1) = param_1;
  local_50[2] = param_2;
  *(undefined4 *)(local_50 + 3) = param_3;
  local_50[4] = param_4;
  *local_50 = (long)&PTR_FUN_019384b8;
                    /* try { // try from 008da738 to 008da74b has its CatchHandler @ 008da7b4 */
  uVar2 = FUN_008d83dc(&local_88,alStack_70,0);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_008da778;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_008da778:
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT26(uStack_72,CONCAT15(uStack_73,CONCAT41(uStack_77,cStack_78))));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008da81c  FUN_008da81c  size=200

undefined4 FUN_008da81c(undefined4 param_1)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [8];
  char acStack_6f [6];
  char cStack_69;
  char cStack_68;
  char acStack_67 [6];
  undefined1 uStack_61;
  undefined **local_60;
  undefined4 local_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x2c;
  acStack_6f = (char  [6])s_hexagonNNResetPerfInfo_0038e34d._8_6_;
  local_77 = (char  [8])s_hexagonNNResetPerfInfo_0038e34d._0_8_;
  cStack_69 = (char)s_hexagonNNResetPerfInfo_0038e34d._14_2_;
  cStack_68 = SUB21(s_hexagonNNResetPerfInfo_0038e34d._14_2_,1);
  acStack_67 = (char  [6])s_hexagonNNResetPerfInfo_0038e34d._16_6_;
  local_60 = &PTR_FUN_01938538;
  uStack_61 = 0;
                    /* try { // try from 008da870 to 008da87f has its CatchHandler @ 008da8e4 */
  local_58 = param_1;
  local_40 = &local_60;
  uVar2 = FUN_008d83dc(&local_78,&local_60,0);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008da8ac;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008da8ac:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT17(uStack_61,CONCAT61(acStack_67,cStack_68)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008da93c  FUN_008da93c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008da93c(uint param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined **local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_hexagonNNGetMemoryUsage_003a3831._0_8_;
  uStack_78 = _UNK_00413c88;
  local_80 = _DAT_00413c80;
  uVar2 = CONCAT17(s_hexagonNNGetMemoryUsage_003a3831[0xf],s_hexagonNNGetMemoryUsage_003a3831._8_7_)
  ;
  uVar3 = CONCAT71(s_hexagonNNGetMemoryUsage_003a3831._16_7_,s_hexagonNNGetMemoryUsage_003a3831[0xf]
                  );
  uStack_58 = (ulong)param_1;
  local_70[0x17] = '\0';
  local_60 = &PTR_FUN_019385b8;
  *(undefined8 *)(local_70 + 0xf) = uVar3;
  *(undefined8 *)(local_70 + 8) = uVar2;
  *(undefined8 *)local_70 = uVar4;
                    /* try { // try from 008da9ac to 008da9bb has its CatchHandler @ 008daa20 */
  local_50 = param_2;
  local_40 = &local_60;
  uVar5 = FUN_008d83dc(&local_80,&local_60,0);
  if (&local_60 == local_40) {
    pcVar6 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008da9e8;
    pcVar6 = (code *)(*local_40)[5];
  }
  (*pcVar6)();
LAB_008da9e8:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008daa78  FUN_008daa78  size=200

undefined4 FUN_008daa78(undefined4 param_1)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [8];
  char acStack_6f [5];
  undefined2 uStack_6a;
  char cStack_68;
  char acStack_67 [5];
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined **local_60;
  undefined4 local_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x2a;
  acStack_6f = (char  [5])s_hexagonNNDestroyModel_003949cb._8_5_;
  local_77 = (char  [8])s_hexagonNNDestroyModel_003949cb._0_8_;
  uStack_6a = (undefined2)s_hexagonNNDestroyModel_003949cb._13_3_;
  cStack_68 = SUB31(s_hexagonNNDestroyModel_003949cb._13_3_,2);
  acStack_67 = (char  [5])s_hexagonNNDestroyModel_003949cb._16_5_;
  local_60 = &PTR_FUN_01938638;
  uStack_62 = 0;
                    /* try { // try from 008daacc to 008daadb has its CatchHandler @ 008dab40 */
  local_58 = param_1;
  local_40 = &local_60;
  uVar2 = FUN_008d83dc(&local_78,&local_60,1);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dab08;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008dab08:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT17(uStack_61,CONCAT16(uStack_62,CONCAT51(acStack_67,cStack_68))));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dab98  FUN_008dab98  size=196

undefined4 FUN_008dab98(undefined8 param_1)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte local_78;
  char local_77 [8];
  char acStack_6f [5];
  undefined2 uStack_6a;
  char cStack_68;
  char acStack_67 [5];
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined **local_60;
  undefined8 uStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x2a;
  acStack_6f = (char  [5])s_hexagonNNVersionCheck_00395856._8_5_;
  local_77 = (char  [8])s_hexagonNNVersionCheck_00395856._0_8_;
  uStack_6a = (undefined2)s_hexagonNNVersionCheck_00395856._13_3_;
  cStack_68 = SUB31(s_hexagonNNVersionCheck_00395856._13_3_,2);
  acStack_67 = (char  [5])s_hexagonNNVersionCheck_00395856._16_5_;
  uStack_62 = 0;
  local_60 = &PTR_FUN_019386b8;
                    /* try { // try from 008dabe8 to 008dabf7 has its CatchHandler @ 008dac5c */
  uStack_58 = param_1;
  local_40 = &local_60;
  uVar2 = FUN_008d83dc(&local_78,&local_60,0);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dac24;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_008dac24:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT17(uStack_61,CONCAT16(uStack_62,CONCAT51(acStack_67,cStack_68))));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dacb4  FUN_008dacb4  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dacb4(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (char *)FUN_0068b3fc(0x20);
  uStack_78 = _UNK_00413c88;
  local_80 = _DAT_00413c80;
  uVar4 = s_hexagonNNThreadPoolInit_00376738._0_8_;
  uVar3 = CONCAT71(s_hexagonNNThreadPoolInit_00376738._16_7_,s_hexagonNNThreadPoolInit_00376738[0xf]
                  );
  uVar2 = CONCAT17(s_hexagonNNThreadPoolInit_00376738[0xf],s_hexagonNNThreadPoolInit_00376738._8_7_)
  ;
  local_70[0x17] = '\0';
  *(undefined8 *)(local_70 + 0xf) = uVar3;
  *(undefined8 *)(local_70 + 8) = uVar2;
  *(undefined8 *)local_70 = uVar4;
  local_60[0] = &PTR_FUN_01938738;
                    /* try { // try from 008dad14 to 008dad23 has its CatchHandler @ 008dad88 */
  local_40 = local_60;
  uVar5 = FUN_008d83dc(&local_80,local_60,0);
  if (local_60 == local_40) {
    pcVar6 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dad50;
    pcVar6 = (code *)(*local_40)[5];
  }
  (*pcVar6)();
LAB_008dad50:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dade0  FUN_008dade0  size=540

undefined4
FUN_008dade0(long param_1,undefined4 param_2,long param_3,char *param_4,long param_5,
            undefined4 param_6,long param_7)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  code *pcVar6;
  void *pvVar7;
  ulong uVar8;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8;
  byte bStack_c7;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  void *local_b8;
  long alStack_b0 [4];
  long *local_90;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __n = strlen(param_4);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_c8 | 1);
    local_c8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008dae78;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_0068b3fc(uVar8);
    local_c8 = (byte)uVar8 | 1;
    uStack_c0 = (undefined2)__n;
    uStack_be = (undefined6)(__n >> 0x10);
    bStack_c7 = (byte)(uVar8 >> 8);
    uStack_c6 = (undefined6)(uVar8 >> 0x10);
    local_b8 = pvVar7;
LAB_008dae78:
    memcpy(pvVar7,param_4,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
                    /* try { // try from 008dae8c to 008dae9f has its CatchHandler @ 008db060 */
  FUN_00703268(local_e0,&local_c8,&DAT_0040b7c9);
                    /* try { // try from 008daea0 to 008daeaf has its CatchHandler @ 008db048 */
  pbVar5 = (byte *)FUN_01912694(local_e0,"hexagonNNFlatbuffersInit");
  pvVar7 = *(void **)(pbVar5 + 0x10);
  bVar1 = *pbVar5;
  bVar2 = pbVar5[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar5 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar5 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar5 + 2) >> 0x30);
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x15] = 0;
  pbVar5[0x16] = 0;
  pbVar5[0x17] = 0;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  uStack_c6 = uStack_78;
  uStack_c0 = local_72;
  uStack_be = uStack_70;
  local_c8 = bVar1;
  bStack_c7 = bVar2;
  local_b8 = pvVar7;
  if ((local_e0[0] & 1) != 0) {
    free(local_d0);
  }
                    /* try { // try from 008daf0c to 008daf17 has its CatchHandler @ 008db044 */
  FUN_01911874(local_f8,&local_c8);
  local_90 = (long *)0x0;
                    /* try { // try from 008daf1c to 008daf23 has its CatchHandler @ 008db030 */
  local_90 = (long *)FUN_0068b3fc(0x38);
  *(undefined4 *)(local_90 + 2) = param_2;
  local_90[3] = param_3;
  local_90[4] = param_5;
  *(undefined4 *)(local_90 + 5) = param_6;
  local_90[6] = param_7;
  *local_90 = (long)&PTR_FUN_019387b8;
  local_90[1] = param_1;
                    /* try { // try from 008daf44 to 008daf57 has its CatchHandler @ 008daffc */
  uVar4 = FUN_008d83dc(local_f8,alStack_b0,0);
  if (alStack_b0 == local_90) {
    pcVar6 = *(code **)(*local_90 + 0x20);
LAB_008daf80:
    (*pcVar6)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar6 = *(code **)(*local_90 + 0x28);
    goto LAB_008daf80;
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_c8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_68) {
LAB_008daff0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_b8);
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_008daff0;
  }
  return uVar4;
}


// ==== 008db07c  FUN_008db07c  size=1328

int FUN_008db07c(undefined4 param_1,char *param_2,long param_3,uint param_4,long param_5,
                uint param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  size_t __n;
  byte *pbVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  code *pcVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  undefined8 *puVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  uint *puVar29;
  void *pvVar30;
  long lVar31;
  undefined1 *puVar32;
  ulong uVar33;
  undefined8 uVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined1 auStack_110 [8];
  ulong local_108 [2];
  void *local_f8;
  uint local_f0 [2];
  undefined8 uStack_e8;
  void *local_e0;
  byte local_d8;
  byte bStack_d7;
  undefined6 uStack_d6;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  void *local_c8;
  uint local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  long alStack_b0 [4];
  long *local_90;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar25 = -((ulong)param_4 * 0x38 + 0xf & 0x7ffffffff0);
  puVar32 = auStack_110 + lVar25;
  lVar31 = (long)puVar32 - ((ulong)param_6 * 0x38 + 0xf & 0x7ffffffff0);
  local_bc = param_6;
  local_b8 = param_4;
  uStack_b4 = param_1;
  if (param_4 != 0) {
    uVar16 = 0;
    puVar17 = (undefined8 *)(param_3 + 0x60);
    lVar19 = param_3 + 0x50;
    puVar21 = (undefined8 *)((long)local_108 + lVar25);
    puVar22 = puVar32;
    do {
      uVar24 = *(ulong *)(param_3 + uVar16 * 0xb8 + 0x48);
      *(int *)(puVar32 + uVar16 * 0x38 + 0x20) = (int)uVar24;
      if (uVar24 != 0) {
        if (uVar24 < 4) {
          uVar28 = 0;
        }
        else {
          uVar28 = uVar24 & 0xfffffffffffffffc;
          uVar10 = uVar28;
          puVar12 = puVar21;
          puVar14 = puVar17;
          do {
            puVar1 = puVar14 + -2;
            puVar6 = puVar14 + -1;
            uVar36 = puVar14[1];
            uVar34 = *puVar14;
            puVar14 = puVar14 + 4;
            uVar10 = uVar10 - 4;
            puVar12[-1] = CONCAT44((int)*puVar6,(int)*puVar1);
            *puVar12 = CONCAT44((int)uVar36,(int)uVar34);
            puVar12 = puVar12 + 2;
          } while (uVar10 != 0);
          if (uVar24 == uVar28) goto LAB_008db1c8;
        }
        lVar25 = uVar24 - uVar28;
        puVar8 = (undefined4 *)(puVar22 + uVar28 * 4);
        puVar14 = (undefined8 *)(lVar19 + uVar28 * 8);
        do {
          lVar25 = lVar25 + -1;
          *puVar8 = (int)*puVar14;
          puVar8 = puVar8 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar25 != 0);
      }
LAB_008db1c8:
      lVar25 = param_3 + uVar16 * 0xb8;
      *(undefined8 *)(puVar32 + uVar16 * 0x38 + 0x28) = *(undefined8 *)(lVar25 + 0xb0);
      *(int *)(puVar32 + uVar16 * 0x38 + 0x30) = (int)*(undefined8 *)(lVar25 + 0xa8);
      uVar4 = *(int *)(lVar25 + 0x90) - 1;
      if (uVar4 < 7) {
        uVar23 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
      }
      else {
        uVar23 = 0;
      }
      lVar25 = uVar16 * 0x38;
      uVar16 = uVar16 + 1;
      puVar17 = puVar17 + 0x17;
      puVar21 = puVar21 + 7;
      puVar22 = puVar22 + 0x38;
      lVar19 = lVar19 + 0xb8;
      *(undefined4 *)(puVar32 + lVar25 + 0x24) = uVar23;
    } while (uVar16 != param_4);
  }
  if (param_6 != 0) {
    uVar16 = 0;
    puVar17 = (undefined8 *)(param_5 + 0x60);
    lVar25 = param_5 + 0x50;
    puVar21 = (undefined8 *)(lVar31 + 8);
    lVar19 = lVar31;
    do {
      uVar24 = *(ulong *)(param_5 + uVar16 * 0xb8 + 0x48);
      *(int *)(lVar31 + uVar16 * 0x38 + 0x20) = (int)uVar24;
      if (uVar24 != 0) {
        if (uVar24 < 4) {
          uVar28 = 0;
        }
        else {
          uVar28 = uVar24 & 0xfffffffffffffffc;
          uVar10 = uVar28;
          puVar12 = puVar21;
          puVar14 = puVar17;
          do {
            puVar1 = puVar14 + -2;
            puVar6 = puVar14 + -1;
            uVar36 = puVar14[1];
            uVar34 = *puVar14;
            puVar14 = puVar14 + 4;
            uVar10 = uVar10 - 4;
            puVar12[-1] = CONCAT44((int)*puVar6,(int)*puVar1);
            *puVar12 = CONCAT44((int)uVar36,(int)uVar34);
            puVar12 = puVar12 + 2;
          } while (uVar10 != 0);
          if (uVar24 == uVar28) goto LAB_008db2c8;
        }
        lVar26 = uVar24 - uVar28;
        puVar8 = (undefined4 *)(lVar19 + uVar28 * 4);
        puVar14 = (undefined8 *)(lVar25 + uVar28 * 8);
        do {
          lVar26 = lVar26 + -1;
          *puVar8 = (int)*puVar14;
          puVar8 = puVar8 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar26 != 0);
      }
LAB_008db2c8:
      lVar27 = param_5 + uVar16 * 0xb8;
      lVar26 = lVar31 + uVar16 * 0x38;
      *(undefined8 *)(lVar26 + 0x28) = *(undefined8 *)(lVar27 + 0xb0);
      *(int *)(lVar26 + 0x30) = (int)*(undefined8 *)(lVar27 + 0xa8);
      uVar4 = *(int *)(lVar27 + 0x90) - 1;
      if (uVar4 < 7) {
        uVar23 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
      }
      else {
        uVar23 = 0;
      }
      lVar26 = uVar16 * 0x38;
      uVar16 = uVar16 + 1;
      puVar17 = puVar17 + 0x17;
      puVar21 = puVar21 + 7;
      lVar19 = lVar19 + 0x38;
      lVar25 = lVar25 + 0xb8;
      *(undefined4 *)(lVar31 + lVar26 + 0x24) = uVar23;
    } while (uVar16 != param_6);
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_d8);
  }
  if (__n < 0x17) {
    pvVar30 = (void *)((ulong)&local_d8 | 1);
    local_d8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008db350;
  }
  else {
    uVar16 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar30 = (void *)FUN_0068b3fc(uVar16);
    local_d8 = (byte)uVar16 | 1;
    uStack_d0 = (undefined2)__n;
    uStack_ce = (undefined6)(__n >> 0x10);
    bStack_d7 = (byte)(uVar16 >> 8);
    uStack_d6 = (undefined6)(uVar16 >> 0x10);
    local_c8 = pvVar30;
LAB_008db350:
    memcpy(pvVar30,param_2,__n);
  }
  *(undefined1 *)((long)pvVar30 + __n) = 0;
                    /* try { // try from 008db364 to 008db377 has its CatchHandler @ 008db614 */
  FUN_00703268(local_f0,&local_d8,&DAT_0040b7c9);
                    /* try { // try from 008db378 to 008db387 has its CatchHandler @ 008db5fc */
  pbVar9 = (byte *)FUN_01912694(local_f0,"hexagonNNFlatbuffersRun");
  pvVar30 = *(void **)(pbVar9 + 0x10);
  bVar2 = *pbVar9;
  bVar3 = pbVar9[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar9 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar9 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar9 + 2) >> 0x30);
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  pbVar9[4] = 0;
  pbVar9[5] = 0;
  pbVar9[6] = 0;
  pbVar9[7] = 0;
  pbVar9[8] = 0;
  pbVar9[9] = 0;
  pbVar9[10] = 0;
  pbVar9[0xb] = 0;
  pbVar9[0xc] = 0;
  pbVar9[0xd] = 0;
  pbVar9[0xe] = 0;
  pbVar9[0xf] = 0;
  pbVar9[0x10] = 0;
  pbVar9[0x11] = 0;
  pbVar9[0x12] = 0;
  pbVar9[0x13] = 0;
  pbVar9[0x14] = 0;
  pbVar9[0x15] = 0;
  pbVar9[0x16] = 0;
  pbVar9[0x17] = 0;
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  uStack_d6 = uStack_78;
  uStack_d0 = local_72;
  uStack_ce = uStack_70;
  local_d8 = bVar2;
  bStack_d7 = bVar3;
  local_c8 = pvVar30;
  if (((byte)local_f0[0] & 1) != 0) {
    free(local_e0);
  }
                    /* try { // try from 008db3e4 to 008db3ef has its CatchHandler @ 008db5f8 */
  FUN_01911874(local_108,&local_d8);
  local_90 = (long *)0x0;
                    /* try { // try from 008db3f4 to 008db3fb has its CatchHandler @ 008db5e0 */
  local_90 = (long *)FUN_0068b3fc(0x40);
  local_90[2] = (ulong)param_4;
  local_90[3] = (long)puVar32;
  *local_90 = (long)&PTR_FUN_01938838;
  local_90[1] = (long)&uStack_b4;
  local_90[4] = (long)&local_b8;
  local_90[5] = (ulong)param_6;
  local_90[6] = lVar31;
  local_90[7] = (long)&local_bc;
                    /* try { // try from 008db424 to 008db437 has its CatchHandler @ 008db5ac */
  iVar7 = FUN_008d83dc(local_108,alStack_b0,0);
  if (alStack_b0 == local_90) {
    pcVar15 = *(code **)(*local_90 + 0x20);
LAB_008db460:
    (*pcVar15)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar15 = *(code **)(*local_90 + 0x28);
    goto LAB_008db460;
  }
  if (((byte)local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if (iVar7 == 0) {
    if (local_bc != 0) {
      uVar16 = 0;
      puVar18 = (ulong *)(lVar31 + 8);
      puVar20 = (ulong *)(param_5 + 0x60);
      lVar25 = param_5 + 0x50;
      lVar19 = lVar31;
      do {
        uVar4 = *(uint *)(lVar31 + uVar16 * 0x38 + 0x20);
        uVar24 = (ulong)uVar4;
        *(ulong *)(param_5 + uVar16 * 0xb8 + 0x48) = uVar24;
        if (uVar4 != 0) {
          if (uVar4 < 4) {
            uVar28 = 0;
          }
          else {
            uVar28 = uVar24 & 0xfffffffc;
            uVar10 = uVar28;
            puVar13 = puVar20;
            puVar11 = puVar18;
            do {
              uVar33 = puVar11[-1];
              uVar35 = *puVar11;
              puVar11 = puVar11 + 2;
              uVar10 = uVar10 - 4;
              puVar13[-1] = uVar33 >> 0x20;
              puVar13[-2] = uVar33 & 0xffffffff;
              puVar13[1] = uVar35 >> 0x20;
              *puVar13 = uVar35 & 0xffffffff;
              puVar13 = puVar13 + 4;
            } while (uVar10 != 0);
            if (uVar28 == uVar24) goto LAB_008db4e0;
          }
          lVar26 = uVar24 - uVar28;
          puVar11 = (ulong *)(lVar25 + uVar28 * 8);
          puVar29 = (uint *)(lVar19 + uVar28 * 4);
          do {
            lVar26 = lVar26 + -1;
            *puVar11 = (ulong)*puVar29;
            puVar11 = puVar11 + 1;
            puVar29 = puVar29 + 1;
          } while (lVar26 != 0);
        }
LAB_008db4e0:
        uVar16 = uVar16 + 1;
        puVar18 = puVar18 + 7;
        puVar20 = puVar20 + 0x17;
        lVar25 = lVar25 + 0xb8;
        lVar19 = lVar19 + 0x38;
      } while (uVar16 != local_bc);
    }
    iVar7 = 0;
  }
  if ((local_d8 & 1) == 0) {
    if (*(long *)(lVar5 + 0x28) != local_68) {
LAB_008db5a0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_c8);
    if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_008db5a0;
  }
  return iVar7;
}


// ==== 008db630  FUN_008db630  size=1860

int FUN_008db630(undefined4 param_1,char *param_2,long param_3,uint param_4,long param_5,
                uint param_6,long param_7,uint param_8)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t __n;
  byte *pbVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined4 uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  uint *puVar27;
  void *pvVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  undefined8 uVar33;
  ulong uVar34;
  undefined8 uVar35;
  char *local_130;
  ulong local_128 [2];
  byte local_118 [8];
  uint auStack_110 [2];
  void *local_108;
  byte local_100 [16];
  void *local_f0;
  byte local_e8;
  byte bStack_e7;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  void *local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 uStack_c4;
  long alStack_c0 [4];
  long *local_a0;
  undefined6 uStack_88;
  undefined2 local_82;
  undefined6 uStack_80;
  long local_78;
  
  uVar29 = tpidr_el0;
  local_78 = *(long *)(uVar29 + 0x28);
  lVar17 = -((ulong)param_4 * 0x38 + 0xf & 0x7ffffffff0);
  lVar20 = (long)&local_130 + lVar17;
  lVar31 = lVar20 - ((ulong)param_6 * 0x38 + 0xf & 0x7ffffffff0);
  lVar30 = lVar31 - ((ulong)param_8 * 0x38 + 0xf & 0x7ffffffff0);
  local_d0 = param_8;
  local_cc = param_6;
  local_c8 = param_4;
  uStack_c4 = param_1;
  if (param_4 != 0) {
    uVar14 = 0;
    puVar15 = (undefined8 *)(param_3 + 0x60);
    lVar25 = param_3 + 0x50;
    puVar19 = (undefined8 *)((long)local_128 + lVar17);
    lVar17 = lVar20;
    do {
      uVar22 = *(ulong *)(param_3 + uVar14 * 0xb8 + 0x48);
      *(int *)(lVar20 + uVar14 * 0x38 + 0x20) = (int)uVar22;
      if (uVar22 != 0) {
        if (uVar22 < 4) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar22 & 0xfffffffffffffffc;
          uVar9 = uVar26;
          puVar11 = puVar19;
          puVar13 = puVar15;
          do {
            puVar1 = puVar13 + -2;
            puVar5 = puVar13 + -1;
            uVar35 = puVar13[1];
            uVar33 = *puVar13;
            puVar13 = puVar13 + 4;
            uVar9 = uVar9 - 4;
            puVar11[-1] = CONCAT44((int)*puVar5,(int)*puVar1);
            *puVar11 = CONCAT44((int)uVar35,(int)uVar33);
            puVar11 = puVar11 + 2;
          } while (uVar9 != 0);
          if (uVar22 == uVar26) goto LAB_008db798;
        }
        lVar23 = uVar22 - uVar26;
        puVar7 = (undefined4 *)(lVar17 + uVar26 * 4);
        puVar13 = (undefined8 *)(lVar25 + uVar26 * 8);
        do {
          lVar23 = lVar23 + -1;
          *puVar7 = (int)*puVar13;
          puVar7 = puVar7 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar23 != 0);
      }
LAB_008db798:
      lVar24 = param_3 + uVar14 * 0xb8;
      lVar23 = lVar20 + uVar14 * 0x38;
      *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(lVar24 + 0xb0);
      *(int *)(lVar23 + 0x30) = (int)*(undefined8 *)(lVar24 + 0xa8);
      uVar4 = *(int *)(lVar24 + 0x90) - 1;
      if (uVar4 < 7) {
        uVar21 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
      }
      else {
        uVar21 = 0;
      }
      lVar23 = uVar14 * 0x38;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 0x17;
      puVar19 = puVar19 + 7;
      lVar17 = lVar17 + 0x38;
      lVar25 = lVar25 + 0xb8;
      *(undefined4 *)(lVar20 + lVar23 + 0x24) = uVar21;
    } while (uVar14 != param_4);
  }
  if (param_6 != 0) {
    uVar14 = 0;
    puVar15 = (undefined8 *)(param_5 + 0x60);
    lVar17 = param_5 + 0x50;
    puVar19 = (undefined8 *)(lVar31 + 8);
    lVar25 = lVar31;
    do {
      uVar22 = *(ulong *)(param_5 + uVar14 * 0xb8 + 0x48);
      *(int *)(lVar31 + uVar14 * 0x38 + 0x20) = (int)uVar22;
      if (uVar22 != 0) {
        if (uVar22 < 4) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar22 & 0xfffffffffffffffc;
          uVar9 = uVar26;
          puVar11 = puVar19;
          puVar13 = puVar15;
          do {
            puVar1 = puVar13 + -2;
            puVar5 = puVar13 + -1;
            uVar35 = puVar13[1];
            uVar33 = *puVar13;
            puVar13 = puVar13 + 4;
            uVar9 = uVar9 - 4;
            puVar11[-1] = CONCAT44((int)*puVar5,(int)*puVar1);
            *puVar11 = CONCAT44((int)uVar35,(int)uVar33);
            puVar11 = puVar11 + 2;
          } while (uVar9 != 0);
          if (uVar22 == uVar26) goto LAB_008db89c;
        }
        lVar23 = uVar22 - uVar26;
        puVar7 = (undefined4 *)(lVar25 + uVar26 * 4);
        puVar13 = (undefined8 *)(lVar17 + uVar26 * 8);
        do {
          lVar23 = lVar23 + -1;
          *puVar7 = (int)*puVar13;
          puVar7 = puVar7 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar23 != 0);
      }
LAB_008db89c:
      lVar24 = param_5 + uVar14 * 0xb8;
      lVar23 = lVar31 + uVar14 * 0x38;
      *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(lVar24 + 0xb0);
      *(int *)(lVar23 + 0x30) = (int)*(undefined8 *)(lVar24 + 0xa8);
      uVar4 = *(int *)(lVar24 + 0x90) - 1;
      if (uVar4 < 7) {
        uVar21 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
      }
      else {
        uVar21 = 0;
      }
      lVar23 = uVar14 * 0x38;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 0x17;
      puVar19 = puVar19 + 7;
      lVar25 = lVar25 + 0x38;
      lVar17 = lVar17 + 0xb8;
      *(undefined4 *)(lVar31 + lVar23 + 0x24) = uVar21;
    } while (uVar14 != param_6);
  }
  if (param_8 != 0) {
    uVar14 = 0;
    puVar15 = (undefined8 *)(param_7 + 0x60);
    lVar17 = param_7 + 0x50;
    puVar19 = (undefined8 *)(lVar30 + 8);
    lVar25 = lVar30;
    do {
      uVar22 = *(ulong *)(param_7 + uVar14 * 0xb8 + 0x48);
      *(int *)(lVar30 + uVar14 * 0x38 + 0x20) = (int)uVar22;
      if (uVar22 != 0) {
        if (uVar22 < 4) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar22 & 0xfffffffffffffffc;
          uVar9 = uVar26;
          puVar11 = puVar19;
          puVar13 = puVar15;
          do {
            puVar1 = puVar13 + -2;
            puVar5 = puVar13 + -1;
            uVar35 = puVar13[1];
            uVar33 = *puVar13;
            puVar13 = puVar13 + 4;
            uVar9 = uVar9 - 4;
            puVar11[-1] = CONCAT44((int)*puVar5,(int)*puVar1);
            *puVar11 = CONCAT44((int)uVar35,(int)uVar33);
            puVar11 = puVar11 + 2;
          } while (uVar9 != 0);
          if (uVar22 == uVar26) goto LAB_008db99c;
        }
        lVar23 = uVar22 - uVar26;
        puVar7 = (undefined4 *)(lVar25 + uVar26 * 4);
        puVar13 = (undefined8 *)(lVar17 + uVar26 * 8);
        do {
          lVar23 = lVar23 + -1;
          *puVar7 = (int)*puVar13;
          puVar7 = puVar7 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar23 != 0);
      }
LAB_008db99c:
      lVar24 = param_7 + uVar14 * 0xb8;
      lVar23 = lVar30 + uVar14 * 0x38;
      *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(lVar24 + 0xb0);
      *(int *)(lVar23 + 0x30) = (int)*(undefined8 *)(lVar24 + 0xa8);
      uVar4 = *(int *)(lVar24 + 0x90) - 1;
      if (uVar4 < 7) {
        uVar21 = *(undefined4 *)(&DAT_004352d4 + (long)(int)uVar4 * 4);
      }
      else {
        uVar21 = 0;
      }
      lVar23 = uVar14 * 0x38;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 0x17;
      puVar19 = puVar19 + 7;
      lVar25 = lVar25 + 0x38;
      lVar17 = lVar17 + 0xb8;
      *(undefined4 *)(lVar30 + lVar23 + 0x24) = uVar21;
    } while (uVar14 != param_8);
  }
  local_128[0] = uVar29;
  local_128[1] = (ulong)param_4;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_e8);
  }
  if (__n < 0x17) {
    pvVar28 = (void *)((ulong)&local_e8 | 1);
    local_e8 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008dba30;
  }
  else {
    uVar29 = __n + 0x10 & 0xfffffffffffffff0;
    local_130 = param_2;
    pvVar28 = (void *)FUN_0068b3fc(uVar29);
    local_e8 = (byte)uVar29 | 1;
    uStack_e0 = (undefined2)__n;
    uStack_de = (undefined6)(__n >> 0x10);
    bStack_e7 = (byte)(uVar29 >> 8);
    uStack_e6 = (undefined6)(uVar29 >> 0x10);
    param_2 = local_130;
    local_d8 = pvVar28;
LAB_008dba30:
    memcpy(pvVar28,param_2,__n);
  }
  *(undefined1 *)((long)pvVar28 + __n) = 0;
                    /* try { // try from 008dba44 to 008dba57 has its CatchHandler @ 008dbddc */
  FUN_00703268(local_100,&local_e8,&DAT_0040b7c9);
                    /* try { // try from 008dba58 to 008dba67 has its CatchHandler @ 008dbdc4 */
  pbVar8 = (byte *)FUN_01912694(local_100,"hexagonNNFlatbuffersRunDebug");
  pvVar28 = *(void **)(pbVar8 + 0x10);
  bVar2 = *pbVar8;
  bVar3 = pbVar8[1];
  uStack_80 = (undefined6)((ulong)*(undefined8 *)(pbVar8 + 8) >> 0x10);
  uStack_88 = (undefined6)*(undefined8 *)(pbVar8 + 2);
  local_82 = (undefined2)((ulong)*(undefined8 *)(pbVar8 + 2) >> 0x30);
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8[4] = 0;
  pbVar8[5] = 0;
  pbVar8[6] = 0;
  pbVar8[7] = 0;
  pbVar8[8] = 0;
  pbVar8[9] = 0;
  pbVar8[10] = 0;
  pbVar8[0xb] = 0;
  pbVar8[0xc] = 0;
  pbVar8[0xd] = 0;
  pbVar8[0xe] = 0;
  pbVar8[0xf] = 0;
  pbVar8[0x10] = 0;
  pbVar8[0x11] = 0;
  pbVar8[0x12] = 0;
  pbVar8[0x13] = 0;
  pbVar8[0x14] = 0;
  pbVar8[0x15] = 0;
  pbVar8[0x16] = 0;
  pbVar8[0x17] = 0;
  if ((local_e8 & 1) != 0) {
    free(local_d8);
  }
  uStack_e6 = uStack_88;
  uStack_e0 = local_82;
  uStack_de = uStack_80;
  local_e8 = bVar2;
  bStack_e7 = bVar3;
  local_d8 = pvVar28;
  if ((local_100[0] & 1) != 0) {
    free(local_f0);
  }
                    /* try { // try from 008dbac8 to 008dbad3 has its CatchHandler @ 008dbdc0 */
  FUN_01911874(local_118,&local_e8);
  local_a0 = (long *)0x0;
                    /* try { // try from 008dbad8 to 008dbadf has its CatchHandler @ 008dbda8 */
  local_a0 = (long *)FUN_0068b3fc(0x58);
  local_a0[2] = local_128[1];
  local_a0[3] = lVar20;
  local_a0[8] = (ulong)param_8;
  local_a0[9] = lVar30;
  *local_a0 = (long)&PTR_FUN_019388b8;
  local_a0[1] = (long)&uStack_c4;
  local_a0[4] = (long)&local_c8;
  local_a0[5] = (ulong)param_6;
  local_a0[6] = lVar31;
  local_a0[7] = (long)&local_cc;
  local_a0[10] = (long)&local_d0;
                    /* try { // try from 008dbb18 to 008dbb2b has its CatchHandler @ 008dbd74 */
  iVar6 = FUN_008d83dc(local_118,alStack_c0,0);
  uVar29 = local_128[0];
  if (alStack_c0 == local_a0) {
    (**(code **)(*local_a0 + 0x20))();
    uVar29 = local_128[0];
  }
  else if (local_a0 != (long *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  if ((local_118[0] & 1) != 0) {
    free(local_108);
  }
  if (iVar6 == 0) {
    if (local_cc != 0) {
      uVar14 = 0;
      puVar16 = (ulong *)(lVar31 + 8);
      puVar18 = (ulong *)(param_5 + 0x60);
      lVar17 = param_5 + 0x50;
      lVar20 = lVar31;
      do {
        uVar4 = *(uint *)(lVar31 + uVar14 * 0x38 + 0x20);
        uVar22 = (ulong)uVar4;
        *(ulong *)(param_5 + uVar14 * 0xb8 + 0x48) = uVar22;
        if (uVar4 != 0) {
          if (uVar4 < 4) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar22 & 0xfffffffc;
            uVar9 = uVar26;
            puVar12 = puVar18;
            puVar10 = puVar16;
            do {
              uVar32 = puVar10[-1];
              uVar34 = *puVar10;
              puVar10 = puVar10 + 2;
              uVar9 = uVar9 - 4;
              puVar12[-1] = uVar32 >> 0x20;
              puVar12[-2] = uVar32 & 0xffffffff;
              puVar12[1] = uVar34 >> 0x20;
              *puVar12 = uVar34 & 0xffffffff;
              puVar12 = puVar12 + 4;
            } while (uVar9 != 0);
            if (uVar26 == uVar22) goto LAB_008dbbe4;
          }
          lVar25 = uVar22 - uVar26;
          puVar10 = (ulong *)(lVar17 + uVar26 * 8);
          puVar27 = (uint *)(lVar20 + uVar26 * 4);
          do {
            lVar25 = lVar25 + -1;
            *puVar10 = (ulong)*puVar27;
            puVar10 = puVar10 + 1;
            puVar27 = puVar27 + 1;
          } while (lVar25 != 0);
        }
LAB_008dbbe4:
        uVar14 = uVar14 + 1;
        puVar16 = puVar16 + 7;
        puVar18 = puVar18 + 0x17;
        lVar17 = lVar17 + 0xb8;
        lVar20 = lVar20 + 0x38;
      } while (uVar14 != local_cc);
    }
    if (local_d0 != 0) {
      uVar14 = 0;
      puVar16 = (ulong *)(lVar30 + 8);
      puVar18 = (ulong *)(param_7 + 0x60);
      lVar17 = param_7 + 0x50;
      lVar20 = lVar30;
      do {
        uVar4 = *(uint *)(lVar30 + uVar14 * 0x38 + 0x20);
        uVar22 = (ulong)uVar4;
        *(ulong *)(param_7 + uVar14 * 0xb8 + 0x48) = uVar22;
        if (uVar4 != 0) {
          if (uVar4 < 4) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar22 & 0xfffffffc;
            uVar9 = uVar26;
            puVar12 = puVar18;
            puVar10 = puVar16;
            do {
              uVar32 = puVar10[-1];
              uVar34 = *puVar10;
              puVar10 = puVar10 + 2;
              uVar9 = uVar9 - 4;
              puVar12[-1] = uVar32 >> 0x20;
              puVar12[-2] = uVar32 & 0xffffffff;
              puVar12[1] = uVar34 >> 0x20;
              *puVar12 = uVar34 & 0xffffffff;
              puVar12 = puVar12 + 4;
            } while (uVar9 != 0);
            if (uVar26 == uVar22) goto LAB_008dbca8;
          }
          lVar31 = uVar22 - uVar26;
          puVar10 = (ulong *)(lVar17 + uVar26 * 8);
          puVar27 = (uint *)(lVar20 + uVar26 * 4);
          do {
            lVar31 = lVar31 + -1;
            *puVar10 = (ulong)*puVar27;
            puVar10 = puVar10 + 1;
            puVar27 = puVar27 + 1;
          } while (lVar31 != 0);
        }
LAB_008dbca8:
        uVar14 = uVar14 + 1;
        puVar16 = puVar16 + 7;
        puVar18 = puVar18 + 0x17;
        lVar17 = lVar17 + 0xb8;
        lVar20 = lVar20 + 0x38;
      } while (uVar14 != local_d0);
    }
    iVar6 = 0;
  }
  if ((local_e8 & 1) == 0) {
    if (*(long *)(uVar29 + 0x28) != local_78) {
LAB_008dbd68:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_d8);
    if (*(long *)(uVar29 + 0x28) != local_78) goto LAB_008dbd68;
  }
  return iVar6;
}


// ==== 008dbdf8  FUN_008dbdf8  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dbdf8(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (char *)FUN_0068b3fc(0x20);
  uStack_78 = _UNK_0040ef28;
  local_80 = _DAT_0040ef20;
  uVar5 = s_hexagonNNThreadPoolDeinit_003765ad._17_8_;
  uVar4 = s_hexagonNNThreadPoolDeinit_003765ad._0_8_;
  uVar3 = CONCAT17(s_hexagonNNThreadPoolDeinit_003765ad[0x10],
                   s_hexagonNNThreadPoolDeinit_003765ad._9_7_);
  uVar2 = CONCAT71(s_hexagonNNThreadPoolDeinit_003765ad._9_7_,
                   s_hexagonNNThreadPoolDeinit_003765ad[8]);
  local_70[0x19] = '\0';
  *(undefined8 *)(local_70 + 0x11) = uVar5;
  *(undefined8 *)(local_70 + 9) = uVar3;
  *(undefined8 *)(local_70 + 8) = uVar2;
  *(undefined8 *)local_70 = uVar4;
  local_60[0] = &PTR_FUN_01938938;
                    /* try { // try from 008dbe58 to 008dbe67 has its CatchHandler @ 008dbecc */
  local_40 = local_60;
  uVar6 = FUN_008d83dc(&local_80,local_60,0);
  if (local_60 == local_40) {
    pcVar7 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dbe94;
    pcVar7 = (code *)(*local_40)[5];
  }
  (*pcVar7)();
LAB_008dbe94:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dbf24  FUN_008dbf24  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dbf24(undefined4 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_64 = param_1;
  local_70 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_hexagonNNFlatbuffersDestroy_003701e0._19_8_;
  uVar4 = s_hexagonNNFlatbuffersDestroy_003701e0._0_8_;
  uVar2 = CONCAT53(s_hexagonNNFlatbuffersDestroy_003701e0._11_5_,
                   s_hexagonNNFlatbuffersDestroy_003701e0._8_3_);
  uStack_78 = _UNK_0040f368;
  local_80 = _DAT_0040f360;
  uVar3 = CONCAT35(s_hexagonNNFlatbuffersDestroy_003701e0._16_3_,
                   s_hexagonNNFlatbuffersDestroy_003701e0._11_5_);
  puStack_58 = &local_64;
  local_70[0x1b] = '\0';
  local_60 = &PTR_FUN_019389b8;
  *(undefined8 *)(local_70 + 0x13) = uVar5;
  *(undefined8 *)(local_70 + 0xb) = uVar3;
  *(undefined8 *)(local_70 + 8) = uVar2;
  *(undefined8 *)local_70 = uVar4;
                    /* try { // try from 008dbf8c to 008dbf9b has its CatchHandler @ 008dc000 */
  local_40 = &local_60;
  uVar6 = FUN_008d83dc(&local_80,&local_60,0);
  if (&local_60 == local_40) {
    pcVar7 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dbfc8;
    pcVar7 = (code *)(*local_40)[5];
  }
  (*pcVar7)();
LAB_008dbfc8:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dc058  FUN_008dc058  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dc058(undefined8 param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined **local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_80 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_hexagonNNFlatbuffersGetLog_0039a19c._18_8_;
  uVar4 = s_hexagonNNFlatbuffersGetLog_0039a19c._0_8_;
  uVar2 = CONCAT62(s_hexagonNNFlatbuffersGetLog_0039a19c._10_6_,
                   s_hexagonNNFlatbuffersGetLog_0039a19c._8_2_);
  uStack_88 = _UNK_004125f8;
  local_90 = _DAT_004125f0;
  uVar3 = CONCAT26(s_hexagonNNFlatbuffersGetLog_0039a19c._16_2_,
                   s_hexagonNNFlatbuffersGetLog_0039a19c._10_6_);
  local_80[0x1a] = '\0';
  local_70 = &PTR_FUN_01938a38;
  *(undefined8 *)(local_80 + 0x12) = uVar5;
  *(undefined8 *)(local_80 + 10) = uVar3;
  *(undefined8 *)(local_80 + 8) = uVar2;
  *(undefined8 *)local_80 = uVar4;
                    /* try { // try from 008dc0cc to 008dc0db has its CatchHandler @ 008dc144 */
  uStack_68 = param_1;
  local_60 = param_2 & 0xffffffff;
  local_50 = &local_70;
  uVar6 = FUN_008d83dc(&local_90,&local_70,0);
  if (&local_70 == local_50) {
    pcVar7 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_008dc108;
    pcVar7 = (code *)(*local_50)[5];
  }
  (*pcVar7)();
LAB_008dc108:
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dc19c  FUN_008dc19c  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dc19c(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined **local_60;
  undefined8 uStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_hexagonNNFlatbuffersGetLogSize_0039e0a4._22_8_;
  uVar4 = s_hexagonNNFlatbuffersGetLogSize_0039e0a4._0_8_;
  uVar2 = CONCAT26(s_hexagonNNFlatbuffersGetLogSize_0039e0a4._14_2_,
                   s_hexagonNNFlatbuffersGetLogSize_0039e0a4._8_6_);
  uStack_78 = _UNK_00413798;
  local_80 = _DAT_00413790;
  uVar3 = CONCAT62(s_hexagonNNFlatbuffersGetLogSize_0039e0a4._16_6_,
                   s_hexagonNNFlatbuffersGetLogSize_0039e0a4._14_2_);
  local_70[0x1e] = '\0';
  local_60 = &PTR_FUN_01938ab8;
  *(undefined8 *)(local_70 + 0x16) = uVar5;
  *(undefined8 *)(local_70 + 0xe) = uVar3;
  *(undefined8 *)(local_70 + 8) = uVar2;
  *(undefined8 *)local_70 = uVar4;
                    /* try { // try from 008dc200 to 008dc20f has its CatchHandler @ 008dc274 */
  uStack_58 = param_1;
  local_40 = &local_60;
  uVar6 = FUN_008d83dc(&local_80,&local_60,0);
  if (&local_60 == local_40) {
    pcVar7 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dc23c;
    pcVar7 = (code *)(*local_40)[5];
  }
  (*pcVar7)();
LAB_008dc23c:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dc2cc  FUN_008dc2cc  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dc2cc(undefined4 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined **local_60;
  undefined4 local_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_hexagonNNFlatbuffersSetDebugLeve_003943f7._24_8_;
  uVar4 = s_hexagonNNFlatbuffersSetDebugLeve_003943f7._16_8_;
  uVar3 = s_hexagonNNFlatbuffersSetDebugLeve_003943f7._8_8_;
  uVar2 = s_hexagonNNFlatbuffersSetDebugLeve_003943f7._0_8_;
  uStack_78 = _UNK_00413ca8;
  local_80 = _DAT_00413ca0;
  local_70[0x21] = '\0';
  local_70[0x20] = 'l';
  local_60 = &PTR_FUN_01938b38;
  *(undefined8 *)(local_70 + 8) = uVar3;
  *(undefined8 *)local_70 = uVar2;
  *(undefined8 *)(local_70 + 0x18) = uVar5;
  *(undefined8 *)(local_70 + 0x10) = uVar4;
                    /* try { // try from 008dc334 to 008dc343 has its CatchHandler @ 008dc3a8 */
  local_58 = param_1;
  local_40 = &local_60;
  uVar6 = FUN_008d83dc(&local_80,&local_60,0);
  if (&local_60 == local_40) {
    pcVar7 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_008dc370;
    pcVar7 = (code *)(*local_40)[5];
  }
  (*pcVar7)();
LAB_008dc370:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dc400  FUN_008dc400  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dc400(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined **local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_80 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_hexagonNNFlatbuffersGetPerfInfo_0038e385._23_8_;
  uVar4 = s_hexagonNNFlatbuffersGetPerfInfo_0038e385._0_8_;
  uVar3 = CONCAT71(s_hexagonNNFlatbuffersGetPerfInfo_0038e385._16_7_,
                   s_hexagonNNFlatbuffersGetPerfInfo_0038e385[0xf]);
  uStack_88 = _UNK_00411918;
  local_90 = _DAT_00411910;
  uVar2 = CONCAT17(s_hexagonNNFlatbuffersGetPerfInfo_0038e385[0xf],
                   s_hexagonNNFlatbuffersGetPerfInfo_0038e385._8_7_);
  local_80[0x1f] = '\0';
  local_70 = &PTR_FUN_01938bb8;
  *(undefined8 *)(local_80 + 0x17) = uVar5;
  *(undefined8 *)(local_80 + 0xf) = uVar3;
  *(undefined8 *)(local_80 + 8) = uVar2;
  *(undefined8 *)local_80 = uVar4;
                    /* try { // try from 008dc47c to 008dc48b has its CatchHandler @ 008dc4f4 */
  local_68 = param_1;
  local_60 = param_2;
  local_58 = param_3;
  local_50 = &local_70;
  uVar6 = FUN_008d83dc(&local_90,&local_70,0);
  if (&local_70 == local_50) {
    pcVar7 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_008dc4b8;
    pcVar7 = (code *)(*local_50)[5];
  }
  (*pcVar7)();
LAB_008dc4b8:
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008dc54c  FUN_008dc54c  size=64

undefined8 * FUN_008dc54c(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x1830);
  *puVar1 = &PTR_FUN_01937eb8;
  memcpy(puVar1 + 1,(void *)(param_1 + 8),0x1828);
  return puVar1;
}


// ==== 008dc58c  FUN_008dc58c  size=32

void FUN_008dc58c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01937eb8;
  memcpy(param_2 + 1,(void *)(param_1 + 8),0x1828);
  return;
}


// ==== 008dc5ac  FUN_008dc5ac  size=48

void FUN_008dc5ac(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dc5d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a658)
            (*(undefined4 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x18),param_1 + 0x1c,*(undefined4 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x1820),*(undefined4 *)(param_1 + 0x1828));
  return;
}


// ==== 008dc5dc  FUN_008dc5dc  size=72

long FUN_008dc5dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn27hexagonNNAppendConstNodesV2EjPKcPKjPKNS0_6TensorEjPKhjE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn27hexagonNNAppendConstNodesV2EjPKcPKjPKNS0_6TensorEjPKhjE3$_2"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dc624  FUN_008dc624  size=12

undefined ** FUN_008dc624(void)

{
  return &PTR_PTR_01937f18;
}


// ==== 008dc630  FUN_008dc630  size=92

void FUN_008dc630(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x70);
  *puVar1 = &PTR_FUN_01937f38;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  puVar1[8] = *(undefined8 *)(param_1 + 0x40);
  puVar1[7] = uVar3;
  puVar1[0xd] = uVar2;
  puVar1[0xc] = uVar5;
  puVar1[0xb] = uVar4;
  puVar1[10] = uVar7;
  puVar1[9] = uVar6;
  return;
}


// ==== 008dc68c  FUN_008dc68c  size=72

void FUN_008dc68c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_01937f38;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar1;
  param_2[4] = uVar3;
  param_2[3] = uVar2;
  param_2[2] = uVar5;
  param_2[1] = uVar4;
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  param_2[0xd] = *(undefined8 *)(param_1 + 0x68);
  param_2[0xc] = uVar2;
  param_2[0xb] = uVar1;
  param_2[10] = uVar4;
  param_2[9] = uVar3;
  param_2[8] = uVar6;
  param_2[7] = uVar5;
  return;
}


// ==== 008dc6d4  FUN_008dc6d4  size=120

void FUN_008dc6d4(long param_1)

{
  (**(code **)PTR_PTR_0199a660)
            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
             *(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),*(undefined8 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
             *(undefined4 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
             *(undefined4 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
             *(undefined4 *)(param_1 + 0x68));
  return;
}


// ==== 008dc74c  FUN_008dc74c  size=72

long FUN_008dc74c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn30hexagonNNAppendHTASubgraphNodeEjPKcjPK7NNInputjPK8NNOutputjiPKhjSA_jPK13NNHTAHwTensorjSD_jE3$_4"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN4bolt2nn30hexagonNNAppendHTASubgraphNodeEjPKcjPK7NNInputjPK8NNOutputjiPKhjSA_jPK13NNHTAHwTensorjSD_jE3$_4"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dc794  FUN_008dc794  size=12

undefined ** FUN_008dc794(void)

{
  return &PTR_PTR_01937f98;
}


// ==== 008dc7a0  FUN_008dc7a0  size=52

void FUN_008dc7a0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01937fb8;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 008dc7d4  FUN_008dc7d4  size=32

void FUN_008dc7d4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01937fb8;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 008dc7f4  FUN_008dc7f4  size=40

void FUN_008dc7f4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dc818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a668)
            (*(undefined4 *)(param_1 + 8),
             *(long *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x18) * 0x38,
             *(undefined4 *)(param_1 + 0x1c));
  return;
}


// ==== 008dc81c  FUN_008dc81c  size=72

long FUN_008dc81c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn28hexagonNNAppendNodesByOpNameEjPKcPK9NNNodeDefjE3$_6")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN4bolt2nn28hexagonNNAppendNodesByOpNameEjPKcPK9NNNodeDefjE3$_6"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dc864  FUN_008dc864  size=12

undefined ** FUN_008dc864(void)

{
  return &PTR_PTR_01938018;
}


// ==== 008dc870  FUN_008dc870  size=32

void FUN_008dc870(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938038;
  return;
}


// ==== 008dc890  FUN_008dc890  size=16

void FUN_008dc890(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938038;
  return;
}


// ==== 008dc8b0  FUN_008dc8b0  size=72

long FUN_008dc8b0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn14hexagonNNStartEvE3$_7") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn14hexagonNNStartEvE3$_7"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dc8f8  FUN_008dc8f8  size=12

undefined ** FUN_008dc8f8(void)

{
  return &PTR_PTR_01938098;
}


// ==== 008dc904  FUN_008dc904  size=32

void FUN_008dc904(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_019380b8;
  return;
}


