// unsorted part 3 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00302ce0  Guardian::HeadsetTrackingStateMachineBuild  [checklist]
//   00304eb0  FUN_00304eb0  [none]
//   00304ebc  FUN_00304ebc  [none]
//   00304ecc  FUN_00304ecc  [none]
//   00304efc  Guardian::S6OsDialogTick  [checklist]
//   00304fc4  Guardian::S6Enter  [checklist]
//   00305054  FUN_00305054  [none]
//   00305060  FUN_00305060  [none]
//   003050b4  FUN_003050b4  [none]
//   00305108  FUN_00305108  [none]
//   0030515c  FUN_0030515c  [none]
//   003051ac  FUN_003051ac  [none]
//   00305538  FUN_00305538  [none]
//   003087ec  FUN_003087ec  [none]
//   00308824  FUN_00308824  [none]
//   00308c1c  FUN_00308c1c  [none]
//   00308c74  FUN_00308c74  [none]
//   00308cec  FUN_00308cec  [none]
//   00309014  FUN_00309014  [none]
//   0030a1c8  FUN_0030a1c8  [none]
//   0030a1d4  FUN_0030a1d4  [none]
//   0030a23c  FUN_0030a23c  [none]
//   0030a2c4  FUN_0030a2c4  [none]
//   0030a2d4  FUN_0030a2d4  [none]
//   0030a2e0  FUN_0030a2e0  [none]
//   0030a2f8  FUN_0030a2f8  [none]
//   0030a310  FUN_0030a310  [none]
//   0030a364  FUN_0030a364  [none]
//   0030a3b8  FUN_0030a3b8  [none]
//   0030a40c  FUN_0030a40c  [none]
//   0030a45c  FUN_0030a45c  [none]
//   0030a7e8  FUN_0030a7e8  [none]
//   0030a81c  FUN_0030a81c  [none]
//   0030a8c4  FUN_0030a8c4  [none]
//   0030a8dc  GatekeeperAndSysPropMgr::Init  [checklist]
//   0030ad14  FUN_0030ad14  [none]
//   0030b814  FUN_0030b814  [none]
//   0030b8e0  FUN_0030b8e0  [none]
//   0030b9d4  FUN_0030b9d4  [none]
//   0030ba9c  FUN_0030ba9c  [none]
//   0030bb10  FUN_0030bb10  [none]
//   0030bbac  FUN_0030bbac  [none]
//   0030bd1c  FUN_0030bd1c  [none]
//   0030bd74  FUN_0030bd74  [none]
//   0030bd7c  FUN_0030bd7c  [none]
//   0030bd84  FUN_0030bd84  [none]
//   0030bd90  FUN_0030bd90  [none]
//   0030be00  FUN_0030be00  [none]
//   0030be78  FUN_0030be78  [none]
//   0030bee8  FUN_0030bee8  [none]
//   0030bf40  FUN_0030bf40  [none]
//   0030bf48  FUN_0030bf48  [none]
//   0030bfac  FUN_0030bfac  [none]
//   0030c1c0  FUN_0030c1c0  [none]
//   0030c208  FUN_0030c208  [none]
//   0030c264  FUN_0030c264  [none]
//   0030c35c  FUN_0030c35c  [none]
//   0030c36c  FUN_0030c36c  [none]
//   0030c39c  FUN_0030c39c  [none]
//   0030c3e8  FUN_0030c3e8  [none]
//   0030c43c  FUN_0030c43c  [none]
//   0030c488  FUN_0030c488  [none]
//   0030c528  FUN_0030c528  [none]
//   0030c570  FUN_0030c570  [none]
//   0030c644  FUN_0030c644  [none]
//   0030c654  FUN_0030c654  [none]
//   0030c684  FUN_0030c684  [none]
//   0030c694  FUN_0030c694  [none]
//   0030c6a4  FUN_0030c6a4  [none]
//   0030c6e4  FUN_0030c6e4  [none]
//   0030c754  FUN_0030c754  [none]
//   0030c760  FUN_0030c760  [none]
//   0030c9ec  FUN_0030c9ec  [none]
//   0030ca70  FUN_0030ca70  [none]
//   0030ccf8  FUN_0030ccf8  [none]
//   0030cd3c  FUN_0030cd3c  [none]
//   0030ce30  FUN_0030ce30  [none]
//   0030ce90  FUN_0030ce90  [none]
//   0030cff8  FUN_0030cff8  [none]
//   0030d0e8  FUN_0030d0e8  [none]
//   0030d164  FUN_0030d164  [none]
//   0030d1f8  FUN_0030d1f8  [none]
//   0030d22c  FUN_0030d22c  [none]
//   0030d28c  FUN_0030d28c  [none]
//   0030db30  FUN_0030db30  [none]
//   0030dc50  FUN_0030dc50  [none]
//   0030dcd8  Guardian::TrackingStateMachineBlackVariantBuild  [checklist]
//   0030feb0  FUN_0030feb0  [none]
//   0030febc  FUN_0030febc  [none]
//   0030fecc  FUN_0030fecc  [none]
//   0030fefc  Guardian::BlackS6OsDialogTick  [checklist]
//   0030ffc4  Guardian::BlackS6Enter  [checklist]
//   003149c0  FUN_003149c0  [none]
//   003149c8  FUN_003149c8  [none]
//   003149d4  FUN_003149d4  [none]
//   003149e0  FUN_003149e0  [none]
//   003149e8  FUN_003149e8  [none]
//   003149f0  FUN_003149f0  [none]
//   00314a54  FUN_00314a54  [none]
//   00314a60  FUN_00314a60  [none]
//   00314a94  FUN_00314a94  [none]
//   00314b88  FUN_00314b88  [none]
//   00314bc8  FUN_00314bc8  [none]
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
//   0031c550  FUN_0031c550  [none]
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

// ==== 00302ce0  FUN_00302ce0  size=3856

void FUN_00302ce0(undefined8 param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x38);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0050b8f8;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_0050b948;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x38);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_0050b9b8;
  p_Var10 = this_00 + 0x18;
  *(undefined ***)p_Var10 = &PTR_FUN_0050ba08;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x38);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_0050ba60;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_0050bab0;
  *(undefined8 *)(this_01 + 0x28) = 0;
  *(undefined8 *)(this_01 + 0x30) = 0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x38);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_0050bb08;
  p_Var8 = this_02 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_0050bb58;
  *(undefined8 *)(this_02 + 0x28) = 0;
  *(undefined8 *)(this_02 + 0x30) = 0;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x38);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_0050bbb0;
  p_Var6 = this_03 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_0050bc00;
  *(undefined8 *)(this_03 + 0x28) = 0;
  *(undefined8 *)(this_03 + 0x30) = 0;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x38);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_0050bc58;
  p_Var9 = this_04 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_0050bca8;
  *(undefined8 *)(this_04 + 0x28) = 0;
  *(undefined8 *)(this_04 + 0x30) = 0;
  *(undefined8 *)(this_04 + 0x20) = 0;
  this_05 = operator_new(0x38);
  *(undefined8 *)(this_05 + 0x10) = 0;
  *(undefined8 *)(this_05 + 8) = 0;
  *(undefined ***)this_05 = &PTR_FUN_0050bd00;
  p_Var7 = this_05 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_0050bd50;
  *(undefined8 *)(this_05 + 0x28) = 0;
  *(undefined8 *)(this_05 + 0x30) = 0;
  *(undefined8 *)(this_05 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var10;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var5;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var8;
  local_a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var6;
  local_b8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var9;
  local_c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var7;
  local_d8 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003de438(param_1,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var4;
  local_e8 = this;
  FUN_00506170(1,this + 8);
  local_100 = p_Var10;
  local_f8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"mountEvent",&local_f0,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var10;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_120 = p_Var5;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"finishedSettlingPTEvent",&local_110,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var10;
  local_128 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_140 = p_Var8;
  local_138 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"lostTrackingEvent",&local_130,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var10;
  local_148 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_160 = p_Var9;
  local_158 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"relocalizingEvent",&local_150,&local_160);
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var10;
  local_168 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_180 = p_Var7;
  local_178 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_170,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var8;
  local_188 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1a0 = p_Var6;
  local_198 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"prolongedTrackingLossEvent",&local_190,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var8;
  local_1a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1c0 = p_Var9;
  local_1b8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"relocalizingEvent",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var8;
  local_1c8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1e0 = p_Var5;
  local_1d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"gainedTrackingEvent",&local_1d0,&local_1e0);
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f0 = p_Var8;
  local_1e8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_200 = p_Var7;
  local_1f8 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var6;
  local_208 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_220 = p_Var5;
  local_218 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"gainedTrackingEvent",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var9;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_240 = p_Var5;
  local_238 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"finishedRelocalizingEvent",&local_230,&local_240);
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_250 = p_Var9;
  local_248 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_260 = p_Var8;
  local_258 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"lostTrackingEvent",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270 = p_Var9;
  local_268 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_280 = p_Var7;
  local_278 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_270,&local_280);
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_290 = p_Var7;
  local_288 = this_05;
  FUN_00506170(1,this_05 + 8);
  local_2a0 = p_Var10;
  local_298 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"osDialogNotDisplayingEvent",&local_290,&local_2a0);
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2b0 = p_Var5;
  local_2a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2c0 = p_Var4;
  local_2b8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"unmountEvent",&local_2b0,&local_2c0);
  p_Var2 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0 = p_Var4;
  local_2c8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"unmountEvent",&local_2d0);
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_05 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_05 + 0x10))(this_05);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304eb0  FUN_00304eb0  size=12

char * FUN_00304eb0(void)

{
  return "Relocalizing_PT";
}


// ==== 00304ebc  FUN_00304ebc  size=16

void FUN_00304ebc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050bd00;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00304ecc  FUN_00304ecc  size=48

void FUN_00304ecc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050bd00;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00304efc  FUN_00304efc  size=200

void FUN_00304efc(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_00304f94:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 8);
      goto LAB_00304f94;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x70))();
    if ((uVar4 & 1) != 0) goto LAB_00304fa0;
    lVar3 = *(long *)(param_1 + 8);
    pcVar5 = "osDialogNotDisplayingEvent";
  }
  FUN_003dec5c(lVar3,pcVar5);
LAB_00304fa0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304fc4  FUN_00304fc4  size=116

