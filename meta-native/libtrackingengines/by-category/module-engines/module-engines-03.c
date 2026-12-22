// module-engines part 3 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006abe0c  FUN_006abe0c  [none]
//   006ac330  FUN_006ac330  [none]
//   006ac594  FUN_006ac594  [none]
//   006ac6b4  FUN_006ac6b4  [none]
//   006ac808  FUN_006ac808  [none]
//   006acb98  FUN_006acb98  [none]
//   006ad428  FUN_006ad428  [none]
//   006aeb4c  FUN_006aeb4c  [none]
//   006aed04  FUN_006aed04  [none]
//   006aee24  FUN_006aee24  [none]
//   006aef48  FUN_006aef48  [none]
//   006af320  FUN_006af320  [none]
//   006af43c  FUN_006af43c  [none]
//   006af778  FUN_006af778  [none]
//   006afdc4  FUN_006afdc4  [none]
//   006aff2c  FUN_006aff2c  [none]
//   006b02d4  FUN_006b02d4  [none]
//   006b0390  FUN_006b0390  [none]
//   006b0d54  FUN_006b0d54  [none]
//   006b0dbc  FUN_006b0dbc  [none]
//   006b0f58  FUN_006b0f58  [none]
//   006b125c  FUN_006b125c  [none]
//   006b13d8  FUN_006b13d8  [none]
//   006b1448  FUN_006b1448  [none]
//   006b1538  FUN_006b1538  [none]
//   006b1648  FUN_006b1648  [none]
//   006b1b44  FUN_006b1b44  [none]
//   006b420c  FUN_006b420c  [none]
//   006b4284  FUN_006b4284  [none]
//   006b43a0  FUN_006b43a0  [none]
//   006b44ac  FUN_006b44ac  [none]
//   006b44cc  FUN_006b44cc  [none]
//   006b4674  FUN_006b4674  [none]
//   006b4984  FUN_006b4984  [none]
//   006b49c8  FUN_006b49c8  [none]
//   006b4a00  FUN_006b4a00  [none]
//   006b4a24  FUN_006b4a24  [none]
//   006b4ab4  FUN_006b4ab4  [none]
//   006b4c6c  FUN_006b4c6c  [none]
//   006b4dac  FUN_006b4dac  [none]
//   006b525c  FUN_006b525c  [none]
//   006b5538  FUN_006b5538  [none]
//   006b56e0  FUN_006b56e0  [none]
//   006b5808  FUN_006b5808  [none]
//   006b58a4  FUN_006b58a4  [none]
//   006b5940  FUN_006b5940  [none]
//   006b5a6c  FUN_006b5a6c  [none]
//   006b5a80  FUN_006b5a80  [none]
//   006b5aa8  FUN_006b5aa8  [none]
//   006b651c  FUN_006b651c  [none]
//   006b6a2c  FUN_006b6a2c  [none]
//   006b6df0  FUN_006b6df0  [none]
//   006b6e34  FUN_006b6e34  [none]
//   006b6e6c  FUN_006b6e6c  [none]
//   006b6e90  FUN_006b6e90  [none]
//   006b6f90  FUN_006b6f90  [none]
//   006b71c4  FUN_006b71c4  [none]
//   006b72c0  FUN_006b72c0  [none]
//   006b7870  FUN_006b7870  [none]
//   006b78e8  FUN_006b78e8  [none]
//   006b7978  FUN_006b7978  [none]
//   006b7ae8  FUN_006b7ae8  [none]
//   006b7c04  FUN_006b7c04  [none]
//   006b8aa8  FUN_006b8aa8  [none]
//   006b8e80  FUN_006b8e80  [none]
//   006b915c  FUN_006b915c  [none]
//   006b91d4  FUN_006b91d4  [none]
//   006b9264  FUN_006b9264  [none]
//   006b93dc  FUN_006b93dc  [none]
//   006b9614  FUN_006b9614  [none]
//   006b982c  FUN_006b982c  [none]
//   006b9984  FUN_006b9984  [none]
//   006b9c88  FUN_006b9c88  [none]
//   006bb1c4  FUN_006bb1c4  [none]
//   006bd1dc  FUN_006bd1dc  [none]
//   006bd454  FUN_006bd454  [none]
//   006bd61c  FUN_006bd61c  [none]
//   006bdc4c  FUN_006bdc4c  [none]

// ==== 006abe0c  FUN_006abe0c  size=1228

