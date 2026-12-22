// module-slam part 122 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c48640  FUN_00c48640  [none]
//   00c48790  FUN_00c48790  [none]
//   00c488d8  FUN_00c488d8  [none]
//   00c49f1c  FUN_00c49f1c  [none]
//   00c4a500  FUN_00c4a500  [none]
//   00c4ac70  FUN_00c4ac70  [none]
//   00c4b3cc  FUN_00c4b3cc  [none]
//   00c4b65c  FUN_00c4b65c  [none]
//   00c4b6b8  FUN_00c4b6b8  [none]
//   00c4bf70  FUN_00c4bf70  [none]
//   00c4c0b8  FUN_00c4c0b8  [none]
//   00c4c148  FUN_00c4c148  [none]
//   00c4c160  FUN_00c4c160  [none]
//   00c4c284  FUN_00c4c284  [none]
//   00c4c624  FUN_00c4c624  [none]
//   00c4d220  FUN_00c4d220  [none]
//   00c4d2dc  FUN_00c4d2dc  [none]
//   00c4d398  FUN_00c4d398  [none]
//   00c4d480  FUN_00c4d480  [none]
//   00c4da3c  FUN_00c4da3c  [none]
//   00c4da44  FUN_00c4da44  [none]
//   00c4da54  FUN_00c4da54  [none]
//   00c4da64  FUN_00c4da64  [none]
//   00c4dab4  FUN_00c4dab4  [none]
//   00c4db7c  FUN_00c4db7c  [none]
//   00c4def0  FUN_00c4def0  [none]
//   00c4e060  FUN_00c4e060  [none]
//   00c4e110  FUN_00c4e110  [none]
//   00c4e134  FUN_00c4e134  [none]
//   00c4e148  FUN_00c4e148  [none]
//   00c4e190  FUN_00c4e190  [none]
//   00c4e19c  FUN_00c4e19c  [none]
//   00c4e314  FUN_00c4e314  [none]
//   00c4e4fc  FUN_00c4e4fc  [none]
//   00c4e9ec  FUN_00c4e9ec  [none]
//   00c4ea4c  FUN_00c4ea4c  [none]
//   00c4ea58  FUN_00c4ea58  [none]
//   00c4ea60  FUN_00c4ea60  [none]
//   00c4ef1c  FUN_00c4ef1c  [none]
//   00c4ef48  FUN_00c4ef48  [none]
//   00c4f134  FUN_00c4f134  [none]
//   00c4f810  FUN_00c4f810  [none]
//   00c4ff90  FUN_00c4ff90  [none]
//   00c50388  FUN_00c50388  [none]
//   00c50780  FUN_00c50780  [none]
//   00c50848  FUN_00c50848  [none]
//   00c508bc  FUN_00c508bc  [none]
//   00c50958  FUN_00c50958  [none]
//   00c509f4  FUN_00c509f4  [none]
//   00c50c54  FUN_00c50c54  [none]
//   00c50ce0  FUN_00c50ce0  [none]
//   00c50d64  FUN_00c50d64  [none]
//   00c50d6c  FUN_00c50d6c  [none]
//   00c50db0  FUN_00c50db0  [none]
//   00c50e34  FUN_00c50e34  [none]
//   00c51678  FUN_00c51678  [none]
//   00c52e04  FUN_00c52e04  [none]
//   00c52eec  FUN_00c52eec  [none]

// ==== 00c48640  FUN_00c48640  size=308

void FUN_00c48640(long *param_1,long *param_2)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = param_2[1];
  if ((*param_2 != 0) && (lVar6 != 0)) {
    lVar5 = 0;
    if (lVar6 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar6;
    }
    if (lVar5 < *param_2) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c4875c to 00c48773 has its CatchHandler @ 00c48774 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c4867c to 00c486b3 has its CatchHandler @ 00c48774 */
  FUN_00c3affc(param_1);
  lVar5 = *param_2;
  lVar6 = param_2[1];
  lVar1 = param_2[2];
  dVar11 = (double)param_2[3];
  if ((param_1[1] != lVar5) || (param_1[2] != lVar6)) {
    FUN_00c3affc(param_1);
    lVar5 = param_1[1];
    lVar6 = param_1[2];
  }
  if ((0 < lVar6) && (0 < lVar5)) {
    lVar8 = *param_1;
    lVar7 = 0;
    lVar9 = lVar5 * 0x10;
    do {
      if (0 < lVar5) {
        lVar10 = 0;
        lVar6 = 0;
        do {
          pdVar2 = (double *)
                   (*(long *)(lVar1 + 8) +
                   (*(long *)(lVar1 + 0x10) * (long)(int)lVar7 + (lVar10 >> 0x20)) * 0x10);
          dVar12 = *pdVar2;
          lVar10 = lVar10 + 0x100000000;
          pdVar3 = (double *)(lVar8 + lVar6 * 0x10);
          pdVar3[1] = dVar11 * pdVar2[1];
          *pdVar3 = dVar11 * dVar12;
          lVar5 = param_1[1];
          lVar6 = lVar6 + 1;
        } while (lVar6 < lVar5);
        lVar6 = param_1[2];
      }
      lVar7 = lVar7 + 1;
      lVar8 = lVar8 + lVar9;
    } while (lVar7 < lVar6);
  }
  return;
}


// ==== 00c48790  FUN_00c48790  size=328

void FUN_00c48790(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *__ptr_00;
  long lVar9;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar6 = lVar3 >> 2;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 3);
  }
  uVar7 = *param_2;
  puVar4 = (undefined8 *)(lVar3 + lVar9 * 8);
  *param_2 = 0;
  puVar5 = puVar4 + 1;
  *puVar4 = uVar7;
  __ptr = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 8;
  if (puVar8 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      puVar8 = puVar8 + -1;
      uVar7 = *puVar8;
      *puVar8 = 0;
      puVar4 = puVar4 + -1;
      *puVar4 = uVar7;
    } while (__ptr != puVar8);
    __ptr = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar3;
    while (puVar8 != __ptr) {
      puVar8 = puVar8 + -1;
      __ptr_00 = (long *)*puVar8;
      *puVar8 = 0;
      if (__ptr_00 != (long *)0x0) {
        if ((*(byte *)(__ptr_00 + 0xc) & 1) != 0) {
          free((void *)__ptr_00[0xe]);
        }
        plVar2 = (long *)*__ptr_00;
        *__ptr_00 = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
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


// ==== 00c488d8  FUN_00c488d8  size=308

void FUN_00c488d8(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  void *__src;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar2 = *param_3;
  puVar5 = (undefined4 *)(lVar3 + ((long)__n >> 2) * 4);
  *puVar5 = *param_2;
  puVar5[1] = uVar2;
  puVar5[2] = *param_4;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar5 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar5 - __n);
  param_1[1] = puVar5 + 3;
  param_1[2] = lVar3 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00c49f1c  FUN_00c49f1c  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c49f1c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  byte local_b0 [16];
  char *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  undefined1 auStack_68 [8];
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  double local_40 [2];
  double local_28;
  
  if (0.0 < *(double *)(param_1 + 400)) {
    uVar5 = FUN_01010bb4(param_1 + 0x170);
    if ((uVar5 & 1) == 0) {
      local_50 = (char *)FUN_0068b3fc(0x30);
      uStack_58 = _UNK_00416ee8;
      local_60 = _DAT_00416ee0;
      uVar4 = s_No_IMU_samples_have_been_receive_003c5611._24_8_;
      uVar3 = s_No_IMU_samples_have_been_receive_003c5611._16_8_;
      uVar2 = s_No_IMU_samples_have_been_receive_003c5611._8_8_;
      uVar1 = s_No_IMU_samples_have_been_receive_003c5611._0_8_;
      local_50[0x20] = 'd';
      local_50[0x21] = '.';
      *(undefined8 *)(local_50 + 8) = uVar2;
      *(undefined8 *)local_50 = uVar1;
      *(undefined8 *)(local_50 + 0x18) = uVar4;
      *(undefined8 *)(local_50 + 0x10) = uVar3;
      local_50[0x22] = '\0';
                    /* try { // try from 00c4a0cc to 00c4a0d7 has its CatchHandler @ 00c4a110 */
      FUN_01400484(param_2,&local_60);
      local_a0 = local_50;
      if ((local_60 & 1) == 0) {
        return;
      }
    }
    else {
      dVar8 = *(double *)(param_1 + 0x1e0);
      dVar7 = (double)FUN_01010bd4(param_1 + 0x170);
      uVar6 = (uint)((double)(long)(dVar7 * (1.0 / *(double *)(param_1 + 400))) + 1.0);
      local_28 = (dVar8 * 100.0) / (double)(int)uVar6;
      if (5.0 < local_28) {
        local_40[0] = (double)CONCAT71(local_40[0]._1_7_,1);
        local_40[1] = 5.0;
        FUN_00c4a500(param_2,"IMU: Dropped Percentage",&local_28,"%",auStack_68,local_40,"{:.2f}");
      }
      local_40[1] = 0.0;
      local_40[0] = dVar8;
      FUN_018808a0(local_80,"IMU: Total Dropped: {:.1f}",0x1a,10,local_40);
                    /* try { // try from 00c49ffc to 00c4a007 has its CatchHandler @ 00c4a138 */
      FUN_013ffc64(param_2,local_80);
      if ((local_80[0] & 1) != 0) {
        free(local_70);
      }
      local_40[0] = (double)(ulong)uVar6;
      local_40[1] = 0.0;
      FUN_018808a0(local_98,"Total Sample Count: {}",0x16,1,local_40);
                    /* try { // try from 00c4a03c to 00c4a047 has its CatchHandler @ 00c4a124 */
      FUN_013ffc64(param_2,local_98);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      local_40[0] = local_28;
      local_40[1] = 0.0;
      FUN_018808a0(local_b0,"IMU dropped percentage: {:.2f}%",0x1f,10,local_40);
                    /* try { // try from 00c4a07c to 00c4a087 has its CatchHandler @ 00c4a0fc */
      FUN_013ffc64(param_2,local_b0);
      if ((local_b0[0] & 1) == 0) {
        return;
      }
    }
    free(local_a0);
  }
  return;
}


// ==== 00c4a500  FUN_00c4a500  size=280

void FUN_00c4a500(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  char local_40 [8];
  long *local_38;
  long local_30;
  void *local_28;
  long *local_18;
  
  FUN_00c4ac70(&local_18,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((char)local_18[4] == '\0') {
    local_38 = (long *)((ulong)local_38 & 0xffffffffffff0000);
LAB_00c4a578:
                    /* try { // try from 00c4a584 to 00c4a58b has its CatchHandler @ 00c4a640 */
    (**(code **)*local_18)(local_40);
    if (((ulong)local_38 & 1) != 0) {
      free(local_28);
    }
    if (local_40[0] == '\0') goto LAB_00c4a5f0;
  }
  else {
                    /* try { // try from 00c4a540 to 00c4a547 has its CatchHandler @ 00c4a638 */
    FUN_01911874(&local_38,local_18 + 0x10);
    if (((ulong)local_38 & 1) == 0) {
      if ((byte)local_38 < 2) goto LAB_00c4a578;
    }
    else {
      if (local_30 == 0) goto LAB_00c4a578;
      free(local_28);
    }
  }
  plVar2 = local_18;
  local_18 = (long *)0x0;
  local_38 = plVar2;
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if (puVar1 < *(undefined8 **)(param_1 + 0x30)) {
    local_38 = (long *)0x0;
    *puVar1 = plVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1 + 1;
  }
  else {
                    /* try { // try from 00c4a5d0 to 00c4a5d7 has its CatchHandler @ 00c4a618 */
    FUN_00c4ab4c(param_1 + 0x20,&local_38);
  }
  plVar2 = local_38;
  local_38 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
LAB_00c4a5f0:
  plVar2 = local_18;
  local_18 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return;
}


// ==== 00c4ac70  FUN_00c4ac70  size=564

void FUN_00c4ac70(undefined8 *param_1,char *param_2,undefined8 *param_3,char *param_4,
                 undefined8 param_5,undefined8 *param_6,char *param_7)

{
  undefined8 uVar1;
  size_t sVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  ulong local_90;
  size_t local_88;
  void *local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar1 = FUN_0068b3fc(0x1b8);
  sVar2 = strlen(param_2);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4ae8c to 00c4ae93 has its CatchHandler @ 00c4af28 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4ad08;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4acf0 to 00c4acf7 has its CatchHandler @ 00c4af28 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_78 = uVar3 | 1;
    local_70 = sVar2;
    local_68 = pvVar4;
LAB_00c4ad08:
    memcpy(pvVar4,param_2,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  uVar5 = *param_3;
  sVar2 = strlen(param_4);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4ae94 to 00c4ae9b has its CatchHandler @ 00c4af04 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4ad74;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4ad5c to 00c4ad63 has its CatchHandler @ 00c4af04 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_90 = uVar3 | 1;
    local_88 = sVar2;
    local_80 = pvVar4;
LAB_00c4ad74:
    memcpy(pvVar4,param_4,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  local_a0[0] = 0;
  uStack_a8 = param_6[1];
  local_b0 = *param_6;
  *(undefined1 *)param_6 = 0;
  sVar2 = strlen(param_7);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4ae9c to 00c4aea3 has its CatchHandler @ 00c4aee4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_00c4adfc;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4add4 to 00c4addb has its CatchHandler @ 00c4aee4 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_c8 = uVar3 | 1;
    local_c0 = sVar2;
    local_b8 = pvVar4;
  }
  memcpy(pvVar4,param_7,sVar2);
LAB_00c4adfc:
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 00c4ae00 to 00c4ae1f has its CatchHandler @ 00c4aea4 */
  FUN_01400e34(uVar5,uVar1,&local_78,&local_90,local_a0,&local_b0,&local_c8);
  *param_1 = uVar1;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00c4b3cc  FUN_00c4b3cc  size=656

void FUN_00c4b3cc(char *param_1)

{
  long *plVar1;
  
  if (*param_1 == '\0') {
    if (param_1[1] == '\0') {
      if (param_1[2] == '\0') {
        if (param_1[6] == '\0') {
          if (param_1[3] == '\0') {
            if (param_1[4] == '\0') {
              if (param_1[5] != '\0') {
                if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
                  thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,
                                     *(undefined8 *)(PTR_PTR_0199e000 + 8),
                                     "VIO refused to initialize: Velocity is not observable.",0x36);
                }
                plVar1 = *(long **)PTR_DAT_0199e010;
                if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*plVar1 + 0x40))(plVar1,7);
                  return;
                }
              }
            }
            else {
              if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
                thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,
                                   *(undefined8 *)(PTR_PTR_0199e000 + 8),
                                   "VIO refused to initialize: Scale is not observable.",0x33);
              }
              plVar1 = *(long **)PTR_DAT_0199e010;
              if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar1 + 0x40))(plVar1,5);
                return;
              }
            }
          }
          else {
            if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,
                                 *(undefined8 *)(PTR_PTR_0199e000 + 8),
                                 "VIO refused to initialize: VIBA didn\'t converge.",0x30);
            }
            plVar1 = *(long **)PTR_DAT_0199e010;
            if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar1 + 0x40))(plVar1,9);
              return;
            }
          }
        }
        else {
          if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,
                               *(undefined8 *)(PTR_PTR_0199e000 + 8),
                               "VIO refused to initialize: VIO did not try to initialize, most likely because not enough frames have been added."
                               ,0x70);
          }
          plVar1 = *(long **)PTR_DAT_0199e010;
          if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar1 + 0x40))(plVar1,6);
            return;
          }
        }
      }
      else {
        if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,*(undefined8 *)(PTR_PTR_0199e000 + 8)
                             ,
                             "VIO refused to initialize: There are enough overlapping features between first and last frame in the sliding window and we detected a pure rotation based on those features."
                             ,0xac);
        }
        plVar1 = *(long **)PTR_DAT_0199e010;
        if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x40))(plVar1,0xc);
          return;
        }
      }
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,*(undefined8 *)(PTR_PTR_0199e000 + 8),
                           "VIO refused to initialize: We don\'t have enough imu samples",0x3b);
      }
      plVar1 = *(long **)PTR_DAT_0199e010;
      if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar1 + 0x40))(plVar1,0xb);
        return;
      }
    }
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_0199e000 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e000,*(undefined8 *)(PTR_PTR_0199e000 + 8),
                         "VIO refused to initialize: We don\'t have enough images",0x36);
    }
    plVar1 = *(long **)PTR_DAT_0199e010;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4b428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x40))(plVar1,10);
      return;
    }
  }
  return;
}


// ==== 00c4b65c  FUN_00c4b65c  size=56

/* WARNING: Removing unreachable block (ram,0x00c4b67c) */

void FUN_00c4b65c(void)

{
                    /* try { // try from 00c4b664 to 00c4b66f has its CatchHandler @ 00c4b694 */
  FUN_00c4b6b8();
  return;
}


// ==== 00c4b6b8  FUN_00c4b6b8  size=1988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c4b6b8(long param_1,long *param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,ulong param_8,undefined1 (*param_9) [12],
                 undefined8 param_10)

