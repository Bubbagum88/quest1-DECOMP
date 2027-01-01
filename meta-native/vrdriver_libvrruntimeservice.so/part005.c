// vrdriver_libvrruntimeservice.so decompiled by Ghidra; functions in address order

// ==== 00520cb0  FUN_00520cb0  size=56

void FUN_00520cb0(long param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  ulong local_30;
  __generic_error_category *p_Stack_28;
  
  uVar1 = *param_2;
  p_Stack_28 = std::__ndk1::__generic_error_category::__generic_error_category
                         ((__generic_error_category *)param_1);
  local_30 = (ulong)uVar1;
  FUN_00520bc0(param_1,&local_30,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00520ce8  FUN_00520ce8  size=172

void FUN_00520ce8(undefined8 *param_1,byte *param_2,ulong *param_3,int param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  __system_error_category *p_Var2;
  __generic_error_category *p_Var3;
  byte *__file;
  ulong uVar4;
  uint uVar5;
  undefined8 uStack_38;
  
  uVar4 = param_5 & 0xffffffff;
  *(undefined4 *)param_3 = 0;
  p_Var2 = std::__ndk1::__system_error_category::__system_error_category
                     ((__system_error_category *)param_2);
  param_3[1] = (ulong)p_Var2;
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar1 = open((char *)__file,param_4);
  if (iVar1 == -1) {
    p_Var3 = (__generic_error_category *)__errno();
    uVar5 = *(uint *)&p_Var3->vftablePtr;
    p_Var3 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var3);
    *param_3 = (ulong)uVar5;
    param_3[1] = (ulong)p_Var3;
  }
  else {
    uVar5 = (uint)*param_3;
  }
  *param_1 = param_2;
  *(int *)(param_1 + 1) = iVar1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0xffff;
  if (uVar5 == 0) {
                    /* try { // try from 00520d70 to 00520d7f has its CatchHandler @ 00520d94 */
    FUN_005256c0(&uStack_38,param_1,param_3,uVar4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}


// ==== 00520da8  FUN_00520da8  size=88

bool FUN_00520da8(long param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  __generic_error_category *p_Var3;
  
  uVar2 = fchmod(*(int *)(param_1 + 8),*(__mode_t *)(param_2 + 0x10));
  if (uVar2 == 0xffffffff) {
    p_Var3 = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&p_Var3->vftablePtr;
    p_Var3 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var3);
    *param_3 = (ulong)uVar1;
  }
  else {
    *(undefined4 *)param_3 = 0;
    p_Var3 = (__generic_error_category *)
             std::__ndk1::__system_error_category::__system_error_category
                       ((__system_error_category *)(ulong)uVar2);
  }
  param_3[1] = (ulong)p_Var3;
  return uVar2 == 0xffffffff;
}


// ==== 00520e00  FUN_00520e00  size=88

bool FUN_00520e00(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  __generic_error_category *p_Var3;
  
  uVar2 = ftruncate(*(int *)(param_1 + 8),0);
  if (uVar2 == 0xffffffff) {
    p_Var3 = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&p_Var3->vftablePtr;
    p_Var3 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var3);
    *param_2 = (ulong)uVar1;
  }
  else {
    *(undefined4 *)param_2 = 0;
    p_Var3 = (__generic_error_category *)
             std::__ndk1::__system_error_category::__system_error_category
                       ((__system_error_category *)(ulong)uVar2);
  }
  param_2[1] = (ulong)p_Var3;
  return uVar2 == 0xffffffff;
}


// ==== 00520e58  FUN_00520e58  size=124

bool FUN_00520e58(long param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  __system_error_category *this;
  __generic_error_category *p_Var2;
  size_t __count;
  
  __count = *(size_t *)(param_1 + 0x40);
  do {
    this = (__system_error_category *)
           sendfile(*(int *)(param_2 + 8),*(int *)(param_1 + 8),(off_t *)0x0,__count);
    if (this == (__system_error_category *)0xffffffffffffffff) {
      p_Var2 = (__generic_error_category *)__errno();
      uVar1 = *(uint *)&p_Var2->vftablePtr;
      p_Var2 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var2);
      *param_3 = (ulong)uVar1;
      goto LAB_00520eb8;
    }
    __count = __count - (long)this;
  } while (__count != 0);
  *(undefined4 *)param_3 = 0;
  p_Var2 = (__generic_error_category *)
           std::__ndk1::__system_error_category::__system_error_category(this);
LAB_00520eb8:
  param_3[1] = (ulong)p_Var2;
  return this != (__system_error_category *)0xffffffffffffffff;
}


// ==== 00520ed4  FUN_00520ed4  size=40

int FUN_00520ed4(long param_1)

{
  int __fd;
  
  __fd = *(int *)(param_1 + 8);
  if (__fd != -1) {
                    /* try { // try from 00520ee8 to 00520eeb has its CatchHandler @ 00520efc */
    __fd = close(__fd);
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return __fd;
}


// ==== 00520f00  std::__ndk1::__fs::filesystem::__read_symlink  size=248

/* std::__ndk1::__fs::filesystem::__read_symlink(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::__read_symlink
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
           *param_1_00,filesystem *this,undefined4 *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  long lVar2;
  __system_error_category *p_Var3;
  __generic_error_category *p_Var4;
  undefined8 uVar5;
  filesystem *__path;
  char *local_1070;
  undefined4 *puStack_1068;
  filesystem *local_1060;
  undefined8 uStack_1058;
  char *local_1050;
  __generic_error_category *local_1048;
  char acStack_103c [4100];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_1070 = "read_symlink";
  uStack_1058 = 0;
  puStack_1068 = param_3;
  local_1060 = this;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(param_3 + 2) = p_Var3;
  }
  __path = *(filesystem **)(this + 0x10);
  uVar5 = 0x1001;
  if (((byte)*this & 1) == 0) {
    __path = this + 1;
  }
  p_Var4 = (__generic_error_category *)readlink((char *)__path,acStack_103c,0x1001);
  if (p_Var4 == (__generic_error_category *)0xffffffffffffffff) {
    p_Var4 = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&p_Var4->vftablePtr;
    local_1048 = __generic_error_category::__generic_error_category(p_Var4);
    local_1050 = (char *)(ulong)uVar1;
  }
  else {
    if (p_Var4 < (__generic_error_category *)0x1001) {
      local_1050 = acStack_103c;
      local_1050[(long)p_Var4] = '\0';
      FUN_0051fc4c(param_1_00,&local_1050);
      goto LAB_00520fcc;
    }
    local_1048 = __generic_error_category::__generic_error_category(p_Var4);
    local_1050 = (char *)0x4b;
  }
  FUN_0051fb54((undefined8 *)param_1_00,(long)&local_1070,&local_1050,uVar5,param_5,param_6,param_7,
               param_8,param_9);
LAB_00520fcc:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00520ff8  std::__ndk1::__fs::filesystem::__create_directories  size=324

/* std::__ndk1::__fs::filesystem::__create_directories(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

bool std::__ndk1::__fs::filesystem::__create_directories
               (path *param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  bool bVar2;
  path *this;
  __generic_error_category *this_00;
  __dev_t *p_Var3;
  undefined8 *puVar4;
  char local_f0 [8];
  path local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined4 local_d0 [2];
  __system_error_category *local_c8;
  char *local_c0;
  int *piStack_b8;
  path *local_b0;
  undefined8 uStack_a8;
  __dev_t local_a0;
  __generic_error_category *p_Stack_98;
  char local_18 [8];
  
  uStack_a8 = 0;
  local_c0 = "create_directories";
  this = param_1;
  piStack_b8 = param_2;
  local_b0 = param_1;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    this = (path *)__system_error_category::__system_error_category
                             ((__system_error_category *)param_1);
    *(path **)(param_2 + 2) = this;
  }
  local_d0[0] = 0;
  local_c8 = __system_error_category::__system_error_category((__system_error_category *)this);
  puVar4 = (undefined8 *)local_d0;
  this_00 = (__generic_error_category *)
            FUN_00520184(local_18,(byte *)param_1,(stat *)&local_a0,puVar4,param_4,param_5,param_6,
                         param_7,param_8);
  if (local_18[0] != -1) {
    if (local_18[0] != '\x02') {
      if (local_18[0] == '\0') {
        p_Var3 = (__dev_t *)local_d0;
      }
      else {
        p_Stack_98 = __generic_error_category::__generic_error_category(this_00);
        p_Var3 = &local_a0;
        local_a0 = 0x11;
      }
      FUN_00520bc0((long)&local_c0,p_Var3,puVar4,param_4,param_5,param_6,param_7,param_8);
    }
    return false;
  }
  FUN_00521160((ulong *)local_e8,param_1);
  uVar1 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar1 = local_e0;
  }
  if (uVar1 == 0) {
LAB_005210d4:
                    /* try { // try from 005210d4 to 005210df has its CatchHandler @ 00521140 */
    bVar2 = __create_directory((byte *)param_1,param_2,puVar4,param_4,param_5,param_6,param_7,
                               param_8);
  }
  else {
                    /* try { // try from 00521094 to 005210a7 has its CatchHandler @ 0052115c */
    puVar4 = (undefined8 *)local_d0;
    FUN_00520184(local_f0,(byte *)local_e8,(stat *)&local_a0,puVar4,param_4,param_5,param_6,param_7,
                 param_8);
    if (local_f0[0] == '\0') {
                    /* try { // try from 00521118 to 00521123 has its CatchHandler @ 0052113c */
      FUN_00520bc0((long)&local_c0,(undefined8 *)local_d0,puVar4,param_4,param_5,param_6,param_7,
                   param_8);
    }
    else {
                    /* try { // try from 005210bc to 005210c7 has its CatchHandler @ 0052113c */
      if ((((local_f0[0] != -1) && (local_f0[0] != '\0')) ||
          (__create_directories(local_e8,param_2,puVar4,param_4,param_5,param_6,param_7,param_8),
          param_2 == (int *)0x0)) || (*param_2 == 0)) goto LAB_005210d4;
    }
    bVar2 = false;
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return bVar2;
}


// ==== 00521160  FUN_00521160  size=168

void FUN_00521160(ulong *param_1,path *param_2)

{
  ulong __n;
  void *__dest;
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  auVar2 = std::__ndk1::__fs::filesystem::path::__parent_path(param_2);
  __n = auVar2._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)(auVar2._8_4_ << 1));
    if (__n == 0) goto LAB_005211d8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar1);
    local_48 = uVar1 | 1;
    uStack_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,auVar2._0_8_,__n);
LAB_005211d8:
  *(undefined1 *)((long)__dest + __n) = 0;
  param_1[1] = uStack_40;
  *param_1 = local_48;
  param_1[2] = (ulong)local_38;
  return;
}


// ==== 00521208  std::__ndk1::__fs::filesystem::__create_directory  size=212

/* std::__ndk1::__fs::filesystem::__create_directory(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

bool std::__ndk1::__fs::filesystem::__create_directory
               (byte *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *p_Var3;
  __generic_error_category *this;
  ulong *puVar4;
  byte *__path;
  char local_e8 [8];
  undefined4 local_e0 [2];
  __system_error_category *local_d8;
  ulong local_d0;
  __generic_error_category *p_Stack_c8;
  char *local_c0;
  undefined4 *puStack_b8;
  byte *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  __generic_error_category *p_Stack_98;
  
  uStack_a8 = 0;
  local_c0 = "create_directory";
  puStack_b8 = param_2;
  local_b0 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = p_Var3;
  }
  __path = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar2 = mkdir((char *)__path,0x1ff);
  if (iVar2 != 0) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    if (uVar1 == 0x11) {
      p_Stack_c8 = __generic_error_category::__generic_error_category(this);
      local_e0[0] = 0;
      local_d0 = 0x11;
      local_d8 = __system_error_category::__system_error_category
                           ((__system_error_category *)p_Stack_c8);
                    /* try { // try from 00521284 to 00521297 has its CatchHandler @ 005212dc */
      param_3 = (undefined8 *)local_e0;
      FUN_00520184(local_e8,param_1,(stat *)&local_a0,param_3,param_4,param_5,param_6,param_7,
                   param_8);
      if (local_e8[0] == '\x02') goto LAB_005212c4;
      puVar4 = &local_d0;
    }
    else {
      p_Stack_98 = __generic_error_category::__generic_error_category(this);
      puVar4 = &local_a0;
      local_a0 = (ulong)uVar1;
    }
    FUN_00520bc0((long)&local_c0,puVar4,param_3,param_4,param_5,param_6,param_7,param_8);
  }
LAB_005212c4:
  return iVar2 == 0;
}


// ==== 005212e0  std::__ndk1::__fs::filesystem::__create_directory_symlink  size=140

/* std::__ndk1::__fs::filesystem::__create_directory_symlink(std::__ndk1::__fs::filesystem::path
   const&, std::__ndk1::__fs::filesystem::path const&, std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__create_directory_symlink
               (byte *param_1,byte *param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *p_Var3;
  __generic_error_category *this;
  undefined4 *puVar4;
  byte *__from;
  byte *__to;
  ulong local_50;
  __generic_error_category *p_Stack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  byte *pbStack_28;
  
  local_40 = "create_directory_symlink";
  puVar4 = param_3;
  puStack_38 = param_3;
  local_30 = param_1;
  pbStack_28 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_3 + 2) = p_Var3;
  }
  __from = *(byte **)(param_1 + 0x10);
  __to = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    __from = param_1 + 1;
  }
  if ((*param_2 & 1) == 0) {
    __to = param_2 + 1;
  }
  iVar2 = symlink((char *)__from,(char *)__to);
  if (iVar2 != 0) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    p_Stack_48 = __generic_error_category::__generic_error_category(this);
    local_50 = (ulong)uVar1;
    FUN_00520210((long)&local_40,&local_50,puVar4,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}


// ==== 0052136c  std::__ndk1::__fs::filesystem::__current_path  size=420

/* std::__ndk1::__fs::filesystem::__current_path(std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::__current_path
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1,
          filesystem *this,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  __system_error_category *p_Var1;
  size_t __size;
  char *__buf;
  char *pcVar2;
  __generic_error_category *this_00;
  ulong *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  ulong local_c0;
  __generic_error_category *p_Stack_b8;
  byte local_b0 [16];
  void *local_a0;
  ulong local_98 [2];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  char *local_48 [2];
  void *local_38;
  
  if (this != (filesystem *)0x0) {
    *(undefined4 *)this = 0;
    p_Var1 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(this + 8) = p_Var1;
  }
  __size = pathconf(".",5);
  __buf = (char *)operator_new__(__size + 1);
                    /* try { // try from 005213b4 to 005213bb has its CatchHandler @ 00521560 */
  pcVar2 = getcwd(__buf,__size);
  if (pcVar2 == (char *)0x0) {
    this_00 = (__generic_error_category *)__errno();
    uVar5 = (ulong)*(uint *)&this_00->vftablePtr;
    p_Stack_b8 = __generic_error_category::__generic_error_category(this_00);
    local_c0 = uVar5;
    if (this == (filesystem *)0x0) {
                    /* try { // try from 00521418 to 00521427 has its CatchHandler @ 00521558 */
      FUN_004f4324(local_98,"in ");
                    /* try { // try from 00521428 to 00521437 has its CatchHandler @ 00521540 */
      puVar3 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((char *)local_98);
      local_70 = (void *)puVar3[2];
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
                    /* try { // try from 00521450 to 0052145f has its CatchHandler @ 00521528 */
      auVar6 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_80);
      puVar3 = auVar6._0_8_;
      local_50 = (void *)puVar3[2];
      uStack_58 = puVar3[1];
      local_60 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
                    /* try { // try from 00521478 to 00521487 has its CatchHandler @ 00521510 */
      FUN_00524844(local_b0,local_60,"call to getcwd failed",auVar6._8_8_,param_4,param_5,param_6,
                   param_7,param_8,param_9);
                    /* try { // try from 00521488 to 00521497 has its CatchHandler @ 005214f8 */
      FUN_00524bf4(local_48,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)&local_60,local_b0);
      if ((local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
                    /* try { // try from 005214d8 to 005214e3 has its CatchHandler @ 005214e4 */
      uVar4 = FUN_00524c38(local_48,&local_c0,param_4,param_5,param_6,param_7,param_8,param_9);
                    /* catch() { ... } // from try @ 005214d8 with catch @ 005214e4 */
      if (((byte)local_48[0] & 1) != 0) {
        operator_delete(local_38);
      }
      operator_delete__(__buf);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)param_1 = 0;
    *(__generic_error_category **)(this + 8) = p_Stack_b8;
    *(ulong *)this = uVar5;
  }
  else {
                    /* try { // try from 005213c4 to 005213d3 has its CatchHandler @ 0052155c */
    local_48[0] = __buf;
    FUN_0051fc4c(param_1,local_48);
  }
  operator_delete__(__buf);
  return;
}


// ==== 00521574  std::__ndk1::__fs::filesystem::__current_path  size=124

/* std::__ndk1::__fs::filesystem::__current_path(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__current_path
               (byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *p_Var3;
  __generic_error_category *this;
  byte *__path;
  ulong local_50;
  __generic_error_category *p_Stack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_40 = "current_path";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = p_Var3;
  }
  __path = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar2 = chdir((char *)__path);
  if (iVar2 == -1) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    p_Stack_48 = __generic_error_category::__generic_error_category(this);
    local_50 = (ulong)uVar1;
    FUN_00520210((long)&local_40,&local_50,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}


// ==== 005215f0  std::__ndk1::__fs::filesystem::__equivalent  size=360

/* std::__ndk1::__fs::filesystem::__equivalent(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::__fs::filesystem::path const&, std::__ndk1::error_code*) */

bool std::__ndk1::__fs::filesystem::__equivalent
               (byte *param_1,byte *param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __system_error_category *this;
  __generic_error_category *p_Var1;
  __generic_error_category *extraout_x0;
  __generic_error_category *extraout_x0_00;
  undefined8 *puVar2;
  char local_198 [8];
  ulong local_190;
  __generic_error_category *p_Stack_188;
  void *local_180;
  char local_178 [8];
  undefined1 local_170 [136];
  __ino_t _Stack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70 [2];
  __system_error_category *local_68;
  undefined4 local_60 [2];
  __system_error_category *local_58;
  char *local_50;
  undefined4 *puStack_48;
  byte *local_40;
  byte *pbStack_38;
  
  local_50 = "equivalent";
  this = (__system_error_category *)param_1;
  puStack_48 = param_3;
  local_40 = param_1;
  pbStack_38 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_3 + 2) = this;
  }
  local_60[0] = 0;
  local_58 = __system_error_category::__system_error_category(this);
  local_70[0] = 0;
  local_68 = __system_error_category::__system_error_category(local_58);
  local_170._104_8_ = 0;
  local_170._96_8_ = 0;
  local_170._120_8_ = 0;
  local_170._112_8_ = 0;
  _Stack_e8 = 0;
  local_170._128_8_ = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_170._8_8_ = 0;
  local_170._0_8_ = 0;
  local_170._24_4_ = 0;
  local_170._28_4_ = 0;
  local_170._16_8_ = 0;
  local_170._40_8_ = 0;
  local_170._32_4_ = 0;
  local_170._36_4_ = 0;
  local_170._56_8_ = 0;
  local_170._48_8_ = 0;
  local_170._72_8_ = 0;
  local_170._64_8_ = 0;
  local_170._88_8_ = 0;
  local_170._80_8_ = 0;
  FUN_00521784((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_190,param_1);
                    /* try { // try from 0052167c to 0052168f has its CatchHandler @ 00521768 */
  puVar2 = (undefined8 *)local_60;
  p_Var1 = (__generic_error_category *)
           FUN_00520184(local_178,(byte *)&local_190,(stat *)(local_170 + 0x80),puVar2,param_4,
                        param_5,param_6,param_7,param_8);
  if ((local_190 & 1) != 0) {
    operator_delete(local_180);
    p_Var1 = extraout_x0;
  }
  if ((local_178[0] == -1) || (local_178[0] == '\0')) {
    p_Stack_188 = __generic_error_category::__generic_error_category(p_Var1);
    local_190 = 0x5f;
    FUN_00520bc0((long)&local_50,&local_190,puVar2,param_4,param_5,param_6,param_7,param_8);
  }
  else {
                    /* try { // try from 005216cc to 005216db has its CatchHandler @ 00521760 */
    FUN_00521784((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_190,param_2);
                    /* try { // try from 005216dc to 005216ef has its CatchHandler @ 0052175c */
    puVar2 = (undefined8 *)local_70;
    p_Var1 = (__generic_error_category *)
             FUN_00520184(local_198,(byte *)&local_190,(stat *)local_170,puVar2,param_4,param_5,
                          param_6,param_7,param_8);
    if (((byte)local_190._0_1_ & 1) != 0) {
      operator_delete(local_180);
      p_Var1 = extraout_x0_00;
    }
    if ((local_198[0] != -1) && (local_198[0] != '\0')) {
      return local_170._128_8_ == local_170._0_8_ && _Stack_e8 == local_170._8_8_;
    }
    p_Stack_188 = __generic_error_category::__generic_error_category(p_Var1);
    local_190 = 0x5f;
                    /* try { // try from 0052171c to 00521727 has its CatchHandler @ 00521758 */
    FUN_00520bc0((long)&local_50,&local_190,puVar2,param_4,param_5,param_6,param_7,param_8);
  }
  return false;
}


// ==== 00521784  FUN_00521784  size=64

void FUN_00521784(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,byte *param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_2 + 1);
    uVar1 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 005217b4 to 005217b7 has its CatchHandler @ 005217c4 */
  FUN_004c318c(param_1,pbVar2,pbVar2 + uVar1);
  return;
}


// ==== 005217e0  std::__ndk1::__fs::filesystem::__file_size  size=188

