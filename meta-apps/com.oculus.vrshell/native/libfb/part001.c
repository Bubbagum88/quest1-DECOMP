// libfb decompiled by Ghidra; functions in address order

// ==== 000145e8  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001cfc8)((int)&DAT_000145f4 + DAT_000145f4);
  return;
}


// ==== 000145f8  FUN_000145f8  size=4

void FUN_000145f8(void)

{
  return;
}


// ==== 000146dc  src_Registration__000146dc  size=118

void src_Registration__000146dc(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,DAT_00014754 + 0x146f2);
  uVar2 = (**(code **)(*param_1 + 0x178))
                    (param_1,uVar1,DAT_00014758 + 0x14706,DAT_0001475c + 0x14708);
  puVar4 = (undefined4 *)(DAT_00014764 + 0x14714);
  *(undefined4 *)(DAT_00014760 + 0x14712) = uVar2;
  local_1c = *puVar4;
  iStack_20 = DAT_00014768 + 0x14720;
  local_24 = DAT_0001476c + 0x14726;
  iVar3 = (**(code **)(*param_1 + 0x35c))(param_1,uVar1,&local_24,1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00015608((char *)(DAT_00014770 + 0x1474c),DAT_00014774 + 0x1474e,0xd,DAT_00014778 + 0x14750)
    ;
  }
  return;
}


// ==== 0001477c  src_CpuCapabilities__0001477c  size=410

undefined4 src_CpuCapabilities__0001477c(void)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  basic_ostream *pbVar4;
  ulonglong uVar5;
  undefined4 auStack_18 [2];
  
  cVar1 = FUN_00016a64();
  if (cVar1 == '\x01') {
    uVar5 = FUN_000173b0();
    if ((uVar5 & 1) == 0) {
      if (**(int **)(DAT_00014960 + 0x147f6) < 2) {
        return 0;
      }
      if ((*(int **)(DAT_00014960 + 0x147f6) == *(int **)(DAT_00014964 + 0x147fa)) &&
         (bVar2 = FUN_0001ade8((undefined4 *)(DAT_00014960 + 0x147f6),
                               *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 **)(DAT_00014968 + 0x1480a),(char *)(DAT_0001496c + 0x1480c),2),
         !bVar2)) {
        return 0;
      }
      puVar3 = FUN_00017f54(auStack_18,(char *)(DAT_00014970 + 0x1481c),0x1b);
      pbVar4 = (basic_ostream *)FUN_00017f48((int)puVar3);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar4,(char *)(DAT_00014974 + 0x14828),0x1f);
    }
    else {
      if ((int)uVar5 << 0x1d < 0) {
        if (**(int **)(DAT_00014990 + 0x148e0) < 2) {
          return 1;
        }
        if ((*(int **)(DAT_00014990 + 0x148e0) == *(int **)(DAT_00014994 + 0x148de)) &&
           (bVar2 = FUN_0001ade8((undefined4 *)(DAT_00014990 + 0x148e0),
                                 *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   **)(DAT_00014998 + 0x148ee),(char *)(DAT_0001499c + 0x148f0),2),
           !bVar2)) {
          return 1;
        }
        puVar3 = FUN_00017f54(auStack_18,(char *)(DAT_000149a0 + 0x14904),0x23);
        pbVar4 = (basic_ostream *)FUN_00017f48((int)puVar3);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar4,(char *)(DAT_000149a4 + 0x14910),0x1a);
        goto LAB_000147d4;
      }
      if (**(int **)(DAT_00014978 + 0x14894) < 2) {
        return 0;
      }
      if ((*(int **)(DAT_00014978 + 0x14894) == *(int **)(DAT_0001497c + 0x14894)) &&
         (bVar2 = FUN_0001ade8((undefined4 *)(DAT_00014978 + 0x14894),
                               *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 **)(DAT_00014980 + 0x148a4),(char *)(DAT_00014984 + 0x148a6),2),
         !bVar2)) {
        return 0;
      }
      puVar3 = FUN_00017f54(auStack_18,(char *)(DAT_00014988 + 0x148b8),0x1f);
      pbVar4 = (basic_ostream *)FUN_00017f48((int)puVar3);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar4,(char *)(DAT_0001498c + 0x148c4),0x1c);
    }
  }
  else {
    if (cVar1 == '\x04') {
      if (**(int **)(DAT_0001492c + 0x14794) < 2) {
        return 1;
      }
      if ((*(int **)(DAT_0001492c + 0x14794) == *(int **)(DAT_00014930 + 0x147a0)) &&
         (bVar2 = FUN_0001ade8((undefined4 *)(DAT_00014938 + 0x147b2),
                               *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 **)(DAT_00014934 + 0x147ae),(char *)(DAT_0001493c + 0x147b6),2),
         !bVar2)) {
        return 1;
      }
      puVar3 = FUN_00017f54(auStack_18,(char *)(DAT_00014940 + 0x147c4),0x12);
      pbVar4 = (basic_ostream *)FUN_00017f48((int)puVar3);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar4,(char *)(DAT_00014944 + 0x147d0),0x23);
LAB_000147d4:
      FUN_0001805c(auStack_18);
      return 1;
    }
    if (**(int **)(DAT_00014948 + 0x14838) < 2) {
      return 0;
    }
    if ((*(int **)(DAT_00014948 + 0x14838) == *(int **)(DAT_0001494c + 0x14840)) &&
       (bVar2 = FUN_0001ade8((undefined4 *)(DAT_00014948 + 0x14838),
                             *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               **)(DAT_00014950 + 0x14850),(char *)(DAT_00014954 + 0x14852),2),
       !bVar2)) {
      return 0;
    }
    puVar3 = FUN_00017f54(auStack_18,(char *)(DAT_00014958 + 0x14862),0x16);
    pbVar4 = (basic_ostream *)FUN_00017f48((int)puVar3);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar4,(char *)(DAT_0001495c + 0x1486e),0x1d);
  }
  FUN_0001805c(auStack_18);
  return 0;
}


// ==== 000149a8  src_CpuCapabilities__000149a8  size=174

undefined4 src_CpuCapabilities__000149a8(void)

{
  bool bVar1;
  undefined4 *puVar2;
  basic_ostream *pbVar3;
  undefined8 uVar4;
  undefined4 auStack_18 [2];
  
  uVar4 = FUN_000173b0();
  if (-1 < (int)uVar4 << 0x19) {
    if ((1 < **(int **)(DAT_00014a68 + 0x149d0)) &&
       ((*(int **)(DAT_00014a68 + 0x149d0) != *(int **)(DAT_00014a6c + 0x149c8) ||
        (bVar1 = FUN_0001ade8((undefined4 *)(DAT_00014a68 + 0x149d0),
                              *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                **)(DAT_00014a70 + 0x149d8),(char *)(DAT_00014a74 + 0x149da),2),
        bVar1)))) {
      puVar2 = FUN_00017f54(auStack_18,(char *)(DAT_00014a78 + 0x149ea),0x34);
      pbVar3 = (basic_ostream *)FUN_00017f48((int)puVar2);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar3,(char *)(DAT_00014a7c + 0x149f6),0x20);
      FUN_0001805c(auStack_18);
    }
    return 0;
  }
  if ((1 < **(int **)(DAT_00014a80 + 0x14a24)) &&
     ((*(int **)(DAT_00014a80 + 0x14a24) != *(int **)(DAT_00014a84 + 0x14a18) ||
      (bVar1 = FUN_0001ade8((undefined4 *)(DAT_00014a80 + 0x14a24),
                            *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              **)(DAT_00014a88 + 0x14a28),(char *)(DAT_00014a8c + 0x14a2a),2), bVar1
      )))) {
    puVar2 = FUN_00017f54(auStack_18,(char *)(DAT_00014a90 + 0x14a3a),0x37);
    pbVar3 = (basic_ostream *)FUN_00017f48((int)puVar2);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar3,(char *)(DAT_00014a94 + 0x14a46),0x1e);
    FUN_0001805c(auStack_18);
  }
  return 1;
}


// ==== 00014a98  FUN_00014a98  size=28

bool FUN_00014a98(void)

{
  char cVar1;
  
  cVar1 = FUN_00016a64();
  return cVar1 == '\x05' || cVar1 == '\x02';
}


// ==== 00014ab4  src_Registration__00014ab4  size=112

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void src_Registration__00014ab4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  
  piVar1 = (int *)facebook::jni::Environment::current();
  local_40 = *(undefined8 *)(DAT_00014b24 + 0x14ace);
  uStack_38 = *(undefined8 *)(DAT_00014b24 + 0x14ad6);
  local_30 = *(undefined8 *)(DAT_00014b24 + 0x14ade);
  uStack_28 = *(undefined8 *)(DAT_00014b24 + 0x14ae6);
  local_20 = *(undefined4 *)(DAT_00014b24 + 0x14aee);
  uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,DAT_00014b28 + 0x14af4);
  iVar3 = (**(code **)(*piVar1 + 0x35c))(piVar1,uVar2,&local_40,3);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00015608((char *)(DAT_00014b2c + 0x14b1e),DAT_00014b30 + 0x14b20,0xd,DAT_00014b34 + 0x14b22)
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00014b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00014b38  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::vfunction1  size=2

__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
* __thiscall
std::__ndk1::__function::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
::vfunction1(__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
             *this)

{
  return this;
}


// ==== 00014b42  FUN_00014b42  size=34

void FUN_00014b42(int *param_1)

{
  (**(code **)(*param_1 + 0x238))();
  return;
}


// ==== 00014b64  FUN_00014b64  size=188

/* WARNING: Removing unreachable block (ram,0x00014c14) */

undefined4 * FUN_00014b64(undefined4 *param_1,uchar *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uchar *puVar4;
  uint uVar5;
  uchar *local_30;
  uint local_24;
  
  uVar1 = facebook::jni::detail::modifiedLength(param_2,&local_24);
  if (uVar1 == local_24) {
    piVar2 = (int *)facebook::jni::Environment::current();
    uVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_2);
    *param_1 = uVar3;
  }
  else {
    uVar5 = uVar1 + 1;
    puVar4 = (uchar *)0x0;
    local_30 = (uchar *)0x0;
    if (uVar1 != 0xffffffff) {
      if ((int)uVar5 < 0) {
        uVar3 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar3);
      }
      local_30 = (uchar *)operator_new(uVar5);
      puVar4 = local_30 + uVar5;
      FUN_0001b160(local_30,uVar5);
    }
    facebook::jni::detail::utf8ToModifiedUTF8(param_2,local_24,local_30,(int)puVar4 - (int)local_30)
    ;
    piVar2 = (int *)facebook::jni::Environment::current();
    uVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,local_30);
    *param_1 = uVar3;
    if (local_30 != (uchar *)0x0) {
      operator_delete(local_30);
      return param_1;
    }
  }
  return param_1;
}


// ==== 00014c20  FUN_00014c20  size=22

undefined4 * FUN_00014c20(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)facebook::jni::Environment::current();
  (**(code **)(*piVar1 + 0x5c))(piVar1,*param_1);
  return param_1;
}


// ==== 00014c3c  FUN_00014c3c  size=460

void FUN_00014c3c(int *param_1)

{
  char cVar1;
  int *piVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  system_error *psVar5;
  error_category *peVar6;
  undefined4 *puVar7;
  undefined8 local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  ulonglong local_240;
  void *local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined2 local_22c;
  undefined1 auStack_228 [256];
  char acStack_128 [256];
  int local_28;
  
  piVar2 = *(int **)(DAT_00014e74 + 0x14c50);
  local_28 = *piVar2;
  __stream = fopen((char *)(DAT_00014e78 + 0x14c5c),(char *)(DAT_00014e7c + 0x14c60));
  if (__stream == (FILE *)0x0) {
    psVar5 = (system_error *)__cxa_allocate_exception(0x10);
    piVar2 = (int *)__errno();
    iVar4 = *piVar2;
    pcVar3 = (char *)(DAT_00014e80 + 0x14db4);
    peVar6 = (error_category *)std::__ndk1::system_category();
    std::__ndk1::system_error::system_error(psVar5,iVar4,peVar6,pcVar3);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(psVar5,*(undefined4 *)(DAT_00014e84 + 0x14dca),
                *(undefined4 *)(DAT_00014e88 + 0x14dcc));
  }
  FUN_0001b160(acStack_128,0x100);
  local_22c = 0;
  local_230 = 0;
  FUN_0001b160(auStack_228,0x100);
  local_238 = (void *)0x0;
  local_248 = 0;
  uStack_244 = 0;
  local_240 = 0;
  local_234 = 0xffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_258 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  pcVar3 = (char *)(DAT_00014e8c + 0x14cc0);
  while (iVar4 = __fgets_chk(acStack_128,0x100,__stream,0x100), iVar4 != 0) {
    sscanf(acStack_128,pcVar3,&local_258,&uStack_250,&local_230,&local_248,auStack_228);
    cVar1 = (char)local_230 == 'r';
    if (local_230._1_1_ == 'w') {
      cVar1 = cVar1 + '\x02';
    }
    if (local_230._2_1_ == 'x') {
      cVar1 = cVar1 + '\x04';
    }
    if (local_230._3_1_ == 's') {
      cVar1 = cVar1 + '\x10';
    }
    else if (local_230._3_1_ == 'p') {
      cVar1 = cVar1 + '\b';
    }
    uStack_244 = CONCAT31(uStack_244._1_3_,cVar1);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_240);
    puVar7 = (undefined4 *)param_1[1];
    if (puVar7 == (undefined4 *)param_1[2]) {
      FUN_00014f9c(param_1,&local_258);
    }
    else {
      *(ulonglong *)((int)puVar7 + 0xd) =
           CONCAT17((undefined1)uStack_244,CONCAT43(local_248,uStack_24c._1_3_));
      *puVar7 = (undefined4)local_258;
      puVar7[1] = local_258._4_4_;
      puVar7[4] = uStack_250;
      puVar7[5] = uStack_24c;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)(puVar7 + 6));
      *(undefined2 *)(puVar7 + 9) = (undefined2)local_234;
      param_1[1] = (int)(puVar7 + 10);
    }
  }
  iVar4 = fclose(__stream);
  if (iVar4 != -1) {
    if ((local_240 & 1) != 0) {
      operator_delete(local_238);
    }
    if (*piVar2 == local_28) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  psVar5 = (system_error *)__cxa_allocate_exception(0x10);
  piVar2 = (int *)__errno();
  iVar4 = *piVar2;
  pcVar3 = (char *)(DAT_00014e90 + 0x14de8);
  peVar6 = (error_category *)std::__ndk1::system_category();
  std::__ndk1::system_error::system_error(psVar5,iVar4,peVar6,pcVar3);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(psVar5,*(undefined4 *)(DAT_00014e94 + 0x14dfe),*(undefined4 *)(DAT_00014e98 + 0x14e00)
             );
}


// ==== 00014e9c  FUN_00014e9c  size=172

void FUN_00014e9c(uint *param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  void *__dest;
  size_t __n;
  byte *__src;
  
  bVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    __n = (size_t)(bVar1 >> 1);
    sVar2 = strlen(param_3);
    __src = param_2 + 1;
  }
  else {
    __n = *(size_t *)(param_2 + 4);
    sVar2 = strlen(param_3);
    __src = *(byte **)(param_2 + 8);
  }
  uVar3 = __n + sVar2;
  if (uVar3 < 0xfffffff0) {
    if (uVar3 < 0xb) {
      __dest = (void *)((int)param_1 + 1);
      *(char *)param_1 = (char)(__n << 1);
    }
    else {
      uVar3 = uVar3 + 0x10 & 0xfffffff0;
      __dest = operator_new(uVar3);
      *param_1 = uVar3 | 1;
      param_1[1] = __n;
      param_1[2] = (uint)__dest;
    }
    if (__n != 0) {
      memcpy(__dest,__src,__n);
    }
    *(undefined1 *)((int)__dest + __n) = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)param_1,(uint)param_3);
    return;
  }
  uVar4 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if ((*param_1 & 1) != 0) {
    operator_delete((void *)param_1[2]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 00014f48  FUN_00014f48  size=38

void FUN_00014f48(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_00014f84(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(DAT_00014f7c + 0x14f64),*(undefined4 *)(DAT_00014f80 + 0x14f66)
             );
}


// ==== 00014f84  FUN_00014f84  size=20

void FUN_00014f84(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_00014f98 + 0x14f92) + 8;
  return;
}


// ==== 00014f9c  FUN_00014f9c  size=368

void FUN_00014f9c(int *param_1,undefined8 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *unaff_r9;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar8 = iVar1 * -0x33333333 + 1;
  if (0x6666666 < uVar8) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_000150f6:
    uVar3 = FUN_00014f48((char *)(DAT_0001510c + 0x150fc));
    operator_delete(unaff_r9);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  iVar4 = param_1[2] - *param_1 >> 3;
  if (uVar8 <= (uint)(iVar4 * -0x66666666)) {
    uVar8 = iVar4 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar4 * -0x33333333)) {
    uVar8 = 0x6666666;
  }
  if (uVar8 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    if (0x6666666 < uVar8) goto LAB_000150f6;
    pvVar2 = operator_new(uVar8 * 0x28);
  }
  puVar9 = (undefined8 *)((int)pvVar2 + iVar1 * 8);
  uVar10 = *param_2;
  uVar11 = param_2[1];
  *(undefined8 *)((int)puVar9 + 0xd) = *(undefined8 *)((int)param_2 + 0xd);
  *puVar9 = uVar10;
  puVar9[1] = uVar11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar9 + 3));
  iVar1 = *param_1;
  iVar4 = param_1[1];
  pvVar2 = (void *)((int)pvVar2 + uVar8 * 0x28);
  *(undefined2 *)((int)puVar9 + 0x24) = *(undefined2 *)((int)param_2 + 0x24);
  if (iVar4 == iVar1) {
    *param_1 = (int)puVar9;
    param_1[1] = (int)(puVar9 + 5);
    param_1[2] = (int)pvVar2;
  }
  else {
    iVar6 = 0;
    do {
      iVar5 = iVar4 + iVar6;
      iVar7 = iVar6 + -0x28;
      uVar10 = *(undefined8 *)(iVar5 + -0x20);
      uVar11 = *(undefined8 *)(iVar5 + -0x1b);
      *(undefined8 *)((int)puVar9 + iVar6 + -0x28) = *(undefined8 *)(iVar5 + -0x28);
      *(undefined8 *)((int)puVar9 + iVar6 + -0x20) = uVar10;
      *(undefined8 *)((int)puVar9 + iVar6 + -0x1b) = uVar11;
      uVar10 = *(undefined8 *)(iVar5 + -0x10);
      *(undefined4 *)((int)puVar9 + iVar6 + -8) = *(undefined4 *)(iVar5 + -8);
      *(undefined8 *)((int)puVar9 + iVar6 + -0x10) = uVar10;
      *(undefined4 *)(iVar5 + -0x10) = 0;
      *(undefined4 *)(iVar5 + -0xc) = 0;
      *(undefined4 *)(iVar5 + -8) = 0;
      *(undefined2 *)((int)puVar9 + iVar6 + -4) = *(undefined2 *)(iVar5 + -4);
      iVar6 = iVar7;
    } while (iVar1 - iVar4 != iVar7);
    iVar1 = *param_1;
    iVar4 = param_1[1];
    *param_1 = (int)puVar9 + iVar7;
    param_1[1] = (int)(puVar9 + 5);
    param_1[2] = (int)pvVar2;
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x28) {
      if ((*(byte *)(iVar4 + -0x10) & 1) != 0) {
        operator_delete(*(void **)(iVar4 + -8));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  (*(code *)PTR_operator_delete_0001cfd4)(iVar1);
  return;
}


// ==== 00015110  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>_Constructor_or_Destructor  size=120

void std::__ndk1::__function::
     __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
     ::
     __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>_Constructor_or_Destructor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  function afStack_38 [16];
  function *local_28;
  int local_1c;
  
  piVar2 = *(int **)(DAT_000151b0 + 0x15120);
  local_1c = *piVar2;
  local_4c = 0;
  local_48 = param_4;
  uStack_44 = param_3;
  local_40 = param_2;
  uStack_3c = param_1;
  local_28 = (function *)operator_new(0x18);
  *(int *)local_28 = DAT_000151b4 + 0x1514c;
  *(undefined4 **)(local_28 + 4) = &local_40;
  *(undefined4 **)(local_28 + 8) = &uStack_44;
  *(undefined4 **)(local_28 + 0xc) = &uStack_3c;
  *(undefined4 **)(local_28 + 0x10) = &local_4c;
  *(undefined4 **)(local_28 + 0x14) = &local_48;
  facebook::jni::ThreadScope::WithClassLoader(afStack_38);
  if (afStack_38 == local_28) {
    pcVar1 = *(code **)(*(int *)local_28 + 0x10);
  }
  else {
    if (local_28 == (function *)0x0) goto LAB_0001516e;
    pcVar1 = *(code **)(*(int *)local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0001516e:
  std::exception_ptr::~exception_ptr(&local_4c);
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 000151b8  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>_Constructor_or_Destructor  size=138

void std::__ndk1::__function::
     __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
     ::
     __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>_Constructor_or_Destructor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,exception_ptr *param_4,
               undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  function afStack_40 [16];
  function *local_30;
  int local_24;
  
  piVar3 = *(int **)(DAT_0001526c + 0x151d0);
  local_24 = *piVar3;
  std::exception_ptr::exception_ptr(auStack_54,param_4);
  local_50 = param_5;
  uStack_4c = param_3;
  uStack_48 = param_2;
  local_44 = param_1;
  local_30 = (function *)operator_new(0x18);
  iVar1 = DAT_00015270 + 0x15204;
  *(undefined4 **)(local_30 + 0xc) = &local_44;
  *(undefined1 **)(local_30 + 0x10) = auStack_54;
  *(int *)local_30 = iVar1;
  *(undefined4 **)(local_30 + 4) = &uStack_48;
  *(undefined4 **)(local_30 + 8) = &uStack_4c;
  *(undefined4 **)(local_30 + 0x14) = &local_50;
  facebook::jni::ThreadScope::WithClassLoader(afStack_40);
  if (afStack_40 == local_30) {
    pcVar2 = *(code **)(*(int *)local_30 + 0x10);
  }
  else {
    if (local_30 == (function *)0x0) goto LAB_00015226;
    pcVar2 = *(code **)(*(int *)local_30 + 0x14);
  }
  (*pcVar2)();
LAB_00015226:
  std::exception_ptr::~exception_ptr(auStack_54);
  if (*piVar3 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00015274  FUN_00015274  size=78

void FUN_00015274(void)

{
  int iVar1;
  logic_error *this;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_1c [3];
  
  std::__ndk1::__function::
  __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
  ::
  __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>_Constructor_or_Destructor
            (2,DAT_00015310 + 0x15288,DAT_00015314 + 0x1528a,1000);
  std::logic_error::logic_error((logic_error *)local_1c,(char *)(DAT_00015318 + 0x15294));
  iVar4 = *(int *)(DAT_0001531c + 0x1529e) + 8;
  local_1c[0] = iVar4;
  this = (logic_error *)__cxa_allocate_exception(8);
  piVar2 = (int *)std::logic_error::logic_error(this,(logic_error *)local_1c);
  iVar1 = DAT_00015324;
  puVar3 = (undefined4 *)(DAT_00015320 + 0x152b8);
  *piVar2 = iVar4;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar2,*puVar3,*(undefined4 *)(iVar1 + 0x152bc));
}


// ==== 00015330  src_Registration__00015330  size=98

void src_Registration__00015330(int *param_1)

{
  int iVar1;
  int *piVar2;
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  
  piVar2 = (int *)(DAT_00015394 + 0x15342);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    facebook::jni::findClassStatic((char *)&local_24);
    *piVar2 = local_24;
    iVar1 = local_24;
    if (local_24 == 0) {
      return;
    }
  }
  iStack_20 = DAT_000153a0 + 0x15366;
  local_1c = *(undefined4 *)(DAT_0001539c + 0x1535e);
  local_24 = DAT_000153a4 + 0x1536c;
  iVar1 = (**(code **)(*param_1 + 0x35c))(param_1,iVar1,&local_24,1);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00015608((char *)(DAT_000153a8 + 0x1538c),DAT_000153ac + 0x1538e,0xd,DAT_000153b0 + 0x15390);
}


// ==== 000153b4  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::vfunction2  size=4

void __thiscall
std::__ndk1::__function::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
::vfunction2(__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
             *this)

{
  (*(code *)PTR_operator_delete_0001cfd4)(this);
  return;
}


// ==== 000153b8  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>  size=38

void __thiscall
std::__ndk1::__function::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
          (__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
           *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  exception_ptr *peVar4;
  int *piVar5;
  
  piVar5 = (int *)operator_new(0x18);
  puVar1 = (this->data).offset_0x0;
  puVar2 = (this->data).offset_0x4;
  puVar3 = (this->data).offset_0x8;
  peVar4 = (this->data).offset_0xc;
  *piVar5 = DAT_000153e0 + 87000;
  piVar5[5] = (int)(this->data).offset_0x10;
  piVar5[1] = (int)puVar1;
  piVar5[2] = (int)puVar2;
  piVar5[3] = (int)puVar3;
  piVar5[4] = (int)peVar4;
  return;
}


// ==== 000153e4  std::__ndk1::__function::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>::__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>  size=26

void __thiscall
std::__ndk1::__function::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
::
__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
          (__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
           *this,undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = DAT_00015400 + 0x153f2;
  uVar1 = *(undefined8 *)&this->data;
  uVar2 = *(undefined8 *)&(this->data).offset_0x8;
  param_1[5] = (this->data).offset_0x10;
  *(undefined8 *)(param_1 + 1) = uVar1;
  *(undefined8 *)(param_1 + 3) = uVar2;
  return;
}


// ==== 00015404  FUN_00015404  size=298

/* WARNING: Type propagation algorithm not settling */

void FUN_00015404(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  int local_34 [3];
  int local_28;
  
  iVar4 = DAT_000155a8;
  piVar3 = (int *)(DAT_000155a8 + 0x15416);
  if (*piVar3 == 0) {
    facebook::jni::findClassStatic((char *)&local_28);
    *piVar3 = local_28;
    if (local_28 == 0) {
      return;
    }
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(iVar4 + 0x1541a) & 1) == 0) {
    iVar1 = __cxa_guard_acquire(iVar4 + 0x1541a);
    if (iVar1 != 0) {
      piVar2 = (int *)facebook::jni::Environment::current();
      iVar1 = (**(code **)(*piVar2 + 0x1c4))
                        (piVar2,*piVar3,DAT_000155b4 + 0x15516,
                         *(undefined4 *)(DAT_000155b0 + 0x1550e));
      facebook::jni::throwCppExceptionIf(iVar1 == 0);
      *(int *)(iVar4 + 0x1541e) = iVar1;
      __cxa_guard_release(iVar4 + 0x1541a);
    }
  }
  FUN_00014b64(&local_28,(uchar *)**(undefined4 **)(param_1 + 4));
  FUN_00014b64(local_34 + 2,(uchar *)**(undefined4 **)(param_1 + 8));
  local_34[1] = 0;
  iVar4 = **(int **)(param_1 + 0x10);
  if (iVar4 == 0) {
    facebook::jni::getJavaExceptionForCppBackTrace();
  }
  else {
    std::exception_ptr::exception_ptr(auStack_38,(exception_ptr *)*(int **)(param_1 + 0x10));
    facebook::jni::getJavaExceptionForCppException(local_34,auStack_38);
  }
  piVar3 = (int *)facebook::jni::Environment::current();
  FUN_00014b42(piVar3);
  facebook::jni::throwPendingJniExceptionAsCppException();
  iVar1 = local_34[0];
  if (iVar4 == 0) {
    if (local_34[0] != 0) {
      piVar3 = (int *)facebook::jni::Environment::current();
      (**(code **)(*piVar3 + 0x5c))(piVar3,iVar1);
    }
  }
  else {
    if (local_34[0] != 0) {
      piVar3 = (int *)facebook::jni::Environment::current();
      (**(code **)(*piVar3 + 0x5c))(piVar3,local_34[0]);
    }
    local_34[0] = 0;
    std::exception_ptr::~exception_ptr(auStack_38);
  }
  std::exception_ptr::~exception_ptr(local_34 + 1);
  FUN_00014c20(local_34 + 2);
  FUN_00014c20(&local_28);
  return;
}


// ==== 000155b8  FUN_000155b8  size=36

int FUN_000155b8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_000155dc + 0x155c6)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_000155e0 + 0x155ce)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 000155f0  FUN_000155f0  size=24

void FUN_000155f0(void)

{
  int *piVar1;
  
  piVar1 = (int *)facebook::jni::Environment::current();
  src_Registration__000146dc(piVar1);
  piVar1 = (int *)facebook::jni::Environment::current();
  src_Registration__00015330(piVar1);
  return;
}


// ==== 00015608  FUN_00015608  size=86