void FUN_00304fc4(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"OS Dialog Displaying - stop pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305054  FUN_00305054  size=12

char * FUN_00305054(void)

{
  return "OSDialog_Displaying";
}


// ==== 00305060  FUN_00305060  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00305060(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003050b4  FUN_003050b4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003050b4(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 00305108  FUN_00305108  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00305108(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0030515c  FUN_0030515c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030515c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003051ac  FUN_003051ac  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003051ac(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 00305538  FUN_00305538  size=524

void FUN_00305538(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_150 [248];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar1 = param_1 + 0x890;
  *(undefined8 *)(param_1 + 0x888) = 0x3e0080813e008081;
  *(undefined8 *)(param_1 + 0x880) = 0x3f0c00003d200000;
  *(undefined8 *)(param_1 + 0x898) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x890) = 0x3f1000003d000000;
  *(undefined4 *)(param_1 + 0x8a0) = 0x3f333333;
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nattribute vec2         TexCoord1;\nvarying highp vec2     oTexCoord;\nvarying highp vec2     oTexCoord1;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D      Texture0;\nvarying highp vec2     oTexCoord;\nvarying highp vec2     oTexCoord1;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      UniformColor2;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\nvoid main()\n{\n    float RADIUS1 = 0.45 + RemotePos.w * 0.3;\n    float RADIUS2 = 0.65 + RemotePos.w * 0.3;\n    float RADIUS3 = 1.1 + RemotePos.w;\n    float RADIUS4 = 1.35 + RemotePos.w;\n    float perlin1 = texture2D(Texture0, oTexCoord1 * 0.04 + vec2(UniformColor2.w)).r;\n    float perlin2 = texture2D(Texture0, oTexCoord1 * 0.05 + vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2) * 0.5;\n    vec3 perlinColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * perlinPercent;\n    float percent = 0.0;\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    float alpha = UniformColor1.w;\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    percent = smoothstep(RADIUS1, RADIUS2, len) - smoothstep(RADIUS3, RADIUS4, len);\n    gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * vec4(perlinColor, alpha) * percent;\n}\n"
               ,&PTR_s_UniformColor1_00526650,4,300,1);
  memcpy((void *)(param_1 + 0xa94),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\n#define RING_COLOR     vec4(0.9, 0.9, 1.0, 0.9)\n#define SOLID_RADIUS   0.02\n#define INNER_RADIUS   0.15\n#define OUTER_RADIUS   0.35\n\nvoid main()\n{\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    if (len <= SOLID_RADIUS) {\n        gl_FragColor = RING_COLOR;\n    } else if (len >= OUTER_RADIUS) {\n        gl_FragColor = vec4(0.0);\n    } else {\n        gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * UniformColor * (1.0 - smoothstep(INNER_RADIUS, OUTER_RADIUS, len));\n    }\n}\n"
               ,&PTR_s_UniformColor_00526690,3,300,1);
  memcpy((void *)(param_1 + 0x8a4),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform vec3           WorldSpaceDot;\nuniform lowp vec2      UDir;\nuniform lowp vec2      VDir;\nuniform lowp vec2      UVLength;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    float u = dot((Position.xz - WorldSpaceDot.xz), UDir) / UVLength.x;\n    float v = dot((Position.xz - WorldSpaceDot.xz), VDir) / UVLength.y;\n    oTexCoord = vec2(u, v);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\n\n#define RING_COLOR     vec4(0.9, 0.9, 1.0, 0.9)\n#define SOLID_RADIUS   0.02\n#define INNER_RADIUS   0.15\n#define OUTER_RADIUS   0.35\n\nvoid main()\n{\n    highp float len = distance(oWorldPos.xz, RemotePos.xz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    if (len <= SOLID_RADIUS) {\n        gl_FragColor = RING_COLOR;\n    } else if (len >= OUTER_RADIUS) {\n        gl_FragColor = vec4(0.0);\n    } else {\n        gl_FragColor = vec4(1.0, 1.0, 1.0, floorLineAlpha) * UniformColor * (1.0 - smoothstep(INNER_RADIUS, OUTER_RADIUS, len));\n    }\n}\n"
               ,&DAT_005266c0,7,300,1);
  memcpy((void *)(param_1 + 0x99c),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D Texture0;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nuniform lowp vec4 UniformColor1;\nuniform lowp vec4 UniformColor2;\nuniform lowp vec4 GridParameters; // thickness, hole size, BG alpha, FG alpha\n\nvoid main()\n{\n    float alpha = UniformColor1.w;\n    float val1 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w)).r;\n    float val2 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float final = (val1 + val2) * 0.75;\n    vec3 finalColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * final;\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n    gl_FragColor = vec4(1.0, 1.0, 1.0, mix(sqrt(floorLineAlpha), floorLineAlpha, 0.5)) * vec4(finalColor, alpha);\n}\n"
               ,&PTR_s_UniformColor1_00526730,3,300,1);
  memcpy((void *)(param_1 + 0xb8c),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nuniform lowp vec4 UniformColor1;\nuniform lowp vec4 UniformColor2;\nuniform lowp float BoundaryFade;\n\nvoid main()\n{\n    float alpha = UniformColor1.w;\n    float val1 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w)).r;\n    float val2 = texture2D(Texture0, oTexCoord1 * 0.1 - vec2(UniformColor2.w * 1.01, 0.0)).r;\n    float final = (val1 + val2) * 0.75;\n    vec3 finalColor = UniformColor1.xyz + (UniformColor2.xyz - UniformColor1.xyz) * final;\n\n    highp float boundaryDistance = abs(oTexCoord.y - 0.5);\n    highp float boundaryLineAlpha = 1.0 - smoothstep(BoundaryFade, 0.5, boundaryDistance);\n    gl_FragColor = vec4(1.0, 1.0, 1.0, boundaryLineAlpha) * vec4(finalColor, alpha);\n}\n"
               ,&PTR_s_UniformColor1_00526760,3,300,1);
  memcpy((void *)(param_1 + 0xc84),auStack_150,0xf8);
  FUN_003087ec(param_1 + 0x160,(void *)(param_1 + 0xa94),lVar1);
  FUN_00309014(param_1 + 0x2e0,(void *)(param_1 + 0x8a4),lVar1);
  FUN_00309014(param_1 + 0x480,(void *)(param_1 + 0x99c),lVar1);
  FUN_002e7ff4(*(undefined4 *)(param_1 + 0x8a0),param_1 + 0x650,(void *)(param_1 + 0xc84),1);
  FUN_00305744(param_1 + 0x7e0);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003087ec  FUN_003087ec  size=56

void FUN_003087ec(long param_1,void *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  memcpy((void *)(param_1 + 0x68),param_2,0xf8);
  uVar1 = *param_3;
  *(undefined8 *)(param_1 + 0x170) = param_3[1];
  *(undefined8 *)(param_1 + 0x168) = uVar1;
  return;
}


// ==== 00308824  FUN_00308824  size=8

void FUN_00308824(long param_1)

{
  FUN_003062dc(param_1 + 8);
  return;
}


// ==== 00308c1c  FUN_00308c1c  size=88

void FUN_00308c1c(double param_1,long param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x178);
  if (param_3 == 1) {
    if (iVar1 != 1) {
      uVar2 = 1;
LAB_00308c4c:
      *(undefined4 *)(param_2 + 0x178) = uVar2;
      *(double *)(param_2 + 0x160) = param_1;
      return;
    }
  }
  else if (iVar1 == 2) {
    if (*(double *)(param_2 + 0x160) + 2.0 < param_1) {
      *(undefined4 *)(param_2 + 0x178) = 0;
    }
  }
  else if (iVar1 == 1) {
    uVar2 = 2;
    goto LAB_00308c4c;
  }
  return;
}


// ==== 00308c74  FUN_00308c74  size=120

float FUN_00308c74(float param_1,long param_2,int param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = param_3 - 1;
  lVar4 = (ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) + 1;
  pfVar2 = (float *)(param_2 + 4);
  do {
    pfVar3 = pfVar2;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      return *(float *)(param_2 + (ulong)uVar1 * 8 + 4);
    }
    fVar5 = pfVar3[-1];
    pfVar2 = pfVar3 + 2;
  } while ((param_1 < fVar5) || (pfVar3[1] < param_1));
  fVar7 = pfVar3[1] - fVar5;
  fVar6 = 0.0;
  if (1e-06 < fVar7) {
    fVar6 = (param_1 - fVar5) / fVar7;
  }
  return *pfVar3 + (*pfVar2 - *pfVar3) * fVar6;
}


// ==== 00308cec  FUN_00308cec  size=60

bool FUN_00308cec(long param_1)

{
  int iVar1;
  
  std::__ndk1::mutex::lock((mutex *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 8));
  return iVar1 != 0;
}


// ==== 00309014  FUN_00309014  size=52

void FUN_00309014(long param_1,void *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  memcpy((void *)(param_1 + 0x68),param_2,0xf8);
  uVar1 = *param_3;
  *(undefined8 *)(param_1 + 0x168) = param_3[1];
  *(undefined8 *)(param_1 + 0x160) = uVar1;
  return;
}


// ==== 0030a1c8  FUN_0030a1c8  size=12

void FUN_0030a1c8(void)

{
  glBindFramebuffer(0x8ca9,0);
  return;
}


// ==== 0030a1d4  FUN_0030a1d4  size=72

void FUN_0030a1d4(undefined8 *param_1,long param_2)

{
  void *__s;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_002ce698();
    __s = (void *)param_1[1];
    memset(__s,0,param_2 << 3);
    param_1[1] = (void *)((long)__s + param_2 * 8);
  }
  return;
}


// ==== 0030a23c  FUN_0030a23c  size=104

void FUN_0030a23c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_002d29d8();
    puVar1 = (undefined8 *)param_1[1];
    lVar3 = param_2 * 0x18;
    puVar2 = puVar1;
    do {
      uVar5 = param_3[1];
      uVar4 = *param_3;
      lVar3 = lVar3 + -0x18;
      puVar2[2] = param_3[2];
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
      puVar2 = puVar2 + 3;
    } while (lVar3 != 0);
    param_1[1] = puVar1 + param_2 * 3;
  }
  return;
}


// ==== 0030a2c4  FUN_0030a2c4  size=16

void FUN_0030a2c4(byte param_1)

{
  DAT_0052ad5c = param_1 & 1;
  return;
}


// ==== 0030a2d4  FUN_0030a2d4  size=12

undefined1 FUN_0030a2d4(void)

{
  return DAT_0052ad58;
}


// ==== 0030a2e0  FUN_0030a2e0  size=24

undefined4 FUN_0030a2e0(long *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 0x2c);
  }
  return 0;
}


// ==== 0030a2f8  FUN_0030a2f8  size=24

undefined4 FUN_0030a2f8(long *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 0x30);
  }
  return 0;
}


// ==== 0030a310  FUN_0030a310  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a310(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 0030a364  FUN_0030a364  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a364(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 0030a3b8  FUN_0030a3b8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a3b8(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0030a40c  FUN_0030a40c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a40c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0030a45c  FUN_0030a45c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a45c(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 0030a7e8  FUN_0030a7e8  size=52

void FUN_0030a7e8(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (long *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    *(undefined8 *)(param_1 + 8) = uVar1;
  }
  return;
}


// ==== 0030a81c  FUN_0030a81c  size=140

void FUN_0030a81c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  char local_a0 [104];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,param_4);
  local_a0[0x54] = '\0';
  local_a0[0x55] = '\0';
  local_a0[0x56] = '\0';
  local_a0[0x57] = '\0';
  local_a0[0x58] = '\0';
  local_a0[0x59] = '\0';
  local_a0[0x5a] = '\0';
  local_a0[0x5b] = '\0';
  local_a0[0x50] = '\0';
  local_a0[0x51] = '\0';
  local_a0[0x52] = '\0';
  local_a0[0x53] = '\0';
  local_a0[0x38] = '\0';
  local_a0[0x39] = '\0';
  local_a0[0x3a] = '\0';
  local_a0[0x3b] = '\0';
  local_a0[0x3c] = '\0';
  local_a0[0x3d] = '\0';
  local_a0[0x3e] = '\0';
  local_a0[0x3f] = '\0';
  local_a0[0x30] = '\0';
  local_a0[0x31] = '\0';
  local_a0[0x32] = '\0';
  local_a0[0x33] = '\0';
  local_a0[0x34] = '\0';
  local_a0[0x35] = '\0';
  local_a0[0x36] = '\0';
  local_a0[0x37] = '\0';
  local_a0[0x48] = '\0';
  local_a0[0x49] = '\0';
  local_a0[0x4a] = '\0';
  local_a0[0x4b] = '\0';
  local_a0[0x4c] = '\0';
  local_a0[0x4d] = '\0';
  local_a0[0x4e] = '\0';
  local_a0[0x4f] = '\0';
  local_a0[0x40] = '\0';
  local_a0[0x41] = '\0';
  local_a0[0x42] = '\0';
  local_a0[0x43] = '\0';
  local_a0[0x44] = '\0';
  local_a0[0x45] = '\0';
  local_a0[0x46] = '\0';
  local_a0[0x47] = '\0';
  local_a0[0x18] = '\0';
  local_a0[0x19] = '\0';
  local_a0[0x1a] = '\0';
  local_a0[0x1b] = '\0';
  local_a0[0x1c] = '\0';
  local_a0[0x1d] = '\0';
  local_a0[0x1e] = '\0';
  local_a0[0x1f] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  local_a0[0x28] = '\0';
  local_a0[0x29] = '\0';
  local_a0[0x2a] = '\0';
  local_a0[0x2b] = '\0';
  local_a0[0x2c] = '\0';
  local_a0[0x2d] = '\0';
  local_a0[0x2e] = '\0';
  local_a0[0x2f] = '\0';
  local_a0[0x20] = '\0';
  local_a0[0x21] = '\0';
  local_a0[0x22] = '\0';
  local_a0[0x23] = '\0';
  local_a0[0x24] = '\0';
  local_a0[0x25] = '\0';
  local_a0[0x26] = '\0';
  local_a0[0x27] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  iVar2 = __system_property_get(param_3,local_a0);
  if (iVar2 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_1,local_a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030a8c4  FUN_0030a8c4  size=24

void FUN_0030a8c4(long param_1)

{
  if (*(long **)(param_1 + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0030a8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 8) + 0x280))();
    return;
  }
  return;
}


// ==== 0030a8dc  FUN_0030a8dc  size=764