/* std::__ndk1::__fs::filesystem::__file_size(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

__off_t std::__ndk1::__fs::filesystem::__file_size
                  (byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __system_error_category *this;
  __generic_error_category *this_00;
  long *plVar1;
  ulong uVar2;
  stat sStack_d0;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 local_28;
  ulong local_18;
  
  local_28 = 0;
  local_40 = "file_size";
  this = (__system_error_category *)param_1;
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = this;
  }
  sStack_d0.__unused[1] = (ulong)sStack_d0.__unused[1]._4_4_ << 0x20;
  sStack_d0.__unused[2] = (long)__system_error_category::__system_error_category(this);
  plVar1 = sStack_d0.__unused + 1;
  this_00 = (__generic_error_category *)
            FUN_00520184((undefined1 *)&local_18,param_1,&sStack_d0,plVar1,param_4,param_5,param_6,
                         param_7,param_8);
  uVar2 = local_18 & 0xff;
  if ((((local_18 & 0xff) == 0) || ((int)uVar2 == 0xff)) || (uVar2 != 1)) {
    if ((int)sStack_d0.__unused[1] == 0) {
      sStack_d0.__unused[2] = (long)__generic_error_category::__generic_error_category(this_00);
      sStack_d0.__unused[1] = 0x15;
      if (uVar2 != 2) {
        sStack_d0.__unused[1] = 0x5f;
      }
    }
    FUN_0052189c((long)&local_40,sStack_d0.__unused + 1,plVar1,param_4,param_5,param_6,param_7,
                 param_8);
    sStack_d0.st_size = -1;
  }
  return sStack_d0.st_size;
}


// ==== 0052189c  FUN_0052189c  size=224

void FUN_0052189c(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  undefined8 *puVar5;
  ulong local_58 [2];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (puVar5 != (undefined8 *)0x0) {
    uVar3 = *param_2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar3;
    return;
  }
  FUN_004f4324(local_58,"in ");
                    /* try { // try from 005218e8 to 005218ef has its CatchHandler @ 00521970 */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)local_58);
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  lVar4 = *(long *)(param_1 + 0x10);
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  cVar1 = lVar4 != 0;
  if (puVar5 != (undefined8 *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_00521950;
                    /* try { // try from 00521938 to 0052195b has its CatchHandler @ 0052195c */
    puVar5 = param_2;
    FUN_00524c8c(&local_40,lVar4,param_2,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_00524c38(&local_40,param_2,puVar5,param_4,param_5,param_6,param_7,param_8);
  lVar4 = extraout_x1;
LAB_00521950:
  uVar3 = FUN_00524cec(&local_40,lVar4,puVar5,param_2,param_5,param_6,param_7,param_8);
                    /* catch() { ... } // from try @ 00521938 with catch @ 0052195c */
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 0052198c  std::__ndk1::__fs::filesystem::__hard_link_count  size=132

/* std::__ndk1::__fs::filesystem::__hard_link_count(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

ulong std::__ndk1::__fs::filesystem::__hard_link_count
                (byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __system_error_category *this;
  ulong uVar1;
  long *plVar2;
  stat sStack_d0;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  local_28 = 0;
  local_40 = "hard_link_count";
  this = (__system_error_category *)param_1;
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = this;
  }
  sStack_d0.__unused[1]._0_4_ = 0;
  sStack_d0.__unused[2] = (long)__system_error_category::__system_error_category(this);
  plVar2 = sStack_d0.__unused + 1;
  FUN_00520184(auStack_18,param_1,&sStack_d0,plVar2,param_4,param_5,param_6,param_7,param_8);
  if ((int)sStack_d0.__unused[1] == 0) {
    uVar1 = (ulong)sStack_d0.st_nlink._4_4_;
  }
  else {
    FUN_0052189c((long)&local_40,sStack_d0.__unused + 1,plVar2,param_4,param_5,param_6,param_7,
                 param_8);
    uVar1 = 0xffffffffffffffff;
  }
  return uVar1;
}


// ==== 00521a10  std::__ndk1::__fs::filesystem::__fs_is_empty  size=268

/* std::__ndk1::__fs::filesystem::__fs_is_empty(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

bool std::__ndk1::__fs::filesystem::__fs_is_empty
               (byte *param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  __system_error_category *this;
  __generic_error_category *this_00;
  long *plVar2;
  long *plVar3;
  stat sStack_e0;
  char *local_50;
  int *piStack_48;
  byte *local_40;
  undefined8 uStack_38;
  long local_30;
  __generic_error_category *local_28;
  char local_18 [8];
  
  uStack_38 = 0;
  local_50 = "is_empty";
  this = (__system_error_category *)param_1;
  piStack_48 = param_2;
  local_40 = param_1;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = this;
  }
  sStack_e0.__unused[1]._0_4_ = 0;
  sStack_e0.__unused[2] = (long)__system_error_category::__system_error_category(this);
  plVar3 = sStack_e0.__unused + 1;
  this_00 = (__generic_error_category *)
            FUN_00520184(local_18,param_1,&sStack_e0,plVar3,param_4,param_5,param_6,param_7,param_8)
  ;
  if ((int)sStack_e0.__unused[1] != 0) {
    plVar2 = sStack_e0.__unused + 1;
LAB_00521a74:
    FUN_00520bc0((long)&local_50,plVar2,plVar3,param_4,param_5,param_6,param_7,param_8);
    return false;
  }
  if (local_18[0] == '\x01') {
    return sStack_e0.st_size == 0;
  }
  if (local_18[0] != '\x02') {
    local_28 = __generic_error_category::__generic_error_category(this_00);
    plVar2 = &local_30;
    local_30 = 0x5f;
    goto LAB_00521a74;
  }
  if (param_2 == (int *)0x0) {
    directory_iterator::directory_iterator
              ((directory_iterator *)&local_30,param_1,(undefined8 *)0x0,0,param_5,param_6,param_7,
               param_8);
  }
  else {
    directory_iterator::directory_iterator
              ((directory_iterator *)&local_30,param_1,(undefined8 *)param_2,0,param_5,param_6,
               param_7,param_8);
    bVar1 = false;
    if (*param_2 != 0) goto LAB_00521b0c;
  }
  bVar1 = local_30 == 0;
LAB_00521b0c:
  if (local_28 != (__generic_error_category *)0x0) {
    std::__ndk1::__shared_weak_count::__release_shared();
  }
  return bVar1;
}


// ==== 00521b1c  std::__ndk1::__fs::filesystem::__last_write_time  size=252

/* std::__ndk1::__fs::filesystem::__last_write_time(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

undefined1  [16]
std::__ndk1::__fs::filesystem::__last_write_time
          (byte *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __system_error_category *this;
  ulong *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  stat sStack_e8;
  ulong local_58 [2];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_18 [8];
  
  this = (__system_error_category *)param_1;
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)param_2 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    param_2[1] = this;
  }
  sStack_e8.__unused[1]._0_4_ = 0;
  sStack_e8.__unused[2] = (long)__system_error_category::__system_error_category(this);
  FUN_00520184(auStack_18,param_1,&sStack_e8,sStack_e8.__unused + 1,param_4,param_5,param_6,param_7,
               param_8);
  if ((int)sStack_e8.__unused[1] == 0) {
    auVar3 = FUN_00521c28(param_1,(long)&sStack_e8,(undefined4 *)param_2);
  }
  else {
    if (param_2 == (undefined8 *)0x0) {
      FUN_004f4324(local_58,"in ");
                    /* try { // try from 00521bb0 to 00521bbf has its CatchHandler @ 00521c0c */
      puVar1 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((char *)local_58);
      local_30 = (void *)puVar1[2];
      uStack_38 = puVar1[1];
      local_40 = *puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      if (((byte)local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
                    /* try { // try from 00521be8 to 00521bf7 has its CatchHandler @ 00521bf8 */
      uVar2 = FUN_00524c8c(&local_40,param_1,sStack_e8.__unused + 1,param_4,param_5,param_6,param_7,
                           param_8);
                    /* catch() { ... } // from try @ 00521be8 with catch @ 00521bf8 */
      if ((local_40 & 1) != 0) {
        operator_delete(local_30);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
    auVar3 = ZEXT816(0x8000000000000000) << 0x40;
    param_2[1] = sStack_e8.__unused[2];
    *param_2 = CONCAT44(sStack_e8.__unused[1]._4_4_,(int)sStack_e8.__unused[1]);
  }
  return auVar3;
}


// ==== 00521c28  FUN_00521c28  size=132

undefined1  [16] FUN_00521c28(__system_error_category *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  bool bVar2;
  __system_error_category *p_Var3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var3 = std::__ndk1::__system_error_category::__system_error_category(param_1);
    *(__system_error_category **)(param_3 + 2) = p_Var3;
  }
  lVar1 = *(long *)(param_2 + 0x58);
  uVar4 = *(ulong *)(param_2 + 0x60);
  lVar6 = (long)uVar4 >> 0x3f;
  if ((lVar1 < 0) && (uVar4 != 0)) {
    bVar2 = 999999999 < uVar4;
    uVar5 = uVar4 - 1000000000;
    uVar4 = (lVar1 + 1) * 1000000000;
    lVar7 = lVar6 + -1 + (ulong)bVar2;
    lVar6 = SUB168(SEXT816(lVar1 + 1) * SEXT816(1000000000),8);
  }
  else {
    lVar7 = SUB168(SEXT816(lVar1) * SEXT816(1000000000),8);
    uVar5 = lVar1 * 1000000000;
  }
  auVar8._8_8_ = lVar7 + lVar6 + (ulong)CARRY8(uVar5,uVar4);
  auVar8._0_8_ = uVar5 + uVar4;
  return auVar8;
}


// ==== 00521cac  std::__ndk1::__fs::filesystem::__last_write_time  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::__fs::filesystem::__last_write_time(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::chrono::time_point<std::__ndk1::__fs::filesystem::_FilesystemClock,
   std::__ndk1::chrono::duration<__int128, std::__ndk1::ratio<1l, 1000000000l> > >,
   std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__last_write_time
               (byte *param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined4 *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  int iVar6;
  __system_error_category *this;
  __generic_error_category *p_Var7;
  undefined1 *puVar9;
  timespec *ptVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  byte *__path;
  undefined1 auVar15 [16];
  timespec local_80;
  __generic_error_category *local_70;
  ulong local_68;
  char *local_60;
  undefined4 *puStack_58;
  byte *local_50;
  undefined8 uStack_48;
  ulong local_40;
  __generic_error_category *p_Stack_38;
  long lVar8;
  
  ptVar10 = &local_80;
  uStack_48 = 0;
  local_60 = "last_write_time";
  this = (__system_error_category *)param_1;
  puVar12 = param_5;
  puStack_58 = param_5;
  local_50 = param_1;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_5 + 2) = this;
  }
  __system_error_category::__system_error_category(this);
  puVar9 = (undefined1 *)0x3b9aca00;
  uVar11 = 0;
  local_80.tv_nsec = _UNK_001d5ce8;
  local_80.tv_sec = _DAT_001d5ce0;
  auVar15 = FUN_005283c8(param_3,param_4,1000000000,0);
  lVar8 = auVar15._8_8_;
  p_Var7 = auVar15._0_8_;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = p_Var7;
  uVar13 = (long)p_Var7 * -1000000000 + param_3;
  lVar14 = (SUB168(auVar3 * ZEXT816(0xffffffffc4653600),8) - (long)p_Var7) + lVar8 * -1000000000 +
           param_4 + (ulong)CARRY8((long)p_Var7 * -1000000000,param_3);
  lVar1 = lVar8;
  if (CARRY8((ulong)p_Var7,-(lVar14 >> 0x3f))) {
    lVar1 = lVar8 + 1;
  }
  bVar5 = (long)p_Var7 + -(lVar14 >> 0x3f) < 0;
  bVar4 = lVar1 == -1 && bVar5;
  if (-1 < lVar1) {
    bVar4 = lVar1 == 0 && !bVar5;
  }
  if (bVar4) {
    if (lVar14 < 0) {
      if (param_4 == 0x8000000000000000 && param_3 < 0x34b26201) goto LAB_00521dd0;
      auVar15._8_8_ = lVar8 + -1 + (ulong)(p_Var7 != (__generic_error_category *)0x0);
      auVar15._0_8_ = (undefined1 *)((long)&p_Var7[-1].vftablePtr + 7);
      bVar4 = 0xffffffffc46535ff < uVar13;
      uVar13 = uVar13 + 1000000000;
      if (bVar4) {
        lVar14 = lVar14 + 1;
      }
    }
    p_Var7 = auVar15._0_8_;
    if ((auVar15._8_8_ + -1 + (ulong)((__generic_error_category *)0x7fffffffffffffff < p_Var7) == -1
        ) && (local_70 = p_Var7, lVar14 + -1 + (ulong)(0x7fffffffffffffff < uVar13) == -1)) {
      __path = *(byte **)(param_1 + 0x10);
      uVar11 = 0;
      if ((*param_1 & 1) == 0) {
        __path = param_1 + 1;
      }
      local_68 = uVar13;
      iVar6 = utimensat(-100,(char *)__path,&local_80,0);
      if (iVar6 != -1) {
        return;
      }
      p_Var7 = (__generic_error_category *)__errno();
      uVar2 = *(uint *)&p_Var7->vftablePtr;
      p_Stack_38 = __generic_error_category::__generic_error_category(p_Var7);
      local_40 = (ulong)uVar2;
      if (uVar2 == 0) {
        return;
      }
      goto LAB_00521ddc;
    }
  }
LAB_00521dd0:
  p_Stack_38 = __generic_error_category::__generic_error_category(p_Var7);
  local_40 = 0x4b;
  ptVar10 = (timespec *)puVar9;
LAB_00521ddc:
  FUN_00520210((long)&local_60,&local_40,ptVar10,uVar11,puVar12,param_6,param_7,param_8);
  return;
}


// ==== 00521e40  std::__ndk1::__fs::filesystem::__permissions  size=280

/* std::__ndk1::__fs::filesystem::__permissions(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::__fs::filesystem::perms, std::__ndk1::__fs::filesystem::perm_options,
   std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__permissions
               (byte *param_1,uint param_2,uint param_3,undefined4 *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *this;
  __generic_error_category *this_00;
  ulong *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *__file;
  uint __mode;
  int local_e0 [2];
  __system_error_category *local_d8;
  char *local_d0;
  undefined4 *puStack_c8;
  byte *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  __generic_error_category *p_Stack_a8;
  ulong local_28;
  
  piVar4 = local_e0;
  piVar5 = local_e0;
  puVar3 = (ulong *)local_e0;
  uVar1 = param_3 & 0xff;
  uStack_b8 = 0;
  local_d0 = "permissions";
  this = (__system_error_category *)param_1;
  puVar6 = param_4;
  puStack_c8 = param_4;
  local_c0 = param_1;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_4 + 2) = this;
  }
  __mode = param_2 & 0xfff;
  if ((param_3 & 0xe) == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    local_e0[0] = 0;
    local_d8 = __system_error_category::__system_error_category(this);
    if ((uVar1 >> 3 & 1) == 0) {
      FUN_00520184((undefined1 *)&local_28,param_1,(stat *)&local_b0,(undefined8 *)local_e0,puVar6,
                   param_5,param_6,param_7,param_8);
      piVar5 = piVar4;
    }
    else {
      FUN_005200f8((undefined1 *)&local_28,param_1,(stat *)&local_b0,(undefined8 *)local_e0,puVar6,
                   param_5,param_6,param_7,param_8);
    }
    if (local_e0[0] != 0) goto LAB_00521f40;
    uVar7 = (uint)(local_28 >> 0x20);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 2 & 1) != 0) {
        __mode = uVar7 & (__mode ^ 0xffffffff);
      }
    }
    else {
      __mode = __mode | uVar7;
    }
    __mode = __mode & 0xfff;
    puVar6 = (undefined4 *)((ulong)((local_28 & 0xff) == 3) << 8);
  }
  __file = *(byte **)(param_1 + 0x10);
  piVar5 = (int *)(ulong)__mode;
  if ((*param_1 & 1) == 0) {
    __file = param_1 + 1;
  }
  iVar2 = fchmodat(-100,(char *)__file,__mode,(int)puVar6);
  if (iVar2 != -1) {
    return;
  }
  this_00 = (__generic_error_category *)__errno();
  uVar1 = *(uint *)&this_00->vftablePtr;
  p_Stack_a8 = __generic_error_category::__generic_error_category(this_00);
  puVar3 = &local_b0;
  local_b0 = (ulong)uVar1;
LAB_00521f40:
  FUN_00520210((long)&local_d0,puVar3,piVar5,puVar6,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00521f58  std::__ndk1::__fs::filesystem::__remove  size=144

/* std::__ndk1::__fs::filesystem::__remove(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

bool std::__ndk1::__fs::filesystem::__remove
               (byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  __system_error_category *p_Var2;
  __generic_error_category *this;
  byte *__filename;
  ulong local_50;
  __generic_error_category *p_Stack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_40 = "remove";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    p_Var2 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = p_Var2;
  }
  __filename = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __filename = param_1 + 1;
  }
  iVar1 = remove((char *)__filename);
  if (iVar1 == -1) {
    this = (__generic_error_category *)__errno();
    local_50 = (ulong)*(uint *)&this->vftablePtr;
    if (*(uint *)&this->vftablePtr != 2) {
      p_Stack_48 = __generic_error_category::__generic_error_category(this);
      FUN_00520bc0((long)&local_40,&local_50,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return iVar1 != -1;
}


// ==== 00521fe8  std::__ndk1::__fs::filesystem::__remove_all  size=196

/* std::__ndk1::__fs::filesystem::__remove_all(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

long std::__ndk1::__fs::filesystem::__remove_all
               (byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  __system_error_category *this;
  __generic_error_category *this_00;
  int *piVar2;
  ulong local_60;
  __generic_error_category *local_58;
  uint local_50 [2];
  __system_error_category *local_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_40 = "remove_all";
  this = (__system_error_category *)param_1;
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    this = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_2 + 2) = this;
  }
  local_50[0] = 0;
  local_48 = __system_error_category::__system_error_category(this);
  this_00 = (__generic_error_category *)
            FUN_005220ac(param_1,(int *)local_50,param_3,param_4,param_5,param_6,param_7,param_8);
  if (local_50[0] != 0) {
    local_58 = __generic_error_category::__generic_error_category(this_00);
    local_60 = 2;
    bVar1 = (*local_48->vftablePtr->equivalent)(local_48,(ulong)local_50[0],(int *)&local_60);
    if (!bVar1) {
      piVar2 = (int *)(local_60 & 0xffffffff);
      bVar1 = (*local_58->vftablePtr->equivalent)(local_58,local_50,piVar2);
      if (!bVar1) {
        FUN_0052189c((long)&local_40,(undefined8 *)local_50,piVar2,param_4,param_5,param_6,param_7,
                     param_8);
        return -1;
      }
    }
    this_00 = (__generic_error_category *)0x0;
  }
  return (long)this_00;
}


// ==== 005220ac  FUN_005220ac  size=240

long FUN_005220ac(byte *param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  __dev_t local_b0;
  __ino_t local_a8;
  char local_28 [8];
  
  piVar6 = param_2;
  FUN_005200f8(local_28,param_1,(stat *)&local_b0,(undefined8 *)param_2,param_4,param_5,param_6,
               param_7,param_8);
  if (*param_2 == 0) {
    if (local_28[0] == '\x02') {
      param_4 = 0;
      piVar6 = param_2;
      std::__ndk1::__fs::filesystem::directory_iterator::directory_iterator
                ((directory_iterator *)&local_b0,param_1,(undefined8 *)param_2,0,param_5,param_6,
                 param_7,param_8);
      lVar3 = 1;
      while( true ) {
        iVar7 = *param_2;
        bVar1 = iVar7 != 0;
        bVar2 = local_b0 == 0;
        if (bVar1 || bVar2) break;
                    /* try { // try from 00522120 to 0052212f has its CatchHandler @ 005221a0 */
        pbVar4 = (byte *)std::__ndk1::__fs::filesystem::directory_iterator::__dereference
                                   ((directory_iterator *)&local_b0);
        lVar5 = FUN_005220ac(pbVar4,param_2,piVar6,param_4,param_5,param_6,param_7,param_8);
        iVar7 = *param_2;
        if (iVar7 != 0) break;
        lVar3 = lVar5 + lVar3;
                    /* try { // try from 0052213c to 00522147 has its CatchHandler @ 0052219c */
        std::__ndk1::__fs::filesystem::directory_iterator::__increment
                  ((directory_iterator *)&local_b0,param_2,piVar6,param_4,param_5,param_6,param_7,
                   param_8);
      }
      if (local_a8 != 0) {
        std::__ndk1::__shared_weak_count::__release_shared();
        iVar7 = *param_2;
      }
      if (!bVar1 && !bVar2 || iVar7 != 0) goto LAB_005220dc;
    }
    else {
      lVar3 = 1;
    }
    bVar1 = std::__ndk1::__fs::filesystem::__remove
                      (param_1,param_2,piVar6,param_4,param_5,param_6,param_7,param_8);
    if (!bVar1) {
      lVar3 = -1;
    }
  }
  else {
LAB_005220dc:
    lVar3 = -1;
  }
  return lVar3;
}


// ==== 005221b8  std::__ndk1::__fs::filesystem::__rename  size=144

