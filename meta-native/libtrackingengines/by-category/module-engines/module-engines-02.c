// module-engines part 2 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006a0164  FUN_006a0164  [none]
//   006a0714  FUN_006a0714  [none]
//   006a088c  FUN_006a088c  [none]
//   006a0a04  FUN_006a0a04  [none]
//   006a0b7c  FUN_006a0b7c  [none]
//   006a0c74  FUN_006a0c74  [none]
//   006a0d84  FUN_006a0d84  [none]
//   006a1c88  FUN_006a1c88  [none]
//   006a1c90  FUN_006a1c90  [none]
//   006a1c98  FUN_006a1c98  [none]
//   006a1cb0  FUN_006a1cb0  [none]
//   006a1ccc  FUN_006a1ccc  [none]
//   006a1ce8  FUN_006a1ce8  [none]
//   006a1d30  FUN_006a1d30  [none]
//   006a1d78  FUN_006a1d78  [none]
//   006a1dc0  FUN_006a1dc0  [none]
//   006a4fa8  FUN_006a4fa8  [none]
//   006a50cc  FUN_006a50cc  [none]
//   006a50fc  FUN_006a50fc  [none]
//   006a5d00  FUN_006a5d00  [none]
//   006a6638  FUN_006a6638  [none]
//   006a66a0  FUN_006a66a0  [none]
//   006a66c0  FUN_006a66c0  [none]
//   006a6aa0  FUN_006a6aa0  [none]
//   006a6ab0  FUN_006a6ab0  [none]
//   006a70bc  FUN_006a70bc  [none]
//   006a73a4  FUN_006a73a4  [none]
//   006a78a8  FUN_006a78a8  [none]
//   006a7a78  FUN_006a7a78  [none]
//   006a7b3c  FUN_006a7b3c  [none]
//   006a7bc0  FUN_006a7bc0  [none]
//   006a7be0  FUN_006a7be0  [none]
//   006a7ca4  FUN_006a7ca4  [none]
//   006a7d68  FUN_006a7d68  [none]
//   006a7e78  FUN_006a7e78  [none]
//   006a8494  FUN_006a8494  [none]
//   006a8698  FUN_006a8698  [none]
//   006a86e4  FUN_006a86e4  [none]
//   006a8730  FUN_006a8730  [none]
//   006a877c  FUN_006a877c  [none]
//   006a87d0  FUN_006a87d0  [none]
//   006a881c  FUN_006a881c  [none]
//   006a885c  FUN_006a885c  [none]
//   006a88f8  FUN_006a88f8  [none]
//   006a8944  FUN_006a8944  [none]
//   006a8e5c  FUN_006a8e5c  [none]
//   006a8e64  FUN_006a8e64  [none]
//   006a8e6c  FUN_006a8e6c  [none]
//   006a8e74  FUN_006a8e74  [none]
//   006a93bc  FUN_006a93bc  [none]
//   006a988c  FUN_006a988c  [none]
//   006a9910  FUN_006a9910  [none]
//   006a9c80  FUN_006a9c80  [none]
//   006ab580  FUN_006ab580  [none]
//   006ab8ac  FUN_006ab8ac  [none]
//   006abb70  FUN_006abb70  [none]
//   006abcb0  FUN_006abcb0  [none]

// ==== 006a0164  FUN_006a0164  size=744

void FUN_006a0164(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0xf83e0f83e0f83e1 + 1;
  if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x1f07c1f07c1f07c2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7c1f07c1f07c1e < (ulong)(lVar4 * 0xf83e0f83e0f83e1)) {
    uVar1 = 0xf83e0f83e0f83e;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x108);
  }
  puVar3 = (undefined8 *)(lVar4 + lVar6 * 8);
  *puVar3 = *param_2;
  uVar10 = param_2[1];
  uVar7 = param_2[3];
  uVar2 = param_2[4];
  lVar4 = lVar4 + uVar1 * 0x108;
  puVar3[2] = param_2[2];
  puVar3[1] = uVar10;
  puVar3[3] = uVar7;
  puVar3[4] = uVar2;
  uVar10 = param_2[5];
  uVar7 = param_2[7];
  uVar2 = param_2[8];
  param_2[2] = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  puVar3[6] = param_2[6];
  puVar3[5] = uVar10;
  puVar3[7] = uVar7;
  puVar3[8] = uVar2;
  uVar10 = param_2[9];
  uVar7 = param_2[0xb];
  uVar2 = param_2[0xc];
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[5] = 0;
  puVar3[10] = param_2[10];
  puVar3[9] = uVar10;
  puVar3[0xb] = uVar7;
  puVar3[0xc] = uVar2;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[9] = 0;
  puVar3[0xd] = param_2[0xd];
  uVar10 = param_2[0xe];
  uVar7 = param_2[0x10];
  uVar2 = param_2[0x11];
  puVar3[0xf] = param_2[0xf];
  puVar3[0xe] = uVar10;
  puVar3[0x10] = uVar7;
  puVar3[0x11] = uVar2;
  uVar7 = param_2[0x12];
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  *(undefined4 *)((long)puVar3 + 0x97) = *(undefined4 *)((long)param_2 + 0x97);
  puVar3[0x12] = uVar7;
  uVar10 = param_2[0x14];
  uVar7 = param_2[0x16];
  uVar2 = param_2[0x17];
  puVar3[0x15] = param_2[0x15];
  puVar3[0x14] = uVar10;
  puVar3[0x16] = uVar7;
  puVar3[0x17] = uVar2;
  uVar10 = param_2[0x18];
  uVar7 = param_2[0x1a];
  uVar2 = param_2[0x1b];
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  param_2[0x17] = 0;
  param_2[0x16] = 0;
  puVar3[0x19] = param_2[0x19];
  puVar3[0x18] = uVar10;
  puVar3[0x1a] = uVar7;
  puVar3[0x1b] = uVar2;
  uVar10 = param_2[0x1c];
  uVar7 = param_2[0x1e];
  uVar2 = param_2[0x1f];
  param_2[0x19] = 0;
  param_2[0x18] = 0;
  param_2[0x1b] = 0;
  param_2[0x1a] = 0;
  puVar3[0x1d] = param_2[0x1d];
  puVar3[0x1c] = uVar10;
  puVar3[0x1e] = uVar7;
  puVar3[0x1f] = uVar2;
  param_2[0x1d] = 0;
  param_2[0x1c] = 0;
  param_2[0x1f] = 0;
  param_2[0x1e] = 0;
  *(undefined1 *)(puVar3 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  __ptr = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  if (pvVar9 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 0x21);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      lVar8 = lVar6 + -0x108;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x108) =
           *(undefined8 *)((long)pvVar9 + lVar6 + -0x108);
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x100);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xf0);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xe8);
      *(undefined8 *)((long)puVar3 + lVar6 + -0xf8) = *(undefined8 *)((long)pvVar9 + lVar6 + -0xf8);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x100) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xf0) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xe8) = uVar2;
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xe0);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xd0);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -200);
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xf8) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x100) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xe8) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xf0) = 0;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xd8) = *(undefined8 *)((long)pvVar9 + lVar6 + -0xd8);
      *(undefined8 *)((long)puVar3 + lVar6 + -0xe0) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xd0) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -200) = uVar2;
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xc0);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xb0);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0xa8);
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xd8) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xe0) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -200) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xd0) = 0;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xb8) = *(undefined8 *)((long)pvVar9 + lVar6 + -0xb8);
      *(undefined8 *)((long)puVar3 + lVar6 + -0xc0) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xb0) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xa8) = uVar2;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xb8) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xc0) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xa8) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0xb0) = 0;
      *(undefined8 *)((long)puVar3 + lVar6 + -0xa0) = *(undefined8 *)((long)pvVar9 + lVar6 + -0xa0);
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x98);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x88);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x80);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x90) = *(undefined8 *)((long)pvVar9 + lVar6 + -0x90);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x98) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x88) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x80) = uVar2;
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x78);
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x90) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x98) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x80) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x88) = 0;
      *(undefined4 *)((long)puVar3 + lVar6 + -0x71) = *(undefined4 *)((long)pvVar9 + lVar6 + -0x71);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x78) = uVar7;
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x68);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x58);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x50);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x60) = *(undefined8 *)((long)pvVar9 + lVar6 + -0x60);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x68) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x58) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x50) = uVar2;
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x48);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x38);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x30);
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x50) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x58) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x60) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x68) = 0;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x40) = *(undefined8 *)((long)pvVar9 + lVar6 + -0x40);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x48) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x38) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x30) = uVar2;
      uVar10 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x28);
      uVar7 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x18);
      uVar2 = *(undefined8 *)((long)pvVar9 + lVar6 + -0x10);
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x30) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x38) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x40) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x48) = 0;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x20) = *(undefined8 *)((long)pvVar9 + lVar6 + -0x20);
      *(undefined8 *)((long)puVar3 + lVar6 + -0x28) = uVar10;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x18) = uVar7;
      *(undefined8 *)((long)puVar3 + lVar6 + -0x10) = uVar2;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x10) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x18) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x20) = 0;
      *(undefined8 *)((long)pvVar9 + lVar6 + -0x28) = 0;
      *(undefined1 *)((long)puVar3 + lVar6 + -8) = *(undefined1 *)((long)pvVar9 + lVar6 + -8);
      lVar6 = lVar8;
    } while ((long)__ptr - (long)pvVar9 != lVar8);
    __ptr = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    *param_1 = (long)puVar3 + lVar8;
    param_1[1] = (long)(puVar3 + 0x21);
    param_1[2] = lVar4;
    for (; pvVar9 != __ptr; pvVar9 = (void *)((long)pvVar9 + -0x108)) {
      FUN_0068e36c((long)pvVar9 + -0x100);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 006a0714  FUN_006a0714  size=368

void FUN_006a0714(long *param_1,long *param_2)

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
                    /* try { // try from 006a0800 to 006a0807 has its CatchHandler @ 006a0884 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006a0828 to 006a082f has its CatchHandler @ 006a0884 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006a0850 to 006a085b has its CatchHandler @ 006a0884 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006a0784 to 006a078b has its CatchHandler @ 006a0888 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a076c;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a076c;
    }
                    /* try { // try from 006a07b0 to 006a07bb has its CatchHandler @ 006a0888 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006a076c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a088c  FUN_006a088c  size=368

void FUN_006a088c(long *param_1,long *param_2)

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
                    /* try { // try from 006a0978 to 006a097f has its CatchHandler @ 006a09fc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006a09a0 to 006a09a7 has its CatchHandler @ 006a09fc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006a09c8 to 006a09d3 has its CatchHandler @ 006a09fc */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006a08fc to 006a0903 has its CatchHandler @ 006a0a00 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a08e4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a08e4;
    }
                    /* try { // try from 006a0928 to 006a0933 has its CatchHandler @ 006a0a00 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006a08e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a0a04  FUN_006a0a04  size=368

void FUN_006a0a04(long *param_1,long *param_2)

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
                    /* try { // try from 006a0af0 to 006a0af7 has its CatchHandler @ 006a0b74 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 006a0b18 to 006a0b1f has its CatchHandler @ 006a0b74 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 006a0b40 to 006a0b4b has its CatchHandler @ 006a0b74 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 006a0a74 to 006a0a7b has its CatchHandler @ 006a0b78 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a0a5c;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006a0a5c;
    }
                    /* try { // try from 006a0aa0 to 006a0aab has its CatchHandler @ 006a0b78 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_006a0a5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a0b7c  FUN_006a0b7c  size=220

long FUN_006a0b7c(long param_1)

{
  long lVar1;
  byte local_38;
  undefined8 local_37;
  undefined7 uStack_2f;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  local_37 = *(undefined8 *)PTR_s_TelemetryCollector_01997440;
  uStack_25 = 0;
  local_38 = 0x24;
  uStack_27 = 0x726f;
  uStack_2f = (undefined7)*(undefined8 *)(PTR_s_TelemetryCollector_01997440 + 8);
  uStack_28 = (undefined1)((ulong)*(undefined8 *)(PTR_s_TelemetryCollector_01997440 + 8) >> 0x38);
                    /* try { // try from 006a0bb4 to 006a0bbb has its CatchHandler @ 006a0c58 */
  lVar1 = FUN_006a0c74(param_1 + 0x18,&local_38);
  if ((local_38 & 1) != 0) {
    free((void *)CONCAT44(uStack_24,CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28))));
  }
  if ((param_1 + 0x20 != lVar1) && (*(long *)(lVar1 + 0x38) != 0)) {
    lVar1 = FUN_019224f4(*(long *)(lVar1 + 0x38),PTR_PTR_01997448,PTR_PTR_01997450,0x118);
    if (lVar1 != 0) {
      return lVar1;
    }
    if ((PTR_PTR_01997410[0x10] & 0xf) != 0) {
      FUN_0069cf20(PTR_PTR_01997410,1,"Failed to down-cast internal capability of type {}",0x32,
                   PTR_s_TelemetryCollector_01997440,0x12);
    }
  }
  return 0;
}


// ==== 006a0c74  FUN_006a0c74  size=272

long * FUN_006a0c74(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  byte *__s2;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar8 = (long *)(param_1 + 8);
  plVar10 = (long *)*plVar8;
  if (plVar10 != (long *)0x0) {
    uVar3 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar9 = plVar8;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    do {
      bVar4 = *(byte *)(plVar10 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar10[5];
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_006a0cb0:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        pvVar7 = (void *)plVar10[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar10 + 0x21);
        }
        uVar5 = memcmp(pvVar7,__s2,sVar2);
        if (uVar5 == 0) goto LAB_006a0cb0;
      }
      if (-1 < (int)uVar5) {
        plVar9 = plVar10;
      }
      plVar10 = (long *)plVar10[uVar5 >> 0x1f];
    } while (plVar10 != (long *)0x0);
    if (plVar9 != plVar8) {
      bVar4 = *(byte *)(plVar9 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar9[5];
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        pvVar7 = (void *)plVar9[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar9 + 0x21);
        }
        iVar6 = memcmp(__s2,pvVar7,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return plVar8;
          }
          return plVar9;
        }
      }
      if (uVar1 <= uVar3) {
        return plVar9;
      }
    }
  }
  return plVar8;
}


// ==== 006a0d84  FUN_006a0d84  size=212

long FUN_006a0d84(long param_1)

{
  long lVar1;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  uStack_27 = 0;
  local_38 = 0x20;
  uStack_2f = (undefined7)s_PlatformServices_0037d870._8_8_;
  cStack_28 = SUB81(s_PlatformServices_0037d870._8_8_,7);
  local_37 = (char  [8])s_PlatformServices_0037d870._0_8_;
                    /* try { // try from 006a0db4 to 006a0dbb has its CatchHandler @ 006a0e58 */
  lVar1 = FUN_006a0c74(param_1 + 0x18,&local_38);
  if ((local_38 & 1) != 0) {
    free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
  }
  if ((param_1 + 0x20 != lVar1) && (*(long *)(lVar1 + 0x38) != 0)) {
    lVar1 = FUN_019224f4(*(long *)(lVar1 + 0x38),PTR_PTR_01997448,PTR_DAT_01997458,0);
    if (lVar1 != 0) {
      return lVar1;
    }
    if ((PTR_PTR_01997410[0x10] & 0xf) != 0) {
      FUN_0069cf20(PTR_PTR_01997410,1,"Failed to down-cast internal capability of type {}",0x32,
                   "PlatformServices",0x10);
    }
  }
  return 0;
}


// ==== 006a1c88  FUN_006a1c88  size=8

void FUN_006a1c88(long param_1)

{
  FUN_006a50fc(param_1 + -0x20);
  return;
}


// ==== 006a1c90  FUN_006a1c90  size=8

void FUN_006a1c90(long param_1)

{
  FUN_006a50fc(param_1 + -0x28);
  return;
}


// ==== 006a1c98  FUN_006a1c98  size=24

void FUN_006a1c98(void *param_1)

{
  FUN_006a50fc();
  free(param_1);
  return;
}


// ==== 006a1cb0  FUN_006a1cb0  size=28

void FUN_006a1cb0(long param_1)

{
  FUN_006a50fc((void *)(param_1 + -0x20));
  free((void *)(param_1 + -0x20));
  return;
}


// ==== 006a1ccc  FUN_006a1ccc  size=28

void FUN_006a1ccc(long param_1)

{
  FUN_006a50fc((void *)(param_1 + -0x28));
  free((void *)(param_1 + -0x28));
  return;
}


// ==== 006a1ce8  FUN_006a1ce8  size=72