void FUN_0030a8dc(long param_1,undefined8 param_2)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  undefined1 local_e0 [8];
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  byte local_c0;
  undefined7 uStack_bf;
  __shared_weak_count *local_b8;
  char *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  long local_90;
  __shared_weak_count *local_88;
  undefined **local_80;
  code *pcStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined ***local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_1 + 0x198) = param_2;
  iVar4 = FUN_0030b8e0(param_1,"persist.oculus.override_all_guardian_gks","0");
  if (iVar4 != 0) {
    FUN_0030ad14(param_1);
  }
  FUN_0030add4(param_1);
  if (DAT_0052af88 != (long *)0x0) {
    plVar8 = DAT_0052af88;
    do {
      FUN_0030c1c0(&local_90,local_a8);
      FUN_002ca5f0(local_a8,"GK SysProp/Features/");
      FUN_0030aee8(&local_c0,param_1,plVar8 + 3,1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_c0 >> 1);
      pcVar3 = (char *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        p_Var1 = local_b8;
        pcVar3 = local_b0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_a8,pcVar3,(ulong)p_Var1);
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      *(long *)(local_90 + 0x98) = param_1;
      *(long *)(local_90 + 0xa0) = plVar8[4];
      *(int *)(local_90 + 0x90) = (int)plVar8[2];
      uVar5 = FUN_002cf1fc();
      local_d0 = local_90;
      local_c8 = local_88;
      if (local_88 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_88 + 8);
      }
      FUN_002d1c2c(uVar5,local_a8,&local_d0);
      p_Var1 = local_c8;
      if ((local_c8 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if (((byte)local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      p_Var1 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  FUN_0030c528(&local_c0,local_a8);
  *(long *)(CONCAT71(uStack_bf,local_c0) + 0x60) = param_1;
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_a8,"GK SysProp/Clear Overrides");
  local_d8 = local_b8;
  if (local_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_b8 + 8);
  }
  FUN_002d1c2c(uVar5,local_a8,local_e0);
  p_Var1 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  uVar5 = FUN_002ebfe4();
  FUN_002ca5f0(local_a8,"GuardianGatekeeperAndSysPropMgr");
  local_70 = 0;
  local_80 = &PTR_FUN_0050c100;
  pcStack_78 = FUN_0030b040;
  lStack_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar5,local_a8,&local_80);
  if (&local_80 == local_60) {
    pcVar7 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_0030ab6c;
    pcVar7 = (code *)(*local_60)[5];
  }
  (*pcVar7)();
LAB_0030ab6c:
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0030ad14  FUN_0030ad14  size=192

void FUN_0030ad14(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined1 auStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (DAT_0052af88 != (long *)0x0) {
    plVar4 = DAT_0052af88;
    do {
      if ((plVar4[5] != 0) && (lVar3 = FUN_002ecef4(param_1 + 0x98,plVar4 + 5), lVar3 == 0)) {
        bVar1 = *(byte *)(plVar4 + 3);
        local_60 = plVar4 + 2;
        lVar3 = FUN_0030bfac(param_1 + 0xc0,local_60,&DAT_00239960,&local_60,auStack_68);
        *(byte *)(lVar3 + 0x14) = bVar1 ^ 1;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b814  FUN_0030b814  size=204

byte FUN_0030b814(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_2;
  lVar4 = FUN_002f75b0(&DAT_0052af78,&local_3c);
  bVar2 = 0;
  if (lVar4 != 0) {
    if (*(long *)(lVar4 + 0x20) == 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_0030b8e0(param_1,*(long *)(lVar4 + 0x20),"-1");
    }
    if (*(long *)(lVar4 + 0x28) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = FUN_0030ba9c(param_1);
    }
    if (iVar3 < 0) {
      if (*(long *)(lVar4 + 0x28) == 0) {
        bVar2 = *(char *)(lVar4 + 0x18) != '\0';
      }
    }
    else {
      bVar2 = iVar3 == 1;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 & 1;
}


// ==== 0030b8e0  FUN_0030b8e0  size=216

int FUN_0030b8e0(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong local_68;
  undefined8 uStack_60;
  char *local_58;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(&local_50,param_3);
  puVar4 = *(undefined8 **)(param_1 + 0x198);
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(&local_68,puVar4,param_2,param_3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    uStack_48 = uStack_60;
    local_50 = local_68;
    local_40 = local_58;
  }
  pcVar2 = local_40;
  if ((local_50 & 1) == 0) {
    iVar3 = atoi((char *)((ulong)&local_50 | 1));
  }
  else {
    iVar3 = atoi(local_40);
    operator_delete(pcVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b9d4  FUN_0030b9d4  size=172

void FUN_0030b9d4(byte *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,param_4);
  puVar2 = *(undefined8 **)(param_2 + 0x198);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_60,puVar2,param_3,param_4);
    if ((*param_1 & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x10));
    }
    *(undefined8 *)(param_1 + 0x10) = local_50;
    *(undefined8 *)(param_1 + 8) = uStack_58;
    *(undefined8 *)param_1 = local_60;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030ba9c  FUN_0030ba9c  size=116

void FUN_0030ba9c(long param_1)

{
  long lVar1;
  long lVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_40);
  lVar2 = FUN_002e5dcc(param_1 + 0x38,local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2 != 0);
}


// ==== 0030bb10  FUN_0030bb10  size=156

void FUN_0030bb10(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  byte local_50 [16];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0030b9d4(local_50,param_1,"sys.hmt.mounted","1");
  if ((local_50[0] & 1) == 0) {
    iVar2 = atoi((char *)((ulong)local_50 | 1));
  }
  else {
    iVar2 = atoi(local_40);
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}


// ==== 0030bbac  FUN_0030bbac  size=320

byte FUN_0030bbac(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *pvStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (((DAT_0052b168 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_0052b168), iVar6 != 0)) {
    FUN_002ca5f0(&DAT_0052b150,"release-keys");
    __cxa_atexit(std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 ~basic_string,&DAT_0052b150,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052b168);
  }
  FUN_0030b9d4(local_50,param_1,"ro.build.fingerprint",&DAT_00232a58);
  uVar1 = (ulong)((byte)local_50[0] >> 1);
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  bVar5 = (DAT_0052b150 & 1) != 0;
  uVar2 = (ulong)(DAT_0052b150 >> 1);
  if (bVar5) {
    uVar2 = DAT_0052b158;
  }
  pcVar3 = DAT_0052b160;
  if (!bVar5) {
    pcVar3 = &DAT_0052b151;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    (local_50,uVar1 - uVar2,uVar2,pcVar3,uVar2);
  if (((byte)local_50[0] & 1) == 0) {
    bVar5 = 1 < (byte)local_50[0];
  }
  else {
    bVar5 = local_48 != 0;
    operator_delete(pvStack_40);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return iVar6 != 0 & bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030bd1c  FUN_0030bd1c  size=84

uint FUN_0030bd1c(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x58))(param_1,0x1c);
  if ((uVar2 & 1) == 0) {
    uVar1 = (**(code **)(*param_1 + 0x58))(param_1,0x1d);
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 & 1;
}


// ==== 0030bd74  FUN_0030bd74  size=8

undefined4 FUN_0030bd74(long param_1)

{
  return *(undefined4 *)(param_1 + 0x188);
}


// ==== 0030bd7c  FUN_0030bd7c  size=8

undefined1 FUN_0030bd7c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x8a);
}


// ==== 0030bd84  FUN_0030bd84  size=12

void FUN_0030bd84(long param_1)

{
  *(undefined1 *)(param_1 + 0x8a) = 1;
  return;
}


// ==== 0030bd90  FUN_0030bd90  size=112

void FUN_0030bd90(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050bf00;
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x2c));
  FUN_002cb96c(param_1 + 0x27);
  FUN_002cb96c(param_1 + 0x22);
  FUN_002cb96c(param_1 + 0x1d);
  FUN_002cb96c(param_1 + 0x18);
  FUN_002cb96c(param_1 + 0x13);
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0xc));
  FUN_002e5310(param_1 + 7);
  FUN_002f422c(param_1 + 2);
  return;
}


// ==== 0030be00  FUN_0030be00  size=120

void FUN_0030be00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050bf00;
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x2c));
  FUN_002cb96c(param_1 + 0x27);
  FUN_002cb96c(param_1 + 0x22);
  FUN_002cb96c(param_1 + 0x1d);
  FUN_002cb96c(param_1 + 0x18);
  FUN_002cb96c(param_1 + 0x13);
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0xc));
  FUN_002e5310(param_1 + 7);
  FUN_002f422c(param_1 + 2);
  operator_delete(param_1);
  return;
}


// ==== 0030be78  FUN_0030be78  size=112

void FUN_0030be78(long param_1,undefined4 param_2,byte param_3)

{
  long lVar1;
  long lVar2;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined4 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = &local_3c;
  local_3c = param_2;
  lVar2 = FUN_0030bfac(param_1 + 0xc0,&local_3c,&DAT_00239960,&local_30,auStack_38);
  *(byte *)(lVar2 + 0x14) = param_3 & 1;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030bee8  FUN_0030bee8  size=88

void FUN_0030bee8(long param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  lVar2 = FUN_002f75b0(param_1 + 0xc0,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2 != 0);
}


// ==== 0030bf40  FUN_0030bf40  size=8

void FUN_0030bf40(long param_1)

{
  FUN_0030bf48(param_1 + 0xc0);
  return;
}


// ==== 0030bf48  FUN_0030bf48  size=100

void FUN_0030bf48(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (param_1[3] != 0) {
    puVar1 = (void *)param_1[2];
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar4;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 0030bfac  FUN_0030bfac  size=512

long * FUN_0030bfac(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = operator_new(0x18);
  uVar2 = *(undefined4 *)*param_4;
  *(undefined1 *)((long)plVar8 + 0x14) = 0;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_002cbbc4(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_0030c184;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_0030c184:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 0030c1c0  FUN_0030c1c0  size=52

void FUN_0030c1c0(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xc0);
  FUN_0030c208();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 0030c208  FUN_0030c208  size=72

void FUN_0030c208(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0050bfb0;
  memset(param_1 + 3,0,0xa8);
  FUN_0030c264(param_1 + 3);
  return;
}


// ==== 0030c264  FUN_0030c264  size=156

void FUN_0030c264(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00509520;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  FUN_002ca5f0(param_1 + 6,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 9,&DAT_00232a58);
  *param_1 = &PTR_FUN_0050c000;
  FUN_002ca5f0(param_1 + 0xc," - Enabled");
  FUN_002ca5f0(param_1 + 0xf," - Disabled");
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}


// ==== 0030c35c  FUN_0030c35c  size=16

void FUN_0030c35c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050bfb0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0030c36c  FUN_0030c36c  size=48

void FUN_0030c36c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050bfb0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0030c39c  FUN_0030c39c  size=76

void FUN_0030c39c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050c000;
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    operator_delete((void *)param_1[0x11]);
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    operator_delete((void *)param_1[0xe]);
  }
  FUN_002d21f4(param_1);
  return;
}


// ==== 0030c3e8  FUN_0030c3e8  size=84

void FUN_0030c3e8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050c000;
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    operator_delete((void *)param_1[0x11]);
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    operator_delete((void *)param_1[0xe]);
  }
  FUN_002d21f4(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0030c43c  FUN_0030c43c  size=76

void FUN_0030c43c(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x98);
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  uVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,uVar1);
                    /* WARNING: Could not recover jumptable at 0x0030c484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x60))(plVar3,uVar1,~uVar2 & 1);
  return;
}


// ==== 0030c488  FUN_0030c488  size=132

void FUN_0030c488(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(**(long **)(param_2 + 0x98) + 0x58))
                    (*(long **)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x90));
  lVar1 = param_2 + 0x60;
  if ((uVar2 & 1) == 0) {
    lVar1 = param_2 + 0x78;
  }
  FUN_002d5cc0(param_1,param_2 + 0x48,lVar1);
  uVar2 = (**(code **)(**(long **)(param_2 + 0x98) + 0x68))
                    (*(long **)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x90));
  if ((uVar2 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1," - OVERRODE");
  }
  return;
}


// ==== 0030c528  FUN_0030c528  size=52

void FUN_0030c528(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x80);
  FUN_0030c570();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 0030c570  FUN_0030c570  size=152

void FUN_0030c570(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050c058;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[3] = &PTR_FUN_00509520;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  FUN_002ca5f0(param_1 + 9,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0xc,&DAT_00232a58);
  param_1[3] = &PTR_FUN_0050c0a8;
  param_1[0xf] = 0;
  return;
}


// ==== 0030c644  FUN_0030c644  size=16

void FUN_0030c644(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050c058;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0030c654  FUN_0030c654  size=48

void FUN_0030c654(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050c058;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0030c684  FUN_0030c684  size=16

void FUN_0030c684(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0030c690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x60) + 0x70))();
  return;
}


// ==== 0030c694  FUN_0030c694  size=16

void FUN_0030c694(undefined8 param_1)

{
  FUN_002ca5f0(param_1,"Clear Feature Overrides");
  return;
}


// ==== 0030c6a4  FUN_0030c6a4  size=64

void FUN_0030c6a4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = operator_new(0x20);
  *puVar1 = &PTR_FUN_0050c100;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0030c6e4  FUN_0030c6e4  size=32

void FUN_0030c6e4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_0050c100;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 0030c754  FUN_0030c754  size=12

undefined ** FUN_0030c754(void)

{
  return &PTR_PTR_0050c188;
}


// ==== 0030c760  FUN_0030c760  size=616

long * FUN_0030c760(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong unaff_x27;
  undefined2 uVar9;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_002e56c4(param_1 + 3);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar5 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar7 != (long *)0x0) {
      do {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_0030c860;
        uVar5 = plVar7[1];
        if (uVar5 != uVar3) {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar8 - 1;
          }
          else if (uVar8 <= uVar5) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar5 / uVar8;
            }
            uVar5 = uVar5 - uVar1 * uVar8;
          }
          if (uVar5 != unaff_x27) goto LAB_0030c860;
        }
        uVar5 = FUN_002e5728(param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_0030c990;
    }
  }
LAB_0030c860:
  uVar5 = FUN_0030c9ec(local_80,param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_002e57dc(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar6 * uVar8;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar7;
    if (*local_80[0] != 0) {
      uVar3 = *(ulong *)(*local_80[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar6 * uVar8;
      }
      *(long **)(*param_1 + uVar3 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0030c990:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 0030c9ec  FUN_0030c9ec  size=100

void FUN_0030c9ec(long *param_1,long param_2,undefined8 param_3,basic_string *param_4)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x28);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),param_4);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(*param_1 + 8) = param_3;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 0030ca70  FUN_0030ca70  size=624

long * FUN_0030ca70(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar10 = param_1[1];
  uVar11 = (ulong)*param_2;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar7 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0030cb48;
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar7 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar3 * uVar10;
          }
          if (uVar8 != unaff_x25) goto LAB_0030cb48;
        }
      } while ((int)plVar9[2] != *param_2);
      uVar5 = 0;
      goto LAB_0030ccac;
    }
  }
LAB_0030cb48:
  plVar1 = param_1 + 2;
  local_70 = operator_new(0x40);
  uVar2 = *(undefined4 *)*param_4;
  *(undefined4 *)(local_70 + 7) = 0x3f800000;
  local_60 = 1;
  local_70[4] = 0;
  local_70[3] = 0;
  local_70[6] = 0;
  local_70[5] = 0;
  *(undefined4 *)(local_70 + 2) = uVar2;
  *local_70 = 0;
  local_70[1] = uVar11;
  plStack_68 = plVar1;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    FUN_002cbbc4(param_1,uVar7);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar7 * uVar10;
      }
    }
  }
  plVar9 = local_70;
  plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar6 == (long *)0x0) {
    *local_70 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar11 = *(ulong *)(*local_70 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar7 * uVar10;
      }
      *(long **)(*param_1 + uVar11 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar6;
    *plVar6 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)FUN_0030ccf8(&local_70,0);
  uVar5 = 1;
LAB_0030ccac:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar5);
}


// ==== 0030ccf8  FUN_0030ccf8  size=68

void FUN_0030ccf8(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  *param_1 = param_2;
  if (pvVar1 != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_002e5310((long)pvVar1 + 0x18);
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0030cd3c  FUN_0030cd3c  size=200

/* WARNING: Type propagation algorithm not settling */

void FUN_0030cd3c(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar1 != lVar2);
    plVar3 = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while ((plVar4 = plVar3, param_2 != param_3 && (plVar4 = (long *)0x0, plVar3 != (long *)0x0))) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (plVar3 + 2),(basic_string *)(param_2 + 2));
      lVar1 = *plVar3;
      FUN_0030ce30(param_1,plVar3);
      param_2 = (long *)*param_2;
      plVar3 = (long *)lVar1;
    }
    FUN_002e534c(param_1,plVar4);
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_0030d0e8(param_1,param_2 + 2);
  }
  return;
}


