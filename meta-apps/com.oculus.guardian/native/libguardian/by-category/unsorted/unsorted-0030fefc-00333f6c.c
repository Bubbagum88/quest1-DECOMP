// unsorted part 4 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0030fefc  Guardian::BlackS6OsDialogTick  [checklist]
//   0030ffc4  Guardian::BlackS6Enter  [checklist]
//   003149c0  OVR::Guardian::GuardianInput::vfunction34  [class]
//   003149c8  OVR::Guardian::GuardianInput::vfunction35  [class]
//   003149d4  OVR::Guardian::GuardianInput::vfunction36  [class]
//   003149e0  OVR::Guardian::GuardianInput::vfunction37  [class]
//   003149e8  OVR::Guardian::GuardianInput::vfunction38  [class]
//   003149f0  OVR::Guardian::GuardianInput::vfunction40  [class]
//   00314a54  OVR::Guardian::GuardianInput::vfunction42  [class]
//   00314c38  FUN_00314c38  [none]
//   00314c44  FUN_00314c44  [none]
//   00314de8  FUN_00314de8  [none]
//   00314e68  FUN_00314e68  [none]
//   00314ec0  FUN_00314ec0  [none]
//   00314fac  FUN_00314fac  [none]
//   00315004  FUN_00315004  [none]
//   003150f0  FUN_003150f0  [none]
//   003158f8  FUN_003158f8  [none]
//   0031598c  FUN_0031598c  [none]
//   00315e68  FUN_00315e68  [none]
//   00315ed0  FUN_00315ed0  [none]
//   00316544  FUN_00316544  [none]
//   00316864  FUN_00316864  [none]
//   00316904  FUN_00316904  [none]
//   003169e8  FUN_003169e8  [none]
//   00316c40  FUN_00316c40  [none]
//   00316cac  FUN_00316cac  [none]
//   00316e20  FUN_00316e20  [none]
//   00316e54  FUN_00316e54  [none]
//   00316fc4  FUN_00316fc4  [none]
//   00317034  FUN_00317034  [none]
//   003171e4  FUN_003171e4  [none]
//   00317234  FUN_00317234  [none]
//   003173c4  FUN_003173c4  [none]
//   00317440  FUN_00317440  [none]
//   00317494  FUN_00317494  [none]
//   003174e8  FUN_003174e8  [none]
//   0031753c  FUN_0031753c  [none]
//   0031758c  FUN_0031758c  [none]
//   0031b678  FUN_0031b678  [none]
//   0031b744  FUN_0031b744  [none]
//   0031b7f0  FUN_0031b7f0  [none]
//   0031b86c  FUN_0031b86c  [none]
//   0031b8d0  FUN_0031b8d0  [none]
//   0031b940  FUN_0031b940  [none]
//   0031ba74  FUN_0031ba74  [none]
//   0031bb14  FUN_0031bb14  [none]
//   0031bbb4  FUN_0031bbb4  [none]
//   0031bc34  FUN_0031bc34  [none]
//   0031bcc4  FUN_0031bcc4  [none]
//   0031bcfc  FUN_0031bcfc  [none]
//   0031be34  FUN_0031be34  [none]
//   0031bef0  FUN_0031bef0  [none]
//   0031bf9c  FUN_0031bf9c  [none]
//   0031bff4  FUN_0031bff4  [none]
//   0031c09c  FUN_0031c09c  [none]
//   0031c194  FUN_0031c194  [none]
//   0031c550  fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>::vfunction1  [class]
//   0031c5bc  FUN_0031c5bc  [none]
//   0031c618  FUN_0031c618  [none]
//   0031c734  FUN_0031c734  [none]
//   0031c7ac  FUN_0031c7ac  [none]
//   0031c7dc  FUN_0031c7dc  [none]
//   0031c884  FUN_0031c884  [none]
//   0031c92c  FUN_0031c92c  [none]
//   0031ca54  FUN_0031ca54  [none]
//   0031cad8  FUN_0031cad8  [none]
//   0031cb90  FUN_0031cb90  [none]
//   0031cd7c  FUN_0031cd7c  [none]
//   0031ced0  FUN_0031ced0  [none]
//   0031d058  FUN_0031d058  [none]
//   0031d104  FUN_0031d104  [none]
//   0031d768  FUN_0031d768  [none]
//   0031d824  FUN_0031d824  [none]
//   0031d908  FUN_0031d908  [none]
//   0031d9f0  FUN_0031d9f0  [none]
//   0031da78  FUN_0031da78  [none]
//   0031db60  FUN_0031db60  [none]
//   0031dbe4  FUN_0031dbe4  [none]
//   0031dc5c  FUN_0031dc5c  [none]
//   00328964  FUN_00328964  [none]
//   00328970  FUN_00328970  [none]
//   003289c4  FUN_003289c4  [none]
//   00328a18  FUN_00328a18  [none]
//   00328a6c  FUN_00328a6c  [none]
//   00328abc  FUN_00328abc  [none]
//   00329ea8  FUN_00329ea8  [none]
//   00329eb8  OVR::Guardian::GuardianMapDataMgr::vfunction3  [class]
//   00329ef4  OVR::Guardian::GuardianMapDataMgr::vfunction4  [class]
//   0032a100  FUN_0032a100  [none]
//   0032a13c  OVR::Guardian::GuardianMapDataMgr::vfunction5  [class]
//   0032a470  FUN_0032a470  [none]
//   0032a53c  OVR::Guardian::GuardianMapDataMgr::vfunction22  [class]
//   0032a67c  OVR::Guardian::GuardianMapDataMgr::vfunction6  [class]
//   0032a7ac  OVR::Guardian::GuardianMapDataMgr::vfunction7  [class]
//   003330e0  FUN_003330e0  [none]
//   00333128  OVR::Guardian::DebugBoolMenuItem::DebugBoolMenuItem  [symbol]
//   0033323c  OVR::Guardian::DebugBoolMenuItem::vfunction3  [class]
//   00333250  OVR::Guardian::DebugBoolMenuItem::vfunction6  [class]
//   00333320  FUN_00333320  [none]
//   0033338c  FUN_0033338c  [none]
//   00333540  FUN_00333540  [none]
//   00333708  FUN_00333708  [none]
//   003337e4  FUN_003337e4  [none]
//   00333838  FUN_00333838  [none]
//   00333980  FUN_00333980  [none]
//   00333c44  FUN_00333c44  [none]
//   00333c7c  FUN_00333c7c  [none]
//   00333d48  FUN_00333d48  [none]
//   00333dc8  FUN_00333dc8  [none]
//   00333f08  FUN_00333f08  [none]
//   00333f6c  FUN_00333f6c  [none]

// ==== 0030fefc  OVR::Guardian::OSDialogDisplayingState::vfunction3  size=200

void __thiscall
OVR::Guardian::OSDialogDisplayingState::vfunction3
          (OSDialogDisplayingState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  ~OSDialogDisplayingState *p_Var2;
  OSDialogDisplayingState_vftable *pOVar3;
  ulong uVar4;
  char *pcVar5;
  vfunction3 *pvVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auVar7 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  OSDialogDisplayingState_vftable *pOVar8;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pOVar8 = this[3].vftablePtr;
  this[2].vftablePtr =
       (OSDialogDisplayingState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pOVar8);
  p_Var2 = this[1].vftablePtr[5].~OSDialogDisplayingState;
  local_2c = 0;
  auVar7 = (**(code **)(*(long *)p_Var2 + 0x160))
                     (p_Var2,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_);
  pOVar3 = this[1].vftablePtr;
  pvVar6 = pOVar3[5].vfunction3;
  if (pvVar6 == (vfunction3 *)0x0) {
LAB_0030ff94:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*(long *)pvVar6 + 0x18))(pvVar6);
    auVar7._8_8_ = extraout_var;
    auVar7._0_8_ = extraout_d0;
    if ((uVar4 & 1) == 0) {
      pOVar3 = this[1].vftablePtr;
      goto LAB_0030ff94;
    }
    uVar4 = (**(code **)(*(long *)this[1].vftablePtr[6].~OSDialogDisplayingState + 0x70))();
    auVar7._8_8_ = extraout_var_00;
    auVar7._0_8_ = extraout_d0_00;
    if ((uVar4 & 1) != 0) goto LAB_0030ffa0;
    pOVar3 = this[1].vftablePtr;
    pcVar5 = "osDialogNotDisplayingEvent";
  }
  src_StateMachine__003dec5c
            (auVar7,pOVar8,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pOVar3,pcVar5);
LAB_0030ffa0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030ffc4  OVR::Guardian::OSDialogDisplayingState::vfunction4  size=116