void FUN_006abe0c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  void *__ptr;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  undefined8 uStack_48;
  
  if ((*(long *)(param_1 + 0x140) == *(long *)(param_1 + 0x148)) ||
     (*(long *)(param_1 + 0x158) == *(long *)(param_1 + 0x160))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!cameraConfigCache_.empty() && !motionConfigCache_.empty()",
                 "InsideOutTracking requires cameras and motion sensors.",0x36);
  }
  plVar1 = (long *)FUN_0068b3fc(0x410);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_01997958 + 0x10);
  plVar1[1] = 0;
                    /* try { // try from 006abe64 to 006abe6b has its CatchHandler @ 006ac314 */
  FUN_00f1dda0(plVar1 + 3);
  plVar7 = *(long **)(param_1 + 0x2e0);
  *(long **)(param_1 + 0x2d8) = plVar1 + 3;
  *(long **)(param_1 + 0x2e0) = plVar1;
  if ((plVar7 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  lVar2 = *(long *)(param_1 + 0x158);
  lVar6 = *(long *)(param_1 + 0x160) - lVar2;
  if ((lVar6 != -0xf8) && ((lVar2 != 0 || (lVar6 == 0)))) {
    FUN_00c43178(&local_58,(lVar6 >> 3) * -0x1084210842108421,lVar2,*(undefined8 *)(param_1 + 0x2d8)
                );
    plVar1 = *(long **)(param_1 + 0x1c0);
    if (plVar1 != (long *)0x0) {
      plVar8 = *(long **)(param_1 + 0x1c8);
      plVar7 = plVar1;
      if (plVar8 != plVar1) {
        do {
          plVar8 = plVar8 + -1;
          plVar7 = (long *)*plVar8;
          *plVar8 = 0;
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
          }
        } while (plVar1 != plVar8);
        plVar7 = *(long **)(param_1 + 0x1c0);
      }
      *(long **)(param_1 + 0x1c8) = plVar1;
      free(plVar7);
      *(undefined8 *)(param_1 + 0x1c0) = 0;
      *(undefined8 *)(param_1 + 0x1c8) = 0;
      *(undefined8 *)(param_1 + 0x1d0) = 0;
    }
    *(long **)(param_1 + 0x1c0) = local_58;
    *(undefined8 *)(param_1 + 0x1d0) = uStack_48;
    *(long **)(param_1 + 0x1c8) = local_50;
    if (local_58 == local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!(imuModels_.empty())",&DAT_0040e0d9,0);
    }
    lVar6 = *local_58;
    lVar2 = *(long *)(param_1 + 0x140);
    uVar9 = *(undefined8 *)(lVar6 + 0xd0);
    *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(lVar6 + 0xd8);
    *(undefined8 *)(param_1 + 0x170) = uVar9;
    uVar9 = *(undefined8 *)(lVar6 + 0xe0);
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(lVar6 + 0xe8);
    *(undefined8 *)(param_1 + 0x180) = uVar9;
    uVar9 = *(undefined8 *)(lVar6 + 0xf0);
    *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(lVar6 + 0xf8);
    *(undefined8 *)(param_1 + 400) = uVar9;
    *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(lVar6 + 0x100);
    lVar6 = *(long *)(param_1 + 0x148) - lVar2;
    dVar10 = *(double *)(lVar2 + 0xa8);
    if (*(char *)(param_1 + 0xa0) != '\0') {
      dVar10 = *(double *)(lVar2 + 0xa8) * 0.5;
    }
    if (lVar6 != -0x158) {
      FUN_00c43ff8(&local_58,*(undefined8 *)(param_1 + 0x1b0),dVar10,param_2,param_1 + 0x170,
                   (lVar6 >> 3) * -0x7d05f417d05f417d,lVar2,*(byte *)(DAT_019b33e8 + 0x10) & 1,0);
      plVar7 = local_50;
      plVar1 = local_58;
      local_58 = (long *)0x0;
      local_50 = (long *)0x0;
      plVar8 = *(long **)(param_1 + 0x1e0);
      *(long **)(param_1 + 0x1d8) = plVar1;
      *(long **)(param_1 + 0x1e0) = plVar7;
      if ((plVar8 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar2 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      plVar1 = local_50;
      if ((local_50 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar2 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      if (*(long *)(param_1 + 0x1d8) == 0) {
        lVar2 = FUN_006a988c(param_1);
        FUN_006a66a0(lVar2 + 0x98);
        uVar3 = FUN_006a93bc();
        uVar9 = 0x5f;
        pcVar5 = 
        " Try out fix in https://fburl.com/q8v7qvbz after verifying calibration files are not available."
        ;
        if ((uVar3 & 1) == 0) {
          uVar9 = 0;
          pcVar5 = "";
        }
        pcVar4 = "(initTimeDeviceRegistry_) != nullptr";
      }
      else {
        lVar2 = *(long *)(param_1 + 0x140);
        lVar6 = *(long *)(param_1 + 0x148) - lVar2;
        if ((lVar6 == -0x158) || ((lVar2 == 0 && (lVar6 != 0)))) goto LAB_006ac20c;
        FUN_00c43ff8(&local_58,*(undefined8 *)(param_1 + 0x1b0),dVar10,param_2,param_1 + 0x170,
                     (lVar6 >> 3) * -0x7d05f417d05f417d,lVar2,*(byte *)(DAT_019b33e8 + 0x10) & 1,1);
        plVar7 = local_50;
        plVar1 = local_58;
        local_58 = (long *)0x0;
        local_50 = (long *)0x0;
        plVar8 = *(long **)(param_1 + 0x1f0);
        *(long **)(param_1 + 0x1e8) = plVar1;
        *(long **)(param_1 + 0x1f0) = plVar7;
        if ((plVar8 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar2 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        plVar1 = local_50;
        if ((local_50 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar2 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if (*(long *)(param_1 + 0x1e8) != 0) {
          *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(**(long **)(param_1 + 0x1c0) + 0x110);
          if ((*(byte *)(DAT_019b33c8 + 0x10) & 1) != 0) {
            local_68 = *(undefined8 *)(param_1 + 0x2d8);
            local_60 = *(long **)(param_1 + 0x2e0);
            if (local_60 != (long *)0x0) {
              FUN_0192a820(1,local_60 + 1);
            }
                    /* try { // try from 006ac168 to 006ac173 has its CatchHandler @ 006ac2d8 */
            FUN_00ef49d4(&local_58,&local_68);
            plVar1 = local_58;
            local_58 = (long *)0x0;
            __ptr = *(void **)(param_1 + 0x2d0);
            *(long **)(param_1 + 0x2d0) = plVar1;
            if (__ptr == (void *)0x0) {
              local_58 = (long *)0x0;
              plVar1 = local_60;
            }
            else {
              FUN_00ef46f0(__ptr);
              free(__ptr);
              plVar7 = local_58;
              local_58 = (long *)0x0;
              plVar1 = local_60;
              if (plVar7 != (long *)0x0) {
                FUN_00ef46f0(plVar7);
                free(plVar7);
                plVar1 = local_60;
              }
            }
            if ((plVar1 != (long *)0x0) &&
               (local_60 = plVar1, lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
            {
              (**(code **)(*plVar1 + 0x10))(plVar1);
              FUN_01910a4c(plVar1);
            }
          }
          return;
        }
        lVar2 = FUN_006a988c(param_1);
        FUN_006a66a0(lVar2 + 0x98);
        uVar3 = FUN_006a93bc();
        uVar9 = 0x5f;
        pcVar5 = 
        " Try out fix in https://fburl.com/q8v7qvbz after verifying calibration files are not available."
        ;
        if ((uVar3 & 1) == 0) {
          uVar9 = 0;
          pcVar5 = "";
        }
        pcVar4 = "(factoryDeviceRegistry_) != nullptr";
      }
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(1,pcVar4,
                   "Unable to create device registry. Likely no calibration present on the device!{}"
                   ,0x50,pcVar5,uVar9);
    }
  }
LAB_006ac20c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006ac330  FUN_006ac330  size=536

void FUN_006ac330(long param_1)

{
  undefined4 *puVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 *__s;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong __n;
  void *__src;
  long lVar8;
  void *__dest;
  ulong uVar9;
  ulong local_78;
  ulong local_70;
  void *local_68;
  long *local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  
  if (*(long *)(param_1 + 0x2f8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!highFreqOcalPublisher_",
                 "HighFreqOcalPublisher already created! Can\'t have multiple instances!",0x45);
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_006c5c0c();
  }
  lVar7 = *(long *)(param_1 + 0x140);
  lVar8 = *(long *)(param_1 + 0x148);
  local_58 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (lVar8 - lVar7 == 0) {
    __s = (undefined4 *)0x0;
  }
  else {
    lVar6 = lVar8 - lVar7 >> 3;
    if ((ulong)(lVar6 * -0x7d05f417d05f417d) >> 0x3e != 0) {
                    /* try { // try from 006ac540 to 006ac547 has its CatchHandler @ 006ac560 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 006ac3a0 to 006ac3a7 has its CatchHandler @ 006ac560 */
    __s = (undefined4 *)FUN_0068b3fc(lVar6 * 0xbe82fa0be82fa0c);
    local_48 = __s + lVar6 * 0x2fa0be82fa0be83;
    local_58 = __s;
    memset(__s,0,lVar6 * 0xbe82fa0be82fa0c);
    local_50 = __s + lVar6 * 0x2fa0be82fa0be83;
  }
  if (lVar7 != lVar8) {
    do {
      puVar1 = (undefined4 *)(lVar7 + 0x60);
      lVar7 = lVar7 + 0x158;
      *__s = *puVar1;
      __s = __s + 1;
    } while (lVar8 != lVar7);
    lVar8 = *(long *)(param_1 + 0x140);
  }
  __n = *(ulong *)(lVar8 + 0x100);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006ac538 to 006ac53f has its CatchHandler @ 006ac578 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  cVar2 = *(char *)(param_1 + 0xb8);
  __src = *(void **)(lVar8 + 0xf8);
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    uVar9 = local_78 >> 8;
    local_78 = CONCAT71((int7)uVar9,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006ac460;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 006ac438 to 006ac43f has its CatchHandler @ 006ac578 */
    __dest = (void *)FUN_0068b3fc(uVar9);
    local_78 = uVar9 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,__src,__n);
LAB_006ac460:
  *(undefined1 *)((long)__dest + __n) = 0;
  lVar7 = (long)local_50 - (long)local_58;
  if ((lVar7 != -4) && ((local_58 != (undefined4 *)0x0 || (lVar7 == 0)))) {
                    /* try { // try from 006ac488 to 006ac497 has its CatchHandler @ 006ac548 */
    FUN_00c520fc(&local_60,cVar2 != '\0',&local_78,lVar7 >> 2,local_58,uVar4);
    plVar3 = local_60;
    local_60 = (long *)0x0;
    plVar5 = *(long **)(param_1 + 0x2f8);
    *(long **)(param_1 + 0x2f8) = plVar3;
    if (plVar5 == (long *)0x0) {
      local_60 = (long *)0x0;
    }
    else {
      (**(code **)(*plVar5 + 8))();
      plVar3 = local_60;
      local_60 = (long *)0x0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
    if (local_58 != (undefined4 *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006ac594  FUN_006ac594  size=268

void FUN_006ac594(long param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  long local_40;
  long lStack_38;
  undefined8 local_28;
  
  if (*(long *)(param_1 + 0x1d8) == 0) {
    pcVar2 = "(initTimeDeviceRegistry_) != nullptr";
  }
  else {
    if (*(long *)(param_1 + 0x1e8) != 0) {
      local_28 = *(undefined8 *)(param_1 + 0x2f8);
      lStack_38 = (long)(*(double *)(DAT_019b33d0 + 0x10) * 1000000000.0);
      local_40 = (long)(*(double *)(DAT_019b33d8 + 0x10) * 1000000000.0);
      auVar4 = FUN_0068b3fc(0x100);
      lVar1 = auVar4._0_8_;
                    /* try { // try from 006ac610 to 006ac627 has its CatchHandler @ 006ac6a0 */
      FUN_006c593c(lVar1,auVar4._8_8_,param_1 + 0x1d8,param_1 + 0x1e8,&local_28,&lStack_38,&local_40
                  );
      plVar3 = *(long **)(param_1 + 0x2f0);
      *(long *)(param_1 + 0x2e8) = lVar1 + 0x20;
      *(long *)(param_1 + 0x2f0) = lVar1;
      if ((plVar3 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      return;
    }
    pcVar2 = "(factoryDeviceRegistry_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar2,&DAT_0040e0d9,0);
}


// ==== 006ac6b4  FUN_006ac6b4  size=260

void FUN_006ac6b4(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined4 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 *param_14,undefined8 *param_15)

{
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar1;
  void *pvVar2;
  void *local_68;
  
  uVar1 = FUN_0068b3fc(0x800);
  local_68 = (void *)*param_2;
  *param_2 = 0;
                    /* try { // try from 006ac730 to 006ac757 has its CatchHandler @ 006ac7b8 */
  FUN_00748b78(uVar1,&local_68,*param_3,param_4,*param_5,param_6,param_7,param_8,param_9,*param_10,
               *param_11,*param_12,0,*param_14,*param_15);
  __ptr_00 = local_68;
  *param_1 = uVar1;
  local_68 = (void *)0x0;
  if (__ptr_00 != (void *)0x0) {
    __ptr = (undefined8 *)*(void **)((long)__ptr_00 + 0x40);
    while (__ptr != (undefined8 *)0x0) {
      pvVar2 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar2;
    }
    pvVar2 = *(void **)((long)__ptr_00 + 0x30);
    *(undefined8 *)((long)__ptr_00 + 0x30) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    free(__ptr_00);
  }
  return;
}


// ==== 006ac808  FUN_006ac808  size=744

bool FUN_006ac808(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  void *local_120;
  long lStack_118;
  void *local_110;
  long local_d0;
  undefined1 auStack_b0 [80];
  long local_60;
  long *local_58;
  void *local_50;
  long lStack_48;
  void *local_40;
  
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x1d8) + 0x50) + 0x80))();
  lVar3 = DAT_019b34a0;
  puVar2 = PTR_DAT_01997318;
  local_50 = (void *)0x0;
  lStack_48 = 0;
  local_40 = (void *)0x0;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 006ac854 to 006ac85f has its CatchHandler @ 006acb78 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006ac864 to 006ac86b has its CatchHandler @ 006acb60 */
  FUN_01911874(&local_120,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  lVar3 = lStack_118;
  if (((ulong)local_120 & 1) == 0) {
    if (1 < (byte)local_120) {
LAB_006ac8a8:
      lVar3 = DAT_019b34a0;
      if (((*puVar2 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006ac8b4 to 006ac8bf has its CatchHandler @ 006acb10 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006ac8c4 to 006ac8cb has its CatchHandler @ 006acb0c */
      FUN_01911874(&local_120,lVar3 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      if (((ulong)local_50 & 1) != 0) {
        free(local_40);
      }
      lStack_48 = lStack_118;
      local_50 = local_120;
      local_40 = local_110;
      goto LAB_006ac8f8;
    }
  }
  else {
    free(local_110);
    if (lVar3 != 0) goto LAB_006ac8a8;
  }
                    /* try { // try from 006ac888 to 006ac897 has its CatchHandler @ 006acafc */
  FUN_01912490(&local_50,"pyramid_pool_allocator_default");
LAB_006ac8f8:
  if (*(long *)(param_1 + 0x328) != 0) {
                    /* try { // try from 006aca5c to 006aca77 has its CatchHandler @ 006acb7c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"pyramidPool_ == nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 006ac900 to 006ac90b has its CatchHandler @ 006acb50 */
  FUN_016eebe4(&local_58,&local_50);
  if (local_58 == (long *)0x0) {
    if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 006ac9c8 to 006ac9db has its CatchHandler @ 006acaf4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "Failed to create the pyramid pool allocator.",0x2c);
    }
    bVar4 = false;
    plVar1 = local_58;
  }
  else {
                    /* try { // try from 006ac918 to 006ac923 has its CatchHandler @ 006acb18 */
    FUN_00d33604(&local_120,*(undefined8 *)(param_1 + 0x1d8),1);
    local_60 = local_d0;
    __memcpy_chk(auStack_b0,&local_120,local_d0 * 0x14,0x58);
                    /* try { // try from 006ac944 to 006ac953 has its CatchHandler @ 006acb14 */
    FUN_006acb98(&local_120,auStack_b0,&local_58);
    pvVar6 = local_120;
    local_120 = (void *)0x0;
    __ptr = *(void **)(param_1 + 0x328);
    *(void **)(param_1 + 0x328) = pvVar6;
    if (__ptr != (void *)0x0) {
      FUN_006c3738(__ptr);
      free(__ptr);
      pvVar6 = local_120;
      local_120 = (void *)0x0;
      if (pvVar6 != (void *)0x0) {
        FUN_006c3738(pvVar6);
        free(pvVar6);
      }
      pvVar6 = *(void **)(param_1 + 0x328);
    }
    bVar4 = pvVar6 != (void *)0x0;
    if (pvVar6 == (void *)0x0) {
      plVar1 = local_58;
      if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 006aca08 to 006aca1b has its CatchHandler @ 006acaf0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                           "Failed to create the pyramid pool.",0x22);
        plVar1 = local_58;
      }
    }
    else {
                    /* try { // try from 006ac9a8 to 006ac9ab has its CatchHandler @ 006acaf8 */
      FUN_007bef68(*(undefined8 *)(param_1 + 0x130));
      plVar1 = local_58;
    }
  }
  local_58 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    local_58 = (long *)0x0;
    (**(code **)(*plVar1 + 0x30))();
  }
  if (((ulong)local_50 & 1) != 0) {
    free(local_40);
  }
  return bVar4;
}


// ==== 006acb98  FUN_006acb98  size=324

void FUN_006acb98(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long *local_d0;
  long local_c8;
  long *local_c0 [2];
  long local_b0;
  long alStack_a0 [4];
  long *local_80;
  undefined1 auStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0068b3fc(0xa0);
  lVar5 = *(long *)(param_2 + 0x50);
  if (lVar5 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  local_d0 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 006acbe8 to 006acbfb has its CatchHandler @ 006acd9c */
  FUN_006bfe98(local_c0,lVar5,param_2,&local_d0);
                    /* try { // try from 006acbfc to 006acc13 has its CatchHandler @ 006accdc */
  FUN_006c0bb4(uVar3,lVar5,param_2,local_c0);
  FUN_006c12c0(auStack_70);
  lVar5 = local_b0;
  local_b0 = 0;
  if (lVar5 != 0) {
    local_c8 = lVar5;
    if (local_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006accd4 to 006accd7 has its CatchHandler @ 006acdc8 */
      FUN_0069f780();
    }
                    /* try { // try from 006acc3c to 006acc43 has its CatchHandler @ 006acdc8 */
    (**(code **)(*local_80 + 0x30))(local_80,&local_c8);
  }
  if (alStack_a0 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_006acc74;
    pcVar4 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar4)();
LAB_006acc74:
  plVar2 = local_c0[0];
  local_c0[0] = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))();
  }
  plVar2 = local_d0;
  local_d0 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))();
  }
  *param_1 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006ad428  FUN_006ad428  size=5324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ad428(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  long *plVar16;
  long lVar17;
  code *pcVar18;
  ulong *puVar19;
  ulong uVar20;
  long lVar21;
  void *pvVar22;
  ulong uVar23;
  undefined **ppuVar24;
  undefined8 uVar25;
  ulong unaff_x28;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  long *local_150;
  undefined8 local_148;
  long *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  long *local_118;
  undefined **local_110;
  char *pcStack_108;
  char *local_100;
  undefined5 uStack_f8;
  undefined3 local_f3;
  undefined5 uStack_f0;
  undefined **local_e0;
  undefined7 uStack_d8;
  undefined4 uStack_d1;
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined ***pppuStack_c8;
  undefined ***local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  long local_78;
  
  puVar7 = PTR_PTR_019978d8;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Starting the IOT Engine",0x17);
  }
  if ((*(byte *)(param_1 + 0xd0) & 1) == 0) {
    pcVar15 = (char *)(param_1 + 0xd1);
    uVar20 = (ulong)(*(byte *)(param_1 + 0xd0) >> 1);
    if (uVar20 == 0) goto LAB_006ad4f0;
LAB_006ad4b4:
    uVar11 = 0;
    do {
      if (*pcVar15 == 0) break;
      uVar11 = (int)*pcVar15 + uVar11 * 0x10;
      uVar20 = uVar20 - 1;
      uVar11 = uVar11 >> 0x18 & 0xf0 ^ uVar11 & 0xfffffff;
      pcVar15 = pcVar15 + 1;
    } while (uVar20 != 0);
    if (uVar11 != 0x527ec41) goto LAB_006ad4f0;
  }
  else {
    uVar20 = *(ulong *)(param_1 + 0xd8);
    pcVar15 = *(char **)(param_1 + 0xe0);
    if (uVar20 != 0) goto LAB_006ad4b4;
LAB_006ad4f0:
    pcVar15 = (char *)FUN_0068b3fc(0x30);
    uVar2 = s_oculus_enable_abort_on_over_memo_003b64b2._24_8_;
    uVar25 = s_oculus_enable_abort_on_over_memo_003b64b2._16_8_;
    uVar27 = s_oculus_enable_abort_on_over_memo_003b64b2._0_8_;
    uStack_d1._1_3_ = SUB83(pcVar15,0);
    uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
    uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
    uStack_d8 = (undefined7)_UNK_00411928;
    uStack_d1._0_1_ = (undefined1)((ulong)_UNK_00411928 >> 0x38);
    local_e0 = _DAT_00411920;
    *(undefined8 *)(pcVar15 + 8) = s_oculus_enable_abort_on_over_memo_003b64b2._8_8_;
    *(undefined8 *)pcVar15 = uVar27;
    *(undefined8 *)(pcVar15 + 0x18) = uVar2;
    *(undefined8 *)(pcVar15 + 0x10) = uVar25;
    pcVar15[0x1f] = 'o';
    pcVar15[0x20] = 'r';
    pcVar15[0x21] = 'y';
    pcVar15[0x22] = '2';
    pcVar15[0x23] = '\0';
                    /* try { // try from 006ad524 to 006ad533 has its CatchHandler @ 006ae928 */
    bVar10 = FUN_006a9400(param_1,&local_e0,0);
    *(byte *)(param_1 + 0x330) = bVar10 & 1;
    if (((ulong)local_e0 & 1) != 0) {
      free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
    }
  }
  pcVar15 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413c98;
  ppuVar24 = _DAT_00413c90;
  uVar3 = s_oculus_enable_corner_detection_o_0039185b._16_8_;
  uVar2 = s_oculus_enable_corner_detection_o_0039185b._0_8_;
  uVar27 = CONCAT17(s_oculus_enable_corner_detection_o_0039185b[0x1f],
                    s_oculus_enable_corner_detection_o_0039185b._24_7_);
  uVar25 = CONCAT71(s_oculus_enable_corner_detection_o_0039185b._32_7_,
                    s_oculus_enable_corner_detection_o_0039185b[0x1f]);
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  uStack_d8 = (undefined7)_UNK_00413c98;
  uStack_d1._0_1_ = (undefined1)((ulong)_UNK_00413c98 >> 0x38);
  local_e0 = _DAT_00413c90;
  *(undefined8 *)(pcVar15 + 8) = s_oculus_enable_corner_detection_o_0039185b._8_8_;
  *(undefined8 *)pcVar15 = uVar2;
  *(undefined8 *)(pcVar15 + 0x18) = uVar27;
  *(undefined8 *)(pcVar15 + 0x10) = uVar3;
  *(undefined8 *)(pcVar15 + 0x1f) = uVar25;
  pcVar15[0x27] = '\0';
                    /* try { // try from 006ad588 to 006ad593 has its CatchHandler @ 006aea28 */
  uVar20 = FUN_006a9400(param_1,&local_e0,*(undefined1 *)(param_1 + 0x400));
  if ((uVar20 & 1) == 0) {
                    /* try { // try from 006ad5c8 to 006ad5cf has its CatchHandler @ 006ae90c */
    local_100 = (char *)FUN_0068b3fc(0x30);
    uVar2 = s_oculus_enable_descriptor_resampl_0039aaef._24_8_;
    uVar25 = s_oculus_enable_descriptor_resampl_0039aaef._16_8_;
    uVar27 = s_oculus_enable_descriptor_resampl_0039aaef._0_8_;
    pcStack_108 = (char *)_UNK_00411928;
    local_110 = _DAT_00411920;
    *(undefined8 *)(local_100 + 8) = s_oculus_enable_descriptor_resampl_0039aaef._8_8_;
    *(undefined8 *)local_100 = uVar27;
    *(undefined8 *)(local_100 + 0x18) = uVar2;
    *(undefined8 *)(local_100 + 0x10) = uVar25;
    local_100[0x1f] = 'l';
    local_100[0x20] = 'i';
    local_100[0x21] = 'n';
    local_100[0x22] = 'g';
    local_100[0x23] = '\0';
                    /* try { // try from 006ad5f8 to 006ad603 has its CatchHandler @ 006ae8f4 */
    uVar11 = FUN_006a9400(param_1,&local_110,*(undefined1 *)(param_1 + 0x401));
    if (((ulong)local_110 & 1) != 0) {
      free(local_100);
      goto joined_r0x006adea8;
    }
    if (((ulong)local_e0 & 1) != 0) goto LAB_006ad5ac;
LAB_006ad618:
    uVar12 = *(uint *)(puVar7 + 0x10);
  }
  else {
    uVar11 = 1;
joined_r0x006adea8:
    if (((ulong)local_e0 & 1) == 0) goto LAB_006ad618;
LAB_006ad5ac:
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
    uVar12 = *(uint *)(puVar7 + 0x10);
  }
  if (2 < (uVar12 & 0xf)) {
    FUN_006bfc94(PTR_PTR_019978d8,3,
                 "on tracking engine start: Corner extraction on backend in train enabled: {}",0x4b,
                 uVar11 & 1);
  }
                    /* try { // try from 006ad650 to 006ad657 has its CatchHandler @ 006aea24 */
  FUN_01773abc(DAT_019b3470,uVar11 & 1);
  pcVar15 = (char *)FUN_0068b3fc(0x30);
  uVar4 = _UNK_00411928;
  local_e0 = _DAT_00411920;
  uVar3 = s_oculus_enable_descriptor_resampl_0039aaef._24_8_;
  uVar2 = s_oculus_enable_descriptor_resampl_0039aaef._16_8_;
  uVar25 = s_oculus_enable_descriptor_resampl_0039aaef._8_8_;
  uVar27 = s_oculus_enable_descriptor_resampl_0039aaef._0_8_;
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  pcVar15[0x1f] = 'l';
  pcVar15[0x20] = 'i';
  pcVar15[0x21] = 'n';
  pcVar15[0x22] = 'g';
  uStack_d8 = (undefined7)uVar4;
  uStack_d1._0_1_ = (undefined1)((ulong)uVar4 >> 0x38);
  *(undefined8 *)(pcVar15 + 8) = uVar25;
  *(undefined8 *)pcVar15 = uVar27;
  *(undefined8 *)(pcVar15 + 0x18) = uVar3;
  *(undefined8 *)(pcVar15 + 0x10) = uVar2;
  pcVar15[0x23] = '\0';
                    /* try { // try from 006ad688 to 006ad693 has its CatchHandler @ 006aea14 */
  uVar11 = FUN_006a9400(param_1,&local_e0,*(undefined1 *)(param_1 + 0x401));
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  pcVar15 = (char *)FUN_0068b3fc(0x40);
  uVar5 = s_oculus_enable_frustum_based_desc_0039ab13._40_8_;
  uVar4 = s_oculus_enable_frustum_based_desc_0039ab13._32_8_;
  uVar3 = s_oculus_enable_frustum_based_desc_0039ab13._24_8_;
  uVar2 = s_oculus_enable_frustum_based_desc_0039ab13._16_8_;
  uVar25 = s_oculus_enable_frustum_based_desc_0039ab13._8_8_;
  uVar27 = s_oculus_enable_frustum_based_desc_0039ab13._0_8_;
  uStack_d8 = (undefined7)_UNK_00416138;
  uStack_d1._0_1_ = (undefined1)((ulong)_UNK_00416138 >> 0x38);
  local_e0 = _DAT_00416130;
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  pcVar15[0x30] = 'g';
  *(undefined8 *)(pcVar15 + 0x18) = uVar3;
  *(undefined8 *)(pcVar15 + 0x10) = uVar2;
  *(undefined8 *)(pcVar15 + 0x28) = uVar5;
  *(undefined8 *)(pcVar15 + 0x20) = uVar4;
  *(undefined8 *)(pcVar15 + 8) = uVar25;
  *(undefined8 *)pcVar15 = uVar27;
  pcVar15[0x31] = '\0';
                    /* try { // try from 006ad6e8 to 006ad6f3 has its CatchHandler @ 006aea10 */
  uVar12 = FUN_006a9400(param_1,&local_e0,*(undefined1 *)(param_1 + 0x402));
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
    FUN_006c2c0c(PTR_PTR_019978d8,3,
                 "on tracking engine start: Descriptor resampling in localizer enabled: {}, selective based frustum enabled: {}"
                 ,0x6d,uVar11 & 1,uVar11 & uVar12 & 1);
  }
                    /* try { // try from 006ad748 to 006ad74f has its CatchHandler @ 006aea0c */
  FUN_01773abc(DAT_019b3478,uVar11 & 1);
                    /* try { // try from 006ad758 to 006ad75f has its CatchHandler @ 006aea08 */
  FUN_01773abc(DAT_019b3480,uVar11 & uVar12 & 1);
  local_100 = (char *)FUN_0068b3fc(0x30);
  uVar3 = s_oculus_enable_tracking_init_at_f_0039f5d6._32_8_;
  uVar2 = s_oculus_enable_tracking_init_at_f_0039f5d6._24_8_;
  uVar25 = s_oculus_enable_tracking_init_at_f_0039f5d6._16_8_;
  uVar27 = s_oculus_enable_tracking_init_at_f_0039f5d6._0_8_;
  pcStack_108 = (char *)_UNK_0040eef8;
  local_110 = _DAT_0040eef0;
  *(undefined8 *)(local_100 + 8) = s_oculus_enable_tracking_init_at_f_0039f5d6._8_8_;
  *(undefined8 *)local_100 = uVar27;
  *(undefined8 *)(local_100 + 0x18) = uVar2;
  *(undefined8 *)(local_100 + 0x10) = uVar25;
  *(undefined8 *)(local_100 + 0x20) = uVar3;
  local_100[0x28] = '\0';
                    /* try { // try from 006ad794 to 006ad7a3 has its CatchHandler @ 006ae9ec */
  uVar20 = FUN_006a9400(param_1,&local_110,0);
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006ad7f4 to 006ad817 has its CatchHandler @ 006ae940 */
    iVar13 = __system_property_get
                       ("persist.trackingservice.enable_tracking_init_at_framerate",&local_e0);
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      bVar9 = false;
    }
    else {
      bVar9 = (int)uVar20 == 1;
    }
  }
  else {
    bVar9 = true;
  }
  if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  if (bVar9 == false) {
    uVar11 = *(uint *)(puVar7 + 0x10);
    uVar27 = *(undefined8 *)(param_1 + 0x408);
  }
  else {
    uVar11 = *(uint *)(puVar7 + 0x10);
    uVar27 = DAT_00418260;
  }
  if (2 < (uVar11 & 0xf)) {
    FUN_006c2d14(uVar27,PTR_PTR_019978d8,3,
                 "on tracking engine start: Tracking init at framerate enabled: {}, time between frames: {}s"
                 ,0x5a,bVar9);
  }
                    /* try { // try from 006ad86c to 006ad873 has its CatchHandler @ 006ae9e8 */
  FUN_01773f78(uVar27,DAT_019b3440);
  local_100 = (char *)FUN_0068b3fc(0x20);
  uVar25 = s_oculus_enable_short_vit_00376419._0_8_;
  uVar27 = CONCAT17(s_oculus_enable_short_vit_00376419[0xf],s_oculus_enable_short_vit_00376419._8_7_
                   );
  pcStack_108 = (char *)_UNK_00413c88;
  local_110 = _DAT_00413c80;
  *(ulong *)(local_100 + 0xf) =
       CONCAT71(s_oculus_enable_short_vit_00376419._16_7_,s_oculus_enable_short_vit_00376419[0xf]);
  *(undefined8 *)(local_100 + 8) = uVar27;
  *(undefined8 *)local_100 = uVar25;
  local_100[0x17] = '\0';
                    /* try { // try from 006ad8a8 to 006ad8b7 has its CatchHandler @ 006ae9e4 */
  uVar20 = FUN_006a9400(param_1,&local_110,0);
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006ad9b0 to 006ad9d3 has its CatchHandler @ 006ae93c */
    iVar13 = __system_property_get("persist.trackingservice.enable_short_vit",&local_e0);
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      bVar9 = false;
    }
    else {
      bVar9 = (int)uVar20 == 1;
    }
  }
  else {
    bVar9 = true;
  }
  if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  uVar27 = 0;
  if (bVar9 == false) {
    uVar27 = *(undefined8 *)(param_1 + 0x410);
    uVar11 = *(uint *)(puVar7 + 0x10);
  }
  else {
    uVar11 = *(uint *)(puVar7 + 0x10);
  }
  if (2 < (uVar11 & 0xf)) {
    FUN_006c2d14(uVar27,PTR_PTR_019978d8,3,
                 "on tracking engine start: Enable short ViT enabled: {}, min time with good frames to accept ViT: {}s"
                 ,100,bVar9);
  }
                    /* try { // try from 006ad914 to 006ad91b has its CatchHandler @ 006ae9e0 */
  FUN_01773f78(uVar27,DAT_019b3448);
  local_100 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_oculus_enable_skip_fallback_desc_0039b0af._39_8_;
  uVar3 = s_oculus_enable_skip_fallback_desc_0039b0af._16_8_;
  uVar2 = s_oculus_enable_skip_fallback_desc_0039b0af._0_8_;
  uVar27 = CONCAT17(s_oculus_enable_skip_fallback_desc_0039b0af[0x1f],
                    s_oculus_enable_skip_fallback_desc_0039b0af._24_7_);
  uVar25 = CONCAT71(s_oculus_enable_skip_fallback_desc_0039b0af._32_7_,
                    s_oculus_enable_skip_fallback_desc_0039b0af[0x1f]);
  pcStack_108 = (char *)_UNK_004144e8;
  local_110 = _DAT_004144e0;
  *(undefined8 *)(local_100 + 8) = s_oculus_enable_skip_fallback_desc_0039b0af._8_8_;
  *(undefined8 *)local_100 = uVar2;
  *(undefined8 *)(local_100 + 0x18) = uVar27;
  *(undefined8 *)(local_100 + 0x10) = uVar3;
  *(undefined8 *)(local_100 + 0x27) = uVar4;
  *(undefined8 *)(local_100 + 0x1f) = uVar25;
  local_100[0x2f] = '\0';
                    /* try { // try from 006ad950 to 006ad95f has its CatchHandler @ 006ae9dc */
  uVar20 = FUN_006a9400(param_1,&local_110,0);
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006ada14 to 006ada37 has its CatchHandler @ 006ae938 */
    iVar13 = __system_property_get
                       ("persist.trackingservice.enable_skip_fallback_descriptor_matching",&local_e0
                       );
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      bVar9 = false;
    }
    else {
      bVar9 = (int)uVar20 == 1;
    }
  }
  else {
    bVar9 = true;
  }
  if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  if (bVar9 == false) {
    uVar27 = *(undefined8 *)(param_1 + 0x418);
    uVar11 = *(uint *)(puVar7 + 0x10);
  }
  else {
    uVar27 = 0x3fe6666666666666;
    uVar11 = *(uint *)(puVar7 + 0x10);
  }
  if (2 < (uVar11 & 0xf)) {
    FUN_006c2d14(uVar27,PTR_PTR_019978d8,3,
                 "on tracking engine start: Skip fallback matching enable: {}, Threshold for skipping fallback matching: {}"
                 ,0x69,bVar9);
  }
                    /* try { // try from 006ada8c to 006ada93 has its CatchHandler @ 006ae9d8 */
  FUN_01773f78(uVar27,DAT_019b3450);
  local_100 = (char *)FUN_0068b3fc(0x40);
  uVar5 = s_oculus_enable_deep_descriptor_ne_0037541f._40_8_;
  uVar4 = s_oculus_enable_deep_descriptor_ne_0037541f._32_8_;
  uVar3 = s_oculus_enable_deep_descriptor_ne_0037541f._24_8_;
  uVar2 = s_oculus_enable_deep_descriptor_ne_0037541f._16_8_;
  uVar25 = s_oculus_enable_deep_descriptor_ne_0037541f._8_8_;
  uVar27 = s_oculus_enable_deep_descriptor_ne_0037541f._0_8_;
  pcStack_108 = (char *)_UNK_0040f378;
  local_110 = _DAT_0040f370;
  local_100[0x30] = 'n';
  local_100[0x31] = 't';
  *(undefined8 *)(local_100 + 0x18) = uVar3;
  *(undefined8 *)(local_100 + 0x10) = uVar2;
  *(undefined8 *)(local_100 + 0x28) = uVar5;
  *(undefined8 *)(local_100 + 0x20) = uVar4;
  *(undefined8 *)(local_100 + 8) = uVar25;
  *(undefined8 *)local_100 = uVar27;
  local_100[0x32] = '\0';
                    /* try { // try from 006adad4 to 006adadf has its CatchHandler @ 006ae9d4 */
  uVar20 = FUN_006a9400(param_1,&local_110,*(undefined1 *)(param_1 + 0x430));
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006adbc8 to 006adbeb has its CatchHandler @ 006ae934 */
    iVar13 = __system_property_get
                       ("persist.trackingservice.enable_deep_descriptor_nearest_neighbor_interpolation"
                        ,&local_e0);
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      cVar8 = *(char *)(param_1 + 0x430);
    }
    else {
      cVar8 = (int)uVar20 == 1;
    }
    bVar9 = cVar8 != '\0';
  }
  else {
    bVar9 = true;
  }
  if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
    FUN_006bfc94(PTR_PTR_019978d8,3,"on tracking engine start: DD nearest neighbor enable: {}",0x38,
                 bVar9);
  }
                    /* try { // try from 006adb30 to 006adb37 has its CatchHandler @ 006ae9d0 */
  FUN_01773abc(DAT_019b3488,bVar9);
  local_100 = (char *)FUN_0068b3fc(0x30);
  uVar3 = s_oculus_enable_relaxed_map_point__0039ac00._16_8_;
  uVar2 = s_oculus_enable_relaxed_map_point__0039ac00._0_8_;
  uVar27 = CONCAT17(s_oculus_enable_relaxed_map_point__0039ac00[0x1f],
                    s_oculus_enable_relaxed_map_point__0039ac00._24_7_);
  uVar25 = CONCAT71(s_oculus_enable_relaxed_map_point__0039ac00._32_7_,
                    s_oculus_enable_relaxed_map_point__0039ac00[0x1f]);
  *(undefined8 *)(local_100 + 8) = s_oculus_enable_relaxed_map_point__0039ac00._8_8_;
  *(undefined8 *)local_100 = uVar2;
  *(undefined8 *)(local_100 + 0x18) = uVar27;
  *(undefined8 *)(local_100 + 0x10) = uVar3;
  *(undefined8 *)(local_100 + 0x1f) = uVar25;
  pcStack_108 = (char *)uVar6;
  local_110 = ppuVar24;
  local_100[0x27] = '\0';
                    /* try { // try from 006adb68 to 006adb77 has its CatchHandler @ 006ae9cc */
  uVar20 = FUN_006a9400(param_1,&local_110,0);
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006adc14 to 006adc37 has its CatchHandler @ 006ae930 */
    iVar13 = __system_property_get
                       ("persist.trackingservice.enable_relaxed_map_point_culling",&local_e0);
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      bVar9 = false;
    }
    else {
      bVar9 = (int)uVar20 == 1;
    }
  }
  else {
    bVar9 = true;
  }
  if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  if (bVar9 == false) {
    iVar13 = *(int *)(param_1 + 0x420);
    uVar11 = *(uint *)(puVar7 + 0x10);
    uVar27 = *(undefined8 *)(param_1 + 0x428);
  }
  else {
    iVar13 = 0x23;
    uVar11 = *(uint *)(puVar7 + 0x10);
    uVar27 = DAT_00418a30;
  }
  if (2 < (uVar11 & 0xf)) {
    FUN_006c2e18(uVar27,PTR_PTR_019978d8,3,
                 "on tracking engine start: Relaxed map point culling enable: {}, unmatchedPointNumTriesSinceSuccess: {}, pointOutlierMinSuccessRate: {}"
                 ,0x86,bVar9,(long)iVar13);
  }
                    /* try { // try from 006adc94 to 006adc9b has its CatchHandler @ 006ae9c8 */
  FUN_01773dac(DAT_019b3458,iVar13);
                    /* try { // try from 006adca4 to 006adcab has its CatchHandler @ 006ae9c4 */
  FUN_01773f78(uVar27,DAT_019b3460);
  local_100 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_oculus_enable_half_rate_slam_00392e66._0_8_;
  uVar25 = CONCAT44(s_oculus_enable_half_rate_slam_00392e66._16_4_,
                    s_oculus_enable_half_rate_slam_00392e66._12_4_);
  uVar27 = CONCAT44(s_oculus_enable_half_rate_slam_00392e66._12_4_,
                    s_oculus_enable_half_rate_slam_00392e66._8_4_);
  pcStack_108 = (char *)_UNK_00416ed8;
  local_110 = _DAT_00416ed0;
  *(undefined8 *)(local_100 + 0x14) = s_oculus_enable_half_rate_slam_00392e66._20_8_;
  *(undefined8 *)(local_100 + 0xc) = uVar25;
  *(undefined8 *)(local_100 + 8) = uVar27;
  *(undefined8 *)local_100 = uVar2;
  local_100[0x1c] = '\0';
                    /* try { // try from 006adce0 to 006adcef has its CatchHandler @ 006ae9c0 */
  uVar20 = FUN_006a9400(param_1,&local_110,0);
  if ((uVar20 & 1) == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pppuStack_c8 = (undefined ***)0x0;
    uStack_cd = 0;
    uStack_cc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (undefined ***)0x0;
    uStack_d8 = 0;
    uStack_d1._1_3_ = 0;
    uStack_d1._0_1_ = 0;
    local_e0 = (undefined **)0x0;
                    /* try { // try from 006add1c to 006add3f has its CatchHandler @ 006ae92c */
    iVar13 = __system_property_get("persist.trackingservice.enable_half_rate_slam",&local_e0);
    if ((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0)) {
      bVar9 = false;
    }
    else {
      bVar9 = (int)uVar20 == 1;
    }
    if (((ulong)local_110 & 1) != 0) {
      free(local_100);
    }
    if (!bVar9) {
      if (*(char *)(param_1 + 0xa0) != '\0') {
        *(undefined1 *)(param_1 + 0xa0) = 0;
        uVar25 = *(undefined8 *)(*(long *)(param_1 + 0x140) + 0xa8);
        uVar27 = 0xbff0000000000000;
        if ((*(byte *)(DAT_019b3500 + 0x10) & 1) != 0) {
          uVar27 = uVar25;
        }
        FUN_0100f868(uVar27,*(long *)(param_1 + 0x278) + 0x20);
        FUN_01042108(uVar25,*(undefined8 *)(param_1 + 0x280));
        FUN_00afe45c(uVar25,param_1 + 0x280,*(undefined8 *)(param_1 + 200),
                     *(undefined1 *)(param_1 + 0xb8));
        FUN_00750ea0(*(undefined8 *)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x2b0));
      }
      goto LAB_006adf18;
    }
  }
  else if (((ulong)local_110 & 1) != 0) {
    free(local_100);
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  uVar27 = DAT_00418268;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  *(undefined8 *)(param_1 + 0xa4) = uVar27;
  dVar28 = *(double *)(*(long *)(param_1 + 0x140) + 0xa8) * 0.5;
  dVar26 = -1.0;
  if ((*(byte *)(DAT_019b3500 + 0x10) & 1) != 0) {
    dVar26 = dVar28;
  }
  FUN_0100f868(dVar26,*(long *)(param_1 + 0x278) + 0x20);
  FUN_01042108(dVar28,*(undefined8 *)(param_1 + 0x280));
  FUN_00afe45c(dVar28,param_1 + 0x280,*(undefined8 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xb8)
              );
  FUN_00750ea0(*(undefined8 *)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x2b0));
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                       "Enabling half-rate SLAM!",0x18);
  }