// ==== 0030ce30  FUN_0030ce30  size=96

long FUN_0030ce30(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_002e56c4(param_1 + 0x18,param_2 + 0x10);
  *(undefined8 *)(param_2 + 8) = uVar1;
  uVar1 = FUN_0030ce90(param_1,uVar1,param_2 + 0x10);
  FUN_0030cff8(param_1,param_2,uVar1);
  return param_2;
}


// ==== 0030ce90  FUN_0030ce90  size=360

long * FUN_0030ce90(long *param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar7 = param_1[1];
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar3 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    FUN_002e57dc(param_1,uVar3);
    uVar7 = param_1[1];
  }
  uVar11 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar7 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar7))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar3 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar3 < 2) {
    uVar8 = uVar7 - 1 & param_2;
  }
  else {
    uVar8 = param_2;
    if (uVar7 <= param_2) {
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = param_2 / uVar7;
      }
      uVar8 = param_2 - uVar8 * uVar7;
    }
  }
  plVar6 = *(long **)(*param_1 + uVar8 * 8);
  if ((plVar6 != (long *)0x0) && (lVar2 = *plVar6, lVar2 != 0)) {
    uVar9 = 0;
    do {
      uVar4 = *(ulong *)(lVar2 + 8);
      if (uVar3 < 2) {
        uVar5 = uVar4 & uVar7 - 1;
      }
      else {
        uVar5 = uVar4;
        if (uVar7 <= uVar4) {
          uVar5 = 0;
          if (uVar7 != 0) {
            uVar5 = uVar4 / uVar7;
          }
          uVar5 = uVar4 - uVar5 * uVar7;
        }
      }
      if (uVar5 != uVar8) {
        return plVar6;
      }
      if (uVar4 == param_2) {
        uVar1 = FUN_002e5728(param_1 + 4,lVar2 + 0x10,param_3);
      }
      else {
        uVar1 = 0;
      }
      if ((uVar9 & (uVar1 ^ 0xffffffff) & 1) != 0) {
        return plVar6;
      }
      plVar6 = (long *)*plVar6;
      uVar9 = uVar9 | uVar1;
      lVar2 = *plVar6;
    } while (lVar2 != 0);
  }
  return plVar6;
}


// ==== 0030cff8  FUN_0030cff8  size=240

void FUN_0030cff8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  uVar7 = CONCAT17(POPCOUNT((char)(uVar1 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar1 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar1 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar1 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar1 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar1 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar1 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar1)))))))
                  );
  uVar6 = NEON_uaddlv(uVar7,1);
  uVar3 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6) & 0xffffffff;
  if (uVar3 < 2) {
    uVar2 = uVar1 - 1 & uVar2;
  }
  else if (uVar1 <= uVar2) {
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = uVar2 / uVar1;
    }
    uVar2 = uVar2 - uVar4 * uVar1;
  }
  if (param_3 == (long *)0x0) {
    plVar5 = param_1 + 2;
    *param_2 = *plVar5;
    *plVar5 = (long)param_2;
    *(long **)(*param_1 + uVar2 * 8) = plVar5;
    if (*param_2 != 0) {
      uVar2 = *(ulong *)(*param_2 + 8);
      if (uVar3 < 2) {
        uVar2 = uVar2 & uVar1 - 1;
      }
      else if (uVar1 <= uVar2) {
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar2 / uVar1;
        }
        uVar2 = uVar2 - uVar3 * uVar1;
      }
      *(long **)(*param_1 + uVar2 * 8) = param_2;
    }
  }
  else {
    *param_2 = *param_3;
    *param_3 = (long)param_2;
    if (*param_2 != 0) {
      uVar4 = *(ulong *)(*param_2 + 8);
      if (uVar3 < 2) {
        uVar4 = uVar4 & uVar1 - 1;
      }
      else if (uVar1 <= uVar4) {
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar4 / uVar1;
        }
        uVar4 = uVar4 - uVar3 * uVar1;
      }
      if (uVar4 != uVar2) {
        *(long **)(*param_1 + uVar4 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return;
}


// ==== 0030d0e8  FUN_0030d0e8  size=88

void FUN_0030d0e8(undefined8 param_1)

{
  long lVar1;
  undefined8 local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0030d164(local_40);
  FUN_0030ce30(param_1,local_40[0]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d164  FUN_0030d164  size=116

void FUN_0030d164(long *param_1,long param_2,basic_string *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = operator_new(0x28);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),param_3);
  *(undefined1 *)(param_1 + 2) = 1;
  uVar2 = FUN_002e56c4(param_2 + 0x18,*param_1 + 0x10);
  *(undefined8 *)(*param_1 + 8) = uVar2;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 0030d1f8  FUN_0030d1f8  size=52

bool FUN_0030d1f8(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = FUN_002f75b0();
  if (lVar1 != 0) {
    FUN_0030d22c(param_1,lVar1);
  }
  return lVar1 != 0;
}


// ==== 0030d22c  FUN_0030d22c  size=96

undefined8 FUN_0030d22c(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  FUN_0030d28c(local_40);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d28c  FUN_0030d28c  size=308

void FUN_0030d28c(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar3 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar3))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar8 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar8 = plVar5[1];
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0030d358;
  }
  if (*param_3 != 0) {
    uVar8 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0030d358;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0030d358:
  lVar7 = *param_3;
  if (lVar7 != 0) {
    uVar8 = *(ulong *)(lVar7 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar6 * uVar3;
    }
    if (uVar8 != uVar4) {
      *(long **)(*param_2 + uVar8 * 8) = plVar5;
      lVar7 = *param_3;
    }
  }
  *plVar5 = lVar7;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0030db30  FUN_0030db30  size=268

void FUN_0030db30(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_0050c1b0;
  param_1[0x1d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x20] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2);
  param_1[0x21] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x78))(param_2);
  param_1[0x22] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc0))(param_2);
  param_1[0x23] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x118))(param_2);
  param_1[0x24] = uVar1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// ==== 0030dc50  FUN_0030dc50  size=136

ushort FUN_0030dc50(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0xf0) + 0x168))();
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0xf8) + 0x140))(*(long **)(param_1 + 0xf8));
  uVar4 = (**(code **)(*plVar3 + 0x118))();
  uVar5 = (**(code **)(**(long **)(param_1 + 0x100) + 0x58))(*(long **)(param_1 + 0x100),0x14);
  uVar1 = 0x100;
  if ((uVar4 & 1) == 0) {
    uVar1 = 0;
  }
  uVar1 = uVar1 | uVar2 & 0xff;
  if ((uVar5 & 1) == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}


// ==== 0030dcd8  FUN_0030dcd8  size=3856

void FUN_0030dcd8(undefined8 param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x38);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0050c210;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_0050c260;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x38);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_0050c2d0;
  p_Var10 = this_00 + 0x18;
  *(undefined ***)p_Var10 = &PTR_FUN_0050c320;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x38);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_0050c378;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_0050c3c8;
  *(undefined8 *)(this_01 + 0x28) = 0;
  *(undefined8 *)(this_01 + 0x30) = 0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x38);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_0050c420;
  p_Var8 = this_02 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_0050c470;
  *(undefined8 *)(this_02 + 0x28) = 0;
  *(undefined8 *)(this_02 + 0x30) = 0;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x38);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_0050c4c8;
  p_Var6 = this_03 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_0050c518;
  *(undefined8 *)(this_03 + 0x28) = 0;
  *(undefined8 *)(this_03 + 0x30) = 0;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x38);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_0050c570;
  p_Var9 = this_04 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_0050c5c0;
  *(undefined8 *)(this_04 + 0x28) = 0;
  *(undefined8 *)(this_04 + 0x30) = 0;
  *(undefined8 *)(this_04 + 0x20) = 0;
  this_05 = operator_new(0x38);
  *(undefined8 *)(this_05 + 0x10) = 0;
  *(undefined8 *)(this_05 + 8) = 0;
  *(undefined ***)this_05 = &PTR_FUN_0050c618;
  p_Var7 = this_05 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_0050c668;
  *(undefined8 *)(this_05 + 0x28) = 0;
  *(undefined8 *)(this_05 + 0x30) = 0;
  *(undefined8 *)(this_05 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var10;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var5;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var8;
  local_a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var6;
  local_b8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var9;
  local_c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var7;
  local_d8 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003de438(param_1,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var4;
  local_e8 = this;
  FUN_00506170(1,this + 8);
  local_100 = p_Var10;
  local_f8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"mountEvent",&local_f0,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var10;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_120 = p_Var5;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"finishedSettlingBlackEvent",&local_110,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var10;
  local_128 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_140 = p_Var8;
  local_138 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"lostTrackingEvent",&local_130,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var10;
  local_148 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_160 = p_Var9;
  local_158 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"relocalizingEvent",&local_150,&local_160);
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var10;
  local_168 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_180 = p_Var7;
  local_178 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_170,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var8;
  local_188 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1a0 = p_Var6;
  local_198 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"prolongedTrackingLossEvent",&local_190,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var8;
  local_1a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1c0 = p_Var9;
  local_1b8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"relocalizingEvent",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var8;
  local_1c8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1e0 = p_Var5;
  local_1d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"gainedTrackingEvent",&local_1d0,&local_1e0);
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f0 = p_Var8;
  local_1e8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_200 = p_Var7;
  local_1f8 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var6;
  local_208 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_220 = p_Var5;
  local_218 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"gainedTrackingEvent",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var9;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_240 = p_Var5;
  local_238 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"finishedRelocalizingEvent",&local_230,&local_240);
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_250 = p_Var9;
  local_248 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_260 = p_Var8;
  local_258 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"lostTrackingEvent",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270 = p_Var9;
  local_268 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_280 = p_Var7;
  local_278 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"osDialogDisplayingEvent",&local_270,&local_280);
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_290 = p_Var7;
  local_288 = this_05;
  FUN_00506170(1,this_05 + 8);
  local_2a0 = p_Var10;
  local_298 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"osDialogNotDisplayingEvent",&local_290,&local_2a0);
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2b0 = p_Var5;
  local_2a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2c0 = p_Var4;
  local_2b8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"unmountEvent",&local_2b0,&local_2c0);
  p_Var2 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0 = p_Var4;
  local_2c8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"unmountEvent",&local_2d0);
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_05 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_05 + 0x10))(this_05);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030feb0  FUN_0030feb0  size=12

char * FUN_0030feb0(void)

{
  return "Relocalizing_Black";
}


// ==== 0030febc  FUN_0030febc  size=16

void FUN_0030febc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050c618;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0030fecc  FUN_0030fecc  size=48

void FUN_0030fecc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050c618;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0030fefc  FUN_0030fefc  size=200

void FUN_0030fefc(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030ff94:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 8);
      goto LAB_0030ff94;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) != 0) goto LAB_0030ffa0;
    lVar3 = *(long *)(param_1 + 8);
    pcVar5 = "osDialogNotDisplayingEvent";
  }
  FUN_003dec5c(lVar3,pcVar5);
LAB_0030ffa0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030ffc4  FUN_0030ffc4  size=116