void FUN_00015608(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  float extraout_r0;
  int *piVar5;
  int extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint uVar7;
  void *unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar8;
  uint unaff_r11;
  undefined4 *unaff_lr;
  bool bVar9;
  float fVar10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf((char *)(iRam00015650 + 0x15624),0x1000,param_1,&local_c);
  if (*(code **)(iRam00015654 + 0x15634) != (code *)0x0) {
    (**(code **)(iRam00015654 + 0x15634))(iRam00015658 + 0x1563c);
  }
  FUN_00015668(7,iRam0001565c + 0x15648,(char *)(DAT_00015660 + 0x1564a),DAT_00015664 + 0x1564c);
  uVar7 = (uint)*(ushort *)(extraout_r1 + 0x1e);
  uVar3 = unaff_r11 - (unaff_r11 >> 1 & 0x55555555);
  uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
  uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar3 < 2) {
    uVar8 = unaff_r10 & unaff_r11 - 1;
  }
  else {
    uVar8 = unaff_r10;
    if (unaff_r11 <= unaff_r10) {
      FUN_0001b168(unaff_r10,unaff_r11);
      uVar8 = extraout_r1_00;
    }
  }
  puVar4 = *(undefined4 **)(*unaff_r9 + uVar8 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    unaff_r6 = (int *)*puVar4;
  }
  if (puVar4 != (undefined4 *)0x0 && unaff_r6 != (int *)0x0) {
    if (uVar3 < 2) {
      do {
        uVar3 = unaff_r6[1];
        bVar9 = uVar3 != unaff_r10;
        if (bVar9) {
          uVar3 = uVar3 & unaff_r11 - 1;
        }
        if (bVar9 && uVar3 != uVar8) break;
        bVar1 = *(byte *)(unaff_r6 + 2);
        uVar3 = unaff_r6[3];
        if ((bVar1 & 1) == 0) {
          uVar3 = (uint)(bVar1 >> 1);
        }
        if (uVar3 == uVar7) {
          if ((bVar1 & 1) == 0) {
            if (uVar7 == 0) goto LAB_00015f8a;
            uVar3 = 0;
            while (*(char *)((int)unaff_r6 + uVar3 + 9) == *(char *)((int)unaff_r5 + uVar3)) {
              uVar3 = uVar3 + 1;
              if (bVar1 >> 1 == uVar3) goto LAB_00015f8a;
            }
          }
          else if ((uVar7 == 0) || (iVar6 = memcmp((void *)unaff_r6[4],unaff_r5,uVar7), iVar6 == 0))
          goto LAB_00015f8a;
        }
        unaff_r6 = (int *)*unaff_r6;
      } while (unaff_r6 != (int *)0x0);
    }
    else {
      do {
        uVar3 = unaff_r6[1];
        if (uVar3 != unaff_r10) {
          if (unaff_r11 <= uVar3) {
            FUN_0001b168(uVar3,unaff_r11);
            uVar3 = extraout_r1_02;
          }
          if (uVar3 != uVar8) break;
        }
        bVar1 = *(byte *)(unaff_r6 + 2);
        uVar3 = unaff_r6[3];
        if ((bVar1 & 1) == 0) {
          uVar3 = (uint)(bVar1 >> 1);
        }
        if (uVar3 == uVar7) {
          if ((bVar1 & 1) == 0) {
            if (uVar7 == 0) goto LAB_00015f8a;
            uVar3 = 0;
            while (*(char *)((int)unaff_r6 + uVar3 + 9) == *(char *)((int)unaff_r5 + uVar3)) {
              uVar3 = uVar3 + 1;
              if (bVar1 >> 1 == uVar3) goto LAB_00015f8a;
            }
          }
          else if ((uVar7 == 0) || (iVar6 = memcmp((void *)unaff_r6[4],unaff_r5,uVar7), iVar6 == 0))
          goto LAB_00015f8a;
        }
        unaff_r6 = (int *)*unaff_r6;
      } while (unaff_r6 != (int *)0x0);
    }
  }
  unaff_r6 = (int *)operator_new(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(unaff_r6 + 2));
  iVar6 = unaff_r9[3];
  fVar10 = (float)unaff_r9[4];
  unaff_r6[5] = 0;
  unaff_r6[6] = 0;
  unaff_r6[7] = 0;
  *unaff_r6 = 0;
  unaff_r6[1] = unaff_r10;
  if ((unaff_r11 == 0) ||
     ((int)((uint)(fVar10 * (float)unaff_r11 < (float)(iVar6 + 1)) << 0x1f) < 0)) {
    if (unaff_r11 < 3) {
      uVar3 = 1;
    }
    else {
      uVar3 = unaff_r11 & unaff_r11 - 1;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
    }
    ceilf((float)(iVar6 + 1) / fVar10);
    uVar3 = uVar3 | unaff_r11 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar3 < uVar7) {
      uVar3 = uVar7;
    }
    FUN_00015fea(unaff_r9,uVar3);
    unaff_r11 = unaff_r9[1];
    if ((unaff_r11 & unaff_r11 - 1) == 0) {
      uVar8 = unaff_r10 & unaff_r11 - 1;
    }
    else {
      uVar8 = unaff_r10;
      if (unaff_r11 <= unaff_r10) {
        FUN_0001b168(unaff_r10,unaff_r11);
        uVar8 = extraout_r1_01;
      }
    }
  }
  iVar6 = *unaff_r9;
  piVar5 = *(int **)(iVar6 + uVar8 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = unaff_r9 + 2;
    *unaff_r6 = *piVar5;
    *piVar5 = (int)unaff_r6;
    *(int **)(iVar6 + uVar8 * 4) = piVar5;
    if (*unaff_r6 != 0) {
      uVar3 = *(uint *)(*unaff_r6 + 4);
      if ((unaff_r11 & unaff_r11 - 1) == 0) {
        uVar3 = uVar3 & unaff_r11 - 1;
      }
      else if (unaff_r11 <= uVar3) {
        FUN_0001b168(uVar3,unaff_r11);
        uVar3 = extraout_r1_03;
      }
      piVar5 = (int *)(*unaff_r9 + uVar3 * 4);
      goto LAB_00015fa4;
    }
  }
  else {
    *unaff_r6 = *piVar5;
LAB_00015fa4:
    *piVar5 = (int)unaff_r6;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  uVar2 = 1;
LAB_00015fb2:
  *(undefined1 *)(unaff_lr + 1) = uVar2;
  *unaff_lr = unaff_r6;
  return;
LAB_00015f8a:
  uVar2 = 0;
  goto LAB_00015fb2;
}


// ==== 00015668  FUN_00015668  size=114

void FUN_00015668(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  char acStack_1028 [4096];
  int iStack_28;
  undefined4 local_4;
  
  piVar1 = *(int **)(DAT_000156dc + 0x15686);
  iStack_28 = *piVar1;
  local_4 = param_4;
  vsnprintf(acStack_1028,0x1000,param_3,&local_4);
  if (*(code **)(DAT_000156e0 + 0x156a2) != (code *)0x0) {
    (**(code **)(DAT_000156e0 + 0x156a2))(param_1,param_2,acStack_1028);
  }
  __android_log_write(param_1,param_2,acStack_1028);
  if (*piVar1 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iStack_28);
  }
  return;
}


// ==== 000156e4  FUN_000156e4  size=1178

void FUN_000156e4(basic_string *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  int *piVar13;
  void *pvVar14;
  basic_string *pbVar15;
  int *piVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 local_98;
  undefined2 uStack_97;
  undefined1 uStack_95;
  undefined2 local_90;
  uint local_8c;
  void *local_88;
  basic_string local_84 [8];
  void *local_7c;
  basic_string *local_74;
  int local_70 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined5 uStack_50;
  undefined4 local_4b;
  undefined4 local_47;
  int local_3c;
  
  iVar10 = DAT_00015a7c;
  piVar13 = *(int **)(DAT_00015a80 + 0x15700);
  local_3c = *piVar13;
  std::__ndk1::mutex::lock();
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(iVar10 + 0x15706) & 1) == 0) {
    iVar5 = __cxa_guard_acquire(iVar10 + 0x15706);
    iVar4 = DAT_00015c30;
    iVar9 = DAT_00015c2c;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar10 + 0x1571e) = 0x3f800000;
      *(undefined8 *)(iVar10 + 0x1570e) = 0;
      *(undefined8 *)(iVar10 + 0x15716) = 0;
      __cxa_atexit(iVar9 + 0x15a38,(undefined8 *)(iVar10 + 0x1570e),iVar4 + 0x15a3a);
      __cxa_guard_release(iVar10 + 0x15706);
    }
  }
  piVar16 = (int *)(iVar10 + 0x1570e);
  piVar2 = FUN_00016300(piVar16,param_2);
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(iVar10 + 0x15706) & 1) == 0) {
    iVar4 = __cxa_guard_acquire(iVar10 + 0x15706);
    iVar9 = DAT_00015c38;
    if (iVar4 != 0) {
      iVar4 = DAT_00015c34 + 0x15a66;
      *(undefined4 *)(iVar10 + 0x1571e) = 0x3f800000;
      piVar16[0] = 0;
      piVar16[1] = 0;
      *(undefined8 *)(iVar10 + 0x15716) = 0;
      __cxa_atexit(iVar4,piVar16,iVar9 + 0x15a6a);
      __cxa_guard_release(iVar10 + 0x15706);
    }
  }
  if (piVar2 != (int *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(param_1);
    goto LAB_000159d0;
  }
  if ((*param_2 & 1) == 0) {
    if ((*param_2 < 2) || (param_2[1] != 0x2f)) goto LAB_00015776;
LAB_0001576c:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_90);
  }
  else {
    if ((*(int *)(param_2 + 4) != 0) && (**(char **)(param_2 + 8) == '/')) goto LAB_0001576c;
LAB_00015776:
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(iVar10 + 0x1570a) & 1) == 0) {
      iVar5 = __cxa_guard_acquire(iVar10 + 0x1570a);
      iVar4 = DAT_00015c44;
      iVar9 = DAT_00015c40;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar10 + 0x15732) = 0x3f800000;
        *(undefined8 *)(iVar10 + 0x15722) = 0;
        *(undefined8 *)(iVar10 + 0x1572a) = 0;
        __cxa_atexit(iVar9 + 0x15aea,(undefined8 *)(iVar10 + 0x15722),iVar4 + 0x15aec);
        __cxa_guard_release(iVar10 + 0x1570a);
      }
    }
    piVar2 = (int *)(iVar10 + 0x15722);
    piVar3 = FUN_00016300(piVar2,param_2);
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(iVar10 + 0x1570a) & 1) == 0) {
      iVar5 = __cxa_guard_acquire(iVar10 + 0x1570a);
      iVar4 = DAT_00015c4c;
      iVar9 = DAT_00015c48;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar10 + 0x15732) = 0x3f800000;
        piVar2[0] = 0;
        piVar2[1] = 0;
        *(undefined8 *)(iVar10 + 0x1572a) = 0;
        __cxa_atexit(iVar9 + 0x15b1c,piVar2,iVar4 + 0x15b20);
        __cxa_guard_release(iVar10 + 0x1570a);
      }
    }
    if (piVar3 == (int *)0x0) {
      FUN_00014c3c((int *)&local_68);
      pvVar8 = local_68._4_4_;
      pvVar14 = (void *)local_68;
      if ((void *)local_68 != local_68._4_4_) {
        iVar9 = 0;
        uVar18 = 0;
        uVar19 = 0;
        uVar20 = 0;
        iVar4 = DAT_00015ab8 + 0x157c4;
        iVar5 = DAT_00015abc + 0x157ca;
        do {
          pbVar15 = (basic_string *)((int)pvVar14 + 0x18);
          uVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  rfind((char)pbVar15,0x2f);
          bVar1 = *(byte *)((int)pvVar14 + 0x18);
          bVar17 = (bVar1 & 1) == 0;
          if (bVar17) {
            bVar1 = bVar1 >> 1;
          }
          uVar11 = (uint)bVar1;
          if (!bVar17) {
            uVar11 = *(uint *)((int)pvVar14 + 0x1c);
          }
          if (uVar6 <= uVar11) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_84,(uint)pbVar15,uVar6 + 1,(allocator *)0xffffffff);
            DataMemoryBarrier(0x1b);
            if ((*(byte *)(iVar10 + 0x1570a) & 1) == 0) {
              iVar7 = __cxa_guard_acquire();
              if (iVar7 != 0) {
                *(undefined4 *)(iVar10 + 0x15732) = 0x3f800000;
                *piVar2 = iVar9;
                *(undefined4 *)(iVar10 + 0x15726) = uVar18;
                *(undefined4 *)(iVar10 + 0x15732) = uVar19;
                *(undefined4 *)(iVar10 + 0x15736) = uVar20;
                __cxa_atexit(iVar4,piVar2,iVar5);
                __cxa_guard_release(iVar10 + 0x1570a);
              }
            }
            local_74 = local_84;
            FUN_00015cce(local_70,piVar2,(byte *)local_84);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(local_70[0] + 0x14),pbVar15);
            if (((byte)local_84[0] & 1) != 0) {
              operator_delete(local_7c);
            }
          }
          pvVar14 = (void *)((int)pvVar14 + 0x28);
        } while (pvVar8 != pvVar14);
        pvVar14 = (void *)local_68;
      }
      if (pvVar14 != (void *)0x0) {
        pvVar8 = pvVar14;
        pvVar12 = local_68._4_4_;
        if (local_68._4_4_ != pvVar14) {
          do {
            if ((*(byte *)((int)pvVar12 + -0x10) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar12 + -8));
            }
            pvVar12 = (void *)((int)pvVar12 + -0x28);
          } while (pvVar14 != pvVar12);
          pvVar8 = (void *)local_68;
        }
        local_68 = CONCAT44(pvVar14,(void *)local_68);
        operator_delete(pvVar8);
      }
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(iVar10 + 0x1570a) & 1) == 0) {
        iVar5 = __cxa_guard_acquire(iVar10 + 0x1570a);
        iVar4 = DAT_00015c54;
        iVar9 = DAT_00015c50;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar10 + 0x15732) = 0x3f800000;
          piVar2[0] = 0;
          piVar2[1] = 0;
          *(undefined8 *)(iVar10 + 0x1572a) = 0;
          __cxa_atexit(iVar9 + 0x15b84,piVar2,iVar4 + 0x15b88);
          __cxa_guard_release(iVar10 + 0x1570a);
        }
      }
      piVar3 = FUN_00016300(piVar2,param_2);
    }
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(iVar10 + 0x1570a) & 1) == 0) {
      iVar5 = __cxa_guard_acquire(iVar10 + 0x1570a);
      iVar4 = DAT_00015c5c;
      iVar9 = DAT_00015c58;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar10 + 0x15732) = 0x3f800000;
        piVar2[0] = 0;
        piVar2[1] = 0;
        *(undefined8 *)(iVar10 + 0x1572a) = 0;
        __cxa_atexit(iVar9 + 0x15b50,piVar2,iVar4 + 0x15b54);
        __cxa_guard_release(iVar10 + 0x1570a);
      }
    }
    if (piVar3 == (int *)0x0) {
      local_90 = 0;
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_90);
    }
  }
  if ((local_90 & 1) == 0) {
    local_8c = (uint)((byte)local_90._0_1_ >> 1);
  }
  if (local_8c == 0) {
    iVar9 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_90,0,(char *)0xffffffff,DAT_00015c60 + 0x158f8);
    if (iVar9 != 0) {
      goto LAB_00015912;
    }
    uVar21 = *(undefined8 *)(DAT_00015c6c + 0x159fe);
    uStack_9c = (undefined4)((ulonglong)uVar21 >> 0x18);
    local_98 = (undefined1)((ulonglong)uVar21 >> 0x38);
    local_a0 = CONCAT31((int3)uVar21,0x12);
    uStack_97 = 0x3e;
  }
  else {
LAB_00015912:
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_47 = 0;
    local_4b = 0;
    pvVar8 = local_88;
    if (((byte)local_90._0_1_ & 1) == 0) {
      pvVar8 = (void *)((int)&local_90 + 1);
    }
    getBreakpadId_JNI_OnLoad(pvVar8,&local_68,0x25);
    piVar2 = (int *)operator_new(0x30);
    *(undefined8 *)(piVar2 + 4) = local_58;
    *(ulonglong *)(piVar2 + 6) = CONCAT35((undefined3)local_4b,uStack_50);
    piVar2[8] = CONCAT31((undefined3)local_47,local_4b._3_1_);
    *piVar2 = (int)(void *)local_68;
    piVar2[1] = (int)local_68._4_4_;
    piVar2[4] = (int)(void *)local_60;
    piVar2[5] = local_60._4_4_;
    uStack_9c = 0x24;
    *(undefined1 *)(piVar2 + 9) = 0;
    local_a0 = 0x31;
    local_98 = SUB41(piVar2,0);
    uStack_97 = (undefined2)((uint)piVar2 >> 8);
    uStack_95 = (undefined1)((uint)piVar2 >> 0x18);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_88);
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(iVar10 + 0x15706) & 1) == 0) {
    iVar4 = __cxa_guard_acquire(iVar10 + 0x15706);
    iVar9 = DAT_00015c68;
    if (iVar4 != 0) {
      iVar4 = DAT_00015c64 + 0x15aa2;
      *(undefined4 *)(iVar10 + 0x1571e) = 0x3f800000;
      piVar16[0] = 0;
      piVar16[1] = 0;
      *(undefined8 *)(iVar10 + 0x15716) = 0;
      __cxa_atexit(iVar4,piVar16,iVar9 + 0x15aa6);
      __cxa_guard_release(iVar10 + 0x15706);
    }
  }
  iVar10 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string((basic_string *)&local_68);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar10 + 0xc));
  FUN_000164be((undefined4 *)local_84,piVar16,(byte *)&local_68,(int)&local_68);
  if ((local_60 & 0x100000000) != 0) {
    operator_delete(local_58._4_4_);
  }
  if ((local_68 & 1) != 0) {
    operator_delete((void *)local_60);
  }
  *(uint *)(param_1 + 8) = CONCAT13(uStack_95,CONCAT21(uStack_97,local_98));
  *(ulonglong *)param_1 = CONCAT44(uStack_9c,local_a0);
LAB_000159d0:
  std::__ndk1::mutex::unlock();
  if (*piVar13 == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00015c74  FUN_00015c74  size=22

void FUN_00015c74(void)

{
  (*(code *)PTR_setLibraryIdentifierFunction_0001d0a8)(*(undefined4 *)(DAT_00015c80 + 0x15c7a));
  return;
}


// ==== 00015c84  FUN_00015c84  size=74

undefined4 * FUN_00015c84(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)param_1[2];
  while (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 5) & 1) != 0) {
      operator_delete((void *)puVar1[7]);
    }
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      operator_delete((void *)puVar1[4]);
    }
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return param_1;
}


// ==== 00015cce  FUN_00015cce  size=752

void FUN_00015cce(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  undefined1 uVar2;
  undefined4 *puVar3;
  float extraout_r0;
  int *piVar4;
  size_t sVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar8;
  byte *pbVar9;
  byte *__s2;
  int *unaff_r6;
  uint uVar10;
  bool bVar11;
  float fVar12;
  uint local_2c;
  
  uVar8 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar6 = uVar8;
  __n = uVar8;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar8 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar6 = uVar8;
    __n = uVar8;
    __s2 = pbVar9;
  }
  for (; 3 < uVar8; uVar8 = uVar8 - 4) {
    unaff_r6 = (int *)((*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995);
    pbVar9 = pbVar9 + 4;
    uVar6 = uVar6 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar8 == 1) {
LAB_00015d38:
    uVar6 = (uVar6 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar8 == 2) {
LAB_00015d32:
      uVar6 = uVar6 ^ (uint)pbVar9[1] << 8;
      goto LAB_00015d38;
    }
    if (uVar8 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_00015d32;
    }
  }
  uVar10 = param_2[1];
  uVar8 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar8 = uVar8 ^ uVar8 >> 0xf;
  if (uVar10 != 0) {
    uVar6 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      local_2c = uVar8 & uVar10 - 1;
    }
    else {
      local_2c = uVar8;
      if (uVar10 <= uVar8) {
        FUN_0001b168(uVar8,uVar10);
        local_2c = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(*param_2 + local_2c * 4);
    if (puVar3 != (undefined4 *)0x0) {
      unaff_r6 = (int *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && unaff_r6 != (int *)0x0) {
      if (uVar6 < 2) {
        do {
          uVar6 = unaff_r6[1];
          bVar11 = uVar6 != uVar8;
          if (bVar11) {
            uVar6 = uVar6 & uVar10 - 1;
          }
          if (bVar11 && uVar6 != local_2c) break;
          bVar1 = *(byte *)(unaff_r6 + 2);
          sVar5 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar5 = (size_t)(bVar1 >> 1);
          }
          if (sVar5 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00015f8a;
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00015f8a;
              }
            }
            else if ((__n == 0) || (iVar7 = memcmp((void *)unaff_r6[4],__s2,__n), iVar7 == 0))
            goto LAB_00015f8a;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar6 = unaff_r6[1];
          if (uVar6 != uVar8) {
            if (uVar10 <= uVar6) {
              FUN_0001b168(uVar6,uVar10);
              uVar6 = extraout_r1_01;
            }
            if (uVar6 != local_2c) break;
          }
          bVar1 = *(byte *)(unaff_r6 + 2);
          sVar5 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar5 = (size_t)(bVar1 >> 1);
          }
          if (sVar5 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00015f8a;
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00015f8a;
              }
            }
            else if ((__n == 0) || (iVar7 = memcmp((void *)unaff_r6[4],__s2,__n), iVar7 == 0))
            goto LAB_00015f8a;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
  unaff_r6 = (int *)operator_new(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(unaff_r6 + 2));
  iVar7 = param_2[3];
  fVar12 = (float)param_2[4];
  unaff_r6[5] = 0;
  unaff_r6[6] = 0;
  unaff_r6[7] = 0;
  *unaff_r6 = 0;
  unaff_r6[1] = uVar8;
  if ((uVar10 == 0) || ((int)((uint)(fVar12 * (float)uVar10 < (float)(iVar7 + 1)) << 0x1f) < 0)) {
    if (uVar10 < 3) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar10 & uVar10 - 1;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
    }
    ceilf((float)(iVar7 + 1) / fVar12);
    uVar6 = uVar6 | uVar10 << 1;
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar6 < uVar10) {
      uVar6 = uVar10;
    }
    FUN_00015fea(param_2,uVar6);
    uVar10 = param_2[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      local_2c = uVar8 & uVar10 - 1;
    }
    else {
      local_2c = uVar8;
      if (uVar10 <= uVar8) {
        FUN_0001b168(uVar8,uVar10);
        local_2c = extraout_r1_00;
      }
    }
  }
  iVar7 = *param_2;
  piVar4 = *(int **)(iVar7 + local_2c * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *unaff_r6 = *piVar4;
    *piVar4 = (int)unaff_r6;
    *(int **)(iVar7 + local_2c * 4) = piVar4;
    if (*unaff_r6 != 0) {
      uVar8 = *(uint *)(*unaff_r6 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar8 = uVar8 & uVar10 - 1;
      }
      else if (uVar10 <= uVar8) {
        FUN_0001b168(uVar8,uVar10);
        uVar8 = extraout_r1_02;
      }
      piVar4 = (int *)(*param_2 + uVar8 * 4);
      goto LAB_00015fa4;
    }
  }
  else {
    *unaff_r6 = *piVar4;
LAB_00015fa4:
    *piVar4 = (int)unaff_r6;
  }
  param_2[3] = param_2[3] + 1;
  uVar2 = 1;
LAB_00015fb2:
  *(undefined1 *)(param_1 + 1) = uVar2;
  *param_1 = unaff_r6;
  return;
LAB_00015f8a:
  uVar2 = 0;
  goto LAB_00015fb2;
}


// ==== 00015fea  FUN_00015fea  size=786

/* WARNING: Control flow encountered bad instruction data */