/* std::__ndk1::__fs::filesystem::__rename(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::__fs::filesystem::path const&, std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__rename
               (byte *param_1,byte *param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *p_Var3;
  __generic_error_category *this;
  undefined4 *puVar4;
  byte *__old;
  byte *__new;
  ulong local_50;
  __generic_error_category *p_Stack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  byte *pbStack_28;
  
  local_40 = "rename";
  puVar4 = param_3;
  puStack_38 = param_3;
  local_30 = param_1;
  pbStack_28 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_3 + 2) = p_Var3;
  }
  __old = *(byte **)(param_1 + 0x10);
  __new = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    __old = param_1 + 1;
  }
  if ((*param_2 & 1) == 0) {
    __new = param_2 + 1;
  }
  iVar2 = rename((char *)__old,(char *)__new);
  if (iVar2 == -1) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    p_Stack_48 = __generic_error_category::__generic_error_category(this);
    local_50 = (ulong)uVar1;
    FUN_00520210((long)&local_40,&local_50,puVar4,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}


// ==== 00522248  std::__ndk1::__fs::filesystem::__resize_file  size=132

/* std::__ndk1::__fs::filesystem::__resize_file(std::__ndk1::__fs::filesystem::path const&, unsigned
   long, std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__resize_file
               (byte *param_1,__off_t param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __system_error_category *p_Var3;
  __generic_error_category *this;
  undefined4 *puVar4;
  byte *__file;
  ulong local_50;
  __generic_error_category *p_Stack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "resize_file";
  puVar4 = param_3;
  puStack_38 = param_3;
  local_30 = param_1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var3 = __system_error_category::__system_error_category((__system_error_category *)param_1);
    *(__system_error_category **)(param_3 + 2) = p_Var3;
  }
  __file = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __file = param_1 + 1;
  }
  iVar2 = truncate((char *)__file,param_2);
  if (iVar2 == -1) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    p_Stack_48 = __generic_error_category::__generic_error_category(this);
    local_50 = (ulong)uVar1;
    FUN_00520210((long)&local_40,&local_50,puVar4,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}


// ==== 005222cc  std::__ndk1::__fs::filesystem::__space  size=288

/* std::__ndk1::__fs::filesystem::__space(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::__space
          (long *param_1_00,filesystem *this,undefined4 *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  __system_error_category *p_Var9;
  __generic_error_category *this_00;
  filesystem *__file;
  ulong local_c0;
  __generic_error_category *p_Stack_b8;
  statvfs local_b0;
  char *local_40;
  undefined4 *puStack_38;
  filesystem *local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "space";
  puStack_38 = param_3;
  local_30 = this;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    p_Var9 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(param_3 + 2) = p_Var9;
  }
  __file = *(filesystem **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    __file = this + 1;
  }
  local_b0.f_bfree = 0;
  local_b0.f_blocks = 0;
  local_b0.f_files = 0;
  local_b0.f_bavail = 0;
  local_b0.f_favail = 0;
  local_b0.f_ffree = 0;
  local_b0.f_flag = 0;
  local_b0.f_fsid = 0;
  local_b0.__f_spare[0] = 0;
  local_b0.__f_spare[1] = 0;
  local_b0.f_namemax = 0;
  local_b0.__f_spare[4] = 0;
  local_b0.__f_spare[5] = 0;
  local_b0.__f_spare[2] = 0;
  local_b0.__f_spare[3] = 0;
  local_b0.f_frsize = 0;
  local_b0.f_bsize = 0;
  iVar8 = statvfs((char *)__file,&local_b0);
  if (iVar8 == -1) {
    this_00 = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this_00->vftablePtr;
    p_Stack_b8 = __generic_error_category::__generic_error_category(this_00);
    local_c0 = (ulong)uVar1;
    FUN_00520210((long)&local_40,&local_c0,param_4,param_5,param_6,param_7,param_8,param_9);
    param_1_00[1] = -1;
    param_1_00[2] = -1;
    *param_1_00 = -1;
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_b0.f_blocks;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_b0.f_frsize;
    *param_1_00 = local_b0.f_blocks * local_b0.f_frsize;
    if ((local_b0.f_blocks == 0) || (SUB168(auVar2 * auVar5,8) != 0)) {
      *param_1_00 = -1;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = local_b0.f_bfree;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_b0.f_frsize;
    param_1_00[1] = local_b0.f_bfree * local_b0.f_frsize;
    if ((local_b0.f_bfree == 0) || (SUB168(auVar3 * auVar6,8) != 0)) {
      param_1_00[1] = -1;
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_b0.f_bavail;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_b0.f_frsize;
    param_1_00[2] = local_b0.f_bavail * local_b0.f_frsize;
    if ((local_b0.f_bavail == 0) || (SUB168(auVar4 * auVar7,8) != 0)) {
      param_1_00[2] = -1;
    }
  }
  return;
}


// ==== 005223ec  std::__ndk1::__fs::filesystem::__status  size=32

/* std::__ndk1::__fs::filesystem::__status(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__status
               (undefined1 *param_1_00,byte *param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  FUN_00520184(param_1_00,param_2,(stat *)&stack0xffffffffffffff70,param_3,param_5,param_6,param_7,
               param_8,param_9);
  return;
}


// ==== 0052240c  std::__ndk1::__fs::filesystem::__symlink_status  size=32

/* std::__ndk1::__fs::filesystem::__symlink_status(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void std::__ndk1::__fs::filesystem::__symlink_status
               (undefined1 *param_1_00,byte *param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  FUN_005200f8(param_1_00,param_2,(stat *)&stack0xffffffffffffff70,param_3,param_5,param_6,param_7,
               param_8,param_9);
  return;
}


// ==== 0052242c  std::__ndk1::__fs::filesystem::__temp_directory_path  size=312

/* std::__ndk1::__fs::filesystem::__temp_directory_path(std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::__temp_directory_path
          (ulong *param_1,filesystem *this,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  __system_error_category *p_Var4;
  __generic_error_category *this_00;
  long lVar5;
  char local_108 [8];
  undefined4 local_100 [2];
  __system_error_category *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  char *local_d8;
  char *local_d0;
  filesystem *pfStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  __dev_t local_b0;
  __generic_error_category *p_Stack_a8;
  
  local_c0 = 0;
  uStack_b8 = 0;
  local_d0 = "temp_directory_path";
  pfStack_c8 = this;
  if (this != (filesystem *)0x0) {
    *(undefined4 *)this = 0;
    p_Var4 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(this + 8) = p_Var4;
  }
  lVar5 = 0;
  do {
    local_d8 = getenv(*(char **)((long)&PTR_s_TMPDIR_0053f900 + lVar5));
    if (local_d8 != (char *)0x0) break;
    lVar5 = lVar5 + 8;
    local_d8 = "/tmp";
  } while (lVar5 != 0x20);
  p_Var4 = (__system_error_category *)
           FUN_00522588((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_f0,&local_d8);
  local_100[0] = 0;
  local_f8 = __system_error_category::__system_error_category(p_Var4);
                    /* try { // try from 005224b8 to 005224cb has its CatchHandler @ 0052256c */
  this_00 = (__generic_error_category *)
            FUN_00520184(local_108,(byte *)&local_f0,(stat *)&local_b0,(undefined8 *)local_100,
                         param_5,param_6,param_7,param_8,param_9);
  pvVar3 = local_e0;
  uVar2 = uStack_e8;
  uVar1 = local_f0;
  if (local_108[0] == '\x02') {
    local_f0 = 0;
    uStack_e8 = 0;
    local_e0 = (void *)0x0;
    param_1[1] = uVar2;
    *param_1 = uVar1;
    param_1[2] = (ulong)pvVar3;
  }
  else if (local_108[0] == '\0') {
                    /* try { // try from 005224dc to 005224f7 has its CatchHandler @ 00522568 */
    FUN_005225dc(param_1,(long)&local_d0,(undefined8 *)local_100,"cannot access path \"%s\"",
                 (byte *)&local_f0,param_6,param_7,param_8,param_9);
  }
  else {
    p_Stack_a8 = __generic_error_category::__generic_error_category(this_00);
    local_b0 = 0x14;
                    /* try { // try from 00522524 to 0052253f has its CatchHandler @ 00522564 */
    FUN_005225dc(param_1,(long)&local_d0,&local_b0,"path \"%s\" is not a directory",
                 (byte *)&local_f0,param_6,param_7,param_8,param_9);
  }
  if ((local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  return;
}


// ==== 00522588  FUN_00522588  size=56

void FUN_00522588(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined8 *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_2 + -1;
  do {
    pbVar1 = pbVar1 + 1;
  } while (*pbVar1 !=
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0);
                    /* try { // try from 005225ac to 005225b3 has its CatchHandler @ 005225c0 */
  FUN_004c318c(param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_2,pbVar1);
  return;
}


// ==== 005225dc  FUN_005225dc  size=380

void FUN_005225dc(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 byte *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  char cVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined8 uVar8;
  byte local_a0 [16];
  void *local_90;
  ulong local_88 [2];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar6 = *(undefined8 **)(param_2 + 8);
  if (puVar6 != (undefined8 *)0x0) {
    param_1[1] = 0;
    param_1[2] = 0;
    uVar8 = param_3[1];
    uVar3 = *param_3;
    *param_1 = 0;
    puVar6[1] = uVar8;
    *puVar6 = uVar3;
    return;
  }
  uVar3 = param_4;
  pbVar5 = param_5;
  FUN_004f4324(local_88,"in ");
                    /* try { // try from 00522638 to 0052263f has its CatchHandler @ 00522794 */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)local_88);
  local_60 = (void *)puVar2[2];
  uStack_68 = puVar2[1];
  local_70 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00522658 to 00522667 has its CatchHandler @ 0052277c */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)&local_70);
  local_40 = (void *)puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  pbVar7 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar7 = param_5 + 1;
  }
                    /* try { // try from 00522694 to 0052269f has its CatchHandler @ 00522764 */
  FUN_00524844(local_a0,local_50,param_4,pbVar7,uVar3,pbVar5,param_6,param_7,param_8,param_9);
                    /* try { // try from 005226a0 to 005226af has its CatchHandler @ 0052274c */
  FUN_00524bf4((undefined8 *)local_38,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_50,local_a0);
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  lVar4 = *(long *)(param_2 + 0x10);
  puVar6 = *(undefined8 **)(param_2 + 0x18);
  cVar1 = lVar4 != 0;
  if (puVar6 != (undefined8 *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_0052272c;
                    /* try { // try from 00522714 to 00522737 has its CatchHandler @ 00522738 */
    puVar6 = param_3;
    FUN_00524c8c(local_38,lVar4,param_3,pbVar5,param_6,param_7,param_8,param_9);
  }
  FUN_00524c38(local_38,param_3,puVar6,pbVar5,param_6,param_7,param_8,param_9);
  lVar4 = extraout_x1;
LAB_0052272c:
  uVar3 = FUN_00524cec(local_38,lVar4,puVar6,param_3,param_6,param_7,param_8,param_9);
                    /* catch() { ... } // from try @ 00522714 with catch @ 00522738 */
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 005227b0  std::__ndk1::__fs::filesystem::__weakly_canonical  size=860

/* std::__ndk1::__fs::filesystem::__weakly_canonical(std::__ndk1::__fs::filesystem::path const&,
   std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::__weakly_canonical
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
           *param_1_00,filesystem *this,filesystem *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  uint uVar2;
  filesystem *pfVar3;
  filesystem *pfVar4;
  void *pvVar5;
  __system_error_category *p_Var6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  __system_error_category *extraout_x0;
  __system_error_category *extraout_x0_00;
  __system_error_category *extraout_x0_01;
  uint *puVar7;
  undefined8 uVar8;
  long *plVar9;
  uint local_198 [2];
  __system_error_category *local_190;
  void *local_188;
  char local_180 [8];
  long *local_178;
  long *local_170;
  long *local_168;
  filesystem *local_160;
  ulong uStack_158;
  filesystem *local_150;
  filesystem *pfStack_148;
  byte local_140;
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  filesystem *local_120;
  filesystem *pfStack_118;
  void *local_110;
  char *local_100;
  filesystem *pfStack_f8;
  filesystem *local_f0;
  undefined8 uStack_e8;
  filesystem *local_e0;
  filesystem *pfStack_d8;
  void *local_d0;
  
  uStack_e8 = 0;
  local_100 = "weakly_canonical";
  pfStack_f8 = param_3;
  local_f0 = this;
  if (param_3 != (filesystem *)0x0) {
    *(undefined4 *)param_3 = 0;
    p_Var6 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(param_3 + 8) = p_Var6;
  }
  uVar1 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 == 0) {
    uVar8 = 0;
    FUN_00522b98((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_e0,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &DAT_0022180c);
                    /* try { // try from 00522990 to 0052299f has its CatchHandler @ 00522b18 */
    __canonical(param_1_00,(filesystem *)&local_e0,param_3,uVar8,param_5,param_6,param_7,param_8,
                param_9);
    pfVar3 = local_e0;
  }
  else {
    local_120 = (filesystem *)0x0;
    pfStack_118 = (filesystem *)0x0;
    local_110 = (void *)0x0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = (void *)0x0;
                    /* try { // try from 00522820 to 00522827 has its CatchHandler @ 00522b48 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    reserve((ulong)&local_138);
    uStack_158 = *(ulong *)(this + 8);
    local_160 = *(filesystem **)(this + 0x10);
    local_150 = (filesystem *)0x0;
    pfStack_148 = (filesystem *)0x0;
    if (((byte)*this & 1) == 0) {
      local_160 = this + 1;
      uStack_158 = (ulong)((byte)*this >> 1);
    }
    local_140 = 6;
    FUN_00522be8((ulong *)&local_160);
    local_178 = (long *)0x0;
    local_170 = (long *)0x0;
    local_168 = (long *)0x0;
    if (local_140 != 1) {
      do {
        local_e0 = this + 1;
        if (((byte)*this & 1) != 0) {
          local_e0 = *(filesystem **)(this + 0x10);
        }
        pfStack_d8 = local_150 + ((long)pfStack_148 - (long)local_e0);
                    /* try { // try from 005228b8 to 005228c3 has its CatchHandler @ 00522b58 */
        this_00 = FUN_00522dbc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_138,&local_e0);
        local_198[0] = 0;
        local_190 = __system_error_category::__system_error_category
                              ((__system_error_category *)this_00);
                    /* try { // try from 005228d0 to 005228e3 has its CatchHandler @ 00522b54 */
        puVar7 = local_198;
        FUN_00520184(local_180,(byte *)&local_138,(stat *)&local_e0,(undefined8 *)puVar7,param_5,
                     param_6,param_7,param_8,param_9);
        if (local_180[0] == '\0') {
                    /* try { // try from 005229b0 to 005229bf has its CatchHandler @ 00522b10 */
          FUN_0051fb54((undefined8 *)param_1_00,(long)&local_100,(undefined8 *)local_198,puVar7,
                       param_5,param_6,param_7,param_8,param_9);
          goto LAB_00522abc;
        }
        if ((local_180[0] != '\0') && (local_180[0] != -1)) {
                    /* try { // try from 005229c4 to 005229d3 has its CatchHandler @ 00522b0c */
          p_Var6 = (__system_error_category *)
                   __canonical((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_e0,(filesystem *)&local_138,param_3,puVar7,param_5,param_6,
                               param_7,param_8,param_9);
          if (((ulong)local_120 & 1) != 0) {
            operator_delete(local_110);
            p_Var6 = extraout_x0;
          }
          pfStack_118 = pfStack_d8;
          local_120 = local_e0;
          local_110 = local_d0;
          if (local_140 != 1) goto LAB_00522a58;
          break;
        }
        uVar2 = 1 << (ulong)(local_140 & 0x1f);
        pfStack_d8 = (filesystem *)0x0;
        local_e0 = (filesystem *)&DAT_0022180c;
        if ((((uVar2 & 0x62) == 0) &&
            (pfStack_d8 = pfStack_148, local_e0 = local_150, (uVar2 & 0x14) == 0)) &&
           (pfStack_d8 = (filesystem *)0x1, local_e0 = (filesystem *)&UNK_001f86de,
           *local_150 != (filesystem)0x5c)) {
          local_e0 = (filesystem *)0x1fd9a9;
        }
        if (local_170 < local_168) {
          local_170[1] = (long)pfStack_d8;
          *local_170 = (long)local_e0;
          local_170 = local_170 + 2;
        }
        else {
                    /* try { // try from 00522958 to 00522963 has its CatchHandler @ 00522b50 */
          FUN_0052576c((long *)&local_178,&local_e0);
        }
        FUN_00522be8((ulong *)&local_160);
      } while (local_140 != 1);
    }
                    /* try { // try from 00522a00 to 00522a13 has its CatchHandler @ 00522b44 */
    uVar8 = 0;
    FUN_00522b98((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_198,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &DAT_0022180c);
                    /* try { // try from 00522a14 to 00522a23 has its CatchHandler @ 00522b2c */
    p_Var6 = (__system_error_category *)
             __canonical((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_e0,(filesystem *)local_198,param_3,uVar8,param_5,param_6,param_7,
                         param_8,param_9);
    if (((ulong)local_120 & 1) != 0) {
      operator_delete(local_110);
      p_Var6 = extraout_x0_00;
    }
    local_120 = local_e0;
    local_e0 = (filesystem *)((ulong)local_e0 & 0xffffffffffff0000);
    pfStack_118 = pfStack_d8;
    local_110 = local_d0;
    if ((local_198[0] & 1) != 0) {
      operator_delete(local_188);
      p_Var6 = extraout_x0_01;
    }
LAB_00522a58:
    if (param_3 != (filesystem *)0x0) {
      *(undefined4 *)param_3 = 0;
      p_Var6 = __system_error_category::__system_error_category(p_Var6);
      *(__system_error_category **)(param_3 + 8) = p_Var6;
    }
    pvVar5 = local_110;
    pfVar4 = pfStack_118;
    pfVar3 = local_120;
    plVar9 = local_170;
    if (local_178 == local_170) {
      local_120 = (filesystem *)0x0;
      pfStack_118 = (filesystem *)0x0;
      local_110 = (void *)0x0;
      *(filesystem **)(param_1_00 + 8) = pfVar4;
      *(filesystem **)param_1_00 = pfVar3;
      *(void **)(param_1_00 + 0x10) = pvVar5;
    }
    else {
      while (plVar9 != local_178) {
        plVar9 = plVar9 + -2;
                    /* try { // try from 00522a84 to 00522a8f has its CatchHandler @ 00522b5c */
        FUN_00525898((path *)&local_120,plVar9);
      }
                    /* try { // try from 00522a94 to 00522a9f has its CatchHandler @ 00522b14 */
      path::lexically_normal(param_1_00,(byte *)&local_120);
    }
LAB_00522abc:
    if (local_178 != (long *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    local_d0 = local_110;
    pfVar3 = local_120;
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
      local_d0 = local_110;
      pfVar3 = local_120;
    }
  }
  if (((ulong)pfVar3 & 1) != 0) {
    operator_delete(local_d0);
  }
  return;
}


// ==== 00522b98  FUN_00522b98  size=52

void FUN_00522b98(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  
  pbVar1 = param_2 + -1;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  do {
    pbVar1 = pbVar1 + 1;
  } while (*pbVar1 !=
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0);
                    /* try { // try from 00522bb8 to 00522bbf has its CatchHandler @ 00522bcc */
  FUN_004c318c(param_1,param_2,pbVar1);
  return;
}


// ==== 00522be8  FUN_00522be8  size=468

void FUN_00522be8(ulong *param_1)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  bVar2 = (byte)param_1[4];
  uVar10 = *param_1;
  if (bVar2 - 3 < 3) {
    uVar5 = param_1[2];
  }
  else {
    if (bVar2 - 1 < 2) goto LAB_00522cb4;
    uVar5 = param_1[1] + uVar10;
  }
  if (uVar5 == uVar10) {
LAB_00522cb4:
    uVar3 = 1;
    param_1[2] = 0;
    param_1[3] = 0;
LAB_00522cbc:
    *(undefined1 *)(param_1 + 4) = uVar3;
    return;
  }
  pcVar4 = (char *)(uVar10 - 1);
  pcVar8 = (char *)(uVar5 - 1);
  if (bVar2 != 4) {
    if (bVar2 == 5) {
      if (*pcVar8 == '/') {
        pcVar6 = (char *)0x0;
      }
      else {
        lVar1 = -1;
        if (uVar5 < uVar10) {
          lVar1 = 1;
        }
        do {
          pcVar8 = pcVar8 + lVar1;
          pcVar6 = pcVar4;
          if (pcVar8 == pcVar4) break;
          pcVar6 = pcVar8;
        } while (*pcVar8 != '/');
      }
    }
    else {
      if (bVar2 != 6) {
        return;
      }
      lVar1 = -1;
      if (uVar5 < uVar10) {
        lVar1 = 1;
      }
      if (*(char *)(uVar5 - 1) == '/') {
        lVar9 = 0;
        lVar11 = lVar1 + uVar5 + -1;
        do {
          if ((char *)(lVar11 + lVar9) == pcVar4) {
            uVar3 = 3;
            param_1[2] = uVar10;
            param_1[3] = uVar5 - uVar10;
            goto LAB_00522cbc;
          }
          pcVar8 = (char *)(lVar11 + lVar9);
          lVar9 = lVar9 + lVar1;
        } while (*pcVar8 == '/');
        pcVar8 = (char *)-lVar9;
        *(undefined1 *)(param_1 + 4) = 5;
        param_1[2] = uVar5 + lVar9;
        goto LAB_00522d9c;
      }
      do {
        pcVar8 = pcVar8 + lVar1;
        pcVar6 = pcVar4;
        if (pcVar8 == pcVar4) break;
        pcVar6 = pcVar8;
      } while (*pcVar8 != '/');
    }
    *(undefined1 *)(param_1 + 4) = 4;
    param_1[2] = (ulong)(pcVar6 + 1);
    param_1[3] = uVar5 - (long)(pcVar6 + 1);
    return;
  }
  if (*pcVar8 == '/') {
    lVar1 = -1;
    if (uVar5 < uVar10) {
      lVar1 = 1;
    }
    do {
      pcVar8 = pcVar8 + lVar1;
      if (pcVar8 == pcVar4) {
        uVar3 = 3;
        param_1[2] = uVar10;
        param_1[3] = uVar5 - uVar10;
        goto LAB_00522cbc;
      }
    } while (*pcVar8 == '/');
  }
  else {
    pcVar8 = (char *)0x0;
  }
  lVar1 = -1;
  pcVar6 = pcVar8;
  if (pcVar8 < pcVar4) {
    lVar1 = 1;
  }
  do {
    pcVar6 = pcVar6 + lVar1;
    pcVar7 = pcVar4;
    if (pcVar6 == pcVar4) break;
    pcVar7 = pcVar6;
  } while (*pcVar6 != '/');
  pcVar8 = pcVar8 + (1 - (long)(pcVar7 + 1));
  *(undefined1 *)(param_1 + 4) = 4;
  param_1[2] = (ulong)(pcVar7 + 1);
LAB_00522d9c:
  param_1[3] = (ulong)pcVar8;
  return;
}


// ==== 00522dbc  FUN_00522dbc  size=68

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_00522dbc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1
            ,undefined8 *param_2)