void FUN_0030ffc4(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"OS Dialog Displaying - stop pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003149c0  FUN_003149c0  size=8

void FUN_003149c0(long param_1)

{
  FUN_003158f8(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 003149c8  FUN_003149c8  size=12

undefined1 FUN_003149c8(long param_1)

{
  return *(undefined1 *)(*(long *)(param_1 + 0x40) + 8);
}


// ==== 003149d4  FUN_003149d4  size=12

undefined1 FUN_003149d4(long param_1)

{
  return *(undefined1 *)(*(long *)(param_1 + 0x40) + 0x30);
}


// ==== 003149e0  FUN_003149e0  size=8

void FUN_003149e0(long param_1)

{
  FUN_0031598c(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 003149e8  FUN_003149e8  size=8

void FUN_003149e8(long param_1)

{
  FUN_00315ed0(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 003149f0  FUN_003149f0  size=100

void FUN_003149f0(undefined8 *param_1,long param_2,uint param_3)

{
  undefined8 uVar1;
  
  uVar1 = DAT_00528278;
  if (param_3 < 3) {
    memcpy(param_1,(void *)(param_2 + (ulong)param_3 * 0x90 + 0x1100),0x90);
    return;
  }
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = uVar1;
  *(undefined8 *)((long)param_1 + 0x84) = uVar1;
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
  return;
}


// ==== 00314a54  FUN_00314a54  size=12

long FUN_00314a54(long param_1)

{
  return param_1 + 0x1100;
}


// ==== 00314a60  FUN_00314a60  size=52

void FUN_00314a60(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar1 = &PTR__bad_optional_access_0051f2a8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_optional_access::typeinfo,
              std::bad_optional_access::~bad_optional_access);
}


// ==== 00314a94  FUN_00314a94  size=244

void FUN_00314a94(long param_1)

{
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  
  plVar1 = *(long **)(param_1 + 0x110);
  if ((long *)(param_1 + 0xf0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00314acc:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00314acc;
  }
  plVar1 = *(long **)(param_1 + 0xe0);
  if ((long *)(param_1 + 0xc0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00314af8:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00314af8;
  }
  plVar1 = *(long **)(param_1 + 0xb0);
  if ((long *)(param_1 + 0x90) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00314b24:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00314b24;
  }
  plVar1 = *(long **)(param_1 + 0x80);
  if ((long *)(param_1 + 0x60) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00314b54;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00314b54:
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x18);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar2;
    operator_delete(pvVar2);
    return;
  }
  return;
}


// ==== 00314b88  FUN_00314b88  size=64

void FUN_00314b88(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = operator_new(0x20);
  *puVar1 = &PTR_FUN_0050c8e0;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00314bc8  FUN_00314bc8  size=32

void FUN_00314bc8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_0050c8e0;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 003150f0  FUN_003150f0  size=12

undefined ** FUN_003150f0(void)

{
  return &PTR_PTR_0050cb00;
}


// ==== 003158f8  FUN_003158f8  size=120

void FUN_003158f8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x30) = 0;
  uVar2 = FUN_002cd194();
  FUN_002ca5f0(local_40,"inputReplay");
  FUN_00315850(uVar2,local_40);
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

void FUN_0031598c(long param_1,byte *param_2)

{
  void *__ptr;
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long *plVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  float *pfVar9;
  float fVar10;
  long lVar11;
  
  if (*(long *)(param_1 + 0x80) != 0) {
    __ptr = calloc(1,0x20);
    if (__ptr == (void *)0x0) {
      plVar1 = (long *)0x0;
    }
    else {
      *(char **)((long)__ptr + 8) = "null";
      *(undefined4 *)((long)__ptr + 0x10) = 1;
      FUN_002ff0c4(__ptr,0);
      *(undefined4 *)((long)__ptr + 0x10) = 7;
      plVar1 = (long *)FUN_002fb360(__ptr);
      puVar2 = malloc(8);
      *plVar1 = (long)puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0x73656c706d6173;
        *(undefined1 *)(*plVar1 + 7) = 0;
      }
      FUN_002ff0c4(plVar1,0);
      *(undefined4 *)(plVar1 + 2) = 8;
    }
    pfVar9 = *(float **)(param_1 + 0x18);
    if (pfVar9 != *(float **)(param_1 + 0x20)) {
      do {
        if (((__ptr != (void *)0x0) && ((int)plVar1[2] == 8)) &&
           (lVar3 = FUN_002fb360(plVar1), lVar3 != 0)) {
          FUN_002ff0c4(lVar3,0);
          *(undefined4 *)(lVar3 + 0x10) = 7;
          plVar4 = (long *)FUN_002fb360(lVar3);
          pcVar5 = malloc(0xb);
          *plVar4 = (long)pcVar5;
          if (pcVar5 != (char *)0x0) {
            builtin_strncpy(pcVar5,"timeInSecs",0xb);
            *(undefined1 *)(*plVar4 + 10) = 0;
          }
          lVar11 = *(long *)(pfVar9 + 8);
          FUN_002ff0c4(plVar4,0);
          *(undefined4 *)(plVar4 + 2) = 5;
          plVar4[1] = lVar11;
          if (*(int *)(lVar3 + 0x10) == 7) {
            plVar4 = (long *)FUN_002fb360(lVar3);
            pcVar5 = malloc(0xf);
            *plVar4 = (long)pcVar5;
            if (pcVar5 != (char *)0x0) {
              builtin_strncpy(pcVar5,"controllerPose",0xf);
              *(undefined1 *)(*plVar4 + 0xe) = 0;
            }
            FUN_002ff0c4(plVar4,0);
            *(undefined4 *)(plVar4 + 2) = 7;
            plVar6 = (long *)FUN_002fb360(plVar4);
            pcVar5 = malloc(9);
            *plVar6 = (long)pcVar5;
            if (pcVar5 != (char *)0x0) {
              builtin_strncpy(pcVar5,"rotation",9);
              *(undefined1 *)(*plVar6 + 8) = 0;
            }
            FUN_002ff0c4(plVar6,0);
            *(undefined4 *)(plVar6 + 2) = 7;
            puVar2 = (undefined8 *)FUN_002fb360(plVar6);
            puVar7 = malloc(2);
            *puVar2 = puVar7;
            if (puVar7 != (undefined2 *)0x0) {
              *puVar7 = 0x78;
            }
            fVar10 = *pfVar9;
            FUN_002ff0c4(puVar2,0);
            *(undefined4 *)(puVar2 + 2) = 5;
            puVar2[1] = (double)fVar10;
            if ((int)plVar6[2] == 7) {
              puVar2 = (undefined8 *)FUN_002fb360(plVar6);
              puVar7 = malloc(2);
              *puVar2 = puVar7;
              if (puVar7 != (undefined2 *)0x0) {
                *puVar7 = 0x79;
              }
              fVar10 = pfVar9[1];
              FUN_002ff0c4(puVar2,0);
              *(undefined4 *)(puVar2 + 2) = 5;
              puVar2[1] = (double)fVar10;
              if ((int)plVar6[2] == 7) {
                puVar2 = (undefined8 *)FUN_002fb360(plVar6);
                puVar7 = malloc(2);
                *puVar2 = puVar7;
                if (puVar7 != (undefined2 *)0x0) {
                  *puVar7 = 0x7a;
                }
                fVar10 = pfVar9[2];
                FUN_002ff0c4(puVar2,0);
                *(undefined4 *)(puVar2 + 2) = 5;
                puVar2[1] = (double)fVar10;
                if ((int)plVar6[2] == 7) {
                  puVar2 = (undefined8 *)FUN_002fb360(plVar6);
                  puVar7 = malloc(2);
                  *puVar2 = puVar7;
                  if (puVar7 != (undefined2 *)0x0) {
                    *puVar7 = 0x77;
                  }
                  fVar10 = pfVar9[3];
                  FUN_002ff0c4(puVar2,0);
                  *(undefined4 *)(puVar2 + 2) = 5;
                  puVar2[1] = (double)fVar10;
                }
              }
            }
            if ((int)plVar4[2] == 7) {
              plVar4 = (long *)FUN_002fb360(plVar4);
              pcVar5 = malloc(0xc);
              *plVar4 = (long)pcVar5;
              if (pcVar5 != (char *)0x0) {
                builtin_strncpy(pcVar5,"translation",0xc);
                *(undefined1 *)(*plVar4 + 0xb) = 0;
              }
              FUN_002ff0c4(plVar4,0);
              *(undefined4 *)(plVar4 + 2) = 7;
              puVar2 = (undefined8 *)FUN_002fb360(plVar4);
              puVar7 = malloc(2);
              *puVar2 = puVar7;
              if (puVar7 != (undefined2 *)0x0) {
                *puVar7 = 0x78;
              }
              fVar10 = pfVar9[4];
              FUN_002ff0c4(puVar2,0);
              *(undefined4 *)(puVar2 + 2) = 5;
              puVar2[1] = (double)fVar10;
              if ((int)plVar4[2] == 7) {
                puVar2 = (undefined8 *)FUN_002fb360(plVar4);
                puVar7 = malloc(2);
                *puVar2 = puVar7;
                if (puVar7 != (undefined2 *)0x0) {
                  *puVar7 = 0x79;
                }
                fVar10 = pfVar9[5];
                FUN_002ff0c4(puVar2,0);
                *(undefined4 *)(puVar2 + 2) = 5;
                puVar2[1] = (double)fVar10;
                if ((int)plVar4[2] == 7) {
                  puVar2 = (undefined8 *)FUN_002fb360(plVar4);
                  puVar7 = malloc(2);
                  *puVar2 = puVar7;
                  if (puVar7 != (undefined2 *)0x0) {
                    *puVar7 = 0x7a;
                  }
                  fVar10 = pfVar9[6];
                  FUN_002ff0c4(puVar2,0);
                  *(undefined4 *)(puVar2 + 2) = 5;
                  puVar2[1] = (double)fVar10;
                }
              }
            }
          }
        }
        pfVar9 = pfVar9 + 10;
      } while (pfVar9 != *(float **)(param_1 + 0x20));
    }
    pbVar8 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
    }
    FUN_00315e68(param_1 + 0x60,__ptr,pbVar8);
    if (__ptr != (void *)0x0) {
      FUN_002ff0c4(__ptr,1);
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00315e68  FUN_00315e68  size=104

uint FUN_00315e68(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x20);
  local_38 = param_3;
  uStack_30 = param_2;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_002f6178();
  }
  uVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,&uStack_30,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315ed0  FUN_00315ed0  size=1620

void FUN_00315ed0(long param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__ptr;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  float fVar12;
  double dVar13;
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
  if (*(long *)(param_1 + 0xb0) != 0) {
    __ptr = calloc(1,0x20);
    if (__ptr != (void *)0x0) {
      *(char **)((long)__ptr + 8) = "null";
      *(undefined4 *)((long)__ptr + 0x10) = 1;
    }
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
    }
    uVar4 = FUN_00315e68(param_1 + 0x90,__ptr,pbVar10);
    if ((uVar4 & 1) != 0) {
      local_a0 = (undefined8 *)0x0;
      local_98 = (undefined8 *)0x0;
      local_90 = (undefined8 *)0x0;
      lVar5 = FUN_002f9994(__ptr,"samples");
      if ((lVar5 != 0) && (0 < *(int *)(lVar5 + 0x18))) {
        uVar11 = 0;
        do {
          local_c0 = 0;
          local_b8 = 0.0;
          uStack_c8 = 0x3f80000000000000;
          local_d0 = 0;
          if ((*(int *)(lVar5 + 0x10) - 7U < 2) && ((int)uVar11 < *(int *)(lVar5 + 0x18))) {
            uVar1 = 0;
            if (uVar11 >> 4 != 0) {
              uVar1 = 0x20 - (int)LZCOUNT(uVar11 >> 4);
            }
            iVar2 = 0;
            if (uVar1 != 0) {
              iVar2 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
            }
            lVar9 = *(long *)(*(long *)(lVar5 + 8) + (ulong)uVar1 * 8) +
                    (long)(int)(iVar2 + uVar11) * 0x20;
          }
          else {
            lVar9 = 0;
          }
          lVar6 = FUN_002f9994(lVar9,"timeInSecs");
          fVar12 = 0.0;
          if (lVar6 != 0) {
            iVar2 = *(int *)(lVar6 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar6 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar6 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar6 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          local_b0 = (double)fVar12;
          uVar7 = FUN_002f9994(lVar9,"controllerPose");
          uVar8 = FUN_002f9994(uVar7,"rotation");
          lVar9 = FUN_002f9994(uVar8,"x");
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          local_d0 = CONCAT44(local_d0._4_4_,fVar12);
          lVar9 = FUN_002f9994(uVar8,&DAT_0021255c);
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          local_d0 = CONCAT44(fVar12,(undefined4)local_d0);
          lVar9 = FUN_002f9994(uVar8,"z");
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          uStack_c8 = CONCAT44(uStack_c8._4_4_,fVar12);
          lVar9 = FUN_002f9994(uVar8,&DAT_00212a23);
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          uStack_c8 = CONCAT44(fVar12,(undefined4)uStack_c8);
          uVar7 = FUN_002f9994(uVar7,"translation");
          lVar9 = FUN_002f9994(uVar7,"x");
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          local_c0 = CONCAT44(local_c0._4_4_,fVar12);
          lVar9 = FUN_002f9994(uVar7,&DAT_0021255c);
          fVar12 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              fVar12 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                }
              }
            }
          }
          local_c0 = CONCAT44(fVar12,(undefined4)local_c0);
          lVar9 = FUN_002f9994(uVar7,"z");
          local_b8 = 0.0;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 0x10);
            if (iVar2 == 3) {
              local_b8 = (float)*(long *)(lVar9 + 8);
            }
            else if (iVar2 == 4) {
              local_b8 = (float)*(ulong *)(lVar9 + 8);
            }
            else {
              local_b8 = 0.0;
              if (iVar2 == 5) {
                dVar13 = *(double *)(lVar9 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    local_b8 = (float)dVar13;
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
            FUN_00317234(&local_a0,&local_d0);
          }
          else {
            local_98[1] = uStack_c8;
            *local_98 = local_d0;
            *(float *)(local_98 + 3) = local_b8;
            local_98[2] = local_c0;
            local_98[4] = local_b0;
            local_98 = local_98 + 5;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < *(int *)(lVar5 + 0x18));
      }
      if ((undefined8 **)(param_1 + 0x40) != &local_a0) {
        FUN_00317034((undefined8 **)(param_1 + 0x40),local_a0,local_98);
      }
      if (local_a0 != (undefined8 *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
    }
    if (__ptr != (void *)0x0) {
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

long * FUN_00316544(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s1;
  long *plVar11;
  ulong unaff_x27;
  ulong uVar12;
  undefined2 uVar13;
  long *local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar6 = FUN_002e56c4(param_1 + 3);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar13) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar12 <= uVar6) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar6 / uVar12;
        }
        unaff_x27 = uVar6 - uVar9 * uVar12;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar11 = (long *)*puVar8, plVar11 != (long *)0x0)) {
      __n = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        __n = (ulong)(*param_2 >> 1);
      }
      do {
        uVar9 = plVar11[1];
        if (uVar9 != uVar6) {
          if (uVar10 < 2) {
            uVar9 = uVar9 & uVar12 - 1;
          }
          else if (uVar12 <= uVar9) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar9 / uVar12;
            }
            uVar9 = uVar9 - uVar3 * uVar12;
          }
          if (uVar9 != unaff_x27) break;
        }
        bVar2 = *(byte *)(plVar11 + 2);
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar11[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar11[4];
          if ((bVar2 & 1) == 0) {
            __s1 = (void *)((long)plVar11 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar9 = 0;
              while (*(byte *)((long)plVar11 + uVar9 + 0x11) == __s2[uVar9]) {
                uVar9 = uVar9 + 1;
                if (bVar2 >> 1 == uVar9) goto LAB_00316760;
              }
              goto LAB_003166b4;
            }
          }
          else if (__n != 0) {
            uVar5 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar5;
            if (uVar5 != 0) goto LAB_003166b4;
          }
LAB_00316760:
          uVar7 = 0;
          local_80[0] = plVar11;
          goto LAB_00316808;
        }
LAB_003166b4:
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
  __s1 = (void *)FUN_00316864(local_80,param_1,uVar6,param_3,param_4,param_5);
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    __s1 = (void *)FUN_00316904(param_1,uVar10);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x27 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        unaff_x27 = uVar6 - uVar10 * uVar12;
      }
    }
  }
  plVar11 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    plVar11 = param_1 + 2;
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar11;
    if (*local_80[0] != 0) {
      uVar6 = *(ulong *)(*local_80[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar6 = uVar6 & uVar12 - 1;
      }
      else if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        uVar6 = uVar6 - uVar10 * uVar12;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00316808:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar7);
  }
  return local_80[0];
}


// ==== 00316864  FUN_00316864  size=128

void FUN_00316864(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x58);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),(basic_string *)*param_5);
  lVar2 = *param_1;
  *(undefined8 *)((long)pvVar1 + 0x50) = 0;
  *(undefined8 *)((long)pvVar1 + 0x48) = 0;
  *(undefined8 *)((long)pvVar1 + 0x40) = 0;
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined8 *)((long)pvVar1 + 0x30) = 0;
  *(undefined8 *)((long)pvVar1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(lVar2 + 8) = param_3;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 00316904  FUN_00316904  size=228

void FUN_00316904(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  uVar1 = param_2;
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__ndk1::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar1 < uVar2) goto LAB_003169c8;
    }
    return;
  }