LAB_006adf18:
  FUN_006a9910(param_1,&DAT_019b3568,"enableVpsMultiFrameFeatureQuery",
               "oculus_enable_vps_multi_frame_feature_query");
  pcVar15 = (char *)FUN_0068b3fc(0x30);
  uVar3 = s_oculus_enable_granular_perfmonit_0039a939._16_8_;
  uVar2 = s_oculus_enable_granular_perfmonit_0039a939._0_8_;
  uVar27 = CONCAT35(s_oculus_enable_granular_perfmonit_0039a939._29_3_,
                    s_oculus_enable_granular_perfmonit_0039a939._24_5_);
  uVar25 = CONCAT53(s_oculus_enable_granular_perfmonit_0039a939._32_5_,
                    s_oculus_enable_granular_perfmonit_0039a939._29_3_);
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  uStack_d8 = (undefined7)_UNK_00411118;
  uStack_d1._0_1_ = (undefined1)((ulong)_UNK_00411118 >> 0x38);
  local_e0 = _DAT_00411110;
  *(undefined8 *)(pcVar15 + 8) = s_oculus_enable_granular_perfmonit_0039a939._8_8_;
  *(undefined8 *)pcVar15 = uVar2;
  *(undefined8 *)(pcVar15 + 0x18) = uVar27;
  *(undefined8 *)(pcVar15 + 0x10) = uVar3;
  *(undefined8 *)(pcVar15 + 0x1d) = uVar25;
  pcVar15[0x25] = '\0';
                    /* try { // try from 006adf6c to 006adf7b has its CatchHandler @ 006ae9bc */
  uVar11 = FUN_006a9400(param_1,&local_e0,0);
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  FUN_00f16990(uVar11 & 1);
  FUN_00afe990(param_1 + 0x280,uVar11 & 1,*(undefined8 *)(param_1 + 200));
  FUN_00750c18(*(undefined8 *)(param_1 + 0x1f8));
  if (*(char *)(param_1 + 0xb8) == '\0') {
    bVar10 = *(byte *)(DAT_019b3518 + 0x10) & 1;
  }
  else {
    bVar10 = 0;
  }
  uVar25 = *(undefined8 *)(param_1 + 0x298);
  uVar27 = FUN_0068b3fc(0x240);
  lVar21 = *(long *)(param_1 + 0x158);
  lVar17 = *(long *)(param_1 + 0x160) - lVar21;
  if ((lVar17 == -0xf8) || ((lVar21 == 0 && (lVar17 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 006ae018 to 006ae027 has its CatchHandler @ 006ae9a8 */
  FUN_006c7120(uVar27,(lVar17 >> 3) * -0x1084210842108421,lVar21,param_1 + 0x170,uVar25,bVar10);
  pvVar22 = *(void **)(param_1 + 0x350);
  *(undefined8 *)(param_1 + 0x350) = uVar27;
  if (pvVar22 != (void *)0x0) {
    FUN_006c8adc(pvVar22);
    free(pvVar22);
  }
  local_138 = *(undefined8 *)(DAT_019b34c0 + 0x10);
  uStack_130 = *(undefined8 *)(DAT_019b34c8 + 0x10);
  local_128 = *(undefined8 *)(DAT_019b34d0 + 0x10);
  local_120 = *(undefined8 *)(DAT_019b34d8 + 0x10);
  uVar27 = FUN_0068b3fc(0x1e1b0);
                    /* try { // try from 006ae0b4 to 006ae0bf has its CatchHandler @ 006ae994 */
  FUN_015f45c4(*(undefined8 *)(DAT_019b34e0 + 0x10),*(undefined8 *)(DAT_019b3410 + 0x10),uVar27,2,
               *(undefined4 *)(DAT_019b33f8 + 0x10),*(undefined4 *)(DAT_019b3400 + 0x10),&local_138,
               *(byte *)(DAT_019b3408 + 0x10) & 1);
  pvVar22 = *(void **)(param_1 + 0x318);
  *(undefined8 *)(param_1 + 0x318) = uVar27;
  if (pvVar22 != (void *)0x0) {
    FUN_006c383c(pvVar22);
    free(pvVar22);
  }
  FUN_00d10c54(*(undefined8 *)(param_1 + 0x2e8));
  pcVar15 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_oculus_enable_bolt_ramdump_0038cdb1._0_8_;
  uVar25 = CONCAT26(s_oculus_enable_bolt_ramdump_0038cdb1._16_2_,
                    s_oculus_enable_bolt_ramdump_0038cdb1._10_6_);
  uVar27 = CONCAT62(s_oculus_enable_bolt_ramdump_0038cdb1._10_6_,
                    s_oculus_enable_bolt_ramdump_0038cdb1._8_2_);
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  uStack_d8 = (undefined7)_UNK_004125f8;
  uStack_d1._0_1_ = (undefined1)((ulong)_UNK_004125f8 >> 0x38);
  local_e0 = _DAT_004125f0;
  *(undefined8 *)(pcVar15 + 0x12) = s_oculus_enable_bolt_ramdump_0038cdb1._18_8_;
  *(undefined8 *)(pcVar15 + 10) = uVar25;
  *(undefined8 *)(pcVar15 + 8) = uVar27;
  *(undefined8 *)pcVar15 = uVar2;
  pcVar15[0x1a] = '\0';
                    /* try { // try from 006ae118 to 006ae127 has its CatchHandler @ 006ae990 */
  uVar20 = FUN_006a9400(param_1,&local_e0,0);
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  if ((uVar20 & 1) != 0) {
    thunk_FUN_00b7f294();
  }
  pcVar15 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00416ee8;
  local_e0 = _DAT_00416ee0;
  uVar3 = s_oculus_enable_bolt_v24_mitigatio_0037aedb._24_8_;
  uVar2 = s_oculus_enable_bolt_v24_mitigatio_0037aedb._16_8_;
  uVar25 = s_oculus_enable_bolt_v24_mitigatio_0037aedb._8_8_;
  uVar27 = s_oculus_enable_bolt_v24_mitigatio_0037aedb._0_8_;
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  pcVar15[0x20] = 'n';
  pcVar15[0x21] = 's';
  uStack_d8 = (undefined7)uVar6;
  uStack_d1._0_1_ = (undefined1)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar15 + 8) = uVar25;
  *(undefined8 *)pcVar15 = uVar27;
  *(undefined8 *)(pcVar15 + 0x18) = uVar3;
  *(undefined8 *)(pcVar15 + 0x10) = uVar2;
  pcVar15[0x22] = '\0';
                    /* try { // try from 006ae178 to 006ae187 has its CatchHandler @ 006ae98c */
  uVar20 = FUN_006a9400(param_1,&local_e0,0);
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  if ((uVar20 & 1) != 0) {
    thunk_FUN_00b7f2e0();
  }
  pcVar15 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00411908;
  local_e0 = _DAT_00411900;
  uVar3 = s_oculus_enable_bolt_multithreaded_003868ac._24_8_;
  uVar2 = s_oculus_enable_bolt_multithreaded_003868ac._16_8_;
  uVar25 = s_oculus_enable_bolt_multithreaded_003868ac._8_8_;
  uVar27 = s_oculus_enable_bolt_multithreaded_003868ac._0_8_;
  uStack_d1._1_3_ = SUB83(pcVar15,0);
  uStack_cd = (undefined1)((ulong)pcVar15 >> 0x18);
  uStack_cc = (undefined4)((ulong)pcVar15 >> 0x20);
  pcVar15[0x20] = '_';
  pcVar15[0x21] = 'd';
  pcVar15[0x22] = 's';
  pcVar15[0x23] = 'p';
  uStack_d8 = (undefined7)uVar6;
  uStack_d1._0_1_ = (undefined1)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar15 + 8) = uVar25;
  *(undefined8 *)pcVar15 = uVar27;
  *(undefined8 *)(pcVar15 + 0x18) = uVar3;
  *(undefined8 *)(pcVar15 + 0x10) = uVar2;
  pcVar15[0x24] = '\0';
                    /* try { // try from 006ae1dc to 006ae1eb has its CatchHandler @ 006ae988 */
  uVar11 = FUN_006a9400(param_1,&local_e0,0);
  if (((ulong)local_e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_cc,CONCAT13(uStack_cd,uStack_d1._1_3_)));
  }
  FUN_008774f4(uVar11 & 1);
  uVar27 = FUN_0068b3fc(0x10);
                    /* try { // try from 006ae214 to 006ae217 has its CatchHandler @ 006ae984 */
  FUN_008772dc();
  pvVar22 = *(void **)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = uVar27;
  if (pvVar22 != (void *)0x0) {
    FUN_008773ec(pvVar22);
    free(pvVar22);
  }
  lVar21 = *(long *)(param_1 + 0x148) - *(long *)(param_1 + 0x140) >> 3;
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(DAT_019b33f0 + 0x10);
  local_e0 = (undefined **)0x0;
  uVar23 = lVar21 * -0x7d05f417d05f417d;
  uVar20 = *(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208) >> 3;
  if (uVar23 < uVar20 || uVar23 - uVar20 == 0) {
    if (uVar23 < uVar20) {
      *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208) + lVar21 * 0x17d05f417d05f418;
    }
  }
  else {
    FUN_006c2f20(param_1 + 0x208,uVar23 - uVar20,&local_e0);
  }
  local_e0 = (undefined **)((ulong)local_e0 & 0xffffffff00000000);
  uVar20 = *(long *)(param_1 + 0x228) - *(long *)(param_1 + 0x220) >> 2;
  if (uVar23 < uVar20 || uVar23 - uVar20 == 0) {
    if (uVar23 < uVar20) {
      *(long *)(param_1 + 0x228) = *(long *)(param_1 + 0x220) + lVar21 * 0xbe82fa0be82fa0c;
    }
  }
  else {
    FUN_006c3170(param_1 + 0x220,uVar23 - uVar20,&local_e0);
  }
  FUN_007bef70(*(undefined8 *)(param_1 + 0x130));
  uVar20 = FUN_006ac808(param_1);
  if ((uVar20 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Failed to prepare the pyramids",0x1e);
  }
  FUN_006acdcc(&local_e0,param_1);
  plVar16 = *(long **)(param_1 + 0x120);
  *(undefined ***)(param_1 + 0x120) = local_e0;
  ppuVar24 = local_e0;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
    ppuVar24 = *(undefined ***)(param_1 + 0x120);
  }
  local_148 = *(undefined8 *)(param_1 + 0x2e8);
  uVar25 = *(undefined8 *)(param_1 + 0x130);
  uVar27 = *(undefined8 *)(param_1 + 0x3f8);
  local_140 = *(long **)(param_1 + 0x2f0);
  if (local_140 != (long *)0x0) {
    FUN_0192a820(1,local_140 + 1);
  }
                    /* try { // try from 006ae338 to 006ae34b has its CatchHandler @ 006ae948 */
  FUN_007bcbfc(uVar25,ppuVar24,uVar27,&local_148);
  plVar16 = local_140;
  if ((local_140 != (long *)0x0) &&
     (lVar21 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar21 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  uVar27 = (**(code **)(**(long **)(param_1 + 0x3f8) + 0x40))();
  uVar25 = FUN_0068b3fc(0x40);
                    /* try { // try from 006ae39c to 006ae3a3 has its CatchHandler @ 006ae944 */
  FUN_007a4e70(uVar25,uVar27);
  plVar16 = *(long **)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x308) = uVar25;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
  if (*(long **)(param_1 + 0x3f8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x20))();
  }
  FUN_00c49910(*(undefined8 *)(param_1 + 0x278));
  lVar21 = param_1 + 0x360;
  FUN_006bece0(lVar21);
  FUN_006aeb4c(lVar21,*(long *)(param_1 + 0x1c8) - *(long *)(param_1 + 0x1c0) >> 3);
  lVar17 = *(long *)(param_1 + 0x1c0);
  if (*(long *)(param_1 + 0x1c8) != lVar17) {
    uVar20 = 0;
    do {
      plVar16 = *(long **)(lVar17 + uVar20 * 8);
      ppuVar24 = (undefined **)plVar16[0x22];
      (**(code **)(*plVar16 + 0x20))(&local_150);
                    /* try { // try from 006ae444 to 006ae44b has its CatchHandler @ 006aeb28 */
      pcVar15 = (char *)FUN_0068b3fc(0x50);
      local_118 = local_150;
      unaff_x28 = uVar20 | unaff_x28 & 0xffffffff00000000;
      local_150 = (long *)0x0;
      local_e0 = &PTR_FUN_0192e860;
      uStack_d8 = (undefined7)param_1;
      uStack_d1._0_1_ = (undefined1)((ulong)param_1 >> 0x38);
      uStack_d1._1_3_ = (undefined3)uVar20;
      uStack_cd = (undefined1)(uVar20 >> 0x18);
      uStack_cc = (undefined4)(unaff_x28 >> 0x20);
                    /* try { // try from 006ae470 to 006ae47b has its CatchHandler @ 006aead0 */
      local_c0 = &local_e0;
      FUN_015b395c(pcVar15,&local_118,&local_e0);
      if (&local_e0 == local_c0) {
        pcVar18 = (code *)(*local_c0)[4];
LAB_006ae4a0:
        (*pcVar18)();
      }
      else if (local_c0 != (undefined ***)0x0) {
        pcVar18 = (code *)(*local_c0)[5];
        goto LAB_006ae4a0;
      }
      plVar16 = local_118;
      local_118 = (long *)0x0;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
      }
      puVar19 = *(ulong **)(param_1 + 0x368);
      local_110 = ppuVar24;
      if (puVar19 < *(ulong **)(param_1 + 0x370)) {
        *puVar19 = (ulong)ppuVar24;
        pcStack_108 = (char *)0x0;
        puVar19[1] = (ulong)pcVar15;
        *(ulong **)(param_1 + 0x368) = puVar19 + 2;
      }
      else {
                    /* try { // try from 006ae4ec to 006ae4f7 has its CatchHandler @ 006aea44 */
        pcStack_108 = pcVar15;
        FUN_006c3474(lVar21,&local_110);
      }
      pcVar15 = pcStack_108;
      pcStack_108 = (char *)0x0;
      if (pcVar15 != (char *)0x0) {
        if (pcVar15[0x28] != '\0') {
          plVar16 = *(long **)(pcVar15 + 0x38);
          if ((plVar16 != (long *)0x0) &&
             (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar17 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            FUN_01910a4c(plVar16);
          }
          pcVar15[0x28] = '\0';
        }
        if (((*pcVar15 != '\0') && (plVar16 = *(long **)(pcVar15 + 0x10), plVar16 != (long *)0x0))
           && (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar17 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          FUN_01910a4c(plVar16);
        }
        free(pcVar15);
      }
      plVar16 = local_150;
      local_150 = (long *)0x0;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
      }
      lVar17 = *(long *)(param_1 + 0x1c0);
      uVar20 = uVar20 + 1;
    } while (uVar20 < (ulong)(*(long *)(param_1 + 0x1c8) - lVar17 >> 3));
  }
  lVar21 = *(long *)(param_1 + 0x158);
  uVar27 = 0xbff0000000000000;
  do {
    if (lVar21 == *(long *)(param_1 + 0x160)) {
LAB_006ae5c8:
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      local_b0 = 0;
      uStack_ac = 0;
      uStack_98 = 0;
      local_94 = 0;
      uStack_a0 = 0;
      uStack_9c = 0;
      pppuStack_c8 = (undefined ***)0x0;
      uStack_cd = 0;
      uStack_cc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      local_c0 = (undefined ***)0x0;
      uStack_d8 = 0;
      uStack_d1 = 0;
      local_e0 = (undefined **)0x0;
      iVar13 = __system_property_get("ro.vendor.audio.fcs.speaker",&local_e0);
      if (((iVar13 < 1) || (uVar20 = FUN_018495a0(&local_e0,iVar13), (uVar20 & 0xff00000000) == 0))
         || ((uVar20 & 0xffffffff) != 1)) {
        uVar11 = *(uint *)(DAT_019b3508 + 0x10);
      }
      else {
        uVar11 = *(uint *)(DAT_019b3510 + 0x10);
      }
      if (((0xe < uVar11) || ((1 << (ulong)(uVar11 & 0x1f) & 0x4765U) == 0)) && (uVar11 != 99)) {
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019b3170 & 1) == 0) && (iVar13 = FUN_0192134c(&DAT_019b3170), iVar13 != 0)) {
            DAT_019b3230 = 0;
            DAT_019b3228 = _UNK_0040ef08;
            DAT_019b3220 = _DAT_0040ef00;
            FUN_01921464(&DAT_019b3170);
          }
          lVar17 = FUN_018f5418();
          lVar21 = DAT_019b3220;
          if ((lVar17 < DAT_019b3220) ||
             (lVar17 = FUN_0192a4f0(DAT_019b3220,DAT_019b3228 + lVar17), lVar17 != lVar21)) {
            FUN_0192a790(1,&DAT_019b3230);
          }
          else {
            uVar14 = FUN_0192a640(0,&DAT_019b3230);
            FUN_006bb260(PTR_PTR_01997190,1,"{}: {}Unknown filter type {}",0x1c,
                         "iote.invalid_audio_coex_filter",0x1e,uVar14,(long)(int)uVar11);
          }
        }
        uVar20 = FUN_018047fc();
        if ((uVar20 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006bb370(0,"Fatal error","Unknown filter type {}",0x16,(long)(int)uVar11);
        }
        uVar11 = 0;
      }
      FUN_01609fa4(&local_e0,uVar27,uVar11,0);
      ppuVar24 = local_e0;
      local_e0 = (undefined **)0x0;
      plVar16 = *(long **)(param_1 + 0xb0);
      *(undefined ***)(param_1 + 0xb0) = ppuVar24;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
        ppuVar24 = local_e0;
        local_e0 = (undefined **)0x0;
        if (ppuVar24 != (undefined **)0x0) {
          (**(code **)(*ppuVar24 + 8))();
        }
      }
      FUN_0161f4bc(*(undefined8 *)(param_1 + 0x138));
      plVar16 = *(long **)(param_1 + 0x90);
      if (plVar16 != (long *)0x0) {
        pppuStack_c8 = &local_110;
        uStack_cc = 0;
        uStack_f0 = 0;
        local_e0 = (undefined **)0xffffffffffffffff;
        uStack_d8 = 0;
        uStack_d1 = 0;
        pcStack_108 = (char *)0x0;
        local_110 = (undefined **)0x0;
        uStack_f8 = 0;
        local_f3 = 0;
        local_100 = (char *)0x0;
        local_c0 = *(undefined ****)(param_1 + 0x238);
        uStack_ac = (undefined4)*(undefined8 *)(param_1 + 0x24c);
        uStack_a8 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x24c) >> 0x20);
        local_b0 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x244) >> 0x20);
        uStack_b8 = (undefined4)*(undefined8 *)(param_1 + 0x240);
        uStack_b4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x240) >> 0x20);
        uStack_90 = (undefined4)_UNK_00419930;
        uStack_8c = (undefined4)((ulong)_UNK_00419930 >> 0x20);
        local_94 = _UNK_0041992c;
        uStack_9c = _UNK_00419924;
        uStack_98 = _DAT_00419928;
        uStack_a4 = (undefined4)_DAT_0041991c;
        uStack_a0 = (undefined4)((ulong)_DAT_0041991c >> 0x20);
        uStack_88 = (undefined4)DAT_00419938;
        uStack_84 = (undefined4)((ulong)DAT_00419938 >> 0x20);
        local_80 = DAT_00419940;
        (**(code **)(*plVar16 + 0x30))(plVar16,&local_e0);
      }
      plVar16 = *(long **)PTR_DAT_01997910;
      if (plVar16 != (long *)0x0) {
        ppuVar24 = (undefined **)FUN_0068b3fc(0x30);
                    /* try { // try from 006ae748 to 006ae753 has its CatchHandler @ 006ae924 */
        FUN_01079744(ppuVar24,1,2);
                    /* try { // try from 006ae760 to 006ae76b has its CatchHandler @ 006ae910 */
        local_e0 = ppuVar24;
        (**(code **)(*plVar16 + 0x120))(plVar16,&local_e0);
        ppuVar24 = local_e0;
        local_e0 = (undefined **)0x0;
        if (ppuVar24 != (undefined **)0x0) {
          (**(code **)(*ppuVar24 + 8))();
        }
      }
      if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (*(char *)(lVar21 + 0x91) != '\0') {
      uVar27 = *(undefined8 *)(lVar21 + 0x88);
      goto LAB_006ae5c8;
    }
    lVar21 = lVar21 + 0xf8;
  } while( true );
}