void __thiscall
OVR::Guardian::OSDialogDisplayingState::vfunction4
          (OSDialogDisplayingState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  OSDialogDisplayingState_vftable *pOVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pOVar4 = (OSDialogDisplayingState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pOVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pOVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "OS Dialog Displaying - stop pushing black",param_1._8_8_,param_2,
                        param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030fffc to 00310003 has its CatchHandler @ 00310038 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003149c0  OVR::Guardian::GuardianInput::vfunction34  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction34
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_003158f8(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x38,
               param_1._0_8_,(undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003149c8  OVR::Guardian::GuardianInput::vfunction35  size=12

undefined1 __thiscall OVR::Guardian::GuardianInput::vfunction35(GuardianInput *this)

{
  return *(undefined1 *)((long)(this->data).offset_0x38 + 8);
}


// ==== 003149d4  OVR::Guardian::GuardianInput::vfunction36  size=12

undefined1 __thiscall OVR::Guardian::GuardianInput::vfunction36(GuardianInput *this)

{
  return *(undefined1 *)((long)(this->data).offset_0x38 + 0x30);
}


// ==== 003149e0  OVR::Guardian::GuardianInput::vfunction37  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction37
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_0031598c(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)(this->data).offset_0x38,
               (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003149e8  OVR::Guardian::GuardianInput::vfunction38  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction38
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00315ed0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x38,
               (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003149f0  OVR::Guardian::GuardianInput::vfunction40  size=100

void __thiscall
OVR::Guardian::GuardianInput::vfunction40(GuardianInput *this,long param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 *in_x8;
  
  uVar1 = DAT_00528278;
  if ((uint)param_1 < 3) {
    memcpy(in_x8,&this[(param_1 & 0xffffffffU) * 2 + 0x3c].data.field_0x18,0x90);
    return;
  }
  *(undefined8 *)((long)in_x8 + 0x7c) = 0;
  *(undefined8 *)((long)in_x8 + 0x74) = 0;
  in_x8[0xe] = 0;
  in_x8[0xd] = 0;
  in_x8[0xc] = 0;
  in_x8[0xb] = 0;
  in_x8[10] = 0;
  in_x8[9] = 0;
  in_x8[8] = 0;
  in_x8[7] = 0;
  in_x8[6] = 0;
  in_x8[5] = 0;
  in_x8[4] = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  in_x8[1] = 0;
  *in_x8 = uVar1;
  *(undefined8 *)((long)in_x8 + 0x84) = uVar1;
  *(undefined4 *)((long)in_x8 + 0x8c) = 0;
  return;
}


// ==== 00314a54  OVR::Guardian::GuardianInput::vfunction42  size=12

long __thiscall OVR::Guardian::GuardianInput::vfunction42(GuardianInput *this)

{
  return (long)&this[0x3c].data.field_0x18;
}


// ==== 00314c38  FUN_00314c38  size=12

undefined ** FUN_00314c38(void)

{
  return &std::__ndk1::
          __bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>
          ::typeinfo.classTypeinfoPtr;
}


// ==== 00314c44  FUN_00314c44  size=288

void FUN_00314c44(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_9[1] - *param_9 >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 2;
  lVar3 = *local_50 - *param_9;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 00314cec to 00314cf7 has its CatchHandler @ 00314d64 */
  FUN_002ce924(param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314de8  FUN_00314de8  size=48

void FUN_00314de8(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  
  lVar1 = *(long *)(param_2 + 8);
  uVar2 = *(undefined8 *)(lVar1 + 0x10b0);
  fVar3 = *(float *)(lVar1 + 0x10b8);
  uVar4 = *(undefined8 *)(lVar1 + 0x24);
  fVar5 = *(float *)(lVar1 + 0x2c);
  uVar6 = *(undefined8 *)(lVar1 + 0x10a0);
  param_1[1] = *(undefined8 *)(lVar1 + 0x10a8);
  *param_1 = uVar6;
  param_1[2] = CONCAT44((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                        (float)uVar2 + (float)uVar4);
  *(float *)(param_1 + 3) = fVar3 + fVar5;
  return;
}


// ==== 00314e68  FUN_00314e68  size=12

undefined ** FUN_00314e68(void)

{
  return &OVR::Guardian::GuardianInput::
          InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0::typeinfo.
          classTypeinfoPtr;
}


// ==== 00314ec0  FUN_00314ec0  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00314ec0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  char local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(**(code **)(**(long **)(param_2 + 8) + 0x68))();
  (**(code **)(*plVar4 + 8))(&local_48);
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  if (local_2c == '\0') {
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[1] = uVar3;
    *param_1 = uVar2;
  }
  else {
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined4 *)(param_1 + 3) = local_30;
    param_1[2] = local_38;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314fac  FUN_00314fac  size=12

undefined ** FUN_00314fac(void)

{
  return &OVR::Guardian::GuardianInput::
          InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1::typeinfo.
          classTypeinfoPtr;
}


// ==== 00315004  FUN_00315004  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00315004(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  char local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(**(code **)(**(long **)(param_2 + 8) + 0x60))();
  (**(code **)(*plVar4 + 8))(&local_48);
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  if (local_2c == '\0') {
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[1] = uVar3;
    *param_1 = uVar2;
  }
  else {
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined4 *)(param_1 + 3) = local_30;
    param_1[2] = local_38;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003150f0  FUN_003150f0  size=12

undefined ** FUN_003150f0(void)

{
  return &OVR::Guardian::GuardianInput::
          InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2::typeinfo.
          classTypeinfoPtr;
}


// ==== 003158f8  FUN_003158f8  size=120

void FUN_003158f8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  mutex *pmVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_9 + 0x30) = 0;
  pmVar2 = (mutex *)FUN_002cd194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
  auVar3 = FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_40,"inputReplay",param_11,param_12,param_13,param_14,param_15
                        ,param_16);
                    /* try { // try from 00315930 to 0031593b has its CatchHandler @ 00315970 */
  FUN_00315850(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar2,local_40,
               param_11,param_12,param_13,param_14,param_15,param_16);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031598c  FUN_0031598c  size=1244

ulong FUN_0031598c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *__ptr;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  char *pcVar6;
  long *plVar7;
  undefined2 *puVar8;
  ulong extraout_x0;
  byte *pbVar9;
  float *pfVar10;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar11;
  undefined8 extraout_var;
  undefined1 auVar12 [16];
  undefined8 extraout_var_00;
  float fVar13;
  long lVar14;
  
  if (*(long *)(param_9 + 0x80) != 0) {
    __ptr = (undefined8 *)calloc(1,0x20);
    auVar12._8_8_ = extraout_var;
    auVar12._0_8_ = extraout_d0;
    if (__ptr == (undefined8 *)0x0) {
      plVar3 = (long *)0x0;
    }
    else {
      __ptr[1] = "null";
      *(undefined4 *)(__ptr + 2) = 1;
      FUN_002ff0c4(__ptr,0);
      *(undefined4 *)(__ptr + 2) = 7;
      plVar3 = (long *)FUN_002fb360((long)__ptr);
      puVar4 = (undefined8 *)malloc(8);
      *plVar3 = (long)puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0x73656c706d6173;
        *(undefined1 *)(*plVar3 + 7) = 0;
      }
      auVar12 = FUN_002ff0c4(plVar3,0);
      *(undefined4 *)(plVar3 + 2) = 8;
    }
    pfVar10 = *(float **)(param_9 + 0x18);
    if (pfVar10 != *(float **)(param_9 + 0x20)) {
      do {
        if ((__ptr != (undefined8 *)0x0) && ((int)plVar3[2] == 8)) {
          puVar4 = (undefined8 *)FUN_002fb360((long)plVar3);
          auVar12._8_8_ = extraout_var_00;
          auVar12._0_8_ = extraout_d0_00;
          if (puVar4 != (undefined8 *)0x0) {
            FUN_002ff0c4(puVar4,0);
            *(undefined4 *)(puVar4 + 2) = 7;
            plVar5 = (long *)FUN_002fb360((long)puVar4);
            pcVar6 = (char *)malloc(0xb);
            *plVar5 = (long)pcVar6;
            uVar1 = s_timeInSecs_002170e0._0_8_;
            if (pcVar6 != (char *)0x0) {
              pcVar6[7] = 'e';
              pcVar6[8] = 'c';
              pcVar6[9] = 's';
              pcVar6[10] = '\0';
              *(undefined8 *)pcVar6 = uVar1;
              *(undefined1 *)(*plVar5 + 10) = 0;
            }
            lVar14 = *(long *)(pfVar10 + 8);
            auVar12 = FUN_002ff0c4(plVar5,0);
            *(undefined4 *)(plVar5 + 2) = 5;
            plVar5[1] = lVar14;
            if (*(int *)(puVar4 + 2) == 7) {
              plVar5 = (long *)FUN_002fb360((long)puVar4);
              puVar4 = (undefined8 *)malloc(0xf);
              *plVar5 = (long)puVar4;
              if (puVar4 != (undefined8 *)0x0) {
                uVar1 = CONCAT17(s_controllerPose_00220b51[7],s_controllerPose_00220b51._0_7_);
                *(ulong *)((long)puVar4 + 7) =
                     CONCAT71(s_controllerPose_00220b51._8_7_,s_controllerPose_00220b51[7]);
                *puVar4 = uVar1;
                *(undefined1 *)(*plVar5 + 0xe) = 0;
              }
              FUN_002ff0c4(plVar5,0);
              *(undefined4 *)(plVar5 + 2) = 7;
              plVar7 = (long *)FUN_002fb360((long)plVar5);
              pcVar6 = (char *)malloc(9);
              *plVar7 = (long)pcVar6;
              uVar1 = s_rotation_0021b8a4._0_8_;
              if (pcVar6 != (char *)0x0) {
                pcVar6[8] = '\0';
                *(undefined8 *)pcVar6 = uVar1;
                *(undefined1 *)(*plVar7 + 8) = 0;
              }
              FUN_002ff0c4(plVar7,0);
              *(undefined4 *)(plVar7 + 2) = 7;
              puVar4 = (undefined8 *)FUN_002fb360((long)plVar7);
              puVar8 = (undefined2 *)malloc(2);
              *puVar4 = puVar8;
              if (puVar8 != (undefined2 *)0x0) {
                *puVar8 = 0x78;
              }
              fVar13 = *pfVar10;
              FUN_002ff0c4(puVar4,0);
              dVar11 = (double)fVar13;
              *(undefined4 *)(puVar4 + 2) = 5;
              puVar4[1] = dVar11;
              if ((int)plVar7[2] == 7) {
                puVar4 = (undefined8 *)FUN_002fb360((long)plVar7);
                puVar8 = (undefined2 *)malloc(2);
                *puVar4 = puVar8;
                if (puVar8 != (undefined2 *)0x0) {
                  *puVar8 = 0x79;
                }
                fVar13 = pfVar10[1];
                FUN_002ff0c4(puVar4,0);
                dVar11 = (double)fVar13;
                *(undefined4 *)(puVar4 + 2) = 5;
                puVar4[1] = dVar11;
                if ((int)plVar7[2] == 7) {
                  puVar4 = (undefined8 *)FUN_002fb360((long)plVar7);
                  puVar8 = (undefined2 *)malloc(2);
                  *puVar4 = puVar8;
                  if (puVar8 != (undefined2 *)0x0) {
                    *puVar8 = 0x7a;
                  }
                  fVar13 = pfVar10[2];
                  FUN_002ff0c4(puVar4,0);
                  dVar11 = (double)fVar13;
                  *(undefined4 *)(puVar4 + 2) = 5;
                  puVar4[1] = dVar11;
                  if ((int)plVar7[2] == 7) {
                    puVar4 = (undefined8 *)FUN_002fb360((long)plVar7);
                    puVar8 = (undefined2 *)malloc(2);
                    *puVar4 = puVar8;
                    if (puVar8 != (undefined2 *)0x0) {
                      *puVar8 = 0x77;
                    }
                    fVar13 = pfVar10[3];
                    FUN_002ff0c4(puVar4,0);
                    dVar11 = (double)fVar13;
                    *(undefined4 *)(puVar4 + 2) = 5;
                    puVar4[1] = dVar11;
                  }
                }
              }
              auVar12._8_8_ = 0;
              auVar12._0_8_ = dVar11;
              if ((int)plVar5[2] == 7) {
                plVar5 = (long *)FUN_002fb360((long)plVar5);
                pcVar6 = (char *)malloc(0xc);
                *plVar5 = (long)pcVar6;
                uVar1 = s_translation_0021be41._0_8_;
                if (pcVar6 != (char *)0x0) {
                  pcVar6[8] = 'i';
                  pcVar6[9] = 'o';
                  pcVar6[10] = 'n';
                  pcVar6[0xb] = '\0';
                  *(undefined8 *)pcVar6 = uVar1;
                  *(undefined1 *)(*plVar5 + 0xb) = 0;
                }
                FUN_002ff0c4(plVar5,0);
                *(undefined4 *)(plVar5 + 2) = 7;
                puVar4 = (undefined8 *)FUN_002fb360((long)plVar5);
                puVar8 = (undefined2 *)malloc(2);
                *puVar4 = puVar8;
                if (puVar8 != (undefined2 *)0x0) {
                  *puVar8 = 0x78;
                }
                fVar13 = pfVar10[4];
                FUN_002ff0c4(puVar4,0);
                auVar12._8_8_ = 0;
                auVar12._0_8_ = (double)fVar13;
                *(undefined4 *)(puVar4 + 2) = 5;
                puVar4[1] = (double)fVar13;
                if ((int)plVar5[2] == 7) {
                  puVar4 = (undefined8 *)FUN_002fb360((long)plVar5);
                  puVar8 = (undefined2 *)malloc(2);
                  *puVar4 = puVar8;
                  if (puVar8 != (undefined2 *)0x0) {
                    *puVar8 = 0x79;
                  }
                  fVar13 = pfVar10[5];
                  FUN_002ff0c4(puVar4,0);
                  auVar12._8_8_ = 0;
                  auVar12._0_8_ = (double)fVar13;
                  *(undefined4 *)(puVar4 + 2) = 5;
                  puVar4[1] = (double)fVar13;
                  if ((int)plVar5[2] == 7) {
                    puVar4 = (undefined8 *)FUN_002fb360((long)plVar5);
                    puVar8 = (undefined2 *)malloc(2);
                    *puVar4 = puVar8;
                    if (puVar8 != (undefined2 *)0x0) {
                      *puVar8 = 0x7a;
                    }
                    fVar13 = pfVar10[6];
                    FUN_002ff0c4(puVar4,0);
                    auVar12._8_8_ = 0;
                    auVar12._0_8_ = (double)fVar13;
                    *(undefined4 *)(puVar4 + 2) = 5;
                    puVar4[1] = (double)fVar13;
                  }
                }
              }
            }
          }
        }
        pfVar10 = pfVar10 + 10;
      } while (pfVar10 != *(float **)(param_9 + 0x20));
    }
    pbVar9 = *(byte **)(param_10 + 0x10);
    if ((*param_10 & 1) == 0) {
      pbVar9 = param_10 + 1;
    }
    uVar2 = FUN_00315e68(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x60,__ptr,pbVar9,param_12,param_13,param_14,param_15,param_16);
    param_9 = (ulong)uVar2;
    if (__ptr != (undefined8 *)0x0) {
      FUN_002ff0c4(__ptr,1);
      free(__ptr);
      return extraout_x0;
    }
  }
  return param_9;
}


// ==== 00315e68  FUN_00315e68  size=104

uint FUN_00315e68(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_9 + 0x20);
  if (plVar3 == (long *)0x0) {
    auVar5._8_8_ = param_11;
    auVar5._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::bad_function_call::~bad_function_call
              ((bad_function_call *)0x0,auVar5,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffc0,param_11,param_10,lVar4,unaff_x29,unaff_x30,unaff_x19,
               in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  }
  uVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,&stack0xffffffffffffffd0,&stack0xffffffffffffffc8);
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315ed0  FUN_00315ed0  size=1620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00315ed0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  long lVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar19;
  undefined4 extraout_s0_01;
  undefined4 uVar20;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar21;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar22;
  undefined8 extraout_var_06;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  float local_b8;
  double local_b0;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_9 + 0xb0) != 0) {
    __ptr = (undefined8 *)calloc(1,0x20);
    if (__ptr != (undefined8 *)0x0) {
      __ptr[1] = "null";
      *(undefined4 *)(__ptr + 2) = 1;
    }
    pbVar17 = *(byte **)(param_10 + 0x10);
    if ((*param_10 & 1) == 0) {
      pbVar17 = param_10 + 1;
    }
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_03;
    uVar12 = FUN_00315e68(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_9 + 0x90,__ptr,pbVar17,param_12,param_13,param_14,param_15,param_16)
    ;
    if ((uVar12 & 1) != 0) {
      local_a0 = (undefined8 *)0x0;
      local_98 = (undefined8 *)0x0;
      local_90 = (undefined8 *)0x0;
      puVar13 = FUN_002f9994((long)__ptr,"samples");
      dVar11 = DAT_0020f8c0;
      dVar10 = DAT_0020f780;
      uVar9 = _UNK_0020f568;
      uVar8 = _DAT_0020f560;
      uVar20 = extraout_s0_00;
      uVar21 = extraout_var_00;
      uVar22 = extraout_var_04;
      if ((puVar13 != (undefined8 *)0x0) && (0 < *(int *)(puVar13 + 3))) {
        uVar12 = 0;
        do {
          local_c0 = 0;
          local_b8 = 0.0;
          uStack_c8 = uVar9;
          local_d0 = uVar8;
          if ((*(int *)(puVar13 + 2) - 7U < 2) && ((int)uVar12 < *(int *)(puVar13 + 3))) {
            uVar1 = 0;
            if (uVar12 >> 4 != 0) {
              uVar1 = 0x20 - (int)LZCOUNT(uVar12 >> 4);
            }
            iVar2 = 0;
            if (uVar1 != 0) {
              iVar2 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
            }
            lVar18 = *(long *)(puVar13[1] + (ulong)uVar1 * 8) + (long)(int)(iVar2 + uVar12) * 0x20;
          }
          else {
            lVar18 = 0;
          }
          puVar14 = FUN_002f9994(lVar18,"timeInSecs");
          fVar19 = 0.0;
          if (puVar14 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar14 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar14[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar14[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar14[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          local_b0 = (double)fVar19;
          puVar14 = FUN_002f9994(lVar18,"controllerPose");
          puVar15 = FUN_002f9994((long)puVar14,"rotation");
          puVar16 = FUN_002f9994((long)puVar15,"x");
          fVar19 = 0.0;
          if (puVar16 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar16 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar16[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar16[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar16[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          local_d0 = CONCAT44(local_d0._4_4_,fVar19);
          puVar16 = FUN_002f9994((long)puVar15,"y");
          fVar19 = 0.0;
          if (puVar16 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar16 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar16[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar16[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar16[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          local_d0 = CONCAT44(fVar19,(undefined4)local_d0);
          puVar16 = FUN_002f9994((long)puVar15,"z");
          fVar19 = 0.0;
          if (puVar16 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar16 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar16[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar16[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar16[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          uStack_c8 = CONCAT44(uStack_c8._4_4_,fVar19);
          puVar15 = FUN_002f9994((long)puVar15,"w");
          fVar19 = 0.0;
          if (puVar15 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar15 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar15[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar15[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar15[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          uStack_c8 = CONCAT44(fVar19,(undefined4)uStack_c8);
          puVar14 = FUN_002f9994((long)puVar14,"translation");
          puVar15 = FUN_002f9994((long)puVar14,"x");
          fVar19 = 0.0;
          if (puVar15 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar15 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar15[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar15[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar15[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          local_c0 = CONCAT44(local_c0._4_4_,fVar19);
          puVar15 = FUN_002f9994((long)puVar14,"y");
          fVar19 = 0.0;
          if (puVar15 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar15 + 2);
            if (iVar2 == 3) {
              fVar19 = (float)(long)puVar15[1];
            }
            else if (iVar2 == 4) {
              fVar19 = (float)(ulong)puVar15[1];
            }
            else {
              fVar19 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar15[1];
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    fVar19 = (float)dVar7;
                  }
                  else {
                    fVar19 = 3.4028235e+38;
                  }
                }
                else {
                  fVar19 = -3.4028235e+38;
                }
              }
            }
          }
          local_c0 = CONCAT44(fVar19,(undefined4)local_c0);
          puVar14 = FUN_002f9994((long)puVar14,"z");
          uVar20 = extraout_s0_01;
          uVar21 = extraout_var_01;
          uVar22 = extraout_var_05;
          local_b8 = 0.0;
          if (puVar14 != (undefined8 *)0x0) {
            iVar2 = *(int *)(puVar14 + 2);
            if (iVar2 == 3) {
              local_b8 = (float)(long)puVar14[1];
            }
            else if (iVar2 == 4) {
              local_b8 = (float)(ulong)puVar14[1];
            }
            else {
              local_b8 = 0.0;
              if (iVar2 == 5) {
                dVar7 = (double)puVar14[1];
                uVar20 = SUB84(dVar7,0);
                uVar21 = (undefined4)((ulong)dVar7 >> 0x20);
                uVar22 = 0;
                if (dVar11 <= dVar7) {
                  if (dVar7 <= dVar10) {
                    local_b8 = (float)dVar7;
                  }
                  else {
                    local_b8 = 3.4028235e+38;
                  }
                }
                else {
                  local_b8 = -3.4028235e+38;
                }
              }
            }
          }
          if (local_98 == local_90) {
                    /* try { // try from 00316488 to 00316493 has its CatchHandler @ 00316528 */
            auVar5._4_4_ = uVar21;
            auVar5._0_4_ = uVar20;
            auVar5._8_8_ = uVar22;
            FUN_00317234(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_a0,&local_d0,pbVar17,param_12,param_13,param_14,param_15,
                         param_16);
            uVar20 = extraout_s0_02;
            uVar21 = extraout_var_02;
            uVar22 = extraout_var_06;
          }
          else {
            local_98[1] = uStack_c8;
            *local_98 = local_d0;
            *(float *)(local_98 + 3) = local_b8;
            local_98[2] = local_c0;
            uVar20 = SUB84(local_b0,0);
            uVar21 = (undefined4)((ulong)local_b0 >> 0x20);
            uVar22 = 0;
            local_98[4] = local_b0;
            local_98 = local_98 + 5;
          }
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < *(int *)(puVar13 + 3));
      }
      if ((undefined8 **)(param_9 + 0x40) != &local_a0) {
        auVar6._4_4_ = uVar21;
        auVar6._0_4_ = uVar20;
        auVar6._8_8_ = uVar22;
                    /* try { // try from 003164b8 to 003164bb has its CatchHandler @ 00316524 */
        FUN_00317034(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined8 **)(param_9 + 0x40),local_a0,local_98,param_12,param_13,param_14,
                     param_15,param_16);
      }
      if (local_a0 != (undefined8 *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      FUN_002ff0c4(__ptr,1);
      free(__ptr);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00316544  FUN_00316544  size=764

long * FUN_00316544(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  float fVar8;
  uint uVar9;
  ulong uVar10;
  void *extraout_x0;
  void *extraout_x0_00;
  undefined8 *puVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  ulong unaff_x27;
  ulong uVar15;
  undefined1 extraout_b0;
  undefined1 uVar16;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar17;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar18;
  char extraout_var_02;
  char extraout_var_03;
  char cVar19;
  char extraout_var_04;
  char extraout_var_05;
  char cVar20;
  char extraout_var_06;
  char extraout_var_07;
  char cVar21;
  char extraout_var_08;
  char extraout_var_09;
  char cVar22;
  char extraout_var_10;
  char extraout_var_11;
  char cVar23;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar24;
  undefined8 extraout_var_14;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  long *local_80 [3];
  long local_68;
  
  uVar29 = param_3._4_4_;
  fVar28 = param_3._0_4_;
  uVar27 = param_2._4_4_;
  uVar25 = param_2._0_4_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = FUN_002e56c4(param_9 + 3,param_10);
  uVar15 = param_9[1];
  uVar16 = extraout_b0;
  uVar17 = extraout_var;
  cVar18 = extraout_var_01;
  cVar19 = extraout_var_03;
  cVar20 = extraout_var_05;
  cVar21 = extraout_var_07;
  cVar22 = extraout_var_09;
  cVar23 = extraout_var_11;
  uVar24 = extraout_var_13;
  if (uVar15 != 0) {
    cVar18 = POPCOUNT((char)(uVar15 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar15 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar15 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar15 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar15 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar15 >> 0x38));
    uVar24 = 0;
    uVar7 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),1);
    uVar16 = (undefined1)uVar7;
    uVar17 = (undefined1)((ushort)uVar7 >> 8);
    uVar5 = CONCAT13(cVar19,CONCAT12(cVar18,uVar7));
    if (uVar5 < 2) {
      unaff_x27 = uVar15 - 1 & uVar10;
    }
    else {
      unaff_x27 = uVar10;
      if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        unaff_x27 = uVar10 - uVar12 * uVar15;
      }
    }
    puVar11 = *(undefined8 **)(*param_9 + unaff_x27 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar11, plVar14 != (long *)0x0)) {
      __n = *(size_t *)(param_10 + 8);
      __s2 = *(byte **)(param_10 + 0x10);
      if ((*param_10 & 1) == 0) {
        __s2 = param_10 + 1;
        __n = (ulong)(*param_10 >> 1);
      }
      do {
        uVar12 = plVar14[1];
        if (uVar12 != uVar10) {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar15 - 1;
          }
          else if (uVar15 <= uVar12) {
            uVar3 = 0;
            if (uVar15 != 0) {
              uVar3 = uVar12 / uVar15;
            }
            uVar12 = uVar12 - uVar3 * uVar15;
          }
          if (uVar12 != unaff_x27) break;
        }
        bVar2 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          pvVar13 = (void *)plVar14[4];
          if ((bVar2 & 1) == 0) {
            pvVar13 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar12 = 0;
              while (*(byte *)((long)plVar14 + uVar12 + 0x11) == __s2[uVar12]) {
                uVar12 = uVar12 + 1;
                if (bVar2 >> 1 == uVar12) goto LAB_00316760;
              }
              goto LAB_003166b4;
            }
          }
          else if (__n != 0) {
            uVar9 = memcmp(pvVar13,__s2,__n);
            pvVar13 = (void *)(ulong)uVar9;
            uVar16 = extraout_b0_00;
            uVar17 = extraout_var_00;
            cVar18 = extraout_var_02;
            cVar19 = extraout_var_04;
            cVar20 = extraout_var_06;
            cVar21 = extraout_var_08;
            cVar22 = extraout_var_10;
            cVar23 = extraout_var_12;
            uVar24 = extraout_var_14;
            if (uVar9 != 0) goto LAB_003166b4;
          }
LAB_00316760:
          uVar24 = 0;
          local_80[0] = plVar14;
          goto LAB_00316808;
        }
LAB_003166b4:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  auVar6[1] = uVar17;
  auVar6[0] = uVar16;
  auVar6[2] = cVar18;
  auVar6[3] = cVar19;
  auVar6[4] = cVar20;
  auVar6[5] = cVar21;
  auVar6[6] = cVar22;
  auVar6[7] = cVar23;
  auVar6._8_8_ = uVar24;
  FUN_00316864((long *)local_80,auVar6,CONCAT44(uVar27,uVar25),CONCAT44(uVar29,fVar28),param_4,
               param_5,param_6,param_7,param_8,(long)param_9,uVar10,param_11,param_12,param_13,
               param_14,param_15,param_16);
  fVar26 = (float)(param_9[3] + 1);
  if (uVar15 != 0) {
    fVar28 = *(float *)(param_9 + 4) * (float)uVar15;
    uVar29 = 0;
    pvVar13 = extraout_x0;
    if (fVar26 <= fVar28) goto LAB_00316774;
  }
  fVar8 = fVar26 / *(float *)(param_9 + 4);
  uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
  uVar12 = (ulong)fVar8;
  if (uVar12 <= uVar15) {
    uVar12 = uVar15;
  }
                    /* try { // try from 00316730 to 00316737 has its CatchHandler @ 00316840 */
  FUN_00316904(ZEXT416((uint)fVar8),ZEXT416((uint)fVar26),CONCAT44(uVar29,fVar28),param_4,param_5,
               param_6,param_7,param_8,param_9,uVar12,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar15 = param_9[1];
  pvVar13 = extraout_x0_00;
  if ((uVar15 & uVar15 - 1) == 0) {
    unaff_x27 = uVar15 - 1 & uVar10;
  }
  else {
    unaff_x27 = uVar10;
    if (uVar15 <= uVar10) {
      uVar12 = 0;
      if (uVar15 != 0) {
        uVar12 = uVar10 / uVar15;
      }
      unaff_x27 = uVar10 - uVar12 * uVar15;
    }
  }
LAB_00316774:
  plVar14 = *(long **)(*param_9 + unaff_x27 * 8);
  if (plVar14 == (long *)0x0) {
    plVar14 = param_9 + 2;
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
    *(long **)(*param_9 + unaff_x27 * 8) = plVar14;
    if (*local_80[0] != 0) {
      uVar10 = *(ulong *)(*local_80[0] + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar10 = uVar10 & uVar15 - 1;
      }
      else if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        uVar10 = uVar10 - uVar12 * uVar15;
      }
      *(long **)(*param_9 + uVar10 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
  }
  uVar24 = 1;
  param_9[3] = param_9[3] + 1;
LAB_00316808:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar13,uVar24);
  }
  return local_80[0];
}


// ==== 00316864  FUN_00316864  size=128

void FUN_00316864(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  puVar3 = param_13;
  pvVar2 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x58,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = (long)pvVar2;
  param_1[1] = param_10 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 003168a4 to 003168a7 has its CatchHandler @ 003168e4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar2 + 0x10),(byte *)*param_13,param_12,puVar3,param_14,param_15,param_16,
               param_17);
  lVar4 = *param_1;
  *(undefined8 *)((long)pvVar2 + 0x50) = 0;
  *(undefined8 *)((long)pvVar2 + 0x48) = 0;
  *(undefined8 *)((long)pvVar2 + 0x40) = 0;
  *(undefined8 *)((long)pvVar2 + 0x38) = 0;
  *(undefined8 *)((long)pvVar2 + 0x30) = 0;
  *(undefined8 *)((long)pvVar2 + 0x28) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(lVar4 + 8) = param_11;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 00316904  FUN_00316904  size=228

void FUN_00316904(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,ulong param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined2 uVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  ulong extraout_x1;
  ulong uVar7;
  undefined1 extraout_b0;
  undefined1 uVar8;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar9;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar10;
  char extraout_var_02;
  char extraout_var_03;
  char cVar11;
  char extraout_var_04;
  char extraout_var_05;
  char cVar12;
  char extraout_var_06;
  char extraout_var_07;
  char cVar13;
  char extraout_var_08;
  char extraout_var_09;
  char cVar14;
  char extraout_var_10;
  char extraout_var_11;
  char cVar15;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar16;
  undefined8 extraout_var_14;
  float fVar17;
  undefined4 uVar18;
  
  fVar17 = param_2._0_4_;
  uVar18 = param_2._4_4_;
  uVar8 = param_1[0];
  uVar9 = param_1[1];
  cVar10 = param_1[2];
  cVar11 = param_1[3];
  cVar12 = param_1[4];
  cVar13 = param_1[5];
  cVar14 = param_1[6];
  cVar15 = param_1[7];
  uVar16 = param_1._8_8_;
  if (param_10 - 1 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = param_10;
    if ((param_10 & param_10 - 1) != 0) {
      uVar5 = std::__ndk1::__next_prime
                        (param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1;
      uVar8 = extraout_b0;
      uVar9 = extraout_var;
      cVar10 = extraout_var_01;
      cVar11 = extraout_var_03;
      cVar12 = extraout_var_05;
      cVar13 = extraout_var_07;
      cVar14 = extraout_var_09;
      cVar15 = extraout_var_11;
      uVar16 = extraout_var_13;
    }
  }
  uVar7 = param_9[1];
  uVar6 = uVar5;
  if (uVar7 < uVar5) goto LAB_003169c8;
  if (uVar7 <= uVar5) {
    return;
  }
  fVar17 = (float)(ulong)param_9[3];
  uVar18 = 0;
  fVar4 = fVar17 / *(float *)(param_9 + 4);
  uVar8 = SUB41(fVar4,0);
  uVar9 = (undefined1)((uint)fVar4 >> 8);
  cVar10 = (char)((uint)fVar4 >> 0x10);
  cVar11 = (char)((uint)fVar4 >> 0x18);
  cVar12 = '\0';
  cVar13 = '\0';
  cVar14 = '\0';
  cVar15 = '\0';
  uVar6 = (ulong)fVar4;
  if (uVar7 < 3) {
LAB_003169b0:
    auVar1[1] = uVar9;
    auVar1[0] = uVar8;
    auVar1[2] = cVar10;
    auVar1[3] = cVar11;
    auVar1[4] = cVar12;
    auVar1[5] = cVar13;
    auVar1[6] = cVar14;
    auVar1[7] = cVar15;
    auVar1._8_8_ = 0;
    uVar6 = std::__ndk1::__next_prime
                      (auVar1,(ulong)(uint)fVar17,param_3,param_4,param_5,param_6,param_7,param_8,
                       uVar6,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar8 = extraout_b0_00;
    uVar9 = extraout_var_00;
    cVar10 = extraout_var_02;
    cVar11 = extraout_var_04;
    cVar12 = extraout_var_06;
    cVar13 = extraout_var_08;
    cVar14 = extraout_var_10;
    cVar15 = extraout_var_12;
    uVar16 = extraout_var_14;
  }
  else {
    cVar10 = POPCOUNT((char)(uVar7 >> 0x10));
    cVar11 = POPCOUNT((char)(uVar7 >> 0x18));
    cVar12 = POPCOUNT((char)(uVar7 >> 0x20));
    cVar13 = POPCOUNT((char)(uVar7 >> 0x28));
    cVar14 = POPCOUNT((char)(uVar7 >> 0x30));
    cVar15 = POPCOUNT((char)(uVar7 >> 0x38));
    uVar16 = 0;
    uVar3 = NEON_uaddlv(CONCAT17(cVar15,CONCAT16(cVar14,CONCAT15(cVar13,CONCAT14(cVar12,CONCAT13(
                                                  cVar11,CONCAT12(cVar10,CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7)))))))),1);
    uVar8 = (undefined1)uVar3;
    uVar9 = (undefined1)((ushort)uVar3 >> 8);
    if (1 < CONCAT13(cVar11,CONCAT12(cVar10,uVar3))) goto LAB_003169b0;
    if (1 < uVar6) {
      uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
    }
  }
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  if (uVar7 <= uVar6) {
    return;
  }
LAB_003169c8:
  auVar2[1] = uVar9;
  auVar2[0] = uVar8;
  auVar2[2] = cVar10;
  auVar2[3] = cVar11;
  auVar2[4] = cVar12;
  auVar2[5] = cVar13;
  auVar2[6] = cVar14;
  auVar2[7] = cVar15;
  auVar2._8_8_ = uVar16;
  FUN_003169e8(auVar2,CONCAT44(uVar18,fVar17),param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 003169e8  FUN_003169e8  size=600

void FUN_003169e8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  uint uVar5;
  undefined2 uVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  void *pvVar10;
  void *this;
  ulong uVar11;
  char *__s2;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  char cVar18;
  char cVar19;
  
  if (param_10 == 0) {
    pvVar10 = (void *)*param_9;
    *param_9 = 0;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    param_9[1] = 0;
  }
  else {
    if (param_10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar10 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    this = (void *)*param_9;
    *param_9 = (long)pvVar10;
    if (this != (void *)0x0) {
      operator_delete(this);
    }
    uVar11 = 0;
    param_9[1] = param_10;
    do {
      *(undefined8 *)(*param_9 + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_10);
    plVar12 = (long *)param_9[2];
    if (plVar12 != (long *)0x0) {
      uVar11 = plVar12[1];
      cVar18 = POPCOUNT((char)(param_10 >> 0x10));
      cVar19 = POPCOUNT((char)(param_10 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(param_10 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(param_10 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(param_10 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(param_10 >> 0x20)),
                                                              CONCAT13(cVar19,CONCAT12(cVar18,
                                                  CONCAT11(POPCOUNT((char)(param_10 >> 8)),
                                                           POPCOUNT((char)param_10)))))))),1);
      uVar5 = CONCAT13(cVar19,CONCAT12(cVar18,uVar6));
      if (uVar5 < 2) {
        uVar11 = uVar11 & param_10 - 1;
      }
      else if (param_10 <= uVar11) {
        uVar16 = 0;
        if (param_10 != 0) {
          uVar16 = uVar11 / param_10;
        }
        uVar11 = uVar11 - uVar16 * param_10;
      }
      *(long **)(*param_9 + uVar11 * 8) = param_9 + 2;
      if ((long *)*plVar12 != (long *)0x0) {
        plVar13 = (long *)*plVar12;
        do {
          uVar16 = plVar13[1];
          if (uVar5 < 2) {
            uVar16 = uVar16 & param_10 - 1;
          }
          else if (param_10 <= uVar16) {
            uVar4 = 0;
            if (param_10 != 0) {
              uVar4 = uVar16 / param_10;
            }
            uVar16 = uVar16 - uVar4 * param_10;
          }
          if (uVar16 != uVar11) {
            if (*(long *)(*param_9 + uVar16 * 8) == 0) {
              *(long **)(*param_9 + uVar16 * 8) = plVar12;
              uVar11 = uVar16;
            }
            else {
              plVar15 = (long *)*plVar13;
              plVar14 = plVar13;
              if (plVar15 == (long *)0x0) {
                plVar17 = (long *)0x0;
              }
              else {
                bVar2 = *(byte *)(plVar13 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar13[3];
                }
                do {
                  plVar17 = plVar15;
                  bVar1 = *(byte *)(plVar17 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar17[3];
                  }
                  if (__n != sVar3) goto LAB_00316bec;
                  __s2 = (char *)plVar17[4];
                  __s1 = (char *)((long)plVar13 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar13[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar17 + 0x11);
                  }
                  pcVar7 = (char *)((long)plVar13 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar8 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar8 != 0) {
                      if (*pcVar7 != *__s2) goto LAB_00316bec;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar7 = pcVar7 + 1;
                      sVar8 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar9 = memcmp(__s1,__s2,__n), iVar9 != 0))
                  goto LAB_00316bec;
                  plVar15 = (long *)*plVar17;
                  plVar14 = plVar17;
                } while ((long *)*plVar17 != (long *)0x0);
                plVar17 = (long *)0x0;
              }
LAB_00316bec:
              *plVar12 = (long)plVar17;
              *plVar14 = **(long **)(*param_9 + uVar16 * 8);
              **(undefined8 **)(*param_9 + uVar16 * 8) = plVar13;
              plVar13 = plVar12;
            }
          }
          plVar15 = (long *)*plVar13;
          plVar12 = plVar13;
          plVar13 = plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00316c40  FUN_00316c40  size=108

void FUN_00316c40(long param_1,void *param_2)

{
  void *pvVar1;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if (param_2 == (void *)0x0) {
      return;
    }
  }
  else {
    pvVar1 = *(void **)((long)param_2 + 0x40);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x48) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x28);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x30) = pvVar1;
      operator_delete(pvVar1);
    }
    if ((*(byte *)((long)param_2 + 0x10) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x20));
    }
  }
  operator_delete(param_2);
  return;
}


// ==== 00316cac  FUN_00316cac  size=372

void FUN_00316cac(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,void *param_10,void *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  void *extraout_x1;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  long lStack_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = (long)param_11 - (long)param_10 >> 4;
  lVar5 = param_9[2];
  __dest = (void *)*param_9;
  if ((ulong)(lVar5 - (long)__dest >> 4) < uVar6) {
    pvVar3 = param_10;
    pvVar4 = param_11;
    if (__dest != (void *)0x0) {
      param_9[1] = (long)__dest;
      operator_delete(__dest);
      lVar5 = 0;
      *param_9 = 0;
      param_9[1] = 0;
      param_9[2] = 0;
      pvVar3 = extraout_x1;
      param_1 = extraout_q0;
    }
    if ((long)param_11 - (long)param_10 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pvVar3,
                 pvVar4,param_12,param_13,param_14,param_15,param_16);
    }
    uVar1 = uVar6;
    if (uVar6 <= (ulong)(lVar5 >> 3)) {
      uVar1 = lVar5 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    FUN_002ce614(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                 pvVar4,param_12,param_13,param_14,param_15,param_16);
    lStack_78 = param_9[1];
    local_70 = lStack_78 + uVar6 * 0x10;
    pvVar3 = param_10;
  }
  else {
    uVar1 = param_9[1] - (long)__dest >> 4;
    pvVar3 = (void *)((long)param_10 + (param_9[1] - (long)__dest));
    if (uVar6 <= uVar1) {
      pvVar3 = param_11;
    }
    __n = (long)pvVar3 - (long)param_10;
    if (__n != 0) {
      memmove(__dest,param_10,__n);
    }
    if (uVar6 <= uVar1) {
      param_9[1] = (long)__dest + __n;
      goto LAB_00316de4;
    }
    lStack_78 = param_9[1];
    local_70 = lStack_78 + (uVar6 - ((ulong)(lStack_78 - *param_9) >> 4)) * 0x10;
  }
  FUN_002ce658(param_9 + 2,pvVar3,(long)param_11,&lStack_78);
  param_9[1] = lStack_78;
LAB_00316de4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00316e20  FUN_00316e20  size=52

long * FUN_00316e20(long *param_1,byte *param_2)

{
  long *plVar1;
  
  plVar1 = FUN_00316e54(param_1,param_2);
  if (plVar1 != (long *)0x0) {
    FUN_00316fc4(param_1,plVar1);
    plVar1 = (long *)0x1;
  }
  return plVar1;
}


// ==== 00316e54  FUN_00316e54  size=368

long * FUN_00316e54(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *__s1;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar5 = FUN_002e56c4(param_1 + 3,param_2);
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar10 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar10 < 2) {
      uVar11 = uVar9 - 1 & uVar5;
    }
    else {
      uVar11 = uVar5;
      if (uVar9 <= uVar5) {
        uVar11 = 0;
        if (uVar9 != 0) {
          uVar11 = uVar5 / uVar9;
        }
        uVar11 = uVar5 - uVar11 * uVar9;
      }
    }
    puVar6 = *(undefined8 **)(*param_1 + uVar11 * 8);
    if (puVar6 != (undefined8 *)0x0) {
      plVar8 = (long *)*puVar6;
      if (plVar8 == (long *)0x0) {
        return (long *)0x0;
      }
      __n = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        __n = (ulong)(*param_2 >> 1);
      }
      do {
        uVar7 = plVar8[1];
        if (uVar7 == uVar5) {
          bVar2 = *(byte *)(plVar8 + 2);
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = plVar8[3];
          }
          if (sVar1 == __n) {
            __s1 = (void *)plVar8[4];
            if ((bVar2 & 1) == 0) {
              __s1 = (void *)((long)plVar8 + 0x11);
            }
            if ((bVar2 & 1) == 0) {
              if (__n == 0) {
                return plVar8;
              }
              uVar7 = 0;
              while (*(byte *)((long)plVar8 + uVar7 + 0x11) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar2 >> 1 == uVar7) {
                  return plVar8;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar8;
              }
              iVar4 = memcmp(__s1,__s2,__n);
              if (iVar4 == 0) {
                return plVar8;
              }
            }
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != uVar11) {
            return (long *)0x0;
          }
        }
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00316fc4  FUN_00316fc4  size=112

long FUN_00316fc4(long *param_1,long *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_2;
  FUN_0030d28c(&local_50,param_1,param_2);
  pvVar2 = local_50;
  local_50 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    FUN_00316c40((long)auStack_48,pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317034  FUN_00317034  size=432

void FUN_00317034(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *extraout_x1;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar12;
  
  uVar12 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  lVar7 = param_9[2];
  puVar4 = (undefined8 *)*param_9;
  uVar11 = ((long)param_11 - (long)param_10 >> 3) * -0x3333333333333333;
  lVar8 = lVar7 - (long)puVar4 >> 3;
  if (uVar11 < (ulong)(lVar8 * -0x3333333333333333) || uVar11 + lVar8 * 0x3333333333333333 == 0) {
    lVar7 = param_9[1] - (long)puVar4 >> 3;
    puVar5 = (undefined8 *)((long)param_10 + (param_9[1] - (long)puVar4));
    puVar6 = puVar5;
    if (uVar11 < (ulong)(lVar7 * -0x3333333333333333) || uVar11 + lVar7 * 0x3333333333333333 == 0) {
      puVar6 = param_11;
    }
    if (puVar6 != param_10) {
      do {
        if (param_10 != puVar4) {
          uVar10 = *param_10;
          puVar4[1] = param_10[1];
          *puVar4 = uVar10;
          uVar10 = param_10[2];
          *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_10 + 3);
          puVar4[2] = uVar10;
        }
        puVar1 = param_10 + 4;
        param_10 = param_10 + 5;
        puVar4[4] = *puVar1;
        puVar4 = puVar4 + 5;
      } while (param_10 != puVar6);
    }
    if (uVar11 < (ulong)(lVar7 * -0x3333333333333333) || uVar11 + lVar7 * 0x3333333333333333 == 0) {
      param_9[1] = puVar4;
    }
    else {
      puVar4 = (undefined8 *)param_9[1];
      while (puVar6 != param_11) {
        uVar10 = *puVar5;
        puVar4[1] = puVar5[1];
        *puVar4 = uVar10;
        uVar10 = puVar5[2];
        *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar5 + 3);
        puVar4[2] = uVar10;
        puVar4[4] = puVar5[4];
        puVar4 = puVar4 + 5;
        puVar5 = puVar5 + 5;
        puVar6 = puVar5;
      }
      param_9[1] = puVar4;
    }
  }
  else {
    puVar5 = param_10;
    puVar6 = param_11;
    if (puVar4 != (undefined8 *)0x0) {
      param_9[1] = puVar4;
      operator_delete(puVar4);
      lVar7 = 0;
      *param_9 = 0;
      param_9[1] = 0;
      param_9[2] = 0;
      puVar5 = extraout_x1;
      uVar10 = extraout_d0;
      uVar12 = extraout_var;
    }
    if (0x666666666666666 < uVar11) {
      auVar2._8_8_ = uVar12;
      auVar2._0_8_ = uVar10;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar5,
                 puVar6,param_12,param_13,param_14,param_15,param_16);
    }
    uVar9 = (lVar7 >> 3) * -0x6666666666666666;
    if (uVar11 <= uVar9) {
      uVar11 = uVar9;
    }
    if (0x333333333333332 < (ulong)((lVar7 >> 3) * -0x3333333333333333)) {
      uVar11 = 0x666666666666666;
    }
    auVar3._8_8_ = uVar12;
    auVar3._0_8_ = uVar10;
    FUN_003171e4(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar11,
                 puVar6,param_12,param_13,param_14,param_15,param_16);
    puVar4 = (undefined8 *)param_9[1];
    if (param_10 != param_11) {
      do {
        uVar10 = *param_10;
        puVar4[1] = param_10[1];
        *puVar4 = uVar10;
        uVar10 = param_10[2];
        *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_10 + 3);
        puVar4[2] = uVar10;
        puVar5 = param_10 + 4;
        param_10 = param_10 + 5;
        puVar4[4] = *puVar5;
        puVar4 = puVar4 + 5;
      } while (param_10 != param_11);
    }
    param_9[1] = puVar4;
  }
  return;
}


// ==== 003171e4  FUN_003171e4  size=80

void FUN_003171e4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x666666666666667) {
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x28,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *param_9 = pvVar1;
    param_9[1] = pvVar1;
    param_9[2] = (void *)((long)pvVar1 + param_10 * 0x28);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00317234  FUN_00317234  size=400

void FUN_00317234(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  void *local_60;
  void *local_58;
  undefined8 *local_50;
  long local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar5 = (param_9[1] - *param_9 >> 3) * -0x3333333333333333;
  uVar2 = lVar5 + 1;
  if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               lVar5,param_12,param_13,param_14,param_15,param_16);
  }
  lVar6 = param_9[2] - *param_9 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar2 = 0x666666666666666;
  }
  FUN_003173c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,uVar2,lVar5
               ,param_9 + 2,param_13,param_14,param_15,param_16);
  uVar8 = *param_10;
  local_50[1] = param_10[1];
  *local_50 = uVar8;
  uVar8 = param_10[2];
  *(undefined4 *)(local_50 + 3) = *(undefined4 *)(param_10 + 3);
  local_50[2] = uVar8;
  local_50[4] = param_10[4];
  puVar3 = local_50 + 5;
  local_60 = (void *)*param_9;
  pvVar9 = (void *)param_9[1];
  local_50 = (undefined8 *)local_60;
  if (pvVar9 != local_60) {
    do {
      uVar8 = *(undefined8 *)((long)pvVar9 + -0x28);
      *(undefined8 *)((long)local_58 + -0x20) = *(undefined8 *)((long)pvVar9 + -0x20);
      *(undefined8 *)((long)local_58 + -0x28) = uVar8;
      uVar8 = *(undefined8 *)((long)pvVar9 + -0x18);
      *(undefined4 *)((long)local_58 + -0x10) = *(undefined4 *)((long)pvVar9 + -0x10);
      *(undefined8 *)((long)local_58 + -0x18) = uVar8;
      puVar1 = (undefined8 *)((long)pvVar9 + -8);
      pvVar9 = (void *)((long)pvVar9 + -0x28);
      *(undefined8 *)((long)local_58 + -8) = *puVar1;
      local_58 = (void *)((long)local_58 + -0x28);
    } while (local_60 != pvVar9);
    local_60 = (void *)*param_9;
    local_50 = (undefined8 *)param_9[1];
  }
  *param_9 = (long)local_58;
  param_9[1] = (long)puVar3;
  lVar5 = param_9[2];
  param_9[2] = local_48;
  if ((long)local_50 - (long)local_60 != 0) {
    local_50 = (undefined8 *)
               ((long)local_50 +
               ((((long)local_50 - (long)local_60) - 0x28U) / 0x28 ^ 0xffffffffffffffff) * 0x28);
  }
  local_58 = local_60;
  local_48 = lVar5;
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003173c4  FUN_003173c4  size=124

void FUN_003173c4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x666666666666666 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x28,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x28);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 0x28);
  return;
}


// ==== 00317440  FUN_00317440  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00317440(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_005281f8 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005281f8,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam00000000005281f0 = _UNK_0020f638;
    _DAT_005281e8 = _DAT_0020f630;
    __cxa_guard_release((undefined4 *)&DAT_005281f8,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00317494  FUN_00317494  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00317494(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 003174e8  FUN_003174e8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003174e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0031753c  FUN_0031753c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031753c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0031758c  FUN_0031758c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031758c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0031b678  FUN_0031b678  size=204

void FUN_0031b678(char *param_1,size_t param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    puStack_50 = auStack_b0;
    puStack_58 = &stack0xffffffffffffff80;
    uStack_48 = 0xffffff80ffffffd8;
    local_60 = (undefined1 *)register0x00000008;
    iVar2 = vsnprintf(param_1,param_2,param_3,&local_60);
    if ((int)param_2 <= iVar2) {
      param_1[param_2 - 1] = '\0';
    }
    if (iVar2 < 0) {
      *param_1 = '\0';
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0031b744  FUN_0031b744  size=172

void FUN_0031b744(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 2) = 0x3f99999a;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x61) = 0;
  *(undefined8 *)((long)param_1 + 0x59) = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  uVar1 = DAT_0020f890;
  *(undefined2 *)(param_1 + 0x12) = 0x100;
  *(undefined4 *)((long)param_1 + 0x94) = 2;
  *(undefined1 *)((long)param_1 + 0xec) = 1;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xe4) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  param_1[1] = uVar1;
  *(undefined4 *)((long)param_1 + 0x34) = 0xbfd66666;
  return;
}


// ==== 0031b7f0  FUN_0031b7f0  size=124

void FUN_0031b7f0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xcccccccccccccc < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x140,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x140);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 0x140);
  return;
}


// ==== 0031b86c  FUN_0031b86c  size=100

void FUN_0031b86c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  
  FUN_0031b940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,*param_9,
               param_9[1],param_10 + 1,param_13,param_14,param_15,param_16);
  lVar1 = *param_9;
  *param_9 = param_10[1];
  param_10[1] = lVar1;
  lVar1 = param_9[1];
  param_9[1] = param_10[2];
  param_10[2] = lVar1;
  lVar1 = param_9[2];
  param_9[2] = param_10[3];
  param_10[3] = lVar1;
  *param_10 = param_10[1];
  return;
}


// ==== 0031b8d0  FUN_0031b8d0  size=112

void FUN_0031b8d0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x140;
    FUN_002e5390((long *)(lVar2 + -0x20));
    FUN_002e5390((long *)(lVar2 + -0x38));
    FUN_002e5390((long *)(lVar2 + -0x50));
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0031b940  FUN_0031b940  size=272

void FUN_0031b940(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long param_10,long param_11,long *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  
  if (param_11 != param_10) {
    lVar10 = *param_12;
    lVar8 = param_10 - param_11;
    puVar9 = (undefined8 *)(param_11 + -0x90);
    plVar6 = param_12;
    do {
      uVar11 = puVar9[-0x16];
      uVar7 = puVar9[-0x13];
      uVar5 = puVar9[-0x14];
      *(undefined8 *)(lVar10 + -0x138) = puVar9[-0x15];
      *(undefined8 *)(lVar10 + -0x140) = uVar11;
      *(undefined8 *)(lVar10 + -0x128) = uVar7;
      *(undefined8 *)(lVar10 + -0x130) = uVar5;
      uVar7 = puVar9[-0x12];
      uVar5 = 0x68;
      *(undefined8 *)(lVar10 + -0x118) = puVar9[-0x11];
      *(undefined8 *)(lVar10 + -0x120) = uVar7;
      uVar7 = puVar9[-0x10];
      *(undefined4 *)(lVar10 + -0x108) = *(undefined4 *)(puVar9 + -0xf);
      *(undefined8 *)(lVar10 + -0x110) = uVar7;
      uVar7 = *(undefined8 *)((long)puVar9 + -0x74);
      *(undefined4 *)(lVar10 + -0xfc) = *(undefined4 *)((long)puVar9 + -0x6c);
      *(undefined8 *)(lVar10 + -0x104) = uVar7;
      memcpy((void *)(lVar10 + -0xf8),puVar9 + -0xd,0x68);
      uVar7 = *puVar9;
      *(undefined8 *)(lVar10 + -0x88) = puVar9[1];
      *(undefined8 *)(lVar10 + -0x90) = uVar7;
      uVar2 = *(undefined4 *)(puVar9 + 3);
      *(undefined8 *)(lVar10 + -0x80) = puVar9[2];
      *(undefined4 *)(lVar10 + -0x78) = uVar2;
      uVar7 = *(undefined8 *)*(undefined1 (*) [16])((long)puVar9 + 0x1c);
      auVar4 = *(undefined1 (*) [16])((long)puVar9 + 0x1c);
      *(undefined8 *)(lVar10 + -0x6c) = *(undefined8 *)((long)puVar9 + 0x24);
      *(undefined8 *)(lVar10 + -0x74) = uVar7;
      uVar2 = *(undefined4 *)((long)puVar9 + 0x34);
      *(undefined8 *)(lVar10 + -100) = *(undefined8 *)((long)puVar9 + 0x2c);
      *(undefined4 *)(lVar10 + -0x5c) = uVar2;
      uVar3 = *(undefined1 *)((long)puVar9 + 0x3c);
      *(undefined4 *)(lVar10 + -0x58) = *(undefined4 *)(puVar9 + 7);
      *(undefined1 *)(lVar10 + -0x54) = uVar3;
      auVar4 = FUN_0031ba74(auVar4,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)(lVar10 + -0x50),puVar9 + 8,uVar5,plVar6,param_13,param_14
                            ,param_15,param_16);
                    /* try { // try from 0031ba08 to 0031ba0f has its CatchHandler @ 0031ba60 */
      auVar4 = FUN_0031ba74(auVar4,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)(lVar10 + -0x38),puVar9 + 0xb,uVar5,plVar6,param_13,
                            param_14,param_15,param_16);
                    /* try { // try from 0031ba18 to 0031ba1b has its CatchHandler @ 0031ba50 */
      FUN_0031bb14(auVar4,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)(lVar10 + -0x20),puVar9 + 0xe,uVar5,plVar6,param_13,param_14,
                   param_15,param_16);
      puVar1 = puVar9 + 0x11;
      lVar8 = lVar8 + 0x140;
      puVar9 = puVar9 + -0x28;
      *(undefined4 *)(lVar10 + -8) = *(undefined4 *)puVar1;
      lVar10 = *param_12 + -0x140;
      *param_12 = lVar10;
    } while (lVar8 != 0);
  }
  return;
}


// ==== 0031ba74  FUN_0031ba74  size=128

void FUN_0031ba74(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 0031bab0 to 0031bab3 has its CatchHandler @ 0031baf4 */
    auVar4 = FUN_002d29d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (param_10[1] - *param_10 >> 3) * -0x5555555555555555,param_11,param_12,
                          param_13,param_14,param_15,param_16);
    plVar2 = (long *)param_10[1];
    puVar3 = (undefined8 *)param_9[1];
    for (plVar1 = (long *)*param_10; plVar1 != plVar2; plVar1 = plVar1 + 3) {
                    /* try { // try from 0031bac4 to 0031bacf has its CatchHandler @ 0031bafc */
      auVar4 = FUN_002ce240(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                            plVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      puVar3 = puVar3 + 3;
    }
    param_9[1] = puVar3;
  }
  return;
}


// ==== 0031bb14  FUN_0031bb14  size=128

void FUN_0031bb14(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 0031bb50 to 0031bb53 has its CatchHandler @ 0031bb94 */
    auVar4 = FUN_002d29d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (param_10[1] - *param_10 >> 3) * -0x5555555555555555,param_11,param_12,
                          param_13,param_14,param_15,param_16);
    plVar2 = (long *)param_10[1];
    puVar3 = (undefined8 *)param_9[1];
    for (plVar1 = (long *)*param_10; plVar1 != plVar2; plVar1 = plVar1 + 3) {
                    /* try { // try from 0031bb64 to 0031bb6f has its CatchHandler @ 0031bb9c */
      auVar4 = FUN_002ce380(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                            plVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      puVar3 = puVar3 + 3;
    }
    param_9[1] = puVar3;
  }
  return;
}


// ==== 0031bbb4  FUN_0031bbb4  size=128

void FUN_0031bbb4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x147ae147ae147ae < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 200,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 200);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 200);
  return;
}


// ==== 0031bc34  FUN_0031bc34  size=144

void FUN_0031bc34(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  
  pauVar3 = (undefined1 (*) [16])*param_9;
  pauVar2 = (undefined1 (*) [16])param_9[1];
  lVar1 = param_10[1];
  if (pauVar2 != pauVar3) {
    do {
      pauVar2 = (undefined1 (*) [16])(pauVar2[-0xd] + 8);
      param_1 = FUN_0031bcfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (undefined8 *)(lVar1 + -200),pauVar2,param_11,param_12,param_13,
                             param_14,param_15,param_16);
      lVar1 = param_10[1] + -200;
      param_10[1] = lVar1;
    } while (pauVar3 != pauVar2);
    pauVar3 = (undefined1 (*) [16])*param_9;
  }
  *param_9 = lVar1;
  param_10[1] = pauVar3;
  lVar1 = param_9[1];
  param_9[1] = param_10[2];
  param_10[2] = lVar1;
  lVar1 = param_9[2];
  param_9[2] = param_10[3];
  param_10[3] = lVar1;
  *param_10 = param_10[1];
  return;
}


// ==== 0031bcc4  FUN_0031bcc4  size=56

void FUN_0031bcc4(undefined8 *param_1)

{
  FUN_0031bff4((long)param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0031bcfc  FUN_0031bcfc  size=184

void FUN_0031bcfc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined1 (*param_10) [16],undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(*param_10 + 8);
  uVar2 = *(undefined8 *)*param_10;
  auVar1 = *param_10;
  param_9[2] = *(undefined8 *)param_10[1];
  param_9[1] = uVar3;
  *param_9 = uVar2;
  auVar1 = FUN_0031be34(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 3,
                        (long *)(param_10[1] + 8),param_11,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 0031bd40 to 0031bd47 has its CatchHandler @ 0031be18 */
  auVar1 = FUN_0031be34(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 6,
                        (long *)(param_10 + 3),param_11,param_12,param_13,param_14,param_15,param_16
                       );
                    /* try { // try from 0031bd50 to 0031bd57 has its CatchHandler @ 0031be00 */
  FUN_0031be34(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 9,
               (long *)(param_10[4] + 8),param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = *(undefined8 *)param_10[6];
  auVar1 = param_10[6];
  param_9[0xd] = *(undefined8 *)(param_10[6] + 8);
  param_9[0xc] = uVar2;
  uVar2 = *(undefined8 *)param_10[7];
  *(undefined4 *)(param_9 + 0xf) = *(undefined4 *)(param_10[7] + 8);
  param_9[0xe] = uVar2;
                    /* try { // try from 0031bd78 to 0031bd7f has its CatchHandler @ 0031bde8 */
  auVar1 = FUN_0031bef0(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x10,(long *)(param_10 + 8),param_11,param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 0031bd88 to 0031bd8f has its CatchHandler @ 0031bdd0 */
  auVar1 = FUN_002ce240(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x13,(long *)(param_10[9] + 8),param_11,param_12,param_13,param_14
                        ,param_15,param_16);
                    /* try { // try from 0031bd98 to 0031bd9b has its CatchHandler @ 0031bdb4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x16),(byte *)(param_10 + 0xb),param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}


// ==== 0031be34  FUN_0031be34  size=156

void FUN_0031be34(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar2 = param_10[1] - *param_10 >> 2;
                    /* try { // try from 0031be74 to 0031be7b has its CatchHandler @ 0031bed0 */
    FUN_002e6adc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    lStack_48 = param_9[1];
    local_40 = lStack_48 + uVar2 * 4;
    FUN_002ce658(param_9 + 2,(void *)*param_10,param_10[1],&lStack_48);
    param_9[1] = lStack_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031bef0  FUN_0031bef0  size=140

void FUN_0031bef0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 0031bf30 to 0031bf33 has its CatchHandler @ 0031bf7c */
    FUN_0031bf9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (param_10[1] - *param_10 >> 2) * 0x6db6db6db6db6db7,param_11,param_12,param_13,
                 param_14,param_15,param_16);
    puVar2 = (undefined8 *)param_10[1];
    puVar3 = (undefined8 *)param_9[1];
    for (puVar1 = (undefined8 *)*param_10; puVar1 != puVar2;
        puVar1 = (undefined8 *)((long)puVar1 + 0x1c)) {
      uVar4 = *puVar1;
      puVar3[1] = puVar1[1];
      *puVar3 = uVar4;
      uVar4 = puVar1[2];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar3[2] = uVar4;
      puVar3 = (undefined8 *)((long)puVar3 + 0x1c);
    }
    param_9[1] = puVar3;
  }
  return;
}


// ==== 0031bf9c  FUN_0031bf9c  size=88

void FUN_0031bf9c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x924924924924925) {
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x1c,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *param_9 = pvVar1;
    param_9[1] = pvVar1;
    param_9[2] = (void *)((long)pvVar1 + param_10 * 0x1c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0031bff4  FUN_0031bff4  size=168

void FUN_0031bff4(long param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar2 != param_2) {
    *(long *)(param_1 + 0x10) = lVar2 + -200;
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar2 + -8));
    }
    pvVar1 = *(void **)(lVar2 + -0x30);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar2 + -0x28) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)(lVar2 + -0x48);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar2 + -0x40) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)(lVar2 + -0x80);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar2 + -0x78) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)(lVar2 + -0x98);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar2 + -0x90) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)(lVar2 + -0xb0);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar2 + -0xa8) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = *(long *)(param_1 + 0x10);
  }
  return;
}


