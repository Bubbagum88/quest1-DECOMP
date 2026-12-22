// module-handNN part 2 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01774a4c  FUN_01774a4c  [none]
//   01774e74  FUN_01774e74  [none]
//   01774ee0  FUN_01774ee0  [none]
//   01774ffc  FUN_01774ffc  [none]
//   0177516c  FUN_0177516c  [none]
//   01775240  FUN_01775240  [none]
//   0177536c  FUN_0177536c  [none]
//   01775394  FUN_01775394  [none]
//   017753ac  FUN_017753ac  [none]
//   017753d8  FUN_017753d8  [none]
//   01775420  FUN_01775420  [none]
//   0177542c  FUN_0177542c  [none]
//   018f57e4  FUN_018f57e4  [none]
//   018f5b2c  FUN_018f5b2c  [none]
//   018f5b6c  FUN_018f5b6c  [none]
//   018f5c0c  FUN_018f5c0c  [none]
//   018f5c80  FUN_018f5c80  [none]

// ==== 01774a4c  FUN_01774a4c  size=668

void FUN_01774a4c(pthread_t *param_1,char *param_2,long *param_3)

{
  long lVar1;
  pthread_t pVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *__arg;
  code *pcVar6;
  pthread_t local_f0;
  undefined1 auStack_e8 [24];
  pthread_t local_d0;
  pthread_t local_c8;
  long local_c0 [4];
  long *local_a0;
  long alStack_90 [4];
  long *local_70;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_d0 = 0;
                    /* try { // try from 01774a80 to 01774a87 has its CatchHandler @ 01774e60 */
  FUN_01910b30(param_2 + 0x68);
  if (*param_2 == '\0') {
    if ((PTR_PTR_019a9138[0x10] & 0xe) != 0) {
                    /* try { // try from 01774c7c to 01774c8f has its CatchHandler @ 01774d64 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a9138,*(undefined8 *)(PTR_PTR_019a9138 + 8),
                         "Attempted to schedule async work during shutdown.",0x31);
    }
                    /* try { // try from 01774c90 to 01774c97 has its CatchHandler @ 01774d90 */
    FUN_018f5b2c(alStack_90);
                    /* try { // try from 01774c98 to 01774ca7 has its CatchHandler @ 01774d50 */
    FUN_019114c0(auStack_e8,"Attempted to schedule async work during shutdown.");
    uVar5 = FUN_01920e78(0x10);
    FUN_0191153c(uVar5,auStack_e8);
                    /* try { // try from 01774cbc to 01774cd3 has its CatchHandler @ 01774ce8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    local_a0 = (long *)0x0;
LAB_01774ab0:
    local_70 = (long *)0x0;
  }
  else {
    if (param_3 == plVar4) {
      local_a0 = local_c0;
                    /* try { // try from 01774ac8 to 01774acf has its CatchHandler @ 01774d60 */
      (**(code **)(*plVar4 + 0x18))(plVar4,local_c0);
      if (local_a0 == (long *)0x0) goto LAB_01774ab0;
    }
    else {
      param_3[4] = 0;
      local_a0 = plVar4;
    }
    local_70 = alStack_90;
    if (local_c0 == local_a0) {
      (**(code **)(*local_a0 + 0x18))(local_a0,alStack_90);
    }
    else {
                    /* try { // try from 01774af0 to 01774b0f has its CatchHandler @ 01774d98 */
      local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
    }
  }
                    /* try { // try from 01774b18 to 01774b1f has its CatchHandler @ 01774df8 */
  FUN_018f5b2c(auStack_60);
  if (local_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
LAB_01774b48:
    (*pcVar6)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar6 = *(code **)(*local_a0 + 0x28);
    goto LAB_01774b48;
  }
                    /* try { // try from 01774b4c to 01774b57 has its CatchHandler @ 01774dd0 */
  FUN_018f5c80(&local_f0,auStack_60);
  local_c8 = local_d0;
  local_d0 = local_f0;
  local_f0 = 0;
  FUN_018f5adc(&local_c8);
  FUN_018f5adc(&local_f0);
                    /* try { // try from 01774b7c to 01774b83 has its CatchHandler @ 01774dcc */
  FUN_0177516c(param_2 + 8,alStack_90);
  if (*(long *)(param_2 + 0x90) == 0) {
                    /* try { // try from 01774b8c to 01774b93 has its CatchHandler @ 01774d8c */
    uVar5 = FUN_0068b3fc(8);
                    /* try { // try from 01774b98 to 01774b9b has its CatchHandler @ 01774d7c */
    FUN_019146c4();
                    /* try { // try from 01774b9c to 01774ba3 has its CatchHandler @ 01774d6c */
    __arg = (undefined8 *)FUN_0068b3fc(0x10);
    *__arg = uVar5;
    __arg[1] = param_2;
                    /* try { // try from 01774bac to 01774bc3 has its CatchHandler @ 01774da0 */
    iVar3 = pthread_create(&local_c8,(pthread_attr_t *)0x0,FUN_01775628,__arg);
    if (iVar3 != 0) {
                    /* try { // try from 01774cd4 to 01774cdf has its CatchHandler @ 01774da0 */
                    /* WARNING: Subroutine does not return */
      FUN_019143cc(iVar3,"thread constructor failed");
    }
    if (*(long *)(param_2 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_019216a8();
    }
    *(pthread_t *)(param_2 + 0x90) = local_c8;
    local_c8 = 0;
    FUN_0191449c(&local_c8);
  }
  FUN_018f5b6c(auStack_60);
  if (alStack_90 == local_70) {
    pcVar6 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (long *)0x0) goto LAB_01774c18;
    pcVar6 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar6)();
LAB_01774c18:
  FUN_01910b6c(param_2 + 0x68);
  FUN_018f5468(param_2 + 0x38);
  pVar2 = local_d0;
  local_d0 = 0;
  *param_1 = pVar2;
  FUN_018f5adc(&local_d0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01774e74  FUN_01774e74  size=108

void FUN_01774e74(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  FUN_01775240();
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != puVar1) {
    do {
      puVar4 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = param_1[2] - param_1[1];
    if (lVar2 != 0) {
      param_1[2] = param_1[2] + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 01774ee0  FUN_01774ee0  size=212

void FUN_01774ee0(char *param_1)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  long alStack_90 [4];
  long *local_70;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  do {
    FUN_01774ffc(alStack_90,param_1);
    if (local_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01774fac to 01774faf has its CatchHandler @ 01774fb8 */
      FUN_0069f780();
    }
                    /* try { // try from 01774f40 to 01774f4b has its CatchHandler @ 01774fbc */
    (**(code **)(*local_70 + 0x30))();
    FUN_018f5ca0(auStack_60);
                    /* try { // try from 01774f4c to 01774f53 has its CatchHandler @ 01774fb4 */
    FUN_01910b30(param_1 + 0x68);
    cVar1 = *param_1;
    FUN_01910b6c(param_1 + 0x68);
    FUN_018f5b6c(auStack_60);
    if (alStack_90 == local_70) {
      pcVar3 = *(code **)(*local_70 + 0x20);
LAB_01774f1c:
      (*pcVar3)();
    }
    else if (local_70 != (long *)0x0) {
      pcVar3 = *(code **)(*local_70 + 0x28);
      goto LAB_01774f1c;
    }
    if (cVar1 == '\0') {
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 01774ffc  FUN_01774ffc  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01774ffc(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long local_40;
  char local_38;
  
  local_40 = param_2 + 0x68;
  local_38 = '\x01';
  FUN_01910b30();
  if (*(long *)(param_2 + 0x30) == 0) {
    do {
      FUN_018f5490(param_2 + 0x38,&local_40);
    } while (*(long *)(param_2 + 0x30) == 0);
  }
  lVar6 = *(long *)(*(long *)(param_2 + 0x10) +
                   (*(ulong *)(param_2 + 0x28) >> 3 & 0x1ffffffffffffff8));
  uVar7 = *(ulong *)(param_2 + 0x28) & 0x3f;
  lVar1 = lVar6 + uVar7 * 0x40;
  plVar3 = (long *)(lVar1 + 0x20);
  lVar5 = *plVar3;
  if (lVar5 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (lVar1 == lVar5) {
    *(long *)(param_1 + 0x20) = param_1;
                    /* try { // try from 0177509c to 017750a3 has its CatchHandler @ 01775168 */
    (**(code **)(*(long *)*plVar3 + 0x18))((long *)*plVar3,param_1);
  }
  else {
    *(long *)(param_1 + 0x20) = lVar5;
    *plVar3 = 0;
  }
  lVar6 = lVar6 + uVar7 * 0x40;
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar6 + 0x30);
  *(undefined8 *)(lVar6 + 0x30) = 0;
  plVar3 = (long *)(*(long *)(*(long *)(param_2 + 0x10) +
                             (*(ulong *)(param_2 + 0x28) >> 3 & 0x1ffffffffffffff8)) +
                   (*(ulong *)(param_2 + 0x28) & 0x3f) * 0x40);
  FUN_018f5b6c(plVar3 + 6);
  plVar2 = (long *)plVar3[4];
  if (plVar3 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_01775100;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_01775100:
  uVar7 = *(long *)(param_2 + 0x28) + _DAT_00410c60;
  *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + _UNK_00410c68;
  *(ulong *)(param_2 + 0x28) = uVar7;
  if (0x7f < uVar7) {
    free((void *)**(undefined8 **)(param_2 + 0x10));
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 8;
    *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + -0x40;
  }
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
  return;
}


// ==== 0177516c  FUN_0177516c  size=208

void FUN_0177516c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = 0;
  if (lVar2 - lVar4 != 0) {
    uVar1 = (lVar2 - lVar4) * 8 - 1;
  }
  uVar3 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar1 == uVar3) {
    FUN_0177542c(param_1);
    lVar4 = *(long *)(param_1 + 8);
    lVar2 = *(long *)(param_1 + 0x10);
    uVar3 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  if (lVar2 == lVar4) {
    lVar4 = 0;
    lVar2 = *(long *)(param_2 + 0x20);
  }
  else {
    lVar4 = *(long *)(lVar4 + (uVar3 >> 3 & 0x1ffffffffffffff8)) + (uVar3 & 0x3f) * 0x40;
    lVar2 = *(long *)(param_2 + 0x20);
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar4 + 0x20) = 0;
  }
  else if (param_2 == lVar2) {
    *(long *)(lVar4 + 0x20) = lVar4;
                    /* try { // try from 01775210 to 01775217 has its CatchHandler @ 0177523c */
    (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),lVar4);
  }
  else {
    *(long *)(lVar4 + 0x20) = lVar2;
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return;
}


// ==== 01775240  FUN_01775240  size=300

void FUN_01775240(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar8;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  if (puVar8 != puVar5) {
    uVar9 = *(ulong *)(param_1 + 0x20);
    plVar10 = (long *)((long)puVar5 + (uVar9 >> 3 & 0x1ffffffffffffff8));
    uVar1 = *(long *)(param_1 + 0x28) + uVar9;
    plVar11 = (long *)(*plVar10 + (uVar9 & 0x3f) * 0x40);
    plVar2 = (long *)(*(long *)((long)puVar5 + (uVar1 >> 3 & 0x1ffffffffffffff8)) +
                     (uVar1 & 0x3f) * 0x40);
    if (plVar11 != plVar2) {
      do {
        FUN_018f5b6c(plVar11 + 6);
        plVar3 = (long *)plVar11[4];
        if (plVar11 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_017752d8:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_017752d8;
        }
        plVar11 = plVar11 + 8;
        if ((long)plVar11 - *plVar10 == 0x1000) {
          plVar10 = plVar10 + 1;
          plVar11 = (long *)*plVar10;
        }
      } while (plVar11 != plVar2);
      puVar5 = *(undefined8 **)(param_1 + 8);
      puVar8 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar7 = (long)puVar8 - (long)puVar5;
  while (uVar1 = lVar7 >> 3, 2 < uVar1) {
    free((void *)*puVar5);
    puVar5 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar5;
    lVar7 = *(long *)(param_1 + 0x10) - (long)puVar5;
  }
  if (uVar1 == 1) {
    uVar6 = 0x20;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar6 = 0x40;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  return;
}


// ==== 0177536c  FUN_0177536c  size=40

void FUN_0177536c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0198cfb8;
  puVar1[1] = uVar2;
  return;
}


// ==== 01775394  FUN_01775394  size=24

void FUN_01775394(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0198cfb8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 017753ac  FUN_017753ac  size=44

void FUN_017753ac(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 8);
  puVar1 = puVar2 + 0x68;
  FUN_01910b30(puVar1);
  *puVar2 = 0;
  FUN_01910b6c(puVar1);
  return;
}


// ==== 017753d8  FUN_017753d8  size=72

long FUN_017753d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN17presence_platform11AsyncRunnerD1EvE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN17presence_platform11AsyncRunnerD1EvE3$_2"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 01775420  FUN_01775420  size=12

undefined ** FUN_01775420(void)

{
  return &PTR_PTR_0198d018;
}


// ==== 0177542c  FUN_0177542c  size=416

void FUN_0177542c(long *param_1)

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
                    /* try { // try from 01775500 to 01775507 has its CatchHandler @ 017755dc */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 01775510 to 0177551b has its CatchHandler @ 017755cc */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 01775538 to 01775543 has its CatchHandler @ 017755e0 */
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


// ==== 018f57e4  FUN_018f57e4  size=136

void FUN_018f57e4(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_38;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      FUN_018f55b0((long *)(param_1 + 0x10),param_2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 018f5864 to 018f586b has its CatchHandler @ 018f586c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 018f5b2c  FUN_018f5b2c  size=64

void FUN_018f5b2c(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0x78);
  puVar1 = PTR_DAT_01997cd0;
  *(undefined4 *)(plVar2 + 0xe) = 0;
  *param_1 = plVar2;
  plVar2[3] = 0;
  plVar2[2] = 0;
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
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = 0;
  return;
}


// ==== 018f5b6c  FUN_018f5b6c  size=156

void FUN_018f5b6c(long *param_1)

{
  long lVar1;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [8];
  undefined8 local_18;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if ((*(byte *)(lVar1 + 0x70) & 1) == 0) {
      lVar1 = *(long *)(lVar1 + 0x10);
      local_18 = 0;
      FUN_018f5594(&local_18);
      if (lVar1 == 0) {
        lVar1 = *param_1;
        if (0 < *(long *)(lVar1 + 8)) {
          FUN_018f5654();
                    /* try { // try from 018f5bb4 to 018f5bdf has its CatchHandler @ 018f5c08 */
          FUN_018f56cc(auStack_48,4,&DAT_01a69c60);
          FUN_018f5c0c(auStack_28,auStack_48);
          FUN_018f57e4(lVar1,auStack_28);
          FUN_018f5594(auStack_28);
          thunk_FUN_01923760(auStack_48);
        }
      }
    }
    FUN_01910a08(*param_1);
  }
  return;
}


// ==== 018f5c0c  FUN_018f5c0c  size=84

void FUN_018f5c0c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_01920e78(0x20);
  FUN_01911408(plVar1,param_1);
  *plVar1 = (long)(PTR_DAT_01998770 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  plVar1[3] = *(long *)(param_1 + 0x18);
  plVar1[2] = lVar2;
                    /* try { // try from 018f5c48 to 018f5c5f has its CatchHandler @ 018f5c60 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar1,PTR_DAT_01997cd8,PTR_thunk_FUN_01923760_01997ce0);
}


// ==== 018f5c80  FUN_018f5c80  size=32

void FUN_018f5c80(undefined8 param_1,long *param_2)

{
  if (*param_2 != 0) {
    FUN_018f5a6c(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(3);
}