void FUN_006a1ce8(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_017653d8();
  if ((param_3 != -1) && ((param_2 != 0 || (param_3 == 0)))) {
    FUN_006a5d00(param_1,param_3,param_2,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006a1d30  FUN_006a1d30  size=72

void FUN_006a1d30(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_017653d8();
  if ((param_3 != -1) && ((param_2 != 0 || (param_3 == 0)))) {
    FUN_006a5d00(param_1 + -0x20,param_3,param_2,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006a1d78  FUN_006a1d78  size=72

void FUN_006a1d78(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_017653d8();
  if ((param_3 != -1) && ((param_2 != 0 || (param_3 == 0)))) {
    FUN_006a73a4(param_1,param_3,param_2,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006a1dc0  FUN_006a1dc0  size=72

void FUN_006a1dc0(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_017653d8();
  if ((param_3 != -1) && ((param_2 != 0 || (param_3 == 0)))) {
    FUN_006a73a4(param_1 + -0x28,param_3,param_2,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006a4fa8  FUN_006a4fa8  size=292

void FUN_006a4fa8(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  plVar1 = (long *)param_1[9];
  param_1[9] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  pvVar2 = (void *)param_1[8];
  param_1[8] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00be825c(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[7];
  param_1[7] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00ca73e4(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00c2f3f0(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[4];
  param_1[4] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00c328f8(pvVar2);
    free(pvVar2);
  }
  plVar1 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  pvVar2 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_01037994(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00bead90(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_01040418(pvVar2);
    free(pvVar2);
    return;
  }
  return;
}


// ==== 006a50cc  FUN_006a50cc  size=48

void FUN_006a50cc(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[4];
  if (param_1 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x006a50f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a50e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 006a50fc  FUN_006a50fc  size=1608

void FUN_006a50fc(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  void *pvVar10;
  long *plVar11;
  void *pvVar12;
  byte local_48 [8];
  long local_40;
  void *local_38;
  
  puVar1 = PTR_DAT_019978e8 + 0x198;
  puVar2 = PTR_DAT_019978e8 + 0x1f0;
  *param_1 = (long)(PTR_DAT_019978e8 + 0x10);
  param_1[4] = (long)puVar1;
  param_1[5] = (long)puVar2;
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a5148 to 006a515b has its CatchHandler @ 006a5744 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Destroying IOT Engine",0x15);
  }
  lVar6 = DAT_019b34b0;
  puVar1 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 006a5174 to 006a517f has its CatchHandler @ 006a5cfc */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a5184 to 006a518b has its CatchHandler @ 006a5ce4 */
  FUN_01911874(local_48,lVar6 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((local_48[0] & 1) == 0) {
    if (1 < local_48[0]) {
LAB_006a51b8:
      lVar6 = DAT_019b34b0;
      lVar9 = param_1[0x5d];
      if (((*puVar1 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006a51c8 to 006a51d3 has its CatchHandler @ 006a5ce0 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a51d8 to 006a51df has its CatchHandler @ 006a5cdc */
      FUN_01911874(local_48,lVar6 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 006a51ec to 006a51f7 has its CatchHandler @ 006a5758 */
      FUN_00d10504(lVar9,local_48);
      if ((local_48[0] & 1) != 0) {
        free(local_38);
      }
    }
  }
  else {
    free(local_38);
    if (local_40 != 0) goto LAB_006a51b8;
  }
  plVar4 = (long *)param_1[0x7f];
  param_1[0x7f] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar5 = (void *)param_1[0x6f];
  if (pvVar5 != (void *)0x0) {
    param_1[0x70] = (long)pvVar5;
    free(pvVar5);
  }
  if (param_1[0x6c] != 0) {
    FUN_006bece0(param_1 + 0x6c);
    free((void *)param_1[0x6c]);
  }
  pvVar5 = (void *)param_1[0x6a];
  param_1[0x6a] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_006c8adc(pvVar5);
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x65];
  param_1[0x65] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_006c3738(pvVar5);
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[99];
  param_1[99] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_006c383c(pvVar5);
    free(pvVar5);
  }
  plVar4 = (long *)param_1[0x61];
  param_1[0x61] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  FUN_018f5adc(param_1 + 0x60);
  plVar4 = (long *)param_1[0x5f];
  param_1[0x5f] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x5e];
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar4 = (long *)param_1[0x5c];
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  pvVar5 = (void *)param_1[0x5a];
  param_1[0x5a] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00ef46f0(pvVar5);
    free(pvVar5);
  }
  FUN_006a4fa8(param_1 + 0x50);
  plVar4 = (long *)param_1[0x4f];
  param_1[0x4f] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x4d];
  param_1[0x4d] = 0;
  if (plVar4 != (long *)0x0) {
    pvVar5 = (void *)plVar4[0xf];
    *plVar4 = (long)(PTR_DAT_01997900 + 0x10);
    if (pvVar5 != (void *)0x0) {
      plVar4[0x10] = (long)pvVar5;
      free(pvVar5);
    }
    pvVar5 = (void *)plVar4[8];
    if (pvVar5 != (void *)0x0) {
      plVar4[9] = (long)pvVar5;
      free(pvVar5);
    }
    pvVar5 = (void *)plVar4[5];
    if (pvVar5 != (void *)0x0) {
      plVar4[6] = (long)pvVar5;
      free(pvVar5);
    }
    pvVar5 = (void *)plVar4[2];
    if (pvVar5 != (void *)0x0) {
      plVar4[3] = (long)pvVar5;
      free(pvVar5);
    }
    free(plVar4);
  }
  pvVar5 = (void *)param_1[0x4c];
  param_1[0x4c] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x44];
  if (pvVar5 != (void *)0x0) {
    param_1[0x45] = (long)pvVar5;
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x41];
  if (pvVar5 != (void *)0x0) {
    param_1[0x42] = (long)pvVar5;
    free(pvVar5);
  }
  plVar4 = (long *)param_1[0x3f];
  param_1[0x3f] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x3e];
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar4 = (long *)param_1[0x3c];
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar4 = (long *)param_1[0x38];
  if (plVar4 != (long *)0x0) {
    plVar11 = (long *)param_1[0x39];
    plVar7 = plVar4;
    if (plVar11 != plVar4) {
      do {
        plVar11 = plVar11 + -1;
        plVar7 = (long *)*plVar11;
        *plVar11 = 0;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))();
        }
      } while (plVar4 != plVar11);
      plVar7 = (long *)param_1[0x38];
    }
    param_1[0x39] = (long)plVar4;
    free(plVar7);
  }
  pvVar5 = (void *)param_1[0x2b];
  if (pvVar5 != (void *)0x0) {
    pvVar10 = (void *)param_1[0x2c];
    pvVar12 = pvVar5;
    if (pvVar10 != pvVar5) {
      do {
        pvVar10 = (void *)((long)pvVar10 + -0xf8);
        FUN_0068e36c(pvVar10);
      } while (pvVar5 != pvVar10);
      pvVar12 = (void *)param_1[0x2b];
    }
    param_1[0x2c] = (long)pvVar5;
    free(pvVar12);
  }
  pvVar5 = (void *)param_1[0x28];
  if (pvVar5 != (void *)0x0) {
    pvVar10 = (void *)param_1[0x29];
    pvVar12 = pvVar5;
    if (pvVar10 != pvVar5) {
      do {
        pvVar10 = (void *)((long)pvVar10 + -0x158);
        FUN_0068c678(pvVar10);
      } while (pvVar5 != pvVar10);
      pvVar12 = (void *)param_1[0x28];
    }
    param_1[0x29] = (long)pvVar5;
    free(pvVar12);
  }
  pvVar5 = (void *)param_1[0x27];
  param_1[0x27] = 0;
  if (pvVar5 != (void *)0x0) {
    pvVar12 = *(void **)((long)pvVar5 + 0x28);
    *(undefined8 *)((long)pvVar5 + 0x28) = 0;
    if (pvVar12 != (void *)0x0) {
      pvVar10 = *(void **)((long)pvVar12 + 0x30);
      if (pvVar10 != (void *)0x0) {
        *(void **)((long)pvVar12 + 0x38) = pvVar10;
        free(pvVar10);
      }
      free(pvVar12);
    }
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x26];
  param_1[0x26] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_007bea00(pvVar5);
    free(pvVar5);
  }
  plVar4 = (long *)param_1[0x25];
  param_1[0x25] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x24];
  param_1[0x24] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar5 = (void *)param_1[0x23];
  param_1[0x23] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_008773ec(pvVar5);
    free(pvVar5);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x1d) & 1) == 0) goto LAB_006a55f4;
LAB_006a5650:
    free((void *)param_1[0x1f]);
    if ((*(byte *)(param_1 + 0x1a) & 1) != 0) goto LAB_006a5660;
LAB_006a55fc:
    plVar4 = (long *)param_1[0x16];
    param_1[0x16] = 0;
  }
  else {
    free((void *)param_1[0x22]);
    if ((*(byte *)(param_1 + 0x1d) & 1) != 0) goto LAB_006a5650;
LAB_006a55f4:
    if ((*(byte *)(param_1 + 0x1a) & 1) == 0) goto LAB_006a55fc;
LAB_006a5660:
    free((void *)param_1[0x1c]);
    plVar4 = (long *)param_1[0x16];
    param_1[0x16] = 0;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((char)param_1[0x14] != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  plVar4 = (long *)param_1[0x12];
  if (param_1 + 0xe == plVar4) {
    pcVar8 = *(code **)(*plVar4 + 0x20);
LAB_006a5680:
    (*pcVar8)();
  }
  else if (plVar4 != (long *)0x0) {
    pcVar8 = *(code **)(*plVar4 + 0x28);
    goto LAB_006a5680;
  }
  plVar4 = (long *)param_1[0xc];
  if (param_1 + 8 == plVar4) {
    pcVar8 = *(code **)(*plVar4 + 0x20);
  }
  else {
    if (plVar4 == (long *)0x0) goto LAB_006a56b0;
    pcVar8 = *(code **)(*plVar4 + 0x28);
  }
  (*pcVar8)();
LAB_006a56b0:
  thunk_FUN_0142c848(param_1);
  return;
}


// ==== 006a5d00  FUN_006a5d00  size=2164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006a5d00(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 long param_5,long param_6,long param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long extraout_x1;
  long extraout_x1_00;
  long lVar10;
  undefined8 in_x7;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long extraout_x17;
  long extraout_x17_00;
  long extraout_x17_01;
  long extraout_x17_02;
  char *unaff_x19;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  void *local_8f8;
  void *local_8f0;
  undefined8 uStack_8e8;
  undefined1 auStack_8e0 [32];
  long local_8c0;
  undefined1 auStack_8b8 [32];
  long local_898;
  char local_890 [8];
  byte local_888;
  ulong local_880;
  char *local_878;
  undefined4 local_870 [2];
  undefined8 local_868;
  undefined1 local_860;
  long local_840;
  char local_838;
  undefined1 auStack_130 [144];
  char local_a0;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_4 + 0xa0) == '\0') {
LAB_006a5d70:
    local_870[0] = 10;
    local_868 = 0x7ffffffe;
    local_860 = 0;
    FUN_00f16a28(local_870);
    puVar5 = PTR_PTR_019978d8;
    bVar6 = (*(byte *)(param_4 + 800) & 1) == 0;
    if ((*(byte *)(param_4 + 800) & 1) == 0) {
      lVar10 = extraout_x1;
      lVar8 = extraout_x17;
      if (((*(byte *)(DAT_019b34b8 + 0x10) & 1) != 0) &&
         (unaff_x19 = puVar5, (PTR_PTR_019978d8[0x10] & 0xe) != 0)) {
        if (((DAT_019b3180 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019b3180), iVar7 != 0)) {
          DAT_019b31c8 = _UNK_00415818;
          DAT_019b31c0 = _DAT_00415810;
          FUN_01921464(&DAT_019b3180);
        }
        auVar23 = FUN_018f5418();
        lVar12 = DAT_019b31c0;
        lVar10 = auVar23._8_8_;
        lVar8 = extraout_x17_00;
        if (DAT_019b31c0 <= auVar23._0_8_) {
          auVar23 = FUN_0192a4f0(DAT_019b31c0,DAT_019b31c8 + auVar23._0_8_);
          lVar10 = auVar23._8_8_;
          lVar8 = extraout_x17_01;
          if (auVar23._0_8_ == lVar12) {
                    /* try { // try from 006a5e10 to 006a5e23 has its CatchHandler @ 006a6584 */
            thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                               "This device is a prototype with known hardware limitations that prevent it meeting tracking KPIs."
                               ,0x61);
            lVar10 = extraout_x1_00;
            lVar8 = extraout_x17_02;
          }
        }
      }
      if (param_5 == 0) goto LAB_006a6474;
      lVar12 = 0;
      do {
        if (*(long *)(param_6 + lVar12 + 0x68) != 0) {
          lVar12 = *(long *)(param_6 + lVar12 + 0x28);
          goto LAB_006a5edc;
        }
        lVar12 = lVar12 + 0x70;
      } while (param_5 * 0x70 - lVar12 != 0);
      lVar12 = -1;
LAB_006a5edc:
      uVar13 = param_5 * 0x70 - 0x70;
      if (uVar13 < 0x70) {
        lVar18 = 0;
        lVar14 = param_6;
LAB_006a610c:
        do {
          lVar8 = lVar18;
          if ((*(long *)(lVar14 + 0x68) != 0) &&
             (lVar8 = *(long *)(lVar14 + 0x38), *(long *)(lVar14 + 0x38) <= lVar18)) {
            lVar8 = lVar18;
          }
          lVar18 = lVar8;
          lVar14 = lVar14 + 0x70;
        } while (param_6 + param_5 * 0x70 != lVar14);
      }
      else {
        uVar13 = uVar13 / 0x70 + 1;
        uVar16 = uVar13 & 0x7fffffffffffffe;
        lVar18 = 0;
        lVar15 = 0;
        lVar14 = param_6 + uVar16 * 0x70;
        plVar20 = (long *)(param_6 + 0xa8);
        uVar17 = uVar16;
        do {
          if (plVar20[-8] != 0) {
            lVar8 = plVar20[-0xe];
          }
          if (plVar20[6] != 0) {
            lVar10 = *plVar20;
          }
          if (lVar8 <= lVar18) {
            lVar8 = lVar18;
          }
          if (lVar10 <= lVar15) {
            lVar10 = lVar15;
          }
          if (plVar20[-8] != 0) {
            lVar18 = lVar8;
          }
          if (plVar20[6] != 0) {
            lVar15 = lVar10;
          }
          uVar17 = uVar17 - 2;
          plVar20 = plVar20 + 0x1c;
        } while (uVar17 != 0);
        if (lVar18 <= lVar15) {
          lVar18 = lVar15;
        }
        if (uVar13 != uVar16) goto LAB_006a610c;
      }
      if (lVar12 < 0) {
                    /* try { // try from 006a6494 to 006a64a7 has its CatchHandler @ 006a65d8 */
        FUN_006a6638(param_4,"Received empty frameset",0x17);
      }
      else {
        uVar19 = *(undefined8 *)(param_6 + param_5 * 0x70 + -0x40);
                    /* try { // try from 006a5fa4 to 006a5fc3 has its CatchHandler @ 006a65d4 */
        unaff_x19 = local_890;
        FUN_00c48fc4(local_890,*(undefined8 *)(param_4 + 0x278),param_5,param_6,lVar12,lVar18,
                     param_7);
        if (local_890[0] != '\0') {
          if (*(long *)(param_4 + 0x130) == 0) {
                    /* try { // try from 006a6478 to 006a6493 has its CatchHandler @ 006a6610 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"analyzer_ != nullptr",
                         "VideoFrameAnalyzer is not set. Configure must be called prior using analyzer_"
                         ,0x4d);
          }
                    /* try { // try from 006a5fd4 to 006a5fdb has its CatchHandler @ 006a6608 */
          FUN_00e14df0();
          FUN_00e22f5c();
                    /* try { // try from 006a5fdc to 006a5ff3 has its CatchHandler @ 006a65d0 */
          FUN_006a66c0(auStack_8e0,param_4,lVar12,param_5,param_6);
          if (local_898 == -1) goto LAB_006a6474;
                    /* try { // try from 006a6020 to 006a603f has its CatchHandler @ 006a65e0 */
          FUN_007bd99c(*(undefined8 *)(param_4 + 0x130),*(undefined4 *)(param_4 + 0x200),param_5,
                       param_6,local_898,auStack_8b8,*(int *)(param_4 + 0x340) != 0);
          if (*(long *)(param_4 + 0x90) != 0) {
            FUN_006a6ab0(param_4,lVar12);
          }
                    /* try { // try from 006a604c to 006a606b has its CatchHandler @ 006a6600 */
          lVar8 = (**(code **)(**(long **)(param_4 + 0x120) + 0x48))();
          local_840 = lVar8 + 0x1140;
          local_838 = '\x01';
          FUN_01910b30();
                    /* try { // try from 006a6070 to 006a6083 has its CatchHandler @ 006a65b8 */
          FUN_006b1648(auStack_130,lVar8,lVar12,lVar8 + 0x810,&local_840);
          if (local_838 != '\0') {
            FUN_01910b6c(local_840);
          }
          iVar7 = *(int *)(param_4 + 0x340);
          switch(iVar7) {
          case 0:
            if (*(int *)(param_4 + 0x344) == 2) {
              if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a60e4 to 006a60f7 has its CatchHandler @ 006a6578 */
                thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                   *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                   "TrackingMode transitioning to OrientationOnly",0x2d);
              }
              iVar7 = 1;
            }
            else {
LAB_006a6224:
              iVar7 = 0;
            }
            break;
          case 1:
            if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a61c0 to 006a61d3 has its CatchHandler @ 006a6588 */
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                 *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                 "TrackingMode transitioned to OrientationOnly",0x2c);
            }
LAB_006a61d4:
            iVar7 = 2;
            break;
          case 2:
            if (*(int *)(param_4 + 0x344) != 0) goto LAB_006a61d4;
            if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a6144 to 006a6157 has its CatchHandler @ 006a6574 */
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                 *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                 "TrackingMode transitioning to Normal",0x24);
            }
            *(long *)(param_4 + 0x348) = param_7;
            iVar7 = 3;
            break;
          case 3:
            if (local_a0 == '\x02') {
              if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a6188 to 006a619b has its CatchHandler @ 006a657c */
                thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                   *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                   "TrackingMode transitioned to Normal",0x23);
              }
              iVar7 = 0;
            }
            else {
              iVar7 = 3;
            }
            if (*(long *)(param_4 + 0x348) + 1000000000 < param_7) {
              if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
                    /* try { // try from 006a6210 to 006a6223 has its CatchHandler @ 006a6580 */
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978d8,
                                   *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                   "TrackingMode transition (OrientationOnlyToNormal) timed out",
                                   0x3b);
              }
              goto LAB_006a6224;
            }
          }
          *(int *)(param_4 + 0x340) = iVar7;
                    /* try { // try from 006a6234 to 006a6237 has its CatchHandler @ 006a65b4 */
          uVar21 = FUN_015f4c68(*(undefined8 *)(param_4 + 0x318));
          if (*(long *)(param_4 + 0x2d0) != 0) {
                    /* try { // try from 006a625c to 006a625f has its CatchHandler @ 006a65b0 */
            lVar8 = (**(code **)(**(long **)(param_4 + 0x120) + 0x48))();
                    /* try { // try from 006a626c to 006a6273 has its CatchHandler @ 006a65ac */
            FUN_01910b30(lVar8 + 0x1140);
            uVar22 = *(undefined4 *)(lVar8 + 0xf0);
                    /* try { // try from 006a627c to 006a6283 has its CatchHandler @ 006a659c */
            FUN_006a70bc(&local_840,lVar8 + 0x100);
            FUN_01910b6c(lVar8 + 0x1140);
                    /* try { // try from 006a6290 to 006a629b has its CatchHandler @ 006a6598 */
            FUN_00ef475c(uVar22,*(undefined8 *)(param_4 + 0x2d0),&local_840);
          }
          if (*(int *)(param_4 + 0x334) != 0) {
            iVar2 = 0;
            if (*(int *)(param_4 + 0x338) + 1 != *(int *)(param_4 + 0x334)) {
              iVar2 = *(int *)(param_4 + 0x338) + 1;
            }
            *(int *)(param_4 + 0x338) = iVar2;
            if (iVar2 == 0) {
                    /* try { // try from 006a62c0 to 006a62c3 has its CatchHandler @ 006a6594 */
              lVar8 = FUN_018b091c();
              uVar11 = (uint)(lVar8 + 0x200U >> 10);
              *(uint *)(param_4 + 0x33c) = uVar11;
              if ((*(char *)(param_4 + 0x330) != '\0') &&
                 ((int)(uVar11 + *(int *)(DAT_019b34f0 + 0x10) * -0x400) < 0 ==
                  SBORROW4(uVar11,*(int *)(DAT_019b34f0 + 0x10) * 0x400))) {
                uVar1 = uVar11 + 0x3ff;
                if (-1 < (int)uVar11) {
                  uVar1 = uVar11;
                }
                    /* try { // try from 006a6554 to 006a656f has its CatchHandler @ 006a658c */
                FUN_006bedac(0,"Fatal error",
                             "Tracking service uses {} MiB memory, which is above the memory limit ({} MiB). Aborting."
                             ,0x58,(long)((ulong)uVar1 << 0x20) >> 0x2a,
                             *(undefined4 *)(DAT_019b34f0 + 0x10));
                goto LAB_006a6570;
              }
            }
          }
          if (*(char *)(param_4 + 0xb8) == '\0') {
                    /* try { // try from 006a6304 to 006a6323 has its CatchHandler @ 006a660c */
            lVar8 = FUN_017653d8();
            if (*(char *)(param_4 + 0xb8) == '\0') {
              FUN_00c4943c(*(undefined8 *)(param_4 + 0x278),param_7,lVar8);
            }
          }
          else {
            lVar8 = param_7 + 10000000;
          }
          if (local_8c0 == -1) {
LAB_006a6474:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          plVar20 = *(long **)(param_4 + 0x1f8);
          local_840 = *(long *)(*(long *)(param_4 + 0x138) + 8);
          uVar22 = *(undefined4 *)(param_4 + 0x200);
          local_8f0 = (void *)0x0;
          uStack_8e8 = 0;
          local_8f8 = (void *)0x0;
          uVar3 = *(undefined4 *)(param_4 + 0x33c);
                    /* try { // try from 006a6364 to 006a63cb has its CatchHandler @ 006a65e4 */
          uVar9 = FUN_006c9acc(*(undefined8 *)(param_4 + 0x350));
          (**(code **)(*plVar20 + 0x130))
                    (uVar21,param_2,param_3,plVar20,uVar22,lVar12,uVar19,lVar18,param_7,lVar8,in_x7,
                     param_5,param_6,local_8c0,auStack_8e0,&local_840,0,&local_8f8,uVar3,iVar7 != 0,
                     uVar9);
          if (local_8f8 != (void *)0x0) {
            local_8f0 = local_8f8;
            free(local_8f8);
          }
          if (*(int *)(param_4 + 0x200) == -2) goto LAB_006a64cc;
          *(int *)(param_4 + 0x200) = *(int *)(param_4 + 0x200) + 1;
          plVar20 = *(long **)(param_4 + 0x1f8);
                    /* try { // try from 006a6404 to 006a641f has its CatchHandler @ 006a660c */
          uVar19 = (**(code **)(**(long **)(param_4 + 0x3f8) + 0x40))();
          (**(code **)(*plVar20 + 0x108))(plVar20,uVar19);
          if ((local_888 & 1) != 0) {
            free(local_878);
          }
          goto LAB_006a6430;
        }
      }
      if ((local_888 & 1) == 0) {
        local_878 = unaff_x19 + 9;
        local_880 = (ulong)(local_888 >> 1);
      }
                    /* try { // try from 006a64c4 to 006a64cb has its CatchHandler @ 006a6608 */
      FUN_006a6638(param_4,local_878,local_880);
LAB_006a64cc:
                    /* try { // try from 006a64cc to 006a64e7 has its CatchHandler @ 006a660c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Id overflow.",0xc);
    }
    if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
      if (((DAT_019b3178 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019b3178), iVar7 != 0)) {
        DAT_019b31b8 = _UNK_00416538;
        DAT_019b31b0 = _DAT_00416530;
        FUN_01921464(&DAT_019b3178);
      }
      lVar10 = FUN_018f5418();
      lVar8 = DAT_019b31b0;
      if ((DAT_019b31b0 <= lVar10) &&
         (lVar10 = FUN_0192a4f0(DAT_019b31b0,DAT_019b31b8 + lVar10), lVar10 == lVar8)) {
                    /* try { // try from 006a5ec0 to 006a5ed3 has its CatchHandler @ 006a6590 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                           "Tracking is in an invalid state. Restart the interface to resume tracking."
                           ,0x4a);
      }
    }
LAB_006a6430:
                    /* try { // try from 006a6430 to 006a6437 has its CatchHandler @ 006a6604 */
    FUN_00f16bdc(local_870);
  }
  else {
    if (*(int *)(param_4 + 0xa4) != 0) {
      iVar7 = 0;
      if (*(int *)(param_4 + 0xa8) + 1 != *(int *)(param_4 + 0xa4)) {
        iVar7 = *(int *)(param_4 + 0xa8) + 1;
      }
      *(int *)(param_4 + 0xa8) = iVar7;
      if (iVar7 == 0) goto LAB_006a5d70;
    }
    bVar6 = true;
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return bVar6;
  }
LAB_006a6570:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a6638  FUN_006a6638  size=104

void FUN_006a6638(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined1 *)(param_1 + 800) = 1;
  if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Tracking is in an invalid state. Restart the interface to resume tracking.",
                       0x4a);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","{}",2,param_2,param_3);
}


// ==== 006a66a0  FUN_006a66a0  size=32

undefined1  [16] FUN_006a66a0(byte *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if ((*param_1 & 1) == 0) {
    auVar1[8] = *param_1 >> 1;
    auVar1._0_8_ = param_1 + 1;
    auVar1._9_7_ = 0;
    return auVar1;
  }
  auVar2._8_8_ = *(undefined8 *)(param_1 + 8);
  auVar2._0_8_ = *(undefined8 *)(param_1 + 0x10);
  return auVar2;
}


// ==== 006a66c0  FUN_006a66c0  size=972

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a66c0(double *param_1,long param_2,undefined8 param_3,double param_4,long param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  double dVar18;
  double adStack_98 [4];
  double local_78;
  
  if (param_4 != 0.0) {
    dVar5 = 0.0;
    pdVar8 = (double *)(param_5 + 0x18);
    do {
      *(double *)(*(long *)(param_2 + 0x208) + (long)dVar5 * 8) = pdVar8[-1];
      *(int *)(*(long *)(param_2 + 0x220) + (long)dVar5 * 4) = (int)*pdVar8;
      dVar5 = (double)((long)dVar5 + 1);
      pdVar8 = pdVar8 + 0xe;
    } while (param_4 != dVar5);
  }
  param_1[5] = 0.0;
  param_1[4] = 0.0;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = param_4;
  if (param_4 != 0.0) {
    if ((ulong)param_4 < 4) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = (double)((ulong)param_4 & 0xfffffffffffffffc);
      pdVar8 = param_1 + 7;
      auVar15 = NEON_fmov(0x3ff0000000000000,8);
      dVar5 = dVar6;
      do {
        pdVar8[-1] = auVar15._8_8_;
        pdVar8[-2] = auVar15._0_8_;
        pdVar8[1] = auVar15._8_8_;
        *pdVar8 = auVar15._0_8_;
        dVar5 = (double)((long)dVar5 - 4);
        pdVar8 = pdVar8 + 4;
      } while (dVar5 != 0.0);
      if (param_4 == dVar6) goto LAB_006a6794;
    }
    lVar9 = (long)param_4 - (long)dVar6;
    pdVar8 = param_1 + (long)dVar6 + 5;
    do {
      lVar9 = lVar9 + -1;
      *pdVar8 = 1.0;
      pdVar8 = pdVar8 + 1;
    } while (lVar9 != 0);
  }