// ==== 006aeb4c  FUN_006aeb4c  size=440

void FUN_006aeb4c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  void *__ptr;
  char *__ptr_00;
  long *plVar13;
  long lVar14;
  void *pvVar15;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 4) < param_2) {
    if (param_2 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = param_1[1];
    lVar8 = FUN_0068b3fc(param_2 * 0x10);
    uVar7 = lVar14 - (long)__ptr;
    lVar9 = lVar8 + uVar7;
    lVar1 = lVar8 + param_2 * 0x10;
    if (uVar7 == 0) {
      *param_1 = lVar9;
      param_1[1] = lVar9;
      param_1[2] = lVar1;
    }
    else {
      uVar5 = uVar7;
      if ((long)uVar7 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      uVar11 = (long)__ptr - lVar14;
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      uVar4 = uVar11;
      if ((long)uVar11 <= (long)uVar7) {
        uVar4 = uVar7;
      }
      uVar10 = 0;
      do {
        lVar2 = lVar14 + uVar10;
        lVar3 = lVar8 + uVar5 * (uVar4 >> 4) * 0x10 + uVar10;
        uVar10 = uVar10 - 0x10;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        uVar12 = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar3 + -8) = uVar12;
      } while (uVar11 != uVar10);
      uVar5 = uVar7;
      if ((long)uVar7 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      __ptr = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
      if ((long)uVar11 <= (long)uVar7) {
        uVar11 = uVar7;
      }
      *param_1 = lVar8 + uVar5 * (uVar11 >> 4) * 0x10 + uVar10;
      param_1[1] = lVar9;
      param_1[2] = lVar1;
      while (pvVar6 != __ptr) {
        __ptr_00 = *(char **)((long)pvVar6 + -8);
        pvVar15 = (void *)((long)pvVar6 + -0x10);
        *(undefined8 *)((long)pvVar6 + -8) = 0;
        pvVar6 = pvVar15;
        if (__ptr_00 != (char *)0x0) {
          if (__ptr_00[0x28] != '\0') {
            plVar13 = *(long **)(__ptr_00 + 0x38);
            if ((plVar13 != (long *)0x0) &&
               (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar9 == 0)) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              FUN_01910a4c(plVar13);
            }
            __ptr_00[0x28] = '\0';
          }
          if (((*__ptr_00 != '\0') &&
              (plVar13 = *(long **)(__ptr_00 + 0x10), plVar13 != (long *)0x0)) &&
             (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar9 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_01910a4c(plVar13);
          }
          free(__ptr_00);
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


// ==== 006aed04  FUN_006aed04  size=232

void FUN_006aed04(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *local_18;
  
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Resuming IOT Engine",0x13);
  }
  lVar3 = *(long *)(param_1 + 0x278);
  FUN_01010ae4(lVar3 + 0x20);
  FUN_01010ae4(lVar3 + 0x170);
  FUN_01010ae4(lVar3 + 0x2c0);
  FUN_007495a8(*(undefined8 *)(param_1 + 0x1f8));
  if (*(long *)(param_1 + 0x138) != 0) {
    FUN_0161f4bc();
  }
  if (*(long **)(param_1 + 0x3f8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x40))();
    FUN_007b80c8();
  }
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 006aeda4 to 006aedaf has its CatchHandler @ 006aee10 */
    FUN_01079744(plVar1,2,3);
                    /* try { // try from 006aedbc to 006aedc7 has its CatchHandler @ 006aedec */
    local_18 = plVar1;
    (**(code **)(*plVar2 + 0x120))(plVar2,&local_18);
    plVar2 = local_18;
    local_18 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return;
}


// ==== 006aee24  FUN_006aee24  size=236

void FUN_006aee24(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *local_18;
  
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Suspending IOT Engine",0x15);
  }
  FUN_007495b4(*(undefined8 *)(param_1 + 0x1f8));
  lVar3 = *(long *)(param_1 + 0x278);
  FUN_01010b60(lVar3 + 0x20);
  FUN_01010b60(lVar3 + 0x170);
  FUN_01010b60(lVar3 + 0x2c0);
  if (*(long **)(param_1 + 0x3f8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x40))();
    FUN_007b80c8();
  }
  if (*(char *)(param_1 + 0xb9) != '\0') {
    FUN_006aef48(param_1);
  }
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 006aeec8 to 006aeed3 has its CatchHandler @ 006aef34 */
    FUN_01079744(plVar1,3,2);
                    /* try { // try from 006aeee0 to 006aeeeb has its CatchHandler @ 006aef10 */
    local_18 = plVar1;
    (**(code **)(*plVar2 + 0x120))(plVar2,&local_18);
    plVar2 = local_18;
    local_18 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return;
}


// ==== 006aef48  FUN_006aef48  size=864

uint FUN_006aef48(long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  __pid_t __pid;
  uint uVar11;
  uint *local_b0;
  undefined *puStack_a8;
  long *local_a0;
  uint *local_90;
  undefined *puStack_88;
  long *local_80;
  uint local_74;
  long *local_70;
  undefined *puStack_68;
  uint *local_60;
  undefined *puStack_58;
  long *local_50;
  undefined *puStack_48;
  
  uVar6 = (**(code **)(*param_1 + 0x170))();
  local_74 = uVar6;
  uVar7 = FUN_006aff2c(param_1);
  uVar8 = FUN_006abcb0(param_1);
  bVar2 = *(byte *)(DAT_019b3520 + 0x10);
  uVar9 = FUN_006b02d4(param_1);
  iVar10 = FUN_006abb70(param_1);
  if (*(char *)((long)param_1 + 0x254) == '\0') {
    FUN_0191138c(&local_60,"Attempted to access the value of an uninitialized optional object.");
    local_60 = (uint *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 006af264 to 006af26b has its CatchHandler @ 006af30c */
    FUN_006be334(&local_60);
LAB_006af26c:
    iVar10 = FUN_0192134c(PTR_DAT_01997318);
    if (iVar10 != 0) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
LAB_006af014:
                    /* try { // try from 006af014 to 006af01f has its CatchHandler @ 006af2e8 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006af024 to 006af02f has its CatchHandler @ 006af2d0 */
    FUN_01911874(&local_b0,param_1 + 2);
    FUN_01910b6c(PTR_DAT_01997320);
    puStack_68 = (undefined *)((ulong)local_b0 >> 1 & 0x7f);
    local_70 = (long *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      puStack_68 = puStack_a8;
      local_70 = local_a0;
    }
                    /* try { // try from 006af05c to 006af077 has its CatchHandler @ 006af2b8 */
    FUN_018808a0(&local_60,
                 "Switching descriptor type without restarting trackingservice results in untested and undefined behaviour. This abort here ensures that we only ever use tested configurations. Previously configured {}."
                 ,200,0xd,&local_70);
    if (((ulong)local_90 & 1) != 0) {
      free(local_80);
    }
    local_90 = local_60;
    local_60 = (uint *)((ulong)local_60 & 0xffffffffffff0000);
    puStack_88 = puStack_58;
    local_80 = local_50;
    puVar5 = local_90;
    puVar1 = puStack_88;
    plVar4 = local_80;
    if (((ulong)local_b0 & 1) != 0) {
      free(local_a0);
      puVar5 = local_90;
      puVar1 = puStack_88;
      plVar4 = local_80;
    }
  }
  else {
    uVar8 = uVar8 ^ bVar2 & 1;
    uVar3 = uVar9 | uVar8 | uVar7 | *(uint *)(param_1 + 0x4b) != uVar6;
    uVar11 = (uint)(iVar10 != *(int *)(DAT_019b3560 + 0x10));
    uVar6 = uVar11 | uVar3;
    if (uVar11 == 0 && (uVar3 & 1) == 0) goto LAB_006af1d8;
    local_90 = (uint *)0x0;
    puStack_88 = (undefined *)0x0;
    local_80 = (long *)0x0;
    if ((uVar7 & 1) != 0) {
      param_1 = DAT_019b3428;
      if ((*PTR_DAT_01997318 & 1) == 0) goto LAB_006af26c;
      goto LAB_006af014;
    }
    if ((uVar8 & 1) == 0) {
      if ((uVar9 & 1) == 0) {
        if (iVar10 == *(int *)(DAT_019b3560 + 0x10)) {
          local_50 = param_1 + 0x4b;
          local_60 = &local_74;
          puStack_58 = PTR_FUN_01997968;
          puStack_48 = PTR_FUN_01997968;
                    /* try { // try from 006af20c to 006af227 has its CatchHandler @ 006af2a8 */
          FUN_018808a0(&local_b0,
                       "Switching pipeline type without restarting trackingservice results in untested and undefined behaviour in the tracking pipeline. This abort here ensures that we only ever use tested configurations. Trying to load {} while previously configured {}."
                       ,0xf7,0xff,&local_60);
          puVar5 = local_b0;
          puVar1 = puStack_a8;
          plVar4 = local_a0;
          if (((ulong)local_90 & 1) != 0) {
            free(local_80);
            puVar5 = local_b0;
            puVar1 = puStack_a8;
            plVar4 = local_a0;
          }
          goto LAB_006af16c;
        }
        local_b0 = (uint *)(ulong)*(uint *)(DAT_019b3560 + 0x10);
        puStack_a8 = (undefined *)0x0;
                    /* try { // try from 006af130 to 006af14b has its CatchHandler @ 006af2ac */
        FUN_018808a0(&local_60,
                     "Changing keypoint cache size requires restarting the tracking servicePreviously configured {}."
                     ,0x5e,1,&local_b0);
      }
      else {
        local_b0 = (uint *)(ulong)(*(byte *)(DAT_019b3528 + 0x10) & 1);
        puStack_a8 = (undefined *)0x0;
                    /* try { // try from 006af100 to 006af11b has its CatchHandler @ 006af2b0 */
        FUN_018808a0(&local_60,
                     "Enabling Map Merge requires the tracking service to restartPreviously configured {}."
                     ,0x54,7,&local_b0);
      }
    }
    else {
      local_b0 = (uint *)(ulong)(*(byte *)(DAT_019b3520 + 0x10) & 1);
      puStack_a8 = (undefined *)0x0;
                    /* try { // try from 006af0c8 to 006af0e3 has its CatchHandler @ 006af2b4 */
      FUN_018808a0(&local_60,
                   "Switching multiframe query type requires the tracking service to restart to enable the match cache bufferPreviously configured {}."
                   ,0x82,7,&local_b0);
    }
    puVar5 = local_60;
    puVar1 = puStack_58;
    plVar4 = local_50;
    if (((ulong)local_90 & 1) != 0) {
      free(local_80);
      puVar5 = local_60;
      puVar1 = puStack_58;
      plVar4 = local_50;
    }
  }
LAB_006af16c:
  local_80 = plVar4;
  puStack_88 = puVar1;
  local_90 = puVar5;
  if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
    puVar1 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    plVar4 = (long *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar1 = puStack_88;
      plVar4 = local_80;
    }
                    /* try { // try from 006af1a0 to 006af1bb has its CatchHandler @ 006af2ec */
    FUN_0069cf20(PTR_PTR_019978d8,1,"{}",2,plVar4,puVar1);
  }
                    /* try { // try from 006af1bc to 006af1c7 has its CatchHandler @ 006af2f0 */
  __pid = getpid();
  kill(__pid,0xc);
  if (((ulong)local_90 & 1) != 0) {
    free(local_80);
  }
LAB_006af1d8:
  return uVar6 & 1;
}


// ==== 006af320  FUN_006af320  size=228

void FUN_006af320(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long *local_d8 [20];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_0162f820(local_d8);
    plVar3 = *(long **)(param_1 + 0x60);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    (**(code **)(*plVar3 + 0x30))(plVar3,local_d8);
  }
  uVar2 = FUN_0192a670(0,param_1 + 0x270);
  plVar3 = *(long **)PTR_DAT_01997910;
  if (plVar3 != (long *)0x0) {
    plVar4 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 006af394 to 006af39f has its CatchHandler @ 006af428 */
    FUN_01079934(plVar4,uVar2,0);
                    /* try { // try from 006af3ac to 006af3b7 has its CatchHandler @ 006af404 */
    local_d8[0] = plVar4;
    (**(code **)(*plVar3 + 0x120))(plVar3,local_d8);
    plVar3 = local_d8[0];
    local_d8[0] = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006af43c  FUN_006af43c  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006af43c(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long *local_b8;
  undefined7 local_b0;
  undefined4 uStack_a9;
  undefined1 uStack_a5;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Stopping IOT Engine",0x13);
  }
  if (*(long **)(param_1 + 0x3f8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x28))();
  }
  *(undefined1 *)(param_1 + 800) = 0;
  plVar5 = *(long **)(param_1 + 0x90);
  if (plVar5 != (long *)0x0) {
    local_a0 = &local_50;
    local_a4 = 0;
    uStack_30 = 0;
    local_b8 = (long *)0xffffffffffffffff;
    local_b0 = 0;
    uStack_a9 = 0;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    local_33 = 0;
    uStack_40 = 0;
    uStack_98 = *(undefined8 *)(param_1 + 0x238);
    uStack_84 = *(undefined8 *)(param_1 + 0x24c);
    uStack_68 = _UNK_00419930;
    uStack_6c = _UNK_0041992c;
    uStack_74 = _UNK_00419924;
    local_70 = _DAT_00419928;
    uStack_7c = _DAT_0041991c;
    local_60 = DAT_00419938;
    uStack_88 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x244) >> 0x20);
    uStack_90 = (undefined4)*(undefined8 *)(param_1 + 0x240);
    local_8c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x240) >> 0x20);
    local_58 = DAT_00419940;
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_b8);
  }
  FUN_006af320(param_1);
  plVar5 = *(long **)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x308) = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_006bece0(param_1 + 0x360);
  FUN_007bef7c(*(undefined8 *)(param_1 + 0x130));
  plVar5 = *(long **)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x120) = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  pvVar10 = *(void **)(param_1 + 0x328);
  plVar5 = *(long **)((long)pvVar10 + 0x68);
  if (plVar5 == *(long **)((long)pvVar10 + 0x70)) {
    *(undefined8 *)(param_1 + 0x328) = 0;
  }
  else {
    do {
      lVar7 = *plVar5;
      uVar2 = *(ushort *)(lVar7 + 0x58);
      lVar8 = *(long *)(lVar7 + 0x40);
      if (uVar2 == 0xffff) {
        if (*(long *)(lVar7 + 0x48) - lVar8 >> 1 != 0) goto LAB_006af6e4;
      }
      else {
        lVar9 = 0;
        do {
          uVar2 = *(ushort *)(lVar8 + (ulong)uVar2 * 2);
          lVar9 = lVar9 + 1;
        } while (uVar2 != 0xffff);
        if (lVar9 != *(long *)(lVar7 + 0x48) - lVar8 >> 1) {
LAB_006af6e4:
          FUN_006af778(&local_b8);
          uVar1 = (ulong)local_b8 >> 1 & 0x7f;
          uVar4 = (ulong)&local_b8 | 1;
          if (((ulong)local_b8 & 1) != 0) {
            uVar1 = CONCAT17((undefined1)uStack_a9,local_b0);
            uVar4 = CONCAT44(local_a4,CONCAT13(uStack_a5,uStack_a9._1_3_));
          }
                    /* try { // try from 006af70c to 006af727 has its CatchHandler @ 006af75c */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(1,"(pyramidPool_->allReturned())",
                       "Not all pyramids returned on destruction. Owners when stopping tracking: {}"
                       ,0x4b,uVar4,uVar1);
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(long **)((long)pvVar10 + 0x70));
    *(undefined8 *)(param_1 + 0x328) = 0;
    if (pvVar10 == (void *)0x0) {
      pvVar10 = *(void **)(param_1 + 0x118);
      *(undefined8 *)(param_1 + 0x118) = 0;
      goto joined_r0x006af6dc;
    }
  }
  FUN_006c3738(pvVar10);
  free(pvVar10);
  pvVar10 = *(void **)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = 0;
joined_r0x006af6dc:
  if (pvVar10 != (void *)0x0) {
    FUN_008773ec(pvVar10);
    free(pvVar10);
  }
  pvVar10 = *(void **)(param_1 + 0x318);
  *(undefined8 *)(param_1 + 0x318) = 0;
  if (pvVar10 != (void *)0x0) {
    FUN_006c383c(pvVar10);
    free(pvVar10);
  }
  pvVar10 = *(void **)(param_1 + 0x350);
  *(undefined8 *)(param_1 + 0x350) = 0;
  if (pvVar10 != (void *)0x0) {
    FUN_006c8adc(pvVar10);
    free(pvVar10);
  }
  FUN_00afe990(param_1 + 0x280,0,*(undefined8 *)(param_1 + 200));
  plVar5 = *(long **)PTR_DAT_01997910;
  if (plVar5 != (long *)0x0) {
    plVar6 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 006af664 to 006af66f has its CatchHandler @ 006af750 */
    FUN_01079744(plVar6,2,1);
                    /* try { // try from 006af67c to 006af687 has its CatchHandler @ 006af72c */
    local_b8 = plVar6;
    (**(code **)(*plVar5 + 0x120))(plVar5,&local_b8);
    plVar5 = local_b8;
    local_b8 = (long *)0x0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006af778  FUN_006af778  size=1580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006af778(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  char *pcVar18;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  ulong *local_a0;
  undefined8 uStack_98;
  undefined *local_90 [2];
  ulong local_80;
  ulong uStack_78;
  ulong *local_70;
  
  uVar1 = *(uint *)PTR_DAT_01997970;
  uVar2 = *(uint *)(PTR_DAT_01997970 + 4);
  uVar3 = *(uint *)(PTR_DAT_01997970 + 8);
  uVar4 = *(uint *)(PTR_DAT_01997970 + 0xc);
  uVar5 = *(uint *)(PTR_DAT_01997970 + 0x10);
  uVar6 = *(uint *)(PTR_DAT_01997970 + 0x14);
  uVar7 = *(uint *)(PTR_DAT_01997970 + 0x18);
  uVar8 = *(uint *)(PTR_DAT_01997970 + 0x1c);
  uVar9 = *(uint *)(PTR_DAT_01997970 + 0x20);
  uVar10 = *(uint *)(PTR_DAT_01997970 + 0x24);
  if (uVar10 + uVar9 + uVar8 + uVar7 + uVar6 + uVar5 + uVar4 + uVar3 + uVar2 + uVar1 == 0) {
    pcVar18 = (char *)FUN_0068b3fc(0x30);
    uVar16 = _UNK_004121b8;
    uVar15 = _DAT_004121b0;
    uVar14 = s_No_shared_image_pyramids_in_use__003c3c3b._24_8_;
    uVar13 = s_No_shared_image_pyramids_in_use__003c3c3b._16_8_;
    uVar12 = s_No_shared_image_pyramids_in_use__003c3c3b._8_8_;
    uVar11 = s_No_shared_image_pyramids_in_use__003c3c3b._0_8_;
    param_1[2] = (ulong)pcVar18;
    pcVar18[0x20] = '\0';
    param_1[1] = uVar16;
    *param_1 = uVar15;
    *(undefined8 *)(pcVar18 + 8) = uVar12;
    *(undefined8 *)pcVar18 = uVar11;
    *(undefined8 *)(pcVar18 + 0x18) = uVar14;
    *(undefined8 *)(pcVar18 + 0x10) = uVar13;
  }
  else {
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    local_a0 = &local_d8;
    local_b0 = (char *)0x0;
    uStack_a8 = 0;
    local_c0 = PTR_DAT_01997978 + 0x10;
                    /* try { // try from 006af84c to 006af86b has its CatchHandler @ 006afda4 */
    FUN_0068fde8(&local_c0,"Shared image pyramids in use for: ",0x22,0,local_90,0);
    bVar17 = uVar1 == 0;
    if (uVar1 != 0) {
      local_c0 = "";
      uStack_b8 = 0;
      local_a0 = (ulong *)(ulong)uVar1;
      local_b0 = "Initializer";
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
                    /* try { // try from 006af8c8 to 006afd6f has its CatchHandler @ 006afda8 */
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
    }
    pcVar18 = ", ";
    if (uVar2 != 0) {
      local_a0 = (ulong *)(ulong)uVar2;
      uStack_98 = 0;
      local_c0 = "";
      if (uVar1 != 0) {
        local_c0 = pcVar18;
      }
      local_b0 = "Keyframe";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar3 != 0) {
      local_a0 = (ulong *)(ulong)uVar3;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "OnFrames";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar4 != 0) {
      local_a0 = (ulong *)(ulong)uVar4;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "Relocalization";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar5 != 0) {
      local_a0 = (ulong *)(ulong)uVar5;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "Mapper";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar6 != 0) {
      local_a0 = (ulong *)(ulong)uVar6;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "Tracker";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar7 != 0) {
      local_a0 = (ulong *)(ulong)uVar7;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "Unknown";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar8 != 0) {
      local_a0 = (ulong *)(ulong)uVar8;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "BBox3";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar9 != 0) {
      local_a0 = (ulong *)(ulong)uVar9;
      uStack_98 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_b0 = "Rviz";
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      local_90[0] = PTR_DAT_01997978 + 0x10;
      local_70 = &local_d8;
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
      bVar17 = false;
    }
    if (uVar10 != 0) {
      local_b0 = "KeypointCache";
      uStack_a8 = 0;
      local_c0 = "";
      if (!bVar17) {
        local_c0 = pcVar18;
      }
      local_a0 = (ulong *)(ulong)uVar10;
      uStack_b8 = 0;
      local_90[0] = PTR_DAT_01997978 + 0x10;
      uStack_98 = 0;
      local_70 = &local_d8;
      local_80 = local_d8 >> 1 & 0x7f;
      if ((local_d8 & 1) != 0) {
        local_80 = uStack_d0;
      }
      uStack_78 = local_80;
      FUN_0068fde8(local_90,"{}{}: {}",8,0x1cc,&local_c0,0);
    }
    param_1[2] = local_c8;
    param_1[1] = uStack_d0;
    *param_1 = local_d8;
  }
  return;
}


// ==== 006afdc4  FUN_006afdc4  size=360

void FUN_006afdc4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Deconfiguring IOT Engine",0x18);
  }
  *(undefined8 *)PTR_DAT_01997910 = 0;
  plVar1 = *(long **)(param_1 + 0x1f8);
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_00afe850(param_1 + 0x280,*(undefined8 *)(param_1 + 200));
  FUN_00f16990(0);
  plVar1 = *(long **)(param_1 + 0x278);
  *(undefined8 *)(param_1 + 0x278) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(param_1 + 0x3f8);
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(param_1 + 0x1e0);
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  if ((plVar1 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 != 0))
  {
    plVar1 = *(long **)(param_1 + 0x1f0);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    *(undefined8 *)(param_1 + 0x1f0) = 0;
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    plVar1 = *(long **)(param_1 + 0x1f0);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    *(undefined8 *)(param_1 + 0x1f0) = 0;
  }
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = *(long **)(param_1 + 0x2e0);
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 006aff2c  FUN_006aff2c  size=868

bool FUN_006aff2c(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  uVar5 = FUN_006a8e74();
  lVar2 = DAT_019b3428;
  puVar1 = PTR_DAT_01997318;
  if ((uVar5 & 1) == 0) {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 006affe0 to 006affeb has its CatchHandler @ 006b02d0 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006afff0 to 006afff7 has its CatchHandler @ 006b02b8 */
    FUN_01911874(local_38,lVar2 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar5 = (ulong)(local_38[0] >> 1);
    if ((local_38[0] & 1) != 0) {
      uVar5 = local_30;
    }
                    /* try { // try from 006b0020 to 006b003b has its CatchHandler @ 006b029c */
    if ((uVar5 != 4) ||
       (iVar4 = FUN_01912414(local_38,0,0xffffffffffffffff,&DAT_0038d492,4), iVar4 != 0)) {
      lVar2 = DAT_019b3428;
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006b004c to 006b0057 has its CatchHandler @ 006b02b4 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006b005c to 006b0063 has its CatchHandler @ 006b02b0 */
      FUN_01911874(local_50,lVar2 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar5 = (ulong)(local_50[0] >> 1);
      if ((local_50[0] & 1) != 0) {
        uVar5 = local_48;
      }
      if (uVar5 == 5) {
                    /* try { // try from 006b008c to 006b00a7 has its CatchHandler @ 006b0298 */
        iVar4 = FUN_01912414(local_50,0,0xffffffffffffffff,"udeep",5);
        bVar3 = iVar4 == 0;
      }
      else {
        bVar3 = false;
      }
      if ((local_50[0] & 1) != 0) {
        free(local_40);
      }
      goto joined_r0x006b0198;
    }
joined_r0x006b0198:
    bVar3 = true;
  }
  else {
    uVar5 = FUN_006a9610(param_1);
    lVar2 = DAT_019b3428;
    if ((uVar5 & 1) == 0) {
      if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006b00d0 to 006b00db has its CatchHandler @ 006b02a4 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006b00e0 to 006b00e7 has its CatchHandler @ 006b02a0 */
      FUN_01911874(local_38,lVar2 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar5 = (ulong)(local_38[0] >> 1);
      if ((local_38[0] & 1) != 0) {
        uVar5 = local_30;
      }
      if (uVar5 != 4) goto joined_r0x006b0198;
                    /* try { // try from 006b0110 to 006b012b has its CatchHandler @ 006b0290 */
      iVar4 = FUN_01912414(local_38,0,0xffffffffffffffff,&DAT_0038d492,4);
    }
    else {
      if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 006aff68 to 006aff73 has its CatchHandler @ 006b02ac */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006aff78 to 006aff7f has its CatchHandler @ 006b02a8 */
      FUN_01911874(local_38,lVar2 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar5 = (ulong)(local_38[0] >> 1);
      if ((local_38[0] & 1) != 0) {
        uVar5 = local_30;
      }
      if (uVar5 != 5) goto joined_r0x006b0198;
                    /* try { // try from 006affa8 to 006affc3 has its CatchHandler @ 006b0294 */
      iVar4 = FUN_01912414(local_38,0,0xffffffffffffffff,"udeep",5);
    }
    bVar3 = iVar4 != 0;
  }
joined_r0x006b0198:
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return bVar3;
}


// ==== 006b02d4  FUN_006b02d4  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_006b02d4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  ulong local_30;
  undefined8 uStack_28;
  char *local_20;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    local_20 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_oculus_enable_offline_map_merge_003a3064._0_8_;
    uVar2 = CONCAT71(s_oculus_enable_offline_map_merge_003a3064._16_7_,
                     s_oculus_enable_offline_map_merge_003a3064[0xf]);
    uVar1 = CONCAT17(s_oculus_enable_offline_map_merge_003a3064[0xf],
                     s_oculus_enable_offline_map_merge_003a3064._8_7_);
    uStack_28 = _UNK_00411918;
    local_30 = _DAT_00411910;
    *(undefined8 *)(local_20 + 0x17) = s_oculus_enable_offline_map_merge_003a3064._23_8_;
    *(undefined8 *)(local_20 + 0xf) = uVar2;
    *(undefined8 *)(local_20 + 8) = uVar1;
    *(undefined8 *)local_20 = uVar3;
    local_20[0x1f] = '\0';
                    /* try { // try from 006b0330 to 006b033f has its CatchHandler @ 006b0374 */
    bVar4 = FUN_006a9400(param_1,&local_30,0);
    if ((local_30 & 1) != 0) {
      free(local_20);
    }
  }
  else {
    bVar4 = *(byte *)(DAT_019b3528 + 0x10) & 1;
  }
  return (bVar4 ^ *(byte *)(DAT_019b3528 + 0x10)) & 1;
}


// ==== 006b0390  FUN_006b0390  size=1600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b0390(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined8 local_150;
  long local_148;
  long *local_140;
  pthread_t pStack_138;
  long *local_130;
  long *local_128;
  long alStack_120 [4];
  long *local_100;
  long *local_f0;
  long *local_e8;
  long alStack_e0 [4];
  long *local_c0;
  long *local_b0;
  long *local_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = FUN_006aef48();
  if ((uVar6 & 1) != 0) {
    uVar14 = 0;
    goto LAB_006b0978;
  }
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Starting IOTE PostProcessing",0x1c);
  }
  if (*(long **)(param_1 + 0x3f8) == (long *)0x0) {
    plVar12 = (long *)0x0;
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x30))(&local_b0);
    plVar12 = local_b0;
  }
                    /* try { // try from 006b0428 to 006b042f has its CatchHandler @ 006b0afc */
  FUN_00d104c0(&local_148,*(undefined8 *)(param_1 + 0x2e8));
  plVar11 = local_140;
  if (((*(byte *)(DAT_019b33c0 + 0x10) & 1) == 0) || (local_148 == 0)) {
    if (plVar12 != (long *)0x0) {
      plVar7 = (long *)0x0;
      goto LAB_006b055c;
    }
    uVar14 = 0;
    plVar12 = local_140;
  }
  else {
    if (local_140 != (long *)0x0) {
      FUN_0192a820(1,local_140 + 1);
    }
                    /* try { // try from 006b0460 to 006b0467 has its CatchHandler @ 006b0a24 */
    plVar7 = (long *)FUN_0068b3fc(0xb8);
    plVar7[2] = 0;
    plVar7[1] = 0;
    *(undefined8 *)((long)plVar7 + 0x6c) = 0;
    *(undefined8 *)((long)plVar7 + 100) = 0;
    plVar7[0xc] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[3] = 0;
    *plVar7 = (long)&PTR_FUN_0192e9b8;
    plVar7[0x14] = param_1;
    plVar7[0x15] = local_148;
    plVar7[0x16] = (long)plVar11;
                    /* try { // try from 006b04a4 to 006b04ab has its CatchHandler @ 006b0a1c */
    uVar8 = FUN_0068b3fc(8);
                    /* try { // try from 006b04b0 to 006b04b3 has its CatchHandler @ 006b0a10 */
    FUN_019146c4();
                    /* try { // try from 006b04b4 to 006b04bb has its CatchHandler @ 006b0a00 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar4 = _UNK_004140a8;
    uVar3 = _DAT_004140a0;
    *puVar9 = uVar8;
    puVar9[3] = plVar7;
    puVar9[2] = uVar4;
    puVar9[1] = uVar3;
                    /* try { // try from 006b04d0 to 006b04e7 has its CatchHandler @ 006b0a68 */
    iVar5 = pthread_create((pthread_t *)&local_b0,(pthread_attr_t *)0x0,FUN_006c5070,puVar9);
    if (iVar5 != 0) {
                    /* try { // try from 006b09b8 to 006b09c3 has its CatchHandler @ 006b0a68 */
                    /* WARNING: Subroutine does not return */
      FUN_019143cc(iVar5,"thread constructor failed");
    }
                    /* try { // try from 006b04ec to 006b04f3 has its CatchHandler @ 006b09f0 */
    FUN_019144ec(&local_b0);
    FUN_0191449c(&local_b0);
                    /* try { // try from 006b0500 to 006b0507 has its CatchHandler @ 006b09ec */
    FUN_01910b30(plVar7 + 3);
    uVar1 = *(uint *)(plVar7 + 0xe);
    if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 006b09c4 to 006b09cb has its CatchHandler @ 006b09dc */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
    FUN_0192a820(1,plVar7 + 1);
    *(uint *)(plVar7 + 0xe) = uVar1 | 2;
    FUN_01910b6c(plVar7 + 3);
    lVar10 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
    if (lVar10 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
LAB_006b055c:
    plVar11 = (long *)param_2[4];
    if (plVar11 == (long *)0x0) {
      local_100 = (long *)0x0;
LAB_006b05ec:
      local_c0 = (long *)0x0;
      local_b0 = plVar12;
      local_a8 = plVar7;
      plVar11 = local_100;
joined_r0x006b05b4:
      local_128 = (long *)0x0;
      local_130 = (long *)0x0;
      if (plVar11 != (long *)0x0) goto LAB_006b05b8;
LAB_006b05fc:
      local_e8 = (long *)0x0;
      local_f0 = (long *)0x0;
      local_80 = (long *)0x0;
    }
    else {
      local_130 = plVar12;
      local_128 = plVar7;
      if (param_2 == plVar11) {
        local_100 = alStack_120;
        (**(code **)(*plVar11 + 0x18))();
        plVar12 = local_130;
        plVar7 = local_128;
        plVar11 = local_100;
      }
      else {
                    /* try { // try from 006b0578 to 006b062b has its CatchHandler @ 006b0a58 */
        plVar11 = (long *)(**(code **)(*plVar11 + 0x10))();
        plVar12 = local_130;
        plVar7 = local_128;
      }
      local_100 = plVar11;
      if (plVar11 == (long *)0x0) goto LAB_006b05ec;
      local_128 = (long *)0x0;
      local_130 = (long *)0x0;
      if (alStack_120 != plVar11) {
        local_100 = (long *)0x0;
        local_b0 = plVar12;
        local_a8 = plVar7;
        local_c0 = plVar11;
        goto joined_r0x006b05b4;
      }
      local_c0 = alStack_e0;
      local_f0 = plVar12;
      local_e8 = plVar7;
                    /* try { // try from 006b0658 to 006b065f has its CatchHandler @ 006b09d8 */
      (**(code **)(*plVar11 + 0x18))(plVar11);
      local_b0 = local_f0;
      local_a8 = local_e8;
      plVar11 = local_c0;
      if (local_c0 == (long *)0x0) goto LAB_006b05fc;
LAB_006b05b8:
      local_e8 = (long *)0x0;
      local_f0 = (long *)0x0;
      if (alStack_e0 == plVar11) {
        local_80 = alStack_a0;
                    /* try { // try from 006b068c to 006b0693 has its CatchHandler @ 006b09d4 */
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      else {
        local_c0 = (long *)0x0;
        local_80 = plVar11;
      }
    }
                    /* try { // try from 006b0694 to 006b069b has its CatchHandler @ 006b0af4 */
    plVar12 = (long *)FUN_0068b3fc(0xc0);
    plVar12[2] = 0;
    plVar12[1] = 0;
    *plVar12 = (long)&PTR_FUN_0192ea18;
    plVar12[0x10] = (long)local_b0;
    plVar12[0x11] = (long)local_a8;
    *(undefined8 *)((long)plVar12 + 0x6c) = 0;
    *(undefined8 *)((long)plVar12 + 100) = 0;
    plVar12[0xc] = 0;
    plVar12[0xb] = 0;
    plVar12[10] = 0;
    plVar12[9] = 0;
    plVar12[8] = 0;
    plVar12[7] = 0;
    plVar12[6] = 0;
    plVar12[5] = 0;
    plVar12[4] = 0;
    plVar12[3] = 0;
    local_b0 = (long *)0x0;
    local_a8 = (long *)0x0;
    if (local_80 == (long *)0x0) {
      plVar12[0x16] = 0;
    }
    else if (alStack_a0 == local_80) {
      plVar12[0x16] = (long)(plVar12 + 0x12);
                    /* try { // try from 006b0718 to 006b071b has its CatchHandler @ 006b09d0 */
      (**(code **)(*local_80 + 0x18))();
    }
    else {
      plVar12[0x16] = (long)local_80;
      local_80 = (long *)0x0;
    }
                    /* try { // try from 006b071c to 006b0723 has its CatchHandler @ 006b0aec */
    uVar8 = FUN_0068b3fc(8);
                    /* try { // try from 006b0728 to 006b072b has its CatchHandler @ 006b0ae0 */
    FUN_019146c4();
                    /* try { // try from 006b072c to 006b0733 has its CatchHandler @ 006b0ad0 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar4 = _UNK_004140a8;
    uVar3 = _DAT_004140a0;
    *puVar9 = uVar8;
    puVar9[3] = plVar12;
    puVar9[2] = uVar4;
    puVar9[1] = uVar3;
                    /* try { // try from 006b0748 to 006b075f has its CatchHandler @ 006b0b04 */
    iVar5 = pthread_create(&pStack_138,(pthread_attr_t *)0x0,FUN_006c55d4,puVar9);
    if (iVar5 != 0) {
                    /* try { // try from 006b09ac to 006b09b7 has its CatchHandler @ 006b0b04 */
                    /* WARNING: Subroutine does not return */
      FUN_019143cc(iVar5,"thread constructor failed");
    }
                    /* try { // try from 006b0764 to 006b076b has its CatchHandler @ 006b0ac0 */
    FUN_019144ec(&pStack_138);
    FUN_0191449c(&pStack_138);
                    /* try { // try from 006b0774 to 006b077f has its CatchHandler @ 006b0abc */
    FUN_018f5a6c(&local_150,plVar12);
    lVar10 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1);
    if (lVar10 == 0) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    if (alStack_a0 == local_80) {
      pcVar13 = *(code **)(*local_80 + 0x20);
LAB_006b07cc:
      (*pcVar13)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar13 = *(code **)(*local_80 + 0x28);
      goto LAB_006b07cc;
    }
    plVar12 = local_a8;
    if ((local_a8 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    plVar12 = local_b0;
    if ((local_b0 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    if (alStack_e0 == local_c0) {
      pcVar13 = *(code **)(*local_c0 + 0x20);
LAB_006b084c:
      (*pcVar13)();
    }
    else if (local_c0 != (long *)0x0) {
      pcVar13 = *(code **)(*local_c0 + 0x28);
      goto LAB_006b084c;
    }
    plVar12 = local_e8;
    if ((local_e8 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    plVar12 = local_f0;
    if ((local_f0 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    uVar3 = local_150;
    local_150 = 0;
    local_b0 = *(long **)(param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x300) = uVar3;
    FUN_018f5adc(&local_b0);
    FUN_018f5adc(&local_150);
    if (alStack_120 == local_100) {
      pcVar13 = *(code **)(*local_100 + 0x20);
LAB_006b08f0:
      (*pcVar13)();
    }
    else if (local_100 != (long *)0x0) {
      pcVar13 = *(code **)(*local_100 + 0x28);
      goto LAB_006b08f0;
    }
    plVar12 = local_128;
    if ((local_128 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    plVar12 = local_130;
    if ((local_130 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar10 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
    }
    uVar14 = 1;
    plVar12 = local_140;
  }
  if ((plVar12 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar10 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
LAB_006b0978:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b0d54  FUN_006b0d54  size=104

void FUN_006b0d54(long param_1)

{
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Stopping IOTE PostProcessing",0x1c);
  }
  if (*(long **)(param_1 + 0x3f8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f8) + 0x38))();
  }
  if (*(long *)(param_1 + 0x300) != 0) {
    FUN_018f5aec(param_1 + 0x300);
    return;
  }
  return;
}


// ==== 006b0dbc  FUN_006b0dbc  size=356

uint FUN_006b0dbc(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  int *piVar4;
  char *__s;
  size_t __n;
  int iVar5;
  void *__dest;
  ulong uVar6;
  ulong local_270;
  size_t local_268;
  void *pvStack_260;
  int local_258;
  undefined4 uStack_254;
  undefined8 local_250;
  ulong local_248 [2];
  void *local_238;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_258 = 0;
  local_250 = FUN_01913fac();
  local_248[0] = 0;
  local_248[1] = 0;
  local_238 = (void *)0x0;
  uVar2 = FUN_006bd61c(param_1,local_248,&local_258);
  if ((local_248[0] & 1) != 0) {
    free(local_238);
  }
  if (local_258 == 0) {
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return uVar2 & 1;
  }
  uVar3 = FUN_01920e78(0x78);
  iVar5 = local_258;
  if (local_258 == 0) {
    piVar4 = (int *)__errno();
    iVar5 = *piVar4;
  }
                    /* try { // try from 006b0e68 to 006b0ec3 has its CatchHandler @ 006b0f44 */
  __s = (char *)__gnu_strerror_r(iVar5,local_248,0x200);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_270);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_270 | 1);
    local_270 = CONCAT71(local_270._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006b0ee4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_270 = uVar6 | 1;
    local_268 = __n;
    pvStack_260 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_006b0ee4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006b0ef0 to 006b0f1b has its CatchHandler @ 006b0f20 */
  FUN_006bd1dc(uVar3,&local_270,param_1,CONCAT44(uStack_254,local_258),local_250);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01997980,PTR_FUN_01997988);
}


// ==== 006b0f58  FUN_006b0f58  size=8

void FUN_006b0f58(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x310) = param_2;
  return;
}


// ==== 006b125c  FUN_006b125c  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b125c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  ushort uVar8;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar9;
  undefined1 local_a0 [2];
  undefined2 local_9e;
  ushort local_98 [4];
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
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
  local_98[0] = 0;
  local_80 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_oculus_enable_descriptor_vega_003ad2af._0_8_;
  uVar3 = CONCAT53(s_oculus_enable_descriptor_vega_003ad2af._16_5_,
                   s_oculus_enable_descriptor_vega_003ad2af._13_3_);
  uVar2 = CONCAT35(s_oculus_enable_descriptor_vega_003ad2af._13_3_,
                   s_oculus_enable_descriptor_vega_003ad2af._8_5_);
  uStack_88 = _UNK_004152a8;
  local_90 = _DAT_004152a0;
  *(undefined8 *)(local_80 + 0x15) = s_oculus_enable_descriptor_vega_003ad2af._21_8_;
  *(undefined8 *)(local_80 + 0xd) = uVar3;
  *(undefined8 *)(local_80 + 8) = uVar2;
  *(undefined8 *)local_80 = uVar4;
  local_80[0x1d] = '\0';
                    /* try { // try from 006b12b0 to 006b12bf has its CatchHandler @ 006b13bc */
  uVar5 = FUN_006a9400(param_1,&local_90,0);
  local_98[0] = CONCAT11(uVar5,(undefined1)local_98[0]) & 0x1ff;
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  local_a0[0] = 0;
  local_9e = (ushort)local_9e._1_1_ << 8;
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    local_80 = (char *)0x0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    iVar6 = __system_property_get("persist.trackingservice.enable_descriptor_vega",&local_90);
    uVar9 = extraout_w9;
    if ((iVar6 < 1) ||
       (uVar7 = FUN_018495a0(&local_90,iVar6), uVar9 = extraout_w9_00, (uVar7 & 0xff00000000) == 0))
    {
      uVar8 = 0;
    }
    else {
      uVar9 = (uint)((int)uVar7 == 1);
      uVar8 = 1;
    }
    local_9e = uVar8 | (ushort)(uVar9 << 8);
  }
  else if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Replay mode - ignoring android system properties",0x30);
  }
  FUN_0167ac54(local_98,local_a0,param_1 + 0xd0,*(byte *)(DAT_019b34a8 + 0x10) & 1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b13d8  FUN_006b13d8  size=112

void FUN_006b13d8(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_019979b0 + 0x10);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 9);
  }
  else {
    free((void *)param_1[0xe]);
    bVar1 = *(byte *)(param_1 + 9);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[0xb]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
    thunk_FUN_019237ac(param_1);
    return;
  }
  free((void *)param_1[6]);
  thunk_FUN_019237ac(param_1);
  return;
}


// ==== 006b1448  FUN_006b1448  size=112

void FUN_006b1448(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_019979b0 + 0x10);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 9);
  }
  else {
    free((void *)param_1[0xe]);
    bVar1 = *(byte *)(param_1 + 9);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[0xb]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)param_1[6]);
  }
  thunk_FUN_019237ac(param_1);
  free(param_1);
  return;
}