LAB_003169c8:
  FUN_003169e8(param_1,uVar1);
  return;
}


// ==== 003169e8  FUN_003169e8  size=600

void FUN_003169e8(long *param_1,ulong param_2)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  char *__s2;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_2 == 0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar8 = operator_new(param_2 << 3);
    pvVar9 = (void *)*param_1;
    *param_1 = (long)pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_2);
    plVar12 = (long *)param_1[2];
    if (plVar12 != (long *)0x0) {
      uVar10 = plVar12[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar11 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar11 < 2) {
        uVar10 = uVar10 & param_2 - 1;
      }
      else if (param_2 <= uVar10) {
        uVar16 = 0;
        if (param_2 != 0) {
          uVar16 = uVar10 / param_2;
        }
        uVar10 = uVar10 - uVar16 * param_2;
      }
      *(long **)(*param_1 + uVar10 * 8) = param_1 + 2;
      if ((long *)*plVar12 != (long *)0x0) {
        plVar13 = (long *)*plVar12;
        do {
          uVar16 = plVar13[1];
          if (uVar11 < 2) {
            uVar16 = uVar16 & param_2 - 1;
          }
          else if (param_2 <= uVar16) {
            uVar4 = 0;
            if (param_2 != 0) {
              uVar4 = uVar16 / param_2;
            }
            uVar16 = uVar16 - uVar4 * param_2;
          }
          if (uVar16 != uVar10) {
            if (*(long *)(*param_1 + uVar16 * 8) == 0) {
              *(long **)(*param_1 + uVar16 * 8) = plVar12;
              uVar10 = uVar16;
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
                  pcVar5 = (char *)((long)plVar13 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_00316bec;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0))
                  goto LAB_00316bec;
                  plVar15 = (long *)*plVar17;
                  plVar14 = plVar17;
                } while ((long *)*plVar17 != (long *)0x0);
                plVar17 = (long *)0x0;
              }
LAB_00316bec:
              *plVar12 = (long)plVar17;
              *plVar14 = **(long **)(*param_1 + uVar16 * 8);
              **(undefined8 **)(*param_1 + uVar16 * 8) = plVar13;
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

void FUN_00316cac(long *param_1,void *param_2,void *param_3)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  void *pvVar3;
  long lVar4;
  void *__dest;
  ulong uVar5;
  long lStack_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = (long)param_3 - (long)param_2 >> 4;
  lVar4 = param_1[2];
  __dest = (void *)*param_1;
  if ((ulong)(lVar4 - (long)__dest >> 4) < uVar5) {
    if (__dest != (void *)0x0) {
      param_1[1] = (long)__dest;
      operator_delete(__dest);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)param_3 - (long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar1 = uVar5;
    if (uVar5 <= (ulong)(lVar4 >> 3)) {
      uVar1 = lVar4 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar4 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    FUN_002ce614(param_1,uVar1);
    lStack_78 = param_1[1];
    local_70 = lStack_78 + uVar5 * 0x10;
    pvVar3 = param_2;
  }
  else {
    uVar1 = param_1[1] - (long)__dest >> 4;
    pvVar3 = (void *)((long)param_2 + (param_1[1] - (long)__dest));
    if (uVar5 <= uVar1) {
      pvVar3 = param_3;
    }
    __n = (long)pvVar3 - (long)param_2;
    if (__n != 0) {
      memmove(__dest,param_2,__n);
    }
    if (uVar5 <= uVar1) {
      param_1[1] = (long)__dest + __n;
      goto LAB_00316de4;
    }
    lStack_78 = param_1[1];
    local_70 = lStack_78 + (uVar5 - ((ulong)(lStack_78 - *param_1) >> 4)) * 0x10;
  }
  FUN_002ce658(param_1 + 2,pvVar3,param_3,&lStack_78);
  param_1[1] = lStack_78;
LAB_00316de4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00316e20  FUN_00316e20  size=52

bool FUN_00316e20(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = FUN_00316e54();
  if (lVar1 != 0) {
    FUN_00316fc4(param_1,lVar1);
  }
  return lVar1 != 0;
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
  long *plVar6;
  ulong uVar7;
  void *__s1;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar5 = FUN_002e56c4(param_1 + 3);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar5;
    }
    else {
      uVar10 = uVar5;
      if (uVar8 <= uVar5) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar5 / uVar8;
        }
        uVar10 = uVar5 - uVar10 * uVar8;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 == (long *)0x0) {
        return (long *)0x0;
      }
      __n = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        __n = (ulong)(*param_2 >> 1);
      }
      do {
        uVar7 = plVar6[1];
        if (uVar7 == uVar5) {
          bVar2 = *(byte *)(plVar6 + 2);
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = plVar6[3];
          }
          if (sVar1 == __n) {
            __s1 = (void *)plVar6[4];
            if ((bVar2 & 1) == 0) {
              __s1 = (void *)((long)plVar6 + 0x11);
            }
            if ((bVar2 & 1) == 0) {
              if (__n == 0) {
                return plVar6;
              }
              uVar7 = 0;
              while (*(byte *)((long)plVar6 + uVar7 + 0x11) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar2 >> 1 == uVar7) {
                  return plVar6;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar6;
              }
              iVar4 = memcmp(__s1,__s2,__n);
              if (iVar4 == 0) {
                return plVar6;
              }
            }
          }
        }
        else {
          if (uVar9 < 2) {
            uVar7 = uVar7 & uVar8 - 1;
          }
          else if (uVar8 <= uVar7) {
            uVar3 = 0;
            if (uVar8 != 0) {
              uVar3 = uVar7 / uVar8;
            }
            uVar7 = uVar7 - uVar3 * uVar8;
          }
          if (uVar7 != uVar10) {
            return (long *)0x0;
          }
        }
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00316fc4  FUN_00316fc4  size=112

undefined8 FUN_00316fc4(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  FUN_0030d28c(&local_50);
  lVar2 = local_50;
  local_50 = 0;
  if (lVar2 != 0) {
    FUN_00316c40(auStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317034  FUN_00317034  size=432

void FUN_00317034(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  lVar4 = param_1[2];
  puVar3 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 3) * -0x3333333333333333;
  lVar5 = lVar4 - (long)puVar3 >> 3;
  if (uVar8 < (ulong)(lVar5 * -0x3333333333333333) || uVar8 + lVar5 * 0x3333333333333333 == 0) {
    lVar4 = param_1[1] - (long)puVar3 >> 3;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar3));
    puVar2 = puVar1;
    if (uVar8 < (ulong)(lVar4 * -0x3333333333333333) || uVar8 + lVar4 * 0x3333333333333333 == 0) {
      puVar2 = param_3;
    }
    for (; puVar2 != param_2; param_2 = param_2 + 5) {
      if (param_2 != puVar3) {
        uVar7 = *param_2;
        puVar3[1] = param_2[1];
        *puVar3 = uVar7;
        uVar7 = param_2[2];
        *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 3);
        puVar3[2] = uVar7;
      }
      puVar3[4] = param_2[4];
      puVar3 = puVar3 + 5;
    }
    if (uVar8 < (ulong)(lVar4 * -0x3333333333333333) || uVar8 + lVar4 * 0x3333333333333333 == 0) {
      param_1[1] = puVar3;
    }
    else {
      puVar3 = (undefined8 *)param_1[1];
      while (puVar2 != param_3) {
        uVar7 = *puVar1;
        puVar3[1] = puVar1[1];
        *puVar3 = uVar7;
        uVar7 = puVar1[2];
        *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar1 + 3);
        puVar3[2] = uVar7;
        puVar3[4] = puVar1[4];
        puVar3 = puVar3 + 5;
        puVar1 = puVar1 + 5;
        puVar2 = puVar1;
      }
      param_1[1] = puVar3;
    }
  }
  else {
    if (puVar3 != (undefined8 *)0x0) {
      param_1[1] = puVar3;
      operator_delete(puVar3);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x666666666666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar6 = (lVar4 >> 3) * -0x6666666666666666;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x333333333333332 < (ulong)((lVar4 >> 3) * -0x3333333333333333)) {
      uVar8 = 0x666666666666666;
    }
    FUN_003171e4(param_1,uVar8);
    puVar3 = (undefined8 *)param_1[1];
    for (; param_2 != param_3; param_2 = param_2 + 5) {
      uVar7 = *param_2;
      puVar3[1] = param_2[1];
      *puVar3 = uVar7;
      uVar7 = param_2[2];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 3);
      puVar3[2] = uVar7;
      puVar3[4] = param_2[4];
      puVar3 = puVar3 + 5;
    }
    param_1[1] = puVar3;
  }
  return;
}


// ==== 003171e4  FUN_003171e4  size=80

void FUN_003171e4(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 < 0x666666666666667) {
    pvVar1 = operator_new(param_2 * 0x28);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x28);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 00317234  FUN_00317234  size=400