LAB_006a6794:
  lVar9 = *(long *)(param_2 + 0x310);
  if (lVar9 != 0) {
    if (-1 < *(long *)(lVar9 + 0x628)) {
                    /* try { // try from 006a67a8 to 006a67b3 has its CatchHandler @ 006a6a90 */
      FUN_01404cc4(adStack_98,lVar9 + 0x5c8,param_3);
      param_1[4] = local_78;
      __memcpy_chk(param_1,adStack_98,(long)local_78 << 3,0x50);
      local_78 = param_4;
      if (param_4 != 0.0) {
        dVar5 = *(double *)(param_2 + 0x1b0);
        if (dVar5 == 1.0) {
          pdVar8 = (double *)(param_5 + 0x18);
          pdVar11 = adStack_98;
          pdVar13 = param_1;
          do {
            if (0.0 < *pdVar8 * pdVar8[-1]) {
              dVar5 = *pdVar13 / (*pdVar8 * pdVar8[-1]);
            }
            else {
              dVar5 = NAN;
            }
            *pdVar11 = dVar5;
            pdVar8 = pdVar8 + 0xe;
            param_4 = (double)((long)param_4 - 1);
            pdVar13 = pdVar13 + 1;
            pdVar11 = pdVar11 + 1;
          } while (param_4 != 0.0);
        }
        else {
          pdVar8 = (double *)(param_5 + 0x18);
          pdVar11 = adStack_98;
          pdVar13 = param_1;
          do {
            dVar18 = *pdVar13;
            dVar6 = dVar18 / (*pdVar8 * pdVar8[-1]);
            if (*pdVar8 * pdVar8[-1] <= 0.0) {
              dVar6 = NAN;
            }
            *pdVar11 = dVar6;
            dVar6 = pow(dVar18 / 255.0,dVar5);
            pdVar8 = pdVar8 + 0xe;
            param_4 = (double)((long)param_4 - 1);
            pdVar13[5] = (dVar6 * 255.0) / (dVar18 + 2.220446049250313e-16);
            pdVar13 = pdVar13 + 1;
            pdVar11 = pdVar11 + 1;
          } while (param_4 != 0.0);
        }
      }
      uVar7 = *(ulong *)(*(long *)(param_2 + 0x310) + 0x658);
      lVar9 = *(long *)(param_2 + 0x220);
      lVar10 = *(long *)(param_2 + 0x228) - lVar9;
      if ((lVar10 != -4) && ((lVar9 != 0 || (lVar10 == 0)))) {
        lVar4 = *(long *)(param_2 + 0x208);
        lVar12 = *(long *)(param_2 + 0x210) - lVar4;
        if ((lVar12 != -8) && (((lVar4 != 0 || (lVar12 == 0)) && (local_78 != -NAN)))) {
          uVar17 = 0;
                    /* try { // try from 006a68b4 to 006a6947 has its CatchHandler @ 006a6a94 */
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar7;
          FUN_01042048(auVar15,*(undefined8 *)(param_2 + 0x280),lVar10 >> 2,lVar9,lVar12 >> 3,lVar4,
                       local_78,adStack_98);
          if (*(long *)(param_2 + 0x2b0) != 0) {
            FUN_00ca7694(*(long *)(param_2 + 0x2b0),adStack_98);
          }
          dVar5 = local_78;
          dVar6 = param_1[4];
          if (dVar6 != -NAN) {
            lVar9 = *(long *)(param_2 + 0x220);
            lVar10 = *(long *)(param_2 + 0x228) - lVar9;
            if (((lVar10 != -4) &&
                ((uVar14 = *(undefined8 *)(param_2 + 0x138), lVar9 != 0 || (lVar10 == 0)))) &&
               (local_78 != -NAN)) {
              bVar1 = (**(code **)(**(long **)(param_2 + 0x120) + 0x58))();
              auVar16._8_8_ = uVar17;
              auVar16._0_8_ = uVar7;
              FUN_0161f65c(auVar16,uVar14,param_3,dVar6,param_1,lVar10 >> 2,lVar9,dVar5,adStack_98,
                           bVar1 & 1);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
      if (((DAT_019b3198 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019b3198), iVar3 != 0)) {
        DAT_019b3270 = 0;
        DAT_019b3268 = DAT_0040fba0._8_8_;
        DAT_019b3260 = (long)DAT_0040fba0;
        FUN_01921464(&DAT_019b3198);
      }
      lVar10 = FUN_018f5418();
      lVar9 = DAT_019b3260;
      if ((lVar10 < DAT_019b3260) ||
         (lVar10 = FUN_0192a4f0(DAT_019b3260,DAT_019b3268 + lVar10), lVar10 != lVar9)) {
        FUN_0192a790(1,&DAT_019b3270);
      }
      else {
        uVar2 = FUN_0192a640(0,&DAT_019b3270);
                    /* try { // try from 006a69b8 to 006a69d3 has its CatchHandler @ 006a6a8c */
        FUN_006bebd8(PTR_PTR_019978d8,2,
                     "{}Not forwarding image statistics from exposure control as data is not ready yet."
                     ,0x51,uVar2);
      }
    }
  }
  return;
}


// ==== 006a6aa0  FUN_006a6aa0  size=16

bool FUN_006a6aa0(long param_1)

{
  return *(int *)(param_1 + 0x340) != 0;
}


// ==== 006a6ab0  FUN_006a6ab0  size=1356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a6ab0(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *__ptr;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  void *in_x9;
  void *extraout_x9;
  long *plVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined2 local_3c0;
  void *local_3b0;
  undefined1 local_3a8 [16];
  undefined8 local_398;
  int local_390;
  undefined4 local_38c;
  undefined2 local_388;
  undefined1 local_386;
  undefined4 local_384;
  void *local_380;
  undefined8 local_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 local_348;
  undefined8 local_340;
  float local_338;
  undefined *local_330 [2];
  char local_320 [4];
  undefined8 local_31c;
  float local_314;
  long local_310 [4];
  float local_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float local_2e0;
  float fStack_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float fStack_2c8;
  float local_2c4;
  float fStack_2c0;
  float local_2bc;
  float local_2b8;
  void *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_3a8._8_8_ = 0;
  local_398 = 0xffffffffffffffff;
  local_38c = 0;
  local_388 = 0;
  local_386 = 0;
  uStack_370 = 0;
  uStack_36c = 0;
  local_378 = 0;
  uStack_360 = 0;
  uStack_35c = 0;
  local_368 = 0;
  uStack_364 = 0;
  uStack_350 = 0;
  uStack_34c = 0;
  local_358 = 0;
  uStack_354 = 0;
  local_348 = 0;
  local_3a8._0_8_ = 0;
  auVar26 = ZEXT816(0);
  if (((*(int *)(param_1 + 0x340) == 0) &&
      (auVar26 = ZEXT816(0), *(long **)(param_1 + 0x308) != (long *)0x0)) &&
     (auVar26 = (**(code **)(**(long **)(param_1 + 0x308) + 0x98))(), in_x9 = extraout_x9,
     auVar26._0_8_ != 0 || auVar26._8_8_ != 0)) {
    local_3a8 = auVar26;
    FUN_006bdd64(&local_3c0,local_3a8);
    local_380 = local_3b0;
  }
  else {
    local_3c0._0_1_ = 0;
    local_3c0 = 0;
    local_380 = in_x9;
    local_3a8 = auVar26;
  }
  if (((byte)local_3c0 & 1) == 0) {
    local_380 = (void *)((long)&local_3c0 + 1);
  }
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x138) + 8);
  local_38c = (undefined4)uVar11;
  local_386 = (undefined1)((ulong)uVar11 >> 0x30);
  local_388 = (undefined2)((ulong)uVar11 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x270);
  plVar13 = *(long **)(param_1 + 0x308);
  local_398 = param_2;
  if (plVar13 != (long *)0x0) {
    if (iVar1 == 2) {
                    /* try { // try from 006a6b60 to 006a6b6b has its CatchHandler @ 006a7028 */
      (**(code **)(*plVar13 + 0x90))(local_310,plVar13);
      iVar16 = 0;
      iVar15 = 0;
      iVar14 = 0;
      do {
                    /* try { // try from 006a6b8c to 006a6bc7 has its CatchHandler @ 006a7080 */
        lVar8 = FUN_00b84b28(local_310,iVar14);
        if (((*(long *)(lVar8 + 8) != 0) || (*(long *)(lVar8 + 0x10) != 0)) &&
           (*(char *)(lVar8 + 0x18) != -1)) {
          uVar9 = (**(code **)(*plVar13 + 0x20))
                            (plVar13,*(long *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
          if ((uVar9 & 1) == 0) {
            iVar16 = iVar16 + 1;
          }
          else {
            iVar15 = iVar15 + 1;
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x19);
      if (iVar16 + iVar15 == 0) {
        plVar13 = (long *)&DAT_00000007;
        __ptr = local_70;
      }
      else {
        if (iVar15 < 1) {
          uVar9 = FUN_00b84b84(local_310);
          uVar10 = 8;
          uVar12 = 10;
        }
        else {
                    /* try { // try from 006a6f8c to 006a6fab has its CatchHandler @ 006a6ffc */
          uVar9 = FUN_00b84b84(local_310);
          uVar10 = 9;
          uVar12 = 0xb;
        }
        if ((uVar9 & 1) == 0) {
          uVar12 = uVar10;
        }
        plVar13 = (long *)(ulong)uVar12;
        __ptr = local_70;
      }
      local_70 = (void *)0x0;
      if (__ptr != (void *)0x0) {
        local_70 = (void *)0x0;
        free(__ptr);
      }
    }
    else {
      plVar13 = (long *)&DAT_00000007;
    }
  }
  local_384 = SUB84(plVar13,0);
  local_378 = *(undefined8 *)(param_1 + 0x238);
  uStack_364 = (undefined4)*(undefined8 *)(param_1 + 0x24c);
  uStack_360 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x24c) >> 0x20);
  local_368 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x244) >> 0x20);
  uStack_370 = (undefined4)*(undefined8 *)(param_1 + 0x240);
  uStack_36c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x240) >> 0x20);
  uStack_354 = _UNK_00419924;
  uStack_35c = (undefined4)_DAT_0041991c;
  local_358 = (undefined4)((ulong)_DAT_0041991c >> 0x20);
  local_348 = _UNK_00419930;
  uStack_350 = _DAT_00419928;
  uStack_34c = _UNK_0041992c;
  local_340 = DAT_00419938;
  local_338 = DAT_00419940;
                    /* try { // try from 006a6c90 to 006a6c97 has its CatchHandler @ 006a7050 */
  (**(code **)(**(long **)(param_1 + 0x3f8) + 0x60))(local_320);
  if (local_320[0] != '\0') {
                    /* try { // try from 006a6cac to 006a6cc3 has its CatchHandler @ 006a7060 */
    lVar8 = (**(code **)(**(long **)(param_1 + 0x120) + 0x48))();
    FUN_01910b30(lVar8 + 0x1140);
                    /* try { // try from 006a6cc8 to 006a6ccf has its CatchHandler @ 006a7038 */
    FUN_006b1b44(local_310,lVar8 + 0x8c0);
    FUN_01910b6c(lVar8 + 0x1140);
    if (-1 < local_310[0]) {
      if (local_320[0] == '\0') {
                    /* try { // try from 006a6fd0 to 006a6fdf has its CatchHandler @ 006a7018 */
        FUN_0191138c(local_330,"Attempted to access the value of an uninitialized optional object.")
        ;
        local_330[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 006a6ff0 to 006a6ff7 has its CatchHandler @ 006a7000 */
        FUN_006be334(local_330);
        goto LAB_006a6ff8;
      }
      fVar20 = (fStack_2ec + fStack_2c8 * (local_2c4 + local_2f0 * fStack_2e4 * local_2d0)) -
               local_2e8 * local_2cc;
      fVar29 = ((fStack_2e4 * local_2c4 - local_2f0 * local_2d0) - local_2cc * fStack_2ec) -
               fStack_2c8 * local_2e8;
      fVar19 = (local_2d0 + local_2e8 * (local_2c4 + fStack_2ec * fStack_2e4 * local_2cc)) -
               fStack_2c8 * local_2f0;
      fVar30 = local_2e8 * fStack_2c0 - local_2f0 * local_2b8;
      fVar31 = local_2f0 * local_2bc - fStack_2ec * fStack_2c0;
      fVar30 = fVar30 + fVar30;
      fVar32 = fStack_2ec * local_2b8 - local_2e8 * local_2bc;
      fVar31 = fVar31 + fVar31;
      fVar25 = (local_2f0 + local_2cc * (local_2c4 + local_2e8 * fStack_2e4 * fStack_2c8)) -
               fStack_2ec * local_2d0;
      fVar32 = fVar32 + fVar32;
      fVar17 = fVar20 * fVar20;
      fVar18 = fVar19 * fVar19;
      auVar26._4_4_ = fVar18;
      auVar26._0_4_ = fVar17;
      auVar26._8_4_ = fVar25 * fVar25;
      auVar26._12_4_ = fVar29 * fVar29;
      auVar3._4_4_ = fVar18;
      auVar3._0_4_ = fVar17;
      auVar3._8_4_ = fVar25 * fVar25;
      auVar3._12_4_ = fVar29 * fVar29;
      auVar26 = NEON_ext(auVar26,auVar3,8,1);
      fVar17 = SQRT(fVar17 + fVar18 + auVar26._0_4_ + auVar26._4_4_);
      fVar29 = fVar29 / fVar17;
      local_2d8 = local_2d8 +
                  (local_2f0 * fVar30 - fStack_2ec * fVar32) + fStack_2e4 + fVar31 * local_2b8;
      fVar20 = -(fVar20 / fVar17);
      fVar19 = -(fVar19 / fVar17);
      fVar25 = -(fVar25 / fVar17);
      fVar17 = fVar20 * fVar20;
      fVar18 = fVar19 * fVar19;
      auVar4._4_4_ = fVar18;
      auVar4._0_4_ = fVar17;
      auVar4._8_4_ = fVar25 * fVar25;
      auVar4._12_4_ = fVar29 * fVar29;
      auVar5._4_4_ = fVar18;
      auVar5._0_4_ = fVar17;
      auVar5._8_4_ = fVar25 * fVar25;
      auVar5._12_4_ = fVar29 * fVar29;
      auVar26 = NEON_ext(auVar4,auVar5,8,1);
      fVar17 = SQRT(fVar17 + fVar18 + auVar26._0_4_ + auVar26._4_4_);
      fVar20 = fVar20 / fVar17;
      fVar19 = fVar19 / fVar17;
      fVar25 = fVar25 / fVar17;
      fVar29 = fVar29 / fVar17;
      local_2e0 = local_2e0 +
                  fStack_2e4 + fVar32 * fStack_2c0 + (fStack_2ec * fVar31 - local_2e8 * fVar30);
      fStack_2dc = fStack_2dc +
                   fStack_2e4 + fVar30 * local_2bc + (local_2e8 * fVar32 - local_2f0 * fVar31);
      auVar6._4_4_ = fVar19;
      auVar6._0_4_ = fVar20;
      auVar6._8_4_ = fVar25;
      auVar6._12_4_ = fVar29;
      auVar7._4_4_ = fVar19;
      auVar7._0_4_ = fVar20;
      auVar7._8_4_ = fVar25;
      auVar7._12_4_ = fVar29;
      auVar26 = NEON_ext(auVar6,auVar7,8,1);
      fVar17 = auVar26._0_4_;
      fVar18 = (float)local_31c;
      fVar28 = (float)((ulong)local_31c >> 0x20);
      dVar22 = (double)CONCAT44(local_2d8 * fVar20,local_2e0 * fVar19) -
               (double)CONCAT44(local_2e0 * fVar17,fStack_2dc * fVar20);
      dVar21 = (double)CONCAT44(fVar25 * fVar18,fVar19 * local_314) -
               (double)CONCAT44(fVar20 * local_314,fVar17 * fVar28);
      fVar24 = fVar20 * fVar28 - fVar19 * fVar18;
      fVar24 = fVar24 + fVar24;
      fVar30 = SUB84(dVar21,0);
      fVar31 = (float)((ulong)dVar21 >> 0x20);
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar32 = SUB84(dVar22,0);
      fVar23 = (float)((ulong)dVar22 >> 0x20);
      fVar32 = fVar32 + fVar32;
      fVar23 = fVar23 + fVar23;
      fVar27 = fStack_2dc * fVar25 - local_2d8 * fVar19;
      fVar27 = fVar27 + fVar27;
      dVar21 = (double)CONCAT44(fVar25 * fVar30,fVar19 * fVar24) -
               (double)CONCAT44(fVar20 * fVar24,fVar17 * fVar31);
      local_338 = (fVar20 * fVar23 - fVar27 * fVar19) + (fVar29 * fVar32 - local_2d8) +
                  (fVar20 * fVar31 - fVar19 * fVar30) + fVar29 + fVar24 * local_314;
      local_340 = CONCAT44(-(fVar20 * fVar32) + fVar25 * fVar27 + -fStack_2dc + fVar29 * fVar23 +
                           fVar28 + fVar29 * fVar31 + (float)((ulong)dVar21 >> 0x20),
                           -local_2e0 + fVar29 * fVar27 + -(fVar25 * fVar23) + fVar19 * fVar32 +
                           fVar18 + fVar29 * fVar30 + SUB84(dVar21,0));
    }
  }
  if ((*(byte *)(param_1 + 0x25c) & 1) != 0) {
    iVar1 = 2;
  }
  plVar13 = *(long **)(param_1 + 0x90);
  local_390 = iVar1;
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a6fcc to 006a6fcf has its CatchHandler @ 006a7070 */
    FUN_0069f780();
  }
                    /* try { // try from 006a6f40 to 006a6f47 has its CatchHandler @ 006a7070 */
  (**(code **)(*plVar13 + 0x30))(plVar13,&local_398);
  if ((local_3c0 & 1) != 0) {
    free(local_3b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_006a6ff8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a70bc  FUN_006a70bc  size=744

void FUN_006a70bc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar7 = param_2[1];
  uVar4 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar7;
  *param_1 = uVar4;
  uVar4 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar4;
  uVar4 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar4;
  uVar4 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar4;
  uVar2 = *(undefined4 *)(param_2 + 0xb);
  uVar4 = param_2[10];
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0xb) = uVar2;
  param_1[10] = uVar4;
  param_1[0x34] = param_2[0x34];
  if (param_2[0x34] != 0) {
    uVar3 = 0;
    puVar5 = param_2 + 0xe;
    puVar6 = param_1 + 0xe;
    do {
      uVar4 = puVar5[-2];
      uVar3 = uVar3 + 1;
      puVar6[-1] = puVar5[-1];
      puVar6[-2] = uVar4;
      uVar4 = *puVar5;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar6 = uVar4;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (uVar3 < (ulong)param_2[0x34]);
  }
  *(undefined1 *)(param_1 + 0x36) = 0;
  if (*(char *)(param_2 + 0x36) != '\0') {
    uVar4 = *(undefined8 *)((long)param_2 + 0x1b4);
    *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)((long)param_2 + 0x1bc);
    *(undefined8 *)((long)param_1 + 0x1b4) = uVar4;
    *(undefined1 *)(param_1 + 0x36) = 1;
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (*(char *)(param_2 + 0x38) != '\0') {
    uVar4 = *(undefined8 *)((long)param_2 + 0x1c4);
    *(undefined4 *)((long)param_1 + 0x1cc) = *(undefined4 *)((long)param_2 + 0x1cc);
    *(undefined8 *)((long)param_1 + 0x1c4) = uVar4;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  *(undefined1 *)(param_1 + 0x3a) = 0;
  if (*(char *)(param_2 + 0x3a) != '\0') {
    uVar4 = *(undefined8 *)((long)param_2 + 0x1d4);
    *(undefined4 *)((long)param_1 + 0x1dc) = *(undefined4 *)((long)param_2 + 0x1dc);
    *(undefined8 *)((long)param_1 + 0x1d4) = uVar4;
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  param_1[0xcc] = 0;
  param_1[0xcc] = param_2[0xcc];
  if (param_2[0xcc] != 0) {
    uVar3 = 0;
    puVar5 = param_1 + 0x3c;
    puVar6 = param_2 + 0x3c;
    do {
      uVar4 = *puVar6;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 1);
      *puVar5 = uVar4;
      uVar4 = *(undefined8 *)((long)puVar6 + 0xc);
      *(undefined4 *)((long)puVar5 + 0x14) = *(undefined4 *)((long)puVar6 + 0x14);
      *(undefined8 *)((long)puVar5 + 0xc) = uVar4;
      uVar4 = puVar6[3];
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar6 + 4);
      puVar5[3] = uVar4;
      uVar4 = *(undefined8 *)((long)puVar6 + 0x24);
      *(undefined4 *)((long)puVar5 + 0x2c) = *(undefined4 *)((long)puVar6 + 0x2c);
      *(undefined8 *)((long)puVar5 + 0x24) = uVar4;
      uVar9 = puVar6[7];
      uVar8 = puVar6[6];
      uVar7 = puVar6[9];
      uVar4 = puVar6[8];
      *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(puVar6 + 10);
      puVar5[7] = uVar9;
      puVar5[6] = uVar8;
      puVar5[9] = uVar7;
      puVar5[8] = uVar4;
      uVar7 = *(undefined8 *)((long)puVar6 + 0x6c);
      uVar4 = *(undefined8 *)((long)puVar6 + 100);
      uVar9 = *(undefined8 *)((long)puVar6 + 0x5c);
      uVar8 = *(undefined8 *)((long)puVar6 + 0x54);
      *(undefined4 *)((long)puVar5 + 0x74) = *(undefined4 *)((long)puVar6 + 0x74);
      *(undefined8 *)((long)puVar5 + 0x6c) = uVar7;
      *(undefined8 *)((long)puVar5 + 100) = uVar4;
      *(undefined8 *)((long)puVar5 + 0x5c) = uVar9;
      *(undefined8 *)((long)puVar5 + 0x54) = uVar8;
      uVar7 = puVar6[0x12];
      uVar4 = puVar6[0x11];
      uVar9 = puVar6[0x10];
      uVar8 = puVar6[0xf];
      *(undefined4 *)(puVar5 + 0x13) = *(undefined4 *)(puVar6 + 0x13);
      puVar5[0x12] = uVar7;
      puVar5[0x11] = uVar4;
      puVar5[0x10] = uVar9;
      puVar5[0xf] = uVar8;
      uVar7 = *(undefined8 *)((long)puVar6 + 0xa4);
      uVar4 = *(undefined8 *)((long)puVar6 + 0x9c);
      *(undefined8 *)((long)puVar5 + 0xac) = *(undefined8 *)((long)puVar6 + 0xac);
      *(undefined8 *)((long)puVar5 + 0xa4) = uVar7;
      *(undefined8 *)((long)puVar5 + 0x9c) = uVar4;
      uVar7 = *(undefined8 *)((long)puVar6 + 0xbc);
      uVar4 = *(undefined8 *)((long)puVar6 + 0xb4);
      *(undefined8 *)((long)puVar5 + 0xc4) = *(undefined8 *)((long)puVar6 + 0xc4);
      *(undefined8 *)((long)puVar5 + 0xbc) = uVar7;
      *(undefined8 *)((long)puVar5 + 0xb4) = uVar4;
      uVar7 = *(undefined8 *)((long)puVar6 + 0xd4);
      uVar4 = *(undefined8 *)((long)puVar6 + 0xcc);
      *(undefined8 *)((long)puVar5 + 0xdc) = *(undefined8 *)((long)puVar6 + 0xdc);
      *(undefined8 *)((long)puVar5 + 0xd4) = uVar7;
      *(undefined8 *)((long)puVar5 + 0xcc) = uVar4;
      *(undefined8 *)((long)puVar5 + 0xe4) = *(undefined8 *)((long)puVar6 + 0xe4);
      uVar4 = puVar6[0x1e];
      puVar5[0x1f] = puVar6[0x1f];
      puVar5[0x1e] = uVar4;
      uVar4 = puVar6[0x20];
      *(undefined4 *)(puVar5 + 0x21) = *(undefined4 *)(puVar6 + 0x21);
      puVar5[0x20] = uVar4;
      puVar1 = puVar6 + 0x23;
      uVar4 = puVar6[0x22];
      puVar6 = puVar6 + 0x24;
      *(undefined4 *)(puVar5 + 0x23) = *(undefined4 *)puVar1;
      puVar5[0x22] = uVar4;
      puVar5 = puVar5 + 0x24;
    } while (uVar3 < (ulong)param_2[0xcc]);
  }
  *(undefined1 *)(param_1 + 0xce) = 0;
  if (*(char *)(param_2 + 0xce) != '\0') {
    uVar4 = *(undefined8 *)((long)param_2 + 0x674);
    *(undefined4 *)((long)param_1 + 0x67c) = *(undefined4 *)((long)param_2 + 0x67c);
    *(undefined8 *)((long)param_1 + 0x674) = uVar4;
    *(undefined1 *)(param_1 + 0xce) = 1;
  }
  *(undefined1 *)(param_1 + 0xd0) = 0;
  if (*(char *)(param_2 + 0xd0) != '\0') {
    uVar4 = *(undefined8 *)((long)param_2 + 0x684);
    *(undefined4 *)((long)param_1 + 0x68c) = *(undefined4 *)((long)param_2 + 0x68c);
    *(undefined8 *)((long)param_1 + 0x684) = uVar4;
    *(undefined1 *)(param_1 + 0xd0) = 1;
  }
  uVar4 = param_2[0xd2];
  *(undefined4 *)((long)param_1 + 0x697) = *(undefined4 *)((long)param_2 + 0x697);
  param_1[0xd2] = uVar4;
  param_1[0xd6] = 0;
  param_1[0xd6] = param_2[0xd6];
  memcpy(param_1 + 0xd4,param_2 + 0xd4,param_2[0xd6]);
  param_1[0xe1] = 0;
  param_1[0xe1] = param_2[0xe1];
  memcpy(param_1 + 0xd7,param_2 + 0xd7,param_2[0xe1] << 3);
  return;
}


// ==== 006a73a4  FUN_006a73a4  size=1200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a73a4(long param_1,long param_2,char *param_3,undefined8 *param_4)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  float fVar12;
  float fVar16;
  double dVar13;
  float fVar17;
  undefined1 auVar14 [16];
  float fVar18;
  undefined1 auVar15 [16];
  int iVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char local_270 [8];
  byte local_268;
  undefined1 auStack_267 [7];
  ulong local_260;
  undefined1 *local_258;
  undefined *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined4 uStack_218;
  float fStack_214;
  undefined8 local_210;
  float fStack_208;
  undefined4 uStack_204;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 local_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  bVar1 = *(byte *)(param_1 + 800);
  if ((bVar1 & 1) == 0) {
    FUN_00c49444(local_270,*(undefined8 *)(param_1 + 0x278));
    if (local_270[0] == '\0') {
      if ((local_268 & 1) == 0) {
        local_258 = auStack_267;
        local_260 = (ulong)(local_268 >> 1);
      }
                    /* try { // try from 006a77f4 to 006a77fb has its CatchHandler @ 006a7880 */
      FUN_006a6638(param_1,local_258,local_260);
LAB_006a77fc:
      iVar19 = FUN_0192134c(&DAT_019b3188);
      if (iVar19 != 0) {
        DAT_019b31d8 = DAT_00416530._8_8_;
        DAT_019b31d0 = (long)DAT_00416530;
        FUN_01921464(&DAT_019b3188);
      }
LAB_006a74c0:
      lVar8 = FUN_018f5418();
      lVar10 = DAT_019b31d0;
      if ((DAT_019b31d0 <= lVar8) &&
         (lVar8 = FUN_0192a4f0(DAT_019b31d0,DAT_019b31d8 + lVar8), lVar8 == lVar10)) {
        thunk_FUN_01849690(1,*param_4,param_4[1],
                           "Tracking is in an invalid state. Restart the interface to resume tracking."
                           ,0x4a);
      }
    }
    else {
      iVar19 = *(int *)(param_1 + 0x340);
                    /* try { // try from 006a7410 to 006a741f has its CatchHandler @ 006a787c */
      FUN_006c8c28(&local_110,*(undefined8 *)(param_1 + 0x350),param_2,param_3,iVar19 != 0);
      cVar5 = local_110._0_1_;
      if (local_110._0_1_ != '\0') {
                    /* try { // try from 006a7434 to 006a744b has its CatchHandler @ 006a7884 */
        uVar7 = (**(code **)(**(long **)(param_1 + 0x120) + 0x48))();
        if (local_110._0_1_ == '\0') {
                    /* try { // try from 006a7828 to 006a7837 has its CatchHandler @ 006a7884 */
          FUN_0191138c(&local_1b0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_1b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 006a7848 to 006a784f has its CatchHandler @ 006a7864 */
          uVar9 = FUN_006be334(&local_1b0);
          goto LAB_006a7850;
        }
        FUN_00d0a074(uVar7,&local_100);
      }
      bVar6 = false;
      pcVar11 = param_3;
      lVar10 = param_2;
      if (param_2 != 0) {
        do {
          if (*pcVar11 != '\0') {
                    /* try { // try from 006a7484 to 006a748f has its CatchHandler @ 006a788c */
            FUN_006b0f60(param_1,pcVar11);
            if (bVar6) {
              bVar6 = true;
            }
            else {
              bVar6 = *(long *)(pcVar11 + 8) == *(long *)(param_1 + 0x1b8);
            }
          }
          lVar10 = lVar10 + -1;
          pcVar11 = pcVar11 + 0x60;
        } while (lVar10 != 0);
      }
      local_250 = (undefined *)0xffffffffffffffff;
      uStack_238 = 0;
      local_240 = 0;
      uStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      fStack_214 = 0.0;
      local_220 = 0;
      fStack_208 = 0.0;
      uStack_204 = 0;
      local_210 = 0;
      local_200 = 0;
      uStack_1c8 = 0xffffffffffffffff;
      uStack_1c0 = 0;
      local_1b8 = 0;
      if (iVar19 == 0) {
        if (bVar6) {
                    /* try { // try from 006a7588 to 006a7593 has its CatchHandler @ 006a7878 */
          FUN_007beb28(&local_110,*(undefined8 *)(param_1 + 0x130),1);
                    /* try { // try from 006a75a0 to 006a75ab has its CatchHandler @ 006a785c */
          (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))
                    (&local_1b0,*(long **)(param_1 + 0xb0),&local_110);
          uStack_1e8 = uStack_148;
          local_1f0 = local_150;
          uStack_1d8 = uStack_138;
          uStack_1e0 = uStack_140;
          uStack_1c8 = uStack_128;
          local_1d0 = local_130;
          local_1b8 = uStack_118;
          uStack_1c0 = uStack_120;
          uStack_228 = uStack_188;
          local_230 = local_190;
          uStack_218 = (undefined4)uStack_178;
          fStack_214 = (float)((ulong)uStack_178 >> 0x20);
          local_220 = uStack_180;
          uStack_248 = uStack_1a8;
          uVar7 = uStack_248;
          local_250 = local_1b0;
          uStack_238 = uStack_198;
          local_240 = uStack_1a0;
          uStack_248._0_4_ = (int)uStack_1a8;
          fStack_208 = local_170._8_4_;
          uStack_204 = local_170._12_4_;
          local_210 = local_170._0_8_;
          uStack_1f8 = uStack_158;
          local_200 = uStack_160;
          bVar6 = (int)uStack_248 != 0;
          uStack_248 = uVar7;
          if (bVar6) {
            auVar14._4_8_ = local_210;
            auVar14._0_4_ = fStack_214;
            auVar14._12_4_ = fStack_208;
            auVar22._0_4_ = fStack_214 * fStack_214;
            auVar22._4_4_ = local_170._0_4_ * local_170._0_4_;
            auVar22._8_4_ = local_170._4_4_ * local_170._4_4_;
            auVar22._12_4_ = fStack_208 * fStack_208;
            auVar23 = NEON_ext(auVar22,auVar22,8,1);
            iVar19 = -(uint)(9.9999994e-11 <
                            auVar22._0_4_ + auVar22._4_4_ + auVar23._0_4_ + auVar23._4_4_);
            auVar23._4_4_ = iVar19;
            auVar23._0_4_ = iVar19;
            auVar23._8_4_ = iVar19;
            auVar23._12_4_ = iVar19;
            auVar14 = auVar14 ^ (auVar14 ^ _DAT_00415c70) & ~auVar23;
            fVar12 = auVar14._0_4_;
            fVar20 = fVar12 * fVar12;
            fVar16 = auVar14._4_4_;
            fVar21 = fVar16 * fVar16;
            fVar17 = auVar14._8_4_;
            fVar18 = auVar14._12_4_;
            auVar3._4_4_ = fVar21;
            auVar3._0_4_ = fVar20;
            auVar3._8_4_ = fVar17 * fVar17;
            auVar3._12_4_ = fVar18 * fVar18;
            auVar4._4_4_ = fVar21;
            auVar4._0_4_ = fVar20;
            auVar4._8_4_ = fVar17 * fVar17;
            auVar4._12_4_ = fVar18 * fVar18;
            auVar23 = NEON_ext(auVar3,auVar4,8,1);
            fVar20 = SQRT(fVar20 + fVar21 + auVar23._0_4_ + auVar23._4_4_);
            local_110 = (double)(fVar12 / fVar20);
            dStack_108 = (double)(fVar16 / fVar20);
            local_100 = (double)(fVar17 / fVar20);
            dStack_f8 = (double)(fVar18 / fVar20);
            dVar13 = SQRT(local_100 * local_100 + local_110 * local_110 +
                          dStack_f8 * dStack_f8 + dStack_108 * dStack_108);
            local_110 = local_110 / dVar13;
            dStack_108 = dStack_108 / dVar13;
            local_100 = local_100 / dVar13;
            dStack_f8 = dStack_f8 / dVar13;
                    /* try { // try from 006a7674 to 006a767b has its CatchHandler @ 006a7854 */
            FUN_006c956c(*(undefined8 *)(param_1 + 0x350),&local_110);
          }
          if ((*(byte *)(param_1 + 0x25c) & 1) != 0) {
            uStack_248 = CONCAT44(uStack_248._4_4_,2);
          }
LAB_006a7690:
          if (-1 < (long)local_250) {
            if (((*(byte *)(DAT_019b34f8 + 0x10) & 1) != 0) && (param_2 != 0)) {
              param_3 = param_3 + 0x40;
              param_2 = param_2 * 0x60;
              do {
                if (param_3[-0x40] != '\0') {
                  local_110 = (double)(float)*(undefined8 *)(param_3 + -0x30);
                  dStack_108 = (double)(float)((ulong)*(undefined8 *)(param_3 + -0x30) >> 0x20);
                  local_100 = (double)*(float *)(param_3 + -0x28);
                    /* try { // try from 006a7700 to 006a771b has its CatchHandler @ 006a7888 */
                  FUN_016db474(param_1 + 0x378,param_3,&local_110,&uStack_1c8,&uStack_1c0,&local_1b8
                              );
                }
                param_2 = param_2 + -0x60;
                param_3 = param_3 + 0x60;
              } while (param_2 != 0);
            }
            if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 006a7728 to 006a7733 has its CatchHandler @ 006a7878 */
              FUN_006a78a8(param_1,&local_250);
            }
                    /* try { // try from 006a7734 to 006a774b has its CatchHandler @ 006a7874 */
            lVar10 = FUN_017653d8();
            FUN_00c498b8(*(undefined8 *)(param_1 + 0x278),param_4,lVar10);
            auVar15._0_8_ = (double)(lVar10 - (long)param_4) / 1000000000.0;
            auVar15._8_8_ = 0;
                    /* try { // try from 006a7770 to 006a7773 has its CatchHandler @ 006a7860 */
            (**(code **)(**(long **)(param_1 + 0x1f8) + 0xb0))(auVar15);
            if (*(char *)(param_1 + 0xb9) == '\0') {
                    /* try { // try from 006a7788 to 006a778f has its CatchHandler @ 006a7874 */
              (**(code **)(**(long **)(param_1 + 0x1f8) + 0x110))
                        (*(long **)(param_1 + 0x1f8),&local_250);
            }
          }
        }
      }
      else if (cVar5 != '\0') {
                    /* try { // try from 006a7544 to 006a754b has its CatchHandler @ 006a7878 */
        uVar9 = FUN_006c97cc(*(undefined8 *)(param_1 + 0x350),&local_250);
        if ((uVar9 & 1) != 0) goto LAB_006a7690;
        if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 006a7568 to 006a757b has its CatchHandler @ 006a7858 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8)
                             ,"Attitude filter updated, but no valid results.",0x2e);
        }
      }
      if ((local_268 & 1) != 0) {
        free(local_258);
      }
    }
  }
  else if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
    param_4 = (undefined8 *)PTR_PTR_019978d8;
    if ((DAT_019b3188 & 1) == 0) goto LAB_006a77fc;
    goto LAB_006a74c0;
  }
  uVar9 = (ulong)((bVar1 & 1) == 0);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_006a7850:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 006a78a8  FUN_006a78a8  size=408