// ==== 006b1538  FUN_006b1538  size=272

void FUN_006b1538(undefined8 *param_1,long param_2,void *param_3,ulong param_4)

{
  size_t __n;
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  char *__s;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar8 = *(ulong *)(param_2 + 8);
  if ((uVar8 >> 0x3e & 1) != 0) {
    if ((long)uVar8 < 0) {
      lVar7 = *(long *)(param_2 + 0x10);
      plVar5 = (long *)(lVar7 + -0x20);
      lVar9 = *(long *)(lVar7 + -0x18);
    }
    else {
      lVar7 = *(long *)(param_2 + 0x10);
      plVar5 = (long *)(lVar7 + -0x10);
      lVar9 = *(long *)(lVar7 + -8);
    }
    if (lVar9 != 0) {
      puVar10 = (uint *)(*plVar5 + 8);
      do {
        __s = *(char **)(puVar10 + -2);
        sVar4 = strlen(__s);
        __n = sVar4;
        if (param_4 <= sVar4) {
          __n = param_4;
        }
        if (__n == 0) {
          if (sVar4 == param_4) goto LAB_006b15d8;
        }
        else {
          iVar3 = memcmp(__s,param_3,__n);
          if ((sVar4 == param_4) && (iVar3 == 0)) {
LAB_006b15d8:
            uVar1 = *puVar10;
            uVar6 = (ulong)uVar1;
            if (-1 < (int)uVar1) {
              *(undefined4 *)(param_1 + 2) = 0;
              if ((long)uVar8 < 0) {
                if ((int)uVar8 <= (int)uVar1) {
                  return;
                }
                puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x20);
                uVar12 = puVar2[1];
                uVar11 = *puVar2;
                *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar2 + 2);
              }
              else {
                if (0xe < (int)uVar1) {
                  return;
                }
                uVar8 = uVar8 >> ((uVar6 & 0xf) << 2);
                *(uint *)(param_1 + 2) = (uint)uVar8 & 0xf;
                if ((uVar8 & 0xf) == 0) {
                  return;
                }
                puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x10);
                uVar12 = puVar2[1];
                uVar11 = *puVar2;
              }
              param_1[1] = uVar12;
              *param_1 = uVar11;
              return;
            }
            break;
          }
        }
        lVar9 = lVar9 + -1;
        puVar10 = puVar10 + 4;
      } while (lVar9 != 0);
    }
  }
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