void FUN_00015fea(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  float extraout_r0;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar10;
  byte *__s2;
  byte *pbVar11;
  byte *extraout_r2;
  int *piVar12;
  size_t unaff_r4;
  int *piVar13;
  size_t sVar14;
  uint unaff_r6;
  uint uVar15;
  int *unaff_r11;
  int *piVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  uint uVar20;
  ulonglong uVar21;
  uint local_3c;
  uint uStack_38;
  uint local_30;
  uint local_2c;
  int *local_28;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar15 = param_1[1];
  if (uVar15 < param_2) {
LAB_0001608c:
    if (param_2 == 0) {
      pvVar3 = (void *)*param_1;
      *param_1 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      param_1[1] = 0;
    }
    else {
      cVar19 = SBORROW4(param_2,0x40000000);
      cVar17 = (int)(param_2 + 0xc0000000) < 0;
      cVar18 = param_2 == 0x40000000;
      if (0x3fffffff < param_2) {
        uVar21 = FUN_00014f48((char *)(iRam000162fc + 0x162f8));
        pbVar11 = extraout_r2;
        if (cVar17 == cVar19) goto LAB_0001624c;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pvVar3 = operator_new(param_2 << 2);
      pvVar4 = (void *)*param_1;
      *param_1 = (int)pvVar3;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      uVar15 = 0;
      param_1[1] = param_2;
      do {
        *(undefined4 *)(*param_1 + uVar15 * 4) = 0;
        uVar15 = uVar15 + 1;
      } while (uVar15 < param_2);
      piVar13 = (int *)param_1[2];
      if (piVar13 != (int *)0x0) {
        local_2c = piVar13[1];
        uVar15 = param_2 - (param_2 >> 1 & 0x55555555);
        uVar15 = (uVar15 & 0x33333333) + (uVar15 >> 2 & 0x33333333);
        uVar15 = (uVar15 + (uVar15 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar15 < 2) {
          local_2c = local_2c & param_2 - 1;
        }
        else if (param_2 <= local_2c) {
          FUN_0001b168(local_2c,param_2);
          local_2c = extraout_r1;
        }
        *(int **)(*param_1 + local_2c * 4) = param_1 + 2;
        if ((int *)*piVar13 != (int *)0x0) {
          local_30 = param_2 - 1;
          local_28 = (int *)*piVar13;
          local_3c = uVar15;
          uStack_38 = param_2;
          do {
            unaff_r6 = local_28[1];
            if (uVar15 < 2) {
              unaff_r6 = unaff_r6 & local_30;
            }
            else if (param_2 <= unaff_r6) {
              FUN_0001b168(unaff_r6,param_2);
              unaff_r6 = extraout_r1_00;
            }
            if (unaff_r6 != local_2c) {
              if (*(int *)(*param_1 + unaff_r6 * 4) == 0) {
                *(int **)(*param_1 + unaff_r6 * 4) = piVar13;
                local_2c = unaff_r6;
              }
              else {
                piVar5 = (int *)*local_28;
                piVar16 = local_28;
                unaff_r11 = local_28;
                if (piVar5 == (int *)0x0) {
                  piVar8 = (int *)0x0;
                }
                else {
                  bVar1 = *(byte *)(local_28 + 2);
                  unaff_r4 = local_28[3];
                  if ((bVar1 & 1) == 0) {
                    unaff_r4 = (size_t)(bVar1 >> 1);
                  }
                  if ((bVar1 & 1) == 0) {
                    do {
                      piVar12 = piVar5;
                      bVar2 = *(byte *)(piVar12 + 2);
                      uVar15 = piVar12[3];
                      if ((bVar2 & 1) == 0) {
                        uVar15 = (uint)(bVar2 >> 1);
                      }
                      piVar8 = piVar12;
                      if (unaff_r4 != uVar15) break;
                      if (unaff_r4 != 0) {
                        pcVar6 = (char *)piVar12[4];
                        pcVar10 = (char *)((int)local_28 + 9);
                        uVar15 = (uint)(bVar1 >> 1);
                        if ((bVar2 & 1) == 0) {
                          pcVar6 = (char *)((int)piVar12 + 9);
                        }
                        do {
                          if (*pcVar10 != *pcVar6) goto LAB_000162c2;
                          pcVar6 = pcVar6 + 1;
                          uVar15 = uVar15 - 1;
                          pcVar10 = pcVar10 + 1;
                        } while (uVar15 != 0);
                      }
                      piVar8 = (int *)0x0;
                      piVar5 = (int *)*piVar12;
                      piVar16 = piVar12;
                    } while ((int *)*piVar12 != (int *)0x0);
                  }
                  else {
                    pbVar11 = (byte *)(piVar5 + 2);
                    bVar1 = *pbVar11;
                    uVar15 = piVar5[3];
                    uVar21 = (ulonglong)CONCAT14(bVar1,piVar5) & 0x1ffffffff;
                    if ((bVar1 & 1) == 0) {
                      uVar15 = (uint)(bVar1 >> 1);
                    }
                    if (unaff_r4 == 0) {
                      while (piVar8 = piVar5, uVar15 == 0) {
                        piVar5 = (int *)*piVar8;
                        piVar16 = piVar8;
                        if (piVar5 == (int *)0x0) {
                          piVar8 = (int *)0x0;
                          break;
                        }
                        uVar15 = piVar5[3];
                        if ((*(byte *)(piVar5 + 2) & 1) == 0) {
                          uVar15 = (uint)(*(byte *)(piVar5 + 2) >> 1);
                        }
                      }
                    }
                    else {
                      cVar18 = unaff_r4 == uVar15;
                      local_28 = piVar13;
LAB_0001624c:
                      piVar8 = (int *)uVar21;
                      piVar16 = unaff_r11;
                      piVar13 = local_28;
                      if (cVar18 != '\0') {
                        pvVar3 = (void *)unaff_r11[4];
                        do {
                          piVar5 = (int *)uVar21;
                          __s2 = (byte *)piVar5[4];
                          if ((((uint)(uVar21 >> 0x20) ^ 1) & 1) != 0) {
                            __s2 = pbVar11 + 1;
                          }
                          iVar7 = memcmp(pvVar3,__s2,unaff_r4);
                          piVar8 = piVar5;
                          if (iVar7 != 0) break;
                          piVar8 = (int *)*piVar5;
                          piVar16 = piVar5;
                          if (piVar8 == (int *)0x0) {
                            piVar8 = (int *)0x0;
                            break;
                          }
                          pbVar11 = (byte *)(piVar8 + 2);
                          bVar1 = *pbVar11;
                          uVar21 = (ulonglong)CONCAT14(bVar1,piVar8) & 0x1ffffffff;
                          sVar14 = piVar8[3];
                          if ((bVar1 & 1) == 0) {
                            sVar14 = (size_t)(bVar1 >> 1);
                          }
                        } while (unaff_r4 == sVar14);
                      }
                    }
                  }
                }
LAB_000162c2:
                local_28 = piVar13;
                *local_28 = (int)piVar8;
                *piVar16 = **(int **)(*param_1 + unaff_r6 * 4);
                **(undefined4 **)(*param_1 + unaff_r6 * 4) = unaff_r11;
                param_2 = uStack_38;
                uVar15 = local_3c;
              }
            }
            piVar16 = (int *)*local_28;
            piVar13 = local_28;
            local_28 = piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    return;
  }
  if (param_2 < uVar15) {
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar20 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar15 < 3) ||
       (uVar9 = uVar15 - (uVar15 >> 1 & 0x55555555),
       uVar9 = (uVar9 & 0x33333333) + (uVar9 >> 2 & 0x33333333),
       1 < (uVar9 + (uVar9 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar20 = std::__ndk1::__next_prime(uVar20);
    }
    else if (1 < uVar20) {
      uVar20 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
    }
    if (param_2 < uVar20) {
      param_2 = uVar20;
    }
    if (param_2 < uVar15) goto LAB_0001608c;
  }
  return;
}


// ==== 00016300  FUN_00016300  size=446

int * FUN_00016300(int *param_1,byte *param_2)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  byte *pbVar7;
  byte *__s2;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *(uint *)(param_2 + 4);
  pbVar7 = *(byte **)(param_2 + 8);
  uVar5 = uVar9;
  __n = uVar9;
  __s2 = pbVar7;
  if ((*param_2 & 1) == 0) {
    uVar9 = (uint)(*param_2 >> 1);
    pbVar7 = param_2 + 1;
    uVar5 = uVar9;
    __n = uVar9;
    __s2 = pbVar7;
  }
  for (; 3 < uVar9; uVar9 = uVar9 - 4) {
    iVar6 = *(int *)pbVar7;
    pbVar7 = pbVar7 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar9 != 1) {
    if (uVar9 != 2) {
      if (uVar9 != 3) goto LAB_00016372;
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
    }
    uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
  }
  uVar5 = (uVar5 ^ *pbVar7) * 0x5bd1e995;
LAB_00016372:
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar9 - (uVar9 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar8 = uVar5 & uVar9 - 1;
    }
    else {
      uVar8 = uVar5;
      if (uVar9 <= uVar5) {
        FUN_0001b168(uVar5,uVar9);
        uVar8 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar8 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_1[1] == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar6 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar6 == 0) {
                  return param_1;
                }
              }
            }
          }
          else if ((param_1[1] & uVar9 - 1) != uVar8) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar2 == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar6 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar6 == 0) {
                  return param_1;
                }
              }
            }
          }
          else {
            if (uVar9 <= uVar2) {
              FUN_0001b168(uVar2,uVar9);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar8) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 000164be  FUN_000164be  size=756

void FUN_000164be(undefined4 *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  float extraout_r0;
  int *piVar5;
  size_t sVar6;
  uint uVar7;
  uint extraout_r1;
  int iVar8;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar9;
  uint uVar10;
  int *unaff_r6;
  byte *pbVar11;
  byte *__s2;
  bool bVar12;
  float fVar13;
  undefined8 uVar14;
  uint local_30;
  
  uVar10 = *(uint *)(param_3 + 4);
  pbVar11 = *(byte **)(param_3 + 8);
  uVar7 = uVar10;
  __n = uVar10;
  __s2 = pbVar11;
  if ((*param_3 & 1) == 0) {
    uVar10 = (uint)(*param_3 >> 1);
    pbVar11 = param_3 + 1;
    uVar7 = uVar10;
    __n = uVar10;
    __s2 = pbVar11;
  }
  for (; 3 < uVar10; uVar10 = uVar10 - 4) {
    unaff_r6 = (int *)((*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18)
                      * 0x5bd1e995);
    pbVar11 = pbVar11 + 4;
    uVar7 = uVar7 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar10 == 1) {
LAB_0001652c:
    uVar7 = (uVar7 ^ *pbVar11) * 0x5bd1e995;
  }
  else {
    if (uVar10 == 2) {
LAB_00016526:
      uVar7 = uVar7 ^ (uint)pbVar11[1] << 8;
      goto LAB_0001652c;
    }
    if (uVar10 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar11[2] << 0x10;
      goto LAB_00016526;
    }
  }
  uVar10 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = param_2[1];
  uVar10 = uVar10 ^ uVar10 >> 0xf;
  if (uVar7 != 0) {
    uVar3 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      local_30 = uVar10 & uVar7 - 1;
    }
    else {
      local_30 = uVar10;
      if (uVar7 <= uVar10) {
        FUN_0001b168(uVar10,uVar7);
        local_30 = extraout_r1;
      }
    }
    puVar4 = *(undefined4 **)(*param_2 + local_30 * 4);
    if (puVar4 != (undefined4 *)0x0) {
      unaff_r6 = (int *)*puVar4;
    }
    if (puVar4 != (undefined4 *)0x0 && unaff_r6 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          uVar3 = unaff_r6[1];
          bVar12 = uVar3 != uVar10;
          if (bVar12) {
            uVar3 = uVar3 & uVar7 - 1;
          }
          if (bVar12 && uVar3 != local_30) break;
          bVar1 = *(byte *)(unaff_r6 + 2);
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00016782;
              uVar3 = 0;
              while (*(byte *)((int)unaff_r6 + uVar3 + 9) == __s2[uVar3]) {
                uVar3 = uVar3 + 1;
                if (bVar1 >> 1 == uVar3) goto LAB_00016782;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)unaff_r6[4],__s2,__n), iVar8 == 0))
            goto LAB_00016782;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar3 = unaff_r6[1];
          if (uVar3 != uVar10) {
            if (uVar7 <= uVar3) {
              FUN_0001b168(uVar3,uVar7);
              uVar3 = extraout_r1_01;
            }
            if (uVar3 != local_30) break;
          }
          bVar1 = *(byte *)(unaff_r6 + 2);
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00016782;
              uVar3 = 0;
              while (*(byte *)((int)unaff_r6 + uVar3 + 9) == __s2[uVar3]) {
                uVar3 = uVar3 + 1;
                if (bVar1 >> 1 == uVar3) goto LAB_00016782;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)unaff_r6[4],__s2,__n), iVar8 == 0))
            goto LAB_00016782;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
  unaff_r6 = (int *)operator_new(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(unaff_r6 + 2));
  uVar14 = *(undefined8 *)(param_4 + 0xc);
  iVar8 = *(int *)(param_4 + 0x14);
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  iVar9 = param_2[3];
  *unaff_r6 = 0;
  unaff_r6[1] = uVar10;
  fVar13 = (float)param_2[4];
  unaff_r6[7] = iVar8;
  *(undefined8 *)(unaff_r6 + 5) = uVar14;
  if ((uVar7 == 0) || ((int)((uint)(fVar13 * (float)uVar7 < (float)(iVar9 + 1)) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar3 = 1;
    }
    else {
      uVar3 = uVar7 & uVar7 - 1;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
    }
    ceilf((float)(iVar9 + 1) / fVar13);
    uVar3 = uVar3 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar3 < uVar7) {
      uVar3 = uVar7;
    }
    FUN_00015fea(param_2,uVar3);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      local_30 = uVar10 & uVar7 - 1;
    }
    else {
      local_30 = uVar10;
      if (uVar7 <= uVar10) {
        FUN_0001b168(uVar10,uVar7);
        local_30 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar5 = *(int **)(iVar8 + local_30 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *unaff_r6 = *piVar5;
    *piVar5 = (int)unaff_r6;
    *(int **)(iVar8 + local_30 * 4) = piVar5;
    if (*unaff_r6 != 0) {
      uVar10 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar10 = uVar10 & uVar7 - 1;
      }
      else if (uVar7 <= uVar10) {
        FUN_0001b168(uVar10,uVar7);
        uVar10 = extraout_r1_02;
      }
      piVar5 = (int *)(*param_2 + uVar10 * 4);
      goto LAB_0001679c;
    }
  }
  else {
    *unaff_r6 = *piVar5;
LAB_0001679c:
    *piVar5 = (int)unaff_r6;
  }
  param_2[3] = param_2[3] + 1;
  uVar2 = 1;
LAB_000167a6:
  *(undefined1 *)(param_1 + 1) = uVar2;
  *param_1 = unaff_r6;
  return;
LAB_00016782:
  uVar2 = 0;
  goto LAB_000167a6;
}


// ==== 000167e0  _INIT_0  size=18

void _INIT_0(void)

{
  (*(code *)PTR___cxa_atexit_0001cfcc)
            (*(undefined4 *)(DAT_000167f4 + 0x167e8),DAT_000167f8 + 0x167ec,DAT_000167fc + 0x167f0);
  return;
}


// ==== 00016800  JNI_OnLoad  size=84

void JNI_OnLoad(_JavaVM *param_1)

{
  code *pcVar1;
  int *piVar2;
  int local_38 [4];
  int *local_28;
  int local_1c;
  
  local_28 = local_38;
  piVar2 = *(int **)(DAT_00016854 + 0x16812);
  local_1c = *piVar2;
  local_38[0] = DAT_00016858 + 0x16824;
  facebook::jni::initialize(param_1,(function *)local_38);
  if (local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0001683e;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0001683e:
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0001685c  std::__ndk1::__function::__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>::~__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>  size=20

void __thiscall
std::__ndk1::__function::
__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>
::
~__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0>,void()>
          (__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0>,void()>
           *this)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)operator_new(8);
  *puVar1 = __func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0>,void()>_Constructor_or_Destructor
            + DAT_00016870;
  return;
}


// ==== 00016874  std::__ndk1::__function::__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>::__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>_Constructor_or_Destructor  size=10

void __thiscall
std::__ndk1::__function::
__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::$_0>,void()>
::
__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0>,void()>_Constructor_or_Destructor
          (__func<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0,std::__ndk1::allocator<pre_merge_original_JNI_OnLoad(_JavaVM*,void*)::__0>,void()>
           *this,undefined4 *param_1)

{
  *param_1 = DAT_00016880 + 0x16882;
  return;
}


// ==== 00016884  FUN_00016884  size=24

void FUN_00016884(void)

{
  FUN_00015c74();
  FUN_000155f0();
  FUN_000168d4();
  src_Registration__00014ab4();
  return;
}


// ==== 0001689c  FUN_0001689c  size=36

int FUN_0001689c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_000168c0 + 0x168aa)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_000168c4 + 0x168b2)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 000168d4  FUN_000168d4  size=42

void FUN_000168d4(void)

{
  int local_14;
  undefined4 uStack_10;
  int local_c;
  
  local_c = DAT_00016904 + 0x168e8;
  uStack_10 = *(undefined4 *)(DAT_00016900 + 0x168e2);
  local_14 = DAT_00016908 + 0x168ec;
  FUN_00016910(DAT_0001690c + 0x168ee,&local_14,1);
  return;
}


// ==== 00016910  FUN_00016910  size=74

void FUN_00016910(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int local_1c;
  
  facebook::jni::findClassLocal((char *)&local_1c);
  piVar1 = (int *)facebook::jni::Environment::current();
  iVar2 = (**(code **)(*piVar1 + 0x35c))(piVar1,local_1c,param_2,param_3);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  facebook::jni::throwCppExceptionIf(SUB41(iVar2,0));
  if (local_1c != 0) {
    piVar1 = (int *)facebook::jni::Environment::current();
    (**(code **)(*piVar1 + 0x5c))(piVar1,local_1c);
  }
  return;
}


// ==== 00016a64  FUN_00016a64  size=22

undefined1 FUN_00016a64(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(DAT_00016a7c + 0x16a6e);
  pthread_once((pthread_once_t *)(DAT_00016a7c + 0x16a76),(__init_routine *)(DAT_00016a80 + 0x16a70)
              );
  return *puVar1;
}


// ==== 00016a84  FUN_00016a84  size=2240

void FUN_00016a84(void)

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  void *__ptr;
  size_t sVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  void *pvVar12;
  int iVar13;
  char *extraout_r0;
  code *pcVar14;
  long lVar15;
  uint uVar16;
  size_t sVar17;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar18;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 uVar19;
  int extraout_r1_04;
  char cVar20;
  char *pcVar21;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  byte *extraout_r2_04;
  int iVar22;
  char *pcVar23;
  size_t sVar24;
  char cVar25;
  char cVar26;
  byte *pbVar27;
  int *piVar28;
  int *piVar29;
  bool bVar30;
  uint local_13c;
  uint local_130;
  uint local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  int local_28;
  
  iVar5 = DAT_00016dd0;
  iVar4 = DAT_00016dcc;
  pbVar27 = (byte *)(DAT_00016dcc + 0x16a98);
  piVar29 = *(int **)(DAT_00016dc8 + 0x16a94);
  *(undefined4 *)(DAT_00016dcc + 0x16ab0) = 0;
  *(undefined4 *)(iVar4 + 0x16ab4) = 0;
  local_28 = *piVar29;
  *pbVar27 = 1;
  *(undefined4 *)(iVar4 + 0x16aa4) = 1;
  *(undefined1 *)(iVar4 + 0x16a9c) = 1;
  iVar5 = __open_2(iVar5 + 0x16aa4,0);
  if (iVar5 < 0) goto LAB_00017382;
  sVar8 = 0;
  do {
    while (sVar17 = sVar8, uVar6 = __read_chk(iVar5,&local_128,0x100,0x100), uVar6 < 0x80000000) {
      sVar8 = uVar6 + sVar17;
      if (uVar6 == 0) goto LAB_00016aec;
    }
    piVar7 = (int *)__errno();
    sVar8 = sVar17;
  } while (*piVar7 == 4);
LAB_00016aec:
  close(iVar5);
  if (((int)sVar17 < 0) || (__ptr = malloc(sVar17), __ptr == (void *)0x0)) goto LAB_00017382;
  sVar8 = FUN_000173d0(DAT_00016dd4 + 0x16b10,(int)__ptr,sVar17);
  if (-1 < (int)sVar8) {
    FUN_000174d0((uint *)&local_128,DAT_00016dd8 + 0x16b24);
    FUN_000174d0(&local_130,DAT_00016ddc + 0x16b30);
    uVar6 = local_130 & (uint)(char *)local_128;
    pcVar21 = (char *)(DAT_00016de0 + 0x16b42);
    uVar9 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar9 = (uVar9 & 0x33333333) + (uVar9 >> 2 & 0x33333333);
    uVar9 = (uVar9 + (uVar9 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 == 0) {
      uVar9 = 1;
    }
    *(uint *)(iVar4 + 0x16aa4) = uVar9;
    pcVar21 = (char *)FUN_0001743a(__ptr,sVar8,pcVar21);
    if (pcVar21 != (char *)0x0) {
      pcVar10 = (char *)strtol(pcVar21,(char **)&local_128,10);
      pcVar11 = pcVar10;
      if ((6 < (int)pcVar10) && (pcVar11 = (char *)local_128, pcVar21 < (char *)local_128)) {
        pcVar11 = (char *)FUN_0001743a(__ptr,sVar8,(char *)(DAT_00016de4 + 0x16b9e));
        if (pcVar11 != (char *)0x0) {
          cVar25 = *pcVar11;
          if (cVar25 != '\0') {
            pvVar12 = (void *)(DAT_00016de8 + 0x16bb4);
            pcVar23 = pcVar11;
            if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016bca;
            while( true ) {
              iVar5 = 0;
              while ((cVar25 != '\0' && (cVar25 != '\t' && cVar25 != ' '))) {
                cVar25 = pcVar23[iVar5 + 1];
                iVar5 = iVar5 + 1;
              }
              if ((iVar5 == 5) && (iVar13 = memcmp(pcVar23,pvVar12,5), iVar13 == 0)) {
                free(pcVar11);
                pcVar11 = extraout_r0;
                goto LAB_00016c26;
              }
              pcVar23 = pcVar23 + iVar5;
              if (cVar25 == '\0') break;
              if (cVar25 == '\t' || cVar25 == ' ') {
LAB_00016bca:
                do {
                  pcVar23 = pcVar23 + 1;
                  cVar25 = *pcVar23;
                } while (cVar25 == '\t' || cVar25 == ' ');
              }
            }
          }
          free(pcVar11);
        }
        pcVar11 = (char *)(*(uint *)(iVar4 + 0x16ab0) | 1);
        *(char **)(iVar4 + 0x16ab0) = pcVar11;
      }
LAB_00016c26:
      if (5 < (int)pcVar10) {
        pcVar11 = (char *)(*(uint *)(iVar4 + 0x16ab0) | 8);
      }
      if (5 < (int)pcVar10) {
        *(char **)(iVar4 + 0x16ab0) = pcVar11;
      }
      free(pcVar21);
    }
    dlerror();
    iVar5 = dlopen(DAT_00016dec + 0x16c44,0);
    if (iVar5 == 0) {
LAB_00016c70:
      local_128 = *(undefined8 *)(DAT_00016df4 + 0x16c76);
      uStack_120 = *(undefined8 *)(DAT_00016df4 + 0x16c7e);
      do {
        iVar5 = __open_2(&local_128,0);
        if (iVar5 != -1) {
          if (-1 < iVar5) {
            goto LAB_00016ca8;
          }
          break;
        }
        piVar7 = (int *)__errno();
      } while (*piVar7 == 4);
      goto LAB_00016cea;
    }
    pcVar14 = (code *)dlsym(iVar5,DAT_00016df0 + 0x16c50);
    if (pcVar14 == (code *)0x0) {
      dlclose(iVar5);
      goto LAB_00016c70;
    }
    local_13c = (*pcVar14)(0x10);
    dlclose(iVar5);
    uVar6 = extraout_r1;
    uVar9 = extraout_r2;
    if (local_13c == 0) goto LAB_00016c70;
    goto LAB_000170a8;
  }
  goto LAB_0001737c;
  while (piVar7 = (int *)__errno(), *piVar7 == 4) {
LAB_00016ca8:
    iVar13 = __read_chk(iVar5,&local_130,8,8);
    if (iVar13 != -1) {
      if (iVar13 < 1) break;
      if (local_130 == 0) {
        if (local_12c == 0) break;
      }
      else if (local_130 == 0x10) {
        close(iVar5);
        uVar6 = extraout_r1_00;
        uVar9 = extraout_r2_00;
        local_13c = local_12c;
        if (local_12c != 0) goto LAB_000170a8;
        goto LAB_00016cea;
      }
      goto LAB_00016ca8;
    }
  }
  close(iVar5);
LAB_00016cea:
  pcVar21 = (char *)FUN_0001743a(__ptr,sVar8,(char *)(DAT_00016df8 + 0x16cf4));
  if (pcVar21 == (char *)0x0) {
LAB_00016d18:
    piVar7 = (int *)FUN_0001743a(__ptr,sVar8,(char *)(DAT_00016dfc + 0x16d22));
    if (piVar7 != (int *)0x0) {
      cVar25 = (char)*piVar7;
      if (cVar25 == '\0') {
        free(piVar7);
      }
      else {
        pvVar12 = (void *)(DAT_00016e00 + 0x16d48);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016d5e;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          if ((iVar5 == 3) && (iVar13 = memcmp(piVar28,pvVar12,3), iVar13 == 0)) {
            local_13c = 0x40;
            goto LAB_00016d96;
          }
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') break;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016d5e:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = 0;
LAB_00016d96:
        pvVar12 = (void *)(DAT_00016e04 + 0x16da2);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016db8;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          if ((iVar5 == 5) && (iVar13 = memcmp(piVar28,pvVar12,5), iVar13 == 0)) break;
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') goto LAB_00016e32;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016db8:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = local_13c + 0x2000;
LAB_00016e32:
        pvVar12 = (void *)(DAT_000170ec + 0x16e3c);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016e50;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          if ((iVar5 == 8) && (iVar13 = memcmp(piVar28,pvVar12,8), iVar13 == 0)) break;
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') goto LAB_00016e8a;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016e50:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = local_13c + 0x4000;
LAB_00016e8a:
        pvVar12 = (void *)(DAT_000170f0 + 0x16e94);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016ea8;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          piVar18 = piVar7;
          cVar20 = cVar25;
          if ((iVar5 == 5) && (iVar13 = memcmp(piVar28,pvVar12,5), iVar13 == 0)) break;
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') goto LAB_00016ef6;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016ea8:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = local_13c + 0x10000;
LAB_00016ef6:
        do {
          while (cVar20 == '\t' || cVar20 == ' ') {
            piVar18 = (int *)((int)piVar18 + 1);
            cVar20 = *(char *)piVar18;
          }
          iVar13 = 0;
          while ((cVar20 != '\0' && (cVar20 != '\t' && cVar20 != ' '))) {
            cVar20 = *(char *)((int)piVar18 + iVar13 + 1);
            iVar13 = iVar13 + 1;
          }
          if (iVar13 == 4) {
            iVar5 = *piVar18;
          }
          if (iVar13 == 4 && iVar5 == 0x6e6f656e) {
            local_13c = local_13c | 0x1000;
            break;
          }
          piVar18 = (int *)((int)piVar18 + iVar13);
        } while (cVar20 != '\0');
        pvVar12 = (void *)(DAT_000170f4 + 0x16f3c);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016f50;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          if ((iVar5 == 5) && (iVar13 = memcmp(piVar28,pvVar12,5), iVar13 == 0)) break;
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') goto LAB_00016f8c;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016f50:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = local_13c + 0x20000;
LAB_00016f8c:
        pvVar12 = (void *)(DAT_000170f8 + 0x16f96);
        piVar28 = piVar7;
        cVar26 = cVar25;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00016fac;
        while( true ) {
          iVar5 = 0;
          while ((cVar26 != '\0' && (cVar26 != '\t' && cVar26 != ' '))) {
            cVar26 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          piVar18 = piVar7;
          cVar20 = cVar25;
          if ((iVar5 == 5) && (iVar13 = memcmp(piVar28,pvVar12,5), iVar13 == 0)) break;
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar26 == '\0') goto LAB_00016ff8;
          if (cVar26 == '\t' || cVar26 == ' ') {
LAB_00016fac:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar26 = *(char *)piVar28;
            } while (cVar26 == '\t' || cVar26 == ' ');
          }
        }
        local_13c = local_13c + 0x40000;
LAB_00016ff8:
        do {
          while (cVar20 == '\t' || cVar20 == ' ') {
            piVar18 = (int *)((int)piVar18 + 1);
            cVar20 = *(char *)piVar18;
          }
          iVar13 = 0;
          while ((cVar20 != '\0' && (cVar20 != '\t' && cVar20 != ' '))) {
            cVar20 = *(char *)((int)piVar18 + iVar13 + 1);
            iVar13 = iVar13 + 1;
          }
          if (iVar13 == 4) {
            iVar5 = *piVar18;
          }
          if (iVar13 == 4 && iVar5 == 0x76696469) {
            local_13c = local_13c | 0x60000;
            break;
          }
          piVar18 = (int *)((int)piVar18 + iVar13);
        } while (cVar20 != '\0');
        pvVar12 = (void *)(DAT_00017398 + 0x17032);
        piVar28 = piVar7;
        if (cVar25 == '\t' || cVar25 == ' ') goto LAB_00017052;
        while( true ) {
          iVar5 = 0;
          while ((cVar25 != '\0' && (cVar25 != '\t' && cVar25 != ' '))) {
            cVar25 = *(char *)((int)piVar28 + iVar5 + 1);
            iVar5 = iVar5 + 1;
          }
          if ((iVar5 == 6) && (iVar13 = memcmp(piVar28,pvVar12,6), iVar13 == 0)) {
            free(piVar7);
            uVar6 = extraout_r1_02;
            uVar9 = extraout_r2_02;
            local_13c = local_13c | 0x200;
            goto LAB_000170a8;
          }
          piVar28 = (int *)((int)piVar28 + iVar5);
          if (cVar25 == '\0') break;
          if (cVar25 == '\t' || cVar25 == ' ') {
LAB_00017052:
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              cVar25 = *(char *)piVar28;
            } while (cVar25 == '\t' || cVar25 == ' ');
          }
        }
        free(piVar7);
        uVar6 = extraout_r1_03;
        uVar9 = extraout_r2_03;
        if (local_13c != 0) goto LAB_000170a8;
      }
    }
  }
  else {
    lVar15 = strtol(pcVar21,(char **)0x0,10);
    free(pcVar21);
    if (lVar15 < 8) goto LAB_00016d18;
    uVar6 = extraout_r1_01;
    uVar9 = extraout_r2_01;
    local_13c = 0x73040;
LAB_000170a8:
    uVar16 = local_13c & 0x10000;
    if (uVar16 != 0) {
      uVar6 = *(uint *)(iVar4 + 0x16ab0) | 0xc2;
    }
    if (uVar16 != 0) {
      *(uint *)(iVar4 + 0x16ab0) = uVar6;
    }
    bVar30 = (local_13c & 0x6000) != 0;
    if (bVar30) {
      uVar9 = *(uint *)(iVar4 + 0x16ab0) | 2;
    }
    if (bVar30) {
      *(uint *)(iVar4 + 0x16ab0) = uVar9;
    }
    if ((local_13c & 0x40) != 0) {
      uVar6 = 2;
      if ((*(uint *)(iVar4 + 0x16ab0) & 1) == 0) {
        uVar6 = 0x10;
      }
      *(uint *)(iVar4 + 0x16ab0) = *(uint *)(iVar4 + 0x16ab0) | uVar6;
    }
    uVar9 = *(uint *)(iVar4 + 0x16ab0);
    uVar19 = *(undefined4 *)(iVar4 + 0x16ab4);
    uVar6 = uVar9;
    if ((local_13c & 0x1000) != 0) {
      *(uint *)(iVar4 + 0x16ab0) = uVar9 | 0x26;
      *(undefined4 *)(iVar4 + 0x16ab4) = uVar19;
      uVar6 = uVar9 | 0x26;
      if (uVar16 != 0) {
        *(uint *)(iVar4 + 0x16ab0) = uVar9 | 0x126;
        *(undefined4 *)(iVar4 + 0x16ab4) = uVar19;
        uVar6 = uVar9 | 0x126;
      }
    }
    if ((local_13c & 0x60200) != 0 || (uVar6 & 2) != 0) {
      *(undefined4 *)(iVar4 + 0x16ab4) = uVar19;
      if ((uVar6 & 2) != 0) {
        uVar6 = uVar6 | 0x11;
      }
      *(uint *)(iVar4 + 0x16ab0) =
           local_13c >> 8 & 0x200 | uVar6 | local_13c >> 8 & 0x400 | (local_13c & 0x200) << 2;
    }
  }
  dlerror();
  iVar5 = dlopen(DAT_0001739c + 0x1715a,0);
  if (iVar5 != 0) {
    pcVar14 = (code *)dlsym(iVar5,DAT_000173a0 + 0x17166);
    if (pcVar14 == (code *)0x0) {
      dlclose(iVar5);
    }
    else {
      uVar6 = (*pcVar14)(0x1a);
      dlclose(iVar5);
      if (uVar6 != 0) {
        uVar9 = uVar6 << 0x1f;
        bVar30 = uVar9 != 0;
        pbVar1 = extraout_r2_04;
        if (bVar30) {
          uVar9 = *(uint *)(iVar4 + 0x16ab0) | 0x1000;
          pbVar1 = pbVar27;
        }
        if (bVar30) {
          *(uint *)(pbVar1 + 0x18) = uVar9;
        }
        uVar9 = uVar6 & 2;
        uVar16 = uVar6 & 4;
        bVar30 = uVar9 != 0;
        if (bVar30) {
          uVar9 = *(uint *)(iVar4 + 0x16ab0) | 0x2000;
          pbVar1 = pbVar27;
        }
        if (bVar30) {
          *(uint *)(pbVar1 + 0x18) = uVar9;
        }
        bVar30 = uVar16 != 0;
        if (bVar30) {
          uVar16 = *(uint *)(iVar4 + 0x16ab0) | 0x4000;
          pbVar1 = pbVar27;
        }
        if (bVar30) {
          *(uint *)(pbVar1 + 0x18) = uVar16;
        }
        uVar9 = uVar6 & 8;
        bVar30 = uVar9 != 0;
        if (bVar30) {
          uVar9 = *(uint *)(iVar4 + 0x16ab0) | 0x8000;
          pbVar1 = pbVar27;
        }
        if (bVar30) {
          *(uint *)(pbVar1 + 0x18) = uVar9;
        }
        if ((uVar6 & 0x10) != 0) {
          *(uint *)(iVar4 + 0x16ab0) = *(uint *)(iVar4 + 0x16ab0) | 0x10000;
        }
      }
    }
  }
  iVar13 = 0;
  iVar5 = DAT_000173a4 + 0x171de;
  do {
    pcVar21 = (char *)FUN_0001743a(__ptr,sVar8,*(char **)(iVar5 + iVar13 * 8));
    if (pcVar21 != (char *)0x0) {
      sVar17 = strlen(pcVar21);
      cVar25 = *pcVar21;
      if ((cVar25 == '0') && ((byte)(pcVar21[1] | 0x20U) == 0x78)) {
        if (2 < (int)sVar17) {
          sVar24 = 2;
          uVar9 = 0;
          do {
            iVar22 = (int)pcVar21[sVar24];
            uVar6 = iVar22 - 0x30;
            if (9 < uVar6) {
              uVar6 = iVar22 - 0x61;
              if (5 < uVar6) {
                uVar6 = iVar22 - 0x41;
              }
              sVar3 = sVar24;
              if (5 < uVar6) break;
              uVar6 = uVar6 + 10;
            }
            sVar24 = sVar24 + 1;
            uVar9 = uVar6 + uVar9 * 0x10;
            sVar3 = sVar17;
          } while (sVar17 != sVar24);
          if ((sVar3 != 2) && (pcVar21 + 2 < pcVar21 + sVar3)) {
LAB_00017270:
            iVar22 = iVar5 + iVar13 * 8;
            *(uint *)(iVar4 + 0x16aa8) =
                 (uVar9 & ~(-1 << *(sbyte *)(iVar22 + 6))) << *(sbyte *)(iVar22 + 5) |
                 *(uint *)(iVar4 + 0x16aa8);
          }
        }
      }
      else {
        pcVar11 = pcVar21 + sVar17;
        if (iVar13 == 3) {
          if ((0 < (int)sVar17) && (uVar6 = (int)cVar25 - 0x30, uVar6 < 10)) {
            uVar9 = 0;
            pcVar10 = pcVar21;
            do {
              sVar17 = sVar17 - 1;
              uVar9 = uVar6 + uVar9 * 10;
              pcVar23 = pcVar11;
              if (sVar17 == 0) break;
              pcVar23 = pcVar10 + 1;
              uVar6 = (int)pcVar10[1] - 0x30;
              pcVar10 = pcVar23;
            } while (uVar6 < 10);
joined_r0x00017320:
            if ((pcVar23 != pcVar21) && (pcVar21 < pcVar23)) goto LAB_00017270;
          }
        }
        else if (0 < (int)sVar17) {
          uVar9 = 0;
          iVar22 = 0;
          do {
            iVar2 = (int)cVar25;
            uVar6 = iVar2 - 0x30;
            if (9 < uVar6) {
              uVar6 = iVar2 - 0x61;
              if (5 < uVar6) {
                uVar6 = iVar2 - 0x41;
              }
              if (5 < uVar6) {
                pcVar23 = pcVar21 + iVar22;
                goto joined_r0x00017320;
              }
              uVar6 = uVar6 + 10;
            }
            uVar9 = uVar6 + uVar9 * 0x10;
            pcVar23 = pcVar11;
            if (sVar17 - 1 == iVar22) goto joined_r0x00017320;
            cVar25 = pcVar21[iVar22 + 1];
            iVar22 = iVar22 + 1;
          } while( true );
        }
      }
      free(pcVar21);
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 4);
  uVar6 = *(uint *)(iVar4 + 0x16aa8);
  bVar30 = uVar6 >> 1 == 0x28800379;
  if (bVar30) {
    uVar6 = *(uint *)(iVar4 + 0x16ab0) | 0x600;
  }
  if (bVar30) {
    *(uint *)(iVar4 + 0x16ab0) = uVar6;
  }
  pcVar21 = (char *)FUN_0001743a(__ptr,sVar8,(char *)(DAT_000173a8 + 0x17348));
  if (pcVar21 != (char *)0x0) {
    iVar5 = strcmp(pcVar21,(char *)(DAT_000173ac + 0x17354));
    bVar30 = iVar5 == 0;
    iVar13 = extraout_r1_04;
    if (bVar30) {
      iVar5 = *(int *)(iVar4 + 0x16aa8);
      iVar13 = 0x4100c080;
    }
    if (bVar30 && iVar5 == iVar13) {
      uVar6 = (uint)*pbVar27;
      bVar30 = uVar6 == 1;
      if (bVar30) {
        uVar6 = *(uint *)(iVar4 + 0x16ab0) | 0x200;
      }
      if (bVar30) {
        *(uint *)(iVar4 + 0x16ab0) = uVar6;
      }
    }
    free(pcVar21);
  }
LAB_0001737c:
  free(__ptr);
LAB_00017382:
  if (*piVar29 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 000173b0  FUN_000173b0  size=24

undefined8 FUN_000173b0(void)

{
  int iVar1;
  
  iVar1 = DAT_000173c8;
  pthread_once((pthread_once_t *)(DAT_000173c8 + 0x173c2),(__init_routine *)(DAT_000173cc + 0x173bc)
              );
  return *(undefined8 *)(FUN_000173d0 + iVar1 + 2);
}


// ==== 000173d0  FUN_000173d0  size=106

int FUN_000173d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int __fd;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  __fd = __open_2(param_1,0);
  if (__fd < 0) {
    return -1;
  }
  iVar1 = 0;
  while (iVar4 = iVar1, param_3 - iVar4 != 0 && iVar4 <= param_3) {
    while (uVar2 = read(__fd,(void *)(param_2 + iVar4),param_3 - iVar4), 0x7fffffff < uVar2) {
      piVar3 = (int *)__errno();
      if (*piVar3 != 4) {
        if (iVar4 == 0) {
          iVar4 = -1;
        }
        goto LAB_00017420;
      }
    }
    iVar1 = uVar2 + iVar4;
    if (uVar2 == 0) break;
  }
LAB_00017420:
  close(__fd);
  return iVar4;
}


// ==== 0001743a  FUN_0001743a  size=150

void * FUN_0001743a(void *param_1,size_t param_2,char *param_3)

{
  size_t sVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  sVar1 = strlen(param_3);
  pvVar2 = memmem(param_1,param_2,param_3,sVar1);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  pvVar4 = (void *)(param_2 + (int)param_1);
  while ((pvVar3 = param_1, pvVar2 != param_1 &&
         (pvVar3 = pvVar2, *(char *)((int)pvVar2 + -1) != '\n'))) {
    pvVar2 = memmem((void *)((int)pvVar2 + sVar1),(int)pvVar4 - (int)((int)pvVar2 + sVar1),param_3,
                    sVar1);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
  }
  pvVar2 = memchr((void *)((int)pvVar3 + sVar1),0x3a,(int)pvVar4 - (int)((int)pvVar3 + sVar1));
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  if (*(char *)((int)pvVar2 + 1) != ' ') {
    return (void *)0x0;
  }
  pvVar2 = (void *)((int)pvVar2 + 2);
  pvVar3 = memchr(pvVar2,10,(int)pvVar4 - (int)pvVar2);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = pvVar4;
  }
  sVar1 = (int)pvVar3 - (int)pvVar2;
  pvVar4 = malloc(sVar1 + 1);
  if (pvVar4 == (void *)0x0) {
    return (void *)0x0;
  }
  memcpy(pvVar4,pvVar2,sVar1);
  *(undefined1 *)((int)pvVar4 + sVar1) = 0;
  return pvVar4;
}