void FUN_006a78a8(long param_1,long param_2)

{
  undefined4 uVar1;
  char *__s;
  char *__s_00;
  size_t sVar2;
  size_t sVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  long *local_48;
  
  if (*(long **)(param_1 + 0x60) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  (**(code **)(**(long **)(param_1 + 0x60) + 0x30))();
  if (*(int *)(param_2 + 8) == 2) {
    FUN_015f4a1c(*(undefined8 *)(param_1 + 0x318),param_2);
    iVar5 = *(int *)(param_1 + 0x270);
    if (*(int *)(param_2 + 8) == iVar5) {
      return;
    }
  }
  else {
    FUN_015f5048(*(undefined8 *)(param_1 + 0x318));
    iVar5 = *(int *)(param_1 + 0x270);
    if (*(int *)(param_2 + 8) == iVar5) {
      return;
    }
  }
  if ((((iVar5 == 2) && (*(long *)(param_1 + 0x280) != 0)) && (*(int *)(param_1 + 0x340) == 0)) &&
     ((*(int *)(param_1 + 8) == 3 && (FUN_01041224(), *(long *)(param_1 + 0x2b0) != 0)))) {
    FUN_00ca9ae8();
  }
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    __s = (char *)FUN_01079b98(*(undefined4 *)(param_2 + 8));
    __s_00 = (char *)FUN_01079b98(iVar5);
    uVar1 = *(undefined4 *)(param_1 + 8);
    sVar2 = strlen(__s);
    sVar3 = strlen(__s_00);
    FUN_006bdc4c(PTR_PTR_019978d8,3,"HMD Tracking switching to {} (from {}) - Engine State: {}",0x39
                 ,__s,sVar2,__s_00,sVar3,uVar1);
  }
  plVar6 = *(long **)PTR_DAT_01997910;
  if (plVar6 != (long *)0x0) {
    plVar4 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 006a79e4 to 006a79eb has its CatchHandler @ 006a7a64 */
    FUN_01079934(plVar4,iVar5,*(undefined4 *)(param_2 + 8));
                    /* try { // try from 006a79f8 to 006a7a03 has its CatchHandler @ 006a7a40 */
    local_48 = plVar4;
    (**(code **)(*plVar6 + 0x120))(plVar6,&local_48);
    plVar6 = local_48;
    local_48 = (long *)0x0;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_2 + 8);
  return;
}


// ==== 006a7a78  FUN_006a7a78  size=196

void FUN_006a7a78(long param_1,long param_2)

{
  long lVar1;
  long unaff_x19;
  undefined8 unaff_x20;
  char *local_40;
  short local_38;
  char *local_30;
  undefined2 local_28;
  
  local_38 = *(short *)(param_2 + 0xbc);
  if (local_38 != 1) {
    local_40 = "config.imageFormat.pixelFormat()";
    local_30 = "visiontypes::PixelFormat::MONO_8";
    local_28 = 1;
    FUN_006b312c("config.imageFormat.pixelFormat() == visiontypes::PixelFormat::MONO_8",&local_40,
                 &DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 006a7aa0 with catch @ 006a7b34 */
    *(undefined8 *)(unaff_x19 + 0x148) = unaff_x20;
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c();
  }
  lVar1 = *(long *)(param_1 + 0x148);
  if (lVar1 != *(long *)(param_1 + 0x150)) {
                    /* try { // try from 006a7aa0 to 006a7aa7 has its CatchHandler @ 006a7b34 */
    FUN_0069cb74(lVar1);
    *(long *)(param_1 + 0x148) = lVar1 + 0x158;
    return;
  }
  FUN_0069c8c8(param_1 + 0x140);
  return;
}


// ==== 006a7b3c  FUN_006a7b3c  size=124

void FUN_006a7b3c(long param_1,long param_2)

{
  long lVar1;
  
  if (((*(char *)(param_2 + 0x90) == '\0') && (*(char *)(param_2 + 0x91) == '\0')) &&
     (*(char *)(param_2 + 0x92) != '\x01')) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"config.hasAccelerometer || config.hasGyroscope || config.hasMagnetometer",
                 "Invalid motion sensor configuration: require at least one sensor type to be present"
                 ,0x53);
  }
  lVar1 = *(long *)(param_1 + 0x160);
  if (lVar1 != *(long *)(param_1 + 0x168)) {
                    /* try { // try from 006a7b70 to 006a7b77 has its CatchHandler @ 006a7bb8 */
    FUN_0069d908(lVar1);
    *(long *)(param_1 + 0x160) = lVar1 + 0xf8;
    return;
  }
  FUN_006bee74(param_1 + 0x158);
  return;
}


// ==== 006a7bc0  FUN_006a7bc0  size=32

void FUN_006a7bc0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","FPS switching is not currently supported",0x28);
}


// ==== 006a7be0  FUN_006a7be0  size=196

void FUN_006a7be0(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006bf0b0(alStack_60,param_1 + 0x40);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_006a7c80;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_006a7c80:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a7ca4  FUN_006a7ca4  size=196

void FUN_006a7ca4(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006bf228(alStack_60,param_1 + 0x70);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_006a7d44;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_006a7d44:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a7d68  FUN_006a7d68  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_006a7d68(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (*(long **)(param_1 + 0x308) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a7d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar5 = (**(code **)(**(long **)(param_1 + 0x308) + 0x98))();
    return auVar5;
  }
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    if (((DAT_019b3190 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019b3190), iVar3 != 0)) {
      DAT_019b3250 = 0;
      DAT_019b3248 = _UNK_00413788;
      DAT_019b3240 = _DAT_00413780;
      FUN_01921464(&DAT_019b3190);
    }
    lVar4 = FUN_018f5418();
    lVar1 = DAT_019b3240;
    if ((lVar4 < DAT_019b3240) ||
       (lVar4 = FUN_0192a4f0(DAT_019b3240,DAT_019b3248 + lVar4), lVar4 != lVar1)) {
      FUN_0192a790(1,&DAT_019b3250);
      return ZEXT816(0);
    }
    uVar2 = FUN_0192a640(0,&DAT_019b3250);
    FUN_006bf3a0(PTR_PTR_019978d8,2,
                 "{}InsideOutTrackingEngine API {} is not supported with no anchor manager exists",
                 0x4f,uVar2,"getCurrentMapUUID",0x11);
  }
  return ZEXT816(0);
}


// ==== 006a7e78  FUN_006a7e78  size=1060

void FUN_006a7e78(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long local_130;
  ulong local_128;
  long local_120;
  undefined *local_118;
  undefined1 auStack_110 [8];
  ulong local_108;
  undefined1 local_100;
  long *local_f8;
  ulong local_f0;
  undefined1 auStack_e8 [16];
  long *local_d8;
  undefined8 local_d0;
  long *local_c8;
  undefined1 auStack_c0 [8];
  ulong local_b8;
  undefined1 local_b0;
  long *local_a8;
  undefined1 auStack_a0 [8];
  ulong local_98;
  undefined1 local_90;
  long *local_88;
  code *local_70;
  code *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long **)(param_1 + 0x3f8) == (long *)0x0) {
    if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
      FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                   "removeAllMaps",0xd);
    }
LAB_006a8260:
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
    goto LAB_006a8298;
  }
  local_118 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 006a7ebc to 006a7ec7 has its CatchHandler @ 006a8458 */
  (**(code **)(**(long **)(param_1 + 0x3f8) + 0x40))();
  FUN_007b7f08(&local_130);
                    /* try { // try from 006a7ec8 to 006a7ed7 has its CatchHandler @ 006a8350 */
  FUN_006a8494(&local_128,&local_118,&local_130);
  lVar2 = local_120;
  local_120 = 0;
  plVar11 = (long *)(local_128 & 0xfffffffffffffffc);
  if (plVar11 == (long *)0x0) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar12 = (ulong)plVar11 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 006a7f68 to 006a7f6f has its CatchHandler @ 006a8348 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006a7f74 to 006a7f7f has its CatchHandler @ 006a8338 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 006a828c to 006a828f has its CatchHandler @ 006a839c */
    FUN_006b48cc();
LAB_006a8290:
                    /* try { // try from 006a8290 to 006a8293 has its CatchHandler @ 006a82f4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 006a7f94 to 006a7f9f has its CatchHandler @ 006a839c */
    FUN_00fd84d0(plVar6,lVar2);
    local_d8 = plVar6;
                    /* try { // try from 006a7fa4 to 006a7fab has its CatchHandler @ 006a832c */
    plVar7 = (long *)FUN_00fd8478(lVar2);
    local_f0 = 0;
    if (plVar7 == (long *)0x0) {
      local_f0 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_f0 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_e8,&local_f0);
    if (local_d8 == (long *)0x0) goto LAB_006a8290;
    FUN_00fd781c(local_d8 + 0xb,auStack_e8);
    FUN_00fd77b8(auStack_e8);
    plVar7 = (long *)(local_f0 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_f0 & 3, local_f0 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_d8;
    local_d8 = (long *)0x0;
    local_100 = 1;
    local_108 = uVar12;
    local_f8 = plVar6;
    if ((*(byte *)(lVar2 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 006a8058 to 006a805b has its CatchHandler @ 006a8358 */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_d0 = *puVar8;
      local_c8 = (long *)puVar8[1];
      if (local_c8 != (long *)0x0) {
        FUN_0192a820(1,local_c8 + 1);
      }
      plVar6 = local_f8;
      local_b0 = 0;
      local_a8 = (long *)0x0;
      if (local_f8 == (long *)0x0) {
        local_90 = 0;
        local_88 = (long *)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_f8);
        uVar3 = local_100;
        uVar12 = local_108;
        if ((uVar9 & 1) == 0) {
          local_108 = 0;
          local_100 = 0;
          local_f8 = (long *)0x0;
          local_b8 = uVar12;
          local_b0 = uVar3;
          local_a8 = plVar6;
          local_90 = 0;
          local_88 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            uVar3 = local_b0;
            local_f8 = (long *)0x0;
            local_100 = 0;
            local_108 = 0;
            local_88 = (long *)0x0;
            local_90 = 0;
            uVar9 = FUN_00fd844c(plVar6);
            if ((uVar9 & 1) == 0) {
              local_b8 = 0;
              local_b0 = 0;
              local_a8 = (long *)0x0;
              local_88 = plVar6;
              local_98 = uVar12;
              local_90 = uVar3;
            }
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_70 = FUN_006bf66c;
      local_68 = FUN_006bf99c;
      FUN_006bf4ac(auStack_c0);
                    /* try { // try from 006a8128 to 006a813b has its CatchHandler @ 006a82a4 */
      FUN_00fd8658(lVar2,auStack_a0,&local_d0,1);
      if (local_68 != (code *)0x0) {
        (*local_68)(1,auStack_a0,0);
      }
      plVar6 = local_c8;
      if ((local_c8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      FUN_006bf4ac(auStack_110);
                    /* try { // try from 006a8190 to 006a8193 has its CatchHandler @ 006a82a0 */
      FUN_006b4a24(local_d8);
      if (local_d8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar11 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar11 + 0x30))(plVar11);
      }
      FUN_00fd90b4(lVar2);
      plVar11 = (long *)(local_128 & 0xfffffffffffffffc);
      if (plVar11 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
        plVar11 = (long *)((ulong)plVar11 | (ulong)~uVar4 & 1);
      }
      if (plVar7 != (long *)0x0) {
        FUN_00fd90b4(plVar7);
      }
      if (((long *)((ulong)plVar11 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar11 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_120 != 0) {
        FUN_00fd90b4();
        local_120 = 0;
      }
      plVar11 = (long *)(local_128 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_128 & 3, local_128 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
                    /* try { // try from 006a8248 to 006a824b has its CatchHandler @ 006a829c */
      FUN_006b91d4(local_130);
      if (local_130 != 0) {
        FUN_00fd90b4();
      }
      FUN_0068f824(&local_118);
      goto LAB_006a8260;
    }
  }
                    /* try { // try from 006a8294 to 006a8297 has its CatchHandler @ 006a8358 */
  FUN_006b6680();
LAB_006a8298:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a8494  FUN_006a8494  size=300

void FUN_006a8494(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong local_60;
  long local_58;
  ulong local_50;
  long local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  ulong local_30;
  long lStack_28;
  ulong local_18;
  
  local_40[0] = 0;
                    /* try { // try from 006a84b4 to 006a84bb has its CatchHandler @ 006a866c */
  (**(code **)(*param_2 + 0x10))(&local_18);
                    /* try { // try from 006a84bc to 006a84cb has its CatchHandler @ 006a863c */
  FUN_006b4284(&local_30,&local_18,local_40);
  local_58 = lStack_28;
  local_60 = local_30;
  local_30 = 0;
  lStack_28 = 0;
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_18 & 3, local_18 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
                    /* try { // try from 006a8508 to 006a8517 has its CatchHandler @ 006a8600 */
  FUN_006b420c(&local_50,&local_60,param_3);
                    /* try { // try from 006a8518 to 006a8527 has its CatchHandler @ 006a85c0 */
  FUN_006b9264(param_1,&local_50,&local_30);
  if (local_48 != 0) {
    FUN_00fd90b4();
    local_48 = 0;
  }
  plVar1 = (long *)(local_50 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_50 & 3, local_50 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_58 != 0) {
    FUN_00fd90b4();
    local_58 = 0;
  }
  plVar1 = (long *)(local_60 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_60 & 3, local_60 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 006a8698  FUN_006a8698  size=76

undefined8 FUN_006a8698(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "loadMap",7);
  }
  return 0;
}


// ==== 006a86e4  FUN_006a86e4  size=76

undefined8 FUN_006a86e4(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "importMapFile",0xd);
  }
  return 0;
}


// ==== 006a8730  FUN_006a8730  size=76

undefined8 FUN_006a8730(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "exportMapFile",0xd);
  }
  return 0;
}


// ==== 006a877c  FUN_006a877c  size=84

void FUN_006a877c(undefined8 *param_1)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "listMaps",8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 006a87d0  FUN_006a87d0  size=76

undefined8 FUN_006a87d0(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "keepMap",7);
  }
  return 0;
}


// ==== 006a881c  FUN_006a881c  size=64

void FUN_006a881c(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "stopMapExpansion",0x10);
    return;
  }
  return;
}


// ==== 006a885c  FUN_006a885c  size=156

void FUN_006a885c(long param_1,uint param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    uVar1 = 2;
    pcVar2 = "on";
    if ((param_2 & 1) == 0) {
      uVar1 = 3;
      pcVar2 = "off";
    }
    FUN_0069cf20(PTR_PTR_019978d8,3,"Turning orientation only (aka Media) mode {}!",0x2d,pcVar2,
                 uVar1);
  }
  if (*(long *)(param_1 + 0x298) != 0) {
    FUN_00858034(*(long *)(param_1 + 0x298),param_2 & 1);
  }
  if (*(long *)(param_1 + 0x2b0) != 0) {
    FUN_00ca9b2c();
  }
  uVar3 = 2;
  if ((param_2 & 1) == 0) {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x344) = uVar3;
  return;
}


// ==== 006a88f8  FUN_006a88f8  size=76

undefined8 FUN_006a88f8(void)

{
  if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019978d8,2,"InsideOutTrackingEngine API {} is not supported.",0x30,
                 "startRelocalization",0x13);
  }
  return 0;
}