// ==== 0031c09c  FUN_0031c09c  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0031c09c(void *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
            undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
  *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>_vftable **local_118;
  basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>_vftable *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = &fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>::vftable;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  uStack_58 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138[0] = &fmt::v8::detail::
                  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
                  ::vftable;
                    /* try { // try from 0031c108 to 0031c133 has its CatchHandler @ 0031c174 */
  local_108 = auStack_f0;
  local_70._8_8_ = param_3;
  local_60 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_138,
               (long ****)param_1._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3d,&local_70
               ,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  arvr::logging::log(param_1._0_4_,*this,*(ulong *)((long)this + 8),local_108,local_100);
  local_110 = &fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>::vftable;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031c194  FUN_0031c194  size=956

void FUN_0031c194(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined1 (*param_9) [16],long ****param_10,
                 undefined1 (*param_11) [16],long ****param_12,undefined1 (*param_13) [16],
                 ulong param_14,undefined8 param_15,undefined8 param_16)

{
  float fVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long ****pppplVar10;
  long ****pppplVar11;
  long ****pppplVar12;
  ulong uVar13;
  char *pcVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  undefined4 uVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar22;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 uVar23;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined8 *in_stack_ffffffffffffff70;
  long in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff80;
  undefined4 in_stack_ffffffffffffff84;
  detail *in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  
  uVar24 = param_2._0_8_;
  uVar25 = param_2._8_8_;
  uVar21 = param_1._0_4_;
  uVar22 = param_1._4_4_;
  uVar23 = param_1._8_8_;
  lVar2 = tpidr_el0;
  lVar17 = *(long *)(lVar2 + 0x28);
  if ((param_11 == (undefined1 (*) [16])0x2) && (*(short *)param_10 == 0x7d7b)) {
    if ((long)param_12 < 0) {
      if (((int)(uint)param_12 < 1) || (uVar16 = *(uint *)param_13[1], uVar16 == 0))
      goto LAB_0031c540;
    }
    else {
      uVar16 = (uint)param_12 & 0xf;
      if (((ulong)param_12 & 0xf) == 0) {
LAB_0031c540:
        pcVar14 = "argument not found";
LAB_0031c538:
        auVar6._4_4_ = uVar22;
        auVar6._0_4_ = uVar21;
        auVar6._8_8_ = uVar23;
                    /* WARNING: Subroutine does not return */
        fmt::v8::detail::error_handler::on_error
                  (auVar6,uVar24,param_3,param_4,param_5,param_6,param_7,param_8,
                   &stack0xffffffffffffff88,pcVar14,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      }
    }
    if (0xe < uVar16 - 1) goto LAB_0031c310;
    pcVar18 = *(code **)(*param_13 + 8);
    fVar1 = *(float *)*param_13;
    switch(uVar16) {
    case 1:
      FUN_0031c618((undefined8 *)param_9,(uint)fVar1);
      break;
    case 2:
      FUN_0031c884((undefined8 *)param_9,(uint)fVar1);
      break;
    case 3:
      FUN_0031c92c((undefined8 *)param_9,*(ulong *)*param_13);
      break;
    case 4:
      FUN_0031cad8((undefined8 *)param_9,*(ulong *)*param_13);
      break;
    case 5:
      FUN_0031cb90((undefined8 *)param_9,(ulong)param_10,*(ulong *)*param_13,(long)pcVar18);
      break;
    case 6:
      FUN_0031ced0((undefined8 *)param_9,(ulong)param_10,*(ulong *)*param_13,(ulong)pcVar18);
      break;
    case 7:
      FUN_0031d058(ZEXT816(0xffffffff00000000),uVar24,param_3,param_4,param_5,param_6,param_7,
                   param_8,(undefined8 *)param_9,(ulong)(((uint)fVar1 & 0xff) != 0),
                   (uint *)&stack0xffffffffffffff88,0,param_13,param_14,param_15,param_16);
      break;
    case 8:
      lVar19 = *(long *)param_9[1];
      uVar13 = lVar19 + 1;
      if (*(ulong *)(param_9[1] + 8) < uVar13) {
        (*(code *)**(undefined8 **)*param_9)(param_9);
        lVar19 = *(long *)param_9[1];
        uVar13 = lVar19 + 1;
      }
      lVar20 = *(long *)(*param_9 + 8);
      *(ulong *)param_9[1] = uVar13;
      *(char *)(lVar20 + lVar19) = SUB41(fVar1,0);
      break;
    case 9:
      FUN_0031e714(fVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)param_9);
      break;
    case 10:
      FUN_0031fad4(*(double *)*param_13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)param_9);
      break;
    case 0xb:
      auVar26._8_8_ = 0x100000020000000;
      auVar26._0_8_ = 0xffffffff00000000;
      fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
      basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                ((basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)param_9,auVar26,
                 (detail *)0x0,param_13,param_14,param_15,param_16,*(undefined8 *)*param_13,pcVar18,
                 in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                 CONCAT44(in_stack_ffffffffffffff84,in_stack_ffffffffffffff80),
                 in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                 in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8);
      break;
    case 0xc:
      FUN_00321ca4((undefined8 *)param_9,*(char **)*param_13);
      break;
    case 0xd:
      pppplVar12 = (long ****)((long)*(long *****)*param_13 + (long)pcVar18);
      param_10 = *(long *****)*param_13;
      goto LAB_0031c284;
    case 0xe:
      FUN_00321d34(ZEXT816(0xffffffff00000000),uVar24,param_3,param_4,param_5,param_6,param_7,
                   param_8,(undefined8 *)param_9,*(ulong *)*param_13,
                   (uint *)&stack0xffffffffffffff88,0,param_13,param_14,param_15,param_16);
      break;
    case 0xf:
      (*pcVar18)(*(undefined8 *)*param_13,&stack0xffffffffffffff70,&stack0xffffffffffffff88);
    }
  }
  else {
    pppplVar12 = (long ****)((long)param_10 + (long)param_11);
    if (0x1f < (long)param_11) {
      do {
        pppplVar10 = param_10;
        if ((*(char *)param_10 != '{') &&
           (pppplVar10 = (long ****)
                         memchr((void *)((long)param_10 + 1),0x7b,
                                (long)pppplVar12 - ((long)param_10 + 1)), uVar21 = extraout_s0_02,
           uVar22 = extraout_var_02, uVar23 = extraout_var_08, pppplVar10 == (long ****)0x0)) {
          auVar3._4_4_ = extraout_var_02;
          auVar3._0_4_ = extraout_s0_02;
          auVar3._8_8_ = extraout_var_08;
          FUN_00322454(auVar3,uVar24,param_3,param_4,param_5,param_6,param_7,param_8,
                       (long *)&stack0xffffffffffffff70,(char *)param_10,(char *)pppplVar12,param_12
                       ,param_13,param_14,param_15,param_16);
          break;
        }
        auVar4._4_4_ = uVar22;
        auVar4._0_4_ = uVar21;
        auVar4._8_8_ = uVar23;
        FUN_00322454(auVar4,uVar24,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&stack0xffffffffffffff70,(char *)param_10,(char *)pppplVar10,param_12,
                     param_13,param_14,param_15,param_16);
        auVar5._4_4_ = extraout_var_03;
        auVar5._0_4_ = extraout_s0_03;
        auVar5._8_8_ = extraout_var_09;
        auVar8._8_8_ = uVar25;
        auVar8._0_8_ = uVar24;
        param_10 = (long ****)
                   FUN_003220d0(auVar5,auVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                                (long)pppplVar10,(long **)pppplVar12,
                                (long *****)&stack0xffffffffffffff88,(long **)param_12,param_13,
                                param_14,param_15,param_16);
        uVar21 = extraout_s0_04;
        uVar22 = extraout_var_04;
        uVar23 = extraout_var_10;
      } while (param_10 != pppplVar12);
      goto LAB_0031c310;
    }
    pppplVar10 = param_10;
    pauVar15 = param_9;
    if (param_11 != (undefined1 (*) [16])0x0) {
      do {
        pppplVar11 = (long ****)((long)pppplVar10 + 1);
        if (*(char *)pppplVar10 == '}') {
          if ((pppplVar11 == pppplVar12) || (*(char *)pppplVar11 != '}')) {
            pcVar14 = "unmatched \'}\' in format string";
            goto LAB_0031c538;
          }
          param_9 = (undefined1 (*) [16])
                    FUN_0031c7ac((undefined1 *)param_10,(undefined1 *)pppplVar11,
                                 (undefined8 *)pauVar15);
          pppplVar11 = (long ****)((long)pppplVar10 + 2);
          param_11 = pauVar15;
          param_10 = pppplVar11;
          uVar21 = extraout_s0_01;
          uVar22 = extraout_var_01;
          uVar23 = extraout_var_07;
        }
        else {
          param_9 = pauVar15;
          if (*(char *)pppplVar10 == '{') {
            param_9 = (undefined1 (*) [16])
                      FUN_0031c7ac((undefined1 *)param_10,(undefined1 *)pppplVar10,
                                   (undefined8 *)pauVar15);
            param_11 = (undefined1 (*) [16])&stack0xffffffffffffff88;
            auVar7._4_4_ = extraout_var;
            auVar7._0_4_ = extraout_s0;
            auVar7._8_8_ = extraout_var_05;
            auVar9._8_8_ = uVar25;
            auVar9._0_8_ = uVar24;
            pppplVar11 = (long ****)
                         FUN_003220d0(auVar7,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                                      (long)pppplVar10,(long **)pppplVar12,(long *****)param_11,
                                      (long **)param_12,param_13,param_14,param_15,param_16);
            param_10 = pppplVar11;
            uVar21 = extraout_s0_00;
            uVar22 = extraout_var_00;
            uVar23 = extraout_var_06;
          }
        }
        pppplVar10 = pppplVar11;
        pauVar15 = param_9;
      } while (pppplVar11 != pppplVar12);
    }
LAB_0031c284:
    FUN_0031c7ac((undefined1 *)param_10,(undefined1 *)pppplVar12,(undefined8 *)param_9);
  }