// ==== 006b1648  FUN_006b1648  size=1276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b1648(long *param_1,undefined1 param_2 [16],long param_3,long param_4,long param_5,
                 long param_6)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined *puVar20;
  long lVar21;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  long lVar28;
  float local_d0;
  long local_cc;
  undefined8 local_c0;
  long lStack_b8;
  long local_b0;
  undefined4 local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined4 local_88;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar24 = _UNK_00415c78;
  lVar23 = _DAT_00415c70;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_5 < 0) {
    FUN_006b1b44(param_1,param_4 + 0x100);
    goto LAB_006b1aa4;
  }
  local_78 = 0;
  lStack_70 = 0;
  local_90 = 0;
  local_88 = 0;
  lStack_98 = _UNK_00415c78;
  local_a0 = _DAT_00415c70;
  if (*(long *)(param_6 + 0x38) == 0) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                         "StateBuffer: History is empty.",0x1e);
    }
    lVar24 = _UNK_00415c78;
    lVar23 = _DAT_00415c70;
    param_1[6] = 0;
    param_1[10] = 0;
    uVar17 = 0;
    uVar15 = 0;
    uVar18 = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *param_1 = -1;
    param_1[2] = lStack_70;
    param_1[1] = local_78;
    param_1[5] = lVar24;
    param_1[4] = lVar23;
    param_1[9] = lVar24;
    param_1[8] = lVar23;
    uVar19 = 1;
  }
  else {
    uVar9 = FUN_006b1e3c(param_6,param_5,&local_a0);
    uVar27 = local_88;
    lVar25 = local_90;
    lVar14 = lStack_98;
    lVar13 = local_a0;
    if ((uVar9 & 1) == 0) {
      local_d0 = extraout_s0;
      if (*(long *)(param_6 + 0x38) == 0) {
        lVar13 = -1;
        lVar14 = -1;
        if (param_5 < 0) goto LAB_006b18c4;
LAB_006b17f8:
        if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
          pcVar11 = 
          "Could not retrieve historic pose from buffer. [Requested is newer]. Oldest: {} - newest: {} req: {}"
          ;
LAB_006b18f0:
          uVar12 = 99;
LAB_006b195c:
          local_d0 = (float)FUN_006b300c(PTR_PTR_019971a8,2,pcVar11,uVar12,lVar13,lVar14,param_5);
        }
        uVar15 = 0;
      }
      else {
        uVar9 = *(ulong *)(param_6 + 0x40);
        uVar1 = *(ulong *)(param_6 + 0x48);
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar1 / uVar9;
        }
        uVar16 = (*(long *)(param_6 + 0x38) + uVar1) - 1;
        lVar13 = *(long *)(*(long *)(param_6 + 0x30) + (uVar1 - uVar3 * uVar9) * 8);
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar16 / uVar9;
        }
        lVar14 = *(long *)(*(long *)(param_6 + 0x30) + (uVar16 - uVar1 * uVar9) * 8);
        if (lVar14 < param_5) goto LAB_006b17f8;
LAB_006b18c4:
        uVar15 = *(uint *)(PTR_PTR_019971a8 + 0x10) & 0xe;
        if (lVar13 <= param_5) {
          if (uVar15 == 0) goto LAB_006b1970;
          pcVar11 = 
          "Could not retrieve historic pose from buffer. [Unknown reason]. Oldest: {} - newest: {} req: {}"
          ;
          uVar12 = 0x5f;
          goto LAB_006b195c;
        }
        if (uVar15 != 0) {
          pcVar11 = 
          "Could not retrieve historic pose from buffer. [Requested is older]. Oldest: {} - newest: {} req: {}"
          ;
          goto LAB_006b18f0;
        }
      }
LAB_006b1970:
      bVar5 = false;
      uVar17 = 0;
      uVar26 = 0;
      lVar25 = 0;
      uVar18 = 0;
      uVar19 = 1;
      param_5 = -1;
      uVar27 = 0;
      lVar28 = 0;
      lVar13 = lVar23;
      lVar14 = lVar24;
    }
    else {
      local_b0 = 0;
      lStack_b8 = _UNK_00415c78;
      local_c0 = _DAT_00415c70;
      local_a8 = 0;
      fVar22 = (float)FUN_006b2d40(param_6,param_5,&local_c0);
      uVar26 = local_a8;
      lVar28 = local_b0;
      lVar24 = lStack_b8;
      lVar23 = local_c0;
      puVar20 = PTR_DAT_019979f0;
      bVar2 = *(byte *)(param_4 + 0x790);
      if (bVar2 - 1 < 3) {
        uVar9 = FUN_006b2ec8(param_6,param_5,&local_d0);
        puVar20 = PTR_DAT_01997a00;
        fVar22 = extraout_s0_00;
        if (((uVar9 & 1) == 0) || (fVar22 = local_d0, NAN(local_d0))) {
          if ((bVar2 & 0xfe) == 2) {
            if ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xe) != 0) {
              fVar22 = (float)thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,
                                                 *(undefined8 *)(PTR_PTR_019971a8 + 8),
                                                 "StateBuffer: Could not get velocity from buffer. Currently in 6DOF but requested timestamp did not have velocity estimate (was 3dof)."
                                                 ,0x85);
            }
          }
          else if ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xe) != 0) {
            if (((*PTR_DAT_019979f8 & 1) == 0) &&
               (iVar8 = FUN_0192134c(PTR_DAT_019979f8), uVar6 = _UNK_00413398,
               uVar12 = _DAT_00413390, iVar8 != 0)) {
              *(undefined4 *)(puVar20 + 0x10) = 0;
              *(undefined8 *)(puVar20 + 8) = uVar6;
              *(undefined8 *)puVar20 = uVar12;
              FUN_01921464(PTR_DAT_019979f8);
            }
            lVar10 = FUN_018f5418();
            lVar21 = *(long *)puVar20;
            if ((lVar10 < lVar21) ||
               (lVar10 = FUN_0192a4f0(lVar21,*(long *)(puVar20 + 8) + lVar10,puVar20),
               lVar10 != lVar21)) goto LAB_006b1a18;
            uVar7 = FUN_0192a640(0,puVar20 + 0x10);
            pcVar11 = 
            "{}StateBuffer: Could not get velocity from buffer. Currently in 3DoF but requested timestamp did not have velocity estimate."
            ;
            uVar12 = 0x7c;
            goto LAB_006b18a4;
          }
          bVar5 = false;
          local_d0 = fVar22;
        }
        else {
          bVar5 = true;
          param_3 = local_cc;
        }
      }
      else if ((PTR_PTR_019971a8[0x10] & 0xe) == 0) {
        bVar5 = false;
        local_d0 = fVar22;
      }
      else {
        if (((*PTR_DAT_019979e8 & 1) == 0) &&
           (iVar8 = FUN_0192134c(PTR_DAT_019979e8), uVar6 = _UNK_00413398, uVar12 = _DAT_00413390,
           iVar8 != 0)) {
          *(undefined4 *)(puVar20 + 0x10) = 0;
          *(undefined8 *)(puVar20 + 8) = uVar6;
          *(undefined8 *)puVar20 = uVar12;
          FUN_01921464(PTR_DAT_019979e8);
        }
        lVar10 = FUN_018f5418();
        lVar21 = *(long *)puVar20;
        if ((lVar10 < lVar21) ||
           (lVar10 = FUN_0192a4f0(lVar21,*(long *)(puVar20 + 8) + lVar10,puVar20), lVar10 != lVar21)
           ) {
LAB_006b1a18:
          local_d0 = (float)FUN_0192a790(1,puVar20 + 0x10);
        }
        else {
          uVar7 = FUN_0192a640(0,puVar20 + 0x10);
          pcVar11 = 
          "{}StateBuffer: Could not get velocity from buffer. Not currently tracking in 6DoF or 3DoF."
          ;
          uVar12 = 0x5a;
LAB_006b18a4:
          local_d0 = (float)FUN_006bebd8(PTR_PTR_019971a8,2,pcVar11,uVar12,uVar7);
        }
        bVar5 = false;
      }
      uVar15 = *(uint *)(param_4 + 0x794);
      uVar19 = *(undefined1 *)(param_4 + 0x79a);
      uVar17 = *(undefined1 *)(param_4 + 0x790);
      uVar18 = *(undefined1 *)(param_4 + 0x799);
    }
    *param_1 = param_5;
    param_1[5] = lVar24;
    param_1[4] = lVar23;
    param_1[6] = lVar28;
    *(undefined4 *)(param_1 + 7) = uVar26;
    param_1[9] = lVar14;
    param_1[8] = lVar13;
    param_1[10] = lVar25;
    *(undefined4 *)(param_1 + 0xb) = uVar27;
    param_1[2] = lStack_70;
    param_1[1] = local_78;
    *(undefined1 *)(param_1 + 0xc) = 0;
    if (bVar5) {
      *(float *)((long)param_1 + 100) = local_d0;
      param_1[0xd] = param_3;
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x12) = uVar17;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(uint *)((long)param_1 + 0x94) = uVar15;
  *(undefined1 *)(param_1 + 0x13) = uVar19;
  *(undefined1 *)((long)param_1 + 0x99) = uVar18;
  *(undefined1 *)((long)param_1 + 0x93) = local_c0._2_1_;
  *(undefined2 *)((long)param_1 + 0x91) = (undefined2)local_c0;
LAB_006b1aa4:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b1b44  FUN_006b1b44  size=760

/* WARNING: Removing unreachable block (ram,0x006b1d20) */
/* WARNING: Removing unreachable block (ram,0x006b1d94) */
/* WARNING: Removing unreachable block (ram,0x006b1d24) */
/* WARNING: Removing unreachable block (ram,0x006b1d40) */

void FUN_006b1b44(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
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
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x13) = 1;
  *param_1 = *param_2;
  uVar8 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar8;
  fVar13 = *(float *)(param_2 + 4);
  uVar1 = *(undefined4 *)((long)param_2 + 0x24);
  uVar7 = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((long)param_1 + 0x34) = uVar7;
  *(float *)(param_1 + 4) = fVar13;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  fVar10 = *(float *)(param_2 + 6);
  fVar11 = *(float *)((long)param_2 + 0x34);
  *(float *)(param_1 + 6) = fVar10;
  *(float *)((long)param_1 + 0x34) = fVar11;
  fVar12 = *(float *)(param_2 + 7);
  *(float *)(param_1 + 7) = fVar12;
  fVar22 = *(float *)(param_2 + 5);
  fVar16 = *(float *)((long)param_2 + 0x2c);
  fVar9 = *(float *)(param_2 + 8);
  fVar17 = *(float *)((long)param_2 + 0x44);
  fVar19 = *(float *)(param_2 + 9);
  fVar18 = *(float *)((long)param_2 + 0x4c);
  fVar20 = *(float *)((long)param_2 + 0x24);
  fVar21 = (fVar17 + fVar22 * (fVar16 + fVar9 * fVar18 * fVar13)) - fVar19 * fVar20;
  fVar24 = ((fVar18 * fVar16 - fVar9 * fVar13) - fVar20 * fVar17) - fVar22 * fVar19;
  fVar23 = (fVar16 + fVar17 * fVar18 * fVar20 + fVar19 * fVar13) - fVar22 * fVar9;
  fVar22 = (fVar9 + fVar20 * (fVar16 + fVar19 * fVar18 * fVar22)) - fVar17 * fVar13;
  fVar25 = fVar17 * fVar12 - fVar19 * fVar11;
  fVar26 = fVar19 * fVar10 - fVar9 * fVar12;
  fVar14 = fVar9 * fVar11 - fVar17 * fVar10;
  fVar25 = fVar25 + fVar25;
  fVar26 = fVar26 + fVar26;
  fVar14 = fVar14 + fVar14;
  fVar13 = fVar21 * fVar21;
  fVar16 = fVar23 * fVar23;
  auVar15._4_4_ = fVar16;
  auVar15._0_4_ = fVar13;
  auVar15._8_4_ = fVar22 * fVar22;
  auVar15._12_4_ = fVar24 * fVar24;
  auVar4._4_4_ = fVar16;
  auVar4._0_4_ = fVar13;
  auVar4._8_4_ = fVar22 * fVar22;
  auVar4._12_4_ = fVar24 * fVar24;
  auVar15 = NEON_ext(auVar15,auVar4,8,1);
  fVar13 = SQRT(fVar13 + fVar16 + auVar15._0_4_ + auVar15._4_4_);
  fVar24 = fVar24 / fVar13;
  fVar20 = -(fVar21 / fVar13);
  fVar21 = -(fVar23 / fVar13);
  fVar22 = -(fVar22 / fVar13);
  fVar13 = fVar20 * fVar20;
  fVar16 = fVar21 * fVar21;
  auVar5._4_4_ = fVar16;
  auVar5._0_4_ = fVar13;
  auVar5._8_4_ = fVar22 * fVar22;
  auVar5._12_4_ = fVar24 * fVar24;
  auVar6._4_4_ = fVar16;
  auVar6._0_4_ = fVar13;
  auVar6._8_4_ = fVar22 * fVar22;
  auVar6._12_4_ = fVar24 * fVar24;
  auVar15 = NEON_ext(auVar5,auVar6,8,1);
  fVar16 = SQRT(fVar13 + fVar16 + auVar15._0_4_ + auVar15._4_4_);
  fVar10 = *(float *)(param_2 + 10) + fVar18 + fVar25 * fVar10 + (fVar17 * fVar14 - fVar19 * fVar26)
  ;
  fVar11 = *(float *)((long)param_2 + 0x54) +
           fVar18 + fVar26 * fVar11 + (fVar19 * fVar25 - fVar9 * fVar14);
  fVar13 = *(float *)(param_2 + 0xb) + (fVar9 * fVar26 - fVar17 * fVar25) + fVar18 + fVar14 * fVar12
  ;
  fVar20 = fVar20 / fVar16;
  fVar21 = fVar21 / fVar16;
  fVar22 = fVar22 / fVar16;
  fVar24 = fVar24 / fVar16;
  fVar9 = fVar11 * fVar22 - fVar13 * fVar21;
  fVar12 = fVar13 * fVar20 - fVar10 * fVar22;
  fVar16 = fVar10 * fVar21 - fVar11 * fVar20;
  fVar9 = fVar9 + fVar9;
  fVar12 = fVar12 + fVar12;
  fVar16 = fVar16 + fVar16;
  param_1[9] = CONCAT44(fVar24,fVar22);
  param_1[8] = CONCAT44(fVar21,fVar20);
  *(float *)(param_1 + 10) = (fVar9 * fVar24 - fVar10) + (fVar16 * fVar21 - fVar12 * fVar22);
  *(float *)((long)param_1 + 0x54) = (fVar9 * fVar22 - fVar16 * fVar20) + (fVar12 * fVar24 - fVar11)
  ;
  *(float *)(param_1 + 0xb) = (fVar12 * fVar20 - fVar9 * fVar21) + (fVar16 * fVar24 - fVar13);
  if (*(char *)(param_2 + 0x36) != '\0') {
    uVar1 = *(undefined4 *)((long)param_2 + 0x1bc);
    uVar8 = *(undefined8 *)((long)param_2 + 0x1b4);
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(undefined4 *)((long)param_1 + 0x6c) = uVar1;
    *(undefined8 *)((long)param_1 + 100) = uVar8;
  }
  if (*(char *)(param_1 + 0xe) == '\0') {
    if (*(char *)(param_2 + 0x38) != '\0') {
      uVar1 = *(undefined4 *)((long)param_2 + 0x1cc);
      uVar8 = *(undefined8 *)((long)param_2 + 0x1c4);
      *(undefined1 *)(param_1 + 0xe) = 1;
      *(undefined4 *)((long)param_1 + 0x7c) = uVar1;
      *(undefined8 *)((long)param_1 + 0x74) = uVar8;
    }
    cVar2 = *(char *)(param_1 + 0x10);
    cVar3 = *(char *)(param_2 + 0x3a);
  }
  else if (*(char *)(param_2 + 0x38) == '\0') {
    *(undefined1 *)(param_1 + 0xe) = 0;
    cVar2 = *(char *)(param_1 + 0x10);
    cVar3 = *(char *)(param_2 + 0x3a);
  }
  else {
    *(undefined8 *)((long)param_1 + 0x74) = *(undefined8 *)((long)param_2 + 0x1c4);
    *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)param_2 + 0x1cc);
    cVar2 = *(char *)(param_1 + 0x10);
    cVar3 = *(char *)(param_2 + 0x3a);
  }
  if (cVar2 == '\0') {
    if (cVar3 != '\0') {
      uVar1 = *(undefined4 *)((long)param_2 + 0x1dc);
      uVar8 = *(undefined8 *)((long)param_2 + 0x1d4);
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined4 *)((long)param_1 + 0x8c) = uVar1;
      *(undefined8 *)((long)param_1 + 0x84) = uVar8;
    }
  }
  else if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined8 *)((long)param_1 + 0x84) = *(undefined8 *)((long)param_2 + 0x1d4);
    *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)((long)param_2 + 0x1dc);
  }
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)param_2 + 0x694);
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)((long)param_2 + 0x69a);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0xd2);
  return;
}


// ==== 006b420c  FUN_006b420c  size=60