{
  if (((byte)*param_1 & 1) == 0) {
    *(undefined2 *)param_1 = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  FUN_004c318c(param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_2,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               *param_2 + param_2[1]);
  return param_1;
}


// ==== 00522e00  std::__ndk1::__fs::filesystem::path::lexically_normal  size=244

/* std::__ndk1::__fs::filesystem::path::lexically_normal() const */

void std::__ndk1::__fs::filesystem::path::lexically_normal(basic_string *param_1,byte *param_2)

{
  ulong uVar1;
  byte *local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_98;
  long local_90 [6];
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
                    /* try { // try from 00522e44 to 00522e4f has its CatchHandler @ 00523144 */
    FUN_0052392c(local_90,0x20);
    uStack_b0 = *(ulong *)(param_2 + 8);
    local_b8 = *(byte **)(param_2 + 0x10);
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 1;
    if ((*param_2 & 1) == 0) {
      local_b8 = param_2 + 1;
      uStack_b0 = (ulong)(*param_2 >> 1);
    }
    FUN_005252d0((ulong *)&local_b8);
                    /* WARNING: Could not recover jumptable at 0x00522ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00522ecc + (ulong)(byte)(&DAT_00250f1b)[local_98 - 1] * 4))(0);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  return;
}


// ==== 0052317c  std::__ndk1::__fs::filesystem::path::replace_extension  size=228

/* std::__ndk1::__fs::filesystem::path::replace_extension(std::__ndk1::__fs::filesystem::path
   const&) */

path * __thiscall std::__ndk1::__fs::filesystem::path::replace_extension(path *this,byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  FUN_0052327c((ulong *)local_38,this);
  uVar1 = (ulong)(local_38[0] >> 1);
  if ((local_38[0] & 1) != 0) {
    uVar1 = local_30;
  }
  if (uVar1 != 0) {
    uVar5 = (ulong)((byte)*this >> 1);
    if (((byte)*this & 1) != 0) {
      uVar5 = *(ulong *)(this + 8);
    }
                    /* try { // try from 005231c8 to 0052323b has its CatchHandler @ 00523260 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    erase((ulong)this,uVar5 - uVar1);
  }
  bVar3 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar5 = (ulong)(bVar3 >> 1);
  uVar1 = uVar5;
  if ((bVar3 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    pbVar2 = pbVar6;
    if ((bVar3 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
    if (*pbVar2 != 0x2e) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)this);
      bVar3 = *param_1;
      uVar4 = *(ulong *)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      uVar5 = (ulong)(bVar3 >> 1);
    }
    pbVar2 = param_1 + 1;
    if ((bVar3 & 1) != 0) {
      uVar5 = uVar4;
      pbVar2 = pbVar6;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               this,pbVar2,uVar5);
  }
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  return this;
}


// ==== 0052327c  FUN_0052327c  size=168

void FUN_0052327c(ulong *param_1,path *param_2)

{
  ulong __n;
  void *__dest;
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  auVar2 = std::__ndk1::__fs::filesystem::path::__extension(param_2);
  __n = auVar2._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)(auVar2._8_4_ << 1));
    if (__n == 0) goto LAB_005232f4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar1);
    local_48 = uVar1 | 1;
    uStack_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,auVar2._0_8_,__n);
LAB_005232f4:
  *(undefined1 *)((long)__dest + __n) = 0;
  param_1[1] = uStack_40;
  *param_1 = local_48;
  param_1[2] = (ulong)local_38;
  return;
}


// ==== 00523324  std::__ndk1::__fs::filesystem::path::__root_name  size=88

/* std::__ndk1::__fs::filesystem::path::__root_name() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__root_name(path *this)

{
  undefined1 auVar1 [16];
  path *local_38;
  ulong uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  char local_18;
  
  uStack_30 = *(ulong *)(this + 8);
  local_38 = *(path **)(this + 0x10);
  local_28 = 0;
  uStack_20 = 0;
  if (((byte)*this & 1) == 0) {
    local_38 = this + 1;
    uStack_30 = (ulong)((byte)*this >> 1);
  }
  local_18 = '\x01';
  FUN_005252d0((ulong *)&local_38);
  if (local_18 != '\x02') {
    local_28 = 0;
    uStack_20 = 0;
  }
  auVar1._8_8_ = uStack_20;
  auVar1._0_8_ = local_28;
  return auVar1;
}


// ==== 0052337c  std::__ndk1::__fs::filesystem::path::__root_directory  size=148

/* std::__ndk1::__fs::filesystem::path::__root_directory() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__root_directory(path *this)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  path *local_38;
  ulong uStack_30;
  char *local_28;
  undefined8 uStack_20;
  char local_18;
  
  uStack_30 = *(ulong *)(this + 8);
  local_38 = *(path **)(this + 0x10);
  local_28 = (char *)0x0;
  uStack_20 = 0;
  if (((byte)*this & 1) == 0) {
    local_38 = this + 1;
    uStack_30 = (ulong)((byte)*this >> 1);
  }
  local_18 = '\x01';
  FUN_005252d0((ulong *)&local_38);
  if (local_18 == '\x02') {
    FUN_005252d0((ulong *)&local_38);
  }
  if (local_18 == '\x03') {
    uVar2 = 1;
    pcVar1 = "\\";
    if (*local_28 != '\\') {
      pcVar1 = "/";
    }
  }
  else {
    uVar2 = 0;
    pcVar1 = (char *)0x0;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = pcVar1;
  return auVar3;
}


// ==== 00523410  std::__ndk1::__fs::filesystem::path::__root_path_raw  size=224

/* std::__ndk1::__fs::filesystem::path::__root_path_raw() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__root_path_raw(path *this)

{
  path *ppVar1;
  path *ppVar2;
  undefined1 auVar3 [16];
  path *local_48;
  ulong uStack_40;
  path *local_38;
  path *ppStack_30;
  char local_28;
  
  uStack_40 = *(ulong *)(this + 8);
  local_48 = *(path **)(this + 0x10);
  local_38 = (path *)0x0;
  ppStack_30 = (path *)0x0;
  if (((byte)*this & 1) == 0) {
    local_48 = this + 1;
    uStack_40 = (ulong)((byte)*this >> 1);
  }
  local_28 = '\x01';
  FUN_005252d0((ulong *)&local_48);
  if (local_28 == '\x03') {
    ppVar2 = (path *)0x1;
    ppVar1 = (path *)&UNK_001f86de;
    if (*local_38 != (path)0x5c) {
      ppVar1 = (path *)0x1fd9a9;
    }
  }
  else {
    ppVar1 = (path *)0x0;
    ppVar2 = (path *)0x0;
    if (((local_28 == '\x02') &&
        (ppVar1 = local_38, ppVar2 = ppStack_30, local_38 + (long)ppStack_30 != local_48 + uStack_40
        )) && (local_38[(long)ppStack_30] == (path)0x2f)) {
      FUN_005252d0((ulong *)&local_48);
      ppVar1 = this + 1;
      if (((byte)*this & 1) != 0) {
        ppVar1 = *(path **)(this + 0x10);
      }
      ppVar2 = local_38 + ((long)ppStack_30 - (long)ppVar1);
    }
  }
  auVar3._8_8_ = ppVar2;
  auVar3._0_8_ = ppVar1;
  return auVar3;
}


// ==== 005234f0  std::__ndk1::__fs::filesystem::path::__relative_path  size=164

/* std::__ndk1::__fs::filesystem::path::__relative_path() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__relative_path(path *this)

{
  ulong uVar1;
  path *ppVar2;
  undefined1 auVar3 [16];
  path *local_38;
  ulong uStack_30;
  long local_28;
  undefined8 uStack_20;
  byte local_18;
  
  uStack_30 = *(ulong *)(this + 8);
  local_38 = *(path **)(this + 0x10);
  local_28 = 0;
  uStack_20 = 0;
  if (((byte)*this & 1) == 0) {
    local_38 = this + 1;
    uStack_30 = (ulong)((byte)*this >> 1);
  }
  local_18 = 1;
  FUN_005252d0((ulong *)&local_38);
  while (local_18 < 4) {
    FUN_005252d0((ulong *)&local_38);
  }
  if (local_18 == 6) {
    local_28 = 0;
    ppVar2 = (path *)0x0;
  }
  else {
    uVar1 = (ulong)((byte)*this >> 1);
    ppVar2 = this + 1;
    if (((byte)*this & 1) != 0) {
      uVar1 = *(ulong *)(this + 8);
      ppVar2 = *(path **)(this + 0x10);
    }
    ppVar2 = ppVar2 + (uVar1 - local_28);
  }
  auVar3._8_8_ = ppVar2;
  auVar3._0_8_ = local_28;
  return auVar3;
}


// ==== 00523594  std::__ndk1::__fs::filesystem::path::__parent_path  size=288

/* std::__ndk1::__fs::filesystem::path::__parent_path() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__parent_path(path *this)

{
  path pVar1;
  path *ppVar2;
  path *ppVar3;
  undefined1 auVar4 [16];
  path *local_48;
  ulong uStack_40;
  path *local_38;
  long lStack_30;
  byte local_28;
  
  pVar1 = *this;
  uStack_40 = (ulong)((byte)pVar1 >> 1);
  if (((byte)pVar1 & 1) != 0) {
    uStack_40 = *(ulong *)(this + 8);
  }
  if (uStack_40 != 0) {
    local_48 = *(path **)(this + 0x10);
    local_38 = (path *)0x0;
    lStack_30 = 0;
    if (((byte)pVar1 & 1) == 0) {
      local_48 = this + 1;
    }
    local_28 = 1;
    FUN_005252d0((ulong *)&local_48);
    while (local_28 < 4) {
      FUN_005252d0((ulong *)&local_48);
    }
    ppVar2 = this + 1;
    if (local_28 == 6) {
      ppVar3 = (path *)(ulong)((byte)*this >> 1);
      if (((byte)*this & 1) != 0) {
        ppVar2 = *(path **)(this + 0x10);
        ppVar3 = *(path **)(this + 8);
      }
      goto LAB_005236a4;
    }
    local_38 = (path *)0x0;
    lStack_30 = 0;
    uStack_40 = (ulong)((byte)*this >> 1);
    local_48 = ppVar2;
    if (((byte)*this & 1) != 0) {
      uStack_40 = *(ulong *)(this + 8);
      local_48 = *(path **)(this + 0x10);
    }
    local_28 = 6;
    FUN_00522be8((ulong *)&local_48);
    ppVar3 = ppVar2;
    if (((byte)*this & 1) != 0) {
      ppVar3 = *(path **)(this + 0x10);
    }
    if (local_38 != ppVar3) {
      FUN_00522be8((ulong *)&local_48);
      if (((byte)*this & 1) != 0) {
        ppVar2 = *(path **)(this + 0x10);
      }
      ppVar3 = local_38 + (lStack_30 - (long)ppVar2);
      goto LAB_005236a4;
    }
  }
  ppVar2 = (path *)0x0;
  ppVar3 = (path *)0x0;
LAB_005236a4:
  auVar4._8_8_ = ppVar3;
  auVar4._0_8_ = ppVar2;
  return auVar4;
}


// ==== 005236b4  std::__ndk1::__fs::filesystem::path::__filename  size=280

/* std::__ndk1::__fs::filesystem::path::__filename() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__filename(path *this)

{
  path pVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  path *local_38;
  ulong uStack_30;
  char *local_28;
  undefined8 uStack_20;
  byte local_18;
  
  pVar1 = *this;
  uStack_30 = (ulong)((byte)pVar1 >> 1);
  if (((byte)pVar1 & 1) != 0) {
    uStack_30 = *(ulong *)(this + 8);
  }
  if (uStack_30 != 0) {
    local_38 = *(path **)(this + 0x10);
    local_28 = (char *)0x0;
    uStack_20 = 0;
    if (((byte)pVar1 & 1) == 0) {
      local_38 = this + 1;
    }
    local_18 = 1;
    FUN_005252d0((ulong *)&local_38);
    while (local_18 < 4) {
      FUN_005252d0((ulong *)&local_38);
    }
    if (local_18 != 6) {
      local_28 = (char *)0x0;
      uStack_20 = 0;
      uStack_30 = (ulong)((byte)*this >> 1);
      local_38 = this + 1;
      if (((byte)*this & 1) != 0) {
        uStack_30 = *(ulong *)(this + 8);
        local_38 = *(path **)(this + 0x10);
      }
      local_18 = 6;
      FUN_00522be8((ulong *)&local_38);
      uVar2 = 1 << (ulong)(local_18 & 0x1f);
      pcVar3 = "";
      uVar4 = 0;
      if (((uVar2 & 0x62) == 0) && (pcVar3 = local_28, uVar4 = uStack_20, (uVar2 & 0x14) == 0)) {
        pcVar3 = "\\";
        uVar4 = 1;
        if (*local_28 != '\\') {
          pcVar3 = "/";
        }
      }
      goto LAB_0052372c;
    }
  }
  pcVar3 = (char *)0x0;
  uVar4 = 0;
LAB_0052372c:
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = pcVar3;
  return auVar5;
}


// ==== 005237cc  std::__ndk1::__fs::filesystem::path::__stem  size=44

/* std::__ndk1::__fs::filesystem::path::__stem() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__stem(path *this)

{
  undefined1 local_40 [16];
  undefined1 local_30 [2] [16];
  
  local_40 = __filename(this);
  FUN_005237f8((long *)local_30,(long *)local_40);
  return local_30[0];
}


// ==== 005237f8  FUN_005237f8  size=264

void FUN_005237f8(long *param_1,long *param_2)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_30;
  ulong local_28;
  
  local_30 = *param_2;
  uVar3 = param_2[1];
  if (uVar3 == 1) {
    local_28 = uVar3;
    iVar2 = FUN_0052567c(&local_30,".",1);
    if (iVar2 == 0) goto LAB_005238b0;
    local_30 = *param_2;
    uVar3 = param_2[1];
  }
  local_28 = uVar3;
  if (uVar3 == 2) {
    iVar2 = FUN_0052567c(&local_30,"..",2);
    if (iVar2 == 0) goto LAB_005238b0;
    uVar3 = param_2[1];
  }
  if (uVar3 != 0) {
    lVar4 = *param_2;
    lVar5 = 0;
    lVar6 = -uVar3;
    do {
      if (lVar6 == 0) goto LAB_005238a0;
      pcVar1 = (char *)(uVar3 + lVar4 + -1 + lVar5);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + -1;
    } while (*pcVar1 != '.');
    if (1 < 1U - lVar6) {
      if ((ulong)-lVar6 <= uVar3) {
        *param_1 = lVar4;
        param_1[1] = -lVar6;
        param_1[2] = lVar4 - lVar6;
        param_1[3] = -lVar5;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0030fe48("string_view::substr");
    }
LAB_005238a0:
    lVar4 = param_2[1];
    lVar6 = *param_2;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[1] = lVar4;
    *param_1 = lVar6;
    return;
  }
LAB_005238b0:
  lVar6 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = lVar6;
  param_1[2] = (long)&DAT_0022180c;
  param_1[3] = 0;
  return;
}


// ==== 00523900  std::__ndk1::__fs::filesystem::path::__extension  size=44

/* std::__ndk1::__fs::filesystem::path::__extension() const */

undefined1  [16] __thiscall std::__ndk1::__fs::filesystem::path::__extension(path *this)

{
  undefined1 local_40 [16];
  long alStack_30 [2];
  undefined1 local_20 [16];
  
  local_40 = __filename(this);
  FUN_005237f8(alStack_30,(long *)local_40);
  return local_20;
}


// ==== 0052392c  FUN_0052392c  size=168

void FUN_0052392c(long *param_1,ulong param_2)

{
  void *local_38;
  long local_30;
  long local_28;
  
  if ((ulong)((param_1[2] - *param_1 >> 3) * -0x5555555555555555) < param_2) {
    FUN_005255c4(&local_38,param_2,(param_1[1] - *param_1 >> 3) * -0x5555555555555555,param_1 + 2);
                    /* try { // try from 00523978 to 00523983 has its CatchHandler @ 005239d4 */
    FUN_0051e8a8(param_1,&local_38);
    if (local_28 - local_30 != 0) {
      local_28 = (((local_28 - local_30) - 0x18U) / 0x18) * -0x18 + local_28 + -0x18;
    }
    if (local_38 != (void *)0x0) {
      operator_delete(local_38);
    }
  }
  return;
}


// ==== 005239e8  FUN_005239e8  size=52

void FUN_005239e8(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  
  pbVar1 = param_2 + -1;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  do {
    pbVar1 = pbVar1 + 1;
  } while (*pbVar1 !=
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0);
                    /* try { // try from 00523a08 to 00523a0f has its CatchHandler @ 00523a1c */
  FUN_004c318c(param_1,param_2,pbVar1);
  return;
}


// ==== 00523a38  std::__ndk1::__fs::filesystem::path::lexically_relative  size=680

/* std::__ndk1::__fs::filesystem::path::lexically_relative(std::__ndk1::__fs::filesystem::path
   const&) const */

void std::__ndk1::__fs::filesystem::path::lexically_relative
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1_00,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  byte *local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  byte local_a0;
  byte *local_98;
  ulong uStack_90;
  undefined8 local_88;
  ulong uStack_80;
  byte local_78;
  undefined8 local_70;
  ulong uStack_68;
  
  uStack_90 = *(ulong *)(param_2 + 8);
  local_98 = *(byte **)(param_2 + 0x10);
  local_88 = 0;
  uStack_80 = 0;
  if ((*param_2 & 1) == 0) {
    local_98 = param_2 + 1;
    uStack_90 = (ulong)(*param_2 >> 1);
  }
  local_78 = 1;
  FUN_005252d0((ulong *)&local_98);
  uStack_b8 = *(ulong *)(param_3 + 8);
  local_c0 = *(byte **)(param_3 + 0x10);
  local_b0 = (void *)0x0;
  uStack_a8 = 0;
  local_a0 = 1;
  if ((*param_3 & 1) == 0) {
    local_c0 = param_3 + 1;
    uStack_b8 = (ulong)(*param_3 >> 1);
  }
  FUN_005252d0((ulong *)&local_c0);
  bVar1 = local_a0;
  if ((local_78 == 2) && (local_a0 == 2)) {
    local_70 = local_88;
    uStack_68 = uStack_80;
    if ((uStack_80 != uStack_a8) || (iVar2 = FUN_0052567c(&local_70,local_b0,uStack_80), iVar2 != 0)
       ) goto LAB_00523dd4;
LAB_00523b20:
    FUN_005252d0((ulong *)&local_98);
  }
  else {
    if ((local_78 != local_a0) && (((local_78 & 0xfe) == 2 || ((local_a0 & 0xfe) == 2))))
    goto LAB_00523dd4;
    if ((local_78 & 0xfe) == 2) goto LAB_00523b20;
  }
  if ((bVar1 & 0xfe) == 2) {
    FUN_005252d0((ulong *)&local_c0);
    bVar1 = local_a0;
  }
  if ((local_78 == bVar1) || (((local_78 & 0xfe) != 2 && ((bVar1 & 0xfe) != 2)))) {
    local_88 = 0;
    uStack_80 = 0;
    uStack_90 = (ulong)(*param_2 >> 1);
    local_98 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uStack_90 = *(ulong *)(param_2 + 8);
      local_98 = *(byte **)(param_2 + 0x10);
    }
    local_78 = 1;
    FUN_005252d0((ulong *)&local_98);
    local_b0 = (void *)0x0;
    uStack_a8 = 0;
    local_a0 = 1;
    uStack_b8 = (ulong)(*param_3 >> 1);
    local_c0 = param_3 + 1;
    if ((*param_3 & 1) != 0) {
      uStack_b8 = *(ulong *)(param_3 + 8);
      local_c0 = *(byte **)(param_3 + 0x10);
    }
    auVar3 = FUN_005252d0((ulong *)&local_c0);
    if (local_78 == 1 || local_78 == 6) {
      if ((local_a0 == 6) || (local_a0 == 1)) {
        FUN_005239e8(param_1_00,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x200528);
        return;
      }
    }
    else if (((local_a0 != 1) && (local_a0 != 6)) && ((uint)local_78 == (uint)local_a0)) {
                    /* WARNING: Could not recover jumptable at 0x00523c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00523c38 + (ulong)(byte)(&UNK_00250f21)[local_78 - 2] * 4))
                (&DAT_0022180c,auVar3._0_8_,auVar3._8_8_,0);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00523d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00523d18 + (ulong)(byte)(&DAT_00250f29)[local_a0 - 1] * 4))(0);
    return;
  }
LAB_00523dd4:
  *(undefined8 *)param_1_00 = 0;
  *(undefined8 *)(param_1_00 + 8) = 0;
  *(undefined8 *)(param_1_00 + 0x10) = 0;
  return;
}


// ==== 00523ef0  std::__ndk1::__fs::filesystem::path::__compare  size=516

/* std::__ndk1::__fs::filesystem::path::__compare(std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) const */

ulong std::__ndk1::__fs::filesystem::path::__compare(byte *param_1,ulong param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  uint uVar5;
  byte bVar6;
  ulong local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  ulong uStack_88;
  byte local_80;
  byte *local_78;
  ulong uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  byte local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  uStack_70 = *(ulong *)(param_1 + 8);
  local_78 = *(byte **)(param_1 + 0x10);
  local_68 = (undefined1 *)0x0;
  uStack_60 = 0;
  local_58 = 1;
  if ((*param_1 & 1) == 0) {
    local_78 = param_1 + 1;
    uStack_70 = (ulong)(*param_1 >> 1);
  }
  FUN_005252d0((ulong *)&local_78);
  local_90 = (undefined1 *)0x0;
  uStack_88 = 0;
  local_80 = 1;
  local_a0 = param_2;
  uStack_98 = param_3;
  FUN_005252d0(&local_a0);
  bVar1 = local_58;
  uVar5 = (uint)local_58;
  bVar6 = local_80;
  if (local_58 == 2) {
    local_50 = local_68;
    uStack_48 = uStack_60;
    if (local_80 == 2) {
LAB_00523f98:
      bVar6 = 2;
      puVar3 = local_90;
      uVar4 = uStack_88;
    }
    else {
      puVar3 = &DAT_0022180c;
      uVar4 = 0;
    }
    uVar2 = FUN_0052567c(&local_50,puVar3,uVar4);
    while (bVar1 < 3) {
      FUN_005252d0((ulong *)&local_78);
      uVar5 = (uint)local_58;
      bVar1 = local_58;
    }
    while (bVar6 < 3) {
      FUN_005252d0(&local_a0);
      bVar6 = local_80;
    }
    if (uVar2 != 0) {
      return (ulong)uVar2;
    }
  }
  else if (local_80 == 2) {
    local_50 = &DAT_0022180c;
    uStack_48 = 0;
    goto LAB_00523f98;
  }
  if (uVar5 != 3) {
    if (bVar6 != 3) goto joined_r0x00524008;
    return 0xffffffff;
  }
  if (bVar6 == 3) {
    do {
      FUN_005252d0((ulong *)&local_78);
      uVar5 = (uint)local_58;
joined_r0x00524008:
    } while (uVar5 < 4);
    while (bVar6 < 4) {
      FUN_005252d0(&local_a0);
      bVar6 = local_80;
    }
    if ((((uVar5 != 1) && (uVar5 != 6)) && (local_80 != 1)) && (local_80 != 6)) {
                    /* WARNING: Could not recover jumptable at 0x005240a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_005240a4 + (ulong)(byte)(&UNK_00250f39)[uVar5 - 2] * 4))();
      return uVar4;
    }
    if (uVar5 == 6) {
      if (local_80 != 6) {
        return 0xffffffff;
      }
    }
    else if (local_80 == 6) goto LAB_00524144;
    uVar4 = 0;
  }
  else {
LAB_00524144:
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 00524174  std::__ndk1::__fs::filesystem::hash_value  size=152

/* std::__ndk1::__fs::filesystem::hash_value(std::__ndk1::__fs::filesystem::path const&) */

void std::__ndk1::__fs::filesystem::hash_value(byte *param_1)

{
  undefined8 uVar1;
  byte *local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  byte local_48;
  
  uStack_60 = *(ulong *)(param_1 + 8);
  local_68 = *(byte **)(param_1 + 0x10);
  local_58 = 0;
  uStack_50 = 0;
  if ((*param_1 & 1) == 0) {
    local_68 = param_1 + 1;
    uStack_60 = (ulong)(*param_1 >> 1);
  }
  local_48 = 1;
  uVar1 = FUN_005252d0((ulong *)&local_68);
                    /* WARNING: Could not recover jumptable at 0x00524208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0052420c + (ulong)(byte)(&DAT_00250f41)[local_48 - 1] * 4))(uVar1,&DAT_0022180c,0)
  ;
  return;
}


// ==== 0052427c  FUN_0052427c  size=20

void FUN_0052427c(undefined8 param_1,ulong param_2)

{
  undefined1 auStack_8 [8];
  
                    /* try { // try from 00524280 to 00524287 has its CatchHandler @ 00524290 */
  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(auStack_8,param_2);
  return;
}


// ==== 00524294  std::__ndk1::__fs::filesystem::path::begin  size=340

/* std::__ndk1::__fs::filesystem::path::begin() const */

void std::__ndk1::__fs::filesystem::path::begin(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  char *pcVar2;
  void *__dest;
  size_t __n;
  char *__src;
  ulong uVar3;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  byte local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  uStack_68 = *(ulong *)(param_2 + 8);
  local_70 = *(byte **)(param_2 + 0x10);
  local_60 = (char *)0x0;
  uStack_58 = 0;
  if ((*param_2 & 1) == 0) {
    local_70 = param_2 + 1;
    uStack_68 = (ulong)(*param_2 >> 1);
  }
  local_50 = 1;
  FUN_005252d0((ulong *)&local_70);
  uVar1 = uStack_58;
  pcVar2 = local_60;
  param_1[2] = 0;
  param_1[3] = (ulong)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(byte *)(param_1 + 6) = local_50;
  param_1[5] = uStack_58;
  param_1[4] = (ulong)local_60;
  __n = 0;
  __src = "";
  if ((1 << (ulong)(local_50 & 0x1f) & 0x62U) == 0) {
    if ((1 << (ulong)(local_50 & 0x1f) & 0x14U) == 0) {
      __n = 1;
      __src = "\\";
      if (*local_60 != '\\') {
        __src = "/";
      }
      goto LAB_00524384;
    }
    if (0xffffffffffffffef < uStack_58) {
                    /* try { // try from 005243e0 to 005243e7 has its CatchHandler @ 005243e8 */
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error();
    }
    __n = uStack_58;
    __src = local_60;
    if (uStack_58 < 0x17) goto LAB_00524384;
    uVar3 = uStack_58 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00524344 to 0052434b has its CatchHandler @ 005243e8 */
    __dest = operator_new(uVar3);
    local_48 = uVar3 | 1;
    uStack_40 = uVar1;
    __n = uVar1;
    __src = pcVar2;
    local_38 = __dest;
  }
  else {
LAB_00524384:
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_005243a8;
  }
  memcpy(__dest,__src,__n);
LAB_005243a8:
  uVar1 = *param_1;
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((uVar1 & 1) != 0) {
    operator_delete((void *)param_1[2]);
  }
  param_1[1] = uStack_40;
  *param_1 = local_48;
  param_1[2] = (ulong)local_38;
  return;
}


// ==== 005243ec  std::__ndk1::__fs::filesystem::path::end  size=28

/* std::__ndk1::__fs::filesystem::path::end() const */

void std::__ndk1::__fs::filesystem::path::end(undefined8 *param_1,undefined8 param_2)

{
  *(undefined1 *)(param_1 + 6) = 6;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = param_2;
  return;
}


// ==== 00524408  std::__ndk1::__fs::filesystem::path::iterator::__increment  size=336

/* std::__ndk1::__fs::filesystem::path::iterator::__increment() */

iterator * __thiscall std::__ndk1::__fs::filesystem::path::iterator::__increment(iterator *this)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  void *__dest;
  byte *pbVar4;
  size_t __n;
  char *__src;
  ulong uVar5;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  iterator local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  pbVar4 = *(byte **)(this + 0x18);
  uStack_58 = *(ulong *)(this + 0x28);
  local_60 = *(char **)(this + 0x20);
  uStack_68 = *(ulong *)(pbVar4 + 8);
  local_70 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    local_70 = pbVar4 + 1;
    uStack_68 = (ulong)(*pbVar4 >> 1);
  }
  local_50 = this[0x30];
  FUN_005252d0((ulong *)&local_70);
  uVar3 = uStack_58;
  pcVar2 = local_60;
  this[0x30] = local_50;
  uVar1 = 1 << (ulong)((byte)local_50 & 0x1f);
  *(ulong *)(this + 0x28) = uStack_58;
  *(char **)(this + 0x20) = local_60;
  __n = 0;
  __src = "";
  if ((uVar1 & 0x62) == 0) {
    if ((uVar1 & 0x14) == 0) {
      __n = 1;
      __src = "\\";
      if (*local_60 != '\\') {
        __src = "/";
      }
      goto LAB_005244f0;
    }
    if (0xffffffffffffffef < uStack_58) {
                    /* try { // try from 00524550 to 00524557 has its CatchHandler @ 00524558 */
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error();
    }
    __n = uStack_58;
    __src = local_60;
    if (uStack_58 < 0x17) goto LAB_005244f0;
    uVar5 = uStack_58 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 005244b0 to 005244b7 has its CatchHandler @ 00524558 */
    __dest = operator_new(uVar5);
    local_48 = uVar5 | 1;
    uStack_40 = uVar3;
    __n = uVar3;
    __src = pcVar2;
    local_38 = __dest;
  }
  else {
LAB_005244f0:
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00524514;
  }
  memcpy(__dest,__src,__n);
LAB_00524514:
  *(undefined1 *)((long)__dest + __n) = 0;
  if (((byte)*this & 1) != 0) {
    operator_delete(*(void **)(this + 0x10));
  }
  *(ulong *)(this + 8) = uStack_40;
  *(ulong *)this = local_48;
  *(void **)(this + 0x10) = local_38;
  return this;
}


// ==== 0052455c  std::__ndk1::__fs::filesystem::path::iterator::__decrement  size=336

/* std::__ndk1::__fs::filesystem::path::iterator::__decrement() */

iterator * __thiscall std::__ndk1::__fs::filesystem::path::iterator::__decrement(iterator *this)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  void *__dest;
  byte *pbVar4;
  size_t __n;
  char *__src;
  ulong uVar5;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  iterator local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  pbVar4 = *(byte **)(this + 0x18);
  uStack_58 = *(ulong *)(this + 0x28);
  local_60 = *(char **)(this + 0x20);
  uStack_68 = *(ulong *)(pbVar4 + 8);
  local_70 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    local_70 = pbVar4 + 1;
    uStack_68 = (ulong)(*pbVar4 >> 1);
  }
  local_50 = this[0x30];
  FUN_00522be8((ulong *)&local_70);
  uVar3 = uStack_58;
  pcVar2 = local_60;
  this[0x30] = local_50;
  uVar1 = 1 << (ulong)((byte)local_50 & 0x1f);
  *(ulong *)(this + 0x28) = uStack_58;
  *(char **)(this + 0x20) = local_60;
  __n = 0;
  __src = "";
  if ((uVar1 & 0x62) == 0) {
    if ((uVar1 & 0x14) == 0) {
      __n = 1;
      __src = "\\";
      if (*local_60 != '\\') {
        __src = "/";
      }
      goto LAB_00524644;
    }
    if (0xffffffffffffffef < uStack_58) {
                    /* try { // try from 005246a4 to 005246ab has its CatchHandler @ 005246ac */
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error();
    }
    __n = uStack_58;
    __src = local_60;
    if (uStack_58 < 0x17) goto LAB_00524644;
    uVar5 = uStack_58 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00524604 to 0052460b has its CatchHandler @ 005246ac */
    __dest = operator_new(uVar5);
    local_48 = uVar5 | 1;
    uStack_40 = uVar3;
    __n = uVar3;
    __src = pcVar2;
    local_38 = __dest;
  }
  else {
LAB_00524644:
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00524668;
  }
  memcpy(__dest,__src,__n);
LAB_00524668:
  *(undefined1 *)((long)__dest + __n) = 0;
  if (((byte)*this & 1) != 0) {
    operator_delete(*(void **)(this + 0x10));
  }
  *(ulong *)(this + 8) = uStack_40;
  *(ulong *)this = local_48;
  *(void **)(this + 0x10) = local_38;
  return this;
}


// ==== 005246b0  std::__ndk1::__fs::filesystem::directory_entry::__do_refresh  size=372

/* std::__ndk1::__fs::filesystem::directory_entry::__do_refresh() */

undefined1  [16] __thiscall
std::__ndk1::__fs::filesystem::directory_entry::__do_refresh
          (directory_entry *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __system_error_category *this_00;
  ulong uVar1;
  undefined4 uVar2;
  ulong uVar3;
  directory_entry *pdVar4;
  undefined1 auVar5 [16];
  ulong local_c8;
  undefined8 local_c0;
  __system_error_category *local_b8;
  stat sStack_b0;
  ulong local_18;
  
  *(undefined2 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0x8000000000000000;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x40) = 0xffff0000ffff;
  pdVar4 = this + 0x20;
  *(undefined8 *)pdVar4 = 0xffffffffffffffff;
  sStack_b0.__unused[1]._0_4_ = 0;
  sStack_b0.__unused[2] =
       (long)__system_error_category::__system_error_category((__system_error_category *)this);
                    /* try { // try from 005246f0 to 00524767 has its CatchHandler @ 00524824 */
  this_00 = (__system_error_category *)
            FUN_005200f8((undefined1 *)&local_18,(byte *)this,&sStack_b0,sStack_b0.__unused + 1,
                         param_3,param_4,param_5,param_6,param_7);
  uVar2 = (undefined4)(local_18 >> 0x20);
  if (((uint)local_18 & 0xff) == 3) {
    *(undefined4 *)(this + 0x40) = uVar2;
    local_c0._0_4_ = 0;
    local_b8 = __system_error_category::__system_error_category(this_00);
    this_00 = (__system_error_category *)
              FUN_00520184((undefined1 *)&local_c8,(byte *)this,&sStack_b0,&local_c0,param_3,param_4
                           ,param_5,param_6,param_7);
    this[0x48] = SUB81(local_c8,0);
    *(int *)(this + 0x44) = (int)(local_c8 >> 0x20);
    if ((local_c8 & 0xff) == 0) {
      this[0x49] = (directory_entry)0x4;
      sStack_b0.__unused[2] = (long)__system_error_category::__system_error_category(this_00);
      uVar1 = 0;
      uVar3 = 0;
      goto LAB_005247f0;
    }
    this[0x49] = (directory_entry)0x3;
    local_18 = local_c8;
  }
  else {
    if ((local_18 & 0xff) == 0) {
      uVar1 = CONCAT44(sStack_b0.__unused[1]._4_4_,(undefined4)sStack_b0.__unused[1]);
      *(undefined2 *)(this + 0x48) = 0;
      *(undefined8 *)pdVar4 = 0xffffffffffffffff;
      *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)(this + 0x40) = 0xffff0000ffff;
      uVar3 = (ulong)sStack_b0.__unused[1]._4_4_ << 0x20;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0x8000000000000000;
      goto LAB_005247f0;
    }
    this[0x48] = SUB81(local_18,0);
    *(undefined4 *)(this + 0x44) = uVar2;
    this[0x49] = (directory_entry)0x5;
  }
  if ((local_18 & 0xff) == 1) {
    *(__off_t *)pdVar4 = sStack_b0.st_size;
  }
  if (((local_18 & 0xff) != 0) && (((uint)local_18 & 0xff) != 0xff)) {
    local_c0._0_4_ = 0;
    *(ulong *)(this + 0x28) = (ulong)sStack_b0.st_nlink._4_4_;
    local_b8 = __system_error_category::__system_error_category(this_00);
    auVar5 = FUN_00521c28(this,(long)&sStack_b0,(undefined4 *)&local_c0);
    *(undefined1 (*) [16])(this + 0x30) = auVar5;
  }
  uVar1 = CONCAT44(sStack_b0.__unused[1]._4_4_,(undefined4)sStack_b0.__unused[1]);
  uVar3 = (ulong)sStack_b0.__unused[1]._4_4_ << 0x20;
LAB_005247f0:
  auVar5._0_8_ = uVar3 | uVar1 & 0xffffffff;
  auVar5._8_8_ = sStack_b0.__unused[2];
  return auVar5;
}


// ==== 00524828  FUN_00524828  size=28

long FUN_00524828(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = lVar2 + 0x31;
  if ((*(byte *)(lVar2 + 0x30) & 1) != 0) {
    lVar1 = *(long *)(lVar2 + 0x40);
  }
  return lVar1;
}


// ==== 00524844  FUN_00524844  size=380

void FUN_00524844(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  undefined1 auStack_1f0 [8];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined1 **ppuStack_1a8;
  undefined1 *puStack_1a0;
  undefined8 uStack_198;
  undefined1 *local_170;
  undefined1 **ppuStack_168;
  undefined1 *puStack_160;
  undefined8 uStack_158;
  undefined1 auStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uStack_198 = 0xffffff80ffffffc8;
  uStack_158 = 0xffffff80ffffffc8;
                    /* try { // try from 005248c8 to 00524993 has its CatchHandler @ 005249c0 */
  local_1e8 = param_4;
  uStack_1e0 = param_5;
  local_1d8 = param_6;
  uStack_1d0 = param_7;
  local_1c8 = param_8;
  uStack_1c0 = param_9;
  local_1b8 = param_10;
  local_1b0 = (undefined1 *)register0x00000008;
  ppuStack_1a8 = &local_1b0;
  puStack_1a0 = auStack_1f0;
  local_170 = (undefined1 *)register0x00000008;
  ppuStack_168 = &local_1b0;
  puStack_160 = auStack_1f0;
  uVar2 = __vsnprintf_chk(auStack_148,0x100,0,0x100,param_3,&local_170,param_9,param_10,param_2);
  if (uVar2 != 0) {
    lVar4 = (long)(int)uVar2;
    if (uVar2 < 0x100) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)param_1,(ulong)auStack_148);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      __grow_by((ulong)param_1,0x16,lVar4 - 0x16,0,0,0);
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar3 = param_1 + 1;
      }
      if ((*param_1 & 1) == 0) {
        *param_1 = (byte)(uVar2 << 1);
      }
      else {
        *(long *)(param_1 + 8) = lVar4;
      }
      pbVar3[lVar4] = 0;
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar3 = param_1 + 1;
      }
      uStack_158 = 0xffffff80ffffffc8;
      local_170 = (undefined1 *)register0x00000008;
      ppuStack_168 = &local_1b0;
      puStack_160 = auStack_1f0;
      __vsnprintf_chk(pbVar3,lVar4 + 1,0,0xffffffffffffffff,param_3,&local_170);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 005249dc  FUN_005249dc  size=448

void FUN_005249dc(undefined1 *param_1,int *param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  uint uVar2;
  __system_error_category *p_Var3;
  ulong *puVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  byte local_a0 [16];
  void *local_90;
  ulong local_88 [2];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  if (param_5 != (undefined8 *)0x0) {
    uVar5 = *(undefined8 *)param_2;
    param_5[1] = *(undefined8 *)(param_2 + 2);
    *param_5 = uVar5;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    uVar6 = *(uint *)(param_4 + 0x10);
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0xffff;
    uVar2 = (uVar6 & 0xf000) - 0x1000;
    if (uVar2 >> 0xe < 3) {
      uVar7 = (&DAT_00250fe0)[uVar2 >> 0xc];
    }
    else {
      uVar7 = 8;
    }
    uVar6 = uVar6 & 0xfff;
    *param_1 = uVar7;
  }
  else {
    if ((iVar1 == 0x14) || (iVar1 == 2)) {
      *param_1 = 0xff;
      *(undefined4 *)(param_1 + 4) = 0xffff;
      return;
    }
    if (param_5 == (undefined8 *)0x0) {
      FUN_004f4324(local_88,"in ");
                    /* try { // try from 00524abc to 00524acb has its CatchHandler @ 00524bd8 */
      puVar4 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((char *)local_88);
      local_60 = (void *)puVar4[2];
      uStack_68 = puVar4[1];
      local_70 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 00524ae4 to 00524af3 has its CatchHandler @ 00524bc0 */
      auVar9 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_70);
      puVar4 = auVar9._0_8_;
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 00524b0c to 00524b1b has its CatchHandler @ 00524ba8 */
      FUN_00524844(local_a0,local_50,"failed to determine attributes for the specified path",
                   auVar9._8_8_,param_4,param_5,param_6,param_7,param_8,param_9);
                    /* try { // try from 00524b1c to 00524b2b has its CatchHandler @ 00524b90 */
      FUN_00524bf4((undefined8 *)local_38,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_50,local_a0);
      if ((local_a0[0] & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_50 & 1) != 0) {
        operator_delete(local_40);
      }
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if (((byte)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
                    /* try { // try from 00524b6c to 00524b7b has its CatchHandler @ 00524b7c */
      uVar5 = FUN_00524c8c(local_38,param_3,(undefined8 *)param_2,param_5,param_6,param_7,param_8,
                           param_9);
                    /* catch() { ... } // from try @ 00524b6c with catch @ 00524b7c */
      if ((local_38[0] & 1) != 0) {
        operator_delete(local_28);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar5);
    }
    *(undefined4 *)param_5 = 0;
    p_Var3 = std::__ndk1::__system_error_category::__system_error_category
                       ((__system_error_category *)param_2);
    param_5[1] = p_Var3;
    uVar6 = 0xffff;
    uVar8 = *(undefined8 *)(param_2 + 2);
    uVar5 = *(undefined8 *)param_2;
    *param_1 = 0;
    param_5[1] = uVar8;
    *param_5 = uVar5;
  }
  *(uint *)(param_1 + 4) = uVar6;
  return;
}


// ==== 00524bf4  FUN_00524bf4  size=68

void FUN_00524bf4(undefined8 *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  pbVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_2,pbVar2,uVar1);
  uVar6 = *(undefined8 *)(pbVar3 + 8);
  uVar5 = *(undefined8 *)pbVar3;
  *(undefined8 *)pbVar3 = 0;
  *(undefined8 *)(pbVar3 + 8) = 0;
  uVar4 = *(undefined8 *)(pbVar3 + 0x10);
  *(undefined8 *)(pbVar3 + 0x10) = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  return;
}


// ==== 00524c38  FUN_00524c38  size=64

void FUN_00524c38(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  system_error *psVar1;
  
  psVar1 = (system_error *)__cxa_allocate_exception(0x30);
                    /* try { // try from 00524c58 to 00524c5f has its CatchHandler @ 00524c78 */
  FUN_00524d54(psVar1,param_1,*param_2,param_2[1],param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(psVar1,PTR_typeinfo_00542040,PTR__filesystem_error_00542048);
}


// ==== 00524c8c  FUN_00524c8c  size=76

void FUN_00524c8c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  system_error *psVar1;
  
  psVar1 = (system_error *)__cxa_allocate_exception(0x30);
                    /* try { // try from 00524cb4 to 00524cbf has its CatchHandler @ 00524cd8 */
  FUN_00524fc0(psVar1,param_1,param_2,*param_3,param_3[1],param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(psVar1,PTR_typeinfo_00542040,PTR__filesystem_error_00542048);
}


// ==== 00524cec  FUN_00524cec  size=84

void FUN_00524cec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  system_error *psVar1;
  
  psVar1 = (system_error *)__cxa_allocate_exception(0x30);
                    /* try { // try from 00524d18 to 00524d27 has its CatchHandler @ 00524d40 */
  FUN_00525124(psVar1,param_1,param_2,param_3,*param_4,param_4[1],param_7,param_8);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(psVar1,PTR_typeinfo_00542040,PTR__filesystem_error_00542048);
}


// ==== 00524d54  FUN_00524d54  size=148

void FUN_00524d54(system_error *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  ulong local_50 [2];
  void *local_40;
  ulong local_38;
  undefined8 uStack_30;
  void *local_28;
  
  puVar1 = local_50;
  std::__ndk1::system_error::system_error(param_1,param_3,param_4);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = (void *)0x0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  *(undefined **)param_1 = PTR_vtable_00542038 + 0x10;
                    /* try { // try from 00524d9c to 00524dab has its CatchHandler @ 00524e00 */
  FUN_00524e34((long *)(param_1 + 0x20));
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_38 & 1) != 0) {
    operator_delete(local_28);
  }
                    /* try { // try from 00524dcc to 00524dd7 has its CatchHandler @ 00524de8 */
  std::__ndk1::__fs::filesystem::filesystem_error::__create_what
            ((filesystem_error *)param_1,0,puVar1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00524e34  FUN_00524e34  size=72

void FUN_00524e34(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x60);
                    /* try { // try from 00524e58 to 00524e63 has its CatchHandler @ 00524e7c */
  FUN_00524e90(puVar1);
  *param_1 = (long)(puVar1 + 3);
  param_1[1] = (long)puVar1;
  return;
}