LAB_0031c310:
  if (*(long *)(lVar2 + 0x28) != lVar17) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031c550  fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>::vfunction1  size=108

void __thiscall
fmt::v8::detail::
iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
::vfunction1(iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
             *this,ulong param_1)

{
  vfunction1 *pvVar1;
  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
  *piVar2;
  
  piVar2 = this[4].vftablePtr;
  pvVar1 = piVar2[3].vfunction1;
  if (pvVar1 < param_1) {
    (**(code **)piVar2->vfunction1)(piVar2,param_1);
    pvVar1 = piVar2[3].vfunction1;
  }
  if (param_1 <= pvVar1) {
    pvVar1 = (vfunction1 *)param_1;
  }
  piVar2[2].vfunction1 = pvVar1;
  piVar2 = (iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
            *)this[4].vftablePtr[1].vfunction1;
  this[3].vftablePtr =
       (iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
        *)param_1;
  this[1].vftablePtr = piVar2;
  return;
}


// ==== 0031c5bc  FUN_0031c5bc  size=92

void FUN_0031c5bc(undefined8 *param_1,ulong *param_2,int param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 2) = 0;
  uVar2 = *param_2;
  if ((long)uVar2 < 0) {
    if ((int)uVar2 <= param_3) {
      return;
    }
    puVar1 = (undefined8 *)(param_2[1] + (long)param_3 * 0x20);
    uVar4 = puVar1[1];
    uVar3 = *puVar1;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar1 + 2);
  }
  else {
    if (0xe < param_3) {
      return;
    }
    uVar2 = uVar2 >> ((ulong)(uint)(param_3 << 2) & 0x3f);
    *(uint *)(param_1 + 2) = (uint)uVar2 & 0xf;
    if ((uVar2 & 0xf) == 0) {
      return;
    }
    puVar1 = (undefined8 *)(param_2[1] + (long)param_3 * 0x10);
    uVar4 = puVar1[1];
    uVar3 = *puVar1;
  }
  param_1[1] = uVar4;
  *param_1 = uVar3;
  return;
}