void FUN_00317234(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *local_60;
  void *local_58;
  undefined8 *local_50;
  long local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = (param_1[1] - *param_1 >> 3) * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * -0x6666666666666666;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  if (0x333333333333332 < (ulong)(lVar5 * -0x3333333333333333)) {
    uVar2 = 0x666666666666666;
  }
  FUN_003173c4(&local_60,uVar2);
  uVar7 = *param_2;
  local_50[1] = param_2[1];
  *local_50 = uVar7;
  uVar7 = param_2[2];
  *(undefined4 *)(local_50 + 3) = *(undefined4 *)(param_2 + 3);
  local_50[2] = uVar7;
  local_50[4] = param_2[4];
  puVar3 = local_50 + 5;
  local_60 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  local_50 = local_60;
  if (pvVar8 != local_60) {
    do {
      uVar7 = *(undefined8 *)((long)pvVar8 + -0x28);
      *(undefined8 *)((long)local_58 + -0x20) = *(undefined8 *)((long)pvVar8 + -0x20);
      *(undefined8 *)((long)local_58 + -0x28) = uVar7;
      uVar7 = *(undefined8 *)((long)pvVar8 + -0x18);
      *(undefined4 *)((long)local_58 + -0x10) = *(undefined4 *)((long)pvVar8 + -0x10);
      *(undefined8 *)((long)local_58 + -0x18) = uVar7;
      puVar1 = (undefined8 *)((long)pvVar8 + -8);
      pvVar8 = (void *)((long)pvVar8 + -0x28);
      *(undefined8 *)((long)local_58 + -8) = *puVar1;
      local_58 = (void *)((long)local_58 + -0x28);
    } while (local_60 != pvVar8);
    local_60 = (void *)*param_1;
    local_50 = (void *)param_1[1];
  }
  *param_1 = (long)local_58;
  param_1[1] = (long)puVar3;
  lVar5 = param_1[2];
  param_1[2] = local_48;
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

void FUN_003173c4(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x28);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x28);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x28);
  return;
}


// ==== 00317440  FUN_00317440  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00317440(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 00317494  FUN_00317494  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00317494(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003174e8  FUN_003174e8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003174e8(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0031753c  FUN_0031753c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031753c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0031758c  FUN_0031758c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031758c(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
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
  param_1[1] = 0x40a000003f99999a;
  *(undefined4 *)((long)param_1 + 0x34) = 0xbfd66666;
  return;
}


// ==== 0031b7f0  FUN_0031b7f0  size=124

void FUN_0031b7f0(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xcccccccccccccc < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x140);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x140);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x140);
  return;
}


// ==== 0031b86c  FUN_0031b86c  size=100

void FUN_0031b86c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  FUN_0031b940(param_1 + 2,*param_1,param_1[1],param_2 + 1);
  uVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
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
    FUN_002e5390(lVar2 + -0x20);
    FUN_002e5390(lVar2 + -0x38);
    FUN_002e5390(lVar2 + -0x50);
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0031b940  FUN_0031b940  size=272

void FUN_0031b940(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_3 != param_2) {
    lVar6 = *param_4;
    param_2 = param_2 - param_3;
    puVar5 = (undefined8 *)(param_3 + -0x90);
    do {
      uVar8 = puVar5[-0x16];
      uVar7 = puVar5[-0x13];
      uVar4 = puVar5[-0x14];
      *(undefined8 *)(lVar6 + -0x138) = puVar5[-0x15];
      *(undefined8 *)(lVar6 + -0x140) = uVar8;
      *(undefined8 *)(lVar6 + -0x128) = uVar7;
      *(undefined8 *)(lVar6 + -0x130) = uVar4;
      uVar4 = puVar5[-0x12];
      *(undefined8 *)(lVar6 + -0x118) = puVar5[-0x11];
      *(undefined8 *)(lVar6 + -0x120) = uVar4;
      uVar4 = puVar5[-0x10];
      *(undefined4 *)(lVar6 + -0x108) = *(undefined4 *)(puVar5 + -0xf);
      *(undefined8 *)(lVar6 + -0x110) = uVar4;
      uVar4 = *(undefined8 *)((long)puVar5 + -0x74);
      *(undefined4 *)(lVar6 + -0xfc) = *(undefined4 *)((long)puVar5 + -0x6c);
      *(undefined8 *)(lVar6 + -0x104) = uVar4;
      memcpy((void *)(lVar6 + -0xf8),puVar5 + -0xd,0x68);
      uVar4 = *puVar5;
      *(undefined8 *)(lVar6 + -0x88) = puVar5[1];
      *(undefined8 *)(lVar6 + -0x90) = uVar4;
      uVar2 = *(undefined4 *)(puVar5 + 3);
      *(undefined8 *)(lVar6 + -0x80) = puVar5[2];
      *(undefined4 *)(lVar6 + -0x78) = uVar2;
      uVar4 = *(undefined8 *)((long)puVar5 + 0x1c);
      *(undefined8 *)(lVar6 + -0x6c) = *(undefined8 *)((long)puVar5 + 0x24);
      *(undefined8 *)(lVar6 + -0x74) = uVar4;
      uVar2 = *(undefined4 *)((long)puVar5 + 0x34);
      *(undefined8 *)(lVar6 + -100) = *(undefined8 *)((long)puVar5 + 0x2c);
      *(undefined4 *)(lVar6 + -0x5c) = uVar2;
      uVar3 = *(undefined1 *)((long)puVar5 + 0x3c);
      *(undefined4 *)(lVar6 + -0x58) = *(undefined4 *)(puVar5 + 7);
      *(undefined1 *)(lVar6 + -0x54) = uVar3;
      FUN_0031ba74(lVar6 + -0x50,puVar5 + 8);
      FUN_0031ba74(lVar6 + -0x38,puVar5 + 0xb);
      FUN_0031bb14(lVar6 + -0x20,puVar5 + 0xe);
      puVar1 = puVar5 + 0x11;
      param_2 = param_2 + 0x140;
      puVar5 = puVar5 + -0x28;
      *(undefined4 *)(lVar6 + -8) = *(undefined4 *)puVar1;
      lVar6 = *param_4 + -0x140;
      *param_4 = lVar6;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0031ba74  FUN_0031ba74  size=128

void FUN_0031ba74(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_002d29d8(param_1,(param_2[1] - *param_2 >> 3) * -0x5555555555555555);
    lVar2 = param_2[1];
    lVar3 = param_1[1];
    for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x18) {
      FUN_002ce240(lVar3,lVar1);
      lVar3 = lVar3 + 0x18;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 0031bb14  FUN_0031bb14  size=128

void FUN_0031bb14(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_002d29d8(param_1,(param_2[1] - *param_2 >> 3) * -0x5555555555555555);
    lVar2 = param_2[1];
    lVar3 = param_1[1];
    for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x18) {
      FUN_002ce380(lVar3,lVar1);
      lVar3 = lVar3 + 0x18;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 0031bbb4  FUN_0031bbb4  size=128

void FUN_0031bbb4(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x147ae147ae147ae < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 200);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 200);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 200);
  return;
}


// ==== 0031bc34  FUN_0031bc34  size=144

void FUN_0031bc34(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = param_1[1];
  lVar1 = param_2[1];
  if (lVar2 != lVar3) {
    do {
      lVar2 = lVar2 + -200;
      FUN_0031bcfc(lVar1 + -200,lVar2);
      lVar1 = param_2[1] + -200;
      param_2[1] = lVar1;
    } while (lVar3 != lVar2);
    lVar3 = *param_1;
  }
  *param_1 = lVar1;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


// ==== 0031bcc4  FUN_0031bcc4  size=56

void FUN_0031bcc4(undefined8 *param_1)

{
  FUN_0031bff4(param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0031bcfc  FUN_0031bcfc  size=184

void FUN_0031bcfc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  FUN_0031be34(param_1 + 3,param_2 + 3);
  FUN_0031be34(param_1 + 6,param_2 + 6);
  FUN_0031be34(param_1 + 9,param_2 + 9);
  uVar1 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar1;
  uVar1 = param_2[0xe];
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  param_1[0xe] = uVar1;
  FUN_0031bef0(param_1 + 0x10,param_2 + 0x10);
  FUN_002ce240(param_1 + 0x13,param_2 + 0x13);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x16),(basic_string *)(param_2 + 0x16));
  return;
}


// ==== 0031be34  FUN_0031be34  size=156

void FUN_0031be34(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar2 = param_2[1] - *param_2 >> 2;
    FUN_002e6adc(param_1,lVar2);
    lStack_48 = param_1[1];
    local_40 = lStack_48 + lVar2 * 4;
    FUN_002ce658(param_1 + 2,*param_2,param_2[1],&lStack_48);
    param_1[1] = lStack_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031bef0  FUN_0031bef0  size=140

void FUN_0031bef0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_0031bf9c(param_1,(param_2[1] - *param_2 >> 2) * 0x6db6db6db6db6db7);
    puVar2 = (undefined8 *)param_2[1];
    puVar3 = (undefined8 *)param_1[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2;
        puVar1 = (undefined8 *)((long)puVar1 + 0x1c)) {
      uVar4 = *puVar1;
      puVar3[1] = puVar1[1];
      *puVar3 = uVar4;
      uVar4 = puVar1[2];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar3[2] = uVar4;
      puVar3 = (undefined8 *)((long)puVar3 + 0x1c);
    }
    param_1[1] = puVar3;
  }
  return;
}


// ==== 0031bf9c  FUN_0031bf9c  size=88

void FUN_0031bf9c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 < 0x924924924924925) {
    pvVar1 = operator_new(param_2 * 0x1c);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x1c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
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

void FUN_0031c09c(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined ***local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  uStack_f8 = 0x78;
  local_100 = 0;
  uStack_58 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138[0] = &PTR_FUN_0050cbd0;
  local_108 = acStack_f0;
  local_70 = param_5;
  uStack_68 = param_6;
  local_60 = param_7;
  FUN_0031c194(local_138,param_3,param_4,0x3d,&local_70,0);
  arvr::logging::log(param_2,(char *)*param_1,param_1[1],local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031c194  FUN_0031c194  size=956

/* WARNING: Type propagation algorithm not settling */

void FUN_0031c194(undefined8 *param_1,code *param_2,uint *param_3,code *param_4,uint *param_5,
                 ulong param_6)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  code *pcVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  code *pcVar8;
  long lVar9;
  undefined8 **local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 *local_78;
  code *local_70;
  uint *local_68;
  ulong local_60;
  undefined8 *local_58;
  code *pcStack_50;
  uint *local_48;
  ulong uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_3 == (uint *)0x2) && (*(short *)param_2 == 0x7d7b)) {
    if ((long)param_4 < 0) {
      if (((int)(uint)param_4 < 1) || (uVar7 = param_5[4], uVar7 == 0)) goto LAB_0031c540;
    }
    else {
      uVar7 = (uint)param_4 & 0xf;
      if (((ulong)param_4 & 0xf) == 0) {
LAB_0031c540:
        pcVar6 = "argument not found";
LAB_0031c538:
                    /* WARNING: Subroutine does not return */
        fmt::v8::detail::error_handler::on_error((error_handler *)&local_78,pcVar6);
      }
    }
    if (0xe < uVar7 - 1) goto LAB_0031c310;
    pcVar8 = *(code **)(param_5 + 2);
    uVar1 = *param_5;
    switch(uVar7) {
    case 1:
      FUN_0031c618(param_1,uVar1);
      break;
    case 2:
      FUN_0031c884(param_1,uVar1);
      break;
    case 3:
      FUN_0031c92c(param_1,*(undefined8 *)param_5);
      break;
    case 4:
      FUN_0031cad8(param_1,*(undefined8 *)param_5);
      break;
    case 5:
      FUN_0031cb90(param_1,param_2,*(undefined8 *)param_5,pcVar8);
      break;
    case 6:
      FUN_0031ced0(param_1,param_2,*(undefined8 *)param_5,pcVar8);
      break;
    case 7:
      local_78 = (undefined8 *)0xffffffff00000000;
      local_70 = (code *)0x100000020000000;
      FUN_0031d058(param_1,(uVar1 & 0xff) != 0,&local_78,0);
      break;
    case 8:
      lVar9 = param_1[2];
      uVar5 = lVar9 + 1;
      if ((ulong)param_1[3] < uVar5) {
        (**(code **)*param_1)(param_1);
        lVar9 = param_1[2];
        uVar5 = lVar9 + 1;
      }
      param_1[2] = uVar5;
      *(char *)(param_1[1] + lVar9) = (char)uVar1;
      break;
    case 9:
      FUN_0031e714(uVar1,param_1);
      break;
    case 10:
      FUN_0031fad4(*(undefined8 *)param_5,param_1);
      break;
    case 0xb:
      FUN_00320ae8(*(undefined8 *)param_5,param_1,0xffffffff00000000,0x100000020000000,0);
      break;
    case 0xc:
      FUN_00321ca4(param_1,*(undefined8 *)param_5);
      break;
    case 0xd:
      pcVar8 = *(code **)param_5 + (long)pcVar8;
      param_2 = *(code **)param_5;
      goto LAB_0031c284;
    case 0xe:
      local_78 = (undefined8 *)0xffffffff00000000;
      local_70 = (code *)0x100000020000000;
      FUN_00321d34(param_1,*(undefined8 *)param_5,&local_78,0);
      break;
    case 0xf:
      local_90 = (undefined8 **)0x0;
      uStack_88 = 0;
      local_80 = 0;
      local_78 = param_1;
      local_70 = param_4;
      local_68 = param_5;
      local_60 = param_6;
      (*pcVar8)(*(undefined8 *)param_5,&local_90,&local_78);
    }
  }
  else {
    pcVar8 = param_2 + (long)param_3;
    local_60 = local_60 & 0xffffffff00000000;
    local_70 = param_2;
    local_68 = param_3;
    local_58 = param_1;
    pcStack_50 = param_4;
    local_48 = param_5;
    uStack_40 = param_6;
    if (0x1f < (long)param_3) {
      local_90 = &local_78;
      do {
        pcVar3 = param_2;
        if ((*param_2 != (code)0x7b) &&
           (pcVar3 = memchr(param_2 + 1,0x7b,(long)pcVar8 - (long)(param_2 + 1)),
           pcVar3 == (code *)0x0)) {
          FUN_00322454(&local_90,param_2,pcVar8);
          break;
        }
        FUN_00322454(&local_90,param_2,pcVar3);
        param_2 = (code *)FUN_003220d0(pcVar3,pcVar8,&local_78);
      } while (param_2 != pcVar8);
      goto LAB_0031c310;
    }
    pcVar3 = param_2;
    if (param_3 != (uint *)0x0) {
      do {
        pcVar4 = pcVar3 + 1;
        if (*pcVar3 == (code)0x7d) {
          if ((pcVar4 == pcVar8) || (*pcVar4 != (code)0x7d)) {
            pcVar6 = "unmatched \'}\' in format string";
            goto LAB_0031c538;
          }
          local_58 = (undefined8 *)FUN_0031c7ac(param_2,pcVar4,local_58);
          pcVar4 = pcVar3 + 2;
          param_2 = pcVar4;
        }
        else if (*pcVar3 == (code)0x7b) {
          local_58 = (undefined8 *)FUN_0031c7ac(param_2,pcVar3,local_58);
          pcVar4 = (code *)FUN_003220d0(pcVar3,pcVar8,&local_78);
          param_2 = pcVar4;
        }
        pcVar3 = pcVar4;
        param_1 = local_58;
      } while (pcVar4 != pcVar8);
    }
LAB_0031c284:
    FUN_0031c7ac(param_2,pcVar8,param_1);
  }
LAB_0031c310:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031c550  FUN_0031c550  size=108

void FUN_0031c550(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  uVar1 = puVar3[3];
  if (uVar1 < param_2) {
    (**(code **)*puVar3)(puVar3,param_2);
    uVar1 = puVar3[3];
  }
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  puVar3[2] = uVar1;
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 8);
  *(ulong *)(param_1 + 0x18) = param_2;
  *(undefined8 *)(param_1 + 8) = uVar2;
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
  undefined8 extraout_x1;
  ulong uVar7;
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
  uVar8 = *(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(uVar2 | 1) ^ 0x1f) * 8) + (ulong)uVar2;
  uVar6 = uVar3 + (param_2 >> 0x1f) + ((long)uVar8 >> 0x20);
  uVar8 = uVar8 >> 0x20;
  uVar7 = uVar3;
  if (uVar6 <= (ulong)param_1[3]) {
    param_1[2] = uVar6;
    uVar7 = uVar6;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar3);
      puVar5 = puVar1;
      if ((int)param_2 < 0) {
        puVar5 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      FUN_0031c734(puVar5,uVar2,uVar8);
      goto LAB_0031c708;
    }
  }
  if ((int)param_2 < 0) {
    uVar6 = uVar7 + 1;
    if ((ulong)param_1[3] < uVar6) {
      (**(code **)*param_1)(param_1);
      uVar7 = param_1[2];
      uVar6 = uVar7 + 1;
    }
    param_1[2] = uVar6;
    *(undefined1 *)(param_1[1] + uVar7) = 0x2d;
  }
  FUN_0031c734(auStack_44,(ulong)uVar2,uVar8);
  param_1 = (undefined8 *)FUN_0031c7ac(auStack_44,extraout_x1,param_1);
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

