// libqplclient decompiled by Ghidra; functions in address order

// ==== 000152c4  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00024ec8)((int)&DAT_000152d0 + DAT_000152d0);
  return;
}


// ==== 000152d4  FUN_000152d4  size=4

void FUN_000152d4(void)

{
  return;
}


// ==== 00015318  FUN_00015318  size=128

undefined * FUN_00015318(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar2 = DAT_000153c8;
  iVar1 = DAT_000153c4;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000153c4 + 0x15322) & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(DAT_000153c8 + 0x15338), iVar3 != 0)) {
    reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor
              (&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = (void *)0x0;
    local_24 = (void *)0x0;
    local_20 = 0;
    reflect::TypeInfo_Struct::TypeInfo_Struct
              ((TypeInfo_Struct *)(iVar2 + 0x15348),(char *)(DAT_000153cc + 0x15356),0x18,0,
               (int *)&local_1c);
    if (local_1c != (void *)0x0) {
      local_18 = local_1c;
      operator_delete(local_1c);
    }
    if (local_28 != (void *)0x0) {
      local_24 = local_28;
      operator_delete(local_28);
    }
    __cxa_guard_release(DAT_000153d0 + 0x1538e);
    return (undefined *)(iVar1 + 0x15332);
  }
  return (undefined *)(iVar1 + 0x15332);
}


// ==== 000153d8  reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor  size=352

void reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor
               (undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  int *piVar9;
  
  iVar1 = DAT_0001553c;
  pbVar8 = (byte *)(DAT_00015538 + 0x153e4);
  DataMemoryBarrier(0x1b);
  piVar7 = (int *)(DAT_0001553c + 0x153ee);
  if (((*pbVar8 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015540 + 0x1546e), iVar4 = DAT_0001554c,
     iVar3 = DAT_00015548, iVar2 = DAT_00015544, iVar6 != 0)) {
    *(undefined1 *)(iVar1 + 0x153fe) = 1;
    *piVar7 = iVar2 + 0x1548a;
    *(int *)(iVar1 + 0x153f2) = iVar3 + 0x15492;
    *(undefined4 *)(iVar1 + 0x153f6) = 4;
    *(undefined4 *)(iVar1 + 0x153fa) = 0x9f49f0e8;
    __cxa_guard_release(iVar4 + 0x1548a);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar8 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015550 + 0x154a2), iVar4 = DAT_0001555c,
     iVar3 = DAT_00015558, iVar2 = DAT_00015554, iVar6 != 0)) {
    *(undefined1 *)(iVar1 + 0x153fe) = 1;
    *piVar7 = iVar2 + 0x154be;
    *(int *)(iVar1 + 0x153f2) = iVar3 + 0x154c6;
    *(undefined4 *)(iVar1 + 0x153f6) = 4;
    *(undefined4 *)(iVar1 + 0x153fa) = 0x9f49f0e8;
    __cxa_guard_release(iVar4 + 0x154be);
  }
  iVar2 = DAT_00015564;
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_00015564 + 0x1540a);
  if (((*(byte *)(DAT_00015560 + 0x15400) & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015568 + 0x154d6), iVar4 = DAT_00015574,
     iVar3 = DAT_00015570, iVar6 != 0)) {
    iVar6 = DAT_0001556c + 0x154f4;
    *(undefined1 *)(iVar2 + 0x1541a) = 1;
    *piVar9 = iVar6;
    *(int *)(iVar2 + 0x1540e) = iVar3 + 0x154f4;
    *(undefined4 *)(iVar2 + 0x15412) = 8;
    *(undefined4 *)(iVar2 + 0x15416) = 0x9f4b9e8d;
    __cxa_guard_release(iVar4 + 0x154f2);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar8 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015578 + 0x15508), iVar4 = DAT_00015584,
     iVar3 = DAT_00015580, iVar2 = DAT_0001557c, iVar6 != 0)) {
    *(undefined1 *)(iVar1 + 0x153fe) = 1;
    *piVar7 = iVar2 + 0x15526;
    *(int *)(iVar1 + 0x153f2) = iVar3 + 0x1552e;
    *(undefined4 *)(iVar1 + 0x153f6) = 4;
    *(undefined4 *)(iVar1 + 0x153fa) = 0x9f49f0e8;
    __cxa_guard_release(iVar4 + 0x15526);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar5 = (int *)operator_new(0x40);
  iVar2 = DAT_0001558c;
  iVar1 = DAT_00015588;
  piVar5[0xd] = 0x10;
  iVar3 = DAT_00015590;
  piVar5[0xc] = iVar2 + 0x15434;
  iVar2 = DAT_00015594;
  piVar5[10] = (int)piVar9;
  piVar5[8] = iVar1 + 0x15430;
  piVar5[9] = 8;
  param_1[2] = piVar5 + 0x10;
  *param_1 = piVar5;
  piVar5[0xf] = 0;
  piVar5[0xe] = (int)piVar7;
  piVar5[0xb] = 0;
  piVar5[7] = 0;
  piVar5[6] = (int)piVar7;
  piVar5[5] = 4;
  piVar5[4] = iVar3 + 0x1543a;
  piVar5[3] = 0;
  piVar5[2] = (int)piVar7;
  piVar5[1] = 0;
  *piVar5 = iVar2 + 0x15444;
  param_1[1] = piVar5 + 0x10;
  return;
}


// ==== 00015598  FUN_00015598  size=120

undefined * FUN_00015598(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_0001563c;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0001563c + 0x155a6) & 1) == 0) {
    iVar3 = DAT_0001563c + 0x155a6;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor
                (&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x155e6),(char *)(DAT_00015640 + 0x155d0),0x20,0,
                 (int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar3);
      return (undefined *)(iVar1 + 0x155e6);
    }
  }
  return (undefined *)(iVar1 + 0x155e6);
}


// ==== 00015644  reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor  size=478

void reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable_Constructor_or_Destructor
               (undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  byte *pbVar11;
  
  iVar1 = DAT_00015828;
  pbVar11 = (byte *)(DAT_00015824 + 0x15652);
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_00015828 + 0x1565c);
  if (((*pbVar11 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_0001582c + 0x15716), iVar3 = DAT_00015838,
     iVar8 = DAT_00015834, iVar2 = DAT_00015830, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x1566c) = 1;
    *piVar9 = iVar2 + 0x15732;
    *(int *)(iVar1 + 0x15660) = iVar8 + 0x1573a;
    *(undefined4 *)(iVar1 + 0x15664) = 4;
    *(undefined4 *)(iVar1 + 0x15668) = 0x9f49f0e8;
    __cxa_guard_release(iVar3 + 0x15732);
  }
  iVar2 = DAT_00015840;
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_00015840 + 0x15670);
  if (((*(byte *)(DAT_0001583c + 0x15664) & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015844 + 0x1574a), iVar3 = DAT_00015850,
     iVar8 = DAT_0001584c, iVar7 != 0)) {
    iVar7 = DAT_00015848 + 0x15768;
    *(undefined1 *)(iVar2 + 0x15680) = 1;
    *piVar4 = iVar7;
    *(int *)(iVar2 + 0x15674) = iVar8 + 0x1576a;
    *(undefined4 *)(iVar2 + 0x15678) = 2;
    *(undefined4 *)(iVar2 + 0x1567c) = 0x9f48e92a;
    __cxa_guard_release(iVar3 + 0x15768);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar11 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015854 + 0x15780), iVar3 = DAT_00015860,
     iVar8 = DAT_0001585c, iVar2 = DAT_00015858, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x1566c) = 1;
    *piVar9 = iVar2 + 0x1579e;
    *(int *)(iVar1 + 0x15660) = iVar8 + 0x157a6;
    *(undefined4 *)(iVar1 + 0x15664) = 4;
    *(undefined4 *)(iVar1 + 0x15668) = 0x9f49f0e8;
    __cxa_guard_release(iVar3 + 0x1579e);
  }
  iVar1 = DAT_00015868;
  DataMemoryBarrier(0x1b);
  piVar5 = (int *)(DAT_00015868 + 0x1568e);
  if (((*(byte *)(DAT_00015864 + 0x15682) & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_0001586c + 0x157b6), iVar3 = DAT_00015878,
     iVar8 = DAT_00015874, iVar2 = DAT_00015870, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x1569e) = 1;
    *piVar5 = iVar2 + 0x157d4;
    *(int *)(iVar1 + 0x15692) = iVar8 + 0x157de;
    *(undefined4 *)(iVar1 + 0x15696) = 8;
    *(undefined4 *)(iVar1 + 0x1569a) = 0x9f4b9e8d;
    __cxa_guard_release(iVar3 + 0x157d6);
  }
  iVar1 = DAT_00015880;
  DataMemoryBarrier(0x1b);
  piVar10 = (int *)(DAT_00015880 + 0x156a4);
  if (((*(byte *)(DAT_0001587c + 0x1569a) & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015884 + 0x157f2), iVar3 = DAT_00015890,
     iVar8 = DAT_0001588c, iVar2 = DAT_00015888, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x156b4) = 1;
    *piVar10 = iVar2 + 0x15810;
    *(int *)(iVar1 + 0x156a8) = iVar8 + 0x15818;
    *(undefined4 *)(iVar1 + 0x156ac) = 4;
    *(undefined4 *)(iVar1 + 0x156b0) = 0x2452d705;
    __cxa_guard_release(iVar3 + 0x15810);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar6 = (int *)operator_new(0x50);
  iVar2 = DAT_0001589c;
  iVar1 = DAT_00015898;
  iVar8 = DAT_00015894 + 0x156be;
  piVar6[0x12] = (int)piVar10;
  piVar6[0x10] = iVar8;
  piVar6[0x11] = 0x18;
  piVar6[0xe] = (int)piVar5;
  piVar6[0xd] = 0x10;
  iVar8 = DAT_000158a0;
  piVar6[0xc] = iVar1 + 0x156cc;
  piVar6[9] = 8;
  iVar1 = DAT_000158a4;
  piVar6[10] = (int)piVar9;
  piVar6[8] = iVar2 + 0x156d2;
  param_1[2] = piVar6 + 0x14;
  *param_1 = piVar6;
  piVar6[0x13] = 0;
  piVar6[0xf] = 0;
  piVar6[0xb] = 0;
  piVar6[7] = 0;
  piVar6[6] = (int)piVar4;
  piVar6[5] = 4;
  piVar6[4] = iVar8 + 0x156e0;
  piVar6[3] = 0;
  piVar6[2] = (int)piVar9;
  piVar6[1] = 0;
  *piVar6 = iVar1 + 0x156e8;
  param_1[1] = piVar6 + 0x14;
  return;
}


// ==== 000158a8  FUN_000158a8  size=116

undefined * FUN_000158a8(void)

{
  int iVar1;
  int iVar2;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00015948 + 0x158ba) & 1) == 0) {
    iVar2 = DAT_00015948 + 0x158ba;
    iVar1 = __cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_00015958(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(DAT_0001594c + 0x158e2),(char *)(DAT_00015950 + 0x158ea),0x20,0
                 ,(int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar2);
    }
  }
  return (undefined *)(DAT_00015954 + 0x158c0);
}


// ==== 00015958  FUN_00015958  size=390

void __thiscall FUN_00015958(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  
  iVar1 = DAT_00015ae4;
  pbVar9 = (byte *)(DAT_00015ae0 + 0x15964);
  DataMemoryBarrier(0x1b);
  piVar8 = (int *)(DAT_00015ae4 + 0x1596e);
  if (((*pbVar9 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015ae8 + 0x159fc), iVar6 = DAT_00015af4,
     iVar3 = DAT_00015af0, iVar2 = DAT_00015aec, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x1597e) = 1;
    *piVar8 = iVar2 + 0x15a18;
    *(int *)(iVar1 + 0x15972) = iVar3 + 0x15a20;
    *(undefined4 *)(iVar1 + 0x15976) = 4;
    *(undefined4 *)(iVar1 + 0x1597a) = 0x9f49f0e8;
    __cxa_guard_release(iVar6 + 0x15a18);
  }
  iVar2 = DAT_00015afc;
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_00015afc + 0x15982);
  if (((*(byte *)(DAT_00015af8 + 0x15976) & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015b00 + 0x15a30), iVar3 = DAT_00015b08, iVar6 != 0)) {
    iVar7 = DAT_00015b04 + 0x15a50;
    iVar6 = DAT_00015b0c + 0x15a52;
    *(undefined4 *)(iVar2 + 0x15992) = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    *(undefined8 *)(iVar2 + 0x1598a) = 0;
    *piVar4 = iVar7;
    *(int *)(iVar2 + 0x15986) = iVar3 + 0x15a58;
    *(undefined4 *)(iVar2 + 0x1598a) = 0xc;
    *(undefined1 *)(iVar2 + 0x15992) = 0;
    *(undefined4 *)(iVar2 + 0x1598e) = 0x35c5c55b;
    __cxa_guard_release(iVar6);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015b10 + 0x15a7a), iVar6 = DAT_00015b1c,
     iVar3 = DAT_00015b18, iVar2 = DAT_00015b14, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x1597e) = 1;
    *piVar8 = iVar2 + 0x15a96;
    *(int *)(iVar1 + 0x15972) = iVar3 + 0x15a9e;
    *(undefined4 *)(iVar1 + 0x15976) = 4;
    *(undefined4 *)(iVar1 + 0x1597a) = 0x9f49f0e8;
    __cxa_guard_release(iVar6 + 0x15a96);
  }
  iVar1 = DAT_00015b24;
  DataMemoryBarrier(0x1b);
  piVar10 = (int *)(DAT_00015b24 + 0x1599e);
  if (((*(byte *)(DAT_00015b20 + 0x15994) & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015b28 + 0x15aae), iVar6 = DAT_00015b34,
     iVar3 = DAT_00015b30, iVar2 = DAT_00015b2c, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x159ae) = 1;
    *piVar10 = iVar2 + 0x15acc;
    *(int *)(iVar1 + 0x159a2) = iVar3 + 0x15ad4;
    *(undefined4 *)(iVar1 + 0x159a6) = 8;
    *(undefined4 *)(iVar1 + 0x159aa) = 0x9f4b9e8d;
    __cxa_guard_release(iVar6 + 0x15acc);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar5 = (int *)operator_new(0x40);
  iVar2 = DAT_00015b3c;
  iVar1 = DAT_00015b38;
  piVar5[0xe] = (int)piVar10;
  piVar5[0xd] = 0x18;
  iVar3 = DAT_00015b40;
  piVar5[0xc] = iVar1 + 0x159bc;
  piVar5[9] = 0x10;
  iVar1 = DAT_00015b44;
  piVar5[8] = iVar2 + 0x159c0;
  *(int **)((int)this + 8) = piVar5 + 0x10;
  *(int **)this = piVar5;
  piVar5[0xf] = 0;
  piVar5[0xb] = 0;
  piVar5[10] = (int)piVar8;
  piVar5[7] = 0;
  piVar5[6] = (int)piVar4;
  piVar5[5] = 4;
  piVar5[4] = iVar3 + 0x159cc;
  piVar5[3] = 0;
  piVar5[2] = (int)piVar8;
  piVar5[1] = 0;
  *piVar5 = iVar1 + 0x159d6;
  *(int **)((int)this + 4) = piVar5 + 0x10;
  return;
}


// ==== 00015b48  FUN_00015b48  size=126

undefined * FUN_00015b48(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_00015bf4;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00015bf0 + 0x15b5e) & 1) == 0) {
    iVar3 = DAT_00015bf0 + 0x15b5e;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      FUN_00015bfc(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x15b90),(char *)(DAT_00015bf8 + 0x15b86),0x20,0,
                 (int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar3);
      return (undefined *)(iVar1 + 0x15b90);
    }
  }
  return (undefined *)(iVar1 + 0x15b90);
}


// ==== 00015bfc  FUN_00015bfc  size=412

void __thiscall FUN_00015bfc(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  
  iVar1 = DAT_00015d9c;
  pbVar10 = (byte *)(DAT_00015d98 + 0x15c08);
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_00015d9c + 0x15c14);
  if (((*pbVar10 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015da0 + 0x15c9a), iVar6 = DAT_00015dac,
     iVar3 = DAT_00015da8, iVar2 = DAT_00015da4, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x15c24) = 1;
    *piVar4 = iVar2 + 0x15cb6;
    *(int *)(iVar1 + 0x15c18) = iVar3 + 0x15cc0;
    *(undefined4 *)(iVar1 + 0x15c1c) = 4;
    *(undefined4 *)(iVar1 + 0x15c20) = 0x9f49f0e8;
    __cxa_guard_release(iVar6 + 0x15cb8);
  }
  iVar2 = DAT_00015db4;
  pbVar8 = (byte *)(DAT_00015db0 + 0x15c1c);
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_00015db4 + 0x15c26);
  if (((*pbVar8 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015db8 + 0x15cd4), iVar3 = DAT_00015dc0, iVar6 != 0)) {
    iVar7 = DAT_00015dbc + 0x15cf4;
    iVar6 = DAT_00015dc4 + 0x15cf6;
    *(undefined4 *)(iVar2 + 0x15c36) = 0;
    piVar9[0] = 0;
    piVar9[1] = 0;
    *(undefined8 *)(iVar2 + 0x15c2e) = 0;
    *piVar9 = iVar7;
    *(int *)(iVar2 + 0x15c2a) = iVar3 + 0x15cfc;
    *(undefined4 *)(iVar2 + 0x15c2e) = 0xc;
    *(undefined1 *)(iVar2 + 0x15c36) = 0;
    *(undefined4 *)(iVar2 + 0x15c32) = 0x35c5c55b;
    __cxa_guard_release(iVar6);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar8 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(DAT_00015dc8 + 0x15d1c), iVar3 = DAT_00015dd0, iVar6 != 0)) {
    iVar7 = DAT_00015dcc + 0x15d3c;
    iVar6 = DAT_00015dd4 + 0x15d3c;
    *(undefined4 *)(iVar2 + 0x15c36) = 0;
    piVar9[0] = 0;
    piVar9[1] = 0;
    *(undefined8 *)(iVar2 + 0x15c2e) = 0;
    *piVar9 = iVar7;
    *(int *)(iVar2 + 0x15c2a) = iVar3 + 0x15d42;
    *(undefined4 *)(iVar2 + 0x15c2e) = 0xc;
    *(undefined1 *)(iVar2 + 0x15c36) = 0;
    *(undefined4 *)(iVar2 + 0x15c32) = 0x35c5c55b;
    __cxa_guard_release(iVar6);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar10 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(DAT_00015dd8 + 0x15d62), iVar6 = DAT_00015de4,
     iVar3 = DAT_00015de0, iVar2 = DAT_00015ddc, iVar7 != 0)) {
    *(undefined1 *)(iVar1 + 0x15c24) = 1;
    *piVar4 = iVar2 + 0x15d80;
    *(int *)(iVar1 + 0x15c18) = iVar3 + 0x15d8a;
    *(undefined4 *)(iVar1 + 0x15c1c) = 4;
    *(undefined4 *)(iVar1 + 0x15c20) = 0x9f49f0e8;
    __cxa_guard_release(iVar6 + 0x15d82);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar5 = (int *)operator_new(0x40);
  iVar2 = DAT_00015dec;
  iVar1 = DAT_00015de8;
  piVar5[0xd] = 0x1c;
  iVar3 = DAT_00015df0;
  piVar5[0xc] = iVar2 + 0x15c5c;
  piVar5[9] = 0x10;
  iVar2 = DAT_00015df4;
  piVar5[8] = iVar1 + 0x15c5a;
  *(int **)((int)this + 8) = piVar5 + 0x10;
  *(int **)this = piVar5;
  piVar5[0xf] = 0;
  piVar5[0xe] = (int)piVar4;
  piVar5[0xb] = 0;
  piVar5[10] = (int)piVar9;
  piVar5[7] = 0;
  piVar5[6] = (int)piVar9;
  piVar5[5] = 4;
  piVar5[4] = iVar3 + 0x15c66;
  piVar5[3] = 0;
  piVar5[2] = (int)piVar4;
  piVar5[1] = 0;
  *piVar5 = iVar2 + 0x15c70;
  *(int **)((int)this + 4) = piVar5 + 0x10;
  return;
}


// ==== 00015df8  FUN_00015df8  size=56

int FUN_00015df8(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 00015e30  oculus::qplservice::QplServiceClientImpl::Init  size=58

/* WARNING: Unknown calling convention: __cdecl -- yet parameter storage is locked */
/* oculus::qplservice::QplServiceClientImpl::Init(_JNIEnv*, _jobject*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)
    */

void __cdecl
oculus::qplservice::QplServiceClientImpl::Init
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 **local_10;
  undefined4 **local_c;
  
  local_20 = &uStack_18;
  local_24 = &local_14;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00015e6c + 0x15e3e) != -1) {
    local_c = &local_24;
    local_10 = &local_c;
    local_1c = param_3;
    uStack_18 = param_2;
    local_14 = param_1;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00015e70 + 0x15e60),&local_10,
               (_func_void_void_ptr *)(DAT_00015e74 + 0x15e62));
  }
  return;
}


// ==== 00015e78  oculus::qplservice::IpcClient::IpcClient  size=192

IpcClient * __thiscall
oculus::qplservice::IpcClient::IpcClient
          (IpcClient *this,int *param_1,undefined4 param_2,basic_string *param_3)

{
  undefined4 uVar1;
  undefined1 *this_00;
  
  this_00 = &(this->data).field_0x18;
  this->vftablePtr = (IpcClient_vftable *)(DAT_00015f94 + 0x15e94);
  *(undefined4 *)&this->data = 0;
  (this->data).offset_0x4 = 0;
  FUN_00023034(this_00,0x8c);
  *(int *)&(this->data).field_0x24 = DAT_00015f98 + 0x15eb4;
  *(undefined4 *)&(this->data).field_0x5c = 0;
  *(undefined4 *)&(this->data).field_0x28 = 0x40026;
  *(undefined4 *)&(this->data).field_0x2c = 0;
  (this->data).offset_0x2c = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x44 = 0;
  *(undefined8 *)&(this->data).offset_0x64 = 0;
  *(undefined8 *)&(this->data).offset_0x6c = 0;
  (this->data).offset_0x4 = 0;
  (this->data).offset_0xc = 0;
  (this->data).offset_0x14 = 0;
  (this->data).offset_0x1c = 0;
  (this->data).field_0x30 = 0;
  (this->data).offset_0x24 = 0;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x34 = 0;
  FUN_00017dd0(&(this->data).offset_0x38);
  *(int **)&(this->data).field_0xc = param_1;
  (this->data).offset_0x40 = 0;
  (**(code **)(*param_1 + 0x36c))(param_1,&(this->data).offset_0x8);
  uVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_2);
  *(undefined4 *)&(this->data).field_0x10 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,DAT_00015f9c + 0x15f1a);
  uVar1 = (**(code **)(*param_1 + 0x54))(param_1,uVar1);
  *(undefined4 *)&(this->data).field_0x14 = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            this_00,param_3);
  return this;
}


// ==== 00015fa0  oculus::qplservice::IpcClient::~IpcClient  size=208

RuntimeIPCClientBase * __thiscall oculus::qplservice::IpcClient::~IpcClient(IpcClient *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  
  iVar3 = (this->data).offset_0x4;
  this->vftablePtr = (IpcClient_vftable *)(DAT_000160a0 + 0x15fb6);
  if (iVar3 == 0) {
    cVar1 = (this->data).offset_0x8;
  }
  else {
    FUN_0001dc30(iVar3);
    cVar1 = (this->data).offset_0x8;
    (this->data).offset_0x4 = 0;
  }
  if (cVar1 != '\0') {
    FUN_0001da94();
    (this->data).offset_0x8 = '\0';
  }
  puVar7 = (undefined4 *)(this->data).offset_0x6c;
  while (puVar7 != (undefined4 *)0x0) {
    pvVar8 = (void *)*puVar7;
    piVar6 = (int *)puVar7[4];
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    operator_delete(puVar7);
    puVar7 = (undefined4 *)pvVar8;
  }
  pvVar8 = (this->data).offset_0x64;
  (this->data).offset_0x64 = (void *)0x0;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete((this->data).offset_0x60);
  }
  if (((this->data).offset_0x4c & 1) != 0) {
    operator_delete((this->data).offset_0x54);
  }
  piVar6 = (this->data).offset_0x34;
  if ((int *)&(this->data).field_0x24 == piVar6) {
    pcVar5 = *(code **)(*piVar6 + 0x10);
  }
  else {
    if (piVar6 == (int *)0x0) goto LAB_00016052;
    pcVar5 = *(code **)(*piVar6 + 0x14);
  }
  (*pcVar5)();
LAB_00016052:
  piVar6 = (this->data).offset_0x1c;
  if ((int *)&(this->data).field_0xc == piVar6) {
    pcVar5 = *(code **)(*piVar6 + 0x10);
  }
  else {
    if (piVar6 == (int *)0x0) {
      return (RuntimeIPCClientBase *)this;
    }
    pcVar5 = *(code **)(*piVar6 + 0x14);
  }
  (*pcVar5)();
  return (RuntimeIPCClientBase *)this;
}


// ==== 000160a4  FUN_000160a4  size=18

int FUN_000160a4(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 000160b8  FUN_000160b8  size=122

undefined4 * FUN_000160b8(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = DAT_00016158 + 0x160d0;
  FUN_0001c3a4(param_1[0x2b]);
  (**(code **)(*(int *)param_1[4] + 0x58))((int *)param_1[4],param_1[6]);
  (**(code **)(*(int *)param_1[4] + 0x58))((int *)param_1[4],param_1[5]);
  piVar4 = (int *)param_1[0x2c];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  oculus::qplservice::IpcClient::~IpcClient((IpcClient *)(param_1 + 10));
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    operator_delete((void *)param_1[9]);
  }
  if (param_1[2] != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 00016164  FUN_00016164  size=14

void FUN_00016164(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_000160b8(param_1);
  operator_delete(puVar1);
  return;
}


// ==== 00016174  FUN_00016174  size=312

void FUN_00016174(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  __thread_struct *this;
  undefined4 *__arg;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  thread atStack_64 [4];
  undefined4 local_60;
  int iStack_5c;
  int local_48;
  code *local_44;
  undefined4 local_40;
  int iStack_3c;
  int local_28;
  code *local_24;
  int local_20;
  
  piVar5 = *(int **)(DAT_0001634c + 0x16182);
  local_20 = *piVar5;
  uVar6 = *(undefined4 *)(param_1 + 0xac);
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  this = (__thread_struct *)operator_new(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)operator_new(0xc);
  iVar2 = DAT_00016350;
  *__arg = this;
  __arg[1] = uVar6;
  __arg[2] = iVar4;
  iVar4 = pthread_create((pthread_t *)atStack_64,(pthread_attr_t *)0x0,
                         (__start_routine *)(iVar2 + 0x161be),__arg);
  if (iVar4 != 0) {
    uVar6 = std::__ndk1::__throw_system_error(iVar4,(char *)(DAT_00016354 + 0x16292));
    if (local_44 != (code *)0x0) {
      (*local_44)(1,&local_60,0);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  std::__ndk1::thread::detach();
  std::__ndk1::thread::~thread(atStack_64);
  local_40 = *(undefined4 *)(param_1 + 4);
  iStack_3c = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xac);
  if (iStack_3c != 0) {
    piVar3 = (int *)(iStack_3c + 8);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_28 = DAT_00016358 + 0x161fc;
  local_24 = (code *)(DAT_0001635c + 0x16202);
  FUN_0001cd9c(&uStack_6c,iVar4,(int)&local_40,0,0);
  if (local_68 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_24 != (code *)0x0) {
    (*local_24)(1,&local_40,0);
  }
  local_60 = *(undefined4 *)(param_1 + 4);
  iStack_5c = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xac);
  if (iStack_5c != 0) {
    piVar3 = (int *)(iStack_5c + 8);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_48 = DAT_00016360 + 0x1624c;
  local_44 = (code *)(DAT_00016364 + 0x16252);
  FUN_0001cd9c(&uStack_74,iVar4,(int)&local_60,0,0);
  if (local_70 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_44 != (code *)0x0) {
    (*local_44)(1,&local_60,0);
  }
  if (*piVar5 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00016368  FUN_00016368  size=200

void FUN_00016368(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,undefined4 param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 *local_48 [6];
  int local_30;
  code *local_2c;
  int local_28;
  
  uVar7 = CONCAT44(param_6,param_5);
  piVar5 = *(int **)(DAT_00016458 + 0x1637e);
  local_28 = *piVar5;
  if ((param_5 & param_6) == 0xffffffff) {
    std::__ndk1::chrono::system_clock::now();
    uVar7 = FUN_00022b74(local_50,uStack_4c,1000,0);
  }
  uVar6 = *(undefined4 *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xac);
  if (iVar4 != 0) {
    piVar2 = (int *)(iVar4 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_30 = DAT_0001645c + 0x163cc;
  local_2c = (code *)0x0;
  local_48[0] = (undefined4 *)operator_new(0x20);
  local_30 = DAT_00016460 + 0x163de;
  local_2c = (code *)(DAT_00016464 + 0x163e0);
  *local_48[0] = uVar6;
  local_48[0][1] = iVar4;
  local_48[0][2] = param_2;
  local_48[0][3] = param_3;
  *(undefined8 *)(local_48[0] + 4) = uVar7;
  local_48[0][6] = param_7;
  FUN_0001cd9c(&uStack_58,iVar3,(int)local_48,0,0);
  if (local_54 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_2c != (code *)0x0) {
    (*local_2c)(1,local_48,0);
  }
  if (*piVar5 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00016468  FUN_00016468  size=202

void FUN_00016468(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,uint param_5,
                 uint param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 *local_48 [6];
  int local_30;
  code *local_2c;
  int local_28;
  
  uVar7 = CONCAT44(param_6,param_5);
  piVar6 = *(int **)(DAT_00016558 + 0x16480);
  local_28 = *piVar6;
  if ((param_5 & param_6) == 0xffffffff) {
    std::__ndk1::chrono::system_clock::now();
    uVar7 = FUN_00022b74(local_50,uStack_4c,1000,0);
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xac);
  if (iVar4 != 0) {
    piVar2 = (int *)(iVar4 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_30 = DAT_0001655c + 0x164ce;
  local_2c = (code *)0x0;
  local_48[0] = (undefined4 *)operator_new(0x20);
  local_30 = DAT_00016560 + 0x164de;
  local_2c = (code *)(DAT_00016564 + 0x164e2);
  local_48[0][4] = param_4;
  *(undefined2 *)(local_48[0] + 3) = param_3;
  *local_48[0] = uVar5;
  local_48[0][1] = iVar4;
  local_48[0][2] = param_2;
  *(undefined8 *)(local_48[0] + 6) = uVar7;
  FUN_0001cd9c(&uStack_58,iVar3,(int)local_48,0,0);
  if (local_54 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_2c != (code *)0x0) {
    (*local_2c)(1,local_48,0);
  }
  if (*piVar6 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00016568  FUN_00016568  size=274

/* WARNING: Removing unreachable block (ram,0x00016662) */

void FUN_00016568(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint local_74;
  undefined4 uStack_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 *local_48 [6];
  int local_30;
  code *local_2c;
  int local_28;
  
  local_60 = CONCAT44(param_6,param_5);
  piVar8 = *(int **)(DAT_000166b0 + 0x1657c);
  local_28 = *piVar8;
  if ((param_5 & param_6) == 0xffffffff) {
    std::__ndk1::chrono::system_clock::now();
    local_60 = FUN_00022b74(local_50,uStack_4c,1000,0);
  }
  iVar7 = *(int *)(param_1 + 0xac);
  uVar6 = *(undefined4 *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    piVar5 = (int *)(iVar4 + 8);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_74);
  local_30 = DAT_000166b4 + 0x165e0;
  local_2c = (code *)0x0;
  local_68 = param_4;
  local_48[0] = (undefined4 *)operator_new(0x28);
  iVar3 = DAT_000166bc;
  local_30 = DAT_000166b8;
  *local_48[0] = uVar6;
  local_48[0][1] = iVar4;
  local_48[0][2] = param_2;
  local_30 = local_30 + 0x16606;
  local_2c = (code *)(iVar3 + 0x16608);
  uVar2 = CONCAT44(uStack_70,local_74);
  local_48[0][5] = local_6c;
  local_74 = 0;
  uStack_70 = 0;
  local_6c = (void *)0x0;
  *(ulonglong *)(local_48[0] + 6) = CONCAT44(uStack_64,local_68);
  *(undefined8 *)(local_48[0] + 8) = local_60;
  *(undefined8 *)(local_48[0] + 3) = uVar2;
  FUN_0001cd9c(&uStack_58,iVar7,(int)local_48,0,0);
  if (local_54 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_2c != (code *)0x0) {
    (*local_2c)(1,local_48,0);
  }
  if ((local_74 & 1) != 0) {
    operator_delete(local_6c);
  }
  if (*piVar8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 000166c0  FUN_000166c0  size=268

/* WARNING: Removing unreachable block (ram,0x000167b4) */

void FUN_000166c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint local_6c;
  undefined4 uStack_68;
  void *local_64;
  uint local_60;
  undefined4 uStack_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  undefined4 *local_48 [6];
  int local_30;
  code *local_2c;
  int local_24;
  
  piVar9 = *(int **)(DAT_00016814 + 0x166ce);
  local_24 = *piVar9;
  iVar10 = *(int *)(param_1 + 0xac);
  uVar8 = *(undefined4 *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    piVar6 = (int *)(iVar7 + 8);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_6c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_60);
  local_30 = DAT_00016818 + 0x1671e;
  local_54 = param_5;
  local_2c = (code *)0x0;
  local_48[0] = (undefined4 *)operator_new(0x28);
  pvVar5 = local_58;
  pvVar4 = local_64;
  uVar3 = CONCAT44(uStack_5c,local_60);
  local_30 = DAT_0001681c + 0x1673e;
  uVar2 = CONCAT44(uStack_68,local_6c);
  local_2c = (code *)(DAT_00016820 + 0x16744);
  *local_48[0] = uVar8;
  local_48[0][1] = iVar7;
  local_48[0][2] = param_2;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = (void *)0x0;
  local_48[0][5] = pvVar4;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = (void *)0x0;
  *(undefined8 *)(local_48[0] + 3) = uVar2;
  *(undefined8 *)(local_48[0] + 6) = uVar3;
  local_48[0][8] = pvVar5;
  local_48[0][9] = param_5;
  FUN_0001cd9c(&uStack_50,iVar10,(int)local_48,0,0);
  if (local_4c != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_2c != (code *)0x0) {
    (*local_2c)(1,local_48,0);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_6c & 1) != 0) {
    operator_delete(local_64);
  }
  if (*piVar9 == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00016824  FUN_00016824  size=132

void FUN_00016824(int param_1)

{
  int *piVar1;
  int iVar2;
  int *local_18;
  char local_14;
  
  piVar1 = *(int **)(param_1 + 0xc);
  local_14 = '\0';
  local_18 = (int *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,&local_18,0x10006);
  if (iVar2 != 0) {
    src_JniUtils__00022a3c(piVar1,&local_18,0);
    local_14 = '\x01';
  }
  (**(code **)(*local_18 + 0x1c4))
            (local_18,*(undefined4 *)(param_1 + 0x18),DAT_000168c8 + 0x1686c,DAT_000168cc + 0x1686e)
  ;
  (**(code **)(*local_18 + 0x29c))(local_18,DAT_000168d0 + 0x1687e);
  iVar2 = FUN_000168d4(local_18);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0xb4) = (char)iVar2;
  if (local_14 != '\0') {
    src_JniUtils__00022b48(piVar1);
  }
  return;
}


// ==== 000168d4  FUN_000168d4  size=30

void FUN_000168d4(int *param_1)

{
  (**(code **)(*param_1 + 0x1d8))();
  return;
}


// ==== 000168f4  FUN_000168f4  size=210

undefined4 FUN_000168f4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_18;
  char local_14;
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    __android_log_print(6,DAT_000169e4 + 0x16926,DAT_000169e8 + 0x16928);
    return 0;
  }
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return 1;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  local_14 = '\0';
  local_18 = (int *)0x0;
  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,&local_18,0x10006);
  if (iVar3 != 0) {
    src_JniUtils__00022a3c(piVar2,&local_18,0);
    local_14 = '\x01';
  }
  piVar1 = local_18;
  (**(code **)(*local_18 + 0x1c4))
            (local_18,*(undefined4 *)(param_1 + 0x18),DAT_000169f0 + 0x16976,DAT_000169f4 + 0x1697c)
  ;
  iVar3 = FUN_000168d4(piVar1);
  if (iVar3 == 0) {
    iVar3 = FUN_00016a00((void *)param_1,local_18);
    if (iVar3 != 0) {
      uVar4 = 1;
      goto LAB_000169b6;
    }
    if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
      iVar3 = param_1 + 0x1d;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x24);
    }
    __android_log_print(6,DAT_000169f8 + 0x169ae,DAT_000169fc + 0x169b0,iVar3);
  }
  uVar4 = 0;
LAB_000169b6:
  if (local_14 != '\0') {
    src_JniUtils__00022b48(piVar2);
  }
  return uVar4;
}


// ==== 00016a00  FUN_00016a00  size=424

void __thiscall FUN_00016a00(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined *puVar4;
  int *piVar5;
  int local_e8;
  char local_e4;
  int local_e0;
  void *pvStack_dc;
  int *local_d0;
  int local_c8;
  void *local_c4;
  int *local_b8;
  int local_b0;
  void *local_ac;
  int *local_a0;
  int local_98;
  void *pvStack_94;
  int *local_88;
  char local_80 [92];
  int local_24;
  
  piVar5 = *(int **)(DAT_00016bf4 + 0x16a14);
  local_24 = *piVar5;
  local_80[0x40] = '\0';
  local_80[0x41] = '\0';
  local_80[0x42] = '\0';
  local_80[0x43] = '\0';
  local_80[0x44] = '\0';
  local_80[0x45] = '\0';
  local_80[0x46] = '\0';
  local_80[0x47] = '\0';
  local_80[0x48] = '\0';
  local_80[0x49] = '\0';
  local_80[0x4a] = '\0';
  local_80[0x4b] = '\0';
  local_80[0x30] = '\0';
  local_80[0x31] = '\0';
  local_80[0x32] = '\0';
  local_80[0x33] = '\0';
  local_80[0x34] = '\0';
  local_80[0x35] = '\0';
  local_80[0x36] = '\0';
  local_80[0x37] = '\0';
  local_80[0x38] = '\0';
  local_80[0x39] = '\0';
  local_80[0x3a] = '\0';
  local_80[0x3b] = '\0';
  local_80[0x3c] = '\0';
  local_80[0x3d] = '\0';
  local_80[0x3e] = '\0';
  local_80[0x3f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  local_80[0x28] = '\0';
  local_80[0x29] = '\0';
  local_80[0x2a] = '\0';
  local_80[0x2b] = '\0';
  local_80[0x2c] = '\0';
  local_80[0x2d] = '\0';
  local_80[0x2e] = '\0';
  local_80[0x2f] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0x4c] = '\0';
  local_80[0x4d] = '\0';
  local_80[0x4e] = '\0';
  local_80[0x4f] = '\0';
  local_80[0x50] = '\0';
  local_80[0x51] = '\0';
  local_80[0x52] = '\0';
  local_80[0x53] = '\0';
  local_80[0x54] = '\0';
  local_80[0x55] = '\0';
  local_80[0x56] = '\0';
  local_80[0x57] = '\0';
  local_80[0x58] = '\0';
  local_80[0x59] = '\0';
  local_80[0x5a] = '\0';
  local_80[0x5b] = '\0';
  iVar1 = __system_property_get(DAT_00016bf8 + 0x16a20);
  if (((iVar1 < 1) || (FUN_000229cc(&local_e8,local_80,iVar1), local_e4 == '\0')) || (local_e8 != 1)
     ) {
    local_c8 = DAT_00016c18 + 0x16adc;
    local_e0 = DAT_00016c1c + 0x16ae0;
    pvStack_dc = this;
    local_d0 = &local_e0;
    local_c4 = this;
    local_b8 = &local_c8;
    iVar1 = FUN_0001b6a0((void *)((int)this + 0x28),*(undefined4 *)((int)this + 0xc),param_1,
                         *(undefined4 *)((int)this + 0x14),DAT_00016c28 + 0x16aee,
                         DAT_00016c28 + 0x16aee,DAT_00016c24 + 0x16aec,DAT_00016c20 + 0x16ae2,
                         &local_c8,&local_e0);
    if (&local_e0 == local_d0) {
      pcVar3 = *(code **)(*local_d0 + 0x10);
LAB_00016b24:
      (*pcVar3)();
    }
    else if (local_d0 != (int *)0x0) {
      pcVar3 = *(code **)(*local_d0 + 0x14);
      goto LAB_00016b24;
    }
    if (&local_c8 == local_b8) {
      pcVar3 = *(code **)(*local_b8 + 0x10);
LAB_00016b38:
      (*pcVar3)();
    }
    else if (local_b8 != (int *)0x0) {
      pcVar3 = *(code **)(*local_b8 + 0x14);
      goto LAB_00016b38;
    }
    if (iVar1 != 0) goto LAB_00016b3c;
    iVar1 = DAT_00016c2c + 0x16b56;
    puVar4 = (undefined *)(DAT_00016c30 + 0x16b58);
  }
  else {
    local_98 = DAT_00016bfc + 0x16a84;
    local_b0 = DAT_00016c00 + 0x16a88;
    local_ac = this;
    local_a0 = &local_b0;
    pvStack_94 = this;
    local_88 = &local_98;
    iVar1 = FUN_0001b6a0((void *)((int)this + 0x28),0,0,0,DAT_00016c0c + 0x16a92,
                         DAT_00016c08 + 0x16a86,DAT_00016c08 + 0x16a86,DAT_00016c04 + 0x16a84,
                         &local_98,&local_b0);
    if (&local_b0 == local_a0) {
      pcVar3 = *(code **)(*local_a0 + 0x10);
LAB_00016b76:
      (*pcVar3)();
    }
    else if (local_a0 != (int *)0x0) {
      pcVar3 = *(code **)(*local_a0 + 0x14);
      goto LAB_00016b76;
    }
    if (&local_98 == local_88) {
      pcVar3 = *(code **)(*local_88 + 0x10);
LAB_00016b8a:
      (*pcVar3)();
    }
    else if (local_88 != (int *)0x0) {
      pcVar3 = *(code **)(*local_88 + 0x14);
      goto LAB_00016b8a;
    }
    if (iVar1 != 0) {
LAB_00016b3c:
      uVar2 = 1;
      goto LAB_00016b5e;
    }
    iVar1 = DAT_00016c10 + 0x16ba6;
    puVar4 = &UNK_00016ba8 + DAT_00016c14;
  }
  __android_log_print(6,iVar1,puVar4);
  uVar2 = 0;
LAB_00016b5e:
  if (*piVar5 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


// ==== 00016c34  reflect::TypeInfo_Struct::TypeInfo_Struct  size=126

TypeInfo_Struct * __thiscall
reflect::TypeInfo_Struct::TypeInfo_Struct
          (TypeInfo_Struct *this,char *param_1,int param_2,undefined1 param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  this->vftablePtr = (TypeInfo_Struct_vftable *)(DAT_00016ce4 + 0x16c4c);
  *(char **)&this->field_0x4 = param_1;
  (this->data).offset_0x0 = (char *)param_2;
  if (param_1 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    iVar3 = 0x1505;
    for (; sVar2 != 0; sVar2 = sVar2 - 1) {
      iVar3 = iVar3 * 0x21 + (int)*param_1;
      param_1 = param_1 + 1;
    }
  }
  iVar1 = DAT_00016ce8;
  (this->data).offset_0x4 = iVar3;
  *(undefined1 *)&(this->data).offset_0x8 = param_3;
  (this->data).offset_0xc = 0;
  (this->data).offset_0x10 = (undefined4 *)0x0;
  (this->data).offset_0x14 = (undefined4 *)0x0;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(iVar1 + 0x16c84);
  (this->data).offset_0xc = *param_4;
  (this->data).offset_0x10 = (undefined4 *)param_4[1];
  (this->data).offset_0x14 = (undefined4 *)param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x1c = 0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  *(undefined4 *)&(this->data).offset_0x24 = 0x3f800000;
  src_RuntimeReflect__00016cec((int *)this);
  return this;
}


// ==== 00016cec  src_RuntimeReflect__00016cec  size=634

void src_RuntimeReflect__00016cec(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *unaff_r9;
  uint uVar12;
  uint local_44 [2];
  void *local_3c;
  undefined8 local_38;
  char *local_30;
  uint *local_28;
  
  puVar9 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  if (puVar9 == puVar2) {
LAB_00016eba:
    (**(code **)(*param_1 + 8))(&local_38,param_1);
    iVar7 = 0x1505;
    pcVar8 = local_30;
    uVar10 = local_38._4_4_;
    if ((local_38 & 1) == 0) {
      uVar10 = (uint)((byte)local_38 >> 1);
      pcVar8 = (char *)((int)&local_38 + 1);
    }
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      iVar7 = iVar7 * 0x21 + (int)*pcVar8;
      pcVar8 = pcVar8 + 1;
    }
    param_1[3] = iVar7;
    if ((local_38 & 1) != 0) {
      operator_delete(local_30);
    }
    return;
  }
LAB_00016d2c:
  (**(code **)(*(int *)puVar9[2] + 8))(local_44);
  puVar3 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_44);
  local_38 = *puVar3;
  local_30 = *(char **)(puVar3 + 1);
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if ((local_44[0] & 1) != 0) {
    operator_delete(local_3c);
  }
  uVar10 = 0x1505;
  pcVar8 = local_30;
  uVar4 = local_38._4_4_;
  if ((local_38 & 1) == 0) {
    uVar4 = (uint)((byte)local_38 >> 1);
    pcVar8 = (char *)((int)&local_38 + 1);
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar10 = uVar10 * 0x21 + (int)*pcVar8;
    pcVar8 = pcVar8 + 1;
  }
  puVar1 = puVar9 + 3;
  *puVar1 = uVar10;
  uVar4 = param_1[9];
  if (uVar4 != 0) {
    uVar5 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      uVar12 = uVar4 - 1 & uVar10;
    }
    else {
      uVar12 = uVar10;
      if (uVar4 <= uVar10) {
        FUN_0002303c(uVar10,uVar4);
        uVar12 = extraout_r1;
      }
    }
    piVar6 = *(int **)(param_1[8] + uVar12 * 4);
    if (piVar6 != (int *)0x0) {
      unaff_r9 = (int *)*piVar6;
    }
    if (piVar6 != (int *)0x0 && unaff_r9 != (int *)0x0) {
      if (uVar5 < 2) {
        do {
          if (unaff_r9[1] == uVar10) {
            if (unaff_r9[2] == uVar10) goto LAB_00016e80;
          }
          else if ((unaff_r9[1] & uVar4 - 1) != uVar12) break;
          unaff_r9 = (int *)*unaff_r9;
        } while (unaff_r9 != (int *)0x0);
      }
      else {
        do {
          uVar5 = unaff_r9[1];
          if (uVar5 == uVar10) {
            if (unaff_r9[2] == uVar10) goto LAB_00016e80;
          }
          else {
            if (uVar4 <= uVar5) {
              FUN_0002303c(uVar5,uVar4);
              uVar5 = extraout_r1_00;
            }
            if (uVar5 != uVar12) break;
          }
          unaff_r9 = (int *)*unaff_r9;
        } while (unaff_r9 != (int *)0x0);
      }
    }
  }
  goto LAB_00016df6;
LAB_00016e80:
  puVar11 = (undefined4 *)unaff_r9[3];
  if (puVar11 != (undefined4 *)0x0) {
    pcVar8 = (char *)*puVar9;
    iVar7 = strcmp(pcVar8,(char *)*puVar11);
    if (iVar7 != 0) {
      (**(code **)(*(int *)puVar11[2] + 8))(local_44);
      puVar2 = (undefined4 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)local_44);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if ((local_44[0] & 1) != 0) {
        operator_delete(local_3c);
      }
      __android_log_print(5,DAT_00016fc4 + 0x16f46,DAT_00016fc8 + 0x16f48,param_1[1],*puVar9,
                          puVar9[3],*puVar11,puVar11[3]);
      __android_log_print(5,DAT_00016fcc + 0x16f5c,DAT_00016fd0 + 0x16f5e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __android_log_print(5,DAT_00016fb4 + 0x16ea0,DAT_00016fb8 + 0x16ea2,param_1[1],pcVar8);
    __android_log_print(5,DAT_00016fbc + 0x16eb0,DAT_00016fc0 + 0x16eb2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00016df6:
  local_28 = puVar1;
  FUN_0001738c((int *)local_44,param_1 + 8,puVar1,DAT_00016fb0 + 0x16dfe,&local_28);
  *(undefined4 **)(local_44[0] + 0xc) = puVar9;
  if (((char)param_1[4] != '\0') && (iVar7 = (**(code **)(*(int *)puVar9[2] + 0x10))(), iVar7 == 0))
  {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if ((local_38 & 1) != 0) {
    operator_delete(local_30);
  }
  puVar9 = puVar9 + 4;
  if (puVar9 == puVar2) goto LAB_00016eba;
  goto LAB_00016d2c;
}


// ==== 00016fd4  reflect::TypeInfo_Struct::TypeInfo_Struct  size=60

TypeInfo_Struct * __thiscall reflect::TypeInfo_Struct::TypeInfo_Struct(TypeInfo_Struct *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)(this->data).offset_0x20;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(DAT_00017010 + 0x16fe8);
  while (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar2;
  }
  pvVar2 = (void *)(this->data).offset_0x18;
  (this->data).offset_0x18 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  puVar1 = (undefined4 *)(this->data).offset_0xc;
  if (puVar1 != (undefined4 *)0x0) {
    (this->data).offset_0x10 = puVar1;
    operator_delete(puVar1);
  }
  return this;
}


// ==== 00017014  reflect::TypeInfo_Struct::TypeInfo_Struct_Constructor_or_Destructor  size=66

void __thiscall
reflect::TypeInfo_Struct::TypeInfo_Struct_Constructor_or_Destructor(TypeInfo_Struct *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)(this->data).offset_0x20;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(DAT_00017058 + 0x17028);
  while (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar2;
  }
  pvVar2 = (void *)(this->data).offset_0x18;
  (this->data).offset_0x18 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  puVar1 = (undefined4 *)(this->data).offset_0xc;
  if (puVar1 != (undefined4 *)0x0) {
    (this->data).offset_0x10 = puVar1;
    operator_delete(puVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0001705c  reflect::TypeInfo::vfunction3  size=90

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable */

void __thiscall reflect::TypeInfo::vfunction3(TypeInfo *this,int param_1)

{
  size_t __n;
  char *__dest;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s;
  int iVar5;
  uint uVar6;
  
  __s = *(char **)(param_1 + 4);
  __n = strlen(__s);
  if (__n < 0xfffffff0) {
    if (__n < 0xb) {
      __dest = (char *)((int)&this->vftablePtr + 1);
      *(char *)&this->vftablePtr = (char)(__n << 1);
      if (__n == 0) {
        *__dest = '\0';
        return;
      }
    }
    else {
      uVar6 = __n + 0x10 & 0xfffffff0;
      __dest = (char *)operator_new(uVar6);
      this->vftablePtr = (TypeInfo_vftable *)(uVar6 + 1);
      *(size_t *)&this->field_0x4 = __n;
      (this->data).offset_0x0 = __dest;
    }
    memcpy(__dest,__s,__n);
    __dest[__n] = '\0';
    return;
  }
  piVar1 = (int *)std::__ndk1::__basic_string_common<true>::__throw_length_error();
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000170c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TypeInfo_Struct::vfunction4((TypeInfo_Struct *)piVar1[2]);
    return;
  }
  iVar4 = piVar1[5];
  iVar2 = piVar1[6];
  if (iVar4 != iVar2) {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(**(int **)(iVar4 + 8) + 0xc))();
      iVar3 = iVar3 + iVar5;
      iVar4 = iVar4 + 0x10;
      iVar5 = iVar3 + 8;
    } while (iVar2 != iVar4);
                    /* WARNING: Could not recover jumptable at 0x000170e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TypeInfo_Struct::vfunction4((TypeInfo_Struct *)(iVar3 + 0xc));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000170ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TypeInfo_Struct::vfunction4((TypeInfo_Struct *)0x4);
  return;
}


// ==== 000170b6  reflect::TypeInfo_Struct::vfunction4  size=56

void __thiscall reflect::TypeInfo_Struct::vfunction4(TypeInfo_Struct *this)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = (*this->vftablePtr->vfunction5)(this);
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000170c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((this->data).offset_0x0);
    return;
  }
  puVar4 = (undefined4 *)(this->data).offset_0xc;
  puVar3 = (this->data).offset_0x10;
  if (puVar4 != puVar3) {
    iVar5 = 0;
    do {
      iVar2 = (**(code **)(*(int *)puVar4[2] + 0xc))();
      iVar2 = iVar2 + iVar5;
      puVar4 = puVar4 + 4;
      iVar5 = iVar2 + 8;
    } while (puVar3 != puVar4);
                    /* WARNING: Could not recover jumptable at 0x000170e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar2 + 0xc);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000170ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(4);
  return;
}


// ==== 000170ee  reflect::TypeInfo::vfunction5  size=4

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable */

undefined1 __thiscall reflect::TypeInfo::vfunction5(TypeInfo *this)

{
  return (char)(this->data).offset_0x8;
}


// ==== 000170f2  reflect::TypeInfo_Struct::vfunction6  size=660

undefined4 __thiscall
reflect::TypeInfo_Struct::vfunction6(TypeInfo_Struct *this,void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *unaff_r10;
  undefined4 *puVar11;
  uint local_2c;
  int local_28;
  
  cVar1 = (*this->vftablePtr->vfunction5)(this);
  if (cVar1 == '\0') {
    if ((char)param_2[1] != '\0') {
      local_28 = 0;
      iVar2 = FUN_000177c0(param_2,param_2[0xb],&local_28,4,1,0);
      if (iVar2 == 0) {
        return 0;
      }
LAB_00017186:
      iVar2 = param_2[0xb];
      param_2[0xb] = iVar2 + 4U;
      if (local_28 == 0) {
        return 1;
      }
      local_2c = 0;
      iVar2 = FUN_000177c0(param_2,iVar2 + 4U,&local_2c,4,1,(uint)((char)param_2[1] == '\0'));
      uVar5 = local_2c;
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = param_2[0xb];
      param_2[0xb] = iVar2 + 4;
      uVar8 = (this->data).offset_0x1c;
      if (uVar8 != 0) {
        uVar3 = uVar8 - (uVar8 >> 1 & 0x55555555);
        uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
        uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar3 < 2) {
          uVar9 = uVar8 - 1 & local_2c;
        }
        else {
          uVar9 = local_2c;
          if (uVar8 <= local_2c) {
            FUN_0002303c(local_2c,uVar8);
            uVar9 = extraout_r1;
          }
        }
        piVar4 = *(int **)((this->data).offset_0x18 + uVar9 * 4);
        if (piVar4 != (int *)0x0) {
          unaff_r10 = (int *)*piVar4;
        }
        if (piVar4 != (int *)0x0 && unaff_r10 != (int *)0x0) {
          if (uVar3 < 2) {
            do {
              if (unaff_r10[1] == uVar5) {
                if (unaff_r10[2] == uVar5) goto LAB_00017294;
              }
              else if ((unaff_r10[1] & uVar8 - 1) != uVar9) break;
              unaff_r10 = (int *)*unaff_r10;
            } while (unaff_r10 != (int *)0x0);
          }
          else {
            do {
              uVar3 = unaff_r10[1];
              if (uVar3 == uVar5) {
                if (unaff_r10[2] == uVar5) goto LAB_00017294;
              }
              else {
                if (uVar8 <= uVar3) {
                  FUN_0002303c(uVar3,uVar8);
                  uVar3 = extraout_r1_00;
                }
                if (uVar3 != uVar9) break;
              }
              unaff_r10 = (int *)*unaff_r10;
            } while (unaff_r10 != (int *)0x0);
          }
        }
      }
      goto LAB_00017222;
    }
    puVar10 = (undefined4 *)(this->data).offset_0xc;
    puVar11 = (this->data).offset_0x10;
    if (puVar10 == puVar11) {
      uVar5 = 1;
    }
    else {
      cVar1 = '\0';
      do {
        uVar8 = param_2[0xb];
        local_28 = 0;
        iVar2 = FUN_000177c0(param_2,uVar8,&local_28,4,1,(uint)(cVar1 == '\0'));
        uVar5 = param_2[0xb];
        if (iVar2 != 0) {
          uVar5 = uVar5 + 4;
        }
        if (iVar2 != 0) {
          param_2[0xb] = uVar5;
        }
        local_2c = puVar10[3];
        iVar2 = FUN_000177c0(param_2,uVar5,&local_2c,4,1,(uint)((char)param_2[1] == '\0'));
        iVar6 = param_2[0xb];
        if (iVar2 != 0) {
          iVar6 = iVar6 + 4;
        }
        if (iVar2 != 0) {
          param_2[0xb] = iVar6;
        }
        iVar2 = (**(code **)(*(int *)puVar10[2] + 0x14))
                          ((int *)puVar10[2],puVar10[1] + (int)param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        local_28 = param_2[0xb] - iVar6;
        FUN_000177c0(param_2,uVar8,&local_28,4,0,0);
        cVar1 = (char)param_2[1];
        puVar10 = puVar10 + 4;
      } while (puVar11 != puVar10);
      uVar5 = (uint)(cVar1 == '\0');
    }
    local_28 = 0;
    iVar2 = FUN_000177c0(param_2,param_2[0xb],&local_28,4,1,uVar5);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar7 = (char *)(param_2[0xb] + 4);
  }
  else {
    pcVar7 = (this->data).offset_0x0;
    iVar2 = FUN_000177c0(param_2,param_2[0xb],param_1,(size_t)pcVar7,1,
                         (uint)((char)param_2[1] == '\0'));
    if (iVar2 == 0) {
      return 0;
    }
    pcVar7 = pcVar7 + param_2[0xb];
  }
  param_2[0xb] = (int)pcVar7;
  return 1;
LAB_00017294:
  iVar6 = unaff_r10[3];
  if (iVar6 == 0) {
LAB_00017222:
    iVar6 = local_28;
    uVar8 = iVar2 + 4 + local_28;
    uVar5 = (**(code **)(*param_2 + 0xc))(param_2);
    if (uVar5 < uVar8) {
      *(undefined1 *)((int)param_2 + 5) = 1;
    }
    else {
      param_2[0xb] = param_2[0xb] + iVar6;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(iVar6 + 8) + 0x14))
                      (*(int **)(iVar6 + 8),*(int *)(iVar6 + 4) + (int)param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  local_28 = 0;
  iVar2 = FUN_000177c0(param_2,param_2[0xb],&local_28,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar2 == 0) {
    return 0;
  }
  goto LAB_00017186;
}


// ==== 00017386  reflect::Serializer::vfunction2  size=2

void __thiscall reflect::Serializer::vfunction2(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x17386);
  (*pcVar1)();
}


// ==== 00017388  reflect::TypeInfo::vfunction4  size=4

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable */

char * __thiscall reflect::TypeInfo::vfunction4(TypeInfo *this)

{
  return (this->data).offset_0x0;
}


// ==== 0001738c  FUN_0001738c  size=434

void FUN_0001738c(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float extraout_r0;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r9;
  bool bVar8;
  float fVar9;
  
  uVar5 = param_2[1];
  uVar7 = *param_3;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar5 - 1 & uVar7;
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
LAB_000173f8:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00017440;
          uVar1 = piVar6[1];
          bVar8 = uVar1 != uVar7;
          if (bVar8) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar8 && uVar1 != unaff_r9) goto LAB_00017440;
        } while (piVar6[2] != uVar7);
LAB_00017410:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0002303c(uVar7,uVar5);
        unaff_r9 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00017440;
            uVar1 = piVar6[1];
            if (uVar1 != uVar7) {
              if (uVar5 <= uVar1) {
                FUN_0002303c(uVar1,uVar5);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_00017440;
            }
          } while (piVar6[2] != uVar7);
          goto LAB_00017410;
        }
        goto LAB_000173f8;
      }
    }
  }
LAB_00017440:
  piVar6 = (int *)operator_new(0x10);
  iVar2 = param_2[3];
  fVar9 = (float)param_2[4];
  iVar3 = *(int *)*param_5;
  *piVar6 = 0;
  piVar6[1] = uVar7;
  piVar6[2] = iVar3;
  piVar6[3] = 0;
  if ((uVar5 == 0) || ((int)((uint)(fVar9 * (float)uVar5 < (float)(iVar2 + 1)) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = uVar5 & uVar5 - 1;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
    ceilf((float)(iVar2 + 1) / fVar9);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_0001754c(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r9 = uVar7 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0002303c(uVar7,uVar5);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar4 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar6 = *piVar4;
    *piVar4 = (int)piVar6;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar4;
    if (*piVar6 == 0) goto LAB_00017526;
    uVar7 = *(uint *)(*piVar6 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar7 = uVar7 & uVar5 - 1;
    }
    else if (uVar5 <= uVar7) {
      FUN_0002303c(uVar7,uVar5);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar6 = *piVar4;
  }
  *piVar4 = (int)piVar6;
LAB_00017526:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 0001754c  FUN_0001754c  size=538

void FUN_0001754c(int *param_1,uint param_2)

{
  float extraout_r0;
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar6 = param_1[1];
  if (param_2 <= uVar6) {
    if (uVar6 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar9 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar6 < 3) ||
       (uVar3 = uVar6 - (uVar6 >> 1 & 0x55555555),
       uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333),
       1 < (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar9 = std::__ndk1::__next_prime(uVar9);
    }
    else if (1 < uVar9) {
      uVar9 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
    }
    if (param_2 < uVar9) {
      param_2 = uVar9;
    }
    if (uVar6 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000175f8((char *)(DAT_000177bc + 0x177b8));
    }
    pvVar1 = operator_new(param_2 << 2);
    pvVar2 = (void *)*param_1;
    *param_1 = (int)pvVar1;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    uVar6 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
    puVar8 = (undefined4 *)param_1[2];
    if (puVar8 != (undefined4 *)0x0) {
      uVar6 = puVar8[1];
      uVar9 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar9 = (uVar9 & 0x33333333) + (uVar9 >> 2 & 0x33333333);
      uVar9 = (uVar9 + (uVar9 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar9 < 2) {
        uVar6 = uVar6 & param_2 - 1;
      }
      else if (param_2 <= uVar6) {
        FUN_0002303c(uVar6,param_2);
        uVar6 = extraout_r1;
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
      puVar7 = (undefined4 *)*puVar8;
      if (puVar7 != (undefined4 *)0x0) {
        if (uVar9 < 2) {
          do {
            uVar9 = puVar7[1] & param_2 - 1;
            puVar5 = puVar7;
            if (uVar9 != uVar6) {
              if (*(int *)(*param_1 + uVar9 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar9 * 4) = puVar8;
                uVar6 = uVar9;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (puVar7[2] == puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar9 * 4);
                **(undefined4 **)(*param_1 + uVar9 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
        else {
          do {
            uVar9 = puVar7[1];
            if (param_2 <= uVar9) {
              FUN_0002303c(uVar9,param_2);
              uVar9 = extraout_r1_00;
            }
            puVar5 = puVar7;
            if (uVar9 != uVar6) {
              if (*(int *)(*param_1 + uVar9 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar9 * 4) = puVar8;
                uVar6 = uVar9;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (puVar7[2] == puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar9 * 4);
                **(undefined4 **)(*param_1 + uVar9 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 000175f8  FUN_000175f8  size=36

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000175f8(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_00017634(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(_LAB_0001762c + 0x17612),
              *(undefined4 *)(_LAB_00017630 + 0x17614));
}


// ==== 00017634  FUN_00017634  size=18

void FUN_00017634(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_00017648 + 0x17640) + 8;
  return;
}


// ==== 000177c0  FUN_000177c0  size=152

undefined4
FUN_000177c0(int *param_1,uint param_2,void *param_3,size_t param_4,int param_5,int param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0xb];
  uVar4 = param_4 + param_2;
  if (uVar3 < param_2) {
    iVar1 = DAT_00017858 + 0x177da;
    iVar2 = DAT_0001785c + 0x177dc;
  }
  else if ((uVar3 < uVar4) && (param_5 == 0)) {
    iVar1 = DAT_00017860 + 0x177f0;
    iVar2 = DAT_00017864 + 0x177f2;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if ((uVar4 <= uVar3) ||
       ((param_6 != 0 && (iVar1 = (**(code **)(*param_1 + 0x10))(param_1,uVar4), iVar1 != 0)))) {
      iVar1 = param_1[1];
      iVar2 = (**(code **)(*param_1 + 8))(param_1);
      __dest = (void *)(iVar2 + param_2);
      if ((char)iVar1 != '\0') {
        __dest = param_3;
        param_3 = (void *)(iVar2 + param_2);
      }
      memcpy(__dest,param_3,param_4);
      return 1;
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    iVar1 = DAT_00017868 + 0x17844;
    iVar2 = DAT_0001786c + 0x17846;
  }
  __android_log_print(5,iVar1,iVar2,uVar3,uVar4);
  *(undefined1 *)((int)param_1 + 5) = 1;
  return 0;
}


// ==== 00017870  oculus::qplservice::IpcClient::deleting_destructor  size=14

void __thiscall oculus::qplservice::IpcClient::deleting_destructor(IpcClient *this)

{
  RuntimeIPCClientBase *pRVar1;
  
  pRVar1 = ~IpcClient(this);
  operator_delete(pRVar1);
  return;
}


// ==== 0001787e  reflect::RuntimeIPCClientBase::vfunction3  size=34

/* reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient */

void __thiscall reflect::RuntimeIPCClientBase::vfunction3(RuntimeIPCClientBase *this)

{
  int iVar1;
  
  iVar1 = (this->data).offset_0x4;
  if (iVar1 != 0) {
    FUN_0001dc30(iVar1);
    (this->data).offset_0x4 = 0;
  }
  if ((this->data).offset_0x8 == '\0') {
    return;
  }
  FUN_0001da94();
  (this->data).offset_0x8 = '\0';
  return;
}


// ==== 000178a0  reflect::RuntimeIPCClientBase::vfunction4  size=4

/* reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient */

undefined4 __thiscall reflect::RuntimeIPCClientBase::vfunction4(void)

{
  return 4;
}


// ==== 000178a4  reflect::RuntimeIPCClientBase::vfunction5  size=4

/* reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient
   reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient
   reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient
   reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient */

undefined4 __thiscall reflect::RuntimeIPCClientBase::vfunction5(void)

{
  return 0;
}


// ==== 000178a8  reflect::RuntimeIPCClientBase::vfunction9  size=740

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* reflect::RuntimeIPCClientBase member function inherited by oculus::qplservice::IpcClient */

void __thiscall reflect::RuntimeIPCClientBase::vfunction9(RuntimeIPCClientBase *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  undefined4 uVar17;
  uint local_4088;
  ushort local_4082;
  int local_4080;
  undefined2 local_407c;
  void *local_4078;
  void *pvStack_4074;
  void *local_406c;
  void *local_4068;
  undefined4 uStack_4064;
  void *local_4060;
  void *local_405c;
  undefined4 local_4058;
  uint local_4054;
  undefined1 *local_4050;
  int local_404c;
  undefined1 auStack_4048 [8192];
  int local_2048;
  undefined1 auStack_2044 [8192];
  undefined1 *local_44;
  undefined4 uStack_40;
  int local_3c;
  
  piVar10 = *(int **)(DAT_00017c1c + 0x178c4);
  local_3c = *piVar10;
  if ((this->data).offset_0x4 != 0) {
    uStack_40 = 0;
    iVar3 = DAT_00017c20 + 0x178f8;
    local_2048 = iVar3;
    local_44 = auStack_2044;
    uVar4 = FUN_0001daf8();
    pvVar14 = (void *)0x0;
    pvVar15 = (void *)0x0;
    pvVar16 = (void *)0x0;
    uVar17 = 0;
    iVar5 = DAT_00017c24 + 0x17914;
LAB_00017962:
    iVar6 = (this->data).offset_0x4;
    if (uVar4 < 0x24) {
      if (param_1 == 0) {
        iVar6 = FUN_0001ddf0(iVar6,auStack_4048,0x2000);
      }
      else {
        iVar6 = FUN_0001de60(iVar6,auStack_4048,0x2000);
      }
    }
    else {
      iVar6 = FUN_0001ded0(iVar6,&local_2048,param_1);
    }
    if ((-1 < iVar6) && (iVar6 != 0)) {
      local_4054 = 0;
      local_4058 = 0;
      local_407c = 1;
      local_4050 = local_44;
      if (uVar4 < 0x24) {
        local_4050 = auStack_4048;
      }
      local_4082 = 0;
      local_4080 = iVar5;
      local_4078 = pvVar14;
      pvStack_4074 = pvVar15;
      local_4068 = pvVar16;
      uStack_4064 = uVar17;
      local_404c = iVar6;
      iVar6 = FUN_000177c0(&local_4080,0,&local_4082,2,1,0);
      if (iVar6 != 0) {
        local_4054 = local_4054 + 2;
        if (local_4082 < 2) {
          local_4088 = 0;
          iVar6 = FUN_000177c0(&local_4080,local_4054,&local_4088,4,1,
                               (uint)((char)local_407c == '\0'));
          uVar2 = local_4088;
          if (iVar6 != 0) {
            uVar13 = *(uint *)&(this->data).field_0x68;
            local_4054 = local_4054 + 4;
            if (uVar13 != 0) {
              uVar7 = uVar13 - (uVar13 >> 1 & 0x55555555);
              uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
              uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
              if (uVar7 < 2) {
                uVar11 = uVar13 - 1 & local_4088;
              }
              else {
                uVar11 = local_4088;
                if (uVar13 <= local_4088) {
                  FUN_0002303c(local_4088,uVar13);
                  uVar11 = extraout_r1;
                }
              }
              piVar8 = *(int **)((int)(this->data).offset_0x64 + uVar11 * 4);
              if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
                if (uVar7 < 2) {
                  do {
                    if (piVar8[1] == uVar2) {
                      if (piVar8[2] == uVar2) goto LAB_00017adc;
                    }
                    else if ((piVar8[1] & uVar13 - 1) != uVar11) break;
                    piVar8 = (int *)*piVar8;
                  } while (piVar8 != (int *)0x0);
                }
                else {
                  do {
                    uVar7 = piVar8[1];
                    if (uVar7 == uVar2) {
                      if (piVar8[2] == uVar2) goto LAB_00017adc;
                    }
                    else {
                      if (uVar13 <= uVar7) {
                        FUN_0002303c(uVar7,uVar13);
                        uVar7 = extraout_r1_00;
                      }
                      if (uVar7 != uVar11) break;
                    }
                    piVar8 = (int *)*piVar8;
                  } while (piVar8 != (int *)0x0);
                }
              }
            }
          }
        }
        else {
          __android_log_print(5,DAT_00017c28 + 0x17922,DAT_00017c2c + 0x17924);
        }
      }
      goto LAB_0001792a;
    }
    local_2048 = iVar3;
    if (local_44 != auStack_2044 && local_44 != (undefined1 *)0x0) {
      operator_delete__(local_44);
    }
  }
  if (*piVar10 != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c);
  }
  return;
LAB_00017adc:
  piVar9 = (int *)piVar8[3];
  piVar8 = (int *)piVar8[4];
  if (piVar8 != (int *)0x0) {
    piVar12 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9,&local_4080);
  }
  if (piVar8 != (int *)0x0) {
    piVar9 = piVar8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0001792a:
  local_4080 = DAT_00017c30 + 0x1793a;
  if (local_4060 != (void *)0x0) {
    local_405c = local_4060;
    operator_delete(local_4060);
  }
  if (local_406c != (void *)0x0) {
    local_4068 = local_406c;
    operator_delete(local_406c);
  }
  if (local_4078 != (void *)0x0) {
    pvStack_4074 = local_4078;
    operator_delete(local_4078);
  }
  goto LAB_00017962;
}


// ==== 00017c94  FUN_00017c94  size=28

int * FUN_00017c94(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[4];
  if (param_1 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 00017cb0  ipcScopedMemoryHelper::ipcScopedMemoryHelper  size=46

ipcScopedMemoryHelper * __thiscall
ipcScopedMemoryHelper::ipcScopedMemoryHelper(ipcScopedMemoryHelper *this)

{
  ipcScopedMemoryHelper_vftable *piVar1;
  
  piVar1 = this[0x801].vftablePtr;
  this->vftablePtr = (ipcScopedMemoryHelper_vftable *)(DAT_00017ce0 + 0x17cc8);
  if (piVar1 != (ipcScopedMemoryHelper_vftable *)(this + 1)) {
    if (piVar1 != (ipcScopedMemoryHelper_vftable *)0x0) {
      operator_delete__(piVar1);
    }
    this[0x801].vftablePtr = (ipcScopedMemoryHelper_vftable *)(this + 1);
  }
  this[0x802].vftablePtr = (ipcScopedMemoryHelper_vftable *)0x0;
  return this;
}


// ==== 00017ce4  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  size=42

void __thiscall ipcScopedMemoryHelper::~ipcScopedMemoryHelper(ipcScopedMemoryHelper *this)

{
  ipcScopedMemoryHelper_vftable *piVar1;
  
  piVar1 = this[0x801].vftablePtr;
  this->vftablePtr = (ipcScopedMemoryHelper_vftable *)(DAT_00017d10 + 0x17cfe);
  if (piVar1 != (ipcScopedMemoryHelper_vftable *)(this + 1) &&
      piVar1 != (ipcScopedMemoryHelper_vftable *)0x0) {
    operator_delete__(piVar1);
  }
  operator_delete(this);
  return;
}


// ==== 00017d14  ipcScopedMemoryHelper::vfunction3  size=44

void __thiscall
ipcScopedMemoryHelper::vfunction3
          (ipcScopedMemoryHelper *this,ipcScopedMemoryHelper_vftable *param_1)

{
  ipcScopedMemoryHelper_vftable *piVar1;
  
  piVar1 = this[0x801].vftablePtr;
  if ((ipcScopedMemoryHelper_vftable *)0x2000 < param_1) {
    if (piVar1 != (ipcScopedMemoryHelper_vftable *)(this + 1) &&
        piVar1 != (ipcScopedMemoryHelper_vftable *)0x0) {
      operator_delete__(piVar1);
    }
    piVar1 = (ipcScopedMemoryHelper_vftable *)operator_new__((uint)param_1);
    this[0x801].vftablePtr = piVar1;
  }
  this[0x802].vftablePtr = param_1;
  return;
}


// ==== 00017d40  reflect::Serializer::Serializer_Constructor_or_Destructor  size=60

/* reflect::Serializer member function inherited by reflect::ReaderMemory */

void __thiscall reflect::Serializer::Serializer_Constructor_or_Destructor(Serializer *this)

{
  void *pvVar1;
  
  pvVar1 = (this->data).offset_0x1c;
  this->vftablePtr = (Serializer_vftable *)(DAT_00017d7c + 0x17d54);
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x20 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x10;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x14 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 00017d80  reflect::WriterBuffer::vfunction3  size=4

void * __thiscall reflect::WriterBuffer::vfunction3(WriterBuffer *this)

{
  return this[1].data.offset_0x4;
}


// ==== 00017d84  reflect::ReaderMemory::vfunction4  size=4

void * __thiscall reflect::ReaderMemory::vfunction4(ReaderMemory *this)

{
  return this[1].data.offset_0x8;
}


// ==== 00017d88  reflect::ReaderMemory::vfunction5  size=12

bool __thiscall reflect::ReaderMemory::vfunction5(ReaderMemory *this,void *param_1)

{
  return param_1 <= this[1].data.offset_0x8;
}


// ==== 00017d94  reflect::Serializer::Serializer  size=54

/* reflect::Serializer member function inherited by reflect::ReaderMemory */

Serializer * __thiscall reflect::Serializer::Serializer(Serializer *this)

{
  void *pvVar1;
  
  pvVar1 = (this->data).offset_0x1c;
  this->vftablePtr = (Serializer_vftable *)(DAT_00017dcc + 0x17da8);
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x20 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x10;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x14 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}


// ==== 00017dd0  FUN_00017dd0  size=180

void FUN_00017dd0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int extraout_r0;
  int iVar5;
  
  piVar4 = (int *)operator_new(0xf8);
  iVar5 = DAT_00017e98;
  piVar1 = piVar4 + 2;
  *piVar1 = 0;
  piVar2 = piVar4 + 1;
  *piVar2 = 0;
  *piVar4 = iVar5 + 0x17df2;
  oculus::DispatchQueue::DispatchQueue((DispatchQueue *)(piVar4 + 4));
  iVar5 = piVar4[6];
  *param_1 = extraout_r0;
  param_1[1] = (int)piVar4;
  if (iVar5 == 0) {
    do {
      ExclusiveAccess(piVar2);
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = *piVar2 + 1;
    do {
      ExclusiveAccess(piVar1);
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = *piVar1 + 1;
    piVar4[5] = extraout_r0;
    piVar4[6] = (int)piVar4;
  }
  else {
    if (*(int *)(iVar5 + 4) != -1) {
      return;
    }
    do {
      ExclusiveAccess(piVar2);
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = *piVar2 + 1;
    do {
      ExclusiveAccess(piVar1);
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = *piVar1 + 1;
    piVar4[5] = extraout_r0;
    piVar4[6] = (int)piVar4;
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar5 = *piVar2;
    bVar3 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar3);
  *piVar2 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 00017eac  FUN_00017eac  size=22

void FUN_00017eac(__shared_weak_count *param_1)

{
  void *pvVar1;
  
  *(int *)param_1 = DAT_00017ec4 + 0x17ebc;
  pvVar1 = (void *)std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(pvVar1);
  return;
}


// ==== 00017ec8  FUN_00017ec8  size=8

void FUN_00017ec8(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00017ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x10))((undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 00017ed4  FUN_00017ed4  size=48

void FUN_00017ed4(int param_1,void *param_2,int *param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  size_t sVar3;
  
  sVar3 = *(size_t *)(param_1 + 8);
  iVar1 = FUN_000177c0(param_3,param_3[0xb],param_2,sVar3,1,(uint)((char)param_3[1] == '\0'));
  iVar2 = extraout_r1;
  if (iVar1 != 0) {
    iVar2 = param_3[0xb] + sVar3;
  }
  if (iVar1 != 0) {
    param_3[0xb] = iVar2;
  }
  return;
}


// ==== 00017f04  reflect::TypeInfo::vfunction1  size=2

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable */

TypeInfo * __thiscall reflect::TypeInfo::vfunction1(TypeInfo *this)

{
  return this;
}


// ==== 00017f06  reflect::TypeInfo_StdString::vfunction4  size=4

undefined4 __thiscall reflect::TypeInfo_StdString::vfunction4(void)

{
  return 0x80;
}


// ==== 00017f0a  reflect::TypeInfo_StdString::vfunction6  size=318

undefined4 __thiscall
reflect::TypeInfo_StdString::vfunction6(TypeInfo_StdString *this,byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  uint uStack_24;
  undefined1 *local_20;
  uint local_1c;
  
  bVar1 = *param_1;
  bVar8 = (bVar1 & 1) == 0;
  if (bVar8) {
    bVar1 = bVar1 >> 1;
  }
  local_1c = (uint)bVar1;
  if (!bVar8) {
    local_1c = *(uint *)(param_1 + 4);
  }
  iVar3 = FUN_000177c0(param_2,param_2[0xb],&local_1c,4,1,(uint)((char)param_2[1] == '\0'));
  uVar2 = local_1c;
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = param_2[0xb];
  param_2[0xb] = iVar3 + 4U;
  if ((char)param_2[1] == '\0') {
    if (local_1c != 0) {
      if ((*param_1 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      else {
        pbVar6 = *(byte **)(param_1 + 8);
      }
      iVar3 = FUN_000177c0(param_2,iVar3 + 4U,pbVar6,local_1c,1,1);
      if (iVar3 == 0) {
        return 0;
      }
      param_2[0xb] = param_2[0xb] + uVar2;
    }
    return 1;
  }
  if (0xffffffef < local_1c) {
    uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_28 & 1) != 0) {
      operator_delete(local_20);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (local_1c < 0xb) {
    puVar4 = &uStack_27;
    local_28 = (byte)(local_1c << 1);
    if (local_1c == 0) goto LAB_00017fba;
  }
  else {
    uVar7 = local_1c + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)operator_new(uVar7);
    uStack_24 = uVar2;
    iVar3 = uVar7 + 1;
    local_28 = (byte)iVar3;
    uStack_27 = (undefined1)((uint)iVar3 >> 8);
    uStack_26 = (undefined2)((uint)iVar3 >> 0x10);
    local_20 = puVar4;
  }
  FUN_00023034(puVar4,uVar2);
LAB_00017fba:
  puVar4[uVar2] = 0;
  uVar2 = local_1c;
  puVar4 = local_20;
  if ((local_28 & 1) == 0) {
    puVar4 = &uStack_27;
  }
  iVar3 = FUN_000177c0(param_2,param_2[0xb],puVar4,local_1c,1,(uint)((char)param_2[1] == '\0'));
  if (iVar3 == 0) {
    if ((local_28 & 1) != 0) {
      operator_delete(local_20);
    }
    return 0;
  }
  param_2[0xb] = param_2[0xb] + uVar2;
  if ((*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  *(undefined1 **)(param_1 + 8) = local_20;
  *(ulonglong *)param_1 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
  return 1;
}


// ==== 00018048  FUN_00018048  size=328

void FUN_00018048(undefined4 *param_1)

{
  int *piVar1;
  bool bVar2;
  IpcClient *this;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  byte local_20 [8];
  void *local_18;
  
  uVar8 = *(undefined4 *)(*(undefined4 **)*param_1)[1];
  piVar9 = *(int **)**(undefined4 **)*param_1;
  this = (IpcClient *)operator_new(0xb8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_20);
  oculus::qplservice::IpcClient::IpcClient(this,piVar9,uVar8,local_20);
  piVar3 = (int *)operator_new(0x10);
  iVar5 = DAT_000181f8;
  piVar3[3] = (int)this;
  iVar4 = (this->data).offset_0x4;
  *piVar3 = iVar5 + 0x1808e;
  piVar9 = piVar3 + 2;
  *piVar9 = 0;
  piVar1 = piVar3 + 1;
  *piVar1 = 0;
  if (iVar4 == 0) {
    do {
      ExclusiveAccess(piVar1);
      bVar2 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar2);
    *piVar1 = *piVar1 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    *(IpcClient **)&this->data = this;
    (this->data).offset_0x4 = (int)piVar3;
  }
  else {
    if (*(int *)(iVar4 + 4) != -1) goto LAB_0001810a;
    do {
      ExclusiveAccess(piVar1);
      bVar2 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar2);
    *piVar1 = *piVar1 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    *(IpcClient **)&this->data = this;
    (this->data).offset_0x4 = (int)piVar3;
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar5 = *piVar1;
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
LAB_0001810a:
  if ((local_20[0] & 1) != 0) {
    operator_delete(local_18);
  }
  FUN_00016174((int)this);
  do {
    ExclusiveAccess(piVar1);
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = *piVar1 + 1;
  puVar6 = *(undefined4 **)(DAT_000181fc + 0x18132);
  *puVar6 = this;
  piVar9 = (int *)puVar6[1];
  puVar6[1] = piVar3;
  if (piVar9 != (int *)0x0) {
    piVar7 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar5 = *piVar1;
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 0001820e  FUN_0001820e  size=14

void FUN_0001820e(int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001821a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  return;
}


// ==== 0001821c  FUN_0001821c  size=36

int FUN_0001821c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_00018240 + 0x18228)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_00018244 + 0x18230)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 00018248  FUN_00018248  size=96

undefined4 FUN_00018248(undefined4 *param_1)

{
  bool bVar1;
  pthread_key_t *ppVar2;
  int *piVar3;
  __thread_struct *this;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  
  ppVar2 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  pvVar4 = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar2,pvVar4);
  FUN_0001c454(param_1[1]);
  piVar6 = (int *)param_1[2];
  if (piVar6 != (int *)0x0) {
    piVar3 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    pvVar4 = (void *)std::__ndk1::__thread_struct::~__thread_struct(this);
    operator_delete(pvVar4);
  }
  operator_delete(param_1);
  return 0;
}


// ==== 000182fe  FUN_000182fe  size=74

void FUN_000182fe(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[1] == 0) ||
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 == (int *)0x0)) {
    return;
  }
  if (*param_1 != 0) {
    FUN_00016824(*param_1);
  }
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  (*(code *)PTR___release_weak_00024ef0)(piVar2);
  return;
}


// ==== 00018378  FUN_00018378  size=40

undefined4 FUN_00018378(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 1) {
    if (param_2[1] != 0) {
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    return 0;
  }
  return 0;
}


// ==== 000183a0  FUN_000183a0  size=34

void FUN_000183a0(void)

{
  undefined4 uVar1;
  int local_c;
  
  local_c = *(int *)(DAT_000183c4 + 0x183aa) + 8;
  uVar1 = FUN_000183c8();
  std::exception::~exception((exception *)&local_c);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 000183c8  FUN_000183c8  size=38

void FUN_000183c8(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)__cxa_allocate_exception(4);
  uVar2 = *(undefined4 *)(DAT_000183f4 + 0x183dc);
  uVar3 = *(undefined4 *)(DAT_000183f8 + 0x183de);
  *piVar1 = *(int *)(DAT_000183f0 + 0x183da) + 8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar1,uVar2,uVar3);
}


// ==== 0001840a  FUN_0001840a  size=74

void FUN_0001840a(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[1] == 0) ||
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 == (int *)0x0)) {
    return;
  }
  if (*param_1 != 0) {
    FUN_000168f4(*param_1);
  }
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  (*(code *)PTR___release_weak_00024ef0)(piVar2);
  return;
}


// ==== 00018484  FUN_00018484  size=40

undefined4 FUN_00018484(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 1) {
    if (param_2[1] != 0) {
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    return 0;
  }
  return 0;
}


// ==== 000184ac  FUN_000184ac  size=154

void FUN_000184ac(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffcc;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  char local_11;
  
  piVar4 = (int *)*param_1;
  if ((piVar4[1] != 0) &&
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 != (int *)0x0)) {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      local_24 = piVar4[5];
      iStack_20 = piVar4[6];
      local_30 = piVar4[2];
      iStack_2c = piVar4[3];
      iStack_28 = piVar4[4];
      local_11 = '\0';
      src_RuntimeReflectIPC__000185ac
                ((void *)(iVar3 + 0x28),&local_30,&local_11,2,0,in_stack_ffffffc4,'\0',
                 in_stack_ffffffcc);
      if (local_11 == '\0') {
        if ((*(byte *)(iVar3 + 0x1c) & 1) == 0) {
          iVar3 = iVar3 + 0x1d;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x24);
        }
        __android_log_print(6,DAT_00018578 + 0x18510,DAT_0001857c + 0x18512,iVar3);
      }
    }
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00018580  FUN_00018580  size=44

undefined4 FUN_00018580(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  
  if (param_1 == 1) {
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) != 0) {
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      operator_delete(pvVar1);
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
    return 0x20;
  }
  return 0x20;
}


// ==== 000185ac  src_RuntimeReflectIPC__000185ac  size=544

undefined4 __thiscall
src_RuntimeReflectIPC__000185ac
          (void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,char param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (*(int *)((int)this + 4) != 0x40026) {
    __android_log_print(5,DAT_00018860 + 0x186bc,DAT_00018864 + 0x186be);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = FUN_0001e37c();
  uVar17 = FUN_0001e44c();
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_000187e4 + 0x1869a;
    iVar7 = DAT_000187e8 + 0x1869c;
    iVar9 = DAT_000187ec + 0x1869e;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_000187f0 + 0x185e8) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_000187f4 + 0x186ca), iVar2 != 0)) {
      puVar3 = (undefined8 *)operator_new(0x10);
      iVar2 = DAT_00018804;
      uVar15 = *(undefined8 *)(DAT_000187f8 + 0x186e8);
      iVar7 = DAT_00018800 + 0x186f2;
      uVar10 = *(undefined4 *)(DAT_000187fc + 0x186ea);
      puVar5 = (undefined4 *)(DAT_00018804 + 0x186f6);
      *(undefined4 *)((int)puVar3 + 7) = 0x74726174;
      *(undefined1 *)((int)puVar3 + 0xb) = 0;
      *(undefined8 **)(iVar2 + 0x186fe) = puVar3;
      *puVar3 = uVar15;
      *puVar5 = 0x11;
      *(undefined4 *)(iVar2 + 0x186fa) = 0xb;
      __cxa_atexit(uVar10,puVar5,iVar7);
      __cxa_guard_release(DAT_00018808 + 0x18716);
    }
    DataMemoryBarrier(0x1b);
    puVar13 = (uint *)(DAT_00018810 + 0x18608);
    if (((*(byte *)(DAT_0001880c + 0x185fe) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_00018814 + 0x18720), iVar2 = DAT_0001881c, iVar7 != 0)) {
      uVar14 = *(uint *)(DAT_00018818 + 0x18732);
      pcVar6 = *(char **)(DAT_00018818 + 0x18736);
      if ((*(byte *)(DAT_00018818 + 0x1872e) & 1) == 0) {
        uVar14 = (uint)(*(byte *)(DAT_00018818 + 0x1872e) >> 1);
        pcVar6 = (char *)(DAT_00018818 + 0x1872f);
      }
      uVar1 = 0x1505;
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar1 = uVar1 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      *puVar13 = uVar1;
      __cxa_guard_release(iVar2 + 0x18758);
    }
    DataMemoryBarrier(0x1b);
    puVar11 = (uint *)(DAT_00018824 + 0x1861c);
    if (((*(byte *)(DAT_00018820 + 0x18612) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_00018828 + 0x18762), iVar2 != 0)) {
      puVar4 = FUN_00015318();
      iVar2 = DAT_00018830;
      uVar14 = *(uint *)(puVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar12 = (int *)(DAT_00018830 + 0x18780);
      if (((*(byte *)(DAT_0001882c + 0x18776) & 1) == 0) &&
         (iVar7 = __cxa_guard_acquire(DAT_00018834 + 0x187a2), iVar7 != 0)) {
        iVar7 = DAT_0001883c + 0x187ba;
        iVar9 = DAT_00018838 + 0x187c0;
        iVar8 = DAT_00018840 + 0x187be;
        *(undefined1 *)(iVar2 + 0x18790) = 1;
        *piVar12 = iVar9;
        *(int *)(iVar2 + 0x18784) = iVar8;
        *(undefined4 *)(iVar2 + 0x18788) = 1;
        *(undefined4 *)(iVar2 + 0x1878c) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      iVar7 = DAT_00018844 + 0x18794;
      *puVar11 = *(uint *)(iVar2 + 0x1878c) ^ uVar14 ^ 0x9e00dfd5;
      __cxa_guard_release(iVar7);
    }
                    /* WARNING: Load size is inaccurate */
    uVar14 = *(uint *)((int)this + 0x40);
    uVar1 = (**(code **)(*this + 0xc))(this);
    if (uVar1 < uVar14) {
      uVar14 = uVar1;
    }
    if (1 < (uVar14 & 0xffff)) {
      puVar13 = puVar11;
    }
    iVar2 = FUN_00018868(*(void **)((int)this + 8),*puVar13,uVar14 & 0xffff,DAT_00018848 + 0x1865a,
                         (uint)uVar16,(uint)((ulonglong)uVar16 >> 0x20),(uint)uVar17,
                         (uint)((ulonglong)uVar17 >> 0x20),param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_0001884c + 0x1868a;
    iVar7 = DAT_00018850 + 0x1868c;
    iVar9 = DAT_00018854 + 0x18690;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}


// ==== 00018868  FUN_00018868  size=1000

void __thiscall
FUN_00018868(void *this,undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5
            ,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,char param_13,undefined4 param_14)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_2080;
  undefined4 local_207c;
  int local_2070;
  undefined2 local_206c;
  undefined8 local_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined4 uStack_2044;
  void *local_2040;
  void *local_203c;
  undefined4 local_2038;
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar7 = *(int **)(DAT_00018c08 + 0x18884);
  local_28 = *piVar7;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00018c0c + 0x1888c) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00018cc4 + 0x18b6e), iVar2 = DAT_00018cc8, iVar9 != 0)) {
    piVar6 = (int *)(DAT_00018cc8 + 0x18b86);
    iVar9 = DAT_00018cd0 + 0x18b8c;
    iVar3 = DAT_00018ccc + 0x18b92;
    iVar4 = DAT_00018cd4 + 0x18b90;
    *(undefined1 *)(DAT_00018cc8 + 0x18b96) = 1;
    *piVar6 = iVar3;
    *(int *)(iVar2 + 0x18b8a) = iVar4;
    *(undefined4 *)(iVar2 + 0x18b8e) = 1;
    *(undefined4 *)(iVar2 + 0x18b92) = 0x7c94b391;
    __cxa_guard_release(iVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00018c10 + 0x188a0) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00018cd8 + 0x18ba8), iVar2 = DAT_00018ce0, iVar9 != 0)) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(DAT_00018ce0 + 0x18bc0);
    if (((*(byte *)(DAT_00018cdc + 0x18bb6) & 1) == 0) &&
       (iVar3 = __cxa_guard_acquire(DAT_00018ce4 + 0x18c22), iVar9 = DAT_00018cec, iVar3 != 0)) {
      iVar4 = DAT_00018ce8 + 0x18c42;
      iVar3 = DAT_00018cf0 + 0x18c44;
      *(undefined4 *)(iVar2 + 0x18bd0) = 0;
      piVar6[0] = 0;
      piVar6[1] = 0;
      *(undefined8 *)(iVar2 + 0x18bc8) = 0;
      *piVar6 = iVar4;
      *(int *)(iVar2 + 0x18bc4) = iVar9 + 0x18c4a;
      *(undefined4 *)(iVar2 + 0x18bc8) = 0;
      *(undefined1 *)(iVar2 + 0x18bd0) = 0;
      *(undefined4 *)(iVar2 + 0x18bcc) = 0x1315f8f1;
      __cxa_guard_release(iVar3);
    }
    iVar2 = DAT_00018cf8 + 0x18bcc;
    *(int **)(DAT_00018cf4 + 0x18bca) = piVar6;
    __cxa_guard_release(iVar2);
  }
  DataMemoryBarrier(0x1b);
  pcVar5 = (char *)(DAT_00018c18 + 0x188ba);
  if (((*(byte *)(DAT_00018c14 + 0x188b0) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_00018cfc + 0x18bdc), iVar2 != 0)) {
    iVar2 = DAT_00018d08 + 0x18bfe;
    *pcVar5 = *(int *)(DAT_00018d04 + 0x18bfa) == *(int *)(*(int *)(DAT_00018d00 + 0x18bec) + 0xc);
    __cxa_guard_release(iVar2);
  }
  if ((param_2 < 2) && (*pcVar5 != '\0')) goto LAB_00018b48;
  if (param_2 < 4) {
    iVar2 = FUN_0001e310(param_4,param_5);
    if (iVar2 == 0) {
      uVar8 = 0;
      uVar10 = CONCAT44(param_12,param_11);
    }
    else {
      uVar8 = 1;
      uVar10 = CONCAT44(param_12,param_11);
      if (2 < param_2) {
        uVar8 = 2;
        uVar10 = CONCAT44(param_12,param_11);
      }
    }
  }
  else if (param_10 == 0) {
LAB_000189c0:
    if (param_13 == '\0') {
      uVar10 = FUN_0001e658(param_6 ^ param_4,param_7 ^ param_5);
      uVar8 = 3;
      param_13 = '\x01';
    }
    else {
      uVar8 = 3;
      uVar10 = CONCAT44(param_12,param_11);
    }
  }
  else {
    if (param_10 != 1) {
      iVar2 = FUN_0001e5f4();
      if (iVar2 != 0) {
        uVar8 = 0;
        uVar10 = CONCAT44(param_12,param_11);
        goto LAB_000189e2;
      }
      iVar2 = FUN_0001e590();
      if ((iVar2 != 0) || (iVar2 = FUN_0001e310(param_4,param_5), iVar2 != 0)) goto LAB_000189c0;
    }
    uVar8 = 0;
    uVar10 = CONCAT44(param_12,param_11);
  }
LAB_000189e2:
  local_207c = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_2080 = (undefined4)uVar10;
  local_2068 = 0;
  uStack_2060 = 0;
  iVar9 = DAT_00018d0c + 0x189fc;
  local_2058 = 0;
  local_2050 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = (void *)0x0;
  local_203c = (void *)0x0;
  local_2070 = iVar9;
  iVar2 = src_RuntimeReflectIPC__00018d1c
                    (this,param_1,(ushort)param_2,*pcVar5,uVar8,param_8,&local_2070);
  if (iVar2 != 0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      cVar1 = *pcVar5;
    }
    else {
      uVar10 = FUN_0001e44c();
      cVar1 = *pcVar5;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = DAT_00018d10 + 0x18a7e;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0001dc98(this,local_2040,(int)local_203c - (int)local_2040,&local_2034);
      if (iVar3 != 0) {
        src_RuntimeReflectIPC__00018ef4
                  (this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7,(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20),local_2080,local_207c,param_13,param_14,
                   (int)&local_2034,param_9);
      }
      local_2034 = iVar2;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        operator_delete__(local_30);
      }
    }
    else {
      FUN_0001dd10(this,local_2040,(int)local_203c - (int)local_2040);
    }
  }
  if (local_2040 != (void *)0x0) {
    local_203c = local_2040;
    local_2070 = iVar9;
    operator_delete(local_2040);
  }
  local_2070 = DAT_00018d14 + 0x18b2a;
  if ((void *)local_2050 != (void *)0x0) {
    local_2050 = CONCAT44((void *)local_2050,(void *)local_2050);
    operator_delete((void *)local_2050);
  }
  if (uStack_2060._4_4_ != (void *)0x0) {
    local_2058 = CONCAT44(local_2058._4_4_,uStack_2060._4_4_);
    operator_delete(uStack_2060._4_4_);
  }
  if ((void *)local_2068 != (void *)0x0) {
    local_2068 = CONCAT44((void *)local_2068,(void *)local_2068);
    operator_delete((void *)local_2068);
  }
LAB_00018b48:
  if (*piVar7 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00018d1c  src_RuntimeReflectIPC__00018d1c  size=456

undefined4
src_RuntimeReflectIPC__00018d1c
          (undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
          undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  ushort local_26;
  undefined4 local_24;
  char local_20 [4];
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_00015318();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,DAT_00018ee4 + 0x18edc,DAT_00018ee8 + 0x18ede);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_000177c0(param_7,param_7[0xb],&local_26,2,1,(uint)((char)param_7[1] == '\0'));
  uVar4 = param_7[0xb];
  if (iVar2 != 0) {
    uVar4 = uVar4 + 2;
  }
  if (iVar2 != 0) {
    param_7[0xb] = uVar4;
  }
  iVar2 = FUN_000177c0(param_7,uVar4,&local_24,4,1,(uint)((char)param_7[1] == '\0'));
  bVar9 = iVar2 != 0;
  if (bVar9) {
    iVar2 = param_7[0xb] + 4;
  }
  if (bVar9) {
    param_7[0xb] = iVar2;
  }
  if (local_26 < 2) {
    iVar2 = FUN_000177c0(param_7,param_7[0xb],piVar1 + 3,4,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00018df8;
    iVar2 = param_7[0xb] + 4;
  }
  else {
    local_20[0] = param_4;
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20[0] = cVar5 + param_4;
      if (param_5 == 3) {
        local_20[0] = cVar5 + param_4 + '\x10';
      }
    }
    iVar2 = FUN_000177c0(param_7,param_7[0xb],local_20,1,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00018df8;
    iVar2 = param_7[0xb] + 1;
  }
  param_7[0xb] = iVar2;
LAB_00018df8:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  pcVar7 = (char *)param_7[2];
  pcVar8 = (char *)param_7[3];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001df40(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[5];
  pcVar8 = (char *)param_7[6];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e01c(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[8];
  pcVar8 = (char *)param_7[9];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e0f8(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  return 1;
}


// ==== 00018eec  reflect::WriterBuffer::vfunction4  size=8

int __thiscall reflect::WriterBuffer::vfunction4(WriterBuffer *this)

{
  return (int)this[1].data.offset_0x8 - (int)this[1].data.offset_0x4;
}


// ==== 00018ef4  src_RuntimeReflectIPC__00018ef4  size=1182

undefined4 __thiscall
src_RuntimeReflectIPC__00018ef4
          (void *this,uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,uint param_10,uint param_11,char param_12,undefined4 param_13,
          int param_14,undefined4 param_15)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_120;
  void *local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  int local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_0001e44c();
  }
  local_30 = *(undefined4 *)(param_14 + 0x2004);
  uStack_2c = *(undefined4 *)(param_14 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_60 = DAT_00019254 + 0x18f3c;
  local_48 = 0;
  local_40 = 0;
  local_5c = 1;
  iVar2 = FUN_000177c0(&local_60,0,&local_62,2,1,0);
  if (iVar2 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_1) {
      uVar4 = 6;
      goto LAB_000191b4;
    }
    iVar3 = FUN_000177c0(&local_60,local_34,&local_68,4,1,(uint)((char)local_5c == '\0'));
    iVar2 = DAT_0001925c;
    if (iVar3 != 0) {
      local_34 = local_34 + 4;
      DataMemoryBarrier(0x1b);
      piVar8 = (int *)(DAT_0001925c + 0x18fac);
      if (((*(byte *)(DAT_00019258 + 0x18f9e) & 1) == 0) &&
         (iVar3 = __cxa_guard_acquire(DAT_000193f4 + 0x1932c), iVar3 != 0)) {
        iVar3 = DAT_000193fc + 0x19346;
        iVar6 = DAT_000193f8 + 0x1934c;
        iVar7 = DAT_00019400 + 0x1934a;
        *(undefined1 *)(iVar2 + 0x18fbc) = 1;
        *piVar8 = iVar6;
        *(int *)(iVar2 + 0x18fb0) = iVar7;
        *(undefined4 *)(iVar2 + 0x18fb4) = 1;
        *(undefined4 *)(iVar2 + 0x18fb8) = 0x7c94b391;
        __cxa_guard_release(iVar3);
      }
      iVar3 = DAT_00019408;
      if (*(int *)(iVar2 + 0x18fb8) == local_68) {
        iVar2 = (**(code **)(*piVar8 + 0x14))(piVar8,param_15,&local_60);
        if (iVar2 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          if (param_2 == 0) goto LAB_00019138;
          iVar2 = FUN_000177c0(&local_60,local_34,&local_78,8,1,(uint)((char)local_5c == '\0'));
          if (iVar2 != 0) {
            local_34 = local_34 + 8;
            iVar2 = FUN_000177c0(&local_60,local_34,&local_70,8,1,(uint)((char)local_5c == '\0'));
            if (iVar2 != 0) {
              local_34 = local_34 + 8;
              iVar2 = FUN_000177c0(&local_60,local_34,&local_80,8,1,(uint)((char)local_5c == '\0'));
              if (iVar2 != 0) {
                local_34 = local_34 + 8;
                iVar2 = FUN_000177c0(&local_60,local_34,&local_88,8,1,(uint)((char)local_5c == '\0')
                                    );
                if (iVar2 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_2 & 0xfffffffe) != 2) {
LAB_00019110:
                    if (param_2 == 3) {
                      iVar2 = FUN_000177c0(&local_60,local_34,&local_a8,8,1,
                                           (uint)((char)local_5c == '\0'));
                      if (iVar2 == 0) goto LAB_000191b2;
                      local_34 = local_34 + 8;
                    }
LAB_00019138:
                    piVar1 = local_58._4_4_;
                    for (piVar8 = (int *)local_58; piVar8 != piVar1; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar4 = FUN_0001dfb0(this,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001df40(this,*piVar8,0xffffffff);
                      }
                    }
                    piVar1 = (int *)local_48;
                    uStack_50._4_4_ = (int *)((ulonglong)uStack_50 >> 0x20);
                    uVar10 = local_40;
                    for (piVar8 = uStack_50._4_4_; local_40 = uVar10, piVar8 != piVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar4 = FUN_0001e08c(this,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001e01c(this,*piVar8,0);
                      }
                      uVar10 = local_40;
                    }
                    local_40._4_4_ = (int *)((ulonglong)uVar10 >> 0x20);
                    piVar1 = local_40._4_4_;
                    local_40._0_4_ = (int *)uVar10;
                    for (piVar8 = (int *)local_40; piVar8 != piVar1; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar4 = FUN_0001e168(this,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001e0f8(this,*piVar8,0);
                      }
                    }
                    if (param_2 != 0) {
                      uVar10 = FUN_0001e37c();
                      uVar11 = FUN_0001e44c();
                      uVar12 = FUN_0001e4b0(param_6,param_7,param_8,param_9);
                      local_c0 = FUN_0001e4b0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar11
                                              ,(int)((ulonglong)uVar11 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_5;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_4;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b4 = param_11;
                      local_b8 = param_10;
                      if (param_12 == '\0') {
                        local_b4 = (uint)(byte)param_12;
                        local_b8 = (uint)(byte)param_12;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_2 == 3);
                      local_11c = this;
                      uStack_118 = param_3;
                      local_e8 = uVar10;
                      local_e0 = uVar12;
                      FUN_0001e528(&local_120);
                    }
                    uVar4 = 0;
                    goto LAB_000191b4;
                  }
                  iVar2 = FUN_000177c0(&local_60,local_34,&local_90,8,1,
                                       (uint)((char)local_5c == '\0'));
                  if (iVar2 != 0) {
                    local_34 = local_34 + 8;
                    iVar2 = FUN_000177c0(&local_60,local_34,&local_98,8,1,
                                         (uint)((char)local_5c == '\0'));
                    if (iVar2 != 0) {
                      local_34 = local_34 + 8;
                      iVar2 = FUN_000177c0(&local_60,local_34,&local_a0,8,1,
                                           (uint)((char)local_5c == '\0'));
                      if (iVar2 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_00019110;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        piVar8 = (int *)(DAT_00019408 + 0x19182);
        if (((*(byte *)(DAT_00019404 + 0x19178) & 1) == 0) &&
           (iVar5 = __cxa_guard_acquire(DAT_0001940c + 0x1935e), iVar7 = DAT_00019418,
           iVar6 = DAT_00019414, iVar2 = DAT_00019410, iVar5 != 0)) {
          *(undefined1 *)(iVar3 + 0x19192) = 1;
          *piVar8 = iVar2 + 0x1937c;
          *(int *)(iVar3 + 0x19186) = iVar6 + 0x19384;
          *(undefined4 *)(iVar3 + 0x1918a) = 4;
          *(undefined4 *)(iVar3 + 0x1918e) = 0xf8e376d1;
          __cxa_guard_release(iVar7 + 0x1937c);
        }
        if (local_68 != *(int *)(iVar3 + 0x1918e)) {
          uVar4 = 7;
          goto LAB_000191b4;
        }
        local_120 = 0;
        iVar2 = (**(code **)(*piVar8 + 0x14))(piVar8,&local_120,&local_60);
        if (iVar2 != 0) {
          if (local_120 == 0) {
            uVar4 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,DAT_0001941c + 0x19396,DAT_00019420 + 0x19398);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar4 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_000191b4;
        }
      }
    }
  }
LAB_000191b2:
  uVar4 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_000191b4:
  local_60 = DAT_000193f0 + 0x191c4;
  if ((int *)local_40 != (int *)0x0) {
    local_40 = CONCAT44((int *)local_40,(int *)local_40);
    operator_delete((int *)local_40);
  }
  if (uStack_50._4_4_ != (int *)0x0) {
    local_48 = CONCAT44(local_48._4_4_,uStack_50._4_4_);
    operator_delete(uStack_50._4_4_);
  }
  if ((int *)local_58 != (int *)0x0) {
    local_58 = CONCAT44((int *)local_58,(int *)local_58);
    operator_delete((int *)local_58);
  }
  return uVar4;
}


// ==== 00019428  reflect::WriterBuffer::vfunction1  size=76

WriterBuffer * __thiscall reflect::WriterBuffer::vfunction1(WriterBuffer *this)

{
  void *pvVar1;
  
  pvVar1 = this[1].data.offset_0x4;
  this->vftablePtr = (WriterBuffer_vftable *)(DAT_00019474 + 0x1943c);
  if (pvVar1 != (void *)0x0) {
    this[1].data.offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x1c;
  this->vftablePtr = (WriterBuffer_vftable *)(DAT_00019478 + 0x19452);
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x20 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x10;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x14 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}


// ==== 00019480  reflect::WriterBuffer::vfunction2  size=82

void __thiscall reflect::WriterBuffer::vfunction2(WriterBuffer *this)

{
  void *pvVar1;
  
  pvVar1 = this[1].data.offset_0x4;
  this->vftablePtr = (WriterBuffer_vftable *)(DAT_000194d4 + 0x19494);
  if (pvVar1 != (void *)0x0) {
    this[1].data.offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x1c;
  this->vftablePtr = (WriterBuffer_vftable *)(DAT_000194d8 + 0x194aa);
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x20 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x10;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x14 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x8 = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 000194dc  reflect::WriterBuffer::vfunction5  size=24

undefined4 __thiscall reflect::WriterBuffer::vfunction5(WriterBuffer *this,uint param_1)

{
  void **ppvVar1;
  uint uVar2;
  
  ppvVar1 = &this[1].data.offset_0x4;
  uVar2 = (int)this[1].data.offset_0x8 - (int)*ppvVar1;
  if (uVar2 < param_1) {
    FUN_000194f4(ppvVar1,param_1 - uVar2);
  }
  return 1;
}


// ==== 000194f4  FUN_000194f4  size=318

void FUN_000194f4(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  void *__dest;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  size_t sVar9;
  void *__src;
  char cVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffff9c;
  undefined4 in_stack_ffffffa4;
  int local_58;
  undefined2 local_54;
  int local_50;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  char local_35;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  code *UNRECOVERED_JUMPTABLE_00;
  
  puVar5 = (undefined4 *)param_1[1];
  if ((uint)(param_1[2] - (int)puVar5) < param_2) {
    __src = (void *)*param_1;
    sVar9 = (int)puVar5 - (int)__src;
    uVar8 = sVar9 + param_2;
    cVar10 = (int)(uVar8 + 1) < 0;
    if (-1 < (int)uVar8) {
      uVar2 = param_1[2] - (int)__src;
      if (uVar8 <= uVar2 * 2) {
        uVar8 = uVar2 * 2;
      }
      if (0x3ffffffe < uVar2) {
        uVar8 = 0x7fffffff;
      }
      if (uVar8 == 0) {
        __dest = (void *)0x0;
      }
      else {
        __dest = operator_new(uVar8);
      }
      FUN_00023034((void *)((int)__dest + sVar9),param_2);
      if (0 < (int)sVar9) {
        memcpy(__dest,__src,sVar9);
        __src = (void *)*param_1;
      }
      *param_1 = __dest;
      param_1[1] = (int)((int)__dest + sVar9) + param_2;
      param_1[2] = uVar8 + (int)__dest;
      if (__src == (void *)0x0) {
        return;
      }
      operator_delete(__src);
      return;
    }
    uVar11 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
    puVar3 = (undefined4 *)uVar11;
    sVar9 = (size_t)((ulonglong)uVar11 >> 0x20);
    if (cVar10 == '\0') {
      UNRECOVERED_JUMPTABLE_00 = (code *)0x19597;
      piVar7 = (int *)*(undefined4 *)uVar11;
      puStack_34 = param_1;
      puStack_30 = puVar5;
      uStack_2c = param_2;
      uStack_28 = uVar8;
      if ((piVar7[1] != 0) &&
         (piVar4 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar4 != (int *)0x0)) {
        iVar6 = *piVar7;
        if (iVar6 != 0) {
          local_58 = piVar7[2];
          local_50 = piVar7[4];
          local_48 = piVar7[6];
          iStack_44 = piVar7[7];
          local_54 = (undefined2)piVar7[3];
          local_35 = '\0';
          local_40 = 0;
          src_RuntimeReflectIPC__00019698
                    ((void *)(iVar6 + 0x28),&local_58,&local_35,2,0,in_stack_ffffff9c,'\0',
                     in_stack_ffffffa4);
          if (local_35 == '\0') {
            if ((*(byte *)(iVar6 + 0x1c) & 1) == 0) {
              iVar6 = iVar6 + 0x1d;
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x24);
            }
            __android_log_print(6,DAT_00019664 + 0x195fc,DAT_00019668 + 0x195fe,iVar6);
          }
        }
        piVar7 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
                    /* WARNING: Could not recover jumptable at 0x00019630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)();
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0001961e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
  }
  else {
    puVar3 = puVar5;
    sVar9 = param_2;
    if (param_2 == 0) goto LAB_00019548;
  }
  FUN_00023034(puVar3,sVar9);
  puVar5 = (undefined4 *)((int)puVar5 + param_2);
LAB_00019548:
  param_1[1] = puVar5;
  return;
}


// ==== 0001966c  FUN_0001966c  size=44

undefined4 FUN_0001966c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  
  if (param_1 == 1) {
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) != 0) {
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      operator_delete(pvVar1);
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
    return 0x20;
  }
  return 0x20;
}


// ==== 00019698  src_RuntimeReflectIPC__00019698  size=524

undefined4 __thiscall
src_RuntimeReflectIPC__00019698
          (void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,char param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (*(int *)((int)this + 4) != 0x40026) {
    __android_log_print(5,DAT_0001992c + 0x1979e,DAT_00019930 + 0x197a0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = FUN_0001e37c();
  uVar17 = FUN_0001e44c();
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_000198b4 + 0x1977c;
    iVar7 = DAT_000198b8 + 0x1977e;
    iVar9 = DAT_000198bc + 0x19780;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_000198c0 + 0x196d4) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_000198c4 + 0x197ac), iVar2 = DAT_000198d0, iVar7 != 0)) {
      puVar5 = (undefined1 *)(DAT_000198d0 + 0x197c2);
      uVar15 = *(undefined8 *)(DAT_000198c8 + 0x197bc);
      uVar3 = *(undefined4 *)(DAT_000198cc + 0x197be);
      iVar7 = DAT_000198d4 + 0x197ce;
      puVar11 = (undefined8 *)(DAT_000198d0 + 0x197c3);
      *puVar5 = 0x12;
      *puVar11 = uVar15;
      *(undefined2 *)(iVar2 + 0x197cb) = 100;
      __cxa_atexit(uVar3,puVar5,iVar7);
      __cxa_guard_release(DAT_000198d8 + 0x197e2);
    }
    DataMemoryBarrier(0x1b);
    puVar13 = (uint *)(DAT_000198e0 + 0x196f0);
    if (((*(byte *)(DAT_000198dc + 0x196e2) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_000198e4 + 0x197ec), iVar2 = DAT_000198ec, iVar7 != 0)) {
      uVar14 = *(uint *)(DAT_000198e8 + 0x197fe);
      pcVar6 = *(char **)(DAT_000198e8 + 0x19802);
      if ((*(byte *)(DAT_000198e8 + 0x197fa) & 1) == 0) {
        uVar14 = (uint)(*(byte *)(DAT_000198e8 + 0x197fa) >> 1);
        pcVar6 = (char *)(DAT_000198e8 + 0x197fb);
      }
      uVar1 = 0x1505;
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar1 = uVar1 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      *puVar13 = uVar1;
      __cxa_guard_release(iVar2 + 0x19824);
    }
    DataMemoryBarrier(0x1b);
    puVar10 = (uint *)(DAT_000198f4 + 0x19706);
    if (((*(byte *)(DAT_000198f0 + 0x196fc) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_000198f8 + 0x1982e), iVar2 != 0)) {
      puVar4 = FUN_00015598();
      iVar2 = DAT_00019900;
      uVar14 = *(uint *)(puVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar12 = (int *)(DAT_00019900 + 0x1984e);
      if (((*(byte *)(DAT_000198fc + 0x19844) & 1) == 0) &&
         (iVar7 = __cxa_guard_acquire(DAT_00019904 + 0x19872), iVar7 != 0)) {
        iVar7 = DAT_0001990c + 0x1988c;
        iVar9 = DAT_00019908 + 0x19892;
        iVar8 = DAT_00019910 + 0x19894;
        *(undefined1 *)(iVar2 + 0x1985e) = 1;
        *piVar12 = iVar9;
        *(int *)(iVar2 + 0x19852) = iVar8;
        *(undefined4 *)(iVar2 + 0x19856) = 1;
        *(undefined4 *)(iVar2 + 0x1985a) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      iVar7 = DAT_00019914 + 0x19864;
      *puVar10 = *(uint *)(iVar2 + 0x1985a) ^ uVar14 ^ 0xc8e69c9e;
      __cxa_guard_release(iVar7);
    }
                    /* WARNING: Load size is inaccurate */
    uVar14 = *(uint *)((int)this + 0x40);
    uVar1 = (**(code **)(*this + 0xc))(this);
    if (uVar1 < uVar14) {
      uVar14 = uVar1;
    }
    if (1 < (uVar14 & 0xffff)) {
      puVar13 = puVar10;
    }
    iVar2 = FUN_00019934(*(void **)((int)this + 8),*puVar13,uVar14 & 0xffff,DAT_00019918 + 0x1973c,
                         (uint)uVar16,(uint)((ulonglong)uVar16 >> 0x20),(uint)uVar17,
                         (uint)((ulonglong)uVar17 >> 0x20),param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_0001991c + 0x1976c;
    iVar7 = DAT_00019920 + 0x1976e;
    iVar9 = DAT_00019924 + 0x19772;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}


// ==== 00019934  FUN_00019934  size=1000

void __thiscall
FUN_00019934(void *this,undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5
            ,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,char param_13,undefined4 param_14)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_2080;
  undefined4 local_207c;
  int local_2070;
  undefined2 local_206c;
  undefined8 local_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined4 uStack_2044;
  void *local_2040;
  void *local_203c;
  undefined4 local_2038;
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar7 = *(int **)(DAT_00019cd4 + 0x19950);
  local_28 = *piVar7;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00019cd8 + 0x19958) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00019d90 + 0x19c3a), iVar2 = DAT_00019d94, iVar9 != 0)) {
    piVar6 = (int *)(DAT_00019d94 + 0x19c52);
    iVar9 = DAT_00019d9c + 0x19c58;
    iVar3 = DAT_00019d98 + 0x19c5e;
    iVar4 = DAT_00019da0 + 0x19c5c;
    *(undefined1 *)(DAT_00019d94 + 0x19c62) = 1;
    *piVar6 = iVar3;
    *(int *)(iVar2 + 0x19c56) = iVar4;
    *(undefined4 *)(iVar2 + 0x19c5a) = 1;
    *(undefined4 *)(iVar2 + 0x19c5e) = 0x7c94b391;
    __cxa_guard_release(iVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00019cdc + 0x1996c) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00019da4 + 0x19c74), iVar2 = DAT_00019dac, iVar9 != 0)) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(DAT_00019dac + 0x19c8c);
    if (((*(byte *)(DAT_00019da8 + 0x19c82) & 1) == 0) &&
       (iVar3 = __cxa_guard_acquire(DAT_00019db0 + 0x19cee), iVar9 = DAT_00019db8, iVar3 != 0)) {
      iVar4 = DAT_00019db4 + 0x19d0e;
      iVar3 = DAT_00019dbc + 0x19d10;
      *(undefined4 *)(iVar2 + 0x19c9c) = 0;
      piVar6[0] = 0;
      piVar6[1] = 0;
      *(undefined8 *)(iVar2 + 0x19c94) = 0;
      *piVar6 = iVar4;
      *(int *)(iVar2 + 0x19c90) = iVar9 + 0x19d16;
      *(undefined4 *)(iVar2 + 0x19c94) = 0;
      *(undefined1 *)(iVar2 + 0x19c9c) = 0;
      *(undefined4 *)(iVar2 + 0x19c98) = 0x1315f8f1;
      __cxa_guard_release(iVar3);
    }
    iVar2 = DAT_00019dc4 + 0x19c98;
    *(int **)(DAT_00019dc0 + 0x19c96) = piVar6;
    __cxa_guard_release(iVar2);
  }
  DataMemoryBarrier(0x1b);
  pcVar5 = (char *)(DAT_00019ce4 + 0x19986);
  if (((*(byte *)(DAT_00019ce0 + 0x1997c) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_00019dc8 + 0x19ca8), iVar2 != 0)) {
    iVar2 = DAT_00019dd4 + 0x19cca;
    *pcVar5 = *(int *)(DAT_00019dd0 + 0x19cc6) == *(int *)(*(int *)(DAT_00019dcc + 0x19cb8) + 0xc);
    __cxa_guard_release(iVar2);
  }
  if ((param_2 < 2) && (*pcVar5 != '\0')) goto LAB_00019c14;
  if (param_2 < 4) {
    iVar2 = FUN_0001e310(param_4,param_5);
    if (iVar2 == 0) {
      uVar8 = 0;
      uVar10 = CONCAT44(param_12,param_11);
    }
    else {
      uVar8 = 1;
      uVar10 = CONCAT44(param_12,param_11);
      if (2 < param_2) {
        uVar8 = 2;
        uVar10 = CONCAT44(param_12,param_11);
      }
    }
  }
  else if (param_10 == 0) {
LAB_00019a8c:
    if (param_13 == '\0') {
      uVar10 = FUN_0001e658(param_6 ^ param_4,param_7 ^ param_5);
      uVar8 = 3;
      param_13 = '\x01';
    }
    else {
      uVar8 = 3;
      uVar10 = CONCAT44(param_12,param_11);
    }
  }
  else {
    if (param_10 != 1) {
      iVar2 = FUN_0001e5f4();
      if (iVar2 != 0) {
        uVar8 = 0;
        uVar10 = CONCAT44(param_12,param_11);
        goto LAB_00019aae;
      }
      iVar2 = FUN_0001e590();
      if ((iVar2 != 0) || (iVar2 = FUN_0001e310(param_4,param_5), iVar2 != 0)) goto LAB_00019a8c;
    }
    uVar8 = 0;
    uVar10 = CONCAT44(param_12,param_11);
  }
LAB_00019aae:
  local_207c = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_2080 = (undefined4)uVar10;
  local_2068 = 0;
  uStack_2060 = 0;
  iVar9 = DAT_00019dd8 + 0x19ac8;
  local_2058 = 0;
  local_2050 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = (void *)0x0;
  local_203c = (void *)0x0;
  local_2070 = iVar9;
  iVar2 = src_RuntimeReflectIPC__00019de8
                    (this,param_1,(ushort)param_2,*pcVar5,uVar8,param_8,&local_2070);
  if (iVar2 != 0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      cVar1 = *pcVar5;
    }
    else {
      uVar10 = FUN_0001e44c();
      cVar1 = *pcVar5;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = DAT_00019ddc + 0x19b4a;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0001dc98(this,local_2040,(int)local_203c - (int)local_2040,&local_2034);
      if (iVar3 != 0) {
        src_RuntimeReflectIPC__00018ef4
                  (this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7,(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20),local_2080,local_207c,param_13,param_14,
                   (int)&local_2034,param_9);
      }
      local_2034 = iVar2;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        operator_delete__(local_30);
      }
    }
    else {
      FUN_0001dd10(this,local_2040,(int)local_203c - (int)local_2040);
    }
  }
  if (local_2040 != (void *)0x0) {
    local_203c = local_2040;
    local_2070 = iVar9;
    operator_delete(local_2040);
  }
  local_2070 = DAT_00019de0 + 0x19bf6;
  if ((void *)local_2050 != (void *)0x0) {
    local_2050 = CONCAT44((void *)local_2050,(void *)local_2050);
    operator_delete((void *)local_2050);
  }
  if (uStack_2060._4_4_ != (void *)0x0) {
    local_2058 = CONCAT44(local_2058._4_4_,uStack_2060._4_4_);
    operator_delete(uStack_2060._4_4_);
  }
  if ((void *)local_2068 != (void *)0x0) {
    local_2068 = CONCAT44((void *)local_2068,(void *)local_2068);
    operator_delete((void *)local_2068);
  }
LAB_00019c14:
  if (*piVar7 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00019de8  src_RuntimeReflectIPC__00019de8  size=456

undefined4
src_RuntimeReflectIPC__00019de8
          (undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
          undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  ushort local_26;
  undefined4 local_24;
  char local_20 [4];
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_00015598();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,DAT_00019fb0 + 0x19fa8,DAT_00019fb4 + 0x19faa);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_000177c0(param_7,param_7[0xb],&local_26,2,1,(uint)((char)param_7[1] == '\0'));
  uVar4 = param_7[0xb];
  if (iVar2 != 0) {
    uVar4 = uVar4 + 2;
  }
  if (iVar2 != 0) {
    param_7[0xb] = uVar4;
  }
  iVar2 = FUN_000177c0(param_7,uVar4,&local_24,4,1,(uint)((char)param_7[1] == '\0'));
  bVar9 = iVar2 != 0;
  if (bVar9) {
    iVar2 = param_7[0xb] + 4;
  }
  if (bVar9) {
    param_7[0xb] = iVar2;
  }
  if (local_26 < 2) {
    iVar2 = FUN_000177c0(param_7,param_7[0xb],piVar1 + 3,4,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00019ec4;
    iVar2 = param_7[0xb] + 4;
  }
  else {
    local_20[0] = param_4;
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20[0] = cVar5 + param_4;
      if (param_5 == 3) {
        local_20[0] = cVar5 + param_4 + '\x10';
      }
    }
    iVar2 = FUN_000177c0(param_7,param_7[0xb],local_20,1,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00019ec4;
    iVar2 = param_7[0xb] + 1;
  }
  param_7[0xb] = iVar2;
LAB_00019ec4:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  pcVar7 = (char *)param_7[2];
  pcVar8 = (char *)param_7[3];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001df40(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[5];
  pcVar8 = (char *)param_7[6];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e01c(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[8];
  pcVar8 = (char *)param_7[9];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e0f8(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  return 1;
}


// ==== 00019fb8  FUN_00019fb8  size=176

void FUN_00019fb8(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc4;
  int local_38;
  byte local_34 [8];
  void *local_2c;
  int local_28;
  int local_20;
  int iStack_1c;
  char local_15;
  
  piVar4 = (int *)*param_1;
  if ((piVar4[1] != 0) &&
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 != (int *)0x0)) {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      local_38 = piVar4[2];
      local_15 = '\0';
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_34);
      local_28 = piVar4[6];
      local_20 = piVar4[8];
      iStack_1c = piVar4[9];
      src_RuntimeReflectIPC__0001a0ec
                ((void *)(iVar3 + 0x28),&local_38,&local_15,2,0,in_stack_ffffffbc,'\0',
                 in_stack_ffffffc4);
      if ((local_34[0] & 1) != 0) {
        operator_delete(local_2c);
      }
      if (local_15 == '\0') {
        if ((*(byte *)(iVar3 + 0x1c) & 1) == 0) {
          iVar3 = iVar3 + 0x1d;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x24);
        }
        __android_log_print(6,DAT_0001a0ac + 0x1a032,DAT_0001a0b0 + 0x1a034,iVar3);
      }
    }
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0001a0b4  FUN_0001a0b4  size=56

undefined4 FUN_0001a0b4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  
  if (param_1 == 1) {
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if ((*(byte *)((int)pvVar1 + 0xc) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar1 + 0x14));
      }
      if (*(int *)((int)pvVar1 + 4) != 0) {
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      operator_delete(pvVar1);
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
    return 0x28;
  }
  return 0x28;
}


// ==== 0001a0ec  src_RuntimeReflectIPC__0001a0ec  size=544

undefined4 __thiscall
src_RuntimeReflectIPC__0001a0ec
          (void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,char param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (*(int *)((int)this + 4) != 0x40026) {
    __android_log_print(5,DAT_0001a3a0 + 0x1a1fc,DAT_0001a3a4 + 0x1a1fe);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = FUN_0001e37c();
  uVar17 = FUN_0001e44c();
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_0001a324 + 0x1a1da;
    iVar7 = DAT_0001a328 + 0x1a1dc;
    iVar9 = DAT_0001a32c + 0x1a1de;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_0001a330 + 0x1a128) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_0001a334 + 0x1a20a), iVar2 != 0)) {
      puVar3 = (undefined8 *)operator_new(0x10);
      iVar2 = DAT_0001a344;
      uVar15 = *(undefined8 *)(DAT_0001a338 + 0x1a228);
      iVar7 = DAT_0001a340 + 0x1a232;
      uVar10 = *(undefined4 *)(DAT_0001a33c + 0x1a22a);
      puVar5 = (undefined4 *)(DAT_0001a344 + 0x1a236);
      *(undefined4 *)((int)puVar3 + 7) = 0x746e696f;
      *(undefined1 *)((int)puVar3 + 0xb) = 0;
      *(undefined8 **)(iVar2 + 0x1a23e) = puVar3;
      *puVar3 = uVar15;
      *puVar5 = 0x11;
      *(undefined4 *)(iVar2 + 0x1a23a) = 0xb;
      __cxa_atexit(uVar10,puVar5,iVar7);
      __cxa_guard_release(DAT_0001a348 + 0x1a256);
    }
    DataMemoryBarrier(0x1b);
    puVar13 = (uint *)(DAT_0001a350 + 0x1a148);
    if (((*(byte *)(DAT_0001a34c + 0x1a13e) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_0001a354 + 0x1a260), iVar2 = DAT_0001a35c, iVar7 != 0)) {
      uVar14 = *(uint *)(DAT_0001a358 + 0x1a272);
      pcVar6 = *(char **)(DAT_0001a358 + 0x1a276);
      if ((*(byte *)(DAT_0001a358 + 0x1a26e) & 1) == 0) {
        uVar14 = (uint)(*(byte *)(DAT_0001a358 + 0x1a26e) >> 1);
        pcVar6 = (char *)(DAT_0001a358 + 0x1a26f);
      }
      uVar1 = 0x1505;
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar1 = uVar1 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      *puVar13 = uVar1;
      __cxa_guard_release(iVar2 + 0x1a298);
    }
    DataMemoryBarrier(0x1b);
    puVar11 = (uint *)(DAT_0001a364 + 0x1a15c);
    if (((*(byte *)(DAT_0001a360 + 0x1a152) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_0001a368 + 0x1a2a2), iVar2 != 0)) {
      puVar4 = FUN_000158a8();
      iVar2 = DAT_0001a370;
      uVar14 = *(uint *)(puVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar12 = (int *)(DAT_0001a370 + 0x1a2c0);
      if (((*(byte *)(DAT_0001a36c + 0x1a2b6) & 1) == 0) &&
         (iVar7 = __cxa_guard_acquire(DAT_0001a374 + 0x1a2e2), iVar7 != 0)) {
        iVar7 = DAT_0001a37c + 0x1a2fa;
        iVar9 = DAT_0001a378 + 0x1a300;
        iVar8 = DAT_0001a380 + 0x1a2fe;
        *(undefined1 *)(iVar2 + 0x1a2d0) = 1;
        *piVar12 = iVar9;
        *(int *)(iVar2 + 0x1a2c4) = iVar8;
        *(undefined4 *)(iVar2 + 0x1a2c8) = 1;
        *(undefined4 *)(iVar2 + 0x1a2cc) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      iVar7 = DAT_0001a384 + 0x1a2d4;
      *puVar11 = *(uint *)(iVar2 + 0x1a2cc) ^ uVar14 ^ 0x9dc7f9f1;
      __cxa_guard_release(iVar7);
    }
                    /* WARNING: Load size is inaccurate */
    uVar14 = *(uint *)((int)this + 0x40);
    uVar1 = (**(code **)(*this + 0xc))(this);
    if (uVar1 < uVar14) {
      uVar14 = uVar1;
    }
    if (1 < (uVar14 & 0xffff)) {
      puVar13 = puVar11;
    }
    iVar2 = FUN_0001a3a8(*(void **)((int)this + 8),*puVar13,uVar14 & 0xffff,DAT_0001a388 + 0x1a19a,
                         (uint)uVar16,(uint)((ulonglong)uVar16 >> 0x20),(uint)uVar17,
                         (uint)((ulonglong)uVar17 >> 0x20),param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_0001a38c + 0x1a1ca;
    iVar7 = DAT_0001a390 + 0x1a1cc;
    iVar9 = DAT_0001a394 + 0x1a1d0;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}


// ==== 0001a3a8  FUN_0001a3a8  size=1000

void __thiscall
FUN_0001a3a8(void *this,undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5
            ,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,char param_13,undefined4 param_14)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_2080;
  undefined4 local_207c;
  int local_2070;
  undefined2 local_206c;
  undefined8 local_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined4 uStack_2044;
  void *local_2040;
  void *local_203c;
  undefined4 local_2038;
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar7 = *(int **)(DAT_0001a748 + 0x1a3c4);
  local_28 = *piVar7;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001a74c + 0x1a3cc) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_0001a804 + 0x1a6ae), iVar2 = DAT_0001a808, iVar9 != 0)) {
    piVar6 = (int *)(DAT_0001a808 + 0x1a6c6);
    iVar9 = DAT_0001a810 + 0x1a6cc;
    iVar3 = DAT_0001a80c + 0x1a6d2;
    iVar4 = DAT_0001a814 + 0x1a6d0;
    *(undefined1 *)(DAT_0001a808 + 0x1a6d6) = 1;
    *piVar6 = iVar3;
    *(int *)(iVar2 + 0x1a6ca) = iVar4;
    *(undefined4 *)(iVar2 + 0x1a6ce) = 1;
    *(undefined4 *)(iVar2 + 0x1a6d2) = 0x7c94b391;
    __cxa_guard_release(iVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001a750 + 0x1a3e0) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_0001a818 + 0x1a6e8), iVar2 = DAT_0001a820, iVar9 != 0)) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(DAT_0001a820 + 0x1a700);
    if (((*(byte *)(DAT_0001a81c + 0x1a6f6) & 1) == 0) &&
       (iVar3 = __cxa_guard_acquire(DAT_0001a824 + 0x1a762), iVar9 = DAT_0001a82c, iVar3 != 0)) {
      iVar4 = DAT_0001a828 + 0x1a782;
      iVar3 = DAT_0001a830 + 0x1a784;
      *(undefined4 *)(iVar2 + 0x1a710) = 0;
      piVar6[0] = 0;
      piVar6[1] = 0;
      *(undefined8 *)(iVar2 + 0x1a708) = 0;
      *piVar6 = iVar4;
      *(int *)(iVar2 + 0x1a704) = iVar9 + 0x1a78a;
      *(undefined4 *)(iVar2 + 0x1a708) = 0;
      *(undefined1 *)(iVar2 + 0x1a710) = 0;
      *(undefined4 *)(iVar2 + 0x1a70c) = 0x1315f8f1;
      __cxa_guard_release(iVar3);
    }
    iVar2 = DAT_0001a838 + 0x1a70c;
    *(int **)(DAT_0001a834 + 0x1a70a) = piVar6;
    __cxa_guard_release(iVar2);
  }
  DataMemoryBarrier(0x1b);
  pcVar5 = (char *)(DAT_0001a758 + 0x1a3fa);
  if (((*(byte *)(DAT_0001a754 + 0x1a3f0) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_0001a83c + 0x1a71c), iVar2 != 0)) {
    iVar2 = DAT_0001a848 + 0x1a73e;
    *pcVar5 = *(int *)(DAT_0001a844 + 0x1a73a) == *(int *)(*(int *)(DAT_0001a840 + 0x1a72c) + 0xc);
    __cxa_guard_release(iVar2);
  }
  if ((param_2 < 2) && (*pcVar5 != '\0')) goto LAB_0001a688;
  if (param_2 < 4) {
    iVar2 = FUN_0001e310(param_4,param_5);
    if (iVar2 == 0) {
      uVar8 = 0;
      uVar10 = CONCAT44(param_12,param_11);
    }
    else {
      uVar8 = 1;
      uVar10 = CONCAT44(param_12,param_11);
      if (2 < param_2) {
        uVar8 = 2;
        uVar10 = CONCAT44(param_12,param_11);
      }
    }
  }
  else if (param_10 == 0) {
LAB_0001a500:
    if (param_13 == '\0') {
      uVar10 = FUN_0001e658(param_6 ^ param_4,param_7 ^ param_5);
      uVar8 = 3;
      param_13 = '\x01';
    }
    else {
      uVar8 = 3;
      uVar10 = CONCAT44(param_12,param_11);
    }
  }
  else {
    if (param_10 != 1) {
      iVar2 = FUN_0001e5f4();
      if (iVar2 != 0) {
        uVar8 = 0;
        uVar10 = CONCAT44(param_12,param_11);
        goto LAB_0001a522;
      }
      iVar2 = FUN_0001e590();
      if ((iVar2 != 0) || (iVar2 = FUN_0001e310(param_4,param_5), iVar2 != 0)) goto LAB_0001a500;
    }
    uVar8 = 0;
    uVar10 = CONCAT44(param_12,param_11);
  }
LAB_0001a522:
  local_207c = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_2080 = (undefined4)uVar10;
  local_2068 = 0;
  uStack_2060 = 0;
  iVar9 = DAT_0001a84c + 0x1a53c;
  local_2058 = 0;
  local_2050 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = (void *)0x0;
  local_203c = (void *)0x0;
  local_2070 = iVar9;
  iVar2 = src_RuntimeReflectIPC__0001a85c
                    (this,param_1,(ushort)param_2,*pcVar5,uVar8,param_8,&local_2070);
  if (iVar2 != 0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      cVar1 = *pcVar5;
    }
    else {
      uVar10 = FUN_0001e44c();
      cVar1 = *pcVar5;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = DAT_0001a850 + 0x1a5be;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0001dc98(this,local_2040,(int)local_203c - (int)local_2040,&local_2034);
      if (iVar3 != 0) {
        src_RuntimeReflectIPC__00018ef4
                  (this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7,(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20),local_2080,local_207c,param_13,param_14,
                   (int)&local_2034,param_9);
      }
      local_2034 = iVar2;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        operator_delete__(local_30);
      }
    }
    else {
      FUN_0001dd10(this,local_2040,(int)local_203c - (int)local_2040);
    }
  }
  if (local_2040 != (void *)0x0) {
    local_203c = local_2040;
    local_2070 = iVar9;
    operator_delete(local_2040);
  }
  local_2070 = DAT_0001a854 + 0x1a66a;
  if ((void *)local_2050 != (void *)0x0) {
    local_2050 = CONCAT44((void *)local_2050,(void *)local_2050);
    operator_delete((void *)local_2050);
  }
  if (uStack_2060._4_4_ != (void *)0x0) {
    local_2058 = CONCAT44(local_2058._4_4_,uStack_2060._4_4_);
    operator_delete(uStack_2060._4_4_);
  }
  if ((void *)local_2068 != (void *)0x0) {
    local_2068 = CONCAT44((void *)local_2068,(void *)local_2068);
    operator_delete((void *)local_2068);
  }
LAB_0001a688:
  if (*piVar7 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0001a85c  src_RuntimeReflectIPC__0001a85c  size=456

undefined4
src_RuntimeReflectIPC__0001a85c
          (undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
          undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  ushort local_26;
  undefined4 local_24;
  char local_20 [4];
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_000158a8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,DAT_0001aa24 + 0x1aa1c,DAT_0001aa28 + 0x1aa1e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_000177c0(param_7,param_7[0xb],&local_26,2,1,(uint)((char)param_7[1] == '\0'));
  uVar4 = param_7[0xb];
  if (iVar2 != 0) {
    uVar4 = uVar4 + 2;
  }
  if (iVar2 != 0) {
    param_7[0xb] = uVar4;
  }
  iVar2 = FUN_000177c0(param_7,uVar4,&local_24,4,1,(uint)((char)param_7[1] == '\0'));
  bVar9 = iVar2 != 0;
  if (bVar9) {
    iVar2 = param_7[0xb] + 4;
  }
  if (bVar9) {
    param_7[0xb] = iVar2;
  }
  if (local_26 < 2) {
    iVar2 = FUN_000177c0(param_7,param_7[0xb],piVar1 + 3,4,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_0001a938;
    iVar2 = param_7[0xb] + 4;
  }
  else {
    local_20[0] = param_4;
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20[0] = cVar5 + param_4;
      if (param_5 == 3) {
        local_20[0] = cVar5 + param_4 + '\x10';
      }
    }
    iVar2 = FUN_000177c0(param_7,param_7[0xb],local_20,1,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_0001a938;
    iVar2 = param_7[0xb] + 1;
  }
  param_7[0xb] = iVar2;
LAB_0001a938:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  pcVar7 = (char *)param_7[2];
  pcVar8 = (char *)param_7[3];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001df40(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[5];
  pcVar8 = (char *)param_7[6];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e01c(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[8];
  pcVar8 = (char *)param_7[9];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e0f8(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  return 1;
}


// ==== 0001aa2c  FUN_0001aa2c  size=196

void FUN_0001aa2c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc4;
  int local_38;
  byte local_34 [8];
  void *local_2c;
  byte local_28 [8];
  void *local_20;
  int local_1c;
  char local_15;
  
  piVar4 = (int *)*param_1;
  if ((piVar4[1] != 0) &&
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 != (int *)0x0)) {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      local_15 = '\0';
      local_38 = piVar4[2];
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_34);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_28);
      local_1c = piVar4[9];
      src_RuntimeReflectIPC__0001ab94
                ((void *)(iVar3 + 0x28),&local_38,&local_15,2,0,in_stack_ffffffbc,'\0',
                 in_stack_ffffffc4);
      if ((local_28[0] & 1) != 0) {
        operator_delete(local_20);
      }
      if ((local_34[0] & 1) != 0) {
        operator_delete(local_2c);
      }
      if (local_15 == '\0') {
        if ((*(byte *)(iVar3 + 0x1c) & 1) == 0) {
          iVar3 = iVar3 + 0x1d;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x24);
        }
        __android_log_print(6,DAT_0001ab48 + 0x1aaba,DAT_0001ab4c + 0x1aabc,iVar3);
      }
    }
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0001ab50  FUN_0001ab50  size=68

undefined4 FUN_0001ab50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  
  if (param_1 == 1) {
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if ((*(byte *)((int)pvVar1 + 0x18) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar1 + 0x20));
      }
      if ((*(byte *)((int)pvVar1 + 0xc) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar1 + 0x14));
      }
      if (*(int *)((int)pvVar1 + 4) != 0) {
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      operator_delete(pvVar1);
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
    return 0x28;
  }
  return 0x28;
}


// ==== 0001ab94  src_RuntimeReflectIPC__0001ab94  size=532

undefined4 __thiscall
src_RuntimeReflectIPC__0001ab94
          (void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,char param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (*(int *)((int)this + 4) != 0x40026) {
    __android_log_print(5,DAT_0001ae3c + 0x1aca4,DAT_0001ae40 + 0x1aca6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = FUN_0001e37c();
  uVar18 = FUN_0001e44c();
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_0001adc0 + 0x1ac82;
    iVar7 = DAT_0001adc4 + 0x1ac84;
    iVar9 = DAT_0001adc8 + 0x1ac86;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_0001adcc + 0x1abd0) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_0001add0 + 0x1acb2), iVar2 != 0)) {
      puVar3 = (undefined8 *)operator_new(0x20);
      iVar7 = DAT_0001ade0;
      iVar2 = DAT_0001add8;
      uVar15 = *(undefined8 *)(DAT_0001add4 + 0x1accc);
      uVar16 = *(undefined8 *)(DAT_0001add4 + 0x1acd4);
      puVar5 = (undefined4 *)(DAT_0001add8 + 0x1acd2);
      uVar10 = *(undefined4 *)(DAT_0001addc + 0x1acd4);
      *(undefined8 **)(DAT_0001add8 + 0x1acda) = puVar3;
      *puVar3 = uVar15;
      puVar3[1] = uVar16;
      *puVar5 = 0x21;
      *(undefined4 *)(iVar2 + 0x1acd6) = 0x10;
      *(undefined1 *)(puVar3 + 2) = 0;
      __cxa_atexit(uVar10,puVar5,iVar7 + 0x1acdc);
      __cxa_guard_release(DAT_0001ade4 + 0x1acf2);
    }
    DataMemoryBarrier(0x1b);
    puVar13 = (uint *)(DAT_0001adec + 0x1abf0);
    if (((*(byte *)(DAT_0001ade8 + 0x1abe6) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_0001adf0 + 0x1acfc), iVar2 = DAT_0001adf8, iVar7 != 0)) {
      uVar14 = *(uint *)(DAT_0001adf4 + 0x1ad0e);
      pcVar6 = *(char **)(DAT_0001adf4 + 0x1ad12);
      if ((*(byte *)(DAT_0001adf4 + 0x1ad0a) & 1) == 0) {
        uVar14 = (uint)(*(byte *)(DAT_0001adf4 + 0x1ad0a) >> 1);
        pcVar6 = (char *)(DAT_0001adf4 + 0x1ad0b);
      }
      uVar1 = 0x1505;
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar1 = uVar1 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      *puVar13 = uVar1;
      __cxa_guard_release(iVar2 + 0x1ad34);
    }
    DataMemoryBarrier(0x1b);
    puVar11 = (uint *)(DAT_0001ae00 + 0x1ac04);
    if (((*(byte *)(DAT_0001adfc + 0x1abfa) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_0001ae04 + 0x1ad3e), iVar2 != 0)) {
      puVar4 = FUN_00015b48();
      iVar2 = DAT_0001ae0c;
      uVar14 = *(uint *)(puVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar12 = (int *)(DAT_0001ae0c + 0x1ad5c);
      if (((*(byte *)(DAT_0001ae08 + 0x1ad52) & 1) == 0) &&
         (iVar7 = __cxa_guard_acquire(DAT_0001ae10 + 0x1ad7e), iVar7 != 0)) {
        iVar7 = DAT_0001ae18 + 0x1ad96;
        iVar9 = DAT_0001ae14 + 0x1ad9c;
        iVar8 = DAT_0001ae1c + 0x1ad9a;
        *(undefined1 *)(iVar2 + 0x1ad6c) = 1;
        *piVar12 = iVar9;
        *(int *)(iVar2 + 0x1ad60) = iVar8;
        *(undefined4 *)(iVar2 + 0x1ad64) = 1;
        *(undefined4 *)(iVar2 + 0x1ad68) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      iVar7 = DAT_0001ae20 + 0x1ad70;
      *puVar11 = *(uint *)(iVar2 + 0x1ad68) ^ uVar14 ^ 0x991bfe02;
      __cxa_guard_release(iVar7);
    }
                    /* WARNING: Load size is inaccurate */
    uVar14 = *(uint *)((int)this + 0x40);
    uVar1 = (**(code **)(*this + 0xc))(this);
    if (uVar1 < uVar14) {
      uVar14 = uVar1;
    }
    if (1 < (uVar14 & 0xffff)) {
      puVar13 = puVar11;
    }
    iVar2 = FUN_0001ae44(*(void **)((int)this + 8),*puVar13,uVar14 & 0xffff,DAT_0001ae24 + 0x1ac42,
                         (uint)uVar17,(uint)((ulonglong)uVar17 >> 0x20),(uint)uVar18,
                         (uint)((ulonglong)uVar18 >> 0x20),param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_0001ae28 + 0x1ac72;
    iVar7 = DAT_0001ae2c + 0x1ac74;
    iVar9 = DAT_0001ae30 + 0x1ac78;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}


// ==== 0001ae44  FUN_0001ae44  size=1000

void __thiscall
FUN_0001ae44(void *this,undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5
            ,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,char param_13,undefined4 param_14)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_2080;
  undefined4 local_207c;
  int local_2070;
  undefined2 local_206c;
  undefined8 local_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined4 uStack_2044;
  void *local_2040;
  void *local_203c;
  undefined4 local_2038;
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar7 = *(int **)(DAT_0001b1e4 + 0x1ae60);
  local_28 = *piVar7;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b1e8 + 0x1ae68) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_0001b2a0 + 0x1b14a), iVar2 = DAT_0001b2a4, iVar9 != 0)) {
    piVar6 = (int *)(DAT_0001b2a4 + 0x1b162);
    iVar9 = DAT_0001b2ac + 0x1b168;
    iVar3 = DAT_0001b2a8 + 0x1b16e;
    iVar4 = DAT_0001b2b0 + 0x1b16c;
    *(undefined1 *)(DAT_0001b2a4 + 0x1b172) = 1;
    *piVar6 = iVar3;
    *(int *)(iVar2 + 0x1b166) = iVar4;
    *(undefined4 *)(iVar2 + 0x1b16a) = 1;
    *(undefined4 *)(iVar2 + 0x1b16e) = 0x7c94b391;
    __cxa_guard_release(iVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b1ec + 0x1ae7c) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_0001b2b4 + 0x1b184), iVar2 = DAT_0001b2bc, iVar9 != 0)) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(DAT_0001b2bc + 0x1b19c);
    if (((*(byte *)(DAT_0001b2b8 + 0x1b192) & 1) == 0) &&
       (iVar3 = __cxa_guard_acquire(DAT_0001b2c0 + 0x1b1fe), iVar9 = DAT_0001b2c8, iVar3 != 0)) {
      iVar4 = DAT_0001b2c4 + 0x1b21e;
      iVar3 = DAT_0001b2cc + 0x1b220;
      *(undefined4 *)(iVar2 + 0x1b1ac) = 0;
      piVar6[0] = 0;
      piVar6[1] = 0;
      *(undefined8 *)(iVar2 + 0x1b1a4) = 0;
      *piVar6 = iVar4;
      *(int *)(iVar2 + 0x1b1a0) = iVar9 + 0x1b226;
      *(undefined4 *)(iVar2 + 0x1b1a4) = 0;
      *(undefined1 *)(iVar2 + 0x1b1ac) = 0;
      *(undefined4 *)(iVar2 + 0x1b1a8) = 0x1315f8f1;
      __cxa_guard_release(iVar3);
    }
    iVar2 = DAT_0001b2d4 + 0x1b1a8;
    *(int **)(DAT_0001b2d0 + 0x1b1a6) = piVar6;
    __cxa_guard_release(iVar2);
  }
  DataMemoryBarrier(0x1b);
  pcVar5 = (char *)(DAT_0001b1f4 + 0x1ae96);
  if (((*(byte *)(DAT_0001b1f0 + 0x1ae8c) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_0001b2d8 + 0x1b1b8), iVar2 != 0)) {
    iVar2 = DAT_0001b2e4 + 0x1b1da;
    *pcVar5 = *(int *)(DAT_0001b2e0 + 0x1b1d6) == *(int *)(*(int *)(DAT_0001b2dc + 0x1b1c8) + 0xc);
    __cxa_guard_release(iVar2);
  }
  if ((param_2 < 2) && (*pcVar5 != '\0')) goto LAB_0001b124;
  if (param_2 < 4) {
    iVar2 = FUN_0001e310(param_4,param_5);
    if (iVar2 == 0) {
      uVar8 = 0;
      uVar10 = CONCAT44(param_12,param_11);
    }
    else {
      uVar8 = 1;
      uVar10 = CONCAT44(param_12,param_11);
      if (2 < param_2) {
        uVar8 = 2;
        uVar10 = CONCAT44(param_12,param_11);
      }
    }
  }
  else if (param_10 == 0) {
LAB_0001af9c:
    if (param_13 == '\0') {
      uVar10 = FUN_0001e658(param_6 ^ param_4,param_7 ^ param_5);
      uVar8 = 3;
      param_13 = '\x01';
    }
    else {
      uVar8 = 3;
      uVar10 = CONCAT44(param_12,param_11);
    }
  }
  else {
    if (param_10 != 1) {
      iVar2 = FUN_0001e5f4();
      if (iVar2 != 0) {
        uVar8 = 0;
        uVar10 = CONCAT44(param_12,param_11);
        goto LAB_0001afbe;
      }
      iVar2 = FUN_0001e590();
      if ((iVar2 != 0) || (iVar2 = FUN_0001e310(param_4,param_5), iVar2 != 0)) goto LAB_0001af9c;
    }
    uVar8 = 0;
    uVar10 = CONCAT44(param_12,param_11);
  }
LAB_0001afbe:
  local_207c = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_2080 = (undefined4)uVar10;
  local_2068 = 0;
  uStack_2060 = 0;
  iVar9 = DAT_0001b2e8 + 0x1afd8;
  local_2058 = 0;
  local_2050 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = (void *)0x0;
  local_203c = (void *)0x0;
  local_2070 = iVar9;
  iVar2 = src_RuntimeReflectIPC__0001b2f8
                    (this,param_1,(ushort)param_2,*pcVar5,uVar8,param_8,&local_2070);
  if (iVar2 != 0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      cVar1 = *pcVar5;
    }
    else {
      uVar10 = FUN_0001e44c();
      cVar1 = *pcVar5;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = DAT_0001b2ec + 0x1b05a;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0001dc98(this,local_2040,(int)local_203c - (int)local_2040,&local_2034);
      if (iVar3 != 0) {
        src_RuntimeReflectIPC__00018ef4
                  (this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7,(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20),local_2080,local_207c,param_13,param_14,
                   (int)&local_2034,param_9);
      }
      local_2034 = iVar2;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        operator_delete__(local_30);
      }
    }
    else {
      FUN_0001dd10(this,local_2040,(int)local_203c - (int)local_2040);
    }
  }
  if (local_2040 != (void *)0x0) {
    local_203c = local_2040;
    local_2070 = iVar9;
    operator_delete(local_2040);
  }
  local_2070 = DAT_0001b2f0 + 0x1b106;
  if ((void *)local_2050 != (void *)0x0) {
    local_2050 = CONCAT44((void *)local_2050,(void *)local_2050);
    operator_delete((void *)local_2050);
  }
  if (uStack_2060._4_4_ != (void *)0x0) {
    local_2058 = CONCAT44(local_2058._4_4_,uStack_2060._4_4_);
    operator_delete(uStack_2060._4_4_);
  }
  if ((void *)local_2068 != (void *)0x0) {
    local_2068 = CONCAT44((void *)local_2068,(void *)local_2068);
    operator_delete((void *)local_2068);
  }
LAB_0001b124:
  if (*piVar7 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0001b2f8  src_RuntimeReflectIPC__0001b2f8  size=456

undefined4
src_RuntimeReflectIPC__0001b2f8
          (undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
          undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  ushort local_26;
  undefined4 local_24;
  char local_20 [4];
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_00015b48();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,DAT_0001b4c0 + 0x1b4b8,DAT_0001b4c4 + 0x1b4ba);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_000177c0(param_7,param_7[0xb],&local_26,2,1,(uint)((char)param_7[1] == '\0'));
  uVar4 = param_7[0xb];
  if (iVar2 != 0) {
    uVar4 = uVar4 + 2;
  }
  if (iVar2 != 0) {
    param_7[0xb] = uVar4;
  }
  iVar2 = FUN_000177c0(param_7,uVar4,&local_24,4,1,(uint)((char)param_7[1] == '\0'));
  bVar9 = iVar2 != 0;
  if (bVar9) {
    iVar2 = param_7[0xb] + 4;
  }
  if (bVar9) {
    param_7[0xb] = iVar2;
  }
  if (local_26 < 2) {
    iVar2 = FUN_000177c0(param_7,param_7[0xb],piVar1 + 3,4,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_0001b3d4;
    iVar2 = param_7[0xb] + 4;
  }
  else {
    local_20[0] = param_4;
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20[0] = cVar5 + param_4;
      if (param_5 == 3) {
        local_20[0] = cVar5 + param_4 + '\x10';
      }
    }
    iVar2 = FUN_000177c0(param_7,param_7[0xb],local_20,1,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_0001b3d4;
    iVar2 = param_7[0xb] + 1;
  }
  param_7[0xb] = iVar2;
LAB_0001b3d4:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  pcVar7 = (char *)param_7[2];
  pcVar8 = (char *)param_7[3];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001df40(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[5];
  pcVar8 = (char *)param_7[6];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e01c(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  pcVar7 = (char *)param_7[8];
  pcVar8 = (char *)param_7[9];
  if (pcVar7 != pcVar8) {
    do {
      if (**(int **)(pcVar7 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = local_20;
      }
      else {
        uVar3 = FUN_0001e0f8(param_1,0,**(int **)(pcVar7 + 8));
        *(undefined4 *)pcVar7 = uVar3;
        uVar4 = *(uint *)(pcVar7 + 4);
        pcVar6 = pcVar7;
      }
      FUN_000177c0(param_7,uVar4,pcVar6,4,0,0);
      pcVar7 = pcVar7 + 0xc;
    } while (pcVar8 != pcVar7);
  }
  return 1;
}


// ==== 0001b4c8  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>  size=24

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8>,void()>
           *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)operator_new(8);
  iVar2 = (this->data).offset_0x0;
  *piVar1 = DAT_0001b4e0 + 0x1b4e2;
  piVar1[1] = iVar2;
  return;
}


// ==== 0001b4e4  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>  size=14

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_8>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__8>,void()>
           *this,undefined4 *param_1)

{
  *param_1 = &UNK_0001b4f2 + DAT_0001b4f4;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 0001b53c  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>  size=24

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9>,void()>
           *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)operator_new(8);
  iVar2 = (this->data).offset_0x0;
  *piVar1 = DAT_0001b554 + 0x1b556;
  piVar1[1] = iVar2;
  return;
}


// ==== 0001b558  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>  size=14

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_9>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__9>,void()>
           *this,undefined4 *param_1)

{
  *param_1 = &UNK_0001b566 + DAT_0001b568;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 0001b5b0  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>  size=24

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10>,void()>
           *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)operator_new(8);
  iVar2 = (this->data).offset_0x0;
  *piVar1 = DAT_0001b5c8 + 0x1b5ca;
  piVar1[1] = iVar2;
  return;
}


// ==== 0001b5cc  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>  size=14

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_10>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__10>,void()>
           *this,undefined4 *param_1)

{
  *param_1 = &UNK_0001b5da + DAT_0001b5dc;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 0001b5e0  FUN_0001b5e0  size=34

int FUN_0001b5e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_0001b604 + 0x1b5ec)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001b608 + 0x1b5f4)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0001b618  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>  size=24

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11>,void()>
           *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)operator_new(8);
  iVar2 = (this->data).offset_0x0;
  *piVar1 = DAT_0001b630 + 0x1b632;
  piVar1[1] = iVar2;
  return;
}


// ==== 0001b634  std::__ndk1::__function::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>::__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>  size=14

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::$_11>,void()>
::
__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11>,void()>
          (__func<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11,std::__ndk1::allocator<oculus::qplservice::QplServiceClientImpl::InitClient(_JNIEnv*)::__11>,void()>
           *this,undefined4 *param_1)

{
  *param_1 = &UNK_0001b642 + DAT_0001b644;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 0001b648  FUN_0001b648  size=34

int FUN_0001b648(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_0001b66c + 0x1b654)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001b670 + 0x1b65c)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0001b680  _INIT_0  size=30

void _INIT_0(void)

{
  (*(code *)PTR___cxa_atexit_00024ecc)
            (DAT_0001b698 + 0x1b68c,*(undefined4 *)(DAT_0001b694 + 0x1b688),DAT_0001b69c + 0x1b690);
  return;
}


// ==== 0001b6a0  FUN_0001b6a0  size=546

void __thiscall
FUN_0001b6a0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8,int *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_stack_ffffff4c;
  int aiStack_a0 [4];
  int *local_90;
  int aiStack_88 [4];
  int *local_78;
  int aiStack_70 [4];
  int *local_60;
  int aiStack_58 [4];
  int *local_48;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int *local_30;
  int local_24;
  
  piVar7 = *(int **)(DAT_0001b924 + 0x1b6b2);
  local_24 = *piVar7;
  piVar1 = (int *)param_8[4];
  if (piVar1 == (int *)0x0) {
    local_60 = (int *)0x0;
  }
  else if (param_8 == piVar1) {
    local_60 = aiStack_70;
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_60 = (int *)(**(code **)(*piVar1 + 8))();
  }
  local_48 = (int *)0x0;
  piVar1 = (int *)operator_new(0x20);
  iVar5 = DAT_0001b928 + 0x1b6f6;
  *piVar1 = iVar5;
  if (local_60 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (aiStack_70 == local_60) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*local_60 + 0xc))();
    iVar5 = *piVar1;
  }
  else {
    piVar1[6] = (int)local_60;
    local_60 = (int *)0x0;
  }
  local_48 = piVar1;
  local_30 = (int *)(**(code **)(iVar5 + 8))(piVar1);
  FUN_0001b948(&local_40,(int *)((int)this + 0x10));
  if (&local_40 == local_30) {
    pcVar4 = *(code **)(*local_30 + 0x10);
LAB_0001b73e:
    (*pcVar4)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar4 = *(code **)(*local_30 + 0x14);
    goto LAB_0001b73e;
  }
  if (aiStack_58 == local_48) {
    pcVar4 = *(code **)(*local_48 + 0x10);
LAB_0001b754:
    (*pcVar4)();
  }
  else if (local_48 != (int *)0x0) {
    pcVar4 = *(code **)(*local_48 + 0x14);
    goto LAB_0001b754;
  }
  if (aiStack_70 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x10);
LAB_0001b76c:
    (*pcVar4)();
  }
  else if (local_60 != (int *)0x0) {
    pcVar4 = *(code **)(*local_60 + 0x14);
    goto LAB_0001b76c;
  }
  piVar1 = (int *)param_9[4];
  if (piVar1 == (int *)0x0) {
    local_90 = (int *)0x0;
  }
  else if (param_9 == piVar1) {
    local_90 = aiStack_a0;
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_90 = (int *)(**(code **)(*piVar1 + 8))();
  }
  local_78 = (int *)0x0;
  piVar1 = (int *)operator_new(0x20);
  iVar5 = DAT_0001b92c + 0x1b7aa;
  *piVar1 = iVar5;
  if (local_90 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (aiStack_a0 == local_90) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*local_90 + 0xc))();
    iVar5 = *piVar1;
  }
  else {
    piVar1[6] = (int)local_90;
    local_90 = (int *)0x0;
  }
  local_78 = piVar1;
  local_30 = (int *)(**(code **)(iVar5 + 8))(piVar1);
  FUN_0001b948(&local_40,(int *)((int)this + 0x28));
  if (&local_40 == local_30) {
    pcVar4 = *(code **)(*local_30 + 0x10);
LAB_0001b7f0:
    (*pcVar4)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar4 = *(code **)(*local_30 + 0x14);
    goto LAB_0001b7f0;
  }
  if (aiStack_88 == local_78) {
    pcVar4 = *(code **)(*local_78 + 0x10);
LAB_0001b806:
    (*pcVar4)();
  }
  else if (local_78 != (int *)0x0) {
    pcVar4 = *(code **)(*local_78 + 0x14);
    goto LAB_0001b806;
  }
  if (aiStack_a0 == local_90) {
    pcVar4 = *(code **)(*local_90 + 0x10);
LAB_0001b81c:
    (*pcVar4)();
  }
  else if (local_90 != (int *)0x0) {
    pcVar4 = *(code **)(*local_90 + 0x14);
    goto LAB_0001b81c;
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    local_40 = 0x26;
    local_3c = param_1;
    uStack_38 = param_2;
    local_34 = param_3;
    iVar5 = src_RuntimeIPCApi__0001d9a4(&local_40);
    *(bool *)((int)this + 0xc) = iVar5 == 0;
    if (iVar5 == 0) goto LAB_0001b824;
    iVar5 = DAT_0001b930 + 0x1b89c;
    iVar6 = DAT_0001b934 + 0x1b89e;
  }
  else {
LAB_0001b824:
    iVar5 = FUN_0001db5c(param_4,param_6);
    if (iVar5 == 0) {
      iVar5 = DAT_0001b938 + 0x1b872;
      iVar6 = DAT_0001b93c + 0x1b874;
    }
    else {
      iVar5 = FUN_0001ba00((int *)this,param_1,param_2,param_3,param_4,param_5,param_7,
                           in_stack_ffffff4c,0x4024000000000000,0);
      if (iVar5 != 0) {
        uVar2 = FUN_0001e240(*(undefined4 *)((int)this + 8));
        FUN_0001e1d4(*(undefined4 *)((int)this + 8),uVar2 | 1);
        uVar3 = 1;
        goto LAB_0001b8b0;
      }
      iVar5 = DAT_0001b940 + 0x1b8a6;
      iVar6 = DAT_0001b944 + 0x1b8a8;
    }
  }
  __android_log_print(6,iVar5,iVar6,param_7);
  uVar3 = 0;
LAB_0001b8b0:
  if (*piVar7 == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0001b948  FUN_0001b948  size=172

void FUN_0001b948(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_28 [4];
  int local_18;
  
  piVar3 = *(int **)(DAT_0001b9fc + 0x1b956);
  local_18 = *piVar3;
  if (param_2 != param_1) {
    piVar1 = (int *)param_1[4];
    if (piVar1 == param_1) {
      if ((int *)param_2[4] == param_2) {
        (**(code **)(*piVar1 + 0xc))(piVar1,local_28);
        (**(code **)(*(int *)param_1[4] + 0x10))();
        param_1[4] = 0;
        (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],param_1);
        (**(code **)(*(int *)param_2[4] + 0x10))();
        param_2[4] = 0;
        param_1[4] = (int)param_1;
        (**(code **)(local_28[0] + 0xc))(local_28,param_2);
        (**(code **)(local_28[0] + 0x10))(local_28);
      }
      else {
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        (**(code **)(*(int *)param_1[4] + 0x10))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (int)param_2;
    }
    else {
      piVar2 = (int *)param_2[4];
      if (param_2 == piVar2) {
        (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
        (**(code **)(*(int *)param_2[4] + 0x10))();
        param_2[4] = param_1[4];
        param_1[4] = (int)param_1;
      }
      else {
        param_1[4] = (int)piVar2;
        param_2[4] = (int)piVar1;
      }
    }
  }
  if (*piVar3 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001ba00  FUN_0001ba00  size=368

undefined4
FUN_0001ba00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined8 param_9,int param_10)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined8 *local_70;
  undefined4 uStack_6c;
  int iStack_68;
  int *local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  int local_50;
  int *piStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((char)param_1[3] == '\0') {
    local_80 = 0x26;
    uStack_7c = param_2;
    uStack_78 = param_3;
    local_74 = param_4;
    iVar3 = src_RuntimeIPCApi__0001d9a4(&local_80);
    *(bool *)(param_1 + 3) = iVar3 == 0;
    if (iVar3 != 0) {
      return 0;
    }
  }
  if (param_1[2] == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 0x14));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 0x17));
    iVar3 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    local_48 = 0;
    local_40 = 0;
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    local_48 = CONCAT44(uVar1,(undefined4)local_48);
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    local_40 = CONCAT44(local_40._4_4_,uVar1);
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    local_40 = CONCAT44(uVar1,(undefined4)local_40);
    local_58 = 0x4024000000000000;
    local_60 = 0;
    uStack_5c = uVar7;
    if (param_10 == 0) {
      local_80 = iVar3;
      uStack_7c = uVar5;
      local_70 = (undefined8 *)uVar6;
      uStack_6c = uVar7;
      uVar2 = FUN_0001daf8();
      if (uVar2 < 0x23) {
        local_80 = 3;
      }
      else {
        local_80 = 5;
        iVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
        if (iVar3 == 0) {
          local_50 = 0;
          piStack_4c = (int *)0x0;
        }
        else {
          local_50 = DAT_0001bb78 + 0x1baf8;
          piStack_4c = param_1;
        }
      }
    }
    else {
      local_80 = 2;
    }
    iStack_68 = DAT_0001bb7c + 0x1bb0a;
    local_58 = param_9;
    local_74 = param_7;
    uStack_6c = 0x10;
    uStack_7c = param_5;
    uStack_78 = param_6;
    local_70 = &local_48;
    local_64 = param_1;
    iVar3 = FUN_0001dbc8(&local_80);
    iVar4 = param_1[2];
    if (iVar4 != iVar3) {
      __android_log_print(5,DAT_0001bb80 + 0x1bb34,DAT_0001bb84 + 0x1bb38,iVar3,iVar4);
      param_1[2] = iVar3;
    }
    if ((iVar3 == 0 || iVar4 == 0) || (iVar3 = FUN_0001e2a8(iVar3), iVar3 == 0)) {
      (**(code **)(*param_1 + 8))(param_1);
      return 0;
    }
  }
  else {
    __android_log_print(5,DAT_0001bb70 + 0x1ba22,DAT_0001bb74 + 0x1ba24);
  }
  return 1;
}


// ==== 0001bb88  FUN_0001bb88  size=24

void FUN_0001bb88(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  FUN_0001bbac(param_5,param_1,param_2,param_3);
  return;
}


// ==== 0001bbac  FUN_0001bbac  size=298

void FUN_0001bbac(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int local_30;
  byte local_2c;
  void *local_24;
  byte local_20;
  void *local_18;
  
  if (param_3 == 1) {
    iVar1 = *(int *)(param_1 + 8);
    bVar5 = iVar1 == 0;
    if (!bVar5) {
      iVar1 = *(int *)(param_1 + 0x38);
    }
    if (bVar5 || iVar1 == 0) {
      return;
    }
    FUN_0001bcf8(&local_30,param_4);
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 == (int *)0x0) {
      FUN_000183c8();
      goto LAB_0001bcac;
    }
    (**(code **)(*piVar2 + 0x18))(piVar2,&local_30);
  }
  else {
    if (param_3 != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 8);
    iVar1 = param_1;
    if (iVar4 != param_2) {
      if (iVar4 != 0) {
        __android_log_print(5,DAT_0001bcd8 + 0x1bc00,DAT_0001bcdc + 0x1bc04,iVar4,param_2);
      }
      *(int *)(param_1 + 8) = param_2;
      FUN_0001e3e0(param_2,1);
      local_30 = 0x10;
      iVar1 = FUN_0001dd80(*(undefined4 *)(param_1 + 8),(undefined8 *)(param_1 + 0x40),&local_30);
      if (iVar1 == 0) {
        __android_log_print(5,DAT_0001bce0 + 0x1bc38,DAT_0001bce4 + 0x1bc3a);
LAB_0001bc88:
        iVar1 = DAT_0001bcf0 + 0x1bc96;
        iVar4 = DAT_0001bcf4 + 0x1bc9a;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
        __android_log_print(5,iVar1,iVar4,param_2);
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
      if (local_30 != 0x10) {
        if (0 < local_30) {
          __android_log_print(5,DAT_0001bce8 + 0x1bc80,DAT_0001bcec + 0x1bc84,local_30,0x10);
        }
        goto LAB_0001bc88;
      }
      param_2 = *(int *)(param_1 + 8);
    }
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    if (param_2 == 0 || iVar1 == 0) {
      return;
    }
    FUN_0001bcf8(&local_30,param_4);
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 == (int *)0x0) {
LAB_0001bcac:
      uVar3 = FUN_000183c8();
      if ((local_20 & 1) != 0) {
        operator_delete(local_18);
      }
      if ((local_2c & 1) != 0) {
        operator_delete(local_24);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar3);
    }
    (**(code **)(*piVar2 + 0x18))(piVar2,&local_30);
  }
  if ((local_20 & 1) != 0) {
    operator_delete(local_18);
  }
  if ((local_2c & 1) == 0) {
    return;
  }
  operator_delete(local_24);
  return;
}


// ==== 0001bcf8  FUN_0001bcf8  size=216

undefined4 * FUN_0001bcf8(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__dest;
  undefined1 *__dest_00;
  
  *param_1 = *param_2;
  sVar1 = strlen((char *)(param_2 + 1));
  if (0xffffffef < sVar1) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_0001bdb2;
  }
  if (sVar1 < 0xb) {
    __dest = (void *)((int)param_1 + 5);
    *(byte *)(param_1 + 1) = (byte)(sVar1 << 1);
    if (sVar1 != 0) goto LAB_0001bd44;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar3);
    param_1[1] = uVar3 + 1;
    param_1[2] = sVar1;
    param_1[3] = __dest;
LAB_0001bd44:
    memcpy(__dest,param_2 + 1,sVar1);
  }
  *(undefined1 *)((int)__dest + sVar1) = 0;
  sVar1 = strlen((char *)(param_2 + 0x41));
  if (sVar1 < 0xfffffff0) {
    if (sVar1 < 0xb) {
      __dest_00 = (undefined1 *)((int)param_1 + 0x11);
      *(char *)(param_1 + 4) = (char)(sVar1 << 1);
      if (sVar1 == 0) {
        *__dest_00 = 0;
        return param_1;
      }
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffff0;
      __dest_00 = (undefined1 *)operator_new(uVar3);
      param_1[4] = uVar3 | 1;
      param_1[5] = sVar1;
      param_1[6] = __dest_00;
    }
    memcpy(__dest_00,param_2 + 0x41,sVar1);
    __dest_00[sVar1] = 0;
    return param_1;
  }
LAB_0001bdb2:
  uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 0001bdd0  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=40

__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
* __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (this->data).offset_0x14;
  this->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001bdf8 + 0x1bde4);
  if ((int *)&(this->data).field_0x4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return this;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return this;
}


// ==== 0001bdfc  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::~__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=46

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
~__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (this->data).offset_0x14;
  this->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001be2c + 0x1be10);
  if ((int *)&(this->data).field_0x4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001be20;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001be20:
  operator_delete(this);
  return;
}


// ==== 0001be30  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=64

__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
* __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  __func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
  *p_Var1;
  int *piVar2;
  
  p_Var1 = (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
            *)operator_new(0x20);
  piVar2 = (this->data).offset_0x14;
  p_Var1->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001be80 + 0x1be4c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    if ((int *)&(this->data).field_0x4 == piVar2) {
      (p_Var1->data).offset_0x14 = (int *)&(p_Var1->data).field_0x4;
      (**(code **)(*piVar2 + 0xc))();
      return p_Var1;
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 8))();
  }
  (p_Var1->data).offset_0x14 = piVar2;
  return p_Var1;
}


// ==== 0001be84  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=62

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__0>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_1 = DAT_0001bec4 + 0x1be96;
  piVar2 = (this->data).offset_0x14;
  if (piVar2 == (int *)0x0) {
    param_1[6] = 0;
    return;
  }
  if ((int *)&(this->data).field_0x4 != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_1[6] = uVar1;
    return;
  }
  param_1[6] = param_1 + 2;
                    /* WARNING: Could not recover jumptable at 0x0001bec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x14 + 0xc))();
  return;
}


// ==== 0001bec8  FUN_0001bec8  size=28

void FUN_0001bec8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if ((int *)(param_1 + 8) == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x0001bee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001bedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 0001bee4  FUN_0001bee4  size=38

void FUN_0001bee4(void *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x18);
  if ((int *)((int)param_1 + 8) == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001bf00;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001bf00:
  operator_delete(param_1);
  return;
}


// ==== 0001bf0a  FUN_0001bf0a  size=22

void FUN_0001bf0a(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_000183c8();
  }
                    /* WARNING: Could not recover jumptable at 0x0001bf1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))();
  return;
}


// ==== 0001bf20  FUN_0001bf20  size=36

int FUN_0001bf20(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_0001bf44 + 0x1bf2c)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001bf48 + 0x1bf34)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0001bf58  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=40

__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
* __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (this->data).offset_0x14;
  this->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001bf80 + 0x1bf6c);
  if ((int *)&(this->data).field_0x4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return this;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return this;
}


// ==== 0001bf84  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::~__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=46

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
~__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (this->data).offset_0x14;
  this->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001bfb4 + 0x1bf98);
  if ((int *)&(this->data).field_0x4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001bfa8;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001bfa8:
  operator_delete(this);
  return;
}


// ==== 0001bfb8  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=64

__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
* __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this)

{
  __func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
  *p_Var1;
  int *piVar2;
  undefined4 *puVar3;
  
  p_Var1 = (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
            *)operator_new(0x20);
  piVar2 = (this->data).offset_0x14;
  p_Var1->vftablePtr =
       (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>_vftable
        *)(DAT_0001c008 + 0x1bfd4);
  if (piVar2 == (int *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    if ((int *)&(this->data).field_0x4 == piVar2) {
      (p_Var1->data).offset_0x14 = (undefined4 *)&(p_Var1->data).field_0x4;
      (**(code **)(*piVar2 + 0xc))();
      return p_Var1;
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
  }
  (p_Var1->data).offset_0x14 = puVar3;
  return p_Var1;
}


// ==== 0001c00c  std::__ndk1::__function::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>::__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>  size=62

void __thiscall
std::__ndk1::__function::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::$_1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
::
__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
          (__func<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1,std::__ndk1::allocator<oculus::qplservice::IpcClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*,char_const*,char_const*,char_const*,char_const*,std::__ndk1::function<void()>,std::__ndk1::function<void()>)::__1>,void(reflect::RuntimeIPCClientBase::ConnectEventData_const&)>
           *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_1 = DAT_0001c04c + 0x1c01e;
  piVar2 = (this->data).offset_0x14;
  if (piVar2 == (int *)0x0) {
    param_1[6] = 0;
    return;
  }
  if ((int *)&(this->data).field_0x4 != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_1[6] = uVar1;
    return;
  }
  param_1[6] = param_1 + 2;
                    /* WARNING: Could not recover jumptable at 0x0001c048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x14 + 0xc))();
  return;
}


// ==== 0001c050  FUN_0001c050  size=36

int FUN_0001c050(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_0001c074 + 0x1c05c)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001c078 + 0x1c064)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0001c088  oculus::DispatchQueue::DispatchQueue  size=130

void __thiscall oculus::DispatchQueue::DispatchQueue(DispatchQueue *this)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = DAT_0001c110;
  iVar2 = DAT_0001c10c;
  (this->data).offset_0x98 = 0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x74 = 0x80000000;
  this->vftablePtr = (DispatchQueue_vftable *)0x0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x14 = 0;
  (this->data).offset_0xdc = (undefined *)0x0;
  (this->data).offset_0xbc = (undefined *)0x0;
  (this->data).offset_0x94 = (undefined *)0x0;
  (this->data).offset_0x64 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x9c = 0x80000000;
  (this->data).offset_0x60 = 1;
  *(undefined8 *)&(this->data).field_0x4 = 0;
  (this->data).offset_0xc = 0;
  (this->data).offset_0x58 = (undefined8 *)&(this->data).offset_0x18;
  (this->data).offset_0x5c = (int)&(this->data).offset_0x30;
  (this->data).offset_0x18 = (void *)0x0;
  (this->data).offset_0x1c = (undefined4 *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  (this->data).offset_0x34 = (undefined4 *)0x0;
  *(undefined8 *)&(this->data).offset_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  iVar2 = *(int *)(iVar2 + 0x1c0a0);
  puVar3 = *(undefined1 **)(iVar1 + 0x1c0a6);
  *(undefined8 *)&(this->data).field_0x44 = 0;
  *(undefined8 *)&(this->data).offset_0x4c = 0;
  (this->data).offset_0xd8 = puVar3;
  (this->data).offset_0xb8 = puVar3;
  (this->data).offset_0x90 = puVar3;
  *(int *)this = iVar2 + 8;
  return;
}


// ==== 0001c114  FUN_0001c114  size=20

int FUN_0001c114(int param_1)

{
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(1,param_1,0);
  }
  return param_1;
}


// ==== 0001c128  FUN_0001c128  size=92

undefined4 * FUN_0001c128(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar6 = (void *)*param_1;
  if (pvVar6 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar3 = pvVar6;
    if (pvVar7 != pvVar6) {
      do {
        piVar5 = *(int **)((int)pvVar7 + -4);
        if (piVar5 != (int *)0x0) {
          piVar2 = piVar5 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        pvVar7 = (void *)((int)pvVar7 + -8);
      } while (pvVar7 != pvVar6);
      pvVar3 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    operator_delete(pvVar3);
  }
  return param_1;
}


// ==== 0001c184  FUN_0001c184  size=66

undefined4 * FUN_0001c184(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *puVar4;
  
  FUN_0001cdc2((int)param_1);
  puVar5 = (undefined4 *)param_1[2];
  puVar3 = (undefined4 *)param_1[1];
  if ((undefined4 *)param_1[1] != puVar5) {
    do {
      puVar4 = puVar3 + 1;
      operator_delete((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar5 != puVar4);
    uVar2 = param_1[1];
    uVar1 = param_1[2];
    bVar6 = uVar1 != uVar2;
    if (bVar6) {
      uVar2 = (uVar1 - uVar2) - 4;
    }
    if (bVar6) {
      uVar1 = uVar1 + ~(uVar2 >> 2) * 4;
    }
    if (bVar6) {
      param_1[2] = uVar1;
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}


// ==== 0001c1c8  oculus::DispatchQueue::~DispatchQueue  size=370

DispatchQueue * __thiscall oculus::DispatchQueue::~DispatchQueue(DispatchQueue *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  code *pcVar4;
  void **ppvVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  bool bVar12;
  
  *(int *)this = *(int *)(DAT_0001c3a0 + 0x1c1d4) + 8;
  FUN_0001c3a4((int)this);
  pcVar4 = (code *)(this->data).offset_0xdc;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(1,&(this->data).field_0xc0,0);
  }
  pcVar4 = (code *)(this->data).offset_0xbc;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(1,&(this->data).field_0xa0,0);
  }
  pcVar4 = (code *)(this->data).offset_0x94;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(1,&(this->data).field_0x78,0);
  }
  std::__ndk1::condition_variable::~condition_variable
            ((condition_variable *)&(this->data).offset_0x68);
  std::__ndk1::condition_variable::~condition_variable
            ((condition_variable *)&(this->data).offset_0x64);
  pvVar7 = (this->data).offset_0x48;
  if (pvVar7 != (void *)0x0) {
    pvVar10 = (this->data).offset_0x4c;
    pvVar2 = pvVar7;
    if (pvVar10 != pvVar7) {
      do {
        piVar6 = *(int **)((int)pvVar10 + -4);
        if (piVar6 != (int *)0x0) {
          piVar1 = piVar6 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar1);
            iVar3 = *piVar1;
            bVar12 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar12);
          *piVar1 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*piVar6 + 8))(piVar6);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        pvVar10 = (void *)((int)pvVar10 + -8);
      } while (pvVar10 != pvVar7);
      pvVar2 = (this->data).offset_0x48;
    }
    (this->data).offset_0x4c = pvVar7;
    operator_delete(pvVar2);
  }
  ppvVar5 = &(this->data).offset_0x30;
  FUN_0001cdc2((int)ppvVar5);
  puVar8 = (this->data).offset_0x34;
  puVar11 = (this->data).offset_0x38;
  if (puVar8 != puVar11) {
    do {
      puVar9 = puVar8 + 1;
      operator_delete((void *)*puVar8);
      puVar8 = puVar9;
    } while (puVar11 != puVar9);
    puVar11 = (this->data).offset_0x34;
    puVar8 = (this->data).offset_0x38;
    bVar12 = puVar8 != puVar11;
    if (bVar12) {
      puVar11 = (undefined4 *)((int)puVar8 + (-4 - (int)puVar11));
    }
    if (bVar12) {
      puVar8 = puVar8 + ~((uint)puVar11 >> 2);
    }
    if (bVar12) {
      (this->data).offset_0x38 = puVar8;
    }
  }
  pvVar7 = *ppvVar5;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  ppvVar5 = &(this->data).offset_0x18;
  FUN_0001cdc2((int)ppvVar5);
  puVar8 = (this->data).offset_0x1c;
  puVar11 = (this->data).offset_0x20;
  if (puVar8 != puVar11) {
    do {
      puVar9 = puVar8 + 1;
      operator_delete((void *)*puVar8);
      puVar8 = puVar9;
    } while (puVar11 != puVar9);
    puVar11 = (this->data).offset_0x1c;
    puVar8 = (this->data).offset_0x20;
    bVar12 = puVar8 != puVar11;
    if (bVar12) {
      puVar11 = (undefined4 *)((int)puVar8 + (-4 - (int)puVar11));
    }
    if (bVar12) {
      puVar8 = puVar8 + ~((uint)puVar11 >> 2);
    }
    if (bVar12) {
      (this->data).offset_0x20 = puVar8;
    }
  }
  pvVar7 = *ppvVar5;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  std::__ndk1::mutex::~mutex((mutex *)((int)&(this->data).offset_0xc + 4));
  std::__ndk1::mutex::~mutex((mutex *)&(this->data).offset_0xc);
  piVar6 = (this->data).offset_0x8;
  if (piVar6 != (int *)0x0) {
    piVar1 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar12 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar12);
    *piVar1 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((this->data).offset_0x0 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return this;
}


// ==== 0001c3a4  FUN_0001c3a4  size=174

void FUN_0001c3a4(int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  std::__ndk1::mutex::lock();
  *(undefined1 *)(param_1 + 0x68) = 0;
  std::__ndk1::condition_variable::notify_all();
  std::__ndk1::condition_variable::notify_all();
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x60);
    piVar1 = (int *)(iVar6 + 0x14);
    if (*piVar1 == 0) break;
    piVar7 = *(int **)(*(int *)(*(int *)(iVar6 + 4) + (*(uint *)(iVar6 + 0x10) >> 9) * 4) +
                       (*(uint *)(iVar6 + 0x10) & 0x1ff) * 8 + 4);
    if (piVar7 != (int *)0x0) {
      piVar3 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    *piVar1 = *piVar1 + -1;
    uVar4 = *(int *)(iVar6 + 0x10) + 1;
    *(uint *)(iVar6 + 0x10) = uVar4;
    if (0x3ff < uVar4) {
      operator_delete((void *)**(undefined4 **)(iVar6 + 4));
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + -0x200;
    }
  }
  (*(code *)PTR_unlock_00024f94)(param_1 + 0x14);
  return;
}


// ==== 0001c446  oculus::DispatchQueue::deleting_destructor  size=14

void __thiscall oculus::DispatchQueue::deleting_destructor(DispatchQueue *this)

{
  DispatchQueue *pDVar1;
  
  pDVar1 = ~DispatchQueue(this);
  operator_delete(pDVar1);
  return;
}


// ==== 0001c454  FUN_0001c454  size=1026

uint FUN_0001c454(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r7;
  int *piVar10;
  int iVar11;
  uint local_48;
  int *local_44;
  undefined1 local_40;
  uint local_38;
  int *piStack_34;
  int local_30;
  byte local_2c;
  undefined1 auStack_28 [4];
  
  local_30 = param_1 + 0x14;
  local_2c = 1;
  std::__ndk1::mutex::lock();
  if (*(char *)(param_1 + 0x68) != '\0') {
    do {
      if (*(int *)(*(int *)(param_1 + 100) + 0x14) == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 100);
        *(undefined4 *)(param_1 + 100) = uVar6;
      }
      if (local_2c == 0) {
        std::__ndk1::__throw_system_error(1,(char *)(DAT_0001c860 + 0x1c7ce));
LAB_0001c7d2:
        std::__ndk1::__throw_system_error(1,(char *)(DAT_0001c864 + 0x1c7d8));
LAB_0001c7dc:
        uVar6 = std::__ndk1::__throw_system_error(0x23,(char *)(DAT_0001c868 + 0x1c7e2));
        if (unaff_r7 != (int *)0x0) {
          piVar10 = unaff_r7 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*unaff_r7 + 8))(unaff_r7);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (local_44 != (int *)0x0) {
          piVar10 = local_44 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*local_44 + 8))(local_44);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (local_2c != 0) {
          std::__ndk1::mutex::unlock();
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar6);
      }
      std::__ndk1::mutex::unlock();
      iVar3 = *(int *)(param_1 + 100);
      local_2c = 0;
      iVar11 = *(int *)(iVar3 + 0x14);
      if (iVar11 != 0) {
        uVar4 = *(uint *)(iVar3 + 0x10) & 0x1ff;
        iVar3 = *(int *)(*(int *)(iVar3 + 4) + (*(uint *)(iVar3 + 0x10) >> 9) * 4);
        local_48 = *(uint *)(iVar3 + uVar4 * 8);
        iVar8 = iVar3 + uVar4 * 8;
        local_44 = *(int **)(iVar8 + 4);
        *(undefined4 *)(iVar3 + uVar4 * 8) = 0;
        *(undefined4 *)(iVar8 + 4) = 0;
        iVar3 = *(int *)(param_1 + 100);
        piVar10 = *(int **)(*(int *)(*(int *)(iVar3 + 4) + (*(uint *)(iVar3 + 0x10) >> 9) * 4) +
                            (*(uint *)(iVar3 + 0x10) & 0x1ff) * 8 + 4);
        if (piVar10 != (int *)0x0) {
          piVar9 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar8 = *piVar9;
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 0) {
            (**(code **)(*piVar10 + 8))(piVar10);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        uVar4 = *(int *)(iVar3 + 0x10) + 1;
        *(uint *)(iVar3 + 0x10) = uVar4;
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
        if (0x3ff < uVar4) {
          operator_delete((void *)**(undefined4 **)(iVar3 + 4));
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -0x200;
        }
        piVar10 = local_44;
        if (*(int *)(local_48 + 0x20) == 0 && *(int *)(local_48 + 0x24) == 0) {
          DataMemoryBarrier(0x1b);
          if ((*(byte *)(local_48 + 0x39) & 1) == 0) {
            local_38 = local_48;
            piStack_34 = local_44;
            if (local_44 != (int *)0x0) {
              piVar9 = local_44 + 1;
              do {
                ExclusiveAccess(piVar9);
                bVar2 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar2);
              *piVar9 = *piVar9 + 1;
            }
            FUN_0001c86c(param_1,(int *)&local_38);
            if (piVar10 != (int *)0x0) {
              piVar9 = piVar10 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                bVar2 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar2);
              *piVar9 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 0) {
                (**(code **)(*piVar10 + 8))(piVar10);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
          }
        }
        else {
          puVar7 = *(uint **)(param_1 + 0x54);
          if (puVar7 < *(uint **)(param_1 + 0x58)) {
            *puVar7 = local_48;
            puVar7[1] = (uint)local_44;
            puVar7 = puVar7 + 2;
            *(uint **)(param_1 + 0x54) = puVar7;
            local_48 = 0;
            local_44 = (int *)0x0;
          }
          else {
            FUN_0001d310((int *)(param_1 + 0x50),&local_48);
            puVar7 = *(uint **)(param_1 + 0x54);
          }
          iVar3 = *(int *)(param_1 + 0x50);
          FUN_0001d420(iVar3,(int)puVar7,auStack_28,(int)puVar7 - iVar3 >> 3);
        }
        if (local_44 != (int *)0x0) {
          piVar10 = local_44 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*local_44 + 8))(local_44);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      unaff_r7 = (int *)FUN_0001c990(param_1);
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      if (local_30 == 0) goto LAB_0001c7d2;
      if (local_2c != 0) goto LAB_0001c7dc;
      std::__ndk1::mutex::lock();
      local_2c = 1;
      if (((unaff_r7 == (int *)0x0 && iVar11 == 0) &&
          (*(int *)(*(int *)(param_1 + 0x60) + 0x14) == 0)) &&
         (*(int *)(*(int *)(param_1 + 100) + 0x14) == 0)) {
        std::__ndk1::condition_variable::notify_all();
        if (*(int **)(param_1 + 0x54) == *(int **)(param_1 + 0x50)) {
          cVar1 = *(char *)(param_1 + 0x68);
          local_40 = 0;
          local_48 = local_48 & 0xffffff00;
          while ((cVar1 != '\0' && (*(int *)(*(int *)(param_1 + 0x60) + 0x14) == 0))) {
            std::__ndk1::condition_variable::wait((unique_lock *)(param_1 + 0x6c));
            cVar1 = *(char *)(param_1 + 0x68);
          }
        }
        else {
          iVar3 = **(int **)(param_1 + 0x50);
          local_40 = 1;
          local_48 = *(uint *)(iVar3 + 0x28);
          local_44 = *(int **)(iVar3 + 0x2c);
          do {
            if ((*(char *)(param_1 + 0x68) == '\0') ||
               (*(int *)(*(int *)(param_1 + 0x60) + 0x14) != 0)) break;
            bVar2 = FUN_0001d546((unique_lock *)(param_1 + 0x6c),&local_30,&local_48);
          } while (!bVar2);
        }
      }
    } while (*(char *)(param_1 + 0x68) != '\0');
  }
  while( true ) {
    iVar3 = *(int *)(param_1 + 100);
    piVar10 = (int *)(iVar3 + 0x14);
    if (*piVar10 == 0) break;
    piVar9 = *(int **)(*(int *)(*(int *)(iVar3 + 4) + (*(uint *)(iVar3 + 0x10) >> 9) * 4) +
                       (*(uint *)(iVar3 + 0x10) & 0x1ff) * 8 + 4);
    if (piVar9 != (int *)0x0) {
      piVar5 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar11 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    *piVar10 = *piVar10 + -1;
    uVar4 = *(int *)(iVar3 + 0x10) + 1;
    *(uint *)(iVar3 + 0x10) = uVar4;
    if (0x3ff < uVar4) {
      operator_delete((void *)**(undefined4 **)(iVar3 + 4));
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -0x200;
    }
  }
  piVar10 = *(int **)(param_1 + 0x50);
  iVar3 = *(int *)(param_1 + 0x54);
  uVar4 = iVar3 - (int)piVar10;
  if (uVar4 != 0) {
    do {
      if (8 < (int)uVar4) {
        piVar9 = (int *)(iVar3 + -8);
        iVar11 = *piVar10;
        *piVar10 = *piVar9;
        *piVar9 = iVar11;
        iVar11 = piVar10[1];
        piVar10[1] = *(int *)(iVar3 + -4);
        *(int *)(iVar3 + -4) = iVar11;
        FUN_0001d63c(piVar10,piVar9,&local_48,(uVar4 >> 3) - 1,piVar10);
        iVar3 = *(int *)(param_1 + 0x54);
      }
      piVar10 = *(int **)(iVar3 + -4);
      if (piVar10 != (int *)0x0) {
        piVar9 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar11 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar10 = *(int **)(param_1 + 0x50);
      iVar3 = iVar3 + -8;
      *(int *)(param_1 + 0x54) = iVar3;
      uVar4 = iVar3 - (int)piVar10;
    } while (uVar4 != 0);
  }
  uVar4 = (uint)local_2c;
  if (uVar4 != 0) {
    uVar4 = std::__ndk1::mutex::unlock();
  }
  return uVar4;
}


// ==== 0001c86c  FUN_0001c86c  size=292

void FUN_0001c86c(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_20;
  int iStack_1c;
  
  *(undefined1 *)(*param_2 + 0x69) = 0;
  *(undefined1 *)(*param_2 + 0x68) = 0;
  std::__ndk1::mutex::lock();
  iVar5 = *param_2;
  std::__ndk1::chrono::steady_clock::now();
  *(uint *)(iVar5 + 0x30) = local_20;
  *(int *)(iVar5 + 0x34) = iStack_1c;
  *(ulonglong *)(iVar5 + 0x50) = CONCAT44(iStack_1c,local_20);
  *(ulonglong *)(iVar5 + 0x58) = CONCAT44(iStack_1c,local_20);
  iVar3 = *param_2;
  iVar5 = param_2[1];
  if (iVar5 != 0) {
    piVar4 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar6 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar6);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x10);
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(param_1 + 0x10) = iVar5;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar5 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  std::__ndk1::mutex::unlock();
  std::__ndk1::condition_variable::notify_all();
  (**(code **)(*param_2 + 0x18))();
  std::__ndk1::mutex::lock();
  piVar4 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar5 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  std::__ndk1::mutex::unlock();
  uVar2 = (uint)*(byte *)(*param_2 + 0x69);
  bVar6 = uVar2 != 0;
  if (bVar6) {
    uVar2 = *(uint *)(param_1 + 0xe4);
  }
  if (!bVar6 || uVar2 == 0) {
    return;
  }
  std::__ndk1::chrono::steady_clock::now();
  iVar5 = *param_2;
  uVar7 = FUN_00022b74(local_20 - *(uint *)(iVar5 + 0x30),
                       (iStack_1c - *(int *)(iVar5 + 0x34)) -
                       (uint)(local_20 < *(uint *)(iVar5 + 0x30)),1000,0);
  (**(code **)(param_1 + 0xe0))
            (*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c),(int)uVar7,
             (int)((ulonglong)uVar7 >> 0x20),param_1 + 200);
  return;
}


// ==== 0001c990  FUN_0001c990  size=576

undefined4 FUN_0001c990(int param_1)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  bool bVar12;
  int local_30;
  int *piStack_2c;
  int local_28;
  int *local_24;
  uint local_20;
  int iStack_1c;
  
  piVar4 = (int *)(param_1 + 0x50);
  piVar11 = (int *)*piVar4;
  local_28 = 0;
  local_24 = (int *)0x0;
  if (*(int **)(param_1 + 0x54) != piVar11) {
    iVar9 = *piVar11;
    std::__ndk1::chrono::steady_clock::now();
    piVar3 = local_24;
    iVar5 = *(int *)(iVar9 + 0x2c);
    bVar12 = *(uint *)(iVar9 + 0x28) < local_20;
    if ((int)((iVar5 - iStack_1c) - (uint)bVar12) < 0 !=
        (SBORROW4(iVar5,iStack_1c) != SBORROW4(iVar5 - iStack_1c,(uint)bVar12))) {
      local_28 = *piVar11;
      piVar11 = (int *)piVar11[1];
      if (piVar11 == (int *)0x0) {
        piVar3 = *(int **)(param_1 + 0x50);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar6 = iVar5 - (int)piVar3;
        local_24 = piVar11;
        if (8 < (int)uVar6) goto LAB_0001ca38;
LAB_0001ca12:
        piVar11 = *(int **)(iVar5 + -4);
      }
      else {
        piVar7 = piVar11 + 1;
        do {
          ExclusiveAccess(piVar7);
          bVar12 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar12);
        *piVar7 = *piVar7 + 1;
        if (local_24 != (int *)0x0) {
          piVar7 = local_24 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar5 = *piVar7;
            bVar12 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar12);
          *piVar7 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            iVar5 = *local_24;
            local_24 = piVar11;
            (**(code **)(iVar5 + 8))(piVar3);
            std::__ndk1::__shared_weak_count::__release_weak();
            piVar11 = local_24;
          }
        }
        local_24 = piVar11;
        piVar3 = *(int **)(param_1 + 0x50);
        iVar5 = *(int *)(param_1 + 0x54);
        uVar6 = iVar5 - (int)piVar3;
        if ((int)uVar6 < 9) goto LAB_0001ca12;
LAB_0001ca38:
        piVar11 = (int *)(iVar5 + -8);
        iVar9 = *piVar3;
        *piVar3 = *piVar11;
        *piVar11 = iVar9;
        iVar9 = piVar3[1];
        piVar3[1] = *(int *)(iVar5 + -4);
        *(int *)(iVar5 + -4) = iVar9;
        FUN_0001d63c(piVar3,piVar11,&local_20,(uVar6 >> 3) - 1,piVar3);
        iVar5 = *(int *)(param_1 + 0x54);
        piVar11 = *(int **)(iVar5 + -4);
      }
      if (piVar11 != (int *)0x0) {
        piVar3 = piVar11 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar9 = *piVar3;
          bVar12 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar12);
        *piVar3 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 0) {
          (**(code **)(*piVar11 + 8))(piVar11);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar11 = local_24;
      *(int *)(param_1 + 0x54) = iVar5 + -8;
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(local_28 + 0x39) & 1) == 0) {
        local_30 = local_28;
        piStack_2c = local_24;
        if (local_24 != (int *)0x0) {
          piVar3 = local_24 + 1;
          do {
            ExclusiveAccess(piVar3);
            bVar12 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar12);
          *piVar3 = *piVar3 + 1;
        }
        FUN_0001c86c(param_1,&local_30);
        if (piVar11 != (int *)0x0) {
          piVar3 = piVar11 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar5 = *piVar3;
            bVar12 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar12);
          *piVar3 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            (**(code **)(*piVar11 + 8))(piVar11);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar5 = local_28;
        uVar6 = *(uint *)(local_28 + 0x20) | *(uint *)(local_28 + 0x24);
        bVar12 = uVar6 != 0;
        if (bVar12) {
          uVar6 = (uint)*(byte *)(local_28 + 0x38);
        }
        if ((bVar12 && (uVar6 & 1) != 0) &&
           (DataMemoryBarrier(0x1b), (*(byte *)(local_28 + 0x39) & 1) == 0)) {
          DataMemoryBarrier(0x1b);
          puVar8 = *(uint **)(DAT_0001cc34 + 0x1cb58);
          do {
            ExclusiveAccess(puVar8);
            uVar6 = *puVar8;
            uVar1 = puVar8[1];
            bVar12 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar12);
          *puVar8 = uVar6 + 1;
          puVar8[1] = uVar1 + (0xfffffffe < uVar6);
          DataMemoryBarrier(0x1b);
          *(uint *)(local_28 + 0x40) = uVar6 + 1;
          *(uint *)(local_28 + 0x44) = uVar1 + (0xfffffffe < uVar6);
          std::__ndk1::chrono::steady_clock::now();
          lVar2 = (ulonglong)*(uint *)(iVar5 + 0x20) * 1000;
          uVar6 = (uint)lVar2;
          *(uint *)(iVar5 + 0x28) = uVar6 + local_20;
          *(uint *)(iVar5 + 0x2c) =
               *(int *)(iVar5 + 0x24) * 1000 + (int)((ulonglong)lVar2 >> 0x20) + iStack_1c +
               (uint)CARRY4(uVar6,local_20);
          piVar11 = *(int **)(param_1 + 0x54);
          if (piVar11 < *(int **)(param_1 + 0x58)) {
            *piVar11 = local_28;
            piVar11[1] = (int)local_24;
            piVar11 = piVar11 + 2;
            *(int **)(param_1 + 0x54) = piVar11;
            local_28 = 0;
            local_24 = (int *)0x0;
          }
          else {
            FUN_0001d310(piVar4,&local_28);
            piVar11 = *(int **)(param_1 + 0x54);
          }
          FUN_0001d420(*piVar4,(int)piVar11,&local_20,(int)piVar11 - *piVar4 >> 3);
        }
      }
      uVar10 = 1;
      goto joined_r0x0001ca20;
    }
  }
  uVar10 = 0;
joined_r0x0001ca20:
  if (local_24 != (int *)0x0) {
    piVar4 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar12 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar12);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_24 + 8))(local_24);
      std::__ndk1::__shared_weak_count::__release_weak();
      return uVar10;
    }
  }
  return uVar10;
}


// ==== 0001cc38  FUN_0001cc38  size=294

void FUN_0001cc38(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 local_38;
  int *local_34;
  undefined1 local_2d;
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  
  local_28 = param_7;
  uStack_24 = param_8;
  local_2d = (undefined1)param_9;
  if (*(int *)(param_3 + 0x1c) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  local_2c = param_4;
  FUN_0001d820(&local_38,auStack_20,param_3,&local_28,&local_2d,&local_2c,&param_5);
  std::__ndk1::mutex::lock();
  if (*(char *)(param_2 + 0x68) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    std::__ndk1::mutex::unlock();
    if (local_34 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar8 = *(int **)(param_2 + 0x60);
    iVar2 = piVar8[1];
    iVar5 = piVar8[2];
    uVar6 = piVar8[4] + piVar8[5];
    uVar7 = iVar5 - iVar2;
    if (uVar7 != 0) {
      uVar7 = uVar7 * 0x80 - 1;
    }
    if (uVar7 == uVar6) {
      FUN_0001ce90(piVar8);
      iVar2 = piVar8[1];
      iVar5 = piVar8[2];
      uVar6 = piVar8[4] + piVar8[5];
    }
    if (iVar5 == iVar2) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar2 + (uVar6 >> 9) * 4) + (uVar6 & 0x1ff) * 8);
    }
    *puVar3 = local_38;
    puVar3[1] = local_34;
    if (local_34 != (int *)0x0) {
      piVar4 = local_34 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    piVar8[5] = piVar8[5] + 1;
    std::__ndk1::mutex::unlock();
    std::__ndk1::condition_variable::notify_all();
    *param_1 = local_38;
    param_1[1] = local_34;
    if (local_34 == (int *)0x0) {
      return;
    }
    piVar8 = local_34 + 2;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
  }
  piVar8 = local_34 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    iVar2 = *piVar8;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 != 0) {
    return;
  }
  (**(code **)(*local_34 + 8))(local_34);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 0001cd9c  FUN_0001cd9c  size=32

void FUN_0001cd9c(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 in_stack_ffffffe4;
  
  FUN_0001cc38(param_1,param_2,param_3,param_4,param_5,in_stack_ffffffe4,0,0,0);
  return;
}


// ==== 0001cdc2  FUN_0001cdc2  size=204

void FUN_0001cdc2(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (puVar5 != puVar2) {
    uVar7 = *(uint *)(param_1 + 0x10);
    piVar11 = puVar2 + (uVar7 >> 9);
    uVar8 = *(int *)(param_1 + 0x14) + uVar7;
    iVar12 = puVar2[uVar8 >> 9] + (uVar8 & 0x1ff) * 8;
    iVar10 = *piVar11 + (uVar7 & 0x1ff) * 8;
    if (iVar10 != iVar12) {
      do {
        piVar9 = *(int **)(iVar10 + 4);
        if (piVar9 != (int *)0x0) {
          piVar3 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar6 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar10 = iVar10 + 8;
        if (iVar10 - *piVar11 == 0x1000) {
          piVar11 = piVar11 + 1;
          iVar10 = *piVar11;
        }
      } while (iVar10 != iVar12);
      puVar2 = *(undefined4 **)(param_1 + 4);
      puVar5 = *(undefined4 **)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar10 = (int)puVar5 - (int)puVar2;
  while (uVar7 = iVar10 >> 2, 2 < uVar7) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 **)(param_1 + 4) = puVar2;
    iVar10 = *(int *)(param_1 + 8) - (int)puVar2;
  }
  if (uVar7 == 1) {
    uVar4 = 0x100;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar4 = 0x200;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  return;
}


// ==== 0001ce90  FUN_0001ce90  size=254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001ce90(int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  void *local_1c;
  int *local_18;
  
  if (0x1ff < (uint)param_1[4]) {
    param_1[4] = param_1[4] - 0x200;
LAB_0001cea4:
    local_28 = *(void **)param_1[1];
    param_1[1] = (int)((undefined4 *)param_1[1] + 1);
    func_0x0001cfc8(param_1,&local_28);
    return;
  }
  iVar1 = param_1[3] - *param_1;
  uVar4 = param_1[2] - param_1[1] >> 2;
  if (uVar4 < (uint)(iVar1 >> 2)) {
    if (param_1[3] == param_1[2]) {
      local_28 = operator_new(0x1000);
      FUN_0001d180(param_1,&local_28);
      goto LAB_0001cea4;
    }
    local_28 = operator_new(0x1000);
    func_0x0001cfc8(param_1,&local_28);
  }
  else {
    uVar6 = iVar1 >> 1;
    local_18 = param_1 + 3;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000175f8((char *)(_LAB_0001cfc4 + 0x1cf8c));
    }
    local_28 = operator_new(uVar6 << 2);
    local_24 = (undefined4 *)((int)local_28 + uVar4 * 4);
    local_1c = (void *)((int)local_28 + uVar6 * 4);
    local_20 = local_24;
    local_2c = operator_new(0x1000);
    func_0x0001cfc8(&local_28,&local_2c);
    puVar5 = (undefined4 *)param_1[2];
    puVar7 = puVar5 + 1;
    while (puVar5 != (undefined4 *)param_1[1]) {
      puVar7 = puVar7 + -1;
      puVar5 = puVar5 + -1;
      FUN_0001d180((int *)&local_28,puVar5);
    }
    puVar3 = (undefined4 *)param_1[2];
    iVar1 = param_1[3];
    pvVar2 = (void *)*param_1;
    *param_1 = (int)local_28;
    param_1[1] = (int)local_24;
    param_1[2] = (int)local_20;
    param_1[3] = (int)local_1c;
    if (puVar3 != puVar5) {
      local_28 = (void *)((int)puVar3 - (int)puVar7);
    }
    local_20 = puVar3;
    if (puVar3 != puVar5) {
      local_20 = puVar3 + ~((uint)local_28 >> 2);
    }
    if (pvVar2 != (void *)0x0) {
      local_28 = pvVar2;
      local_24 = puVar5;
      local_1c = (void *)iVar1;
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}


// ==== 0001d180  FUN_0001d180  size=396

void FUN_0001d180(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  __src = (undefined8 *)param_1[1];
  __dest = __src;
  if (__src != (undefined8 *)*param_1) goto LAB_0001d2f0;
  uVar6 = param_1[2];
  uVar1 = param_1[3];
  if (uVar6 < uVar1) {
    __n = uVar6 - (int)__src;
    iVar10 = (((int)(uVar1 - uVar6) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar6 + iVar10 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar6 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar6 + iVar10 * 4;
    goto LAB_0001d2f0;
  }
  uVar9 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_000175f8((char *)(DAT_0001d30c + 0x1d30a));
  }
  uVar1 = uVar6 - (int)__src;
  uVar5 = uVar9 + 3 >> 2;
  pvVar2 = operator_new(uVar9 << 2);
  __dest = (undefined8 *)((int)pvVar2 + uVar5 * 4);
  puVar3 = __dest;
  if (uVar1 != 0) {
    puVar3 = (undefined8 *)((int)__dest + uVar1);
    uVar4 = uVar1 | (int)uVar1 >> 0x1f;
    uVar6 = (int)__src - uVar6;
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    uVar7 = uVar1;
    if ((int)uVar1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    uVar14 = (uVar7 >> 2) * uVar14 * 4 - 4;
    puVar8 = __src;
    puVar11 = __dest;
    if (uVar14 != 0) {
      uVar7 = 1;
      if ((int)uVar4 < 1) {
        uVar7 = uVar4;
      }
      uVar15 = uVar1;
      if ((int)uVar1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      iVar10 = uVar7 * (uVar15 >> 2);
      uVar7 = uVar9 + 3 & 0xfffffffc;
      if (((undefined4 *)((int)__src + iVar10 * 4) <= (undefined4 *)((int)pvVar2 + uVar7)) ||
         ((undefined8 *)(uVar7 + iVar10 * 4 + (int)pvVar2) <= __src)) {
        uVar7 = (uVar14 >> 2) + 1;
        uVar15 = uVar7 & 0xfffffffe;
        puVar8 = (undefined8 *)((int)__src + uVar15 * 4);
        puVar11 = (undefined8 *)((int)__dest + uVar15 * 4);
        puVar12 = __src;
        uVar14 = uVar15;
        puVar13 = __dest;
        do {
          uVar16 = *puVar12;
          puVar12 = puVar12 + 1;
          uVar14 = uVar14 - 2;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 1;
        } while (uVar14 != 0);
        if (uVar7 == uVar15) goto LAB_0001d2d8;
      }
    }
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    if ((int)uVar1 < (int)uVar6) {
      uVar1 = uVar6;
    }
    do {
      puVar12 = (undefined8 *)((int)puVar11 + 4);
      *(undefined4 *)puVar11 = *(undefined4 *)puVar8;
      puVar8 = (undefined8 *)((int)puVar8 + 4);
      puVar11 = puVar12;
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar5 * 4 + (int)pvVar2) != puVar12);
  }
LAB_0001d2d8:
  *param_1 = (int)pvVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar3;
  param_1[3] = (int)((int)pvVar2 + uVar9 * 4);
  if (__src != (undefined8 *)0x0) {
    operator_delete(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_0001d2f0:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  param_1[1] = param_1[1] + -4;
  return;
}


// ==== 0001d310  FUN_0001d310  size=268

void FUN_0001d310(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piVar10;
  void *pvVar11;
  uint uVar12;
  
  iVar7 = param_1[1] - *param_1 >> 3;
  uVar12 = iVar7 + 1;
  if (0x1fffffff < uVar12) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001d414:
                    /* WARNING: Subroutine does not return */
    FUN_000175f8((char *)(DAT_0001d41c + 0x1d41a));
  }
  iVar3 = param_1[2] - *param_1;
  uVar1 = iVar3 >> 2;
  if (uVar12 <= uVar1) {
    uVar12 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar12 = 0x1fffffff;
  }
  if (uVar12 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar12) goto LAB_0001d414;
    pvVar4 = operator_new(uVar12 << 3);
  }
  uVar8 = param_2[1];
  *(undefined4 *)((int)pvVar4 + iVar7 * 8) = *param_2;
  pvVar6 = (void *)((int)pvVar4 + iVar7 * 8);
  pvVar4 = (void *)((int)pvVar4 + uVar12 * 8);
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)((int)pvVar6 + 4) = uVar8;
  pvVar11 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  if (pvVar9 == pvVar11) {
    *param_1 = (int)pvVar6;
    param_1[1] = (int)pvVar6 + 8;
    param_1[2] = (int)pvVar4;
  }
  else {
    iVar7 = 0;
    do {
      iVar3 = iVar7 + -8;
      *(undefined4 *)((int)pvVar6 + iVar7 + -8) = *(undefined4 *)((int)pvVar9 + iVar7 + -8);
      *(undefined4 *)((int)pvVar6 + iVar7 + -4) = *(undefined4 *)((int)pvVar9 + iVar7 + -4);
      *(undefined4 *)((int)pvVar9 + iVar7 + -8) = 0;
      *(undefined4 *)((int)pvVar9 + iVar7 + -4) = 0;
      iVar7 = iVar3;
    } while ((int)pvVar11 - (int)pvVar9 != iVar3);
    pvVar11 = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    *param_1 = (int)pvVar6 + iVar3;
    param_1[1] = (int)pvVar6 + 8;
    param_1[2] = (int)pvVar4;
    for (; pvVar9 != pvVar11; pvVar9 = (void *)((int)pvVar9 + -8)) {
      piVar10 = *(int **)((int)pvVar9 + -4);
      if (piVar10 != (int *)0x0) {
        piVar5 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar7 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (pvVar11 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar11);
  return;
}


// ==== 0001d420  FUN_0001d420  size=294

void FUN_0001d420(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (1 < param_4) {
    iVar10 = *(int *)(param_2 + -8);
    iVar2 = (param_4 + -2) / 2;
    uVar8 = *(uint *)(iVar10 + 0x28);
    iVar12 = *(int *)(iVar10 + 0x2c);
    iVar11 = *(int *)(param_1 + iVar2 * 8);
    uVar6 = *(uint *)(iVar11 + 0x28);
    iVar9 = *(int *)(iVar11 + 0x2c);
    if (iVar9 == iVar12 && uVar6 == uVar8) {
      if (*(uint *)(iVar11 + 0x44) < *(uint *)(iVar10 + 0x44) ||
          *(uint *)(iVar10 + 0x44) - *(uint *)(iVar11 + 0x44) <
          (uint)(*(uint *)(iVar11 + 0x40) <= *(uint *)(iVar10 + 0x40))) {
        return;
      }
    }
    else if ((int)((iVar12 - iVar9) - (uint)(uVar8 < uVar6)) < 0 ==
             (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)(uVar8 < uVar6)))) {
      return;
    }
    piVar3 = (int *)(param_1 + iVar2 * 8);
    iVar11 = *(int *)(param_2 + -4);
    *(undefined4 *)(param_2 + -8) = 0;
    *(undefined4 *)(param_2 + -4) = 0;
    iVar9 = *piVar3;
    piVar7 = (int *)(param_2 + -8);
    do {
      while( true ) {
        piVar4 = piVar3;
        iVar12 = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar3 = (int *)piVar7[1];
        *piVar7 = iVar9;
        piVar7[1] = iVar12;
        if (piVar3 != (int *)0x0) {
          piVar7 = piVar3 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar9 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 0) {
            (**(code **)(*piVar3 + 8))(piVar3);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (iVar2 == 0) goto LAB_0001d506;
        iVar2 = (iVar2 + -1) / 2;
        uVar8 = *(uint *)(iVar10 + 0x28);
        iVar12 = *(int *)(iVar10 + 0x2c);
        iVar9 = *(int *)(param_1 + iVar2 * 8);
        uVar6 = *(uint *)(iVar9 + 0x28);
        iVar5 = *(int *)(iVar9 + 0x2c);
        piVar3 = (int *)(param_1 + iVar2 * 8);
        piVar7 = piVar4;
        if (iVar5 != iVar12 || uVar6 != uVar8) break;
        if (*(uint *)(iVar9 + 0x44) < *(uint *)(iVar10 + 0x44) ||
            *(uint *)(iVar10 + 0x44) - *(uint *)(iVar9 + 0x44) <
            (uint)(*(uint *)(iVar9 + 0x40) <= *(uint *)(iVar10 + 0x40))) goto LAB_0001d506;
      }
    } while ((int)((iVar12 - iVar5) - (uint)(uVar8 < uVar6)) < 0 !=
             (SBORROW4(iVar12,iVar5) != SBORROW4(iVar12 - iVar5,(uint)(uVar8 < uVar6))));
LAB_0001d506:
    piVar7 = (int *)piVar4[1];
    *piVar4 = iVar10;
    piVar4[1] = iVar11;
    if (piVar7 != (int *)0x0) {
      piVar3 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        (*(code *)PTR___release_weak_00024ef0)(piVar7);
        return;
      }
    }
  }
  return;
}


// ==== 0001d546  FUN_0001d546  size=246

bool FUN_0001d546(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;
  uint local_28;
  int iStack_24;
  
  std::__ndk1::chrono::steady_clock::now();
  uVar6 = *param_3;
  uVar4 = param_3[1];
  if ((int)((iStack_3c - uVar4) - (uint)(local_40 < uVar6)) < 0 ==
      (SBORROW4(iStack_3c,uVar4) != SBORROW4(iStack_3c - uVar4,(uint)(local_40 < uVar6)))) {
    return true;
  }
  std::__ndk1::chrono::steady_clock::now();
  uVar7 = uVar6 - local_38;
  iVar5 = (uVar4 - iStack_34) - (uint)(uVar6 < local_38);
  if (iVar5 < (int)(uint)(uVar7 == 0)) goto LAB_0001d61c;
  std::__ndk1::chrono::steady_clock::now();
  std::__ndk1::chrono::system_clock::now();
  if (local_30 == 0 && iStack_2c == 0) {
    uVar4 = 0;
    iVar1 = 0;
LAB_0001d5f4:
    iVar3 = 0x7fffffff;
    iVar2 = 0x7fffffff - iVar5;
    if ((int)((iVar2 - iVar1) - (uint)(~uVar7 < uVar4)) < 0 ==
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)(~uVar7 < uVar4))))
    goto LAB_0001d608;
    iVar2 = -1;
  }
  else {
    if ((int)(uint)(local_30 == 0) <= iStack_2c) {
      if ((int)((0x20c49b - iStack_2c) - (uint)(0xa5e353f7 < local_30)) < 0 ==
          (SBORROW4(0x20c49b,iStack_2c) !=
          SBORROW4(0x20c49b - iStack_2c,(uint)(0xa5e353f7 < local_30)))) goto LAB_0001d5e8;
      iVar1 = 0x7fffffff;
      uVar4 = 0xffffffff;
      goto LAB_0001d5f4;
    }
    if ((int)((-0x20c49c - iStack_2c) - (uint)(0x5a1cac08 < local_30)) < 0 !=
        (SBORROW4(-0x20c49c,iStack_2c) !=
        SBORROW4(-0x20c49c - iStack_2c,(uint)(0x5a1cac08 < local_30)))) {
LAB_0001d5e8:
      uVar4 = (uint)((ulonglong)local_30 * 1000);
      iVar1 = iStack_2c * 1000 + (int)((ulonglong)local_30 * 1000 >> 0x20);
      goto LAB_0001d5f4;
    }
    iVar1 = -0x80000000;
    uVar4 = 0;
LAB_0001d608:
    iVar2 = uVar4 + uVar7;
    iVar3 = iVar1 + iVar5 + (uint)CARRY4(uVar4,uVar7);
  }
  std::__ndk1::condition_variable::__do_timed_wait(param_1,param_2,iVar2,iVar3);
  std::__ndk1::chrono::steady_clock::now();
LAB_0001d61c:
  std::__ndk1::chrono::steady_clock::now();
  uVar4 = param_3[1];
  return (int)((iStack_24 - uVar4) - (uint)(local_28 < *param_3)) < 0 ==
         (SBORROW4(iStack_24,uVar4) != SBORROW4(iStack_24 - uVar4,(uint)(local_28 < *param_3)));
}


// ==== 0001d63c  FUN_0001d63c  size=496

int * FUN_0001d63c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  
  if (param_4 < 2) {
    return param_1;
  }
  iVar3 = (param_4 + -2) / 2;
  if (iVar3 < (int)param_5 - (int)param_1 >> 3) {
    return param_1;
  }
  uVar12 = (int)param_5 - (int)param_1 >> 2 | 1;
  piVar7 = param_1 + uVar12 * 2;
  if ((int)(uVar12 + 1) < param_4) {
    iVar11 = *piVar7;
    iVar14 = piVar7[2];
    uVar9 = *(uint *)(iVar11 + 0x28);
    iVar5 = *(int *)(iVar11 + 0x2c);
    uVar6 = *(uint *)(iVar14 + 0x28);
    iVar4 = *(int *)(iVar14 + 0x2c);
    if (iVar5 == iVar4 && uVar9 == uVar6) {
      if (*(uint *)(iVar11 + 0x44) < *(uint *)(iVar14 + 0x44) ||
          *(uint *)(iVar14 + 0x44) - *(uint *)(iVar11 + 0x44) <
          (uint)(*(uint *)(iVar11 + 0x40) <= *(uint *)(iVar14 + 0x40))) goto LAB_0001d6be;
    }
    else if ((int)((iVar4 - iVar5) - (uint)(uVar6 < uVar9)) < 0 ==
             (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar6 < uVar9))))
    goto LAB_0001d6be;
    uVar12 = uVar12 + 1;
    piVar7 = piVar7 + 2;
  }
LAB_0001d6be:
  iVar5 = *param_5;
  iVar14 = *piVar7;
  uVar6 = *(uint *)(iVar5 + 0x28);
  iVar4 = *(int *)(iVar5 + 0x2c);
  uVar9 = *(uint *)(iVar14 + 0x28);
  iVar11 = *(int *)(iVar14 + 0x2c);
  if (iVar11 == iVar4 && uVar9 == uVar6) {
    uVar6 = *(uint *)(iVar14 + 0x44);
    uVar9 = *(uint *)(iVar5 + 0x44);
    bVar15 = *(uint *)(iVar14 + 0x40) <= *(uint *)(iVar5 + 0x40);
    if (uVar9 <= uVar6 && (uint)bVar15 <= uVar9 - uVar6) {
      return (int *)((uVar9 - uVar6) - (uint)!bVar15);
    }
  }
  else {
    piVar1 = (int *)((iVar4 - iVar11) - (uint)(uVar6 < uVar9));
    if ((int)piVar1 < 0 !=
        (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)(uVar6 < uVar9)))) {
      return piVar1;
    }
  }
  piVar1 = (int *)param_5[1];
  *param_5 = 0;
  param_5[1] = 0;
  iVar4 = *piVar7;
LAB_0001d710:
  do {
    piVar13 = piVar7;
    iVar11 = piVar13[1];
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar7 = (int *)param_5[1];
    *param_5 = iVar4;
    param_5[1] = iVar11;
    if (piVar7 != (int *)0x0) {
      piVar2 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar15 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar15);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (iVar3 < (int)uVar12) goto LAB_0001d7dc;
    uVar6 = uVar12 * 2 + 2;
    uVar12 = uVar12 * 2 + 1;
    piVar7 = param_1 + uVar12 * 2;
    if ((int)uVar6 < param_4) {
      iVar8 = *piVar7;
      iVar4 = piVar7[2];
      uVar9 = *(uint *)(iVar8 + 0x28);
      iVar14 = *(int *)(iVar8 + 0x2c);
      uVar10 = *(uint *)(iVar4 + 0x28);
      iVar11 = *(int *)(iVar4 + 0x2c);
      if (iVar14 == iVar11 && uVar9 == uVar10) {
        if (*(uint *)(iVar4 + 0x44) <= *(uint *)(iVar8 + 0x44) &&
            (uint)(*(uint *)(iVar8 + 0x40) <= *(uint *)(iVar4 + 0x40)) <=
            *(uint *)(iVar4 + 0x44) - *(uint *)(iVar8 + 0x44)) {
LAB_0001d7ac:
          uVar12 = uVar6;
          piVar7 = piVar7 + 2;
        }
      }
      else if ((int)((iVar11 - iVar14) - (uint)(uVar10 < uVar9)) < 0 !=
               (SBORROW4(iVar11,iVar14) != SBORROW4(iVar11 - iVar14,(uint)(uVar10 < uVar9))))
      goto LAB_0001d7ac;
    }
    iVar4 = *piVar7;
    uVar6 = *(uint *)(iVar4 + 0x28);
    iVar14 = *(int *)(iVar4 + 0x2c);
    uVar9 = *(uint *)(iVar5 + 0x28);
    iVar11 = *(int *)(iVar5 + 0x2c);
    param_5 = piVar13;
    if (iVar14 != iVar11 || uVar6 != uVar9) {
      if ((int)((iVar11 - iVar14) - (uint)(uVar9 < uVar6)) < 0 !=
          (SBORROW4(iVar11,iVar14) != SBORROW4(iVar11 - iVar14,(uint)(uVar9 < uVar6))))
      goto LAB_0001d7dc;
      goto LAB_0001d710;
    }
    if (*(uint *)(iVar5 + 0x44) <= *(uint *)(iVar4 + 0x44) &&
        (uint)(*(uint *)(iVar4 + 0x40) <= *(uint *)(iVar5 + 0x40)) <=
        *(uint *)(iVar5 + 0x44) - *(uint *)(iVar4 + 0x44)) {
LAB_0001d7dc:
      *piVar13 = iVar5;
      piVar7 = (int *)piVar13[1];
      piVar13[1] = (int)piVar1;
      if (piVar7 != (int *)0x0) {
        piVar1 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          iVar3 = *piVar1;
          bVar15 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar15);
        *piVar1 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          piVar7 = (int *)(*(code *)PTR___release_weak_00024ef0)(piVar7);
          return piVar7;
        }
      }
      return piVar1;
    }
  } while( true );
}


// ==== 0001d820  FUN_0001d820  size=304

void FUN_0001d820(undefined4 *param_1,undefined4 param_2,int param_3,uint *param_4,
                 undefined1 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  longlong lVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  code *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint local_50;
  int iStack_4c;
  undefined1 auStack_48 [24];
  int local_30;
  code *local_2c;
  int local_28;
  
  piVar4 = *(int **)(DAT_0001d950 + 0x1d832);
  local_28 = *piVar4;
  piVar5 = (int *)operator_new(0x80);
  uVar11 = *(undefined4 *)(DAT_0001d958 + 0x1d850);
  local_30 = *(int *)(param_3 + 0x18);
  local_2c = *(code **)(param_3 + 0x1c);
  *piVar5 = *(int *)(DAT_0001d954 + 0x1d84c) + 8;
  piVar5[1] = 0;
  piVar5[2] = 0;
  *(undefined4 *)(param_3 + 0x18) = uVar11;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  if (local_2c == (code *)0x0) {
    pcVar9 = (code *)0x0;
  }
  else {
    (*local_2c)(0,param_3,auStack_48);
    pcVar9 = local_2c;
  }
  uVar12 = *param_4;
  uVar10 = param_4[1];
  uVar1 = *param_5;
  piVar5[10] = local_30;
  piVar5[0xb] = (int)pcVar9;
  iVar6 = *param_7;
  iVar7 = *param_6;
  local_2c = (code *)0x0;
  local_30 = uVar11;
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(0,auStack_48,piVar5 + 4);
  }
  piVar5[0xc] = uVar12;
  piVar5[0xd] = uVar10;
  std::__ndk1::chrono::steady_clock::now();
  *(undefined1 *)(piVar5 + 0x12) = uVar1;
  lVar2 = (ulonglong)uVar12 * 1000;
  uVar12 = (uint)lVar2;
  piVar5[0x10] = 0;
  piVar5[0x11] = -0x80000000;
  piVar5[0xe] = uVar12 + local_50;
  piVar5[0xf] = uVar10 * 1000 + (int)((ulonglong)lVar2 >> 0x20) + iStack_4c +
                (uint)CARRY4(uVar12,local_50);
  *(undefined1 *)((int)piVar5 + 0x49) = 0;
  DataMemoryBarrier(0x1b);
  puVar8 = *(uint **)(DAT_0001d95c + 0x1d8ee);
  do {
    ExclusiveAccess(puVar8);
    uVar10 = *puVar8;
    uVar12 = puVar8[1];
    bVar3 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar3);
  *puVar8 = uVar10 + 1;
  puVar8[1] = uVar12 + (0xfffffffe < uVar10);
  DataMemoryBarrier(0x1b);
  piVar5[0x14] = uVar10 + 1;
  piVar5[0x15] = uVar12 + (0xfffffffe < uVar10);
  piVar5[0x16] = iVar7;
  piVar5[0x17] = iVar6;
  piVar5[0x18] = 0;
  piVar5[0x19] = 0;
  piVar5[0x1a] = 0;
  piVar5[0x1b] = 0;
  *(undefined8 *)((int)piVar5 + 0x6a) = 0;
  *(undefined8 *)((int)piVar5 + 0x72) = 0;
  if (local_2c != (code *)0x0) {
    (*local_2c)(1,auStack_48,0);
  }
  *param_1 = piVar5 + 4;
  param_1[1] = piVar5;
  if (*piVar4 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001d974  FUN_0001d974  size=24

void FUN_0001d974(__shared_weak_count *param_1)

{
  void *pvVar1;
  
  *(int *)param_1 = *(int *)(DAT_0001d98c + 0x1d97c) + 8;
  pvVar1 = (void *)std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(pvVar1);
  return;
}


// ==== 0001d9a4  src_RuntimeIPCApi__0001d9a4  size=164

undefined4 src_RuntimeIPCApi__0001d9a4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  __android_log_print(4,DAT_0001da5c + 0x1d9b6,DAT_0001da60 + 0x1d9b8,DAT_0001da64 + 0x1d9ba);
  if (*param_1 != 0x26) {
    __android_log_print(7,DAT_0001da8c + 0x1da00,DAT_0001da90 + 0x1da04,*param_1,0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pbVar4 = (byte *)(DAT_0001da68 + 0x1d9c8);
  DataMemoryBarrier(0x1b);
  if (((*pbVar4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(DAT_0001da6c + 0x1da12), iVar2 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001da70 + 0x1da1e));
    __cxa_guard_release(DAT_0001da74 + 0x1da26);
  }
  iVar2 = DAT_0001da78;
  if (*(int *)(DAT_0001da78 + 0x1d9d6) == 1) {
    DataMemoryBarrier(0x1b);
    if (((*pbVar4 & 1) == 0) && (iVar3 = __cxa_guard_acquire(DAT_0001da7c + 0x1da30), iVar3 != 0)) {
      FUN_0001e6c4((undefined4 *)(DAT_0001da80 + 0x1da3c));
      __cxa_guard_release(DAT_0001da84 + 0x1da44);
    }
                    /* WARNING: Could not recover jumptable at 0x0001d9ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x1d9da))(param_1);
    return uVar1;
  }
  return 1;
}


// ==== 0001da94  FUN_0001da94  size=58

void FUN_0001da94(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dae0 + 0x1da9c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dae4 + 0x1dab6), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dae8 + 0x1dac2));
    __cxa_guard_release(DAT_0001daec + 0x1daca);
  }
                    /* WARNING: Could not recover jumptable at 0x0001daae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001daf0 + 0x1dab2))();
  return;
}


// ==== 0001daf8  FUN_0001daf8  size=58

void FUN_0001daf8(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001db44 + 0x1db00) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001db48 + 0x1db1a), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001db4c + 0x1db26));
    __cxa_guard_release(DAT_0001db50 + 0x1db2e);
  }
                    /* WARNING: Could not recover jumptable at 0x0001db12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001db54 + 0x1db1a))();
  return;
}


// ==== 0001db5c  FUN_0001db5c  size=66

void FUN_0001db5c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dbb0 + 0x1db68) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dbb4 + 0x1db86), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dbb8 + 0x1db92));
    __cxa_guard_release(DAT_0001dbbc + 0x1db9a);
  }
                    /* WARNING: Could not recover jumptable at 0x0001db7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001dbc0 + 0x1db88))(param_1,param_2);
  return;
}


// ==== 0001dbc8  FUN_0001dbc8  size=62

void FUN_0001dbc8(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dc18 + 0x1dbd2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dc1c + 0x1dbee), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dc20 + 0x1dbfa));
    __cxa_guard_release(DAT_0001dc24 + 0x1dc02);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dbe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001dc08 + DAT_0001dc28))(param_1);
  return;
}


// ==== 0001dc30  FUN_0001dc30  size=62

void FUN_0001dc30(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dc80 + 0x1dc3a) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dc84 + 0x1dc56), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dc88 + 0x1dc62));
    __cxa_guard_release(DAT_0001dc8c + 0x1dc6a);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dc4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001dc74 + DAT_0001dc90))(param_1);
  return;
}


// ==== 0001dc98  FUN_0001dc98  size=80

void FUN_0001dc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dcf8 + 0x1dca8) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dcfc + 0x1dcd0), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dd00 + 0x1dcdc));
    __cxa_guard_release(DAT_0001dd04 + 0x1dce4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dcc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001dcf2 + DAT_0001dd08))(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0001dd10  FUN_0001dd10  size=70

void FUN_0001dd10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001dd68 + 0x1dd1e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dd6c + 0x1dd3e), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dd70 + 0x1dd4a));
    __cxa_guard_release(DAT_0001dd74 + 0x1dd52);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dd36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001dd68 + DAT_0001dd78))(param_1,param_2,param_3);
  return;
}


// ==== 0001dd80  FUN_0001dd80  size=70

void FUN_0001dd80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001ddd8 + 0x1dd8e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001dddc + 0x1ddae), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dde0 + 0x1ddba));
    __cxa_guard_release(DAT_0001dde4 + 0x1ddc2);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dda6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001dde0 + DAT_0001dde8))(param_1,param_2,param_3);
  return;
}


// ==== 0001ddf0  FUN_0001ddf0  size=72

void FUN_0001ddf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001de48 + 0x1ddfe) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001de4c + 0x1de20), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001de50 + 0x1de2c));
    __cxa_guard_release(DAT_0001de54 + 0x1de34);
  }
                    /* WARNING: Could not recover jumptable at 0x0001de18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001de58 + 0x1ded8))(param_1,param_2,param_3);
  return;
}


// ==== 0001de60  FUN_0001de60  size=72

void FUN_0001de60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001deb8 + 0x1de6e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001debc + 0x1de90), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dec0 + 0x1de9c));
    __cxa_guard_release(DAT_0001dec4 + 0x1dea4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001de88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001dec8 + 0x1df50))(param_1,param_2,param_3);
  return;
}


// ==== 0001ded0  FUN_0001ded0  size=72

void FUN_0001ded0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001df28 + 0x1dede) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001df2c + 0x1df00), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001df30 + 0x1df0c));
    __cxa_guard_release(DAT_0001df34 + 0x1df14);
  }
                    /* WARNING: Could not recover jumptable at 0x0001def8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001df38 + 0x1dfc4))(param_1,param_2,param_3);
  return;
}


// ==== 0001df40  FUN_0001df40  size=72

void FUN_0001df40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001df98 + 0x1df4e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001df9c + 0x1df70), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001dfa0 + 0x1df7c));
    __cxa_guard_release(DAT_0001dfa4 + 0x1df84);
  }
                    /* WARNING: Could not recover jumptable at 0x0001df68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001dfa8 + 0x1e038))(param_1,param_2,param_3);
  return;
}


// ==== 0001dfb0  FUN_0001dfb0  size=68

void FUN_0001dfb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e004 + 0x1dfbc) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e008 + 0x1dfdc), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e00c + 0x1dfe8));
    __cxa_guard_release(DAT_0001e010 + 0x1dff0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dfd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e014 + 0x1e0ac))(param_1,param_2);
  return;
}


// ==== 0001e01c  FUN_0001e01c  size=72

void FUN_0001e01c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e074 + 0x1e02a) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e078 + 0x1e04c), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e07c + 0x1e058));
    __cxa_guard_release(DAT_0001e080 + 0x1e060);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e084 + 0x1e124))(param_1,param_2,param_3);
  return;
}


// ==== 0001e08c  FUN_0001e08c  size=68

void FUN_0001e08c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e0e0 + 0x1e098) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e0e4 + 0x1e0b8), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e0e8 + 0x1e0c4));
    __cxa_guard_release(DAT_0001e0ec + 0x1e0cc);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e0f0 + 0x1e198))(param_1,param_2);
  return;
}


// ==== 0001e0f8  FUN_0001e0f8  size=72

void FUN_0001e0f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e150 + 0x1e106) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e154 + 0x1e128), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e158 + 0x1e134));
    __cxa_guard_release(DAT_0001e15c + 0x1e13c);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e160 + 0x1e210))(param_1,param_2,param_3);
  return;
}


// ==== 0001e168  FUN_0001e168  size=68

void FUN_0001e168(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e1bc + 0x1e174) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e1c0 + 0x1e194), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e1c4 + 0x1e1a0));
    __cxa_guard_release(DAT_0001e1c8 + 0x1e1a8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e18c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001e284 + DAT_0001e1cc))(param_1,param_2);
  return;
}


// ==== 0001e1d4  FUN_0001e1d4  size=68

void FUN_0001e1d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e228 + 0x1e1e0) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e22c + 0x1e200), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e230 + 0x1e20c));
    __cxa_guard_release(DAT_0001e234 + 0x1e214);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e1f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001e300 + DAT_0001e238))(param_1,param_2);
  return;
}


// ==== 0001e240  FUN_0001e240  size=64

void FUN_0001e240(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e290 + 0x1e24a) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e294 + 0x1e268), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e298 + 0x1e274));
    __cxa_guard_release(DAT_0001e29c + 0x1e27c);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001e36c + DAT_0001e2a0))(param_1);
  return;
}


// ==== 0001e2a8  FUN_0001e2a8  size=64

void FUN_0001e2a8(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e2f8 + 0x1e2b2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e2fc + 0x1e2d0), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e300 + 0x1e2dc));
    __cxa_guard_release(DAT_0001e304 + 0x1e2e4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e308 + 0x1e3e8))(param_1);
  return;
}


// ==== 0001e310  FUN_0001e310  size=68

void FUN_0001e310(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e364 + 0x1e31c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e368 + 0x1e33c), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e36c + 0x1e348));
    __cxa_guard_release(DAT_0001e370 + 0x1e350);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e374 + 0x1e458))(param_1,param_2);
  return;
}


// ==== 0001e37c  FUN_0001e37c  size=60

void FUN_0001e37c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e3c8 + 0x1e384) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e3cc + 0x1e3a0), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e3d0 + 0x1e3ac));
    __cxa_guard_release(DAT_0001e3d4 + 0x1e3b4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e3d8 + 0x1e4c6))();
  return;
}


// ==== 0001e3e0  FUN_0001e3e0  size=68

void FUN_0001e3e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e434 + 0x1e3ec) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e438 + 0x1e40c), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e43c + 0x1e418));
    __cxa_guard_release(DAT_0001e440 + 0x1e420);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e444 + 0x1e544))(param_1,param_2);
  return;
}


// ==== 0001e44c  FUN_0001e44c  size=60

void FUN_0001e44c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e498 + 0x1e454) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e49c + 0x1e470), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e4a0 + 0x1e47c));
    __cxa_guard_release(DAT_0001e4a4 + 0x1e484);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e4a8 + 0x1e5ae))();
  return;
}


// ==== 0001e4b0  FUN_0001e4b0  size=80

void FUN_0001e4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e510 + 0x1e4c0) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e514 + 0x1e4e8), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e518 + 0x1e4f4));
    __cxa_guard_release(DAT_0001e51c + 0x1e4fc);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e520 + 0x1e626))(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0001e528  FUN_0001e528  size=64

void FUN_0001e528(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e578 + 0x1e532) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e57c + 0x1e550), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e580 + 0x1e55c));
    __cxa_guard_release(DAT_0001e584 + 0x1e564);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e588 + 0x1e694))(param_1);
  return;
}


// ==== 0001e590  FUN_0001e590  size=60

void FUN_0001e590(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e5dc + 0x1e598) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e5e0 + 0x1e5b4), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e5e4 + 0x1e5c0));
    __cxa_guard_release(DAT_0001e5e8 + 0x1e5c8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e5ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e5ec + 0x1e6fe))();
  return;
}


// ==== 0001e5f4  FUN_0001e5f4  size=60

void FUN_0001e5f4(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e640 + 0x1e5fc) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e644 + 0x1e618), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e648 + 0x1e624));
    __cxa_guard_release(DAT_0001e64c + 0x1e62c);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e650 + 0x1e766))();
  return;
}


// ==== 0001e658  FUN_0001e658  size=68

void FUN_0001e658(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001e6ac + 0x1e664) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001e6b0 + 0x1e684), iVar1 != 0)) {
    FUN_0001e6c4((undefined4 *)(DAT_0001e6b4 + 0x1e690));
    __cxa_guard_release(DAT_0001e6b8 + 0x1e698);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001e6bc + 0x1e7d4))(param_1,param_2);
  return;
}


// ==== 0001e6c4  FUN_0001e6c4  size=886

undefined4 * FUN_0001e6c4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  puVar3 = (undefined4 *)(DAT_0001ea40 + 0x1e6da);
  puVar5 = (undefined4 *)(DAT_0001ea44 + 0x1e6de);
  puVar7 = (undefined4 *)(DAT_0001ea48 + 0x1e6e2);
  uVar1 = *(undefined4 *)(DAT_0001ea3c + 0x1e6d6);
  puVar9 = (undefined4 *)(DAT_0001ea50 + 0x1e6e8);
  uVar16 = *(undefined4 *)(DAT_0001ea4c + 0x1e6e4);
  *param_1 = 0;
  uVar17 = *puVar9;
  puVar9 = (undefined4 *)(DAT_0001ea58 + 0x1e700);
  puVar12 = (undefined4 *)(DAT_0001ea5c + 0x1e704);
  param_1[0x5a] = *(undefined4 *)(DAT_0001ea54 + 0x1e6fc);
  uVar10 = *puVar9;
  uVar19 = *puVar3;
  param_1[0x58] = *puVar12;
  param_1[0x59] = uVar10;
  uVar14 = *puVar5;
  uVar15 = *puVar7;
  uVar18 = *(undefined4 *)(DAT_0001ea60 + 0x1e71c);
  uVar13 = *(undefined4 *)(DAT_0001ea68 + 0x1e726);
  uVar8 = *(undefined4 *)(DAT_0001ea70 + 0x1e734);
  uVar4 = *(undefined4 *)(DAT_0001ea78 + 0x1e73c);
  uVar11 = *(undefined4 *)(DAT_0001ea64 + 0x1e722);
  uVar6 = *(undefined4 *)(DAT_0001ea6c + 0x1e72e);
  uVar10 = *(undefined4 *)(DAT_0001ea74 + 0x1e73a);
  param_1[0x50] = *(undefined4 *)(DAT_0001ea7c + 0x1e742);
  param_1[0x51] = uVar4;
  param_1[0x52] = uVar10;
  param_1[0x53] = uVar8;
  param_1[0x54] = uVar6;
  param_1[0x55] = uVar13;
  param_1[0x56] = uVar11;
  param_1[0x57] = uVar18;
  iVar2 = DAT_0001ea9c;
  uVar11 = *(undefined4 *)(DAT_0001ea80 + 0x1e766);
  uVar4 = *(undefined4 *)(DAT_0001ea88 + 0x1e76e);
  uVar10 = *(undefined4 *)(DAT_0001ea84 + 0x1e76a);
  uVar8 = *(undefined4 *)(DAT_0001ea90 + 0x1e776);
  uVar6 = *(undefined4 *)(DAT_0001ea8c + 0x1e774);
  puVar3 = (undefined4 *)(DAT_0001ea98 + 0x1e78a);
  param_1[0x4a] = *(undefined4 *)(DAT_0001ea94 + 0x1e782);
  param_1[0x4b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x48] = *(undefined4 *)(iVar2 + 0x1e790);
  param_1[0x49] = uVar8;
  param_1[0x4c] = uVar6;
  param_1[0x4d] = uVar4;
  param_1[0x4e] = uVar10;
  param_1[0x4f] = uVar11;
  iVar2 = DAT_0001eabc;
  uVar11 = *(undefined4 *)(DAT_0001eaa0 + 0x1e7b0);
  uVar4 = *(undefined4 *)(DAT_0001eaa8 + 0x1e7b8);
  uVar10 = *(undefined4 *)(DAT_0001eaa4 + 0x1e7b4);
  uVar8 = *(undefined4 *)(DAT_0001eab0 + 0x1e7c0);
  uVar6 = *(undefined4 *)(DAT_0001eaac + 0x1e7be);
  puVar3 = (undefined4 *)(DAT_0001eab8 + 0x1e7d4);
  param_1[0x42] = *(undefined4 *)(DAT_0001eab4 + 0x1e7cc);
  param_1[0x43] = uVar8;
  uVar8 = *puVar3;
  param_1[0x40] = *(undefined4 *)(iVar2 + 0x1e7da);
  param_1[0x41] = uVar8;
  param_1[0x44] = uVar6;
  param_1[0x45] = uVar4;
  param_1[0x46] = uVar10;
  param_1[0x47] = uVar11;
  iVar2 = DAT_0001eadc;
  uVar11 = *(undefined4 *)(DAT_0001eac0 + 0x1e7fa);
  uVar4 = *(undefined4 *)(DAT_0001eac8 + 0x1e802);
  uVar10 = *(undefined4 *)(DAT_0001eac4 + 0x1e7fe);
  uVar8 = *(undefined4 *)(DAT_0001ead0 + 0x1e80a);
  uVar6 = *(undefined4 *)(DAT_0001eacc + 0x1e808);
  puVar3 = (undefined4 *)(DAT_0001ead8 + 0x1e81e);
  param_1[0x3a] = *(undefined4 *)(DAT_0001ead4 + 0x1e816);
  param_1[0x3b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x38] = *(undefined4 *)(iVar2 + 0x1e824);
  param_1[0x39] = uVar8;
  param_1[0x3c] = uVar6;
  param_1[0x3d] = uVar4;
  param_1[0x3e] = uVar10;
  param_1[0x3f] = uVar11;
  iVar2 = DAT_0001eafc;
  uVar11 = *(undefined4 *)(DAT_0001eae0 + 0x1e844);
  uVar4 = *(undefined4 *)(DAT_0001eae8 + 0x1e84c);
  uVar10 = *(undefined4 *)(DAT_0001eae4 + 0x1e848);
  uVar8 = *(undefined4 *)(DAT_0001eaf0 + 0x1e854);
  uVar6 = *(undefined4 *)(DAT_0001eaec + 0x1e852);
  puVar3 = (undefined4 *)(DAT_0001eaf8 + 0x1e868);
  param_1[0x32] = *(undefined4 *)(DAT_0001eaf4 + 0x1e860);
  param_1[0x33] = uVar8;
  uVar8 = *puVar3;
  param_1[0x30] = *(undefined4 *)(iVar2 + 0x1e86e);
  param_1[0x31] = uVar8;
  param_1[0x34] = uVar6;
  param_1[0x35] = uVar4;
  param_1[0x36] = uVar10;
  param_1[0x37] = uVar11;
  iVar2 = DAT_0001eb1c;
  uVar11 = *(undefined4 *)(DAT_0001eb00 + 0x1e88e);
  uVar4 = *(undefined4 *)(DAT_0001eb08 + 0x1e896);
  uVar10 = *(undefined4 *)(DAT_0001eb04 + 0x1e892);
  uVar8 = *(undefined4 *)(DAT_0001eb10 + 0x1e89e);
  uVar6 = *(undefined4 *)(DAT_0001eb0c + 0x1e89c);
  puVar3 = (undefined4 *)(DAT_0001eb18 + 0x1e8b2);
  param_1[0x2a] = *(undefined4 *)(DAT_0001eb14 + 0x1e8aa);
  param_1[0x2b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x28] = *(undefined4 *)(iVar2 + 0x1e8b8);
  param_1[0x29] = uVar8;
  param_1[0x2c] = uVar6;
  param_1[0x2d] = uVar4;
  param_1[0x2e] = uVar10;
  param_1[0x2f] = uVar11;
  iVar2 = DAT_0001eb3c;
  uVar11 = *(undefined4 *)(DAT_0001eb20 + 0x1e8d8);
  uVar4 = *(undefined4 *)(DAT_0001eb28 + 0x1e8e0);
  uVar10 = *(undefined4 *)(DAT_0001eb24 + 0x1e8dc);
  uVar8 = *(undefined4 *)(DAT_0001eb30 + 0x1e8e8);
  uVar6 = *(undefined4 *)(DAT_0001eb2c + 0x1e8e6);
  puVar3 = (undefined4 *)(DAT_0001eb38 + 0x1e8fc);
  param_1[0x22] = *(undefined4 *)(DAT_0001eb34 + 0x1e8f4);
  param_1[0x23] = uVar8;
  uVar8 = *puVar3;
  param_1[0x20] = *(undefined4 *)(iVar2 + 0x1e902);
  param_1[0x21] = uVar8;
  param_1[0x24] = uVar6;
  param_1[0x25] = uVar4;
  param_1[0x26] = uVar10;
  param_1[0x27] = uVar11;
  iVar2 = DAT_0001eb5c;
  uVar11 = *(undefined4 *)(DAT_0001eb40 + 0x1e922);
  uVar4 = *(undefined4 *)(DAT_0001eb48 + 0x1e92a);
  uVar10 = *(undefined4 *)(DAT_0001eb44 + 0x1e926);
  uVar8 = *(undefined4 *)(DAT_0001eb50 + 0x1e932);
  uVar6 = *(undefined4 *)(DAT_0001eb4c + 0x1e930);
  puVar3 = (undefined4 *)(DAT_0001eb58 + 0x1e946);
  param_1[0x1a] = *(undefined4 *)(DAT_0001eb54 + 0x1e93e);
  param_1[0x1b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x18] = *(undefined4 *)(iVar2 + 0x1e94a);
  param_1[0x19] = uVar8;
  param_1[0x1c] = uVar6;
  param_1[0x1d] = uVar4;
  param_1[0x1e] = uVar10;
  param_1[0x1f] = uVar11;
  iVar2 = DAT_0001eb7c;
  uVar11 = *(undefined4 *)(DAT_0001eb60 + 0x1e964);
  uVar4 = *(undefined4 *)(DAT_0001eb68 + 0x1e96c);
  uVar10 = *(undefined4 *)(DAT_0001eb64 + 0x1e968);
  uVar8 = *(undefined4 *)(DAT_0001eb70 + 0x1e974);
  uVar6 = *(undefined4 *)(DAT_0001eb6c + 0x1e972);
  puVar3 = (undefined4 *)(DAT_0001eb78 + 0x1e988);
  param_1[0x12] = *(undefined4 *)(DAT_0001eb74 + 0x1e980);
  param_1[0x13] = uVar8;
  uVar8 = *puVar3;
  param_1[0x10] = *(undefined4 *)(iVar2 + 0x1e98c);
  param_1[0x11] = uVar8;
  param_1[0x14] = uVar6;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar10;
  param_1[0x17] = uVar11;
  iVar2 = DAT_0001eb9c;
  uVar11 = *(undefined4 *)(DAT_0001eb80 + 0x1e9a6);
  uVar4 = *(undefined4 *)(DAT_0001eb88 + 0x1e9ae);
  uVar10 = *(undefined4 *)(DAT_0001eb84 + 0x1e9aa);
  uVar8 = *(undefined4 *)(DAT_0001eb90 + 0x1e9b6);
  uVar6 = *(undefined4 *)(DAT_0001eb8c + 0x1e9b4);
  puVar3 = (undefined4 *)(DAT_0001eb98 + 0x1e9ca);
  param_1[10] = *(undefined4 *)(DAT_0001eb94 + 0x1e9c2);
  param_1[0xb] = uVar8;
  uVar8 = *puVar3;
  param_1[8] = *(undefined4 *)(iVar2 + 0x1e9ce);
  param_1[9] = uVar8;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar11;
  iVar2 = DAT_0001eba0;
  param_1[5] = uVar16;
  param_1[6] = uVar17;
  param_1[1] = uVar15;
  param_1[2] = uVar14;
  param_1[7] = *(undefined4 *)(iVar2 + 0x1e9e8);
  param_1[3] = uVar19;
  param_1[4] = uVar1;
  if (((uint)param_1 & 0xfff) != 0) {
    __android_log_print(7,DAT_0001eba4 + 0x1ea32,DAT_0001eba8 + 0x1ea34);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0001ebb4(param_1);
  iVar2 = mprotect(param_1,0x1000,1);
  if (iVar2 != 0) {
    __android_log_print(7,DAT_0001ebac + 0x1ea20,DAT_0001ebb0 + 0x1ea22);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 0001ebb4  FUN_0001ebb4  size=9102

undefined4 FUN_0001ebb4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(DAT_0001ebc4 + 0x1ebc0);
  iVar1 = *piVar5;
  if (iVar1 == 0) {
    piVar4 = (int *)(DAT_0001ebd8 + 0x1ebce);
    iVar1 = FUN_000228b4();
    if (iVar1 != 0) {
LAB_0001ec10:
      *piVar4 = iVar1;
      goto LAB_0001ec12;
    }
    iVar1 = DAT_0001ec0c + 0x1ebec;
    __android_log_print(5,DAT_0001ec04 + 0x1ebe8,DAT_0001ec08 + 0x1ebea,iVar1);
    iVar1 = dlopen(iVar1,0x1002);
    if (iVar1 != 0) goto LAB_0001ec10;
    __android_log_print(5,DAT_0002125c + 0x20e88,DAT_00021260 + 0x20e8a,DAT_00021264 + 0x20e8c);
    *piVar4 = 0;
  }
  else {
LAB_0001ec12:
    iVar1 = dlsym(iVar1,DAT_0001ec24 + 0x1ec18);
    if (iVar1 != 0) {
      iVar2 = *piVar5;
      param_1[1] = iVar1;
      if (iVar2 == 0) {
        piVar4 = (int *)(DAT_0001ec40 + 0x1ec36);
        iVar2 = FUN_000228b4();
        if (iVar2 != 0) {
LAB_0001ec78:
          *piVar4 = iVar2;
          goto LAB_0001ec7a;
        }
        iVar1 = DAT_0001ec74 + 0x1ec54;
        __android_log_print(5,DAT_0001ec6c + 0x1ec50,DAT_0001ec70 + 0x1ec52,iVar1);
        iVar2 = dlopen(iVar1,0x1002);
        if (iVar2 != 0) goto LAB_0001ec78;
        __android_log_print(5,DAT_00021274 + 0x20eac,DAT_00021278 + 0x20eae,DAT_0002127c + 0x20eb0);
        *piVar4 = 0;
      }
      else {
LAB_0001ec7a:
        iVar1 = dlsym(iVar2,DAT_0001ec8c + 0x1ec80);
        if (iVar1 != 0) {
          iVar2 = *piVar5;
          param_1[2] = iVar1;
          if (iVar2 == 0) {
            piVar4 = (int *)(DAT_0001eca8 + 0x1ec9e);
            iVar2 = FUN_000228b4();
            if (iVar2 != 0) {
LAB_0001ece0:
              *piVar4 = iVar2;
              goto LAB_0001ece2;
            }
            iVar1 = DAT_0001ecdc + 0x1ecbc;
            __android_log_print(5,DAT_0001ecd4 + 0x1ecb8,DAT_0001ecd8 + 0x1ecba,iVar1);
            iVar2 = dlopen(iVar1,0x1002);
            if (iVar2 != 0) goto LAB_0001ece0;
            __android_log_print(5,DAT_0002128c + 0x20eda,DAT_00021290 + 0x20edc,
                                DAT_00021294 + 0x20ede);
            *piVar4 = 0;
LAB_0001ecfc:
            piVar4 = (int *)(DAT_0001ed0c + 0x1ed02);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ed44:
              *piVar4 = iVar1;
              goto LAB_0001ed46;
            }
            iVar1 = DAT_0001ed40 + 0x1ed20;
            __android_log_print(5,DAT_0001ed38 + 0x1ed1c,DAT_0001ed3c + 0x1ed1e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ed44;
            __android_log_print(5,DAT_00021298 + 0x20ef4,DAT_0002129c + 0x20ef6,
                                DAT_000212a0 + 0x20ef8);
            *piVar4 = 0;
LAB_0001ed60:
            piVar4 = (int *)(DAT_0001ed70 + 0x1ed66);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001eda8:
              *piVar4 = iVar1;
              goto LAB_0001edaa;
            }
            iVar1 = DAT_0001eda4 + 0x1ed84;
            __android_log_print(5,DAT_0001ed9c + 0x1ed80,DAT_0001eda0 + 0x1ed82,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001eda8;
            __android_log_print(5,DAT_000212a4 + 0x20f0e,DAT_000212a8 + 0x20f10,
                                DAT_000212ac + 0x20f12);
            *piVar4 = 0;
LAB_0001edc4:
            piVar4 = (int *)(DAT_0001edd4 + 0x1edca);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ee0c:
              *piVar4 = iVar1;
              goto LAB_0001ee0e;
            }
            iVar1 = DAT_0001ee08 + 0x1ede8;
            __android_log_print(5,DAT_0001ee00 + 0x1ede4,DAT_0001ee04 + 0x1ede6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ee0c;
            __android_log_print(5,DAT_000212b0 + 0x20f28,DAT_000212b4 + 0x20f2a,
                                DAT_000212b8 + 0x20f2c);
            *piVar4 = 0;
LAB_0001ee28:
            piVar4 = (int *)(DAT_0001ee38 + 0x1ee2e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ee70:
              *piVar4 = iVar1;
              goto LAB_0001ee72;
            }
            iVar1 = DAT_0001ee6c + 0x1ee4c;
            __android_log_print(5,DAT_0001ee64 + 0x1ee48,DAT_0001ee68 + 0x1ee4a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ee70;
            __android_log_print(5,DAT_000212bc + 0x20f42,DAT_000212c0 + 0x20f44,
                                DAT_000212c4 + 0x20f46);
            *piVar4 = 0;
LAB_0001ee8c:
            piVar4 = (int *)(DAT_0001ee9c + 0x1ee92);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001eed4:
              *piVar4 = iVar1;
              goto LAB_0001eed6;
            }
            iVar1 = DAT_0001eed0 + 0x1eeb0;
            __android_log_print(5,DAT_0001eec8 + 0x1eeac,DAT_0001eecc + 0x1eeae,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001eed4;
            __android_log_print(5,DAT_000212c8 + 0x20f5c,DAT_000212cc + 0x20f5e,
                                DAT_000212d0 + 0x20f60);
            *piVar4 = 0;
LAB_0001eef0:
            piVar4 = (int *)(DAT_0001ef00 + 0x1eef6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ef38:
              *piVar4 = iVar1;
              goto LAB_0001ef3a;
            }
            iVar1 = DAT_0001ef34 + 0x1ef14;
            __android_log_print(5,DAT_0001ef2c + 0x1ef10,DAT_0001ef30 + 0x1ef12,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ef38;
            __android_log_print(5,DAT_000212d4 + 0x20f76,DAT_000212d8 + 0x20f78,
                                DAT_000212dc + 0x20f7a);
            *piVar4 = 0;
LAB_0001ef54:
            piVar4 = (int *)(DAT_0001ef64 + 0x1ef5a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ef9c:
              *piVar4 = iVar1;
              goto LAB_0001ef9e;
            }
            iVar1 = DAT_0001ef98 + 0x1ef78;
            __android_log_print(5,DAT_0001ef90 + 0x1ef74,DAT_0001ef94 + 0x1ef76,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ef9c;
            __android_log_print(5,DAT_000212e0 + 0x20f90,DAT_000212e4 + 0x20f92,
                                DAT_000212e8 + 0x20f94);
            *piVar4 = 0;
LAB_0001efb8:
            piVar4 = (int *)(DAT_0001efc8 + 0x1efbe);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f000:
              *piVar4 = iVar1;
              goto LAB_0001f002;
            }
            iVar1 = DAT_0001effc + 0x1efdc;
            __android_log_print(5,DAT_0001eff4 + 0x1efd8,DAT_0001eff8 + 0x1efda,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f000;
            __android_log_print(5,DAT_000212ec + 0x20faa,DAT_000212f0 + 0x20fac,
                                DAT_000212f4 + 0x20fae);
            *piVar4 = 0;
LAB_0001f01c:
            piVar4 = (int *)(DAT_0001f02c + 0x1f022);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f064:
              *piVar4 = iVar1;
              goto LAB_0001f066;
            }
            iVar1 = DAT_0001f060 + 0x1f040;
            __android_log_print(5,DAT_0001f058 + 0x1f03c,DAT_0001f05c + 0x1f03e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f064;
            __android_log_print(5,DAT_000212f8 + 0x20fc4,DAT_000212fc + 0x20fc6,
                                DAT_00021300 + 0x20fc8);
            *piVar4 = 0;
LAB_0001f080:
            piVar4 = (int *)(DAT_0001f090 + 0x1f086);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f0c8:
              *piVar4 = iVar1;
              goto LAB_0001f0ca;
            }
            iVar1 = DAT_0001f0c4 + 0x1f0a4;
            __android_log_print(5,DAT_0001f0bc + 0x1f0a0,DAT_0001f0c0 + 0x1f0a2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f0c8;
            __android_log_print(5,DAT_00021304 + 0x20fde,DAT_00021308 + 0x20fe0,
                                DAT_0002130c + 0x20fe2);
            *piVar4 = 0;
LAB_0001f0e4:
            piVar4 = (int *)(DAT_0001f0f4 + 0x1f0ea);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f12c:
              *piVar4 = iVar1;
              goto LAB_0001f12e;
            }
            iVar1 = DAT_0001f128 + 0x1f108;
            __android_log_print(5,DAT_0001f120 + 0x1f104,DAT_0001f124 + 0x1f106,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f12c;
            __android_log_print(5,DAT_00021310 + 0x20ff8,DAT_00021314 + 0x20ffa,
                                DAT_00021318 + 0x20ffc);
            *piVar4 = 0;
LAB_0001f148:
            piVar4 = (int *)(DAT_0001f158 + 0x1f14e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f190:
              *piVar4 = iVar1;
              goto LAB_0001f192;
            }
            iVar1 = DAT_0001f18c + 0x1f16c;
            __android_log_print(5,DAT_0001f184 + 0x1f168,DAT_0001f188 + 0x1f16a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f190;
            __android_log_print(5,DAT_0002131c + 0x21012,DAT_00021320 + 0x21014,
                                DAT_00021324 + 0x21016);
            *piVar4 = 0;
LAB_0001f1ac:
            piVar4 = (int *)(DAT_0001f1bc + 0x1f1b2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f1f4:
              *piVar4 = iVar1;
              goto LAB_0001f1f6;
            }
            iVar1 = DAT_0001f1f0 + 0x1f1d0;
            __android_log_print(5,DAT_0001f1e8 + 0x1f1cc,DAT_0001f1ec + 0x1f1ce,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f1f4;
            __android_log_print(5,DAT_00021328 + 0x2102c,DAT_0002132c + 0x2102e,
                                DAT_00021330 + 0x21030);
            *piVar4 = 0;
LAB_0001f210:
            piVar4 = (int *)(DAT_0001f220 + 0x1f216);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f258:
              *piVar4 = iVar1;
              goto LAB_0001f25a;
            }
            iVar1 = DAT_0001f254 + 0x1f234;
            __android_log_print(5,DAT_0001f24c + 0x1f230,DAT_0001f250 + 0x1f232,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f258;
            __android_log_print(5,DAT_00021334 + 0x21046,DAT_00021338 + 0x21048,
                                DAT_0002133c + 0x2104a);
            *piVar4 = 0;
LAB_0001f274:
            piVar4 = (int *)(DAT_0001f284 + 0x1f27a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f2bc:
              *piVar4 = iVar1;
              goto LAB_0001f2be;
            }
            iVar1 = DAT_0001f2b8 + 0x1f298;
            __android_log_print(5,DAT_0001f2b0 + 0x1f294,DAT_0001f2b4 + 0x1f296,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f2bc;
            __android_log_print(5,DAT_00021340 + 0x21060,DAT_00021344 + 0x21062,
                                DAT_00021348 + 0x21064);
            *piVar4 = 0;
LAB_0001f2d8:
            piVar4 = (int *)(DAT_0001f2e8 + 0x1f2de);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f320:
              *piVar4 = iVar1;
              goto LAB_0001f322;
            }
            iVar1 = DAT_0001f31c + 0x1f2fc;
            __android_log_print(5,DAT_0001f314 + 0x1f2f8,DAT_0001f318 + 0x1f2fa,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f320;
            __android_log_print(5,DAT_0002134c + 0x2107a,DAT_00021350 + 0x2107c,
                                DAT_00021354 + 0x2107e);
            *piVar4 = 0;
LAB_0001f33c:
            piVar4 = (int *)(DAT_0001f34c + 0x1f342);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f384:
              *piVar4 = iVar1;
              goto LAB_0001f386;
            }
            iVar1 = DAT_0001f380 + 0x1f360;
            __android_log_print(5,DAT_0001f378 + 0x1f35c,DAT_0001f37c + 0x1f35e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f384;
            __android_log_print(5,DAT_00021358 + 0x21094,DAT_0002135c + 0x21096,
                                DAT_00021360 + 0x21098);
            *piVar4 = 0;
LAB_0001f3a0:
            piVar4 = (int *)(DAT_0001f3b0 + 0x1f3a6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f3e8:
              *piVar4 = iVar1;
              goto LAB_0001f3ea;
            }
            iVar1 = DAT_0001f3e4 + 0x1f3c4;
            __android_log_print(5,DAT_0001f3dc + 0x1f3c0,DAT_0001f3e0 + 0x1f3c2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f3e8;
            __android_log_print(5,DAT_00021364 + 0x210ae,DAT_00021368 + 0x210b0,
                                DAT_0002136c + 0x210b2);
            *piVar4 = 0;
LAB_0001f404:
            piVar4 = (int *)(DAT_0001f414 + 0x1f40a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f44c:
              *piVar4 = iVar1;
              goto LAB_0001f44e;
            }
            iVar1 = DAT_0001f448 + 0x1f428;
            __android_log_print(5,DAT_0001f440 + 0x1f424,DAT_0001f444 + 0x1f426,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f44c;
            __android_log_print(5,DAT_00021370 + 0x210c8,DAT_00021374 + 0x210ca,
                                DAT_00021378 + 0x210cc);
            *piVar4 = 0;
LAB_0001f468:
            piVar4 = (int *)(DAT_0001f478 + 0x1f46e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f4b0:
              *piVar4 = iVar1;
              goto LAB_0001f4b2;
            }
            iVar1 = DAT_0001f4ac + 0x1f48c;
            __android_log_print(5,DAT_0001f4a4 + 0x1f488,DAT_0001f4a8 + 0x1f48a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f4b0;
            __android_log_print(5,DAT_0002137c + 0x210e2,DAT_00021380 + 0x210e4,
                                DAT_00021384 + 0x210e6);
            *piVar4 = 0;
LAB_0001f4cc:
            piVar4 = (int *)(DAT_0001f4dc + 0x1f4d2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f514:
              *piVar4 = iVar1;
              goto LAB_0001f516;
            }
            iVar1 = DAT_0001f510 + 0x1f4f0;
            __android_log_print(5,DAT_0001f508 + 0x1f4ec,DAT_0001f50c + 0x1f4ee,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f514;
            __android_log_print(5,DAT_00021388 + 0x210fc,DAT_0002138c + 0x210fe,
                                DAT_00021390 + 0x21100);
            *piVar4 = 0;
LAB_0001f530:
            piVar4 = (int *)(DAT_0001f540 + 0x1f536);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f578:
              *piVar4 = iVar1;
              goto LAB_0001f57a;
            }
            iVar1 = DAT_0001f574 + 0x1f554;
            __android_log_print(5,DAT_0001f56c + 0x1f550,DAT_0001f570 + 0x1f552,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f578;
            __android_log_print(5,DAT_00021394 + 0x21116,DAT_00021398 + 0x21118,
                                DAT_0002139c + 0x2111a);
            *piVar4 = 0;
LAB_0001f594:
            piVar4 = (int *)(DAT_0001f5a4 + 0x1f59a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f5dc:
              *piVar4 = iVar1;
              goto LAB_0001f5de;
            }
            iVar1 = DAT_0001f5d8 + 0x1f5b8;
            __android_log_print(5,DAT_0001f5d0 + 0x1f5b4,DAT_0001f5d4 + 0x1f5b6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f5dc;
            __android_log_print(5,DAT_000213a0 + 0x21130,DAT_000213a4 + 0x21132,
                                DAT_000213a8 + 0x21134);
            *piVar4 = 0;
LAB_0001f5f8:
            piVar4 = (int *)(DAT_0001f608 + 0x1f5fe);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f640:
              *piVar4 = iVar1;
              goto LAB_0001f642;
            }
            iVar1 = DAT_0001f63c + 0x1f61c;
            __android_log_print(5,DAT_0001f634 + 0x1f618,DAT_0001f638 + 0x1f61a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f640;
            __android_log_print(5,DAT_000213ac + 0x2114a,DAT_000213b0 + 0x2114c,
                                DAT_000213b4 + 0x2114e);
            *piVar4 = 0;
LAB_0001f65c:
            piVar4 = (int *)(DAT_0001f66c + 0x1f662);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f6a4:
              *piVar4 = iVar1;
              goto LAB_0001f6a6;
            }
            iVar1 = DAT_0001f6a0 + 0x1f680;
            __android_log_print(5,DAT_0001f698 + 0x1f67c,DAT_0001f69c + 0x1f67e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f6a4;
            __android_log_print(5,DAT_000213b8 + 0x21164,DAT_000213bc + 0x21166,
                                DAT_000213c0 + 0x21168);
            *piVar4 = 0;
LAB_0001f6c0:
            piVar4 = (int *)(DAT_0001f6d0 + 0x1f6c6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f708:
              *piVar4 = iVar1;
              goto LAB_0001f70a;
            }
            iVar1 = DAT_0001f704 + 0x1f6e4;
            __android_log_print(5,DAT_0001f6fc + 0x1f6e0,DAT_0001f700 + 0x1f6e2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f708;
            __android_log_print(5,DAT_000213c4 + 0x2117e,DAT_000213c8 + 0x21180,
                                DAT_000213cc + 0x21182);
            *piVar4 = 0;
LAB_0001f724:
            piVar4 = (int *)(DAT_0001f734 + 0x1f72a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f76c:
              *piVar4 = iVar1;
              goto LAB_0001f76e;
            }
            iVar1 = DAT_0001f768 + 0x1f748;
            __android_log_print(5,DAT_0001f760 + 0x1f744,DAT_0001f764 + 0x1f746,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f76c;
            __android_log_print(5,DAT_000213d0 + 0x21198,DAT_000213d4 + 0x2119a,
                                DAT_000213d8 + 0x2119c);
            *piVar4 = 0;
LAB_0001f788:
            piVar4 = (int *)(DAT_0001f798 + 0x1f78e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f7d0:
              *piVar4 = iVar1;
              goto LAB_0001f7d2;
            }
            iVar1 = DAT_0001f7cc + 0x1f7ac;
            __android_log_print(5,DAT_0001f7c4 + 0x1f7a8,DAT_0001f7c8 + 0x1f7aa,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f7d0;
            __android_log_print(5,DAT_000213dc + 0x211b2,DAT_000213e0 + 0x211b4,
                                DAT_000213e4 + 0x211b6);
            *piVar4 = 0;
LAB_0001f7ec:
            piVar4 = (int *)(DAT_0001f7fc + 0x1f7f2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f834:
              *piVar4 = iVar1;
              goto LAB_0001f836;
            }
            iVar1 = DAT_0001f830 + 0x1f810;
            __android_log_print(5,DAT_0001f828 + 0x1f80c,DAT_0001f82c + 0x1f80e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f834;
            __android_log_print(5,DAT_000213e8 + 0x211cc,DAT_000213ec + 0x211ce,
                                DAT_000213f0 + 0x211d0);
            *piVar4 = 0;
LAB_0001f850:
            piVar4 = (int *)(DAT_0001f860 + 0x1f856);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f898:
              *piVar4 = iVar1;
              goto LAB_0001f89a;
            }
            iVar1 = DAT_0001f894 + 0x1f874;
            __android_log_print(5,DAT_0001f88c + 0x1f870,DAT_0001f890 + 0x1f872,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f898;
            __android_log_print(5,DAT_000213f4 + 0x211e6,DAT_000213f8 + 0x211e8,
                                DAT_000213fc + 0x211ea);
            *piVar4 = 0;
LAB_0001f8b4:
            piVar4 = (int *)(DAT_0001f8c4 + 0x1f8ba);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f8fc:
              *piVar4 = iVar1;
              goto LAB_0001f8fe;
            }
            iVar1 = DAT_0001f8f8 + 0x1f8d8;
            __android_log_print(5,DAT_0001f8f0 + 0x1f8d4,DAT_0001f8f4 + 0x1f8d6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f8fc;
            __android_log_print(5,DAT_00021400 + 0x21200,DAT_00021404 + 0x21202,
                                DAT_00021408 + 0x21204);
            *piVar4 = 0;
LAB_0001f918:
            piVar4 = (int *)(DAT_0001f928 + 0x1f91e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f960:
              *piVar4 = iVar1;
              goto LAB_0001f962;
            }
            iVar1 = DAT_0001f95c + 0x1f93c;
            __android_log_print(5,DAT_0001f954 + 0x1f938,DAT_0001f958 + 0x1f93a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f960;
            __android_log_print(5,DAT_0002140c + 0x2121a,DAT_00021410 + 0x2121c,
                                DAT_00021414 + 0x2121e);
            *piVar4 = 0;
LAB_0001f97c:
            piVar4 = (int *)(DAT_0001f98c + 0x1f982);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001f9c4:
              *piVar4 = iVar1;
              goto LAB_0001f9c6;
            }
            iVar1 = DAT_0001f9c0 + 0x1f9a0;
            __android_log_print(5,DAT_0001f9b8 + 0x1f99c,DAT_0001f9bc + 0x1f99e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001f9c4;
            __android_log_print(5,DAT_00021418 + 0x21234,DAT_0002141c + 0x21236,
                                DAT_00021420 + 0x21238);
            *piVar4 = 0;
LAB_0001f9e0:
            piVar4 = (int *)(DAT_0001f9f0 + 0x1f9e6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fa28:
              *piVar4 = iVar1;
              goto LAB_0001fa2a;
            }
            iVar1 = DAT_0001fa24 + 0x1fa04;
            __android_log_print(5,DAT_0001fa1c + 0x1fa00,DAT_0001fa20 + 0x1fa02,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fa28;
            __android_log_print(5,DAT_00021424 + 0x2124e,DAT_00021428 + 0x21250,
                                DAT_0002142c + 0x21252);
            *piVar4 = 0;
LAB_0001fa44:
            piVar4 = (int *)(DAT_0001fa54 + 0x1fa4a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fa8c:
              *piVar4 = iVar1;
              goto LAB_0001fa8e;
            }
            iVar1 = DAT_0001fa88 + 0x1fa68;
            __android_log_print(5,DAT_0001fa80 + 0x1fa64,DAT_0001fa84 + 0x1fa66,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fa8c;
            __android_log_print(5,DAT_00021828 + 0x2143c,DAT_0002182c + 0x2143e,
                                DAT_00021830 + 0x21440);
            *piVar4 = 0;
LAB_0001faa8:
            piVar4 = (int *)(DAT_0001fab8 + 0x1faae);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001faf0:
              *piVar4 = iVar1;
              goto LAB_0001faf2;
            }
            iVar1 = DAT_0001faec + 0x1facc;
            __android_log_print(5,DAT_0001fae4 + 0x1fac8,DAT_0001fae8 + 0x1faca,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001faf0;
            __android_log_print(5,DAT_00021834 + 0x21456,DAT_00021838 + 0x21458,
                                DAT_0002183c + 0x2145a);
            *piVar4 = 0;
LAB_0001fb0c:
            piVar4 = (int *)(DAT_0001fb1c + 0x1fb12);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fb54:
              *piVar4 = iVar1;
              goto LAB_0001fb56;
            }
            iVar1 = DAT_0001fb50 + 0x1fb30;
            __android_log_print(5,DAT_0001fb48 + 0x1fb2c,DAT_0001fb4c + 0x1fb2e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fb54;
            __android_log_print(5,DAT_00021840 + 0x21470,DAT_00021844 + 0x21472,
                                DAT_00021848 + 0x21474);
            *piVar4 = 0;
LAB_0001fb70:
            piVar4 = (int *)(DAT_0001fb80 + 0x1fb76);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fbb8:
              *piVar4 = iVar1;
              goto LAB_0001fbba;
            }
            iVar1 = DAT_0001fbb4 + 0x1fb94;
            __android_log_print(5,DAT_0001fbac + 0x1fb90,DAT_0001fbb0 + 0x1fb92,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fbb8;
            __android_log_print(5,DAT_0002184c + 0x2148a,DAT_00021850 + 0x2148c,
                                DAT_00021854 + 0x2148e);
            *piVar4 = 0;
LAB_0001fbd4:
            piVar4 = (int *)(DAT_0001fbe4 + 0x1fbda);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fc1c:
              *piVar4 = iVar1;
              goto LAB_0001fc1e;
            }
            iVar1 = DAT_0001fc18 + 0x1fbf8;
            __android_log_print(5,DAT_0001fc10 + 0x1fbf4,DAT_0001fc14 + 0x1fbf6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fc1c;
            __android_log_print(5,DAT_00021858 + 0x214a4,DAT_0002185c + 0x214a6,
                                DAT_00021860 + 0x214a8);
            *piVar4 = 0;
LAB_0001fc38:
            piVar4 = (int *)(DAT_0001fc48 + 0x1fc3e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fc80:
              *piVar4 = iVar1;
              goto LAB_0001fc82;
            }
            iVar1 = DAT_0001fc7c + 0x1fc5c;
            __android_log_print(5,DAT_0001fc74 + 0x1fc58,DAT_0001fc78 + 0x1fc5a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fc80;
            __android_log_print(5,DAT_00021864 + 0x214be,DAT_00021868 + 0x214c0,
                                DAT_0002186c + 0x214c2);
            *piVar4 = 0;
LAB_0001fc9c:
            piVar4 = (int *)(DAT_0001fcac + 0x1fca2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fce4:
              *piVar4 = iVar1;
              goto LAB_0001fce6;
            }
            iVar1 = DAT_0001fce0 + 0x1fcc0;
            __android_log_print(5,DAT_0001fcd8 + 0x1fcbc,DAT_0001fcdc + 0x1fcbe,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fce4;
            __android_log_print(5,DAT_00021870 + 0x214d8,DAT_00021874 + 0x214da,
                                DAT_00021878 + 0x214dc);
            *piVar4 = 0;
LAB_0001fd00:
            piVar4 = (int *)(DAT_0001fd10 + 0x1fd06);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fd48:
              *piVar4 = iVar1;
              goto LAB_0001fd4a;
            }
            iVar1 = DAT_0001fd44 + 0x1fd24;
            __android_log_print(5,DAT_0001fd3c + 0x1fd20,DAT_0001fd40 + 0x1fd22,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fd48;
            __android_log_print(5,DAT_0002187c + 0x214f2,DAT_00021880 + 0x214f4,
                                DAT_00021884 + 0x214f6);
            *piVar4 = 0;
LAB_0001fd64:
            piVar4 = (int *)(DAT_0001fd74 + 0x1fd6a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fdac:
              *piVar4 = iVar1;
              goto LAB_0001fdae;
            }
            iVar1 = DAT_0001fda8 + 0x1fd88;
            __android_log_print(5,DAT_0001fda0 + 0x1fd84,DAT_0001fda4 + 0x1fd86,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fdac;
            __android_log_print(5,DAT_00021888 + 0x2150c,DAT_0002188c + 0x2150e,
                                DAT_00021890 + 0x21510);
            *piVar4 = 0;
LAB_0001fdc8:
            piVar4 = (int *)(DAT_0001fdd8 + 0x1fdce);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fe10:
              *piVar4 = iVar1;
              goto LAB_0001fe12;
            }
            iVar1 = DAT_0001fe0c + 0x1fdec;
            __android_log_print(5,DAT_0001fe04 + 0x1fde8,DAT_0001fe08 + 0x1fdea,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fe10;
            __android_log_print(5,DAT_00021894 + 0x21526,DAT_00021898 + 0x21528,
                                DAT_0002189c + 0x2152a);
            *piVar4 = 0;
LAB_0001fe2c:
            piVar4 = (int *)(DAT_0001fe3c + 0x1fe32);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fe74:
              *piVar4 = iVar1;
              goto LAB_0001fe76;
            }
            iVar1 = DAT_0001fe70 + 0x1fe50;
            __android_log_print(5,DAT_0001fe68 + 0x1fe4c,DAT_0001fe6c + 0x1fe4e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fe74;
            __android_log_print(5,DAT_000218a0 + 0x21540,DAT_000218a4 + 0x21542,
                                DAT_000218a8 + 0x21544);
            *piVar4 = 0;
LAB_0001fe90:
            piVar4 = (int *)(DAT_0001fea0 + 0x1fe96);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001fed8:
              *piVar4 = iVar1;
              goto LAB_0001feda;
            }
            iVar1 = DAT_0001fed4 + 0x1feb4;
            __android_log_print(5,DAT_0001fecc + 0x1feb0,DAT_0001fed0 + 0x1feb2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001fed8;
            __android_log_print(5,DAT_000218ac + 0x2155a,DAT_000218b0 + 0x2155c,
                                DAT_000218b4 + 0x2155e);
            *piVar4 = 0;
LAB_0001fef4:
            piVar4 = (int *)(DAT_0001ff04 + 0x1fefa);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ff3c:
              *piVar4 = iVar1;
              goto LAB_0001ff3e;
            }
            iVar1 = DAT_0001ff38 + 0x1ff18;
            __android_log_print(5,DAT_0001ff30 + 0x1ff14,DAT_0001ff34 + 0x1ff16,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ff3c;
            __android_log_print(5,DAT_000218b8 + 0x21574,DAT_000218bc + 0x21576,
                                DAT_000218c0 + 0x21578);
            *piVar4 = 0;
LAB_0001ff58:
            piVar4 = (int *)(DAT_0001ff68 + 0x1ff5e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0001ffa0:
              *piVar4 = iVar1;
              goto LAB_0001ffa2;
            }
            iVar1 = DAT_0001ff9c + 0x1ff7c;
            __android_log_print(5,DAT_0001ff94 + 0x1ff78,DAT_0001ff98 + 0x1ff7a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ffa0;
            __android_log_print(5,DAT_000218c4 + 0x2158e,DAT_000218c8 + 0x21590,
                                DAT_000218cc + 0x21592);
            *piVar4 = 0;
LAB_0001ffbc:
            piVar4 = (int *)(DAT_0001ffcc + 0x1ffc2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020004:
              *piVar4 = iVar1;
              goto LAB_00020006;
            }
            iVar1 = DAT_00020000 + 0x1ffe0;
            __android_log_print(5,DAT_0001fff8 + 0x1ffdc,DAT_0001fffc + 0x1ffde,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020004;
            __android_log_print(5,DAT_000218d0 + 0x215a8,DAT_000218d4 + 0x215aa,
                                DAT_000218d8 + 0x215ac);
            *piVar4 = 0;
LAB_00020020:
            piVar4 = (int *)(DAT_00020030 + 0x20026);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020068:
              *piVar4 = iVar1;
              goto LAB_0002006a;
            }
            iVar1 = DAT_00020064 + 0x20044;
            __android_log_print(5,DAT_0002005c + 0x20040,DAT_00020060 + 0x20042,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020068;
            __android_log_print(5,DAT_000218dc + 0x215c2,DAT_000218e0 + 0x215c4,
                                DAT_000218e4 + 0x215c6);
            *piVar4 = 0;
LAB_00020084:
            piVar4 = (int *)(DAT_00020094 + 0x2008a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000200cc:
              *piVar4 = iVar1;
              goto LAB_000200ce;
            }
            iVar1 = DAT_000200c8 + 0x200a8;
            __android_log_print(5,DAT_000200c0 + 0x200a4,DAT_000200c4 + 0x200a6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000200cc;
            __android_log_print(5,DAT_000218e8 + 0x215dc,DAT_000218ec + 0x215de,
                                DAT_000218f0 + 0x215e0);
            *piVar4 = 0;
LAB_000200e8:
            piVar4 = (int *)(DAT_000200f8 + 0x200ee);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020130:
              *piVar4 = iVar1;
              goto LAB_00020132;
            }
            iVar1 = DAT_0002012c + 0x2010c;
            __android_log_print(5,DAT_00020124 + 0x20108,DAT_00020128 + 0x2010a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020130;
            __android_log_print(5,DAT_000218f4 + 0x215f6,DAT_000218f8 + 0x215f8,
                                DAT_000218fc + 0x215fa);
            *piVar4 = 0;
LAB_0002014c:
            piVar4 = (int *)(DAT_0002015c + 0x20152);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020194:
              *piVar4 = iVar1;
              goto LAB_00020196;
            }
            iVar1 = DAT_00020190 + 0x20170;
            __android_log_print(5,DAT_00020188 + 0x2016c,DAT_0002018c + 0x2016e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020194;
            __android_log_print(5,DAT_00021900 + 0x21610,DAT_00021904 + 0x21612,
                                DAT_00021908 + 0x21614);
            *piVar4 = 0;
LAB_000201b0:
            piVar4 = (int *)(DAT_000201c0 + 0x201b6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000201f8:
              *piVar4 = iVar1;
              goto LAB_000201fa;
            }
            iVar1 = DAT_000201f4 + 0x201d4;
            __android_log_print(5,DAT_000201ec + 0x201d0,DAT_000201f0 + 0x201d2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000201f8;
            __android_log_print(5,DAT_0002190c + 0x2162a,DAT_00021910 + 0x2162c,
                                DAT_00021914 + 0x2162e);
            *piVar4 = 0;
LAB_00020214:
            piVar4 = (int *)(DAT_00020224 + 0x2021a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0002025c:
              *piVar4 = iVar1;
              goto LAB_0002025e;
            }
            iVar1 = DAT_00020258 + 0x20238;
            __android_log_print(5,DAT_00020250 + 0x20234,DAT_00020254 + 0x20236,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0002025c;
            __android_log_print(5,DAT_00021918 + 0x21644,DAT_0002191c + 0x21646,
                                DAT_00021920 + 0x21648);
            *piVar4 = 0;
LAB_00020278:
            piVar4 = (int *)(DAT_00020288 + 0x2027e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000202c0:
              *piVar4 = iVar1;
              goto LAB_000202c2;
            }
            iVar1 = DAT_000202bc + 0x2029c;
            __android_log_print(5,DAT_000202b4 + 0x20298,DAT_000202b8 + 0x2029a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000202c0;
            __android_log_print(5,DAT_00021924 + 0x2165e,DAT_00021928 + 0x21660,
                                DAT_0002192c + 0x21662);
            *piVar4 = 0;
LAB_000202dc:
            piVar4 = (int *)(DAT_000202ec + 0x202e2);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020324:
              *piVar4 = iVar1;
              goto LAB_00020326;
            }
            iVar1 = DAT_00020320 + 0x20300;
            __android_log_print(5,DAT_00020318 + 0x202fc,DAT_0002031c + 0x202fe,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020324;
            __android_log_print(5,DAT_00021930 + 0x21678,DAT_00021934 + 0x2167a,
                                DAT_00021938 + 0x2167c);
            *piVar4 = 0;
LAB_00020340:
            piVar4 = (int *)(DAT_00020350 + 0x20346);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020388:
              *piVar4 = iVar1;
              goto LAB_0002038a;
            }
            iVar1 = DAT_00020384 + 0x20364;
            __android_log_print(5,DAT_0002037c + 0x20360,DAT_00020380 + 0x20362,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020388;
            __android_log_print(5,DAT_0002193c + 0x21692,DAT_00021940 + 0x21694,
                                DAT_00021944 + 0x21696);
            *piVar4 = 0;
LAB_000203a4:
            piVar4 = (int *)(DAT_000203b4 + 0x203aa);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000203ec:
              *piVar4 = iVar1;
              goto LAB_000203ee;
            }
            iVar1 = DAT_000203e8 + 0x203c8;
            __android_log_print(5,DAT_000203e0 + 0x203c4,DAT_000203e4 + 0x203c6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000203ec;
            __android_log_print(5,DAT_00021948 + 0x216ac,DAT_0002194c + 0x216ae,
                                DAT_00021950 + 0x216b0);
            *piVar4 = 0;
LAB_00020408:
            piVar4 = (int *)(DAT_00020418 + 0x2040e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020450:
              *piVar4 = iVar1;
              goto LAB_00020452;
            }
            iVar1 = DAT_0002044c + 0x2042c;
            __android_log_print(5,DAT_00020444 + 0x20428,DAT_00020448 + 0x2042a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020450;
            __android_log_print(5,DAT_00021954 + 0x216c6,DAT_00021958 + 0x216c8,
                                DAT_0002195c + 0x216ca);
            *piVar4 = 0;
LAB_0002046c:
            piVar4 = (int *)(DAT_0002047c + 0x20472);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000204b4:
              *piVar4 = iVar1;
              goto LAB_000204b6;
            }
            iVar1 = DAT_000204b0 + 0x20490;
            __android_log_print(5,DAT_000204a8 + 0x2048c,DAT_000204ac + 0x2048e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000204b4;
            __android_log_print(5,DAT_00021960 + 0x216e0,DAT_00021964 + 0x216e2,
                                DAT_00021968 + 0x216e4);
            *piVar4 = 0;
LAB_000204d0:
            piVar4 = (int *)(DAT_000204e0 + 0x204d6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020518:
              *piVar4 = iVar1;
              goto LAB_0002051a;
            }
            iVar1 = DAT_00020514 + 0x204f4;
            __android_log_print(5,DAT_0002050c + 0x204f0,DAT_00020510 + 0x204f2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020518;
            __android_log_print(5,DAT_00021adc + 0x216fa,DAT_00021ae0 + 0x216fc,
                                DAT_00021ae4 + 0x216fe);
            *piVar4 = 0;
LAB_00020534:
            piVar4 = (int *)(DAT_00020544 + 0x2053a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0002057c:
              *piVar4 = iVar1;
              goto LAB_0002057e;
            }
            iVar1 = DAT_00020578 + 0x20558;
            __android_log_print(5,DAT_00020570 + 0x20554,DAT_00020574 + 0x20556,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0002057c;
            __android_log_print(5,DAT_00021ae8 + 0x21714,DAT_00021aec + 0x21716,
                                DAT_00021af0 + 0x21718);
            *piVar4 = 0;
LAB_00020598:
            piVar4 = (int *)(DAT_000205a8 + 0x2059e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000205e0:
              *piVar4 = iVar1;
              goto LAB_000205e2;
            }
            iVar1 = DAT_000205dc + 0x205bc;
            __android_log_print(5,DAT_000205d4 + 0x205b8,DAT_000205d8 + 0x205ba,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000205e0;
            __android_log_print(5,DAT_00021af4 + 0x2172e,DAT_00021af8 + 0x21730,
                                DAT_00021afc + 0x21732);
            *piVar4 = 0;
LAB_000205fc:
            piVar4 = (int *)(DAT_0002060c + 0x20602);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020644:
              *piVar4 = iVar1;
              goto LAB_00020646;
            }
            iVar1 = DAT_00020640 + 0x20620;
            __android_log_print(5,DAT_00020638 + 0x2061c,DAT_0002063c + 0x2061e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020644;
            __android_log_print(5,DAT_00021b00 + 0x21748,DAT_00021b04 + 0x2174a,
                                DAT_00021b08 + 0x2174c);
            *piVar4 = 0;
LAB_00020660:
            piVar4 = (int *)(DAT_00020670 + 0x20666);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000206a8:
              *piVar4 = iVar1;
              goto LAB_000206aa;
            }
            iVar1 = DAT_000206a4 + 0x20684;
            __android_log_print(5,DAT_0002069c + 0x20680,DAT_000206a0 + 0x20682,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000206a8;
            __android_log_print(5,DAT_00021b0c + 0x21762,DAT_00021b10 + 0x21764,
                                DAT_00021b14 + 0x21766);
            *piVar4 = 0;
LAB_000206c4:
            piVar4 = (int *)(DAT_000206d4 + 0x206ca);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0002070c:
              *piVar4 = iVar1;
              goto LAB_0002070e;
            }
            iVar1 = DAT_00020708 + 0x206e8;
            __android_log_print(5,DAT_00020700 + 0x206e4,DAT_00020704 + 0x206e6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0002070c;
            __android_log_print(5,DAT_00021b18 + 0x2177c,DAT_00021b1c + 0x2177e,
                                DAT_00021b20 + 0x21780);
            *piVar4 = 0;
LAB_00020728:
            piVar4 = (int *)(DAT_00020738 + 0x2072e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020770:
              *piVar4 = iVar1;
              goto LAB_00020772;
            }
            iVar1 = DAT_0002076c + 0x2074c;
            __android_log_print(5,DAT_00020764 + 0x20748,DAT_00020768 + 0x2074a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020770;
            __android_log_print(5,DAT_00021b24 + 0x21796,DAT_00021b28 + 0x21798,
                                DAT_00021b2c + 0x2179a);
            *piVar4 = 0;
LAB_0002078c:
            piVar4 = (int *)(DAT_0002079c + 0x20792);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000207d4:
              *piVar4 = iVar1;
              goto LAB_000207d6;
            }
            iVar1 = DAT_000207d0 + 0x207b0;
            __android_log_print(5,DAT_000207c8 + 0x207ac,DAT_000207cc + 0x207ae,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000207d4;
            __android_log_print(5,DAT_00021b30 + 0x217b0,DAT_00021b34 + 0x217b2,
                                DAT_00021b38 + 0x217b4);
            *piVar4 = 0;
LAB_000207f0:
            piVar4 = (int *)(DAT_00020800 + 0x207f6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020838:
              *piVar4 = iVar1;
              goto LAB_0002083a;
            }
            iVar1 = DAT_00020834 + 0x20814;
            __android_log_print(5,DAT_0002082c + 0x20810,DAT_00020830 + 0x20812,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020838;
            __android_log_print(5,DAT_00021b3c + 0x217ca,DAT_00021b40 + 0x217cc,
                                DAT_00021b44 + 0x217ce);
            *piVar4 = 0;
LAB_00020854:
            piVar4 = (int *)(DAT_00020864 + 0x2085a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_0002089c:
              *piVar4 = iVar1;
              goto LAB_0002089e;
            }
            iVar1 = DAT_00020898 + 0x20878;
            __android_log_print(5,DAT_00020890 + 0x20874,DAT_00020894 + 0x20876,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0002089c;
            __android_log_print(5,DAT_00021b48 + 0x217e4,DAT_00021b4c + 0x217e6,
                                DAT_00021b50 + 0x217e8);
            *piVar4 = 0;
LAB_000208b8:
            piVar4 = (int *)(DAT_000208c8 + 0x208be);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020900:
              *piVar4 = iVar1;
              goto LAB_00020902;
            }
            iVar1 = DAT_000208fc + 0x208dc;
            __android_log_print(5,DAT_000208f4 + 0x208d8,DAT_000208f8 + 0x208da,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020900;
            __android_log_print(5,DAT_00021b54 + 0x217fe,DAT_00021b58 + 0x21800,
                                DAT_00021b5c + 0x21802);
            *piVar4 = 0;
LAB_0002091c:
            piVar4 = (int *)(DAT_0002092c + 0x20922);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020964:
              *piVar4 = iVar1;
              goto LAB_00020966;
            }
            iVar1 = DAT_00020960 + 0x20940;
            __android_log_print(5,DAT_00020958 + 0x2093c,DAT_0002095c + 0x2093e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020964;
            __android_log_print(5,DAT_00021b60 + 0x21818,DAT_00021b64 + 0x2181a,
                                DAT_00021b68 + 0x2181c);
            *piVar4 = 0;
LAB_00020980:
            piVar4 = (int *)(DAT_00020990 + 0x20986);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_000209c8:
              *piVar4 = iVar1;
              goto LAB_000209ca;
            }
            iVar1 = DAT_000209c4 + 0x209a4;
            __android_log_print(5,DAT_000209bc + 0x209a0,DAT_000209c0 + 0x209a2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_000209c8;
            __android_log_print(5,DAT_00021b6c + 0x21978,DAT_00021b70 + 0x2197a,
                                DAT_00021b74 + 0x2197c);
            *piVar4 = 0;
LAB_000209e4:
            piVar4 = (int *)(DAT_00020d78 + 0x209ea);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020a14:
              *piVar4 = iVar1;
              goto LAB_00020a16;
            }
            iVar1 = DAT_00020d84 + 0x20a00;
            __android_log_print(5,DAT_00020d7c + 0x209fc,DAT_00020d80 + 0x209fe,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020a14;
            __android_log_print(5,DAT_00021b78 + 0x21992,DAT_00021b7c + 0x21994,
                                DAT_00021b80 + 0x21996);
            *piVar4 = 0;
LAB_00020a2a:
            piVar4 = (int *)(DAT_00020d8c + 0x20a30);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020a5a:
              *piVar4 = iVar1;
              goto LAB_00020a5c;
            }
            iVar1 = DAT_00020d98 + 0x20a46;
            __android_log_print(5,DAT_00020d90 + 0x20a42,DAT_00020d94 + 0x20a44,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020a5a;
            __android_log_print(5,DAT_00021b84 + 0x219ac,DAT_00021b88 + 0x219ae,
                                DAT_00021b8c + 0x219b0);
            *piVar4 = 0;
LAB_00020a70:
            piVar4 = (int *)(DAT_00020da0 + 0x20a76);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020aa0:
              *piVar4 = iVar1;
              goto LAB_00020aa2;
            }
            iVar1 = DAT_00020dac + 0x20a8c;
            __android_log_print(5,DAT_00020da4 + 0x20a88,DAT_00020da8 + 0x20a8a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020aa0;
            __android_log_print(5,DAT_00021b90 + 0x219c6,DAT_00021b94 + 0x219c8,
                                DAT_00021b98 + 0x219ca);
            *piVar4 = 0;
LAB_00020ab6:
            piVar4 = (int *)(DAT_00020db4 + 0x20abc);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020ae6:
              *piVar4 = iVar1;
              goto LAB_00020ae8;
            }
            iVar1 = DAT_00020dc0 + 0x20ad2;
            __android_log_print(5,DAT_00020db8 + 0x20ace,DAT_00020dbc + 0x20ad0,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020ae6;
            __android_log_print(5,DAT_00021b9c + 0x219e0,DAT_00021ba0 + 0x219e2,
                                DAT_00021ba4 + 0x219e4);
            *piVar4 = 0;
LAB_00020afc:
            piVar4 = (int *)(DAT_00020dc8 + 0x20b02);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020b2c:
              *piVar4 = iVar1;
              goto LAB_00020b2e;
            }
            iVar1 = DAT_00020dd4 + 0x20b18;
            __android_log_print(5,DAT_00020dcc + 0x20b14,DAT_00020dd0 + 0x20b16,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020b2c;
            __android_log_print(5,DAT_00021ba8 + 0x219fa,DAT_00021bac + 0x219fc,
                                DAT_00021bb0 + 0x219fe);
            *piVar4 = 0;
LAB_00020b42:
            piVar4 = (int *)(DAT_00020ddc + 0x20b48);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020b72:
              *piVar4 = iVar1;
              goto LAB_00020b74;
            }
            iVar1 = DAT_00020de8 + 0x20b5e;
            __android_log_print(5,DAT_00020de0 + 0x20b5a,DAT_00020de4 + 0x20b5c,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020b72;
            __android_log_print(5,DAT_00021bb4 + 0x21a14,DAT_00021bb8 + 0x21a16,
                                DAT_00021bbc + 0x21a18);
            *piVar4 = 0;
LAB_00020b88:
            piVar4 = (int *)(DAT_00020df0 + 0x20b8e);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020bb8:
              *piVar4 = iVar1;
              goto LAB_00020bba;
            }
            iVar1 = DAT_00020dfc + 0x20ba4;
            __android_log_print(5,DAT_00020df4 + 0x20ba0,DAT_00020df8 + 0x20ba2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020bb8;
            __android_log_print(5,DAT_00021bc0 + 0x21a2e,DAT_00021bc4 + 0x21a30,
                                DAT_00021bc8 + 0x21a32);
            *piVar4 = 0;
LAB_00020bce:
            piVar4 = (int *)(DAT_00020e04 + 0x20bd4);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020bfe:
              *piVar4 = iVar1;
              goto LAB_00020c00;
            }
            iVar1 = DAT_00020e10 + 0x20bea;
            __android_log_print(5,DAT_00020e08 + 0x20be6,DAT_00020e0c + 0x20be8,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020bfe;
            __android_log_print(5,DAT_00021bcc + 0x21a48,DAT_00021bd0 + 0x21a4a,
                                DAT_00021bd4 + 0x21a4c);
            *piVar4 = 0;
LAB_00020c14:
            piVar4 = (int *)(DAT_00020e18 + 0x20c1a);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020c44:
              *piVar4 = iVar1;
              goto LAB_00020c46;
            }
            iVar1 = DAT_00020e24 + 0x20c30;
            __android_log_print(5,DAT_00020e1c + 0x20c2c,DAT_00020e20 + 0x20c2e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020c44;
            __android_log_print(5,DAT_00021bd8 + 0x21a62,DAT_00021bdc + 0x21a64,
                                DAT_00021be0 + 0x21a66);
            *piVar4 = 0;
LAB_00020c5a:
            piVar4 = (int *)(DAT_00020e2c + 0x20c60);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020c8a:
              *piVar4 = iVar1;
              goto LAB_00020c8c;
            }
            iVar1 = DAT_00020e38 + 0x20c76;
            __android_log_print(5,DAT_00020e30 + 0x20c72,DAT_00020e34 + 0x20c74,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020c8a;
            __android_log_print(5,DAT_00021be4 + 0x21a7c,DAT_00021be8 + 0x21a7e,
                                DAT_00021bec + 0x21a80);
            *piVar4 = 0;
LAB_00020ca0:
            piVar4 = (int *)(DAT_00020e40 + 0x20ca6);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020cd0:
              *piVar4 = iVar1;
              goto LAB_00020cd2;
            }
            iVar1 = DAT_00020e4c + 0x20cbc;
            __android_log_print(5,DAT_00020e44 + 0x20cb8,DAT_00020e48 + 0x20cba,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020cd0;
            __android_log_print(5,DAT_00021bf0 + 0x21a96,DAT_00021bf4 + 0x21a98,
                                DAT_00021bf8 + 0x21a9a);
            *piVar4 = 0;
LAB_00020ce6:
            piVar4 = (int *)(DAT_00020e54 + 0x20cec);
            iVar1 = FUN_000228b4();
            if (iVar1 != 0) {
LAB_00020d16:
              *piVar4 = iVar1;
              goto LAB_00020d18;
            }
            iVar1 = DAT_00020e60 + 0x20d02;
            __android_log_print(5,DAT_00020e58 + 0x20cfe,DAT_00020e5c + 0x20d00,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_00020d16;
            __android_log_print(5,DAT_00021bfc + 0x21ab0,DAT_00021c00 + 0x21ab2,
                                DAT_00021c04 + 0x21ab4);
            *piVar4 = 0;
          }
          else {
LAB_0001ece2:
            iVar1 = dlsym(iVar2,DAT_0001ecf8 + 0x1ece8);
            if (iVar1 != 0) {
              param_1[3] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ecfc;
LAB_0001ed46:
            iVar1 = dlsym(iVar1,DAT_0001ed5c + 0x1ed4c);
            if (iVar1 != 0) {
              param_1[4] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ed60;
LAB_0001edaa:
            iVar1 = dlsym(iVar1,DAT_0001edc0 + 0x1edb0);
            if (iVar1 != 0) {
              param_1[5] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001edc4;
LAB_0001ee0e:
            iVar1 = dlsym(iVar1,DAT_0001ee24 + 0x1ee14);
            if (iVar1 != 0) {
              param_1[6] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ee28;
LAB_0001ee72:
            iVar1 = dlsym(iVar1,DAT_0001ee88 + 0x1ee78);
            if (iVar1 != 0) {
              param_1[7] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ee8c;
LAB_0001eed6:
            iVar1 = dlsym(iVar1,DAT_0001eeec + 0x1eedc);
            if (iVar1 != 0) {
              param_1[8] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001eef0;
LAB_0001ef3a:
            iVar1 = dlsym(iVar1,DAT_0001ef50 + 0x1ef40);
            if (iVar1 != 0) {
              param_1[9] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ef54;
LAB_0001ef9e:
            iVar1 = dlsym(iVar1,DAT_0001efb4 + 0x1efa4);
            if (iVar1 != 0) {
              param_1[10] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001efb8;
LAB_0001f002:
            iVar1 = dlsym(iVar1,DAT_0001f018 + 0x1f008);
            if (iVar1 != 0) {
              param_1[0xb] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f01c;
LAB_0001f066:
            iVar1 = dlsym(iVar1,DAT_0001f07c + 0x1f06c);
            if (iVar1 != 0) {
              param_1[0xc] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f080;
LAB_0001f0ca:
            iVar1 = dlsym(iVar1,DAT_0001f0e0 + 0x1f0d0);
            if (iVar1 != 0) {
              param_1[0xd] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f0e4;
LAB_0001f12e:
            iVar1 = dlsym(iVar1,DAT_0001f144 + 0x1f134);
            if (iVar1 != 0) {
              param_1[0xe] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f148;
LAB_0001f192:
            iVar1 = dlsym(iVar1,DAT_0001f1a8 + 0x1f198);
            if (iVar1 != 0) {
              param_1[0xf] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f1ac;
LAB_0001f1f6:
            iVar1 = dlsym(iVar1,DAT_0001f20c + 0x1f1fc);
            if (iVar1 != 0) {
              param_1[0x10] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f210;
LAB_0001f25a:
            iVar1 = dlsym(iVar1,DAT_0001f270 + 0x1f260);
            if (iVar1 != 0) {
              param_1[0x11] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f274;
LAB_0001f2be:
            iVar1 = dlsym(iVar1,DAT_0001f2d4 + 0x1f2c4);
            if (iVar1 != 0) {
              param_1[0x12] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f2d8;
LAB_0001f322:
            iVar1 = dlsym(iVar1,DAT_0001f338 + 0x1f328);
            if (iVar1 != 0) {
              param_1[0x13] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f33c;
LAB_0001f386:
            iVar1 = dlsym(iVar1,DAT_0001f39c + 0x1f38c);
            if (iVar1 != 0) {
              param_1[0x14] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f3a0;
LAB_0001f3ea:
            iVar1 = dlsym(iVar1,DAT_0001f400 + 0x1f3f0);
            if (iVar1 != 0) {
              param_1[0x15] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f404;
LAB_0001f44e:
            iVar1 = dlsym(iVar1,DAT_0001f464 + 0x1f454);
            if (iVar1 != 0) {
              param_1[0x16] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f468;
LAB_0001f4b2:
            iVar1 = dlsym(iVar1,DAT_0001f4c8 + 0x1f4b8);
            if (iVar1 != 0) {
              param_1[0x17] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f4cc;
LAB_0001f516:
            iVar1 = dlsym(iVar1,DAT_0001f52c + 0x1f51c);
            if (iVar1 != 0) {
              param_1[0x18] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f530;
LAB_0001f57a:
            iVar1 = dlsym(iVar1,DAT_0001f590 + 0x1f580);
            if (iVar1 != 0) {
              param_1[0x19] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f594;
LAB_0001f5de:
            iVar1 = dlsym(iVar1,DAT_0001f5f4 + 0x1f5e4);
            if (iVar1 != 0) {
              param_1[0x1a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f5f8;
LAB_0001f642:
            iVar1 = dlsym(iVar1,DAT_0001f658 + 0x1f648);
            if (iVar1 != 0) {
              param_1[0x1b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f65c;
LAB_0001f6a6:
            iVar1 = dlsym(iVar1,DAT_0001f6bc + 0x1f6ac);
            if (iVar1 != 0) {
              param_1[0x1c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f6c0;
LAB_0001f70a:
            iVar1 = dlsym(iVar1,DAT_0001f720 + 0x1f710);
            if (iVar1 != 0) {
              param_1[0x1d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f724;
LAB_0001f76e:
            iVar1 = dlsym(iVar1,DAT_0001f784 + 0x1f774);
            if (iVar1 != 0) {
              param_1[0x1e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f788;
LAB_0001f7d2:
            iVar1 = dlsym(iVar1,DAT_0001f7e8 + 0x1f7d8);
            if (iVar1 != 0) {
              param_1[0x1f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f7ec;
LAB_0001f836:
            iVar1 = dlsym(iVar1,DAT_0001f84c + 0x1f83c);
            if (iVar1 != 0) {
              param_1[0x20] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f850;
LAB_0001f89a:
            iVar1 = dlsym(iVar1,DAT_0001f8b0 + 0x1f8a0);
            if (iVar1 != 0) {
              param_1[0x21] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f8b4;
LAB_0001f8fe:
            iVar1 = dlsym(iVar1,DAT_0001f914 + 0x1f904);
            if (iVar1 != 0) {
              param_1[0x22] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f918;
LAB_0001f962:
            iVar1 = dlsym(iVar1,DAT_0001f978 + 0x1f968);
            if (iVar1 != 0) {
              param_1[0x23] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f97c;
LAB_0001f9c6:
            iVar1 = dlsym(iVar1,DAT_0001f9dc + 0x1f9cc);
            if (iVar1 != 0) {
              param_1[0x24] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001f9e0;
LAB_0001fa2a:
            iVar1 = dlsym(iVar1,DAT_0001fa40 + 0x1fa30);
            if (iVar1 != 0) {
              param_1[0x25] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fa44;
LAB_0001fa8e:
            iVar1 = dlsym(iVar1,DAT_0001faa4 + 0x1fa94);
            if (iVar1 != 0) {
              param_1[0x26] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001faa8;
LAB_0001faf2:
            iVar1 = dlsym(iVar1,DAT_0001fb08 + 0x1faf8);
            if (iVar1 != 0) {
              param_1[0x27] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fb0c;
LAB_0001fb56:
            iVar1 = dlsym(iVar1,DAT_0001fb6c + 0x1fb5c);
            if (iVar1 != 0) {
              param_1[0x28] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fb70;
LAB_0001fbba:
            iVar1 = dlsym(iVar1,DAT_0001fbd0 + 0x1fbc0);
            if (iVar1 != 0) {
              param_1[0x29] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fbd4;
LAB_0001fc1e:
            iVar1 = dlsym(iVar1,DAT_0001fc34 + 0x1fc24);
            if (iVar1 != 0) {
              param_1[0x2a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fc38;
LAB_0001fc82:
            iVar1 = dlsym(iVar1,DAT_0001fc98 + 0x1fc88);
            if (iVar1 != 0) {
              param_1[0x2b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fc9c;
LAB_0001fce6:
            iVar1 = dlsym(iVar1,DAT_0001fcfc + 0x1fcec);
            if (iVar1 != 0) {
              param_1[0x2c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fd00;
LAB_0001fd4a:
            iVar1 = dlsym(iVar1,DAT_0001fd60 + 0x1fd50);
            if (iVar1 != 0) {
              param_1[0x2d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fd64;
LAB_0001fdae:
            iVar1 = dlsym(iVar1,DAT_0001fdc4 + 0x1fdb4);
            if (iVar1 != 0) {
              param_1[0x2e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fdc8;
LAB_0001fe12:
            iVar1 = dlsym(iVar1,DAT_0001fe28 + 0x1fe18);
            if (iVar1 != 0) {
              param_1[0x2f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fe2c;
LAB_0001fe76:
            iVar1 = dlsym(iVar1,DAT_0001fe8c + 0x1fe7c);
            if (iVar1 != 0) {
              param_1[0x30] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fe90;
LAB_0001feda:
            iVar1 = dlsym(iVar1,DAT_0001fef0 + 0x1fee0);
            if (iVar1 != 0) {
              param_1[0x31] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001fef4;
LAB_0001ff3e:
            iVar1 = dlsym(iVar1,DAT_0001ff54 + 0x1ff44);
            if (iVar1 != 0) {
              param_1[0x32] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ff58;
LAB_0001ffa2:
            iVar1 = dlsym(iVar1,DAT_0001ffb8 + 0x1ffa8);
            if (iVar1 != 0) {
              param_1[0x33] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ffbc;
LAB_00020006:
            iVar1 = dlsym(iVar1,DAT_0002001c + 0x2000c);
            if (iVar1 != 0) {
              param_1[0x34] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020020;
LAB_0002006a:
            iVar1 = dlsym(iVar1,DAT_00020080 + 0x20070);
            if (iVar1 != 0) {
              param_1[0x35] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020084;
LAB_000200ce:
            iVar1 = dlsym(iVar1,DAT_000200e4 + 0x200d4);
            if (iVar1 != 0) {
              param_1[0x36] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000200e8;
LAB_00020132:
            iVar1 = dlsym(iVar1,DAT_00020148 + 0x20138);
            if (iVar1 != 0) {
              param_1[0x37] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0002014c;
LAB_00020196:
            iVar1 = dlsym(iVar1,DAT_000201ac + 0x2019c);
            if (iVar1 != 0) {
              param_1[0x38] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000201b0;
LAB_000201fa:
            iVar1 = dlsym(iVar1,DAT_00020210 + 0x20200);
            if (iVar1 != 0) {
              param_1[0x39] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020214;
LAB_0002025e:
            iVar1 = dlsym(iVar1,DAT_00020274 + 0x20264);
            if (iVar1 != 0) {
              param_1[0x3a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020278;
LAB_000202c2:
            iVar1 = dlsym(iVar1,DAT_000202d8 + 0x202c8);
            if (iVar1 != 0) {
              param_1[0x3b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000202dc;
LAB_00020326:
            iVar1 = dlsym(iVar1,DAT_0002033c + 0x2032c);
            if (iVar1 != 0) {
              param_1[0x3c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020340;
LAB_0002038a:
            iVar1 = dlsym(iVar1,DAT_000203a0 + 0x20390);
            if (iVar1 != 0) {
              param_1[0x3d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000203a4;
LAB_000203ee:
            iVar1 = dlsym(iVar1,DAT_00020404 + 0x203f4);
            if (iVar1 != 0) {
              param_1[0x3e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020408;
LAB_00020452:
            iVar1 = dlsym(iVar1,DAT_00020468 + 0x20458);
            if (iVar1 != 0) {
              param_1[0x3f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0002046c;
LAB_000204b6:
            iVar1 = dlsym(iVar1,DAT_000204cc + 0x204bc);
            if (iVar1 != 0) {
              param_1[0x40] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000204d0;
LAB_0002051a:
            iVar1 = dlsym(iVar1,DAT_00020530 + 0x20520);
            if (iVar1 != 0) {
              param_1[0x41] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020534;
LAB_0002057e:
            iVar1 = dlsym(iVar1,DAT_00020594 + 0x20584);
            if (iVar1 != 0) {
              param_1[0x42] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020598;
LAB_000205e2:
            iVar1 = dlsym(iVar1,DAT_000205f8 + 0x205e8);
            if (iVar1 != 0) {
              param_1[0x43] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000205fc;
LAB_00020646:
            iVar1 = dlsym(iVar1,DAT_0002065c + 0x2064c);
            if (iVar1 != 0) {
              param_1[0x44] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020660;
LAB_000206aa:
            iVar1 = dlsym(iVar1,DAT_000206c0 + 0x206b0);
            if (iVar1 != 0) {
              param_1[0x45] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000206c4;
LAB_0002070e:
            iVar1 = dlsym(iVar1,DAT_00020724 + 0x20714);
            if (iVar1 != 0) {
              param_1[0x46] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020728;
LAB_00020772:
            iVar1 = dlsym(iVar1,DAT_00020788 + 0x20778);
            if (iVar1 != 0) {
              param_1[0x47] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0002078c;
LAB_000207d6:
            iVar1 = dlsym(iVar1,DAT_000207ec + 0x207dc);
            if (iVar1 != 0) {
              param_1[0x48] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000207f0;
LAB_0002083a:
            iVar1 = dlsym(iVar1,DAT_00020850 + 0x20840);
            if (iVar1 != 0) {
              param_1[0x49] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020854;
LAB_0002089e:
            iVar1 = dlsym(iVar1,DAT_000208b4 + 0x208a4);
            if (iVar1 != 0) {
              param_1[0x4a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000208b8;
LAB_00020902:
            iVar1 = dlsym(iVar1,DAT_00020918 + 0x20908);
            if (iVar1 != 0) {
              param_1[0x4b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0002091c;
LAB_00020966:
            iVar1 = dlsym(iVar1,DAT_0002097c + 0x2096c);
            if (iVar1 != 0) {
              param_1[0x4c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020980;
LAB_000209ca:
            iVar1 = dlsym(iVar1,DAT_000209e0 + 0x209d0);
            if (iVar1 != 0) {
              param_1[0x4d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_000209e4;
LAB_00020a16:
            iVar1 = dlsym(iVar1,DAT_00020d88 + 0x20a1c);
            if (iVar1 != 0) {
              param_1[0x4e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020a2a;
LAB_00020a5c:
            iVar1 = dlsym(iVar1,DAT_00020d9c + 0x20a62);
            if (iVar1 != 0) {
              param_1[0x4f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020a70;
LAB_00020aa2:
            iVar1 = dlsym(iVar1,DAT_00020db0 + 0x20aa8);
            if (iVar1 != 0) {
              param_1[0x50] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020ab6;
LAB_00020ae8:
            iVar1 = dlsym(iVar1,DAT_00020dc4 + 0x20aee);
            if (iVar1 != 0) {
              param_1[0x51] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020afc;
LAB_00020b2e:
            iVar1 = dlsym(iVar1,DAT_00020dd8 + 0x20b34);
            if (iVar1 != 0) {
              param_1[0x52] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020b42;
LAB_00020b74:
            iVar1 = dlsym(iVar1,DAT_00020dec + 0x20b7a);
            if (iVar1 != 0) {
              param_1[0x53] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020b88;
LAB_00020bba:
            iVar1 = dlsym(iVar1,DAT_00020e00 + 0x20bc0);
            if (iVar1 != 0) {
              param_1[0x54] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020bce;
LAB_00020c00:
            iVar1 = dlsym(iVar1,DAT_00020e14 + 0x20c06);
            if (iVar1 != 0) {
              param_1[0x55] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020c14;
LAB_00020c46:
            iVar1 = dlsym(iVar1,DAT_00020e28 + 0x20c4c);
            if (iVar1 != 0) {
              param_1[0x56] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020c5a;
LAB_00020c8c:
            iVar1 = dlsym(iVar1,DAT_00020e3c + 0x20c92);
            if (iVar1 != 0) {
              param_1[0x57] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020ca0;
LAB_00020cd2:
            iVar1 = dlsym(iVar1,DAT_00020e50 + 0x20cd8);
            if (iVar1 != 0) {
              param_1[0x58] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_00020ce6;
LAB_00020d18:
            iVar1 = dlsym(iVar1,DAT_00020e64 + 0x20d1e);
            if (iVar1 != 0) {
              param_1[0x59] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 != 0) goto LAB_00020d5e;
          }
          piVar5 = (int *)(DAT_00020e68 + 0x20d32);
          iVar1 = FUN_000228b4();
          if (iVar1 == 0) {
            iVar1 = DAT_00020e74 + 0x20d48;
            __android_log_print(5,DAT_00020e6c + 0x20d44,DAT_00020e70 + 0x20d46,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 == 0) {
              __android_log_print(5,DAT_00021c08 + 0x21aca,DAT_00021c0c + 0x21acc,
                                  DAT_00021c10 + 0x21ace);
              *piVar5 = 0;
              *param_1 = 1;
              return 1;
            }
          }
          *piVar5 = iVar1;
LAB_00020d5e:
          iVar1 = dlsym(iVar1,DAT_00020e78 + 0x20d64);
          if (iVar1 != 0) {
            param_1[0x5a] = iVar1;
          }
          *param_1 = 1;
          return 1;
        }
      }
      iVar1 = DAT_00021280 + 0x20ec0;
      iVar2 = DAT_00021284 + 0x20ec2;
      iVar3 = DAT_00021288 + 0x20ec4;
      goto LAB_00020ec2;
    }
  }
  iVar1 = DAT_00021268 + 0x20e9c;
  iVar2 = DAT_0002126c + 0x20e9e;
  iVar3 = DAT_00021270 + 0x20ea0;
LAB_00020ec2:
  __android_log_print(5,iVar1,iVar2,iVar3);
  return 0;
}


// ==== 00021c14  FUN_00021c14  size=24

void FUN_00021c14(void)

{
  __android_log_print(7,DAT_00021c2c + 0x21c22,DAT_00021c30 + 0x21c24,DAT_00021c34 + 0x21c26);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00021c38  FUN_00021c38  size=24

void FUN_00021c38(void)

{
  __android_log_print(7,DAT_00021c50 + 0x21c46,DAT_00021c54 + 0x21c48,DAT_00021c58 + 0x21c4a);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00021c5c  FUN_00021c5c  size=24

undefined4 FUN_00021c5c(void)

{
  __android_log_print(5,DAT_00021c74 + 0x21c6a,DAT_00021c78 + 0x21c6c,DAT_00021c7c + 0x21c6e);
  return 0;
}


// ==== 00021c80  FUN_00021c80  size=24

undefined4 FUN_00021c80(void)

{
  __android_log_print(5,DAT_00021c98 + 0x21c8e,DAT_00021c9c + 0x21c90,DAT_00021ca0 + 0x21c92);
  return 0;
}


// ==== 00021ca4  FUN_00021ca4  size=24

undefined4 FUN_00021ca4(void)

{
  __android_log_print(5,DAT_00021cbc + 0x21cb2,DAT_00021cc0 + 0x21cb4,DAT_00021cc4 + 0x21cb6);
  return 0;
}


// ==== 00021cc8  FUN_00021cc8  size=24

undefined4 FUN_00021cc8(void)

{
  __android_log_print(5,DAT_00021ce0 + 0x21cd6,DAT_00021ce4 + 0x21cd8,DAT_00021ce8 + 0x21cda);
  return 0;
}


// ==== 00021cec  FUN_00021cec  size=24

undefined4 FUN_00021cec(void)

{
  __android_log_print(5,DAT_00021d04 + 0x21cfa,DAT_00021d08 + 0x21cfc,DAT_00021d0c + 0x21cfe);
  return 0;
}


// ==== 00021d10  FUN_00021d10  size=24

undefined4 FUN_00021d10(void)

{
  __android_log_print(5,DAT_00021d28 + 0x21d1e,DAT_00021d2c + 0x21d20,DAT_00021d30 + 0x21d22);
  return 0;
}


// ==== 00021d34  FUN_00021d34  size=24

undefined4 FUN_00021d34(void)

{
  __android_log_print(5,DAT_00021d4c + 0x21d42,DAT_00021d50 + 0x21d44,DAT_00021d54 + 0x21d46);
  return 0;
}


// ==== 00021d58  FUN_00021d58  size=24

undefined4 FUN_00021d58(void)

{
  __android_log_print(5,DAT_00021d70 + 0x21d66,DAT_00021d74 + 0x21d68,DAT_00021d78 + 0x21d6a);
  return 0;
}


// ==== 00021d7c  FUN_00021d7c  size=24

undefined4 FUN_00021d7c(void)

{
  __android_log_print(5,DAT_00021d94 + 0x21d8a,DAT_00021d98 + 0x21d8c,DAT_00021d9c + 0x21d8e);
  return 0;
}


// ==== 00021da0  FUN_00021da0  size=24

undefined4 FUN_00021da0(void)

{
  __android_log_print(5,DAT_00021db8 + 0x21dae,DAT_00021dbc + 0x21db0,DAT_00021dc0 + 0x21db2);
  return 0;
}


// ==== 00021dc4  FUN_00021dc4  size=24

undefined4 FUN_00021dc4(void)

{
  __android_log_print(5,DAT_00021ddc + 0x21dd2,DAT_00021de0 + 0x21dd4,DAT_00021de4 + 0x21dd6);
  return 0;
}


// ==== 00021de8  FUN_00021de8  size=24

undefined4 FUN_00021de8(void)

{
  __android_log_print(5,DAT_00021e00 + 0x21df6,DAT_00021e04 + 0x21df8,DAT_00021e08 + 0x21dfa);
  return 0;
}


// ==== 00021e0c  FUN_00021e0c  size=24

undefined4 FUN_00021e0c(void)

{
  __android_log_print(5,DAT_00021e24 + 0x21e1a,DAT_00021e28 + 0x21e1c,DAT_00021e2c + 0x21e1e);
  return 0;
}


// ==== 00021e30  FUN_00021e30  size=24

undefined4 FUN_00021e30(void)

{
  __android_log_print(5,DAT_00021e48 + 0x21e3e,DAT_00021e4c + 0x21e40,DAT_00021e50 + 0x21e42);
  return 0;
}


// ==== 00021e54  FUN_00021e54  size=24

undefined4 FUN_00021e54(void)

{
  __android_log_print(5,DAT_00021e6c + 0x21e62,DAT_00021e70 + 0x21e64,DAT_00021e74 + 0x21e66);
  return 0;
}


// ==== 00021e78  FUN_00021e78  size=24

undefined4 FUN_00021e78(void)

{
  __android_log_print(5,DAT_00021e90 + 0x21e86,DAT_00021e94 + 0x21e88,DAT_00021e98 + 0x21e8a);
  return 0;
}


// ==== 00021e9c  FUN_00021e9c  size=24

undefined4 FUN_00021e9c(void)

{
  __android_log_print(5,DAT_00021eb4 + 0x21eaa,DAT_00021eb8 + 0x21eac,DAT_00021ebc + 0x21eae);
  return 0;
}


// ==== 00021ec0  FUN_00021ec0  size=24

undefined4 FUN_00021ec0(void)

{
  __android_log_print(5,DAT_00021ed8 + 0x21ece,DAT_00021edc + 0x21ed0,DAT_00021ee0 + 0x21ed2);
  return 0;
}


// ==== 00021ee4  FUN_00021ee4  size=24

undefined4 FUN_00021ee4(void)

{
  __android_log_print(5,DAT_00021efc + 0x21ef2,DAT_00021f00 + 0x21ef4,DAT_00021f04 + 0x21ef6);
  return 0;
}


// ==== 00021f08  FUN_00021f08  size=24

undefined4 FUN_00021f08(void)

{
  __android_log_print(5,DAT_00021f20 + 0x21f16,DAT_00021f24 + 0x21f18,DAT_00021f28 + 0x21f1a);
  return 0;
}


// ==== 00021f2c  FUN_00021f2c  size=24

undefined4 FUN_00021f2c(void)

{
  __android_log_print(5,DAT_00021f44 + 0x21f3a,DAT_00021f48 + 0x21f3c,DAT_00021f4c + 0x21f3e);
  return 0;
}


// ==== 00021f50  FUN_00021f50  size=24

undefined4 FUN_00021f50(void)

{
  __android_log_print(5,DAT_00021f68 + 0x21f5e,DAT_00021f6c + 0x21f60,DAT_00021f70 + 0x21f62);
  return 0;
}


// ==== 00021f74  FUN_00021f74  size=24

undefined4 FUN_00021f74(void)

{
  __android_log_print(5,DAT_00021f8c + 0x21f82,DAT_00021f90 + 0x21f84,DAT_00021f94 + 0x21f86);
  return 0;
}


// ==== 00021f98  FUN_00021f98  size=24

undefined4 FUN_00021f98(void)

{
  __android_log_print(5,DAT_00021fb0 + 0x21fa6,DAT_00021fb4 + 0x21fa8,DAT_00021fb8 + 0x21faa);
  return 0;
}


// ==== 00021fbc  FUN_00021fbc  size=24

undefined4 FUN_00021fbc(void)

{
  __android_log_print(5,DAT_00021fd4 + 0x21fca,DAT_00021fd8 + 0x21fcc,DAT_00021fdc + 0x21fce);
  return 0;
}


// ==== 00021fe0  FUN_00021fe0  size=24

undefined4 FUN_00021fe0(void)

{
  __android_log_print(5,DAT_00021ff8 + 0x21fee,DAT_00021ffc + 0x21ff0,DAT_00022000 + 0x21ff2);
  return 0;
}


// ==== 00022004  FUN_00022004  size=24

undefined4 FUN_00022004(void)

{
  __android_log_print(5,DAT_0002201c + 0x22012,DAT_00022020 + 0x22014,DAT_00022024 + 0x22016);
  return 0;
}


// ==== 00022028  FUN_00022028  size=24

undefined4 FUN_00022028(void)

{
  __android_log_print(5,DAT_00022040 + 0x22036,DAT_00022044 + 0x22038,DAT_00022048 + 0x2203a);
  return 0;
}


// ==== 0002204c  FUN_0002204c  size=24

undefined4 FUN_0002204c(void)

{
  __android_log_print(5,DAT_00022064 + 0x2205a,DAT_00022068 + 0x2205c,DAT_0002206c + 0x2205e);
  return 0;
}


// ==== 00022070  FUN_00022070  size=24

undefined4 FUN_00022070(void)

{
  __android_log_print(5,DAT_00022088 + 0x2207e,DAT_0002208c + 0x22080,DAT_00022090 + 0x22082);
  return 0;
}


// ==== 00022094  FUN_00022094  size=24

undefined4 FUN_00022094(void)

{
  __android_log_print(5,DAT_000220ac + 0x220a2,DAT_000220b0 + 0x220a4,DAT_000220b4 + 0x220a6);
  return 0;
}


// ==== 000220b8  FUN_000220b8  size=24

undefined4 FUN_000220b8(void)

{
  __android_log_print(5,DAT_000220d0 + 0x220c6,DAT_000220d4 + 0x220c8,DAT_000220d8 + 0x220ca);
  return 0;
}


// ==== 000220dc  FUN_000220dc  size=24

undefined4 FUN_000220dc(void)

{
  __android_log_print(5,DAT_000220f4 + 0x220ea,DAT_000220f8 + 0x220ec,DAT_000220fc + 0x220ee);
  return 0;
}


// ==== 00022100  FUN_00022100  size=24

undefined4 FUN_00022100(void)

{
  __android_log_print(5,DAT_00022118 + 0x2210e,DAT_0002211c + 0x22110,DAT_00022120 + 0x22112);
  return 0;
}


// ==== 00022124  FUN_00022124  size=24

undefined4 FUN_00022124(void)

{
  __android_log_print(5,DAT_0002213c + 0x22132,DAT_00022140 + 0x22134,DAT_00022144 + 0x22136);
  return 0;
}


// ==== 00022148  FUN_00022148  size=24

undefined4 FUN_00022148(void)

{
  __android_log_print(5,DAT_00022160 + 0x22156,DAT_00022164 + 0x22158,DAT_00022168 + 0x2215a);
  return 0;
}


// ==== 0002216c  FUN_0002216c  size=24

undefined4 FUN_0002216c(void)

{
  __android_log_print(5,DAT_00022184 + 0x2217a,DAT_00022188 + 0x2217c,DAT_0002218c + 0x2217e);
  return 0;
}


// ==== 00022190  FUN_00022190  size=24

undefined4 FUN_00022190(void)

{
  __android_log_print(5,DAT_000221a8 + 0x2219e,DAT_000221ac + 0x221a0,DAT_000221b0 + 0x221a2);
  return 0;
}


// ==== 000221b4  FUN_000221b4  size=24

undefined4 FUN_000221b4(void)

{
  __android_log_print(5,DAT_000221cc + 0x221c2,DAT_000221d0 + 0x221c4,DAT_000221d4 + 0x221c6);
  return 0;
}


// ==== 000221d8  FUN_000221d8  size=24

undefined4 FUN_000221d8(void)

{
  __android_log_print(5,DAT_000221f0 + 0x221e6,DAT_000221f4 + 0x221e8,DAT_000221f8 + 0x221ea);
  return 0;
}


// ==== 000221fc  FUN_000221fc  size=24

undefined4 FUN_000221fc(void)

{
  __android_log_print(5,DAT_00022214 + 0x2220a,DAT_00022218 + 0x2220c,DAT_0002221c + 0x2220e);
  return 0;
}


// ==== 00022220  FUN_00022220  size=24

undefined4 FUN_00022220(void)

{
  __android_log_print(5,DAT_00022238 + 0x2222e,DAT_0002223c + 0x22230,DAT_00022240 + 0x22232);
  return 0;
}


// ==== 00022244  FUN_00022244  size=24

undefined4 FUN_00022244(void)

{
  __android_log_print(5,DAT_0002225c + 0x22252,DAT_00022260 + 0x22254,DAT_00022264 + 0x22256);
  return 0;
}


// ==== 00022268  FUN_00022268  size=24

undefined4 FUN_00022268(void)

{
  __android_log_print(5,DAT_00022280 + 0x22276,DAT_00022284 + 0x22278,DAT_00022288 + 0x2227a);
  return 0;
}


// ==== 0002228c  FUN_0002228c  size=24

undefined4 FUN_0002228c(void)

{
  __android_log_print(5,DAT_000222a4 + 0x2229a,DAT_000222a8 + 0x2229c,DAT_000222ac + 0x2229e);
  return 0;
}


// ==== 000222b0  FUN_000222b0  size=24

undefined4 FUN_000222b0(void)

{
  __android_log_print(5,DAT_000222c8 + 0x222be,DAT_000222cc + 0x222c0,DAT_000222d0 + 0x222c2);
  return 0;
}


// ==== 000222d4  FUN_000222d4  size=24

undefined4 FUN_000222d4(void)

{
  __android_log_print(5,DAT_000222ec + 0x222e2,DAT_000222f0 + 0x222e4,DAT_000222f4 + 0x222e6);
  return 0;
}


// ==== 000222f8  FUN_000222f8  size=24

undefined4 FUN_000222f8(void)

{
  __android_log_print(5,DAT_00022310 + 0x22306,DAT_00022314 + 0x22308,DAT_00022318 + 0x2230a);
  return 0;
}


// ==== 0002231c  FUN_0002231c  size=24

undefined4 FUN_0002231c(void)

{
  __android_log_print(5,DAT_00022334 + 0x2232a,DAT_00022338 + 0x2232c,DAT_0002233c + 0x2232e);
  return 0;
}


// ==== 00022340  FUN_00022340  size=24

undefined4 FUN_00022340(void)

{
  __android_log_print(5,DAT_00022358 + 0x2234e,DAT_0002235c + 0x22350,DAT_00022360 + 0x22352);
  return 0;
}


// ==== 00022364  FUN_00022364  size=24

undefined4 FUN_00022364(void)

{
  __android_log_print(5,DAT_0002237c + 0x22372,DAT_00022380 + 0x22374,DAT_00022384 + 0x22376);
  return 0;
}


// ==== 00022388  FUN_00022388  size=24

undefined4 FUN_00022388(void)

{
  __android_log_print(5,DAT_000223a0 + 0x22396,DAT_000223a4 + 0x22398,DAT_000223a8 + 0x2239a);
  return 0;
}


// ==== 000223ac  FUN_000223ac  size=24

undefined4 FUN_000223ac(void)

{
  __android_log_print(5,DAT_000223c4 + 0x223ba,DAT_000223c8 + 0x223bc,DAT_000223cc + 0x223be);
  return 0;
}


// ==== 000223d0  FUN_000223d0  size=24

undefined4 FUN_000223d0(void)

{
  __android_log_print(5,DAT_000223e8 + 0x223de,DAT_000223ec + 0x223e0,DAT_000223f0 + 0x223e2);
  return 0;
}


// ==== 000223f4  FUN_000223f4  size=24

undefined4 FUN_000223f4(void)

{
  __android_log_print(5,DAT_0002240c + 0x22402,DAT_00022410 + 0x22404,DAT_00022414 + 0x22406);
  return 0;
}


// ==== 00022418  FUN_00022418  size=24

undefined4 FUN_00022418(void)

{
  __android_log_print(5,DAT_00022430 + 0x22426,DAT_00022434 + 0x22428,DAT_00022438 + 0x2242a);
  return 0;
}


// ==== 0002243c  FUN_0002243c  size=24

undefined4 FUN_0002243c(void)

{
  __android_log_print(5,DAT_00022454 + 0x2244a,DAT_00022458 + 0x2244c,DAT_0002245c + 0x2244e);
  return 0;
}


// ==== 00022460  FUN_00022460  size=24

undefined4 FUN_00022460(void)

{
  __android_log_print(5,DAT_00022478 + 0x2246e,DAT_0002247c + 0x22470,DAT_00022480 + 0x22472);
  return 0;
}


// ==== 00022484  FUN_00022484  size=24

undefined4 FUN_00022484(void)

{
  __android_log_print(5,DAT_0002249c + 0x22492,DAT_000224a0 + 0x22494,DAT_000224a4 + 0x22496);
  return 0;
}


// ==== 000224a8  FUN_000224a8  size=24

undefined4 FUN_000224a8(void)

{
  __android_log_print(5,DAT_000224c0 + 0x224b6,DAT_000224c4 + 0x224b8,DAT_000224c8 + 0x224ba);
  return 0;
}


// ==== 000224cc  FUN_000224cc  size=24

undefined4 FUN_000224cc(void)

{
  __android_log_print(5,DAT_000224e4 + 0x224da,DAT_000224e8 + 0x224dc,DAT_000224ec + 0x224de);
  return 0;
}


// ==== 000224f0  FUN_000224f0  size=24

undefined4 FUN_000224f0(void)

{
  __android_log_print(5,DAT_00022508 + 0x224fe,DAT_0002250c + 0x22500,DAT_00022510 + 0x22502);
  return 0;
}


// ==== 00022514  FUN_00022514  size=24

undefined4 FUN_00022514(void)

{
  __android_log_print(5,DAT_0002252c + 0x22522,DAT_00022530 + 0x22524,DAT_00022534 + 0x22526);
  return 0;
}


// ==== 00022538  FUN_00022538  size=24

undefined4 FUN_00022538(void)

{
  __android_log_print(5,DAT_00022550 + 0x22546,DAT_00022554 + 0x22548,DAT_00022558 + 0x2254a);
  return 0;
}


// ==== 0002255c  FUN_0002255c  size=24

undefined4 FUN_0002255c(void)

{
  __android_log_print(5,DAT_00022574 + 0x2256a,DAT_00022578 + 0x2256c,DAT_0002257c + 0x2256e);
  return 0;
}


// ==== 00022580  FUN_00022580  size=24

undefined4 FUN_00022580(void)

{
  __android_log_print(5,DAT_00022598 + 0x2258e,DAT_0002259c + 0x22590,DAT_000225a0 + 0x22592);
  return 0;
}


// ==== 000225a4  FUN_000225a4  size=24

undefined4 FUN_000225a4(void)

{
  __android_log_print(5,DAT_000225bc + 0x225b2,DAT_000225c0 + 0x225b4,DAT_000225c4 + 0x225b6);
  return 0;
}


// ==== 000225c8  FUN_000225c8  size=24

undefined4 FUN_000225c8(void)

{
  __android_log_print(5,DAT_000225e0 + 0x225d6,DAT_000225e4 + 0x225d8,DAT_000225e8 + 0x225da);
  return 0;
}


// ==== 000225ec  FUN_000225ec  size=24

undefined4 FUN_000225ec(void)

{
  __android_log_print(5,DAT_00022604 + 0x225fa,DAT_00022608 + 0x225fc,DAT_0002260c + 0x225fe);
  return 0;
}


// ==== 00022610  FUN_00022610  size=24

undefined4 FUN_00022610(void)

{
  __android_log_print(5,DAT_00022628 + 0x2261e,DAT_0002262c + 0x22620,DAT_00022630 + 0x22622);
  return 0;
}


// ==== 00022634  FUN_00022634  size=24

undefined4 FUN_00022634(void)

{
  __android_log_print(5,DAT_0002264c + 0x22642,DAT_00022650 + 0x22644,DAT_00022654 + 0x22646);
  return 0;
}


// ==== 00022658  FUN_00022658  size=24

undefined4 FUN_00022658(void)

{
  __android_log_print(5,DAT_00022670 + 0x22666,DAT_00022674 + 0x22668,DAT_00022678 + 0x2266a);
  return 0;
}


// ==== 0002267c  FUN_0002267c  size=24

undefined4 FUN_0002267c(void)

{
  __android_log_print(5,DAT_00022694 + 0x2268a,DAT_00022698 + 0x2268c,DAT_0002269c + 0x2268e);
  return 0;
}


// ==== 000226c0  FUN_000226c0  size=26

undefined8 FUN_000226c0(void)

{
  __android_log_print(5,DAT_000226dc + 0x226ce,DAT_000226e0 + 0x226d0,DAT_000226e4 + 0x226d2);
  return 0;
}


// ==== 00022788  FUN_00022788  size=26

undefined8 FUN_00022788(void)

{
  __android_log_print(5,DAT_000227a4 + 0x22796,DAT_000227a8 + 0x22798,DAT_000227ac + 0x2279a);
  return 0;
}


// ==== 000227b0  FUN_000227b0  size=30

undefined8 FUN_000227b0(void)

{
  __android_log_print(5,DAT_000227d0 + 0x227be,DAT_000227d4 + 0x227c0,DAT_000227d8 + 0x227c2);
  return 0xffffffffffffffff;
}


// ==== 000227fc  FUN_000227fc  size=24

undefined4 FUN_000227fc(void)

{
  __android_log_print(5,DAT_00022814 + 0x2280a,DAT_00022818 + 0x2280c,DAT_0002281c + 0x2280e);
  return 0;
}


// ==== 00022820  FUN_00022820  size=24

undefined4 FUN_00022820(void)

{
  __android_log_print(5,DAT_00022838 + 0x2282e,DAT_0002283c + 0x22830,DAT_00022840 + 0x22832);
  return 0;
}


// ==== 00022844  FUN_00022844  size=26

undefined8 FUN_00022844(void)

{
  __android_log_print(5,DAT_00022860 + 0x22852,DAT_00022864 + 0x22854,DAT_00022868 + 0x22856);
  return 0;
}


// ==== 0002286c  FUN_0002286c  size=26

undefined8 FUN_0002286c(void)

{
  __android_log_print(5,DAT_00022888 + 0x2287a,DAT_0002288c + 0x2287c,DAT_00022890 + 0x2287e);
  return 0;
}


// ==== 000228b4  FUN_000228b4  size=206

int FUN_000228b4(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  pbVar3 = *(byte **)(DAT_00022990 + 0x228be);
  DataMemoryBarrier(0x1b);
  puVar6 = (undefined4 *)(DAT_00022994 + 0x228ca);
  if (((*pbVar3 & 1) == 0) && (iVar1 = __cxa_guard_acquire(pbVar3), iVar1 != 0)) {
    uVar2 = dlsym(0xffffffff,DAT_00022998 + 0x22970);
    *(undefined4 *)*puVar6 = uVar2;
    __cxa_guard_release(pbVar3);
  }
  piVar4 = (int *)*puVar6;
  if (*piVar4 != 0) {
    __android_log_print(4,DAT_0002299c + 0x228d6,DAT_000229a0 + 0x228e0,DAT_000229a4 + 0x228e2);
    iVar1 = (*(code *)*piVar4)(DAT_000229a8 + 0x228ec);
    iVar5 = 0;
    if (iVar1 != 0) {
      iVar5 = android_dlopen_ext(DAT_000229ac + 0x22900,0x1002);
      if (iVar5 == 0) {
        __android_log_print(5,DAT_000229b0 + 0x22922,DAT_000229bc + 0x22956,DAT_000229c0 + 0x22958);
        return 0;
      }
      __android_log_print(4,DAT_000229b0 + 0x22922,DAT_000229b4 + 0x2292c,DAT_000229b8 + 0x2292e);
    }
    return iVar5;
  }
  __android_log_print(4,DAT_0002299c + 0x228d6,DAT_000229c4 + 0x22940,DAT_000229c8 + 0x22942);
  return 0;
}


// ==== 000229cc  FUN_000229cc  size=58

void FUN_000229cc(long *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  long lVar3;
  char *pcVar4;
  char *extraout_r2;
  char *pcVar5;
  char *local_18;
  
  puVar2 = (undefined4 *)__errno();
  *puVar2 = 0;
  lVar3 = strtol(param_2,&local_18,10);
  pcVar4 = (char *)*puVar2;
  pcVar1 = pcVar4;
  pcVar5 = extraout_r2;
  if (pcVar4 == (char *)0x0) {
    pcVar5 = param_2 + param_3;
    pcVar1 = local_18;
  }
  if (pcVar4 != (char *)0x0 || pcVar1 != pcVar5) {
    lVar3 = FUN_00022a08();
  }
  *param_1 = lVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// ==== 00022a08  FUN_00022a08  size=38

void FUN_00022a08(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)__cxa_allocate_exception(4);
  uVar2 = *(undefined4 *)(DAT_00022a34 + 0x22a1c);
  uVar3 = *(undefined4 *)(DAT_00022a38 + 0x22a1e);
  *piVar1 = *(int *)(DAT_00022a30 + 0x22a1a) + 8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar1,uVar2,uVar3);
}


// ==== 00022a3c  src_JniUtils__00022a3c  size=224

void src_JniUtils__00022a3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  FILE *__stream;
  int iVar4;
  uint uVar5;
  pthread_t __target_thread;
  int *piVar6;
  char local_70 [64];
  undefined8 local_30 [2];
  int local_20;
  
  piVar6 = *(int **)(DAT_00022b1c + 0x22a50);
  local_20 = *piVar6;
  local_30[0] = 0;
  local_30[1] = 0;
  local_70[0x20] = '\0';
  local_70[0x21] = '\0';
  local_70[0x22] = '\0';
  local_70[0x23] = '\0';
  local_70[0x24] = '\0';
  local_70[0x25] = '\0';
  local_70[0x26] = '\0';
  local_70[0x27] = '\0';
  local_70[0x28] = '\0';
  local_70[0x29] = '\0';
  local_70[0x2a] = '\0';
  local_70[0x2b] = '\0';
  local_70[0x2c] = '\0';
  local_70[0x2d] = '\0';
  local_70[0x2e] = '\0';
  local_70[0x2f] = '\0';
  local_70[0x10] = '\0';
  local_70[0x11] = '\0';
  local_70[0x12] = '\0';
  local_70[0x13] = '\0';
  local_70[0x14] = '\0';
  local_70[0x15] = '\0';
  local_70[0x16] = '\0';
  local_70[0x17] = '\0';
  local_70[0x18] = '\0';
  local_70[0x19] = '\0';
  local_70[0x1a] = '\0';
  local_70[0x1b] = '\0';
  local_70[0x1c] = '\0';
  local_70[0x1d] = '\0';
  local_70[0x1e] = '\0';
  local_70[0x1f] = '\0';
  local_70[0] = '\0';
  local_70[1] = '\0';
  local_70[2] = '\0';
  local_70[3] = '\0';
  local_70[4] = '\0';
  local_70[5] = '\0';
  local_70[6] = '\0';
  local_70[7] = '\0';
  local_70[8] = '\0';
  local_70[9] = '\0';
  local_70[10] = '\0';
  local_70[0xb] = '\0';
  local_70[0xc] = '\0';
  local_70[0xd] = '\0';
  local_70[0xe] = '\0';
  local_70[0xf] = '\0';
  local_70[0x30] = '\0';
  local_70[0x31] = '\0';
  local_70[0x32] = '\0';
  local_70[0x33] = '\0';
  local_70[0x34] = '\0';
  local_70[0x35] = '\0';
  local_70[0x36] = '\0';
  local_70[0x37] = '\0';
  local_70[0x38] = '\0';
  local_70[0x39] = '\0';
  local_70[0x3a] = '\0';
  local_70[0x3b] = '\0';
  local_70[0x3c] = '\0';
  local_70[0x3d] = '\0';
  local_70[0x3e] = '\0';
  local_70[0x3f] = '\0';
  _Var2 = getpid();
  uVar3 = gettid();
  FUN_00022b2c(local_70);
  __stream = fopen(local_70,(char *)(DAT_00022b20 + 0x22a96));
  if (__stream != (FILE *)0x0) {
    _Var2 = 0x10;
    __fread_chk(local_30,1,0xf,__stream,0x10,uVar3);
    fclose(__stream);
    iVar4 = __strlen_chk(local_30,0x10);
    uVar5 = iVar4 - 1;
    if (-1 < (int)uVar5) {
      do {
        cVar1 = *(char *)((int)local_30 + uVar5);
        if (cVar1 != '\r' && cVar1 != '\n') break;
        *(undefined1 *)((int)local_30 + uVar5) = 0;
        uVar5 = uVar5 - 1;
      } while (uVar5 < 0x80000000);
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,*(code **)(*param_1 + 0x10),_Var2);
  if (iVar4 != 0) {
    __android_log_print(6,DAT_00022b24 + 0x22b14,DAT_00022b28 + 0x22b16,iVar4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((char)local_30[0] != '\0') {
    __target_thread = pthread_self();
    pthread_setname_np(__target_thread,(char *)local_30);
  }
  if (*piVar6 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 00022b2c  FUN_00022b2c  size=22

void FUN_00022b2c(char *param_1)

{
  vsnprintf(param_1,0x40,(char *)(DAT_00022b44 + 0x22b3c),&stack0x00000000);
  return;
}


// ==== 00022b48  src_JniUtils__00022b48  size=36

void src_JniUtils__00022b48(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00022b6c + 0x22b64,DAT_00022b70 + 0x22b66,iVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00022b74  FUN_00022b74  size=20

void FUN_00022b74(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int local_10 [2];
  
  FUN_00022b88(param_1,param_2,param_3,param_4,local_10);
  return;
}


// ==== 00022b88  FUN_00022b88  size=116

void FUN_00022b88(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  uint local_20;
  uint uStack_1c;
  int local_14;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  piVar3 = *(int **)(DAT_00022bfc + 0x22b9a);
  local_14 = *piVar3;
  uVar4 = FUN_00022c00((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2),&local_20);
  *param_5 = (local_20 ^ uVar1) - uVar1;
  param_5[1] = ((uStack_1c ^ uVar1) - uVar1) - (uint)((local_20 ^ uVar1) < uVar1);
  uVar2 = (int)(param_4 ^ param_2) >> 0x1f;
  uVar1 = (uint)uVar4 ^ uVar2;
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1 - uVar2,
                     (((uint)((ulonglong)uVar4 >> 0x20) ^ uVar2) - uVar2) - (uint)(uVar1 < uVar2));
  }
  return;
}


// ==== 00022c00  FUN_00022c00  size=540

undefined8 FUN_00022c00(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    if (param_4 != 0) {
      param_2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = 0;
      }
      param_1 = 0;
      goto LAB_00022dca;
    }
    if (param_5 != (uint *)0x0) {
      param_5[1] = 0;
      FUN_0002303c(param_1,param_3);
      *param_5 = extraout_r1;
    }
LAB_00022d36:
    param_1 = FUN_00022e1c(param_1,param_3);
    param_2 = 0;
    goto LAB_00022dca;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_00022dca;
    if (param_1 == 0) {
      param_1 = param_2;
      param_3 = param_4;
      if (param_5 != (uint *)0x0) {
        *param_5 = 0;
        FUN_0002303c(param_2,param_4);
        param_5[1] = extraout_r1_00;
      }
      goto LAB_00022d36;
    }
    if ((param_4 & param_4 - 1) == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_4 - 1 & param_2;
      }
      bVar2 = (byte)param_4;
      bVar3 = (byte)(param_4 >> 8);
      bVar4 = (byte)(param_4 >> 0x10);
      bVar1 = (byte)(param_4 >> 0x18);
      param_1 = param_2 >>
                LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      param_2 = 0;
      goto LAB_00022dca;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x1f) {
      uVar5 = uVar6 + 1;
      goto LAB_00022d54;
    }
  }
  else {
    if (param_4 == 0) {
      if ((param_3 & param_3 - 1) == 0) {
        if (param_5 != (uint *)0x0) {
          *param_5 = param_3 - 1 & param_1;
          param_5[1] = 0;
        }
        if (param_3 != 1) {
          bVar2 = (byte)param_3;
          bVar3 = (byte)(param_3 >> 8);
          bVar4 = (byte)(param_3 >> 0x10);
          bVar1 = (byte)(param_3 >> 0x18);
          uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          iVar10 = param_2 << 1;
          param_2 = param_2 >> uVar6;
          param_1 = iVar10 << (~uVar6 & 0x1f) | param_1 >> (uVar6 & 0x1f);
        }
        goto LAB_00022dca;
      }
      uVar5 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 0x21;
      if (uVar5 == 0x20) goto LAB_00022d12;
      if (uVar5 < 0x20) {
        uVar11 = 0;
        uVar13 = param_1 << (0x20 - uVar5 & 0xff);
        uVar9 = param_2 << (0x20 - uVar5 & 0xff) | param_1 >> (uVar5 & 0xff);
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar6 = 0;
        if (uVar5 != 0) goto LAB_00022d6c;
      }
      else {
        uVar6 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 1;
        uVar13 = param_2 << (0x40 - uVar5 & 0xff) | param_1 >> (uVar6 & 0xff);
        uVar9 = param_2 >> (uVar6 & 0xff);
        uVar6 = param_1 << (0x40 - uVar5 & 0xff);
        uVar7 = 0;
LAB_00022d6c:
        uVar12 = 0;
        do {
          uVar7 = uVar7 << 1 | uVar9 >> 0x1f;
          uVar8 = uVar9 << 1 | uVar13 >> 0x1f;
          uVar11 = (int)(~uVar7 + param_4 + CARRY4(~uVar8,param_3)) >> 0x1f;
          uVar9 = uVar8 - (param_3 & uVar11);
          uVar7 = (uVar7 - (param_4 & uVar11)) - (uint)(uVar8 < (param_3 & uVar11));
          uVar11 = uVar11 & 1;
          uVar13 = uVar13 << 1 | uVar6 >> 0x1f;
          uVar6 = uVar12 | uVar6 << 1;
          uVar5 = uVar5 - 1;
          uVar12 = uVar11;
        } while (uVar5 != 0);
      }
      param_2 = uVar6 >> 0x1f | uVar13 << 1;
      param_1 = uVar6 * 2 + uVar11;
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar9;
        param_5[1] = uVar7;
      }
      goto LAB_00022dca;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x20) {
      uVar5 = uVar6 + 1;
      if (uVar5 == 0x20) {
LAB_00022d12:
        uVar7 = 0;
        uVar5 = 0x20;
        uVar9 = param_2;
        uVar13 = param_1;
      }
      else {
LAB_00022d54:
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar9 = param_1 >> (uVar5 & 0xff) | param_2 << (0x1f - uVar6 & 0xff);
        uVar13 = param_1 << (0x1f - uVar6 & 0xff);
      }
      uVar6 = 0;
      goto LAB_00022d6c;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  param_1 = 0;
  param_2 = 0;
LAB_00022dca:
  return CONCAT44(param_2,param_1);
}


// ==== 00022e1c  FUN_00022e1c  size=60

void FUN_00022e1c(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    FUN_0002301c();
    return;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00022e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0002300b + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return;
    }
    return;
  }
  return;
}


// ==== 0002301c  FUN_0002301c  size=2

void FUN_0002301c(void)

{
  return;
}


// ==== 00023034  FUN_00023034  size=20

void FUN_00023034(void *param_1,size_t param_2)

{
  (*DAT_00024fe8)(param_1,0,param_2);
  return;
}


// ==== 0002303c  FUN_0002303c  size=16

void FUN_0002303c(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_0002304c(param_1,param_2,&local_8);
  return;
}


// ==== 0002304c  FUN_0002304c  size=74

uint FUN_0002304c(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_0002301c();
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x0002307c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_00023231 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