// ==== 0031c618  FUN_0031c618  size=284

undefined8 * FUN_0031c618(undefined8 *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *extraout_x1;
  int iVar7;
  ulong uVar8;
  undefined1 auStack_44 [12];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = -param_2;
  if (-1 < (int)param_2) {
    uVar2 = param_2;
  }
  uVar3 = param_1[2];
  uVar6 = uVar3 + (param_2 >> 0x1f) +
          ((long)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(uVar2 | 1) ^ 0x1f) * 8) +
                 (ulong)uVar2) >> 0x20);
  iVar7 = (int)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(uVar2 | 1) ^ 0x1f) * 8) +
                (ulong)uVar2 >> 0x20);
  uVar8 = uVar3;
  if (uVar6 <= (ulong)param_1[3]) {
    param_1[2] = uVar6;
    uVar8 = uVar6;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar3);
      puVar5 = puVar1;
      if ((int)param_2 < 0) {
        puVar5 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      FUN_0031c734((long)puVar5,uVar2,iVar7);
      goto LAB_0031c708;
    }
  }
  if ((int)param_2 < 0) {
    uVar6 = uVar8 + 1;
    if ((ulong)param_1[3] < uVar6) {
      (**(code **)*param_1)(param_1);
      uVar8 = param_1[2];
      uVar6 = uVar8 + 1;
    }
    param_1[2] = uVar6;
    *(undefined1 *)(param_1[1] + uVar8) = 0x2d;
  }
  FUN_0031c734((long)auStack_44,uVar2,iVar7);
  param_1 = FUN_0031c7ac(auStack_44,extraout_x1,param_1);
LAB_0031c708:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031c734  FUN_0031c734  size=120

void FUN_0031c734(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined2 *)(param_1 + param_3);
  uVar3 = param_2;
  if (99 < param_2) {
    do {
      uVar3 = param_2 / 100;
      uVar1 = param_2 >> 4;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_00228729 + (ulong)(param_2 % 100) * 2);
      param_2 = param_2 / 100;
    } while (0x270 < uVar1);
  }
  if (9 < uVar3) {
    puVar2[-1] = *(undefined2 *)(&DAT_00228729 + (ulong)uVar3 * 2);
    return;
  }
  *(char *)((long)puVar2 + -1) = (char)uVar3 + '0';
  return;
}


// ==== 0031c7ac  FUN_0031c7ac  size=48

undefined8 * FUN_0031c7ac(undefined1 *param_1,undefined1 *param_2,undefined8 *param_3)

{
  FUN_0031c7dc(param_3,param_1,param_2);
  return param_3;
}


// ==== 0031c7dc  FUN_0031c7dc  size=168

void FUN_0031c7dc(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  
  if (param_2 != param_3) {
    lVar2 = param_1[2];
    do {
      uVar4 = param_1[3];
      uVar6 = (long)param_3 - (long)param_2;
      if (uVar4 < lVar2 + uVar6) {
        (**(code **)*param_1)(param_1);
        lVar2 = param_1[2];
        uVar4 = param_1[3];
      }
      uVar1 = uVar4 - lVar2;
      if (uVar6 <= uVar4 - lVar2) {
        uVar1 = uVar6;
      }
      if (uVar1 != 0) {
        puVar3 = (undefined1 *)(param_1[1] + lVar2);
        puVar5 = param_2;
        uVar4 = uVar1;
        do {
          uVar4 = uVar4 - 1;
          *puVar3 = *puVar5;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 != 0);
        lVar2 = param_1[2];
      }
      param_2 = param_2 + uVar1;
      lVar2 = lVar2 + uVar1;
      param_1[2] = lVar2;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 0031c884  FUN_0031c884  size=168

undefined8 * FUN_0031c884(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *extraout_x1;
  int iVar4;
  undefined1 auStack_34 [12];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = param_1[2];
  uVar1 = lVar2 + ((long)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(param_2 | 1) ^ 0x1f) * 8)
                         + (ulong)param_2) >> 0x20);
  iVar4 = (int)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(param_2 | 1) ^ 0x1f) * 8) +
                (ulong)param_2 >> 0x20);
  if (uVar1 <= (ulong)param_1[3]) {
    param_1[2] = uVar1;
    if (param_1[1] != 0) {
      FUN_0031c734(param_1[1] + lVar2,param_2,iVar4);
      goto LAB_0031c904;
    }
  }
  FUN_0031c734((long)auStack_34,param_2,iVar4);
  param_1 = FUN_0031c7ac(auStack_34,extraout_x1,param_1);
LAB_0031c904:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031c92c  FUN_0031c92c  size=296

undefined8 * FUN_0031c92c(undefined8 *param_1,ulong param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *extraout_x1;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_4c [20];
  long local_38;
  
  uVar2 = -param_2;
  if (-1 < (long)param_2) {
    uVar2 = param_2;
  }
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar3 = param_1[2];
  lVar9 = (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(uVar2 | 1) ^ 0x3f] -
          (ulong)(uVar2 < *(ulong *)(&DAT_0023ada8 +
                                    (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(uVar2 | 1) ^ 0x3f] * 8));
  uVar7 = (uVar3 - ((long)param_2 >> 0x3f)) + lVar9;
  iVar5 = (int)lVar9;
  uVar8 = uVar3;
  if (uVar7 <= (ulong)param_1[3]) {
    param_1[2] = uVar7;
    uVar8 = uVar7;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar3);
      puVar6 = puVar1;
      if ((long)param_2 < 0) {
        puVar6 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      FUN_0031ca54((long)puVar6,uVar2,iVar5);
      goto LAB_0031ca28;
    }
  }
  if ((long)param_2 < 0) {
    uVar7 = uVar8 + 1;
    if ((ulong)param_1[3] < uVar7) {
      (**(code **)*param_1)(param_1);
      uVar8 = param_1[2];
      uVar7 = uVar8 + 1;
    }
    param_1[2] = uVar7;
    *(undefined1 *)(param_1[1] + uVar8) = 0x2d;
  }
  FUN_0031ca54((long)auStack_4c,uVar2,iVar5);
  param_1 = FUN_0031c7ac(auStack_4c,extraout_x1,param_1);
LAB_0031ca28:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031ca54  FUN_0031ca54  size=132

void FUN_0031ca54(long param_1,ulong param_2,int param_3)

{
  undefined2 *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  puVar1 = (undefined2 *)(param_1 + param_3);
  uVar3 = param_2;
  if (99 < param_2) {
    do {
      uVar3 = param_2 / 100;
      uVar2 = param_2 >> 4;
      puVar1 = puVar1 + -1;
      *puVar1 = *(undefined2 *)(&DAT_00228729 + (param_2 % 100) * 2);
      param_2 = uVar3;
    } while (0x270 < uVar2);
  }
  if (9 < uVar3) {
    puVar1[-1] = *(undefined2 *)(&DAT_00228729 + uVar3 * 2);
    return;
  }
  *(char *)((long)puVar1 + -1) = (char)uVar3 + '0';
  return;
}


// ==== 0031cad8  FUN_0031cad8  size=184