// ==== 00524e90  FUN_00524e90  size=56

void FUN_00524e90(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0053f948;
                    /* try { // try from 00524eb4 to 00524ebb has its CatchHandler @ 00524ec8 */
  FUN_00524f2c((basic_string *)(param_1 + 3));
  return;
}


// ==== 00524edc  FUN_00524edc  size=16

void FUN_00524edc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f948;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00524eec  FUN_00524eec  size=36

void FUN_00524eec(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f948;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00524f10  FUN_00524f10  size=24

void FUN_00524f10(long param_1)

{
  undefined1 auStack_8 [8];
  
                    /* try { // try from 00524f18 to 00524f1f has its CatchHandler @ 00524f28 */
  FUN_00524f7c(auStack_8,(byte *)(param_1 + 0x18));
  return;
}


// ==== 00524f2c  FUN_00524f2c  size=52

void FUN_00524f2c(basic_string *param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
                    /* try { // try from 00524f44 to 00524f4b has its CatchHandler @ 00524f60 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 00524f7c  FUN_00524f7c  size=68

void FUN_00524f7c(undefined8 param_1,byte *param_2)

{
  if ((param_2[0x30] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x40));
  }
  if ((param_2[0x18] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x28));
  }
  if ((*param_2 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_2 + 0x10));
  return;
}


// ==== 00524fc0  FUN_00524fc0  size=128

void FUN_00524fc0(system_error *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  ulong local_38 [2];
  void *local_28;
  
  std::__ndk1::system_error::system_error(param_1,param_4,param_5);
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = (void *)0x0;
  *(undefined **)param_1 = PTR_vtable_00542038 + 0x10;
                    /* try { // try from 00525004 to 00525013 has its CatchHandler @ 00525058 */
  puVar1 = local_38;
  FUN_0052507c((long *)(param_1 + 0x20));
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
                    /* try { // try from 00525024 to 0052502f has its CatchHandler @ 00525040 */
  std::__ndk1::__fs::filesystem::filesystem_error::__create_what
            ((filesystem_error *)param_1,1,puVar1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0052507c  FUN_0052507c  size=72

void FUN_0052507c(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x60);
                    /* try { // try from 005250a0 to 005250ab has its CatchHandler @ 005250c4 */
  FUN_005250d8(puVar1);
  *param_1 = (long)(puVar1 + 3);
  param_1[1] = (long)puVar1;
  return;
}


// ==== 005250d8  FUN_005250d8  size=56

void FUN_005250d8(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0053f948;
                    /* try { // try from 005250fc to 00525103 has its CatchHandler @ 00525110 */
  FUN_00524f2c((basic_string *)(param_1 + 3));
  return;
}


// ==== 00525124  FUN_00525124  size=104

void FUN_00525124(system_error *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  std::__ndk1::system_error::system_error(param_1,param_5,param_6);
  *(undefined **)param_1 = PTR_vtable_00542038 + 0x10;
                    /* try { // try from 00525160 to 0052516f has its CatchHandler @ 005251a4 */
  FUN_005251b8((long *)(param_1 + 0x20));
                    /* try { // try from 00525170 to 0052517b has its CatchHandler @ 0052518c */
  std::__ndk1::__fs::filesystem::filesystem_error::__create_what
            ((filesystem_error *)param_1,2,param_4,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 005251b8  FUN_005251b8  size=72

void FUN_005251b8(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x60);
                    /* try { // try from 005251dc to 005251e7 has its CatchHandler @ 00525200 */
  FUN_00525214(puVar1);
  *param_1 = (long)(puVar1 + 3);
  param_1[1] = (long)puVar1;
  return;
}


// ==== 00525214  FUN_00525214  size=56

void FUN_00525214(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0053f948;
                    /* try { // try from 00525238 to 0052523f has its CatchHandler @ 0052524c */
  FUN_00524f2c((basic_string *)(param_1 + 3));
  return;
}


// ==== 00525260  FUN_00525260  size=112

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_00525260(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1
            ,path *param_2)

{
  ulong uVar1;
  path *ppVar2;
  undefined1 auVar3 [16];
  
  auVar3 = std::__ndk1::__fs::filesystem::path::__root_directory(param_2);
  if (auVar3._8_8_ == 0) {
    auVar3 = std::__ndk1::__fs::filesystem::path::__filename((path *)param_1);
    if (auVar3._8_8_ != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((char)param_1);
    }
    uVar1 = *(ulong *)(param_2 + 8);
    ppVar2 = *(path **)(param_2 + 0x10);
    if (((byte)*param_2 & 1) == 0) {
      ppVar2 = param_2 + 1;
      uVar1 = (ulong)((byte)*param_2 >> 1);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,ppVar2,uVar1);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1,param_2);
  }
  return param_1;
}


// ==== 005252d0  FUN_005252d0  size=476

void FUN_005252d0(ulong *param_1)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  
  bVar3 = (byte)param_1[4];
  pcVar7 = (char *)*param_1;
  if (bVar3 - 2 < 3) {
    pcVar4 = (char *)(param_1[3] + param_1[2]);
  }
  else {
    pcVar4 = pcVar7;
    if (bVar3 - 5 < 2) goto LAB_0052535c;
  }
  pcVar1 = pcVar7 + param_1[1];
  if (pcVar4 == pcVar1) {
LAB_0052535c:
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 6;
    return;
  }
  if (bVar3 == 4) {
    pcVar6 = pcVar1;
    if (*pcVar4 == '/') {
      lVar2 = -1;
      pcVar9 = pcVar4;
      if (pcVar4 < pcVar1) {
        lVar2 = 1;
      }
      do {
        pcVar9 = pcVar9 + lVar2;
        if (pcVar9 == pcVar1) goto LAB_005253f4;
      } while (*pcVar9 == '/');
    }
    else {
      pcVar9 = (char *)0x0;
    }
    if ((pcVar9 == pcVar1) || (pcVar6 = pcVar9, *pcVar9 == '/')) {
LAB_005253f4:
      uVar8 = (long)pcVar6 - (long)pcVar4;
      param_1[2] = (ulong)pcVar4;
      *(undefined1 *)(param_1 + 4) = 5;
    }
    else {
      lVar2 = -1;
      pcVar10 = pcVar9;
      if (pcVar9 < pcVar1) {
        lVar2 = 1;
      }
      do {
        pcVar10 = pcVar10 + lVar2;
        if (pcVar10 == pcVar1) {
          pcVar10 = pcVar1;
          if (pcVar7 == (char *)0x0) goto LAB_005253f4;
          break;
        }
      } while (*pcVar10 != '/');
      uVar8 = (long)pcVar10 - (long)pcVar9;
      param_1[2] = (ulong)pcVar9;
      *(undefined1 *)(param_1 + 4) = 4;
    }
    param_1[3] = uVar8;
    return;
  }
  if (bVar3 == 3) {
    if (*pcVar4 == '/') {
      pcVar7 = (char *)0x0;
    }
    else {
      lVar2 = -1;
      pcVar6 = pcVar4;
      if (pcVar4 < pcVar1) {
        lVar2 = 1;
      }
      do {
        pcVar6 = pcVar6 + lVar2;
        pcVar7 = pcVar1;
        if (pcVar6 == pcVar1) break;
        pcVar7 = pcVar6;
      } while (*pcVar6 != '/');
    }
  }
  else {
    if (bVar3 != 1) {
      return;
    }
    lVar2 = -1;
    if (pcVar4 < pcVar1) {
      lVar2 = 1;
    }
    pcVar6 = pcVar4;
    if (*pcVar4 == '/') {
      do {
        pcVar6 = pcVar6 + lVar2;
        if (pcVar6 == pcVar1) {
          pcVar6 = pcVar1;
          if (pcVar7 == (char *)0x0) goto LAB_0052543c;
          break;
        }
      } while (*pcVar6 == '/');
      uVar5 = 3;
      uVar8 = (long)pcVar6 - (long)pcVar4;
      goto LAB_00525458;
    }
    do {
      pcVar6 = pcVar6 + lVar2;
      pcVar7 = pcVar1;
      if (pcVar6 == pcVar1) break;
      pcVar7 = pcVar6;
    } while (*pcVar6 != '/');
  }
LAB_0052543c:
  uVar5 = 4;
  uVar8 = (long)pcVar7 - (long)pcVar4;
LAB_00525458:
  *(undefined1 *)(param_1 + 4) = uVar5;
  param_1[2] = (ulong)pcVar4;
  param_1[3] = uVar8;
  return;
}


// ==== 005254ac  FUN_005254ac  size=260

void FUN_005254ac(long *param_1,undefined8 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *local_48;
  long local_40;
  undefined8 *local_38;
  
  lVar2 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar1 = lVar2 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar3 = param_1[2] - *param_1 >> 3;
    uVar4 = lVar3 * 0x5555555555555556;
    if (uVar4 < uVar1 || uVar4 - uVar1 == 0) {
      uVar4 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar4 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_005255c4(&local_48,uVar4,lVar2,param_1 + 2);
    uVar5 = *param_2;
    local_38[1] = param_2[1];
    *local_38 = uVar5;
    *(undefined1 *)(local_38 + 2) = *param_3;
    local_38 = local_38 + 3;
                    /* try { // try from 00525548 to 00525553 has its CatchHandler @ 005255b0 */
    FUN_0051e8a8(param_1,&local_48);
    if ((long)local_38 - local_40 != 0) {
      local_38 = local_38 + ((((long)local_38 - local_40) - 0x18U) / 0x18) * -3 + -3;
    }
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 005255c4  FUN_005255c4  size=112

void FUN_005255c4(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002ba7f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x18);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x18);
  return;
}


// ==== 00525634  FUN_00525634  size=72

void FUN_00525634(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[2] - param_1[1];
  if (lVar1 != 0) {
    param_1[2] = ((lVar1 - 0x18U) / 0x18) * -0x18 + param_1[2] + -0x18;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0052567c  FUN_0052567c  size=68

int FUN_0052567c(undefined8 *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  size_t __n;
  int iVar2;
  ulong uVar3;
  
  uVar3 = param_1[1];
  __n = param_3;
  if (uVar3 <= param_3) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar2 = memcmp((void *)*param_1,param_2,__n), iVar2 == 0)) {
    iVar1 = 1;
    if (uVar3 < param_3) {
      iVar1 = -1;
    }
    iVar2 = 0;
    if (uVar3 != param_3) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


// ==== 005256c0  FUN_005256c0  size=172

void FUN_005256c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  uint uVar1;
  int iVar2;
  __generic_error_category *this;
  stat *__buf;
  undefined8 local_48;
  ulong local_40;
  __generic_error_category *local_38;
  
  local_40 = local_40 & 0xffffffff00000000;
  __buf = (stat *)(param_2 + 2);
  param_2[3] = 0;
  __buf->st_dev = 0;
  param_2[0x12] = 0xffff00000000;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  local_38 = (__generic_error_category *)
             std::__ndk1::__system_error_category::__system_error_category
                       ((__system_error_category *)param_2);
  iVar2 = fstat(*(int *)(param_2 + 1),__buf);
  if (iVar2 == -1) {
    this = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&this->vftablePtr;
    local_38 = std::__ndk1::__generic_error_category::__generic_error_category(this);
    local_40 = (ulong)uVar1;
  }
  FUN_005249dc((undefined1 *)&local_48,(int *)&local_40,*param_2,(long)__buf,param_3,param_6,param_7
               ,param_8,param_9);
  param_2[0x12] = local_48;
  *param_1 = local_48;
  return;
}


// ==== 0052576c  FUN_0052576c  size=244

void FUN_0052576c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  void *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  void *pvStack_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_38 = param_1 + 2;
  uVar2 = *local_38 - *param_1;
  uVar3 = (long)uVar2 >> 3;
  if (uVar3 <= uVar1) {
    uVar3 = uVar1;
  }
  if (0x7fffffffffffffef < uVar2) {
    uVar3 = 0xfffffffffffffff;
  }
  if (uVar3 == 0) {
    local_58 = (void *)0x0;
  }
  else {
    if (uVar3 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002ba7f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = operator_new(uVar3 << 4);
  }
  local_50 = (undefined8 *)((long)local_58 + lVar4 * 0x10);
  uVar5 = *param_2;
  pvStack_40 = (void *)((long)local_58 + uVar3 * 0x10);
  local_48 = local_50 + 2;
  local_50[1] = param_2[1];
  *local_50 = uVar5;
                    /* try { // try from 00525800 to 0052580b has its CatchHandler @ 00525860 */
  FUN_0051e8a8(param_1,&local_58);
  if (local_48 != local_50) {
    local_48 = (undefined8 *)
               ((long)local_48 + ((long)local_50 + (0xf - (long)local_48) & 0xfffffffffffffff0U));
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  return;
}


// ==== 00525898  FUN_00525898  size=128

path * FUN_00525898(path *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if ((param_2[1] == 0) || (*(char *)*param_2 != '/')) {
    auVar1 = std::__ndk1::__fs::filesystem::path::__filename(param_1);
    if (auVar1._8_8_ != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((char)param_1);
    }
  }
  else if (((byte)*param_1 & 1) == 0) {
    *(undefined2 *)param_1 = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  FUN_004c318c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_2,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               *param_2 + param_2[1]);
  return param_1;
}


// ==== 00525918  FUN_00525918  size=124

path * FUN_00525918(path *param_1,
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                   *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  undefined1 auVar2 [16];
  
  if (*param_2 ==
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2f) {
    if (((byte)*param_1 & 1) == 0) {
      *(undefined2 *)param_1 = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
  }
  else {
    auVar2 = std::__ndk1::__fs::filesystem::path::__filename(param_1);
    if (auVar2._8_8_ != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((char)param_1);
    }
  }
  pbVar1 = param_2 + -1;
  do {
    pbVar1 = pbVar1 + 1;
  } while (*pbVar1 !=
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0);
  FUN_004c318c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_1,param_2,pbVar1);
  return param_1;
}


// ==== 00525994  std::__ndk1::__fs::filesystem::directory_iterator::directory_iterator  size=212

/* std::__ndk1::__fs::filesystem::directory_iterator::directory_iterator(std::__ndk1::__fs::filesystem::path
   const&, std::__ndk1::error_code*, std::__ndk1::__fs::filesystem::directory_options) */

void __thiscall
std::__ndk1::__fs::filesystem::directory_iterator::directory_iterator
          (directory_iterator *this,byte *param_1,undefined8 *param_2,byte param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  directory_iterator *this_00;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  ulong *puVar5;
  long local_70;
  long local_68;
  undefined8 local_60;
  __system_error_category *p_Stack_58;
  char *local_50;
  undefined8 *puStack_48;
  byte *local_40;
  undefined8 uStack_38;
  byte local_2c [4];
  undefined1 auStack_28 [8];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  uStack_38 = 0;
  local_50 = "directory_iterator::directory_iterator(...)";
  this_00 = this;
  puStack_48 = param_2;
  local_40 = param_1;
  local_2c[0] = param_3;
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)param_2 = 0;
    this_00 = (directory_iterator *)
              __system_error_category::__system_error_category((__system_error_category *)this);
    param_2[1] = this_00;
  }
  local_60._0_4_ = 0;
  p_Stack_58 = __system_error_category::__system_error_category((__system_error_category *)this_00);
                    /* try { // try from 005259e0 to 005259f7 has its CatchHandler @ 00525a6c */
  pbVar4 = local_2c;
  puVar5 = &local_60;
  FUN_00526990(&local_70,auStack_28,param_1,pbVar4,puVar5);
  lVar1 = local_68;
  lVar3 = local_70;
  local_70 = 0;
  local_68 = 0;
  lVar2 = *(long *)(this + 8);
  *(long *)this = lVar3;
  *(long *)(this + 8) = lVar1;
  if ((lVar2 != 0) && (std::__ndk1::__shared_weak_count::__release_shared(), local_68 != 0)) {
    std::__ndk1::__shared_weak_count::__release_shared();
  }
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = p_Stack_58;
    *param_2 = CONCAT44(local_60._4_4_,(int)local_60);
  }
  if (**(long **)this == 0) {
    lVar3 = *(long *)(this + 8);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    if (lVar3 != 0) {
      std::__ndk1::__shared_weak_count::__release_shared();
    }
    if ((int)local_60 != 0) {
                    /* try { // try from 00525a4c to 00525a57 has its CatchHandler @ 00525a68 */
      FUN_00525a84((long)&local_50,&local_60,pbVar4,puVar5,param_4,param_5,param_6,param_7);
    }
  }
  return;
}


// ==== 00525a84  FUN_00525a84  size=224