// ==== 000174d0  FUN_000174d0  size=236

void FUN_000174d0(uint *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  char local_60 [64];
  int local_20;
  
  piVar10 = *(int **)(DAT_000175bc + 0x174e2);
  local_20 = *piVar10;
  *param_1 = 0;
  iVar2 = FUN_000173d0(param_2,(int)local_60,0x40);
  if (0 < iVar2) {
    pcVar9 = local_60 + iVar2;
    pcVar8 = local_60;
    do {
      if (*pcVar8 == '\n') break;
      pcVar3 = (char *)memchr(pcVar8,0x2c,(int)pcVar9 - (int)pcVar8);
      pcVar4 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        pcVar4 = pcVar9;
      }
      if (pcVar4 <= pcVar8) break;
      uVar5 = 0;
      pcVar7 = pcVar8;
      do {
        cVar1 = *pcVar7;
        pcVar11 = pcVar7;
        if (9 < (int)cVar1 - 0x30U) break;
        pcVar7 = pcVar7 + 1;
        uVar5 = ((int)cVar1 - 0x30U) + uVar5 * 10;
        pcVar11 = pcVar4;
      } while (pcVar4 != pcVar7);
      if (pcVar11 == pcVar8) break;
      uVar6 = uVar5;
      if ((pcVar11 < pcVar4) && (*pcVar11 == '-')) {
        pcVar11 = pcVar11 + 1;
        if (pcVar4 <= pcVar11) break;
        uVar6 = 0;
        pcVar8 = pcVar11;
        do {
          cVar1 = *pcVar8;
          pcVar7 = pcVar8;
          if (9 < (int)cVar1 - 0x30U) break;
          pcVar8 = pcVar8 + 1;
          uVar6 = ((int)cVar1 - 0x30U) + uVar6 * 10;
          pcVar7 = pcVar4;
        } while (pcVar4 != pcVar8);
        if (pcVar7 == pcVar11) break;
      }
      if ((int)uVar5 <= (int)uVar6) {
        do {
          if (uVar5 < 0x20) {
            *param_1 = *param_1 | 1 << (uVar5 & 0xff);
          }
          uVar5 = uVar5 + 1;
        } while (uVar6 + 1 != uVar5);
      }
      if (pcVar3 == (char *)0x0) {
        pcVar3 = pcVar9;
      }
      if (pcVar4 < pcVar9) {
        pcVar4 = pcVar3 + 1;
      }
      pcVar8 = pcVar4;
    } while (pcVar4 < pcVar9);
  }
  if (*piVar10 == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 000175c0  FUN_000175c0  size=26

pthread_rwlock_t * FUN_000175c0(pthread_rwlock_t *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x28) != '\0') &&
     (iVar1 = pthread_rwlock_destroy(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 000175e0  google::(anonymous_namespace)::LogFileObject::LogFileObject  size=270

LogFileObject * __thiscall
google::(anonymous_namespace)::LogFileObject::LogFileObject
          (LogFileObject *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *pvVar5;
  char *__s;
  uint uVar6;
  
  iVar2 = DAT_00017720;
  (this->data).offset_0x28 = '\x01';
  cVar1 = (this->data).offset_0x28;
  this->vftablePtr = (LogFileObject_vftable *)(iVar2 + 0x17606);
  if ((cVar1 != '\0') &&
     (iVar2 = pthread_rwlock_init(&(this->data).offset_0x0,(pthread_rwlockattr_t *)0x0), iVar2 != 0)
     ) goto LAB_000176ea;
  pcVar3 = param_2;
  if (param_2 != (char *)0x0) {
    pcVar3 = (char *)0x1;
  }
  __s = (char *)(DAT_00017724 + 0x1761e);
  (this->data).offset_0x2c = (char)pcVar3;
  if (param_2 != (char *)0x0) {
    __s = param_2;
  }
  sVar4 = strlen(__s);
  if (sVar4 < 0xfffffff0) {
    if (sVar4 < 0xb) {
      pvVar5 = &(this->data).field_0x31;
      (this->data).offset_0x30 = (byte)(sVar4 << 1);
      if (sVar4 != 0) goto LAB_00017660;
    }
    else {
      uVar6 = sVar4 + 0x10 & 0xfffffff0;
      pvVar5 = operator_new(uVar6);
      *(uint *)&(this->data).offset_0x30 = uVar6 | 1;
      (this->data).offset_0x34 = sVar4;
      (this->data).offset_0x38 = pvVar5;
LAB_00017660:
      memcpy(pvVar5,__s,sVar4);
    }
    *(undefined1 *)((int)pvVar5 + sVar4) = 0;
    pcVar3 = FUN_0001abd8();
    sVar4 = strlen(pcVar3);
    if (sVar4 < 0xfffffff0) {
      if (sVar4 < 0xb) {
        pvVar5 = &(this->data).field_0x3d;
        (this->data).offset_0x3c = (byte)(sVar4 << 1);
        if (sVar4 == 0) goto LAB_000176b6;
      }
      else {
        uVar6 = sVar4 + 0x10 & 0xfffffff0;
        pvVar5 = operator_new(uVar6);
        *(uint *)&(this->data).offset_0x3c = uVar6 | 1;
        (this->data).offset_0x40 = sVar4;
        (this->data).offset_0x44 = pvVar5;
      }
      memcpy(pvVar5,pcVar3,sVar4);
LAB_000176b6:
      *(undefined1 *)((int)pvVar5 + sVar4) = 0;
      (this->data).offset_0x60 = 0;
      (this->data).offset_0x64 = 0x1f;
      (this->data).offset_0x58 = param_1;
      (this->data).offset_0x5c = 0;
      (this->data).offset_0x6c = 0;
      (this->data).offset_0x70 = 0;
      *(undefined8 *)&(this->data).offset_0x48 = 0;
      (this->data).offset_0x50 = (void *)0x0;
      (this->data).offset_0x54 = (FILE *)0x0;
      (this->data).offset_0x74 = this;
      return this;
    }
  }
  else {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_000176ea:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017728  FUN_00017728  size=64

int FUN_00017728(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00017768 + 0x17738);
  *(int *)(param_1 + 0x7564) = iVar1 + 0x20;
  *(int *)(param_1 + 0x7538) = iVar1 + 0xc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0x753c));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)(param_1 + 0x7538));
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(param_1 + 0x7564));
  return param_1;
}


// ==== 00017770  FUN_00017770  size=126

int * FUN_00017770(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(DAT_00017818 + 0x17782);
  param_1[0xb] = iVar1 + 0x20;
  *param_1 = iVar1 + 0xc;
  std::__ndk1::ios_base::init(param_1 + 0xb);
  iVar1 = DAT_0001781c;
  param_1[0x1d] = 0;
  param_1[0x1e] = -1;
  iVar1 = *(int *)(iVar1 + 0x177ac);
  param_1[0xb] = iVar1 + 0x20;
  *param_1 = iVar1 + 0xc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  piVar2 = (int *)(DAT_00017820 + 0x177ca);
  param_1[6] = param_2;
  param_1[7] = param_2;
  param_1[8] = param_2 + param_3 + -2;
  param_1[9] = param_4;
  iVar1 = *piVar2;
  param_1[10] = (int)param_1;
  param_1[1] = iVar1 + 8;
  uVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  *(int **)(uVar3 + 0x18) = param_1 + 1;
  std::__ndk1::ios_base::clear(uVar3);
  return param_1;
}


// ==== 00017828  FUN_00017828  size=850

void FUN_00017828(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  basic_ostream *pbVar9;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  pthread_t pVar10;
  size_t sVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  double dVar16;
  char local_b4 [128];
  int local_34;
  
  piVar15 = *(int **)(DAT_00017b98 + 0x17840);
  cVar3 = *(char *)(DAT_00017b9c + 0x17844);
  local_34 = *piVar15;
  *param_1 = 0;
  iVar7 = DAT_00017bb8;
  if ((param_4 == 3) && (cVar3 != '\0')) {
    pcVar14 = (char *)(DAT_00017bb8 + 0x1785e);
    if ((*(char *)(DAT_00017bb8 + 0x178ba) != '\0') &&
       (iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(DAT_00017bb8 + 0x17892)), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar5 = DAT_00017bbc;
    bVar2 = *pcVar14 == '\0';
    if (bVar2) {
      *pcVar14 = '\x01';
      iVar5 = iVar5 + 0x178c0;
    }
    else {
      iVar5 = DAT_00017bc0 + 0x17880;
    }
    param_1[1] = iVar5;
    *(bool *)(iVar5 + 0x760d) = bVar2;
    if ((*(char *)(iVar7 + 0x178ba) != '\0') &&
       (iVar7 = pthread_rwlock_unlock((pthread_rwlock_t *)(iVar7 + 0x17892)), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    pvVar6 = operator_new(0x7610);
    FUN_00017770((int *)((int)pvVar6 + 0x7538),(int)pvVar6 + 4,30000,0);
    *param_1 = pvVar6;
    param_1[1] = pvVar6;
    *(undefined1 *)((int)pvVar6 + 0x760d) = 0;
  }
  piVar1 = param_1 + 1;
  *(undefined4 *)(*piVar1 + *(int *)(*(int *)(*piVar1 + 0x7538) + -0xc) + 0x7584) = 0x30;
  puVar8 = (undefined4 *)__errno();
  *(undefined4 *)*piVar1 = *puVar8;
  *(char *)(*piVar1 + 0x75b4) = (char)param_4;
  *(int *)(*piVar1 + 0x75b8) = param_3;
  iVar7 = *piVar1;
  *(undefined4 *)(iVar7 + 0x75bc) = param_5;
  *(undefined4 *)(iVar7 + 0x75c0) = param_6;
  *(undefined4 *)(*piVar1 + 0x75c4) = 0;
  *(undefined4 *)(*piVar1 + 0x75c4) = 0;
  dVar16 = FUN_0001ac30();
  dVar16 = (double)(((ulonglong)dVar16 & 0xffffffff00000000) + ((ulonglong)dVar16 & 0xffffffff));
  *(int *)(*piVar1 + 0x75c8) = (int)(longlong)dVar16;
  localtime_r((time_t *)(*piVar1 + 0x75c8),(tm *)(*piVar1 + 0x75cc));
  iVar7 = (int)(longlong)((dVar16 - (double)(longlong)*(int *)(*piVar1 + 0x75c8)) * DAT_00017b90);
  FUN_0001aba0((undefined8 *)(*piVar1 + 0x75cc),iVar7);
  *(undefined4 *)(*piVar1 + 0x75fc) = 0;
  *(undefined4 *)(*piVar1 + 0x7600) = 0;
  pcVar14 = FUN_0001aca0(param_2);
  puVar8 = (undefined4 *)(DAT_00017ba0 + 0x17998);
  *(char **)(*piVar1 + 0x7604) = pcVar14;
  pcVar14 = (char *)*puVar8;
  *(char **)(*piVar1 + 0x7608) = param_2;
  cVar3 = *pcVar14;
  *(undefined1 *)(*piVar1 + 0x760c) = 0;
  if (param_3 != -1 && cVar3 != '\0') {
    local_b4[0] = **(char **)(*(int *)(DAT_00017ba4 + 0x179c4) + param_4 * 4);
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       ((basic_ostream *)(*piVar1 + 0x7538),local_b4,1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 2;
    this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,
                      *(int *)(*piVar1 + 0x75dc) + 1);
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xc) = 2;
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (this,*(int *)(*piVar1 + 0x75d8));
    local_b4[0] = ' ';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 2;
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,
                        *(int *)(*piVar1 + 0x75d4));
    local_b4[0] = ':';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 2;
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,
                        *(int *)(*piVar1 + 0x75d0));
    local_b4[0] = ':';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 2;
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,
                        *(int *)(*piVar1 + 0x75cc));
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,(char *)(DAT_00017ba8 + 0x17a80),1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 6;
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,iVar7);
    local_b4[0] = ' ';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0x4c) = 0x20;
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0xc) = 5;
    pVar10 = pthread_self();
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,pVar10);
    *(undefined4 *)(pbVar9 + *(int *)(*(int *)pbVar9 + -0xc) + 0x4c) = 0x30;
    local_b4[0] = ' ';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    pcVar14 = *(char **)(*piVar1 + 0x7604);
    sVar11 = strlen(pcVar14);
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,pcVar14,sVar11);
    local_b4[0] = ':';
    pbVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar9,local_b4,1);
    pbVar9 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar9,
                        *(int *)(*piVar1 + 0x75b8));
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar9,(char *)(DAT_00017bac + 0x17b18),2);
  }
  iVar7 = *piVar1;
  pbVar12 = *(byte **)(DAT_00017bb0 + 0x17b26);
  *(int *)(iVar7 + 0x75f8) = *(int *)(iVar7 + 0x7554) - *(int *)(iVar7 + 0x7550);
  bVar4 = *pbVar12;
  uVar13 = *(uint *)(pbVar12 + 4);
  if ((bVar4 & 1) == 0) {
    uVar13 = (uint)(bVar4 >> 1);
  }
  if (uVar13 != 0) {
    FUN_0001803e(local_b4,0x80,0x80,DAT_00017bb4 + 0x17b56);
  }
  if (*piVar15 != local_34) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00017bc4  FUN_00017bc4  size=802

void FUN_00017bc4(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  LogFileObject *this;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  char acStack_70 [72];
  int local_28;
  
  iVar3 = DAT_00017ef8;
  piVar12 = *(int **)(DAT_00017ef4 + 0x17bd4);
  local_28 = *piVar12;
  if ((*(char *)(DAT_00017ef8 + 0x17bd7) == '\0') && (iVar4 = FUN_0001abf4(), iVar4 == 0)) {
    memcpy(acStack_70,(void *)(DAT_00017efc + 0x17bf4),0x42);
    uVar10 = **(undefined4 **)(DAT_00017f00 + 0x17bfe);
    sVar5 = strlen(acStack_70);
    __fwrite_chk(acStack_70,sVar5,1,uVar10,0x42);
    *(undefined1 *)(iVar3 + 0x17bd7) = 1;
  }
  pcVar13 = *(char **)(DAT_00017f04 + 0x17c20);
  pcVar15 = *(char **)(DAT_00017f08 + 0x17c24);
  cVar2 = *pcVar15;
  if (*pcVar13 == '\0' && cVar2 == '\0') {
    iVar4 = FUN_0001abf4();
    if (iVar4 != 0) {
      if (*pcVar15 == '\0') {
        iVar8 = *(int *)(param_1 + 4);
        iVar4 = (int)*(char *)(iVar8 + 0x75b4);
        sVar5 = *(size_t *)(iVar8 + 0x75fc);
        if (*pcVar13 == '\0') {
          if (-1 < iVar4) {
            uVar10 = *(undefined4 *)(iVar8 + 0x75c8);
            iVar14 = *(int *)(DAT_00017f0c + 0x17d7c);
            piVar9 = *(int **)(DAT_00017f10 + 0x17d7e);
            do {
              this = *(LogFileObject **)(iVar14 + iVar4 * 4);
              iVar16 = *piVar9;
              if (this == (LogFileObject *)0x0) {
                this = (LogFileObject *)operator_new(0x80);
                google::(anonymous_namespace)::LogFileObject::LogFileObject(this,iVar4,(char *)0x0);
                *(LogFileObject **)(iVar14 + iVar4 * 4) = this;
              }
              piVar6 = (int *)(this->data).offset_0x74;
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar16 < iVar4,uVar10,(undefined *)(iVar8 + 4),sVar5);
              bVar1 = 0 < iVar4;
              iVar4 = iVar4 + -1;
            } while (bVar1);
          }
        }
        else {
          FUN_000182f0(iVar4,(undefined *)(iVar8 + 4),sVar5);
        }
      }
      iVar8 = *(int *)(param_1 + 4);
      iVar4 = (int)*(char *)(iVar8 + 0x75b4);
      if ((**(int **)(DAT_00017f14 + 0x17cf2) <= iVar4) ||
         (**(char **)(DAT_00017f18 + 0x17d04) != '\0')) {
        FUN_000182f0(iVar4,(undefined *)(iVar8 + 4),*(size_t *)(iVar8 + 0x75fc));
        iVar8 = *(int *)(param_1 + 4);
        iVar4 = (int)*(char *)(iVar8 + 0x75b4);
      }
      FUN_00018444(iVar4,iVar8 + 4);
      iVar4 = *(int *)(param_1 + 4);
      piVar9 = (int *)(*(int *)(iVar4 + 0x75fc) + ~*(uint *)(iVar4 + 0x75f8));
      FUN_00018378((int)*(char *)(iVar4 + 0x75b4),*(undefined4 *)(iVar4 + 0x7608),
                   *(undefined4 *)(iVar4 + 0x7604),*(undefined4 *)(iVar4 + 0x75b8),iVar4 + 0x75cc,
                   *(uint *)(iVar4 + 0x75f8) + iVar4 + 4,piVar9);
      goto LAB_00017c7c;
    }
    cVar2 = *pcVar15;
  }
  if (cVar2 == '\0') {
    iVar4 = *(int *)(param_1 + 4);
    FUN_000182f0((int)*(char *)(iVar4 + 0x75b4),(undefined *)(iVar4 + 4),*(size_t *)(iVar4 + 0x75fc)
                );
  }
  iVar4 = *(int *)(param_1 + 4);
  piVar9 = (int *)(*(uint *)(iVar4 + 0x75f8) + iVar4 + 4);
  FUN_00018378((int)*(char *)(iVar4 + 0x75b4),*(undefined4 *)(iVar4 + 0x7608),
               *(undefined4 *)(iVar4 + 0x7604),*(undefined4 *)(iVar4 + 0x75b8),iVar4 + 0x75cc,piVar9
               ,~*(uint *)(iVar4 + 0x75f8) + *(int *)(iVar4 + 0x75fc));
LAB_00017c7c:
  iVar4 = DAT_00017f24;
  if ((*(char *)(*(int *)(param_1 + 4) + 0x75b4) != '\x03') ||
     (*(char *)(DAT_00017f1c + 0x17c90) == '\0')) {
    if (*piVar12 != local_28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0x760d) != '\0') {
    puVar7 = (undefined4 *)(DAT_00017f24 + 0x17dec);
    uVar10 = *(undefined4 *)(DAT_00017f20 + 0x1f39e);
    uVar11 = *(undefined4 *)(DAT_00017f20 + 0x1f3ee);
    iVar8 = DAT_00017f20 + *(int *)(DAT_00017f20 + 0x1f3de);
    *(undefined4 *)(DAT_00017f24 + 0x17e78) = 0;
    *puVar7 = uVar11;
    *(undefined4 *)(iVar4 + 0x17df0) = uVar10;
    *(int *)(iVar4 + 0x17df4) = iVar8 + 0x17dea;
    FUN_0001acc0((int)puVar7);
    piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x75fc);
    iVar4 = DAT_00017f28 + 0x17e1c;
    if (0xfe < (int)piVar9) {
      piVar9 = (int *)0xff;
    }
    __memcpy_chk(iVar4,*(int *)(param_1 + 4) + 4,piVar9,0x100);
    *(undefined1 *)(iVar4 + (int)piVar9) = 0;
    *(undefined4 *)(iVar3 + 0x17bda) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x75c8);
  }
  if (*pcVar13 != '\0' || *pcVar15 != '\0') goto LAB_00017e6e;
  piVar9 = *(int **)(DAT_00017f2c + 0x17e4a);
  iVar4 = *piVar9;
  if (iVar4 != 0) goto LAB_00017e96;
  iVar4 = piVar9[1];
  if (iVar4 != 0) goto LAB_00017eb0;
LAB_00017e52:
  iVar4 = piVar9[2];
  if (iVar4 != 0) goto LAB_00017eca;
  do {
    iVar4 = piVar9[3];
    while( true ) {
      if (iVar4 != 0) {
        (**(code **)(**(int **)(iVar4 + 0x78) + 8))
                  (*(int **)(iVar4 + 0x78),1,0,DAT_00017f3c + 0x17e6e,0);
      }
LAB_00017e6e:
      FUN_000186e0((pthread_rwlock_t *)(iVar3 + 0x17bde));
      FUN_000181fc(*(int *)(param_1 + 4));
      __write_chk(2,DAT_00017f40 + 0x17e8a,0x23,0x24);
      iVar4 = (*(code *)**(undefined4 **)(DAT_00017f44 + 0x17e92))();
LAB_00017e96:
      (**(code **)(**(int **)(iVar4 + 0x78) + 8))
                (*(int **)(iVar4 + 0x78),1,0,DAT_00017f30 + 0x17eaa,0);
      iVar4 = piVar9[1];
      if (iVar4 == 0) goto LAB_00017e52;
LAB_00017eb0:
      (**(code **)(**(int **)(iVar4 + 0x78) + 8))
                (*(int **)(iVar4 + 0x78),1,0,DAT_00017f34 + 0x17ec4,0);
      iVar4 = piVar9[2];
      if (iVar4 == 0) break;
LAB_00017eca:
      (**(code **)(**(int **)(iVar4 + 0x78) + 8))
                (*(int **)(iVar4 + 0x78),1,0,DAT_00017f38 + 0x17ede,0);
      iVar4 = piVar9[3];
    }
  } while( true );
}


// ==== 00017f48  FUN_00017f48  size=10

int FUN_00017f48(int param_1)

{
  return *(int *)(param_1 + 4) + 0x7538;
}


// ==== 00017f54  FUN_00017f54  size=34

undefined4 * FUN_00017f54(undefined4 *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00017f78 + 0x17f62);
  *param_1 = 0;
  FUN_00017828(param_1,param_2,param_3,0,*puVar1,0);
  return param_1;
}


// ==== 00017f7c  FUN_00017f7c  size=36

undefined4 * FUN_00017f7c(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00017fa0 + 0x17f8c);
  *param_1 = 0;
  FUN_00017828(param_1,param_2,param_3,param_4,*puVar1,0);
  return param_1;
}


// ==== 00017fa4  FUN_00017fa4  size=82