undefined8 * FUN_0031cad8(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *extraout_x1;
  int iVar4;
  long lVar5;
  undefined1 auStack_3c [20];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = param_1[2];
  lVar5 = (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (ulong)(param_2 <
                 *(ulong *)(&DAT_0023ada8 +
                           (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  uVar1 = lVar2 + lVar5;
  iVar4 = (int)lVar5;
  if (uVar1 <= (ulong)param_1[3]) {
    param_1[2] = uVar1;
    if (param_1[1] != 0) {
      FUN_0031ca54(param_1[1] + lVar2,param_2,iVar4);
      goto LAB_0031cb68;
    }
  }
  FUN_0031ca54((long)auStack_3c,param_2,iVar4);
  param_1 = FUN_0031c7ac(auStack_3c,extraout_x1,param_1);
LAB_0031cb68:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031cb90  FUN_0031cb90  size=492

undefined8 * FUN_0031cb90(undefined8 *param_1,ulong param_2,ulong param_3,long param_4)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined8 extraout_x1;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStack_80 [40];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar2 = -(param_4 + (ulong)(param_3 != 0));
  uVar5 = -param_3;
  if (-1 < param_4) {
    lVar2 = param_4;
    uVar5 = param_3;
  }
  auVar14._8_8_ = lVar2;
  auVar14._0_8_ = uVar5;
  if (lVar2 == 0 && uVar5 < 10) {
    iVar10 = 1;
  }
  else {
    iVar6 = 4;
    do {
      iVar10 = iVar6;
      uVar11 = auVar14._8_8_;
      uVar12 = auVar14._0_8_;
      bVar4 = 99 < uVar12;
      if (uVar11 != 0) {
        bVar4 = uVar11 != 0;
      }
      if (!bVar4) {
        iVar10 = iVar10 + -2;
        goto LAB_0031cc9c;
      }
      bVar4 = 999 < uVar12;
      if (uVar11 != 0) {
        bVar4 = uVar11 != 0;
      }
      if (!bVar4) {
        iVar10 = iVar10 + -1;
        goto LAB_0031cc9c;
      }
      if (SUB168(auVar14 >> 4,8) == 0 && SUB168(auVar14 >> 4,0) < 0x271) goto LAB_0031cc9c;
      auVar13 = FUN_005059cc(uVar12,uVar11,10000,0);
      param_2 = auVar13._8_8_;
      bVar7 = SUB168(auVar14 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar14 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      iVar6 = iVar10 + 4;
      auVar14 = auVar13;
    } while (bVar4);
    iVar10 = iVar10 + 1;
  }
LAB_0031cc9c:
  uVar12 = param_1[2];
  uVar11 = ((long)iVar10 - (param_4 >> 0x3f)) + uVar12;
  uVar9 = uVar12;
  if (uVar11 <= (ulong)param_1[3]) {
    param_1[2] = uVar11;
    uVar9 = uVar11;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar12);
      puVar8 = puVar1;
      if (param_4 < 0) {
        puVar8 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      auVar13 = FUN_0031cd7c((long)puVar8,param_2,uVar5,lVar2,iVar10);
      goto LAB_0031cd48;
    }
  }
  if (param_4 < 0) {
    param_2 = uVar9 + 1;
    if ((ulong)param_1[3] < param_2) {
      (**(code **)*param_1)(param_1);
      uVar9 = param_1[2];
      param_2 = uVar9 + 1;
    }
    param_1[2] = param_2;
    *(undefined1 *)(param_1[1] + uVar9) = 0x2d;
  }
  auVar14 = FUN_0031cd7c((long)auStack_80,param_2,uVar5,lVar2,iVar10);
  param_1 = FUN_0031c7ac(auStack_80,auVar14._8_8_,param_1);
  auVar13._8_8_ = extraout_x1;
  auVar13._0_8_ = param_1;
LAB_0031cd48:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(auVar13._0_8_,auVar13._8_8_);
  }
  return param_1;
}


// ==== 0031cd7c  FUN_0031cd7c  size=340

undefined1  [16]
FUN_0031cd7c(long param_1,undefined8 param_2,ulong param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_3;
  auVar9 = auVar1;
  if (param_4 == 0 && param_3 < 10) {
    puVar5 = (undefined2 *)(param_1 + param_5);
    uVar4 = param_3 & 0xffffffff;
    puVar6 = puVar5;
  }
  else {
    do {
      auVar8 = FUN_005059cc(auVar9._0_8_,auVar9._8_8_,10000,0);
      bVar3 = SUB168(auVar9 >> 5,8) != 0;
      bVar2 = 0xc34 < SUB168(auVar9 >> 5,0);
      if (bVar3) {
        bVar2 = bVar3;
      }
      auVar9 = auVar8;
    } while (bVar2);
    puVar5 = (undefined2 *)(param_1 + param_5);
    puVar6 = puVar5;
    if (param_4 == 0 && param_3 < 100) {
      auVar9._8_8_ = param_4;
      auVar9._0_8_ = param_3;
    }
    else {
      do {
        auVar9 = FUN_005059cc(auVar1._0_8_,auVar1._8_8_,100,0);
        bVar3 = SUB168(auVar1 >> 4,8) != 0;
        bVar2 = 0x270 < SUB168(auVar1 >> 4,0);
        if (bVar3) {
          bVar2 = bVar3;
        }
        puVar6 = puVar6 + -1;
        *puVar6 = *(undefined2 *)(&DAT_00228729 + (auVar1._0_8_ + auVar9._0_8_ * -100) * 2);
        auVar1 = auVar9;
      } while (bVar2);
    }
    uVar4 = auVar9._0_8_;
    bVar3 = auVar9._8_8_ != 0;
    bVar2 = 9 < uVar4;
    if (bVar3) {
      bVar2 = bVar3;
    }
    if (bVar2) {
      pcVar7 = (char *)(puVar6 + -1);
      *(undefined2 *)pcVar7 = *(undefined2 *)(&DAT_00228729 + uVar4 * 2);
      goto LAB_0031ceb4;
    }
  }
  pcVar7 = (char *)((long)puVar6 + -1);
  *pcVar7 = (char)uVar4 + '0';
LAB_0031ceb4:
  auVar8._8_8_ = puVar5;
  auVar8._0_8_ = pcVar7;
  return auVar8;
}


// ==== 0031ced0  FUN_0031ced0  size=392

undefined8 * FUN_0031ced0(undefined8 *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  undefined8 extraout_x1;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auStack_80 [40];
  long local_58;
  
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = param_3;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0 && param_3 < 10) {
    iVar6 = 1;
  }
  else {
    uVar7 = param_4;
    iVar4 = 4;
    do {
      iVar6 = iVar4;
      param_2 = auVar10._8_8_;
      uVar8 = auVar10._0_8_;
      bVar3 = 99 < uVar8;
      if (uVar7 != 0) {
        bVar3 = uVar7 != 0;
      }
      if (!bVar3) {
        iVar6 = iVar6 + -2;
        goto LAB_0031cfcc;
      }
      bVar3 = 999 < uVar8;
      if (uVar7 != 0) {
        bVar3 = uVar7 != 0;
      }
      if (!bVar3) {
        iVar6 = iVar6 + -1;
        goto LAB_0031cfcc;
      }
      if (uVar7 >> 4 == 0 && (uVar8 >> 4 | uVar7 << 0x3c) < 0x271) goto LAB_0031cfcc;
      auVar10 = FUN_005059cc(uVar8,uVar7,10000,0);
      param_2 = auVar10._8_8_;
      bVar5 = uVar7 >> 5 != 0;
      bVar3 = 0xc34 < (uVar8 >> 5 | uVar7 << 0x3b);
      if (bVar5) {
        bVar3 = bVar5;
      }
      uVar7 = param_2;
      iVar4 = iVar6 + 4;
    } while (bVar3);
    iVar6 = iVar6 + 1;
  }
LAB_0031cfcc:
  lVar1 = param_1[2];
  uVar7 = lVar1 + iVar6;
  if (uVar7 <= (ulong)param_1[3]) {
    param_1[2] = uVar7;
    if (param_1[1] != 0) {
      auVar9 = FUN_0031cd7c(param_1[1] + lVar1,param_2,param_3,param_4,iVar6);
      goto LAB_0031d024;
    }
  }
  auVar10 = FUN_0031cd7c((long)auStack_80,param_2,param_3,param_4,iVar6);
  param_1 = FUN_0031c7ac(auStack_80,auVar10._8_8_,param_1);
  auVar9._8_8_ = extraout_x1;
  auVar9._0_8_ = param_1;
LAB_0031d024:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar9._0_8_,auVar9._8_8_);
}


// ==== 0031d058  FUN_0031d058  size=172

void FUN_0031d058(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,uint *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  char *local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((byte)((byte)param_11[2] | 0x10) == 0x10) {
    uStack_30 = 4;
    local_38 = "IsContextPriorityExtensionPresent: true";
    if ((param_10 & 1) == 0) {
      uStack_30 = 5;
      local_38 = "IsContextPriorityExtensionPresent: false";
    }
    local_38 = local_38 + 0x23;
    FUN_0031e678(param_9,param_11,uStack_30,uStack_30,&local_38);
  }
  else {
    FUN_0031d104(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 & 1 |
                 (ulong)*(uint *)(&DAT_0020f0c0 +
                                 ((ulong)(*(ushort *)((long)param_11 + 9) >> 4) & 7) * 4) << 0x20,
                 param_11,(detail *)0x0,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031d104  FUN_0031d104  size=1636

undefined8 *
FUN_0031d104(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 *param_9,ulong param_10,uint *param_11,detail *param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  byte *extraout_x1;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *local_88;
  uint local_80 [2];
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar4 = (byte)param_11[2];
  local_88 = param_9;
  if (0xf < bVar4) {
switchD_0031d160_caseD_7:
                    /* WARNING: Subroutine does not return */
    fmt::v8::detail::throw_format_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               "invalid type specifier",param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  }
  uVar14 = param_10 >> 0x20;
  uVar11 = (uint)param_10;
  uVar13 = (uint)(param_10 >> 0x20);
  switch(bVar4) {
  case 0:
  case 1:
    uVar16 = param_10 & 0xffffffff;
    if (((*(byte *)((long)param_11 + 10) & 1) != 0) &&
       (uVar5 = FUN_0031d768(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &local_88,uVar16,uVar13,param_11,param_12,param_14,param_15,param_16),
       param_9 = local_88, (uVar5 & 1) != 0)) goto LAB_0031d728;
    param_9 = local_88;
    uVar6 = *param_11;
    uVar2 = param_11[1];
    iVar15 = (int)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(uVar11 | 1) ^ 0x1f) * 8) + uVar16
                  >> 0x20);
    if (uVar2 != 0xffffffff || uVar6 != 0) {
      local_68 = *(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(uVar11 | 1) ^ 0x1f) * 8) + uVar16 &
                 0xffffffff00000000 | uVar16;
      uVar12 = (uint)(byte)(param_10 >> 0x38);
      uVar11 = iVar15 + uVar12;
      local_78 = (ulong)uVar11;
      if ((*(ushort *)((long)param_11 + 9) & 0xf) == 4) {
        uStack_70 = uVar6 - local_78;
        if (uVar6 <= uVar11) {
          uStack_70 = 0;
          uVar6 = uVar11;
        }
        local_78 = (ulong)uVar6;
      }
      else {
        uStack_70 = (ulong)(uVar2 - iVar15);
        if (uVar2 - iVar15 == 0 || (int)uVar2 < iVar15) {
          uStack_70 = 0;
        }
        else {
          local_78 = (ulong)(uVar2 + uVar12);
        }
      }
      local_80[0] = uVar13;
      param_9 = (undefined8 *)FUN_0031df70(local_88,param_11,local_78,local_78,local_80);
      goto LAB_0031d728;
    }
    uVar13 = uVar13 & 0xffffff;
    if ((uVar14 & 0xffffff) != 0) {
      do {
        lVar7 = param_9[2];
        uVar14 = lVar7 + 1;
        if ((ulong)param_9[3] < uVar14) {
          (**(code **)*param_9)(param_9);
          lVar7 = param_9[2];
          uVar14 = lVar7 + 1;
        }
        param_9[2] = uVar14;
        *(char *)(param_9[1] + lVar7) = (char)uVar13;
        uVar13 = uVar13 >> 8;
      } while (uVar13 != 0);
    }
    FUN_0031c734((long)local_80,uVar11,iVar15);
    pbVar8 = extraout_x1;
    break;
  case 2:
    uVar2 = param_11[1];
    uVar6 = ((uint)LZCOUNT(uVar11 | 1) ^ 0x1f) / 3 + 1;
    if ((((*(ushort *)((long)param_11 + 9) >> 7 & 1) != 0) && (uVar11 != 0)) &&
       ((int)uVar2 <= (int)uVar6)) {
      uVar11 = 0x30;
      if (uVar13 != 0) {
        uVar11 = 0x3000;
      }
      uVar14 = (ulong)((uVar11 | uVar13) + 0x1000000);
    }
    uVar11 = *param_11;
    uVar16 = (ulong)uVar6;
    uVar13 = (uint)uVar14;
    if (uVar11 != 0 || uVar2 != 0xffffffff) {
      local_68 = param_10 & 0xffffffff | uVar16 << 0x20;
      uVar12 = uVar6 + (uVar13 >> 0x18);
      local_78 = (ulong)uVar12;
      if ((*(ushort *)((long)param_11 + 9) & 0xf) == 4) {
        uStack_70 = uVar11 - local_78;
        if (uVar11 <= uVar12) {
          uStack_70 = 0;
          uVar11 = uVar12;
        }
        local_78 = (ulong)uVar11;
      }
      else {
        uStack_70 = (ulong)(uVar2 - uVar6);
        if (uVar2 - uVar6 == 0 || (int)uVar2 < (int)uVar6) {
          uStack_70 = 0;
        }
        else {
          local_78 = (ulong)((uVar13 >> 0x18) + uVar2);
        }
      }
      local_80[0] = uVar13;
      param_9 = FUN_0031e40c(param_9,param_11,local_78,local_78,local_80);
      goto LAB_0031d728;
    }
    uVar13 = uVar13 & 0xffffff;
    if ((uVar14 & 0xffffff) != 0) {
      do {
        lVar7 = param_9[2];
        uVar14 = lVar7 + 1;
        if ((ulong)param_9[3] < uVar14) {
          (**(code **)*param_9)(param_9);
          lVar7 = param_9[2];
          uVar14 = lVar7 + 1;
        }
        param_9[2] = uVar14;
        *(char *)(param_9[1] + lVar7) = (char)uVar13;
        uVar13 = uVar13 >> 8;
      } while (uVar13 != 0);
    }
    lVar7 = param_9[2];
    uVar14 = lVar7 + uVar16;
    if (uVar14 <= (ulong)param_9[3]) {
      param_9[2] = uVar14;
      if (param_9[1] != 0) {
        pbVar8 = (byte *)(uVar16 + lVar7 + param_9[1]);
        do {
          pbVar8 = pbVar8 + -1;
          bVar4 = (byte)param_10;
          uVar13 = (uint)param_10 >> 3;
          param_10 = (ulong)uVar13;
          *pbVar8 = bVar4 & 7 | 0x30;
        } while (uVar13 != 0);
        goto LAB_0031d728;
      }
    }
    pbVar8 = (byte *)((long)local_80 + uVar16);
    pbVar9 = pbVar8;
    do {
      pbVar9 = pbVar9 + -1;
      bVar4 = (byte)param_10;
      uVar13 = (uint)param_10 >> 3;
      param_10 = (ulong)uVar13;
      *pbVar9 = bVar4 & 7 | 0x30;
    } while (uVar13 != 0);
    break;
  case 3:
  case 4:
    if ((*(ushort *)((long)param_11 + 9) >> 7 & 1) != 0) {
      uVar6 = 0x5830;
      if (bVar4 != 4) {
        uVar6 = 0x7830;
      }
      if (uVar13 != 0) {
        uVar6 = uVar6 << 8;
      }
      uVar14 = (ulong)((uVar6 | uVar13) + 0x2000000);
    }
    uVar6 = *param_11;
    uVar2 = param_11[1];
    uVar11 = 8 - ((uint)LZCOUNT(uVar11 | 1) >> 2);
    uVar16 = (ulong)uVar11;
    uVar13 = (uint)uVar14;
    if (uVar2 != 0xffffffff || uVar6 != 0) {
      local_68 = param_10 & 0xffffffff | (uVar16 & 0xf) << 0x20;
      uVar12 = uVar11 + (uVar13 >> 0x18);
      local_78 = (ulong)uVar12;
      if ((*(ushort *)((long)param_11 + 9) & 0xf) == 4) {
        uStack_70 = uVar6 - local_78;
        if (uVar6 <= uVar12) {
          uStack_70 = 0;
          uVar6 = uVar12;
        }
        local_78 = (ulong)uVar6;
      }
      else if ((int)uVar11 < (int)uVar2) {
        local_78 = (ulong)(uVar2 + (uVar13 >> 0x18));
        uStack_70 = (ulong)(uVar2 - uVar11);
      }
      else {
        uStack_70 = 0;
      }
      local_60 = bVar4 == 4;
      local_80[0] = uVar13;
      param_9 = FUN_0031e0a0(param_9,param_11,local_78,local_78,local_80);
      goto LAB_0031d728;
    }
    uVar13 = uVar13 & 0xffffff;
    if ((uVar14 & 0xffffff) != 0) {
      do {
        lVar7 = param_9[2];
        uVar14 = lVar7 + 1;
        if ((ulong)param_9[3] < uVar14) {
          (**(code **)*param_9)(param_9);
          lVar7 = param_9[2];
          uVar14 = lVar7 + 1;
        }
        param_9[2] = uVar14;
        *(char *)(param_9[1] + lVar7) = (char)uVar13;
        uVar13 = uVar13 >> 8;
      } while (uVar13 != 0);
    }
    lVar7 = param_9[2];
    uVar14 = lVar7 + uVar16;
    if (uVar14 <= (ulong)param_9[3]) {
      param_9[2] = uVar14;
      if (param_9[1] != 0) {
        pcVar10 = (char *)(lVar7 + uVar16 + param_9[1]);
        pcVar1 = "0123456789ABCDEF";
        if (bVar4 != 4) {
          pcVar1 = "0123456789abcdef";
        }
        do {
          pcVar10 = pcVar10 + -1;
          uVar14 = param_10 & 0xf;
          param_10 = param_10 >> 4 & 0xfffffff;
          *pcVar10 = pcVar1[uVar14];
        } while ((int)param_10 != 0);
        goto LAB_0031d728;
      }
    }
    pbVar8 = (byte *)((long)local_80 + uVar16);
    pbVar9 = pbVar8;
    pcVar10 = "0123456789ABCDEF";
    if (bVar4 != 4) {
      pcVar10 = "0123456789abcdef";
    }
    do {
      uVar14 = param_10 & 0xf;
      param_10 = param_10 >> 4 & 0xfffffff;
      pbVar9[-1] = pcVar10[uVar14];
      pbVar9 = pbVar9 + -1;
    } while ((int)param_10 != 0);
    break;
  case 5:
  case 6:
    if ((*(ushort *)((long)param_11 + 9) >> 7 & 1) != 0) {
      uVar6 = 0x4230;
      if (bVar4 != 6) {
        uVar6 = 0x6230;
      }
      if (uVar13 != 0) {
        uVar6 = uVar6 << 8;
      }
      uVar14 = (ulong)((uVar6 | uVar13) + 0x2000000);
    }
    uVar6 = *param_11;
    uVar2 = param_11[1];
    uVar11 = 0x20 - (int)LZCOUNT(uVar11 | 1);
    uVar16 = (ulong)uVar11;
    uVar13 = (uint)uVar14;
    if (uVar2 != 0xffffffff || uVar6 != 0) {
      local_68 = param_10 & 0xffffffff | (uVar16 & 0x3f) << 0x20;
      uVar12 = uVar11 + (uVar13 >> 0x18);
      local_78 = (ulong)uVar12;
      if ((*(ushort *)((long)param_11 + 9) & 0xf) == 4) {
        uStack_70 = uVar6 - local_78;
        if (uVar6 <= uVar12) {
          uStack_70 = 0;
          uVar6 = uVar12;
        }
        local_78 = (ulong)uVar6;
      }
      else if ((int)uVar11 < (int)uVar2) {
        local_78 = (ulong)(uVar2 + (uVar13 >> 0x18));
        uStack_70 = (ulong)(uVar2 - uVar11);
      }
      else {
        uStack_70 = 0;
      }
      local_80[0] = uVar13;
      param_9 = FUN_0031e270(param_9,param_11,local_78,local_78,local_80);
      goto LAB_0031d728;
    }
    uVar13 = uVar13 & 0xffffff;
    if ((uVar14 & 0xffffff) != 0) {
      do {
        lVar7 = param_9[2];
        uVar14 = lVar7 + 1;
        if ((ulong)param_9[3] < uVar14) {
          (**(code **)*param_9)(param_9);
          lVar7 = param_9[2];
          uVar14 = lVar7 + 1;
        }
        param_9[2] = uVar14;
        *(char *)(param_9[1] + lVar7) = (char)uVar13;
        uVar13 = uVar13 >> 8;
      } while (uVar13 != 0);
    }
    lVar7 = param_9[2];
    uVar14 = lVar7 + uVar16;
    if (uVar14 <= (ulong)param_9[3]) {
      param_9[2] = uVar14;
      if (param_9[1] != 0) {
        pbVar8 = (byte *)(lVar7 + uVar16 + param_9[1]);
        do {
          pbVar8 = pbVar8 + -1;
          bVar4 = (byte)param_10;
          uVar13 = (uint)param_10 >> 1;
          param_10 = (ulong)uVar13;
          *pbVar8 = bVar4 & 1 | 0x30;
        } while (uVar13 != 0);
        goto LAB_0031d728;
      }
    }
    pbVar8 = (byte *)((long)local_80 + uVar16);
    pbVar9 = pbVar8;
    do {
      pbVar9 = pbVar9 + -1;
      bVar4 = (byte)param_10;
      uVar13 = (uint)param_10 >> 1;
      param_10 = (ulong)uVar13;
      *pbVar9 = bVar4 & 1 | 0x30;
    } while (uVar13 != 0);
    break;
  default:
    goto switchD_0031d160_caseD_7;
  case 0xf:
    local_80[0] = CONCAT31(local_80[0]._1_3_,(char)param_10);
    param_9 = (undefined8 *)FUN_0031e5a8(param_9,param_11,1,1,(undefined1 *)local_80);
    goto LAB_0031d728;
  }
  param_9 = FUN_0031c7ac((undefined1 *)local_80,pbVar8,param_9);
LAB_0031d728:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031d768  FUN_0031d768  size=160

undefined8
FUN_0031d768(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 *param_9,ulong param_10,int param_11,uint *param_12,detail *param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  byte local_68 [16];
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_0031d824(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,param_13,1,
               param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0031d7b0 to 0031d7c3 has its CatchHandler @ 0031d808 */
  uVar2 = FUN_0031d908((undefined8 *)*param_9,param_10,param_11,param_12,local_68);
  *param_9 = uVar2;
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031d824  FUN_0031d824  size=176

void FUN_0031d824(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,detail *param_10,ulong param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  byte local_50;
  byte local_48 [16];
  void *local_38;
  byte local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  param_9[0] = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  param_9[3] = 0;
  param_9[4] = 0;
  param_9[5] = 0;
  param_9[6] = 0;
  param_9[7] = 0;
  param_9[8] = 0;
  param_9[9] = 0;
  param_9[10] = 0;
  param_9[0xb] = 0;
  param_9[0xc] = 0;
  param_9[0xd] = 0;
  param_9[0xe] = 0;
  param_9[0xf] = 0;
  param_9[0x10] = 0;
  param_9[0x11] = 0;
  param_9[0x12] = 0;
  param_9[0x13] = 0;
  param_9[0x14] = 0;
  param_9[0x15] = 0;
  param_9[0x16] = 0;
  param_9[0x17] = 0;
  if ((param_11 & 1) == 0) {
    param_9[0x18] = 0;
  }
  else {
                    /* try { // try from 0031d850 to 0031d85b has its CatchHandler @ 0031d8ec */
    auVar2 = fmt::v8::detail::thousands_sep_impl<char>
                       ((undefined8 *)local_48,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,param_10,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 0031d85c to 0031d867 has its CatchHandler @ 0031d8d4 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_68,local_48,param_11,param_12,param_13,param_14,param_15,param_16);
    local_50 = local_30;
    if ((local_48[0] & 1) != 0) {
      operator_delete(local_38);
    }
    if ((*param_9 & 1) != 0) {
      operator_delete(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 0x10) = local_58;
    *(undefined8 *)(param_9 + 8) = uStack_60;
    *(undefined8 *)param_9 = local_68;
    param_9[0x18] = local_50;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031d908  FUN_0031d908  size=232

void FUN_0031d908(undefined8 *param_1,ulong param_2,int param_3,uint *param_4,byte *param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *local_a8;
  byte *pbStack_a0;
  undefined1 *local_98;
  int *piStack_90;
  int local_88;
  int iStack_84;
  undefined1 auStack_80 [40];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar3 = (uint)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (uint)(param_2 <
                *(ulong *)(&DAT_0023ada8 +
                          (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  local_88 = iVar3;
  iStack_84 = param_3;
  FUN_0031ca54((long)auStack_80,param_2,iVar3);
  iVar1 = iVar3;
  if (param_3 != 0) {
    iVar1 = iVar3 + 1;
  }
  iVar3 = FUN_0031d9f0(param_5,iVar3);
  local_a8 = &iStack_84;
  piStack_90 = &local_88;
  pbStack_a0 = param_5;
  local_98 = auStack_80;
  FUN_0031da78(param_1,param_4,(ulong)(uint)(iVar1 + iVar3),(ulong)(uint)(iVar1 + iVar3),&local_a8);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031d9f0  FUN_0031d9f0  size=136

int FUN_0031d9f0(byte *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  byte *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 & 1) == 0) {
    local_48 = param_1 + 1;
  }
  else {
    local_48 = *(byte **)(param_1 + 0x10);
  }
  iVar3 = -1;
  uStack_40 = 0;
  do {
    iVar2 = FUN_0031db60(param_1,(long *)&local_48);
    iVar3 = iVar3 + 1;
  } while (iVar2 < param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031da78  FUN_0031da78  size=232

void FUN_0031da78(undefined8 *param_1,uint *param_2,undefined8 param_3,ulong param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  int iVar2;
  basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *pbVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar6 = uVar1 >> ((long)(char)(&DAT_0023ae50)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if (uVar6 != 0) {
    param_1 = FUN_0031dbe4(param_1,uVar6,(undefined1 *)((long)param_2 + 0xb));
  }
  iVar2 = *(int *)*param_5;
  if (iVar2 != 0) {
    lVar5 = param_1[2];
    uVar4 = lVar5 + 1;
    if ((ulong)param_1[3] < uVar4) {
      (**(code **)*param_1)(param_1);
      lVar5 = param_1[2];
      uVar4 = lVar5 + 1;
    }
    param_1[2] = uVar4;
    *(char *)(param_1[1] + lVar5) = (char)iVar2;
  }
  pbVar3 = fmt::v8::basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
           basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
                     ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_5[1],
                      param_1,(undefined1 *)param_5[2],*(uint *)param_5[3]);
  if (uVar1 - uVar6 != 0) {
    FUN_0031dbe4(pbVar3,uVar1 - uVar6,(undefined1 *)((long)param_2 + 0xb));
    return;
  }
  return;
}


// ==== 0031db60  FUN_0031db60  size=132

int FUN_0031db60(byte *param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_1[0x18] == 0) {
    return 0x7fffffff;
  }
  bVar2 = *param_1;
  if ((bVar2 & 1) == 0) {
    pbVar6 = (byte *)*param_2;
    if (pbVar6 != param_1 + (ulong)(bVar2 >> 1) + 1) {
LAB_0031dba4:
      if (0x7d < *pbVar6 - 1) {
        return 0x7fffffff;
      }
      *param_2 = (long)(pbVar6 + 1);
      uVar3 = (uint)(char)*pbVar6;
      goto LAB_0031dbd4;
    }
    uVar4 = (ulong)(bVar2 >> 1);
    pbVar5 = param_1 + 1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 8);
    pbVar5 = *(byte **)(param_1 + 0x10);
    pbVar6 = (byte *)*param_2;
    if (pbVar6 != pbVar5 + uVar4) goto LAB_0031dba4;
  }
  uVar3 = (uint)pbVar5[uVar4 - 1];
LAB_0031dbd4:
  iVar1 = (int)param_2[1] + uVar3;
  *(int *)(param_2 + 1) = iVar1;
  return iVar1;
}


// ==== 0031dbe4  FUN_0031dbe4  size=120

undefined8 * FUN_0031dbe4(undefined8 *param_1,long param_2,undefined1 *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  
  bVar1 = param_3[4];
  if ((ulong)bVar1 == 1) {
    puVar2 = FUN_0031dc5c(param_1,param_2,param_3);
    return puVar2;
  }
  if (param_2 != 0) {
    do {
      FUN_0031c7dc(param_1,param_3,param_3 + bVar1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_1;
}


// ==== 0031dc5c  FUN_0031dc5c  size=116

undefined8 * FUN_0031dc5c(undefined8 *param_1,long param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_2 != 0) {
    do {
      lVar3 = param_1[2];
      uVar2 = lVar3 + 1;
      if ((ulong)param_1[3] < uVar2) {
        (**(code **)*param_1)(param_1);
        lVar3 = param_1[2];
        uVar2 = lVar3 + 1;
      }
      uVar1 = *param_3;
      param_2 = param_2 + -1;
      param_1[2] = uVar2;
      *(undefined1 *)(param_1[1] + lVar3) = uVar1;
    } while (param_2 != 0);
  }
  return param_1;
}


// ==== 00328964  FUN_00328964  size=12

undefined ** FUN_00328964(void)

{
  return &std::__ndk1::
          __bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>
          ::typeinfo.classTypeinfoPtr;
}


// ==== 00328970  FUN_00328970  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328970(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_005281f8 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005281f8,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam00000000005281f0 = _UNK_0020f638;
    _DAT_005281e8 = _DAT_0020f630;
    __cxa_guard_release((undefined4 *)&DAT_005281f8,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 003289c4  FUN_003289c4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003289c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00328a18  FUN_00328a18  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328a18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00328a6c  FUN_00328a6c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00328abc  FUN_00328abc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328abc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00329ea8  FUN_00329ea8  size=16

void FUN_00329ea8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00329eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  return;
}


// ==== 00329eb8  OVR::Guardian::GuardianMapDataMgr::vfunction3  size=60

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction3(GuardianMapDataMgr *this)

{
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  ulong in_stack_00000010;
  ulong in_stack_00000018;
  ulong in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  long *in_stack_fffffffffffffff8;
  
  auVar1._8_8_ = in_x2;
  auVar1._0_8_ = in_x1;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  (*this->vftablePtr->vfunction11)
            (this,auVar1,auVar2,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19,
             in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
  (*this->vftablePtr->vfunction36)(this);
  *(undefined1 *)&(this->data).offset_0x188 = 0;
  return;
}


// ==== 00329ef4  OVR::Guardian::GuardianMapDataMgr::vfunction4  size=448

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction4
          (GuardianMapDataMgr *this,long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *in_x8;
  undefined1 auVar7 [16];
  undefined8 local_60;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)&(this->data).field_0x38;
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0xe);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00329fbc to 00329fc3 has its CatchHandler @ 0032a0e8 */
    plVar2 = (*this->vftablePtr->vfunction41)(this);
                    /* try { // try from 00329fd4 to 0032a027 has its CatchHandler @ 0032a0f0 */
    local_60 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
    uVar4 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x28))();
    auVar7 = FUN_0032a100((long)this);
    lVar6 = (long)(auVar7._0_8_ * DAT_0020f778);
    (**(code **)(*plVar2 + 200))(&local_58,plVar2,&local_60);
    lVar5 = extraout_x1_00;
  }
  else {
                    /* try { // try from 00329f44 to 00329f4b has its CatchHandler @ 0032a0ec */
    plVar2 = (*this->vftablePtr->vfunction41)(this);
                    /* try { // try from 00329f5c to 00329faf has its CatchHandler @ 0032a0f4 */
    local_60 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
    uVar4 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x28))();
    auVar7 = FUN_0032a100((long)this);
    lVar6 = (long)(auVar7._0_8_ * DAT_0020f778);
    (**(code **)(*plVar2 + 0xd0))(&local_58,plVar2,&local_60);
    lVar5 = extraout_x1;
  }
  if (local_58 == 0) {
                    /* try { // try from 0032a050 to 0032a05b has its CatchHandler @ 0032a0b4 */
    (*this->vftablePtr->vfunction43)(this,lVar5);
    if (p_Stack_50 == (__shared_weak_count *)0x0) goto LAB_0032a088;
  }
  else {
    *in_x8 = local_58;
    in_x8[1] = (long)p_Stack_50;
    if (p_Stack_50 == (__shared_weak_count *)0x0) goto LAB_0032a088;
    FUN_00506170(1,(long *)(p_Stack_50 + 1));
  }
  lVar5 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1));
  if (lVar5 == 0) {
    (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
              (p_Stack_50,extraout_x1_01,uVar4,lVar6,param_1,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
LAB_0032a088:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032a100  FUN_0032a100  size=60

undefined1  [16] FUN_0032a100(long param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  double extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar3;
  double dVar4;
  
  lVar2 = *(long *)(param_1 + 0xa8);
  OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)param_1);
  dVar4 = extraout_d0;
  uVar3 = extraout_var;
  if (lVar2 != 0) {
    dVar4 = *(double *)(*(long *)(param_1 + 0xa8) + 0xc5c8);
    uVar3 = 0;
    if (dVar4 <= extraout_d0) {
      uVar3 = 0;
      dVar4 = extraout_d0;
    }
  }
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = dVar4;
  return auVar1;
}


// ==== 0032a13c  OVR::Guardian::GuardianMapDataMgr::vfunction5  size=288

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction5
          (GuardianMapDataMgr *this,long *param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *in_x8;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  plVar5 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar5 + 0x20))(plVar5);
  plVar5 = *(long **)&(this->data).field_0x60;
  uVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
  plVar5 = *(long **)&(this->data).field_0x60;
  uVar4 = (**(code **)(*plVar5 + 0x30))(plVar5);
  auVar6 = FUN_0032a100((long)this);
  (**(code **)(*plVar1 + 0xf8))
            (plVar1,uVar2,uVar3,uVar4,(long)(auVar6._0_8_ * DAT_0020f778),param_1);
  if ((*in_x8 != 0) && ((param_2 & 1) != 0)) {
                    /* try { // try from 0032a20c to 0032a243 has its CatchHandler @ 0032a25c */
    plVar1 = (*this->vftablePtr->vfunction41)(this);
    uVar2 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
    (**(code **)(*plVar1 + 0x50))
              (plVar1,uVar2,*(undefined8 *)(*in_x8 + 0x40),*(undefined8 *)(*in_x8 + 0x48));
  }
  return;
}


// ==== 0032a470  FUN_0032a470  size=144

void FUN_0032a470(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 ulong param_13,ulong param_14,ulong param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  ulong unaff_x19;
  ulong unaff_x20;
  long unaff_x29;
  ulong unaff_x30;
  undefined1 auVar4 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_ffffffffffffffc8;
  __shared_weak_count *in_stack_ffffffffffffffd0;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_10 + 0x150))(&stack0xffffffffffffffc8);
                    /* try { // try from 0032a4a0 to 0032a4ab has its CatchHandler @ 0032a500 */
  auVar4._8_8_ = param_12;
  auVar4._0_8_ = extraout_x1;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffffc8,auVar4,param_13,param_14,param_15,param_16,param_17,
             in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,(long *)in_stack_ffffffffffffffd0,
             lVar3,unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  if ((in_stack_ffffffffffffffd0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffd0 + 1)), lVar2 == 0)) {
    (*in_stack_ffffffffffffffd0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffd0,extraout_x1_00,param_12,param_13,param_14,param_15,param_16
               ,param_17);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffd0);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032a53c  OVR::Guardian::GuardianMapDataMgr::vfunction22  size=320

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction22
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,uint *param_10,uint param_11)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  long *plVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 in_stack_0000002c;
  undefined1 (*in_stack_00000030) [16];
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  bVar1 = FUN_003c8bec(param_1._8_4_,0x40);
  plVar6 = *(long **)&(this->data).field_0x38;
  uVar2 = (**(code **)(*plVar6 + 0x58))(plVar6,0x14);
  plVar6 = (*this->vftablePtr->vfunction41)(this);
  uVar3 = (**(code **)(*plVar6 + 0x108))();
  if ((uVar2 & 1) == 0) {
    if ((uVar3 & 1) == 0) {
      pcVar7 = *(code **)(*(this->data).offset_0x40 + 0xe0);
      goto LAB_0032a5d0;
    }
  }
  else if ((uVar3 & 1) == 0) {
    plVar6 = (*this->vftablePtr->vfunction41)(this);
    pcVar7 = *(code **)(*plVar6 + 0x118);
LAB_0032a5d0:
    uVar2 = (*pcVar7)();
    if ((uVar2 & 1) != 0) {
      *(uint *)param_1._0_8_ = *(uint *)param_1._0_8_ | 0x40;
      if (bVar1) {
        return;
      }
      if ((DAT_005267c0 & 0xf) < 3) {
        return;
      }
      pcVar4 = "{}: Relocalization started";
      uVar5 = 0x1a;
      goto LAB_0032a658;
    }
  }
  if ((!bVar1) || ((DAT_005267c0 & 0xf) < 3)) {
    return;
  }
  pcVar4 = "{}: Relocalization done";
  uVar5 = 0x17;