void FUN_00525a84(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  undefined8 *puVar5;
  ulong local_58 [2];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (puVar5 != (undefined8 *)0x0) {
    uVar3 = *param_2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar3;
    return;
  }
  FUN_004f4324(local_58,"in ");
                    /* try { // try from 00525ad0 to 00525ad7 has its CatchHandler @ 00525b58 */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)local_58);
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  lVar4 = *(long *)(param_1 + 0x10);
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  cVar1 = lVar4 != 0;
  if (puVar5 != (undefined8 *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_00525b38;
                    /* try { // try from 00525b20 to 00525b43 has its CatchHandler @ 00525b44 */
    puVar5 = param_2;
    FUN_00524c8c(&local_40,lVar4,param_2,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_00524c38(&local_40,param_2,puVar5,param_4,param_5,param_6,param_7,param_8);
  lVar4 = extraout_x1;
LAB_00525b38:
  uVar3 = FUN_00524cec(&local_40,lVar4,puVar5,param_2,param_5,param_6,param_7,param_8);
                    /* catch() { ... } // from try @ 00525b20 with catch @ 00525b44 */
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 00525b74  std::__ndk1::__fs::filesystem::directory_iterator::__increment  size=196

/* std::__ndk1::__fs::filesystem::directory_iterator::__increment(std::__ndk1::error_code*) */

directory_iterator * __thiscall
std::__ndk1::__fs::filesystem::directory_iterator::__increment
          (directory_iterator *this,undefined4 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  directory_iterator *this_00;
  long lVar2;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  int local_50 [2];
  __system_error_category *local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_40 = "directory_iterator::operator++()";
  this_00 = this;
  puStack_38 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    this_00 = (directory_iterator *)
              __system_error_category::__system_error_category((__system_error_category *)this);
    *(directory_iterator **)(param_1 + 2) = this_00;
  }
  local_50[0] = 0;
  local_48 = __system_error_category::__system_error_category((__system_error_category *)this_00);
  bVar1 = FUN_00525c54(*(undefined8 **)this,(ulong *)local_50);
  if (!bVar1) {
    lVar2 = *(long *)this;
    local_60 = *(void **)(lVar2 + 0x18);
    uStack_68 = *(undefined8 *)(lVar2 + 0x10);
    local_70 = *(ulong *)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    if (lVar2 != 0) {
      std::__ndk1::__shared_weak_count::__release_shared();
    }
    if (local_50[0] != 0) {
                    /* try { // try from 00525bfc to 00525c13 has its CatchHandler @ 00525c38 */
      FUN_00525e6c((long)&local_40,(undefined8 *)local_50,"at root \"%s\"",(byte *)&local_70,param_4
                   ,param_5,param_6,param_7);
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  return this;
}


// ==== 00525c54  FUN_00525c54  size=508

bool FUN_00525c54(undefined8 *param_1,ulong *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  __system_error_category *this;
  __system_error_category *p_Var5;
  dirent *this_00;
  size_t sVar6;
  __generic_error_category *p_Var7;
  undefined1 uVar8;
  DIR *pDVar9;
  char cVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  char *local_80;
  size_t sStack_78;
  undefined8 local_70;
  char *local_68;
  size_t local_60;
  char local_58;
  
  this = (__system_error_category *)__errno();
  pDVar9 = (DIR *)*param_1;
  *(undefined4 *)&this->vftablePtr = 0;
  *(undefined4 *)param_2 = 0;
  p_Var5 = std::__ndk1::__system_error_category::__system_error_category(this);
  param_2[1] = (ulong)p_Var5;
  this_00 = readdir(pDVar9);
  if (this_00 != (dirent *)0x0) {
    do {
      uVar4 = this_00->d_type - 1;
      if (uVar4 < 0xc) {
        cVar10 = (&DAT_002510c0)[(char)uVar4];
      }
      else {
        cVar10 = '\0';
      }
      pcVar1 = this_00->d_name;
      local_68 = pcVar1;
      sVar6 = strlen(pcVar1);
      local_80 = pcVar1;
      sStack_78 = sVar6;
      local_60 = sVar6;
      local_58 = cVar10;
      if (sVar6 == 1) {
        uVar4 = FUN_0052567c(&local_80,".",1);
        if (uVar4 != 0) {
          sVar6 = 1;
          goto LAB_00525d74;
        }
      }
      else if ((sVar6 != 2) || (uVar4 = FUN_0052567c(&local_80,"..",2), sVar6 = 2, uVar4 != 0))
      goto LAB_00525d74;
      pDVar9 = (DIR *)*param_1;
      *(undefined4 *)&this->vftablePtr = 0;
      *(undefined4 *)param_2 = 0;
      p_Var5 = std::__ndk1::__system_error_category::__system_error_category
                         ((__system_error_category *)(ulong)uVar4);
      param_2[1] = (ulong)p_Var5;
      this_00 = readdir(pDVar9);
    } while (this_00 != (dirent *)0x0);
  }
  uVar4 = *(uint *)&this->vftablePtr;
  if (uVar4 != 0) {
    p_Var7 = std::__ndk1::__generic_error_category::__generic_error_category
                       ((__generic_error_category *)this_00);
    *param_2 = (ulong)uVar4;
    param_2[1] = (ulong)p_Var7;
  }
  sVar6 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  local_58 = '\0';
LAB_00525d74:
  bVar3 = (int)*param_2 == 0;
  if (bVar3 && sVar6 != 0) {
    FUN_00526944(local_98,&local_68);
                    /* try { // try from 00525da8 to 00525db7 has its CatchHandler @ 00525e50 */
    FUN_00520808((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_80,param_1 + 1,(path *)local_98);
    cVar10 = local_58;
    uVar8 = 1;
    if (local_58 != '\x03') {
      uVar8 = 2;
    }
    uVar2 = 0;
    if (local_58 != '\0') {
      uVar2 = uVar8;
    }
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      operator_delete((void *)param_1[6]);
    }
    pcVar1 = local_80;
    local_80 = (char *)((ulong)local_80 & 0xffffffffffff0000);
    *(char *)(param_1 + 0xd) = cVar10;
    param_1[6] = local_70;
    param_1[5] = sStack_78;
    param_1[4] = pcVar1;
    param_1[10] = 0;
    param_1[0xb] = 0x8000000000000000;
    param_1[8] = 0xffffffffffffffff;
    param_1[9] = 0xffffffffffffffff;
    *(undefined1 *)((long)param_1 + 0x69) = uVar2;
    param_1[0xc] = 0xffff0000ffff;
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
  }
  else {
    FUN_005268f0(param_1);
  }
  return bVar3 && sVar6 != 0;
}


// ==== 00525e6c  FUN_00525e6c  size=372

void FUN_00525e6c(long param_1,undefined8 *param_2,undefined8 param_3,byte *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  byte local_a0 [16];
  void *local_90;
  ulong local_88 [2];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (puVar6 != (undefined8 *)0x0) {
    uVar3 = *param_2;
    puVar6[1] = param_2[1];
    *puVar6 = uVar3;
    return;
  }
  uVar3 = param_3;
  pbVar5 = param_4;
  FUN_004f4324(local_88,"in ");
                    /* try { // try from 00525ec0 to 00525ec7 has its CatchHandler @ 0052601c */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)local_88);
  local_60 = (void *)puVar2[2];
  uStack_68 = puVar2[1];
  local_70 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00525ee0 to 00525eef has its CatchHandler @ 00526004 */
  puVar2 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)&local_70);
  local_40 = (void *)puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  pbVar7 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar7 = param_4 + 1;
  }
                    /* try { // try from 00525f1c to 00525f27 has its CatchHandler @ 00525fec */
  FUN_00526a7c(local_a0,local_50,param_3,pbVar7,uVar3,pbVar5,param_5,param_6,param_7,param_8);
                    /* try { // try from 00525f28 to 00525f37 has its CatchHandler @ 00525fd4 */
  FUN_00524bf4((undefined8 *)local_38,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_50,local_a0);
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  lVar4 = *(long *)(param_1 + 0x10);
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  cVar1 = lVar4 != 0;
  if (puVar6 != (undefined8 *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_00525fb4;
                    /* try { // try from 00525f9c to 00525fbf has its CatchHandler @ 00525fc0 */
    puVar6 = param_2;
    FUN_00524c8c(local_38,lVar4,param_2,pbVar5,param_5,param_6,param_7,param_8);
  }
  FUN_00524c38(local_38,param_2,puVar6,pbVar5,param_5,param_6,param_7,param_8);
  lVar4 = extraout_x1;
LAB_00525fb4:
  uVar3 = FUN_00524cec(local_38,lVar4,puVar6,param_2,param_5,param_6,param_7,param_8);
                    /* catch() { ... } // from try @ 00525f9c with catch @ 00525fc0 */
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 00526038  std::__ndk1::__fs::filesystem::directory_iterator::__dereference  size=12

/* std::__ndk1::__fs::filesystem::directory_iterator::__dereference() const */

long __thiscall
std::__ndk1::__fs::filesystem::directory_iterator::__dereference(directory_iterator *this)

{
  return *(long *)this + 0x20;
}


// ==== 00526044  std::__ndk1::__fs::filesystem::recursive_directory_iterator::recursive_directory_iterator  size=292

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::recursive_directory_iterator(std::__ndk1::__fs::filesystem::path
   const&, std::__ndk1::__fs::filesystem::directory_options, std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::recursive_directory_iterator
          (recursive_directory_iterator *this,byte *param_1,uint param_2,undefined4 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  recursive_directory_iterator *this_00;
  undefined8 *puVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int local_e0 [2];
  __system_error_category *local_d8;
  char *local_d0;
  undefined4 *puStack_c8;
  byte *local_c0;
  undefined8 uStack_b8;
  long local_b0 [15];
  long local_38;
  
  piVar3 = local_e0;
  lVar1 = tpidr_el0;
  uVar6 = (ulong)param_2;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  uStack_b8 = 0;
  this[0x10] = (recursive_directory_iterator)0x1;
  local_d0 = "recursive_directory_iterator";
  this_00 = this;
  puStack_c8 = param_3;
  local_c0 = param_1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    this_00 = (recursive_directory_iterator *)
              __system_error_category::__system_error_category((__system_error_category *)this);
    *(recursive_directory_iterator **)(param_3 + 2) = this_00;
  }
  local_e0[0] = 0;
  local_d8 = __system_error_category::__system_error_category((__system_error_category *)this_00);
                    /* try { // try from 005260a8 to 005260bb has its CatchHandler @ 0052616c */
  FUN_00526194(local_b0,param_1,param_2,(ulong *)local_e0);
                    /* try { // try from 005260c4 to 005260cf has its CatchHandler @ 00526174 */
  if (((local_e0[0] == 0) ||
      (FUN_00525a84((long)&local_d0,(undefined8 *)local_e0,uVar6,piVar3,param_4,param_5,param_6,
                    param_7), local_e0[0] == 0)) && (local_b0[0] != 0)) {
                    /* try { // try from 005260e0 to 005260e7 has its CatchHandler @ 00526168 */
    puVar2 = (undefined8 *)operator_new(0x50);
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0053f9e8;
    lVar4 = *(long *)(this + 8);
    puVar2[9] = 0;
    puVar5 = puVar2 + 3;
    puVar2[4] = 0;
    *puVar5 = 0;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[8] = 0;
    puVar2[7] = 0;
    *(undefined8 **)this = puVar5;
    *(undefined8 **)(this + 8) = puVar2;
    if (lVar4 != 0) {
      std::__ndk1::__shared_weak_count::__release_shared();
      puVar5 = *(undefined8 **)this;
    }
    *(char *)(puVar5 + 6) = (char)param_2;
                    /* try { // try from 00526130 to 00526137 has its CatchHandler @ 00526174 */
    FUN_00526dcc(*(long **)this,local_b0);
  }
  FUN_00526280(local_b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00526194  FUN_00526194  size=192

undefined8 * FUN_00526194(undefined8 *param_1,byte *param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  bool bVar2;
  DIR *pDVar3;
  __generic_error_category *p_Var4;
  byte *__name;
  
  *param_1 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 1));
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[0xc] = 0xffff0000ffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0x8000000000000000;
  __name = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __name = param_2 + 1;
  }
  pDVar3 = opendir((char *)__name);
  *param_1 = pDVar3;
  if (pDVar3 == (DIR *)0x0) {
    p_Var4 = (__generic_error_category *)__errno();
    uVar1 = *(uint *)&p_Var4->vftablePtr;
    p_Var4 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var4);
    *param_4 = (ulong)uVar1;
    param_4[1] = (ulong)p_Var4;
    if (((param_3 >> 1 & 1) != 0) && (uVar1 == 0xd)) {
      *(undefined4 *)param_4 = 0;
      p_Var4 = (__generic_error_category *)
               std::__ndk1::__system_error_category::__system_error_category
                         ((__system_error_category *)p_Var4);
      param_4[1] = (ulong)p_Var4;
    }
  }
  else {
                    /* try { // try from 00526208 to 00526213 has its CatchHandler @ 00526254 */
    bVar2 = FUN_00525c54(param_1,param_4);
    p_Var4 = (__generic_error_category *)(ulong)bVar2;
  }
  return p_Var4;
}


// ==== 00526280  FUN_00526280  size=68

void FUN_00526280(long *param_1)

{
  if (*param_1 != 0) {
    FUN_005268f0(param_1);
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    operator_delete((void *)param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  operator_delete((void *)param_1[3]);
  return;
}


// ==== 005262c4  std::__ndk1::__fs::filesystem::recursive_directory_iterator::__pop  size=108

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::__pop(std::__ndk1::error_code*) */

void __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::__pop
          (recursive_directory_iterator *this,undefined4 *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  __system_error_category *p_Var1;
  long lVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    p_Var1 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(param_1 + 2) = p_Var1;
  }
  FUN_005272e8(*(long *)this);
  if (*(long *)(*(long *)this + 0x28) != 0) {
    __advance(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if (lVar2 != 0) {
    std::__ndk1::__shared_weak_count::__release_shared();
    return;
  }
  return;
}


// ==== 00526330  std::__ndk1::__fs::filesystem::recursive_directory_iterator::__advance  size=380

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::__advance(std::__ndk1::error_code*)
    */

void __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::__advance
          (recursive_directory_iterator *this,undefined4 *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  bool bVar1;
  recursive_directory_iterator *this_00;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  int local_60 [2];
  __system_error_category *local_58;
  char *local_50;
  undefined4 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_40 = 0;
  uStack_38 = 0;
  local_50 = "recursive_directory_iterator::operator++()";
  this_00 = this;
  puStack_48 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    this_00 = (recursive_directory_iterator *)
              __system_error_category::__system_error_category((__system_error_category *)this);
    *(recursive_directory_iterator **)(param_1 + 2) = this_00;
  }
  lVar4 = *(long *)this;
  local_60[0] = 0;
  local_58 = __system_error_category::__system_error_category((__system_error_category *)this_00);
  lVar2 = *(long *)(lVar4 + 0x28);
  if (lVar2 != 0) {
    do {
      uVar3 = (lVar2 + *(long *)(lVar4 + 0x20)) - 1;
      bVar1 = FUN_00525c54((undefined8 *)
                           (*(long *)(*(long *)(lVar4 + 8) + (uVar3 / 0x24) * 8) +
                           (uVar3 % 0x24) * 0x70),(ulong *)local_60);
      if (bVar1) {
        return;
      }
      if (local_60[0] != 0) {
        lVar2 = *(long *)(lVar4 + 0x28) + -1;
        goto LAB_00526410;
      }
      FUN_005272e8(lVar4);
      lVar2 = *(long *)(lVar4 + 0x28);
    } while (lVar2 != 0);
    if (local_60[0] != 0) {
      lVar2 = -1;
LAB_00526410:
      uVar3 = lVar2 + *(long *)(lVar4 + 0x20);
      lVar2 = *(long *)(*(long *)(lVar4 + 8) + (uVar3 / 0x24) * 8) + (uVar3 % 0x24) * 0x70;
      uStack_78 = *(undefined8 *)(lVar2 + 0x10);
      local_80 = *(ulong *)(lVar2 + 8);
      local_70 = *(void **)(lVar2 + 0x18);
      *(undefined8 *)(lVar2 + 0x10) = 0;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined8 *)(lVar2 + 8) = 0;
      lVar2 = *(long *)(this + 8);
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      if (lVar2 != 0) {
        std::__ndk1::__shared_weak_count::__release_shared();
      }
                    /* try { // try from 00526470 to 00526487 has its CatchHandler @ 005264ac */
      FUN_00525e6c((long)&local_50,(undefined8 *)local_60,"at root \"%s\"",(byte *)&local_80,param_4
                   ,param_5,param_6,param_7);
      if ((local_80 & 1) == 0) {
        return;
      }
      operator_delete(local_70);
      return;
    }
  }
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if (lVar2 != 0) {
    std::__ndk1::__shared_weak_count::__release_shared();
  }
  return;
}


// ==== 005264c8  std::__ndk1::__fs::filesystem::recursive_directory_iterator::options  size=12

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::options() const */

undefined1 __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::options
          (recursive_directory_iterator *this)

{
  return *(undefined1 *)(*(long *)this + 0x30);
}


// ==== 005264d4  std::__ndk1::__fs::filesystem::recursive_directory_iterator::depth  size=16

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::depth() const */

int __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::depth
          (recursive_directory_iterator *this)

{
  return *(int *)(*(long *)this + 0x28) + -1;
}


// ==== 005264e4  std::__ndk1::__fs::filesystem::recursive_directory_iterator::__dereference  size=76

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::__dereference() const */

long __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::__dereference
          (recursive_directory_iterator *this)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)this;
  uVar2 = (*(long *)(lVar1 + 0x28) + *(long *)(lVar1 + 0x20)) - 1;
  return *(long *)(*(long *)(lVar1 + 8) + (uVar2 / 0x24) * 8) + (uVar2 % 0x24) * 0x70 + 0x20;
}


// ==== 00526530  std::__ndk1::__fs::filesystem::recursive_directory_iterator::__increment  size=104

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::__increment(std::__ndk1::error_code*)
    */