void FUN_00017fa4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x75c4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))
              (piVar1,(int)*(char *)(iVar2 + 0x75b4),*(undefined4 *)(iVar2 + 0x7608),
               *(undefined4 *)(iVar2 + 0x7604),*(undefined4 *)(iVar2 + 0x75b8),iVar2 + 0x75cc,
               *(uint *)(iVar2 + 0x75f8) + iVar2 + 4,
               *(int *)(iVar2 + 0x75fc) + ~*(uint *)(iVar2 + 0x75f8));
  }
  FUN_00017bc4(param_1);
  return;
}


// ==== 00017ff6  FUN_00017ff6  size=72

void FUN_00017ff6(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x75c4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))
              (piVar1,(int)*(char *)(iVar2 + 0x75b4),*(undefined4 *)(iVar2 + 0x7608),
               *(undefined4 *)(iVar2 + 0x7604),*(undefined4 *)(iVar2 + 0x75b8),iVar2 + 0x75cc,
               *(uint *)(iVar2 + 0x75f8) + iVar2 + 4,
               *(int *)(iVar2 + 0x75fc) + ~*(uint *)(iVar2 + 0x75f8));
  }
  return;
}


// ==== 0001803e  FUN_0001803e  size=28

void FUN_0001803e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __vsnprintf_chk(param_1,param_3,0,param_2,param_4,&stack0x00000000);
  return;
}


// ==== 0001805c  FUN_0001805c  size=78

undefined4 * FUN_0001805c(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  
  FUN_000180b8((int)param_1);
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)(DAT_000180b0 + 0x18074);
    *(int *)((int)pvVar2 + 0x7538) = iVar1 + 0xc;
    *(int *)((int)pvVar2 + 0x7564) = iVar1 + 0x20;
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)((int)pvVar2 + 0x753c));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)((int)pvVar2 + 0x7538));
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)((int)pvVar2 + 0x7564));
    operator_delete(pvVar2);
  }
  return param_1;
}


// ==== 000180b8  FUN_000180b8  size=274

void FUN_000180b8(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar3 + 0x760c) != '\0') ||
     ((int)*(char *)(iVar3 + 0x75b4) < **(int **)(DAT_000181f0 + 0x180e0))) {
    return;
  }
  *(int *)(iVar3 + 0x75fc) = *(int *)(iVar3 + 0x7554) - *(int *)(iVar3 + 0x7550);
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(iVar3 + 0x7600) = *(int *)(iVar3 + 0x75fc) - *(int *)(iVar3 + 0x75f8);
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar5 + 0x75fc) + iVar5;
  cVar1 = *(char *)(iVar3 + 3);
  if (cVar1 == '\n') {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined1 *)(iVar3 + 4);
    *(int *)(iVar5 + 0x75fc) = *(int *)(iVar5 + 0x75fc) + 1;
    *(undefined1 *)(iVar3 + 4) = 10;
  }
  iVar3 = DAT_000181f4;
  if ((*(char *)(DAT_000181f4 + 0x1815e) != '\0') &&
     (iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(DAT_000181f4 + 0x18136)), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 4) + 0x75bc);
  uVar8 = *(uint *)(*(int *)(param_1 + 4) + 0x75c0);
  if ((uVar8 & 1) != 0) {
    pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + ((int)uVar8 >> 1)));
  }
  (*pcVar6)();
  iVar7 = (int)*(char *)(*(int *)(param_1 + 4) + 0x75b4);
  iVar5 = *(int *)(DAT_000181f8 + 0x18164);
  cVar2 = *(char *)(iVar3 + 0x1815e);
  uVar8 = *(uint *)(iVar5 + iVar7 * 8);
  iVar10 = iVar5 + iVar7 * 8;
  iVar9 = *(int *)(iVar10 + 4);
  *(uint *)(iVar5 + iVar7 * 8) = uVar8 + 1;
  *(uint *)(iVar10 + 4) = iVar9 + (uint)(0xfffffffe < uVar8);
  if ((cVar2 != '\0') &&
     (iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(iVar3 + 0x18136)), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_000181fc(*(int *)(param_1 + 4));
  if (cVar1 != '\n') {
    *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0x75fc) + 3) = uVar11;
  }
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    piVar4 = (int *)__errno();
    *piVar4 = iVar3;
    piVar4 = *(int **)(param_1 + 4);
  }
  *(undefined1 *)(piVar4 + 0x1d83) = 1;
  return;
}


// ==== 000181fc  FUN_000181fc  size=190

void FUN_000181fc(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  pthread_rwlock_t *__rwlock;
  int *piVar7;
  
  __rwlock = *(pthread_rwlock_t **)(DAT_000182e0 + 0x18208);
  if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
     (iVar2 = pthread_rwlock_rdlock(__rwlock), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar7 = *(int **)(DAT_000182e4 + 0x1821e);
  piVar3 = (int *)*piVar7;
  if (piVar3 != (int *)0x0) {
    uVar5 = piVar3[1] - *piVar3;
    uVar4 = *piVar3 - piVar3[1];
    uVar6 = uVar5 | (int)uVar5 >> 0x1f;
    if (0 < (int)uVar6) {
      uVar6 = 1;
    }
    if ((int)uVar5 < (int)uVar4) {
      uVar5 = uVar4;
    }
    iVar2 = uVar6 * (uVar5 >> 2);
    while (0 < iVar2) {
      (**(code **)(**(int **)(*(int *)*piVar7 + (iVar2 + -1) * 4) + 0xc))();
      iVar2 = iVar2 + -1;
    }
  }
  piVar3 = (int *)(param_1 + 0x75bc);
  iVar2 = *piVar3;
  uVar5 = iVar2 - *(int *)(DAT_000182e8 + 0x18266);
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar4 = iVar2 - *(int *)(DAT_000182ec + 0x18268);
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  if ((uVar4 & uVar5) == 0) {
    uVar5 = *(uint *)(param_1 + 0x75c0);
    bVar1 = (uVar5 & 1) == 0;
    if (iVar2 == 0 && bVar1 || uVar5 == 0) {
      piVar3 = *(int **)(param_1 + 0x75c4);
    }
    if ((iVar2 == 0 && bVar1 || uVar5 == 0) && piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
     (iVar2 = pthread_rwlock_unlock(__rwlock), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 000182f0  FUN_000182f0  size=120

void FUN_000182f0(int param_1,undefined *param_2,size_t param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (((**(char **)(DAT_0001835c + 0x182fc) == '\0') ||
      (**(char **)(DAT_00018360 + 0x18306) == '\0')) || (2 < param_1 - 1U)) {
    uVar1 = **(undefined4 **)(DAT_00018364 + 0x1834e);
  }
  else {
    puVar2 = *(undefined4 **)(DAT_00018368 + 0x18318);
    fprintf((FILE *)*puVar2,(char *)(DAT_00018370 + 0x18326),
            *(undefined4 *)(DAT_0001836c + 0x1831a + (param_1 - 1U) * 4));
    fwrite(param_2,param_3,1,(FILE *)*puVar2);
    param_3 = 3;
    uVar1 = *puVar2;
    param_2 = (undefined *)(DAT_00018374 + 0x1833e);
  }
  (*(code *)PTR_fwrite_0001d154)(param_2,param_3,1,uVar1);
  return;
}


// ==== 00018378  FUN_00018378  size=156

void FUN_00018378(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  pthread_rwlock_t *__rwlock;
  int *piVar6;
  
  __rwlock = *(pthread_rwlock_t **)(DAT_0001843c + 0x1838a);
  if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
     (iVar1 = pthread_rwlock_rdlock(__rwlock), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar6 = *(int **)(DAT_00018440 + 0x183a2);
  piVar2 = (int *)*piVar6;
  if (piVar2 != (int *)0x0) {
    uVar4 = piVar2[1] - *piVar2;
    uVar3 = *piVar2 - piVar2[1];
    uVar5 = uVar4 | (int)uVar4 >> 0x1f;
    if (0 < (int)uVar5) {
      uVar5 = 1;
    }
    if ((int)uVar4 < (int)uVar3) {
      uVar4 = uVar3;
    }
    iVar1 = uVar5 * (uVar4 >> 2);
    while (0 < iVar1) {
      piVar2 = *(int **)(*(int *)*piVar6 + (iVar1 + -1) * 4);
      (**(code **)(*piVar2 + 8))(piVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      iVar1 = iVar1 + -1;
    }
  }
  if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
     (iVar1 = pthread_rwlock_unlock(__rwlock), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00018444  FUN_00018444  size=516

void FUN_00018444(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  ulonglong *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  byte local_1e4 [8];
  void *local_1dc;
  undefined8 local_1d8;
  char *local_1d0;
  undefined8 local_1c8;
  char *local_1c0;
  basic_string local_1bc;
  byte abStack_1bb [3];
  uint local_1b8;
  byte *local_1b4;
  undefined1 local_1b0 [65];
  char local_16f;
  int local_28;
  
  piVar10 = *(int **)(DAT_000186bc + 0x1845e);
  iVar5 = **(int **)(DAT_000186b8 + 0x1845a);
  local_28 = *piVar10;
  iVar4 = iVar5 - param_1;
  if (param_1 < iVar5) {
    iVar4 = **(int **)(DAT_000186b4 + 0x1845c) - param_1;
    iVar5 = **(int **)(DAT_000186b4 + 0x1845c);
  }
  if (iVar5 == param_1 || iVar4 < 0 != SBORROW4(iVar5,param_1)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_1bc);
    pbVar9 = *(byte **)(DAT_000186c4 + 0x1848e);
    uVar2 = *(uint *)(pbVar9 + 4);
    bVar1 = *pbVar9;
    if ((bVar1 & 1) == 0) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    if (uVar2 != 0) {
      if (((byte)local_1bc & 1) == 0) {
        local_1b8 = (uint)((byte)local_1bc >> 1);
      }
      if (local_1b8 != 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_1bc);
        bVar1 = *pbVar9;
      }
      pbVar6 = *(byte **)(pbVar9 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar6 = pbVar9 + 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_1bc,(uint)pbVar6);
    }
    local_1e4[1] = 0x5b;
    local_1e4[2] = 0x4c;
    local_1e4[3] = 0x4f;
    local_1e4[4] = 0x47;
    local_1e4[7] = 0;
    local_1e4[0] = 0xc;
    local_1e4[5] = 0x5d;
    local_1e4[6] = 0x20;
    puVar3 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)local_1e4);
    local_1d8 = *puVar3;
    local_1d0 = *(char **)(puVar3 + 1);
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    puVar3 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_1d8);
    local_1b0._0_8_ = *puVar3;
    local_1b0._8_4_ = *(undefined4 *)(puVar3 + 1);
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    FUN_0001abd8();
    puVar3 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (local_1b0);
    local_1c8 = *puVar3;
    local_1c0 = *(char **)(puVar3 + 1);
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    if ((local_1b0._0_8_ & 1) != 0) {
      operator_delete((void *)local_1b0._8_4_);
    }
    if ((local_1d8 & 1) != 0) {
      operator_delete(local_1d0);
    }
    if ((local_1e4[0] & 1) != 0) {
      operator_delete(local_1dc);
    }
    pbVar9 = *(byte **)(DAT_000186d4 + 0x18580);
    uVar2 = *(uint *)(pbVar9 + 4);
    if ((*pbVar9 & 1) == 0) {
      uVar2 = (uint)(*pbVar9 >> 1);
    }
    if (uVar2 == 0) {
      iVar4 = uname((utsname *)local_1b0);
      if (iVar4 != 0) {
        local_16f = '\0';
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)pbVar9);
      uVar2 = *(uint *)(pbVar9 + 4);
      if ((*pbVar9 & 1) == 0) {
        uVar2 = (uint)(*pbVar9 >> 1);
      }
      if (uVar2 == 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)pbVar9);
      }
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1d8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_1d8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_1d8,param_2);
    pbVar9 = local_1b4;
    if (((byte)local_1bc & 1) == 0) {
      pbVar9 = abStack_1bb;
    }
    pcVar7 = local_1c0;
    if ((local_1c8 & 1) == 0) {
      pcVar7 = (char *)((int)&local_1c8 + 1);
    }
    pcVar8 = local_1d0;
    if ((local_1d8 & 1) == 0) {
      pcVar8 = (char *)((int)&local_1d8 + 1);
    }
    src_logging__000187f4(pbVar9,pcVar7,pcVar8,0);
    if ((local_1d8 & 1) != 0) {
      operator_delete(local_1d0);
    }
    if ((local_1c8 & 1) != 0) {
      operator_delete(local_1c0);
    }
    if (((byte)local_1bc & 1) != 0) {
      operator_delete(local_1b4);
    }
  }
  if (*piVar10 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 000186e0  FUN_000186e0  size=24

void FUN_000186e0(pthread_rwlock_t *param_1)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x28) == '\0') {
    return;
  }
  iVar1 = pthread_rwlock_unlock(param_1);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000186f8  FUN_000186f8  size=6

void FUN_000186f8(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018700  FUN_00018700  size=240

/* WARNING: Control flow encountered bad instruction data */

void FUN_00018700(int *param_1,undefined *param_2)

{
  int *piVar1;
  char *pcVar2;
  uint __n;
  char *pcVar3;
  void *__dest;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char local_88 [99];
  undefined1 local_25;
  int local_20;
  
  piVar6 = *(int **)(iRam000187ec + 0x18712);
  local_20 = *piVar6;
  local_88[0] = '\0';
  piVar1 = (int *)__errno();
  iVar4 = *piVar1;
  *piVar1 = 0;
  pcVar2 = (char *)__gnu_strerror_r(param_2,local_88,100);
  if (*piVar1 == 0) {
    *piVar1 = iVar4;
    local_25 = 0;
    pcVar3 = (char *)0x0;
    if (pcVar2 != (char *)0x0) {
      pcVar3 = local_88;
    }
    if (pcVar2 != (char *)0x0 && pcVar2 != pcVar3) {
      local_88[0] = '\0';
      __strncat_chk(local_88,pcVar2,99,100);
      if (local_88[0] != '\0') goto LAB_00018776;
      goto LAB_0001873c;
    }
    if (local_88[0] == '\0') goto LAB_0001873c;
LAB_00018776:
    __n = strlen(local_88);
  }
  else {
    local_88[0] = '\0';
LAB_0001873c:
    FUN_0001803e(local_88,100,100,DAT_000187f0 + 0x18748);
    __n = strlen(local_88);
  }
  if (0xffffffef < __n) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    (*(code *)param_2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_000187b4;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar5);
    *param_1 = uVar5 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,local_88,__n);
LAB_000187b4:
  *(undefined1 *)((int)__dest + __n) = 0;
  if (*piVar6 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 000187f4  src_logging__000187f4  size=992

uint src_logging__000187f4(byte *param_1,char *param_2,char *param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  bool bVar3;
  byte *pbVar4;
  basic_ostream *pbVar5;
  size_t sVar6;
  int iVar7;
  ulonglong *puVar8;
  FILE *__s;
  undefined4 *puVar10;
  uint uVar11;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar12;
  void *pvVar13;
  FILE *__stream;
  byte *unaff_r5;
  byte local_5c [8];
  void *local_54;
  undefined8 local_50;
  void *local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  char *pcVar9;
  
  pbVar4 = param_1;
  if (param_1 != (byte *)0x0) {
    pbVar4 = (byte *)(uint)*param_1;
    unaff_r5 = param_1;
  }
  if (param_1 == (byte *)0x0 || pbVar4 == (byte *)0x0) {
    return 0;
  }
  if (param_4 == 0) {
    fprintf((FILE *)**(undefined4 **)(DAT_00018d30 + 0x18b70),(char *)(DAT_00018d34 + 0x18b7a),
            param_2,param_3,unaff_r5);
  }
  else if ((0 < **(int **)(DAT_00018bf0 + 0x18824)) &&
          ((*(int **)(DAT_00018bf0 + 0x18824) != *(int **)(DAT_00018bf4 + 0x18830) ||
           (bVar3 = FUN_0001ade8((undefined4 *)(DAT_00018bfc + 0x18842),
                                 *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   **)(DAT_00018bf8 + 0x1883e),(char *)(DAT_00018c00 + 0x18846),1),
           bVar3)))) {
    local_30 = local_30 & 0xffffffff00000000;
    FUN_00017828((undefined4 *)&local_30,(char *)(DAT_00018c08 + 0x1885c),0x6ae,0,
                 *(undefined4 *)(DAT_00018c04 + 0x18858),0);
    pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       ((basic_ostream *)(local_30._4_4_ + 0x7538),(char *)(DAT_00018c0c + 0x18878),
                        0x15);
    sVar6 = strlen(param_2);
    pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar5,param_2,sVar6);
    pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar5,(char *)(DAT_00018c10 + 0x18894),6);
    sVar6 = strlen(param_3);
    pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar5,param_3,sVar6);
    pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar5,(char *)(DAT_00018c14 + 0x188b0),4);
    sVar6 = strlen((char *)unaff_r5);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar5,(char *)unaff_r5,sVar6);
    FUN_000180b8((int)&local_30);
    pvVar13 = (void *)local_30;
    if ((void *)local_30 != (void *)0x0) {
      pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                ((int)(void *)local_30 + 0x7538);
      iVar7 = *(int *)(DAT_00018c18 + 0x188dc);
      *(int *)pbVar12 = iVar7 + 0xc;
      *(int *)((int)(void *)local_30 + 0x7564) = iVar7 + 0x20;
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)
                 ((int)(void *)local_30 + 0x753c));
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(pbVar12);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)((int)pvVar13 + 0x7564));
      operator_delete(pvVar13);
    }
  }
  FUN_00014e9c((uint *)local_5c,*(byte **)(DAT_00018c20 + 0x18918),(char *)(DAT_00018c24 + 0x1891a))
  ;
  puVar8 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_5c);
  local_50 = *puVar8;
  pvVar13 = (void *)0x0;
  local_48 = *(void **)(puVar8 + 1);
  *(undefined4 *)puVar8 = 0;
  *(undefined4 *)((int)puVar8 + 4) = 0;
  *(undefined4 *)(puVar8 + 1) = 0;
  puVar8 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_50);
  local_38 = *(char **)(puVar8 + 1);
  local_40 = *puVar8;
  *(undefined4 *)puVar8 = 0;
  *(undefined4 *)((int)puVar8 + 4) = 0;
  *(undefined4 *)(puVar8 + 1) = 0;
  puVar8 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_40);
  local_30 = *puVar8;
  local_28 = *(char **)(puVar8 + 1);
  *(undefined4 *)puVar8 = 0;
  *(undefined4 *)((int)puVar8 + 4) = 0;
  *(undefined4 *)(puVar8 + 1) = 0;
  if ((local_40 & 1) != 0) {
    operator_delete(local_38);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_5c[0] & 1) != 0) {
    operator_delete(local_54);
  }
  pcVar2 = local_28;
  uVar1 = local_30 & 1;
  pcVar9 = local_28;
  if ((local_30 & 1) == 0) {
    pcVar9 = (char *)((int)&local_30 + 1);
  }
  __s = popen(pcVar9,(char *)(DAT_00018d38 + 0x189b2));
  if (__s == (FILE *)0x0) {
    if (param_4 == 0) {
      fprintf((FILE *)**(undefined4 **)(DAT_00018d78 + 0x18b88),(char *)(DAT_00018d7c + 0x18b8a),
              unaff_r5);
    }
    else {
      local_40 = local_40 & 0xffffffff00000000;
      FUN_00017828((undefined4 *)&local_40,(char *)(DAT_00018d64 + 0x189f6),0x6c9,2,
                   *(undefined4 *)(DAT_00018d68 + 0x189fa),0);
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         ((basic_ostream *)(local_40._4_4_ + 0x7538),
                          (char *)(DAT_00018d6c + 0x18a18),0x17);
      sVar6 = strlen((char *)unaff_r5);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar5,(char *)unaff_r5,sVar6);
      FUN_000180b8((int)&local_40);
      pvVar13 = (void *)local_40;
      if ((void *)local_40 != (void *)0x0) {
        pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                  ((int)(void *)local_40 + 0x7538);
        iVar7 = *(int *)(DAT_00018d70 + 0x18a44);
        *(int *)pbVar12 = iVar7 + 0xc;
        *(int *)((int)(void *)local_40 + 0x7564) = iVar7 + 0x20;
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)
                   ((int)(void *)local_40 + 0x753c));
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(pbVar12);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)((int)pvVar13 + 0x7564));
        operator_delete(pvVar13);
      }
    }
  }
  else {
    if (param_3 != (char *)0x0) {
      sVar6 = strlen(param_3);
      fwrite(param_3,1,sVar6,__s);
    }
    iVar7 = pclose(__s);
    if (iVar7 == -1) {
      if (param_4 == 0) {
        __stream = (FILE *)**(undefined4 **)(DAT_00018d5c + 0x18b98);
        puVar10 = (undefined4 *)__errno();
        FUN_00018700((int *)&local_40,(undefined *)*puVar10);
        pcVar9 = local_38;
        if ((local_40 & 1) == 0) {
          pcVar9 = (char *)((int)&local_40 + 1);
        }
        fprintf(__stream,(char *)(DAT_00018d60 + 0x18bc0),unaff_r5,pcVar9);
        if ((local_40 & 1) != 0) {
          operator_delete(local_38);
        }
      }
      else {
        local_50 = local_50 & 0xffffffff00000000;
        FUN_00017828((undefined4 *)&local_50,(char *)(DAT_00018d3c + 0x18a8a),0x6bf,2,
                     *(undefined4 *)(DAT_00018d40 + 0x18a8e),0);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)(local_50._4_4_ + 0x7538),
                            (char *)(DAT_00018d44 + 0x18aac),0x19);
        sVar6 = strlen((char *)unaff_r5);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,(char *)unaff_r5,sVar6);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,(char *)(DAT_00018d48 + 0x18ac8),2);
        puVar10 = (undefined4 *)__errno();
        FUN_00018700((int *)&local_40,(undefined *)*puVar10);
        uVar11 = local_40._4_4_;
        pcVar9 = local_38;
        if ((local_40 & 1) == 0) {
          pcVar9 = (char *)((int)&local_40 + 1);
          uVar11 = (uint)((byte)local_40 >> 1);
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar9,uVar11);
        if ((local_40 & 1) != 0) {
          operator_delete(local_38);
        }
        FUN_000180b8((int)&local_50);
        pvVar13 = (void *)local_50;
        if ((void *)local_50 != (void *)0x0) {
          pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                    ((int)(void *)local_50 + 0x7538);
          iVar7 = *(int *)(DAT_00018d4c + 0x18b18);
          *(int *)pbVar12 = iVar7 + 0xc;
          *(int *)((int)(void *)local_50 + 0x7564) = iVar7 + 0x20;
          std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                    ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)
                     ((int)(void *)local_50 + 0x753c));
          std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(pbVar12);
          std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                    ((basic_ios<char,std::__ndk1::char_traits<char>> *)((int)pvVar13 + 0x7564));
          operator_delete(pvVar13);
        }
      }
      pvVar13 = (void *)0x0;
    }
    else {
      pvVar13 = (void *)0x1;
    }
  }
  if (uVar1 != 0) {
    operator_delete(pcVar2);
  }
  if (__s == (FILE *)0x0) {
    pvVar13 = (void *)0x0;
  }
  return (uint)pvVar13 & 1;
}


// ==== 00018d80  FUN_00018d80  size=318

int * FUN_00018d80(void)

{
  int *piVar1;
  byte *pbVar2;
  size_t __n;
  undefined2 *__dest;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  byte local_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  size_t sStack_2c;
  undefined2 *local_28;
  
  piVar7 = (int *)(DAT_00018ec0 + 0x18d8c);
  if (*piVar7 != 0) {
    return (int *)*piVar7;
  }
  piVar1 = (int *)operator_new(0xc);
  iVar3 = DAT_00018ec4;
  *piVar7 = (int)piVar1;
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = 0;
  pbVar2 = *(byte **)(iVar3 + 0x18da8);
  if ((*pbVar2 & 1) == 0) {
    if (*pbVar2 < 2) {
LAB_00018dea:
      FUN_00018ec8(piVar1);
      piVar1 = (int *)*piVar7;
      uStack_2d = 0;
      uStack_2f = 0x2f2e;
      puVar5 = (undefined8 *)piVar1[1];
      local_30 = 4;
      if (puVar5 < (undefined8 *)piVar1[2]) {
        *(undefined2 **)(puVar5 + 1) = local_28;
        *puVar5 = CONCAT44(sStack_2c,0x2f2e04);
        piVar1[1] = (int)puVar5 + 0xc;
        return (int *)*piVar7;
      }
      FUN_0001a37c(piVar1,(undefined8 *)&local_30);
      goto LAB_00018e8a;
    }
    pbVar2 = pbVar2 + 1;
  }
  else {
    if (*(int *)(pbVar2 + 4) == 0) goto LAB_00018dea;
    pbVar2 = *(byte **)(pbVar2 + 8);
  }
  __n = strlen((char *)pbVar2);
  if (0xffffffef < __n) {
    uVar4 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_30 & 1) != 0) {
      operator_delete(local_28);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (__n < 0xb) {
    local_30 = (byte)(__n << 1);
    __dest = &uStack_2f;
    if (__n != 0) goto LAB_00018e40;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined2 *)operator_new(uVar8);
    iVar3 = uVar8 + 1;
    local_30 = (byte)iVar3;
    uStack_2f = (undefined2)((uint)iVar3 >> 8);
    uStack_2d = (undefined1)((uint)iVar3 >> 0x18);
    sStack_2c = __n;
    local_28 = __dest;
LAB_00018e40:
    memcpy(__dest,pbVar2,__n);
  }
  puVar5 = (undefined8 *)piVar1[1];
  puVar6 = (undefined8 *)piVar1[2];
  *(undefined1 *)((int)__dest + __n) = 0;
  if (puVar5 < puVar6) {
    *(undefined2 **)(puVar5 + 1) = local_28;
    *puVar5 = CONCAT44(sStack_2c,CONCAT13(uStack_2d,CONCAT21(uStack_2f,local_30)));
    piVar1[1] = (int)puVar5 + 0xc;
    return (int *)*piVar7;
  }
  FUN_0001a37c(piVar1,(undefined8 *)&local_30);
LAB_00018e8a:
  if ((local_30 & 1) != 0) {
    operator_delete(local_28);
  }
  return (int *)*piVar7;
}


// ==== 00018ec8  FUN_00018ec8  size=346

void FUN_00018ec8(int *param_1)

{
  byte *pbVar1;
  bool bVar2;
  byte *pbVar3;
  char *__s;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  basic_string *unaff_r6;
  int iVar10;
  void *pvVar11;
  stat sStack_a8;
  undefined4 local_40;
  size_t local_3c;
  void *local_38;
  char *local_34 [3];
  int iStack_28;
  
  pbVar8 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  iVar10 = DAT_00019024;
  while (pbVar3 = pbVar1, DAT_00019024 = iVar10, pbVar3 != pbVar8) {
    pbVar1 = pbVar3 + -0xc;
    if ((*pbVar1 & 1) != 0) {
      operator_delete(*(void **)(pbVar3 + -4));
      iVar10 = DAT_00019024;
    }
  }
  param_1[1] = (int)pbVar8;
  __s = getenv((char *)(iVar10 + 0x18efa));
  local_34[0] = __s;
  local_34[1] = getenv((char *)(DAT_00019028 + 0x18f06));
  local_34[2] = getenv((char *)(DAT_0001902c + 0x18f10));
  pvVar11 = (void *)((int)&local_40 + 1);
  iVar10 = 1;
  iStack_28 = DAT_00019030 + 0x18f26;
  do {
    if (__s != (char *)0x0) {
      sVar4 = strlen(__s);
      if (0xffffffef < sVar4) {
        uVar7 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
        param_1[1] = (int)unaff_r6;
        if ((local_40 & 1) != 0) {
          operator_delete(local_38);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar7);
      }
      if (sVar4 < 0xb) {
        local_40 = CONCAT31(local_40._1_3_,(char)(sVar4 << 1));
        pvVar5 = pvVar11;
        if (sVar4 != 0) goto LAB_00018f62;
      }
      else {
        uVar9 = sVar4 + 0x10 & 0xfffffff0;
        pvVar5 = operator_new(uVar9);
        local_40 = uVar9 + 1;
        local_3c = sVar4;
        local_38 = pvVar5;
LAB_00018f62:
        memcpy(pvVar5,__s,sVar4);
      }
      *(undefined1 *)((int)pvVar5 + sVar4) = 0;
      sVar4 = local_3c;
      pvVar5 = local_38;
      if ((local_40 & 1) == 0) {
        sVar4 = local_40 >> 1 & 0x7f;
        pvVar5 = pvVar11;
      }
      if (*(char *)((int)pvVar5 + (sVar4 - 1)) != '/') {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_40);
      }
      unaff_r6 = (basic_string *)param_1[1];
      if (unaff_r6 == (basic_string *)param_1[2]) {
        FUN_0001a274(param_1);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(unaff_r6);
        param_1[1] = (int)(unaff_r6 + 0xc);
      }
      iVar6 = stat(__s,&sStack_a8);
      if ((iVar6 == 0) && ((sStack_a8.st_mode & 0xf000) == 0x4000)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((local_40 & 1) != 0) {
        operator_delete(local_38);
      }
      if (!bVar2) {
        return;
      }
    }
    if (iVar10 == 4) {
      return;
    }
    __s = local_34[iVar10];
    iVar10 = iVar10 + 1;
  } while( true );
}