{
  undefined1 (*pauVar1) [12];
  undefined1 auVar2 [16];
  long lVar3;
  undefined1 (*pauVar4) [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined8 uVar15;
  undefined1 (*pauVar16) [12];
  undefined *puVar17;
  undefined *puVar18;
  bool bVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  double *pdVar25;
  undefined4 *puVar26;
  double *pdVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined4 *puVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 *local_2888;
  undefined8 *local_2880;
  undefined8 *local_2878;
  undefined1 local_2870 [8];
  float local_2868;
  float local_2860;
  undefined8 local_285c;
  double local_2850;
  double dStack_2848;
  double local_2840;
  ulong local_2820;
  undefined8 local_2818;
  undefined1 local_2810 [3008];
  ulong local_1c50;
  char local_630;
  undefined8 local_628;
  undefined4 auStack_620 [10];
  ulong local_5f8;
  undefined8 local_5f0;
  undefined8 local_98;
  float local_90;
  long local_78;
  
  puVar18 = PTR_DAT_019980e8;
  puVar17 = PTR_DAT_019980e0;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  *param_2 = (long)(PTR_DAT_0199e018 + 0x10);
  param_2[1] = (long)(puVar18 + 0x10);
  param_2[4] = (long)(puVar17 + 0x10);
  *(undefined2 *)(param_2 + 5) = 0;
  param_2[2] = (long)(param_2 + 4);
  param_2[3] = (long)(param_2 + 0x11);
  param_2[6] = 0;
  param_2[7] = 0;
  lVar20 = FUN_0192a880(1,PTR_DAT_019980f0);
  param_2[8] = lVar20;
  param_2[0xd] = 0;
  puVar17 = PTR_DAT_019980f8;
  param_2[10] = 0;
  param_2[9] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = (long)(param_2 + 0xf);
  param_2[0x10] = 0;
  param_2[0x11] = (long)(puVar17 + 0x10);
  lVar20 = FUN_0192a880(1,PTR_DAT_01998100);
  param_2[0x19] = 0;
  param_2[0x14] = 0;
  param_2[0x13] = 0;
  param_2[0x16] = 0;
  param_2[0x15] = 0;
  param_2[0x12] = lVar20;
  param_2[0x1b] = 0;
  param_2[0x1c] = param_3;
  param_2[0x1a] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = (long)(param_2 + 0x19);
  *(int *)(param_2 + 0x1d) = (int)param_6;
  param_2[0x1e] = param_1;
  *(undefined4 *)(param_2 + 0x1f) = 0xffffffff;
  param_2[0x20] = -1;
  param_2[0x35] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = -1;
                    /* try { // try from 00c4b7f0 to 00c4b7f7 has its CatchHandler @ 00c4be88 */
  FUN_0159199c(local_2810);
                    /* try { // try from 00c4b7f8 to 00c4b7ff has its CatchHandler @ 00c4be80 */
  thunk_FUN_017c7f5c(&local_2850);
  auVar52._8_4_ = SUB84(dStack_2848 * -9.80665,0);
  auVar52._0_8_ = local_2850 * -9.80665;
  auVar52._12_4_ = (int)((ulong)(dStack_2848 * -9.80665) >> 0x20);
  local_98 = CONCAT44((float)auVar52._8_8_,(float)(local_2850 * -9.80665));
  local_90 = -(float)(local_2840 * DAT_004181e0);
  local_2888 = (undefined8 *)0x0;
  local_2880 = (undefined8 *)0x0;
  local_2878 = (undefined8 *)0x0;
  if (param_8 != 0) {
    if (param_8 >> 0x3b != 0) {
                    /* try { // try from 00c4be70 to 00c4be77 has its CatchHandler @ 00c4be90 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2888);
    }
                    /* try { // try from 00c4b858 to 00c4b85f has its CatchHandler @ 00c4be90 */
    local_2888 = (undefined8 *)FUN_0068b3fc(param_8 * 0x20);
    uVar28 = _UNK_00415c78;
    uVar15 = _DAT_00415c70;
    local_2878 = local_2888 + param_8 * 4;
    uVar32 = param_8 * 0x20 - 0x20;
    puVar21 = local_2888;
    if (uVar32 == 0) {
LAB_00c4b8d0:
      do {
        puVar21[1] = uVar28;
        *puVar21 = uVar15;
        puVar21[2] = 0;
        *(undefined4 *)(puVar21 + 3) = 0;
        puVar21 = puVar21 + 4;
      } while (puVar21 != local_2878);
    }
    else {
      uVar32 = (uVar32 >> 5) + 1;
      uVar29 = uVar32 & 0xffffffffffffffe;
      puVar21 = local_2888 + 4;
      uVar23 = uVar29;
      do {
        puVar21[-3] = uVar28;
        puVar21[-4] = uVar15;
        puVar21[1] = uVar28;
        *puVar21 = uVar15;
        puVar21[-2] = 0;
        puVar21[2] = 0;
        *(undefined4 *)(puVar21 + -1) = 0;
        *(undefined4 *)(puVar21 + 3) = 0;
        uVar23 = uVar23 - 2;
        puVar21 = puVar21 + 8;
      } while (uVar23 != 0);
      puVar21 = local_2888 + uVar29 * 4;
      uVar28 = _UNK_00415c78;
      uVar15 = _DAT_00415c70;
      if (uVar32 != uVar29) goto LAB_00c4b8d0;
    }
    if (param_8 != 0) {
      pauVar1 = (undefined1 (*) [12])((long)param_9 + param_8 * 0x40);
      puVar21 = local_2888;
      do {
        pauVar16 = param_9 + 1;
        pauVar4 = param_9 + 2;
        auVar14 = *(undefined1 (*) [12])(*pauVar16 + 4);
        auVar53._12_4_ = (int)((ulong)*(undefined8 *)(*param_9 + 8) >> 0x20);
        auVar53._0_12_ = *param_9;
        fVar34 = (float)SUB128(*param_9,0);
        fVar35 = (float)auVar53._8_8_;
        auVar10._12_4_ = (int)((ulong)*(double *)*pauVar4 >> 0x20);
        auVar10._0_12_ = auVar14;
        fVar37 = (float)auVar14._0_8_;
        fVar37 = SQRT(fVar34 * fVar34 + fVar35 * fVar35 +
                      fVar37 * fVar37 + (float)auVar10._8_8_ * (float)auVar10._8_8_);
        dVar41 = *(double *)(param_9[3] + 4);
        dVar9 = *(double *)(param_9[2] + 8);
        dVar47 = *(double *)param_9[4];
        param_9 = (undefined1 (*) [12])(param_9[5] + 4);
        puVar21[1] = CONCAT44((float)*(double *)*pauVar4 / fVar37,
                              (float)*(double *)*(undefined1 (*) [12])(*pauVar16 + 4) / fVar37);
        *puVar21 = CONCAT44(fVar35 / fVar37,fVar34 / fVar37);
        puVar21[2] = CONCAT44((float)dVar41,(float)dVar9);
        *(float *)(puVar21 + 3) = (float)dVar47;
        puVar21 = puVar21 + 4;
      } while (param_9 != pauVar1);
    }
  }
  lVar20 = param_4;
  local_2880 = local_2878;
  if (param_4 != 0) {
    do {
                    /* try { // try from 00c4b954 to 00c4b963 has its CatchHandler @ 00c4beac */
      FUN_01590cb0(param_4,param_5,local_2810);
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
  }
  lVar20 = (long)local_2880 - (long)local_2888;
  if ((lVar20 == -0x20) || ((local_2888 == (undefined8 *)0x0 && (lVar20 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00c4b988 to 00c4b9f7 has its CatchHandler @ 00c4beb8 */
  FUN_0158f848(lVar20 >> 5,local_2888,param_6,param_7,local_2810);
  puVar17 = PTR_DAT_0199e028;
  if ((PTR_DAT_0199e020[0x10] & 1) == 0) goto LAB_00c4bc40;
  if ((PTR_PTR_0199e000[0x10] & 0xe) != 0) {
    FUN_006e05c4(SUB84(*(double *)(PTR_DAT_0199e028 + 0x10) * 1000.0,0),PTR_PTR_0199e000,2,
                 "Treating initial calibration as nominal. Ocal not allowed to change the camera extrinsics by more than {} mm"
                 ,0x6c);
  }
  local_2820 = 0;
  local_2818 = DAT_00418e98;
  if (local_1c50 != 0) {
    uVar32 = 0;
    do {
                    /* try { // try from 00c4ba24 to 00c4ba2f has its CatchHandler @ 00c4bea8 */
      FUN_00c4db7c(local_2870,local_2810,uVar32 & 0xff);
      uVar23 = local_1c50;
      fVar38 = (float)local_285c;
      fVar40 = (float)((ulong)local_285c >> 0x20);
      fVar34 = -local_2870._0_4_;
      fVar35 = -local_2870._4_4_;
      fVar37 = -local_2868;
      fVar36 = *(float *)((ulong)local_2870 | 0xc);
      fVar50 = fVar34 * fVar34;
      fVar51 = fVar35 * fVar35;
      auVar12._4_4_ = fVar51;
      auVar12._0_4_ = fVar50;
      auVar12._8_4_ = fVar37 * fVar37;
      auVar12._12_4_ = fVar36 * fVar36;
      auVar13._4_4_ = fVar51;
      auVar13._0_4_ = fVar50;
      auVar13._8_4_ = fVar37 * fVar37;
      auVar13._12_4_ = fVar36 * fVar36;
      auVar52 = NEON_ext(auVar12,auVar13,8,1);
      fVar50 = SQRT(fVar50 + fVar51 + auVar52._0_4_ + auVar52._4_4_);
      fVar34 = fVar34 / fVar50;
      fVar35 = fVar35 / fVar50;
      fVar37 = fVar37 / fVar50;
      fVar36 = fVar36 / fVar50;
      auVar5._4_4_ = fVar35;
      auVar5._0_4_ = fVar34;
      auVar5._8_4_ = fVar37;
      auVar5._12_4_ = fVar36;
      auVar6._4_4_ = fVar35;
      auVar6._0_4_ = fVar34;
      auVar6._8_4_ = fVar37;
      auVar6._12_4_ = fVar36;
      auVar52 = NEON_ext(auVar5,auVar6,8,1);
      auVar7._4_4_ = fVar35;
      auVar7._0_4_ = fVar34;
      auVar7._8_4_ = fVar37;
      auVar7._12_4_ = fVar36;
      auVar8._4_4_ = fVar35;
      auVar8._0_4_ = fVar34;
      auVar8._8_4_ = fVar37;
      auVar8._12_4_ = fVar36;
      auVar53 = NEON_ext(auVar7,auVar8,4,1);
      fVar51 = local_2860 * fVar35 - fVar38 * fVar34;
      uVar32 = uVar32 + 1;
      fVar51 = fVar51 + fVar51;
      dVar47 = (double)CONCAT44(fVar40 * fVar34,fVar38 * auVar52._0_4_) -
               (double)CONCAT44(local_2860 * auVar53._4_4_,fVar40 * auVar53._0_4_);
      fVar37 = SUB84(dVar47,0);
      fVar50 = (float)((ulong)dVar47 >> 0x20);
      fVar37 = fVar37 + fVar37;
      fVar50 = fVar50 + fVar50;
      dVar47 = (double)CONCAT44(auVar53._4_4_ * fVar37,auVar53._0_4_ * fVar51) -
               (double)CONCAT44(fVar34 * fVar51,auVar52._0_4_ * fVar50);
      lVar20 = local_2820 * 0xc;
      local_2820 = local_2820 + 1;
      *(ulong *)((long)&local_2850 + lVar20) =
           CONCAT44(-fVar38 + fVar50 * fVar36 + (float)((ulong)dVar47 >> 0x20),
                    -local_2860 + fVar37 * fVar36 + SUB84(dVar47,0));
      *(float *)((long)&dStack_2848 + lVar20) =
           (fVar34 * fVar50 - fVar35 * fVar37) + (fVar51 * fVar36 - fVar40);
    } while (uVar32 < uVar23);
  }
  local_2818 = CONCAT44((float)*(double *)(puVar17 + 0x10),(float)*(double *)(puVar17 + 0x10));
  if (local_630 == '\0') {
    local_5f8 = local_2820;
    if (local_2820 != 0) {
      uVar32 = local_2820;
      pdVar25 = (double *)&local_628;
      pdVar27 = &local_2850;
      do {
        dVar47 = *pdVar27;
        uVar32 = uVar32 - 1;
        *(undefined4 *)(pdVar25 + 1) = *(undefined4 *)(pdVar27 + 1);
        *pdVar25 = dVar47;
        pdVar25 = (double *)((long)pdVar25 + 0xc);
        pdVar27 = (double *)((long)pdVar27 + 0xc);
      } while (uVar32 != 0);
    }
    local_5f0 = local_2818;
    local_630 = '\x01';
    goto LAB_00c4bc40;
  }
  uVar23 = ((long)(local_2820 * 0xc) >> 2) * -0x5555555555555555;
  uVar32 = uVar23;
  if (local_5f8 <= uVar23) {
    uVar32 = local_5f8;
  }
  if (uVar32 != 0) {
    if (uVar32 < 8) {
      uVar29 = 0;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar32 - 1;
      bVar19 = SUB168(auVar2 * ZEXT816(0xc),8) == 0;
      uVar31 = (uVar32 - 1) * 0xc;
      uVar29 = 0;
      if ((((!CARRY8((long)&local_628 + 4,uVar31)) && (bVar19)) &&
          (!CARRY8((ulong)auStack_620,uVar31))) &&
         (((bVar19 && (!CARRY8((ulong)&local_628,uVar31))) && (bVar19)))) {
        uVar29 = uVar32 & 0xfffffffffffffff8;
        pdVar27 = (double *)&local_628;
        pdVar25 = &local_2850;
        uVar31 = uVar29;
        do {
          dVar41 = *pdVar25;
          dVar9 = pdVar25[3];
          dVar47 = pdVar25[2];
          dVar44 = pdVar25[9];
          dVar43 = pdVar25[8];
          dVar42 = pdVar25[0xb];
          dVar11 = pdVar25[10];
          dVar46 = pdVar25[5];
          dVar45 = pdVar25[4];
          dVar49 = pdVar25[7];
          dVar48 = pdVar25[6];
          uVar31 = uVar31 - 8;
          pdVar27[1] = pdVar25[1];
          *pdVar27 = dVar41;
          pdVar27[3] = dVar9;
          pdVar27[2] = dVar47;
          pdVar27[9] = dVar44;
          pdVar27[8] = dVar43;
          pdVar27[0xb] = dVar42;
          pdVar27[10] = dVar11;
          pdVar27[5] = dVar46;
          pdVar27[4] = dVar45;
          pdVar27[7] = dVar49;
          pdVar27[6] = dVar48;
          pdVar27 = pdVar27 + 0xc;
          pdVar25 = pdVar25 + 0xc;
        } while (uVar31 != 0);
        if (uVar32 == uVar29) goto LAB_00c4bba8;
      }
    }
    lVar20 = uVar32 - uVar29;
    puVar26 = (undefined4 *)((long)&dStack_2848 + uVar29 * 0xc);
    puVar30 = auStack_620 + uVar29 * 3;
    do {
      uVar39 = *puVar26;
      lVar20 = lVar20 + -1;
      *(undefined8 *)(puVar30 + -2) = *(undefined8 *)(puVar26 + -2);
      *puVar30 = uVar39;
      puVar26 = puVar26 + 3;
      puVar30 = puVar30 + 3;
    } while (lVar20 != 0);
  }
LAB_00c4bba8:
  bVar19 = local_5f8 <= uVar23;
  lVar20 = uVar23 - local_5f8;
  local_5f8 = uVar23;
  if (bVar19 && lVar20 != 0) {
    lVar20 = uVar23 - uVar32;
    puVar21 = (undefined8 *)((long)&local_2850 + uVar32 * 0xc);
    puVar24 = (undefined8 *)((long)&local_628 + uVar32 * 0xc);
    do {
      uVar28 = *puVar21;
      lVar20 = lVar20 + -1;
      *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(puVar21 + 1);
      *puVar24 = uVar28;
      puVar21 = (undefined8 *)((long)puVar21 + 0xc);
      puVar24 = (undefined8 *)((long)puVar24 + 0xc);
    } while (lVar20 != 0);
  }
  local_5f0 = local_2818;
LAB_00c4bc40:
                    /* try { // try from 00c4bc44 to 00c4bc53 has its CatchHandler @ 00c4be7c */
  FUN_00f18734(&local_2850,param_2 + 1,local_2810,param_10);
  dVar47 = local_2850;
  local_2850 = 0.0;
  lVar20 = param_2[0x1b];
  param_2[0x1b] = (long)dVar47;
  if (lVar20 != 0) {
    lVar33 = *(long *)(lVar20 + -8);
    if (lVar33 != 0) {
      lVar22 = lVar20 + lVar33 * 0x72e0;
      do {
        lVar22 = lVar22 + -0x72e0;
        FUN_00f22a88(lVar22);
        lVar33 = lVar33 + -1;
      } while (lVar33 != 0);
    }
    dVar47 = local_2850;
    lVar20 = *(long *)(lVar20 + -0x10);
    if (*(char *)(lVar20 + 9) != '\x01') {
                    /* try { // try from 00c4be38 to 00c4be53 has its CatchHandler @ 00c4beb4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar20 + 0x10) = *(long *)(lVar20 + 0x10) + -1;
    local_2850 = 0.0;
    if (dVar47 != 0.0) {
      lVar20 = *(long *)((long)dVar47 + -8);
      if (lVar20 != 0) {
        lVar33 = (long)dVar47 + lVar20 * 0x72e0;
        do {
          lVar33 = lVar33 + -0x72e0;
          FUN_00f22a88(lVar33);
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      lVar20 = *(long *)((long)dVar47 + -0x10);
      if (*(char *)(lVar20 + 9) != '\x01') {
                    /* try { // try from 00c4be54 to 00c4be6f has its CatchHandler @ 00c4beb0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(released_)",
                     "A Handle<> instance is being released before the heap had been released.",0x48
                    );
      }
      *(long *)(lVar20 + 0x10) = *(long *)(lVar20 + 0x10) + -1;
    }
  }
  if (*(char *)(param_2[2] + 8) != '\0') {
                    /* try { // try from 00c4be1c to 00c4be37 has its CatchHandler @ 00c4beb8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
  }
  *(undefined1 *)(param_2[2] + 8) = 1;
  if (local_2888 != (undefined8 *)0x0) {
    local_2880 = local_2888;
    free(local_2888);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c4bf70  FUN_00c4bf70  size=288

void FUN_00c4bf70(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[2];
  *param_1 = (long)(PTR_DAT_0199e018 + 0x10);
  if (*(char *)(lVar1 + 8) != '\x01') {
                    /* try { // try from 00c4c03c to 00c4c073 has its CatchHandler @ 00c4c094 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar1 + 9) == '\0') {
    *(undefined1 *)(lVar1 + 9) = 1;
    lVar1 = param_1[0x1b];
    param_1[0x38] = 0;
    param_1[0x35] = 0;
    param_1[0x1b] = 0;
    if (lVar1 != 0) {
      lVar3 = *(long *)(lVar1 + -8);
      if (lVar3 != 0) {
        lVar2 = lVar1 + lVar3 * 0x72e0;
        do {
          lVar2 = lVar2 + -0x72e0;
          FUN_00f22a88(lVar2);
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      lVar1 = *(long *)(lVar1 + -0x10);
      if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00c4c074 to 00c4c08f has its CatchHandler @ 00c4c090 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(released_)",
                     "A Handle<> instance is being released before the heap had been released.",0x48
                    );
      }
      *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
    }
    param_1[1] = (long)(PTR_DAT_019980e8 + 0x10);
    FUN_006f0830(param_1 + 0x11);
    FUN_006f02fc(param_1 + 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
}


// ==== 00c4c0b8  FUN_00c4c0b8  size=140

void FUN_00c4c0b8(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + -8);
    if (lVar3 != 0) {
      lVar1 = lVar2 + lVar3 * 0x72e0;
      do {
        lVar1 = lVar1 + -0x72e0;
        FUN_00f22a88(lVar1);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00c4c128 to 00c4c143 has its CatchHandler @ 00c4c144 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  return;
}


// ==== 00c4c148  FUN_00c4c148  size=24

void FUN_00c4c148(void *param_1)

{
  FUN_00c4bf70();
  free(param_1);
  return;
}


// ==== 00c4c160  FUN_00c4c160  size=292

long FUN_00c4c160(long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  long lVar7;
  float fVar8;
  
  lVar5 = *(long *)(param_1 + 0xd8);
  lVar3 = param_3;
  if (*(int *)(*(long *)(lVar5 + 0x2a78) +
               (long)*(int *)(*(long *)(lVar5 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40
              + 0x20) != 0) {
    lVar3 = FUN_00f2376c(lVar5);
    lVar5 = *(long *)(param_1 + 0xd8);
  }
  lVar7 = *(long *)(lVar5 + 0x1c0);
  fVar8 = (float)FUN_00f2381c(lVar5);
  uVar4 = FUN_00f237bc(*(undefined8 *)(param_1 + 0xd8),param_2);
  lVar3 = FUN_01494b28(uVar4,lVar3,param_3,lVar7 + (long)(fVar8 * 0.5 * 1e+09));
  bVar2 = *(char *)(*(long *)(param_1 + 0xd8) + 0x3082) == '\0';
  puVar1 = PTR_DAT_0199e038;
  if (bVar2) {
    puVar1 = PTR_DAT_0199e040;
  }
  dVar6 = 100000000.0;
  if (bVar2) {
    dVar6 = 0.0;
  }
  lVar3 = (lVar3 - ((long)dVar6 + (long)(*(double *)(puVar1 + 0x10) * 1000000000.0))) + -1000;
  if (lVar3 < 0) {
    lVar3 = param_3;
  }
  return lVar3;
}


// ==== 00c4c284  FUN_00c4c284  size=888

void FUN_00c4c284(long param_1,ulong param_2,undefined8 *param_3,undefined8 param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_88;
  undefined8 *puStack_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  if (param_2 == 0) {
    piVar9 = *(int **)(param_5 + 0x30);
    piVar10 = *(int **)(param_5 + 0x38);
    puVar5 = local_70;
    puStack_80 = local_70;
    local_78 = local_70;
    if (piVar9 == piVar10) goto LAB_00c4c550;
  }
  else {
    if (0x155555555555555 < param_2) {
                    /* try { // try from 00c4c5f0 to 00c4c5fb has its CatchHandler @ 00c4c600 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c4c2dc to 00c4c2df has its CatchHandler @ 00c4c600 */
    local_78 = (undefined8 *)FUN_0068b3fc(param_2 * 0xc0);
    local_68 = local_78 + param_2 * 0x18;
    piVar9 = *(int **)(param_5 + 0x30);
    piVar10 = *(int **)(param_5 + 0x38);
    puVar5 = local_78;
    puStack_80 = local_78;
    local_70 = local_78;
    if (piVar9 == piVar10) goto LAB_00c4c550;
  }
  puVar5 = local_70;
  __ptr = local_70;
  puVar8 = local_68;
  local_78 = local_70;
  do {
    puVar3 = param_3;
    puVar7 = __ptr;
    if (param_2 == 0) {
LAB_00c4c3d8:
      if (puVar3 != param_3 + param_2) {
        if (puVar5 == puVar8) {
          lVar4 = (long)puVar8 - (long)__ptr >> 6;
          uVar1 = lVar4 * -0x5555555555555555 + 1;
          if (0x155555555555555 < uVar1) {
                    /* try { // try from 00c4c5dc to 00c4c5ef has its CatchHandler @ 00c4c608 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_78);
          }
          if (uVar1 <= (ulong)(lVar4 * 0x5555555555555556)) {
            uVar1 = lVar4 * 0x5555555555555556;
          }
          if (0xaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
            uVar1 = 0x155555555555555;
          }
          if (uVar1 == 0) {
            lVar2 = 0;
          }
          else {
            if (0x155555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00c4c438 to 00c4c43b has its CatchHandler @ 00c4c604 */
            lVar2 = FUN_0068b3fc(uVar1 * 0xc0);
          }
          uVar6 = *(undefined8 *)piVar9;
          puVar5 = (undefined8 *)(lVar2 + lVar4 * 0x40);
          puVar5[1] = *(undefined8 *)(piVar9 + 2);
          *puVar5 = uVar6;
          uVar6 = *(undefined8 *)(piVar9 + 4);
          puVar5[3] = *(undefined8 *)(piVar9 + 6);
          puVar5[2] = uVar6;
          uVar6 = *(undefined8 *)(piVar9 + 8);
          *(int *)(puVar5 + 5) = piVar9[10];
          puVar5[4] = uVar6;
          uVar12 = *(undefined8 *)(piVar9 + 0x18);
          uVar11 = *(undefined8 *)(piVar9 + 0x1e);
          uVar6 = *(undefined8 *)(piVar9 + 0x1c);
          uVar14 = *(undefined8 *)(piVar9 + 0x12);
          uVar13 = *(undefined8 *)(piVar9 + 0x10);
          uVar16 = *(undefined8 *)(piVar9 + 0x16);
          uVar15 = *(undefined8 *)(piVar9 + 0x14);
          puVar5[0xd] = *(undefined8 *)(piVar9 + 0x1a);
          puVar5[0xc] = uVar12;
          puVar5[0xf] = uVar11;
          puVar5[0xe] = uVar6;
          puVar5[9] = uVar14;
          puVar5[8] = uVar13;
          puVar5[0xb] = uVar16;
          puVar5[10] = uVar15;
          uVar12 = *(undefined8 *)(piVar9 + 0x28);
          uVar11 = *(undefined8 *)(piVar9 + 0x2e);
          uVar6 = *(undefined8 *)(piVar9 + 0x2c);
          uVar14 = *(undefined8 *)(piVar9 + 0x22);
          uVar13 = *(undefined8 *)(piVar9 + 0x20);
          uVar16 = *(undefined8 *)(piVar9 + 0x26);
          uVar15 = *(undefined8 *)(piVar9 + 0x24);
          puVar5[0x15] = *(undefined8 *)(piVar9 + 0x2a);
          puVar5[0x14] = uVar12;
          puVar5[0x17] = uVar11;
          puVar5[0x16] = uVar6;
          puVar5[0x11] = uVar14;
          puVar5[0x10] = uVar13;
          puVar5[0x13] = uVar16;
          puVar5[0x12] = uVar15;
          uVar6 = *(undefined8 *)(piVar9 + 0xc);
          puVar5[7] = *(undefined8 *)(piVar9 + 0xe);
          puVar5[6] = uVar6;
          puVar7 = puVar5;
          for (; puVar8 != __ptr; puVar8 = puVar8 + -0x18) {
            uVar6 = puVar8[-0x18];
            puVar7[-0x17] = puVar8[-0x17];
            puVar7[-0x18] = uVar6;
            uVar6 = puVar8[-0x16];
            puVar7[-0x15] = puVar8[-0x15];
            puVar7[-0x16] = uVar6;
            uVar6 = puVar8[-0x14];
            *(undefined4 *)(puVar7 + -0x13) = *(undefined4 *)(puVar8 + -0x13);
            puVar7[-0x14] = uVar6;
            uVar12 = puVar8[-0xc];
            uVar11 = puVar8[-9];
            uVar6 = puVar8[-10];
            uVar14 = puVar8[-0xf];
            uVar13 = puVar8[-0x10];
            uVar16 = puVar8[-0xd];
            uVar15 = puVar8[-0xe];
            puVar7[-0xb] = puVar8[-0xb];
            puVar7[-0xc] = uVar12;
            puVar7[-9] = uVar11;
            puVar7[-10] = uVar6;
            puVar7[-0xf] = uVar14;
            puVar7[-0x10] = uVar13;
            puVar7[-0xd] = uVar16;
            puVar7[-0xe] = uVar15;
            uVar12 = puVar8[-4];
            uVar11 = puVar8[-1];
            uVar6 = puVar8[-2];
            uVar14 = puVar8[-7];
            uVar13 = puVar8[-8];
            uVar16 = puVar8[-5];
            uVar15 = puVar8[-6];
            puVar7[-3] = puVar8[-3];
            puVar7[-4] = uVar12;
            puVar7[-1] = uVar11;
            puVar7[-2] = uVar6;
            puVar7[-7] = uVar14;
            puVar7[-8] = uVar13;
            puVar7[-5] = uVar16;
            puVar7[-6] = uVar15;
            uVar6 = puVar8[-0x12];
            puVar7[-0x11] = puVar8[-0x11];
            puVar7[-0x12] = uVar6;
            puVar7 = puVar7 + -0x18;
          }
          puVar8 = (undefined8 *)(lVar2 + uVar1 * 0xc0);
          puVar5 = puVar5 + 0x18;
          local_78 = puVar7;
          local_70 = puVar5;
          local_68 = puVar8;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        else {
          uVar6 = *(undefined8 *)piVar9;
          puVar5[1] = *(undefined8 *)(piVar9 + 2);
          *puVar5 = uVar6;
          uVar6 = *(undefined8 *)(piVar9 + 4);
          puVar5[3] = *(undefined8 *)(piVar9 + 6);
          puVar5[2] = uVar6;
          uVar6 = *(undefined8 *)(piVar9 + 8);
          *(int *)(puVar5 + 5) = piVar9[10];
          puVar5[4] = uVar6;
          uVar12 = *(undefined8 *)(piVar9 + 0x18);
          uVar11 = *(undefined8 *)(piVar9 + 0x1e);
          uVar6 = *(undefined8 *)(piVar9 + 0x1c);
          uVar14 = *(undefined8 *)(piVar9 + 0x12);
          uVar13 = *(undefined8 *)(piVar9 + 0x10);
          uVar16 = *(undefined8 *)(piVar9 + 0x16);
          uVar15 = *(undefined8 *)(piVar9 + 0x14);
          puVar5[0xd] = *(undefined8 *)(piVar9 + 0x1a);
          puVar5[0xc] = uVar12;
          puVar5[0xf] = uVar11;
          puVar5[0xe] = uVar6;
          puVar5[9] = uVar14;
          puVar5[8] = uVar13;
          puVar5[0xb] = uVar16;
          puVar5[10] = uVar15;
          uVar12 = *(undefined8 *)(piVar9 + 0x28);
          uVar11 = *(undefined8 *)(piVar9 + 0x2e);
          uVar6 = *(undefined8 *)(piVar9 + 0x2c);
          uVar14 = *(undefined8 *)(piVar9 + 0x22);
          uVar13 = *(undefined8 *)(piVar9 + 0x20);
          uVar16 = *(undefined8 *)(piVar9 + 0x26);
          uVar15 = *(undefined8 *)(piVar9 + 0x24);
          puVar5[0x15] = *(undefined8 *)(piVar9 + 0x2a);
          puVar5[0x14] = uVar12;
          puVar5[0x17] = uVar11;
          puVar5[0x16] = uVar6;
          puVar5[0x11] = uVar14;
          puVar5[0x10] = uVar13;
          puVar5[0x13] = uVar16;
          puVar5[0x12] = uVar15;
          uVar6 = *(undefined8 *)(piVar9 + 0xc);
          puVar5[7] = *(undefined8 *)(piVar9 + 0xe);
          puVar5[6] = uVar6;
          puVar5 = puVar5 + 0x18;
          local_70 = puVar5;
        }
      }
    }
    else {
      lVar4 = param_2 * 8;
      do {
        if (((piVar9[2] == (int)*puVar3) && (piVar9[3] == (int)((ulong)*puVar3 >> 0x20))) &&
           ((*piVar9 != 0x7ffffffe || (piVar9[1] != 0x7ffffffe)))) goto LAB_00c4c3d8;
        lVar4 = lVar4 + -8;
        puVar3 = puVar3 + 1;
      } while (lVar4 != 0);
    }
    piVar9 = piVar9 + 0x30;
    puStack_80 = puVar7;
    __ptr = puVar7;
  } while (piVar9 != piVar10);
LAB_00c4c550:
  lVar4 = (long)puVar5 - (long)puStack_80;
  if ((lVar4 != -0xc0) && ((puStack_80 != (undefined8 *)0x0 || (lVar4 == 0)))) {
    local_88 = (lVar4 >> 6) * -0x5555555555555555;
    lVar4 = 0;
    if (*(char *)(param_5 + 0x50) != '\0') {
      lVar4 = param_5 + 0x60;
    }
                    /* try { // try from 00c4c594 to 00c4c5a7 has its CatchHandler @ 00c4c5fc */
    FUN_00f34b30(*(undefined8 *)(param_1 + 0xd8),*(undefined1 *)(param_5 + 0x1d8),param_2,param_3,
                 &local_88,lVar4,param_4);
    if (local_78 != (undefined8 *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00c4c624  FUN_00c4c624  size=2848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00c4c624(long *param_1,undefined4 param_2,undefined4 *param_3,ulong param_4,ulong param_5,
                 long param_6,undefined4 *param_7,undefined8 param_8,long param_9,ulong param_10,
                 long param_11,undefined4 *param_12)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  bool bVar20;
  long lVar21;
  code *pcVar22;
  long lVar23;
  long *plVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  undefined1 *puVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined4 *puVar32;
  long lVar33;
  ulong uVar34;
  undefined1 *puVar35;
  ulong uVar36;
  long lVar37;
  long *plVar38;
  byte bVar39;
  undefined *puVar40;
  ulong uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined8 local_1d8;
  long lStack_1d0;
  undefined8 local_1c8;
  undefined1 local_1c0;
  undefined4 *local_1b8;
  long local_1b0;
  undefined4 *local_1a8;
  undefined1 local_1a0;
  undefined8 local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  long alStack_180 [4];
  long *local_160;
  undefined2 local_150;
  undefined2 uStack_14e;
  float fStack_14c;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined2 local_130;
  undefined2 uStack_12e;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  long local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 *local_e0;
  undefined8 local_d8;
  undefined4 *local_d0;
  ulong local_c8;
  undefined4 **local_c0;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  if (param_6 == 0) {
    bVar39 = 0;
    goto LAB_00c4d0c0;
  }
  uVar2 = *(uint *)param_1[0x1c];
  local_198 = 0;
  local_190 = (undefined8 *)0x0;
  local_188 = (undefined8 *)0x0;
                    /* try { // try from 00c4c690 to 00c4c69b has its CatchHandler @ 00c4d184 */
  FUN_00c4d220(&local_198,(long)(int)uVar2);
  plVar24 = param_1 + 0x21;
  param_1[0x35] = 0;
  *(undefined8 *)(param_11 + 0x40) = 0;
  if ((int)uVar2 < 1) {
    bVar39 = 1;
  }
  else {
    bVar39 = 1;
    uVar41 = 0;
    puVar25 = (undefined4 *)(PTR_DAT_0199e048 + 0x10);
    puVar40 = PTR_PTR_0199e000;
    do {
                    /* try { // try from 00c4c700 to 00c4c70f has its CatchHandler @ 00c4d208 */
      auVar51 = FUN_00c4c160(param_1,uVar41,param_3);
      lVar37 = auVar51._8_8_;
      lVar33 = auVar51._0_8_;
      lVar21 = *(long *)(param_11 + 0x40);
      *(long *)(param_11 + 0x40) = lVar21 + 1;
      *(undefined1 (*) [16])(param_11 + lVar21 * 0x10) = auVar51;
                    /* try { // try from 00c4c730 to 00c4c743 has its CatchHandler @ 00c4d20c */
      FUN_00fda47c(&local_150,param_1[0x1c],uVar41 & 0xffffffff,lVar33,lVar37);
      puVar27 = local_190;
      if (local_190 < local_188) {
        local_190[4] = CONCAT44(fStack_12c,CONCAT22(uStack_12e,local_130));
        local_190[1] = uStack_148;
        *local_190 = CONCAT44(fStack_14c,CONCAT22(uStack_14e,local_150));
        local_190[3] = local_138;
        local_190[2] = local_140;
        *(undefined1 *)(local_190 + 5) = fStack_128._0_1_;
        if (local_100 == (long *)0x0) {
          local_190[10] = 0;
        }
        else if (&local_120 == local_100) {
          local_190[10] = local_190 + 6;
                    /* try { // try from 00c4c7b4 to 00c4c7b7 has its CatchHandler @ 00c4d188 */
          (**(code **)(*local_100 + 0x18))();
        }
        else {
          local_190[10] = local_100;
          local_100 = (long *)0x0;
        }
        local_e0 = puVar25;
        local_c0 = &local_e0;
        FUN_00c4e19c(&local_e0,&local_120);
        puVar40 = PTR_PTR_0199e000;
        if (&local_e0 == local_c0) {
          (**(code **)(*local_c0 + 8))();
          puVar40 = PTR_PTR_0199e000;
        }
        else if (local_c0 != (undefined4 **)0x0) {
          (**(code **)(*local_c0 + 10))();
        }
        local_190 = puVar27 + 0xc;
      }
      else {
                    /* try { // try from 00c4c788 to 00c4c793 has its CatchHandler @ 00c4d194 */
        FUN_00c4e314(&local_198,&local_150);
      }
      local_e0 = (undefined4 *)CONCAT71(local_e0._1_7_,fStack_128._0_1_);
      if (local_100 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c4d13c to 00c4d13f has its CatchHandler @ 00c4d1f0 */
        FUN_0069f780();
      }
                    /* try { // try from 00c4c830 to 00c4c837 has its CatchHandler @ 00c4d1f4 */
      (**(code **)(*local_100 + 0x30))(local_100,&local_e0);
      if (&local_120 == local_100) {
        pcVar22 = *(code **)(*local_100 + 0x20);
LAB_00c4c85c:
        (*pcVar22)();
      }
      else if (local_100 != (long *)0x0) {
        pcVar22 = *(code **)(*local_100 + 0x28);
        goto LAB_00c4c85c;
      }
      lVar23 = param_1[0x35];
      param_1[0x35] = lVar23 + 1;
      lVar12 = local_190[-0xb];
      lVar3 = local_190[-0xc];
      lVar8 = local_190[-9];
      lVar21 = local_190[-10];
      plVar38 = plVar24 + lVar23 * 5;
      plVar38[4] = local_190[-8];
      plVar38[1] = lVar12;
      *plVar38 = lVar3;
      plVar38[3] = lVar8;
      plVar38[2] = lVar21;
      if (plVar24[param_1[0x35] * 5 + -4] == 0) {
                    /* try { // try from 00c4c8a0 to 00c4c8a7 has its CatchHandler @ 00c4d190 */
        auVar51 = FUN_00fda81c(param_1[0x1c],uVar41 & 0xffffffff);
        if ((puVar40[0x10] & 0xe) != 0) {
          lVar21 = auVar51._0_8_ - lVar33;
          pcVar1 = "Oldest is too new";
          if (lVar21 == 0 || auVar51._0_8_ < lVar33) {
            pcVar1 = "Newest is too old";
          }
          lVar8 = -lVar21;
          if (-1 < lVar21) {
            lVar8 = lVar21;
          }
          lVar3 = auVar51._8_8_ - lVar37;
          lVar21 = -lVar3;
          if (-1 < lVar3) {
            lVar21 = lVar3;
          }
                    /* try { // try from 00c4c8d8 to 00c4c90f has its CatchHandler @ 00c4d18c */
          FUN_00c4e4fc(puVar40,2,
                       "Cannot cover the requested range [{} {}] for IMU {}. Frame timestamp: {}, range available in buffer: [{} -> {}]. Delta to Oldest {:.4}, delta to newest {:.4}. ({})"
                       ,0xa3,lVar33,lVar37,uVar41,param_3,auVar51,lVar8,lVar21,pcVar1,0x11);
        }
        bVar39 = 0;
      }
      uVar41 = uVar41 + 1;
    } while (uVar2 != uVar41);
  }
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)((long)param_1 + 0x1cc);
  *(undefined4 *)((long)param_1 + 0x1cc) = param_2;
  uVar26 = *(ulong *)(param_12 + 0x92);
  *param_12 = param_2;
  *(undefined4 **)(param_12 + 2) = param_3;
  uVar41 = param_4;
  if (uVar26 <= param_4) {
    uVar41 = uVar26;
  }
  if (uVar41 != 0) {
    if ((uVar41 < 8) ||
       ((param_12 + 0x90 < (undefined4 *)(param_5 + uVar41) &&
        (param_5 < (long)param_12 + uVar41 + 0x240)))) {
      uVar28 = 0;
    }
    else {
      if (uVar41 < 0x20) {
        uVar30 = 0;
      }
      else {
        uVar28 = uVar41 & 0xffffffffffffffe0;
        puVar27 = (undefined8 *)(param_12 + 0x94);
        puVar31 = (undefined8 *)(param_5 + 0x10);
        uVar30 = uVar28;
        do {
          puVar5 = puVar31 + -1;
          uVar7 = puVar31[-2];
          uVar13 = puVar31[1];
          uVar11 = *puVar31;
          uVar30 = uVar30 - 0x20;
          puVar31 = puVar31 + 4;
          puVar27[-1] = *puVar5;
          puVar27[-2] = uVar7;
          puVar27[1] = uVar13;
          *puVar27 = uVar11;
          puVar27 = puVar27 + 4;
        } while (uVar30 != 0);
        if (uVar41 == uVar28) goto LAB_00c4c9ac;
        uVar30 = uVar28;
        if ((uVar41 & 0x18) == 0) goto LAB_00c4c988;
      }
      uVar28 = uVar41 & 0xfffffffffffffff8;
      lVar33 = uVar30 - uVar28;
      puVar27 = (undefined8 *)(param_5 + uVar30);
      puVar31 = (undefined8 *)((long)param_12 + uVar30 + 0x240);
      do {
        lVar33 = lVar33 + 8;
        *puVar31 = *puVar27;
        puVar27 = puVar27 + 1;
        puVar31 = puVar31 + 1;
      } while (lVar33 != 0);
      if (uVar41 == uVar28) goto LAB_00c4c9ac;
    }
LAB_00c4c988:
    lVar33 = uVar41 - uVar28;
    puVar29 = (undefined1 *)((long)param_12 + uVar28 + 0x240);
    puVar35 = (undefined1 *)(param_5 + uVar28);
    do {
      lVar33 = lVar33 + -1;
      *puVar29 = *puVar35;
      puVar29 = puVar29 + 1;
      puVar35 = puVar35 + 1;
    } while (lVar33 != 0);
  }
LAB_00c4c9ac:
  *(ulong *)(param_12 + 0x92) = param_4;
  if (uVar26 < param_4) {
    uVar26 = param_4 - uVar41;
    if ((7 < uVar26) &&
       ((param_5 + param_4 <= (long)param_12 + uVar41 + 0x240 ||
        ((long)param_12 + param_4 + 0x240 <= param_5 + uVar41)))) {
      if (uVar26 < 0x20) {
        uVar30 = 0;
      }
      else {
        uVar30 = uVar26 & 0xffffffffffffffe0;
        puVar27 = (undefined8 *)((long)param_12 + uVar41 + 0x250);
        puVar31 = (undefined8 *)(uVar41 + param_5 + 0x10);
        uVar28 = uVar30;
        do {
          puVar5 = puVar31 + -1;
          uVar7 = puVar31[-2];
          uVar13 = puVar31[1];
          uVar11 = *puVar31;
          uVar28 = uVar28 - 0x20;
          puVar31 = puVar31 + 4;
          puVar27[-1] = *puVar5;
          puVar27[-2] = uVar7;
          puVar27[1] = uVar13;
          *puVar27 = uVar11;
          puVar27 = puVar27 + 4;
        } while (uVar28 != 0);
        if (uVar26 == uVar30) goto LAB_00c4cb24;
        if ((uVar26 & 0x18) == 0) {
          uVar41 = uVar41 + uVar30;
          goto LAB_00c4cb10;
        }
      }
      lVar37 = uVar30 + uVar41;
      uVar28 = uVar26 & 0xfffffffffffffff8;
      uVar41 = uVar41 + uVar28;
      lVar33 = uVar30 - uVar28;
      puVar27 = (undefined8 *)(param_5 + lVar37);
      puVar31 = (undefined8 *)((long)param_12 + lVar37 + 0x240);
      do {
        lVar33 = lVar33 + 8;
        *puVar31 = *puVar27;
        puVar27 = puVar27 + 1;
        puVar31 = puVar31 + 1;
      } while (lVar33 != 0);
      if (uVar26 == uVar28) goto LAB_00c4cb24;
    }
LAB_00c4cb10:
    do {
      *(undefined1 *)((long)param_12 + uVar41 + 0x240) = *(undefined1 *)(param_5 + uVar41);
      uVar41 = uVar41 + 1;
    } while (uVar41 < param_4);
  }
LAB_00c4cb24:
  uVar28 = *(ulong *)(param_12 + 0x9c);
  uVar26 = (param_6 << 3) >> 3;
  uVar41 = uVar26;
  if (uVar28 <= uVar26) {
    uVar41 = uVar28;
  }
  if (uVar41 != 0) {
    if ((uVar41 < 4) ||
       ((param_12 + 0x94 < param_7 + uVar41 * 2 && (param_7 < param_12 + uVar41 * 2 + 0x94)))) {
      uVar30 = 0;
    }
    else {
      uVar30 = uVar41 & 0xfffffffffffffffc;
      puVar27 = (undefined8 *)(param_7 + 4);
      puVar31 = (undefined8 *)(param_12 + 0x98);
      uVar34 = uVar30;
      do {
        puVar5 = puVar27 + -1;
        uVar7 = puVar27[-2];
        uVar13 = puVar27[1];
        uVar11 = *puVar27;
        puVar27 = puVar27 + 4;
        uVar34 = uVar34 - 4;
        puVar31[-1] = *puVar5;
        puVar31[-2] = uVar7;
        puVar31[1] = uVar13;
        *puVar31 = uVar11;
        puVar31 = puVar31 + 4;
      } while (uVar34 != 0);
      if (uVar41 == uVar30) goto LAB_00c4cb90;
    }
    lVar33 = uVar30 - uVar41;
    puVar27 = (undefined8 *)(param_12 + uVar30 * 2 + 0x94);
    puVar31 = (undefined8 *)(param_7 + uVar30 * 2);
    do {
      bVar20 = lVar33 != -1;
      lVar33 = lVar33 + 1;
      *puVar27 = *puVar31;
      puVar27 = puVar27 + 1;
      puVar31 = puVar31 + 1;
    } while (bVar20);
  }
LAB_00c4cb90:
  *(ulong *)(param_12 + 0x9c) = uVar26;
  if (uVar28 < uVar26) {
    uVar28 = param_6 * 8;
    uVar26 = uVar28;
    if ((long)uVar28 < 0) {
      uVar26 = 0xffffffffffffffff;
    }
    uVar30 = param_6 * -8;
    if (0 < (long)uVar26) {
      uVar26 = 1;
    }
    if (uVar30 == uVar28 || param_6 * -0x10 < 0 != SBORROW8(uVar30,uVar28)) {
      uVar30 = uVar28;
    }
    lVar33 = uVar26 * (uVar30 >> 3);
    uVar34 = lVar33 - uVar41;
    uVar28 = uVar41;
    if ((3 < uVar34) &&
       ((param_7 + lVar33 * 2 <= param_12 + uVar41 * 2 + 0x94 ||
        (param_12 + lVar33 * 2 + 0x94 <= param_7 + uVar41 * 2)))) {
      uVar36 = uVar34 & 0xfffffffffffffffc;
      uVar28 = uVar41 + uVar36;
      puVar27 = (undefined8 *)(param_7 + uVar41 * 2 + 4);
      puVar31 = (undefined8 *)(param_12 + uVar41 * 2 + 0x98);
      uVar41 = uVar36;
      do {
        puVar5 = puVar27 + -1;
        uVar7 = puVar27[-2];
        uVar13 = puVar27[1];
        uVar11 = *puVar27;
        puVar27 = puVar27 + 4;
        uVar41 = uVar41 - 4;
        puVar31[-1] = *puVar5;
        puVar31[-2] = uVar7;
        puVar31[1] = uVar13;
        *puVar31 = uVar11;
        puVar31 = puVar31 + 4;
      } while (uVar41 != 0);
      if (uVar34 == uVar36) goto LAB_00c4cc64;
    }
    lVar33 = uVar26 * (uVar30 >> 3) - uVar28;
    puVar27 = (undefined8 *)(param_12 + uVar28 * 2 + 0x94);
    puVar31 = (undefined8 *)(param_7 + uVar28 * 2);
    do {
      lVar33 = lVar33 + -1;
      *puVar27 = *puVar31;
      puVar27 = puVar27 + 1;
      puVar31 = puVar31 + 1;
    } while (lVar33 != 0);
  }
LAB_00c4cc64:
  *(undefined1 *)((long)param_12 + 0x2b1) = *(undefined1 *)(param_1[0x1b] + 0x3082);
                    /* try { // try from 00c4cc7c to 00c4cc83 has its CatchHandler @ 00c4d184 */
  uVar41 = (**(code **)(*param_1 + 0x40))(param_1);
  bVar20 = true;
  if ((uVar41 & 1) == 0) {
    local_150 = 0x200;
    fStack_14c = 0.00034906584;
    local_140 = _UNK_004145b8;
    uStack_148 = _DAT_004145b0;
    local_138 = 21000000;
    local_c8 = 0;
    local_c0 = (undefined4 **)CONCAT44(local_c0._4_4_,0x3f800000);
    fStack_12c = 0.0;
    fStack_128 = 0.0;
    fStack_124 = 1.0;
    local_130 = 0x101;
    local_d8 = CONCAT71(local_d8._1_7_,1);
    local_d0 = (undefined4 *)(long)((1.0 / (double)param_1[0x1e]) * 1000000000.0);
    local_1b0 = 0;
                    /* try { // try from 00c4cd14 to 00c4cd23 has its CatchHandler @ 00c4d180 */
    local_e0 = param_3;
    FUN_00f2d4cc(param_1[0x1b],&local_e0,&local_150,&local_1b8);
    bVar20 = local_1b0 != 0;
  }
  bVar39 = bVar39 & bVar20;
  if (bVar39 == 1) {
    *(undefined4 *)((long)param_1 + 0xfc) = 1;
                    /* try { // try from 00c4cd4c to 00c4cd4f has its CatchHandler @ 00c4d17c */
    lVar33 = FUN_00f2376c(param_1[0x1b]);
    if (-1 < lVar33) {
      local_e0 = param_12 + 0x1c;
      local_d0 = param_12 + 0x30;
      local_1b8 = param_12 + 0x34;
      local_1a8 = param_12 + 0x84;
      local_c8 = local_c8 & 0xffffffffffffff00;
      local_d8 = 10;
      local_1b0 = 10;
      local_1a0 = 0;
      if (param_1[0x35] == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      local_160 = (long *)0x0;
                    /* try { // try from 00c4cd94 to 00c4cdb3 has its CatchHandler @ 00c4d148 */
      FUN_00f27c74(&local_150,param_1[0x1b],param_3,param_1[0x35],plVar24,alStack_180,&local_e0,
                   &local_1b8);
      plVar24 = local_100;
      uVar19 = uStack_108;
      uVar13 = local_110;
      fVar18 = fStack_124;
      fVar17 = fStack_128;
      fVar16 = fStack_12c;
      uVar11 = local_140;
      uVar7 = uStack_148;
      fVar14 = fStack_14c;
      fVar43 = (float)CONCAT22(uStack_14e,local_150);
      fVar47 = (float)CONCAT22(uStack_12e,local_130);
      uVar15 = (undefined4)local_138;
      local_110 = 0;
      uStack_108 = 0;
      local_100 = (long *)0x0;
      *(undefined4 *)((long)param_1 + 0xfc) = local_f0;
      if (alStack_180 == local_160) {
        pcVar22 = *(code **)(*local_160 + 0x20);
LAB_00c4ce4c:
        (*pcVar22)();
      }
      else if (local_160 != (long *)0x0) {
        pcVar22 = *(code **)(*local_160 + 0x28);
        goto LAB_00c4ce4c;
      }
      fVar42 = fVar43 * fVar43;
      fVar44 = fVar14 * fVar14;
      fVar49 = (float)uVar7;
      fVar50 = (float)((ulong)uVar7 >> 0x20);
      fVar45 = fVar47 * fVar47;
      fVar46 = fVar16 * fVar16;
      auVar51._4_4_ = fVar44;
      auVar51._0_4_ = fVar42;
      auVar51._8_4_ = fVar49 * fVar49;
      auVar51._12_4_ = fVar50 * fVar50;
      auVar48._4_4_ = fVar44;
      auVar48._0_4_ = fVar42;
      auVar48._8_4_ = fVar49 * fVar49;
      auVar48._12_4_ = fVar50 * fVar50;
      auVar51 = NEON_ext(auVar51,auVar48,8,1);
      auVar9._4_4_ = fVar46;
      auVar9._0_4_ = fVar45;
      auVar9._8_4_ = fVar17 * fVar17;
      auVar9._12_4_ = fVar18 * fVar18;
      auVar10._4_4_ = fVar46;
      auVar10._0_4_ = fVar45;
      auVar10._8_4_ = fVar17 * fVar17;
      auVar10._12_4_ = fVar18 * fVar18;
      auVar48 = NEON_ext(auVar9,auVar10,8,1);
      fVar42 = SQRT(fVar42 + fVar44 + auVar51._0_4_ + auVar51._4_4_);
      fVar44 = SQRT(fVar45 + fVar46 + auVar48._0_4_ + auVar48._4_4_);
      *(undefined8 *)(param_12 + 8) = uVar11;
      param_12[10] = uVar15;
      *(long *)(param_12 + 0x10) = local_120;
      param_12[0x12] = local_118;
      *(undefined8 *)(param_12 + 0x14) = uVar13;
      *(undefined8 *)(param_12 + 0x16) = uVar19;
      *(ulong *)(param_12 + 6) = CONCAT44(fVar50 / fVar42,fVar49 / fVar42);
      *(ulong *)(param_12 + 4) = CONCAT44(fVar14 / fVar42,fVar43 / fVar42);
      *(ulong *)(param_12 + 0xe) = CONCAT44(fVar18 / fVar44,fVar17 / fVar44);
      *(ulong *)(param_12 + 0xc) = CONCAT44(fVar16 / fVar44,fVar47 / fVar44);
      *(long **)(param_12 + 0x18) = plVar24;
      *(undefined8 *)(param_12 + 0x1a) = uStack_f8;
      if (*(long *)(param_12 + 0x8a) != 0) {
        local_1d8 = *(undefined8 *)(param_12 + 0x88);
        local_1c8 = *(undefined8 *)(param_12 + 0x8c);
        local_1c0 = *(undefined1 *)(param_12 + 0x8e);
                    /* try { // try from 00c4ced8 to 00c4cedf has its CatchHandler @ 00c4d144 */
        lStack_1d0 = *(long *)(param_12 + 0x8a);
        FUN_00f2313c(param_1[0x1b],&local_1d8,*(undefined4 *)((long)param_1 + 0xfc));
      }
    }
    lVar33 = *(long *)(param_12 + 0x9c) * 8;
    *(bool *)(param_12 + 0xac) = *(int *)((long)param_1 + 0xfc) == 0;
    *(undefined8 *)(param_12 + 0xaa) = 0;
    if (lVar33 != 0) {
      lVar37 = 0;
      plVar24 = (long *)(param_12 + 0x94);
      while( true ) {
        lVar33 = lVar33 + -8;
        fVar47 = (float)param_12[0x19];
        fVar43 = (float)((double)*plVar24 / 1000000000.0);
        *(long *)(param_12 + 0xaa) = lVar37 + 1;
        *(ulong *)(param_12 + lVar37 * 3 + 0x9e) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_12 + 0x17) >> 0x20) * fVar43,
                      (float)*(undefined8 *)(param_12 + 0x17) * fVar43);
        *(float *)((long)(param_12 + lVar37 * 3 + 0x9e) + 8) = fVar47 * fVar43;
        if (lVar33 == 0) break;
        lVar37 = *(long *)(param_12 + 0xaa);
        plVar24 = plVar24 + 1;
      }
    }
    uVar28 = param_1[0x38];
    uVar26 = (param_9 << 2) >> 2;
    *(undefined4 *)(param_1 + 0x1f) = param_2;
    uVar41 = uVar26;
    if (uVar28 <= uVar26) {
      uVar41 = uVar28;
    }
    param_1[0x20] = (long)param_3;
    if (uVar41 != 0) {
      if ((uVar41 < 8) ||
         ((param_1 + 0x36 < (long *)(param_10 + uVar41 * 4) &&
          (param_10 < (long)param_1 + uVar41 * 4 + 0x1b0)))) {
        uVar30 = 0;
      }
      else {
        uVar30 = uVar41 & 0xfffffffffffffff8;
        plVar24 = (long *)(param_10 + 0x10);
        plVar38 = param_1 + 0x38;
        uVar34 = uVar30;
        do {
          plVar6 = plVar24 + -1;
          lVar33 = plVar24[-2];
          lVar21 = plVar24[1];
          lVar37 = *plVar24;
          plVar24 = plVar24 + 4;
          uVar34 = uVar34 - 8;
          plVar38[-1] = *plVar6;
          plVar38[-2] = lVar33;
          plVar38[1] = lVar21;
          *plVar38 = lVar37;
          plVar38 = plVar38 + 4;
        } while (uVar34 != 0);
        if (uVar41 == uVar30) goto LAB_00c4cfe8;
      }
      lVar33 = uVar30 - uVar41;
      puVar25 = (undefined4 *)((long)param_1 + uVar30 * 4 + 0x1b0);
      puVar32 = (undefined4 *)(param_10 + uVar30 * 4);
      do {
        bVar20 = lVar33 != -1;
        lVar33 = lVar33 + 1;
        *puVar25 = *puVar32;
        puVar25 = puVar25 + 1;
        puVar32 = puVar32 + 1;
      } while (bVar20);
    }
LAB_00c4cfe8:
    param_1[0x38] = uVar26;
    if (uVar28 < uVar26) {
      uVar28 = param_9 * 4;
      uVar26 = uVar28;
      if ((long)uVar28 < 0) {
        uVar26 = 0xffffffffffffffff;
      }
      uVar30 = param_9 * -4;
      if (0 < (long)uVar26) {
        uVar26 = 1;
      }
      if (uVar30 == uVar28 || param_9 * -8 < 0 != SBORROW8(uVar30,uVar28)) {
        uVar30 = uVar28;
      }
      lVar33 = uVar26 * (uVar30 >> 2);
      uVar28 = lVar33 - uVar41;
      if ((7 < uVar28) &&
         ((lVar37 = uVar41 * 4, param_10 + lVar33 * 4 <= (ulong)((long)param_1 + lVar37 + 0x1b0) ||
          ((ulong)((long)param_1 + lVar33 * 4 + 0x1b0) <= param_10 + lVar37)))) {
        uVar36 = uVar28 & 0xfffffffffffffff8;
        puVar27 = (undefined8 *)((long)param_1 + lVar37 + 0x1c0);
        uVar41 = uVar41 + uVar36;
        puVar31 = (undefined8 *)(lVar37 + param_10 + 0x10);
        uVar34 = uVar36;
        do {
          puVar5 = puVar31 + -1;
          uVar7 = puVar31[-2];
          uVar13 = puVar31[1];
          uVar11 = *puVar31;
          uVar34 = uVar34 - 8;
          puVar31 = puVar31 + 4;
          puVar27[-1] = *puVar5;
          puVar27[-2] = uVar7;
          puVar27[1] = uVar13;
          *puVar27 = uVar11;
          puVar27 = puVar27 + 4;
        } while (uVar34 != 0);
        if (uVar28 == uVar36) goto LAB_00c4d0b8;
      }
      lVar33 = uVar26 * (uVar30 >> 2) - uVar41;
      puVar25 = (undefined4 *)(param_10 + uVar41 * 4);
      puVar32 = (undefined4 *)((long)param_1 + uVar41 * 4 + 0x1b0);
      do {
        lVar33 = lVar33 + -1;
        *puVar32 = *puVar25;
        puVar25 = puVar25 + 1;
        puVar32 = puVar32 + 1;
      } while (lVar33 != 0);
    }
  }
  else {
    param_1[0x35] = 0;
  }
LAB_00c4d0b8:
  FUN_00c4d2dc(&local_198);
LAB_00c4d0c0:
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return bVar39;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4d220  FUN_00c4d220  size=168

void FUN_00c4d220(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long *local_28;
  
  lVar1 = *param_1;
  if ((ulong)((param_1[2] - lVar1 >> 5) * -0x5555555555555555) < param_2) {
    lVar2 = param_1[1];
    local_28 = param_1 + 2;
    if (0x2aaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_48 = FUN_0068b3fc(param_2 * 0x60);
    lStack_40 = local_48 + (lVar2 - lVar1);
    lStack_30 = local_48 + param_2 * 0x60;
                    /* try { // try from 00c4d298 to 00c4d2a3 has its CatchHandler @ 00c4d2c8 */
    local_38 = lStack_40;
    FUN_00c4def0(param_1,&local_48);
    FUN_00c4e060(&local_48);
  }
  return;
}


// ==== 00c4d2dc  FUN_00c4d2dc  size=164

void FUN_00c4d2dc(undefined8 *param_1)

{
  long *plVar1;
  void *__ptr;
  long *plVar2;
  code *pcVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 local_28 [8];
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    pvVar5 = (void *)param_1[1];
    __ptr = pvVar4;
    if (pvVar5 != pvVar4) {
      do {
        local_28[0] = *(undefined1 *)((long)pvVar5 + -0x38);
        plVar1 = *(long **)((long)pvVar5 + -0x10);
        if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c4d37c to 00c4d37f has its CatchHandler @ 00c4d384 */
          FUN_0069f780();
        }
                    /* try { // try from 00c4d334 to 00c4d33b has its CatchHandler @ 00c4d380 */
        (**(code **)(*plVar1 + 0x30))(plVar1,local_28);
        plVar1 = *(long **)((long)pvVar5 + -0x10);
        plVar2 = (long *)((long)pvVar5 + -0x30);
        pvVar5 = (void *)((long)pvVar5 + -0x60);
        if (plVar2 == plVar1) {
          pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00c4d310:
          (*pcVar3)();
        }
        else if (plVar1 != (long *)0x0) {
          pcVar3 = *(code **)(*plVar1 + 0x28);
          goto LAB_00c4d310;
        }
      } while (pvVar4 != pvVar5);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar4;
    free(__ptr);
  }
  return;
}


// ==== 00c4d398  FUN_00c4d398  size=176

void FUN_00c4d398(long param_1)

{
  long lVar1;
  code *pcVar2;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(param_1 + 0x1a8) == -1) || (*(long *)(param_1 + 0x1c0) == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  local_40 = (long *)0x0;
                    /* try { // try from 00c4d3e4 to 00c4d3f3 has its CatchHandler @ 00c4d448 */
  FUN_00f281f4(*(undefined8 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xf8),
               *(undefined8 *)(param_1 + 0x100),*(long *)(param_1 + 0x1a8),param_1 + 0x108,
               *(long *)(param_1 + 0x1c0),param_1 + 0x1b0,alStack_60,*(undefined4 *)(param_1 + 0xfc)
              );
  if (alStack_60 == local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00c4d41c;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_00c4d41c:
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4d480  FUN_00c4d480  size=1404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
FUN_00c4d480(long param_1,long *param_2,long param_3,long *param_4,long *param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  void *__dest;
  size_t __n;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long *plVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  void *local_270;
  ulong uStack_268;
  undefined8 local_260;
  undefined4 local_258;
  long local_250;
  long lStack_248;
  long local_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  undefined1 auStack_218 [8];
  undefined4 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  ulong local_180;
  float local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 local_160;
  float fStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  float local_90;
  undefined4 uStack_8c;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  FUN_0068f824(auStack_218);
  param_4[1] = *param_4;
  param_5[1] = *param_5;
  lStack_238 = 0;
  local_240 = 0;
  lStack_228 = 0;
  local_230 = 0;
  lStack_248 = 0;
  local_250 = 0;
  lVar7 = *(long *)param_2[10];
  if ((lVar7 == -1) || ((lVar10 = param_2[8], lVar10 == 0 && (lVar7 != 0)))) goto LAB_00c4d9e8;
  lVar8 = *(long *)param_2[6];
  local_250 = lVar7;
  lStack_248 = lVar10;
  if ((lVar8 == -1) || ((lVar7 = param_2[4], lVar7 == 0 && (lVar8 != 0)))) goto LAB_00c4d9e8;
  lVar10 = *(long *)param_2[2];
  local_240 = lVar8;
  lStack_238 = lVar7;
  if ((lVar10 == -1) || ((*param_2 == 0 && (lVar10 != 0)))) goto LAB_00c4d9e8;
                    /* try { // try from 00c4d554 to 00c4d593 has its CatchHandler @ 00c4da00 */
  local_230 = lVar10;
  lStack_228 = *param_2;
  FUN_00f4112c(*(undefined8 *)(param_1 + 0xd8),&local_250,param_6);
  pvVar13 = (void *)*param_5;
  uVar11 = *(ulong *)param_2[10];
  if ((ulong)(param_5[2] - (long)pvVar13 >> 2) < uVar11) {
    if (uVar11 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = param_5[1];
    __dest = (void *)FUN_0068b3fc(uVar11 << 2);
    __n = lVar7 - (long)pvVar13;
    if (0 < (long)__n) {
      memcpy(__dest,pvVar13,__n);
    }
    *param_5 = (long)__dest;
    param_5[1] = (long)__dest + __n;
    param_5[2] = (long)((long)__dest + uVar11 * 4);
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
    }
  }
  if (**(long **)(param_6 + 0x28) != 0) {
    puVar14 = *(undefined4 **)(param_6 + 0x18);
    lVar7 = **(long **)(param_6 + 0x28) << 2;
    do {
      puVar9 = (undefined4 *)param_5[1];
      if (puVar9 == (undefined4 *)param_5[2]) {
                    /* try { // try from 00c4d60c to 00c4d617 has its CatchHandler @ 00c4da04 */
        FUN_006c160c(param_5,puVar14);
      }
      else {
        *puVar9 = *puVar14;
        param_5[1] = (long)(puVar9 + 1);
      }
      lVar7 = lVar7 + -4;
      puVar14 = puVar14 + 1;
    } while (lVar7 != 0);
  }
  lVar7 = *(long *)param_2[10];
  if ((lVar7 == -1) || ((param_2[8] == 0 && (lVar7 != 0)))) goto LAB_00c4d9e8;
  lVar10 = *param_5;
  lVar8 = param_5[1] - lVar10;
  if ((lVar8 == -4) || ((lVar10 == 0 && (lVar8 != 0)))) goto LAB_00c4d9e8;
                    /* try { // try from 00c4d654 to 00c4d65b has its CatchHandler @ 00c4da00 */
  FUN_0161a49c(lVar7,param_2[8],lVar8 >> 2,lVar10,param_4);
  lVar7 = *(long *)(param_1 + 0xd8);
  if (*(char *)(lVar7 + 0x3082) == '\0') {
                    /* try { // try from 00c4d674 to 00c4d677 has its CatchHandler @ 00c4d9fc */
    FUN_00c4b3cc(lVar7 + 0x3084);
    lVar7 = *(long *)(param_1 + 0xd8);
    if (*(char *)(lVar7 + 0x3082) != '\0') goto LAB_00c4d688;
  }
  else {
LAB_00c4d688:
    uVar6 = _UNK_004137b8;
    uVar5 = _DAT_004137b0;
    if (*(long *)(lVar7 + 0x10f0) != 0) {
      puVar14 = (undefined4 *)(param_6 + 0xa0);
      uVar11 = 0;
      uVar23 = NEON_fmov(0xbf800000,4);
      do {
        local_210 = *puVar14;
        local_100 = *(undefined8 *)(puVar14 + 0xc);
        uStack_f8 = *(undefined8 *)(puVar14 + 0xe);
        uStack_e8 = *(undefined8 *)(puVar14 + 0x12);
        uStack_f0 = *(undefined8 *)(puVar14 + 0x10);
        uStack_118 = *(undefined8 *)(puVar14 + 6);
        local_120 = *(undefined8 *)(puVar14 + 4);
        uStack_108 = *(undefined8 *)(puVar14 + 10);
        uStack_110 = *(undefined8 *)(puVar14 + 8);
        local_c0 = *(undefined8 *)(puVar14 + 0x1c);
        uStack_b8 = *(undefined8 *)(puVar14 + 0x1e);
        uStack_a8 = *(undefined8 *)(puVar14 + 0x22);
        uStack_b0 = *(undefined8 *)(puVar14 + 0x20);
        uStack_d8 = *(undefined8 *)(puVar14 + 0x16);
        local_e0 = *(undefined8 *)(puVar14 + 0x14);
        uStack_c8 = *(undefined8 *)(puVar14 + 0x1a);
        uStack_d0 = *(undefined8 *)(puVar14 + 0x18);
        uVar15 = *(ulong *)(puVar14 + 0x24);
        uStack_168 = *(undefined8 *)(puVar14 + 0x2a);
        fStack_158 = 0.0;
        local_160 = 0;
        uStack_14c = (undefined4)uVar6;
        uStack_148 = (undefined4)((ulong)uVar6 >> 0x20);
        fStack_154 = (float)uVar5;
        uStack_150 = (undefined4)((ulong)uVar5 >> 0x20);
        local_138 = 0xffffffff;
        uStack_8c = (undefined4)((ulong)*(undefined8 *)(puVar14 + 0x28) >> 0x20);
        local_90 = (float)*(undefined8 *)(puVar14 + 0x28);
        local_1c0 = *(undefined8 *)(puVar14 + 0x14);
        uStack_1b8 = *(undefined8 *)(puVar14 + 0x16);
        uStack_1a8 = *(undefined8 *)(puVar14 + 0x1a);
        uStack_1b0 = *(undefined8 *)(puVar14 + 0x18);
        uStack_198 = *(undefined8 *)(puVar14 + 0x1e);
        local_1a0 = *(undefined8 *)(puVar14 + 0x1c);
        uStack_188 = *(undefined8 *)(puVar14 + 0x22);
        uStack_190 = *(undefined8 *)(puVar14 + 0x20);
        uStack_1d8 = *(undefined8 *)(puVar14 + 0xe);
        local_1e0 = *(undefined8 *)(puVar14 + 0xc);
        uStack_1f8 = *(undefined8 *)(puVar14 + 6);
        local_200 = *(undefined8 *)(puVar14 + 4);
        uStack_1e8 = *(undefined8 *)(puVar14 + 10);
        uStack_1f0 = *(undefined8 *)(puVar14 + 8);
        uStack_1c8 = SUB168(*(undefined1 (*) [16])(puVar14 + 0x10),8);
        uStack_1d0 = SUB168(*(undefined1 (*) [16])(puVar14 + 0x10),0);
        local_170 = local_90;
        uStack_16c = uStack_8c;
                    /* try { // try from 00c4d79c to 00c4d7a7 has its CatchHandler @ 00c4da24 */
        local_180 = uVar15;
        local_140 = uVar23;
        local_130 = local_210;
        local_a0 = uVar15;
        FUN_00f23344(&local_270,lVar7,uVar11 & 0xffffffff);
        fVar17 = SUB84(local_270,0);
        fVar21 = fVar17 * fVar17;
        fVar19 = (float)((ulong)local_270 >> 0x20);
        fVar22 = fVar19 * fVar19;
        fStack_158 = (float)uStack_268;
        fStack_154 = (float)(uStack_268 >> 0x20);
        uStack_150 = (undefined4)local_260;
        uStack_14c = (undefined4)((ulong)local_260 >> 0x20);
        auVar20._4_4_ = fVar22;
        auVar20._0_4_ = fVar21;
        auVar20._8_4_ = fStack_158 * fStack_158;
        auVar20._12_4_ = fStack_154 * fStack_154;
        auVar4._4_4_ = fVar22;
        auVar4._0_4_ = fVar21;
        auVar4._8_4_ = fStack_158 * fStack_158;
        auVar4._12_4_ = fStack_154 * fStack_154;
        auVar20 = NEON_ext(auVar20,auVar4,8,1);
        fVar21 = SQRT(fVar21 + fVar22 + auVar20._0_4_ + auVar20._4_4_);
        local_160 = CONCAT44(fVar19 / fVar21,fVar17 / fVar21);
        fStack_158 = fStack_158 / fVar21;
        fStack_154 = fStack_154 / fVar21;
        uStack_148 = local_258;
        lVar7 = *(long *)(param_3 + 0x3a0);
        *(long *)(param_3 + 0x3a0) = lVar7 + 1;
        puVar9 = (undefined4 *)(param_3 + 0x20 + lVar7 * 0xe0);
        *puVar9 = local_210;
        *(undefined8 *)(puVar9 + 0xe) = uStack_1d8;
        *(undefined8 *)(puVar9 + 0xc) = local_1e0;
        *(undefined8 *)(puVar9 + 0x12) = uStack_1c8;
        *(undefined8 *)(puVar9 + 0x10) = uStack_1d0;
        *(undefined8 *)(puVar9 + 6) = uStack_1f8;
        *(undefined8 *)(puVar9 + 4) = local_200;
        *(undefined8 *)(puVar9 + 10) = uStack_1e8;
        *(undefined8 *)(puVar9 + 8) = uStack_1f0;
        *(undefined8 *)(puVar9 + 0x1e) = uStack_198;
        *(undefined8 *)(puVar9 + 0x1c) = local_1a0;
        *(undefined8 *)(puVar9 + 0x22) = uStack_188;
        *(undefined8 *)(puVar9 + 0x20) = uStack_190;
        *(undefined8 *)(puVar9 + 0x16) = uStack_1b8;
        *(undefined8 *)(puVar9 + 0x14) = local_1c0;
        *(undefined8 *)(puVar9 + 0x1a) = uStack_1a8;
        *(undefined8 *)(puVar9 + 0x18) = uStack_1b0;
        *(ulong *)(puVar9 + 0x24) = local_180;
        *(undefined8 *)(puVar9 + 0x2a) = uStack_168;
        *(ulong *)(puVar9 + 0x28) = CONCAT44(uStack_16c,local_170);
        *(ulong *)(puVar9 + 0x2e) = CONCAT44(fStack_154,fStack_158);
        *(undefined8 *)(puVar9 + 0x2c) = local_160;
        puVar9[0x32] = local_258;
        *(undefined8 *)(puVar9 + 0x30) = local_260;
        puVar9[0x36] = local_138;
        *(undefined8 *)(puVar9 + 0x34) = local_140;
                    /* try { // try from 00c4d86c to 00c4d873 has its CatchHandler @ 00c4da28 */
        FUN_00f233c0(&local_270,*(undefined8 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0x1c8),
                     *(undefined4 *)(param_1 + 0x1cc));
        *(ulong *)(param_3 + 0x3b8) = uStack_268;
        *(void **)(param_3 + 0x3b0) = local_270;
        *(undefined8 *)(param_3 + 0x3c0) = local_260;
        *(undefined4 *)(param_3 + 0x3c8) = local_258;
        plVar16 = *(long **)PTR_DAT_0199e010;
        if (plVar16 != (long *)0x0) {
          local_270 = (void *)0x0;
          uStack_268 = 0;
                    /* try { // try from 00c4d8a0 to 00c4d8cb has its CatchHandler @ 00c4da0c */
          FUN_00a45950(&local_270,uVar15,1);
          if (uStack_268 != uVar15) {
            FUN_00a45950(&local_270,uVar15,1);
            uVar15 = uStack_268;
          }
          pvVar13 = local_270;
          uVar1 = uVar15 + 3;
          if (-1 < (long)uVar15) {
            uVar1 = uVar15;
          }
          uVar12 = uVar1 & 0xfffffffffffffffc;
          if (3 < (long)uVar15) {
            uVar2 = uVar12;
            if ((long)uVar12 < 5) {
              uVar2 = 4;
            }
            memcpy(local_270,&local_120,uVar2 << 2);
          }
          if ((long)uVar12 < (long)uVar15) {
            memcpy((void *)((long)pvVar13 + uVar12 * 4),(void *)((long)&local_120 + uVar12 * 4),
                   uVar15 * 4 + ((long)uVar1 >> 2) * -0x10);
          }
                    /* try { // try from 00c4d944 to 00c4d953 has its CatchHandler @ 00c4da08 */
          (**(code **)(*plVar16 + 0x18))((double)local_90,plVar16,&local_270,&local_160);
          if (local_270 != (void *)0x0) {
            free(*(void **)((long)local_270 + -8));
          }
        }
        lVar7 = *(long *)(param_1 + 0xd8);
        uVar11 = uVar11 + 1;
        puVar14 = puVar14 + 0x2c;
      } while (uVar11 < *(ulong *)(lVar7 + 0x10f0));
    }
  }
  lVar7 = param_4[1] - *param_4;
  if ((lVar7 != -0x14) && ((*param_4 != 0 || (lVar7 == 0)))) {
                    /* try { // try from 00c4d998 to 00c4d9f7 has its CatchHandler @ 00c4da00 */
    uVar18 = FUN_015f1aec((lVar7 >> 2) * -0x3333333333333333);
    *(undefined4 *)(param_6 + 0xe20) = uVar18;
    FUN_0068f824(auStack_218);
    if (*(long *)(lVar3 + 0x28) == local_78) {
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00c4d9e8:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00c4da3c  FUN_00c4da3c  size=8

void FUN_00c4da3c(long param_1)

{
  FUN_00f43a90(*(undefined8 *)(param_1 + 0xd8));
  return;
}


// ==== 00c4da44  FUN_00c4da44  size=16

undefined1 FUN_00c4da44(long param_1)

{
  return *(undefined1 *)(*(long *)(param_1 + 0xd8) + 0x3082);
}


// ==== 00c4da54  FUN_00c4da54  size=16

undefined1 FUN_00c4da54(long param_1)

{
  return *(undefined1 *)(*(long *)(param_1 + 0xd8) + 0x72a0);
}


// ==== 00c4da64  FUN_00c4da64  size=80

void FUN_00c4da64(long param_1)

{
  if (*(long *)(param_1 + 0xd8) != 0) {
    FUN_00f22d80();
  }
  *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xf8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0xffffffffffffffff;
  return;
}


// ==== 00c4dab4  FUN_00c4dab4  size=20

void FUN_00c4dab4(long param_1)

{
  FUN_00f40c88(*(undefined8 *)(param_1 + 0xd8),4,0,0);
  return;
}


// ==== 00c4db7c  FUN_00c4db7c  size=656

void FUN_00c4db7c(float *param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  
  lVar4 = param_2 + (param_3 & 0xff) * 0x2f0;
  uVar5 = *(undefined8 *)(lVar4 + 0x1b0);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(lVar4 + 0x1b8);
  *(undefined8 *)param_1 = uVar5;
  uVar5 = *(undefined8 *)(lVar4 + 0x1c0);
  param_1[6] = *(float *)(lVar4 + 0x1c8);
  *(undefined8 *)(param_1 + 4) = uVar5;
  lVar4 = *(long *)(lVar4 + 0x1d0);
  while( true ) {
    if (lVar4 == 200) {
      return;
    }
    if (lVar4 - 200U < 100) break;
    lVar4 = param_2 + ((ulong)((int)lVar4 + 0x9c) & 0xff) * 0x2f0;
    fVar7 = param_1[3];
    fVar6 = *param_1;
    fVar8 = (float)*(undefined8 *)(param_1 + 1);
    fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
    fVar12 = *(float *)(lVar4 + 0x1b8);
    fVar17 = *(float *)(lVar4 + 0x1bc);
    fVar14 = *(float *)(lVar4 + 0x1c8);
    fVar9 = (float)*(undefined8 *)(lVar4 + 0x1b0);
    fVar11 = (float)((ulong)*(undefined8 *)(lVar4 + 0x1b0) >> 0x20);
    dVar23 = (double)CONCAT44(fVar11 * fVar7 + fVar8 * fVar17 + fVar10 * fVar9,
                              fVar9 * fVar7 + fVar6 * fVar17 + fVar8 * fVar12) -
             (double)CONCAT44(fVar6 * fVar12,fVar11 * fVar10);
    fVar16 = (float)((ulong)*(undefined8 *)(lVar4 + 0x1c0) >> 0x20);
    fVar15 = (float)*(undefined8 *)(lVar4 + 0x1c0);
    fVar18 = fVar6 * fVar16 - fVar8 * fVar15;
    dVar20 = (double)CONCAT44(fVar10 * fVar15,fVar8 * fVar14) -
             (double)CONCAT44(fVar6 * fVar14,fVar10 * fVar16);
    fVar21 = ((fVar7 * fVar17 - fVar6 * fVar9) - fVar8 * fVar11) - fVar12 * fVar10;
    fVar12 = (fVar7 * fVar12 + fVar17 * fVar10 + fVar6 * fVar11) - fVar9 * fVar8;
    fVar18 = fVar18 + fVar18;
    fVar17 = SUB84(dVar20,0);
    fVar17 = fVar17 + fVar17;
    fVar19 = (float)((ulong)dVar20 >> 0x20);
    fVar19 = fVar19 + fVar19;
    fVar22 = SUB84(dVar23,0);
    fVar9 = fVar22 * fVar22;
    fVar24 = (float)((ulong)dVar23 >> 0x20);
    fVar11 = fVar24 * fVar24;
    auVar1._4_4_ = fVar11;
    auVar1._0_4_ = fVar9;
    auVar1._8_4_ = fVar12 * fVar12;
    auVar1._12_4_ = fVar21 * fVar21;
    auVar2._4_4_ = fVar11;
    auVar2._0_4_ = fVar9;
    auVar2._8_4_ = fVar12 * fVar12;
    auVar2._12_4_ = fVar21 * fVar21;
    auVar13 = NEON_ext(auVar1,auVar2,8,1);
    dVar20 = (double)CONCAT44(fVar10 * fVar17,fVar8 * fVar18) -
             (double)CONCAT44(fVar6 * fVar18,fVar10 * fVar19);
    fVar9 = SQRT(fVar9 + fVar11 + auVar13._0_4_ + auVar13._4_4_);
    *(ulong *)(param_1 + 4) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) +
                  fVar16 + fVar19 * fVar7 + (float)((ulong)dVar20 >> 0x20),
                  (float)*(undefined8 *)(param_1 + 4) + fVar15 + fVar17 * fVar7 + SUB84(dVar20,0));
    *(ulong *)(param_1 + 2) = CONCAT44(fVar21 / fVar9,fVar12 / fVar9);
    *(ulong *)param_1 = CONCAT44(fVar24 / fVar9,fVar22 / fVar9);
    param_1[6] = param_1[6] + (fVar6 * fVar19 - fVar8 * fVar17) + fVar7 + fVar18 * fVar14;
    lVar4 = *(long *)(lVar4 + 0x1d0);
  }
  param_2 = param_2 + ((ulong)((int)lVar4 + 0x38) & 0xff) * 0x330;
  fVar7 = param_1[3];
  fVar6 = *param_1;
  fVar8 = (float)*(undefined8 *)(param_1 + 1);
  fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
  fVar14 = *(float *)(param_2 + 0xccc);
  fVar12 = *(float *)(param_2 + 0xcc8);
  fVar16 = *(float *)(param_2 + 0xcd8);
  fVar9 = (float)*(undefined8 *)(param_2 + 0xcc0);
  fVar11 = (float)((ulong)*(undefined8 *)(param_2 + 0xcc0) >> 0x20);
  dVar23 = (double)CONCAT44(fVar11 * fVar7 + fVar8 * fVar14 + fVar10 * fVar9,
                            fVar9 * fVar7 + fVar6 * fVar14 + fVar8 * fVar12) -
           (double)CONCAT44(fVar6 * fVar12,fVar11 * fVar10);
  fVar19 = (float)((ulong)*(undefined8 *)(param_2 + 0xcd0) >> 0x20);
  fVar17 = (float)*(undefined8 *)(param_2 + 0xcd0);
  fVar18 = fVar6 * fVar19 - fVar8 * fVar17;
  dVar20 = (double)CONCAT44(fVar10 * fVar17,fVar8 * fVar16) -
           (double)CONCAT44(fVar6 * fVar16,fVar10 * fVar19);
  fVar21 = ((fVar7 * fVar14 - fVar6 * fVar9) - fVar8 * fVar11) - fVar12 * fVar10;
  fVar12 = (fVar7 * fVar12 + fVar14 * fVar10 + fVar6 * fVar11) - fVar9 * fVar8;
  fVar18 = fVar18 + fVar18;
  fVar14 = SUB84(dVar20,0);
  fVar14 = fVar14 + fVar14;
  fVar15 = (float)((ulong)dVar20 >> 0x20);
  fVar15 = fVar15 + fVar15;
  fVar22 = SUB84(dVar23,0);
  fVar9 = fVar22 * fVar22;
  fVar24 = (float)((ulong)dVar23 >> 0x20);
  fVar11 = fVar24 * fVar24;
  auVar13._4_4_ = fVar11;
  auVar13._0_4_ = fVar9;
  auVar13._8_4_ = fVar12 * fVar12;
  auVar13._12_4_ = fVar21 * fVar21;
  auVar3._4_4_ = fVar11;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar12 * fVar12;
  auVar3._12_4_ = fVar21 * fVar21;
  auVar13 = NEON_ext(auVar13,auVar3,8,1);
  dVar20 = (double)CONCAT44(fVar10 * fVar14,fVar8 * fVar18) -
           (double)CONCAT44(fVar6 * fVar18,fVar10 * fVar15);
  fVar9 = SQRT(fVar9 + fVar11 + auVar13._0_4_ + auVar13._4_4_);
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) +
                fVar19 + fVar15 * fVar7 + (float)((ulong)dVar20 >> 0x20),
                (float)*(undefined8 *)(param_1 + 4) + fVar17 + fVar14 * fVar7 + SUB84(dVar20,0));
  *(ulong *)(param_1 + 2) = CONCAT44(fVar21 / fVar9,fVar12 / fVar9);
  *(ulong *)param_1 = CONCAT44(fVar24 / fVar9,fVar22 / fVar9);
  param_1[6] = param_1[6] + (fVar6 * fVar15 - fVar8 * fVar14) + fVar7 + fVar18 * fVar16;
  return;
}


// ==== 00c4def0  FUN_00c4def0  size=364

void FUN_00c4def0(long *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *local_90 [4];
  long *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar6 = *param_1;
  lVar7 = param_1[1];
  if (lVar7 == lVar6) {
    lVar3 = param_2[1];
  }
  else {
    lVar3 = param_2[1];
    puVar1 = PTR_DAT_0199e048 + 0x10;
    do {
      uVar11 = *(undefined8 *)(lVar7 + -0x58);
      uVar10 = *(undefined8 *)(lVar7 + -0x60);
      uVar9 = *(undefined8 *)(lVar7 + -0x48);
      uVar8 = *(undefined8 *)(lVar7 + -0x50);
      *(undefined8 *)(lVar3 + -0x40) = *(undefined8 *)(lVar7 + -0x40);
      *(undefined8 *)(lVar3 + -0x58) = uVar11;
      *(undefined8 *)(lVar3 + -0x60) = uVar10;
      *(undefined8 *)(lVar3 + -0x48) = uVar9;
      *(undefined8 *)(lVar3 + -0x50) = uVar8;
      *(undefined1 *)(lVar3 + -0x38) = *(undefined1 *)(lVar7 + -0x38);
      lVar5 = *(long *)(lVar7 + -0x10);
      if (lVar5 == 0) {
        *(undefined8 *)(lVar3 + -0x10) = 0;
      }
      else if (lVar7 + -0x30 == lVar5) {
        *(long *)(lVar3 + -0x10) = lVar3 + -0x30;
                    /* try { // try from 00c4dfb8 to 00c4dfbb has its CatchHandler @ 00c4e05c */
        (**(code **)(**(long **)(lVar7 + -0x10) + 0x18))();
      }
      else {
        *(long *)(lVar3 + -0x10) = lVar5;
        *(undefined8 *)(lVar7 + -0x10) = 0;
      }
      lVar3 = lVar7 + -0x30;
      lVar7 = lVar7 + -0x60;
      local_90[0] = puVar1;
      local_70 = (long *)local_90;
      FUN_00c4e19c(local_90,lVar3);
      if (local_90 == (undefined **)local_70) {
        pcVar4 = *(code **)(*local_70 + 0x20);
LAB_00c4df48:
        (*pcVar4)();
      }
      else if (local_70 != (long *)0x0) {
        pcVar4 = *(code **)(*local_70 + 0x28);
        goto LAB_00c4df48;
      }
      lVar3 = param_2[1] + -0x60;
      param_2[1] = lVar3;
    } while (lVar6 != lVar7);
    lVar6 = *param_1;
  }
  *param_1 = lVar3;
  param_2[1] = lVar6;
  lVar6 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar6;
  lVar6 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar6;
  *param_2 = param_2[1];
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4e060  FUN_00c4e060  size=152

void FUN_00c4e060(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  undefined1 local_28 [8];
  
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  do {
    if (lVar4 == lVar1) {
      if ((void *)*param_1 != (void *)0x0) {
        free((void *)*param_1);
      }
      return;
    }
    param_1[2] = lVar4 + -0x60;
    local_28[0] = *(undefined1 *)(lVar4 + -0x38);
    plVar2 = *(long **)(lVar4 + -0x10);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c4e0f4 to 00c4e0f7 has its CatchHandler @ 00c4e0fc */
      FUN_0069f780();
    }
                    /* try { // try from 00c4e0b4 to 00c4e0bb has its CatchHandler @ 00c4e0f8 */
    (**(code **)(*plVar2 + 0x30))(plVar2,local_28);
    plVar2 = *(long **)(lVar4 + -0x10);
    if ((long *)(lVar4 + -0x30) == plVar2) {
      pcVar3 = *(code **)(*plVar2 + 0x20);
LAB_00c4e080:
      (*pcVar3)();
    }
    else if (plVar2 != (long *)0x0) {
      pcVar3 = *(code **)(*plVar2 + 0x28);
      goto LAB_00c4e080;
    }
    lVar4 = param_1[2];
  } while( true );
}


// ==== 00c4e110  FUN_00c4e110  size=36

void FUN_00c4e110(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_0199e048 + 0x10);
  return;
}


// ==== 00c4e134  FUN_00c4e134  size=20

void FUN_00c4e134(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199e048 + 0x10);
  return;
}


// ==== 00c4e148  FUN_00c4e148  size=72

long FUN_00c4e148(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN5viper17LockedImuRingViewC1EOS_0199e080) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN5viper17LockedImuRingViewC1EOS_0199e080),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00c4e190  FUN_00c4e190  size=12

undefined * FUN_00c4e190(void)

{
  return PTR_PTR_0199e088;
}


// ==== 00c4e19c  FUN_00c4e19c  size=368

void FUN_00c4e19c(long *param_1,long *param_2)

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
                    /* try { // try from 00c4e288 to 00c4e28f has its CatchHandler @ 00c4e30c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 00c4e2b0 to 00c4e2b7 has its CatchHandler @ 00c4e30c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 00c4e2d8 to 00c4e2e3 has its CatchHandler @ 00c4e30c */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 00c4e20c to 00c4e213 has its CatchHandler @ 00c4e310 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00c4e1f4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00c4e1f4;
    }
                    /* try { // try from 00c4e238 to 00c4e243 has its CatchHandler @ 00c4e310 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00c4e1f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4e314  FUN_00c4e314  size=464

void FUN_00c4e314(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_98;
  undefined8 *puStack_90;
  undefined8 *local_88;
  long lStack_80;
  long *local_78;
  undefined *local_70 [4];
  undefined **local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_78 = param_1 + 2;
  lVar5 = *local_78 - *param_1 >> 5;
  uVar6 = lVar5 * 0x5555555555555556;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x155555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    local_98 = 0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_98 = FUN_0068b3fc(uVar1 * 0x60);
  }
  puStack_90 = (undefined8 *)(local_98 + lVar7 * 0x20);
  lStack_80 = local_98 + uVar1 * 0x60;
  uVar11 = param_2[1];
  uVar10 = *param_2;
  uVar9 = param_2[3];
  uVar8 = param_2[2];
  puStack_90[4] = param_2[4];
  puStack_90[1] = uVar11;
  *puStack_90 = uVar10;
  puStack_90[3] = uVar9;
  puStack_90[2] = uVar8;
  *(undefined1 *)(puStack_90 + 5) = *(undefined1 *)(param_2 + 5);
  plVar3 = (long *)param_2[10];
  local_88 = puStack_90;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)(local_98 + lVar7 * 0x20 + 0x50) = 0;
  }
  else if (param_2 + 6 == plVar3) {
    *(undefined8 **)(local_98 + lVar7 * 0x20 + 0x50) = puStack_90 + 6;
                    /* try { // try from 00c4e434 to 00c4e43b has its CatchHandler @ 00c4e4e4 */
    (**(code **)(*plVar3 + 0x18))(plVar3);
  }
  else {
    *(long **)(local_98 + lVar7 * 0x20 + 0x50) = plVar3;
    param_2[10] = 0;
  }
  local_70[0] = PTR_DAT_0199e048 + 0x10;
  local_50 = local_70;
  FUN_00c4e19c(local_70,param_2 + 6);
  if (local_70 == local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (undefined **)0x0) goto LAB_00c4e488;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00c4e488:
  local_88 = local_88 + 0xc;
                    /* try { // try from 00c4e494 to 00c4e49f has its CatchHandler @ 00c4e4e8 */
  FUN_00c4def0(param_1,&local_98);
  FUN_00c4e060(&local_98);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4e4fc  FUN_00c4e4fc  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c4e4fc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 *local_1a0;
  undefined *puStack_198;
  undefined8 *local_190;
  undefined *puStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined *puStack_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  local_1c8 = param_10;
  uStack_1c0 = param_9;
  local_1a0 = &local_1a8;
  local_190 = &uStack_1b0;
  local_1d8 = param_12;
  uStack_1d0 = param_11;
  local_170 = &local_1b8;
  puStack_198 = PTR_FUN_01997390;
  puStack_188 = PTR_FUN_01997390;
  uStack_178 = 0;
  puStack_168 = PTR_FUN_01997390;
  local_f0 = &local_e8;
  local_160 = &uStack_1c0;
  local_150 = &local_1c8;
  local_140 = &uStack_1d0;
  local_130 = &local_1d8;
  puStack_158 = PTR_FUN_01997390;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_148 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_01999640;
  puStack_128 = PTR_FUN_01999640;
  local_120 = param_13;
  uStack_118 = param_14;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c4e5d8 to 00c4e60b has its CatchHandler @ 00c4e650 */
  local_1b8 = param_8;
  uStack_1b0 = param_6;
  local_1a8 = param_5;
  local_180 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdfffff3ff,&local_1a0,0);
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


// ==== 00c4e9ec  FUN_00c4e9ec  size=96

void FUN_00c4e9ec(undefined1 *param_1,long *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  plVar1 = (long *)param_2[4];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x30) = 0;
    return;
  }
  if (param_2 != plVar1) {
    uVar2 = (**(code **)(*plVar1 + 0x10))();
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    return;
  }
  *(undefined1 **)(param_1 + 0x30) = param_1 + 0x10;
                    /* WARNING: Could not recover jumptable at 0x00c4ea48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_2[4] + 0x18))();
  return;
}


// ==== 00c4ea4c  FUN_00c4ea4c  size=12

void FUN_00c4ea4c(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// ==== 00c4ea58  FUN_00c4ea58  size=8

void FUN_00c4ea58(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}


// ==== 00c4ea60  FUN_00c4ea60  size=992

/* WARNING: Removing unreachable block (ram,0x00c4ebfc) */
/* WARNING: Removing unreachable block (ram,0x00c4ec58) */
/* WARNING: Removing unreachable block (ram,0x00c4ec00) */

void FUN_00c4ea60(undefined8 param_1,undefined8 param_2,byte *param_3,ulong param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  char *pcStack_310d8;
  ulong uStack_310d0;
  char *pcStack_310c8;
  undefined8 uStack_310c0;
  char acStack_310b8 [8];
  undefined8 uStack_310b0;
  undefined8 uStack_310a8;
  undefined4 auStack_31090 [50015];
  undefined8 auStack_314 [4];
  undefined8 uStack_2f4;
  undefined1 local_2e8;
  undefined1 auStack_2e0 [12];
  char acStack_2d4 [628];
  ulong local_60;
  undefined4 local_58;
  ushort local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (((*param_3 & 1) != 0) && (*(long *)(param_3 + 0x30) != 0)) {
    acStack_310b8[0] = '\0';
    acStack_310b8[1] = '\0';
    acStack_310b8[2] = '\x01';
    acStack_310b8[3] = '\0';
    local_2e8 = 1;
    local_60 = 0;
    local_58 = 0;
    local_50 = local_50 & 0xff00;
    local_4e = 0;
    uStack_310b0 = param_1;
    uStack_310a8 = param_2;
    if (0x270 < param_4 >> 4) {
      pcStack_310d8 = "inliers.size()";
      pcStack_310c8 = "logTracker.inliers.max_size()";
      uStack_310c0 = 10000;
                    /* try { // try from 00c4ee1c to 00c4ee37 has its CatchHandler @ 00c4ee44 */
      uStack_310d0 = param_4;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("inliers.size() < logTracker.inliers.max_size()",&pcStack_310d8,&DAT_0040e0d9,0);
    }
    lVar8 = ((long)(param_4 * 0x14) >> 2) * -0x3333333333333333;
    if ((param_4 * 5 & 0x3fffffffffffffff) != 0) {
      puVar9 = (undefined4 *)(param_5 + 0x10);
      puVar12 = auStack_31090;
      do {
        uVar1 = puVar9[-4];
        lVar8 = lVar8 + -1;
        *(undefined2 *)(puVar12 + -3) = *(undefined2 *)(puVar9 + -3);
        puVar12[-4] = uVar1;
        *(undefined8 *)(puVar12 + -2) = *(undefined8 *)(puVar9 + -2);
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 5;
        puVar12 = puVar12 + 5;
      } while (lVar8 != 0);
    }
    if (*(char *)(param_7 + 8) != '\0') {
      uStack_2f4 = *(undefined8 *)(param_7 + 0x4c);
      auStack_314[3] = *(undefined8 *)(param_7 + 0x44);
      auStack_314[2] = *(undefined8 *)(param_7 + 0x3c);
      auStack_314[1] = *(undefined8 *)(param_7 + 0x34);
      auStack_314[0] = *(undefined8 *)(param_7 + 0x2c);
    }
    local_2e8 = *(undefined1 *)(param_7 + 0x58);
    FUN_00c4ef48(auStack_2e0,param_7 + 0x60,param_7 + 0x60 + *(long *)(param_7 + 0x2e0) * 0x40);
    local_58 = *(undefined4 *)(param_7 + 0x2e8);
    bVar3 = *(byte *)(param_7 + 0x2f2);
    local_50 = *(ushort *)(param_7 + 0x2f0);
    local_4e = CONCAT11(local_4e._1_1_,bVar3);
    if (local_4e._1_1_ == '\0') {
      if (*(char *)(param_7 + 0x2f3) != '\0') {
        local_4c = *(undefined2 *)(param_7 + 0x2f4);
        local_4e = CONCAT11(1,bVar3);
      }
    }
    else if (*(char *)(param_7 + 0x2f3) == '\0') {
      local_4e = (ushort)bVar3;
    }
    else {
      local_4c = *(undefined2 *)(param_7 + 0x2f4);
    }
    pcStack_310d8 = acStack_310b8;
    uStack_310d0 = 0x31070;
    plVar6 = *(long **)(param_3 + 0x30);
    pcStack_310c8 = pcStack_310d8;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c4ee38 to 00c4ee3b has its CatchHandler @ 00c4ee40 */
      FUN_0069f780();
    }
                    /* try { // try from 00c4ecfc to 00c4ed03 has its CatchHandler @ 00c4ee40 */
    (**(code **)(*plVar6 + 0x30))(plVar6,&pcStack_310d8);
    uVar5 = local_60;
    if (local_60 != 0) {
      uVar11 = local_60 - 1;
      if (uVar11 != 0) {
        uVar13 = uVar11 >> 0x3a;
        puVar10 = (undefined8 *)(uVar11 * 0x40);
        uVar11 = 0;
        if ((puVar10 < auStack_314 + local_60 * 8 ||
             (long)puVar10 - (long)(auStack_314 + local_60 * 8) == 0) && (uVar13 == 0)) {
          uVar13 = 0;
          uVar11 = local_60 & 0xfffffffffffffffe;
          pcVar7 = (char *)(auStack_314 + local_60 * 8);
          do {
            cVar2 = acStack_2d4[(uVar5 + (uVar13 ^ 0x3fffffffffffffe)) * 0x40];
            if (*pcVar7 != '\0') {
              *pcVar7 = '\0';
            }
            if (cVar2 != '\0') {
              acStack_2d4[(uVar5 + (uVar13 ^ 0x3fffffffffffffe)) * 0x40] = '\0';
            }
            uVar13 = uVar13 + 2;
            pcVar7 = pcVar7 + -0x80;
          } while (uVar11 != uVar13);
          if (uVar5 == uVar11) goto LAB_00c4edcc;
        }
      }
      lVar8 = uVar5 - uVar11;
      pcVar7 = (char *)(auStack_314 + uVar11 * -8 + uVar5 * 8);
      do {
        if (*pcVar7 != '\0') {
          *pcVar7 = '\0';
        }
        lVar8 = lVar8 + -1;
        pcVar7 = pcVar7 + -0x40;
      } while (lVar8 != 0);
    }
  }
LAB_00c4edcc:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c4ef1c  FUN_00c4ef1c  size=44

void FUN_00c4ef1c(undefined8 param_1,uint param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c4ef40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x78))(plVar1,param_2 & 1,0xffffffff,0);
    return;
  }
  return;
}


// ==== 00c4ef48  FUN_00c4ef48  size=492

void FUN_00c4ef48(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar6 = *(ulong *)(param_1 + 0x280);
  uVar4 = param_3 - param_2;
  uVar8 = (long)uVar4 >> 6;
  uVar1 = uVar8;
  if (uVar6 <= uVar8) {
    uVar1 = uVar6;
  }
  if (uVar1 == 0) {
    uVar9 = uVar6;
    uVar12 = uVar6;
    if (uVar6 == 0) goto LAB_00c4f098;
  }
  else {
    puVar5 = (undefined8 *)(param_2 + 0x10);
    lVar10 = -uVar1;
    pcVar13 = (char *)(param_1 + 0xc);
    do {
      uVar15 = puVar5[-2];
      *(undefined4 *)(pcVar13 + -5) = *(undefined4 *)((long)puVar5 + -9);
      *(undefined8 *)(pcVar13 + -0xc) = uVar15;
      if (*pcVar13 == '\0') {
        if (*(char *)((long)puVar5 + -4) != '\0') {
          uVar18 = puVar5[3];
          uVar17 = puVar5[2];
          uVar16 = puVar5[5];
          uVar15 = puVar5[4];
          uVar20 = puVar5[1];
          uVar19 = *puVar5;
          *pcVar13 = '\x01';
          goto LAB_00c4ef7c;
        }
      }
      else if (*(char *)((long)puVar5 + -4) == '\0') {
        *pcVar13 = '\0';
      }
      else {
        uVar18 = puVar5[3];
        uVar17 = puVar5[2];
        uVar16 = puVar5[5];
        uVar15 = puVar5[4];
        uVar20 = puVar5[1];
        uVar19 = *puVar5;
LAB_00c4ef7c:
        *(undefined8 *)(pcVar13 + 0x2c) = uVar16;
        *(undefined8 *)(pcVar13 + 0x24) = uVar15;
        *(undefined8 *)(pcVar13 + 0x1c) = uVar18;
        *(undefined8 *)(pcVar13 + 0x14) = uVar17;
        *(undefined8 *)(pcVar13 + 0xc) = uVar20;
        *(undefined8 *)(pcVar13 + 4) = uVar19;
      }
      puVar5 = puVar5 + 8;
      bVar3 = lVar10 != -1;
      lVar10 = lVar10 + 1;
      pcVar13 = pcVar13 + 0x40;
    } while (bVar3);
    uVar9 = *(ulong *)(param_1 + 0x280);
    uVar12 = uVar9 - uVar1;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) goto LAB_00c4f098;
  }
  uVar11 = uVar1;
  if (((1 < uVar12) && (!CARRY8(param_1 + uVar1 * 0x40 + 0xc,(uVar9 + ~uVar1) * 0x40))) &&
     (uVar9 + ~uVar1 >> 0x3a == 0)) {
    uVar14 = uVar12 & 0xfffffffffffffffe;
    pcVar13 = (char *)(param_1 + uVar1 * 0x40 + 0x4c);
    uVar11 = uVar14;
    do {
      if (pcVar13[-0x40] != '\0') {
        pcVar13[-0x40] = '\0';
      }
      if (*pcVar13 != '\0') {
        *pcVar13 = '\0';
      }
      uVar11 = uVar11 - 2;
      pcVar13 = pcVar13 + 0x80;
    } while (uVar11 != 0);
    uVar11 = uVar1 + uVar14;
    if (uVar12 == uVar14) goto LAB_00c4f098;
  }
  pcVar13 = (char *)(param_1 + uVar11 * 0x40 + 0xc);
  do {
    if (*pcVar13 != '\0') {
      *pcVar13 = '\0';
    }
    uVar11 = uVar11 + 1;
    pcVar13 = pcVar13 + 0x40;
  } while (uVar11 < uVar9);
LAB_00c4f098:
  *(ulong *)(param_1 + 0x280) = uVar8;
  if (uVar6 < uVar8) {
    uVar6 = uVar4;
    if ((long)uVar4 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    puVar5 = (undefined8 *)(param_2 + uVar1 * 0x40 + 0x10);
    puVar7 = (undefined1 *)(param_1 + uVar1 * 0x40 + 0xc);
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar8 = param_2 - param_3;
    if (param_2 - param_3 <= (long)uVar4) {
      uVar8 = uVar4;
    }
    lVar10 = uVar6 * (uVar8 >> 6) - uVar1;
    do {
      uVar2 = *(undefined4 *)((long)puVar5 + -9);
      uVar15 = puVar5[-2];
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + -5) = uVar2;
      *(undefined8 *)(puVar7 + -0xc) = uVar15;
      if (*(char *)((long)puVar5 + -4) != '\0') {
        uVar18 = puVar5[3];
        uVar17 = puVar5[2];
        uVar16 = puVar5[5];
        uVar15 = puVar5[4];
        uVar20 = puVar5[1];
        uVar19 = *puVar5;
        *puVar7 = 1;
        *(undefined8 *)(puVar7 + 0x2c) = uVar16;
        *(undefined8 *)(puVar7 + 0x24) = uVar15;
        *(undefined8 *)(puVar7 + 0x1c) = uVar18;
        *(undefined8 *)(puVar7 + 0x14) = uVar17;
        *(undefined8 *)(puVar7 + 0xc) = uVar20;
        *(undefined8 *)(puVar7 + 4) = uVar19;
      }
      lVar10 = lVar10 + -1;
      puVar5 = puVar5 + 8;
      puVar7 = puVar7 + 0x40;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 00c4f134  FUN_00c4f134  size=1756

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffe18 : 0x00c4f55c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c4f134(long param_1,undefined8 *param_2,undefined1 (*param_3) [12],long *param_4,
                 long param_5,undefined4 *param_6,undefined8 param_7,int param_8,byte param_9,
                 long *param_10,long *param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  int iVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  void *pvVar19;
  long lVar20;
  int *piVar21;
  ulong uVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 *local_1b0;
  undefined8 uStack_1a8;
  undefined8 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  undefined4 *puStack_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined4 *puStack_158;
  undefined4 *local_150;
  undefined4 *puStack_148;
  undefined4 *local_140;
  undefined4 *local_138;
  undefined4 *local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
  undefined4 *puStack_118;
  undefined4 *local_110;
  undefined4 *puStack_108;
  undefined8 local_100;
  undefined8 *puStack_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined4 *local_e0;
  long local_d8;
  undefined8 *local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x5c0);
  *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x5d8);
  *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(param_1 + 0x600);
  pvVar19 = (void *)*param_10;
  uVar18 = (ulong)param_8;
  param_10[1] = (long)pvVar19;
  if ((ulong)(param_10[2] - (long)pvVar19 >> 4) < uVar18) {
    if (param_8 < 0) goto LAB_00c4f804;
    lVar10 = FUN_0068b3fc(uVar18 * 0x10);
    *param_10 = lVar10;
    param_10[1] = lVar10;
    param_10[2] = lVar10 + uVar18 * 0x10;
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
  }
  pvVar19 = (void *)*param_11;
  param_11[1] = (long)pvVar19;
  if ((ulong)(param_11[2] - (long)pvVar19 >> 2) < uVar18) {
    if (param_8 < 0) {
LAB_00c4f804:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar10 = FUN_0068b3fc(uVar18 * 4);
    *param_11 = lVar10;
    param_11[1] = lVar10;
    param_11[2] = lVar10 + uVar18 * 4;
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
  }
  puVar2 = param_6 + param_5;
  local_170 = param_6;
  if ((param_5 != 0) && (iVar9 = FUN_01698dac(param_7,*param_6,*param_2), iVar9 < 0)) {
    param_5 = param_5 * 4;
    puVar12 = param_6;
    do {
      param_5 = param_5 + -4;
      local_170 = puVar2;
      if (param_5 == 0) break;
      puVar1 = puVar12 + 1;
      puVar12 = puVar12 + 1;
      iVar9 = FUN_01698dac(param_7,*puVar1,*param_2);
      local_170 = puVar12;
    } while (iVar9 < 0);
  }
  local_1c0 = param_6;
  uStack_1b8 = puVar2;
  local_1b0 = puVar2;
  uStack_1a8 = param_7;
  local_1a0 = param_2;
  puStack_198 = param_6;
  local_190 = puVar2;
  puStack_188 = puVar2;
  local_180 = param_6;
  local_178 = puVar2;
  uStack_168 = param_7;
  local_160 = param_2;
  puStack_158 = param_6;
  local_150 = puVar2;
  puStack_148 = puVar2;
  local_140 = param_6;
  local_138 = puVar2;
  local_130 = puVar2;
  uStack_128 = param_7;
  local_120 = param_2;
  puStack_118 = param_6;
  local_110 = puVar2;
  puStack_108 = puVar2;
  local_100 = param_7;
  puStack_f8 = param_2;
  local_f0 = param_6;
  local_e8 = puVar2;
  local_e0 = local_170;
  local_d8 = param_7;
  local_d0 = param_2;
  puStack_c8 = param_6;
  local_c0 = puVar2;
  puStack_b8 = puVar2;
  local_b0 = param_7;
  puStack_a8 = param_2;
  FUN_00c4ff90((long *)(param_1 + 0x5c0),&local_f0,&local_140,&local_180,&local_1c0,auStack_1c8,
               auStack_1d0);
  local_e8 = (undefined4 *)(param_1 + 0x860);
  local_e0 = (undefined4 *)(param_1 + 0x960);
  local_138 = (undefined4 *)(param_1 + 0x660);
  local_130 = (undefined4 *)(param_1 + 0x760);
  local_d8 = param_1 + 0xa60;
  local_178 = (undefined4 *)(param_1 + 0x620);
  local_f0 = (undefined4 *)0x4000000040;
  local_140 = (undefined4 *)0x4000000040;
  local_180 = (undefined4 *)0x40;
  auVar7._12_4_ = (int)((ulong)*(undefined8 *)(*param_3 + 8) >> 0x20);
  auVar7._0_12_ = *param_3;
  fVar25 = (float)SUB128(*param_3,0);
  fVar27 = (float)auVar7._8_8_;
  uVar13 = param_2[3];
  if (uVar13 != 0) {
    fVar28 = (float)*(double *)(param_3[1] + 4);
    fVar30 = (float)*(double *)param_3[2];
    dVar32 = *(double *)(param_3[2] + 8);
    dVar34 = *(double *)(param_3[3] + 4);
    dVar36 = *(double *)param_3[4];
    fVar28 = SQRT(fVar25 * fVar25 + fVar27 * fVar27 + fVar28 * fVar28 + fVar30 * fVar30);
    fVar25 = fVar25 / fVar28;
    fVar27 = fVar27 / fVar28;
    fVar30 = (float)*(double *)(param_3[1] + 4) / fVar28;
    fVar28 = (float)*(double *)param_3[2] / fVar28;
    lVar10 = 0;
    uVar23 = 0;
    do {
      if (uVar23 < uVar13) {
        uVar13 = 0;
        lVar20 = lVar10;
        do {
          lVar16 = uVar13 * 4;
          lVar3 = param_2[2] + lVar20;
          fVar24 = *(float *)(lVar3 + 8);
          fVar26 = *(float *)(lVar3 + 0xc);
          fVar29 = *(float *)(lVar3 + 4);
          fVar33 = fVar30 * fVar29 - fVar25 * fVar26;
          fVar31 = fVar27 * fVar26 - fVar30 * fVar24;
          fVar35 = fVar25 * fVar24 - fVar27 * fVar29;
          fVar33 = fVar33 + fVar33;
          fVar31 = fVar31 + fVar31;
          fVar35 = fVar35 + fVar35;
          *(float *)((long)local_e8 + lVar16) =
               fVar28 + fVar31 * fVar29 + (fVar27 * fVar35 - fVar30 * fVar33) + (float)dVar32;
          *(float *)((long)local_e0 + lVar16) =
               fVar28 + fVar33 * fVar24 + (fVar30 * fVar31 - fVar25 * fVar35) + (float)dVar34;
          *(float *)(local_d8 + lVar16) =
               (fVar25 * fVar33 - fVar27 * fVar31) + fVar28 + fVar35 * fVar26 + (float)dVar36;
          if (uVar13 == 0x3f) {
            uVar13 = 0x40;
            break;
          }
          uVar13 = uVar13 + 1;
          lVar20 = lVar20 + 0x34;
        } while (uVar23 + uVar13 < (ulong)param_2[3]);
      }
      else {
        uVar13 = 0;
      }
      local_f0 = (undefined4 *)CONCAT44(local_f0._4_4_,(int)uVar13);
      (**(code **)(*param_4 + 0xe0))(param_4,&local_f0,&local_140,&local_180);
      if ((int)uVar13 != 0) {
        uVar22 = 0;
        do {
          if (*(char *)((long)local_178 + uVar22) != '\0') {
            lVar20 = uVar22 * 4;
            fVar24 = *(float *)((long)local_e8 + lVar20);
            fVar26 = *(float *)((long)local_e0 + lVar20);
            dVar8 = (double)*(float *)(local_d8 + lVar20);
            dVar6 = (double)(**(code **)(*param_4 + 0xa0))(param_4);
            if ((0.0 < dVar8) &&
               ((double)fVar24 * (double)fVar24 + (double)fVar26 * (double)fVar26 <
                dVar6 * dVar8 * dVar8)) {
              fVar24 = *(float *)((long)local_138 + lVar20);
              fVar26 = *(float *)((long)local_130 + lVar20);
              iVar9 = (**(code **)(*param_4 + 0x80))(param_4);
              if ((4.0 <= fVar24) &&
                 (((4.0 <= fVar26 && (fVar24 <= (float)((short)iVar9 + -5))) &&
                  (fVar26 <= (float)((iVar9 >> 0x10) + -5))))) {
                uVar17 = *(ulong *)(param_1 + 0x5f0);
                uVar11 = (undefined4)(uVar22 + uVar23);
                if (uVar17 != 0) {
                  iVar9 = *(int *)(param_2[2] + (uVar22 + uVar23) * 0x34);
                  uVar5 = 0;
                  if (uVar17 != 0) {
                    uVar5 = (ulong)(long)iVar9 / uVar17;
                  }
                  puVar4 = (ulong *)(*(long *)(param_1 + 0x5d8) + ((long)iVar9 - uVar5 * uVar17) * 8
                                    );
                  uVar17 = *puVar4;
                  uVar5 = puVar4[1];
                  if (uVar17 < uVar5) {
                    piVar21 = (int *)(*(long *)(param_1 + 0x5c0) + uVar17 * 8);
                    lVar20 = uVar5 - uVar17;
                    do {
                      if (*piVar21 == iVar9) {
                        if (*(int **)(param_1 + 0x5c8) != piVar21) {
                          local_1c0 = (undefined4 *)CONCAT44(fVar26,fVar24);
                          uStack_1b8 = (undefined4 *)CONCAT44(0x7f7fffff,uVar11);
                          puVar15 = (undefined8 *)param_10[1];
                          if (puVar15 < (undefined8 *)param_10[2]) {
                            puVar15[1] = uStack_1b8;
                            *puVar15 = local_1c0;
                            param_10[1] = (long)(puVar15 + 2);
                            piVar14 = (int *)param_11[1];
                            if (piVar14 == (int *)param_11[2]) {
LAB_00c4f6fc:
                              FUN_006c160c(param_11,piVar21 + 1);
                              goto LAB_00c4f4f4;
                            }
                          }
                          else {
                            FUN_00732258(param_10,&local_1c0);
                            piVar14 = (int *)param_11[1];
                            if (piVar14 == (int *)param_11[2]) goto LAB_00c4f6fc;
                          }
                          *piVar14 = piVar21[1];
                          param_11[1] = (long)(piVar14 + 1);
                          goto LAB_00c4f4f4;
                        }
                        break;
                      }
                      lVar20 = lVar20 + -1;
                      piVar21 = piVar21 + 2;
                    } while (lVar20 != 0);
                  }
                }
                local_1c0 = (undefined4 *)CONCAT44(fVar26,fVar24);
                uStack_1b8 = (undefined4 *)CONCAT44(0x3f800000,uVar11);
                puVar15 = *(undefined8 **)(param_1 + 0x608);
                if (puVar15 < *(undefined8 **)(param_1 + 0x610)) {
                  puVar15[1] = uStack_1b8;
                  *puVar15 = local_1c0;
                  *(undefined8 **)(param_1 + 0x608) = puVar15 + 2;
                }
                else {
                  FUN_00732258(param_1 + 0x600,&local_1c0);
                }
              }
            }
          }
LAB_00c4f4f4:
          uVar22 = uVar22 + 1;
        } while (uVar22 != (uVar13 & 0xffffffff));
      }
      uVar13 = param_2[3];
      uVar23 = uVar23 + 0x40;
      lVar10 = lVar10 + 0xd00;
    } while (uVar23 < uVar13);
  }
  uVar13 = param_10[1] - *param_10 >> 4;
  if (uVar13 < uVar18) {
    if ((param_9 & 1) == 0) {
      lVar20 = *(long *)(param_1 + 0x600);
      lVar10 = lVar20 + (uVar18 - uVar13) * 0x10;
      if (uVar13 + (*(long *)(param_1 + 0x608) - lVar20 >> 4) <= uVar18) {
        lVar10 = *(long *)(param_1 + 0x608);
      }
      FUN_00bf8ad8(param_10,param_10[1],lVar20,lVar10);
    }
    else {
      iVar9 = (**(code **)(*param_4 + 0x80))(param_4);
      local_1c0 = (undefined4 *)CONCAT44(iVar9 >> 0x10,(int)(short)iVar9);
      FUN_015f235c(param_1 + 0x588,param_8,&local_1c0,param_1 + 0x600,param_10,param_1);
    }
    local_1c0 = (undefined4 *)CONCAT44(local_1c0._4_4_,0xffffffff);
    uVar18 = param_10[1] - *param_10 >> 4;
    uVar13 = param_11[1] - *param_11 >> 2;
    if (uVar18 < uVar13 || uVar18 - uVar13 == 0) {
      if (uVar18 < uVar13) {
        param_11[1] = *param_11 + uVar18 * 4;
      }
    }
    else {
      FUN_006c3170(param_11,uVar18 - uVar13,&local_1c0);
    }
  }
  return;
}


// ==== 00c4f810  FUN_00c4f810  size=1680

void FUN_00c4f810(long param_1,undefined8 *param_2,undefined1 (*param_3) [12],long *param_4,
                 long param_5,undefined4 *param_6,undefined8 param_7,int param_8,byte param_9,
                 long *param_10,long *param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  void *pvVar17;
  ulong uVar18;
  long lVar19;
  int *piVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 *local_1b0;
  undefined8 uStack_1a8;
  undefined8 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  undefined4 *puStack_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined4 *puStack_158;
  undefined4 *local_150;
  undefined4 *puStack_148;
  undefined4 *local_140;
  undefined4 *local_138;
  undefined4 *local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
  undefined4 *puStack_118;
  undefined4 *local_110;
  undefined4 *puStack_108;
  undefined8 local_100;
  undefined8 *puStack_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined4 *local_e0;
  long local_d8;
  undefined8 *local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x5c0);
  *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x5d8);
  *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(param_1 + 0x600);
  pvVar17 = (void *)*param_10;
  uVar16 = (ulong)param_8;
  param_10[1] = (long)pvVar17;
  if ((ulong)(param_10[2] - (long)pvVar17 >> 4) < uVar16) {
    if (param_8 < 0) goto LAB_00c4fe94;
    lVar9 = FUN_0068b3fc(uVar16 * 0x10);
    *param_10 = lVar9;
    param_10[1] = lVar9;
    param_10[2] = lVar9 + uVar16 * 0x10;
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  pvVar17 = (void *)*param_11;
  param_11[1] = (long)pvVar17;
  if ((ulong)(param_11[2] - (long)pvVar17 >> 2) < uVar16) {
    if (param_8 < 0) {
LAB_00c4fe94:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = FUN_0068b3fc(uVar16 * 4);
    *param_11 = lVar9;
    param_11[1] = lVar9;
    param_11[2] = lVar9 + uVar16 * 4;
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  puVar2 = param_6 + param_5;
  local_170 = param_6;
  if ((param_5 != 0) && (iVar8 = FUN_01698dac(param_7,*param_6,*param_2), iVar8 < 0)) {
    param_5 = param_5 * 4;
    puVar10 = param_6;
    do {
      param_5 = param_5 + -4;
      local_170 = puVar2;
      if (param_5 == 0) break;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      iVar8 = FUN_01698dac(param_7,*puVar1,*param_2);
      local_170 = puVar10;
    } while (iVar8 < 0);
  }
  local_1c0 = param_6;
  uStack_1b8 = puVar2;
  local_1b0 = puVar2;
  uStack_1a8 = param_7;
  local_1a0 = param_2;
  puStack_198 = param_6;
  local_190 = puVar2;
  puStack_188 = puVar2;
  local_180 = param_6;
  local_178 = puVar2;
  uStack_168 = param_7;
  local_160 = param_2;
  puStack_158 = param_6;
  local_150 = puVar2;
  puStack_148 = puVar2;
  local_140 = param_6;
  local_138 = puVar2;
  local_130 = puVar2;
  uStack_128 = param_7;
  local_120 = param_2;
  puStack_118 = param_6;
  local_110 = puVar2;
  puStack_108 = puVar2;
  local_100 = param_7;
  puStack_f8 = param_2;
  local_f0 = param_6;
  local_e8 = puVar2;
  local_e0 = local_170;
  local_d8 = param_7;
  local_d0 = param_2;
  puStack_c8 = param_6;
  local_c0 = puVar2;
  puStack_b8 = puVar2;
  local_b0 = param_7;
  puStack_a8 = param_2;
  FUN_00c50388((long *)(param_1 + 0x5c0),&local_f0,&local_140,&local_180,&local_1c0,auStack_1c8,
               auStack_1d0);
  local_e8 = (undefined4 *)(param_1 + 0x860);
  local_e0 = (undefined4 *)(param_1 + 0x960);
  local_138 = (undefined4 *)(param_1 + 0x660);
  local_130 = (undefined4 *)(param_1 + 0x760);
  local_178 = (undefined4 *)(param_1 + 0x620);
  local_180 = (undefined4 *)0x40;
  local_d8 = param_1 + 0xa60;
  local_f0 = (undefined4 *)0x4000000040;
  local_140 = (undefined4 *)0x4000000040;
  auVar6._12_4_ = (int)((ulong)*(undefined8 *)(*param_3 + 8) >> 0x20);
  auVar6._0_12_ = *param_3;
  fVar23 = (float)SUB128(*param_3,0);
  fVar25 = (float)auVar6._8_8_;
  uVar11 = param_2[3];
  if (uVar11 != 0) {
    fVar26 = (float)*(double *)(param_3[1] + 4);
    fVar28 = (float)*(double *)param_3[2];
    dVar30 = *(double *)(param_3[2] + 8);
    dVar32 = *(double *)(param_3[3] + 4);
    dVar34 = *(double *)param_3[4];
    fVar26 = SQRT(fVar23 * fVar23 + fVar25 * fVar25 + fVar26 * fVar26 + fVar28 * fVar28);
    fVar23 = fVar23 / fVar26;
    fVar25 = fVar25 / fVar26;
    fVar28 = (float)*(double *)(param_3[1] + 4) / fVar26;
    fVar26 = (float)*(double *)param_3[2] / fVar26;
    lVar9 = 0;
    uVar18 = 0;
    do {
      if (uVar18 < uVar11) {
        uVar11 = 0;
        lVar19 = lVar9;
        do {
          lVar14 = uVar11 * 4;
          lVar3 = param_2[2] + lVar19;
          fVar22 = *(float *)(lVar3 + 8);
          fVar24 = *(float *)(lVar3 + 0xc);
          fVar27 = *(float *)(lVar3 + 4);
          fVar31 = fVar28 * fVar27 - fVar23 * fVar24;
          fVar29 = fVar25 * fVar24 - fVar28 * fVar22;
          fVar33 = fVar23 * fVar22 - fVar25 * fVar27;
          fVar31 = fVar31 + fVar31;
          fVar29 = fVar29 + fVar29;
          fVar33 = fVar33 + fVar33;
          *(float *)((long)local_e8 + lVar14) =
               fVar26 + fVar29 * fVar27 + (fVar25 * fVar33 - fVar28 * fVar31) + (float)dVar30;
          *(float *)((long)local_e0 + lVar14) =
               fVar26 + fVar31 * fVar22 + (fVar28 * fVar29 - fVar23 * fVar33) + (float)dVar32;
          *(float *)(local_d8 + lVar14) =
               (fVar23 * fVar31 - fVar25 * fVar29) + fVar26 + fVar33 * fVar24 + (float)dVar34;
          if (uVar11 == 0x3f) {
            uVar11 = 0x40;
            break;
          }
          uVar11 = uVar11 + 1;
          lVar19 = lVar19 + 0x34;
        } while (uVar18 + uVar11 < (ulong)param_2[3]);
      }
      else {
        uVar11 = 0;
      }
      local_f0 = (undefined4 *)CONCAT44(local_f0._4_4_,(int)uVar11);
      (**(code **)(*param_4 + 0xe0))(param_4,&local_f0,&local_140,&local_180);
      if ((int)uVar11 != 0) {
        uVar21 = 0;
        do {
          if (*(char *)((long)local_178 + uVar21) != '\0') {
            lVar19 = uVar21 * 4;
            fVar24 = *(float *)((long)local_e8 + lVar19);
            fVar29 = *(float *)((long)local_e0 + lVar19);
            fVar27 = *(float *)(local_d8 + lVar19);
            fVar22 = (float)(**(code **)(*param_4 + 0xa0))(param_4);
            if ((0.0 < fVar27) && (fVar24 + fVar24 * fVar29 * fVar29 < fVar22 * fVar27 * fVar27)) {
              fVar22 = *(float *)((long)local_138 + lVar19);
              fVar24 = *(float *)((long)local_130 + lVar19);
              iVar8 = (**(code **)(*param_4 + 0x80))(param_4);
              if ((4.0 <= fVar22) &&
                 (((4.0 <= fVar24 && (fVar22 <= (float)((short)iVar8 + -1) + -4.0)) &&
                  (fVar24 <= (float)((iVar8 >> 0x10) + -1) + -4.0)))) {
                uVar15 = *(ulong *)(param_1 + 0x5f0);
                uVar7 = (undefined4)(uVar21 + uVar18);
                if (uVar15 != 0) {
                  iVar8 = *(int *)(param_2[2] + (uVar21 + uVar18) * 0x34);
                  uVar5 = 0;
                  if (uVar15 != 0) {
                    uVar5 = (ulong)(long)iVar8 / uVar15;
                  }
                  puVar4 = (ulong *)(*(long *)(param_1 + 0x5d8) + ((long)iVar8 - uVar5 * uVar15) * 8
                                    );
                  uVar15 = *puVar4;
                  uVar5 = puVar4[1];
                  if (uVar15 < uVar5) {
                    piVar20 = (int *)(*(long *)(param_1 + 0x5c0) + uVar15 * 8);
                    lVar19 = uVar5 - uVar15;
                    do {
                      if (*piVar20 == iVar8) {
                        if (*(int **)(param_1 + 0x5c8) != piVar20) {
                          local_1c0 = (undefined4 *)CONCAT44(fVar24,fVar22);
                          uStack_1b8 = (undefined4 *)CONCAT44(0x7f7fffff,uVar7);
                          puVar13 = (undefined8 *)param_10[1];
                          if (puVar13 < (undefined8 *)param_10[2]) {
                            puVar13[1] = uStack_1b8;
                            *puVar13 = local_1c0;
                            param_10[1] = (long)(puVar13 + 2);
                            piVar12 = (int *)param_11[1];
                            if (piVar12 == (int *)param_11[2]) {
LAB_00c4fd88:
                              FUN_006c160c(param_11,piVar20 + 1);
                              goto LAB_00c4fbb8;
                            }
                          }
                          else {
                            FUN_00732258(param_10,&local_1c0);
                            piVar12 = (int *)param_11[1];
                            if (piVar12 == (int *)param_11[2]) goto LAB_00c4fd88;
                          }
                          *piVar12 = piVar20[1];
                          param_11[1] = (long)(piVar12 + 1);
                          goto LAB_00c4fbb8;
                        }
                        break;
                      }
                      lVar19 = lVar19 + -1;
                      piVar20 = piVar20 + 2;
                    } while (lVar19 != 0);
                  }
                }
                local_1c0 = (undefined4 *)CONCAT44(fVar24,fVar22);
                uStack_1b8 = (undefined4 *)CONCAT44(0x3f800000,uVar7);
                puVar13 = *(undefined8 **)(param_1 + 0x608);
                if (puVar13 < *(undefined8 **)(param_1 + 0x610)) {
                  puVar13[1] = uStack_1b8;
                  *puVar13 = local_1c0;
                  *(undefined8 **)(param_1 + 0x608) = puVar13 + 2;
                }
                else {
                  FUN_00732258(param_1 + 0x600,&local_1c0);
                }
              }
            }
          }
LAB_00c4fbb8:
          uVar21 = uVar21 + 1;
        } while (uVar21 != (uVar11 & 0xffffffff));
      }
      uVar11 = param_2[3];
      uVar18 = uVar18 + 0x40;
      lVar9 = lVar9 + 0xd00;
    } while (uVar18 < uVar11);
  }
  uVar11 = param_10[1] - *param_10 >> 4;
  if (uVar11 < uVar16) {
    if ((param_9 & 1) == 0) {
      lVar19 = *(long *)(param_1 + 0x600);
      lVar9 = lVar19 + (uVar16 - uVar11) * 0x10;
      if (uVar11 + (*(long *)(param_1 + 0x608) - lVar19 >> 4) <= uVar16) {
        lVar9 = *(long *)(param_1 + 0x608);
      }
      FUN_00bf8ad8(param_10,param_10[1],lVar19,lVar9);
    }
    else {
      iVar8 = (**(code **)(*param_4 + 0x80))(param_4);
      local_1c0 = (undefined4 *)CONCAT44(iVar8 >> 0x10,(int)(short)iVar8);
      FUN_015f235c(param_1 + 0x588,param_8,&local_1c0,param_1 + 0x600,param_10,param_1);
    }
    local_1c0 = (undefined4 *)CONCAT44(local_1c0._4_4_,0xffffffff);
    uVar16 = param_10[1] - *param_10 >> 4;
    uVar11 = param_11[1] - *param_11 >> 2;
    if (uVar16 < uVar11 || uVar16 - uVar11 == 0) {
      if (uVar16 < uVar11) {
        param_11[1] = *param_11 + uVar16 * 4;
      }
    }
    else {
      FUN_006c3170(param_11,uVar16 - uVar11,&local_1c0);
    }
  }
  return;
}


// ==== 00c4ff90  FUN_00c4ff90  size=956

void FUN_00c4ff90(long *param_1,long param_2,long param_3,long param_4)

{
  ulong *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  void *__s;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 *puVar17;
  int *piVar18;
  long *plVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  int *piVar25;
  void *local_78;
  void *local_70;
  void *local_68;
  
  puVar17 = *(undefined4 **)(param_3 + 0x10);
  if (*(undefined4 **)(param_2 + 0x10) == puVar17) {
    uVar23 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar21 = *(undefined4 **)(param_2 + 0x38);
    uVar23 = 0;
    puVar22 = *(undefined4 **)(param_2 + 0x10);
joined_r0x00c4fff8:
    do {
      puVar22 = puVar22 + 1;
      puVar20 = puVar21;
      if (puVar22 != puVar21) {
        iVar9 = FUN_01698dac(uVar4,*puVar22,*puVar5);
        puVar20 = puVar22;
        if (iVar9 < 0) goto joined_r0x00c4fff8;
      }
      uVar23 = uVar23 + 1;
      puVar22 = puVar20;
    } while (puVar20 != puVar17);
    if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"buckets_ == 0 || keysSize == 0",&DAT_0040e0d9,0);
    }
  }
  puVar1 = (ulong *)(param_1 + 6);
  *puVar1 = uVar23;
  uVar10 = param_1[1] - *param_1 >> 3;
  if (uVar23 < uVar10 || uVar23 - uVar10 == 0) {
    uVar11 = uVar23;
    if (uVar23 < uVar10) {
      param_1[1] = *param_1 + uVar23 * 8;
    }
  }
  else {
    FUN_008c2cd4(param_1,uVar23 - uVar10);
    uVar11 = param_1[6];
  }
  local_78 = (void *)0x0;
  plVar19 = param_1 + 3;
  uVar11 = uVar11 + 1;
  uVar10 = param_1[4] - *plVar19 >> 3;
  if (uVar11 < uVar10 || uVar11 - uVar10 == 0) {
    if (uVar11 < uVar10) {
      param_1[4] = *plVar19 + uVar11 * 8;
    }
  }
  else {
    FUN_00736328(plVar19,uVar11 - uVar10,&local_78);
  }
  puVar17 = *(undefined4 **)(param_2 + 0x10);
  if (puVar17 != *(undefined4 **)(param_3 + 0x10)) {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar22 = *(undefined4 **)(param_2 + 0x38);
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    puVar24 = *(undefined8 **)(param_2 + 0x48);
    do {
      iVar9 = FUN_01698dac(uVar6,*puVar17,*puVar24);
      uVar11 = *puVar1;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = (ulong)(long)iVar9 / uVar11;
      }
      lVar13 = *plVar19 + ((long)iVar9 - uVar10 * uVar11) * 8;
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
      puVar21 = puVar17;
      do {
        puVar21 = puVar21 + 1;
        puVar17 = puVar22;
        if (puVar21 == puVar22) break;
        iVar9 = FUN_01698dac(uVar4,*puVar21,*puVar5);
        puVar17 = puVar21;
      } while (iVar9 < 0);
    } while (puVar17 != *(undefined4 **)(param_3 + 0x10));
  }
  lVar13 = param_1[3];
  if (param_1[4] - lVar13 != 8) {
    uVar10 = 0;
    do {
      plVar19 = (long *)(lVar13 + uVar10 * 8);
      uVar10 = uVar10 + 1;
      plVar19[1] = plVar19[1] + *plVar19;
      lVar13 = param_1[3];
    } while (uVar10 < (param_1[4] - lVar13 >> 3) - 1U);
  }
  uVar10 = *puVar1;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (uVar10 == 0) {
    __s = (void *)0x0;
  }
  else {
    if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00c50344 to 00c5034b has its CatchHandler @ 00c5034c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00c501d8 to 00c501df has its CatchHandler @ 00c5034c */
    __s = (void *)FUN_0068b3fc(uVar10 << 3);
    pvVar2 = (void *)((long)__s + uVar10 * 8);
    local_78 = __s;
    local_68 = pvVar2;
    memset(__s,0,uVar10 << 3);
    local_70 = pvVar2;
  }
  if (uVar23 != 0) {
    uVar10 = 0;
    puVar17 = *(undefined4 **)(param_2 + 0x38);
    uVar7 = *(undefined8 *)(param_2 + 0x40);
    puVar14 = *(undefined8 **)(param_2 + 0x48);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar22 = *(undefined4 **)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x18);
    puVar24 = *(undefined8 **)(param_4 + 0x20);
    piVar18 = *(int **)(param_4 + 0x38);
    piVar25 = *(int **)(param_4 + 0x10);
    do {
                    /* try { // try from 00c50258 to 00c5025b has its CatchHandler @ 00c50364 */
      iVar9 = FUN_01698dac(uVar7,*puVar22,*puVar14);
      uVar12 = param_1[6];
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = (ulong)(long)iVar9 / uVar12;
      }
      lVar13 = ((long)iVar9 - uVar11 * uVar12) * 8;
      lVar15 = *(long *)((long)local_78 + lVar13);
      iVar8 = *piVar25;
      lVar16 = *(long *)(param_1[3] + lVar13);
      *(long *)((long)local_78 + lVar13) = lVar15 + 1;
      piVar3 = (int *)(*param_1 + (lVar15 + lVar16) * 8);
      *piVar3 = iVar9;
      piVar3[1] = iVar8;
      do {
        puVar22 = puVar22 + 1;
        piVar3 = piVar25;
        puVar21 = puVar17;
        if (puVar22 == puVar17) break;
                    /* try { // try from 00c502b8 to 00c502bf has its CatchHandler @ 00c5036c */
        iVar9 = FUN_01698dac(uVar4,*puVar22,*puVar5);
        puVar21 = puVar22;
      } while (iVar9 < 0);
      do {
        puVar22 = puVar21;
        piVar3 = piVar3 + 1;
        piVar25 = piVar18;
        if (piVar3 == piVar18) break;
                    /* try { // try from 00c502f0 to 00c502f7 has its CatchHandler @ 00c50368 */
        iVar9 = FUN_01698dac(uVar6,*piVar3,*puVar24);
        piVar25 = piVar3;
        puVar21 = puVar22;
      } while (iVar9 < 0);
      uVar10 = uVar10 + 1;
      __s = local_78;
    } while (uVar10 != uVar23);
  }
  if (__s != (void *)0x0) {
    local_70 = __s;
    free(__s);
  }
  return;
}


