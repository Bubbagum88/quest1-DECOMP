// unsorted part 17 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004aa8a8  FUN_004aa8a8  [none]
//   004db9c8  has_facet  [symbol]
//   004eec28  error_category  [symbol]
//   004eec3c  ~error_category  [symbol]
//   004eec40  default_error_condition  [symbol]
//   004eec50  equivalent  [symbol]
//   004eec80  equivalent  [symbol]
//   004eec98  FUN_004eec98  [none]
//   004eed58  FUN_004eed58  [none]
//   004eed64  FUN_004eed64  [none]
//   004eed80  generic_category  [symbol]
//   004eedd4  FUN_004eedd4  [none]
//   004eede0  FUN_004eede0  [none]
//   004eedfc  FUN_004eedfc  [none]
//   004eee88  message  [symbol]
//   004eeea0  message  [symbol]
//   004ffa74  what  [symbol]
//   004ffa7c  ~domain_error  [symbol]
//   004ffa94  ~invalid_argument  [symbol]
//   004ffaac  ~length_error  [symbol]
//   004ffac4  ~out_of_range  [symbol]
//   004ffadc  ~range_error  [symbol]
//   004ffaf4  ~overflow_error  [symbol]
//   004ffb0c  ~underflow_error  [symbol]
//   004ffbac  what  [symbol]
//   00505ff0  FUN_00505ff0  [none]
//   00506020  FUN_00506020  [none]
//   00506050  FUN_00506050  [none]
//   00506080  FUN_00506080  [none]
//   005060b0  FUN_005060b0  [none]
//   005060e0  FUN_005060e0  [none]
//   00506110  FUN_00506110  [none]
//   00506140  FUN_00506140  [none]
//   00506170  FUN_00506170  [none]
//   005061a0  FUN_005061a0  [none]
//   005061d0  FUN_005061d0  [none]
//   005061fc  FUN_005061fc  [none]
//   00506204  FUN_00506204  [none]
//   0050620c  FUN_0050620c  [none]
//   00506214  FUN_00506214  [none]
//   0050621c  FUN_0050621c  [none]
//   00506224  FUN_00506224  [none]
//   0050622c  FUN_0050622c  [none]
//   00506234  FUN_00506234  [none]
//   00506240  FUN_00506240  [none]

// ==== 004aa8a8  FUN_004aa8a8  size=124

void FUN_004aa8a8(long *param_1,long param_2,undefined8 param_3,basic_string *param_4,
                 undefined8 *param_5)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 004aa8a8 to 005aa8d3 has its CatchHandler @ 004ab4d8 */
                    /* try { // try from 004aa8d4 to 005aa90f has its CatchHandler @ 004a9e60 */
  pvVar1 = operator_new(0x38);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),param_4);
  uVar4 = param_5[1];
  uVar3 = *param_5;
  lVar2 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)((long)pvVar1 + 0x30) = uVar4;
  *(undefined8 *)((long)pvVar1 + 0x28) = uVar3;
  *(undefined8 *)(lVar2 + 8) = param_3;
                    /* try { // try from 004aa910 to 005aa923 has its CatchHandler @ 004ab448 */
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 004db9c8  has_facet  size=60

/* std::__ndk1::locale::has_facet(std::__ndk1::locale::id&) const */

bool __thiscall std::__ndk1::locale::has_facet(locale *this,id *param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)this;
  uVar3 = id::__get(param_1);
  lVar1 = *(long *)(lVar4 + 0x10);
                    /* catch() { ... } // from try @ 004db614 with catch @ 004db9e0 */
  if (uVar3 < (ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3)) {
    bVar2 = *(long *)(lVar1 + uVar3 * 8) != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 004eec28  error_category  size=20

/* std::__ndk1::error_category::error_category() */

void __thiscall std::__ndk1::error_category::error_category(error_category *this)

{
  *(undefined ***)this = &PTR__error_category_0051f328;
  return;
}


// ==== 004eec3c  ~error_category  size=4

/* std::__ndk1::error_category::~error_category() */

void __thiscall std::__ndk1::error_category::~error_category(error_category *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4eec40);
  (*pcVar1)();
}