recursive_directory_iterator * __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::__increment
          (recursive_directory_iterator *this,int *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __system_error_category *p_Var1;
  ulong uVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    p_Var1 = __system_error_category::__system_error_category((__system_error_category *)this);
    *(__system_error_category **)(param_1 + 2) = p_Var1;
  }
  if ((this[0x10] == (recursive_directory_iterator)0x0) ||
     ((uVar2 = __try_recursion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7),
      (uVar2 & 1) == 0 && ((param_1 == (int *)0x0 || (*param_1 == 0)))))) {
    this[0x10] = (recursive_directory_iterator)0x1;
    __advance(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return this;
}


// ==== 00526598  std::__ndk1::__fs::filesystem::recursive_directory_iterator::__try_recursion  size=500

/* std::__ndk1::__fs::filesystem::recursive_directory_iterator::__try_recursion(std::__ndk1::error_code*)
    */

void __thiscall
std::__ndk1::__fs::filesystem::recursive_directory_iterator::__try_recursion
          (recursive_directory_iterator *this,undefined4 *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  recursive_directory_iterator *this_00;
  __system_error_category *p_Var4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_f0;
  __system_error_category *local_e8;
  char *local_e0;
  undefined4 *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_e0 = "recursive_directory_iterator::operator++()";
  local_d0 = 0;
  uStack_c8 = 0;
  this_00 = this;
  puStack_d8 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    this_00 = (recursive_directory_iterator *)
              __system_error_category::__system_error_category((__system_error_category *)this);
    *(recursive_directory_iterator **)(param_1 + 2) = this_00;
  }
  lVar6 = *(long *)this;
  bVar3 = *(byte *)(lVar6 + 0x30);
  uVar7 = (*(long *)(lVar6 + 0x28) + *(long *)(lVar6 + 0x20)) - 1;
  uVar8 = uVar7 % 0x24;
  lVar6 = *(long *)(*(long *)(lVar6 + 8) + (uVar7 / 0x24) * 8);
  local_f0._0_4_ = 0;
  local_e8 = __system_error_category::__system_error_category((__system_error_category *)this_00);
  pbVar1 = (byte *)(lVar6 + uVar8 * 0x70 + 0x20);
  if ((bVar3 & 1) == 0) {
    bVar3 = FUN_005267b8(pbVar1,&local_f0,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    bVar3 = FUN_0052686c(pbVar1,&local_f0,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  p_Var4 = (__system_error_category *)(ulong)bVar3;
  if ((int)local_f0 == 0) {
LAB_00526674:
    if (bVar3 == 2) {
      FUN_00526194(&local_c0,(byte *)(lVar6 + uVar8 * 0x70 + 0x20),
                   (uint)*(byte *)(*(long *)this + 0x30),&local_f0);
      if (local_c0 != 0) {
                    /* try { // try from 005266ac to 005266b3 has its CatchHandler @ 0052678c */
        FUN_00526dcc(*(long **)this,&local_c0);
        FUN_00526280((long *)&local_c0);
        uVar5 = 1;
        goto LAB_00526760;
      }
      p_Var4 = (__system_error_category *)FUN_00526280((long *)&local_c0);
      if ((int)local_f0 != 0) goto LAB_005266d4;
    }
  }
  else {
    if (bVar3 != 0) {
      local_f0._0_4_ = 0;
      p_Var4 = __system_error_category::__system_error_category(p_Var4);
      local_e8 = p_Var4;
      if ((int)local_f0 == 0) goto LAB_00526674;
    }
LAB_005266d4:
    if (((int)local_f0 == 0xd) && ((*(byte *)(*(long *)this + 0x30) >> 1 & 1) != 0)) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = 0;
        p_Var4 = __system_error_category::__system_error_category(p_Var4);
        uVar5 = 0;
        *(__system_error_category **)(param_1 + 2) = p_Var4;
        goto LAB_00526760;
      }
    }
    else {
      lVar6 = lVar6 + uVar8 * 0x70;
      local_b0 = *(void **)(lVar6 + 0x30);
      uStack_b8 = *(undefined8 *)(lVar6 + 0x28);
      local_c0 = *(ulong *)(lVar6 + 0x20);
      *(undefined8 *)(lVar6 + 0x28) = 0;
      *(undefined8 *)(lVar6 + 0x30) = 0;
      *(undefined8 *)(lVar6 + 0x20) = 0;
      lVar6 = *(long *)(this + 8);
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      if (lVar6 != 0) {
        std::__ndk1::__shared_weak_count::__release_shared();
      }
                    /* try { // try from 00526734 to 0052674b has its CatchHandler @ 0052679c */
      FUN_00525e6c((long)&local_e0,&local_f0,"attempting recursion into \"%s\"",(byte *)&local_c0,
                   param_4,param_5,param_6,param_7);
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
    }
  }
  uVar5 = 0;
LAB_00526760:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 005267b8  FUN_005267b8  size=180

byte FUN_005267b8(byte *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  __system_error_category *p_Var2;
  __generic_error_category *p_Var3;
  byte local_18 [8];
  
  uVar1 = 1 << (ulong)(param_1[0x49] & 0x1f);
  if ((uVar1 & 0x1a) == 0) {
    if ((uVar1 & 0x24) == 0) {
      std::__ndk1::__fs::filesystem::__symlink_status
                (local_18,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      if (param_2 != (undefined8 *)0x0) {
        if ((byte)(param_1[0x48] + 1) < 2) {
          p_Var3 = std::__ndk1::__generic_error_category::__generic_error_category
                             ((__generic_error_category *)param_1);
          *param_2 = 2;
        }
        else {
          *(undefined4 *)param_2 = 0;
          p_Var3 = (__generic_error_category *)
                   std::__ndk1::__system_error_category::__system_error_category
                             ((__system_error_category *)param_1);
        }
        param_2[1] = p_Var3;
      }
      local_18[0] = param_1[0x48];
    }
  }
  else if (param_2 == (undefined8 *)0x0) {
    local_18[0] = 3;
  }
  else {
    *(undefined4 *)param_2 = 0;
    p_Var2 = std::__ndk1::__system_error_category::__system_error_category
                       ((__system_error_category *)param_1);
    local_18[0] = 3;
    param_2[1] = p_Var2;
  }
  return local_18[0];
}


// ==== 0052686c  FUN_0052686c  size=132

byte FUN_0052686c(byte *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __generic_error_category *p_Var1;
  byte local_18 [8];
  
  if ((1 << (ulong)(param_1[0x49] & 0x1f) & 0x13U) == 0) {
    if (param_2 != (undefined8 *)0x0) {
      if ((byte)(param_1[0x48] + 1) < 2) {
        p_Var1 = std::__ndk1::__generic_error_category::__generic_error_category
                           ((__generic_error_category *)param_1);
        *param_2 = 2;
      }
      else {
        *(undefined4 *)param_2 = 0;
        p_Var1 = (__generic_error_category *)
                 std::__ndk1::__system_error_category::__system_error_category
                           ((__system_error_category *)param_1);
      }
      param_2[1] = p_Var1;
    }
    local_18[0] = param_1[0x48];
  }
  else {
    std::__ndk1::__fs::filesystem::__status
              (local_18,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return local_18[0];
}


// ==== 005268f0  FUN_005268f0  size=84

undefined1  [16] FUN_005268f0(undefined8 *param_1)

{
  int iVar1;
  __generic_error_category *p_Var2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  p_Var2 = (__generic_error_category *)
           std::__ndk1::__system_error_category::__system_error_category
                     ((__system_error_category *)param_1);
  iVar1 = closedir((DIR *)*param_1);
  if (iVar1 == -1) {
    p_Var2 = (__generic_error_category *)__errno();
    uVar3 = (ulong)*(uint *)&p_Var2->vftablePtr;
    p_Var2 = std::__ndk1::__generic_error_category::__generic_error_category(p_Var2);
  }
  else {
    uVar3 = 0;
  }
  *param_1 = 0;
  auVar4._8_8_ = p_Var2;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ==== 00526944  FUN_00526944  size=48

void FUN_00526944(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
                    /* try { // try from 00526960 to 00526967 has its CatchHandler @ 00526974 */
  FUN_004c318c(param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_2,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               *param_2 + param_2[1]);
  return;
}


// ==== 00526990  FUN_00526990  size=80

void FUN_00526990(long *param_1,undefined8 param_2,byte *param_3,byte *param_4,ulong *param_5)

{
  undefined8 *puVar1;
  undefined8 extraout_x1;
  
  puVar1 = (undefined8 *)operator_new(0x90);
                    /* try { // try from 005269b8 to 005269c7 has its CatchHandler @ 005269e0 */
  FUN_005269f4(puVar1,extraout_x1,param_3,param_4,param_5);
  *param_1 = (long)(puVar1 + 4);
  param_1[1] = (long)puVar1;
  return;
}


// ==== 005269f4  FUN_005269f4  size=56

void FUN_005269f4(undefined8 *param_1,undefined8 param_2,byte *param_3,byte *param_4,ulong *param_5)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0053f998;
                    /* try { // try from 00526a18 to 00526a1f has its CatchHandler @ 00526a2c */
  FUN_00526194(param_1 + 4,param_3,(uint)*param_4,param_5);
  return;
}


// ==== 00526a40  FUN_00526a40  size=16

void FUN_00526a40(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f998;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00526a50  FUN_00526a50  size=36

void FUN_00526a50(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f998;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00526a74  FUN_00526a74  size=8

void FUN_00526a74(long param_1)

{
  FUN_00526280((long *)(param_1 + 0x20));
  return;
}


// ==== 00526a7c  FUN_00526a7c  size=380

void FUN_00526a7c(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  undefined1 auStack_1f0 [8];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined1 **ppuStack_1a8;
  undefined1 *puStack_1a0;
  undefined8 uStack_198;
  undefined1 *local_170;
  undefined1 **ppuStack_168;
  undefined1 *puStack_160;
  undefined8 uStack_158;
  undefined1 auStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uStack_198 = 0xffffff80ffffffc8;
  uStack_158 = 0xffffff80ffffffc8;
                    /* try { // try from 00526b00 to 00526bcb has its CatchHandler @ 00526bf8 */
  local_1e8 = param_4;
  uStack_1e0 = param_5;
  local_1d8 = param_6;
  uStack_1d0 = param_7;
  local_1c8 = param_8;
  uStack_1c0 = param_9;
  local_1b8 = param_10;
  local_1b0 = (undefined1 *)register0x00000008;
  ppuStack_1a8 = &local_1b0;
  puStack_1a0 = auStack_1f0;
  local_170 = (undefined1 *)register0x00000008;
  ppuStack_168 = &local_1b0;
  puStack_160 = auStack_1f0;
  uVar2 = __vsnprintf_chk(auStack_148,0x100,0,0x100,param_3,&local_170,param_9,param_10,param_2);
  if (uVar2 != 0) {
    lVar4 = (long)(int)uVar2;
    if (uVar2 < 0x100) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)param_1,(ulong)auStack_148);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      __grow_by((ulong)param_1,0x16,lVar4 - 0x16,0,0,0);
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar3 = param_1 + 1;
      }
      if ((*param_1 & 1) == 0) {
        *param_1 = (byte)(uVar2 << 1);
      }
      else {
        *(long *)(param_1 + 8) = lVar4;
      }
      pbVar3[lVar4] = 0;
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar3 = param_1 + 1;
      }
      uStack_158 = 0xffffff80ffffffc8;
      local_170 = (undefined1 *)register0x00000008;
      ppuStack_168 = &local_1b0;
      puStack_160 = auStack_1f0;
      __vsnprintf_chk(pbVar3,lVar4 + 1,0,0xffffffffffffffff,param_3,&local_170);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00526c14  FUN_00526c14  size=16

void FUN_00526c14(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f9e8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00526c24  FUN_00526c24  size=36

void FUN_00526c24(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0053f9e8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00526c48  FUN_00526c48  size=8

void FUN_00526c48(long param_1)

{
  FUN_00526c50((undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00526c50  FUN_00526c50  size=56

void FUN_00526c50(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_00526c88((long)param_1);
  puVar1 = (undefined8 *)param_1[2];
  for (puVar2 = (undefined8 *)param_1[1]; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_00526d9c(param_1);
  return;
}


// ==== 00526c88  FUN_00526c88  size=276

void FUN_00526c88(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 != puVar1) {
    uVar5 = *(ulong *)(param_1 + 0x20);
    uVar3 = *(long *)(param_1 + 0x28) + uVar5;
    plVar7 = puVar1 + uVar5 / 0x24;
    plVar6 = (long *)(*plVar7 + (uVar5 % 0x24) * 0x70);
    plVar8 = (long *)(puVar1[uVar3 / 0x24] + (uVar3 % 0x24) * 0x70);
    if (plVar6 != plVar8) {
      do {
        FUN_00526280(plVar6);
        plVar6 = plVar6 + 0xe;
        if ((long)plVar6 - *plVar7 == 0xfc0) {
          plVar7 = plVar7 + 1;
          plVar6 = (long *)*plVar7;
        }
      } while (plVar6 != plVar8);
      puVar1 = *(undefined8 **)(param_1 + 8);
      puVar4 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar3 = (long)puVar4 - (long)puVar1;
  while (0x10 < uVar3) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar1;
    uVar3 = *(long *)(param_1 + 0x10) - (long)puVar1;
  }
  if (uVar3 >> 3 == 1) {
    uVar2 = 0x12;
  }
  else {
    if (uVar3 >> 3 != 2) {
      return;
    }
    uVar2 = 0x24;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  return;
}


// ==== 00526d9c  FUN_00526d9c  size=48

void FUN_00526d9c(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[2];
  if (lVar1 != param_1[1]) {
    param_1[2] = lVar1 + ((param_1[1] - lVar1) + 7U & 0xfffffffffffffff8);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 00526dcc  FUN_00526dcc  size=228

void FUN_00526dcc(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar2 = param_1[1];
  uVar1 = 0;
  if (param_1[2] != lVar2) {
    uVar1 = (param_1[2] - lVar2 >> 3) * 0x24 - 1;
  }
  uVar4 = param_1[5] + param_1[4];
  if (uVar1 == uVar4) {
    FUN_00526eb0(param_1);
    lVar2 = param_1[1];
    uVar4 = param_1[5] + param_1[4];
  }
  puVar3 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x24) * 8) + (uVar4 % 0x24) * 0x70);
  *puVar3 = *param_2;
  uVar6 = param_2[2];
  uVar5 = param_2[1];
  puVar3[3] = param_2[3];
  puVar3[2] = uVar6;
  puVar3[1] = uVar5;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar6 = param_2[5];
  uVar5 = param_2[4];
  param_2[1] = 0;
  puVar3[6] = param_2[6];
  puVar3[5] = uVar6;
  puVar3[4] = uVar5;
  uVar7 = param_2[8];
  uVar6 = param_2[0xb];
  uVar5 = param_2[10];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  uVar9 = param_2[0xd];
  uVar8 = param_2[0xc];
  puVar3[9] = param_2[9];
  puVar3[8] = uVar7;
  puVar3[0xb] = uVar6;
  puVar3[10] = uVar5;
  puVar3[0xd] = uVar9;
  puVar3[0xc] = uVar8;
  *param_2 = 0;
  param_1[5] = param_1[5] + 1;
  return;
}


// ==== 00526eb0  FUN_00526eb0  size=404

void FUN_00526eb0(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *local_50;
  void *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  void *local_30;
  long *local_28;
  
  if ((ulong)param_1[4] < 0x24) {
    local_28 = param_1 + 3;
    lVar3 = *local_28;
    lVar5 = lVar3 - *param_1;
    uVar6 = param_1[2] - param_1[1] >> 3;
    if ((ulong)(lVar5 >> 3) <= uVar6) {
      uVar4 = lVar5 >> 2;
      if (lVar3 == *param_1) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002ba7f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_48 = operator_new(uVar4 << 3);
      local_40 = (undefined8 *)((long)local_48 + uVar6 * 8);
      local_30 = (void *)((long)local_48 + uVar4 * 8);
      puStack_38 = local_40;
                    /* try { // try from 00526f68 to 00526f6f has its CatchHandler @ 00527054 */
      local_50 = operator_new(0xfc0);
                    /* try { // try from 00526f78 to 00526f83 has its CatchHandler @ 00527044 */
      FUN_00527090(&local_48,&local_50);
      puVar7 = (undefined8 *)param_1[2];
      lVar3 = -7 - (long)puVar7;
      while (puVar7 != (undefined8 *)param_1[1]) {
        puVar7 = puVar7 + -1;
        lVar3 = lVar3 + 8;
                    /* try { // try from 00526fa4 to 00526faf has its CatchHandler @ 00527058 */
        FUN_005271b8((long *)&local_48,puVar7);
      }
      pvVar2 = (void *)*param_1;
      *param_1 = (long)local_48;
      puVar1 = (undefined8 *)param_1[2];
      lVar5 = param_1[3];
      param_1[2] = (long)puStack_38;
      param_1[1] = (long)local_40;
      param_1[3] = (long)local_30;
      puStack_38 = puVar1;
      if (puVar7 != puVar1) {
        puStack_38 = (undefined8 *)((long)puVar1 + (-(long)puVar1 - lVar3 & 0xfffffffffffffff8U));
      }
      if (pvVar2 == (void *)0x0) {
        return;
      }
      local_48 = pvVar2;
      local_40 = puVar7;
      local_30 = (void *)lVar5;
      operator_delete(pvVar2);
      return;
    }
    if (lVar3 != param_1[2]) {
      local_48 = operator_new(0xfc0);
      FUN_00527090(param_1,&local_48);
      return;
    }
    local_48 = operator_new(0xfc0);
    FUN_005271b8(param_1,&local_48);
    local_48 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x24;
    local_48 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00527090(param_1,&local_48);
  return;
}


// ==== 00527090  FUN_00527090  size=296

void FUN_00527090(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  size_t __n;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[2];
  if (puVar9 == (undefined8 *)param_1[3]) {
    puVar8 = (undefined8 *)*param_1;
    __src = (undefined8 *)param_1[1];
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      uVar5 = (long)puVar9 - (long)puVar8 >> 2;
      if ((long)puVar9 - (long)puVar8 == 0) {
        uVar5 = 1;
      }
      if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002ba7f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar3 = operator_new(uVar5 << 3);
      uVar2 = (long)puVar9 - (long)__src;
      puVar1 = (undefined8 *)((long)pvVar3 + (uVar5 & 0x7ffffffffffffffc) * 2);
      puVar9 = puVar1;
      if (uVar2 != 0) {
        puVar9 = (undefined8 *)((long)puVar1 + (uVar2 & 0xfffffffffffffff8));
        lVar6 = ((long)uVar2 >> 3) << 3;
        puVar7 = puVar1;
        do {
          lVar6 = lVar6 + -8;
          *puVar7 = *__src;
          puVar7 = puVar7 + 1;
          __src = __src + 1;
        } while (lVar6 != 0);
      }
      *param_1 = pvVar3;
      param_1[1] = puVar1;
      param_1[2] = puVar9;
      param_1[3] = (void *)((long)pvVar3 + uVar5 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = (undefined8 *)param_1[2];
      }
    }
    else {
      lVar4 = (long)__src - (long)puVar8 >> 3;
      lVar6 = lVar4 + 2;
      if (-1 < lVar4 + 1) {
        lVar6 = lVar4 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9;
      if (__n != 0) {
        memmove(__src + -(lVar6 >> 1),__src,__n);
        puVar8 = (undefined8 *)param_1[1];
      }
      puVar9 = (undefined8 *)((long)(__src + -(lVar6 >> 1)) + __n);
      param_1[1] = puVar8 + -(lVar6 >> 1);
      param_1[2] = puVar9;
    }
  }
  *puVar9 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


// ==== 005271b8  FUN_005271b8  size=304

void FUN_005271b8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *__src;
  undefined8 *__dest;
  
  __src = (undefined8 *)param_1[1];
  __dest = __src;
  if (__src == (undefined8 *)*param_1) {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    if (uVar1 < uVar2) {
      lVar4 = (long)(uVar2 - uVar1) >> 3;
      lVar7 = lVar4 + 2;
      if (-1 < lVar4 + 1) {
        lVar7 = lVar4 + 1;
      }
      __n = uVar1 - (long)__src;
      __dest = (undefined8 *)(uVar1 + (lVar7 >> 1) * 8);
      if (__n != 0) {
        __dest = (undefined8 *)((long)__dest - __n);
        memmove(__dest,__src,__n);
        __src = (undefined8 *)param_1[2];
      }
      param_1[1] = (long)__dest;
      param_1[2] = (long)(__src + (lVar7 >> 1));
    }
    else {
      uVar5 = (long)(uVar2 - (long)__src) >> 2;
      if (uVar2 - (long)__src == 0) {
        uVar5 = 1;
      }
      if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002ba7f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar3 = operator_new(uVar5 << 3);
      uVar1 = uVar1 - (long)__src;
      __dest = (undefined8 *)((long)pvVar3 + (uVar5 * 2 + 6 & 0xfffffffffffffff8));
      puVar6 = __dest;
      if (uVar1 != 0) {
        puVar6 = (undefined8 *)((long)__dest + (uVar1 & 0xfffffffffffffff8));
        lVar7 = ((long)uVar1 >> 3) << 3;
        puVar8 = __dest;
        puVar9 = __src;
        do {
          lVar7 = lVar7 + -8;
          *puVar8 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar7 != 0);
      }
      *param_1 = (long)pvVar3;
      param_1[1] = (long)__dest;
      param_1[2] = (long)puVar6;
      param_1[3] = (long)((long)pvVar3 + uVar5 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        __dest = (undefined8 *)param_1[1];
      }
    }
  }
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


// ==== 005272e8  FUN_005272e8  size=104

byte FUN_005272e8(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20)) - 1;
  FUN_00526280((long *)(*(long *)(*(long *)(param_1 + 8) + (uVar2 / 0x24) * 8) +
                       (uVar2 % 0x24) * 0x70));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  bVar1 = FUN_00527350(param_1,1);
  return bVar1;
}


// ==== 00527350  FUN_00527350  size=120

byte FUN_00527350(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = 0;
  if (lVar2 != *(long *)(param_1 + 8)) {
    lVar1 = (lVar2 - *(long *)(param_1 + 8) >> 3) * 0x24 + -1;
  }
  uVar4 = lVar1 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
  bVar3 = uVar4 < 0x48;
  if ((param_2 & 1) == 0) {
    bVar3 = uVar4 < 0x24;
  }
  if (!bVar3) {
    operator_delete(*(void **)(lVar2 + -8));
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
  }
  return bVar3 ^ 1;
}


// ==== 005273c8  std::bad_optional_access::~bad_optional_access  size=4

/* std::bad_optional_access::~bad_optional_access() */

void __thiscall std::bad_optional_access::~bad_optional_access(bad_optional_access *this)

{
  (*(code *)PTR__exception_005422c8)();
  return;
}


// ==== 005273cc  std::bad_optional_access::~bad_optional_access  size=24

/* std::bad_optional_access::~bad_optional_access() */

void __thiscall std::bad_optional_access::~bad_optional_access(bad_optional_access *this)

{
  ~bad_optional_access(this);
  operator_delete(this);
  return;
}


// ==== 005273e4  std::bad_optional_access::what  size=12

/* std::bad_optional_access::what() const */

char * std::bad_optional_access::what(void)

{
  return "bad_optional_access";
}


// ==== 005273f0  std::experimental::bad_optional_access::~bad_optional_access  size=4

/* std::experimental::bad_optional_access::~bad_optional_access() */

void __thiscall
std::experimental::bad_optional_access::~bad_optional_access(bad_optional_access *this)

{
  (*(code *)PTR__logic_error_00543060)();
  return;
}


// ==== 005273f4  std::experimental::bad_optional_access::~bad_optional_access  size=24

/* std::experimental::bad_optional_access::~bad_optional_access() */

void __thiscall
std::experimental::bad_optional_access::~bad_optional_access(bad_optional_access *this)

{
  ~bad_optional_access(this);
  operator_delete(this);
  return;
}


// ==== 0052740c  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>  size=252

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   std::__ndk1::__put_character_sequence<char, std::__ndk1::char_traits<char>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, char const*, unsigned long)
    */

long * std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                 (long *param_1,long param_2,long param_3)

{
  long lVar1;
  ios_base *this;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  sentry local_58 [16];
  locale alStack_48 [8];
  
                    /* try { // try from 0052742c to 00527437 has its CatchHandler @ 0052752c */
  basic_ostream<char,std::__ndk1::char_traits<char>>::sentry::sentry(local_58,param_1);
  if (local_58[0] != (sentry)0x0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar4 = *(uint *)(lVar1 + 0x90);
    plVar6 = *(long **)(lVar1 + 0x28);
    uVar3 = *(uint *)(lVar1 + 8);
    if (uVar4 == 0xffffffff) {
                    /* try { // try from 00527460 to 0052746b has its CatchHandler @ 0052751c */
      ios_base::getloc(alStack_48,lVar1);
                    /* try { // try from 0052746c to 0052748b has its CatchHandler @ 0052750c */
      plVar5 = (long *)locale::use_facet(alStack_48,(id *)PTR_id_00541d38);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      locale::~locale();
      uVar4 = uVar4 & 0xff;
      *(uint *)(lVar1 + 0x90) = uVar4;
    }
    lVar2 = param_2 + param_3;
    if ((uVar3 & 0xb0) != 0x20) {
      lVar2 = param_2;
    }
                    /* try { // try from 005274b4 to 005274c3 has its CatchHandler @ 0052751c */
    plVar6 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                       (plVar6,param_2,lVar2,param_2 + param_3,lVar1,uVar4);
    if (plVar6 == (long *)0x0) {
      this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 005274e0 to 005274e3 has its CatchHandler @ 00527508 */
      ios_base::clear(this,*(uint *)&(this->data).field_0x18 | 5);
    }
  }
  basic_ostream<char,std::__ndk1::char_traits<char>>::sentry::~sentry(local_58);
  return param_1;
}


// ==== 00527564  std::__ndk1::regex_error::regex_error  size=96

/* std::__ndk1::regex_error::regex_error(std::__ndk1::regex_constants::error_type) */

void __thiscall std::__ndk1::regex_error::regex_error(regex_error *this,int param_1)

{
  undefined *puVar1;
  char *pcVar2;
  
  if (param_1 - 1U < 0x11) {
    pcVar2 = &DAT_00251128 + *(int *)(&DAT_00251128 + (long)(int)(param_1 - 1U) * 4);
  }
  else {
    pcVar2 = "Unknown error type";
  }
  std::runtime_error::runtime_error((runtime_error *)this,pcVar2);
  puVar1 = PTR_vtable_00542050;
  *(int *)(this + 0x10) = param_1;
  *(undefined **)this = puVar1 + 0x10;
  return;
}


// ==== 005275c4  std::__ndk1::regex_error::~regex_error  size=4

/* std::__ndk1::regex_error::~regex_error() */

void __thiscall std::__ndk1::regex_error::~regex_error(regex_error *this)

{
  (*(code *)PTR__runtime_error_00543070)();
  return;
}


// ==== 005275c8  std::__ndk1::regex_error::~regex_error  size=24

/* std::__ndk1::regex_error::~regex_error() */

void __thiscall std::__ndk1::regex_error::~regex_error(regex_error *this)

{
  ~regex_error(this);
  operator_delete(this);
  return;
}


// ==== 005275e0  std::__ndk1::__get_collation_name  size=156

/* std::__ndk1::__get_collation_name(char const*) */

void __thiscall
std::__ndk1::__get_collation_name
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1,
          __ndk1 *this)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0x6f;
  ppuVar3 = &PTR_DAT_0053fad0;
  do {
    uVar5 = uVar4 >> 1;
    iVar2 = strcmp(ppuVar3[uVar5 * 2],(char *)this);
    uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
    ppuVar1 = ppuVar3 + uVar5 * 2 + 2;
    if (-1 < iVar2) {
      uVar4 = uVar5;
      ppuVar1 = ppuVar3;
    }
    ppuVar3 = ppuVar1;
  } while (uVar4 != 0);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((ppuVar3 != &PTR_s_alnum_005401c0) && (iVar2 = strcmp((char *)this,*ppuVar3), iVar2 == 0)) {
                    /* try { // try from 00527660 to 00527667 has its CatchHandler @ 0052767c */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1,*(char *)(ppuVar3 + 1));
  }
  return;
}


// ==== 00527698  std::__ndk1::__get_classname  size=188

/* std::__ndk1::__get_classname(char const*, bool) */

ushort std::__ndk1::__get_classname(char *param_1,uint param_2)

{
  SiClassTypeInfoStructure *pSVar1;
  ushort uVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = 0xf;
  ppuVar4 = &PTR_s_alnum_005401c0;
  do {
    uVar6 = uVar5 >> 1;
    iVar3 = strcmp((&((SiClassTypeInfoStructure *)ppuVar4)->classTypeinfoPtr)[uVar6 * 2],param_1);
    uVar5 = uVar5 + (uVar5 >> 1 ^ 0xffffffffffffffff);
    pSVar1 = (SiClassTypeInfoStructure *)
             (&((SiClassTypeInfoStructure *)ppuVar4)->classTypeinfoPtr + uVar6 * 2 + 2);
    if (-1 < iVar3) {
      uVar5 = uVar6;
      pSVar1 = (SiClassTypeInfoStructure *)ppuVar4;
    }
    ppuVar4 = &pSVar1->classTypeinfoPtr;
  } while (uVar5 != 0);
  if (((SiClassTypeInfoStructure *)ppuVar4 == &regex_error::typeinfo) ||
     (iVar3 = strcmp(param_1,((SiClassTypeInfoStructure *)ppuVar4)->classTypeinfoPtr), iVar3 != 0))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)&((SiClassTypeInfoStructure *)ppuVar4)->typeinfoName;
    if (uVar2 == 0x8000) {
      uVar2 = 0x8078;
    }
    else if ((uVar2 & 0x18) != 0 && ((param_2 ^ 0xffffffff) & 1) == 0) {
      uVar2 = uVar2 | 0x20;
    }
  }
  return uVar2;
}


// ==== 00527754  std::__ndk1::__match_any_but_newline<char>::__exec  size=72

/* std::__ndk1::__match_any_but_newline<char>::__exec(std::__ndk1::__state<char>&) const */

void __thiscall
std::__ndk1::__match_any_but_newline<char>::__exec
          (__match_any_but_newline<char> *this,undefined4 *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = *(char **)(param_1 + 4);
  if ((pcVar1 == *(char **)(param_1 + 6)) || (*pcVar1 == '\r' || *pcVar1 == '\n')) {
    uVar2 = 0;
    *param_1 = 0xfffffc1f;
  }
  else {
    *param_1 = 0xfffffc1d;
    *(char **)(param_1 + 4) = pcVar1 + 1;
    uVar2 = *(undefined8 *)(this + 8);
  }
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  return;
}


// ==== 0052779c  std::__ndk1::__match_any_but_newline<wchar_t>::__exec  size=84

/* std::__ndk1::__match_any_but_newline<wchar_t>::__exec(std::__ndk1::__state<wchar_t>&) const */

void __thiscall
std::__ndk1::__match_any_but_newline<wchar_t>::__exec
          (__match_any_but_newline<wchar_t> *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 == *(int **)(param_1 + 6)) ||
     (iVar2 = *piVar1, (iVar2 - 0x2028U < 2 || iVar2 == 0xd) || iVar2 == 10)) {
    uVar3 = 0;
    *param_1 = 0xfffffc1f;
  }
  else {
    *param_1 = 0xfffffc1d;
    *(int **)(param_1 + 4) = piVar1 + 1;
    uVar3 = *(undefined8 *)(this + 8);
  }
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  return;
}


// ==== 005277f0  std::__ndk1::__shared_mutex_base::__shared_mutex_base  size=12

/* std::__ndk1::__shared_mutex_base::__shared_mutex_base() */

void __thiscall std::__ndk1::__shared_mutex_base::__shared_mutex_base(__shared_mutex_base *this)

{
  memset(this,0,0x8c);
  return;
}


// ==== 005277fc  std::__ndk1::__shared_mutex_base::lock  size=136

/* std::__ndk1::__shared_mutex_base::lock() */

void __thiscall std::__ndk1::__shared_mutex_base::lock(__shared_mutex_base *this)

{
  uint uVar1;
  
  std::__ndk1::mutex::lock();
  uVar1 = *(uint *)(this + 0x88);
  if ((int)uVar1 < 0) {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x28));
      uVar1 = *(uint *)(this + 0x88);
    } while ((int)uVar1 < 0);
  }
  *(uint *)(this + 0x88) = uVar1 | 0x80000000;
  if (uVar1 != 0) {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x58));
    } while ((*(uint *)(this + 0x88) & 0x7fffffff) != 0);
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527884  std::__ndk1::__shared_mutex_base::try_lock  size=64

/* std::__ndk1::__shared_mutex_base::try_lock() */

bool __thiscall std::__ndk1::__shared_mutex_base::try_lock(__shared_mutex_base *this)

{
  int iVar1;
  
  std::__ndk1::mutex::lock();
  iVar1 = *(int *)(this + 0x88);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x88) = 0x80000000;
  }
  std::__ndk1::mutex::unlock();
  return iVar1 == 0;
}


// ==== 005278c4  std::__ndk1::__shared_mutex_base::unlock  size=36

/* std::__ndk1::__shared_mutex_base::unlock() */

void __thiscall std::__ndk1::__shared_mutex_base::unlock(__shared_mutex_base *this)

{
  std::__ndk1::mutex::lock();
  *(undefined4 *)(this + 0x88) = 0;
  std::__ndk1::condition_variable::notify_all();
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 005278e8  std::__ndk1::__shared_mutex_base::lock_shared  size=128

/* WARNING: Removing unreachable block (ram,0x00527944) */
/* std::__ndk1::__shared_mutex_base::lock_shared() */

void __thiscall std::__ndk1::__shared_mutex_base::lock_shared(__shared_mutex_base *this)

{
  std::__ndk1::mutex::lock();
  if (*(uint *)(this + 0x88) < 0x7fffffff) {
    *(uint *)(this + 0x88) = *(uint *)(this + 0x88) + 1;
  }
  else {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x28));
    } while (0x7ffffffe < *(uint *)(this + 0x88));
    *(uint *)(this + 0x88) = *(uint *)(this + 0x88) + 1;
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527968  std::__ndk1::__shared_mutex_base::try_lock_shared  size=76

/* std::__ndk1::__shared_mutex_base::try_lock_shared() */

bool __thiscall std::__ndk1::__shared_mutex_base::try_lock_shared(__shared_mutex_base *this)

{
  uint uVar1;
  uint uVar2;
  
  std::__ndk1::mutex::lock();
  uVar2 = *(uint *)(this + 0x88);
  uVar1 = uVar2 & 0x7fffffff;
  if (-1 < (int)uVar2 && uVar1 != 0x7fffffff) {
    *(uint *)(this + 0x88) = uVar1 + 1;
  }
  std::__ndk1::mutex::unlock();
  return -1 < (int)uVar2 && uVar1 != 0x7fffffff;
}


// ==== 005279b4  std::__ndk1::__shared_mutex_base::unlock_shared  size=84

/* std::__ndk1::__shared_mutex_base::unlock_shared() */

void __thiscall std::__ndk1::__shared_mutex_base::unlock_shared(__shared_mutex_base *this)