// ==== 00c50388  FUN_00c50388  size=956

void FUN_00c50388(long *param_1,long param_2,long param_3,long param_4)

{
  ulong *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  void *__s;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 *puVar17;
  int *piVar18;
  long *plVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  int *piVar25;
  void *local_78;
  void *local_70;
  void *local_68;
  
  puVar17 = *(undefined4 **)(param_3 + 0x10);
  if (*(undefined4 **)(param_2 + 0x10) == puVar17) {
    uVar23 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar21 = *(undefined4 **)(param_2 + 0x38);
    uVar23 = 0;
    puVar22 = *(undefined4 **)(param_2 + 0x10);
joined_r0x00c503f0:
    do {
      puVar22 = puVar22 + 1;
      puVar20 = puVar21;
      if (puVar22 != puVar21) {
        iVar9 = FUN_01698dac(uVar4,*puVar22,*puVar5);
        puVar20 = puVar22;
        if (iVar9 < 0) goto joined_r0x00c503f0;
      }
      uVar23 = uVar23 + 1;
      puVar22 = puVar20;
    } while (puVar20 != puVar17);
    if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"buckets_ == 0 || keysSize == 0",&DAT_0040e0d9,0);
    }
  }
  puVar1 = (ulong *)(param_1 + 6);
  *puVar1 = uVar23;
  uVar10 = param_1[1] - *param_1 >> 3;
  if (uVar23 < uVar10 || uVar23 - uVar10 == 0) {
    uVar11 = uVar23;
    if (uVar23 < uVar10) {
      param_1[1] = *param_1 + uVar23 * 8;
    }
  }
  else {
    FUN_008c2cd4(param_1,uVar23 - uVar10);
    uVar11 = param_1[6];
  }
  local_78 = (void *)0x0;
  plVar19 = param_1 + 3;
  uVar11 = uVar11 + 1;
  uVar10 = param_1[4] - *plVar19 >> 3;
  if (uVar11 < uVar10 || uVar11 - uVar10 == 0) {
    if (uVar11 < uVar10) {
      param_1[4] = *plVar19 + uVar11 * 8;
    }
  }
  else {
    FUN_00736328(plVar19,uVar11 - uVar10,&local_78);
  }
  puVar17 = *(undefined4 **)(param_2 + 0x10);
  if (puVar17 != *(undefined4 **)(param_3 + 0x10)) {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar22 = *(undefined4 **)(param_2 + 0x38);
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    puVar24 = *(undefined8 **)(param_2 + 0x48);
    do {
      iVar9 = FUN_01698dac(uVar6,*puVar17,*puVar24);
      uVar11 = *puVar1;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = (ulong)(long)iVar9 / uVar11;
      }
      lVar13 = *plVar19 + ((long)iVar9 - uVar10 * uVar11) * 8;
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
      puVar21 = puVar17;
      do {
        puVar21 = puVar21 + 1;
        puVar17 = puVar22;
        if (puVar21 == puVar22) break;
        iVar9 = FUN_01698dac(uVar4,*puVar21,*puVar5);
        puVar17 = puVar21;
      } while (iVar9 < 0);
    } while (puVar17 != *(undefined4 **)(param_3 + 0x10));
  }
  lVar13 = param_1[3];
  if (param_1[4] - lVar13 != 8) {
    uVar10 = 0;
    do {
      plVar19 = (long *)(lVar13 + uVar10 * 8);
      uVar10 = uVar10 + 1;
      plVar19[1] = plVar19[1] + *plVar19;
      lVar13 = param_1[3];
    } while (uVar10 < (param_1[4] - lVar13 >> 3) - 1U);
  }
  uVar10 = *puVar1;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (uVar10 == 0) {
    __s = (void *)0x0;
  }
  else {
    if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00c5073c to 00c50743 has its CatchHandler @ 00c50744 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00c505d0 to 00c505d7 has its CatchHandler @ 00c50744 */
    __s = (void *)FUN_0068b3fc(uVar10 << 3);
    pvVar2 = (void *)((long)__s + uVar10 * 8);
    local_78 = __s;
    local_68 = pvVar2;
    memset(__s,0,uVar10 << 3);
    local_70 = pvVar2;
  }
  if (uVar23 != 0) {
    uVar10 = 0;
    puVar17 = *(undefined4 **)(param_2 + 0x38);
    uVar7 = *(undefined8 *)(param_2 + 0x40);
    puVar14 = *(undefined8 **)(param_2 + 0x48);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    puVar22 = *(undefined4 **)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x18);
    puVar24 = *(undefined8 **)(param_4 + 0x20);
    piVar18 = *(int **)(param_4 + 0x38);
    piVar25 = *(int **)(param_4 + 0x10);
    do {
                    /* try { // try from 00c50650 to 00c50653 has its CatchHandler @ 00c5075c */
      iVar9 = FUN_01698dac(uVar7,*puVar22,*puVar14);
      uVar12 = param_1[6];
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = (ulong)(long)iVar9 / uVar12;
      }
      lVar13 = ((long)iVar9 - uVar11 * uVar12) * 8;
      lVar15 = *(long *)((long)local_78 + lVar13);
      iVar8 = *piVar25;
      lVar16 = *(long *)(param_1[3] + lVar13);
      *(long *)((long)local_78 + lVar13) = lVar15 + 1;
      piVar3 = (int *)(*param_1 + (lVar15 + lVar16) * 8);
      *piVar3 = iVar9;
      piVar3[1] = iVar8;
      do {
        puVar22 = puVar22 + 1;
        piVar3 = piVar25;
        puVar21 = puVar17;
        if (puVar22 == puVar17) break;
                    /* try { // try from 00c506b0 to 00c506b7 has its CatchHandler @ 00c50764 */
        iVar9 = FUN_01698dac(uVar4,*puVar22,*puVar5);
        puVar21 = puVar22;
      } while (iVar9 < 0);
      do {
        puVar22 = puVar21;
        piVar3 = piVar3 + 1;
        piVar25 = piVar18;
        if (piVar3 == piVar18) break;
                    /* try { // try from 00c506e8 to 00c506ef has its CatchHandler @ 00c50760 */
        iVar9 = FUN_01698dac(uVar6,*piVar3,*puVar24);
        piVar25 = piVar3;
        puVar21 = puVar22;
      } while (iVar9 < 0);
      uVar10 = uVar10 + 1;
      __s = local_78;
    } while (uVar10 != uVar23);
  }
  if (__s != (void *)0x0) {
    local_70 = __s;
    free(__s);
  }
  return;
}