// ==== 00019038  google::(anonymous_namespace)::LogFileObject::LogFileObject  size=128

LogFileObject * __thiscall
google::(anonymous_namespace)::LogFileObject::LogFileObject(LogFileObject *this)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  LogFileObject_data *__rwlock;
  
  cVar1 = (this->data).offset_0x28;
  __rwlock = &this->data;
  this->vftablePtr = (LogFileObject_vftable *)(DAT_000190e8 + 0x19050);
  if ((cVar1 != '\0') && (iVar2 = pthread_rwlock_wrlock(&__rwlock->offset_0x0), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = (this->data).offset_0x54;
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
    (this->data).offset_0x54 = (FILE *)0x0;
  }
  if (((this->data).offset_0x28 != '\0') &&
     (iVar2 = pthread_rwlock_unlock(&__rwlock->offset_0x0), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((this->data).offset_0x48 & 1) != 0) {
    operator_delete((this->data).offset_0x50);
  }
  if (((this->data).offset_0x3c & 1) != 0) {
    operator_delete((this->data).offset_0x44);
  }
  if (((this->data).offset_0x30 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  if (((this->data).offset_0x28 != '\0') &&
     (iVar2 = pthread_rwlock_destroy(&__rwlock->offset_0x0), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}


// ==== 000190ec  google::(anonymous_namespace)::LogFileObject::vfunction2  size=14

void __thiscall google::(anonymous_namespace)::LogFileObject::vfunction2(LogFileObject *this)

{
  LogFileObject(this);
  (*(code *)PTR_operator_delete_0001cfd4)();
  return;
}


// ==== 000190fc  google::(anonymous_namespace)::LogFileObject::vfunction3  size=2456

void __thiscall
google::(anonymous_namespace)::LogFileObject::vfunction3
          (LogFileObject *this,int param_1,time_t param_2,void *param_3,size_t param_4)

{
  byte bVar1;
  byte bVar2;
  undefined6 uVar3;
  basic_ostream bVar4;
  undefined1 uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  FILE *pFVar10;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar11;
  basic_ostream *pbVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  uint uVar16;
  __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
  *p_Var17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 extraout_r1;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  LogFileObject_data *__rwlock;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  char *pcVar31;
  void *pvVar32;
  FILE **ppFVar33;
  bool bVar34;
  longlong lVar35;
  basic_ostream abStack_36c [2];
  undefined2 uStack_36a;
  undefined4 uStack_368;
  basic_ostream *pbStack_364;
  ulonglong uStack_348;
  undefined8 uStack_340;
  undefined4 uStack_338;
  int aiStack_334 [4];
  undefined4 auStack_324 [16];
  byte abStack_2e4 [8];
  void *pvStack_2dc;
  ulonglong uStack_2d8;
  void *pvStack_2d0;
  ulonglong uStack_2c8;
  void *pvStack_2c0;
  ulonglong uStack_2b8;
  void *pvStack_2b0;
  undefined8 uStack_2a8;
  void *pvStack_2a0;
  undefined8 uStack_298;
  basic_ostream *pbStack_290;
  undefined4 uStack_288;
  undefined2 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  void *pvStack_278;
  byte bStack_274;
  undefined1 auStack_273 [7];
  undefined1 *puStack_26c;
  int iStack_268;
  int aiStack_264 [8];
  ulonglong uStack_244;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  int aiStack_230 [4];
  undefined4 auStack_220 [16];
  tm tStack_1e0;
  time_t tStack_1b4;
  undefined1 auStack_1b0 [65];
  char cStack_16f;
  int iStack_28;
  
  __rwlock = &this->data;
  piVar7 = *(int **)(DAT_00019338 + 0x19110);
  iStack_28 = *piVar7;
  tStack_1b4 = param_2;
  if (((this->data).offset_0x28 != '\0') &&
     (iVar8 = pthread_rwlock_wrlock(&__rwlock->offset_0x0), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((this->data).offset_0x2c != '\0') {
    bVar1 = (this->data).offset_0x30;
    bVar34 = (bVar1 & 1) == 0;
    if (bVar34) {
      bVar1 = bVar1 >> 1;
    }
    sVar9 = (size_t)bVar1;
    if (!bVar34) {
      sVar9 = (this->data).offset_0x34;
    }
    if (sVar9 == 0) goto LAB_00019a10;
  }
  iVar8 = **(int **)(DAT_0001933c + 0x1914e);
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  if ((int)((uint)(this->data).offset_0x60 >> 0x14) < iVar8) {
    iVar8 = FUN_0001ac7c();
    if (iVar8 != 0) goto LAB_00019168;
    if ((this->data).offset_0x54 == (FILE *)0x0) goto LAB_00019184;
LAB_00019960:
    ppFVar33 = &(this->data).offset_0x54;
    pcVar31 = (char *)(DAT_00019c0c + 0x19966);
    if (*pcVar31 == '\0') {
      piVar22 = (int *)__errno();
      *piVar22 = 0;
      fwrite(param_3,1,param_4,*ppFVar33);
      if ((**(char **)(DAT_00019c10 + 0x1999c) == '\0') || (*piVar22 != 0x1c)) {
        uVar16 = (this->data).offset_0x5c + param_4;
        (this->data).offset_0x5c = uVar16;
        (this->data).offset_0x60 = (this->data).offset_0x60 + param_4;
        if ((uVar16 < 1000000) && (param_1 == 0)) {
          lVar35 = FUN_0001ac08();
          iVar8 = (int)((ulonglong)lVar35 >> 0x20);
          iVar19 = (this->data).offset_0x70;
          bVar34 = (uint)lVar35 < (uint)(this->data).offset_0x6c;
          if ((int)((iVar8 - iVar19) - (uint)bVar34) < 0 !=
              (SBORROW4(iVar8,iVar19) != SBORROW4(iVar8 - iVar19,(uint)bVar34))) goto LAB_00019a10;
        }
        pFVar10 = *ppFVar33;
        if (pFVar10 != (FILE *)0x0) {
          fflush(pFVar10);
          (this->data).offset_0x5c = 0;
        }
        iVar8 = **(int **)(DAT_00019c14 + 0x199ee);
        lVar35 = FUN_0001ac08();
        p_Var17 = std::__ndk1::__function::
                  __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
                  ::vfunction1((__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
                                *)(iVar8 * 1000000));
        *(longlong *)&(this->data).offset_0x6c = lVar35 + CONCAT44(extraout_r1,p_Var17);
        goto LAB_00019a10;
      }
      cVar6 = '\x01';
    }
    else {
      lVar35 = FUN_0001ac08();
      iVar8 = (int)((ulonglong)lVar35 >> 0x20);
      iVar19 = (this->data).offset_0x70;
      bVar34 = (uint)lVar35 < (uint)(this->data).offset_0x6c;
      if ((int)((iVar8 - iVar19) - (uint)bVar34) < 0 !=
          (SBORROW4(iVar8,iVar19) != SBORROW4(iVar8 - iVar19,(uint)bVar34))) goto LAB_00019a10;
      cVar6 = '\0';
    }
    *pcVar31 = cVar6;
    goto LAB_00019a10;
  }
LAB_00019168:
  pFVar10 = (this->data).offset_0x54;
  if (pFVar10 != (FILE *)0x0) {
    fclose(pFVar10);
  }
  (this->data).offset_0x54 = (FILE *)0x0;
  (this->data).offset_0x5c = 0;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x64 = 0x1f;
LAB_00019184:
  iVar8 = (this->data).offset_0x64 + 1;
  (this->data).offset_0x64 = iVar8;
  if (iVar8 != 0x20) goto LAB_00019a10;
  (this->data).offset_0x64 = 0;
  localtime_r(&tStack_1b4,&tStack_1e0);
  piVar22 = *(int **)(DAT_00019340 + 0x191a4);
  iVar28 = *(int *)(DAT_00019344 + 0x191a6);
  iVar19 = piVar22[1];
  iVar29 = iVar28 + 0x20;
  iVar23 = piVar22[2];
  iStack_268 = iVar19;
  aiStack_230[0] = iVar29;
  *(int *)((int)aiStack_264 + *(int *)(iVar19 + -0xc) + -4) = iVar23;
  iVar8 = *(int *)(iStack_268 + -0xc);
  std::__ndk1::ios_base::init((void *)((int)aiStack_264 + iVar8 + -4));
  iVar28 = iVar28 + 0xc;
  *(undefined4 *)((int)auStack_220 + iVar8) = 0;
  *(undefined4 *)((int)auStack_220 + iVar8 + 4) = 0xffffffff;
  iStack_268 = iVar28;
  aiStack_230[0] = iVar29;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  iVar8 = tStack_1e0.tm_year;
  uStack_244 = 0;
  uStack_23c = 0;
  uStack_234 = 0x10;
  iVar24 = *(int *)(DAT_00019348 + 0x19204) + 8;
  *(undefined4 *)((int)auStack_220 + *(int *)(iStack_268 + -0xc) + 4) = 0x30;
  aiStack_264[0] = iVar24;
  pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&iStack_268,
                       iVar8 + 0x76c);
  *(undefined4 *)(pbVar11 + *(int *)(*(int *)pbVar11 + -0xc) + 0xc) = 2;
  pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      (pbVar11,tStack_1e0.tm_mon + 1);
  *(undefined4 *)(pbVar11 + *(int *)(*(int *)pbVar11 + -0xc) + 0xc) = 2;
  pbVar12 = (basic_ostream *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      (pbVar11,tStack_1e0.tm_mday);
  auStack_1b0[0] = (basic_string)0x2d;
  pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (pbVar12,auStack_1b0,1);
  *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
  pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                       tStack_1e0.tm_hour);
  *(undefined4 *)(pbVar11 + *(int *)(*(int *)pbVar11 + -0xc) + 0xc) = 2;
  pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      (pbVar11,tStack_1e0.tm_min);
  *(undefined4 *)(pbVar11 + *(int *)(*(int *)pbVar11 + -0xc) + 0xc) = 2;
  pbVar12 = (basic_ostream *)
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      (pbVar11,tStack_1e0.tm_sec);
  auStack_1b0[0] = (basic_string)0x2e;
  pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (pbVar12,auStack_1b0,1);
  iVar8 = FUN_0001ac70();
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,iVar8);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  if ((this->data).offset_0x2c == '\0') {
    pcVar31 = FUN_0001abd8();
    sVar9 = strlen(pcVar31);
    if (0xffffffef < sVar9) {
      uVar18 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
      if (((byte)auStack_1b0[0] & 1) != 0) {
        operator_delete((void *)auStack_1b0._8_4_);
      }
      if ((uStack_280 & 1) != 0) {
        operator_delete(pvStack_278);
      }
      if (((byte)abStack_36c[0] & 1) != 0) {
        operator_delete(pbStack_364);
      }
      if ((bStack_274 & 1) != 0) {
        operator_delete(puStack_26c);
      }
      iStack_268 = *piVar22;
      *(int *)((int)aiStack_264 + *(int *)(iStack_268 + -0xc) + -4) = piVar22[3];
      aiStack_264[0] = iVar24;
      if ((uStack_244 & 1) != 0) {
        operator_delete((void *)uStack_23c);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)aiStack_264);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&iStack_268);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)aiStack_230);
      if (((this->data).offset_0x28 != '\0') &&
         (iVar8 = pthread_rwlock_unlock(&__rwlock->offset_0x0), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar18);
    }
    if (sVar9 < 0xb) {
      abStack_36c[0] = SUB41(sVar9 << 1,0);
      pbVar12 = abStack_36c + 1;
      if (sVar9 != 0) goto LAB_00019374;
    }
    else {
      uVar16 = sVar9 + 0x10 & 0xfffffff0;
      pbVar12 = (basic_ostream *)operator_new(uVar16);
      abStack_36c[0] = (basic_ostream)((byte)uVar16 | 1);
      uStack_368._0_2_ = (undefined2)sVar9;
      uStack_368._2_2_ = (undefined2)(sVar9 >> 0x10);
      abStack_36c[1] = SUB41(uVar16 >> 8,0);
      uStack_36a = (undefined2)(uVar16 >> 0x10);
      pbStack_364 = pbVar12;
LAB_00019374:
      memcpy(pbVar12,pcVar31,sVar9);
    }
    pbVar12[sVar9] = (basic_ostream)0x0;
    uStack_280 = 0;
    uStack_27c = 0;
    pvStack_278 = (void *)0x0;
    iVar8 = uname((utsname *)auStack_1b0);
    if (iVar8 != 0) {
      cStack_16f = '\0';
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&uStack_280);
    FUN_0001acb4();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)auStack_1b0);
    uVar16 = auStack_1b0._4_4_;
    if (((byte)auStack_1b0[0] & 1) == 0) {
      uVar16 = (uint)((byte)auStack_1b0[0] >> 1);
    }
    if (uVar16 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auStack_1b0);
    }
    FUN_00019ffc((uint *)abStack_2e4,(byte *)abStack_36c);
    pvVar32 = pvStack_278;
    if ((uStack_280 & 1) == 0) {
      pvVar32 = (void *)((int)&uStack_280 + 1);
    }
    puVar13 = (ulonglong *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((char *)abStack_2e4,(uint)pvVar32);
    pvStack_2d0 = *(void **)(puVar13 + 1);
    uStack_2d8 = *puVar13;
    *(undefined4 *)puVar13 = 0;
    *(undefined4 *)((int)puVar13 + 4) = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    push_back((char)&stack0x000000b4 + 't');
    uStack_2c8 = uStack_2d8;
    pvStack_2c0 = pvStack_2d0;
    uStack_2d8 = 0;
    pvStack_2d0 = (void *)0x0;
    puVar25 = (undefined1 *)auStack_1b0._8_4_;
    if (((byte)auStack_1b0[0] & 1) == 0) {
      puVar25 = auStack_1b0 + 1;
    }
    puVar13 = (ulonglong *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((char *)&uStack_2c8,(uint)puVar25);
    uStack_2b8 = *puVar13;
    pvStack_2b0 = *(void **)(puVar13 + 1);
    *(undefined4 *)puVar13 = 0;
    *(undefined4 *)((int)puVar13 + 4) = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    puVar13 = (ulonglong *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((char *)&uStack_2b8);
    uStack_2a8 = *puVar13;
    pvStack_2a0 = *(void **)(puVar13 + 1);
    *(undefined4 *)puVar13 = 0;
    *(undefined4 *)((int)puVar13 + 4) = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    puVar14 = (undefined8 *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((char *)&uStack_2a8);
    pbStack_290 = *(basic_ostream **)(puVar14 + 1);
    uStack_298 = *puVar14;
    *(undefined4 *)puVar14 = 0;
    *(undefined4 *)((int)puVar14 + 4) = 0;
    *(undefined4 *)(puVar14 + 1) = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    push_back((char)&stack0x000000f4 + 't');
    pbVar12 = pbStack_290;
    bVar4 = uStack_298._0_1_;
    uVar5 = uStack_298._1_1_;
    uStack_284 = uStack_298._6_2_;
    uStack_288 = uStack_298._2_4_;
    uStack_298 = 0;
    pbStack_290 = (basic_ostream *)0x0;
    uStack_298._0_1_ = (basic_ostream)0;
    if (((byte)abStack_36c[0] & 1) != 0) {
      operator_delete(pbStack_364);
    }
    uStack_368._2_2_ = uStack_284;
    abStack_36c[1] = (basic_ostream)uVar5;
    abStack_36c[0] = bVar4;
    uStack_36a = (undefined2)uStack_288;
    uStack_368._0_2_ = (undefined2)((uint)uStack_288 >> 0x10);
    pbStack_364 = pbVar12;
    if (((byte)uStack_298._0_1_ & 1) != 0) {
      operator_delete(pbStack_290);
    }
    if ((uStack_2a8 & 1) != 0) {
      operator_delete(pvStack_2a0);
    }
    if ((uStack_2b8 & 1) != 0) {
      operator_delete(pvStack_2b0);
    }
    if ((uStack_2c8 & 1) != 0) {
      operator_delete(pvStack_2c0);
    }
    if ((uStack_2d8 & 1) != 0) {
      operator_delete(pvStack_2d0);
    }
    if ((abStack_2e4[0] & 1) != 0) {
      operator_delete(pvStack_2dc);
    }
    piVar15 = FUN_00018d80();
    pbVar30 = (byte *)*piVar15;
    if (pbVar30 != (byte *)piVar15[1]) {
      pcVar31 = (char *)(DAT_00019688 + 0x1954e);
      do {
        FUN_00014e9c((uint *)&uStack_298,pbVar30,pcVar31);
        pbVar12 = pbStack_364;
        if (((byte)abStack_36c[0] & 1) == 0) {
          pbVar12 = abStack_36c + 1;
        }
        pbVar21 = (byte *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append((char *)&uStack_298,(uint)pbVar12);
        pvVar32 = *(void **)(pbVar21 + 8);
        bVar2 = *pbVar21;
        bVar1 = pbVar21[1];
        uVar3 = *(undefined6 *)(pbVar21 + 2);
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbVar21[4] = 0;
        pbVar21[5] = 0;
        pbVar21[6] = 0;
        pbVar21[7] = 0;
        pbVar21[8] = 0;
        pbVar21[9] = 0;
        pbVar21[10] = 0;
        pbVar21[0xb] = 0;
        uStack_2a8 = CONCAT26(uStack_2a8._6_2_,uVar3);
        if (((this->data).offset_0x30 & 1) != 0) {
          operator_delete((this->data).offset_0x38);
        }
        (this->data).field_0x31 = bVar1;
        (this->data).offset_0x30 = bVar2;
        *(undefined4 *)&(this->data).field_0x32 = (undefined4)uStack_2a8;
        *(undefined2 *)((int)&(this->data).offset_0x34 + 2) = uStack_2a8._4_2_;
        (this->data).offset_0x38 = pvVar32;
        if ((uStack_298 & 1) != 0) {
          operator_delete(pbStack_290);
        }
        iVar8 = FUN_00019ce0((int)this,&bStack_274);
        if (iVar8 != 0) {
          if (((byte)auStack_1b0[0] & 1) != 0) {
            operator_delete((void *)auStack_1b0._8_4_);
          }
          if ((uStack_280 & 1) != 0) {
            operator_delete(pvStack_278);
          }
          if (((byte)abStack_36c[0] & 1) != 0) {
            operator_delete(pbStack_364);
          }
          goto LAB_000196ca;
        }
        pbVar30 = pbVar30 + 0xc;
      } while (pbVar30 != (byte *)piVar15[1]);
    }
    perror((char *)(DAT_0001968c + 0x195ea));
    puVar25 = puStack_26c;
    if ((bStack_274 & 1) == 0) {
      puVar25 = auStack_273;
    }
    fprintf((FILE *)**(undefined4 **)(DAT_00019690 + 0x195f6),(char *)(DAT_00019694 + 0x195fe),
            puVar25);
    if (((byte)auStack_1b0[0] & 1) != 0) {
      operator_delete((void *)auStack_1b0._8_4_);
    }
    if ((uStack_280 & 1) != 0) {
      operator_delete(pvStack_278);
    }
    if (((byte)abStack_36c[0] & 1) != 0) {
      operator_delete(pbStack_364);
    }
  }
  else {
    iVar8 = FUN_00019ce0((int)this,&bStack_274);
    if (iVar8 != 0) {
LAB_000196ca:
      abStack_36c[0] = SUB41(iVar19,0);
      abStack_36c[1] = SUB41((uint)iVar19 >> 8,0);
      uStack_36a = (undefined2)((uint)iVar19 >> 0x10);
      aiStack_334[0] = iVar29;
      *(int *)(abStack_36c + *(int *)(iVar19 + -0xc)) = iVar23;
      iVar8 = *(int *)(CONCAT22(uStack_36a,CONCAT11(abStack_36c[1],abStack_36c[0])) + -0xc);
      std::__ndk1::ios_base::init(abStack_36c + iVar8);
      *(undefined4 *)((int)auStack_324 + iVar8) = 0;
      *(undefined4 *)((int)auStack_324 + iVar8 + 4) = 0xffffffff;
      abStack_36c[0] = SUB41(iVar28,0);
      abStack_36c[1] = SUB41((uint)iVar28 >> 8,0);
      uStack_36a = (undefined2)((uint)iVar28 >> 0x10);
      aiStack_334[0] = iVar29;
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
      uStack_348 = 0;
      uStack_340 = 0;
      uStack_338 = 0x10;
      *(undefined4 *)
       ((int)auStack_324 +
       *(int *)(CONCAT22(uStack_36a,CONCAT11(abStack_36c[1],abStack_36c[0])) + -0xc) + 4) = 0x30;
      uStack_368 = iVar24;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (abStack_36c,(char *)(DAT_00019adc + 0x19738),0x15);
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_year + 0x76c);
      auStack_1b0[0] = (basic_string)0x2f;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_mon + 1);
      auStack_1b0[0] = (basic_string)0x2f;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_mday);
      auStack_1b0[0] = (basic_string)0x20;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_hour);
      auStack_1b0[0] = (basic_string)0x3a;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_min);
      auStack_1b0[0] = (basic_string)0x3a;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      *(undefined4 *)(pbVar12 + *(int *)(*(int *)pbVar12 + -0xc) + 0xc) = 2;
      pbVar12 = (basic_ostream *)
                std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                          ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                           tStack_1e0.tm_sec);
      auStack_1b0[0] = (basic_string)0xa;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,(char *)(DAT_00019ae0 + 0x19800),0x14);
      pbVar30 = *(byte **)(DAT_00019ae4 + 0x1980c);
      uVar16 = *(uint *)(pbVar30 + 4);
      bVar1 = *pbVar30;
      uVar20 = (uint)bVar1;
      uVar27 = uVar20 & 1;
      uVar26 = uVar16;
      if ((bVar1 & 1) == 0) {
        uVar26 = (uint)(bVar1 >> 1);
      }
      if (uVar26 == 0) {
        iVar8 = uname((utsname *)auStack_1b0);
        if (iVar8 != 0) {
          cStack_16f = '\0';
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)pbVar30);
        uVar16 = *(uint *)(pbVar30 + 4);
        bVar1 = *pbVar30;
        uVar20 = (uint)bVar1;
        uVar27 = uVar20 & 1;
        uVar26 = uVar16;
        if ((bVar1 & 1) == 0) {
          uVar26 = (uint)(bVar1 >> 1);
        }
        if (uVar26 == 0) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)pbVar30);
          uVar20 = (uint)*pbVar30;
          uVar16 = *(uint *)(pbVar30 + 4);
          uVar27 = uVar20 & 1;
        }
      }
      pbVar21 = *(byte **)(pbVar30 + 8);
      if (uVar27 == 0) {
        pbVar21 = pbVar30 + 1;
        uVar16 = uVar20 >> 1;
      }
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,(char *)pbVar21,uVar16);
      auStack_1b0[0] = (basic_string)0xa;
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,auStack_1b0,1);
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,(char *)(DAT_00019aec + 0x19880),0x2c);
      pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar12,(char *)(DAT_00019c08 + 0x1988a),0x17);
      auStack_1b0[0] = (basic_string)0xa;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar12,auStack_1b0,1);
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str();
      puVar25 = (undefined1 *)auStack_1b0._8_4_;
      if (((byte)auStack_1b0[0] & 1) == 0) {
        puVar25 = auStack_1b0 + 1;
        auStack_1b0._4_4_ = ZEXT14((byte)auStack_1b0[0] >> 1);
      }
      fwrite(puVar25,1,auStack_1b0._4_4_,(this->data).offset_0x54);
      (this->data).offset_0x5c = (this->data).offset_0x5c + auStack_1b0._4_4_;
      (this->data).offset_0x60 = (this->data).offset_0x60 + auStack_1b0._4_4_;
      if (((byte)auStack_1b0[0] & 1) != 0) {
        operator_delete((void *)auStack_1b0._8_4_);
      }
      iVar8 = *piVar22;
      abStack_36c[0] = SUB41(iVar8,0);
      abStack_36c[1] = SUB41((uint)iVar8 >> 8,0);
      uStack_36a = (undefined2)((uint)iVar8 >> 0x10);
      iVar19 = piVar22[3];
      *(int *)(abStack_36c + *(int *)(iVar8 + -0xc)) = iVar19;
      uStack_368 = iVar24;
      if ((uStack_348 & 1) != 0) {
        operator_delete((void *)uStack_340);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&uStack_368);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)abStack_36c);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)aiStack_334);
      if ((bStack_274 & 1) != 0) {
        operator_delete(puStack_26c);
      }
      iStack_268 = iVar8;
      *(int *)((int)aiStack_264 + *(int *)(iVar8 + -0xc) + -4) = iVar19;
      aiStack_264[0] = iVar24;
      if ((uStack_244 & 1) != 0) {
        operator_delete((void *)uStack_23c);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)aiStack_264);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&iStack_268);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)aiStack_230);
      goto LAB_00019960;
    }
    perror((char *)(DAT_0001934c + 0x192d8));
    puVar25 = puStack_26c;
    if ((bStack_274 & 1) == 0) {
      puVar25 = auStack_273;
    }
    fprintf((FILE *)**(undefined4 **)(DAT_00019350 + 0x192e4),(char *)(DAT_00019354 + 0x192ec),
            puVar25);
  }
  if ((bStack_274 & 1) != 0) {
    operator_delete(puStack_26c);
  }
  iStack_268 = *piVar22;
  *(int *)((int)aiStack_264 + *(int *)(iStack_268 + -0xc) + -4) = piVar22[3];
  aiStack_264[0] = iVar24;
  if ((uStack_244 & 1) != 0) {
    operator_delete((void *)uStack_23c);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)aiStack_264);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&iStack_268);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)aiStack_230);