// ==== 006a8944  FUN_006a8944  size=1072

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a8944(ulong *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  undefined1 *__n;
  int iVar15;
  ulong uVar16;
  undefined *puVar17;
  long *plVar18;
  char *pcVar19;
  undefined1 *__dest;
  undefined ***local_3f0 [5];
  ulong uStack_3c8;
  byte local_398;
  void *local_388;
  undefined1 auStack_370 [152];
  byte local_2d8 [8];
  ulong local_2d0;
  undefined **local_2c8;
  undefined **local_2c0;
  ulong local_2b8;
  undefined *local_2b0;
  undefined8 uStack_2a8;
  undefined1 *local_2a0;
  undefined1 *puStack_298;
  undefined **local_290;
  undefined *local_280;
  undefined1 *local_278;
  undefined1 *local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  lVar14 = DAT_019b3428;
  puVar12 = PTR_DAT_01997380;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(int *)(param_2 + 8) == 0) {
    if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "InsideOutTrackingEngine idle when requested to dump the tracking state.",
                         0x47);
    }
    pcVar19 = (char *)FUN_0068b3fc(0x30);
    uVar11 = _UNK_004144e8;
    uVar16 = _DAT_004144e0;
    uVar10 = s_InsideOutTrackingEngine_idle__No_0040dd20._39_8_;
    uVar9 = s_InsideOutTrackingEngine_idle__No_0040dd20._16_8_;
    uVar8 = s_InsideOutTrackingEngine_idle__No_0040dd20._8_8_;
    uVar7 = s_InsideOutTrackingEngine_idle__No_0040dd20._0_8_;
    uVar6 = CONCAT71(s_InsideOutTrackingEngine_idle__No_0040dd20._32_7_,
                     s_InsideOutTrackingEngine_idle__No_0040dd20[0x1f]);
    uVar5 = CONCAT17(s_InsideOutTrackingEngine_idle__No_0040dd20[0x1f],
                     s_InsideOutTrackingEngine_idle__No_0040dd20._24_7_);
    param_1[2] = (ulong)pcVar19;
    param_1[1] = uVar11;
    *param_1 = uVar16;
    *(undefined8 *)(pcVar19 + 0x27) = uVar10;
    *(undefined8 *)(pcVar19 + 0x1f) = uVar6;
    *(undefined8 *)(pcVar19 + 8) = uVar8;
    *(undefined8 *)pcVar19 = uVar7;
    *(undefined8 *)(pcVar19 + 0x18) = uVar5;
    *(undefined8 *)(pcVar19 + 0x10) = uVar9;
    pcVar19[0x2f] = '\0';
    goto LAB_006a8d04;
  }
  local_2c0 = (undefined **)CONCAT44(local_2c0._4_4_,*(int *)(param_2 + 8));
  local_280 = PTR_DAT_01997380 + 0x10;
  uStack_268 = _UNK_00416128;
  local_270 = _DAT_00416120;
  iVar3 = *(int *)(param_2 + 0x340);
  local_278 = auStack_260;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar15 = FUN_0192134c(PTR_DAT_01997318), iVar15 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 006a89c0 to 006a89cb has its CatchHandler @ 006a8e34 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a89d0 to 006a89db has its CatchHandler @ 006a8e1c */
  FUN_01911874(local_2d8,lVar14 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  puVar13 = PTR_DAT_01997928;
  local_3f0[3] = (undefined ***)0x0;
  local_3f0[0] = &local_2c0;
  local_3f0[1] = (undefined ***)PTR_FUN_01997358;
  local_2b0 = PTR_DAT_01997928 + 0x10;
  local_2a0 = local_270;
  puStack_298 = local_270;
  uStack_3c8 = (ulong)(local_2d8[0] >> 1);
  local_3f0[4] = (undefined ***)((ulong)local_2d8 | 1);
  if ((local_2d8[0] & 1) != 0) {
    uStack_3c8 = local_2d0;
    local_3f0[4] = (undefined ***)local_2c8;
  }
  local_290 = &local_280;
                    /* try { // try from 006a8a44 to 006a8a63 has its CatchHandler @ 006a8e04 */
  local_3f0[2] = (undefined ***)(ulong)(iVar3 != 0);
  FUN_0068fde8(&local_2b0,
               "InsideOutTrackingEngine components start\n * Engine State: {}\n * Orientation Only Mode: {}\n * Descriptor Type: {}\n"
               ,0x71,0xd7f,local_3f0,0);
  if ((local_2d8[0] & 1) != 0) {
    free(local_2c8);
  }
                    /* try { // try from 006a8a74 to 006a8a77 has its CatchHandler @ 006a8e38 */
  uVar16 = thunk_FUN_018b0910();
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 006a8a7c to 006a8a7f has its CatchHandler @ 006a8d74 */
    puVar17 = (undefined *)thunk_FUN_018b08d8();
                    /* try { // try from 006a8a84 to 006a8ac7 has its CatchHandler @ 006a8e00 */
    local_2a0 = (undefined1 *)thunk_FUN_018b08f4();
    local_3f0[0] = (undefined ***)(puVar13 + 0x10);
    local_3f0[4] = (undefined ***)&local_280;
    uStack_2a8 = 0;
    puStack_298 = (undefined1 *)0x0;
    local_3f0[2] = (undefined ***)local_270;
    local_3f0[3] = (undefined ***)local_270;
    local_2b0 = puVar17;
    FUN_0068fde8(local_3f0," * Source Code Branch: {} | Hash: {}\n",0x25,0xcc,&local_2b0,0);
  }
  plVar18 = *(long **)(param_2 + 0xb0);
  if (plVar18 != (long *)0x0) {
                    /* try { // try from 006a8ad8 to 006a8aeb has its CatchHandler @ 006a8e38 */
    (**(code **)(*plVar18 + 0x18))(plVar18,&local_280);
  }
  FUN_0161f508(*(undefined8 *)(param_2 + 0x138),&local_280);
  if (*(long *)(param_2 + 0x278) != 0) {
                    /* try { // try from 006a8af4 to 006a8b03 has its CatchHandler @ 006a8dfc */
    FUN_006bfa58(local_3f0,0x18);
                    /* try { // try from 006a8b08 to 006a8b0f has its CatchHandler @ 006a8d94 */
    FUN_0100e4f8(local_3f0 + 2,0);
                    /* try { // try from 006a8b18 to 006a8b27 has its CatchHandler @ 006a8d90 */
    FUN_018fa158(local_2d8,local_3f0 + 3);
    local_2b0 = puVar13 + 0x10;
    local_2b8 = (ulong)(local_2d8[0] >> 1);
    local_2c0 = (undefined **)((ulong)local_2d8 | 1);
    if ((local_2d8[0] & 1) != 0) {
      local_2b8 = local_2d0;
      local_2c0 = local_2c8;
    }
    local_290 = &local_280;
    local_2a0 = local_270;
    puStack_298 = local_270;
                    /* try { // try from 006a8b60 to 006a8b7f has its CatchHandler @ 006a8d78 */
    FUN_0068fde8(&local_2b0,"\n{}\n",4,0xd,&local_2c0,0);
    if ((local_2d8[0] & 1) != 0) {
      free(local_2c8);
    }
    puVar17 = PTR_PTR_01997930;
    local_3f0[0] = *(undefined ****)PTR_PTR_01997930;
    puVar2 = *(undefined1 **)(PTR_PTR_01997930 + 0x48);
    *(undefined8 *)((long)local_3f0 + (long)local_3f0[0][-3]) =
         *(undefined8 *)(PTR_PTR_01997930 + 0x40);
    local_3f0[3] = (undefined ***)(PTR_DAT_01997938 + 0x10);
    local_3f0[2] = (undefined ***)puVar2;
    if ((local_398 & 1) != 0) {
      free(local_388);
    }
    FUN_018f6ec0(local_3f0 + 3);
    FUN_0068f824(local_3f0,puVar17 + 8);
    thunk_FUN_018f67a0(auStack_370);
  }
                    /* try { // try from 006a8bf8 to 006a8c37 has its CatchHandler @ 006a8e38 */
  (**(code **)(**(long **)(param_2 + 0x1f8) + 0x20))(*(long **)(param_2 + 0x1f8),&local_280);
  local_3f0[0] = (undefined ***)(puVar13 + 0x10);
  local_3f0[2] = (undefined ***)local_270;
  local_3f0[3] = (undefined ***)local_270;
  local_3f0[4] = (undefined ***)&local_280;
  FUN_0068fde8(local_3f0,"InsideOutTrackingEngine components end\n",0x27,0,&local_2b0,0);
  __n = local_270;
  puVar2 = local_278;
  if (&DAT_00000016 < local_270) {
    puVar1 = local_270 + 0x10;
                    /* try { // try from 006a8cc0 to 006a8cc7 has its CatchHandler @ 006a8e38 */
    __dest = (undefined1 *)FUN_0068b3fc((ulong)puVar1 & 0xfffffffffffffff0);
    param_1[1] = (ulong)__n;
    param_1[2] = (ulong)__dest;
    *param_1 = (ulong)puVar1 & 0xfffffffffffffff0 | 1;
LAB_006a8cd8:
    memcpy(__dest,puVar2,(size_t)__n);
  }
  else {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)local_270 << 1);
    if (local_270 != (undefined1 *)0x0) goto LAB_006a8cd8;
  }
  local_280 = puVar12 + 0x10;
  __dest[(long)__n] = 0;
  if (local_278 != auStack_260) {
    free(local_278);
  }
LAB_006a8d04:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a8e5c  FUN_006a8e5c  size=8

undefined8 FUN_006a8e5c(long param_1)

{
  return *(undefined8 *)(param_1 + 0x308);
}


// ==== 006a8e64  FUN_006a8e64  size=8

undefined8 FUN_006a8e64(long param_1)

{
  return *(undefined8 *)(param_1 + 0x260);
}


// ==== 006a8e6c  FUN_006a8e6c  size=8

undefined8 FUN_006a8e6c(long param_1)

{
  return *(undefined8 *)(param_1 + 0x268);
}


// ==== 006a8e74  FUN_006a8e74  size=1268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_006a8e74(long param_1)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 local_c0;
  undefined1 local_bf;
  byte local_b8;
  undefined1 local_b7;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  long local_38;
  
  lVar8 = DAT_019b3428;
  puVar7 = PTR_DAT_01997318;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0xb8) == '\0') {
    bVar9 = *(byte *)(param_1 + 0xd0);
    if ((bVar9 & 1) == 0) {
      pcVar1 = (char *)(param_1 + 0xd1);
      uVar13 = (ulong)(bVar9 >> 1);
      uVar12 = 0;
    }
    else {
      uVar13 = *(ulong *)(param_1 + 0xd8);
      pcVar1 = *(char **)(param_1 + 0xe0);
      uVar12 = 0;
    }
    for (; (uVar13 != 0 && (*pcVar1 != 0)); pcVar1 = pcVar1 + 1) {
      uVar12 = (int)*pcVar1 + uVar12 * 0x10;
      uVar13 = uVar13 - 1;
      uVar12 = uVar12 >> 0x18 & 0xf0 ^ uVar12 & 0xfffffff;
    }
    if ((bVar9 & 1) == 0) {
      pcVar1 = (char *)(param_1 + 0xd1);
      uVar13 = (ulong)(bVar9 >> 1);
      uVar14 = 0;
    }
    else {
      uVar13 = *(ulong *)(param_1 + 0xd8);
      pcVar1 = *(char **)(param_1 + 0xe0);
      uVar14 = 0;
    }
    for (; (uVar13 != 0 && (*pcVar1 != 0)); pcVar1 = pcVar1 + 1) {
      uVar14 = (int)*pcVar1 + uVar14 * 0x10;
      uVar13 = uVar13 - 1;
      uVar14 = uVar14 >> 0x18 & 0xf0 ^ uVar14 & 0xfffffff;
    }
    local_90 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_oculus_allow_deep_descriptors_on_0037739b._32_8_;
    uVar5 = s_oculus_allow_deep_descriptors_on_0037739b._24_8_;
    uVar4 = s_oculus_allow_deep_descriptors_on_0037739b._16_8_;
    uVar3 = s_oculus_allow_deep_descriptors_on_0037739b._0_8_;
    uStack_98 = _UNK_0040eef8;
    local_a0 = _DAT_0040eef0;
    *(undefined8 *)(local_90 + 8) = s_oculus_allow_deep_descriptors_on_0037739b._8_8_;
    *(undefined8 *)local_90 = uVar3;
    *(undefined8 *)(local_90 + 0x18) = uVar5;
    *(undefined8 *)(local_90 + 0x10) = uVar4;
    *(undefined8 *)(local_90 + 0x20) = uVar6;
    local_90[0x28] = '\0';
                    /* try { // try from 006a9084 to 006a9093 has its CatchHandler @ 006a937c */
    uVar11 = FUN_006a9400(param_1,&local_a0,0);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_54 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = (char *)0x0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    iVar10 = __system_property_get
                       ("persist.trackingservice.allow_deep_descriptors_on_starlet",&local_a0);
    if (iVar10 < 1) {
      local_b8 = 0;
    }
    else {
      uVar13 = FUN_018495a0(&local_a0,iVar10);
      local_b8 = 0;
      if ((uVar13 & 0xff00000000) != 0) {
        local_b7 = (int)uVar13 == 1;
        local_b8 = 1;
      }
    }
    local_90 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_allowDeepDescriptorsOnStarlet_003773fe._0_8_;
    uVar4 = CONCAT53(s_allowDeepDescriptorsOnStarlet_003773fe._16_5_,
                     s_allowDeepDescriptorsOnStarlet_003773fe._13_3_);
    uVar3 = CONCAT35(s_allowDeepDescriptorsOnStarlet_003773fe._13_3_,
                     s_allowDeepDescriptorsOnStarlet_003773fe._8_5_);
    uStack_98 = _UNK_004152a8;
    local_a0 = _DAT_004152a0;
    *(undefined8 *)(local_90 + 0x15) = s_allowDeepDescriptorsOnStarlet_003773fe._21_8_;
    *(undefined8 *)(local_90 + 0xd) = uVar4;
    *(undefined8 *)(local_90 + 8) = uVar3;
    *(undefined8 *)local_90 = uVar5;
    local_90[0x1d] = '\0';
                    /* try { // try from 006a913c to 006a914b has its CatchHandler @ 006a9378 */
    bVar9 = FUN_0167ab90(&local_a0,&local_b8,uVar11 & 1);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (((uVar12 != 0x340ab34) && (uVar14 != 0xb7a2a56)) &&
       ((bVar9 & *(char *)(param_1 + 0xb9) != '\0') == 0)) {
      bVar9 = 0;
      if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_006a92ec;
      goto LAB_006a92c0;
    }
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_54 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = (char *)0x0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    iVar10 = __system_property_get
                       ("persist.trackingservice.enable_binary_deep_descriptor",&local_a0);
    if (iVar10 < 1) {
      local_c0 = 0;
    }
    else {
      uVar13 = FUN_018495a0(&local_a0,iVar10);
      local_c0 = 0;
      if ((uVar13 & 0xff00000000) != 0) {
        local_bf = (int)uVar13 == 1;
        local_c0 = 1;
      }
    }
    local_90 = (char *)FUN_0068b3fc(0x30);
    uStack_98 = _UNK_00411908;
    local_a0 = _DAT_00411900;
    uVar6 = s_oculus_enable_binary_deep_descri_00381187._24_8_;
    uVar5 = s_oculus_enable_binary_deep_descri_00381187._16_8_;
    uVar4 = s_oculus_enable_binary_deep_descri_00381187._8_8_;
    uVar3 = s_oculus_enable_binary_deep_descri_00381187._0_8_;
    local_90[0x20] = 'p';
    local_90[0x21] = 't';
    local_90[0x22] = 'o';
    local_90[0x23] = 'r';
    *(undefined8 *)(local_90 + 8) = uVar4;
    *(undefined8 *)local_90 = uVar3;
    *(undefined8 *)(local_90 + 0x18) = uVar6;
    *(undefined8 *)(local_90 + 0x10) = uVar5;
    local_90[0x24] = '\0';
                    /* try { // try from 006a9234 to 006a9243 has its CatchHandler @ 006a9370 */
    uVar12 = FUN_006a9400(param_1,&local_a0,0);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    local_90 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_enableBinaryDeepDescriptors_00379992._0_8_;
    uVar4 = CONCAT35(s_enableBinaryDeepDescriptors_00379992._16_3_,
                     s_enableBinaryDeepDescriptors_00379992._11_5_);
    uVar3 = CONCAT53(s_enableBinaryDeepDescriptors_00379992._11_5_,
                     s_enableBinaryDeepDescriptors_00379992._8_3_);
    uStack_98 = _UNK_0040f368;
    local_a0 = _DAT_0040f360;
    *(undefined8 *)(local_90 + 0x13) = s_enableBinaryDeepDescriptors_00379992._19_8_;
    *(undefined8 *)(local_90 + 0xb) = uVar4;
    *(undefined8 *)(local_90 + 8) = uVar3;
    *(undefined8 *)local_90 = uVar5;
    local_90[0x1b] = '\0';
                    /* try { // try from 006a928c to 006a929b has its CatchHandler @ 006a936c */
    bVar9 = FUN_0167ab90(&local_a0,&local_c0,uVar12 & 1);
  }
  else {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_01997318), iVar10 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 006a8eb0 to 006a8ebb has its CatchHandler @ 006a93b8 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a8ec0 to 006a8ec7 has its CatchHandler @ 006a93a0 */
    FUN_01911874(&local_a0,lVar8 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar13 = local_a0 >> 1 & 0x7f;
    if ((local_a0 & 1) != 0) {
      uVar13 = uStack_98;
    }
                    /* try { // try from 006a8ef0 to 006a8f0b has its CatchHandler @ 006a9374 */
    if ((uVar13 == 4) &&
       (iVar10 = FUN_01912414(&local_a0,0,0xffffffffffffffff,&DAT_0038d492,4), iVar10 == 0)) {
      bVar9 = 1;
    }
    else {
      lVar8 = DAT_019b3428;
      if (((*puVar7 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_01997318), iVar10 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006a8f1c to 006a8f27 has its CatchHandler @ 006a939c */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a8f2c to 006a8f33 has its CatchHandler @ 006a9398 */
      FUN_01911874(&local_b8,lVar8 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar13 = (ulong)(local_b8 >> 1);
      if ((local_b8 & 1) != 0) {
        uVar13 = local_b0;
      }
      if (uVar13 == 5) {
                    /* try { // try from 006a8f5c to 006a8f77 has its CatchHandler @ 006a9368 */
        iVar10 = FUN_01912414(&local_b8,0,0xffffffffffffffff,"udeep",5);
        bVar9 = iVar10 == 0;
      }
      else {
        bVar9 = false;
      }
      if ((local_b8 & 1) != 0) {
        free(local_a8);
      }
    }
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
LAB_006a92ec:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_006a92c0:
  return bVar9 & 1;
}


// ==== 006a93bc  FUN_006a93bc  size=68

bool FUN_006a93bc(char *param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if (*param_1 == 0) break;
      uVar1 = (int)*param_1 + uVar1 * 0x10;
      param_2 = param_2 + -1;
      uVar1 = uVar1 >> 0x18 & 0xf0 ^ uVar1 & 0xfffffff;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return uVar1 == 0xb7a2a56;
}


// ==== 006a988c  FUN_006a988c  size=132

long FUN_006a988c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0xc0) != 0) {
    return *(long *)(param_1 + 0xc0);
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    pcVar3 = "(registry) != nullptr";
  }
  else {
    lVar1 = FUN_006a0d84(lVar4);
    *(long *)(param_1 + 0xc0) = lVar1;
    if (lVar1 != 0) {
      uVar2 = FUN_006a0b7c(lVar4);
      *(undefined8 *)(param_1 + 200) = uVar2;
      return *(long *)(param_1 + 0xc0);
    }
    pcVar3 = "(platformServices_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar3,&DAT_0040e0d9,0);
}


// ==== 006a9910  FUN_006a9910  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a9910(undefined8 param_1,long *param_2,char *param_3,char *param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  ulong *puVar9;
  ulong uVar10;
  size_t sVar11;
  size_t sVar12;
  undefined8 in_x7;
  void *pvVar13;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  size_t sStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *(byte *)(*param_2 + 0x10);
  local_c0 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_persist_trackingservice__003c4f39._8_8_;
  uVar4 = s_persist_trackingservice__003c4f39._0_8_;
  sStack_c8 = _UNK_0040fb98;
  local_d0 = _DAT_0040fb90;
  *(undefined8 *)(local_c0 + 0x10) = s_persist_trackingservice__003c4f39._16_8_;
  *(undefined8 *)(local_c0 + 8) = uVar5;
  *(undefined8 *)local_c0 = uVar4;
  local_c0[0x18] = '\0';
                    /* try { // try from 006a9984 to 006a998f has its CatchHandler @ 006a9c50 */
  puVar9 = (ulong *)FUN_01912694(&local_d0,param_4);
  local_e0 = (void *)puVar9[2];
  uStack_e8 = puVar9[1];
  local_f0 = *puVar9;
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = 0;
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  pvVar13 = (void *)((ulong)&local_f0 | 1);
  if ((local_f0 & 1) != 0) {
    pvVar13 = local_e0;
  }
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_84 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  sStack_c8 = 0;
  local_d0 = 0;
                    /* try { // try from 006a99e4 to 006a99ff has its CatchHandler @ 006a9c64 */
  iVar8 = __system_property_get(pvVar13,&local_d0);
  if ((0 < iVar8) && (uVar10 = FUN_018495a0(&local_d0,iVar8), (uVar10 & 0xff00000000) != 0)) {
    if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
      sVar11 = strlen(param_3);
      uVar1 = local_f0 >> 1 & 0x7f;
      pvVar13 = (void *)((ulong)&local_f0 | 1);
      if ((local_f0 & 1) != 0) {
        uVar1 = uStack_e8;
        pvVar13 = local_e0;
      }
                    /* try { // try from 006a9a50 to 006a9a7b has its CatchHandler @ 006a9c28 */
      FUN_006bfb7c(PTR_PTR_019978d8,3,
                   "Config var {} (original value = {}), overridden by sysprop {} - value = {}",0x4a
                   ,param_3,sVar11,bVar2 & 1,in_x7,pvVar13,uVar1,(uVar10 & 0xffffffff) == 1);
    }
                    /* try { // try from 006a9a88 to 006a9a8b has its CatchHandler @ 006a9c30 */
    FUN_01773a28(*param_2,(uVar10 & 0xffffffff) == 1);
    goto LAB_006a9bd4;
  }
  sVar11 = strlen(param_4);
  if (0xffffffffffffffef < sVar11) {
                    /* try { // try from 006a9c14 to 006a9c1b has its CatchHandler @ 006a9c4c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_d0);
  }
  if (sVar11 < 0x17) {
    pvVar13 = (void *)((ulong)&local_d0 | 1);
    local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar11 << 1));
    if (sVar11 != 0) goto LAB_006a9ae4;
  }
  else {
    uVar10 = sVar11 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 006a9acc to 006a9ad3 has its CatchHandler @ 006a9c4c */
    pvVar13 = (void *)FUN_0068b3fc(uVar10);
    local_d0 = uVar10 | 1;
    sStack_c8 = sVar11;
    local_c0 = (char *)pvVar13;
LAB_006a9ae4:
    memcpy(pvVar13,param_4,sVar11);
  }
  *(undefined1 *)((long)pvVar13 + sVar11) = 0;
                    /* try { // try from 006a9af8 to 006a9b07 has its CatchHandler @ 006a9c34 */
  bVar7 = FUN_006a9400(param_1,&local_d0,bVar2 & 1);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  bVar6 = 2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf);
  if ((((bVar2 & 1) == 0 ^ bVar7) & 1) == 0) {
    if (bVar6) {
      sVar11 = strlen(param_3);
      sVar12 = strlen(param_4);
                    /* try { // try from 006a9b90 to 006a9bc7 has its CatchHandler @ 006a9c20 */
      FUN_006bfb7c(PTR_PTR_019978d8,3,
                   "Config var {} (original value = {}), overridden by GK {} - value = {}",0x45,
                   param_3,sVar11,bVar2 & 1,in_x7,param_4,sVar12,bVar7 & 1);
    }
                    /* try { // try from 006a9bcc to 006a9bd3 has its CatchHandler @ 006a9c2c */
    FUN_01773a28(*param_2,bVar7 & 1);
  }
  else if (bVar6) {
    sVar11 = strlen(param_3);
                    /* try { // try from 006a9b50 to 006a9b73 has its CatchHandler @ 006a9c24 */
    FUN_006a0e74(PTR_PTR_019978d8,3,"Config var {} keeps its default value {}",0x28,param_3,sVar11,
                 bVar2 & 1);
  }