// ==== 00c50780  FUN_00c50780  size=200

void FUN_00c50780(long param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  
  pvVar1 = *(void **)(param_1 + 0x600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x608) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5c8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5b0) = pvVar1;
    free(pvVar1);
  }
  lVar3 = *(long *)(param_1 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5a0) = 0;
  if (lVar3 != 0) {
    lVar2 = *(long *)(lVar3 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x18;
      do {
        pvVar1 = *(void **)(lVar3 + lVar2 + -0x18);
        if (pvVar1 != (void *)0x0) {
          *(void **)(lVar3 + lVar2 + -0x10) = pvVar1;
          free(pvVar1);
        }
        lVar2 = lVar2 + -0x18;
      } while (lVar2 != 0);
    }
    free((long *)(lVar3 + -8));
  }
  pvVar1 = *(void **)(param_1 + 0x598);
  *(undefined8 *)(param_1 + 0x598) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00c50848  FUN_00c50848  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c50848(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0xb98);
  *(undefined8 *)(param_1 + 0xb90) = 0;
  *(undefined8 *)(param_1 + 0xb98) = 0;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar2 = _UNK_004144f8;
  uVar1 = _DAT_004144f0;
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined8 *)(param_1 + 0xbd0) = 0;
  *(undefined8 *)(param_1 + 0xba8) = 0;
  *(undefined8 *)(param_1 + 0xba0) = 0;
  *(undefined8 *)(param_1 + 3000) = uVar2;
  *(undefined8 *)(param_1 + 0xbb0) = uVar1;
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  return;
}