LAB_0032a658:
  auVar8._8_8_ = pcVar4;
  auVar8._0_8_ = 3;
  auVar9._8_8_ = "CheckRelocalizationStatus";
  auVar9._0_8_ = uVar5;
  FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar8,auVar9,0x19,param_4,param_5,param_6,param_7
               ,param_8,param_9,(uint)param_10,(long ****)CONCAT44(in_stack_0000002c,param_11),
               in_stack_00000030,in_stack_00000038,in_stack_00000040,in_stack_00000048,
               in_stack_00000050);
  return;
}


// ==== 0032a67c  OVR::Guardian::GuardianMapDataMgr::vfunction6  size=244

undefined1  [16] __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction6(GuardianMapDataMgr *this)

{
  long lVar1;
  long lVar2;
  long in_x1;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction43)(this,in_x1);
  uVar4 = DAT_0052ba10;
  uVar5 = DAT_0052ba18;
  if (local_48 != 0) {
                    /* try { // try from 0032a6c0 to 0032a6cb has its CatchHandler @ 0032a770 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1);
    uVar4 = *(undefined8 *)(local_58 + 0xa0);
    uVar5 = *(undefined8 *)(local_58 + 0xa8);
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar2 == 0)) {
      (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
                (p_Stack_50,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = uVar4;
  return auVar6;
}


// ==== 0032a7ac  OVR::Guardian::GuardianMapDataMgr::vfunction7  size=632

long * __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction7(GuardianMapDataMgr *this)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long in_x1;
  undefined8 extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  long extraout_x1_12;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  void **ppvVar7;
  long local_78;
  __shared_weak_count *p_Stack_70;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  (*this->vftablePtr->vfunction43)(this,in_x1);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (local_58 != 0) {
    bVar3 = (*this->vftablePtr->vfunction8)(this);
    if (!bVar3) {
      ppvVar7 = &(this->data).offset_0x158;
      goto LAB_0032a9f4;
    }
    (*this->vftablePtr->vfunction43)(this,extraout_x1_00);
    if (*(int *)(local_58 + 0x138) < 0) {
      bVar3 = false;
      lVar4 = extraout_x1_01;
    }
    else {
                    /* try { // try from 0032a83c to 0032a847 has its CatchHandler @ 0032aa6c */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_01);
      iVar1 = *(int *)(local_68 + 0x138);
                    /* try { // try from 0032a858 to 0032a863 has its CatchHandler @ 0032aa34 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_02);
      bVar3 = iVar1 < (int)((ulong)(*(long *)(local_78 + 0x128) - *(long *)(local_78 + 0x120)) >> 3)
                      * -0x55555555;
      lVar4 = extraout_x1_03;
      if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(p_Stack_70 + 1)), lVar4 = extraout_x1_04, lVar5 == 0)) {
        (*p_Stack_70->vftablePtr->__cxa_pure_virtual)
                  (p_Stack_70,extraout_x1_04,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_70);
        lVar4 = extraout_x1_05;
      }
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar4 = extraout_x1_06, lVar5 == 0)) {
        (*local_60->vftablePtr->__cxa_pure_virtual)
                  (local_60,extraout_x1_06,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
        lVar4 = extraout_x1_07;
      }
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 = extraout_x1_08, lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_08,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar4 = extraout_x1_12;
    }
    if (bVar3) {
      (*this->vftablePtr->vfunction43)(this,lVar4);
                    /* try { // try from 0032a950 to 0032a95b has its CatchHandler @ 0032aa24 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_09);
      lVar4 = *(long *)(local_58 + 0x120);
      iVar1 = *(int *)(local_68 + 0x138);
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 == 0)) {
        (*local_60->vftablePtr->__cxa_pure_virtual)
                  (local_60,extraout_x1_10,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
      ppvVar7 = (void **)(lVar4 + (long)iVar1 * 0x18);
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
        (*local_50->vftablePtr->__cxa_pure_virtual)
                  (local_50,extraout_x1_11,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      goto LAB_0032a9f4;
    }
  }
  ppvVar7 = &(this->data).offset_0x170;
LAB_0032a9f4:
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return (long *)ppvVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003330e0  FUN_003330e0  size=52

void FUN_003330e0(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  DebugBoolMenuItem *this;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  this = (DebugBoolMenuItem *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = extraout_x1;
                    /* try { // try from 003330fc to 003330ff has its CatchHandler @ 00333114 */
  OVR::Guardian::DebugBoolMenuItem::DebugBoolMenuItem
            (this,auVar1,param_13,param_14,param_15,param_16,param_17,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
  *param_1 = (long)&(this->data).offset_0x10;
  param_1[1] = (long)this;
  return;
}