LAB_006a9bd4:
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a9c80  FUN_006a9c80  size=5848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006a9c80(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  ulong uVar5;
  undefined8 *__ptr;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined5 uVar12;
  undefined3 uVar13;
  undefined5 uVar14;
  undefined5 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined *puVar21;
  bool bVar22;
  char cVar23;
  byte bVar24;
  int iVar25;
  uint uVar26;
  undefined4 uVar27;
  long *plVar28;
  long lVar29;
  undefined8 uVar30;
  char *pcVar31;
  void *__ptr_00;
  long *plVar32;
  long lVar33;
  code *pcVar34;
  ulong uVar35;
  long lVar36;
  void *pvVar37;
  void *pvVar38;
  float fVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  undefined8 uVar49;
  float fVar50;
  double dVar51;
  long local_1e8;
  long lStack_1e0;
  undefined8 local_1d8;
  long lStack_1d0;
  long local_1c8;
  long lStack_1c0;
  undefined4 local_1b4;
  long *local_1b0;
  undefined2 local_1a4;
  undefined1 local_1a2;
  void *local_1a0;
  undefined8 uStack_198;
  char *local_190;
  undefined4 local_17c;
  undefined1 local_178;
  uint local_174;
  byte local_170;
  undefined4 uStack_16f;
  char cStack_16b;
  char cStack_16a;
  char cStack_169;
  undefined4 uStack_168;
  char cStack_164;
  char cStack_163;
  char cStack_162;
  char cStack_161;
  char cStack_160;
  undefined5 uStack_15f;
  char cStack_15a;
  undefined1 uStack_159;
  void *pvStack_158;
  void *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  long alStack_e0 [4];
  long *local_c0;
  undefined7 local_a8;
  undefined4 uStack_a1;
  undefined8 local_98;
  undefined2 local_90;
  undefined8 local_88;
  undefined1 local_80;
  long local_78;
  
  puVar21 = PTR_PTR_019978d8;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  plVar28 = param_1;
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    plVar28 = (long *)thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                         *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                         "Configuring IOT Engine",0x16);
  }
  lVar36 = param_1[0x18];
  if (lVar36 == 0) {
    lVar36 = param_1[2];
    if (lVar36 == 0) {
LAB_006ab290:
      pcVar31 = "(registry) != nullptr";
      goto LAB_006ab2a4;
    }
    lVar29 = FUN_006a0d84(lVar36);
    param_1[0x18] = lVar29;
    if (lVar29 != 0) {
      plVar28 = (long *)FUN_006a0b7c(lVar36);
      lVar36 = param_1[0x18];
      param_1[0x19] = (long)plVar28;
      goto LAB_006a9d14;
    }
  }
  else {
LAB_006a9d14:
    FUN_006ab580(plVar28,lVar36);
    FUN_006ab8ac(param_1);
    dVar48 = *(double *)(param_1[0x28] + 0xe8);
    param_1[0x36] = (long)dVar48;
    if (NAN(dVar48)) {
      pcVar31 = "!(std::isnan(gammaFactor_))";
      goto LAB_006ab2a4;
    }
    bVar24 = *(byte *)(param_1 + 0x1a);
    if ((bVar24 & 1) == 0) {
      pcVar31 = (char *)((long)param_1 + 0xd1);
      uVar35 = (ulong)(bVar24 >> 1);
      uVar26 = 0;
    }
    else {
      uVar35 = param_1[0x1b];
      pcVar31 = (char *)param_1[0x1c];
      uVar26 = 0;
    }
    for (; (uVar35 != 0 && (*pcVar31 != 0)); pcVar31 = pcVar31 + 1) {
      uVar26 = (int)*pcVar31 + uVar26 * 0x10;
      uVar35 = uVar35 - 1;
      uVar26 = uVar26 >> 0x18 & 0xf0 ^ uVar26 & 0xfffffff;
    }
    *(bool *)((long)param_1 + 0xb9) = uVar26 == 0xaa89294;
    local_174 = (**(code **)(*param_1 + 0x170))(param_1);
    FUN_0167d2a0(param_1 + 0x1a,param_1 + 0x1d,&local_174);
    *(byte *)(param_1 + 0x80) = *(byte *)(DAT_019b3470 + 0x10) & 1;
    *(byte *)((long)param_1 + 0x401) = *(byte *)(DAT_019b3478 + 0x10) & 1;
    *(byte *)((long)param_1 + 0x402) = *(byte *)(DAT_019b3480 + 0x10) & 1;
    param_1[0x81] = *(long *)(DAT_019b3440 + 0x10);
    param_1[0x82] = *(long *)(DAT_019b3448 + 0x10);
    param_1[0x83] = *(long *)(DAT_019b3450 + 0x10);
    *(byte *)(param_1 + 0x86) = *(byte *)(DAT_019b3488 + 0x10) & 1;
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(DAT_019b3458 + 0x10);
    lVar29 = DAT_019b3468;
    param_1[0x85] = *(long *)(DAT_019b3460 + 0x10);
    *(undefined4 *)((long)param_1 + 0x434) = *(undefined4 *)(lVar29 + 0x10);
    *(undefined1 *)((long)param_1 + 0x254) = 1;
    uVar14 = s_oculus_gk_is_employee_003a3c70._16_5_;
    uVar13 = s_oculus_gk_is_employee_003a3c70._13_3_;
    uVar12 = s_oculus_gk_is_employee_003a3c70._8_5_;
    uVar30 = s_oculus_gk_is_employee_003a3c70._0_8_;
    *(uint *)(param_1 + 0x4b) = local_174;
    uVar15 = s_oculus_gk_is_employee_003a3c70._16_5_;
    local_170 = 0x2a;
    uStack_168._1_3_ = (undefined3)uVar12;
    cStack_164 = SUB51(uVar12,3);
    cStack_163 = SUB51(uVar12,4);
    uStack_16f = (undefined4)uVar30;
    cStack_16b = SUB81(uVar30,4);
    cStack_16a = SUB81(uVar30,5);
    cStack_169 = SUB81(uVar30,6);
    uStack_168._0_1_ = SUB81(uVar30,7);
    cStack_162 = (char)uVar13;
    cStack_161 = SUB31(uVar13,1);
    cStack_160 = SUB31(uVar13,2);
    s_oculus_gk_is_employee_003a3c70[0x10] = (char)uVar14;
    s_oculus_gk_is_employee_003a3c70[0x11] = SUB51(uVar14,1);
    s_oculus_gk_is_employee_003a3c70[0x12] = SUB51(uVar14,2);
    s_oculus_gk_is_employee_003a3c70[0x13] = SUB51(uVar14,3);
    s_oculus_gk_is_employee_003a3c70[0x14] = SUB51(uVar14,4);
    uStack_15f._0_1_ = s_oculus_gk_is_employee_003a3c70[0x10];
    uStack_15f._1_1_ = s_oculus_gk_is_employee_003a3c70[0x11];
    uStack_15f._2_1_ = s_oculus_gk_is_employee_003a3c70[0x12];
    uStack_15f._3_1_ = s_oculus_gk_is_employee_003a3c70[0x13];
    uStack_15f._4_1_ = s_oculus_gk_is_employee_003a3c70[0x14];
    cStack_15a = 0;
                    /* try { // try from 006a9e8c to 006a9e9b has its CatchHandler @ 006ab520 */
    s_oculus_gk_is_employee_003a3c70._16_5_ = uVar15;
    uVar35 = FUN_006a9400(param_1,&local_170,0);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    if ((uVar35 & 1) != 0) {
      iVar25 = *(int *)(DAT_019b3530 + 0x10);
      if (iVar25 < 0xb) {
        iVar25 = 10;
      }
                    /* try { // try from 006a9ecc to 006a9ecf has its CatchHandler @ 006ab3cc */
      FUN_01773d1c(DAT_019b3530,iVar25);
      iVar25 = *(int *)(DAT_019b3538 + 0x10);
      if (iVar25 < 0x65) {
        iVar25 = 100;
      }
                    /* try { // try from 006a9ee8 to 006a9eeb has its CatchHandler @ 006ab3c8 */
      FUN_01773d1c(DAT_019b3538,iVar25);
    }
    if ((char)param_1[0x17] == '\0') {
      FUN_006a9910(param_1,&DAT_019b3418,"saveKeypointCacheInMapDB","oculus_save_kc_in_map_db");
      FUN_006a9910(param_1,&DAT_019b3420,"storeFallbackDescriptorsWhenSavingKeypointCache",
                   "oculus_include_fallback_desc_in_saved_kc");
      FUN_006a9910(param_1,&DAT_019b3540,"enableWifiExport","oculus_vps_enable_wifi_upload");
      FUN_006a9910(param_1,&DAT_019b3548,"useWifiFingerprint","oculus_enable_wifi_collection");
    }
    uStack_11c = 0;
    uStack_120 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_124 = 0;
    uStack_130 = 0;
    pvStack_158 = (void *)0x0;
    cStack_160 = 0;
    uStack_15f = 0;
    cStack_15a = 0;
    uStack_159 = 0;
    uStack_148 = 0;
    local_150 = (void *)0x0;
    uStack_168 = 0;
    cStack_164 = 0;
    cStack_163 = 0;
    cStack_162 = 0;
    cStack_161 = 0;
    local_170 = 0;
    uStack_16f = 0;
    cStack_16b = 0;
    cStack_16a = 0;
    cStack_169 = 0;
    iVar25 = __system_property_get("persist.trackingservice.enable_map_db",&local_170);
    if ((0 < iVar25) && (uVar35 = FUN_018495a0(&local_170,iVar25), (uVar35 & 0xff00000000) != 0)) {
      if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
        FUN_006bfc94(PTR_PTR_019978d8,3,"Override to useMapDB {} via system property",0x2b,
                     (uVar35 & 0xffffffff) == 1);
      }
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7a27da19c9f2,uVar30);
                    /* try { // try from 006aa004 to 006aa00b has its CatchHandler @ 006ab364 */
      FUN_01773a28(uVar30,(uVar35 & 0xffffffff) == 1);
    }
    uVar35 = FUN_006a8e74(param_1);
    if ((uVar35 & 1) != 0) {
      uVar35 = FUN_006a9610(param_1);
      bVar22 = 2 < (*(uint *)(puVar21 + 0x10) & 0xf);
      if ((uVar35 & 1) == 0) {
        if (bVar22) {
          thunk_FUN_01849690(3,*(undefined8 *)puVar21,*(undefined8 *)(puVar21 + 8),"Enabling DD!",
                             0xc);
        }
        uVar30 = local_98;
        cStack_16b = 0;
        cStack_160 = 0;
        uStack_15f = 0;
        cStack_15a = 0;
        uStack_159 = 0;
        local_98 = 0;
        local_170 = 8;
        uStack_16f = 0x70656564;
        cStack_16a = (char)uVar30;
        cStack_169 = (char)((ulong)uVar30 >> 8);
        uStack_168 = (undefined4)((ulong)uVar30 >> 0x10);
        cStack_164 = (char)((ulong)uVar30 >> 0x30);
        cStack_163 = (char)((ulong)uVar30 >> 0x38);
        cStack_162 = (char)local_90;
        cStack_161 = (char)((ushort)local_90 >> 8);
        local_90 = 0;
                    /* try { // try from 006aa100 to 006aa107 has its CatchHandler @ 006ab358 */
        FUN_01774404(DAT_019b3428,&local_170);
      }
      else {
        if (bVar22) {
          thunk_FUN_01849690(3,*(undefined8 *)puVar21,*(undefined8 *)(puVar21 + 8),"Enabling UDD!",
                             0xd);
        }
        cStack_161 = local_80;
        local_170 = 10;
        uStack_16f = 0x65656475;
        cStack_160 = 0;
        uStack_15f = 0;
        cStack_15a = 0;
        uStack_159 = 0;
        local_80 = 0;
        cStack_16b = 0x70;
        cStack_16a = 0;
        local_17c = 0;
        local_178 = 0;
        cStack_169 = (char)local_88;
        uStack_168 = (undefined4)((ulong)local_88 >> 8);
        cStack_164 = (char)((ulong)local_88 >> 0x28);
        cStack_163 = (char)((ulong)local_88 >> 0x30);
        cStack_162 = (char)((ulong)local_88 >> 0x38);
        local_88 = 0;
                    /* try { // try from 006aa0a0 to 006aa0a7 has its CatchHandler @ 006ab35c */
        FUN_01774404(DAT_019b3428,&local_170);
      }
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
      local_190 = (char *)FUN_0068b3fc(0x30);
      uStack_198 = _UNK_00416ee8;
      local_1a0 = _DAT_00416ee0;
      uVar7 = s_oculus_enable_fallback_descripto_003796f2._24_8_;
      uVar6 = s_oculus_enable_fallback_descripto_003796f2._16_8_;
      uVar49 = s_oculus_enable_fallback_descripto_003796f2._8_8_;
      uVar30 = s_oculus_enable_fallback_descripto_003796f2._0_8_;
      local_190[0x20] = 'r';
      local_190[0x21] = 's';
      *(undefined8 *)(local_190 + 8) = uVar49;
      *(undefined8 *)local_190 = uVar30;
      *(undefined8 *)(local_190 + 0x18) = uVar7;
      *(undefined8 *)(local_190 + 0x10) = uVar6;
      local_190[0x22] = '\0';
                    /* try { // try from 006aa148 to 006aa157 has its CatchHandler @ 006ab3c4 */
      uVar35 = FUN_006a9400(param_1,&local_1a0,0);
      if ((uVar35 & 1) == 0) {
        uStack_11c = 0;
        uStack_120 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_124 = 0;
        uStack_130 = 0;
        pvStack_158 = (void *)0x0;
        cStack_160 = 0;
        uStack_15f = 0;
        cStack_15a = 0;
        uStack_159 = 0;
        uStack_148 = 0;
        local_150 = (void *)0x0;
        uStack_168 = 0;
        cStack_164 = 0;
        cStack_163 = 0;
        cStack_162 = 0;
        cStack_161 = 0;
        local_170 = 0;
        uStack_16f = 0;
        cStack_16b = 0;
        cStack_16a = 0;
        cStack_169 = 0;
                    /* try { // try from 006aa184 to 006aa1a7 has its CatchHandler @ 006ab36c */
        iVar25 = __system_property_get
                           ("persist.trackingservice.enable_fallback_descriptors",&local_170);
        if ((iVar25 < 1) || (uVar35 = FUN_018495a0(&local_170,iVar25), (uVar35 & 0xff00000000) == 0)
           ) {
          bVar22 = false;
        }
        else {
          bVar22 = (int)uVar35 == 1;
        }
        if (((ulong)local_1a0 & 1) != 0) {
          free(local_190);
        }
        if (!bVar22) goto LAB_006aa26c;
      }
      else if (((ulong)local_1a0 & 1) != 0) {
        free(local_190);
      }
      if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)puVar21,*(undefined8 *)(puVar21 + 8),
                           "Enabling orb fallback descriptors",0x21);
      }
      local_170 = 6;
      uStack_16f = 0x62726f;
      cStack_16b = (char)local_a8;
      cStack_16a = (char)((uint7)local_a8 >> 8);
      cStack_169 = (char)((uint7)local_a8 >> 0x10);
      uStack_168 = (undefined4)((uint7)local_a8 >> 0x18);
      cStack_160 = 0;
      uStack_15f = 0;
      cStack_15a = 0;
      uStack_159 = 0;
      local_a8 = 0;
      local_1a4 = 0;
      local_1a2 = 0;
      cStack_164 = (char)uStack_a1;
      cStack_163 = (char)((uint)uStack_a1 >> 8);
      cStack_162 = (char)((uint)uStack_a1 >> 0x10);
      cStack_161 = (char)((uint)uStack_a1 >> 0x18);
      uStack_a1 = 0;
                    /* try { // try from 006aa254 to 006aa25b has its CatchHandler @ 006ab368 */
      FUN_017742dc(DAT_019b3430,&local_170);
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
    }