// ==== 00c508bc  FUN_00c508bc  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c508bc(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = FUN_019224f4(*(undefined8 *)(param_2 + 0x28),PTR_DAT_0199da58,PTR_DAT_0199e0d0,0);
  uVar1 = *(undefined8 *)(lVar3 + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + 8) = 0;
  *(undefined8 *)(lVar3 + 0x10) = 0;
  plVar4 = *(long **)(param_1 + 0xb98);
  *(undefined8 *)(param_1 + 0xb90) = uVar1;
  *(undefined8 *)(param_1 + 0xb98) = uVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar2 = _UNK_004144f8;
  uVar1 = _DAT_004144f0;
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined8 *)(param_1 + 0xbd0) = 0;
  *(undefined8 *)(param_1 + 0xba8) = 0;
  *(undefined8 *)(param_1 + 0xba0) = 0;
  *(undefined8 *)(param_1 + 3000) = uVar2;
  *(undefined8 *)(param_1 + 0xbb0) = uVar1;
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  return;
}


// ==== 00c50958  FUN_00c50958  size=156

void FUN_00c50958(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_019224f4(*(undefined8 *)(param_2 + 0x28),PTR_DAT_0199da58,PTR_DAT_0199e0d0,0);
  uVar4 = *(undefined8 *)(lVar2 + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + 8) = 0;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  plVar3 = *(long **)(param_1 + 0xb98);
  *(undefined8 *)(param_1 + 0xb90) = uVar4;
  *(undefined8 *)(param_1 + 0xb98) = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = *param_4;
  *(undefined8 *)(param_1 + 0xba8) = param_4[1];
  *(undefined8 *)(param_1 + 0xba0) = uVar4;
  uVar4 = param_4[2];
  *(undefined8 *)(param_1 + 3000) = param_4[3];
  *(undefined8 *)(param_1 + 0xbb0) = uVar4;
  uVar4 = param_4[4];
  *(undefined8 *)(param_1 + 0xbc8) = param_4[5];
  *(undefined8 *)(param_1 + 0xbc0) = uVar4;
  *(undefined8 *)(param_1 + 0xbd0) = param_4[6];
  return;
}