// ==== 00333128  OVR::Guardian::DebugBoolMenuItem::DebugBoolMenuItem  size=152

void __thiscall
OVR::Guardian::DebugBoolMenuItem::DebugBoolMenuItem
          (DebugBoolMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr =
       (DebugBoolMenuItem_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::DebugBoolMenuItem,std::__ndk1::allocator<OVR::Guardian::DebugBoolMenuItem>>
        ::vftable;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x70 = 0;
  pbVar2 = &(this->data).offset_0x40;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)pbVar2 = 0;
  (this->data).offset_0x10 = &MenuItem::vftable;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = (void *)0x0;
                    /* try { // try from 00333180 to 0033318f has its CatchHandler @ 003331d8 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)pbVar2,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00333194 to 0033319f has its CatchHandler @ 003331c0 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x10 = &vftable;
  (this->data).offset_0x70 = 0;
  return;
}


// ==== 0033323c  OVR::Guardian::DebugBoolMenuItem::vfunction3  size=20

void __thiscall OVR::Guardian::DebugBoolMenuItem::vfunction3(DebugBoolMenuItem *this)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(this->data).offset_0x58;
  *pbVar1 = *pbVar1 ^ 1;
  return;
}


// ==== 00333250  OVR::Guardian::DebugBoolMenuItem::vfunction6  size=180

void __thiscall
OVR::Guardian::DebugBoolMenuItem::vfunction6
          (DebugBoolMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 in_d0;
  undefined8 uVar5;
  undefined8 in_register_00005008;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  auVar3 = FUN_002d1014(local_50,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        &(this->data).offset_0x40,": ",param_1._8_8_,param_2,param_3,param_4,param_5
                        ,param_6);
  pcVar1 = "off";
  if (*(char *)(this->data).offset_0x58 != '\0') {
    pcVar1 = "on";
  }
                    /* try { // try from 003332ac to 003332b3 has its CatchHandler @ 00333304 */
  puVar4 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,pcVar1);
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  in_x8[2] = puVar4[2];
  in_x8[1] = uVar6;
  *in_x8 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333320  FUN_00333320  size=108

undefined8 FUN_00333320(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_2 + *param_3 * param_2[1] * param_3[1];
  if ((((fVar1 <= param_2[6] - param_1) && (param_2[4] + param_1 <= fVar1)) &&
      (fVar1 = *param_3 + param_2[2] * param_3[1] * param_2[3], fVar1 <= param_2[7] - param_1)) &&
     (param_2[5] + param_1 <= fVar1)) {
    return 1;
  }
  return 0;
}


// ==== 0033338c  FUN_0033338c  size=420

void FUN_0033338c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  void *this;
  undefined8 extraout_x1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  plVar7 = (long *)*param_9;
  lVar4 = param_9[2] - (long)plVar7 >> 3;
  uVar8 = ((long)param_11 - (long)param_10 >> 3) * -0x5555555555555555;
  if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
    lVar4 = param_9[1] - (long)plVar7 >> 3;
    plVar2 = (long *)((long)param_10 + (param_9[1] - (long)plVar7));
    plVar1 = plVar2;
    if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
      plVar1 = param_11;
    }
    plVar3 = param_11;
    if (plVar1 != param_10) {
      do {
        if (param_10 != plVar7) {
          plVar3 = (long *)param_10[1];
          param_1 = FUN_00333540(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 plVar7,(void *)*param_10,plVar3,param_12,param_13,param_14,param_15
                                 ,param_16);
        }
        param_10 = param_10 + 3;
        plVar7 = plVar7 + 3;
      } while (plVar1 != param_10);
    }
    plVar6 = (long *)param_9[1];
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar8 && uVar8 + lVar4 * 0x5555555555555555 != 0) {
      while (plVar1 != param_11) {
                    /* try { // try from 003334c0 to 003334cb has its CatchHandler @ 00333530 */
        param_1 = FUN_002ce380(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               plVar6,plVar2,plVar3,param_12,param_13,param_14,param_15,param_16);
        plVar6 = plVar6 + 3;
        plVar2 = plVar2 + 3;
        plVar1 = plVar2;
      }
      param_9[1] = (long)plVar6;
      return;
    }
    while (plVar2 = plVar6, plVar2 != plVar7) {
      plVar6 = plVar2 + -3;
      this = (void *)*plVar6;
      if (this != (void *)0x0) {
        plVar2[-2] = (long)this;
        operator_delete(this);
      }
    }
  }
  else {
    plVar2 = param_11;
    auVar9 = FUN_00307b28(param_9);
    if (0xaaaaaaaaaaaaaaa < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
                 plVar2,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = param_9[2] - *param_9 >> 3;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    auVar9 = FUN_002d29d8(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          uVar8,plVar2,param_12,param_13,param_14,param_15,param_16);
    plVar7 = (long *)param_9[1];
    if (param_10 != param_11) {
      do {
                    /* try { // try from 00333444 to 0033344f has its CatchHandler @ 00333538 */
        auVar9 = FUN_002ce380(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar7,
                              param_10,plVar2,param_12,param_13,param_14,param_15,param_16);
        param_10 = param_10 + 3;
        plVar7 = plVar7 + 3;
      } while (param_11 != param_10);
    }
  }
  param_9[1] = (long)plVar7;
  return;
}


// ==== 00333540  FUN_00333540  size=372

void FUN_00333540(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,void *param_10,void *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  void *extraout_x1;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  long lStack_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = (long)param_11 - (long)param_10 >> 3;
  lVar5 = param_9[2];
  __dest = (void *)*param_9;
  if ((ulong)(lVar5 - (long)__dest >> 3) < uVar6) {
    pvVar3 = param_10;
    pvVar4 = param_11;
    if (__dest != (void *)0x0) {
      param_9[1] = (long)__dest;
      operator_delete(__dest);
      lVar5 = 0;
      *param_9 = 0;
      param_9[1] = 0;
      param_9[2] = 0;
      pvVar3 = extraout_x1;
      param_1 = extraout_q0;
    }
    if ((long)param_11 - (long)param_10 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pvVar3,
                 pvVar4,param_12,param_13,param_14,param_15,param_16);
    }
    uVar1 = uVar6;
    if (uVar6 <= (ulong)(lVar5 >> 2)) {
      uVar1 = lVar5 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    FUN_002ce698(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                 pvVar4,param_12,param_13,param_14,param_15,param_16);
    lStack_78 = param_9[1];
    local_70 = lStack_78 + uVar6 * 8;
    pvVar3 = param_10;
  }
  else {
    uVar1 = param_9[1] - (long)__dest >> 3;
    pvVar3 = (void *)((long)param_10 + (param_9[1] - (long)__dest));
    if (uVar6 <= uVar1) {
      pvVar3 = param_11;
    }
    __n = (long)pvVar3 - (long)param_10;
    if (__n != 0) {
      memmove(__dest,param_10,__n);
    }
    if (uVar6 <= uVar1) {
      param_9[1] = (long)__dest + __n;
      goto LAB_00333678;
    }
    lStack_78 = param_9[1];
    local_70 = lStack_78 + (uVar6 - ((ulong)(lStack_78 - *param_9) >> 3)) * 8;
  }
  FUN_002ce658(param_9 + 2,pvVar3,(long)param_11,&lStack_78);
  param_9[1] = lStack_78;
LAB_00333678:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333708  FUN_00333708  size=220

undefined1 (*) [16]
FUN_00333708(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,uint *param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar2) [16];
  uint *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  uint *local_b0;
  code *pcStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  uint *local_60;
  code *pcStack_58;
  ulong local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = param_10 + 0x28;
  local_60 = param_10 + 0x2c;
  pauVar2 = (undefined1 (*) [16])*param_11;
  local_c0 = (ulong)*param_10;
  local_70 = (ulong)param_10[1];
  local_50 = (ulong)param_10[0x3a];
  local_a0 = (ulong)(byte)param_10[0x24];
  local_90 = (ulong)(byte)param_10[0x26];
  local_80 = (ulong)*(byte *)((long)param_10 + 0x99);
  uStack_c8 = 0;
  pcStack_a8 = FUN_003264c0;
  pcStack_58 = FUN_003337e4;
  uStack_68 = 0;
  uStack_48 = 0;
  local_40 = (*(long *)(param_10 + 0x3e) - *(long *)(param_10 + 0x3c) >> 3) * -0x5555555555555555;
  uStack_b8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_38 = 0;
  local_d0 = param_10;
  FUN_0031c194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
               (long ****)
               "  GuardianData: addr = {}, id = {}, uuid = {}, isValid = {}, needsVerify = {}, isPainted = {},\n                timestamp = {}, worldFromAnchor = {}, stageStatus = {}, numPolygons = {}"
               ,(undefined1 (*) [16])0xb7,(long ****)0x41f2777f2e,(undefined1 (*) [16])&local_d0,0,
               in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pauVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003337e4  FUN_003337e4  size=84

void FUN_003337e4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,uint *param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = FUN_00333838(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_30,
                         param_9,param_11);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333838  FUN_00333838  size=152

undefined1 (*) [16]
FUN_00333838(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,uint *param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar2) [16];
  ulong local_a0 [3];
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = (undefined1 (*) [16])*param_11;
  local_a0[0] = (ulong)param_10[4];
  local_a0[2] = (ulong)param_10[5];
  local_80 = (ulong)param_10[6];
  local_70 = (ulong)*param_10;
  local_60 = (ulong)param_10[1];
  local_50 = (ulong)param_10[2];
  local_40 = (ulong)param_10[3];
  local_a0[1] = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  FUN_0031c194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
               (long ****)"[{}, {}, {}], [{}, {}, {}, {}]",(undefined1 (*) [16])0x1e,
               (long ****)0x9999999,(undefined1 (*) [16])local_a0,0,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pauVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333980  FUN_00333980  size=12

undefined ** FUN_00333980(void)

{
  return &std::__ndk1::
          __bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianMapDataMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianMapDataMgr*,std::__ndk1::placeholders::__ph<1>const&>
          ::typeinfo.classTypeinfoPtr;
}


// ==== 00333c44  FUN_00333c44  size=56

void FUN_00333c44(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00333c7c((long)param_1,*param_1);
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 00333c7c  FUN_00333c7c  size=204

void FUN_00333c7c(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != param_2) {
    lVar4 = 0;
    do {
      lVar1 = lVar3 + lVar4;
      if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
        operator_delete(*(void **)(lVar1 + -8));
      }
      pvVar2 = *(void **)(lVar1 + -0x30);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar3 + lVar4 + -0x28) = pvVar2;
        operator_delete(pvVar2);
      }
      lVar1 = lVar3 + lVar4;
      pvVar2 = *(void **)(lVar1 + -0x48);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar1 + -0x40) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)(lVar1 + -0x80);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar3 + lVar4 + -0x78) = pvVar2;
        operator_delete(pvVar2);
      }
      lVar1 = lVar3 + lVar4;
      pvVar2 = *(void **)(lVar1 + -0x98);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar1 + -0x90) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)(lVar1 + -0xb0);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar3 + lVar4 + -0xa8) = pvVar2;
        operator_delete(pvVar2);
      }
      lVar4 = lVar4 + -200;
    } while (param_2 - lVar3 != lVar4);
  }
  *(long *)(param_1 + 8) = param_2;
  return;
}


// ==== 00333d48  FUN_00333d48  size=128

void FUN_00333d48(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar3 = pvVar1;
  pvVar2 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar1) {
    do {
      pvVar3 = (void *)((long)pvVar2 + -0x140);
      FUN_002e5390((long *)((long)pvVar2 + -0x20));
      FUN_002e5390((long *)((long)pvVar2 + -0x38));
      FUN_002e5390((long *)((long)pvVar2 + -0x50));
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar3);
  return;
}


// ==== 00333dc8  FUN_00333dc8  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00333dc8(void *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
            undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
  *local_128 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>_vftable **local_108;
  basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>_vftable *local_100;
  undefined1 *local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [128];
  undefined1 local_60 [8];
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_108 = &local_100;
  local_100 = &fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>::vftable;
  uStack_e8 = _UNK_0020f2b8;
  local_f0 = _DAT_0020f2b0;
  uStack_58 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128[0] = &fmt::v8::detail::
                  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
                  ::vftable;
                    /* try { // try from 00333e30 to 00333e5b has its CatchHandler @ 00333e9c */
  local_f8 = auStack_e0;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_128,
               (long ****)param_1._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3,
               (undefined1 (*) [16])local_60,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  arvr::logging::log(param_1._0_4_,*this,*(ulong *)((long)this + 8),local_f8,local_f0);
  local_100 = &fmt::v8::basic_memory_buffer<char,120ul,std::__ndk1::allocator<char>>::vftable;
  if (local_f8 != auStack_e0) {
    operator_delete(local_f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333f08  FUN_00333f08  size=20

void FUN_00333f08(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00333f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x218) + 400))();
  return;
}


// ==== 00333f6c  FUN_00333f6c  size=12

undefined ** FUN_00333f6c(void)

{
  return &OVR::Guardian::GuardianMapDataMgr::InitializeAnchorPipeline()::$_68::typeinfo.
          classTypeinfoPtr;
}