void FUN_006b420c(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 006b4220 to 006b4227 has its CatchHandler @ 006b424c */
  FUN_006b4ab4(param_1,&local_18);
                    /* try { // try from 006b422c to 006b422f has its CatchHandler @ 006b4248 */
  FUN_006b91d4(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 006b4284  FUN_006b4284  size=204

void FUN_006b4284(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  ulong local_38;
  ulong local_28;
  
  plVar4 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar4 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
    plVar4 = (long *)((ulong)plVar4 | (ulong)~uVar3 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_38 = (ulong)plVar1 | (ulong)~uVar3 & 1;
      goto LAB_006b42f8;
    }
  }
  local_38 = 0;
LAB_006b42f8:
                    /* try { // try from 006b42fc to 006b430b has its CatchHandler @ 006b4350 */
  FUN_006b43a0(&local_28,param_3,&local_38);
  uVar2 = local_28;
  local_28 = 0;
  plVar1 = (long *)(local_38 & 0xfffffffffffffffc);
  *param_1 = (ulong)plVar4;
  param_1[1] = uVar2;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_38 & 3, local_38 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  return;
}


// ==== 006b43a0  FUN_006b43a0  size=172

void FUN_006b43a0(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_28;
  long local_18;
  
  FUN_006b4674(&local_18,param_2);
  plVar1 = (long *)(*param_3 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    local_28 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_28 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
                    /* try { // try from 006b43f4 to 006b4403 has its CatchHandler @ 006b4450 */
  FUN_006b44cc(param_1,&local_18,&local_28);
  plVar1 = (long *)(local_28 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_28 & 3, local_28 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
                    /* try { // try from 006b442c to 006b442f has its CatchHandler @ 006b444c */
  FUN_006b4a24(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 006b44ac  FUN_006b44ac  size=32

void FUN_006b44ac(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00fd90b4();
    *param_1 = 0;
  }
  return;
}


// ==== 006b44cc  FUN_006b44cc  size=376

void FUN_006b44cc(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_006b45fc:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_006b4548;
            }
          }
          else {
LAB_006b4548:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 006b4558 to 006b4563 has its CatchHandler @ 006b4608 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_006b4604;
      }
      goto LAB_006b45fc;
    }
  }
  FUN_006b4984();
LAB_006b4604:
                    /* try { // try from 006b4604 to 006b4607 has its CatchHandler @ 006b463c */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 006b4558 with catch @ 006b4608 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b4674  FUN_006b4674  size=144

void FUN_006b4674(undefined8 *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long local_28;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    local_28 = *(long *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
                    /* try { // try from 006b46a0 to 006b46a7 has its CatchHandler @ 006b4718 */
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b46ac to 006b46b7 has its CatchHandler @ 006b4704 */
  FUN_00fd852c(plVar3,2,1);
  lVar2 = local_28;
  *plVar3 = (long)(PTR_DAT_01997920 + 0x10);
  *(int *)(plVar3 + 0x11) = iVar1;
  if (iVar1 == 1) {
    local_28 = 0;
    plVar3[0x12] = lVar2;
    FUN_018f5594(&local_28);
  }
  *param_1 = plVar3;
  return;
}


// ==== 006b4984  FUN_006b4984  size=68

void FUN_006b4984(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"No executor provided to via");
  local_20[0] = PTR_DAT_01997a38 + 0x10;
                    /* try { // try from 006b49ac to 006b49b3 has its CatchHandler @ 006b49b4 */
  uVar1 = FUN_006b49c8(local_20);
                    /* catch() { ... } // from try @ 006b49ac with catch @ 006b49b4 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b49c8  FUN_006b49c8  size=56

void FUN_006b49c8(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b4a00(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997a40,PTR_FUN_01997a30);
}


// ==== 006b4a00  FUN_006b4a00  size=36

void FUN_006b4a00(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997a38 + 0x10);
  return;
}


// ==== 006b4a24  FUN_006b4a24  size=104

void FUN_006b4a24(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 006b4a70 to 006b4a73 has its CatchHandler @ 006b4a90 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 006b4a80 to 006b4a87 has its CatchHandler @ 006b4a8c */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 006b4ab4  FUN_006b4ab4  size=272

void FUN_006b4ab4(ulong *param_1,ulong *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  long local_50;
  long local_48;
  ulong local_40;
  ulong local_38;
  
  plVar5 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar5 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5);
    plVar5 = (long *)((ulong)plVar5 | (ulong)~uVar4 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_40 = (ulong)plVar1 | (ulong)~uVar4 & 1;
      goto LAB_006b4b28;
    }
  }
  local_40 = 0;
LAB_006b4b28:
  FUN_006b915c(&local_48,param_2 + 1);
  local_50 = *param_3;
  *param_3 = 0;
                    /* try { // try from 006b4b44 to 006b4b57 has its CatchHandler @ 006b4bdc */
  FUN_006b4c6c(&local_38,&local_40,&local_48,&local_50);
  uVar3 = local_38;
  local_38 = 0;
                    /* try { // try from 006b4b64 to 006b4b67 has its CatchHandler @ 006b4bd8 */
  FUN_006b91d4(local_50);
  if (local_50 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 006b4b78 to 006b4b7b has its CatchHandler @ 006b4bc4 */
  FUN_006b4a24(local_48);
  if (local_48 != 0) {
    FUN_00fd90b4();
  }
  plVar1 = (long *)(local_40 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_40 & 3, local_40 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  *param_1 = (ulong)plVar5;
  param_1[1] = uVar3;
  return;
}


// ==== 006b4c6c  FUN_006b4c6c  size=216

void FUN_006b4c6c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong local_30;
  long local_28;
  
  FUN_006b4dac(&local_28,param_3,param_4);
  uVar3 = *param_2;
                    /* try { // try from 006b4c94 to 006b4cb7 has its CatchHandler @ 006b4d78 */
  plVar2 = (long *)FUN_00eb3728();
  if ((uVar3 & 0xfffffffffffffffc) == (long)plVar2 + *(long *)(*plVar2 + -0x48)) {
    FUN_006b525c(&local_28);
  }
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar2 == (long *)0x0) {
    local_30 = 0;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_30 = (ulong)plVar2 | (ulong)~uVar1 & 1;
  }
                    /* try { // try from 006b4cec to 006b4cfb has its CatchHandler @ 006b4d48 */
  FUN_006b5538(param_1,&local_28,&local_30);
  plVar2 = (long *)(local_30 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar3 = local_30 & 3, local_30 = 0, uVar3 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
                    /* try { // try from 006b4d24 to 006b4d27 has its CatchHandler @ 006b4d44 */
  FUN_006b78e8(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 006b4dac  FUN_006b4dac  size=1028

void FUN_006b4dac(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long *plVar8;
  long *plVar9;
  long *local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_80;
  long *plStack_78;
  undefined8 local_70;
  long **local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_48 [8];
  
  local_68 = &local_80;
  local_80 = (long *)0x0;
  plStack_78 = (long *)0x0;
  local_70 = 0;
                    /* try { // try from 006b4ddc to 006b4df3 has its CatchHandler @ 006b51f4 */
  FUN_006b5808(&local_68,param_3,param_2);
  FUN_006b58a4(&local_68,extraout_x1,param_3);
                    /* try { // try from 006b4df4 to 006b4dfb has its CatchHandler @ 006b518c */
  plVar4 = (long *)FUN_0068b3fc(0x50);
  plVar4[2] = 0;
  puVar1 = PTR_DAT_01997a48 + 0x10;
  plVar8 = plVar4 + 1;
  *plVar8 = 0;
  *plVar4 = (long)puVar1;
  plVar9 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar9 = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[9] = 0;
                    /* try { // try from 006b4e34 to 006b4e3b has its CatchHandler @ 006b5174 */
  plVar5 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b4e40 to 006b4e4f has its CatchHandler @ 006b5164 */
  FUN_00fd852c(plVar5,1,2);
  puVar1 = PTR_DAT_01997a50;
  plVar4[4] = (long)plVar5;
  plVar4[5] = 0;
  *(undefined4 *)(plVar4 + 5) = 2;
  plVar4[6] = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  *(undefined4 *)(plVar4 + 7) = 2;
  *(undefined1 *)(plVar4 + 9) = 0;
  *plVar5 = (long)(puVar1 + 0x10);
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 006b4e88 to 006b4e97 has its CatchHandler @ 006b512c */
  FUN_006b651c(param_2,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 006b4ed8 to 006b4ee7 has its CatchHandler @ 006b5128 */
  FUN_006b6a2c(param_3,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((char)*plVar9 == '\0') {
    *(undefined1 *)(plVar4 + 3) = 1;
    if (plVar4[4] != 0) {
      *param_1 = plVar4[4];
      if (local_80 == plStack_78) {
LAB_006b5008:
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
        plVar5 = local_80;
        if (lVar6 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
          plVar5 = local_80;
        }
        local_80 = plVar5;
        plVar4 = plStack_78;
        if (plVar5 != (long *)0x0) {
          while (plVar8 = plVar4, plVar8 != plVar5) {
            plVar4 = plVar8 + -1;
            lVar6 = *plVar4;
            *plVar4 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 006b5074 to 006b5077 has its CatchHandler @ 006b5258 */
              FUN_00fd766c(plVar8 + -1);
            }
          }
          plStack_78 = plVar5;
          free(local_80);
        }
        return;
      }
                    /* try { // try from 006b4f40 to 006b4f4f has its CatchHandler @ 006b5124 */
      FUN_006b56e0(&local_68,param_1,auStack_48);
                    /* try { // try from 006b4f54 to 006b4f57 has its CatchHandler @ 006b5120 */
      FUN_006b78e8(*param_1);
      if (*param_1 != 0) {
        FUN_00fd90b4();
        *param_1 = 0;
      }
      pplVar3 = local_68;
      local_68 = (long **)0x0;
      *param_1 = (long)pplVar3;
                    /* try { // try from 006b4f74 to 006b4f7b has its CatchHandler @ 006b5114 */
      FUN_006b78e8(0);
      if (local_68 != (long **)0x0) {
        FUN_00fd90b4();
      }
      if (*param_1 != 0) {
                    /* try { // try from 006b4f90 to 006b4f93 has its CatchHandler @ 006b5190 */
        uVar7 = FUN_00fd8498();
        local_90 = local_70;
        plStack_98 = plStack_78;
        local_a0 = local_80;
        plStack_78 = (long *)0x0;
        local_70 = 0;
        local_80 = (long *)0x0;
                    /* try { // try from 006b4fac to 006b4fb3 has its CatchHandler @ 006b50b8 */
        FUN_00fd81c4(uVar7,&local_a0);
        plVar5 = local_a0;
        plVar9 = plStack_98;
        if (local_a0 != (long *)0x0) {
          while (plVar2 = plVar9, plVar2 != plVar5) {
            plVar9 = plVar2 + -1;
            lVar6 = *plVar9;
            *plVar9 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 006b4fec to 006b4fef has its CatchHandler @ 006b5254 */
              FUN_00fd766c(plVar2 + -1);
            }
          }
          plStack_98 = plVar5;
          free(local_a0);
        }
        goto LAB_006b5008;
      }
      goto LAB_006b50b4;
    }
  }
  else {
                    /* try { // try from 006b50ac to 006b50b3 has its CatchHandler @ 006b51c4 */
    FUN_006b6df0();
  }
  FUN_006b60c0();
LAB_006b50b4:
                    /* try { // try from 006b50b4 to 006b50b7 has its CatchHandler @ 006b5190 */
  uVar7 = FUN_006b48cc();
  plVar5 = local_a0;
                    /* catch() { ... } // from try @ 006b4fac with catch @ 006b50b8 */
  if (local_a0 != (long *)0x0) {
    while (plVar9 = plStack_98, plVar9 != plVar5) {
      plStack_98 = plVar9 + -1;
      lVar6 = *plStack_98;
      *plStack_98 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 006b50f8 to 006b50fb has its CatchHandler @ 006b5110 */
        FUN_00fd766c(plVar9 + -1);
      }
    }
    plStack_98 = plVar5;
    free(local_a0);
  }
                    /* try { // try from 006b5198 to 006b519b has its CatchHandler @ 006b51b0 */
  FUN_006b78e8(*param_1);
  if (*param_1 != 0) {
    FUN_00fd90b4();
    *param_1 = 0;
  }
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar5 = local_80;
  plVar4 = plStack_78;
  if (local_80 != (long *)0x0) {
    while (plVar8 = plVar4, plVar8 != plVar5) {
      plVar4 = plVar8 + -1;
      lVar6 = *plVar4;
      *plVar4 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 006b5234 to 006b5237 has its CatchHandler @ 006b5250 */
        FUN_00fd766c(plVar8 + -1);
      }
    }
    plStack_78 = plVar5;
    free(local_80);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


// ==== 006b525c  FUN_006b525c  size=512

/* WARNING: Removing unreachable block (ram,0x006b5438) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_006b525c(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong local_48;
  long *local_40;
  long *local_38;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b52e4 with catch @ 006b5458
                        */
    FUN_0068b1e8();
  }
  plVar5 = (long *)FUN_00fd8498();
  if (plVar5 == (long *)0x0) {
    FUN_006b7c04(param_1);
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b5290 to 006b529f has its CatchHandler @ 006b54cc */
    FUN_00fd852c(plVar6,1,2);
    local_40 = (long *)CONCAT71(local_40._1_7_,1);
    *plVar6 = (long)(PTR_DAT_01997a50 + 0x10);
                    /* try { // try from 006b52bc to 006b52cb has its CatchHandler @ 006b549c */
    local_38 = plVar6;
    FUN_006b7978(param_1,&local_40,1);
    if (local_38 != (long *)0x0) {
      if ((char)local_40 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 006b52e4 to 006b52e7 has its CatchHandler @ 006b5458 */
      FUN_006b63c8(local_38);
    }
                    /* try { // try from 006b52e8 to 006b52ef has its CatchHandler @ 006b5494 */
    plVar7 = (long *)FUN_0068b3fc(0x40);
    lVar3 = _UNK_0040ef18;
    lVar2 = _DAT_0040ef10;
    puVar1 = PTR_DAT_01997a58 + 0x10;
    plVar9 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
    plVar7[2] = 0;
    plVar7[3] = 0;
    *(undefined1 *)(plVar7 + 4) = 0;
    *(undefined4 *)(plVar7 + 5) = 0;
    *plVar7 = (long)puVar1;
    plVar7[1] = 0;
    plVar7[7] = lVar3;
    plVar7[6] = lVar2;
    if (((ulong)plVar7 & 1) == 0) {
      if (plVar9 == (long *)0x0) {
        local_48 = 0;
      }
      else {
        uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_48 = (ulong)plVar9 | (ulong)~uVar4 & 1;
      }
    }
    else {
      local_48 = (ulong)plVar9 | 1;
    }
                    /* try { // try from 006b5364 to 006b536f has its CatchHandler @ 006b5464 */
    FUN_00fd7cb4(plVar5,&local_48);
    plVar9 = (long *)(local_48 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar8 = local_48 & 3, local_48 = 0, uVar8 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    if (plVar6 != (long *)0x0) {
      plVar5 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
      do {
        uVar8 = FUN_00fd844c();
        if ((uVar8 & 1) != 0) goto LAB_006b53cc;
                    /* try { // try from 006b53ac to 006b53bf has its CatchHandler @ 006b54e0 */
        FUN_00f55814(plVar5 + 6);
        local_40 = plVar5;
        FUN_006b8aa8(&local_40);
      } while (plVar6 != (long *)0x0);
    }
                    /* try { // try from 006b53c8 to 006b53d3 has its CatchHandler @ 006b54dc */
    FUN_006b48cc();
LAB_006b53cc:
    FUN_006b7ae8(plVar5);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
                    /* try { // try from 006b53e4 to 006b53eb has its CatchHandler @ 006b5460 */
    FUN_006b78e8(0);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar6;
    if ((plVar5 != (long *)0x0) && (((ulong)plVar7 & 3) == 0)) {
      (**(code **)(*plVar5 + 0x30))(plVar5);
    }
                    /* try { // try from 006b542c to 006b542f has its CatchHandler @ 006b545c */
    FUN_006b78e8(0);
  }
  return param_1;
}


// ==== 006b5538  FUN_006b5538  size=376

void FUN_006b5538(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_006b5668:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_006b55b4;
            }
          }
          else {
LAB_006b55b4:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 006b55c4 to 006b55cf has its CatchHandler @ 006b5674 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_006b5670;
      }
      goto LAB_006b5668;
    }
  }
  FUN_006b4984();
LAB_006b5670:
                    /* try { // try from 006b5670 to 006b5673 has its CatchHandler @ 006b56a8 */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 006b55c4 with catch @ 006b5674 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b56e0  FUN_006b56e0  size=256

void FUN_006b56e0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long *unaff_x19;
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 *local_48;
  long *plStack_40;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (*param_2 == 0) {
    FUN_006b48cc();
  }
  else {
    local_28 = FUN_00fd8498();
    local_48 = &local_28;
    plStack_40 = param_2;
    FUN_006b6e90(auStack_38,&local_48);
    local_50 = *param_2;
                    /* try { // try from 006b5720 to 006b5733 has its CatchHandler @ 006b57e4 */
    FUN_006b6f90(&local_48,&local_50,auStack_18,param_4,0);
    FUN_006b7870(param_1,&local_48);
    if (local_48 != (undefined8 *)0x0) {
      FUN_00fd90b4();
      local_48 = (undefined8 *)0x0;
    }
    if (local_50 != 0) {
      FUN_00fd90b4();
    }
    *param_2 = 0;
    FUN_00fd7794(auStack_60,auStack_38);
    unaff_x19 = param_1;
    if (*param_1 != 0) {
      FUN_00fd781c(*param_1 + 0x58,auStack_60);
      FUN_00fd77b8(auStack_60);
      FUN_00fd77b8(auStack_38);
      return;
    }
  }
                    /* try { // try from 006b57a4 to 006b57a7 has its CatchHandler @ 006b57a8 */
  uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b57a4 with catch @ 006b57a8
                        */
  FUN_00fd77b8(auStack_60);
                    /* try { // try from 006b57b8 to 006b57bb has its CatchHandler @ 006b57d0 */
  FUN_006b78e8(*unaff_x19);
  if (*unaff_x19 != 0) {
    FUN_00fd90b4();
    *unaff_x19 = 0;
  }
  FUN_00fd77b8(auStack_38);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b5808  FUN_006b5808  size=148