// ==== 004eec40  default_error_condition  size=16

/* std::__ndk1::error_category::default_error_condition(int) const */

int __thiscall
std::__ndk1::error_category::default_error_condition(error_category *this,int param_1)

{
                    /* try { // try from 004eec44 to 005eec4f has its CatchHandler @ 004eec88 */
  return param_1;
}


// ==== 004eec50  equivalent  size=48

/* std::__ndk1::error_category::equivalent(int, std::__ndk1::error_condition const&) const */

bool __thiscall
std::__ndk1::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

{
  int iVar1;
  long extraout_x1;
  
                    /* try { // try from 004eec50 to 005eecbf has its CatchHandler @ 004eeb38 */
  iVar1 = (**(code **)(*(long *)this + 0x18))(this,param_1);
  return *(long *)(param_2 + 8) == extraout_x1 && *(int *)param_2 == iVar1;
}


// ==== 004eec80  equivalent  size=24

/* std::__ndk1::error_category::equivalent(std::__ndk1::error_code const&, int) const */

bool __thiscall
std::__ndk1::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

{
                    /* catch() { ... } // from try @ 004eeb94 with catch @ 004eec88
                       catch() { ... } // from try @ 004eec44 with catch @ 004eec88 */
                    /* catch() { ... } // from try @ 004eebf4 with catch @ 004eec8c */
  return *(error_category **)(param_1 + 8) == this && *(int *)param_1 == param_2;
}


// ==== 004eec98  FUN_004eec98  size=192