LAB_006aa26c:
    pcVar31 = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_oculus_use_gravity_aligned_orb_d_00379867._34_8_;
    uVar7 = s_oculus_use_gravity_aligned_orb_d_00379867._16_8_;
    uVar6 = s_oculus_use_gravity_aligned_orb_d_00379867._0_8_;
    uVar30 = CONCAT62(s_oculus_use_gravity_aligned_orb_d_00379867._26_6_,
                      s_oculus_use_gravity_aligned_orb_d_00379867._24_2_);
    uVar49 = CONCAT26(s_oculus_use_gravity_aligned_orb_d_00379867._32_2_,
                      s_oculus_use_gravity_aligned_orb_d_00379867._26_6_);
    cStack_160 = (char)pcVar31;
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    uStack_168 = (undefined4)_UNK_00413388;
    cStack_164 = (char)((ulong)_UNK_00413388 >> 0x20);
    cStack_163 = (char)((ulong)_UNK_00413388 >> 0x28);
    cStack_162 = (char)((ulong)_UNK_00413388 >> 0x30);
    cStack_161 = (char)((ulong)_UNK_00413388 >> 0x38);
    local_170 = (byte)_DAT_00413380;
    uStack_16f = (undefined4)((ulong)_DAT_00413380 >> 8);
    cStack_16b = (char)((ulong)_DAT_00413380 >> 0x28);
    cStack_16a = (char)((ulong)_DAT_00413380 >> 0x30);
    cStack_169 = (char)((ulong)_DAT_00413380 >> 0x38);
    *(undefined8 *)(pcVar31 + 8) = s_oculus_use_gravity_aligned_orb_d_00379867._8_8_;
    *(undefined8 *)pcVar31 = uVar6;
    *(undefined8 *)(pcVar31 + 0x18) = uVar30;
    *(undefined8 *)(pcVar31 + 0x10) = uVar7;
    *(undefined8 *)(pcVar31 + 0x22) = uVar8;
    *(undefined8 *)(pcVar31 + 0x1a) = uVar49;
    pcVar31[0x2a] = '\0';
                    /* try { // try from 006aa2a0 to 006aa2af has its CatchHandler @ 006ab51c */
    uVar35 = FUN_006a9400(param_1,&local_170,0);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    if ((uVar35 & 1) != 0) {
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7d06c230b96c3,uVar30);
                    /* try { // try from 006aa2e4 to 006aa2eb has its CatchHandler @ 006ab3c0 */
      FUN_01773a28(uVar30,1);
    }
    pcVar31 = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_oculus_enable_map_streaming_0039aaa8._0_8_;
    uVar49 = CONCAT35(s_oculus_enable_map_streaming_0039aaa8._16_3_,
                      s_oculus_enable_map_streaming_0039aaa8._11_5_);
    uVar30 = CONCAT53(s_oculus_enable_map_streaming_0039aaa8._11_5_,
                      s_oculus_enable_map_streaming_0039aaa8._8_3_);
    cStack_160 = (char)pcVar31;
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    uStack_168 = (undefined4)_UNK_0040f368;
    cStack_164 = (char)((ulong)_UNK_0040f368 >> 0x20);
    cStack_163 = (char)((ulong)_UNK_0040f368 >> 0x28);
    cStack_162 = (char)((ulong)_UNK_0040f368 >> 0x30);
    cStack_161 = (char)((ulong)_UNK_0040f368 >> 0x38);
    local_170 = (byte)_DAT_0040f360;
    uStack_16f = (undefined4)((ulong)_DAT_0040f360 >> 8);
    cStack_16b = (char)((ulong)_DAT_0040f360 >> 0x28);
    cStack_16a = (char)((ulong)_DAT_0040f360 >> 0x30);
    cStack_169 = (char)((ulong)_DAT_0040f360 >> 0x38);
    *(undefined8 *)(pcVar31 + 0x13) = s_oculus_enable_map_streaming_0039aaa8._19_8_;
    *(undefined8 *)(pcVar31 + 0xb) = uVar49;
    *(undefined8 *)(pcVar31 + 8) = uVar30;
    *(undefined8 *)pcVar31 = uVar6;
    pcVar31[0x1b] = '\0';
                    /* try { // try from 006aa320 to 006aa32f has its CatchHandler @ 006ab518 */
    uVar35 = FUN_006a9400(param_1,&local_170,0);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    if ((uVar35 & 1) != 0) {
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7a27d92876c7,uVar30);
                    /* try { // try from 006aa360 to 006aa367 has its CatchHandler @ 006ab3bc */
      FUN_01773a28(uVar30,1);
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7a27dc2d4ba5,uVar30);
                    /* try { // try from 006aa380 to 006aa387 has its CatchHandler @ 006ab3b8 */
      FUN_01773a28(uVar30,1);
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7a27d6797cce,uVar30);
                    /* try { // try from 006aa3a0 to 006aa3a7 has its CatchHandler @ 006ab3b4 */
      FUN_01773a28(uVar30,1);
    }
    local_170 = 0x2c;
    uStack_168._1_3_ = (undefined3)s_oculus_use_mega_submap_0038d560._8_6_;
    cStack_164 = SUB61(s_oculus_use_mega_submap_0038d560._8_6_,3);
    cStack_163 = SUB61(s_oculus_use_mega_submap_0038d560._8_6_,4);
    cStack_162 = SUB61(s_oculus_use_mega_submap_0038d560._8_6_,5);
    uStack_16f = (undefined4)s_oculus_use_mega_submap_0038d560._0_8_;
    cStack_16b = SUB81(s_oculus_use_mega_submap_0038d560._0_8_,4);
    cStack_16a = SUB81(s_oculus_use_mega_submap_0038d560._0_8_,5);
    cStack_169 = SUB81(s_oculus_use_mega_submap_0038d560._0_8_,6);
    uStack_168._0_1_ = SUB81(s_oculus_use_mega_submap_0038d560._0_8_,7);
    cStack_161 = (char)s_oculus_use_mega_submap_0038d560._14_2_;
    cStack_160 = SUB21(s_oculus_use_mega_submap_0038d560._14_2_,1);
    uStack_15f = (undefined5)s_oculus_use_mega_submap_0038d560._16_6_;
    cStack_15a = SUB61(s_oculus_use_mega_submap_0038d560._16_6_,5);
    uStack_159 = 0;
                    /* try { // try from 006aa3dc to 006aa3e7 has its CatchHandler @ 006ab514 */
    uVar26 = FUN_006a9400(param_1,&local_170,*(byte *)(DAT_019b3490 + 0x10) & 1);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
                    /* try { // try from 006aa400 to 006aa407 has its CatchHandler @ 006ab510 */
    FUN_01773abc(DAT_019b3490,uVar26 & 1);
    if ((*(byte *)(DAT_019b3490 + 0x10) & 1) != 0) {
                    /* try { // try from 006aa41c to 006aa423 has its CatchHandler @ 006ab3b0 */
      FUN_01773dac(DAT_019b3550,600);
    }
    if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
      FUN_006bfc94(PTR_PTR_019978d8,3,
                   "On tracking engine creation: MegaSubmap publishing scheme isEnabled {}",0x46,
                   *(byte *)(DAT_019b3490 + 0x10) & 1);
    }
    lVar29 = DAT_019b3498;
    puVar20 = PTR_DAT_01997318;
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar25 = FUN_0192134c(PTR_DAT_01997318), iVar25 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 006aa474 to 006aa47f has its CatchHandler @ 006ab50c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006aa484 to 006aa48b has its CatchHandler @ 006ab4f4 */
    FUN_01911874(&local_170,lVar29 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar35 = (ulong)(local_170 >> 1);
    if ((local_170 & 1) != 0) {
      uVar35 = CONCAT17(cStack_161,
                        CONCAT16(cStack_162,CONCAT15(cStack_163,CONCAT14(cStack_164,uStack_168))));
    }
    if (uVar35 == 0x20) {
                    /* try { // try from 006aa4b4 to 006aa4cf has its CatchHandler @ 006ab3ac */
      iVar25 = FUN_01912414(&local_170,0,0xffffffffffffffff,"UseBatchConstraintsForAllSubmaps",0x20)
      ;
      bVar22 = iVar25 == 0;
    }
    else {
      bVar22 = false;
    }
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    pcVar31 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00416ee8;
    pvVar37 = _DAT_00416ee0;
    uVar7 = s_oculus_use_batch_tight_maptracki_0039acbd._24_8_;
    uVar6 = s_oculus_use_batch_tight_maptracki_0039acbd._16_8_;
    uVar49 = s_oculus_use_batch_tight_maptracki_0039acbd._8_8_;
    uVar30 = s_oculus_use_batch_tight_maptracki_0039acbd._0_8_;
    cStack_160 = (char)pcVar31;
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    pcVar31[0x20] = 'n';
    pcVar31[0x21] = 'g';
    uStack_168 = (undefined4)uVar8;
    cStack_164 = (char)((ulong)uVar8 >> 0x20);
    cStack_163 = (char)((ulong)uVar8 >> 0x28);
    cStack_162 = (char)((ulong)uVar8 >> 0x30);
    cStack_161 = (char)((ulong)uVar8 >> 0x38);
    local_170 = (byte)pvVar37;
    uStack_16f = (undefined4)((ulong)pvVar37 >> 8);
    cStack_16b = (char)((ulong)pvVar37 >> 0x28);
    cStack_16a = (char)((ulong)pvVar37 >> 0x30);
    cStack_169 = (char)((ulong)pvVar37 >> 0x38);
    *(undefined8 *)(pcVar31 + 8) = uVar49;
    *(undefined8 *)pcVar31 = uVar30;
    *(undefined8 *)(pcVar31 + 0x18) = uVar7;
    *(undefined8 *)(pcVar31 + 0x10) = uVar6;
    pcVar31[0x22] = '\0';
                    /* try { // try from 006aa530 to 006aa53f has its CatchHandler @ 006ab4f0 */
    uVar35 = FUN_006a9400(param_1,&local_170,bVar22);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    pcVar31 = (char *)FUN_0068b3fc(0x30);
    lVar29 = DAT_019b3498;
    uVar19 = _UNK_004121b8;
    uVar18 = _DAT_004121b0;
    uVar17 = _UNK_0040eac8;
    uVar16 = _DAT_0040eac0;
    uVar11 = s_UseBatchConstraintsWithoutCalibr_0037b1ce._38_8_;
    uVar10 = s_UseBatchConstraintsWithoutCalibr_0037b1ce._16_8_;
    uVar9 = s_UseBatchConstraintsWithoutCalibr_0037b1ce._8_8_;
    uVar8 = s_UseBatchConstraintsWithoutCalibr_0037b1ce._0_8_;
    uVar7 = s_UseBatchConstraintsForAllSubmaps_0037a763._24_8_;
    uVar6 = s_UseBatchConstraintsForAllSubmaps_0037a763._16_8_;
    uVar49 = s_UseBatchConstraintsForAllSubmaps_0037a763._8_8_;
    uVar30 = s_UseBatchConstraintsForAllSubmaps_0037a763._0_8_;
    cStack_160 = (char)pcVar31;
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    if ((uVar35 & 1) == 0) {
      uVar49 = CONCAT62(s_UseBatchConstraintsWithoutCalibr_0037b1ce._32_6_,
                        s_UseBatchConstraintsWithoutCalibr_0037b1ce._30_2_);
      uVar30 = CONCAT26(s_UseBatchConstraintsWithoutCalibr_0037b1ce._30_2_,
                        s_UseBatchConstraintsWithoutCalibr_0037b1ce._24_6_);
      pcVar31[0x2e] = '\0';
      uStack_168 = (undefined4)uVar17;
      cStack_164 = (char)((ulong)uVar17 >> 0x20);
      cStack_163 = (char)((ulong)uVar17 >> 0x28);
      cStack_162 = (char)((ulong)uVar17 >> 0x30);
      cStack_161 = (char)((ulong)uVar17 >> 0x38);
      local_170 = (byte)uVar16;
      uStack_16f = (undefined4)((ulong)uVar16 >> 8);
      cStack_16b = (char)((ulong)uVar16 >> 0x28);
      cStack_16a = (char)((ulong)uVar16 >> 0x30);
      cStack_169 = (char)((ulong)uVar16 >> 0x38);
      *(undefined8 *)(pcVar31 + 0x26) = uVar11;
      *(undefined8 *)(pcVar31 + 0x1e) = uVar49;
      *(undefined8 *)(pcVar31 + 8) = uVar9;
      *(undefined8 *)pcVar31 = uVar8;
      *(undefined8 *)(pcVar31 + 0x18) = uVar30;
      *(undefined8 *)(pcVar31 + 0x10) = uVar10;
                    /* try { // try from 006aa5c8 to 006aa5d3 has its CatchHandler @ 006ab394 */
      FUN_01774404(lVar29,&local_170);
    }
    else {
      pcVar31[0x20] = '\0';
      *(undefined8 *)(pcVar31 + 8) = uVar49;
      *(undefined8 *)pcVar31 = uVar30;
      *(undefined8 *)(pcVar31 + 0x18) = uVar7;
      *(undefined8 *)(pcVar31 + 0x10) = uVar6;
      uStack_168 = (undefined4)uVar19;
      cStack_164 = (char)((ulong)uVar19 >> 0x20);
      cStack_163 = (char)((ulong)uVar19 >> 0x28);
      cStack_162 = (char)((ulong)uVar19 >> 0x30);
      cStack_161 = (char)((ulong)uVar19 >> 0x38);
      local_170 = (byte)uVar18;
      uStack_16f = (undefined4)((ulong)uVar18 >> 8);
      cStack_16b = (char)((ulong)uVar18 >> 0x28);
      cStack_16a = (char)((ulong)uVar18 >> 0x30);
      cStack_169 = (char)((ulong)uVar18 >> 0x38);
                    /* try { // try from 006aa58c to 006aa597 has its CatchHandler @ 006ab398 */
      FUN_01774404(lVar29,&local_170);
    }
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    lVar29 = DAT_019b3498;
    if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
      if (((*puVar20 & 1) == 0) && (iVar25 = FUN_0192134c(PTR_DAT_01997318), iVar25 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006aa600 to 006aa60b has its CatchHandler @ 006ab390 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006aa610 to 006aa61b has its CatchHandler @ 006ab38c */
      FUN_01911874(&local_170,lVar29 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar35 = (ulong)(local_170 >> 1);
      uVar5 = (ulong)&local_170 | 1;
      if ((local_170 & 1) != 0) {
        uVar35 = CONCAT17(cStack_161,
                          CONCAT16(cStack_162,CONCAT15(cStack_163,CONCAT14(cStack_164,uStack_168))))
        ;
        uVar5 = CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160)));
      }
                    /* try { // try from 006aa644 to 006aa65f has its CatchHandler @ 006ab388 */
      FUN_0069cf20(PTR_PTR_019978d8,3,"On tracking engine creation: vio uses {} for maptracking",
                   0x38,uVar5,uVar35);
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
    }
    if ((char)param_1[0x17] == '\0') {
      pcVar31 = (char *)FUN_0068b3fc(0x20);
      uVar6 = s_oculus_enable_offline_map_merge_003a3064._0_8_;
      uVar49 = CONCAT71(s_oculus_enable_offline_map_merge_003a3064._16_7_,
                        s_oculus_enable_offline_map_merge_003a3064[0xf]);
      uVar30 = CONCAT17(s_oculus_enable_offline_map_merge_003a3064[0xf],
                        s_oculus_enable_offline_map_merge_003a3064._8_7_);
      cStack_160 = (char)pcVar31;
      uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
      cStack_15a = (char)((ulong)pcVar31 >> 0x30);
      uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
      uStack_168 = (undefined4)_UNK_00411918;
      cStack_164 = (char)((ulong)_UNK_00411918 >> 0x20);
      cStack_163 = (char)((ulong)_UNK_00411918 >> 0x28);
      cStack_162 = (char)((ulong)_UNK_00411918 >> 0x30);
      cStack_161 = (char)((ulong)_UNK_00411918 >> 0x38);
      local_170 = (byte)_DAT_00411910;
      uStack_16f = (undefined4)((ulong)_DAT_00411910 >> 8);
      cStack_16b = (char)((ulong)_DAT_00411910 >> 0x28);
      cStack_16a = (char)((ulong)_DAT_00411910 >> 0x30);
      cStack_169 = (char)((ulong)_DAT_00411910 >> 0x38);
      *(undefined8 *)(pcVar31 + 0x17) = s_oculus_enable_offline_map_merge_003a3064._23_8_;
      *(undefined8 *)(pcVar31 + 0xf) = uVar49;
      *(undefined8 *)(pcVar31 + 8) = uVar30;
      *(undefined8 *)pcVar31 = uVar6;
      pcVar31[0x1f] = '\0';
                    /* try { // try from 006aa6c0 to 006aa6cf has its CatchHandler @ 006ab360 */
      bVar24 = FUN_006a9400(param_1,&local_170,0);
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
    }
    else {
      bVar24 = *(byte *)(DAT_019b3528 + 0x10) & 1;
    }
                    /* try { // try from 006aa6ec to 006aa6f3 has its CatchHandler @ 006ab4ec */
    FUN_01773abc(DAT_019b3528,bVar24 & 1);
    uVar27 = FUN_006abb70(param_1);
                    /* try { // try from 006aa708 to 006aa70f has its CatchHandler @ 006ab4e8 */
    FUN_01773dac(DAT_019b3560,uVar27);
    lVar29 = DAT_019b3570;
    if ((*(byte *)(DAT_019b3570 + 0x10) & 1) == 0) {
      pcVar31 = (char *)FUN_0068b3fc(0x20);
      uVar6 = s_oculus_enable_async_refinement_00375d4a._0_8_;
      uVar49 = CONCAT62(s_oculus_enable_async_refinement_00375d4a._16_6_,
                        s_oculus_enable_async_refinement_00375d4a._14_2_);
      uVar30 = CONCAT26(s_oculus_enable_async_refinement_00375d4a._14_2_,
                        s_oculus_enable_async_refinement_00375d4a._8_6_);
      cStack_160 = (char)pcVar31;
      uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
      cStack_15a = (char)((ulong)pcVar31 >> 0x30);
      uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
      uStack_168 = (undefined4)_UNK_00413798;
      cStack_164 = (char)((ulong)_UNK_00413798 >> 0x20);
      cStack_163 = (char)((ulong)_UNK_00413798 >> 0x28);
      cStack_162 = (char)((ulong)_UNK_00413798 >> 0x30);
      cStack_161 = (char)((ulong)_UNK_00413798 >> 0x38);
      local_170 = (byte)_DAT_00413790;
      uStack_16f = (undefined4)((ulong)_DAT_00413790 >> 8);
      cStack_16b = (char)((ulong)_DAT_00413790 >> 0x28);
      cStack_16a = (char)((ulong)_DAT_00413790 >> 0x30);
      cStack_169 = (char)((ulong)_DAT_00413790 >> 0x38);
      *(undefined8 *)(pcVar31 + 0x16) = s_oculus_enable_async_refinement_00375d4a._22_8_;
      *(undefined8 *)(pcVar31 + 0xe) = uVar49;
      *(undefined8 *)(pcVar31 + 8) = uVar30;
      *(undefined8 *)pcVar31 = uVar6;
      pcVar31[0x1e] = '\0';
                    /* try { // try from 006aa75c to 006aa767 has its CatchHandler @ 006ab384 */
      uVar26 = FUN_006a9400(param_1,&local_170,*(byte *)(lVar29 + 0x10) & 1);
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
                    /* try { // try from 006aa780 to 006aa787 has its CatchHandler @ 006ab380 */
      FUN_01773abc(DAT_019b3570,uVar26 & 1);
    }
    uVar35 = FUN_006abcb0(param_1);
    bVar22 = 2 < (*(uint *)(puVar21 + 0x10) & 0xf);
    if ((uVar35 & 1) == 0) {
      if (bVar22) {
        thunk_FUN_01849690(3,*(undefined8 *)puVar21,*(undefined8 *)(puVar21 + 8),
                           "NOT ENABLING MULTIFRAME QUERY",0x1d);
      }
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7d06c243429b9,uVar30);
                    /* try { // try from 006aa81c to 006aa823 has its CatchHandler @ 006ab378 */
      FUN_01773a28(uVar30,0);
    }
    else {
      if (bVar22) {
        thunk_FUN_01849690(3,*(undefined8 *)puVar21,*(undefined8 *)(puVar21 + 8),
                           "Enabling multiframe localization query!!",0x28);
      }
      uVar30 = FUN_017732fc();
      uVar30 = FUN_01773b54(0x7d06c243429b9,uVar30);
                    /* try { // try from 006aa7d8 to 006aa7df has its CatchHandler @ 006ab37c */
      FUN_01773a28(uVar30,1);
    }
    pcVar31 = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_oculus_map_culler_keep_n_observa_0037c7df._39_8_;
    uVar7 = s_oculus_map_culler_keep_n_observa_0037c7df._16_8_;
    uVar6 = s_oculus_map_culler_keep_n_observa_0037c7df._0_8_;
    uVar30 = CONCAT17(s_oculus_map_culler_keep_n_observa_0037c7df[0x1f],
                      s_oculus_map_culler_keep_n_observa_0037c7df._24_7_);
    uVar49 = CONCAT71(s_oculus_map_culler_keep_n_observa_0037c7df._32_7_,
                      s_oculus_map_culler_keep_n_observa_0037c7df[0x1f]);
    cStack_160 = (char)pcVar31;
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    uStack_168 = (undefined4)_UNK_004144e8;
    cStack_164 = (char)((ulong)_UNK_004144e8 >> 0x20);
    cStack_163 = (char)((ulong)_UNK_004144e8 >> 0x28);
    cStack_162 = (char)((ulong)_UNK_004144e8 >> 0x30);
    cStack_161 = (char)((ulong)_UNK_004144e8 >> 0x38);
    local_170 = (byte)_DAT_004144e0;
    uStack_16f = (undefined4)((ulong)_DAT_004144e0 >> 8);
    cStack_16b = (char)((ulong)_DAT_004144e0 >> 0x28);
    cStack_16a = (char)((ulong)_DAT_004144e0 >> 0x30);
    cStack_169 = (char)((ulong)_DAT_004144e0 >> 0x38);
    *(undefined8 *)(pcVar31 + 8) = s_oculus_map_culler_keep_n_observa_0037c7df._8_8_;
    *(undefined8 *)pcVar31 = uVar6;
    *(undefined8 *)(pcVar31 + 0x18) = uVar30;
    *(undefined8 *)(pcVar31 + 0x10) = uVar7;
    *(undefined8 *)(pcVar31 + 0x27) = uVar8;
    *(undefined8 *)(pcVar31 + 0x1f) = uVar49;
    pcVar31[0x2f] = '\0';
                    /* try { // try from 006aa858 to 006aa867 has its CatchHandler @ 006ab4e4 */
    uVar35 = FUN_006a9400(param_1,&local_170,0);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    if ((uVar35 & 1) != 0) {
      pcVar31 = (char *)FUN_0068b3fc(0x20);
      uVar10 = DAT_019b3558;
      uVar9 = _UNK_00413798;
      uVar8 = _DAT_00413790;
      uVar7 = s_keep_n_most_observed_vs_frames_0037c80f._22_8_;
      uVar6 = s_keep_n_most_observed_vs_frames_0037c80f._0_8_;
      uVar30 = CONCAT26(s_keep_n_most_observed_vs_frames_0037c80f._14_2_,
                        s_keep_n_most_observed_vs_frames_0037c80f._8_6_);
      uVar49 = CONCAT62(s_keep_n_most_observed_vs_frames_0037c80f._16_6_,
                        s_keep_n_most_observed_vs_frames_0037c80f._14_2_);
      pcVar31[0x1e] = '\0';
      *(undefined8 *)(pcVar31 + 8) = uVar30;
      *(undefined8 *)pcVar31 = uVar6;
      *(undefined8 *)(pcVar31 + 0x16) = uVar7;
      *(undefined8 *)(pcVar31 + 0xe) = uVar49;
      uStack_168 = (undefined4)uVar9;
      cStack_164 = (char)((ulong)uVar9 >> 0x20);
      cStack_163 = (char)((ulong)uVar9 >> 0x28);
      cStack_162 = (char)((ulong)uVar9 >> 0x30);
      cStack_161 = (char)((ulong)uVar9 >> 0x38);
      local_170 = (byte)uVar8;
      uStack_16f = (undefined4)((ulong)uVar8 >> 8);
      cStack_16b = (char)((ulong)uVar8 >> 0x28);
      cStack_16a = (char)((ulong)uVar8 >> 0x30);
      cStack_169 = (char)((ulong)uVar8 >> 0x38);
      cStack_160 = (char)pcVar31;
      uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
      cStack_15a = (char)((ulong)pcVar31 >> 0x30);
      uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
                    /* try { // try from 006aa8bc to 006aa8c7 has its CatchHandler @ 006ab374 */
      FUN_01774404(uVar10,&local_170);
      if ((local_170 & 1) != 0) {
        free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
      }
    }
    pcVar31 = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_oculus_enable_load_previous_onli_00390473._38_8_;
    uVar7 = s_oculus_enable_load_previous_onli_00390473._16_8_;
    uVar6 = s_oculus_enable_load_previous_onli_00390473._0_8_;
    uVar30 = CONCAT26(s_oculus_enable_load_previous_onli_00390473._30_2_,
                      s_oculus_enable_load_previous_onli_00390473._24_6_);
    uVar49 = CONCAT62(s_oculus_enable_load_previous_onli_00390473._32_6_,
                      s_oculus_enable_load_previous_onli_00390473._30_2_);
    cStack_160 = (char)pcVar31;
    uStack_15f = (undefined5)((ulong)pcVar31 >> 8);
    cStack_15a = (char)((ulong)pcVar31 >> 0x30);
    uStack_159 = (undefined1)((ulong)pcVar31 >> 0x38);
    uStack_168 = (undefined4)_UNK_0040eac8;
    cStack_164 = (char)((ulong)_UNK_0040eac8 >> 0x20);
    cStack_163 = (char)((ulong)_UNK_0040eac8 >> 0x28);
    cStack_162 = (char)((ulong)_UNK_0040eac8 >> 0x30);
    cStack_161 = (char)((ulong)_UNK_0040eac8 >> 0x38);
    local_170 = (byte)_DAT_0040eac0;
    uStack_16f = (undefined4)((ulong)_DAT_0040eac0 >> 8);
    cStack_16b = (char)((ulong)_DAT_0040eac0 >> 0x28);
    cStack_16a = (char)((ulong)_DAT_0040eac0 >> 0x30);
    cStack_169 = (char)((ulong)_DAT_0040eac0 >> 0x38);
    *(undefined8 *)(pcVar31 + 8) = s_oculus_enable_load_previous_onli_00390473._8_8_;
    *(undefined8 *)pcVar31 = uVar6;
    *(undefined8 *)(pcVar31 + 0x18) = uVar30;
    *(undefined8 *)(pcVar31 + 0x10) = uVar7;
    *(undefined8 *)(pcVar31 + 0x26) = uVar8;
    *(undefined8 *)(pcVar31 + 0x1e) = uVar49;
    pcVar31[0x2e] = '\0';
                    /* try { // try from 006aa908 to 006aa917 has its CatchHandler @ 006ab4e0 */
    uVar35 = FUN_006a9400(param_1,&local_170,0);
    if ((local_170 & 1) != 0) {
      free((void *)CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT51(uStack_15f,cStack_160))));
    }
    if ((uVar35 & 1) != 0) {
                    /* try { // try from 006aa938 to 006aa93f has its CatchHandler @ 006ab370 */
      FUN_01773abc(DAT_019b33e0,1);
    }
    if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
      FUN_006bfc94(PTR_PTR_019978d8,3,
                   "on tracking engine creation: load online calibration for previous session isEnabled {}"
                   ,0x56,*(byte *)(DAT_019b33e0 + 0x10) & 1);
    }
    local_190 = (char *)FUN_0068b3fc(0x40);
    uVar9 = s_oculus_enable_deep_descriptor_ne_0037541f._40_8_;
    uVar8 = s_oculus_enable_deep_descriptor_ne_0037541f._32_8_;
    uVar7 = s_oculus_enable_deep_descriptor_ne_0037541f._24_8_;
    uVar6 = s_oculus_enable_deep_descriptor_ne_0037541f._16_8_;
    uVar49 = s_oculus_enable_deep_descriptor_ne_0037541f._8_8_;
    uVar30 = s_oculus_enable_deep_descriptor_ne_0037541f._0_8_;
    uStack_198 = _UNK_0040f378;
    local_1a0 = _DAT_0040f370;
    local_190[0x30] = 'n';
    local_190[0x31] = 't';
    *(undefined8 *)(local_190 + 0x18) = uVar7;
    *(undefined8 *)(local_190 + 0x10) = uVar6;
    *(undefined8 *)(local_190 + 0x28) = uVar9;
    *(undefined8 *)(local_190 + 0x20) = uVar8;
    *(undefined8 *)(local_190 + 8) = uVar49;
    *(undefined8 *)local_190 = uVar30;
    local_190[0x32] = '\0';
                    /* try { // try from 006aa9bc to 006aa9c7 has its CatchHandler @ 006ab4cc */
    uVar35 = FUN_006a9400(param_1,&local_1a0,(char)param_1[0x86]);
    if ((uVar35 & 1) == 0) {
      uStack_11c = 0;
      uStack_120 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_124 = 0;
      uStack_130 = 0;
      pvStack_158 = (void *)0x0;
      cStack_160 = 0;
      uStack_15f = 0;
      cStack_15a = 0;
      uStack_159 = 0;
      uStack_148 = 0;
      local_150 = (void *)0x0;
      uStack_168 = 0;
      cStack_164 = 0;
      cStack_163 = 0;
      cStack_162 = 0;
      cStack_161 = 0;
      local_170 = 0;
      uStack_16f = 0;
      cStack_16b = 0;
      cStack_16a = 0;
      cStack_169 = 0;
                    /* try { // try from 006aaab4 to 006aaad7 has its CatchHandler @ 006ab408 */
      iVar25 = __system_property_get
                         ("persist.trackingservice.enable_deep_descriptor_nearest_neighbor_interpolation"
                          ,&local_170);
      if ((iVar25 < 1) || (uVar35 = FUN_018495a0(&local_170,iVar25), (uVar35 & 0xff00000000) == 0))
      {
        cVar23 = (char)param_1[0x86];
      }
      else {
        cVar23 = (int)uVar35 == 1;
      }
      bVar22 = cVar23 != '\0';
    }
    else {
      bVar22 = true;
    }
    if (((ulong)local_1a0 & 1) != 0) {
      free(local_190);
    }
    if (2 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
      FUN_006bfc94(PTR_PTR_019978d8,3,"on tracking engine start: DD nearest neighbor enable: {}",
                   0x38,bVar22);
    }
                    /* try { // try from 006aaa18 to 006aaa1f has its CatchHandler @ 006ab4c8 */
    FUN_01773abc(DAT_019b3488,bVar22);
    local_190 = (char *)FUN_0068b3fc(0x40);
    uStack_198 = _UNK_00416138;
    local_1a0 = _DAT_00416130;
    uVar9 = s_oculus_enable_more_ransac_iterat_0038fd50._40_8_;
    uVar8 = s_oculus_enable_more_ransac_iterat_0038fd50._32_8_;
    uVar7 = s_oculus_enable_more_ransac_iterat_0038fd50._24_8_;
    uVar6 = s_oculus_enable_more_ransac_iterat_0038fd50._16_8_;
    uVar49 = s_oculus_enable_more_ransac_iterat_0038fd50._8_8_;
    uVar30 = s_oculus_enable_more_ransac_iterat_0038fd50._0_8_;
    local_190[0x30] = 'n';
    *(undefined8 *)(local_190 + 0x18) = uVar7;
    *(undefined8 *)(local_190 + 0x10) = uVar6;
    *(undefined8 *)(local_190 + 0x28) = uVar9;
    *(undefined8 *)(local_190 + 0x20) = uVar8;
    *(undefined8 *)(local_190 + 8) = uVar49;
    *(undefined8 *)local_190 = uVar30;
    local_190[0x31] = '\0';
                    /* try { // try from 006aaa5c to 006aaa6b has its CatchHandler @ 006ab4c4 */
    uVar35 = FUN_006a9400(param_1,&local_1a0,0);
    if ((uVar35 & 1) == 0) {
      uStack_11c = 0;
      uStack_120 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_124 = 0;
      uStack_130 = 0;
      pvStack_158 = (void *)0x0;
      cStack_160 = 0;
      uStack_15f = 0;
      cStack_15a = 0;
      uStack_159 = 0;
      uStack_148 = 0;
      local_150 = (void *)0x0;
      uStack_168 = 0;
      cStack_164 = 0;
      cStack_163 = 0;
      cStack_162 = 0;
      cStack_161 = 0;
      local_170 = 0;
      uStack_16f = 0;
      cStack_16b = 0;
      cStack_16a = 0;
      cStack_169 = 0;
                    /* try { // try from 006aab00 to 006aab23 has its CatchHandler @ 006ab404 */
      iVar25 = __system_property_get
                         ("persist.trackingservice.enable_more_ransac_iterations_localization",
                          &local_170);
      if ((iVar25 < 1) || (uVar35 = FUN_018495a0(&local_170,iVar25), (uVar35 & 0xff00000000) == 0))
      {
        bVar22 = false;
      }
      else {
        bVar22 = (int)uVar35 == 1;
      }
    }
    else {
      bVar22 = true;
    }
    if (((ulong)local_1a0 & 1) != 0) {
      free(local_190);
    }
    if (bVar22 == false) {
      iVar25 = *(int *)((long)param_1 + 0x434);
      uVar26 = *(uint *)(puVar21 + 0x10);
    }
    else {
      iVar25 = 15000;
      uVar26 = *(uint *)(puVar21 + 0x10);
    }
    if (2 < (uVar26 & 0xf)) {
      FUN_006bfd94(PTR_PTR_019978d8,3,
                   "on tracking engine start: localizer more ransac iterations enabled: {}, ransac max iterations: {}"
                   ,0x61,bVar22,(long)iVar25);
    }
                    /* try { // try from 006aab78 to 006aab7f has its CatchHandler @ 006ab4c0 */
    FUN_01773dac(DAT_019b3468,iVar25);
    uVar30 = 0xbff0000000000000;
    dVar48 = 0.0;
    if ((*(byte *)(DAT_019b3500 + 0x10) & 1) != 0) {
      dVar48 = *(double *)(param_1[0x28] + 0xa8);
      if ((char)param_1[0x14] != '\0') {
        dVar48 = (double)((ulong)(*(double *)(param_1[0x28] + 0xa8) * 0.5) & 0xffffffff);
      }
    }
    lVar33 = param_1[0x2b];
    lVar1 = param_1[0x2c];
    lVar29 = lVar33;
    if (lVar33 == lVar1) {
      uVar27 = 0;
    }
    else {
      do {
        if (*(char *)(lVar29 + 0x91) != '\0') {
          uVar49 = *(undefined8 *)(lVar29 + 0x88);
          goto LAB_006aabec;
        }
        lVar29 = lVar29 + 0xf8;
      } while (lVar1 != lVar29);
      uVar49 = 0;
LAB_006aabec:
      do {
        uVar27 = (undefined4)uVar49;
        if (*(char *)(lVar33 + 0x92) != '\0') {
          uVar30 = *(undefined8 *)(lVar33 + 0x88);
          break;
        }
        lVar33 = lVar33 + 0xf8;
      } while (lVar1 != lVar33);
    }
    lVar29 = FUN_0068b3fc(0x438);
                    /* try { // try from 006aac18 to 006aac27 has its CatchHandler @ 006ab4b4 */
    FUN_00c48d68(SUB84(dVar48,0),uVar27,uVar30,lVar29,(char)param_1[0x17]);
    plVar28 = (long *)param_1[0x4f];
    param_1[0x4f] = lVar29;
    if (plVar28 != (long *)0x0) {
      (**(code **)(*plVar28 + 8))();
    }
    if (param_1[0x26] != 0) {
      pcVar31 = "analyzer_ == nullptr";
      goto LAB_006ab2a4;
    }
    plVar28 = *(long **)(lVar36 + 0x40);
    if (plVar28 == (long *)0x0) {
      local_c0 = (long *)0x0;
    }
    else if ((long *)(lVar36 + 0x20) == plVar28) {
      local_c0 = alStack_e0;
      (**(code **)(*plVar28 + 0x18))(plVar28,alStack_e0);
    }
    else {
      local_c0 = (long *)(**(code **)(*plVar28 + 0x10))();
    }
                    /* try { // try from 006aacc0 to 006aaccb has its CatchHandler @ 006ab47c */
    FUN_0161ccf4(alStack_e0);
    if (alStack_e0 == local_c0) {
      pcVar34 = *(code **)(*local_c0 + 0x20);
LAB_006aacf0:
      (*pcVar34)();
    }
    else if (local_c0 != (long *)0x0) {
      pcVar34 = *(code **)(*local_c0 + 0x28);
      goto LAB_006aacf0;
    }
    dVar48 = *(double *)(param_1[0x28] + 0xa8);
    if ((char)param_1[0x14] != '\0') {
      dVar48 = (double)((ulong)(*(double *)(param_1[0x28] + 0xa8) * 0.5) & 0xffffffff);
    }
    lVar36 = FUN_0068b3fc(0x110);
                    /* try { // try from 006aad20 to 006aad27 has its CatchHandler @ 006ab474 */
    FUN_007be91c(SUB84(dVar48,0),lVar36,(char)param_1[0x17]);
    pvVar37 = (void *)param_1[0x26];
    param_1[0x26] = lVar36;
    if (pvVar37 != (void *)0x0) {
      FUN_007bea00(pvVar37);
      free(pvVar37);
    }
    lVar36 = FUN_0068b3fc(0x30);
                    /* try { // try from 006aad50 to 006aad53 has its CatchHandler @ 006ab470 */
    FUN_0161f3fc();
    pvVar37 = (void *)param_1[0x27];
    param_1[0x27] = lVar36;
    if (pvVar37 != (void *)0x0) {
      pvVar38 = *(void **)((long)pvVar37 + 0x28);
      *(undefined8 *)((long)pvVar37 + 0x28) = 0;
      if (pvVar38 != (void *)0x0) {
        __ptr_00 = *(void **)((long)pvVar38 + 0x30);
        if (__ptr_00 != (void *)0x0) {
          *(void **)((long)pvVar38 + 0x38) = __ptr_00;
          free(__ptr_00);
        }
        free(pvVar38);
      }
      free(pvVar37);
    }
    if (param_1[0x3b] != 0) {
      pcVar31 = "initTimeDeviceRegistry_ == nullptr";
      goto LAB_006ab2a4;
    }
    if (param_1[0x3d] != 0) {
      pcVar31 = "factoryDeviceRegistry_ == nullptr";
      goto LAB_006ab2a4;
    }
    FUN_006abe0c(param_1,param_1 + 0x20);
    lVar36 = param_1[0x29];
    lVar29 = param_1[0x28];
    while (lVar33 = lVar29, lVar29 = lVar33 + 0x158, lVar29 != lVar36) {
      uVar35 = (**(code **)(*(long *)**(undefined8 **)
                                       (param_1[0x3b] + (long)*(int *)(lVar33 + 0x1b8) * 0x10 + 0x50
                                       ) + 0x78))();
      if (((uVar35 & 1) == 0) && (*(double *)(lVar33 + 0x240) != (double)param_1[0x36])) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,
                     "(std::all_of( cameraConfigCache_.begin() + 1, cameraConfigCache_.end(), [this](auto& configuration) { return initTimeDeviceRegistry_->cameraModel(configuration.cameraId).isRollingShutter() ? true : configuration.gammaFactor == gammaFactor_; }))"
                     ,"only a single gamma factor supported at the moment",0x32);
      }
    }
    FUN_006ac330(param_1);
    FUN_006ac594(param_1);
    lVar36 = param_1[0x3b];
    dVar46 = *(double *)(lVar36 + 200);
    dVar44 = *(double *)(lVar36 + 0xc0);
    dVar42 = *(double *)(lVar36 + 0xf0);
    dVar48 = -*(double *)(lVar36 + 0xd0);
    dVar4 = *(double *)(lVar36 + 0xd8);
    dVar41 = *(double *)(lVar36 + 0xe8);
    dVar40 = *(double *)(lVar36 + 0xe0);
    dVar47 = SQRT(dVar48 * dVar48 + dVar44 * dVar44 + dVar4 * dVar4 + dVar46 * dVar46);
    dVar45 = -dVar44 / dVar47;
    dVar46 = -dVar46 / dVar47;
    dVar48 = dVar48 / dVar47;
    dVar4 = dVar4 / dVar47;
    dVar51 = dVar42 * dVar45 - *(double *)(lVar36 + 0xe0) * dVar48;
    dVar47 = *(double *)(lVar36 + 0xe8) * dVar48 - dVar42 * dVar46;
    dVar44 = *(double *)(lVar36 + 0xe0) * dVar46 - *(double *)(lVar36 + 0xe8) * dVar45;
    fVar43 = (float)dVar45;
    fVar50 = (float)dVar46;
    dVar47 = dVar47 + dVar47;
    dVar51 = dVar51 + dVar51;
    dVar44 = dVar44 + dVar44;
    auVar3._8_4_ = SUB84(dVar4,0);
    auVar3._0_8_ = dVar48;
    auVar3._12_4_ = (int)((ulong)dVar4 >> 0x20);
    fVar39 = SQRT(fVar43 * fVar43 + fVar50 * fVar50 +
                  (float)dVar48 * (float)dVar48 + (float)auVar3._8_8_ * (float)auVar3._8_8_);
    param_1[0x48] = CONCAT44((float)dVar4 / fVar39,(float)dVar48 / fVar39);
    param_1[0x47] = CONCAT44(fVar50 / fVar39,fVar43 / fVar39);
    param_1[0x49] =
         CONCAT44((float)(-dVar41 + dVar51 * dVar4 + (dVar48 * dVar47 - dVar44 * dVar45)),
                  (float)(-dVar40 + dVar47 * dVar4 + (dVar44 * dVar46 - dVar48 * dVar51)));
    *(float *)(param_1 + 0x4a) =
         (float)((dVar44 * dVar4 - dVar42) + (dVar45 * dVar51 - dVar46 * dVar47));
    if (param_1[0x18] != 0) {
      lVar36 = param_1[0x19];
LAB_006aaf44:
      uVar27 = SUB84(*(double *)(param_1[0x28] + 0xa8),0);
      if ((char)param_1[0x14] != '\0') {
        uVar27 = SUB84(*(double *)(param_1[0x28] + 0xa8) * 0.5,0);
      }
      FUN_00afda74(uVar27,param_1 + 0x50,lVar36,local_174,1,(char)param_1[0x17]);
      FUN_007bef60(param_1[0x26],param_1[0x50]);
      lVar36 = param_1[0x52];
      pvVar37 = (void *)FUN_0068b3fc(0x58);
                    /* try { // try from 006aaf90 to 006aaf97 has its CatchHandler @ 006ab468 */
      FUN_00797b14(pvVar37,lVar36);
      local_1b4 = (undefined4)*(undefined8 *)(param_1[0x3b] + 0x48);
      lVar36 = param_1[0x4f];
                    /* try { // try from 006aafac to 006aafb7 has its CatchHandler @ 006ab464 */
      local_1a0 = pvVar37;
      FUN_0167c814(&local_170,1);
      lStack_1c0 = param_1[0x50];
      local_1c8 = param_1[0x51];
      lStack_1d0 = param_1[0x56];
      local_1d8 = 0;
      lStack_1e0 = param_1[0x57];
      local_1e8 = param_1[0x58];
                    /* try { // try from 006aafe8 to 006ab023 has its CatchHandler @ 006ab448 */
      FUN_006ac6b4(&local_1b0,&local_1a0,&local_1b4,param_1 + 0x2e,&local_174,lVar36 + 0x20,
                   lVar36 + 0x170,lVar36 + 0x2c0,&local_170,&lStack_1c0,&local_1c8,&lStack_1d0,
                   &local_1d8,&lStack_1e0,&local_1e8);
      plVar28 = local_1b0;
      local_1b0 = (long *)0x0;
      plVar32 = (long *)param_1[0x3f];
      param_1[0x3f] = (long)plVar28;
      if (plVar32 == (long *)0x0) {
        local_1b0 = (long *)0x0;
      }
      else {
        (**(code **)(*plVar32 + 8))();
        plVar28 = local_1b0;
        local_1b0 = (long *)0x0;
        if (plVar28 != (long *)0x0) {
          (**(code **)(*plVar28 + 8))();
        }
      }
      if (pvStack_158 != (void *)0x0) {
        local_150 = pvStack_158;
        free(pvStack_158);
      }
      puVar21 = PTR_DAT_01997910;
      *(long *)PTR_DAT_01997910 = param_1[0x3f];
      if (param_1[0x7f] != 0) {
                    /* try { // try from 006ab274 to 006ab28f has its CatchHandler @ 006ab534 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"backend_ == nullptr",&DAT_0040e0d9,0);
      }
      if (local_174 < 2) {
                    /* try { // try from 006ab090 to 006ab09b has its CatchHandler @ 006ab444 */
        FUN_00b5e378(&local_170,1);
        plVar28 = (long *)CONCAT17(cStack_169,
                                   CONCAT16(cStack_16a,
                                            CONCAT15(cStack_16b,CONCAT41(uStack_16f,local_170))));
        local_170 = 0;
        uStack_16f = 0;
        cStack_16b = 0;
        cStack_16a = 0;
        cStack_169 = 0;
        plVar32 = (long *)param_1[0x7f];
        param_1[0x7f] = (long)plVar28;
        if (plVar32 != (long *)0x0) {
          (**(code **)(*plVar32 + 8))();
          plVar28 = (long *)CONCAT17(cStack_169,
                                     CONCAT16(cStack_16a,
                                              CONCAT15(cStack_16b,CONCAT41(uStack_16f,local_170))));
          local_170 = 0;
          uStack_16f = 0;
          cStack_16b = 0;
          cStack_16a = 0;
          cStack_169 = 0;
          if (plVar28 != (long *)0x0) {
            (**(code **)(*plVar28 + 8))();
          }
          plVar28 = (long *)param_1[0x7f];
        }
        if (plVar28 != (long *)0x0) {
          lVar29 = param_1[0x5d];
          lVar36 = param_1[0x5e];
          local_170 = (byte)lVar29;
          uStack_16f = (undefined4)((ulong)lVar29 >> 8);
          cStack_16b = (char)((ulong)lVar29 >> 0x28);
          cStack_16a = (char)((ulong)lVar29 >> 0x30);
          cStack_169 = (char)((ulong)lVar29 >> 0x38);
          uStack_168 = (undefined4)lVar36;
          cStack_164 = (char)((ulong)lVar36 >> 0x20);
          cStack_163 = (char)((ulong)lVar36 >> 0x28);
          cStack_162 = (char)((ulong)lVar36 >> 0x30);
          cStack_161 = (char)((ulong)lVar36 >> 0x38);
          if (lVar36 != 0) {
            FUN_0192a820(1,lVar36 + 8);
          }
                    /* try { // try from 006ab100 to 006ab10b has its CatchHandler @ 006ab40c */
          (**(code **)(*plVar28 + 0x18))(plVar28,&local_170);
          plVar28 = (long *)CONCAT17(cStack_161,
                                     CONCAT16(cStack_162,
                                              CONCAT15(cStack_163,CONCAT14(cStack_164,uStack_168))))
          ;
          if ((plVar28 != (long *)0x0) &&
             (lVar36 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1), lVar36 == 0)) {
            (**(code **)(*plVar28 + 0x10))(plVar28);
            FUN_01910a4c(plVar28);
          }
          param_1[0x6b] = (long)((1.0 / *(double *)(DAT_019b34e8 + 0x10)) * 1000000000.0);
          plVar28 = *(long **)puVar21;
          if (plVar28 != (long *)0x0) {
                    /* try { // try from 006ab174 to 006ab17b has its CatchHandler @ 006ab400 */
            uVar30 = FUN_0068b3fc(0x30);
                    /* try { // try from 006ab180 to 006ab18b has its CatchHandler @ 006ab3f0 */
            FUN_01079744(uVar30,0,1);
            local_170 = (byte)uVar30;
            uStack_16f = (undefined4)((ulong)uVar30 >> 8);
            cStack_16b = (char)((ulong)uVar30 >> 0x28);
            cStack_16a = (char)((ulong)uVar30 >> 0x30);
            cStack_169 = (char)((ulong)uVar30 >> 0x38);
                    /* try { // try from 006ab198 to 006ab1a3 has its CatchHandler @ 006ab3d0 */
            (**(code **)(*plVar28 + 0x120))(plVar28,&local_170);
            plVar28 = (long *)CONCAT17(cStack_169,
                                       CONCAT16(cStack_16a,
                                                CONCAT15(cStack_16b,CONCAT41(uStack_16f,local_170)))
                                      );
            local_170 = 0;
            uStack_16f = 0;
            cStack_16b = 0;
            cStack_16a = 0;
            cStack_169 = 0;
            if (plVar28 != (long *)0x0) {
              (**(code **)(*plVar28 + 8))();
            }
          }
          pvVar37 = local_1a0;
          local_1a0 = (void *)0x0;
          if (pvVar37 != (void *)0x0) {
            __ptr = (undefined8 *)*(void **)((long)pvVar37 + 0x40);
            while (__ptr != (undefined8 *)0x0) {
              pvVar38 = (void *)*__ptr;
              free(__ptr);
              __ptr = (undefined8 *)pvVar38;
            }
            pvVar38 = *(void **)((long)pvVar37 + 0x30);
            *(undefined8 *)((long)pvVar37 + 0x30) = 0;
            if (pvVar38 != (void *)0x0) {
              free(pvVar38);
            }
            free(pvVar37);
          }
          if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return 1;
        }
      }
      else if (local_174 == 2) {
        param_1[0x7f] = 0;
      }
                    /* try { // try from 006ab2fc to 006ab317 has its CatchHandler @ 006ab538 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"backend_ != nullptr","Unsupported Backend type in InsideoutTrackingEngine",
                   0x33);
    }
    lVar36 = param_1[2];
    if (lVar36 == 0) goto LAB_006ab290;
    lVar29 = FUN_006a0d84(lVar36);
    param_1[0x18] = lVar29;
    if (lVar29 != 0) {
      lVar36 = FUN_006a0b7c(lVar36);
      param_1[0x19] = lVar36;
      goto LAB_006aaf44;
    }
  }
  pcVar31 = "(platformServices_) != nullptr";
LAB_006ab2a4:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar31,&DAT_0040e0d9,0);
}


// ==== 006ab580  FUN_006ab580  size=684

void FUN_006ab580(undefined8 param_1,long param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  ulong local_48;
  ulong uStack_40;
  undefined1 *local_38;
  undefined1 *puVar14;
  
  puVar5 = PTR_DAT_01997948;
  puVar4 = PTR_DAT_01997940;
  uVar1 = (ulong)(*(byte *)(param_2 + 0x80) >> 1);
  if ((*(byte *)(param_2 + 0x80) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x88);
  }
  if (uVar1 == 0) {
    return;
  }
  if (((*PTR_DAT_01997940 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997940), iVar6 != 0)) {
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_01997950,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997940);
  }
  uVar1 = (ulong)((byte)*puVar5 >> 1);
  if ((*puVar5 & 1) != 0) {
    uVar1 = *(ulong *)(puVar5 + 8);
  }
  if (uVar1 != 0) {
    return;
  }
  uVar1 = *(ulong *)(param_2 + 0x88);
  puVar2 = *(undefined1 **)(param_2 + 0x90);
  if ((*(byte *)(param_2 + 0x80) & 1) == 0) {
    puVar2 = (undefined1 *)(param_2 + 0x81);
    uVar1 = (ulong)(*(byte *)(param_2 + 0x80) >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (uVar1 < 0x17) {
    puVar7 = (undefined1 *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)uVar1 << 1));
    puVar8 = puVar7;
    if (uVar1 == 0) goto LAB_006ab6bc;
  }
  else {
    uVar12 = uVar1 + 0x10 & 0xfffffffffffffff0;
    local_38 = (undefined1 *)FUN_0068b3fc(uVar12);
    local_48 = uVar12 | 1;
    puVar8 = local_38;
    uStack_40 = uVar1;
  }
  puVar14 = puVar2;
  if ((0x1f < uVar1) && ((puVar2 + uVar1 <= puVar8 || (puVar8 + uVar1 <= puVar2)))) {
    uVar9 = uVar1 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)(puVar2 + 0x10);
    puVar7 = puVar8 + uVar9;
    puVar11 = (undefined8 *)(puVar8 + 0x10);
    uVar12 = uVar9;
    do {
      puVar3 = puVar10 + -1;
      uVar15 = puVar10[-2];
      uVar17 = puVar10[1];
      uVar16 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar12 = uVar12 - 0x20;
      puVar11[-1] = *puVar3;
      puVar11[-2] = uVar15;
      puVar11[1] = uVar17;
      *puVar11 = uVar16;
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    puVar8 = puVar7;
    puVar14 = puVar2 + uVar9;
    if (uVar1 == uVar9) goto LAB_006ab6bc;
  }
  do {
    puVar13 = puVar14 + 1;
    puVar7 = puVar8 + 1;
    *puVar8 = *puVar14;
    puVar8 = puVar7;
    puVar14 = puVar13;
  } while (puVar2 + uVar1 != puVar13);
LAB_006ab6bc:
  *puVar7 = 0;
                    /* try { // try from 006ab6c0 to 006ab6cb has its CatchHandler @ 006ab87c */
  FUN_006bc0d4(&local_48,2);
                    /* try { // try from 006ab6cc to 006ab6db has its CatchHandler @ 006ab86c */
  FUN_006c5680(local_78,"insideout");
                    /* try { // try from 006ab6dc to 006ab6e7 has its CatchHandler @ 006ab854 */
  FUN_006bc0d4(local_78,2);
                    /* try { // try from 006ab6e8 to 006ab6f3 has its CatchHandler @ 006ab844 */
  FUN_01911874(local_60,&local_48);
                    /* try { // try from 006ab6f4 to 006ab6ff has its CatchHandler @ 006ab82c */
  FUN_006bb43c(local_60,local_78);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 006ab720 to 006ab753 has its CatchHandler @ 006ab890 */
  FUN_006bd044(&local_48,local_60);
  if ((uint)local_48 < 2) {
    FUN_006b0dbc(local_60);
  }
  if (((*puVar4 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997940), iVar6 != 0)) {
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_01997950,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997940);
  }
  FUN_01911874(&local_48,local_60);
  if ((*puVar5 & 1) != 0) {
    free(*(void **)(puVar5 + 0x10));
  }
  *(ulong *)(puVar5 + 8) = uStack_40;
  *(ulong *)puVar5 = local_48;
  *(undefined1 **)(puVar5 + 0x10) = local_38;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 006ab8ac  FUN_006ab8ac  size=672