undefined8 FUN_0031c7ac(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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

long FUN_0031c884(long param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 extraout_w1;
  ulong uVar4;
  undefined1 auStack_34 [12];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = lVar2 + ((long)(*(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(param_2 | 1) ^ 0x1f) * 8)
                         + (ulong)param_2) >> 0x20);
  uVar4 = *(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT(param_2 | 1) ^ 0x1f) * 8) + (ulong)param_2
          >> 0x20;
  if (uVar1 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar1;
    if (*(long *)(param_1 + 8) != 0) {
      FUN_0031c734(*(long *)(param_1 + 8) + lVar2,param_2,uVar4);
      goto LAB_0031c904;
    }
  }
  FUN_0031c734(auStack_34,param_2,uVar4);
  param_1 = FUN_0031c7ac(auStack_34,extraout_w1,param_1);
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
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_4c [20];
  long local_38;
  
  uVar2 = -param_2;
  if (-1 < (long)param_2) {
    uVar2 = param_2;
  }
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar3 = param_1[2];
  uVar8 = (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(uVar2 | 1) ^ 0x3f] -
          (ulong)(uVar2 < *(ulong *)(&DAT_0023ada8 +
                                    (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(uVar2 | 1) ^ 0x3f] * 8));
  uVar6 = (uVar3 - ((long)param_2 >> 0x3f)) + uVar8;
  uVar7 = uVar3;
  if (uVar6 <= (ulong)param_1[3]) {
    param_1[2] = uVar6;
    uVar7 = uVar6;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar3);
      puVar5 = puVar1;
      if ((long)param_2 < 0) {
        puVar5 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      FUN_0031ca54(puVar5,uVar2,uVar8 & 0xffffffff);
      goto LAB_0031ca28;
    }
  }
  if ((long)param_2 < 0) {
    uVar6 = uVar7 + 1;
    if ((ulong)param_1[3] < uVar6) {
      (**(code **)*param_1)(param_1);
      uVar7 = param_1[2];
      uVar6 = uVar7 + 1;
    }
    param_1[2] = uVar6;
    *(undefined1 *)(param_1[1] + uVar7) = 0x2d;
  }
  FUN_0031ca54(auStack_4c,uVar2,uVar8 & 0xffffffff);
  param_1 = (undefined8 *)FUN_0031c7ac(auStack_4c,extraout_x1,param_1);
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

long FUN_0031cad8(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined1 auStack_3c [20];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = lVar2 + ((ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] -
                  (ulong)(param_2 <
                         *(ulong *)(&DAT_0023ada8 +
                                   (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] * 8)));
  if (uVar1 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar1;
    if (*(long *)(param_1 + 8) != 0) {
      FUN_0031ca54(*(long *)(param_1 + 8) + lVar2);
      goto LAB_0031cb68;
    }
  }
  FUN_0031ca54(auStack_3c);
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
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 *puVar9;
  undefined8 extraout_x1;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_80 [40];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar2 = -(param_4 + (ulong)(param_3 != 0));
  uVar5 = -param_3;
  if (-1 < param_4) {
    lVar2 = param_4;
    uVar5 = param_3;
  }
  auVar6._8_8_ = lVar2;
  auVar6._0_8_ = uVar5;
  if (lVar2 == 0 && uVar5 < 10) {
    iVar11 = 1;
  }
  else {
    iVar8 = 4;
    do {
      iVar11 = iVar8;
      lVar12 = auVar6._8_8_;
      uVar13 = auVar6._0_8_;
      if (lVar12 == 0 && uVar13 < 100) {
        iVar11 = iVar11 + -2;
        goto LAB_0031cc9c;
      }
      if (lVar12 == 0 && uVar13 < 1000) {
        iVar11 = iVar11 + -1;
        goto LAB_0031cc9c;
      }
      if (SUB168(auVar6 >> 4,8) == 0 && SUB168(auVar6 >> 4,0) < 0x271) goto LAB_0031cc9c;
      auVar14 = FUN_005059cc(uVar13,lVar12,10000,0);
      param_2 = auVar14._8_8_;
      auVar7 = auVar6 >> 5;
      iVar8 = iVar11 + 4;
      auVar6 = auVar14;
    } while (auVar7._8_8_ != 0 || 0xc34 < auVar7._0_8_);
    iVar11 = iVar11 + 1;
  }
LAB_0031cc9c:
  uVar3 = param_1[2];
  uVar13 = ((long)iVar11 - (param_4 >> 0x3f)) + uVar3;
  uVar10 = uVar3;
  if (uVar13 <= (ulong)param_1[3]) {
    param_1[2] = uVar13;
    uVar10 = uVar13;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + uVar3);
      puVar9 = puVar1;
      if (param_4 < 0) {
        puVar9 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      FUN_0031cd7c(puVar9,param_2,uVar5,lVar2,iVar11);
      goto LAB_0031cd48;
    }
  }
  if (param_4 < 0) {
    param_2 = uVar10 + 1;
    if ((ulong)param_1[3] < param_2) {
      (**(code **)*param_1)(param_1);
      uVar10 = param_1[2];
      param_2 = uVar10 + 1;
    }
    param_1[2] = param_2;
    *(undefined1 *)(param_1[1] + uVar10) = 0x2d;
  }
  FUN_0031cd7c(auStack_80,param_2,uVar5,lVar2,iVar11);
  param_1 = (undefined8 *)FUN_0031c7ac(auStack_80,extraout_x1,param_1);
LAB_0031cd48:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 0031cd7c  FUN_0031cd7c  size=340

undefined1  [16]
FUN_0031cd7c(long param_1,undefined8 param_2,ulong param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined2 *puVar3;
  undefined2 *puVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_3;
  auVar7 = auVar1;
  if (param_4 == 0 && param_3 < 10) {
    puVar3 = (undefined2 *)(param_1 + param_5);
    param_3 = param_3 & 0xffffffff;
    puVar4 = puVar3;
  }
  else {
    do {
      auVar6 = FUN_005059cc(auVar7._0_8_,auVar7._8_8_,10000,0);
      auVar2 = auVar7 >> 5;
      auVar7 = auVar6;
    } while (auVar2._8_8_ != 0 || 0xc34 < auVar2._0_8_);
    puVar3 = (undefined2 *)(param_1 + param_5);
    puVar4 = puVar3;
    auVar7 = auVar1;
    if (param_4 != 0 || 99 < param_3) {
      do {
        auVar7 = FUN_005059cc(auVar1._0_8_,auVar1._8_8_,100,0);
        auVar2 = auVar1 >> 4;
        puVar4 = puVar4 + -1;
        *puVar4 = *(undefined2 *)(&DAT_00228729 + (auVar1._0_8_ + auVar7._0_8_ * -100) * 2);
        auVar1 = auVar7;
      } while (auVar2._8_8_ != 0 || 0x270 < auVar2._0_8_);
    }
    param_3 = auVar7._0_8_;
    if (auVar7._8_8_ != 0 || 9 < param_3) {
      pcVar5 = (char *)(puVar4 + -1);
      *(undefined2 *)pcVar5 = *(undefined2 *)(&DAT_00228729 + param_3 * 2);
      goto LAB_0031ceb4;
    }
  }
  pcVar5 = (char *)((long)puVar4 + -1);
  *pcVar5 = (char)param_3 + '0';
LAB_0031ceb4:
  auVar7._8_8_ = puVar3;
  auVar7._0_8_ = pcVar5;
  return auVar7;
}


// ==== 0031ced0  FUN_0031ced0  size=392

long FUN_0031ced0(long param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_80 [40];
  long local_58;
  
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = param_3;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_4 == 0 && param_3 < 10) {
    iVar6 = 1;
  }
  else {
    uVar7 = param_4;
    iVar4 = 4;
    do {
      iVar6 = iVar4;
      param_2 = auVar9._8_8_;
      uVar8 = auVar9._0_8_;
      if (uVar7 == 0 && uVar8 < 100) {
        iVar6 = iVar6 + -2;
        goto LAB_0031cfcc;
      }
      if (uVar7 == 0 && uVar8 < 1000) {
        iVar6 = iVar6 + -1;
        goto LAB_0031cfcc;
      }
      if (uVar7 >> 4 == 0 && (uVar8 >> 4 | uVar7 << 0x3c) < 0x271) goto LAB_0031cfcc;
      auVar9 = FUN_005059cc(uVar8,uVar7,10000,0);
      param_2 = auVar9._8_8_;
      uVar1 = uVar7 << 0x3b;
      uVar5 = uVar7 >> 5;
      uVar7 = param_2;
      iVar4 = iVar6 + 4;
    } while (uVar5 != 0 || 0xc34 < (uVar8 >> 5 | uVar1));
    iVar6 = iVar6 + 1;
  }
LAB_0031cfcc:
  lVar2 = *(long *)(param_1 + 0x10);
  uVar7 = lVar2 + iVar6;
  if (uVar7 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar7;
    if (*(long *)(param_1 + 8) != 0) {
      FUN_0031cd7c(*(long *)(param_1 + 8) + lVar2,param_2,param_3,param_4,iVar6);
      goto LAB_0031d024;
    }
  }
  FUN_0031cd7c(auStack_80,param_2,param_3,param_4,iVar6);
  param_1 = FUN_0031c7ac(auStack_80,extraout_x1,param_1);
LAB_0031d024:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031d058  FUN_0031d058  size=172

void FUN_0031d058(undefined8 param_1,ulong param_2,long param_3)

{
  long lVar1;
  char *local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_3 + 8) | 0x10) == 0x10) {
    uStack_30 = 4;
    local_38 = "IsContextPriorityExtensionPresent: true";
    if ((param_2 & 1) == 0) {
      uStack_30 = 5;
      local_38 = "IsContextPriorityExtensionPresent: false";
    }
    local_38 = local_38 + 0x23;
    FUN_0031e678(param_1,param_3,uStack_30,uStack_30,&local_38);
  }
  else {
    FUN_0031d104(param_1,param_2 & 1 |
                         (ulong)*(uint *)(&DAT_0020f0c0 +
                                         ((ulong)(*(ushort *)(param_3 + 9) >> 4) & 7) * 4) << 0x20,
                 param_3,0);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