void FUN_004eec98(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_448 [1024];
  long local_48;
  
                    /* catch() { ... } // from try @ 004eebe8 with catch @ 004eeca4 */
                    /* catch() { ... } // from try @ 004eebb8 with catch @ 004eeca8 */
                    /* catch() { ... } // from try @ 004eebd4 with catch @ 004eecac
                       catch() { ... } // from try @ 004eec18 with catch @ 004eecac */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 004eed04 with catch @ 004eecc0 */
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  pcVar6 = acStack_448;
  pcVar5 = strerror_r(param_3,acStack_448,0x400);
  iVar3 = (int)pcVar5;
  if (iVar3 != 0) {
    if (iVar3 == -1) {
      iVar3 = *piVar4;
    }
    if (iVar3 != 0x16) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 004eecfc to 005eed03 has its CatchHandler @ 004eed38 */
    pcVar6 = "";
  }
                    /* try { // try from 004eed04 to 005eed57 has its CatchHandler @ 004eecc0 */
  if (*pcVar6 == '\0') {
    pcVar6 = acStack_448;
    FUN_004ef47c(acStack_448);
  }
  *piVar4 = iVar1;
  FUN_002ca5f0(param_1,pcVar6);
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004eecfc with catch @ 004eed38 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004eed58  FUN_004eed58  size=12

char * FUN_004eed58(void)

{
                    /* catch() { ... } // from try @ 004eed9c with catch @ 004eed58 */
  return "generic";
}


// ==== 004eed64  FUN_004eed64  size=28

void FUN_004eed64(undefined8 param_1,undefined8 param_2,int param_3)

{
  if (0xfff < param_3) {
    FUN_002ca5f0(param_1,"unspecified generic_category error");
    return;
  }
  FUN_004eec98();
  return;
}


// ==== 004eed80  generic_category  size=84

/* std::__ndk1::generic_category() */

undefined8 * std::__ndk1::generic_category(void)

{
  int iVar1;
  
  if (((DAT_00565400 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00565400), iVar1 != 0)) {
    DAT_005653f8 = &PTR__error_category_0051f3d8;
    __cxa_guard_release(&DAT_00565400);
                    /* catch() { ... } // from try @ 004eed94 with catch @ 004eedd0 */
  }
                    /* try { // try from 004eed94 to 005eed9b has its CatchHandler @ 004eedd0 */
                    /* try { // try from 004eed9c to 005eedef has its CatchHandler @ 004eed58 */
  return &DAT_005653f8;
}


// ==== 004eedd4  FUN_004eedd4  size=12

char * FUN_004eedd4(void)

{
  return "system";
}


// ==== 004eede0  FUN_004eede0  size=28

void FUN_004eede0(undefined8 param_1,undefined8 param_2,int param_3)

{
  if (0xfff < param_3) {
                    /* catch() { ... } // from try @ 004eee34 with catch @ 004eedf0 */
    FUN_002ca5f0(param_1,"unspecified system_category error");
    return;
  }
  FUN_004eec98();
  return;
}


// ==== 004eedfc  FUN_004eedfc  size=56

int FUN_004eedfc(undefined8 param_1,int param_2)

{
  if (param_2 < 0x1000) {
    std::__ndk1::generic_category();
  }
  else {
    std::__ndk1::system_category();
  }
                    /* try { // try from 004eee2c to 005eee33 has its CatchHandler @ 004eee68 */
  return param_2;
}


// ==== 004eee88  message  size=24

/* std::__ndk1::error_condition::message() const */

void __thiscall std::__ndk1::error_condition::message(error_condition *this)

{
                    /* try { // try from 004eee88 to 005ef003 has its CatchHandler @ 004eee88
                       catch() { ... } // from try @ 004eee88 with catch @ 004eee88
                       catch() { ... } // from try @ 004ef00c with catch @ 004eee88 */
                    /* WARNING: Could not recover jumptable at 0x004eee9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x30))(*(long **)(this + 8),*(undefined4 *)this);
  return;
}


// ==== 004eeea0  message  size=24

/* std::__ndk1::error_code::message() const */

void __thiscall std::__ndk1::error_code::message(error_code *this)

{
                    /* WARNING: Could not recover jumptable at 0x004eeeb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x30))(*(long **)(this + 8),*(undefined4 *)this);
  return;
}


// ==== 004ffa74  what  size=8

/* std::runtime_error::what() const */

undefined8 __thiscall std::runtime_error::what(runtime_error *this)

{
                    /* try { // try from 004ffa78 to 005ffaa3 has its CatchHandler @ 004ffa78
                       catch(type#1 @ 00000000) { ... } // from try @ 004ffa78 with catch @ 004ffa78
                       catch(type#1 @ 00000000) { ... } // from try @ 004ffb68 with catch @ 004ffa78
                        */
  return *(undefined8 *)(this + 8);
}


// ==== 004ffa7c  ~domain_error  size=24

/* std::domain_error::~domain_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  logic_error::~logic_error((logic_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffa94  ~invalid_argument  size=24

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  logic_error::~logic_error((logic_error *)this);
                    /* try { // try from 004ffaa4 to 005ffabb has its CatchHandler @ 004ffb48 */
  operator_delete(this);
  return;
}


// ==== 004ffaac  ~length_error  size=24

/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
  logic_error::~logic_error((logic_error *)this);
                    /* try { // try from 004ffabc to 005ffac7 has its CatchHandler @ 004ffb44 */
  operator_delete(this);
  return;
}


// ==== 004ffac4  ~out_of_range  size=24

/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
                    /* try { // try from 004ffac8 to 005ffae7 has its CatchHandler @ 004ffb50 */
  logic_error::~logic_error((logic_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffadc  ~range_error  size=24

/* std::range_error::~range_error() */

void __thiscall std::range_error::~range_error(range_error *this)

{
  runtime_error::~runtime_error((runtime_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffaf4  ~overflow_error  size=24

/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
                    /* try { // try from 004ffaf8 to 005ffaff has its CatchHandler @ 004ffb34 */
  runtime_error::~runtime_error((runtime_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffb0c  ~underflow_error  size=24

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  runtime_error::~runtime_error((runtime_error *)this);
                    /* try { // try from 004ffb18 to 005ffb1b has its CatchHandler @ 004ffb30 */
  operator_delete(this);
  return;
}


// ==== 004ffbac  what  size=12

/* std::bad_typeid::what() const */

char * std::bad_typeid::what(void)

{
  return "std::bad_typeid";
}


// ==== 00505ff0  FUN_00505ff0  size=48

int FUN_00505ff0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c != '\0') {
    iVar3 = *param_3;
    if (iVar3 == param_1) {
      *param_3 = param_2;
    }
    return iVar3;
  }
  do {
    iVar3 = *param_3;
                    /* try { // try from 0050600c to 00606073 has its CatchHandler @ 00505f60 */
    if (*param_3 != param_1) {
      return iVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}


// ==== 00506020  FUN_00506020  size=48

long FUN_00506020(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506050  FUN_00506050  size=48

long FUN_00506050(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 00505fe0 with catch @ 00506054 */
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506080  FUN_00506080  size=40

undefined1 FUN_00506080(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar1;
}


// ==== 005060b0  FUN_005060b0  size=40

undefined4 FUN_005060b0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
                    /* try { // try from 005060c8 to 006061a3 has its CatchHandler @ 005060c8
                       catch() { ... } // from try @ 005060c8 with catch @ 005060c8
                       catch() { ... } // from try @ 005061bc with catch @ 005060c8 */
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = param_1;
  return uVar3;
}


// ==== 005060e0  FUN_005060e0  size=40

undefined8 FUN_005060e0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar3;
}


// ==== 00506110  FUN_00506110  size=44

int FUN_00506110(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  return iVar3;
}


// ==== 00506140  FUN_00506140  size=44

int FUN_00506140(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  LOAcquire();
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  LORelease();
  return iVar3;
}


// ==== 00506170  FUN_00506170  size=44

long FUN_00506170(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  return lVar3;
}


// ==== 005061a0  FUN_005061a0  size=44

long FUN_005061a0(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
                    /* try { // try from 005061a4 to 006061bb has its CatchHandler @ 00506234 */
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
                    /* try { // try from 005061bc to 0060624f has its CatchHandler @ 005060c8 */
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  LOAcquire();
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  LORelease();
  return lVar3;
}


// ==== 005061d0  FUN_005061d0  size=44

uint FUN_005061d0(uint param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = uVar3 & (param_1 ^ 0xffffffff);
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = uVar3 & ~param_1;
  LORelease();
  return uVar3;
}


// ==== 005061fc  FUN_005061fc  size=8

void FUN_005061fc(long param_1,undefined1 param_2 [16])

{
  *(long *)(param_1 + 0x6e8) = param_2._8_8_;
  *(long *)(param_1 + 0x6e0) = param_2._0_8_;
  FUN_002cf00c();
  return;
}


// ==== 00506204  FUN_00506204  size=8

void FUN_00506204(long param_1,undefined1 param_2 [16],undefined1 param_3 [16])

{
  *(long *)(param_1 + 0x378) = param_3._8_8_;
  *(long *)(param_1 + 0x370) = param_3._0_8_;
  FUN_002e9008();
  return;
}


// ==== 0050620c  FUN_0050620c  size=8

void FUN_0050620c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16])

{
  *(long *)(param_1 + 0xd28) = param_3._8_8_;
  *(long *)(param_1 + 0xd20) = param_3._0_8_;
  FUN_002f900c();
  return;
}


// ==== 00506214  FUN_00506214  size=8

void FUN_00506214(long param_1,undefined1 param_2 [16])

{
  *(long *)(param_1 + 200) = param_2._8_8_;
  *(long *)(param_1 + 0xc0) = param_2._0_8_;
  FUN_0036c00c();
  return;
}


// ==== 0050621c  FUN_0050621c  size=8

void FUN_0050621c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16])

{
  *(long *)(param_1 + 0xb88) = param_3._8_8_;
  *(long *)(param_1 + 0xb80) = param_3._0_8_;
  FUN_003d3008();
  return;
}


// ==== 00506224  FUN_00506224  size=8

void FUN_00506224(long param_1,undefined1 param_2 [16])

{
  FUN_0043500c(param_2,*(undefined8 *)(param_1 + 0x620));
  return;
}


// ==== 0050622c  FUN_0050622c  size=8

void FUN_0050622c(void)

{
  FUN_0045a008();
  return;
}


// ==== 00506234  FUN_00506234  size=8

void FUN_00506234(void)

{
                    /* catch() { ... } // from try @ 005061a4 with catch @ 00506234 */
  FUN_00483004();
  return;
}


// ==== 00506240  FUN_00506240  size=20

void FUN_00506240(void)

{
  (*(code *)(undefined *)0x0)();
  return;
}