LAB_00019a10:
  if ((this->data).offset_0x28 != '\0') {
    iVar8 = pthread_rwlock_unlock(&__rwlock->offset_0x0);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  if (*piVar7 == iStack_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00019c18  google::(anonymous_namespace)::LogFileObject::vfunction4  size=108

void __thiscall google::(anonymous_namespace)::LogFileObject::vfunction4(LogFileObject *this)

{
  int iVar1;
  FILE *__stream;
  __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
  *p_Var2;
  undefined4 extraout_r1;
  longlong lVar3;
  
  if (((this->data).offset_0x28 != '\0') &&
     (iVar1 = pthread_rwlock_wrlock(&(this->data).offset_0x0), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = (this->data).offset_0x54;
  if (__stream != (FILE *)0x0) {
    fflush(__stream);
    (this->data).offset_0x5c = 0;
  }
  iVar1 = **(int **)(DAT_00019ca8 + 0x19c42);
  lVar3 = FUN_0001ac08();
  p_Var2 = std::__ndk1::__function::
           __func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::$_0>,void()>
           ::vfunction1((__func<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0,std::__ndk1::allocator<facebook::jni::softerror::(anonymous_namespace)::reportSoftErrorInternal(facebook::xplat::softerror::Severity,char_const*,char_const*,std::exception_ptr,unsigned_int)::__0>,void()>
                         *)(iVar1 * 1000000));
  *(longlong *)&(this->data).offset_0x6c = lVar3 + CONCAT44(extraout_r1,p_Var2);
  if ((this->data).offset_0x28 != '\0') {
    iVar1 = pthread_rwlock_unlock(&(this->data).offset_0x0);
    if (iVar1 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00019cac  google::(anonymous_namespace)::LogFileObject::vfunction5  size=48

undefined4 __thiscall google::(anonymous_namespace)::LogFileObject::vfunction5(LogFileObject *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((this->data).offset_0x28 != '\0') &&
     (iVar1 = pthread_rwlock_wrlock(&(this->data).offset_0x0), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (this->data).offset_0x60;
  if (((this->data).offset_0x28 != '\0') &&
     (iVar1 = pthread_rwlock_unlock(&(this->data).offset_0x0), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar2;
}


// ==== 00019ce0  FUN_00019ce0  size=736

undefined4 FUN_00019ce0(int param_1,byte *param_2)

{
  byte bVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  int __fd;
  FILE *pFVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  char *__file;
  undefined4 uVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 local_58;
  char *pcStack_54;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  void *local_30;
  undefined8 local_28;
  char *local_20;
  
  FUN_0001a086((uint *)&local_38,(byte *)(param_1 + 0x34),(byte *)(param_1 + 0x4c));
  pbVar10 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar10 = param_2 + 1;
  }
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_38,(uint)pbVar10);
  local_28 = *puVar5;
  local_20 = *(char **)(puVar5 + 1);
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  if ((local_38 & 1) != 0) {
    operator_delete(local_30);
  }
  __file = local_20;
  if ((local_28 & 1) == 0) {
    __file = (char *)((int)&local_28 + 1);
  }
  __fd = open(__file,0xc1,0x1b4);
  if (__fd == -1) {
    uVar11 = 0;
    goto LAB_00019f60;
  }
  fcntl(__fd,2,1);
  pFVar6 = fdopen(__fd,(char *)(DAT_00019fec + 0x19d66));
  *(FILE **)(param_1 + 0x58) = pFVar6;
  if (pFVar6 == (FILE *)0x0) {
    close(__fd);
    unlink(__file);
    uVar11 = 0;
    goto LAB_00019f60;
  }
  bVar1 = *(byte *)(param_1 + 0x40);
  bVar13 = (bVar1 & 1) == 0;
  if (bVar13) {
    bVar1 = bVar1 >> 1;
  }
  uVar7 = (uint)bVar1;
  if (!bVar13) {
    uVar7 = *(uint *)(param_1 + 0x44);
  }
  if (uVar7 != 0) {
    pcVar8 = strrchr(__file,0x2f);
    FUN_00019ffc((uint *)&local_48,(byte *)(param_1 + 0x40));
    puVar5 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_48);
    local_38 = *puVar5;
    local_30 = *(void **)(puVar5 + 1);
    *(undefined4 *)puVar5 = 0;
    *(undefined4 *)((int)puVar5 + 4) = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    if (((byte)local_48 & 1) != 0) {
      operator_delete(local_40);
    }
    local_48 = 0;
    local_40 = (char *)0x0;
    if (pcVar8 != (char *)0x0) {
      pcVar12 = pcVar8 + (1 - (int)__file);
      if ((char *)0xffffffef < pcVar12) {
        uVar11 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
        if ((local_58 & 1) != 0) {
          operator_delete(local_50);
        }
        if ((local_48 & 1) != 0) {
          operator_delete(local_40);
        }
        if ((local_38 & 1) != 0) {
          operator_delete(local_30);
        }
        if ((local_28 & 1) != 0) {
          operator_delete(local_20);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
      if (pcVar12 < (char *)0xb) {
        local_58 = CONCAT31(local_58._1_3_,(char)pcVar12 * '\x02');
        pcVar9 = (char *)((int)&local_58 + 1);
        if (pcVar12 != (char *)0x0) goto LAB_00019e24;
      }
      else {
        pcVar9 = (char *)operator_new((uint)(pcVar8 + (0x11 - (int)__file)) & 0xfffffff0);
        local_58 = (uint)(pcVar8 + (0x11 - (int)__file)) & 0xfffffff0 | 1;
        pcStack_54 = pcVar12;
        local_50 = pcVar9;
LAB_00019e24:
        memcpy(pcVar9,__file,(size_t)pcVar12);
      }
      pcVar9[(int)pcVar12] = '\0';
      if ((local_48 & 1) != 0) {
        operator_delete(local_40);
      }
      local_48 = CONCAT44(pcStack_54,local_58);
      local_40 = local_50;
    }
    pvVar2 = local_30;
    if ((local_38 & 1) == 0) {
      pvVar2 = (void *)((int)&local_38 + 1U);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_48,(uint)pvVar2);
    pcVar9 = (char *)((int)&local_48 + 1);
    pcVar12 = local_40;
    if ((local_48 & 1) == 0) {
      pcVar12 = pcVar9;
    }
    unlink(pcVar12);
    pcVar12 = __file;
    if (pcVar8 != (char *)0x0) {
      pcVar12 = pcVar8 + 1;
    }
    pcVar8 = local_40;
    if ((local_48 & 1) == 0) {
      pcVar8 = pcVar9;
    }
    symlink(pcVar12,pcVar8);
    pbVar10 = *(byte **)(DAT_00019ff4 + 0x19e9e);
    uVar7 = *(uint *)(pbVar10 + 4);
    if ((*pbVar10 & 1) == 0) {
      uVar7 = (uint)(*pbVar10 >> 1);
    }
    if (uVar7 != 0) {
      FUN_00014e9c(&local_58,pbVar10,(char *)(DAT_00019ff8 + 0x19eb2));
      pvVar2 = local_30;
      if ((local_38 & 1) == 0) {
        pvVar2 = (void *)((int)&local_38 + 1U);
      }
      puVar5 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_58,(uint)pvVar2);
      pcVar8 = *(char **)(puVar5 + 1);
      uVar4 = *puVar5;
      uVar3 = *puVar5;
      *(undefined4 *)puVar5 = 0;
      pbVar10 = (byte *)((int)puVar5 + 4);
      pbVar10[0] = 0;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      if ((local_48 & 1) != 0) {
        operator_delete(local_40);
      }
      bVar1 = (byte)uVar4;
      local_48 = uVar3;
      local_40 = pcVar8;
      if ((local_58 & 1) != 0) {
        operator_delete(local_50);
        bVar1 = (byte)local_48;
      }
      pcVar8 = local_40;
      if ((bVar1 & 1) == 0) {
        pcVar8 = pcVar9;
      }
      unlink(pcVar8);
      pcVar8 = local_40;
      if ((local_48 & 1) == 0) {
        pcVar8 = pcVar9;
      }
      symlink(__file,pcVar8);
    }
    if ((local_48 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_38 & 1) != 0) {
      operator_delete(local_30);
    }
  }
  uVar11 = 1;
LAB_00019f60:
  if ((local_28 & 1) != 0) {
    operator_delete(local_20);
  }
  return uVar11;
}


// ==== 00019ffc  FUN_00019ffc  size=138

void FUN_00019ffc(uint *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  void *__dest;
  size_t __n;
  byte *__src;
  uint uVar3;
  
  bVar1 = *param_2;
  __n = *(size_t *)(param_2 + 4);
  __src = *(byte **)(param_2 + 8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    __src = param_2 + 1;
    __n = (size_t)(bVar1 >> 1);
  }
  if (0xffffffef < __n + 1) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((*param_1 & 1) != 0) {
      operator_delete((void *)param_1[2]);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  if (__n + 1 < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_0001a05a;
  }
  else {
    uVar3 = __n + 0x11 & 0xfffffff0;
    __dest = operator_new(uVar3);
    *param_1 = uVar3 | 1;
    param_1[1] = __n;
    param_1[2] = (uint)__dest;
  }
  memcpy(__dest,__src,__n);
LAB_0001a05a:
  *(undefined1 *)((int)__dest + __n) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back((char)param_1);
  return;
}


// ==== 0001a086  FUN_0001a086  size=180

void FUN_0001a086(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  void *__dest;
  size_t __n;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_3 + 4);
  bVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  bVar2 = *param_3;
  __n = *(size_t *)(param_2 + 4);
  pbVar4 = *(byte **)(param_2 + 8);
  if ((bVar1 & 1) == 0) {
    __n = (size_t)(bVar1 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar5 = (uint)(bVar2 >> 1);
  }
  uVar5 = uVar5 + __n;
  if ((bVar1 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  if (uVar5 < 0xfffffff0) {
    if (uVar5 < 0xb) {
      __dest = (void *)((int)param_1 + 1);
      *(char *)param_1 = (char)(__n << 1);
    }
    else {
      uVar5 = uVar5 + 0x10 & 0xfffffff0;
      __dest = operator_new(uVar5);
      *param_1 = uVar5 | 1;
      param_1[1] = __n;
      param_1[2] = (uint)__dest;
    }
    if (__n != 0) {
      memcpy(__dest,pbVar4,__n);
      bVar2 = *param_3;
    }
    pbVar4 = *(byte **)(param_3 + 8);
    *(undefined1 *)((int)__dest + __n) = 0;
    if ((bVar2 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)param_1,(uint)pbVar4);
    return;
  }
  uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if ((*param_1 & 1) != 0) {
    operator_delete((void *)param_1[2]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 0001a180  FUN_0001a180  size=76

void FUN_0001a180(int *param_1)

{
  int iVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  
  this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
         ((int)param_1 + *(int *)(*param_1 + -0xc));
  iVar1 = *(int *)(DAT_0001a1c0 + 0x1a18a);
  *(int *)(this + 0x2c) = iVar1 + 0x20;
  *(int *)this = iVar1 + 0xc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 4));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(this);
  (*(code *)PTR__basic_ios_0001d11c)(this + 0x2c);
  return;
}


// ==== 0001a1c8  FUN_0001a1c8  size=64

void FUN_0001a1c8(basic_ostream<char,std::__ndk1::char_traits<char>> *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0001a208 + 0x1a1d4);
  *(int *)(param_1 + 0x2c) = iVar1 + 0x20;
  *(int *)param_1 = iVar1 + 0xc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 4));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(param_1);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(param_1 + 0x2c));
  (*(code *)PTR_operator_delete_0001cfd4)(param_1);
  return;
}


// ==== 0001a210  FUN_0001a210  size=70

void FUN_0001a210(int *param_1)

{
  int iVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  
  this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
         ((int)param_1 + *(int *)(*param_1 + -0xc));
  iVar1 = *(int *)(DAT_0001a258 + 0x1a21a);
  *(int *)(this + 0x2c) = iVar1 + 0x20;
  *(int *)this = iVar1 + 0xc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 4));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(this);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x2c));
  (*(code *)PTR_operator_delete_0001cfd4)(this);
  return;
}


// ==== 0001a274  FUN_0001a274  size=258

void FUN_0001a274(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *unaff_r6;
  uint uVar8;
  undefined8 uVar9;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar2 * -0x55555555 + 1;
  if (0x15555555 < uVar8) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001a35c:
    uVar4 = FUN_00014f48((char *)(DAT_0001a378 + 0x1a362));
    if (unaff_r6 != (void *)0x0) {
      operator_delete(unaff_r6);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  iVar5 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar5 * 0x55555556)) {
    uVar8 = iVar5 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar5 * -0x55555555)) {
    uVar8 = 0x15555555;
  }
  if (uVar8 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    if (0x15555555 < uVar8) goto LAB_0001a35c;
    pvVar3 = operator_new(uVar8 * 0xc);
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)((int)pvVar3 + iVar2 * 4));
  pbVar7 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  iVar5 = iVar2 + 0xc;
  pvVar3 = (void *)((int)pvVar3 + uVar8 * 0xc);
  if (pbVar6 == pbVar7) {
    *param_1 = iVar2;
    param_1[1] = iVar5;
    param_1[2] = (int)pvVar3;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar6 + -0xc);
      *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(pbVar6 + -4);
      *(undefined8 *)(iVar2 + -0xc) = uVar9;
      iVar2 = iVar2 + -0xc;
      pbVar6[-0xffffffff0000000c] = 0;
      pbVar6[-0xffffffff0000000b] = 0;
      pbVar6[-0xffffffff0000000a] = 0;
      pbVar6[-0xffffffff00000009] = 0;
      pbVar6[-0xffffffff00000008] = 0;
      pbVar6[-0xffffffff00000007] = 0;
      pbVar6[-0xffffffff00000006] = 0;
      pbVar6[-0xffffffff00000005] = 0;
      pbVar6[-0xffffffff00000004] = 0;
      pbVar6[-0xffffffff00000003] = 0;
      pbVar6[-0xffffffff00000002] = 0;
      pbVar6[-0xffffffff00000001] = 0;
      pbVar6 = pbVar6 + -0xc;
    } while (pbVar7 != pbVar6);
    pbVar7 = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    *param_1 = iVar2;
    param_1[1] = iVar5;
    param_1[2] = (int)pvVar3;
    while (pbVar1 = pbVar6, pbVar1 != pbVar7) {
      pbVar6 = pbVar1 + -0xc;
      if ((*pbVar6 & 1) != 0) {
        operator_delete(*(void **)(pbVar1 + -4));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR_operator_delete_0001cfd4)(pbVar7);
  return;
}


// ==== 0001a37c  FUN_0001a37c  size=270

void FUN_0001a37c(int *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  undefined4 *puVar9;
  long lVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  byte *pbVar17;
  pthread_rwlock_t *__rwlock;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  code *pcVar25;
  undefined4 unaff_pc;
  undefined8 uVar26;
  undefined4 in_stack_00000078;
  
  iVar4 = param_1[1] - *param_1 >> 2;
  uVar22 = iVar4 * -0x55555555 + 1;
  if (uVar22 < 0x15555556) {
    iVar14 = param_1[2] - *param_1 >> 2;
    if (uVar22 <= (uint)(iVar14 * 0x55555556)) {
      uVar22 = iVar14 * 0x55555556;
    }
    if (0xaaaaaa9 < (uint)(iVar14 * -0x55555555)) {
      uVar22 = 0x15555555;
    }
    if (uVar22 == 0) {
      pvVar5 = (void *)0x0;
LAB_0001a3dc:
      uVar16 = *(undefined4 *)(param_2 + 1);
      uVar26 = *param_2;
      puVar15 = (undefined8 *)((int)pvVar5 + iVar4 * 4);
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)(puVar15 + 1) = uVar16;
      pbVar19 = (byte *)*param_1;
      pbVar17 = (byte *)param_1[1];
      pvVar5 = (void *)((int)pvVar5 + uVar22 * 0xc);
      iVar4 = (int)puVar15 + 0xc;
      *puVar15 = uVar26;
      if (pbVar17 == pbVar19) {
        *param_1 = (int)puVar15;
        param_1[1] = iVar4;
        param_1[2] = (int)pvVar5;
      }
      else {
        do {
          uVar26 = *(undefined8 *)(pbVar17 + -0xc);
          *(undefined4 *)((int)puVar15 + -4) = *(undefined4 *)(pbVar17 + -4);
          *(undefined8 *)((int)puVar15 + -0xc) = uVar26;
          puVar15 = (undefined8 *)((int)puVar15 + -0xc);
          pbVar17[-0xffffffff0000000c] = 0;
          pbVar17[-0xffffffff0000000b] = 0;
          pbVar17[-0xffffffff0000000a] = 0;
          pbVar17[-0xffffffff00000009] = 0;
          pbVar17[-0xffffffff00000008] = 0;
          pbVar17[-0xffffffff00000007] = 0;
          pbVar17[-0xffffffff00000006] = 0;
          pbVar17[-0xffffffff00000005] = 0;
          pbVar17[-0xffffffff00000004] = 0;
          pbVar17[-0xffffffff00000003] = 0;
          pbVar17[-0xffffffff00000002] = 0;
          pbVar17[-0xffffffff00000001] = 0;
          pbVar17 = pbVar17 + -0xc;
        } while (pbVar19 != pbVar17);
        pbVar19 = (byte *)*param_1;
        pbVar17 = (byte *)param_1[1];
        *param_1 = (int)puVar15;
        param_1[1] = iVar4;
        param_1[2] = (int)pvVar5;
        while (pbVar12 = pbVar17, pbVar12 != pbVar19) {
          pbVar17 = pbVar12 + -0xc;
          if ((*pbVar17 & 1) != 0) {
            operator_delete(*(void **)(pbVar12 + -4));
          }
        }
      }
      if (pbVar19 == (byte *)0x0) {
        return;
      }
      (*(code *)PTR_operator_delete_0001cfd4)(pbVar19);
      return;
    }
    if (uVar22 < 0x15555556) {
      pvVar5 = operator_new(uVar22 * 0xc);
      goto LAB_0001a3dc;
    }
  }
  else {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar16 = FUN_00014f48((char *)(iRam0001a47c + 0x1a47a));
  pcVar25 = (code *)VectorTableLookup(&stack0xffffffe8,unaff_pc,2);
  (*pcVar25)(uVar16,in_stack_00000078);
  pcVar6 = getenv((char *)(DAT_0001a814 + 0x1a48a));
  if ((pcVar6 == (char *)0x0) &&
     (pcVar6 = getenv((char *)(DAT_0001a818 + 0x1a494)), pcVar6 == (char *)0x0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = __memchr_chk(DAT_0001a81c + 0x1a4aa,(int)*pcVar6,6,7);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  pcVar6 = (char *)(DAT_0001a824 + 0x1a4be);
  **(undefined1 **)(DAT_0001a820 + 0x1a4b8) = (char)iVar4;
  pcVar6 = getenv(pcVar6);
  if (pcVar6 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar4 = __memchr_chk(DAT_0001a828 + 0x1a4d4,(int)*pcVar6,6,7);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar2 = (undefined1)iVar4;
  }
  pcVar6 = (char *)(DAT_0001a830 + 0x1a4ec);
  **(undefined1 **)(DAT_0001a82c + 0x1a4e6) = uVar2;
  pcVar6 = getenv(pcVar6);
  if ((pcVar6 == (char *)0x0) &&
     (pcVar6 = getenv((char *)(DAT_0001a834 + 0x1a4fa)), pcVar6 == (char *)0x0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = __memchr_chk(DAT_0001a838 + 0x1a510,(int)*pcVar6,6,7);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  pcVar6 = (char *)(DAT_0001a840 + 0x1a524);
  **(undefined1 **)(DAT_0001a83c + 0x1a51e) = (char)iVar4;
  pcVar6 = getenv(pcVar6);
  if (pcVar6 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar4 = __memchr_chk(DAT_0001a844 + 0x1a53a,(int)*pcVar6,6,7);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar2 = (undefined1)iVar4;
  }
  pcVar6 = (char *)(DAT_0001a84c + 0x1a552);
  **(undefined1 **)(DAT_0001a848 + 0x1a54c) = uVar2;
  pcVar7 = getenv(pcVar6);
  pcVar6 = (char *)(DAT_0001a850 + 0x1a562);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = pcVar6;
  }
  sVar8 = strlen(pcVar7);
  piVar20 = (int *)(DAT_0001a854 + 0x1a576);
  if (sVar8 < 0xfffffff0) {
    if (sVar8 < 0xb) {
      puVar23 = (undefined1 *)*piVar20 + 1;
      *(undefined1 *)*piVar20 = (char)(sVar8 << 1);
      if (sVar8 != 0) goto LAB_0001a5a6;
    }
    else {
      uVar22 = sVar8 + 0x10 & 0xfffffff0;
      puVar23 = (undefined1 *)operator_new(uVar22);
      piVar13 = (int *)*piVar20;
      *piVar13 = uVar22 + 1;
      piVar13[1] = sVar8;
      piVar13[2] = (int)puVar23;
LAB_0001a5a6:
      memcpy(puVar23,pcVar7,sVar8);
    }
    iVar4 = DAT_0001a85c;
    puVar9 = (undefined4 *)(DAT_0001a858 + 0x1a5ba);
    puVar23[sVar8] = 0;
    uVar16 = *puVar9;
    __cxa_atexit(uVar16,*piVar20,iVar4 + 0x1a5be);
    pcVar7 = getenv((char *)(DAT_0001a860 + 0x1a5ce));
    if (pcVar7 == (char *)0x0) {
      uVar2 = 1;
    }
    else {
      iVar4 = __memchr_chk(DAT_0001a864 + 0x1a5e0,(int)*pcVar7,6,7);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uVar2 = (undefined1)iVar4;
    }
    pcVar7 = (char *)(DAT_0001a86c + 0x1a5f8);
    **(undefined1 **)(DAT_0001a868 + 0x1a5f2) = uVar2;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 == (char *)0x0) {
      lVar10 = 0;
    }
    else {
      lVar10 = strtol(pcVar7,(char **)0x0,10);
    }
    pcVar7 = (char *)(DAT_0001a874 + 0x1a618);
    **(long **)(DAT_0001a870 + 0x1a612) = lVar10;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 == (char *)0x0) {
      lVar10 = 0;
    }
    else {
      lVar10 = strtol(pcVar7,(char **)0x0,10);
    }
    pcVar7 = (char *)(DAT_0001a87c + 0x1a638);
    **(long **)(DAT_0001a878 + 0x1a632) = lVar10;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 == (char *)0x0) {
      lVar10 = 0x1e;
    }
    else {
      lVar10 = strtol(pcVar7,(char **)0x0,10);
    }
    pcVar7 = (char *)(DAT_0001a884 + 0x1a658);
    **(long **)(DAT_0001a880 + 0x1a652) = lVar10;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 == (char *)0x0) {
      lVar10 = 999;
    }
    else {
      lVar10 = strtol(pcVar7,(char **)0x0,10);
    }
    pcVar7 = (char *)(DAT_0001a88c + 0x1a67a);
    **(long **)(DAT_0001a888 + 0x1a674) = lVar10;
    pcVar11 = getenv(pcVar7);
    pcVar7 = (char *)(DAT_0001a890 + 0x1a688);
    if (pcVar11 != (char *)0x0) {
      pcVar7 = pcVar11;
    }
    sVar8 = strlen(pcVar7);
    if (0xffffffef < sVar8) goto LAB_0001aad6;
    piVar20 = (int *)(DAT_0001a894 + 0x1a6a2);
    if (sVar8 < 0xb) {
      puVar23 = (undefined1 *)*piVar20 + 1;
      *(undefined1 *)*piVar20 = (char)(sVar8 << 1);
      if (sVar8 != 0) goto LAB_0001a6ce;
    }
    else {
      uVar22 = sVar8 + 0x10 & 0xfffffff0;
      puVar23 = (undefined1 *)operator_new(uVar22);
      piVar13 = (int *)*piVar20;
      *piVar13 = uVar22 + 1;
      piVar13[1] = sVar8;
      piVar13[2] = (int)puVar23;
LAB_0001a6ce:
      memcpy(puVar23,pcVar7,sVar8);
    }
    iVar4 = *piVar20;
    iVar14 = DAT_0001a898 + 0x1a6e2;
    puVar23[sVar8] = 0;
    __cxa_atexit(uVar16,iVar4,iVar14);
    pbVar19 = (byte *)getenv((char *)(DAT_0001a89c + 0x1a6ee));
    if (pbVar19 == (byte *)0x0) {
      pbVar12 = (byte *)getenv((char *)(DAT_0001ab0c + 0x1a7e8));
      pbVar17 = pbVar12;
      if (pbVar12 != (byte *)0x0) {
        pbVar17 = (byte *)(uint)*pbVar12;
        pbVar19 = pbVar12;
      }
      if (pbVar12 == (byte *)0x0 || pbVar17 == (byte *)0x0) {
        pbVar12 = (byte *)getenv((char *)(DAT_0001ab10 + 0x1a7fe));
        pbVar17 = pbVar12;
        if (pbVar12 != (byte *)0x0) {
          pbVar17 = (byte *)(uint)*pbVar12;
          pbVar19 = pbVar12;
        }
        if (pbVar12 == (byte *)0x0 || pbVar17 == (byte *)0x0) {
          pbVar19 = (byte *)((int)&DAT_0001a814 + DAT_0001ab14);
        }
      }
    }
    sVar8 = strlen((char *)pbVar19);
    if (0xffffffef < sVar8) goto LAB_0001aae0;
    piVar20 = (int *)(DAT_0001a8a0 + 0x1a70e);
    if (sVar8 < 0xb) {
      puVar23 = (undefined1 *)*piVar20 + 1;
      *(undefined1 *)*piVar20 = (char)(sVar8 << 1);
      if (sVar8 != 0) goto LAB_0001a73c;
    }
    else {
      uVar22 = sVar8 + 0x10 & 0xfffffff0;
      puVar23 = (undefined1 *)operator_new(uVar22);
      piVar13 = (int *)*piVar20;
      *piVar13 = uVar22 + 1;
      piVar13[1] = sVar8;
      piVar13[2] = (int)puVar23;
LAB_0001a73c:
      memcpy(puVar23,pbVar19,sVar8);
    }
    iVar4 = *piVar20;
    iVar14 = DAT_0001a8a4 + 0x1a754;
    puVar23[sVar8] = 0;
    __cxa_atexit(uVar16,iVar4,iVar14);
    pcVar7 = getenv((char *)(DAT_0001a8a8 + 0x1a760));
    if (pcVar7 == (char *)0x0) {
      pcVar7 = pcVar6;
    }
    sVar8 = strlen(pcVar7);
    if (0xffffffef < sVar8) goto LAB_0001aaea;
    piVar20 = (int *)(DAT_0001ab18 + 0x1a782);
    if (sVar8 < 0xb) {
      puVar23 = (undefined1 *)*piVar20 + 1;
      *(undefined1 *)*piVar20 = (char)(sVar8 << 1);
      if (sVar8 != 0) goto LAB_0001a7ae;
    }
    else {
      uVar22 = sVar8 + 0x10 & 0xfffffff0;
      puVar23 = (undefined1 *)operator_new(uVar22);
      piVar13 = (int *)*piVar20;
      *piVar13 = uVar22 + 1;
      piVar13[1] = sVar8;
      piVar13[2] = (int)puVar23;
LAB_0001a7ae:
      memcpy(puVar23,pcVar7,sVar8);
    }
    iVar4 = *piVar20;
    iVar14 = DAT_0001ab1c + 0x1a7c6;
    puVar23[sVar8] = 0;
    __cxa_atexit(uVar16,iVar4,iVar14);
    pcVar7 = getenv((char *)(DAT_0001ab20 + 0x1a7d2));
    if (pcVar7 == (char *)0x0) {
      lVar10 = 0x708;
    }
    else {
      lVar10 = strtol(pcVar7,(char **)0x0,10);
    }
    pcVar7 = (char *)(DAT_0001ab28 + 0x1a8bc);
    **(long **)(DAT_0001ab24 + 0x1a8b6) = lVar10;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 == (char *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar4 = __memchr_chk(DAT_0001ab2c + 0x1a8d2,(int)*pcVar7,6,7);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uVar2 = (undefined1)iVar4;
    }
    pcVar7 = (char *)(DAT_0001ab34 + 0x1a8ea);
    **(undefined1 **)(DAT_0001ab30 + 0x1a8e4) = uVar2;
    pcVar7 = getenv(pcVar7);
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    sVar8 = strlen(pcVar6);
    if (sVar8 < 0xfffffff0) {
      piVar20 = (int *)(DAT_0001ab38 + 0x1a90e);
      if (sVar8 < 0xb) {
        puVar23 = (undefined1 *)*piVar20 + 1;
        *(undefined1 *)*piVar20 = (char)(sVar8 << 1);
        if (sVar8 != 0) goto LAB_0001a938;
      }
      else {
        uVar22 = sVar8 + 0x10 & 0xfffffff0;
        puVar23 = (undefined1 *)operator_new(uVar22);
        piVar13 = (int *)*piVar20;
        *piVar13 = uVar22 + 1;
        piVar13[1] = sVar8;
        piVar13[2] = (int)puVar23;
LAB_0001a938:
        memcpy(puVar23,pcVar6,sVar8);
      }
      iVar4 = *piVar20;
      iVar14 = DAT_0001ab3c + 0x1a94e;
      puVar23[sVar8] = 0;
      __cxa_atexit(uVar16,iVar4,iVar14);
      iVar4 = DAT_0001ab40;
      *(undefined1 *)(DAT_0001ab40 + 0x1a98a) = 1;
      if ((*(char *)(iVar4 + 0x1a98a) == '\0') ||
         (iVar14 = pthread_rwlock_init((pthread_rwlock_t *)(iVar4 + 0x1a962),
                                       (pthread_rwlockattr_t *)0x0), iVar14 == 0)) {
        iVar14 = DAT_0001ab48 + 0x1a980;
        uVar24 = *(undefined4 *)(DAT_0001ab44 + 0x1a97e);
        __cxa_atexit(uVar24,iVar4 + 0x1a962,iVar14);
        puVar9 = *(undefined4 **)(DAT_0001ab4c + 0x1a992);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        __cxa_atexit(uVar16,puVar9,iVar14);
        puVar9 = *(undefined4 **)(DAT_0001ab50 + 0x1a9a6);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        __cxa_atexit(uVar16,puVar9,iVar14);
        __rwlock = *(pthread_rwlock_t **)(DAT_0001ab54 + 0x1a9b8);
        *(undefined1 *)((int)__rwlock + 0x28) = 1;
        if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
           (iVar14 = pthread_rwlock_init(__rwlock,(pthread_rwlockattr_t *)0x0), iVar14 != 0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        __cxa_atexit(uVar24,__rwlock,DAT_0001ab58 + 0x1a9da);
        pcVar6 = getenv((char *)(DAT_0001ab5c + 0x1a9e2));
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          bVar3 = false;
        }
        else {
          iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab60 + 0x1a9f4));
          if ((((iVar14 == 0) ||
               (iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab64 + 0x1aa00)), iVar14 == 0)) ||
              (iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab68 + 0x1aa0c)), iVar14 == 0)) ||
             ((iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab6c + 0x1aa18)), iVar14 == 0 ||
              (iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab70 + 0x1aa24)), iVar14 == 0)))) {
            bVar3 = true;
          }
          else {
            iVar14 = strcmp(pcVar6,(char *)(DAT_0001ab74 + 0x1aa30));
            bVar3 = iVar14 == 0;
          }
        }
        iVar14 = DAT_0001ab78;
        *(undefined1 *)(iVar4 + 0x1a9b6) = 1;
        cVar1 = *(char *)(iVar4 + 0x1a9b6);
        *(bool *)*(undefined4 *)(iVar14 + 0x1aa4c) = bVar3;
        if ((cVar1 != '\0') &&
           (iVar14 = pthread_rwlock_init((pthread_rwlock_t *)(iVar4 + 0x1a98e),
                                         (pthread_rwlockattr_t *)0x0), iVar14 != 0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar18 = DAT_0001ab7c + 0x1aa6e;
        __cxa_atexit(uVar24,iVar4 + 0x1a98e,iVar18);
        iVar14 = DAT_0001ab84;
        iVar4 = DAT_0001ab80;
        puVar9 = (undefined4 *)(DAT_0001ab80 + 0x1aa80);
        iVar21 = DAT_0001ab84 + 0x1aa86;
        *(undefined4 *)((int)&DAT_0001ab0c + DAT_0001ab80) = 0;
        *puVar9 = 0;
        *(undefined4 *)(iVar4 + 0x1aa84) = 0;
        *(undefined4 *)(iVar4 + 0x1aa88) = 0;
        FUN_00017770((int *)(iVar14 + 0x21fbe),iVar14 + 0x1aa8a,30000,0);
        uVar16 = *(undefined4 *)(DAT_0001ab88 + 0x1aaa2);
        __cxa_atexit(uVar16,iVar21,iVar18);
        iVar4 = DAT_0001ab8c + 0x1aab4;
        FUN_00017770((int *)(DAT_0001ab8c + 0x21fec),DAT_0001ab8c + 0x1aab8,30000,0);
        (*(code *)PTR___cxa_atexit_0001cfcc)(uVar16,iVar4,iVar18);
        return;
      }
      goto LAB_0001aafe;
    }
  }
  else {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aad6:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aae0:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aaea:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aafe:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001a480  _INIT_1  size=1522

void _INIT_1(void)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 *puVar8;
  long lVar9;
  char *pcVar10;
  byte *__s;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  pthread_rwlock_t *__rwlock;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  pcVar4 = getenv((char *)(DAT_0001a814 + 0x1a48a));
  if ((pcVar4 == (char *)0x0) &&
     (pcVar4 = getenv((char *)(DAT_0001a818 + 0x1a494)), pcVar4 == (char *)0x0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = __memchr_chk(DAT_0001a81c + 0x1a4aa,(int)*pcVar4,6,7);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  pcVar4 = (char *)(DAT_0001a824 + 0x1a4be);
  **(undefined1 **)(DAT_0001a820 + 0x1a4b8) = (char)iVar5;
  pcVar4 = getenv(pcVar4);
  if (pcVar4 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar5 = __memchr_chk(DAT_0001a828 + 0x1a4d4,(int)*pcVar4,6,7);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    uVar2 = (undefined1)iVar5;
  }
  pcVar4 = (char *)(DAT_0001a830 + 0x1a4ec);
  **(undefined1 **)(DAT_0001a82c + 0x1a4e6) = uVar2;
  pcVar4 = getenv(pcVar4);
  if ((pcVar4 == (char *)0x0) &&
     (pcVar4 = getenv((char *)(DAT_0001a834 + 0x1a4fa)), pcVar4 == (char *)0x0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = __memchr_chk(DAT_0001a838 + 0x1a510,(int)*pcVar4,6,7);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  pcVar4 = (char *)(DAT_0001a840 + 0x1a524);
  **(undefined1 **)(DAT_0001a83c + 0x1a51e) = (char)iVar5;
  pcVar4 = getenv(pcVar4);
  if (pcVar4 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar5 = __memchr_chk(DAT_0001a844 + 0x1a53a,(int)*pcVar4,6,7);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    uVar2 = (undefined1)iVar5;
  }
  pcVar4 = (char *)(DAT_0001a84c + 0x1a552);
  **(undefined1 **)(DAT_0001a848 + 0x1a54c) = uVar2;
  pcVar6 = getenv(pcVar4);
  pcVar4 = (char *)(DAT_0001a850 + 0x1a562);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = pcVar4;
  }
  sVar7 = strlen(pcVar6);
  piVar17 = (int *)(DAT_0001a854 + 0x1a576);
  if (sVar7 < 0xfffffff0) {
    if (sVar7 < 0xb) {
      puVar19 = (undefined1 *)*piVar17 + 1;
      *(undefined1 *)*piVar17 = (char)(sVar7 << 1);
      if (sVar7 != 0) goto LAB_0001a5a6;
    }
    else {
      uVar15 = sVar7 + 0x10 & 0xfffffff0;
      puVar19 = (undefined1 *)operator_new(uVar15);
      piVar13 = (int *)*piVar17;
      *piVar13 = uVar15 + 1;
      piVar13[1] = sVar7;
      piVar13[2] = (int)puVar19;
LAB_0001a5a6:
      memcpy(puVar19,pcVar6,sVar7);
    }
    iVar5 = DAT_0001a85c;
    puVar8 = (undefined4 *)(DAT_0001a858 + 0x1a5ba);
    puVar19[sVar7] = 0;
    uVar20 = *puVar8;
    __cxa_atexit(uVar20,*piVar17,iVar5 + 0x1a5be);
    pcVar6 = getenv((char *)(DAT_0001a860 + 0x1a5ce));
    if (pcVar6 == (char *)0x0) {
      uVar2 = 1;
    }
    else {
      iVar5 = __memchr_chk(DAT_0001a864 + 0x1a5e0,(int)*pcVar6,6,7);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      uVar2 = (undefined1)iVar5;
    }
    pcVar6 = (char *)(DAT_0001a86c + 0x1a5f8);
    **(undefined1 **)(DAT_0001a868 + 0x1a5f2) = uVar2;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 == (char *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = strtol(pcVar6,(char **)0x0,10);
    }
    pcVar6 = (char *)(DAT_0001a874 + 0x1a618);
    **(long **)(DAT_0001a870 + 0x1a612) = lVar9;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 == (char *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = strtol(pcVar6,(char **)0x0,10);
    }
    pcVar6 = (char *)(DAT_0001a87c + 0x1a638);
    **(long **)(DAT_0001a878 + 0x1a632) = lVar9;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 == (char *)0x0) {
      lVar9 = 0x1e;
    }
    else {
      lVar9 = strtol(pcVar6,(char **)0x0,10);
    }
    pcVar6 = (char *)(DAT_0001a884 + 0x1a658);
    **(long **)(DAT_0001a880 + 0x1a652) = lVar9;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 == (char *)0x0) {
      lVar9 = 999;
    }
    else {
      lVar9 = strtol(pcVar6,(char **)0x0,10);
    }
    pcVar6 = (char *)(DAT_0001a88c + 0x1a67a);
    **(long **)(DAT_0001a888 + 0x1a674) = lVar9;
    pcVar10 = getenv(pcVar6);
    pcVar6 = (char *)(DAT_0001a890 + 0x1a688);
    if (pcVar10 != (char *)0x0) {
      pcVar6 = pcVar10;
    }
    sVar7 = strlen(pcVar6);
    if (0xffffffef < sVar7) goto LAB_0001aad6;
    piVar17 = (int *)(DAT_0001a894 + 0x1a6a2);
    if (sVar7 < 0xb) {
      puVar19 = (undefined1 *)*piVar17 + 1;
      *(undefined1 *)*piVar17 = (char)(sVar7 << 1);
      if (sVar7 != 0) goto LAB_0001a6ce;
    }
    else {
      uVar15 = sVar7 + 0x10 & 0xfffffff0;
      puVar19 = (undefined1 *)operator_new(uVar15);
      piVar13 = (int *)*piVar17;
      *piVar13 = uVar15 + 1;
      piVar13[1] = sVar7;
      piVar13[2] = (int)puVar19;
LAB_0001a6ce:
      memcpy(puVar19,pcVar6,sVar7);
    }
    iVar5 = *piVar17;
    iVar14 = DAT_0001a898 + 0x1a6e2;
    puVar19[sVar7] = 0;
    __cxa_atexit(uVar20,iVar5,iVar14);
    __s = (byte *)getenv((char *)(DAT_0001a89c + 0x1a6ee));
    if (__s == (byte *)0x0) {
      pbVar11 = (byte *)getenv((char *)(DAT_0001ab0c + 0x1a7e8));
      pbVar12 = pbVar11;
      if (pbVar11 != (byte *)0x0) {
        pbVar12 = (byte *)(uint)*pbVar11;
        __s = pbVar11;
      }
      if (pbVar11 == (byte *)0x0 || pbVar12 == (byte *)0x0) {
        pbVar11 = (byte *)getenv((char *)(DAT_0001ab10 + 0x1a7fe));
        pbVar12 = pbVar11;
        if (pbVar11 != (byte *)0x0) {
          pbVar12 = (byte *)(uint)*pbVar11;
          __s = pbVar11;
        }
        if (pbVar11 == (byte *)0x0 || pbVar12 == (byte *)0x0) {
          __s = (byte *)((int)&DAT_0001a814 + DAT_0001ab14);
        }
      }
    }
    sVar7 = strlen((char *)__s);
    if (0xffffffef < sVar7) goto LAB_0001aae0;
    piVar17 = (int *)(DAT_0001a8a0 + 0x1a70e);
    if (sVar7 < 0xb) {
      puVar19 = (undefined1 *)*piVar17 + 1;
      *(undefined1 *)*piVar17 = (char)(sVar7 << 1);
      if (sVar7 != 0) goto LAB_0001a73c;
    }
    else {
      uVar15 = sVar7 + 0x10 & 0xfffffff0;
      puVar19 = (undefined1 *)operator_new(uVar15);
      piVar13 = (int *)*piVar17;
      *piVar13 = uVar15 + 1;
      piVar13[1] = sVar7;
      piVar13[2] = (int)puVar19;
LAB_0001a73c:
      memcpy(puVar19,__s,sVar7);
    }
    iVar5 = *piVar17;
    iVar14 = DAT_0001a8a4 + 0x1a754;
    puVar19[sVar7] = 0;
    __cxa_atexit(uVar20,iVar5,iVar14);
    pcVar6 = getenv((char *)(DAT_0001a8a8 + 0x1a760));
    if (pcVar6 == (char *)0x0) {
      pcVar6 = pcVar4;
    }
    sVar7 = strlen(pcVar6);
    if (0xffffffef < sVar7) goto LAB_0001aaea;
    piVar17 = (int *)(DAT_0001ab18 + 0x1a782);
    if (sVar7 < 0xb) {
      puVar19 = (undefined1 *)*piVar17 + 1;
      *(undefined1 *)*piVar17 = (char)(sVar7 << 1);
      if (sVar7 != 0) goto LAB_0001a7ae;
    }
    else {
      uVar15 = sVar7 + 0x10 & 0xfffffff0;
      puVar19 = (undefined1 *)operator_new(uVar15);
      piVar13 = (int *)*piVar17;
      *piVar13 = uVar15 + 1;
      piVar13[1] = sVar7;
      piVar13[2] = (int)puVar19;
LAB_0001a7ae:
      memcpy(puVar19,pcVar6,sVar7);
    }
    iVar5 = *piVar17;
    iVar14 = DAT_0001ab1c + 0x1a7c6;
    puVar19[sVar7] = 0;
    __cxa_atexit(uVar20,iVar5,iVar14);
    pcVar6 = getenv((char *)(DAT_0001ab20 + 0x1a7d2));
    if (pcVar6 == (char *)0x0) {
      lVar9 = 0x708;
    }
    else {
      lVar9 = strtol(pcVar6,(char **)0x0,10);
    }
    pcVar6 = (char *)(DAT_0001ab28 + 0x1a8bc);
    **(long **)(DAT_0001ab24 + 0x1a8b6) = lVar9;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 == (char *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar5 = __memchr_chk(DAT_0001ab2c + 0x1a8d2,(int)*pcVar6,6,7);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      uVar2 = (undefined1)iVar5;
    }
    pcVar6 = (char *)(DAT_0001ab34 + 0x1a8ea);
    **(undefined1 **)(DAT_0001ab30 + 0x1a8e4) = uVar2;
    pcVar6 = getenv(pcVar6);
    if (pcVar6 != (char *)0x0) {
      pcVar4 = pcVar6;
    }
    sVar7 = strlen(pcVar4);
    if (sVar7 < 0xfffffff0) {
      piVar17 = (int *)(DAT_0001ab38 + 0x1a90e);
      if (sVar7 < 0xb) {
        puVar19 = (undefined1 *)*piVar17 + 1;
        *(undefined1 *)*piVar17 = (char)(sVar7 << 1);
        if (sVar7 != 0) goto LAB_0001a938;
      }
      else {
        uVar15 = sVar7 + 0x10 & 0xfffffff0;
        puVar19 = (undefined1 *)operator_new(uVar15);
        piVar13 = (int *)*piVar17;
        *piVar13 = uVar15 + 1;
        piVar13[1] = sVar7;
        piVar13[2] = (int)puVar19;
LAB_0001a938:
        memcpy(puVar19,pcVar4,sVar7);
      }
      iVar5 = *piVar17;
      iVar14 = DAT_0001ab3c + 0x1a94e;
      puVar19[sVar7] = 0;
      __cxa_atexit(uVar20,iVar5,iVar14);
      iVar5 = DAT_0001ab40;
      *(undefined1 *)(DAT_0001ab40 + 0x1a98a) = 1;
      if ((*(char *)(iVar5 + 0x1a98a) == '\0') ||
         (iVar14 = pthread_rwlock_init((pthread_rwlock_t *)(iVar5 + 0x1a962),
                                       (pthread_rwlockattr_t *)0x0), iVar14 == 0)) {
        iVar14 = DAT_0001ab48 + 0x1a980;
        uVar21 = *(undefined4 *)(DAT_0001ab44 + 0x1a97e);
        __cxa_atexit(uVar21,iVar5 + 0x1a962,iVar14);
        puVar8 = *(undefined4 **)(DAT_0001ab4c + 0x1a992);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        __cxa_atexit(uVar20,puVar8,iVar14);
        puVar8 = *(undefined4 **)(DAT_0001ab50 + 0x1a9a6);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        __cxa_atexit(uVar20,puVar8,iVar14);
        __rwlock = *(pthread_rwlock_t **)(DAT_0001ab54 + 0x1a9b8);
        *(undefined1 *)((int)__rwlock + 0x28) = 1;
        if ((*(char *)((int)__rwlock + 0x28) != '\0') &&
           (iVar14 = pthread_rwlock_init(__rwlock,(pthread_rwlockattr_t *)0x0), iVar14 != 0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        __cxa_atexit(uVar21,__rwlock,DAT_0001ab58 + 0x1a9da);
        pcVar4 = getenv((char *)(DAT_0001ab5c + 0x1a9e2));
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          bVar3 = false;
        }
        else {
          iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab60 + 0x1a9f4));
          if ((((iVar14 == 0) ||
               (iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab64 + 0x1aa00)), iVar14 == 0)) ||
              (iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab68 + 0x1aa0c)), iVar14 == 0)) ||
             ((iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab6c + 0x1aa18)), iVar14 == 0 ||
              (iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab70 + 0x1aa24)), iVar14 == 0)))) {
            bVar3 = true;
          }
          else {
            iVar14 = strcmp(pcVar4,(char *)(DAT_0001ab74 + 0x1aa30));
            bVar3 = iVar14 == 0;
          }
        }
        iVar14 = DAT_0001ab78;
        *(undefined1 *)(iVar5 + 0x1a9b6) = 1;
        cVar1 = *(char *)(iVar5 + 0x1a9b6);
        *(bool *)*(undefined4 *)(iVar14 + 0x1aa4c) = bVar3;
        if ((cVar1 != '\0') &&
           (iVar14 = pthread_rwlock_init((pthread_rwlock_t *)(iVar5 + 0x1a98e),
                                         (pthread_rwlockattr_t *)0x0), iVar14 != 0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar16 = DAT_0001ab7c + 0x1aa6e;
        __cxa_atexit(uVar21,iVar5 + 0x1a98e,iVar16);
        iVar14 = DAT_0001ab84;
        iVar5 = DAT_0001ab80;
        puVar8 = (undefined4 *)(DAT_0001ab80 + 0x1aa80);
        iVar18 = DAT_0001ab84 + 0x1aa86;
        *(undefined4 *)((int)&DAT_0001ab0c + DAT_0001ab80) = 0;
        *puVar8 = 0;
        *(undefined4 *)(iVar5 + 0x1aa84) = 0;
        *(undefined4 *)(iVar5 + 0x1aa88) = 0;
        FUN_00017770((int *)(iVar14 + 0x21fbe),iVar14 + 0x1aa8a,30000,0);
        uVar20 = *(undefined4 *)(DAT_0001ab88 + 0x1aaa2);
        __cxa_atexit(uVar20,iVar18,iVar16);
        iVar5 = DAT_0001ab8c + 0x1aab4;
        FUN_00017770((int *)(DAT_0001ab8c + 0x21fec),DAT_0001ab8c + 0x1aab8,30000,0);
        (*(code *)PTR___cxa_atexit_0001cfcc)(uVar20,iVar5,iVar16);
        return;
      }
      goto LAB_0001aafe;
    }
  }
  else {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aad6:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aae0:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aaea:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_0001aafe:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001aba0  FUN_0001aba0  size=50

void FUN_0001aba0(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = DAT_0001abd4;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = *(undefined8 *)((int)param_1 + 0x24);
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *(undefined8 *)(FUN_0001abd8 + DAT_0001abd4) = *(undefined8 *)((int)param_1 + 0x1c);
  *(undefined8 *)(iVar1 + 0x1abe0) = uVar4;
  *(undefined8 *)(iVar1 + 0x1abcc) = uVar5;
  *(undefined8 *)((int)&DAT_0001abd4 + iVar1) = uVar6;
  *(undefined4 *)(iVar1 + 0x1abb8) = param_2;
  *(undefined8 *)(iVar1 + 0x1abbc) = uVar2;
  *(undefined8 *)(iVar1 + 0x1abc4) = uVar3;
  return;
}


// ==== 0001abd8  FUN_0001abd8  size=18

char * FUN_0001abd8(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_0001abf0 + 0x1abe6);
  if (*(char **)(DAT_0001abec + 0x1abde) != (char *)0x0) {
    pcVar1 = *(char **)(DAT_0001abec + 0x1abde);
  }
  return pcVar1;
}