void FUN_006ab8ac(long param_1)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  ulong local_58;
  ulong local_50;
  void *local_48;
  
  lVar9 = *(long *)(param_1 + 0xc0);
  if (lVar9 == 0) {
    lVar9 = *(long *)(param_1 + 0x10);
    if (lVar9 == 0) {
      pcVar4 = "(registry) != nullptr";
LAB_006abb30:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,pcVar4,&DAT_0040e0d9,0);
    }
    lVar2 = FUN_006a0d84(lVar9);
    *(long *)(param_1 + 0xc0) = lVar2;
    if (lVar2 == 0) {
      pcVar4 = "(platformServices_) != nullptr";
      goto LAB_006abb30;
    }
    uVar3 = FUN_006a0b7c(lVar9);
    lVar9 = *(long *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 200) = uVar3;
    bVar1 = *(byte *)(lVar9 + 0x98);
    if ((bVar1 & 1) == 0) goto LAB_006ab8d8;
LAB_006ab920:
    if (*(long *)(lVar9 + 0xa0) != 0) goto LAB_006ab8e0;
LAB_006ab928:
    uVar5 = (*(undefined8 **)(param_1 + 0x140))[1];
    if (0xffffffffffffffef < uVar5) goto LAB_006abb44;
    pvVar6 = (void *)**(undefined8 **)(param_1 + 0x140);
    if (uVar5 < 0x17) {
      pvVar7 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar5 << 1));
      if (uVar5 != 0) goto LAB_006ab97c;
    }
    else {
      uVar8 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = (void *)FUN_0068b3fc(uVar8);
      local_58 = uVar8 | 1;
      local_50 = uVar5;
      local_48 = pvVar7;
LAB_006ab97c:
      memcpy(pvVar7,pvVar6,uVar5);
    }
    *(undefined1 *)((long)pvVar7 + uVar5) = 0;
  }
  else {
    bVar1 = *(byte *)(lVar9 + 0x98);
    if ((bVar1 & 1) != 0) goto LAB_006ab920;
LAB_006ab8d8:
    if (bVar1 >> 1 == 0) goto LAB_006ab928;
LAB_006ab8e0:
    FUN_01911874(&local_58);
  }
                    /* try { // try from 006ab994 to 006ab99b has its CatchHandler @ 006abb54 */
  FUN_01912554(param_1 + 0xd0,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((*(byte *)(lVar9 + 0xb0) & 1) == 0) {
    if (*(byte *)(lVar9 + 0xb0) >> 1 == 0) goto LAB_006ab9d4;
LAB_006ab9c0:
    FUN_01911874(&local_58);
  }
  else {
    if (*(long *)(lVar9 + 0xb8) != 0) goto LAB_006ab9c0;
LAB_006ab9d4:
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x140) + 0x28);
    if (0xffffffffffffffef < uVar5) goto LAB_006abb44;
    pvVar6 = *(void **)(*(long *)(param_1 + 0x140) + 0x20);
    if (uVar5 < 0x17) {
      pvVar7 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar5 << 1));
      if (uVar5 != 0) goto LAB_006aba28;
    }
    else {
      uVar8 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = (void *)FUN_0068b3fc(uVar8);
      local_58 = uVar8 | 1;
      local_50 = uVar5;
      local_48 = pvVar7;
LAB_006aba28:
      memcpy(pvVar7,pvVar6,uVar5);
    }
    *(undefined1 *)((long)pvVar7 + uVar5) = 0;
  }
                    /* try { // try from 006aba40 to 006aba47 has its CatchHandler @ 006abb50 */
  FUN_01912554(param_1 + 0xe8,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((*(byte *)(lVar9 + 200) & 1) == 0) {
    if (*(byte *)(lVar9 + 200) >> 1 == 0) {
LAB_006aba80:
      uVar5 = *(ulong *)(*(long *)(param_1 + 0x140) + 0x48);
      if (0xffffffffffffffef < uVar5) {
LAB_006abb44:
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_58);
      }
      pvVar6 = *(void **)(*(long *)(param_1 + 0x140) + 0x40);
      if (uVar5 < 0x17) {
        pvVar7 = (void *)((ulong)&local_58 | 1);
        local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar5 << 1));
        if (uVar5 != 0) goto LAB_006abad4;
      }
      else {
        uVar8 = uVar5 + 0x10 & 0xfffffffffffffff0;
        pvVar7 = (void *)FUN_0068b3fc(uVar8);
        local_58 = uVar8 | 1;
        local_50 = uVar5;
        local_48 = pvVar7;
LAB_006abad4:
        memcpy(pvVar7,pvVar6,uVar5);
      }
      *(undefined1 *)((long)pvVar7 + uVar5) = 0;
      goto LAB_006abae8;
    }
  }
  else if (*(long *)(lVar9 + 0xd0) == 0) goto LAB_006aba80;
  FUN_01911874(&local_58);
LAB_006abae8:
                    /* try { // try from 006abaec to 006abaf3 has its CatchHandler @ 006abb4c */
  FUN_01912554(param_1 + 0x100,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 006abb70  FUN_006abb70  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006abb70(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a0 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_oculus_enable_keypoint_cache_siz_003b51e9._24_8_;
  uVar3 = s_oculus_enable_keypoint_cache_siz_003b51e9._16_8_;
  uVar2 = s_oculus_enable_keypoint_cache_siz_003b51e9._0_8_;
  uStack_a8 = _UNK_00411928;
  local_b0 = _DAT_00411920;
  *(undefined8 *)(local_a0 + 8) = s_oculus_enable_keypoint_cache_siz_003b51e9._8_8_;
  *(undefined8 *)local_a0 = uVar2;
  *(undefined8 *)(local_a0 + 0x18) = uVar4;
  *(undefined8 *)(local_a0 + 0x10) = uVar3;
  local_a0[0x1f] = 'z';
  local_a0[0x20] = 'e';
  local_a0[0x21] = '_';
  local_a0[0x22] = '5';
  local_a0[0x23] = '\0';
                    /* try { // try from 006abbc4 to 006abbd3 has its CatchHandler @ 006abc94 */
  uVar8 = FUN_006a9400(param_1,&local_b0,0);
  if ((uVar8 & 1) == 0) {
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
                    /* try { // try from 006abc00 to 006abc23 has its CatchHandler @ 006abc90 */
    iVar6 = __system_property_get("persist.trackingservice.enable_keypoint_cache_size_5",&local_90);
    if ((iVar6 < 1) || (uVar8 = FUN_018495a0(&local_90,iVar6), (uVar8 & 0xff00000000) == 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = (int)uVar8 != 1;
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (bVar5) {
      uVar7 = *(undefined4 *)(DAT_019b3560 + 0x10);
      goto LAB_006abc6c;
    }
  }
  else if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  uVar7 = 5;
LAB_006abc6c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 006abcb0  FUN_006abcb0  size=320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_006abcb0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  char *pcVar7;
  ulong uVar8;
  uint uVar9;
  ulong local_30;
  undefined8 uStack_28;
  char *local_20;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    if ((*(byte *)(param_1 + 0xd0) & 1) == 0) {
      pcVar7 = (char *)(param_1 + 0xd1);
      uVar8 = (ulong)(*(byte *)(param_1 + 0xd0) >> 1);
    }
    else {
      uVar8 = *(ulong *)(param_1 + 0xd8);
      pcVar7 = *(char **)(param_1 + 0xe0);
    }
    if (uVar8 != 0) {
      uVar9 = 0;
      do {
        if (*pcVar7 == 0) break;
        uVar9 = (int)*pcVar7 + uVar9 * 0x10;
        uVar8 = uVar8 - 1;
        uVar9 = uVar9 >> 0x18 & 0xf0 ^ uVar9 & 0xfffffff;
        pcVar7 = pcVar7 + 1;
      } while (uVar8 != 0);
      if (uVar9 == 0xaa89294) {
        if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8)
                             ,"explicity enabling multiframe localization on starlet.",0x36);
        }
        return 1;
      }
    }
    local_20 = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_oculus_enable_multiframe_localiz_0036fd4e._35_8_;
    uVar4 = s_oculus_enable_multiframe_localiz_0036fd4e._16_8_;
    uVar3 = s_oculus_enable_multiframe_localiz_0036fd4e._0_8_;
    uVar1 = CONCAT53(s_oculus_enable_multiframe_localiz_0036fd4e._27_5_,
                     s_oculus_enable_multiframe_localiz_0036fd4e._24_3_);
    uVar2 = CONCAT35(s_oculus_enable_multiframe_localiz_0036fd4e._32_3_,
                     s_oculus_enable_multiframe_localiz_0036fd4e._27_5_);
    uStack_28 = _UNK_00415c88;
    local_30 = _DAT_00415c80;
    *(undefined8 *)(local_20 + 8) = s_oculus_enable_multiframe_localiz_0036fd4e._8_8_;
    *(undefined8 *)local_20 = uVar3;
    *(undefined8 *)(local_20 + 0x18) = uVar1;
    *(undefined8 *)(local_20 + 0x10) = uVar4;
    *(undefined8 *)(local_20 + 0x23) = uVar5;
    *(undefined8 *)(local_20 + 0x1b) = uVar2;
    local_20[0x2b] = '\0';
                    /* try { // try from 006abdbc to 006abdcb has its CatchHandler @ 006abdf0 */
    bVar6 = FUN_006a9400(param_1,&local_30,0);
    if ((local_30 & 1) != 0) {
      free(local_20);
      return bVar6 & 1;
    }
  }
  else {
    bVar6 = *(byte *)(DAT_019b3520 + 0x10) & 1;
  }
  return bVar6 & 1;
}