// ==== 00c509f4  FUN_00c509f4  size=608

void FUN_00c509f4(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 ulong *param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *__ptr;
  long lVar11;
  ulong unaff_x28;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  
  if (param_2 != 0) {
    lVar11 = 0;
    do {
      if (*(int *)(param_5 + lVar11 * 4) == 0) {
        puVar3 = (undefined4 *)(param_3 + lVar11 * 0xc);
        unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)*(uint *)((long)puVar3 + 6);
        FUN_015f16b8(&local_a0,*(undefined8 *)(param_1 + 0xb90),*puVar3,unaff_x28);
        __ptr = (undefined8 *)param_6[1];
        if (__ptr < (undefined8 *)param_6[2]) {
          *__ptr = local_a0;
          *(undefined4 *)(__ptr + 1) = local_98;
          *(undefined4 *)((long)__ptr + 0x14) = local_8c;
          *(undefined8 *)((long)__ptr + 0xc) = local_94;
          *(undefined4 *)(__ptr + 7) = local_68;
          __ptr[6] = uStack_70;
          __ptr[5] = uStack_78;
          __ptr[4] = uStack_80;
          __ptr[3] = local_88;
          *(undefined4 *)((long)__ptr + 0x3c) = local_64;
          param_6[1] = (ulong)(__ptr + 8);
        }
        else {
          puVar9 = (undefined8 *)*param_6;
          lVar10 = (long)__ptr - (long)puVar9 >> 6;
          uVar1 = lVar10 + 1;
          if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_6);
          }
          lVar4 = (long)param_6[2] - (long)puVar9;
          uVar7 = lVar4 >> 5;
          if (uVar1 <= uVar7) {
            uVar1 = uVar7;
          }
          if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
            uVar1 = 0x3ffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar4 = 0;
          }
          else {
            if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar4 = FUN_0068b3fc(uVar1 << 6);
          }
          puVar2 = (undefined8 *)(lVar4 + lVar10 * 0x40);
          *puVar2 = local_a0;
          *(undefined4 *)(puVar2 + 1) = local_98;
          *(undefined4 *)((long)puVar2 + 0x14) = local_8c;
          *(undefined8 *)((long)puVar2 + 0xc) = local_94;
          puVar2[6] = uStack_70;
          puVar2[5] = uStack_78;
          puVar2[4] = uStack_80;
          puVar2[3] = local_88;
          *(undefined4 *)(puVar2 + 7) = local_68;
          *(undefined4 *)((long)puVar2 + 0x3c) = local_64;
          puVar6 = puVar2;
          if (__ptr != puVar9) {
            lVar10 = 0;
            do {
              uVar8 = *(undefined8 *)((long)__ptr + lVar10 + -0x40);
              lVar5 = lVar10 + -0x40;
              *(undefined4 *)((long)puVar2 + lVar10 + -0x38) =
                   *(undefined4 *)((long)__ptr + lVar10 + -0x38);
              *(undefined8 *)((long)puVar2 + lVar10 + -0x40) = uVar8;
              uVar8 = *(undefined8 *)((long)__ptr + lVar10 + -0x34);
              *(undefined4 *)((long)puVar2 + lVar10 + -0x2c) =
                   *(undefined4 *)((long)__ptr + lVar10 + -0x2c);
              *(undefined8 *)((long)puVar2 + lVar10 + -0x34) = uVar8;
              uVar12 = *(undefined8 *)((long)__ptr + lVar10 + -0x10);
              uVar8 = *(undefined8 *)((long)__ptr + lVar10 + -0x18);
              uVar14 = *(undefined8 *)((long)__ptr + lVar10 + -0x20);
              uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x28);
              *(undefined4 *)((long)puVar2 + lVar10 + -8) =
                   *(undefined4 *)((long)__ptr + lVar10 + -8);
              *(undefined8 *)((long)puVar2 + lVar10 + -0x10) = uVar12;
              *(undefined8 *)((long)puVar2 + lVar10 + -0x18) = uVar8;
              *(undefined8 *)((long)puVar2 + lVar10 + -0x20) = uVar14;
              *(undefined8 *)((long)puVar2 + lVar10 + -0x28) = uVar13;
              *(undefined4 *)((long)puVar2 + lVar10 + -4) =
                   *(undefined4 *)((long)__ptr + lVar10 + -4);
              lVar10 = lVar5;
            } while ((long)puVar9 - (long)__ptr != lVar5);
            __ptr = (undefined8 *)*param_6;
            puVar6 = (undefined8 *)((long)puVar2 + lVar5);
          }
          *param_6 = (ulong)puVar6;
          param_6[1] = (ulong)(puVar2 + 8);
          param_6[2] = lVar4 + uVar1 * 0x40;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != param_2);
  }
  return;
}