// ==== 0001abf4  FUN_0001abf4  size=14

int FUN_0001abf4(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0001ac04 + 0x1abfa);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 0001ac08  FUN_0001ac08  size=34

longlong FUN_0001ac08(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}


// ==== 0001ac30  FUN_0001ac30  size=54

double FUN_0001ac30(void)

{
  longlong lVar1;
  double dVar2;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
  dVar2 = FUN_0001b118((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return (double)(((ulonglong)dVar2 & 0xffffffff00000000) + ((ulonglong)dVar2 & 0xffffffff)) *
         DAT_0001ac68;
}


// ==== 0001ac70  FUN_0001ac70  size=8

undefined4 FUN_0001ac70(void)

{
  return *(undefined4 *)(FUN_0001ac7c + DAT_0001ac78 + 2);
}


// ==== 0001ac7c  FUN_0001ac7c  size=26

int FUN_0001ac7c(void)

{
  __pid_t _Var1;
  int iVar2;
  
  _Var1 = getpid();
  iVar2 = *(int *)(DAT_0001ac98 + 0x1ac90);
  if (iVar2 != _Var1) {
    *(__pid_t *)(DAT_0001ac98 + 0x1ac90) = _Var1;
  }
  iVar2 = iVar2 - _Var1;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


// ==== 0001aca0  FUN_0001aca0  size=20

char * FUN_0001aca0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}


// ==== 0001acb4  FUN_0001acb4  size=8

undefined4 * FUN_0001acb4(void)

{
  return (undefined4 *)(FUN_0001acc0 + DAT_0001acbc + 6);
}


// ==== 0001acc0  FUN_0001acc0  size=38

void FUN_0001acc0(int param_1)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)(DAT_0001ace8 + 0x1acc6);
  ExclusiveAccess(piVar2);
  if (*piVar2 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
      if (bVar1) {
        *piVar2 = param_1;
        goto LAB_0001ace0;
      }
      ExclusiveAccess(piVar2);
    } while (*piVar2 == 0);
  }
  ClearExclusiveLocal();
LAB_0001ace0:
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 0001acec  _INIT_2  size=78

void _INIT_2(void)

{
  undefined4 *puVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  _Var3 = getpid();
  iVar2 = DAT_0001ad40;
  uVar6 = *(undefined4 *)(DAT_0001ad3c + 0x1acfc);
  iVar5 = DAT_0001ad44 + 0x1ad04;
  puVar1 = (undefined4 *)(DAT_0001ad40 + 0x1ad0c);
  *puVar1 = 0;
  *(__pid_t *)(iVar2 + 0x1ad08) = _Var3;
  *(undefined4 *)(iVar2 + 0x1ad10) = 0;
  *(undefined4 *)(iVar2 + 0x1ad14) = 0;
  __cxa_atexit(uVar6,puVar1,iVar5);
  pcVar4 = getenv((char *)(DAT_0001ad48 + 0x1ad1c));
  if (pcVar4 != (char *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(iVar2 + 0x1ad0c));
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(iVar2 + 0x1ad0c));
  return;
}


// ==== 0001ad50  FUN_0001ad50  size=150

uint FUN_0001ad50(int param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    uVar6 = (uint)(param_4 == 0);
    uVar5 = 0;
    while (uVar6 == 0) {
      cVar1 = *(char *)(param_1 + uVar5);
      if ((cVar1 != '?') && (cVar1 != *(char *)(param_3 + uVar5))) {
        if (cVar1 != '*') {
          return 0;
        }
        if (param_2 - 1 == uVar5) {
          return 1;
        }
        iVar3 = param_3 + uVar5;
        iVar2 = param_4 - uVar5;
        do {
          uVar6 = FUN_0001ad50(param_1 + uVar5 + 1,~uVar5 + param_2,iVar3,iVar2);
          if (uVar6 != 0) {
            return uVar6;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return 0;
      }
      uVar4 = uVar5 + 1;
      uVar6 = (uint)(param_4 - 1U == uVar5);
      uVar5 = uVar4;
      if (param_2 == uVar4) {
        return uVar6;
      }
    }
    if (param_2 - 1 != uVar5) {
      return 0;
    }
    param_4 = *(byte *)(param_1 + uVar5) - 0x2a;
  }
  return (uint)(param_4 == 0);
}


// ==== 0001ade8  FUN_0001ade8  size=482

bool FUN_0001ade8(undefined4 *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  char *__format;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  char *pcVar6;
  char *extraout_r0;
  char *__s;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  int iVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *extraout_r1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *extraout_r1_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *extraout_r1_01;
  uint uVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_3c;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_34;
  undefined4 local_30;
  uint local_2c;
  void *local_28;
  
  iVar8 = DAT_0001b008;
  pcVar11 = (char *)(DAT_0001b008 + 0x1adfc);
  if ((*(char *)(DAT_0001b008 + 0x1ae2c) != '\0') &&
     (iVar2 = pthread_rwlock_wrlock((pthread_rwlock_t *)(DAT_0001b008 + 0x1ae04)), iVar2 != 0)) {
LAB_0001afc2:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar1 = *pcVar11;
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)(DAT_0001b00c + 0x1ae2c);
    *pcVar11 = '\0';
    pbVar4 = (byte *)*puVar3;
    pbVar12 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar12 = pbVar4 + 1;
    }
    __format = (char *)(DAT_0001b010 + 0x1ae4a);
    local_3c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0
    ;
    pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    do {
      __s = strchr((char *)pbVar12,0x3d);
      pbVar5 = extraout_r1_01;
      pbVar7 = pbVar10;
      if (__s == (char *)0x0) break;
      uVar14 = (int)__s - (int)pbVar12;
      if (0xffffffef < uVar14) {
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
        goto LAB_0001afc2;
      }
      if (uVar14 < 0xb) {
        local_30 = CONCAT31(local_30._1_3_,(char)uVar14 * '\x02');
        __dest = (void *)((int)&local_30 + 1);
        if (uVar14 != 0) goto LAB_0001aecc;
      }
      else {
        uVar9 = uVar14 + 0x10 & 0xfffffff0;
        __dest = operator_new(uVar9);
        local_30 = uVar9 | 1;
        local_2c = uVar14;
        local_28 = __dest;
LAB_0001aecc:
        memcpy(__dest,pbVar12,uVar14);
      }
      *(undefined1 *)((int)__dest + uVar14) = 0;
      iVar2 = sscanf(__s,__format,&local_34);
      if (iVar2 == 1) {
        pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 operator_new(0x14);
        *(undefined4 *)pbVar7 = 0;
        *(undefined4 *)(pbVar7 + 4) = 0;
        *(undefined4 *)(pbVar7 + 8) = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(pbVar7,(basic_string *)&local_30);
        *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (pbVar7 + 0xc) = local_34;
        pbVar5 = local_34;
        if (pbVar10 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          pbVar5 = local_3c;
        }
        local_3c = pbVar7;
        if (pbVar10 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (pbVar5 + 0x10) = pbVar7;
          pbVar7 = pbVar10;
        }
      }
      pcVar6 = strchr(__s,0x2c);
      __s = (char *)(local_30 << 0x1f);
      pbVar5 = extraout_r1;
      if (__s != (char *)0x0) {
        operator_delete(local_28);
        __s = extraout_r0;
        pbVar5 = extraout_r1_00;
      }
      pbVar12 = (byte *)(pcVar6 + 1);
      pbVar10 = pbVar7;
    } while (pcVar6 != (char *)0x0);
    bVar15 = pbVar7 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x0;
    if (bVar15) {
      __s = *(char **)(iVar8 + 0x1ae00);
      pbVar5 = local_3c;
    }
    if (bVar15) {
      *(char **)(pbVar5 + 0x10) = __s;
    }
    if (bVar15) {
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (iVar8 + 0x1ae00) = pbVar7;
    }
    *pcVar11 = '\x01';
  }
  puVar3 = (undefined4 *)__errno();
  uVar13 = *puVar3;
  pcVar11 = strrchr(param_3,0x2f);
  if (pcVar11 != (char *)0x0) {
    param_3 = pcVar11 + 1;
  }
  pcVar11 = strchr(param_3,0x2e);
  if (pcVar11 == (char *)0x0) {
    uVar14 = strlen(param_3);
  }
  else {
    uVar14 = (int)pcVar11 - (int)param_3;
  }
  if ((3 < uVar14) && (*(int *)(param_3 + (uVar14 - 4)) == 0x6c6e692d)) {
    uVar14 = uVar14 - 4;
  }
  pbVar4 = *(byte **)(iVar8 + 0x1ae00);
  do {
    if (pbVar4 == (byte *)0x0) {
LAB_0001af8c:
      if (cVar1 != '\0') {
        *param_1 = param_2;
      }
      *puVar3 = uVar13;
      iVar2 = *(int *)param_2;
      if ((*(char *)(iVar8 + 0x1ae2c) != '\0') &&
         (iVar8 = pthread_rwlock_unlock((pthread_rwlock_t *)(iVar8 + 0x1ae04)), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      return param_4 <= iVar2;
    }
    if ((*pbVar4 & 1) == 0) {
      uVar9 = (uint)(*pbVar4 >> 1);
      pbVar12 = pbVar4 + 1;
    }
    else {
      uVar9 = *(uint *)(pbVar4 + 4);
      pbVar12 = *(byte **)(pbVar4 + 8);
    }
    uVar9 = FUN_0001ad50((int)pbVar12,uVar9,(int)param_3,uVar14);
    if (uVar9 != 0) {
      param_2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (pbVar4 + 0xc);
      goto LAB_0001af8c;
    }
    pbVar4 = *(byte **)(pbVar4 + 0x10);
  } while( true );
}


// ==== 0001b014  _INIT_3  size=222

void _INIT_3(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  size_t __n;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *__dest;
  int *piVar8;
  uint uVar9;
  
  pcVar2 = getenv((char *)(DAT_0001b0e8 + 0x1b01e));
  if (pcVar2 == (char *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = strtol(pcVar2,(char **)0x0,10);
  }
  pcVar2 = (char *)(DAT_0001b0f0 + 0x1b03a);
  **(long **)(DAT_0001b0ec + 0x1b034) = lVar3;
  pcVar4 = getenv(pcVar2);
  pcVar2 = (char *)(DAT_0001b0f4 + 0x1b048);
  if (pcVar4 != (char *)0x0) {
    pcVar2 = pcVar4;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_0001b0e2;
  }
  piVar8 = (int *)(DAT_0001b0f8 + 0x1b060);
  if (__n < 0xb) {
    __dest = (undefined1 *)*piVar8 + 1;
    *(undefined1 *)*piVar8 = (char)(__n << 1);
    if (__n != 0) goto LAB_0001b088;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)operator_new(uVar9);
    piVar5 = (int *)*piVar8;
    *piVar5 = uVar9 + 1;
    piVar5[1] = __n;
    piVar5[2] = (int)__dest;
LAB_0001b088:
    memcpy(__dest,pcVar2,__n);
  }
  iVar1 = DAT_0001b100;
  puVar6 = (undefined4 *)(DAT_0001b0fc + 0x1b09c);
  __dest[__n] = 0;
  __cxa_atexit(*puVar6,*piVar8,iVar1 + 0x1b0a0);
  iVar1 = DAT_0001b104;
  *(undefined1 *)(DAT_0001b104 + 0x1b0de) = 1;
  if ((*(char *)(iVar1 + 0x1b0de) == '\0') ||
     (iVar7 = pthread_rwlock_init((pthread_rwlock_t *)(iVar1 + 0x1b0b6),(pthread_rwlockattr_t *)0x0)
     , iVar7 == 0)) {
    (*(code *)PTR___cxa_atexit_0001cfcc)
              (*(undefined4 *)(DAT_0001b108 + 0x1b0ce),iVar1 + 0x1b0b6,DAT_0001b10c + 0x1b0d0);
    return;
  }
LAB_0001b0e2:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001b118  FUN_0001b118  size=40

double FUN_0001b118(undefined4 param_1,int param_2)

{
  return DAT_0001b148 + (double)(longlong)param_2 * DAT_0001b140 +
         (double)CONCAT44(0x43300000,param_1);
}


// ==== 0001b160  FUN_0001b160  size=20

void FUN_0001b160(void *param_1,size_t param_2)

{
  (*DAT_0001d1bc)(param_1,0,param_2);
  return;
}


// ==== 0001b168  FUN_0001b168  size=16

void FUN_0001b168(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_0001b178(param_1,param_2,&local_8);
  return;
}


// ==== 0001b178  FUN_0001b178  size=76

uint FUN_0001b178(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001b1a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_0001b35d + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