{
  uint uVar1;
  uint uVar2;
  
  std::__ndk1::mutex::lock();
  uVar2 = (*(uint *)(this + 0x88) & 0x7fffffff) - 1;
  uVar1 = uVar2 | *(uint *)(this + 0x88) & 0x80000000;
  *(uint *)(this + 0x88) = uVar1;
  if ((int)uVar1 < 0) {
    if (uVar2 != 0) goto LAB_005279fc;
  }
  else if (uVar2 != 0x7ffffffe) goto LAB_005279fc;
  std::__ndk1::condition_variable::notify_one();
LAB_005279fc:
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527a08  std::__ndk1::shared_timed_mutex::shared_timed_mutex  size=4

/* std::__ndk1::shared_timed_mutex::shared_timed_mutex() */

void __thiscall std::__ndk1::shared_timed_mutex::shared_timed_mutex(shared_timed_mutex *this)

{
  memset(this,0,0x8c);
  return;
}


// ==== 00527a0c  std::__ndk1::shared_timed_mutex::lock  size=4

/* std::__ndk1::shared_timed_mutex::lock() */

void __thiscall std::__ndk1::shared_timed_mutex::lock(shared_timed_mutex *this)

{
  uint uVar1;
  
  std::__ndk1::mutex::lock();
  uVar1 = *(uint *)(this + 0x88);
  if ((int)uVar1 < 0) {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x28));
      uVar1 = *(uint *)(this + 0x88);
    } while ((int)uVar1 < 0);
  }
  *(uint *)(this + 0x88) = uVar1 | 0x80000000;
  if (uVar1 != 0) {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x58));
    } while ((*(uint *)(this + 0x88) & 0x7fffffff) != 0);
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527a10  std::__ndk1::shared_timed_mutex::try_lock  size=4

/* std::__ndk1::shared_timed_mutex::try_lock() */

bool __thiscall std::__ndk1::shared_timed_mutex::try_lock(shared_timed_mutex *this)

{
  int iVar1;
  
  std::__ndk1::mutex::lock();
  iVar1 = *(int *)(this + 0x88);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x88) = 0x80000000;
  }
  std::__ndk1::mutex::unlock();
  return iVar1 == 0;
}


// ==== 00527a14  std::__ndk1::shared_timed_mutex::unlock  size=4

/* std::__ndk1::shared_timed_mutex::unlock() */

void __thiscall std::__ndk1::shared_timed_mutex::unlock(shared_timed_mutex *this)

{
  std::__ndk1::mutex::lock();
  *(undefined4 *)(this + 0x88) = 0;
  std::__ndk1::condition_variable::notify_all();
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527a18  std::__ndk1::shared_timed_mutex::lock_shared  size=4

/* WARNING: Removing unreachable block (ram,0x00527944) */
/* std::__ndk1::shared_timed_mutex::lock_shared() */

void __thiscall std::__ndk1::shared_timed_mutex::lock_shared(shared_timed_mutex *this)

{
  std::__ndk1::mutex::lock();
  if (*(uint *)(this + 0x88) < 0x7fffffff) {
    *(uint *)(this + 0x88) = *(uint *)(this + 0x88) + 1;
  }
  else {
    do {
      std::__ndk1::condition_variable::wait((unique_lock *)(this + 0x28));
    } while (0x7ffffffe < *(uint *)(this + 0x88));
    *(uint *)(this + 0x88) = *(uint *)(this + 0x88) + 1;
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527a1c  std::__ndk1::shared_timed_mutex::try_lock_shared  size=4

/* std::__ndk1::shared_timed_mutex::try_lock_shared() */

bool __thiscall std::__ndk1::shared_timed_mutex::try_lock_shared(shared_timed_mutex *this)

{
  uint uVar1;
  uint uVar2;
  
  std::__ndk1::mutex::lock();
  uVar2 = *(uint *)(this + 0x88);
  uVar1 = uVar2 & 0x7fffffff;
  if (-1 < (int)uVar2 && uVar1 != 0x7fffffff) {
    *(uint *)(this + 0x88) = uVar1 + 1;
  }
  std::__ndk1::mutex::unlock();
  return -1 < (int)uVar2 && uVar1 != 0x7fffffff;
}


// ==== 00527a20  std::__ndk1::shared_timed_mutex::unlock_shared  size=4

/* std::__ndk1::shared_timed_mutex::unlock_shared() */

void __thiscall std::__ndk1::shared_timed_mutex::unlock_shared(shared_timed_mutex *this)

{
  uint uVar1;
  uint uVar2;
  
  std::__ndk1::mutex::lock();
  uVar2 = (*(uint *)(this + 0x88) & 0x7fffffff) - 1;
  uVar1 = uVar2 | *(uint *)(this + 0x88) & 0x80000000;
  *(uint *)(this + 0x88) = uVar1;
  if ((int)uVar1 < 0) {
    if (uVar2 != 0) goto LAB_005279fc;
  }
  else if (uVar2 != 0x7ffffffe) goto LAB_005279fc;
  std::__ndk1::condition_variable::notify_one();
LAB_005279fc:
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00527a24  std::__ndk1::error_category::error_category  size=20

/* std::__ndk1::error_category::error_category() */

void __thiscall std::__ndk1::error_category::error_category(error_category *this)

{
  this->vftablePtr = (error_category_vftable *)(PTR_vtable_00542058 + 0x10);
  return;
}


// ==== 00527a38  std::__ndk1::error_category::~error_category  size=4

/* std::__ndk1::error_category::~error_category() */

void __thiscall std::__ndk1::error_category::~error_category(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x527a3c);
  (*pcVar1)();
}


// ==== 00527a3c  std::__ndk1::error_category::default_error_condition  size=16

/* std::__ndk1::error_category::default_error_condition(int) const
   std::__ndk1::error_category member function inherited by std::__ndk1::__generic_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__iostream_category */

undefined1  [16] __thiscall
std::__ndk1::error_category::default_error_condition(error_category *this,ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = param_1 & 0xffffffff;
  auVar1._8_8_ = this;
  return auVar1;
}


// ==== 00527a4c  std::__ndk1::error_category::equivalent  size=48

/* std::__ndk1::error_category::equivalent(int, std::__ndk1::error_condition const&) const
   std::__ndk1::error_category member function inherited by std::__ndk1::__generic_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__system_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__iostream_category */

bool __thiscall
std::__ndk1::error_category::equivalent(error_category *this,ulong param_2_00,int *param_2)

{
  undefined1 auVar1 [16];
  
  auVar1 = (*this->vftablePtr->default_error_condition)(this,param_2_00);
  return *(long *)(param_2 + 2) == auVar1._8_8_ && *param_2 == auVar1._0_4_;
}


// ==== 00527a7c  std::__ndk1::error_category::equivalent  size=24

/* std::__ndk1::error_category::equivalent(std::__ndk1::error_code const&, int) const
   std::__ndk1::error_category member function inherited by std::__ndk1::__generic_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__system_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__iostream_category */

bool __thiscall
std::__ndk1::error_category::equivalent(error_category *this,int *param_1,int param_2)

{
  return *(error_category **)(param_1 + 2) == this && *param_1 == param_2;
}


// ==== 00527a94  FUN_00527a94  size=192

void FUN_00527a94(ulong *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_448 [1024];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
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
    pcVar6 = "";
  }
  if (*pcVar6 == '\0') {
    pcVar6 = acStack_448;
    FUN_00528278(acStack_448);
  }
  *piVar4 = iVar1;
  FUN_004f4324(param_1,pcVar6);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00527b54  std::__ndk1::__generic_error_category::vfunction3  size=12

char * __thiscall std::__ndk1::__generic_error_category::vfunction3(__generic_error_category *this)

{
  return "generic";
}


// ==== 00527b60  std::__ndk1::__generic_error_category::vfunction7  size=28

void __thiscall
std::__ndk1::__generic_error_category::vfunction7
          (__generic_error_category *this,undefined8 param_1,int param_2)

{
  ulong *in_x8;
  
  if (0xfff < (int)param_1) {
    FUN_004f4324(in_x8,"unspecified generic_category error");
    return;
  }
  FUN_00527a94(in_x8,this,(int)param_1);
  return;
}


// ==== 00527b7c  std::__ndk1::__generic_error_category::__generic_error_category  size=84

/* std::__ndk1::generic_category() */

__generic_error_category * __thiscall
std::__ndk1::__generic_error_category::__generic_error_category(__generic_error_category *this)

{
  int iVar1;
  
  if (((DAT_00582568 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00582568), iVar1 != 0)) {
    DAT_00582560 = &vftable;
    __cxa_guard_release(&DAT_00582568);
  }
  return (__generic_error_category *)&DAT_00582560;
}


// ==== 00527bd0  std::__ndk1::__system_error_category::vfunction3  size=12

char * __thiscall std::__ndk1::__system_error_category::vfunction3(__system_error_category *this)

{
  return "system";
}


// ==== 00527bdc  std::__ndk1::__system_error_category::vfunction7  size=28

void __thiscall
std::__ndk1::__system_error_category::vfunction7
          (__system_error_category *this,undefined8 param_1,int param_2)

{
  ulong *in_x8;
  
  if (0xfff < (int)param_1) {
    FUN_004f4324(in_x8,"unspecified system_category error");
    return;
  }
  FUN_00527a94(in_x8,this,(int)param_1);
  return;
}


// ==== 00527bf8  std::__ndk1::__system_error_category::vfunction4  size=56

int __thiscall
std::__ndk1::__system_error_category::vfunction4(__system_error_category *this,int param_1)

{
  if (param_1 < 0x1000) {
    __generic_error_category::__generic_error_category((__generic_error_category *)this);
  }
  else {
    __system_error_category(this);
  }
  return param_1;
}


// ==== 00527c30  std::__ndk1::__system_error_category::__system_error_category  size=84

/* std::__ndk1::system_category() */

__system_error_category * __thiscall
std::__ndk1::__system_error_category::__system_error_category(__system_error_category *this)

{
  int iVar1;
  
  if (((DAT_00582578 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00582578), iVar1 != 0)) {
    DAT_00582570 = &vftable;
    __cxa_guard_release(&DAT_00582578);
  }
  return (__system_error_category *)&DAT_00582570;
}


// ==== 00527c84  std::__ndk1::error_condition::message  size=24

/* std::__ndk1::error_condition::message() const */

void __thiscall std::__ndk1::error_condition::message(error_condition *this)

{
                    /* WARNING: Could not recover jumptable at 0x00527c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x30))(*(long **)(this + 8),*(undefined4 *)this);
  return;
}


// ==== 00527c9c  std::__ndk1::error_code::message  size=24

/* std::__ndk1::error_code::message() const */

void __thiscall std::__ndk1::error_code::message(error_code *this)

{
                    /* WARNING: Could not recover jumptable at 0x00527cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x30))(*(long **)(this + 8),*(undefined4 *)this);
  return;
}


// ==== 00527cb4  std::__ndk1::system_error::__init  size=192

/* std::__ndk1::system_error::__init(std::__ndk1::error_code const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
std::__ndk1::system_error::__init
          (undefined8 *param_1_00,system_error *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_3)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    uVar1 = (ulong)((byte)*param_3 >> 1);
    if (((byte)*param_3 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    if (uVar1 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)param_3);
      iVar2 = *(int *)this;
    }
    (**(code **)(**(long **)(this + 8) + 0x30))(local_38,*(long **)(this + 8),iVar2);
    uVar1 = (ulong)(local_38[0] >> 1);
    pvVar3 = (void *)((ulong)local_38 | 1);
    if ((local_38[0] & 1) != 0) {
      uVar1 = local_30;
      pvVar3 = local_28;
    }
                    /* try { // try from 00527d34 to 00527d3b has its CatchHandler @ 00527d74 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
              (param_3,pvVar3,uVar1);
    if ((local_38[0] & 1) != 0) {
      operator_delete(local_28);
    }
  }
  uVar6 = *(undefined8 *)(param_3 + 8);
  uVar5 = *(undefined8 *)param_3;
  *(undefined8 *)param_3 = 0;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  param_1_00[1] = uVar6;
  *param_1_00 = uVar5;
  param_1_00[2] = uVar4;
  return;
}


// ==== 00527d90  std::__ndk1::system_error::system_error  size=124

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_1;
  uStack_18 = param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50);
                    /* try { // try from 00527dac to 00527dbb has its CatchHandler @ 00527e24 */
  __init((undefined8 *)local_38,(system_error *)&local_20,local_50);
                    /* try { // try from 00527dbc to 00527dc7 has its CatchHandler @ 00527e0c */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  puVar1 = PTR_vtable_00542060 + 0x10;
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00527e40  std::__ndk1::system_error::system_error  size=124

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code, char const*) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_1;
  uStack_18 = param_2;
  FUN_004f4324((ulong *)local_50,param_3);
                    /* try { // try from 00527e5c to 00527e6b has its CatchHandler @ 00527ed4 */
  __init((undefined8 *)local_38,(system_error *)&local_20,local_50);
                    /* try { // try from 00527e6c to 00527e77 has its CatchHandler @ 00527ebc */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  puVar1 = PTR_vtable_00542060 + 0x10;
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00527ef0  std::__ndk1::system_error::system_error  size=128

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_1;
  uStack_18 = param_2;
  FUN_004f4324((ulong *)local_50,"");
                    /* try { // try from 00527f10 to 00527f1f has its CatchHandler @ 00527f88 */
  __init((undefined8 *)local_38,(system_error *)&local_20,local_50);
                    /* try { // try from 00527f20 to 00527f2b has its CatchHandler @ 00527f70 */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  puVar1 = PTR_vtable_00542060 + 0x10;
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00527fa4  std::__ndk1::system_error::system_error  size=144

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  undefined4 local_48 [2];
  undefined8 local_40;
  byte local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60);
                    /* try { // try from 00527fd0 to 00527fdf has its CatchHandler @ 0052804c */
  __init((undefined8 *)local_38,(system_error *)local_48,local_60);
                    /* try { // try from 00527fe0 to 00527feb has its CatchHandler @ 00528034 */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  puVar1 = PTR_vtable_00542060;
  *(undefined4 *)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined **)this = puVar1 + 0x10;
  return;
}


// ==== 00528068  std::__ndk1::system_error::system_error  size=144

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&, char const*) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,undefined4 param_1,undefined8 param_2,char *param_3)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  undefined4 local_48 [2];
  undefined8 local_40;
  byte local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
  FUN_004f4324((ulong *)local_60,param_3);
                    /* try { // try from 00528094 to 005280a3 has its CatchHandler @ 00528110 */
  __init((undefined8 *)local_38,(system_error *)local_48,local_60);
                    /* try { // try from 005280a4 to 005280af has its CatchHandler @ 005280f8 */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  puVar1 = PTR_vtable_00542060;
  *(undefined4 *)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined **)this = puVar1 + 0x10;
  return;
}


// ==== 0052812c  std::__ndk1::system_error::system_error  size=148

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  undefined4 local_48 [2];
  undefined8 local_40;
  byte local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
  FUN_004f4324((ulong *)local_60,"");
                    /* try { // try from 0052815c to 0052816b has its CatchHandler @ 005281d8 */
  __init((undefined8 *)local_38,(system_error *)local_48,local_60);
                    /* try { // try from 0052816c to 00528177 has its CatchHandler @ 005281c0 */
  std::runtime_error::runtime_error((runtime_error *)this,local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  puVar1 = PTR_vtable_00542060;
  *(undefined4 *)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined **)this = puVar1 + 0x10;
  return;
}


// ==== 005281f4  std::__ndk1::system_error::~system_error  size=4

/* std::__ndk1::system_error::~system_error() */

void __thiscall std::__ndk1::system_error::~system_error(system_error *this)

{
  (*(code *)PTR__runtime_error_00543070)();
  return;
}


// ==== 005281f8  std::__ndk1::system_error::~system_error  size=24

/* std::__ndk1::system_error::~system_error() */

void __thiscall std::__ndk1::system_error::~system_error(system_error *this)

{
  ~system_error(this);
  operator_delete(this);
  return;
}


// ==== 00528210  std::__ndk1::__throw_system_error  size=80

/* std::__ndk1::__throw_system_error(int, char const*) */

void std::__ndk1::__throw_system_error(uint param_1,char *param_2)

{
  system_error *this;
  
  this = (system_error *)__cxa_allocate_exception(0x20);
  __system_error_category::__system_error_category((__system_error_category *)this);
                    /* try { // try from 0052823c to 00528247 has its CatchHandler @ 00528260 */
  system_error::system_error(this,(ulong)param_1,&DAT_00582570,param_2);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00542068,PTR__system_error_00542070);
}


// ==== 00528274  std::__ndk1::__iostream_category::~__iostream_category  size=4

/* std::__ndk1::error_category::~error_category()
   std::__ndk1::error_category member function inherited by std::__ndk1::__generic_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__system_error_category */

void __thiscall std::__ndk1::__iostream_category::~__iostream_category(void)

{
  return;
}


// ==== 00528278  FUN_00528278  size=108

int FUN_00528278(char *param_1)

{
  int iVar1;
  undefined1 local_70 [32];
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_50 = (undefined1 *)register0x00000008;
  iVar1 = vsnprintf(param_1,0x400,"Unknown error %d",&local_50);
  return iVar1;
}


// ==== 005282e4  FUN_005282e4  size=228

ulong FUN_005282e4(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  uVar3 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  bVar1 = uVar2 != 0;
  if ((uVar3 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar3 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar4 != 0;
    if ((uVar5 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar5 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar4 == 0 && uVar2 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar5 & uVar3) < 0) {
        bVar1 = uVar4 < uVar2;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar5 < (long)uVar3;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      else {
        bVar1 = uVar2 < uVar4;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar3 < (long)uVar5;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      return 0xffffffff;
    }
  }
  return 1;
}


// ==== 005283c8  FUN_005283c8  size=80

undefined1  [16] FUN_005283c8(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = (long)param_2 >> 0x3f;
  uVar2 = (long)param_4 >> 0x3f;
  uVar3 = (long)(param_4 ^ param_2) >> 0x3f;
  auVar4 = FUN_00528418((uVar1 ^ param_1) + -uVar1,
                        (uVar1 ^ param_2) + (ulong)CARRY8(uVar1 ^ param_1,-uVar1),
                        (uVar2 ^ param_3) + -uVar2,
                        (uVar2 ^ param_4) + (ulong)CARRY8(uVar2 ^ param_3,-uVar2),(ulong *)0x0);
  uVar1 = auVar4._0_8_ ^ uVar3;
  auVar4._8_8_ = (auVar4._8_8_ ^ uVar3) - (uVar3 + (uVar1 < uVar3));
  auVar4._0_8_ = uVar1 - uVar3;
  return auVar4;
}


// ==== 00528418  FUN_00528418  size=608

undefined1  [16]
FUN_00528418(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  bVar2 = param_3 <= param_1;
  if (param_4 != param_2) {
    bVar2 = param_4 <= param_2;
  }
  if (bVar2) {
    if (param_4 == 0) {
      uVar8 = param_3;
      if (param_2 < param_3) {
        uVar3 = LZCOUNT(param_3);
        if (uVar3 != 0) {
          uVar8 = param_3 << (uVar3 & 0x3f);
          param_2 = param_2 << (uVar3 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar3 & 0x3f);
          param_1 = param_1 << (uVar3 & 0x3f);
        }
        uVar3 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = param_2 / uVar3;
        }
        uVar6 = param_2 - uVar4 * uVar3;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar10 = uVar4 * (uVar8 & 0xffffffff), uVar9 = param_1 >> 0x20 | uVar6 << 0x20,
             uVar10 < uVar9 || uVar10 - uVar9 == 0)) break;
          uVar6 = uVar6 + uVar3;
          uVar4 = uVar4 - 1;
        } while (uVar6 >> 0x20 == 0);
        uVar9 = (param_1 >> 0x20 | param_2 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = uVar9 / uVar3;
        }
        uVar10 = uVar9 - uVar6 * uVar3;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar11 = uVar6 * (uVar8 & 0xffffffff), uVar12 = param_1 & 0xffffffff | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar3;
          uVar6 = uVar6 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar3 = 0;
        uVar9 = param_1 & 0xffffffff | uVar9 << 0x20;
      }
      else {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = param_2 / param_3;
        }
        uVar4 = LZCOUNT(param_3);
        uVar6 = param_2 - uVar3 * param_3;
        if (uVar4 != 0) {
          uVar8 = param_3 << (uVar4 & 0x3f);
          uVar6 = uVar6 << (uVar4 & 0x3f) | param_1 >> (-uVar4 & 0x3f);
          param_1 = param_1 << (uVar4 & 0x3f);
        }
        uVar9 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar6 / uVar9;
        }
        uVar10 = uVar6 - uVar4 * uVar9;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar11 = uVar4 * (uVar8 & 0xffffffff), uVar12 = param_1 >> 0x20 | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar9;
          uVar4 = uVar4 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar10 = (param_1 >> 0x20 | uVar6 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        uVar12 = uVar10 - uVar6 * uVar9;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar13 = uVar6 * (uVar8 & 0xffffffff), uVar11 = param_1 & 0xffffffff | uVar12 << 0x20,
             uVar13 < uVar11 || uVar13 - uVar11 == 0)) break;
          uVar12 = uVar12 + uVar9;
          uVar6 = uVar6 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar9 = param_1 & 0xffffffff | uVar10 << 0x20;
      }
      lVar5 = uVar6 + (uVar4 << 0x20);
      if (param_5 != (ulong *)0x0) {
        *param_5 = uVar9 - uVar6 * uVar8 >> (LZCOUNT(param_3) & 0x3fU);
        param_5[1] = 0;
      }
      goto LAB_005284dc;
    }
    uVar1 = (int)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    uVar3 = (ulong)uVar1;
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = param_3 >> (-uVar3 & 0x3f);
    }
    bVar2 = (long)(uVar3 - 0x40) < 0;
    uVar4 = 0;
    if (bVar2) {
      uVar4 = param_3 << (uVar3 & 0x3f);
    }
    uVar6 = param_3 << (uVar3 & 0x3f);
    if (bVar2) {
      uVar6 = uVar8 | param_4 << (uVar3 & 0x3f);
    }
    lVar5 = 0;
    if (-1 < (int)uVar1) {
      iVar7 = uVar1 + 1;
      do {
        uVar8 = (long)(uVar6 + ~param_2 + (ulong)CARRY8(uVar4,~param_1)) >> 0x3f;
        lVar5 = lVar5 * 2 - uVar8;
        bVar2 = param_1 < (uVar8 & uVar4);
        param_1 = param_1 - (uVar8 & uVar4);
        param_2 = param_2 - ((uVar8 & uVar6) + (ulong)bVar2);
        iVar7 = iVar7 + -1;
        uVar4 = uVar4 >> 1 | uVar6 << 0x3f;
        uVar6 = uVar6 >> 1;
      } while (0 < iVar7);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  else {
    lVar5 = 0;
    if (param_5 != (ulong *)0x0) {
      uVar3 = 0;
      *param_5 = param_1;
      param_5[1] = param_2;
      goto LAB_005284dc;
    }
  }
  uVar3 = 0;
LAB_005284dc:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = lVar5;
  return auVar14;
}


// ==== 00528680  FUN_00528680  size=48

char FUN_00528680(char param_1,char param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00582580 != '\0') {
    cVar1 = *param_3;
    if (cVar1 == param_1) {
      *param_3 = param_2;
    }
    return cVar1;
  }
  do {
    cVar1 = *param_3;
    if (cVar1 != param_1) {
      return cVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return cVar1;
}


// ==== 005286b0  _INIT_60  size=168

void _INIT_60(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar4 = getauxval(0x10);
  if (((uint)uVar4 >> 8 & 1) == 0) {
    DAT_00582580 = false;
  }
  else {
    iVar3 = __system_property_get("ro.arch",acStack_84);
    uVar2 = (uint)((ulong)uVar4 >> 8);
    if (iVar3 < 1) {
      uVar5 = uVar2 & 1;
    }
    else {
      iVar3 = strncmp(acStack_84,"exynos9810",10);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = uVar2 & 1;
      }
    }
    DAT_00582580 = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00528760  FUN_00528760  size=48

int FUN_00528760(int param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00582580 != '\0') {
    iVar1 = *param_3;
    if (iVar1 == param_1) {
      *param_3 = param_2;
    }
    return iVar1;
  }
  do {
    iVar1 = *param_3;
    if (iVar1 != param_1) {
      return iVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return iVar1;
}


// ==== 00528790  FUN_00528790  size=40

undefined4 FUN_00528790(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 005287c0  FUN_005287c0  size=40

undefined8 FUN_005287c0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 005287f0  FUN_005287f0  size=44

int FUN_005287f0(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 00528820  FUN_00528820  size=44

int FUN_00528820(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 00528850  FUN_00528850  size=44

long FUN_00528850(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 00528880  FUN_00528880  size=44

long FUN_00528880(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00582580 == '\0') {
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
  LOAcquire();
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  LORelease();
  return lVar3;
}


// ==== 005288b0  FUN_005288b0  size=44

byte FUN_005288b0(byte param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00582580 == '\0') {
    do {
      bVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = bVar1 & (param_1 ^ 0xff);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return bVar1;
  }
  bVar1 = *param_2;
  *param_2 = bVar1 & ~param_1;
  LORelease();
  return bVar1;
}


// ==== 005288e0  FUN_005288e0  size=44

uint FUN_005288e0(uint param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  if (DAT_00582580 == '\0') {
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


// ==== 00528910  FUN_00528910  size=44

byte FUN_00528910(byte param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00582580 == '\0') {
    do {
      bVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = bVar1 | param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return bVar1;
  }
  bVar1 = *param_2;
  *param_2 = bVar1 | param_1;
  LORelease();
  return bVar1;
}


// ==== 00528940  FUN_00528940  size=44

uint FUN_00528940(uint param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  if (DAT_00582580 == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = uVar3 | param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = uVar3 | param_1;
  LORelease();
  return uVar3;
}


// ==== 0052896c  FUN_0052896c  size=8

void FUN_0052896c(char *param_1,long param_2)

{
  FUN_002c1008(param_1,param_2);
  return;
}


// ==== 00528974  FUN_00528974  size=8

void FUN_00528974(long param_1,undefined1 param_2 [16],undefined1 param_3 [16])

{
  FUN_00365008(param_2,param_3,*(undefined1 (*) [16])(param_1 + 0xc90));
  return;
}


// ==== 0052897c  FUN_0052897c  size=8

void FUN_0052897c(undefined8 param_1,undefined8 param_2)

{
  long in_x10;
  
  OVR::RasterState::RasterState_Constructor_or_Destructor
            (param_1,param_2,*(undefined8 *)(in_x10 + 0xa60));
  return;
}


// ==== 00528990  FUN_00528990  size=20

void FUN_00528990(void)

{
  (*(code *)PTR_00542088)();
  return;
}