// ==== 00c50c54  FUN_00c50c54  size=140

void FUN_00c50c54(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x180];
  *param_1 = (long)(PTR_DAT_0199e0d8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x181] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x17d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17e] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[0x173];
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    FUN_00c50780(param_1 + 6);
    return;
  }
  FUN_00c50780(param_1 + 6);
  return;
}


// ==== 00c50ce0  FUN_00c50ce0  size=132

void FUN_00c50ce0(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x180];
  *param_1 = (long)(PTR_DAT_0199e0d8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x181] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x17d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17e] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[0x173];
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_00c50780(param_1 + 6);
  free(param_1);
  return;
}


// ==== 00c50d64  FUN_00c50d64  size=8

void FUN_00c50d64(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0xbe0) = param_1;
  return;
}


// ==== 00c50d6c  FUN_00c50d6c  size=68

void FUN_00c50d6c(void)

{
  FUN_00c50e34();
  return;
}


// ==== 00c50db0  FUN_00c50db0  size=68

void FUN_00c50db0(void)

{
  FUN_00c51678();
  return;
}


// ==== 00c50e34  FUN_00c50e34  size=2116

void FUN_00c50e34(long param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,long *param_11,long param_12)

{
  int *piVar1;
  double *pdVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  undefined4 *puVar25;
  long lVar26;
  long lVar27;
  float *pfVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 *puVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  double dVar48;
  float fVar50;
  undefined1 auVar49 [16];
  double dVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  double dVar57;
  float fVar58;
  float fVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  undefined8 uVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  float fVar72;
  double dVar73;
  float fVar74;
  float fVar75;
  double dVar76;
  double dVar77;
  undefined1 auVar78 [16];
  double dVar79;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  long local_88;
  
  lVar14 = tpidr_el0;
  local_88 = *(long *)(lVar14 + 0x28);
  FUN_00866258(param_12,param_11[1]);
  if (0 < (int)param_4) {
    uVar36 = 0;
    do {
      if (*(long *)param_11[2] == param_11[1]) {
        if ((PTR_PTR_0199e0e8[0x10] & 0xe) != 0) {
          FUN_006e0b30(PTR_PTR_0199e0e8,2,
                       "Patches storage full while extracting candidates, aborted processing camera {}/{}"
                       ,0x51,uVar36 & 0xffffffff,(long)(int)param_4);
        }
        break;
      }
      if (0 < *(int *)(param_10 + uVar36 * 4)) {
        dVar48 = *(double *)(param_1 + 0xbd0);
        pdVar2 = (double *)(param_3 + uVar36 * 0x40);
        dVar65 = pdVar2[1];
        dVar77 = *pdVar2;
        dVar70 = pdVar2[6];
        dVar66 = -pdVar2[2];
        dVar69 = pdVar2[3];
        dVar60 = *(double *)(param_1 + 0xba0);
        dVar64 = SQRT(dVar66 * dVar66 + dVar77 * dVar77 + dVar69 * dVar69 + dVar65 * dVar65);
        dVar21 = -dVar77 / dVar64;
        dVar42 = -dVar65 / dVar64;
        dVar66 = dVar66 / dVar64;
        dVar69 = dVar69 / dVar64;
        dVar76 = dVar70 * dVar21 - pdVar2[4] * dVar66;
        dVar67 = pdVar2[5] * dVar66 - dVar70 * dVar42;
        dVar46 = *(double *)(param_1 + 0xba8);
        dVar41 = *(double *)(param_1 + 0xbb0);
        dVar71 = *(double *)(param_1 + 3000);
        dVar77 = dVar48 * dVar42 - *(double *)(param_1 + 0xbc8) * dVar66;
        dVar51 = *(double *)(param_1 + 0xbc8) * dVar21 - *(double *)(param_1 + 0xbc0) * dVar42;
        dVar64 = *(double *)(param_1 + 0xbc0) * dVar66 - dVar48 * dVar21;
        dVar79 = pdVar2[4] * dVar42 - pdVar2[5] * dVar21;
        dVar67 = dVar67 + dVar67;
        dVar76 = dVar76 + dVar76;
        dVar57 = (dVar41 * dVar69 + dVar71 * dVar66 + dVar46 * dVar21) - dVar60 * dVar42;
        dVar77 = dVar77 + dVar77;
        dVar64 = dVar64 + dVar64;
        dVar73 = (dVar60 * dVar69 + dVar71 * dVar21 + dVar41 * dVar42) - dVar46 * dVar66;
        dVar51 = dVar51 + dVar51;
        dVar65 = ((dVar71 * dVar69 - dVar60 * dVar21) - dVar46 * dVar42) - dVar41 * dVar66;
        dVar71 = (dVar46 * dVar69 + dVar71 * dVar42 + dVar60 * dVar66) - dVar41 * dVar21;
        dVar79 = dVar79 + dVar79;
        dVar41 = (dVar79 * dVar69 - dVar70) + (dVar21 * dVar76 - dVar42 * dVar67) +
                 dVar48 + dVar51 * dVar69 + (dVar21 * dVar64 - dVar42 * dVar77);
        dVar60 = SQRT(dVar57 * dVar57 + dVar73 * dVar73 + dVar65 * dVar65 + dVar71 * dVar71);
        dVar42 = -pdVar2[4] + dVar67 * dVar69 + (dVar79 * dVar42 - dVar66 * dVar76) +
                 *(double *)(param_1 + 0xbc0) + dVar77 * dVar69 +
                 (dVar51 * dVar42 - dVar66 * dVar64);
        dVar77 = -pdVar2[5] + dVar76 * dVar69 + (dVar66 * dVar67 - dVar79 * dVar21) +
                 *(double *)(param_1 + 0xbc8) + dVar64 * dVar69 +
                 (dVar66 * dVar77 - dVar51 * dVar21);
        dVar73 = dVar73 / dVar60;
        dVar71 = dVar71 / dVar60;
        dVar65 = dVar65 / dVar60;
        puVar32 = (undefined8 *)(param_7 + uVar36 * 0x10);
        dStack_d0 = dVar73;
        dStack_c8 = dVar71;
        local_c0 = dVar57 / dVar60;
        dStack_b8 = dVar65;
        dStack_b0 = dVar42;
        dStack_a8 = dVar77;
        local_a0 = dVar41;
        FUN_00c4f134(param_1 + 0x30,*(undefined8 *)(param_1 + 0xb90),&dStack_d0,
                     *(undefined8 *)(param_5 + uVar36 * 8),*puVar32,puVar32[1],param_8,
                     (int)(*(double *)(param_1 + 0xbe0) * (double)(long)*(int *)(param_1 + 0xc)),1,
                     param_1 + 0xbe8,(long *)(param_1 + 0xc00));
        lVar27 = *(long *)(param_1 + 0xbf0);
        lVar26 = *(long *)(param_1 + 0xbe8);
        if (lVar27 != lVar26) {
          uVar35 = 0;
          dVar21 = -(dVar57 / dVar60);
          dVar46 = SQRT(dVar21 * dVar21 + dVar73 * dVar73 + dVar65 * dVar65 + dVar71 * dVar71);
          dVar60 = -dVar73 / dVar46;
          dVar64 = -dVar71 / dVar46;
          dVar21 = dVar21 / dVar46;
          dVar65 = dVar65 / dVar46;
          dVar73 = dVar41 * dVar60 - dVar42 * dVar21;
          dVar46 = dVar42 * dVar64 - dVar77 * dVar60;
          dVar71 = dVar77 * dVar21 - dVar41 * dVar64;
          fVar72 = (float)dVar60;
          fVar52 = (float)dVar64;
          dVar46 = dVar46 + dVar46;
          fVar53 = (float)dVar65;
          dVar71 = dVar71 + dVar71;
          dVar73 = dVar73 + dVar73;
          fVar40 = (float)dVar21;
          dVar77 = -dVar77 + dVar73 * dVar65 + (dVar21 * dVar71 - dVar46 * dVar60);
          dVar60 = (dVar65 * dVar46 - dVar41) + (dVar60 * dVar73 - dVar64 * dVar71);
          fVar61 = (float)(-dVar42 + dVar71 * dVar65 + (dVar46 * dVar64 - dVar21 * dVar73));
          fVar74 = fVar72 * fVar72;
          fVar75 = fVar52 * fVar52;
          auVar78._8_4_ = SUB84(dVar60,0);
          auVar78._0_8_ = dVar77;
          auVar78._12_4_ = (int)((ulong)dVar60 >> 0x20);
          fVar62 = (float)dVar77;
          fVar63 = (float)auVar78._8_8_;
          auVar43._4_4_ = fVar75;
          auVar43._0_4_ = fVar74;
          auVar43._8_4_ = fVar40 * fVar40;
          auVar43._12_4_ = fVar53 * fVar53;
          auVar49._4_4_ = fVar75;
          auVar49._0_4_ = fVar74;
          auVar49._8_4_ = fVar40 * fVar40;
          auVar49._12_4_ = fVar53 * fVar53;
          auVar78 = NEON_ext(auVar43,auVar49,8,1);
          do {
            lVar29 = *(long *)(param_1 + 0xb90);
            uVar7 = *(uint *)(lVar26 + uVar35 * 0x10 + 8);
            uVar5 = -uVar7;
            if (-1 < (int)uVar7) {
              uVar5 = uVar7;
            }
            uVar33 = (ulong)uVar5;
            piVar1 = (int *)(*(long *)(lVar29 + 0x38) + uVar33 * 8);
            iVar12 = piVar1[1];
            if (iVar12 == -1) {
LAB_00c51670:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            lVar34 = *(long *)(lVar29 + 0x10);
            lVar31 = *(long *)(lVar29 + 0x58);
            iVar13 = *piVar1;
            if ((lVar31 == 0) && (iVar12 != 0)) goto LAB_00c51670;
            lVar24 = lVar34 + uVar33 * 0x34;
            uVar68 = *(undefined8 *)(lVar24 + 8);
            fVar38 = (float)uVar68 - fVar62;
            fVar39 = (float)((ulong)uVar68 >> 0x20) - fVar63;
            fVar37 = *(float *)(lVar24 + 4) - fVar61;
            if (*(double *)(param_1 + 0x20) <= 0.0) {
              fVar44 = fVar37 + fVar37 * (fVar38 * fVar38 + fVar39 * fVar39);
joined_r0x00c512f0:
              if (0.0 < fVar44) {
                fVar44 = SQRT(fVar44);
                fVar37 = fVar37 / fVar44;
                fVar38 = fVar38 / fVar44;
                fVar39 = fVar39 / fVar44;
              }
              if (iVar12 != 0) {
                lVar30 = 0;
                puVar32 = (undefined8 *)(lVar31 + (long)iVar13 * 0x40 + 0x10);
                fVar44 = INFINITY;
                iVar23 = -1;
                do {
                  iVar22 = iVar23;
                  fVar45 = fVar44;
                  if (0.70710677 <=
                      fVar37 + *(float *)(puVar32 + -2) *
                               (fVar38 * (float)*(undefined8 *)((long)puVar32 + -0xc) +
                               fVar39 * (float)((ulong)*(undefined8 *)((long)puVar32 + -0xc) >> 0x20
                                               ))) {
                    fVar47 = fVar62 - (float)*puVar32;
                    fVar50 = fVar63 - (float)((ulong)*puVar32 >> 0x20);
                    fVar45 = fVar61 - *(float *)((long)puVar32 + -4);
                    fVar45 = fVar45 + fVar45 * (fVar47 * fVar47 + fVar50 * fVar50);
                    iVar22 = (int)lVar30;
                    if (fVar44 <= fVar45) {
                      iVar22 = iVar23;
                      fVar45 = fVar44;
                    }
                  }
                  fVar44 = fVar45;
                  lVar30 = lVar30 + 1;
                  puVar32 = puVar32 + 8;
                  iVar23 = iVar22;
                } while (iVar12 != lVar30);
                if (iVar22 != -1) {
                  lVar30 = *(long *)(lVar29 + 0x78);
                  lVar27 = *(long *)param_11[2];
                  sVar11 = *(short *)(lVar29 + 0x74);
                  uVar10 = *(undefined2 *)(lVar29 + 0x68);
                  uVar9 = *(undefined1 *)
                           (*(long *)(lVar29 + 0x90) + (long)(iVar22 + iVar13) * 0xc + 8);
                  *(long *)param_11[2] = lVar27 + 1;
                  pfVar28 = (float *)(*param_11 + lVar27 * 0x90);
                  pfVar3 = (float *)(lVar26 + uVar35 * 0x10);
                  pfVar28[8] = 0.0;
                  pfVar28[9] = 2.3693558e-38;
                  pfVar28[10] = 0.0;
                  pfVar28[0xb] = 0.0;
                  *(undefined1 *)(pfVar28 + 0x20) = 0xff;
                  *(undefined1 *)((long)pfVar28 + 0x82) = 0xff;
                  *(char *)((long)pfVar28 + 0x81) = (char)uVar36;
                  fVar37 = SQRT(fVar74 + fVar75 + auVar78._0_4_ + auVar78._4_4_);
                  fVar47 = fVar53 / fVar37;
                  fVar38 = -(fVar72 / fVar37);
                  fVar44 = -(fVar52 / fVar37);
                  fVar45 = -(fVar40 / fVar37);
                  fVar37 = fVar38 * fVar38;
                  fVar39 = fVar44 * fVar44;
                  auVar15._4_4_ = fVar39;
                  auVar15._0_4_ = fVar37;
                  auVar15._8_4_ = fVar45 * fVar45;
                  auVar15._12_4_ = fVar47 * fVar47;
                  auVar16._4_4_ = fVar39;
                  auVar16._0_4_ = fVar37;
                  auVar16._8_4_ = fVar45 * fVar45;
                  auVar16._12_4_ = fVar47 * fVar47;
                  auVar43 = NEON_ext(auVar15,auVar16,8,1);
                  fVar37 = SQRT(fVar37 + fVar39 + auVar43._0_4_ + auVar43._4_4_);
                  fVar38 = fVar38 / fVar37;
                  fVar44 = fVar44 / fVar37;
                  fVar45 = fVar45 / fVar37;
                  fVar47 = fVar47 / fVar37;
                  fVar37 = fVar44 + fVar44;
                  fVar50 = fVar45 + fVar45;
                  fVar54 = (fVar38 + fVar38) * fVar47;
                  fVar39 = (fVar38 + fVar38) * fVar38;
                  pfVar4 = (float *)(lVar31 + (long)iVar13 * 0x40 + (long)iVar22 * 0x40);
                  *(bool *)((long)pfVar28 + 0x82) = pfVar3[3] != 3.4028235e+38;
                  fVar55 = pfVar4[3];
                  uVar68 = *(undefined8 *)(pfVar4 + 4);
                  auVar17._4_4_ = fVar44;
                  auVar17._0_4_ = fVar38;
                  auVar17._8_4_ = fVar45;
                  auVar17._12_4_ = fVar47;
                  auVar18._4_4_ = fVar44;
                  auVar18._0_4_ = fVar38;
                  auVar18._8_4_ = fVar45;
                  auVar18._12_4_ = fVar47;
                  auVar43 = NEON_ext(auVar17,auVar18,8,1);
                  *(ulong *)(pfVar28 + 0x16) =
                       CONCAT44(fVar37 * fVar38 - fVar50 * fVar47,fVar50 * fVar38 - fVar37 * fVar47)
                  ;
                  *(ulong *)(pfVar28 + 0x14) =
                       CONCAT44(fVar37 * fVar38 + fVar50 * fVar47,
                                1.0 - (fVar37 * fVar44 + fVar50 * fVar45));
                  *(ulong *)(pfVar28 + 0x1a) =
                       CONCAT44(fVar50 * fVar44 - fVar54,fVar50 * fVar38 + fVar37 * fVar47);
                  *(ulong *)(pfVar28 + 0x18) =
                       CONCAT44(fVar50 * fVar44 + fVar54,1.0 - (fVar39 + fVar50 * fVar45));
                  fVar55 = fVar61 - fVar55;
                  fVar54 = fVar62 - (float)uVar68;
                  fVar58 = fVar63 - (float)((ulong)uVar68 >> 0x20);
                  auVar19._4_4_ = fVar44;
                  auVar19._0_4_ = fVar38;
                  auVar19._8_4_ = fVar45;
                  auVar19._12_4_ = fVar47;
                  auVar20._4_4_ = fVar44;
                  auVar20._0_4_ = fVar38;
                  auVar20._8_4_ = fVar45;
                  auVar20._12_4_ = fVar47;
                  auVar49 = NEON_ext(auVar19,auVar20,4,1);
                  fVar50 = fVar55 * fVar44 - fVar54 * fVar38;
                  dVar60 = (double)CONCAT44(fVar58 * fVar38,fVar54 * auVar43._0_4_) -
                           (double)CONCAT44(fVar55 * auVar49._4_4_,fVar58 * auVar49._0_4_);
                  fVar50 = fVar50 + fVar50;
                  fVar56 = SUB84(dVar60,0);
                  fVar56 = fVar56 + fVar56;
                  fVar59 = (float)((ulong)dVar60 >> 0x20);
                  fVar59 = fVar59 + fVar59;
                  dVar60 = (double)CONCAT44(fVar38 * fVar59,auVar43._0_4_ * fVar56) -
                           (double)CONCAT44(fVar44 * fVar56,fVar38 * fVar50);
                  pfVar28[0x1c] = 1.0 - (fVar39 + fVar37 * fVar44);
                  pfVar28[0x1d] = (fVar47 * fVar56 - fVar55) + (fVar50 * fVar44 - fVar45 * fVar59);
                  *(ulong *)(pfVar28 + 0x1e) =
                       CONCAT44((float)((ulong)dVar60 >> 0x20) + -fVar58 + fVar50 * fVar47,
                                SUB84(dVar60,0) + -fVar54 + fVar59 * fVar47);
                  *pfVar28 = *(float *)(lVar24 + 4) - pfVar4[3];
                  pfVar28[1] = *(float *)(lVar24 + 8) - pfVar4[4];
                  fVar37 = *(float *)(lVar24 + 0xc);
                  fVar38 = pfVar4[5];
                  pfVar28[3] = NAN;
                  pfVar28[4] = NAN;
                  pfVar28[5] = NAN;
                  pfVar28[2] = fVar37 - fVar38;
                  pfVar28[6] = *pfVar3;
                  fVar37 = pfVar3[1];
                  *(undefined1 *)(pfVar28 + 0x20) = uVar9;
                  *(ulong *)(pfVar28 + 8) =
                       (ulong)CONCAT24(uVar10,CONCAT22(uVar10,uVar10)) | 0x101000000000000;
                  *(long *)(pfVar28 + 10) = lVar30 + (long)(iVar22 + iVar13) * (long)sVar11;
                  pfVar28[7] = fVar37;
                  pfVar28[0xc] = pfVar4[0xc];
                  pfVar28[0xd] = pfVar4[0xd];
                  fVar37 = pfVar4[2];
                  pfVar28[0xe] = *pfVar4 / fVar37;
                  pfVar28[0xf] = pfVar4[1] / fVar37;
                  uVar68 = *(undefined8 *)(pfVar4 + 8);
                  *(undefined8 *)(pfVar28 + 0x12) = *(undefined8 *)(pfVar4 + 10);
                  *(undefined8 *)(pfVar28 + 0x10) = uVar68;
                  puVar6 = *(undefined4 **)(param_12 + 8);
                  if (puVar6 < *(undefined4 **)(param_12 + 0x10)) {
                    *(undefined8 *)(puVar6 + 1) = 0xffffffff0000;
                    puVar25 = puVar6 + 3;
                    *puVar6 = 0xffffffff;
                    *(undefined4 **)(param_12 + 8) = puVar25;
                  }
                  else {
                    FUN_00bfd294(param_12);
                    puVar25 = *(undefined4 **)(param_12 + 8);
                  }
                  uVar8 = *(undefined4 *)(lVar34 + uVar33 * 0x34);
                  *(char *)(puVar25 + -2) = (char)uVar36;
                  puVar25[-3] = uVar8;
                  *(undefined4 *)((long)puVar25 + -6) =
                       *(undefined4 *)(*(long *)(param_1 + 0xc00) + uVar35 * 4);
                  iVar12 = *(int *)(param_10 + uVar36 * 4);
                  *(int *)(param_10 + uVar36 * 4) = iVar12 + -1;
                  if ((iVar12 < 2) || (*(long *)param_11[2] == param_11[1])) break;
                  lVar27 = *(long *)(param_1 + 0xbf0);
                  lVar26 = *(long *)(param_1 + 0xbe8);
                }
              }
            }
            else {
              fVar44 = fVar37 + fVar37 * (fVar38 * fVar38 + fVar39 * fVar39);
              if ((double)fVar44 <= *(double *)(param_1 + 0x20)) goto joined_r0x00c512f0;
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 < (ulong)(lVar27 - lVar26 >> 4));
        }
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 != param_4);
  }
  if (*(long *)(lVar14 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c51678  FUN_00c51678  size=2116

void FUN_00c51678(long param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,long *param_11,long param_12)

{
  int *piVar1;
  double *pdVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  undefined4 *puVar25;
  long lVar26;
  long lVar27;
  float *pfVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 *puVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  double dVar48;
  float fVar50;
  undefined1 auVar49 [16];
  double dVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  double dVar57;
  float fVar58;
  float fVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  undefined8 uVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  float fVar72;
  double dVar73;
  float fVar74;
  float fVar75;
  double dVar76;
  double dVar77;
  undefined1 auVar78 [16];
  double dVar79;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  long local_88;
  
  lVar14 = tpidr_el0;
  local_88 = *(long *)(lVar14 + 0x28);
  FUN_00866258(param_12,param_11[1]);
  if (0 < (int)param_4) {
    uVar36 = 0;
    do {
      if (*(long *)param_11[2] == param_11[1]) {
        if ((PTR_PTR_0199e0e8[0x10] & 0xe) != 0) {
          FUN_006e0b30(PTR_PTR_0199e0e8,2,
                       "Patches storage full while extracting candidates, aborted processing camera {}/{}"
                       ,0x51,uVar36 & 0xffffffff,(long)(int)param_4);
        }
        break;
      }
      if (0 < *(int *)(param_10 + uVar36 * 4)) {
        dVar48 = *(double *)(param_1 + 0xbd0);
        pdVar2 = (double *)(param_3 + uVar36 * 0x40);
        dVar65 = pdVar2[1];
        dVar77 = *pdVar2;
        dVar70 = pdVar2[6];
        dVar66 = -pdVar2[2];
        dVar69 = pdVar2[3];
        dVar60 = *(double *)(param_1 + 0xba0);
        dVar64 = SQRT(dVar66 * dVar66 + dVar77 * dVar77 + dVar69 * dVar69 + dVar65 * dVar65);
        dVar21 = -dVar77 / dVar64;
        dVar42 = -dVar65 / dVar64;
        dVar66 = dVar66 / dVar64;
        dVar69 = dVar69 / dVar64;
        dVar76 = dVar70 * dVar21 - pdVar2[4] * dVar66;
        dVar67 = pdVar2[5] * dVar66 - dVar70 * dVar42;
        dVar46 = *(double *)(param_1 + 0xba8);
        dVar41 = *(double *)(param_1 + 0xbb0);
        dVar71 = *(double *)(param_1 + 3000);
        dVar77 = dVar48 * dVar42 - *(double *)(param_1 + 0xbc8) * dVar66;
        dVar51 = *(double *)(param_1 + 0xbc8) * dVar21 - *(double *)(param_1 + 0xbc0) * dVar42;
        dVar64 = *(double *)(param_1 + 0xbc0) * dVar66 - dVar48 * dVar21;
        dVar79 = pdVar2[4] * dVar42 - pdVar2[5] * dVar21;
        dVar67 = dVar67 + dVar67;
        dVar76 = dVar76 + dVar76;
        dVar57 = (dVar41 * dVar69 + dVar71 * dVar66 + dVar46 * dVar21) - dVar60 * dVar42;
        dVar77 = dVar77 + dVar77;
        dVar64 = dVar64 + dVar64;
        dVar73 = (dVar60 * dVar69 + dVar71 * dVar21 + dVar41 * dVar42) - dVar46 * dVar66;
        dVar51 = dVar51 + dVar51;
        dVar65 = ((dVar71 * dVar69 - dVar60 * dVar21) - dVar46 * dVar42) - dVar41 * dVar66;
        dVar71 = (dVar46 * dVar69 + dVar71 * dVar42 + dVar60 * dVar66) - dVar41 * dVar21;
        dVar79 = dVar79 + dVar79;
        dVar41 = (dVar79 * dVar69 - dVar70) + (dVar21 * dVar76 - dVar42 * dVar67) +
                 dVar48 + dVar51 * dVar69 + (dVar21 * dVar64 - dVar42 * dVar77);
        dVar60 = SQRT(dVar57 * dVar57 + dVar73 * dVar73 + dVar65 * dVar65 + dVar71 * dVar71);
        dVar42 = -pdVar2[4] + dVar67 * dVar69 + (dVar79 * dVar42 - dVar66 * dVar76) +
                 *(double *)(param_1 + 0xbc0) + dVar77 * dVar69 +
                 (dVar51 * dVar42 - dVar66 * dVar64);
        dVar77 = -pdVar2[5] + dVar76 * dVar69 + (dVar66 * dVar67 - dVar79 * dVar21) +
                 *(double *)(param_1 + 0xbc8) + dVar64 * dVar69 +
                 (dVar66 * dVar77 - dVar51 * dVar21);
        dVar73 = dVar73 / dVar60;
        dVar71 = dVar71 / dVar60;
        dVar65 = dVar65 / dVar60;
        puVar32 = (undefined8 *)(param_7 + uVar36 * 0x10);
        dStack_d0 = dVar73;
        dStack_c8 = dVar71;
        local_c0 = dVar57 / dVar60;
        dStack_b8 = dVar65;
        dStack_b0 = dVar42;
        dStack_a8 = dVar77;
        local_a0 = dVar41;
        FUN_00c4f810(param_1 + 0x30,*(undefined8 *)(param_1 + 0xb90),&dStack_d0,
                     *(undefined8 *)(param_5 + uVar36 * 8),*puVar32,puVar32[1],param_8,
                     (int)(*(double *)(param_1 + 0xbe0) * (double)(long)*(int *)(param_1 + 0xc)),1,
                     param_1 + 0xbe8,(long *)(param_1 + 0xc00));
        lVar27 = *(long *)(param_1 + 0xbf0);
        lVar26 = *(long *)(param_1 + 0xbe8);
        if (lVar27 != lVar26) {
          uVar35 = 0;
          dVar21 = -(dVar57 / dVar60);
          dVar46 = SQRT(dVar21 * dVar21 + dVar73 * dVar73 + dVar65 * dVar65 + dVar71 * dVar71);
          dVar60 = -dVar73 / dVar46;
          dVar64 = -dVar71 / dVar46;
          dVar21 = dVar21 / dVar46;
          dVar65 = dVar65 / dVar46;
          dVar73 = dVar41 * dVar60 - dVar42 * dVar21;
          dVar46 = dVar42 * dVar64 - dVar77 * dVar60;
          dVar71 = dVar77 * dVar21 - dVar41 * dVar64;
          fVar72 = (float)dVar60;
          fVar52 = (float)dVar64;
          dVar46 = dVar46 + dVar46;
          fVar53 = (float)dVar65;
          dVar71 = dVar71 + dVar71;
          dVar73 = dVar73 + dVar73;
          fVar40 = (float)dVar21;
          dVar77 = -dVar77 + dVar73 * dVar65 + (dVar21 * dVar71 - dVar46 * dVar60);
          dVar60 = (dVar65 * dVar46 - dVar41) + (dVar60 * dVar73 - dVar64 * dVar71);
          fVar61 = (float)(-dVar42 + dVar71 * dVar65 + (dVar46 * dVar64 - dVar21 * dVar73));
          fVar74 = fVar72 * fVar72;
          fVar75 = fVar52 * fVar52;
          auVar78._8_4_ = SUB84(dVar60,0);
          auVar78._0_8_ = dVar77;
          auVar78._12_4_ = (int)((ulong)dVar60 >> 0x20);
          fVar62 = (float)dVar77;
          fVar63 = (float)auVar78._8_8_;
          auVar43._4_4_ = fVar75;
          auVar43._0_4_ = fVar74;
          auVar43._8_4_ = fVar40 * fVar40;
          auVar43._12_4_ = fVar53 * fVar53;
          auVar49._4_4_ = fVar75;
          auVar49._0_4_ = fVar74;
          auVar49._8_4_ = fVar40 * fVar40;
          auVar49._12_4_ = fVar53 * fVar53;
          auVar78 = NEON_ext(auVar43,auVar49,8,1);
          do {
            lVar29 = *(long *)(param_1 + 0xb90);
            uVar7 = *(uint *)(lVar26 + uVar35 * 0x10 + 8);
            uVar5 = -uVar7;
            if (-1 < (int)uVar7) {
              uVar5 = uVar7;
            }
            uVar33 = (ulong)uVar5;
            piVar1 = (int *)(*(long *)(lVar29 + 0x38) + uVar33 * 8);
            iVar12 = piVar1[1];
            if (iVar12 == -1) {
LAB_00c51eb4:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            lVar34 = *(long *)(lVar29 + 0x10);
            lVar31 = *(long *)(lVar29 + 0x58);
            iVar13 = *piVar1;
            if ((lVar31 == 0) && (iVar12 != 0)) goto LAB_00c51eb4;
            lVar24 = lVar34 + uVar33 * 0x34;
            uVar68 = *(undefined8 *)(lVar24 + 8);
            fVar38 = (float)uVar68 - fVar62;
            fVar39 = (float)((ulong)uVar68 >> 0x20) - fVar63;
            fVar37 = *(float *)(lVar24 + 4) - fVar61;
            if (*(double *)(param_1 + 0x20) <= 0.0) {
              fVar44 = fVar37 + fVar37 * (fVar38 * fVar38 + fVar39 * fVar39);
joined_r0x00c51b34:
              if (0.0 < fVar44) {
                fVar44 = SQRT(fVar44);
                fVar37 = fVar37 / fVar44;
                fVar38 = fVar38 / fVar44;
                fVar39 = fVar39 / fVar44;
              }
              if (iVar12 != 0) {
                lVar30 = 0;
                puVar32 = (undefined8 *)(lVar31 + (long)iVar13 * 0x40 + 0x10);
                fVar44 = INFINITY;
                iVar23 = -1;
                do {
                  iVar22 = iVar23;
                  fVar45 = fVar44;
                  if (0.70710677 <=
                      fVar37 + *(float *)(puVar32 + -2) *
                               (fVar38 * (float)*(undefined8 *)((long)puVar32 + -0xc) +
                               fVar39 * (float)((ulong)*(undefined8 *)((long)puVar32 + -0xc) >> 0x20
                                               ))) {
                    fVar47 = fVar62 - (float)*puVar32;
                    fVar50 = fVar63 - (float)((ulong)*puVar32 >> 0x20);
                    fVar45 = fVar61 - *(float *)((long)puVar32 + -4);
                    fVar45 = fVar45 + fVar45 * (fVar47 * fVar47 + fVar50 * fVar50);
                    iVar22 = (int)lVar30;
                    if (fVar44 <= fVar45) {
                      iVar22 = iVar23;
                      fVar45 = fVar44;
                    }
                  }
                  fVar44 = fVar45;
                  lVar30 = lVar30 + 1;
                  puVar32 = puVar32 + 8;
                  iVar23 = iVar22;
                } while (iVar12 != lVar30);
                if (iVar22 != -1) {
                  lVar30 = *(long *)(lVar29 + 0x78);
                  lVar27 = *(long *)param_11[2];
                  sVar11 = *(short *)(lVar29 + 0x74);
                  uVar10 = *(undefined2 *)(lVar29 + 0x68);
                  uVar9 = *(undefined1 *)
                           (*(long *)(lVar29 + 0x90) + (long)(iVar22 + iVar13) * 0xc + 8);
                  *(long *)param_11[2] = lVar27 + 1;
                  pfVar28 = (float *)(*param_11 + lVar27 * 0x90);
                  pfVar3 = (float *)(lVar26 + uVar35 * 0x10);
                  pfVar28[8] = 0.0;
                  pfVar28[9] = 2.3693558e-38;
                  pfVar28[10] = 0.0;
                  pfVar28[0xb] = 0.0;
                  *(undefined1 *)(pfVar28 + 0x20) = 0xff;
                  *(undefined1 *)((long)pfVar28 + 0x82) = 0xff;
                  *(char *)((long)pfVar28 + 0x81) = (char)uVar36;
                  fVar37 = SQRT(fVar74 + fVar75 + auVar78._0_4_ + auVar78._4_4_);
                  fVar47 = fVar53 / fVar37;
                  fVar38 = -(fVar72 / fVar37);
                  fVar44 = -(fVar52 / fVar37);
                  fVar45 = -(fVar40 / fVar37);
                  fVar37 = fVar38 * fVar38;
                  fVar39 = fVar44 * fVar44;
                  auVar15._4_4_ = fVar39;
                  auVar15._0_4_ = fVar37;
                  auVar15._8_4_ = fVar45 * fVar45;
                  auVar15._12_4_ = fVar47 * fVar47;
                  auVar16._4_4_ = fVar39;
                  auVar16._0_4_ = fVar37;
                  auVar16._8_4_ = fVar45 * fVar45;
                  auVar16._12_4_ = fVar47 * fVar47;
                  auVar43 = NEON_ext(auVar15,auVar16,8,1);
                  fVar37 = SQRT(fVar37 + fVar39 + auVar43._0_4_ + auVar43._4_4_);
                  fVar38 = fVar38 / fVar37;
                  fVar44 = fVar44 / fVar37;
                  fVar45 = fVar45 / fVar37;
                  fVar47 = fVar47 / fVar37;
                  fVar37 = fVar44 + fVar44;
                  fVar50 = fVar45 + fVar45;
                  fVar54 = (fVar38 + fVar38) * fVar47;
                  fVar39 = (fVar38 + fVar38) * fVar38;
                  pfVar4 = (float *)(lVar31 + (long)iVar13 * 0x40 + (long)iVar22 * 0x40);
                  *(bool *)((long)pfVar28 + 0x82) = pfVar3[3] != 3.4028235e+38;
                  fVar55 = pfVar4[3];
                  uVar68 = *(undefined8 *)(pfVar4 + 4);
                  auVar17._4_4_ = fVar44;
                  auVar17._0_4_ = fVar38;
                  auVar17._8_4_ = fVar45;
                  auVar17._12_4_ = fVar47;
                  auVar18._4_4_ = fVar44;
                  auVar18._0_4_ = fVar38;
                  auVar18._8_4_ = fVar45;
                  auVar18._12_4_ = fVar47;
                  auVar43 = NEON_ext(auVar17,auVar18,8,1);
                  *(ulong *)(pfVar28 + 0x16) =
                       CONCAT44(fVar37 * fVar38 - fVar50 * fVar47,fVar50 * fVar38 - fVar37 * fVar47)
                  ;
                  *(ulong *)(pfVar28 + 0x14) =
                       CONCAT44(fVar37 * fVar38 + fVar50 * fVar47,
                                1.0 - (fVar37 * fVar44 + fVar50 * fVar45));
                  *(ulong *)(pfVar28 + 0x1a) =
                       CONCAT44(fVar50 * fVar44 - fVar54,fVar50 * fVar38 + fVar37 * fVar47);
                  *(ulong *)(pfVar28 + 0x18) =
                       CONCAT44(fVar50 * fVar44 + fVar54,1.0 - (fVar39 + fVar50 * fVar45));
                  fVar55 = fVar61 - fVar55;
                  fVar54 = fVar62 - (float)uVar68;
                  fVar58 = fVar63 - (float)((ulong)uVar68 >> 0x20);
                  auVar19._4_4_ = fVar44;
                  auVar19._0_4_ = fVar38;
                  auVar19._8_4_ = fVar45;
                  auVar19._12_4_ = fVar47;
                  auVar20._4_4_ = fVar44;
                  auVar20._0_4_ = fVar38;
                  auVar20._8_4_ = fVar45;
                  auVar20._12_4_ = fVar47;
                  auVar49 = NEON_ext(auVar19,auVar20,4,1);
                  fVar50 = fVar55 * fVar44 - fVar54 * fVar38;
                  dVar60 = (double)CONCAT44(fVar58 * fVar38,fVar54 * auVar43._0_4_) -
                           (double)CONCAT44(fVar55 * auVar49._4_4_,fVar58 * auVar49._0_4_);
                  fVar50 = fVar50 + fVar50;
                  fVar56 = SUB84(dVar60,0);
                  fVar56 = fVar56 + fVar56;
                  fVar59 = (float)((ulong)dVar60 >> 0x20);
                  fVar59 = fVar59 + fVar59;
                  dVar60 = (double)CONCAT44(fVar38 * fVar59,auVar43._0_4_ * fVar56) -
                           (double)CONCAT44(fVar44 * fVar56,fVar38 * fVar50);
                  pfVar28[0x1c] = 1.0 - (fVar39 + fVar37 * fVar44);
                  pfVar28[0x1d] = (fVar47 * fVar56 - fVar55) + (fVar50 * fVar44 - fVar45 * fVar59);
                  *(ulong *)(pfVar28 + 0x1e) =
                       CONCAT44((float)((ulong)dVar60 >> 0x20) + -fVar58 + fVar50 * fVar47,
                                SUB84(dVar60,0) + -fVar54 + fVar59 * fVar47);
                  *pfVar28 = *(float *)(lVar24 + 4) - pfVar4[3];
                  pfVar28[1] = *(float *)(lVar24 + 8) - pfVar4[4];
                  fVar37 = *(float *)(lVar24 + 0xc);
                  fVar38 = pfVar4[5];
                  pfVar28[3] = NAN;
                  pfVar28[4] = NAN;
                  pfVar28[5] = NAN;
                  pfVar28[2] = fVar37 - fVar38;
                  pfVar28[6] = *pfVar3;
                  fVar37 = pfVar3[1];
                  *(undefined1 *)(pfVar28 + 0x20) = uVar9;
                  *(ulong *)(pfVar28 + 8) =
                       (ulong)CONCAT24(uVar10,CONCAT22(uVar10,uVar10)) | 0x101000000000000;
                  *(long *)(pfVar28 + 10) = lVar30 + (long)(iVar22 + iVar13) * (long)sVar11;
                  pfVar28[7] = fVar37;
                  pfVar28[0xc] = pfVar4[0xc];
                  pfVar28[0xd] = pfVar4[0xd];
                  fVar37 = pfVar4[2];
                  pfVar28[0xe] = *pfVar4 / fVar37;
                  pfVar28[0xf] = pfVar4[1] / fVar37;
                  uVar68 = *(undefined8 *)(pfVar4 + 8);
                  *(undefined8 *)(pfVar28 + 0x12) = *(undefined8 *)(pfVar4 + 10);
                  *(undefined8 *)(pfVar28 + 0x10) = uVar68;
                  puVar6 = *(undefined4 **)(param_12 + 8);
                  if (puVar6 < *(undefined4 **)(param_12 + 0x10)) {
                    *(undefined8 *)(puVar6 + 1) = 0xffffffff0000;
                    puVar25 = puVar6 + 3;
                    *puVar6 = 0xffffffff;
                    *(undefined4 **)(param_12 + 8) = puVar25;
                  }
                  else {
                    FUN_00bfd294(param_12);
                    puVar25 = *(undefined4 **)(param_12 + 8);
                  }
                  uVar8 = *(undefined4 *)(lVar34 + uVar33 * 0x34);
                  *(char *)(puVar25 + -2) = (char)uVar36;
                  puVar25[-3] = uVar8;
                  *(undefined4 *)((long)puVar25 + -6) =
                       *(undefined4 *)(*(long *)(param_1 + 0xc00) + uVar35 * 4);
                  iVar12 = *(int *)(param_10 + uVar36 * 4);
                  *(int *)(param_10 + uVar36 * 4) = iVar12 + -1;
                  if ((iVar12 < 2) || (*(long *)param_11[2] == param_11[1])) break;
                  lVar27 = *(long *)(param_1 + 0xbf0);
                  lVar26 = *(long *)(param_1 + 0xbe8);
                }
              }
            }
            else {
              fVar44 = fVar37 + fVar37 * (fVar38 * fVar38 + fVar39 * fVar39);
              if ((double)fVar44 <= *(double *)(param_1 + 0x20)) goto joined_r0x00c51b34;
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 < (ulong)(lVar27 - lVar26 >> 4));
        }
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 != param_4);
  }
  if (*(long *)(lVar14 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c52e04  FUN_00c52e04  size=200

void FUN_00c52e04(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_34;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar4 = *(int *)(param_2 + 0x78);
  iVar5 = *(int *)(param_2 + 0x70) - iVar4;
  if (iVar5 != 0) {
    if (iVar5 < 0) {
                    /* try { // try from 00c52ec0 to 00c52ecb has its CatchHandler @ 00c52ecc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c52e40 to 00c52e43 has its CatchHandler @ 00c52ecc */
    puVar2 = (undefined4 *)FUN_0068b3fc((long)iVar5 << 2);
    puVar3 = puVar2 + iVar5;
    iVar5 = 1;
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar3;
    while( true ) {
      uVar1 = (iVar4 + iVar5) - 1;
      local_34 = *(undefined4 *)
                  (param_2 + 0x10 +
                  (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4));
      if (puVar2 < puVar3) {
        *puVar2 = local_34;
        param_1[1] = puVar2 + 1;
      }
      else {
                    /* try { // try from 00c52e80 to 00c52e8b has its CatchHandler @ 00c52ed0 */
        FUN_006c160c(param_1,&local_34);
      }
      iVar4 = *(int *)(param_2 + 0x78);
      if (*(int *)(param_2 + 0x70) - iVar4 <= iVar5) break;
      puVar2 = (undefined4 *)param_1[1];
      puVar3 = (undefined4 *)param_1[2];
      iVar5 = iVar5 + 1;
    }
  }
  return;
}


// ==== 00c52eec  FUN_00c52eec  size=324

int FUN_00c52eec(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  lVar1 = *(long *)(param_1 + 0x50);
  lVar3 = *(long *)(param_1 + 0x58);
  if (lVar1 != lVar3) {
    puVar5 = &DAT_7fefffffffffffff;
    iVar2 = -1;
    lVar4 = lVar1;
    do {
      if (*(double *)(PTR_DAT_0199e158 + 0x10) <
          *(double *)(param_2 + 0x28) * *(double *)(lVar4 + 0x88) +
          *(double *)(lVar4 + 0x80) * *(double *)(param_2 + 0x10) +
          *(double *)(param_2 + 0x40) * *(double *)(lVar4 + 0x90)) {
        dVar9 = *(double *)(lVar4 + 0x98);
        dVar10 = *(double *)(lVar4 + 0xa0);
        dVar11 = *(double *)(lVar4 + 0xa8);
        dVar7 = -(*(double *)(lVar4 + 0x70) * dVar10 + *(double *)(lVar4 + 0x58) * dVar9 +
                 *(double *)(lVar4 + 0x88) * dVar11) - *(double *)(param_2 + 0x50);
        dVar8 = -(*(double *)(lVar4 + 0x78) * dVar10 + *(double *)(lVar4 + 0x60) * dVar9 +
                 *(double *)(lVar4 + 0x90) * dVar11) - *(double *)(param_2 + 0x58);
        dVar9 = -(*(double *)(lVar4 + 0x68) * dVar10 + dVar9 * *(double *)(lVar4 + 0x50) +
                 dVar11 * *(double *)(lVar4 + 0x80)) - *(double *)(param_2 + 0x48);
        puVar6 = (undefined1 *)(dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9);
        if ((double)puVar6 < (double)puVar5) {
          iVar2 = *(int *)(lVar4 + 0x40);
          puVar5 = puVar6;
        }
      }
      lVar4 = lVar4 + 0xf8;
    } while (lVar3 != lVar4);
    if (iVar2 != -1) {
      return iVar2;
    }
    if (lVar1 != lVar3) {
      if ((PTR_PTR_0199e148[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199e148,*(undefined8 *)(PTR_PTR_0199e148 + 8),
                           "Have not found a closest keyframe id that faces query direction. Choose latest one."
                           ,0x53);
        lVar3 = *(long *)(param_1 + 0x58);
      }
      return *(int *)(lVar3 + -0xb8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(map.keyframes.empty())",&DAT_0040e0d9,0);
}