void FUN_006b5808(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 006b5850 to 006b5857 has its CatchHandler @ 006b587c */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 006b5864 to 006b586b has its CatchHandler @ 006b58a0 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b5850 with catch @ 006b587c
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 006b588c to 006b5893 has its CatchHandler @ 006b589c */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 006b58a4  FUN_006b58a4  size=148

void FUN_006b58a4(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 006b58ec to 006b58f3 has its CatchHandler @ 006b5918 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 006b5900 to 006b5907 has its CatchHandler @ 006b593c */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b58ec with catch @ 006b5918
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 006b5928 to 006b592f has its CatchHandler @ 006b5938 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 006b5940  FUN_006b5940  size=296

void FUN_006b5940(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *__ptr;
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
  lVar6 = *param_2;
  plVar3 = (long *)(lVar2 + lVar8 * 8);
  *param_2 = 0;
  plVar4 = plVar3 + 1;
  *plVar3 = lVar6;
  __ptr = (long *)*param_1;
  plVar7 = (long *)param_1[1];
  lVar2 = lVar2 + uVar1 * 8;
  if (plVar7 == __ptr) {
    *param_1 = (long)plVar3;
    param_1[1] = (long)plVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      plVar7 = plVar7 + -1;
      lVar8 = *plVar7;
      *plVar7 = 0;
      plVar3 = plVar3 + -1;
      *plVar3 = lVar8;
    } while (__ptr != plVar7);
    __ptr = (long *)*param_1;
    plVar7 = (long *)param_1[1];
    *param_1 = (long)plVar3;
    param_1[1] = (long)plVar4;
    param_1[2] = lVar2;
    while (plVar3 = plVar7, plVar3 != __ptr) {
      plVar7 = plVar3 + -1;
      lVar8 = *plVar7;
      *plVar7 = 0;
      if (lVar8 != 0) {
                    /* try { // try from 006b5a1c to 006b5a1f has its CatchHandler @ 006b5a68 */
        FUN_00fd766c(plVar3 + -1);
      }
    }
  }
  if (__ptr == (long *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 006b5a6c  FUN_006b5a6c  size=20

void FUN_006b5a6c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997a48 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 006b5a80  FUN_006b5a80  size=40

void FUN_006b5a80(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997a48 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006b5aa8  FUN_006b5aa8  size=8

void FUN_006b5aa8(long param_1)

{
  FUN_006b5bcc(param_1 + 0x18);
  return;
}


// ==== 006b651c  FUN_006b651c  size=272

void FUN_006b651c(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_01997ab0;
      local_48 = (code *)PTR_FUN_01997ab8;
                    /* try { // try from 006b65a0 to 006b65b3 has its CatchHandler @ 006b662c */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_006b6628;
    }
  }
  FUN_006b48cc();
LAB_006b6628:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b6a2c  FUN_006b6a2c  size=272

void FUN_006b6a2c(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_01997ae0;
      local_48 = (code *)PTR_FUN_01997ae8;
                    /* try { // try from 006b6ab0 to 006b6ac3 has its CatchHandler @ 006b6b3c */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_006b6b38;
    }
  }
  FUN_006b48cc();
LAB_006b6b38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b6df0  FUN_006b6df0  size=68

void FUN_006b6df0(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Future already retrieved");
  local_20[0] = PTR_DAT_01997af0 + 0x10;
                    /* try { // try from 006b6e18 to 006b6e1f has its CatchHandler @ 006b6e20 */
  uVar1 = FUN_006b6e34(local_20);
                    /* catch() { ... } // from try @ 006b6e18 with catch @ 006b6e20 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b6e34  FUN_006b6e34  size=56

void FUN_006b6e34(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b6e6c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997af8,PTR_FUN_01997a30);
}


// ==== 006b6e6c  FUN_006b6e6c  size=36

void FUN_006b6e6c(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997af0 + 0x10);
  return;
}


// ==== 006b6e90  FUN_006b6e90  size=216

void FUN_006b6e90(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_48 [16];
  long local_38;
  undefined1 auStack_30 [16];
  long local_18;
  
  if (*(long *)*param_2 != 0) {
    FUN_00fd7954(&local_18);
    FUN_00fd7780(param_1,&local_18);
    lVar1 = local_18;
    local_18 = 0;
    if (lVar1 != 0) {
                    /* try { // try from 006b6ed0 to 006b6ed7 has its CatchHandler @ 006b6f8c */
      FUN_00fd766c(&local_18);
    }
    return;
  }
  plVar2 = (long *)param_2[1];
  FUN_00fd8414(&local_38);
  FUN_00fd7780(auStack_30,&local_38);
  lVar1 = local_38;
  local_38 = 0;
  if (lVar1 != 0) {
                    /* try { // try from 006b6f0c to 006b6f13 has its CatchHandler @ 006b6f64 */
    FUN_00fd766c(&local_38);
  }
                    /* try { // try from 006b6f14 to 006b6f1f has its CatchHandler @ 006b6f78 */
  FUN_00fd78bc(auStack_48,auStack_30);
  if (*plVar2 != 0) {
    FUN_00fd781c(*plVar2 + 0x58,auStack_48);
    FUN_00fd77b8(auStack_48);
    FUN_00fd7794(param_1,auStack_30);
    FUN_00fd77b8(auStack_30);
    return;
  }
                    /* try { // try from 006b6f60 to 006b6f63 has its CatchHandler @ 006b6f68 */
  FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b6f0c with catch @ 006b6f64
                        */
  FUN_0068b1e8();
}


// ==== 006b6f90  FUN_006b6f90  size=372

void FUN_006b6f90(undefined8 *param_1,long *param_2,undefined1 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 local_70 [8];
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b6fc0 to 006b6fcb has its CatchHandler @ 006b7154 */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_01997a50 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 006b70e0 to 006b70e3 has its CatchHandler @ 006b71a4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 006b6fe4 to 006b6feb has its CatchHandler @ 006b71a4 */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 006b6ff8 to 006b6ffb has its CatchHandler @ 006b7168 */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70[0] = *param_3;
        local_68 = 1;
        local_60 = plVar3;
                    /* try { // try from 006b709c to 006b70ab has its CatchHandler @ 006b70f0 */
        FUN_006b71c4(param_2,local_70,param_5);
        FUN_006b77f8(local_70);
                    /* try { // try from 006b70b8 to 006b70bb has its CatchHandler @ 006b70ec */
        FUN_006b78e8(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_006b70e8;
    }
  }
                    /* try { // try from 006b70e4 to 006b70e7 has its CatchHandler @ 006b7168 */
  FUN_006b48cc();
LAB_006b70e8:
                    /* try { // try from 006b70e8 to 006b70eb has its CatchHandler @ 006b7120 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b70b8 with catch @ 006b70ec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b7174 with catch @ 006b7190
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 006b71c4  FUN_006b71c4  size=252

void FUN_006b71c4(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 006b7218 to 006b722b has its CatchHandler @ 006b7284 */
      FUN_006b72c0(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 006b7218 with catch @ 006b7284 */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 006b72c0  FUN_006b72c0  size=300

void FUN_006b72c0(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  long local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98;
  long local_90;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x10) == 0) ||
     (uVar4 = FUN_00fd844c(*(long *)(param_2 + 0x10)), (uVar4 & 1) != 0)) {
    local_98 = 0;
    local_90 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[8];
    lVar5 = *(long *)(param_2 + 0x10);
    param_2[8] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    local_98 = 0;
    local_90 = 0;
    local_b8[0] = uVar1;
    local_b0 = uVar2;
    local_a8 = lVar5;
    if ((lVar5 != 0) && (uVar4 = FUN_00fd844c(lVar5), (uVar4 & 1) == 0)) {
      local_b0 = 0;
      local_a8 = 0;
      local_a0[0] = uVar1;
      local_98 = uVar2;
      local_90 = lVar5;
    }
  }
  local_70 = PTR_FUN_01997b00;
  local_68 = (code *)PTR_FUN_01997b08;
  FUN_006b77f8(local_b8);
                    /* try { // try from 006b7390 to 006b73a3 has its CatchHandler @ 006b73ec */
  FUN_00fd8658(param_1,local_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,local_a0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006b7870  FUN_006b7870  size=120

void FUN_006b7870(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 006b78c8 to 006b78cb has its CatchHandler @ 006b78cc */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b78c8 with catch @ 006b78cc
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 006b78e8  FUN_006b78e8  size=104

void FUN_006b78e8(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 006b7934 to 006b7937 has its CatchHandler @ 006b7954 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 006b7944 to 006b794b has its CatchHandler @ 006b7950 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 006b7978  FUN_006b7978  size=284

void FUN_006b7978(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_80[0] = *param_2;
      *param_2 = 0;
      local_78 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      local_50 = PTR_FUN_01997b10;
      local_48 = (code *)PTR_FUN_01997b18;
                    /* try { // try from 006b7a08 to 006b7a1b has its CatchHandler @ 006b7a94 */
      FUN_00fd8658(lVar4,local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_006b7a90;
    }
  }
  FUN_006b48cc();
LAB_006b7a90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b7ae8  FUN_006b7ae8  size=280

void FUN_006b7ae8(long param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  void *__ptr;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  undefined1 auStack_28 [4];
  uint local_24;
  
  puVar2 = (ulong *)(param_1 + 0x28);
  uVar6 = *puVar2;
  uVar5 = (uint)uVar6;
  uVar3 = uVar5;
  if (((uVar6 & 0xfffffae0) != 0) ||
     (local_24 = uVar5, uVar3 = FUN_0192a4c0(uVar6 & 0xffffffff,uVar5 & 0xffffffdf | 0x80,puVar2),
     uVar3 != uVar5)) {
    local_24 = uVar3;
    FUN_006b83f0(puVar2,&local_24,0xe0,auStack_28);
  }
  __ptr = *(void **)(param_1 + 8);
  pvVar7 = *(void **)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar3 = FUN_0192a8b0(400,puVar2);
                    /* try { // try from 006b7bc0 to 006b7bcf has its CatchHandler @ 006b7c00 */
  if (((uVar3 & 0xf) != 0) &&
     ((((uVar3 & 0xf) != 0xc || (iVar4 = FUN_01609de8(puVar2,1,0xc), iVar4 < 1)) &&
      (uVar6 = FUN_0192a8b0(0xf,puVar2), (uVar6 & 0xf) != 0)))) {
                    /* try { // try from 006b7bec to 006b7bfb has its CatchHandler @ 006b7c00 */
    FUN_01609de8(puVar2,0x7fffffff,0xf);
  }
  if (__ptr != (void *)0x0) {
    while (pvVar7 != __ptr) {
      puVar1 = (undefined8 *)((long)pvVar7 + -8);
      pvVar7 = (void *)((long)pvVar7 + -0x40);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(1,pvVar7,0);
      }
    }
    free(__ptr);
  }
  return;
}


// ==== 006b7c04  FUN_006b7c04  size=252

/* WARNING: Removing unreachable block (ram,0x006b7ce4) */

void FUN_006b7c04(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *local_40;
  char local_38;
  long *local_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b7ca4 with catch @ 006b7cfc
                        */
    FUN_0068b1e8();
  }
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b7c30 to 006b7c3b has its CatchHandler @ 006b7d78 */
    FUN_00fd852c(plVar2,1,2);
    local_40 = (undefined8 *)0x0;
    *plVar2 = (long)(PTR_DAT_01997a50 + 0x10);
                    /* try { // try from 006b7c54 to 006b7c5b has its CatchHandler @ 006b7d64 */
    FUN_006b78e8(0);
    if (local_40 != (undefined8 *)0x0) {
      FUN_00fd90b4();
    }
    local_40 = &uStack_28;
    uStack_28 = 0;
    local_38 = '\x01';
    local_30 = plVar2;
                    /* try { // try from 006b7c7c to 006b7c8b has its CatchHandler @ 006b7d10 */
    FUN_006b8e80(param_1,&local_40,1);
    if (local_30 != (long *)0x0) {
      if (local_38 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 006b7ca4 to 006b7ca7 has its CatchHandler @ 006b7cfc */
      FUN_006b63c8(local_30);
    }
                    /* try { // try from 006b7cac to 006b7caf has its CatchHandler @ 006b7d0c */
    FUN_006b78e8(*param_1);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar2;
                    /* try { // try from 006b7ccc to 006b7cd3 has its CatchHandler @ 006b7d04 */
    FUN_00f55814(&uStack_28);
                    /* try { // try from 006b7cd8 to 006b7cdb has its CatchHandler @ 006b7d00 */
    FUN_006b78e8(0);
  }
  return;
}


// ==== 006b8aa8  FUN_006b8aa8  size=204

void FUN_006b8aa8(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_40;
  char *pcStack_38;
  char local_30 [8];
  undefined1 auStack_28 [8];
  
  plVar3 = (long *)thunk_FUN_00f563a4();
  lVar6 = *plVar3;
  if ((lVar6 == 0) || (lVar4 = *(long *)(lVar6 + 8), lVar4 == 0)) {
    thunk_FUN_006b8b78(param_1);
    return;
  }
  pcStack_38 = local_30;
  local_30[0] = '\x01';
  local_40 = param_1;
  if (*(code **)(lVar6 + 0x158) != (code *)0x0) {
    (**(code **)(lVar6 + 0x158))(1,lVar6 + 0x120,0);
    lVar4 = *(long *)(lVar6 + 8);
  }
  puVar2 = PTR_FUN_01997b30;
  puVar1 = PTR_FUN_01997b28;
  *(undefined8 **)(lVar6 + 0x120) = &local_40;
  *(undefined **)(lVar6 + 0x150) = puVar1;
  *(undefined **)(lVar6 + 0x158) = puVar2;
                    /* try { // try from 006b8b14 to 006b8b1b has its CatchHandler @ 006b8b54 */
  FUN_00f55e68(lVar4,5);
  if (local_30[0] != '\0') {
    return;
  }
                    /* try { // try from 006b8b50 to 006b8b53 has its CatchHandler @ 006b8b54 */
  uVar5 = FUN_006b62e4(auStack_28);
                    /* catch() { ... } // from try @ 006b8b14 with catch @ 006b8b54
                       catch() { ... } // from try @ 006b8b50 with catch @ 006b8b54 */
  if (local_30[0] == '\0') {
    FUN_018f5594(auStack_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 006b8e80  FUN_006b8e80  size=292

void FUN_006b8e80(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      local_70 = param_2[2];
      param_2[2] = 0;
      local_80 = *param_2;
      local_50 = PTR_FUN_01997b38;
      local_48 = (code *)PTR_FUN_01997b40;
                    /* try { // try from 006b8f18 to 006b8f2b has its CatchHandler @ 006b8fa4 */
      FUN_00fd8658(lVar4,&local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,&local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_006b8fa0;
    }
  }
  FUN_006b48cc();
LAB_006b8fa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b915c  FUN_006b915c  size=120

void FUN_006b915c(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 006b91b4 to 006b91b7 has its CatchHandler @ 006b91b8 */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b91b4 with catch @ 006b91b8
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 006b91d4  FUN_006b91d4  size=104

void FUN_006b91d4(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 006b9220 to 006b9223 has its CatchHandler @ 006b9240 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 006b9230 to 006b9237 has its CatchHandler @ 006b923c */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 006b9264  FUN_006b9264  size=284

void FUN_006b9264(ulong *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong local_48;
  undefined1 auStack_40 [8];
  ulong local_38;
  ulong uStack_28;
  
  local_48 = param_2[1];
  param_2[1] = 0;
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0;
    local_38 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar3 = ~uVar3 & 1;
    uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_38 = (ulong)plVar1 | (ulong)~uVar4 & 1;
  }
                    /* try { // try from 006b92d8 to 006b92eb has its CatchHandler @ 006b9380 */
  FUN_006b93dc(&uStack_28,&local_48,auStack_40,param_4,1);
  plVar2 = (long *)(local_38 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar5 = local_38 & 3, local_38 = 0, uVar5 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
  if ((plVar1 != (long *)0x0) && (uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))(plVar1);
  }
  if (local_48 != 0) {
    FUN_00fd90b4();
    local_48 = 0;
  }
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar5 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
  *param_1 = uVar5;
  param_1[1] = uStack_28;
  return;
}


// ==== 006b93dc  FUN_006b93dc  size=376

void FUN_006b93dc(undefined8 *param_1,long *param_2,long param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 006b940c to 006b9417 has its CatchHandler @ 006b95a4 */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_01997b48 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 006b9530 to 006b9533 has its CatchHandler @ 006b95f4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 006b9430 to 006b9437 has its CatchHandler @ 006b95f4 */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 006b9444 to 006b9447 has its CatchHandler @ 006b95b8 */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70 = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_3 + 8) = 0;
        local_68 = 1;
                    /* try { // try from 006b94ec to 006b94fb has its CatchHandler @ 006b9540 */
        local_60 = plVar3;
        FUN_006b9614(param_2,auStack_78,param_5);
        FUN_006bb1c4(auStack_78);
                    /* try { // try from 006b9508 to 006b950b has its CatchHandler @ 006b953c */
        FUN_006b91d4(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_006b9538;
    }
  }
                    /* try { // try from 006b9534 to 006b9537 has its CatchHandler @ 006b95b8 */
  FUN_006b48cc();
LAB_006b9538:
                    /* try { // try from 006b9538 to 006b953b has its CatchHandler @ 006b9570 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b9508 with catch @ 006b953c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b95c4 with catch @ 006b95e0
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 006b9614  FUN_006b9614  size=252

void FUN_006b9614(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 006b9668 to 006b967b has its CatchHandler @ 006b96d4 */
      FUN_006b982c(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 006b9668 with catch @ 006b96d4 */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 006b982c  FUN_006b982c  size=308

void FUN_006b982c(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined1 local_b0;
  long local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 local_90;
  long local_88;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x18) == 0) ||
     (uVar3 = FUN_00fd844c(*(long *)(param_2 + 0x18)), (uVar3 & 1) != 0)) {
    local_90 = 0;
    local_88 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    lVar4 = *(long *)(param_2 + 0x18);
    *(undefined1 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    local_90 = 0;
    local_88 = 0;
    local_b8 = uVar5;
    local_b0 = uVar1;
    local_a8 = lVar4;
    if ((lVar4 != 0) && (uVar3 = FUN_00fd844c(lVar4), (uVar3 & 1) == 0)) {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_98 = uVar5;
      local_90 = uVar1;
      local_88 = lVar4;
    }
  }
  local_70 = PTR_FUN_01997b50;
  local_68 = (code *)PTR_FUN_01997b58;
  FUN_006bb1c4(auStack_c0);
                    /* try { // try from 006b9904 to 006b9917 has its CatchHandler @ 006b9960 */
  FUN_00fd8658(param_1,auStack_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006b9984  FUN_006b9984  size=160

void FUN_006b9984(long param_1,long param_2)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((*(long *)(param_2 + 0x18) != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar3 = *(ulong *)(param_2 + 8);
    plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
    if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_2 + 8) = 0, (uVar3 & 3) == 0)) {
      (**(code **)(*plVar1 + 0x30))();
    }
    uVar2 = *(undefined1 *)(param_2 + 0x10);
    *(undefined1 *)(param_2 + 0x10) = 0;
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x18) = 0;
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 006b9a08 to 006b9a0b has its CatchHandler @ 006b9a24 */
      FUN_006b9a28(lVar4);
    }
    *(undefined1 *)(param_1 + 0x10) = uVar2;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
  }
  return;
}


// ==== 006b9c88  FUN_006b9c88  size=64

undefined8 FUN_006b9c88(int param_1,undefined8 param_2,undefined8 param_3)

{
  if (param_1 == 0) {
    FUN_006b9984(param_3,param_2);
  }
  else if (param_1 != 1) {
    return 0;
  }
  FUN_006bb1c4(param_2);
  return 0;
}


// ==== 006bb1c4  FUN_006bb1c4  size=148

void FUN_006bb1c4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 006bb224 to 006bb22b has its CatchHandler @ 006bb258 */
      FUN_006b9a28(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 006bb244 to 006bb247 has its CatchHandler @ 006bb25c */
      FUN_006b9a28(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 006bd1dc  FUN_006bd1dc  size=376

void FUN_006bd1dc(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  FUN_019140f4(param_1,param_4,param_5,param_2);
  *param_1 = (long)(PTR_DAT_019979b0 + 0x10);
                    /* try { // try from 006bd228 to 006bd233 has its CatchHandler @ 006bd440 */
  FUN_01911874(param_1 + 4,param_2);
  param_1[7] = param_4;
  param_1[8] = param_5;
                    /* try { // try from 006bd23c to 006bd247 has its CatchHandler @ 006bd41c */
  FUN_01911874(param_1 + 9,param_3);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if ((*(byte *)(param_1 + 9) & 1) == 0) {
    if (*(byte *)(param_1 + 9) >> 1 == 0) {
      return;
    }
  }
  else if (param_1[10] == 0) {
    return;
  }
                    /* try { // try from 006bd270 to 006bd27b has its CatchHandler @ 006bd3ec */
  FUN_01911874(local_98,param_1 + 9);
                    /* try { // try from 006bd27c to 006bd28f has its CatchHandler @ 006bd3cc */
  puVar3 = (ulong *)FUN_019120fc(local_98,0,": \'");
  local_70 = (void *)puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 006bd2a8 to 006bd2b7 has its CatchHandler @ 006bd3ac */
  puVar3 = (ulong *)FUN_01912694(&local_80,"\'");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar1 = local_60 >> 1 & 0x7f;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    uVar1 = uStack_58;
    pvVar2 = local_50;
  }
                    /* try { // try from 006bd2f0 to 006bd2f7 has its CatchHandler @ 006bd354 */
  FUN_01911f28(param_1 + 4,pvVar2,uVar1);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  return;
}


// ==== 006bd454  FUN_006bd454  size=456

void FUN_006bd454(uint *param_1,byte *param_2,ulong *param_3,undefined4 *param_4,__off_t *param_5,
                 ulong *param_6,__time_t *param_7)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_b0;
  uint local_ac;
  __off_t local_90;
  __time_t local_68;
  
  *(undefined4 *)param_3 = 0;
  uVar3 = FUN_01913fac();
  param_3[1] = uVar3;
  pbVar6 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  iVar2 = lstat((char *)pbVar6,(stat *)&stack0xffffffffffffff40);
  if (iVar2 != 0) {
    puVar4 = (uint *)__errno();
    uVar5 = *puVar4;
    uVar3 = FUN_01913fac();
    *param_3 = (ulong)uVar5;
    param_3[1] = uVar3;
    if ((uVar5 != 0x14) && (uVar5 != 2)) {
      *param_1 = 0;
      *(undefined2 *)(param_1 + 1) = 0xffff;
      return;
    }
    *param_1 = 1;
    *(undefined2 *)(param_1 + 1) = 0xffff;
    return;
  }
  *(undefined4 *)param_3 = 0;
  uVar3 = FUN_01913fac();
  param_3[1] = uVar3;
  uVar5 = (local_b0 & 0xf000) - 0x1000 >> 0xc;
  uVar1 = (ushort)local_b0;
  switch(uVar5) {
  case 0:
    uVar5 = 7;
    break;
  case 1:
    uVar5 = 6;
    break;
  default:
    uVar5 = 9;
    break;
  case 3:
    break;
  case 5:
    uVar5 = 5;
    break;
  case 7:
    uVar5 = 2;
    break;
  case 9:
    *param_1 = 4;
    *(ushort *)(param_1 + 1) = uVar1 & 0xfff;
    pbVar6 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar6 = *(byte **)(param_2 + 0x10);
    }
    iVar2 = stat((char *)pbVar6,(stat *)&stack0xffffffffffffff40);
    if (iVar2 != 0) goto LAB_006bd5d0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 4;
      *(ushort *)(param_4 + 1) = uVar1 & 0xfff;
    }
    uVar5 = (local_b0 & 0xf000) - 0x1000;
    if (uVar5 >> 0xe < 3) {
      uVar5 = *(uint *)(&DAT_0041a6bc + (ulong)(uVar5 >> 0xc) * 4);
    }
    else {
      uVar5 = 9;
    }
    uVar1 = (ushort)local_b0;
    *param_1 = uVar5;
    goto LAB_006bd5cc;
  case 0xb:
    uVar5 = 8;
  }
  *param_1 = uVar5;
LAB_006bd5cc:
  *(ushort *)(param_1 + 1) = uVar1 & 0xfff;
LAB_006bd5d0:
  if (param_5 != (__off_t *)0x0) {
    *param_5 = local_90;
  }
  if (param_6 != (ulong *)0x0) {
    *param_6 = (ulong)local_ac;
  }
  if (param_7 != (__time_t *)0x0) {
    *param_7 = local_68;
  }
  return;
}


// ==== 006bd61c  FUN_006bd61c  size=256

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_006bd61c(byte *param_1,byte *param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  byte *__path;
  stat sStack_b8;
  undefined8 local_28;
  
  sStack_b8.__unused[2]._0_4_ = 0;
  local_28 = FUN_01913fac();
  *(undefined4 *)param_3 = 0;
  uVar3 = FUN_01913fac();
  param_3[1] = uVar3;
  FUN_006bd454(sStack_b8.__unused + 1,param_1,sStack_b8.__unused + 2,0,0,0,0,0);
  if ((int)sStack_b8.__unused[1] == 3) {
    return 0;
  }
  if ((*param_2 & 1) == 0) {
    if (1 < *param_2) {
      iVar2 = stat((char *)(param_2 + 1),&sStack_b8);
      goto joined_r0x006bd6b8;
    }
LAB_006bd6c4:
    sStack_b8.st_nlink._0_4_ = 0x1ff;
  }
  else {
    if (*(long *)(param_2 + 8) == 0) goto LAB_006bd6c4;
    iVar2 = stat(*(char **)(param_2 + 0x10),&sStack_b8);
joined_r0x006bd6b8:
    if (iVar2 != 0) goto LAB_006bd6e0;
  }
  __path = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar2 = mkdir((char *)__path,(__mode_t)sStack_b8.st_nlink);
  if (iVar2 == 0) {
    return 1;
  }
LAB_006bd6e0:
  puVar4 = (uint *)__errno();
  uVar1 = *puVar4;
  uVar3 = FUN_01913fac();
  *param_3 = (ulong)uVar1;
  param_3[1] = uVar3;
  return 0;
}


// ==== 006bdc4c  FUN_006bdc4c  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bdc4c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 *local_120;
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
  local_120 = &local_144;
  local_144 = param_9;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997358;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006bdcd4 to 006bdcff has its CatchHandler @ 006bdd44 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  uStack_128 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfdd,&local_140,0);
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


