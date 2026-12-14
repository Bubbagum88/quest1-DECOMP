// lib64_libopenxr_forwardloader.oculus.so decompiled by Ghidra; functions in address order

// ==== 0011e830  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0013dcf0);
  return;
}


// ==== 0011e83c  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0011e844  __atexit_handler_wrapper  size=12

void __atexit_handler_wrapper(code *UNRECOVERED_JUMPTABLE)

{
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011e848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 0011e850  atexit  size=28

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(__atexit_handler_wrapper,__func,&PTR_LOOP_0013dcf0);
  return iVar1;
}


// ==== 0011e86c  pthread_atfork  size=12

int pthread_atfork(__prepare *__prepare,__parent *__parent,__child *__child)

{
  int iVar1;
  
  iVar1 = __register_atfork((int)__prepare,__parent,__child,&PTR_LOOP_0013dcf0);
  return iVar1;
}


// ==== 0011e878  xrInitializeLoaderKHR  size=520

uint xrInitializeLoaderKHR(int *param_1,undefined8 param_2,undefined8 param_3,_jobject *param_4)

{
  _JNIEnv **pp_Var1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  _JNIEnv *p_Var6;
  uint uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  OpenXRForwardLoader *local_38;
  
  __android_log_print(2,"OpenXR ","OpenXRForwardLoader::xrInitializeLoaderKHR [start]");
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0x3b9c25a8) {
      pp_Var1 = *(_JNIEnv ***)(param_1 + 4);
      DAT_001423d0 = *(basic_string **)(param_1 + 6);
      p_Var6 = (_JNIEnv *)0x10006;
      local_38 = (OpenXRForwardLoader *)0x0;
      iVar2 = _JavaVM::GetEnv(pp_Var1,(int)&stack0xffffffffffffffd0 + -8);
      if (iVar2 != 0) {
        p_Var6 = (_JNIEnv *)0x0;
        _JavaVM::AttachCurrentThread(pp_Var1,&local_38);
      }
      if (local_38 == (OpenXRForwardLoader *)0x0) goto LAB_0011ea48;
      DAT_001423d8 = local_38;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string<decltype(nullptr)>(abStack_50,"VrDriver");
                    /* try { // try from 0011e920 to 0011e923 has its CatchHandler @ 0011ea70 */
      DAT_001423e0 = (void *)OpenXRForwardLoader::LibPlatformLibraryOpen
                                       (DAT_001423d8,DAT_001423d0,p_Var6,param_4);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      ~basic_string(abStack_50);
      if (DAT_001423e0 == (void *)0x0) {
        __android_log_print(6,"OpenXR ","Failed to load runtime");
        uVar3 = 0xffffffe0;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string<decltype(nullptr)>(abStack_50,"xrInitializeLoaderKHR");
                    /* try { // try from 0011e954 to 0011e95b has its CatchHandler @ 0011ea6c */
        pcVar4 = (code *)OpenXRForwardLoader::LibPlatformLibraryGetProcAddr
                                   (abStack_50,(basic_string *)DAT_001423d8,(_JNIEnv *)DAT_001423d0,
                                    param_4);
        if (pcVar4 == (code *)0x0) {
                    /* try { // try from 0011e9c8 to 0011e9df has its CatchHandler @ 0011ea6c */
          __android_log_print(6,"OpenXR ","OpenxrForward Loader no initialize function found");
          uVar7 = 0;
          uVar3 = 0xfffffff9;
        }
        else {
                    /* try { // try from 0011e964 to 0011e99b has its CatchHandler @ 0011ea68 */
          uVar3 = (*pcVar4)(param_1);
          uVar7 = ~uVar3 >> 0x1f;
          if ((int)uVar3 < 0) {
            __android_log_print(6,"OpenXR ",
                                "RuntimeInterface::LoadRuntime skipping manifest file , forwarded call to xrInitializeLoaderKHR failed."
                               );
            OpenXRForwardLoader::LibPlatformLibraryClose(DAT_001423e0);
          }
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string(abStack_50);
        if (uVar7 != 0) {
          __android_log_print(2,"OpenXR ","OpenXRForwardLoader::xrInitializeLoaderKHR [end]");
          uVar3 = 0;
        }
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  __assert2("arvr/projects/xrruntime/mobile/OpenXRForwardLoader/Src/openxr_forward_loader.cpp",0xd4,
            "XrResult OpenXRForwardLoader::xrInitializeLoaderKHR(const XrLoaderInitInfoBaseHeaderKHR *)"
            ,"loaderInitInfo != nullptr");
LAB_0011ea48:
  uVar5 = __assert2("arvr/projects/xrruntime/mobile/OpenXRForwardLoader/Src/openxr_forward_loader.cpp"
                    ,0xe5,
                    "XrResult OpenXRForwardLoader::xrInitializeLoaderKHR(const XrLoaderInitInfoBaseHeaderKHR *)"
                    ,"env != nullptr");
                    /* catch() { ... } // from try @ 0011e964 with catch @ 0011ea68 */
                    /* catch() { ... } // from try @ 0011e920 with catch @ 0011ea70 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string(abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 0011ea84  GetEnv  size=28

/* _JavaVM::GetEnv(void**, int) */

void _JavaVM::GetEnv(void **param_1,int param_2)

{
  (**(code **)((long)*param_1 + 0x30))(param_1,param_2);
  return;
}


// ==== 0011eaa0  AttachCurrentThread  size=28

/* _JavaVM::AttachCurrentThread(_JNIEnv**, void*) */

void _JavaVM::AttachCurrentThread(_JNIEnv **param_1,void *param_2)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}


// ==== 0011eabc  LibPlatformLibraryOpen  size=532

/* OpenXRForwardLoader::LibPlatformLibraryOpen(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, _JNIEnv*, _jobject*) */

_jobject * __thiscall
OpenXRForwardLoader::LibPlatformLibraryOpen
          (OpenXRForwardLoader *this,basic_string *param_1,_JNIEnv *param_2,_jobject *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  _jobject *p_Var3;
  LocalObjectRef<java::lang::ClassLoader> aLStack_a8 [8];
  LocalObjectRef aLStack_a0 [8];
  LocalObjectRef aLStack_98 [16];
  LocalObjectRef aLStack_88 [16];
  Context aCStack_78 [16];
  Context aCStack_68 [16];
  String aSStack_58 [16];
  String aSStack_48 [16];
  ScopedFrame aSStack_38 [8];
  ScopedEnv aSStack_18 [8];
  
  if (this == (OpenXRForwardLoader *)0x0) {
    return (_jobject *)0x0;
  }
  if (param_1 == (basic_string *)0x0) {
    return (_jobject *)0x0;
  }
  NativeJava::ScopedEnv::ScopedEnv(aSStack_18,(_JNIEnv *)this);
                    /* try { // try from 0011eaf0 to 0011eafb has its CatchHandler @ 0011ed98 */
  NativeJava::ScopedFrame::ScopedFrame(aSStack_38,10);
                    /* try { // try from 0011eafc to 0011eb0b has its CatchHandler @ 0011ed90 */
  NativeJava::String::String(aSStack_48,"com.oculus.systemdriver");
                    /* try { // try from 0011eb0c to 0011eb1b has its CatchHandler @ 0011ed88 */
  NativeJava::String::String(aSStack_58,"com.oculus.systemdriver.DriverLoader");
                    /* try { // try from 0011eb1c to 0011eb27 has its CatchHandler @ 0011ed80 */
  android::content::Context::Context(aCStack_68,(_jobject *)param_1);
                    /* try { // try from 0011eb28 to 0011eb33 has its CatchHandler @ 0011ed78 */
  android::content::Context::getApplicationContext();
                    /* try { // try from 0011eb34 to 0011eb3f has its CatchHandler @ 0011ed68 */
  android::content::Context::Context(aCStack_78,aLStack_88);
  NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef
            ((LocalObjectRef<android::content::Context> *)aLStack_88);
                    /* try { // try from 0011eb48 to 0011eb57 has its CatchHandler @ 0011ed2c */
  uVar1 = isExceptions(aSStack_38,"Exception occurred getting appContext");
  if ((uVar1 & 1) != 0) {
    p_Var3 = (_jobject *)0x0;
    goto LAB_0011ec88;
  }
                    /* try { // try from 0011eb64 to 0011eb77 has its CatchHandler @ 0011ed10 */
  android::content::Context::createPackageContext
            ((ObjectRef *)aCStack_78,(int)&stack0xffffffffffffffd0 + -0x18);
                    /* try { // try from 0011eb78 to 0011eb83 has its CatchHandler @ 0011ed00 */
  android::content::Context::Context((Context *)aLStack_88,aLStack_98);
  NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef
            ((LocalObjectRef<android::content::Context> *)aLStack_98);
                    /* try { // try from 0011eb8c to 0011eb9b has its CatchHandler @ 0011ecf8 */
  uVar1 = isExceptions(aSStack_38,"LibPlatformLibraryOpen: Driver Package not found");
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 0011eba8 to 0011ebb3 has its CatchHandler @ 0011ecf0 */
    android::content::Context::getClassLoader();
                    /* try { // try from 0011ebb4 to 0011ebc7 has its CatchHandler @ 0011ece0 */
    java::lang::Class::forName
              ((Class *)aSStack_58,(ObjectRef *)0x1,(uchar)aLStack_a8,(ObjectRef *)param_3);
                    /* try { // try from 0011ebc8 to 0011ebd3 has its CatchHandler @ 0011ecd0 */
    java::lang::Class::Class((Class *)aLStack_98,aLStack_a0);
    NativeJava::LocalObjectRef<java::lang::Class>::~LocalObjectRef
              ((LocalObjectRef<java::lang::Class> *)aLStack_a0);
    NativeJava::LocalObjectRef<java::lang::ClassLoader>::~LocalObjectRef(aLStack_a8);
                    /* try { // try from 0011ebe4 to 0011ec0f has its CatchHandler @ 0011ecf4 */
    uVar1 = isExceptions(aSStack_38,"LibPlatformLibraryOpen: Driver Class not found");
    if ((uVar1 & 1) == 0) {
      __android_log_print(4,"OpenXR ","Loading 64-bit Runtime.");
                    /* try { // try from 0011ec10 to 0011ec73 has its CatchHandler @ 0011ed14 */
      p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_98);
      uVar2 = _JNIEnv::GetStaticMethodID((_jclass *)this,(char *)p_Var3,"loadXrRuntime");
      p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_98);
      _JNIEnv::CallStaticVoidMethod((_jclass *)this,(_jmethodID *)p_Var3,uVar2);
      uVar1 = isExceptions(aSStack_38,"LibPlatformLibraryOpen: Failed to load runtime");
      if ((uVar1 & 1) != 0) goto LAB_0011ec64;
      p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_98);
    }
    else {
LAB_0011ec64:
      p_Var3 = (_jobject *)0x0;
    }
    NativeJava::Object<java::lang::Class>::~Object((Object<java::lang::Class> *)aLStack_98);
  }
  else {
    p_Var3 = (_jobject *)0x0;
  }
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)aLStack_88);
LAB_0011ec88:
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)aCStack_78);
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)aCStack_68);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aSStack_58);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aSStack_48);
  NativeJava::ScopedFrame::~ScopedFrame(aSStack_38);
  NativeJava::ScopedEnv::~ScopedEnv(aSStack_18);
  return p_Var3;
}


// ==== 0011eda0  basic_string<decltype(nullptr)>  size=76

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::basic_string<decltype(nullptr)>(char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_string<decltype(nullptr)>
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  ulong uVar1;
  __default_init_tag a_Stack_30 [8];
  __default_init_tag a_Stack_28 [8];
  
  __compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
  ::__compressed_pair<std::__ndk1::__default_init_tag,std::__ndk1::__default_init_tag>
            ((__compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
              *)this,a_Stack_28,a_Stack_30);
  uVar1 = char_traits<char>::length(param_1);
  __init(this,param_1,uVar1);
  return;
}


// ==== 0011edec  LibPlatformLibraryGetProcAddr  size=520

/* OpenXRForwardLoader::LibPlatformLibraryGetProcAddr(void*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, _JNIEnv*, _jobject*) */

undefined8
OpenXRForwardLoader::LibPlatformLibraryGetProcAddr
          (void *param_1,basic_string *param_2,_JNIEnv *param_3,_jobject *param_4)

{
  ulong uVar1;
  char *pcVar2;
  _jobject *p_Var3;
  _jobject *p_Var4;
  undefined8 uVar5;
  undefined8 uVar6;
  LocalObjectRef aLStack_b8 [16];
  LocalObjectRef<java::lang::ClassLoader> aLStack_a8 [8];
  LocalObjectRef aLStack_a0 [16];
  LocalObjectRef aLStack_90 [16];
  Context aCStack_80 [16];
  Context aCStack_70 [16];
  String aSStack_60 [16];
  String aSStack_50 [16];
  ScopedFrame aSStack_40 [8];
  ScopedEnv aSStack_38 [8];
  
  uVar6 = 0;
  if ((param_2 != (basic_string *)0x0) && (param_3 != (_JNIEnv *)0x0)) {
    NativeJava::ScopedEnv::ScopedEnv(aSStack_38,(_JNIEnv *)param_2);
                    /* try { // try from 0011ee20 to 0011ee2b has its CatchHandler @ 0011f0cc */
    NativeJava::ScopedFrame::ScopedFrame(aSStack_40,10);
                    /* try { // try from 0011ee2c to 0011ee3b has its CatchHandler @ 0011f0c4 */
    NativeJava::String::String(aSStack_50,"com.oculus.systemdriver");
                    /* try { // try from 0011ee3c to 0011ee4b has its CatchHandler @ 0011f0bc */
    NativeJava::String::String(aSStack_60,"com.oculus.systemdriver.DriverLoader");
                    /* try { // try from 0011ee4c to 0011ee57 has its CatchHandler @ 0011f0b4 */
    android::content::Context::Context(aCStack_70,(_jobject *)param_3);
                    /* try { // try from 0011ee58 to 0011ee63 has its CatchHandler @ 0011f0ac */
    android::content::Context::getApplicationContext();
                    /* try { // try from 0011ee64 to 0011ee6f has its CatchHandler @ 0011f09c */
    android::content::Context::Context(aCStack_80,aLStack_90);
    NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef
              ((LocalObjectRef<android::content::Context> *)aLStack_90);
                    /* try { // try from 0011ee78 to 0011ee8b has its CatchHandler @ 0011f094 */
    android::content::Context::createPackageContext
              ((ObjectRef *)aCStack_80,(int)&stack0xffffffffffffffd0 + -0x20);
                    /* try { // try from 0011ee8c to 0011ee97 has its CatchHandler @ 0011f084 */
    android::content::Context::Context((Context *)aLStack_90,aLStack_a0);
    NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef
              ((LocalObjectRef<android::content::Context> *)aLStack_a0);
                    /* try { // try from 0011eea0 to 0011eeaf has its CatchHandler @ 0011f040 */
    uVar1 = isExceptions(aSStack_40,
                         "LibPlatformLibraryGetProcAddr: Create Driver Package not success");
    if ((uVar1 & 1) == 0) {
                    /* try { // try from 0011eebc to 0011eec7 has its CatchHandler @ 0011f024 */
      android::content::Context::getClassLoader();
                    /* try { // try from 0011eec8 to 0011eedb has its CatchHandler @ 0011f014 */
      java::lang::Class::forName
                ((Class *)aSStack_60,(ObjectRef *)0x1,(uchar)aLStack_a8,(ObjectRef *)param_4);
                    /* try { // try from 0011eedc to 0011eee7 has its CatchHandler @ 0011f004 */
      java::lang::Class::Class((Class *)aLStack_a0,aLStack_b8);
      NativeJava::LocalObjectRef<java::lang::Class>::~LocalObjectRef
                ((LocalObjectRef<java::lang::Class> *)aLStack_b8);
      NativeJava::LocalObjectRef<java::lang::ClassLoader>::~LocalObjectRef(aLStack_a8);
                    /* try { // try from 0011eef8 to 0011ef07 has its CatchHandler @ 0011effc */
      uVar1 = isExceptions(aSStack_40,"LibPlatformLibraryGetProcAddr: Driver Class not found");
      if ((uVar1 & 1) == 0) {
        pcVar2 = (char *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::c_str();
                    /* try { // try from 0011ef20 to 0011ef27 has its CatchHandler @ 0011eff4 */
        NativeJava::String::String((String *)aLStack_b8,pcVar2);
                    /* try { // try from 0011ef28 to 0011ef4b has its CatchHandler @ 0011eff8 */
        p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_a0);
        uVar6 = _JNIEnv::GetStaticMethodID((_jclass *)param_2,(char *)p_Var3,"getProcAddr");
                    /* try { // try from 0011ef50 to 0011ef8b has its CatchHandler @ 0011f028 */
        p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_b8);
        p_Var4 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aLStack_a0);
        uVar5 = _JNIEnv::CallStaticLongMethod((_jclass *)param_2,(_jmethodID *)p_Var4,uVar6,p_Var3);
        uVar1 = isExceptions(aSStack_40,
                             "LibPlatformLibraryGetProcAddr: Failed to access getProdAddr");
        uVar6 = 0;
        if ((uVar1 & 1) == 0) {
          uVar6 = uVar5;
        }
        NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aLStack_b8);
      }
      else {
        uVar6 = 0;
      }
      NativeJava::Object<java::lang::Class>::~Object((Object<java::lang::Class> *)aLStack_a0);
    }
    else {
      uVar6 = 0;
    }
    NativeJava::Object<android::content::Context>::~Object
              ((Object<android::content::Context> *)aLStack_90);
    NativeJava::Object<android::content::Context>::~Object
              ((Object<android::content::Context> *)aCStack_80);
    NativeJava::Object<android::content::Context>::~Object
              ((Object<android::content::Context> *)aCStack_70);
    NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aSStack_60);
    NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aSStack_50);
    NativeJava::ScopedFrame::~ScopedFrame(aSStack_40);
    NativeJava::ScopedEnv::~ScopedEnv(aSStack_38);
  }
  return uVar6;
}


// ==== 0011f0d4  LibPlatformLibraryClose  size=20

/* OpenXRForwardLoader::LibPlatformLibraryClose(void*) */

void OpenXRForwardLoader::LibPlatformLibraryClose(void *param_1)

{
  dlclose();
  return;
}


// ==== 0011f0e8  xrNegotiateLoaderRuntimeInterface  size=172

undefined4
xrNegotiateLoaderRuntimeInterface
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,_jobject *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_38 [24];
  
  __android_log_print(2,"OpenXR ","OpenXRForwardLoader::xrNegotiateLoaderRuntimeInterface [start]");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(abStack_38,"xrNegotiateLoaderRuntimeInterface");
                    /* try { // try from 0011f138 to 0011f13f has its CatchHandler @ 0011f194 */
  pcVar2 = (code *)OpenXRForwardLoader::LibPlatformLibraryGetProcAddr
                             (abStack_38,DAT_001423d8,DAT_001423d0,param_4);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xfffffffe;
  }
  else {
                    /* try { // try from 0011f148 to 0011f177 has its CatchHandler @ 0011f198 */
    uVar1 = (*pcVar2)(param_1,param_2);
  }
  __android_log_print(2,"OpenXR ","OpenXRForwardLoader::xrNegotiateLoaderRuntimeInterface [end]");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string(abStack_38);
  return uVar1;
}


// ==== 0011f1ac  Context  size=20

/* android::content::Context::Context(_jobject*) */

void __thiscall android::content::Context::Context(Context *this,_jobject *param_1)

{
  NativeJava::Object<android::content::Context>::Object
            ((Object<android::content::Context> *)this,param_1);
  return;
}


// ==== 0011f1c0  getApplicationContext  size=172

/* android::content::Context::getApplicationContext() */

void android::content::Context::getApplicationContext(void)

{
  int iVar1;
  undefined8 *in_x0;
  _jobject *p_Var2;
  LocalObjectRef<android::content::Context> *in_x8;
  
  if ((DAT_001423f0 & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&DAT_001423f0);
    if (iVar1 != 0) {
                    /* try { // try from 0011f238 to 0011f24b has its CatchHandler @ 0011f26c */
      DAT_001423e8 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID
                               ((_jclass *)in_x0[1],"getApplicationContext",
                                "()Landroid/content/Context;");
      __cxa_guard_release(&DAT_001423f0);
    }
  }
  p_Var2 = (_jobject *)NativeJava::JavaBase::CallObjectMethod((_jobject *)*in_x0,DAT_001423e8);
  NativeJava::LocalObjectRef<android::content::Context>::LocalObjectRef(in_x8,p_Var2);
  return;
}


// ==== 0011f284  Context  size=20

/* android::content::Context::Context(NativeJava::LocalObjectRef<android::content::Context> const&)
    */

void __thiscall android::content::Context::Context(Context *this,LocalObjectRef *param_1)

{
  NativeJava::Object<android::content::Context>::Object
            ((Object<android::content::Context> *)this,param_1);
  return;
}


// ==== 0011f298  ~LocalObjectRef  size=52

/* NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef() */

void __thiscall
NativeJava::LocalObjectRef<android::content::Context>::~LocalObjectRef
          (LocalObjectRef<android::content::Context> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f2b0 to 0011f2b3 has its CatchHandler @ 0011f2cc */
    JavaBase::DeleteLocalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011f2e0  isExceptions  size=72

/* OpenXRForwardLoader::isExceptions(NativeJava::ScopedFrame&, char const*) */

uint OpenXRForwardLoader::isExceptions(ScopedFrame *param_1,char *param_2)

{
  uint uVar1;
  
  uVar1 = NativeJava::ScopedFrame::HandleExceptions();
  if ((uVar1 & 1) != 0) {
    __android_log_print(5,"OpenXR ",&DAT_00113ea4,param_2);
  }
  return uVar1 & 1;
}


// ==== 0011f328  createPackageContext  size=208

/* android::content::Context::createPackageContext(NativeJava::ObjectRef<NativeJava::String> const&,
   int) */

void android::content::Context::createPackageContext(ObjectRef *param_1,int param_2)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jobject *p_Var3;
  ulong in_x2;
  LocalObjectRef<android::content::Context> *in_x8;
  _jobject *p_Var4;
  
  if ((DAT_00142400 & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&DAT_00142400);
    if (iVar2 != 0) {
                    /* try { // try from 0011f3c8 to 0011f3db has its CatchHandler @ 0011f3f8 */
      DAT_001423f8 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID
                               (*(_jclass **)(param_1 + 8),"createPackageContext",
                                "(Ljava/lang/String;I)Landroid/content/Context;");
      __cxa_guard_release(&DAT_00142400);
    }
  }
  p_Var1 = DAT_001423f8;
  p_Var4 = *(_jobject **)param_1;
  p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_
                     ((ObjectRefBase *)(ulong)(uint)param_2);
  p_Var3 = (_jobject *)
           NativeJava::JavaBase::CallObjectMethod(p_Var4,p_Var1,p_Var3,in_x2 & 0xffffffff);
  NativeJava::LocalObjectRef<android::content::Context>::LocalObjectRef(in_x8,p_Var3);
  return;
}


// ==== 0011f410  forName  size=248

/* java::lang::Class::forName(NativeJava::ObjectRef<NativeJava::String> const&, unsigned char,
   NativeJava::ObjectRef<java::lang::ClassLoader> const&) */

void __thiscall
java::lang::Class::forName(Class *this,ObjectRef *param_1,uchar param_2,ObjectRef *param_3)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jclass *p_Var3;
  _jobject *p_Var4;
  _jobject *p_Var5;
  LocalObjectRef<java::lang::Class> *in_x8;
  LocalClassRef aLStack_48 [8];
  
  NativeJava::LocalClassRef::LocalClassRef(aLStack_48,"java/lang/Class");
  if (((DAT_00142410 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00142410), iVar2 != 0)) {
                    /* try { // try from 0011f4d4 to 0011f4ef has its CatchHandler @ 0011f508 */
    p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_48);
    DAT_00142408 = (_jmethodID *)
                   NativeJava::JavaBase::GetStaticMethodID
                             (p_Var3,"forName",
                              "(Ljava/lang/String;ZLjava/lang/ClassLoader;)Ljava/lang/Class;");
    __cxa_guard_release(&DAT_00142410);
  }
                    /* try { // try from 0011f458 to 0011f4a3 has its CatchHandler @ 0011f51c */
  p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_48);
  p_Var1 = DAT_00142408;
  p_Var4 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)this);
  p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)(ulong)param_2);
  p_Var4 = (_jobject *)
           NativeJava::JavaBase::CallStaticObjectMethod
                     (p_Var3,p_Var1,p_Var4,(ulong)((uint)param_1 & 0xff),p_Var5);
  NativeJava::LocalObjectRef<java::lang::Class>::LocalObjectRef(in_x8,p_Var4);
  NativeJava::LocalClassRef::~LocalClassRef(aLStack_48);
  return;
}


// ==== 0011f530  getClassLoader  size=172

/* android::content::Context::getClassLoader() */

void android::content::Context::getClassLoader(void)

{
  int iVar1;
  undefined8 *in_x0;
  _jobject *p_Var2;
  LocalObjectRef<java::lang::ClassLoader> *in_x8;
  
  if ((DAT_00142420 & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&DAT_00142420);
    if (iVar1 != 0) {
                    /* try { // try from 0011f5a8 to 0011f5bb has its CatchHandler @ 0011f5dc */
      DAT_00142418 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID
                               ((_jclass *)in_x0[1],"getClassLoader","()Ljava/lang/ClassLoader;");
      __cxa_guard_release(&DAT_00142420);
    }
  }
  p_Var2 = (_jobject *)NativeJava::JavaBase::CallObjectMethod((_jobject *)*in_x0,DAT_00142418);
  NativeJava::LocalObjectRef<java::lang::ClassLoader>::LocalObjectRef(in_x8,p_Var2);
  return;
}


// ==== 0011f5f4  Class  size=20

/* java::lang::Class::Class(NativeJava::LocalObjectRef<java::lang::Class> const&) */

void __thiscall java::lang::Class::Class(Class *this,LocalObjectRef *param_1)

{
  NativeJava::Object<java::lang::Class>::Object((Object<java::lang::Class> *)this,param_1);
  return;
}


// ==== 0011f608  ~LocalObjectRef  size=52

/* NativeJava::LocalObjectRef<java::lang::Class>::~LocalObjectRef() */

void __thiscall
NativeJava::LocalObjectRef<java::lang::Class>::~LocalObjectRef
          (LocalObjectRef<java::lang::Class> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f620 to 0011f623 has its CatchHandler @ 0011f63c */
    JavaBase::DeleteLocalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011f650  ~LocalObjectRef  size=52

/* NativeJava::LocalObjectRef<java::lang::ClassLoader>::~LocalObjectRef() */

void __thiscall
NativeJava::LocalObjectRef<java::lang::ClassLoader>::~LocalObjectRef
          (LocalObjectRef<java::lang::ClassLoader> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f668 to 0011f66b has its CatchHandler @ 0011f684 */
    JavaBase::DeleteLocalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011f698  GetStaticMethodID  size=28

/* _JNIEnv::GetStaticMethodID(_jclass*, char const*, char const*) */

void _JNIEnv::GetStaticMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  (**(code **)(*(long *)param_1 + 0x388))();
  return;
}


// ==== 0011f6b4  CallStaticVoidMethod  size=112

/* _JNIEnv::CallStaticVoidMethod(_jclass*, _jmethodID*, ...) */

void _JNIEnv::CallStaticVoidMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = in_x3;
  uStack_70 = in_x4;
  local_68 = in_x5;
  uStack_60 = in_x6;
  local_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  (**(code **)(*(long *)param_1 + 0x470))();
  return;
}


// ==== 0011f724  ~Object  size=52

/* NativeJava::Object<java::lang::Class>::~Object() */

void __thiscall NativeJava::Object<java::lang::Class>::~Object(Object<java::lang::Class> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0011f73c to 0011f73f has its CatchHandler @ 0011f758 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  GlobalObjectRef<java::lang::Class>::~GlobalObjectRef((GlobalObjectRef<java::lang::Class> *)this);
  return;
}


// ==== 0011f76c  ~Object  size=52

/* NativeJava::Object<android::content::Context>::~Object() */

void __thiscall
NativeJava::Object<android::content::Context>::~Object(Object<android::content::Context> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0011f784 to 0011f787 has its CatchHandler @ 0011f7a0 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  GlobalObjectRef<android::content::Context>::~GlobalObjectRef
            ((GlobalObjectRef<android::content::Context> *)this);
  return;
}


// ==== 0011f7b4  ~Object  size=52

/* NativeJava::Object<NativeJava::String>::~Object() */

void __thiscall NativeJava::Object<NativeJava::String>::~Object(Object<NativeJava::String> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0011f7cc to 0011f7cf has its CatchHandler @ 0011f7e8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  GlobalObjectRef<NativeJava::String>::~GlobalObjectRef((GlobalObjectRef<NativeJava::String> *)this)
  ;
  return;
}


// ==== 0011f7fc  Object  size=92

/* NativeJava::Object<android::content::Context>::Object(_jobject*) */

void __thiscall
NativeJava::Object<android::content::Context>::Object
          (Object<android::content::Context> *this,_jobject *param_1)

{
  _jclass *p_Var1;
  _jobject *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  GlobalObjectRef<android::content::Context>::GlobalObjectRef
            ((GlobalObjectRef<android::content::Context> *)this,param_1);
  *(undefined8 *)(this + 8) = 0;
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f820 to 0011f82f has its CatchHandler @ 0011f868 */
    p_Var1 = (_jclass *)JavaBase::GetObjectClass(*(_jobject **)this);
    LocalClassRef::LocalClassRef(aLStack_28,p_Var1);
                    /* try { // try from 0011f830 to 0011f83b has its CatchHandler @ 0011f858 */
    p_Var2 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
    uVar3 = JavaBase::NewGlobalRef(p_Var2);
    *(undefined8 *)(this + 8) = uVar3;
    LocalClassRef::~LocalClassRef(aLStack_28);
  }
  return;
}


// ==== 0011f87c  GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<android::content::Context>::GlobalObjectRef(_jobject*) */

void __thiscall
NativeJava::GlobalObjectRef<android::content::Context>::GlobalObjectRef
          (GlobalObjectRef<android::content::Context> *this,_jobject *param_1)

{
  undefined8 uVar1;
  
  ObjectRef<android::content::Context>::ObjectRef((ObjectRef<android::content::Context> *)this);
  if (param_1 != (_jobject *)0x0) {
                    /* try { // try from 0011f898 to 0011f89f has its CatchHandler @ 0011f8b0 */
    uVar1 = JavaBase::NewGlobalRef(param_1);
    *(undefined8 *)this = uVar1;
  }
  return;
}


// ==== 0011f8c4  ~GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<android::content::Context>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<android::content::Context>::~GlobalObjectRef
          (GlobalObjectRef<android::content::Context> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f8dc to 0011f8df has its CatchHandler @ 0011f8f8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011f90c  ObjectRef  size=20

/* NativeJava::ObjectRef<android::content::Context>::ObjectRef() */

void __thiscall
NativeJava::ObjectRef<android::content::Context>::ObjectRef
          (ObjectRef<android::content::Context> *this)

{
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011f920  __clang_call_terminate  size=12

void __clang_call_terminate(void)

{
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0011f92c  LocalObjectRef  size=40

/* NativeJava::LocalObjectRef<android::content::Context>::LocalObjectRef(_jobject*) */

void __thiscall
NativeJava::LocalObjectRef<android::content::Context>::LocalObjectRef
          (LocalObjectRef<android::content::Context> *this,_jobject *param_1)

{
  ObjectRef<android::content::Context>::ObjectRef((ObjectRef<android::content::Context> *)this);
  *(_jobject **)this = param_1;
  return;
}


// ==== 0011f954  Object  size=108

/* NativeJava::Object<android::content::Context>::Object(NativeJava::LocalObjectRef<android::content::Context>
   const&) */

void __thiscall
NativeJava::Object<android::content::Context>::Object
          (Object<android::content::Context> *this,LocalObjectRef *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  p_Var1 = ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)param_1);
  GlobalObjectRef<android::content::Context>::GlobalObjectRef
            ((GlobalObjectRef<android::content::Context> *)this,p_Var1);
  *(undefined8 *)(this + 8) = 0;
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011f988 to 0011f997 has its CatchHandler @ 0011f9d0 */
    p_Var2 = (_jclass *)JavaBase::GetObjectClass(*(_jobject **)this);
    LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0011f998 to 0011f9a3 has its CatchHandler @ 0011f9c0 */
    p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
    uVar3 = JavaBase::NewGlobalRef(p_Var1);
    *(undefined8 *)(this + 8) = uVar3;
    LocalClassRef::~LocalClassRef(aLStack_28);
  }
  return;
}


// ==== 0011f9e4  LocalObjectRef  size=40

/* NativeJava::LocalObjectRef<java::lang::Class>::LocalObjectRef(_jobject*) */

void __thiscall
NativeJava::LocalObjectRef<java::lang::Class>::LocalObjectRef
          (LocalObjectRef<java::lang::Class> *this,_jobject *param_1)

{
  ObjectRef<java::lang::Class>::ObjectRef((ObjectRef<java::lang::Class> *)this);
  *(_jobject **)this = param_1;
  return;
}


// ==== 0011fa0c  ObjectRef  size=20

/* NativeJava::ObjectRef<java::lang::Class>::ObjectRef() */

void __thiscall
NativeJava::ObjectRef<java::lang::Class>::ObjectRef(ObjectRef<java::lang::Class> *this)

{
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011fa20  LocalObjectRef  size=40

/* NativeJava::LocalObjectRef<java::lang::ClassLoader>::LocalObjectRef(_jobject*) */

void __thiscall
NativeJava::LocalObjectRef<java::lang::ClassLoader>::LocalObjectRef
          (LocalObjectRef<java::lang::ClassLoader> *this,_jobject *param_1)

{
  ObjectRef<java::lang::ClassLoader>::ObjectRef((ObjectRef<java::lang::ClassLoader> *)this);
  *(_jobject **)this = param_1;
  return;
}


// ==== 0011fa48  ObjectRef  size=20

/* NativeJava::ObjectRef<java::lang::ClassLoader>::ObjectRef() */

void __thiscall
NativeJava::ObjectRef<java::lang::ClassLoader>::ObjectRef(ObjectRef<java::lang::ClassLoader> *this)

{
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011fa5c  Object  size=108

/* NativeJava::Object<java::lang::Class>::Object(NativeJava::LocalObjectRef<java::lang::Class>
   const&) */

void __thiscall
NativeJava::Object<java::lang::Class>::Object
          (Object<java::lang::Class> *this,LocalObjectRef *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  p_Var1 = ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)param_1);
  GlobalObjectRef<java::lang::Class>::GlobalObjectRef
            ((GlobalObjectRef<java::lang::Class> *)this,p_Var1);
  *(undefined8 *)(this + 8) = 0;
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011fa90 to 0011fa9f has its CatchHandler @ 0011fad8 */
    p_Var2 = (_jclass *)JavaBase::GetObjectClass(*(_jobject **)this);
    LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0011faa0 to 0011faab has its CatchHandler @ 0011fac8 */
    p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
    uVar3 = JavaBase::NewGlobalRef(p_Var1);
    *(undefined8 *)(this + 8) = uVar3;
    LocalClassRef::~LocalClassRef(aLStack_28);
  }
  return;
}


// ==== 0011faec  GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<java::lang::Class>::GlobalObjectRef(_jobject*) */

void __thiscall
NativeJava::GlobalObjectRef<java::lang::Class>::GlobalObjectRef
          (GlobalObjectRef<java::lang::Class> *this,_jobject *param_1)

{
  undefined8 uVar1;
  
  ObjectRef<java::lang::Class>::ObjectRef((ObjectRef<java::lang::Class> *)this);
  if (param_1 != (_jobject *)0x0) {
                    /* try { // try from 0011fb08 to 0011fb0f has its CatchHandler @ 0011fb20 */
    uVar1 = JavaBase::NewGlobalRef(param_1);
    *(undefined8 *)this = uVar1;
  }
  return;
}


// ==== 0011fb34  ~GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<java::lang::Class>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<java::lang::Class>::~GlobalObjectRef
          (GlobalObjectRef<java::lang::Class> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011fb4c to 0011fb4f has its CatchHandler @ 0011fb68 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011fb7c  ~GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<NativeJava::String>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<NativeJava::String>::~GlobalObjectRef
          (GlobalObjectRef<NativeJava::String> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0011fb94 to 0011fb97 has its CatchHandler @ 0011fbb0 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0011fbc4  c_str  size=20

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::c_str() const */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     c_str(void)

{
  data();
  return;
}


// ==== 0011fbd8  CallStaticLongMethod  size=112

/* _JNIEnv::CallStaticLongMethod(_jclass*, _jmethodID*, ...) */

void _JNIEnv::CallStaticLongMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = in_x3;
  uStack_70 = in_x4;
  local_68 = in_x5;
  uStack_60 = in_x6;
  local_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  (**(code **)(*(long *)param_1 + 0x428))();
  return;
}


// ==== 0011fc48  data  size=24

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::data() const */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     data(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)__get_pointer();
  __to_address<char_const>(pcVar1);
  return;
}


// ==== 0011fc60  __to_address<char_const>  size=4

/* char const* std::__ndk1::__to_address<char const>(char const*) */

char * std::__ndk1::__to_address<char_const>(char *param_1)

{
  return param_1;
}


// ==== 0011fc64  __get_pointer  size=56

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__get_pointer() const */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     __get_pointer(void)

{
  ulong uVar1;
  
  uVar1 = __is_long();
  if ((uVar1 & 1) == 0) {
    __get_short_pointer();
  }
  else {
    __get_long_pointer();
  }
  return;
}


// ==== 0011fc9c  __is_long  size=28

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__is_long() const */

byte std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     __is_long(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)__compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
                   ::first();
  return *pbVar1 & 1;
}


// ==== 0011fcb8  __get_long_pointer  size=24

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__get_long_pointer() const */

undefined8
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__get_long_pointer(void)

{
  long lVar1;
  
  lVar1 = __compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
          ::first();
  return *(undefined8 *)(lVar1 + 0x10);
}


// ==== 0011fcd0  __get_short_pointer  size=28

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__get_short_pointer() const */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     __get_short_pointer(void)

{
  long lVar1;
  
  lVar1 = __compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
          ::first();
  pointer_traits<char_const*>::pointer_to((char *)(lVar1 + 1));
  return;
}


// ==== 0011fcec  first  size=20

/* std::__ndk1::__compressed_pair<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >::__rep, std::__ndk1::allocator<char> >::first() const */

void std::__ndk1::
     __compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
     ::first(void)

{
  __compressed_pair_elem<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,0,false>
  ::__get();
  return;
}


// ==== 0011fd00  __get  size=4

/* std::__ndk1::__compressed_pair_elem<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >::__rep, 0, false>::__get() const
    */

void std::__ndk1::
     __compressed_pair_elem<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,0,false>
     ::__get(void)

{
  return;
}


// ==== 0011fd04  pointer_to  size=20

/* std::__ndk1::pointer_traits<char const*>::pointer_to(char const&) */

void std::__ndk1::pointer_traits<char_const*>::pointer_to(char *param_1)

{
  addressof<char_const>(param_1);
  return;
}


// ==== 0011fd18  addressof<char_const>  size=4

/* char const* std::__ndk1::addressof<char const>(char const&) */

char * std::__ndk1::addressof<char_const>(char *param_1)

{
  return param_1;
}


// ==== 0011fd1c  __compressed_pair<std::__ndk1::__default_init_tag,std::__ndk1::__default_init_tag>  size=64

/* std::__ndk1::__compressed_pair<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >::__rep, std::__ndk1::allocator<char>
   >::__compressed_pair<std::__ndk1::__default_init_tag,
   std::__ndk1::__default_init_tag>(std::__ndk1::__default_init_tag&&,
   std::__ndk1::__default_init_tag&&) */

void __thiscall
std::__ndk1::
__compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
::__compressed_pair<std::__ndk1::__default_init_tag,std::__ndk1::__default_init_tag>
          (__compressed_pair<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,std::__ndk1::allocator<char>>
           *this,__default_init_tag *param_1,__default_init_tag *param_2)

{
  forward<std::__ndk1::__default_init_tag>((type *)param_1);
  __compressed_pair_elem<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,0,false>
  ::__compressed_pair_elem(this);
  forward<std::__ndk1::__default_init_tag>((type *)param_2);
  __compressed_pair_elem<std::__ndk1::allocator<char>,1,true>::__compressed_pair_elem(this);
  return;
}


// ==== 0011fd5c  length  size=20

/* std::__ndk1::char_traits<char>::length(char const*) */

void std::__ndk1::char_traits<char>::length(char *param_1)

{
  strlen(param_1);
  return;
}


// ==== 0011fd70  forward<std::__ndk1::__default_init_tag>  size=4

/* std::__ndk1::__default_init_tag&&
   std::__ndk1::forward<std::__ndk1::__default_init_tag>(std::__ndk1::remove_reference<std::__ndk1::__default_init_tag>::type&)
    */

__default_init_tag * std::__ndk1::forward<std::__ndk1::__default_init_tag>(type *param_1)

{
  return (__default_init_tag *)param_1;
}


// ==== 0011fd74  __compressed_pair_elem  size=4

/* std::__ndk1::__compressed_pair_elem<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >::__rep, 0,
   false>::__compressed_pair_elem(std::__ndk1::__default_init_tag) */

void std::__ndk1::
     __compressed_pair_elem<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__rep,0,false>
     ::__compressed_pair_elem(void)

{
  return;
}


// ==== 0011fd78  __compressed_pair_elem  size=20

/* std::__ndk1::__compressed_pair_elem<std::__ndk1::allocator<char>, 1,
   true>::__compressed_pair_elem(std::__ndk1::__default_init_tag) */

void std::__ndk1::__compressed_pair_elem<std::__ndk1::allocator<char>,1,true>::
     __compressed_pair_elem(void)

{
  allocator<char>::allocator();
  return;
}


// ==== 0011fd8c  allocator  size=20

/* std::__ndk1::allocator<char>::allocator() */

void std::__ndk1::allocator<char>::allocator(void)

{
  __non_trivial_if<true,std::__ndk1::allocator<char>>::__non_trivial_if();
  return;
}


// ==== 0011fda0  __non_trivial_if  size=4

/* std::__ndk1::__non_trivial_if<true, std::__ndk1::allocator<char> >::__non_trivial_if() */

void std::__ndk1::__non_trivial_if<true,std::__ndk1::allocator<char>>::__non_trivial_if(void)

{
  return;
}


// ==== 0011fda4  __throw_length_error  size=60

/* std::__ndk1::__throw_length_error(char const*) */

void std::__ndk1::__throw_length_error(char *param_1)

{
  length_error *this;
  
  this = (length_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0011fdc0 to 0011fdc7 has its CatchHandler @ 0011fde0 */
  length_error::length_error(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141008,PTR__invalid_argument_00141010);
}


// ==== 0011fdf4  length_error  size=48

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined **)this = PTR_vtable_00141018 + 0x10;
  return;
}


// ==== 0011fe24  InitJni  size=68

/* NativeJava::JavaBase::InitJni(_JNIEnv*) */

void NativeJava::JavaBase::InitJni(_JNIEnv *param_1)

{
  if (param_1 == (_JNIEnv *)0x0) {
                    /* WARNING: Subroutine does not return */
    FatalError("JavaBase::InitJni() called with null JNIEnv!");
  }
  if ((DAT_00142428 != (_JNIEnv *)0x0) && (DAT_00142428 != param_1)) {
                    /* WARNING: Subroutine does not return */
    FatalError("JavaBase::InitJni() called twice with a different JNIEnv!");
  }
  DAT_00142428 = param_1;
  return;
}


// ==== 0011fe68  FatalError  size=124

/* NativeJava::FatalError(char const*, ...) */

void NativeJava::FatalError(char *param_1,...)

{
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  puStack_50 = auStack_a0;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffc8;
  local_98 = in_x1;
  uStack_90 = in_x2;
  local_88 = in_x3;
  uStack_80 = in_x4;
  local_78 = in_x5;
  uStack_70 = in_x6;
  local_68 = in_x7;
  local_60 = (undefined1 *)register0x00000008;
  __android_log_vprint(6,"NativeJava",param_1,&local_60);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011fee4  ShutdownJni  size=12

/* NativeJava::JavaBase::ShutdownJni() */

void NativeJava::JavaBase::ShutdownJni(void)

{
  DAT_00142428 = 0;
  return;
}


// ==== 0011fef0  PushLocalFrame  size=36

/* NativeJava::JavaBase::PushLocalFrame(int) */

void NativeJava::JavaBase::PushLocalFrame(int param_1)

{
  _JNIEnv::PushLocalFrame((int)DAT_00142428);
  return;
}


// ==== 0011ff14  PushLocalFrame  size=28

/* _JNIEnv::PushLocalFrame(int) */

void _JNIEnv::PushLocalFrame(int param_1)

{
  (**(code **)(*(long *)(ulong)(uint)param_1 + 0x98))();
  return;
}


// ==== 0011ff30  PopLocalFrame  size=36

/* NativeJava::JavaBase::PopLocalFrame(_jobject*) */

void NativeJava::JavaBase::PopLocalFrame(_jobject *param_1)

{
  _JNIEnv::PopLocalFrame(DAT_00142428);
  return;
}


// ==== 0011ff54  PopLocalFrame  size=28

/* _JNIEnv::PopLocalFrame(_jobject*) */

void _JNIEnv::PopLocalFrame(_jobject *param_1)

{
  (**(code **)(*(long *)param_1 + 0xa0))();
  return;
}


// ==== 0011ff70  ExceptionCheck  size=28

/* NativeJava::JavaBase::ExceptionCheck() */

void NativeJava::JavaBase::ExceptionCheck(void)

{
  _JNIEnv::ExceptionCheck(DAT_00142428);
  return;
}


// ==== 0011ff8c  ExceptionCheck  size=28

/* _JNIEnv::ExceptionCheck() */

void __thiscall _JNIEnv::ExceptionCheck(_JNIEnv *this)

{
  (**(code **)(*(long *)this + 0x720))();
  return;
}


// ==== 0011ffa8  ExceptionDescribe  size=28

/* NativeJava::JavaBase::ExceptionDescribe() */

void NativeJava::JavaBase::ExceptionDescribe(void)

{
  _JNIEnv::ExceptionDescribe(DAT_00142428);
  return;
}


// ==== 0011ffc4  ExceptionDescribe  size=28

/* _JNIEnv::ExceptionDescribe() */

void __thiscall _JNIEnv::ExceptionDescribe(_JNIEnv *this)

{
  (**(code **)(*(long *)this + 0x80))();
  return;
}


// ==== 0011ffe0  ExceptionClear  size=28

/* NativeJava::JavaBase::ExceptionClear() */

void NativeJava::JavaBase::ExceptionClear(void)

{
  _JNIEnv::ExceptionClear(DAT_00142428);
  return;
}


// ==== 0011fffc  ExceptionClear  size=28

/* _JNIEnv::ExceptionClear() */

void __thiscall _JNIEnv::ExceptionClear(_JNIEnv *this)

{
  (**(code **)(*(long *)this + 0x88))();
  return;
}


// ==== 00120018  GetMethodID  size=84

/* NativeJava::JavaBase::GetMethodID(_jclass*, char const*, char const*) */

void NativeJava::JavaBase::GetMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = _JNIEnv::GetMethodID(DAT_00142428,(char *)param_1,param_2);
  if (lVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("GetMethodID(\"%s\", \"%s\") failed to locate Method!",param_2,param_3);
}


// ==== 0012006c  GetMethodID  size=28

/* _JNIEnv::GetMethodID(_jclass*, char const*, char const*) */

void _JNIEnv::GetMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  (**(code **)(*(long *)param_1 + 0x108))();
  return;
}


// ==== 00120088  GetStaticMethodID  size=84

/* NativeJava::JavaBase::GetStaticMethodID(_jclass*, char const*, char const*) */

void NativeJava::JavaBase::GetStaticMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = _JNIEnv::GetStaticMethodID(DAT_00142428,(char *)param_1,param_2);
  if (lVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("GetStaticMethodID(\"%s\", \"%s\") failed to locate Method!",param_2,param_3);
}


// ==== 001200dc  GetObjectClass  size=36

/* NativeJava::JavaBase::GetObjectClass(_jobject*) */

void NativeJava::JavaBase::GetObjectClass(_jobject *param_1)

{
  _JNIEnv::GetObjectClass(DAT_00142428);
  return;
}


// ==== 00120100  GetObjectClass  size=28

/* _JNIEnv::GetObjectClass(_jobject*) */

void _JNIEnv::GetObjectClass(_jobject *param_1)

{
  (**(code **)(*(long *)param_1 + 0xf8))();
  return;
}


// ==== 0012011c  FindClass  size=68

/* NativeJava::JavaBase::FindClass(char const*) */

void NativeJava::JavaBase::FindClass(char *param_1)

{
  long lVar1;
  
  lVar1 = _JNIEnv::FindClass(DAT_00142428);
  if (lVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("FindClass(\"%s\") failed to locate Class!",param_1);
}


// ==== 00120160  FindClass  size=28

/* _JNIEnv::FindClass(char const*) */

void _JNIEnv::FindClass(char *param_1)

{
  (**(code **)(*(long *)param_1 + 0x30))();
  return;
}


// ==== 0012017c  NewGlobalRef  size=36

/* NativeJava::JavaBase::NewGlobalRef(_jobject*) */

void NativeJava::JavaBase::NewGlobalRef(_jobject *param_1)

{
  _JNIEnv::NewGlobalRef(DAT_00142428);
  return;
}


// ==== 001201a0  NewGlobalRef  size=28

/* _JNIEnv::NewGlobalRef(_jobject*) */

void _JNIEnv::NewGlobalRef(_jobject *param_1)

{
  (**(code **)(*(long *)param_1 + 0xa8))();
  return;
}


// ==== 001201bc  DeleteGlobalRef  size=36

/* NativeJava::JavaBase::DeleteGlobalRef(_jobject*) */

void NativeJava::JavaBase::DeleteGlobalRef(_jobject *param_1)

{
  _JNIEnv::DeleteGlobalRef(DAT_00142428);
  return;
}


// ==== 001201e0  DeleteGlobalRef  size=28

/* _JNIEnv::DeleteGlobalRef(_jobject*) */

void _JNIEnv::DeleteGlobalRef(_jobject *param_1)

{
  (**(code **)(*(long *)param_1 + 0xb0))();
  return;
}


// ==== 001201fc  DeleteLocalRef  size=36

/* NativeJava::JavaBase::DeleteLocalRef(_jobject*) */

void NativeJava::JavaBase::DeleteLocalRef(_jobject *param_1)

{
  _JNIEnv::DeleteLocalRef(DAT_00142428);
  return;
}


// ==== 00120220  DeleteLocalRef  size=28

/* _JNIEnv::DeleteLocalRef(_jobject*) */

void _JNIEnv::DeleteLocalRef(_jobject *param_1)

{
  (**(code **)(*(long *)param_1 + 0xb8))();
  return;
}


// ==== 0012023c  NewStringUTF  size=36

/* NativeJava::JavaBase::NewStringUTF(char const*) */

void NativeJava::JavaBase::NewStringUTF(char *param_1)

{
  _JNIEnv::NewStringUTF(DAT_00142428);
  return;
}


// ==== 00120260  NewStringUTF  size=28

/* _JNIEnv::NewStringUTF(char const*) */

void _JNIEnv::NewStringUTF(char *param_1)

{
  (**(code **)(*(long *)param_1 + 0x538))();
  return;
}


// ==== 0012027c  CallObjectMethod  size=124

/* NativeJava::JavaBase::CallObjectMethod(_jobject*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallObjectMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd0;
  local_80 = in_x2;
  uStack_78 = in_x3;
  local_70 = in_x4;
  uStack_68 = in_x5;
  local_60 = in_x6;
  uStack_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  _JNIEnv::CallObjectMethodV(DAT_00142428,param_1,param_2,&local_50);
  return;
}


// ==== 001202f8  CallObjectMethodV  size=48

/* _JNIEnv::CallObjectMethodV(_jobject*, _jmethodID*, std::__va_list) */

void _JNIEnv::CallObjectMethodV(long *param_1)

{
  (**(code **)(*param_1 + 0x118))();
  return;
}


// ==== 00120328  CallStaticObjectMethod  size=124

/* NativeJava::JavaBase::CallStaticObjectMethod(_jclass*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallStaticObjectMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd0;
  local_80 = in_x2;
  uStack_78 = in_x3;
  local_70 = in_x4;
  uStack_68 = in_x5;
  local_60 = in_x6;
  uStack_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  _JNIEnv::CallStaticObjectMethodV(DAT_00142428,param_1,param_2,&local_50);
  return;
}


// ==== 001203a4  CallStaticObjectMethodV  size=48

/* _JNIEnv::CallStaticObjectMethodV(_jclass*, _jmethodID*, std::__va_list) */

void _JNIEnv::CallStaticObjectMethodV(long *param_1)

{
  (**(code **)(*param_1 + 0x398))();
  return;
}


// ==== 001203d4  ScopedEnv  size=24

/* NativeJava::ScopedEnv::ScopedEnv(_JNIEnv*) */

void __thiscall NativeJava::ScopedEnv::ScopedEnv(ScopedEnv *this,_JNIEnv *param_1)

{
  JavaBase::InitJni(param_1);
  return;
}


// ==== 001203ec  ~ScopedEnv  size=20

/* NativeJava::ScopedEnv::~ScopedEnv() */

void __thiscall NativeJava::ScopedEnv::~ScopedEnv(ScopedEnv *this)

{
  JavaBase::ShutdownJni();
  return;
}


// ==== 00120400  ScopedFrame  size=24

/* NativeJava::ScopedFrame::ScopedFrame(int) */

void __thiscall NativeJava::ScopedFrame::ScopedFrame(ScopedFrame *this,int param_1)

{
  JavaBase::PushLocalFrame(param_1);
  return;
}


// ==== 00120418  ~ScopedFrame  size=44

/* NativeJava::ScopedFrame::~ScopedFrame() */

void __thiscall NativeJava::ScopedFrame::~ScopedFrame(ScopedFrame *this)

{
  ulong uVar1;
  
                    /* try { // try from 00120420 to 0012043b has its CatchHandler @ 00120444 */
  uVar1 = HandleExceptions();
  if ((uVar1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FatalError("ScopedFrame: Uncaught exception");
  }
  JavaBase::PopLocalFrame((_jobject *)0x0);
  return;
}


// ==== 00120448  HandleExceptions  size=56

/* NativeJava::ScopedFrame::HandleExceptions() */

bool NativeJava::ScopedFrame::HandleExceptions(void)

{
  char cVar1;
  
  cVar1 = JavaBase::ExceptionCheck();
  if (cVar1 != '\0') {
    JavaBase::ExceptionDescribe();
    JavaBase::ExceptionClear();
  }
  return cVar1 != '\0';
}


// ==== 00120480  LocalClassRef  size=8

/* NativeJava::LocalClassRef::LocalClassRef(_jclass*) */

void __thiscall NativeJava::LocalClassRef::LocalClassRef(LocalClassRef *this,_jclass *param_1)

{
  *(_jclass **)this = param_1;
  return;
}


// ==== 00120488  LocalClassRef  size=44

/* NativeJava::LocalClassRef::LocalClassRef(char const*) */

void __thiscall NativeJava::LocalClassRef::LocalClassRef(LocalClassRef *this,char *param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)this = 0;
  uVar1 = JavaBase::FindClass(param_1);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001204b4  ~LocalClassRef  size=28

/* NativeJava::LocalClassRef::~LocalClassRef() */

void __thiscall NativeJava::LocalClassRef::~LocalClassRef(LocalClassRef *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 001204c4 to 001204c7 has its CatchHandler @ 001204d0 */
    JavaBase::DeleteLocalRef(*(_jobject **)this);
  }
  return;
}


// ==== 001204d4  operator.cast.to._jclass*  size=8

/* NativeJava::LocalClassRef::operator _jclass*() const */

_jclass * __thiscall NativeJava::LocalClassRef::operator_cast_to__jclass_(LocalClassRef *this)

{
  return *(_jclass **)this;
}


// ==== 001204dc  operator.cast.to._jobject*  size=8

/* NativeJava::LocalClassRef::operator _jobject*() const */

_jobject * __thiscall NativeJava::LocalClassRef::operator_cast_to__jobject_(LocalClassRef *this)

{
  return *(_jobject **)this;
}


// ==== 001204e4  operator.cast.to._jobject*  size=8

/* NativeJava::ObjectRefBase::operator _jobject*() const */

_jobject * __thiscall NativeJava::ObjectRefBase::operator_cast_to__jobject_(ObjectRefBase *this)

{
  return *(_jobject **)this;
}


// ==== 001204ec  ObjectRefBase  size=8

/* NativeJava::ObjectRefBase::ObjectRefBase() */

void __thiscall NativeJava::ObjectRefBase::ObjectRefBase(ObjectRefBase *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 001204f4  String  size=68

/* NativeJava::String::String(char const*) */

void __thiscall NativeJava::String::String(String *this,char *param_1)

{
  _jobject *p_Var1;
  LocalObjectRef<NativeJava::String> aLStack_8 [8];
  
  p_Var1 = (_jobject *)JavaBase::NewStringUTF(param_1);
  LocalObjectRef<NativeJava::String>::LocalObjectRef(aLStack_8,p_Var1);
                    /* try { // try from 00120518 to 00120523 has its CatchHandler @ 00120538 */
  Object<NativeJava::String>::Object((Object<NativeJava::String> *)this,(LocalObjectRef *)aLStack_8)
  ;
  LocalObjectRef<NativeJava::String>::~LocalObjectRef(aLStack_8);
  return;
}


// ==== 0012054c  LocalObjectRef  size=40

/* NativeJava::LocalObjectRef<NativeJava::String>::LocalObjectRef(_jobject*) */

void __thiscall
NativeJava::LocalObjectRef<NativeJava::String>::LocalObjectRef
          (LocalObjectRef<NativeJava::String> *this,_jobject *param_1)

{
  ObjectRef<NativeJava::String>::ObjectRef((ObjectRef<NativeJava::String> *)this);
  *(_jobject **)this = param_1;
  return;
}


// ==== 00120574  Object  size=108

/* NativeJava::Object<NativeJava::String>::Object(NativeJava::LocalObjectRef<NativeJava::String>
   const&) */

void __thiscall
NativeJava::Object<NativeJava::String>::Object
          (Object<NativeJava::String> *this,LocalObjectRef *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  p_Var1 = ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)param_1);
  GlobalObjectRef<NativeJava::String>::GlobalObjectRef
            ((GlobalObjectRef<NativeJava::String> *)this,p_Var1);
  *(undefined8 *)(this + 8) = 0;
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 001205a8 to 001205af has its CatchHandler @ 001205f0 */
    p_Var2 = (_jclass *)JavaBase::GetObjectClass(*(_jobject **)this);
    LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
    p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
                    /* try { // try from 001205c0 to 001205c3 has its CatchHandler @ 001205e0 */
    uVar3 = JavaBase::NewGlobalRef(p_Var1);
    *(undefined8 *)(this + 8) = uVar3;
    LocalClassRef::~LocalClassRef(aLStack_28);
  }
  return;
}


// ==== 00120604  ~LocalObjectRef  size=52

/* NativeJava::LocalObjectRef<NativeJava::String>::~LocalObjectRef() */

void __thiscall
NativeJava::LocalObjectRef<NativeJava::String>::~LocalObjectRef
          (LocalObjectRef<NativeJava::String> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0012061c to 0012061f has its CatchHandler @ 00120638 */
    JavaBase::DeleteLocalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0012064c  ObjectRef  size=20

/* NativeJava::ObjectRef<NativeJava::String>::ObjectRef() */

void __thiscall
NativeJava::ObjectRef<NativeJava::String>::ObjectRef(ObjectRef<NativeJava::String> *this)

{
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 00120660  ~ObjectRefBase  size=36

/* NativeJava::ObjectRefBase::~ObjectRefBase() */

void __thiscall NativeJava::ObjectRefBase::~ObjectRefBase(ObjectRefBase *this)

{
  if (*(long *)this != 0) {
                    /* try { // try from 00120670 to 0012067b has its CatchHandler @ 00120684 */
                    /* WARNING: Subroutine does not return */
    FatalError("ObjectRef did clean itself up properly!");
  }
  return;
}


// ==== 00120688  GlobalObjectRef  size=52

/* NativeJava::GlobalObjectRef<NativeJava::String>::GlobalObjectRef(_jobject*) */

void __thiscall
NativeJava::GlobalObjectRef<NativeJava::String>::GlobalObjectRef
          (GlobalObjectRef<NativeJava::String> *this,_jobject *param_1)

{
  undefined8 uVar1;
  
  ObjectRef<NativeJava::String>::ObjectRef((ObjectRef<NativeJava::String> *)this);
  if (param_1 != (_jobject *)0x0) {
                    /* try { // try from 001206a4 to 001206ab has its CatchHandler @ 001206bc */
    uVar1 = JavaBase::NewGlobalRef(param_1);
    *(undefined8 *)this = uVar1;
  }
  return;
}


// ==== 001206d0  __throw_bad_alloc  size=44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_alloc() */

void std::__throw_bad_alloc(void)

{
  bad_alloc *this;
  
  this = (bad_alloc *)__cxa_allocate_exception(8);
  bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141020,PTR__bad_alloc_00141028);
}


// ==== 001206fc  operator.new  size=88

/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  code *pcVar2;
  bad_alloc *this;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141020,PTR__bad_alloc_00141028);
}


// ==== 00120754  operator.new  size=16

/* operator new(unsigned long, std::nothrow_t const&) */

void * operator_new(ulong param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
                    /* try { // try from 00120758 to 0012075b has its CatchHandler @ 00120764 */
  pvVar1 = operator_new(param_1);
  return pvVar1;
}


// ==== 00120778  operator.new[]  size=4

/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  code *pcVar2;
  bad_alloc *this;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141020,PTR__bad_alloc_00141028);
}


// ==== 0012077c  operator.new[]  size=16

/* operator new[](unsigned long, std::nothrow_t const&) */

void * operator_new__(ulong param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
                    /* try { // try from 00120780 to 00120783 has its CatchHandler @ 0012078c */
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}


// ==== 001207a0  operator.delete  size=4

/* operator delete(void*) */

void operator_delete(void *param_1)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207a4  operator.delete  size=4

/* operator delete(void*, std::nothrow_t const&) */

void operator_delete(void *param_1,nothrow_t *param_2)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207a8  operator.delete  size=4

/* operator delete(void*, unsigned long) */

void operator_delete(void *param_1,ulong param_2)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207ac  operator.delete[]  size=4

/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207b0  operator.delete[]  size=4

/* operator delete[](void*, std::nothrow_t const&) */

void operator_delete__(void *param_1,nothrow_t *param_2)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207b4  operator.delete[]  size=4

/* operator delete[](void*, unsigned long) */

void operator_delete__(void *param_1,ulong param_2)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001207b8  operator.new  size=124

/* operator new(unsigned long, std::align_val_t) */

void * operator_new(size_t param_1,size_t param_2)

{
  code *pcVar1;
  bad_alloc *this;
  void *local_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  if (param_2 < 9) {
    param_2 = 8;
  }
  while( true ) {
    local_18 = (void *)0x0;
    posix_memalign(&local_18,param_2,param_1);
    if (local_18 != (void *)0x0) {
      return local_18;
    }
    pcVar1 = (code *)std::get_new_handler();
    if (pcVar1 == (code *)0x0) break;
    (*pcVar1)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141020,PTR__bad_alloc_00141028);
}


// ==== 00120834  operator.new  size=16

/* operator new(unsigned long, std::align_val_t, std::nothrow_t const&) */

void * operator_new(void)

{
  void *pvVar1;
  
                    /* try { // try from 00120838 to 0012083b has its CatchHandler @ 00120844 */
  pvVar1 = operator_new();
  return pvVar1;
}


// ==== 00120858  operator.new[]  size=4

/* operator new[](unsigned long, std::align_val_t) */

void * operator_new__(size_t param_1,size_t param_2)

{
  code *pcVar1;
  bad_alloc *this;
  void *pvStack_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  if (param_2 < 9) {
    param_2 = 8;
  }
  while( true ) {
    pvStack_18 = (void *)0x0;
    posix_memalign(&pvStack_18,param_2,param_1);
    if (pvStack_18 != (void *)0x0) {
      return pvStack_18;
    }
    pcVar1 = (code *)std::get_new_handler();
    if (pcVar1 == (code *)0x0) break;
    (*pcVar1)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141020,PTR__bad_alloc_00141028);
}


// ==== 0012085c  operator.new[]  size=16

/* operator new[](unsigned long, std::align_val_t, std::nothrow_t const&) */

void * operator_new__(void)

{
  void *pvVar1;
  
                    /* try { // try from 00120860 to 00120863 has its CatchHandler @ 0012086c */
  pvVar1 = operator_new__();
  return pvVar1;
}


// ==== 00120880  operator.delete  size=4

/* operator delete(void*, std::align_val_t) */

void operator_delete(void)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00120884  operator.delete  size=4

/* operator delete(void*, std::align_val_t, std::nothrow_t const&) */

void operator_delete(void)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00120888  operator.delete  size=8

/* operator delete(void*, unsigned long, std::align_val_t) */

void operator_delete(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  operator_delete(param_1,param_3);
  return;
}


// ==== 00120890  operator.delete[]  size=4

/* operator delete[](void*, std::align_val_t) */

void operator_delete__(void)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00120894  operator.delete[]  size=4

/* operator delete[](void*, std::align_val_t, std::nothrow_t const&) */

void operator_delete__(void)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00120898  operator.delete[]  size=8

/* operator delete[](void*, unsigned long, std::align_val_t) */

void operator_delete__(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  operator_delete__(param_1,param_3);
  return;
}


// ==== 001208a0  logic_error  size=116

/* std::logic_error::logic_error(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall std::logic_error::logic_error(logic_error *this,basic_string *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  basic_string *__s;
  
  *(undefined **)this = PTR_vtable_00141030 + 0x10;
  __s = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 001208e0 to 001208e3 has its CatchHandler @ 00120914 */
  psVar2 = (size_t *)operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 00120928  logic_error  size=104

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  
  *(undefined **)this = PTR_vtable_00141030 + 0x10;
  sVar1 = strlen(param_1);
                    /* try { // try from 0012095c to 0012095f has its CatchHandler @ 00120990 */
  psVar2 = (size_t *)operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_1,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 001209a4  logic_error  size=48

/* std::logic_error::logic_error(std::logic_error const&) */

void __thiscall std::logic_error::logic_error(logic_error *this,logic_error *param_1)

{
  long lVar1;
  
  *(undefined **)this = PTR_vtable_00141030 + 0x10;
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(this + 8) = lVar1;
  __aarch64_ldadd4_acq_rel(1,lVar1 + -8);
  return;
}


// ==== 001209d4  operator=  size=80

/* std::logic_error::TEMPNAMEPLACEHOLDERVALUE(std::logic_error const&) */

logic_error * __thiscall std::logic_error::operator=(logic_error *this,logic_error *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(this + 8);
  *(long *)(this + 8) = lVar2;
  __aarch64_ldadd4_acq_rel(1,lVar2 + -8);
  iVar1 = __aarch64_ldadd4_acq_rel(0xffffffff,lVar3 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar3 + -0x18));
  }
  return this;
}


// ==== 00120a24  runtime_error  size=116

/* std::runtime_error::runtime_error(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,basic_string *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  basic_string *__s;
  
  *(undefined **)this = PTR_vtable_00141038 + 0x10;
  __s = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 00120a64 to 00120a67 has its CatchHandler @ 00120a98 */
  psVar2 = (size_t *)operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 00120aac  runtime_error  size=104

/* std::runtime_error::runtime_error(char const*) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,char *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  
  *(undefined **)this = PTR_vtable_00141038 + 0x10;
  sVar1 = strlen(param_1);
                    /* try { // try from 00120ae0 to 00120ae3 has its CatchHandler @ 00120b14 */
  psVar2 = (size_t *)operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_1,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 00120b28  runtime_error  size=48

/* std::runtime_error::runtime_error(std::runtime_error const&) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,runtime_error *param_1)

{
  long lVar1;
  
  *(undefined **)this = PTR_vtable_00141038 + 0x10;
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(this + 8) = lVar1;
  __aarch64_ldadd4_acq_rel(1,lVar1 + -8);
  return;
}


// ==== 00120b58  operator=  size=80

/* std::runtime_error::TEMPNAMEPLACEHOLDERVALUE(std::runtime_error const&) */

runtime_error * __thiscall std::runtime_error::operator=(runtime_error *this,runtime_error *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(this + 8);
  *(long *)(this + 8) = lVar2;
  __aarch64_ldadd4_acq_rel(1,lVar2 + -8);
  iVar1 = __aarch64_ldadd4_acq_rel(0xffffffff,lVar3 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar3 + -0x18));
  }
  return this;
}


// ==== 00120ba8  __throw_length_error  size=16

/* std::__ndk1::__basic_string_common<true>::__throw_length_error() const */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  __ndk1::__throw_length_error("basic_string");
}


// ==== 00120bb8  __throw_out_of_range  size=16

/* std::__ndk1::__basic_string_common<true>::__throw_out_of_range() const */

void std::__ndk1::__basic_string_common<true>::__throw_out_of_range(void)

{
                    /* WARNING: Subroutine does not return */
  __ndk1::__throw_out_of_range("basic_string");
}


// ==== 00120bc8  __throw_out_of_range  size=56

/* std::__ndk1::__throw_out_of_range(char const*) */

void std::__ndk1::__throw_out_of_range(char *param_1)

{
  out_of_range *this;
  
  this = (out_of_range *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00120be0 to 00120be7 has its CatchHandler @ 00120c00 */
  out_of_range::out_of_range(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00120c14  replace  size=432

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  long lVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest_00;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong __n_00;
  ulong uVar6;
  
  bVar3 = *this;
  uVar2 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar4 = uVar2 - param_1;
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  __n_00 = uVar4;
  if (param_2 <= uVar4) {
    __n_00 = param_2;
  }
  uVar6 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar6 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((__n_00 - uVar2) + uVar6 < param_4) {
    __grow_by_and_replace
              (this,uVar6,(uVar2 + param_4) - (__n_00 + uVar6),uVar2,param_1,__n_00,param_4,param_3)
    ;
    return this;
  }
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)bVar3 & 1) == 0) {
    pbVar5 = this + 1;
  }
  uVar6 = param_4;
  if ((__n_00 == param_4) || (__n = uVar4 - __n_00, uVar6 = __n_00, __n == 0)) {
LAB_00120d68:
    __n = param_4;
    param_4 = __n;
    if (__n == 0) goto LAB_00120d7c;
    __dest_00 = pbVar5 + param_1;
  }
  else {
    __dest = pbVar5 + param_1;
    if (__n_00 <= param_4) {
      if ((__dest < param_3) && (param_3 < pbVar5 + uVar2)) {
        if (param_3 < __dest + __n_00) {
          if (__n_00 != 0) {
            memmove(__dest,param_3,__n_00);
          }
          param_1 = __n_00 + param_1;
          param_3 = param_3 + param_4;
          param_4 = param_4 - __n_00;
          __n_00 = 0;
        }
        else {
          param_3 = param_3 + (param_4 - __n_00);
        }
      }
      memmove(pbVar5 + param_4 + param_1,pbVar5 + __n_00 + param_1,__n);
      uVar6 = __n_00;
      goto LAB_00120d68;
    }
    if (param_4 != 0) {
      memmove(__dest,param_3,param_4);
    }
    __dest_00 = __dest + param_4;
    param_3 = (char *)(__dest + __n_00);
  }
  memmove(__dest_00,param_3,__n);
LAB_00120d7c:
  lVar1 = (param_4 - uVar6) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar5[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return this;
}


// ==== 00120dc4  __grow_by_and_replace  size=304

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by_and_replace(unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long, unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by_and_replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
          char *param_7)

{
  long lVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar3;
  
  if (-param_1 - 0x12 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
  if (((byte)*this & 1) == 0) {
    __src = this + 1;
  }
  if (param_1 < 0x7fffffffffffffe7) {
    uVar2 = param_1 << 1;
    if (param_1 << 1 <= param_2 + param_1) {
      uVar2 = param_2 + param_1;
    }
    uVar3 = 0x17;
    if (0x16 < uVar2) {
      uVar3 = uVar2 + 0x10 & 0xfffffffffffffff0;
    }
  }
  else {
    uVar3 = 0xffffffffffffffef;
  }
  __dest = operator_new(uVar3);
  if (param_4 != 0) {
    memcpy(__dest,__src,param_4);
  }
  if (param_6 != 0) {
    memcpy((void *)((long)__dest + param_4),param_7,param_6);
  }
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
    memcpy((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,__n);
  }
  if (param_1 != 0x16) {
    operator_delete(__src);
  }
  lVar1 = param_6 + param_4 + __n;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar1;
  *(void **)(this + 0x10) = __dest;
  *(undefined1 *)((long)__dest + lVar1) = 0;
  return;
}


// ==== 00120ef4  rfind  size=192

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::rfind(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  long lVar6;
  long lVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  long lVar11;
  
  uVar4 = *(ulong *)(this + 8);
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar5 = this + 1;
    uVar4 = (ulong)((byte)*this >> 1);
  }
  uVar2 = uVar4;
  if (param_2 <= uVar4) {
    uVar2 = param_2;
  }
  uVar3 = uVar2 + param_3;
  if (uVar4 - uVar2 <= param_3) {
    uVar3 = uVar4;
  }
  pbVar1 = pbVar5 + uVar3;
  pbVar8 = pbVar1;
  if ((param_3 != 0) && ((long)param_3 <= (long)uVar3)) {
    pbVar10 = pbVar1;
    while (pbVar9 = pbVar10, pbVar5 + (param_3 - 1) != pbVar9) {
      pbVar10 = pbVar9 + -1;
      if (*pbVar10 ==
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + (param_3 - 1))) {
        lVar11 = 0;
        do {
          if (1 - param_3 == lVar11) {
            pbVar8 = pbVar10 + (1 - param_3);
            goto LAB_00120fa0;
          }
          lVar7 = lVar11 + -2;
          lVar6 = lVar11 + (param_3 - 2);
          lVar11 = lVar11 + -1;
        } while (pbVar9[lVar7] ==
                 *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  (param_1 + lVar6));
      }
    }
  }
LAB_00120fa0:
  lVar11 = (long)pbVar8 - (long)pbVar5;
  if (pbVar8 == pbVar1 && param_3 != 0) {
    lVar11 = -1;
  }
  return lVar11;
}


// ==== 00120fb4  __init  size=136

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(char const*, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar1;
  
  if (param_3 < 0xfffffffffffffff0) {
    if (param_3 < 0x17) {
      __dest = this + 1;
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(uVar1);
      *(ulong *)(this + 8) = param_2;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x10) = __dest;
      *(ulong *)this = uVar1 | 1;
    }
    if (param_2 != 0) {
      memcpy(__dest,param_1,param_2);
    }
    __dest[param_2] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 0012103c  basic_string  size=40

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::basic_string(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_string(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
            basic_string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((byte)*param_1 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    return;
  }
  __init_copy_ctor_external(this,*(char **)(param_1 + 0x10),*(ulong *)(param_1 + 8));
  return;
}


// ==== 00121064  __init_copy_ctor_external  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init_copy_ctor_external(char const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__init_copy_ctor_external
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar1;
  
  if (param_2 < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)param_2 << 1,0);
  }
  else {
    if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error();
    }
    uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
    __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             operator_new(uVar1);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,param_2 + 1);
  return;
}


// ==== 001210e0  replace  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
  replace(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 00121128  basic_string  size=40

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::basic_string(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::allocator<char> const&) */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1,allocator *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((byte)*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)param_1 = uVar1;
    return;
  }
  __init_copy_ctor_external
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1,*(char **)(param_2 + 0x10),*(ulong *)(param_2 + 8));
  return;
}


// ==== 00121150  find_last_not_of  size=116

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_last_not_of(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_last_not_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *this,char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  void *pvVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  if (param_2 < uVar3) {
    uVar3 = param_2 + 1;
  }
  while( true ) {
    uVar3 = uVar3 - 1;
    if (uVar3 == 0xffffffffffffffff) {
      return 0xffffffffffffffff;
    }
    if (param_3 == 0) break;
    pvVar2 = memchr(param_1,(uint)(byte)pbVar1[uVar3],param_3);
    if (pvVar2 == (void *)0x0) {
      return uVar3;
    }
  }
  return uVar3;
}


// ==== 001211c4  ~basic_string  size=20

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::~basic_string() */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
~basic_string(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 001211d8  find_first_not_of  size=120

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_first_not_of(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_first_not_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *this,char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  void *pvVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  long lVar5;
  
  uVar1 = *(ulong *)(this + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  lVar5 = uVar1 - param_2;
  if (param_2 <= uVar1 && lVar5 != 0) {
    pbVar4 = pbVar2 + param_2;
    if (param_3 == 0) {
LAB_0012123c:
      return (long)pbVar4 - (long)pbVar2;
    }
    do {
      pvVar3 = memchr(param_1,(uint)(byte)*pbVar4,param_3);
      if (pvVar3 == (void *)0x0) goto LAB_0012123c;
      lVar5 = lVar5 + -1;
      pbVar4 = pbVar4 + 1;
    } while (lVar5 != 0);
  }
  return -1;
}


// ==== 00121250  insert  size=252

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    if (param_2 != 0) {
      uVar3 = 0x16;
      if (((byte)bVar4 & 1) != 0) {
        uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
      }
      if (uVar3 - uVar2 < param_2) {
        __grow_by(this,uVar3,(uVar2 + param_2) - uVar3,uVar2,param_1,0,param_2);
        pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **
                  )(this + 0x10);
      }
      else {
        pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **
                  )(this + 0x10);
        if (((byte)bVar4 & 1) == 0) {
          pbVar5 = this + 1;
        }
        if (uVar2 - param_1 != 0) {
          memmove(pbVar5 + param_1 + param_2,pbVar5 + param_1,uVar2 - param_1);
        }
      }
      memset(pbVar5 + param_1,(uint)(byte)param_3,param_2);
      lVar1 = uVar2 + param_2;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      pbVar5[lVar1] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 0012134c  __grow_by  size=256

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar2;
  
  if (-param_1 - 0x11 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
  if (((byte)*this & 1) == 0) {
    __src = this + 1;
  }
  if (param_1 < 0x7fffffffffffffe7) {
    uVar1 = param_1 << 1;
    if (param_1 << 1 <= param_2 + param_1) {
      uVar1 = param_2 + param_1;
    }
    uVar2 = 0x17;
    if (0x16 < uVar1) {
      uVar2 = uVar1 + 0x10 & 0xfffffffffffffff0;
    }
  }
  else {
    uVar2 = 0xffffffffffffffef;
  }
  __dest = operator_new(uVar2);
  if (param_4 != 0) {
    memcpy(__dest,__src,param_4);
  }
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
    memcpy((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,__n);
  }
  if (param_1 != 0x16) {
    operator_delete(__src);
  }
  *(void **)(this + 0x10) = __dest;
  *(ulong *)this = uVar2 | 1;
  return;
}


// ==== 0012144c  operator=  size=48

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         char param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2;
  }
  else {
    pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    *(undefined8 *)(this + 8) = 1;
  }
  *pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)param_1;
  pbVar1[1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 0012147c  __init  size=132

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(char const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar1;
  
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_2 < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 == 0) goto LAB_001214e4;
  }
  else {
    uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
    __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             operator_new(uVar1);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,param_2);
LAB_001214e4:
  __dest[param_2] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 00121500  at  size=60

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::at(unsigned long) const */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::at
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 < uVar1) {
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar2 & 1) == 0) {
      pbVar3 = this + 1;
    }
    return pbVar3 + param_1;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 0012153c  insert  size=272

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char *param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    uVar3 = 0x16;
    if (((byte)bVar4 & 1) != 0) {
      uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar3 - uVar2 < param_3) {
      __grow_by_and_replace(this,uVar3,(uVar2 + param_3) - uVar3,uVar2,param_1,0,param_3,param_2);
    }
    else if (param_3 != 0) {
      pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if (((byte)bVar4 & 1) == 0) {
        pbVar5 = this + 1;
      }
      if (uVar2 - param_1 != 0) {
        __src = pbVar5 + param_1;
        uVar3 = param_3;
        if (pbVar5 + uVar2 <= param_2 || param_2 < __src) {
          uVar3 = 0;
        }
        param_2 = param_2 + uVar3;
        memmove(__src + param_3,__src,uVar2 - param_1);
      }
      memmove(pbVar5 + param_1,param_2,param_3);
      lVar1 = uVar2 + param_3;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      pbVar5[lVar1] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 0012164c  find_first_of  size=112

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_first_of(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_first_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
             char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  long lVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
  uVar6 = *(ulong *)(this + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar2 = this + 1;
    uVar6 = (ulong)((byte)*this >> 1);
  }
  lVar3 = -1;
  if ((param_2 < uVar6) && (param_3 != 0)) {
    pbVar4 = pbVar2 + param_2;
    pbVar1 = pbVar2 + uVar6;
    do {
      uVar6 = param_3;
      pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_1;
      do {
        pbVar5 = pbVar4;
        if (*pbVar4 == *pbVar7) goto LAB_001216ac;
        uVar6 = uVar6 - 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar6 != 0);
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar1;
    } while (pbVar4 != pbVar1);
LAB_001216ac:
    lVar3 = (long)pbVar5 - (long)pbVar2;
    if (pbVar5 == pbVar1) {
      lVar3 = -1;
    }
  }
  return lVar3;
}


// ==== 001216bc  replace  size=284

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,ulong param_3,char param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar6 = uVar2 - param_1;
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar3 = uVar6;
  if (param_2 <= uVar6) {
    uVar3 = param_2;
  }
  uVar4 = 0x16;
  if (((byte)bVar5 & 1) != 0) {
    uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar3 - uVar2) + uVar4 < param_3) {
    __grow_by(this,uVar4,(uVar2 + param_3) - (uVar3 + uVar4),uVar2,param_1,uVar3,param_3);
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  else {
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar5 & 1) == 0) {
      pbVar7 = this + 1;
    }
    if ((uVar3 != param_3) && (uVar6 - uVar3 != 0)) {
      memmove(pbVar7 + param_3 + param_1,pbVar7 + uVar3 + param_1,uVar6 - uVar3);
    }
    if (param_3 == 0) goto LAB_00121794;
  }
  memset(pbVar7 + param_1,(uint)(byte)param_4,param_3);
LAB_00121794:
  lVar1 = (param_3 - uVar3) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar7[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return this;
}


// ==== 001217d8  assign  size=4

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::assign(char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  
  bVar3 = *this;
  uVar1 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_2) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by_and_replace(this,uVar1,param_2 - uVar1,uVar2,0,uVar2,param_2,param_1);
  }
  else {
    __dest = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      __dest = this + 1;
    }
    if (param_2 != 0) {
      memmove(__dest,param_1,param_2);
    }
    __dest[param_2] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      *(ulong *)(this + 8) = param_2;
    }
  }
  return this;
}


// ==== 001217dc  __assign_external  size=180

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__assign_external(char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__assign_external(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  
  bVar3 = *this;
  uVar1 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_2) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by_and_replace(this,uVar1,param_2 - uVar1,uVar2,0,uVar2,param_2,param_1);
  }
  else {
    __dest = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      __dest = this + 1;
    }
    if (param_2 != 0) {
      memmove(__dest,param_1,param_2);
    }
    __dest[param_2] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      *(ulong *)(this + 8) = param_2;
    }
  }
  return this;
}


// ==== 00121890  reserve  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  ulong uVar4;
  
  if (0xffffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  bVar3 = *this;
  uVar1 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_1) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    if (uVar2 <= param_1) {
      uVar2 = param_1;
    }
    uVar4 = (uVar2 + 0x10 & 0xfffffffffffffff0) - 1;
    if (uVar2 < 0x17) {
      uVar4 = 0x16;
    }
    if (uVar4 != uVar1) {
      __shrink_or_extend(this,uVar4);
      return;
    }
  }
  return;
}


// ==== 0012190c  __shrink_or_extend  size=220

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__shrink_or_extend(unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__shrink_or_extend(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                   *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  byte bVar4;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 == 0x16) {
    __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             (this + 0x10);
    __dest = this + 1;
    bVar4 = 1;
  }
  else {
    uVar2 = 0x16;
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar2 < param_1) {
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(param_1 + 1);
    }
    else {
                    /* try { // try from 0012197c to 0012197f has its CatchHandler @ 001219e8 */
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(param_1 + 1);
    }
    __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             (this + 0x10);
    bVar4 = (byte)bVar3 & 1;
    if (((byte)bVar3 & 1) == 0) {
      __src = this + 1;
    }
  }
  if (uVar1 != 0xffffffffffffffff) {
    memcpy(__dest,__src,uVar1 + 1);
  }
  if (bVar4 != 0) {
    operator_delete(__src);
  }
  if (param_1 == 0x16) {
    *this = SUB41((int)uVar1 << 1,0);
  }
  else {
    *(ulong *)this = param_1 + 1 | 1;
    *(ulong *)(this + 8) = uVar1;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
  }
  return;
}


// ==== 00121a00  append  size=196

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::append(char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar3 = *this;
  uVar2 = (ulong)((byte)bVar3 >> 1);
  uVar4 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar4 - uVar2 < param_2) {
    __grow_by_and_replace(this,uVar4,(uVar2 + param_2) - uVar4,uVar2,uVar2,0,param_2,param_1);
  }
  else if (param_2 != 0) {
    pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar5 = this + 1;
    }
    memcpy(pbVar5 + uVar2,param_1,param_2);
    lVar1 = uVar2 + param_2;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    pbVar5[lVar1] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  }
  return this;
}


// ==== 00121ac4  assign  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::assign(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string *pbVar4;
  
  bVar3 = *param_1;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar1) {
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    uVar2 = uVar1 - param_2;
    if (param_3 <= uVar1 - param_2) {
      uVar2 = param_3;
    }
    if (((byte)bVar3 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    __assign_external(this,(char *)(pbVar4 + param_2),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00121b0c  copy  size=92

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::copy(char*, unsigned long, unsigned long) const */

size_t __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::copy
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_3 <= uVar1) {
    __n = uVar1 - param_3;
    if (param_2 <= uVar1 - param_3) {
      __n = param_2;
    }
    if (__n != 0) {
      pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar3 = this + 1;
      }
      memcpy(param_1,pbVar3 + param_3,__n);
    }
    return __n;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00121b68  basic_string  size=184

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::basic_string(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long, std::__ndk1::allocator<char>
   const&) */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
  ulong uVar1;
  allocator *__n;
  byte bVar2;
  long lVar3;
  basic_string *__dest;
  
  bVar2 = *(byte *)param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  lVar3 = *(long *)(param_2 + 0x10);
  if ((bVar2 & 1) == 0) {
    lVar3 = param_2 + 1;
  }
  __n = (allocator *)(uVar1 - param_3);
  if (param_4 <= (allocator *)(uVar1 - param_3)) {
    __n = param_4;
  }
  if ((allocator *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < (allocator *)0x17) {
    __dest = param_1 + 1;
    *param_1 = SUB41((int)__n << 1,0);
    if (__n == (allocator *)0x0) goto LAB_00121bfc;
  }
  else {
    __dest = (basic_string *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
    *(allocator **)(param_1 + 8) = __n;
    *(basic_string **)(param_1 + 0x10) = __dest;
    *(ulong *)param_1 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
  }
  memcpy(__dest,(void *)(lVar3 + param_3),(size_t)__n);
LAB_00121bfc:
  __dest[(long)__n] = (basic_string)0x0;
  return;
}


// ==== 00121c20  find  size=92

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find(char, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  size_t __n;
  void *pvVar3;
  long lVar4;
  
  uVar1 = *(ulong *)(this + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  __n = uVar1 - param_2;
  if (uVar1 < param_2 || __n == 0) {
    lVar4 = -1;
  }
  else {
    if (__n == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = memchr(pbVar2 + param_2,(uint)(byte)param_1,__n);
    }
    lVar4 = (long)pvVar3 - (long)pbVar2;
    if (pvVar3 == (void *)0x0) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 00121c7c  __init  size=132

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(unsigned long, char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s;
  ulong uVar1;
  
  if (0xffffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_1 < 0x17) {
    __s = this + 1;
    *this = SUB41((int)param_1 << 1,0);
    if (param_1 == 0) goto LAB_00121ce4;
  }
  else {
    uVar1 = param_1 + 0x10 & 0xfffffffffffffff0;
    __s = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          operator_new(uVar1);
    *(ulong *)(this + 8) = param_1;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar1 | 1;
  }
  memset(__s,(uint)(byte)param_2,param_1);
LAB_00121ce4:
  __s[param_1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0
  ;
  return;
}


// ==== 00121d00  insert  size=56

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  insert(this,param_1,param_2,sVar1);
  return;
}


// ==== 00121d38  find_last_of  size=116

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_last_of(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_last_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
            char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  void *pvVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  if (param_3 == 0) {
LAB_00121d94:
    uVar3 = 0xffffffffffffffff;
  }
  else {
    if (param_2 < uVar3) {
      uVar3 = param_2 + 1;
    }
    do {
      if (uVar3 == 0) goto LAB_00121d94;
      pvVar2 = memchr(param_1,(uint)(byte)pbVar1[uVar3 - 1],param_3);
      uVar3 = uVar3 - 1;
    } while (pvVar2 == (void *)0x0);
  }
  return uVar3;
}


// ==== 00121dac  push_back  size=160

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::push_back(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
push_back(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         char param_1)

{
  byte bVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 0x16) {
      uVar4 = 0x16;
      uVar2 = 0x16;
LAB_00121df0:
      __grow_by(this,uVar2,1,uVar2,uVar2,0,0);
      if (((byte)*this & 1) != 0) goto LAB_00121e24;
    }
    pbVar3 = this + 1;
    *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
            ((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_00121df0;
LAB_00121e24:
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    *(ulong *)(this + 8) = uVar4 + 1;
  }
  pbVar3[uVar4] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)param_1;
  (pbVar3 + uVar4)[1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 00121e4c  append  size=196

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::append(unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  if (param_1 != 0) {
    uVar4 = *(ulong *)this;
    uVar2 = (ulong)((byte)*this >> 1);
    uVar3 = 0x16;
    if (((byte)*this & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
      uVar3 = (uVar4 & 0xfffffffffffffffe) - 1;
    }
    lVar1 = uVar2 + param_1;
    if (uVar3 - uVar2 < param_1) {
      __grow_by(this,uVar3,lVar1 - uVar3,uVar2,uVar2,0,0);
      uVar4 = (ulong)(byte)*this;
    }
    pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if ((uVar4 & 1) == 0) {
      pbVar5 = this + 1;
    }
    memset(pbVar5 + uVar2,(uint)(byte)param_2,param_1);
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    pbVar5[lVar1] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  }
  return this;
}


// ==== 00121f10  rfind  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::rfind(char, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char param_1,ulong param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  if (uVar3 != 0) {
    if (param_2 < uVar3) {
      uVar3 = param_2 + 1;
    }
    while (uVar3 != 0) {
      lVar2 = uVar3 - 1;
      uVar3 = uVar3 - 1;
      if (pbVar1[lVar2] ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)param_1) {
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}


// ==== 00121f58  assign  size=184

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::assign(unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s;
  
  uVar3 = *(ulong *)this;
  bVar2 = *this;
  uVar1 = 0x16;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_1) {
    uVar3 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar3 = *(ulong *)(this + 8);
    }
    __grow_by(this,uVar1,param_1 - uVar1,uVar3,0,uVar3,0);
    uVar3 = (ulong)(byte)*this;
  }
  __s = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x10);
  if ((uVar3 & 1) == 0) {
    __s = this + 1;
  }
  if (param_1 != 0) {
    memset(__s,(uint)(byte)param_2,param_1);
  }
  __s[param_1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0
  ;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)param_1 << 1,0);
  }
  else {
    *(ulong *)(this + 8) = param_1;
  }
  return this;
}


// ==== 00122010  erase  size=112

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::erase(unsigned long, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::erase
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar1) {
    if (param_2 == 0xffffffffffffffff) {
      if (((byte)bVar2 & 1) == 0) {
        this[param_1 + 1] =
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
        *this = SUB41((int)param_1 << 1,0);
      }
      else {
        *(undefined1 *)(*(long *)(this + 0x10) + param_1) = 0;
        *(ulong *)(this + 8) = param_1;
      }
    }
    else {
      __erase_external_with_move(this,param_1,param_2);
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00122080  __erase_external_with_move  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__erase_external_with_move(unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__erase_external_with_move
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_2 != 0) {
    bVar4 = *this;
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    bVar5 = ((byte)bVar4 & 1) != 0;
    uVar1 = (ulong)((byte)bVar4 >> 1);
    if (bVar5) {
      uVar1 = *(ulong *)(this + 8);
    }
    uVar6 = uVar1 - param_1;
    if (!bVar5) {
      pbVar3 = this + 1;
    }
    uVar2 = uVar6;
    if (param_2 <= uVar6) {
      uVar2 = param_2;
    }
    if (uVar6 - uVar2 != 0) {
      memmove(pbVar3 + param_1,pbVar3 + param_1 + uVar2,uVar6 - uVar2);
      bVar4 = *this;
    }
    lVar7 = uVar1 - uVar2;
    if (((byte)bVar4 & 1) == 0) {
      *this = SUB41((int)lVar7 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar7;
    }
    pbVar3[lVar7] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  }
  return;
}


// ==== 001220fc  append  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string *pbVar4;
  
  bVar3 = *param_1;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar1) {
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    uVar2 = uVar1 - param_2;
    if (param_3 <= uVar1 - param_2) {
      uVar2 = param_3;
    }
    append(this,(char *)(pbVar4 + param_2),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00122140  compare  size=60

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(char const*) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
                    /* try { // try from 0012215c to 0012216f has its CatchHandler @ 0012217c */
  compare(this,0,0xffffffffffffffff,param_1,sVar1);
  return;
}


// ==== 00122180  compare  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, char const*, unsigned long) const */

uint __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  uint uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if ((uVar1 < param_1) || (param_4 == 0xffffffffffffffff)) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar2 = uVar1 - param_1;
  if (param_2 <= uVar1 - param_1) {
    uVar2 = param_2;
  }
  __n = param_4;
  if (uVar2 <= param_4) {
    __n = uVar2;
  }
  if (__n != 0) {
    pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar5 = this + 1;
    }
    uVar4 = memcmp(pbVar5 + param_1,param_3,__n);
    if (uVar4 != 0) {
      return uVar4;
    }
  }
  uVar4 = (uint)(param_4 < uVar2);
  if (uVar2 < param_4) {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


// ==== 001221fc  compare  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, char const*) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
  compare(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 00122244  at  size=60

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::at(unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::at
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 < uVar1) {
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar2 & 1) == 0) {
      pbVar3 = this + 1;
    }
    return pbVar3 + param_1;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00122280  assign  size=48

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::assign(char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  __assign_external(this,param_1,sVar1);
  return;
}


// ==== 001222b0  find  size=196

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  byte bVar4;
  int iVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  
  uVar2 = *(ulong *)(this + 8);
  pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar3 = this + 1;
    uVar2 = (ulong)((byte)*this >> 1);
  }
  if (uVar2 < param_2) {
    param_2 = 0xffffffffffffffff;
  }
  else if (param_3 != 0) {
    pbVar6 = pbVar3 + param_2;
    pbVar1 = pbVar3 + uVar2;
    lVar7 = (long)pbVar1 - (long)pbVar6;
    pbVar8 = pbVar1;
    if ((long)param_3 <= lVar7) {
      bVar4 = *param_1;
      do {
        pbVar8 = pbVar1;
        if (((0xfffffffffffffffe < lVar7 - param_3) ||
            (pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)memchr(pbVar6,(uint)bVar4,(lVar7 - param_3) + 1),
            pbVar6 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)0x0)) ||
           (iVar5 = memcmp(pbVar6,param_1,param_3), pbVar8 = pbVar6, iVar5 == 0)) break;
        pbVar6 = pbVar6 + 1;
        lVar7 = (long)pbVar1 - (long)pbVar6;
        pbVar8 = pbVar1;
      } while ((long)param_3 <= lVar7);
    }
    param_2 = (long)pbVar8 - (long)pbVar3;
    if (pbVar8 == pbVar1) {
      param_2 = 0xffffffffffffffff;
    }
  }
  return param_2;
}


// ==== 00122374  compare  size=148

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long, unsigned
   long) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_20;
  ulong uStack_18;
  
  bVar3 = *param_3;
  bVar4 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    local_20 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
    pbVar5 = *(basic_string **)(param_3 + 0x10);
    if (((byte)bVar4 & 1) == 0) {
      local_20 = this + 1;
    }
    local_20 = local_20 + param_1;
    uStack_18 = uVar2 - param_1;
    if (param_2 <= uVar2 - param_1) {
      uStack_18 = param_2;
    }
    if (param_4 <= uVar1) {
      if (((byte)bVar3 & 1) == 0) {
        pbVar5 = param_3 + 1;
      }
      uVar2 = uVar1 - param_4;
      if (param_5 <= uVar1 - param_4) {
        uVar2 = param_5;
      }
      basic_string_view<char,std::__ndk1::char_traits<char>>::compare
                (&local_20,pbVar5 + param_4,uVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_out_of_range("string_view::substr");
}


// ==== 00122408  operator=  size=80

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         basic_string *param_1)

{
  ulong uVar1;
  basic_string *pbVar2;
  basic_string bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (this != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1) {
    bVar3 = *param_1;
    if (((byte)*this & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
      pbVar2 = *(basic_string **)(param_1 + 0x10);
      if (((byte)bVar3 & 1) == 0) {
        pbVar2 = param_1 + 1;
        uVar1 = (ulong)((byte)bVar3 >> 1);
      }
      __assign_no_alias<false>(this,(char *)pbVar2,uVar1);
      return;
    }
    if (((byte)bVar3 & 1) != 0) {
      __assign_no_alias<true>(this,*(char **)(param_1 + 0x10),*(ulong *)(param_1 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)this = uVar4;
  }
  return;
}


// ==== 00122458  __assign_no_alias<true>  size=116

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__assign_no_alias<true>(char const*, unsigned long) */

basic_string * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__assign_no_alias<true>
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  if (param_2 < 0x16 || param_2 - 0x16 == 0) {
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 != 0) {
      memcpy(this + 1,param_1,param_2);
    }
    this[param_2 + 1] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  }
  else {
    __grow_by_and_replace
              (this,0x16,param_2 - 0x16,(ulong)((byte)*this >> 1),0,(ulong)((byte)*this >> 1),
               param_2,param_1);
  }
  return (basic_string *)this;
}


// ==== 001224cc  __assign_no_alias<false>  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__assign_no_alias<false>(char const*, unsigned long) */

basic_string * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__assign_no_alias<false>
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  ulong uVar1;
  void *__dest;
  
  uVar1 = *(ulong *)this & 0xfffffffffffffffe;
  if (param_2 < uVar1) {
    __dest = *(void **)(this + 0x10);
    *(ulong *)(this + 8) = param_2;
    if (param_2 != 0) {
      memcpy(__dest,param_1,param_2);
    }
    *(undefined1 *)((long)__dest + param_2) = 0;
  }
  else {
    __grow_by_and_replace
              (this,uVar1 - 1,(param_2 - uVar1) + 1,*(ulong *)(this + 8),0,*(ulong *)(this + 8),
               param_2,param_1);
  }
  return (basic_string *)this;
}


// ==== 00122548  append  size=48

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::append(char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  append(this,param_1,sVar1);
  return;
}


// ==== 00122578  replace  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long, unsigned
   long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string *pbVar4;
  
  bVar3 = *param_3;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  if (param_4 <= uVar1) {
    pbVar4 = *(basic_string **)(param_3 + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    uVar2 = uVar1 - param_4;
    if (param_5 <= uVar1 - param_4) {
      uVar2 = param_5;
    }
    replace(this,param_1,param_2,(char *)(pbVar4 + param_4),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 001225bc  insert  size=208

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(std::__ndk1::__wrap_iter<char const*>, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          long param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  bool bVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  ulong uVar7;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  bVar5 = ((byte)*this & 1) != 0;
  if (!bVar5) {
    pbVar6 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  uVar2 = 0x16;
  if (bVar5) {
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  uVar7 = param_2 - (long)pbVar6;
  if (uVar2 == uVar3) {
    __grow_by(this,uVar3,1,uVar3,uVar7,0,1);
    pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  else if (uVar3 - uVar7 != 0) {
    memmove(pbVar6 + uVar7 + 1,pbVar6 + uVar7,uVar3 - uVar7);
  }
  lVar1 = uVar3 + 1;
  pbVar6[uVar7] = param_3;
  pbVar6[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar6 = this + 1;
  if (((byte)bVar4 & 1) != 0) {
    pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  return pbVar6 + uVar7;
}


// ==== 0012268c  resize  size=76

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::resize(unsigned long, char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_1) {
    append(this,param_1 - uVar1,param_2);
    return;
  }
  if (((byte)bVar2 & 1) == 0) {
    this[param_1 + 1] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    *this = SUB41((int)param_1 << 1,0);
    return;
  }
  *(undefined1 *)(*(long *)(this + 0x10) + param_1) = 0;
  *(ulong *)(this + 8) = param_1;
  return;
}


// ==== 001226d8  insert  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,basic_string *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string *pbVar4;
  
  bVar3 = *param_2;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (param_3 <= uVar1) {
    pbVar4 = *(basic_string **)(param_2 + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    uVar2 = uVar1 - param_3;
    if (param_4 <= uVar1 - param_3) {
      uVar2 = param_4;
    }
    insert(this,param_1,(char *)(pbVar4 + param_3),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 0012271c  replace  size=436

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, wchar_t const*, unsigned
   long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  ulong uVar5;
  size_t __n;
  ulong uVar6;
  ulong uVar7;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar5 = uVar2 - param_1;
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar6 = uVar5;
  if (param_2 <= uVar5) {
    uVar6 = param_2;
  }
  uVar7 = 4;
  if (((byte)bVar4 & 1) != 0) {
    uVar7 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar6 - uVar2) + uVar7 < param_4) {
    __grow_by_and_replace
              (this,uVar7,(uVar2 + param_4) - (uVar6 + uVar7),uVar2,param_1,uVar6,param_4,param_3);
    return this;
  }
  pbVar3 = this + 4;
  if (((byte)bVar4 & 1) != 0) {
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  uVar7 = param_4;
  if ((uVar6 != param_4) && (__n = uVar5 - uVar6, uVar7 = uVar6, __n != 0)) {
    __s1 = pbVar3 + param_1 * 4;
    if (param_4 < uVar6) {
      if (param_4 != 0) {
                    /* try { // try from 001227f0 to 001227ff has its CatchHandler @ 001228d0 */
        wmemmove((wchar_t *)__s1,param_3,param_4);
      }
                    /* try { // try from 00122808 to 0012280f has its CatchHandler @ 001228d8 */
      wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + uVar6 * 4),__n);
      goto LAB_00122888;
    }
    if ((__s1 < param_3) && (param_3 < pbVar3 + uVar2 * 4)) {
      if (param_3 < __s1 + uVar6 * 4) {
        char_traits<wchar_t>::move((wchar_t *)__s1,param_3,uVar6);
        param_1 = uVar6 + param_1;
        param_3 = param_3 + param_4;
        param_4 = param_4 - uVar6;
        uVar6 = 0;
      }
      else {
        param_3 = param_3 + (param_4 - uVar6);
      }
    }
                    /* try { // try from 0012286c to 00122873 has its CatchHandler @ 001228d4 */
    wmemmove((wchar_t *)(pbVar3 + param_4 * 4 + param_1 * 4),
             (wchar_t *)(pbVar3 + uVar6 * 4 + param_1 * 4),__n);
    uVar7 = uVar6;
  }
  uVar6 = uVar7;
  if (param_4 != 0) {
                    /* try { // try from 0012287c to 00122887 has its CatchHandler @ 001228dc */
    wmemmove((wchar_t *)(pbVar3 + param_1 * 4),param_3,param_4);
  }
LAB_00122888:
  lVar1 = (param_4 - uVar6) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
  return this;
}


// ==== 001228e0  move  size=20

/* std::__ndk1::char_traits<wchar_t>::move(wchar_t*, wchar_t const*, unsigned long) */

void std::__ndk1::char_traits<wchar_t>::move(wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  if (param_3 != 0) {
                    /* try { // try from 001228e8 to 001228eb has its CatchHandler @ 001228f4 */
    wmemmove(param_1,param_2,param_3);
  }
  return;
}


// ==== 001228f8  __grow_by_and_replace  size=328

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by_and_replace(unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by_and_replace
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6
          ,wchar_t *param_7)

{
  long lVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar2;
  size_t __n;
  wchar_t *__s1;
  ulong uVar3;
  
  if (0x3fffffffffffffee - param_1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_1 < 0x1fffffffffffffe7) {
    uVar2 = param_1 << 1;
    if (param_1 << 1 <= param_2 + param_1) {
      uVar2 = param_2 + param_1;
    }
    uVar3 = 5;
    if (4 < uVar2) {
      uVar3 = uVar2 + 4 & 0xfffffffffffffffc;
    }
    if (uVar3 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else {
    uVar3 = 0x3fffffffffffffef;
  }
  __s1 = (wchar_t *)operator_new(uVar3 << 2);
  if (param_4 != 0) {
                    /* try { // try from 001229b0 to 001229bf has its CatchHandler @ 00122a48 */
    wmemcpy(__s1,(wchar_t *)__s2,param_4);
  }
  if (param_6 != 0) {
                    /* try { // try from 001229c8 to 001229d3 has its CatchHandler @ 00122a44 */
    wmemcpy(__s1 + param_4,param_7,param_6);
  }
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
                    /* try { // try from 001229ec to 001229f3 has its CatchHandler @ 00122a40 */
    wmemcpy(__s1 + param_6 + param_4,(wchar_t *)(__s2 + (param_5 + param_4) * 4),__n);
  }
  if (param_1 != 4) {
    operator_delete(__s2);
  }
  lVar1 = param_6 + param_4 + __n;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar1;
  *(wchar_t **)(this + 0x10) = __s1;
  __s1[lVar1] = L'\0';
  return;
}


// ==== 00122a4c  rfind  size=204

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  long lVar7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar8;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  long lVar11;
  
  uVar2 = (ulong)((byte)*this >> 1);
  pbVar5 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  uVar3 = uVar2;
  if (param_2 <= uVar2) {
    uVar3 = param_2;
  }
  uVar4 = uVar3 + param_3;
  if (uVar2 - uVar3 <= param_3) {
    uVar4 = uVar2;
  }
  pbVar1 = pbVar5 + uVar4 * 4;
  pbVar8 = pbVar1;
  if ((param_3 != 0) && ((long)param_3 <= (long)uVar4)) {
    pbVar10 = pbVar1;
    while (pbVar9 = pbVar10, pbVar5 + (param_3 - 1) * 4 != pbVar9) {
      pbVar10 = pbVar9 + -4;
      if (*(wchar_t *)pbVar10 == param_1[param_3 - 1]) {
        lVar11 = 0;
        do {
          if (param_3 * -4 + 4 == lVar11) {
            pbVar8 = pbVar9 + lVar11 + -4;
            goto LAB_00122b00;
          }
          lVar7 = lVar11 + -8;
          lVar6 = lVar11 + param_3 * 4 + -8;
          lVar11 = lVar11 + -4;
        } while (*(int *)(pbVar9 + lVar7) == *(int *)((long)param_1 + lVar6));
      }
    }
  }
LAB_00122b00:
  lVar11 = (long)pbVar8 - (long)pbVar5 >> 2;
  if (pbVar8 == pbVar1 && param_3 != 0) {
    lVar11 = -1;
  }
  return lVar11;
}


// ==== 00122b18  __init  size=140

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (param_3 < 0x3ffffffffffffff0) {
    if (param_3 < 5) {
      __s1 = this + 4;
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      uVar1 = param_3 + 4 & 0xfffffffffffffffc;
      __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)operator_new(uVar1 << 2);
      *(ulong *)(this + 8) = param_2;
      *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
       (this + 0x10) = __s1;
      *(ulong *)this = uVar1 | 1;
    }
    if (param_2 != 0) {
                    /* try { // try from 00122b78 to 00122b87 has its CatchHandler @ 00122ba4 */
      wmemcpy((wchar_t *)__s1,param_1,param_2);
    }
    *(undefined4 *)(__s1 + param_2 * 4) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 00122ba8  basic_string  size=40

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::basic_string(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *this,basic_string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((byte)*param_1 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    return;
  }
  __init_copy_ctor_external(this,*(wchar_t **)(param_1 + 0x10),*(ulong *)(param_1 + 8));
  return;
}


// ==== 00122bd0  __init_copy_ctor_external  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init_copy_ctor_external(wchar_t const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init_copy_ctor_external
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,wchar_t *param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (param_2 < 5) {
    __s1 = this + 4;
    *this = SUB41((int)param_2 << 1,0);
  }
  else {
    if (0x3fffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error();
    }
    uVar1 = param_2 + 4 & 0xfffffffffffffffc;
    __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *)operator_new(uVar1 << 2);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s1;
    *(ulong *)this = uVar1 | 1;
  }
                    /* try { // try from 00122c2c to 00122c37 has its CatchHandler @ 00122c50 */
  wmemcpy((wchar_t *)__s1,param_1,param_2 + 1);
  return;
}


// ==== 00122c54  replace  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_3);
  replace(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 00122c9c  basic_string  size=40

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&,
   std::__ndk1::allocator<wchar_t> const&) */

void std::__ndk1::
     basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
     basic_string(basic_string *param_1,allocator *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((byte)*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)param_1 = uVar1;
    return;
  }
  __init_copy_ctor_external
            ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)param_1,*(wchar_t **)(param_2 + 0x10),*(ulong *)(param_2 + 8));
  return;
}


// ==== 00122cc4  find_last_not_of  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_not_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  long lVar4;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_2 < uVar2) {
    uVar2 = param_2 + 1;
  }
  lVar4 = uVar2 * 4;
  do {
    lVar4 = lVar4 + -4;
    if (lVar4 == -4) {
      return -1;
    }
  } while ((param_3 != 0) &&
          (pwVar3 = wmemchr(param_1,*(wchar_t *)(pbVar1 + lVar4),param_3), pwVar3 != (wchar_t *)0x0)
          );
  return lVar4 >> 2;
}


// ==== 00122d48  ~basic_string  size=20

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::~basic_string() */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::~basic_string(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *this)

{
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 00122d5c  find_first_not_of  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_not_of(wchar_t const*, unsigned long, unsigned
   long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  long lVar5;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_2 < uVar2) {
    pbVar4 = pbVar1 + param_2 * 4;
    if (param_3 == 0) {
LAB_00122dcc:
      return (long)pbVar4 - (long)pbVar1 >> 2;
    }
    lVar5 = uVar2 * 4 + param_2 * -4;
    do {
      pwVar3 = wmemchr(param_1,*(wchar_t *)pbVar4,param_3);
      if (pwVar3 == (wchar_t *)0x0) goto LAB_00122dcc;
      lVar5 = lVar5 + -4;
      pbVar4 = pbVar4 + 4;
    } while (lVar5 != 0);
  }
  return -1;
}


// ==== 00122de4  insert  size=256

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,ulong param_2,wchar_t param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    if (param_2 != 0) {
      uVar3 = 4;
      if (((byte)bVar4 & 1) != 0) {
        uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
      }
      if (uVar3 - uVar2 < param_2) {
        __grow_by(this,uVar3,(uVar2 + param_2) - uVar3,uVar2,param_1,0,param_2);
        pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      else {
        pbVar5 = this + 4;
        if (((byte)bVar4 & 1) != 0) {
          pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     **)(this + 0x10);
        }
        if (uVar2 - param_1 != 0) {
                    /* try { // try from 00122e90 to 00122e93 has its CatchHandler @ 00122ee4 */
          wmemmove((wchar_t *)(pbVar5 + param_1 * 4 + param_2 * 4),(wchar_t *)(pbVar5 + param_1 * 4)
                   ,uVar2 - param_1);
        }
      }
                    /* try { // try from 00122e98 to 00122ea3 has its CatchHandler @ 00122ee8 */
      wmemset((wchar_t *)(pbVar5 + param_1 * 4),param_3,param_2);
      lVar1 = uVar2 + param_2;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      *(undefined4 *)(pbVar5 + lVar1 * 4) = 0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00122eec  __grow_by  size=276

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by(unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
           ulong param_6)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar1;
  size_t __n;
  wchar_t *__s1;
  ulong uVar2;
  
  uVar2 = 0x3fffffffffffffef;
  if (0x3fffffffffffffef - param_1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_1 < 0x1fffffffffffffe7) {
    uVar1 = param_1 << 1;
    if (param_1 << 1 <= param_2 + param_1) {
      uVar1 = param_2 + param_1;
    }
    uVar2 = 5;
    if (4 < uVar1) {
      uVar2 = uVar1 + 4 & 0xfffffffffffffffc;
    }
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  __s1 = (wchar_t *)operator_new(uVar2 << 2);
  if (param_4 != 0) {
                    /* try { // try from 00122f8c to 00122f9b has its CatchHandler @ 00123004 */
    wmemcpy(__s1,(wchar_t *)__s2,param_4);
  }
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
                    /* try { // try from 00122fb4 to 00122fb7 has its CatchHandler @ 00123000 */
    wmemcpy(__s1 + param_6 + param_4,(wchar_t *)(__s2 + (param_5 + param_4) * 4),__n);
  }
  if (param_1 != 4) {
    operator_delete(__s2);
  }
  *(wchar_t **)(this + 0x10) = __s1;
  *(ulong *)this = uVar2 | 1;
  return;
}


// ==== 00123008  operator=  size=44

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,wchar_t param_1)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 4;
    *this = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            )0x2;
  }
  else {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    *(undefined8 *)(this + 8) = 1;
  }
  *(wchar_t *)pbVar1 = param_1;
  *(undefined4 *)(pbVar1 + 4) = 0;
  return;
}


// ==== 00123034  __init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (0x3fffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_2 < 5) {
    __s1 = this + 4;
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 == 0) goto LAB_001230a0;
  }
  else {
    uVar1 = param_2 + 4 & 0xfffffffffffffffc;
    __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *)operator_new(uVar1 << 2);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s1;
    *(ulong *)this = uVar1 | 1;
  }
                    /* try { // try from 00123090 to 0012309f has its CatchHandler @ 001230bc */
  wmemcpy((wchar_t *)__s1,param_1,param_2);
LAB_001230a0:
  *(undefined4 *)(__s1 + param_2 * 4) = 0;
  return;
}


// ==== 001230c0  at  size=64

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::at(unsigned long) const */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::at(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this,
    ulong param_1)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 < uVar1) {
    pbVar2 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    return pbVar2 + param_1 * 4;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00123100  insert  size=276

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t *param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    uVar4 = 4;
    if (((byte)bVar5 & 1) != 0) {
      uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar4 - uVar2 < param_3) {
      __grow_by_and_replace(this,uVar4,(uVar2 + param_3) - uVar4,uVar2,param_1,0,param_3,param_2);
    }
    else if (param_3 != 0) {
      pbVar3 = this + 4;
      if (((byte)bVar5 & 1) != 0) {
        pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      if (uVar2 - param_1 != 0) {
        __s2 = pbVar3 + param_1 * 4;
        uVar4 = param_3;
        if (pbVar3 + uVar2 * 4 <= param_2 || param_2 < __s2) {
          uVar4 = 0;
        }
                    /* try { // try from 001231bc to 001231bf has its CatchHandler @ 00123214 */
        wmemmove((wchar_t *)(__s2 + param_3 * 4),(wchar_t *)__s2,uVar2 - param_1);
        param_2 = param_2 + uVar4;
      }
                    /* try { // try from 001231c8 to 001231d3 has its CatchHandler @ 00123218 */
      wmemmove((wchar_t *)(pbVar3 + param_1 * 4),param_2,param_3);
      lVar1 = uVar2 + param_3;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 0012321c  find_first_of  size=124

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  long lVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar6;
  wchar_t *pwVar7;
  
  lVar4 = -1;
  uVar2 = (ulong)((byte)*this >> 1);
  pbVar3 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if ((param_2 < uVar2) && (param_3 != 0)) {
    pbVar5 = pbVar3 + param_2 * 4;
    pbVar1 = pbVar3 + uVar2 * 4;
    do {
      lVar4 = param_3 << 2;
      pwVar7 = param_1;
      do {
        pbVar6 = pbVar5;
        if (*(wchar_t *)pbVar5 == *pwVar7) goto LAB_00123284;
        lVar4 = lVar4 + -4;
        pwVar7 = pwVar7 + 1;
      } while (lVar4 != 0);
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar1;
    } while (pbVar5 != pbVar1);
LAB_00123284:
    lVar4 = (long)pbVar6 - (long)pbVar3 >> 2;
    if (pbVar6 == pbVar1) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 00123298  replace  size=288

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, unsigned long, wchar_t)
    */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,ulong param_3,wchar_t param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  ulong uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar6 = uVar2 - param_1;
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar3 = uVar6;
  if (param_2 <= uVar6) {
    uVar3 = param_2;
  }
  uVar4 = 4;
  if (((byte)bVar5 & 1) != 0) {
    uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar3 - uVar2) + uVar4 < param_3) {
    __grow_by(this,uVar4,(uVar2 + param_3) - (uVar3 + uVar4),uVar2,param_1,uVar3,param_3);
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  else {
    pbVar7 = this + 4;
    if (((byte)bVar5 & 1) != 0) {
      pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    if ((uVar3 != param_3) && (uVar6 - uVar3 != 0)) {
                    /* try { // try from 0012335c to 0012335f has its CatchHandler @ 001233b8 */
      wmemmove((wchar_t *)(pbVar7 + param_3 * 4 + param_1 * 4),
               (wchar_t *)(pbVar7 + uVar3 * 4 + param_1 * 4),uVar6 - uVar3);
    }
    if (param_3 == 0) goto LAB_00123374;
  }
                    /* try { // try from 00123368 to 00123373 has its CatchHandler @ 001233bc */
  wmemset((wchar_t *)(pbVar7 + param_1 * 4),param_4,param_3);
LAB_00123374:
  lVar1 = (param_3 - uVar3) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar7 + lVar1 * 4) = 0;
  return this;
}


// ==== 001233c0  assign  size=4

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = 4;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_2) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by_and_replace(this,uVar1,param_2 - uVar1,uVar2,0,uVar2,param_2,param_1);
  }
  else {
    __s1 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      __s1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    }
    if (param_2 != 0) {
      wmemmove((wchar_t *)__s1,param_1,param_2);
    }
    *(undefined4 *)(__s1 + param_2 * 4) = 0;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      *(ulong *)(this + 8) = param_2;
    }
  }
  return this;
}


// ==== 001233c4  __assign_external  size=184

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__assign_external(wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__assign_external(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = 4;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_2) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by_and_replace(this,uVar1,param_2 - uVar1,uVar2,0,uVar2,param_2,param_1);
  }
  else {
    __s1 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      __s1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    }
    if (param_2 != 0) {
                    /* try { // try from 00123440 to 0012344f has its CatchHandler @ 0012347c */
      wmemmove((wchar_t *)__s1,param_1,param_2);
    }
    *(undefined4 *)(__s1 + param_2 * 4) = 0;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      *(ulong *)(this + 8) = param_2;
    }
  }
  return this;
}


// ==== 00123480  reserve  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::reserve(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  ulong uVar4;
  
  if (0x3fffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  bVar3 = *this;
  uVar1 = 4;
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_1) {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    if (uVar2 <= param_1) {
      uVar2 = param_1;
    }
    uVar4 = (uVar2 + 4 & 0xfffffffffffffffc) - 1;
    if (uVar2 < 5) {
      uVar4 = 4;
    }
    if (uVar4 != uVar1) {
      __shrink_or_extend(this,uVar4);
      return;
    }
  }
  return;
}


// ==== 00123500  __shrink_or_extend  size=268

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__shrink_or_extend(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__shrink_or_extend
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  byte bVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 == 4) {
    __s1 = this + 4;
    bVar5 = 1;
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  else {
    uVar3 = 4;
    if (((byte)bVar4 & 1) != 0) {
      uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    uVar1 = param_1 + 1;
    if (uVar3 < param_1) {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error
                  ("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)operator_new(uVar1 * 4);
    }
    else {
      if (uVar1 >> 0x3e != 0) {
                    /* try { // try from 00123600 to 0012360b has its CatchHandler @ 00123610 */
                    /* WARNING: Subroutine does not return */
        __throw_length_error
                  ("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00123584 to 00123587 has its CatchHandler @ 00123610 */
      __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)operator_new(uVar1 * 4);
    }
    bVar5 = (byte)bVar4 & 1;
    __s2 = this + 4;
    if (((byte)bVar4 & 1) != 0) {
      __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    }
  }
  if (uVar2 != 0xffffffffffffffff) {
                    /* try { // try from 001235a4 to 001235af has its CatchHandler @ 0012360c */
    wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,uVar2 + 1);
  }
  if (bVar5 != 0) {
    operator_delete(__s2);
  }
  if (param_1 == 4) {
    *this = SUB41((int)uVar2 << 1,0);
  }
  else {
    *(ulong *)this = param_1 + 1 | 1;
    *(ulong *)(this + 8) = uVar2;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s1;
  }
  return;
}


// ==== 00123628  append  size=200

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  ulong uVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  uVar5 = 4;
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    uVar5 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar5 - uVar2 < param_2) {
    __grow_by_and_replace(this,uVar5,(uVar2 + param_2) - uVar5,uVar2,uVar2,0,param_2,param_1);
  }
  else if (param_2 != 0) {
    pbVar3 = this + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
                    /* try { // try from 001236b0 to 001236bb has its CatchHandler @ 001236f0 */
    wmemcpy((wchar_t *)(pbVar3 + uVar2 * 4),param_1,param_2);
    lVar1 = uVar2 + param_2;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
  }
  return this;
}


// ==== 001236f4  assign  size=76

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,basic_string *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  basic_string *pbVar3;
  basic_string bVar4;
  
  bVar4 = *param_1;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar1) {
    uVar2 = uVar1 - param_2;
    if (param_3 <= uVar1 - param_2) {
      uVar2 = param_3;
    }
    pbVar3 = param_1 + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar3 = *(basic_string **)(param_1 + 0x10);
    }
    __assign_external(this,(wchar_t *)(pbVar3 + param_2 * 4),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00123740  copy  size=96

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::copy(wchar_t*, unsigned long, unsigned long) const */

size_t __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::copy(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_3 <= uVar1) {
    __n = uVar1 - param_3;
    if (param_2 <= uVar1 - param_3) {
      __n = param_2;
    }
    if (__n != 0) {
      pbVar2 = this + 4;
      if (((byte)bVar3 & 1) != 0) {
        pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
                    /* try { // try from 00123780 to 0012378f has its CatchHandler @ 001237a0 */
      wmemcpy(param_1,(wchar_t *)(pbVar2 + param_3 * 4),__n);
    }
    return __n;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 001237a4  basic_string  size=192

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long, std::__ndk1::allocator<wchar_t> const&) */

void std::__ndk1::
     basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
     basic_string(basic_string *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
  ulong uVar1;
  long lVar2;
  allocator *__n;
  byte bVar3;
  basic_string *__s1;
  
  bVar3 = *(byte *)param_2;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  lVar2 = param_2 + 4;
  if ((bVar3 & 1) != 0) {
    lVar2 = *(long *)(param_2 + 0x10);
  }
  __n = (allocator *)(uVar1 - param_3);
  if (param_4 <= (allocator *)(uVar1 - param_3)) {
    __n = param_4;
  }
  if ((allocator *)0x3fffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < (allocator *)0x5) {
    __s1 = param_1 + 4;
    *param_1 = SUB41((int)__n << 1,0);
    if (__n == (allocator *)0x0) goto LAB_00123840;
  }
  else {
    __s1 = (basic_string *)operator_new(((ulong)(__n + 4) & 0xfffffffffffffffc) << 2);
    *(allocator **)(param_1 + 8) = __n;
    *(basic_string **)(param_1 + 0x10) = __s1;
    *(ulong *)param_1 = (ulong)(__n + 4) & 0xfffffffffffffffc | 1;
  }
                    /* try { // try from 00123834 to 0012383f has its CatchHandler @ 00123864 */
  wmemcpy((wchar_t *)__s1,(wchar_t *)(lVar2 + param_3 * 4),(size_t)__n);
LAB_00123840:
  *(undefined4 *)(__s1 + (long)__n * 4) = 0;
  return;
}


// ==== 00123868  find  size=96

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find(wchar_t, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  size_t __n;
  ulong uVar2;
  wchar_t *pwVar3;
  long lVar4;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  __n = uVar2 - param_2;
  if (uVar2 < param_2 || __n == 0) {
    lVar4 = -1;
  }
  else {
    if (__n == 0) {
      pwVar3 = (wchar_t *)0x0;
    }
    else {
      pwVar3 = wmemchr((wchar_t *)(pbVar1 + param_2 * 4),param_1,__n);
    }
    lVar4 = (long)pwVar3 - (long)pbVar1 >> 2;
    if (pwVar3 == (wchar_t *)0x0) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 001238c8  __init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s;
  ulong uVar1;
  
  if (0x3fffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_1 < 5) {
    __s = this + 4;
    *this = SUB41((int)param_1 << 1,0);
    if (param_1 == 0) goto LAB_00123934;
  }
  else {
    uVar1 = param_1 + 4 & 0xfffffffffffffffc;
    __s = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *
          )operator_new(uVar1 << 2);
    *(ulong *)(this + 8) = param_1;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar1 | 1;
  }
                    /* try { // try from 00123924 to 00123933 has its CatchHandler @ 00123950 */
  wmemset((wchar_t *)__s,param_2,param_1);
LAB_00123934:
  *(undefined4 *)(__s + param_1 * 4) = 0;
  return;
}


// ==== 00123954  insert  size=56

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t *param_2)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  insert(this,param_1,param_2,sVar1);
  return;
}


// ==== 0012398c  find_last_of  size=124

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  wchar_t *pwVar3;
  long lVar4;
  
  uVar1 = (ulong)((byte)*this >> 1);
  pbVar2 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
    pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if (param_3 == 0) {
LAB_001239f4:
    lVar4 = -1;
  }
  else {
    if (param_2 < uVar1) {
      uVar1 = param_2 + 1;
    }
    lVar4 = uVar1 << 2;
    do {
      if (lVar4 == 0) goto LAB_001239f4;
      pwVar3 = wmemchr(param_1,*(wchar_t *)(pbVar2 + lVar4 + -4),param_3);
      lVar4 = lVar4 + -4;
    } while (pwVar3 == (wchar_t *)0x0);
    lVar4 = lVar4 >> 2;
  }
  return lVar4;
}


// ==== 00123a08  push_back  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::push_back(wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::push_back(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,wchar_t param_1)

{
  byte bVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 4) {
      uVar4 = 4;
      uVar2 = 4;
LAB_00123a4c:
      __grow_by(this,uVar2,1,uVar2,uVar2,0,0);
      if (((byte)*this & 1) != 0) goto LAB_00123a80;
    }
    pbVar3 = this + 4;
    *this = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            )((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_00123a4c;
LAB_00123a80:
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    *(ulong *)(this + 8) = uVar4 + 1;
  }
  *(wchar_t *)(pbVar3 + uVar4 * 4) = param_1;
  *(undefined4 *)(pbVar3 + uVar4 * 4 + 4) = 0;
  return;
}


// ==== 00123aa4  append  size=196

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_1 != 0) {
    uVar5 = *(ulong *)this;
    uVar2 = (ulong)((byte)*this >> 1);
    uVar4 = 4;
    if (((byte)*this & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
      uVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
    }
    if (uVar4 - uVar2 < param_1) {
      __grow_by(this,uVar4,(uVar2 + param_1) - uVar4,uVar2,uVar2,0,0);
      uVar5 = (ulong)(byte)*this;
    }
    pbVar3 = this + 4;
    if ((uVar5 & 1) != 0) {
      pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
                    /* try { // try from 00123b28 to 00123b33 has its CatchHandler @ 00123b68 */
    wmemset((wchar_t *)(pbVar3 + uVar2 * 4),param_2,param_1);
    lVar1 = uVar2 + param_1;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
  }
  return this;
}


// ==== 00123b6c  rfind  size=84

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  if (uVar2 != 0) {
    if (param_2 < uVar2) {
      uVar2 = param_2 + 1;
    }
    lVar4 = uVar2 << 2;
    while (lVar4 != 0) {
      lVar3 = lVar4 + -4;
      lVar4 = lVar4 + -4;
      if (*(wchar_t *)(pbVar1 + lVar3) == param_1) {
        return lVar4 >> 2;
      }
    }
  }
  return -1;
}


// ==== 00123bc0  assign  size=188

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)this;
  bVar2 = *this;
  uVar1 = 4;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_1) {
    uVar3 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar3 = *(ulong *)(this + 8);
    }
    __grow_by(this,uVar1,param_1 - uVar1,uVar3,0,uVar3,0);
    uVar3 = (ulong)(byte)*this;
  }
  __s = this + 4;
  if ((uVar3 & 1) != 0) {
    __s = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            **)(this + 0x10);
  }
  if (param_1 != 0) {
                    /* try { // try from 00123c3c to 00123c4b has its CatchHandler @ 00123c7c */
    wmemset((wchar_t *)__s,param_2,param_1);
  }
  *(undefined4 *)(__s + param_1 * 4) = 0;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)param_1 << 1,0);
  }
  else {
    *(ulong *)(this + 8) = param_1;
  }
  return this;
}


// ==== 00123c80  erase  size=112

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::erase(unsigned long, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::erase(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar1) {
    if (param_2 == 0xffffffffffffffff) {
      if (((byte)bVar2 & 1) == 0) {
        *(undefined4 *)(this + param_1 * 4 + 4) = 0;
        *this = SUB41((int)param_1 << 1,0);
      }
      else {
        *(undefined4 *)(*(long *)(this + 0x10) + param_1 * 4) = 0;
        *(ulong *)(this + 8) = param_1;
      }
    }
    else {
      __erase_external_with_move(this,param_1,param_2);
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00123cf0  __erase_external_with_move  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__erase_external_with_move(unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__erase_external_with_move
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_2 != 0) {
    bVar4 = *this;
    bVar5 = ((byte)bVar4 & 1) != 0;
    uVar1 = (ulong)((byte)bVar4 >> 1);
    if (bVar5) {
      uVar1 = *(ulong *)(this + 8);
    }
    uVar6 = uVar1 - param_1;
    pbVar2 = this + 4;
    if (bVar5) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    uVar3 = uVar6;
    if (param_2 <= uVar6) {
      uVar3 = param_2;
    }
    if (uVar6 - uVar3 != 0) {
                    /* try { // try from 00123d3c to 00123d3f has its CatchHandler @ 00123d70 */
      wmemmove((wchar_t *)(pbVar2 + param_1 * 4),(wchar_t *)(pbVar2 + param_1 * 4 + uVar3 * 4),
               uVar6 - uVar3);
      bVar4 = *this;
    }
    lVar7 = uVar1 - uVar3;
    if (((byte)bVar4 & 1) == 0) {
      *this = SUB41((int)lVar7 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar7;
    }
    *(undefined4 *)(pbVar2 + lVar7 * 4) = 0;
  }
  return;
}


// ==== 00123d74  append  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,basic_string *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  
  bVar4 = *param_1;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar1) {
    pbVar2 = param_1 + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar2 = *(basic_string **)(param_1 + 0x10);
    }
    uVar3 = uVar1 - param_2;
    if (param_3 <= uVar1 - param_2) {
      uVar3 = param_3;
    }
    append(this,(wchar_t *)(pbVar2 + param_2 * 4),uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00123dbc  compare  size=60

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(wchar_t const*) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_1);
                    /* try { // try from 00123dd8 to 00123deb has its CatchHandler @ 00123df8 */
  compare(this,0,0xffffffffffffffff,param_1,sVar1);
  return;
}


// ==== 00123dfc  compare  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*, unsigned
   long) const */

uint __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  uint uVar5;
  
  bVar4 = *this;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if ((uVar1 < param_1) || (param_4 == 0xffffffffffffffff)) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar2 = uVar1 - param_1;
  if (param_2 <= uVar1 - param_1) {
    uVar2 = param_2;
  }
  __n = param_4;
  if (uVar2 <= param_4) {
    __n = uVar2;
  }
  if (__n != 0) {
    pbVar3 = this + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    uVar5 = wmemcmp((wchar_t *)(pbVar3 + param_1 * 4),param_3,__n);
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  uVar5 = (uint)(param_4 < uVar2);
  if (uVar2 < param_4) {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


// ==== 00123e7c  compare  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_3);
  compare(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 00123ec4  at  size=64

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::at(unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::at(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this,
    ulong param_1)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 < uVar1) {
    pbVar2 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    return pbVar2 + param_1 * 4;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00123f04  assign  size=48

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_1);
  __assign_external(this,param_1,sVar1);
  return;
}


// ==== 00123f34  find  size=212

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find(wchar_t const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  wchar_t __c;
  ulong uVar3;
  int iVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
  pbVar2 = this + 4;
  uVar3 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar3 = *(ulong *)(this + 8);
  }
  if (uVar3 < param_2) {
    param_2 = 0xffffffffffffffff;
  }
  else if (param_3 != 0) {
    pbVar5 = pbVar2 + param_2 * 4;
    pbVar1 = pbVar2 + uVar3 * 4;
    lVar6 = (long)pbVar1 - (long)pbVar5 >> 2;
    pbVar7 = pbVar1;
    if ((long)param_3 <= lVar6) {
      __c = *param_1;
      do {
        pbVar7 = pbVar1;
        if (((0xfffffffffffffffe < lVar6 - param_3) ||
            (pbVar5 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)wmemchr((wchar_t *)pbVar5,__c,(lVar6 - param_3) + 1),
            pbVar5 == (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)0x0)) ||
           (iVar4 = wmemcmp((wchar_t *)pbVar5,param_1,param_3), pbVar7 = pbVar5, iVar4 == 0)) break;
        pbVar5 = pbVar5 + 4;
        lVar6 = (long)pbVar1 - (long)pbVar5 >> 2;
        pbVar7 = pbVar1;
      } while ((long)param_3 <= lVar6);
    }
    param_2 = (long)pbVar7 - (long)pbVar2 >> 2;
    if (pbVar7 == pbVar1) {
      param_2 = 0xffffffffffffffff;
    }
  }
  return param_2;
}


// ==== 00124008  compare  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long, unsigned long) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *local_20;
  ulong uStack_18;
  
  bVar4 = *param_3;
  bVar5 = *this;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar3 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar3 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar3) {
    local_20 = this + 4;
    if (((byte)bVar5 & 1) != 0) {
      local_20 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
    }
    local_20 = local_20 + param_1 * 4;
    uStack_18 = uVar3 - param_1;
    if (param_2 <= uVar3 - param_1) {
      uStack_18 = param_2;
    }
    if (param_4 <= uVar1) {
      pbVar2 = param_3 + 4;
      if (((byte)bVar4 & 1) != 0) {
        pbVar2 = *(basic_string **)(param_3 + 0x10);
      }
      uVar3 = uVar1 - param_4;
      if (param_5 <= uVar1 - param_4) {
        uVar3 = param_5;
      }
      basic_string_view<wchar_t,std::__ndk1::char_traits<wchar_t>>::compare
                (&local_20,pbVar2 + param_4 * 4,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_out_of_range("string_view::substr");
}


// ==== 001240a4  operator=  size=84

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,basic_string *param_1)

{
  ulong uVar1;
  basic_string bVar2;
  basic_string *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (this != (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)param_1) {
    bVar2 = *param_1;
    if (((byte)*this & 1) != 0) {
      uVar1 = (ulong)((byte)bVar2 >> 1);
      pbVar3 = param_1 + 4;
      if (((byte)bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
        pbVar3 = *(basic_string **)(param_1 + 0x10);
      }
      __assign_no_alias<false>(this,(wchar_t *)pbVar3,uVar1);
      return;
    }
    if (((byte)bVar2 & 1) != 0) {
      __assign_no_alias<true>(this,*(wchar_t **)(param_1 + 0x10),*(ulong *)(param_1 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)this = uVar4;
  }
  return;
}


// ==== 001240f8  __assign_no_alias<true>  size=116

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >& std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t>
   >::__assign_no_alias<true>(wchar_t const*, unsigned long) */

basic_string * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__assign_no_alias<true>
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,wchar_t *param_1,ulong param_2)

{
  if (param_2 < 4 || param_2 - 4 == 0) {
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 != 0) {
                    /* try { // try from 00124124 to 0012412f has its CatchHandler @ 0012416c */
      wmemcpy((wchar_t *)(this + 4),param_1,param_2);
    }
    *(undefined4 *)(this + param_2 * 4 + 4) = 0;
  }
  else {
    __grow_by_and_replace
              (this,4,param_2 - 4,(ulong)((byte)*this >> 1),0,(ulong)((byte)*this >> 1),param_2,
               param_1);
  }
  return (basic_string *)this;
}


// ==== 00124170  __assign_no_alias<false>  size=124

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >& std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t>
   >::__assign_no_alias<false>(wchar_t const*, unsigned long) */

basic_string * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__assign_no_alias<false>
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  wchar_t *__s1;
  
  uVar1 = *(ulong *)this & 0xfffffffffffffffe;
  if (param_2 < uVar1) {
    __s1 = *(wchar_t **)(this + 0x10);
    *(ulong *)(this + 8) = param_2;
    if (param_2 != 0) {
                    /* try { // try from 001241a0 to 001241af has its CatchHandler @ 001241ec */
      wmemcpy(__s1,param_1,param_2);
    }
    __s1[param_2] = L'\0';
  }
  else {
    __grow_by_and_replace
              (this,uVar1 - 1,(param_2 - uVar1) + 1,*(ulong *)(this + 8),0,*(ulong *)(this + 8),
               param_2,param_1);
  }
  return (basic_string *)this;
}


// ==== 001241f0  append  size=48

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_1);
  append(this,param_1,sVar1);
  return;
}


// ==== 00124220  replace  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  
  bVar4 = *param_3;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  if (param_4 <= uVar1) {
    pbVar2 = param_3 + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar2 = *(basic_string **)(param_3 + 0x10);
    }
    uVar3 = uVar1 - param_4;
    if (param_5 <= uVar1 - param_4) {
      uVar3 = param_5;
    }
    replace(this,param_1,param_2,(wchar_t *)(pbVar2 + param_4 * 4),uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00124268  insert  size=220

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(std::__ndk1::__wrap_iter<wchar_t const*>, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,long param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  bool bVar5;
  ulong uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
  bVar5 = ((byte)*this & 1) != 0;
  uVar2 = (ulong)((byte)*this >> 1);
  if (bVar5) {
    uVar2 = *(ulong *)(this + 8);
  }
  pbVar7 = this + 4;
  if (bVar5) {
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  uVar3 = 4;
  if (bVar5) {
    uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  uVar6 = param_2 - (long)pbVar7 >> 2;
  if (uVar3 == uVar2) {
    __grow_by(this,uVar2,1,uVar2,uVar6,0,1);
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  else if (uVar2 - uVar6 != 0) {
                    /* try { // try from 001242f8 to 001242fb has its CatchHandler @ 00124344 */
    wmemmove((wchar_t *)(pbVar7 + uVar6 * 4 + 4),(wchar_t *)(pbVar7 + uVar6 * 4),uVar2 - uVar6);
  }
  lVar1 = uVar2 + 1;
  *(undefined4 *)(pbVar7 + uVar6 * 4) = param_3;
  *(undefined4 *)(pbVar7 + lVar1 * 4) = 0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar7 = this + 4;
  if (((byte)bVar4 & 1) != 0) {
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  return pbVar7 + uVar6 * 4;
}


// ==== 00124348  resize  size=76

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::resize(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::resize(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_1) {
    append(this,param_1 - uVar1,param_2);
    return;
  }
  if (((byte)bVar2 & 1) == 0) {
    *(undefined4 *)(this + param_1 * 4 + 4) = 0;
    *this = SUB41((int)param_1 << 1,0);
    return;
  }
  *(undefined4 *)(*(long *)(this + 0x10) + param_1 * 4) = 0;
  *(ulong *)(this + 8) = param_1;
  return;
}


// ==== 00124394  insert  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,basic_string *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  
  bVar4 = *param_2;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (param_3 <= uVar1) {
    pbVar2 = param_2 + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar2 = *(basic_string **)(param_2 + 0x10);
    }
    uVar3 = uVar1 - param_3;
    if (param_4 <= uVar1 - param_3) {
      uVar3 = param_4;
    }
    insert(this,param_1,(wchar_t *)(pbVar2 + param_3 * 4),uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 001243dc  operator+  size=228

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   std::__ndk1::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall std::__ndk1::operator+(__ndk1 *this,char *param_1,basic_string *param_2)

{
  ulong uVar1;
  byte bVar2;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  char *pcVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar4;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  __n = strlen((char *)this);
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  uVar4 = uVar1 + __n;
  if (uVar4 < 0xfffffffffffffff0) {
    if (uVar4 < 0x17) {
      __dest = in_x8 + 1;
      *in_x8 = SUB41((int)__n << 1,0);
    }
    else {
      uVar4 = uVar4 + 0x10 & 0xfffffffffffffff0;
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(uVar4);
      *(size_t *)(in_x8 + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (in_x8 + 0x10) = __dest;
      *(ulong *)in_x8 = uVar4 | 1;
    }
    if (__n != 0) {
      memcpy(__dest,this,__n);
      bVar2 = *param_1;
    }
    pcVar3 = *(char **)(param_1 + 0x10);
    __dest[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
    if ((bVar2 & 1) == 0) {
      pcVar3 = param_1 + 1;
    }
                    /* try { // try from 0012446c to 001244bf has its CatchHandler @ 001244c0 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
              (in_x8,pcVar3,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 001244dc  stoi  size=424

/* std::__ndk1::stoi(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  logic_error *plVar5;
  basic_string *__nptr;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoi");
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtol((char *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 00124594 to 001245a7 has its CatchHandler @ 001246bc */
    operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001245b4 to 001245bb has its CatchHandler @ 0012469c */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 001245cc to 001245e3 has its CatchHandler @ 00124694 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
  }
  if ((long)local_50 - (long)__nptr == 0) {
                    /* try { // try from 001245e4 to 001245f7 has its CatchHandler @ 001246bc */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124604 to 0012460b has its CatchHandler @ 00124690 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 0012461c to 00124633 has its CatchHandler @ 0012468c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = (long)local_50 - (long)__nptr;
  }
  if (uVar4 == (long)(int)uVar4) {
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    return uVar4 & 0xffffffff;
  }
                    /* try { // try from 00124634 to 00124647 has its CatchHandler @ 001246bc */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124654 to 0012465b has its CatchHandler @ 00124688 */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 0012466c to 00124683 has its CatchHandler @ 00124684 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 001246d8  stoi  size=432

/* std::__ndk1::stoi(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  logic_error *plVar5;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoi");
  local_50 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 0012472c to 001247ab has its CatchHandler @ 001248c0 */
  uVar4 = wcstol((wchar_t *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001247b8 to 001247bf has its CatchHandler @ 001248a0 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 001247d0 to 001247e7 has its CatchHandler @ 00124898 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
  }
  if ((long)local_50 - (long)__nptr == 0) {
                    /* try { // try from 001247e8 to 001247fb has its CatchHandler @ 001248c0 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124808 to 0012480f has its CatchHandler @ 00124894 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00124820 to 00124837 has its CatchHandler @ 00124890 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = (long)local_50 - (long)__nptr >> 2;
  }
  if (uVar4 == (long)(int)uVar4) {
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    return uVar4 & 0xffffffff;
  }
                    /* try { // try from 00124838 to 0012484b has its CatchHandler @ 001248c0 */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124858 to 0012485f has its CatchHandler @ 0012488c */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00124870 to 00124887 has its CatchHandler @ 00124888 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 001248dc  stol  size=336

/* std::__ndk1::stol(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

long std::__ndk1::stol(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  logic_error *plVar5;
  basic_string *__nptr;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stol");
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtol((char *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return lVar4;
    }
                    /* try { // try from 001249dc to 001249ef has its CatchHandler @ 00124a5c */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001249fc to 00124a03 has its CatchHandler @ 00124a30 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00124a14 to 00124a2b has its CatchHandler @ 00124a2c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 0012498c to 0012499f has its CatchHandler @ 00124a5c */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001249ac to 001249b3 has its CatchHandler @ 00124a3c */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 001249c4 to 001249db has its CatchHandler @ 00124a34 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00124a78  stol  size=344

/* std::__ndk1::stol(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

long std::__ndk1::stol(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  logic_error *plVar5;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stol");
  local_50 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 00124acc to 00124b43 has its CatchHandler @ 00124c00 */
  lVar4 = wcstol((wchar_t *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr >> 2;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return lVar4;
    }
                    /* try { // try from 00124b80 to 00124b93 has its CatchHandler @ 00124c00 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124ba0 to 00124ba7 has its CatchHandler @ 00124bd4 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00124bb8 to 00124bcf has its CatchHandler @ 00124bd0 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124b50 to 00124b57 has its CatchHandler @ 00124be0 */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00124b68 to 00124b7f has its CatchHandler @ 00124bd8 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00124c1c  stoul  size=336

/* std::__ndk1::stoul(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulong std::__ndk1::stoul(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  logic_error *plVar5;
  basic_string *__nptr;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoul");
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoul((char *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return uVar4;
    }
                    /* try { // try from 00124d1c to 00124d2f has its CatchHandler @ 00124d9c */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124d3c to 00124d43 has its CatchHandler @ 00124d70 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00124d54 to 00124d6b has its CatchHandler @ 00124d6c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 00124ccc to 00124cdf has its CatchHandler @ 00124d9c */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124cec to 00124cf3 has its CatchHandler @ 00124d7c */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00124d04 to 00124d1b has its CatchHandler @ 00124d74 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00124db8  stoul  size=344

/* std::__ndk1::stoul(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoul(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  logic_error *plVar5;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoul");
  local_50 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 00124e0c to 00124e83 has its CatchHandler @ 00124f40 */
  uVar4 = wcstoul((wchar_t *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr >> 2;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return uVar4;
    }
                    /* try { // try from 00124ec0 to 00124ed3 has its CatchHandler @ 00124f40 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124ee0 to 00124ee7 has its CatchHandler @ 00124f14 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00124ef8 to 00124f0f has its CatchHandler @ 00124f10 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00124e90 to 00124e97 has its CatchHandler @ 00124f20 */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00124ea8 to 00124ebf has its CatchHandler @ 00124f18 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00124f5c  stoll  size=336

/* std::__ndk1::stoll(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

longlong std::__ndk1::stoll(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  logic_error *plVar5;
  basic_string *__nptr;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoll");
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtoll((char *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return lVar4;
    }
                    /* try { // try from 0012505c to 0012506f has its CatchHandler @ 001250dc */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0012507c to 00125083 has its CatchHandler @ 001250b0 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125094 to 001250ab has its CatchHandler @ 001250ac */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 0012500c to 0012501f has its CatchHandler @ 001250dc */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0012502c to 00125033 has its CatchHandler @ 001250bc */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125044 to 0012505b has its CatchHandler @ 001250b4 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 001250f8  stoll  size=344

/* std::__ndk1::stoll(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

longlong std::__ndk1::stoll(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  logic_error *plVar5;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoll");
  local_50 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 0012514c to 001251c3 has its CatchHandler @ 00125280 */
  lVar4 = wcstoll((wchar_t *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr >> 2;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return lVar4;
    }
                    /* try { // try from 00125200 to 00125213 has its CatchHandler @ 00125280 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125220 to 00125227 has its CatchHandler @ 00125254 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125238 to 0012524f has its CatchHandler @ 00125250 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001251d0 to 001251d7 has its CatchHandler @ 00125260 */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 001251e8 to 001251ff has its CatchHandler @ 00125258 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 0012529c  stoull  size=336

/* std::__ndk1::stoull(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulonglong std::__ndk1::stoull(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  logic_error *plVar5;
  basic_string *__nptr;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoull");
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoull((char *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return uVar4;
    }
                    /* try { // try from 0012539c to 001253af has its CatchHandler @ 0012541c */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001253bc to 001253c3 has its CatchHandler @ 001253f0 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 001253d4 to 001253eb has its CatchHandler @ 001253ec */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 0012534c to 0012535f has its CatchHandler @ 0012541c */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0012536c to 00125373 has its CatchHandler @ 001253fc */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125384 to 0012539b has its CatchHandler @ 001253f4 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125438  stoull  size=344

/* std::__ndk1::stoull(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulonglong std::__ndk1::stoull(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  logic_error *plVar5;
  char *pcVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  pcVar6 = (char *)(ulong)(uint)param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stoull");
  local_50 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 0012548c to 00125503 has its CatchHandler @ 001255c0 */
  uVar4 = wcstoull((wchar_t *)__nptr,&local_50,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr >> 2;
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      return uVar4;
    }
                    /* try { // try from 00125540 to 00125553 has its CatchHandler @ 001255c0 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",pcVar6);
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125560 to 00125567 has its CatchHandler @ 00125594 */
    logic_error::logic_error(plVar5,abStack_48);
    *(undefined **)plVar5 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125578 to 0012558f has its CatchHandler @ 00125590 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",pcVar6);
  plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125510 to 00125517 has its CatchHandler @ 001255a0 */
  logic_error::logic_error(plVar5,abStack_48);
  *(undefined **)plVar5 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125528 to 0012553f has its CatchHandler @ 00125598 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar5,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 001255dc  stof  size=336

/* std::__ndk1::stof(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

undefined1  [16] __thiscall std::__ndk1::stof(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  __ndk1 *__nptr;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stof");
  __nptr = *(__ndk1 **)(this + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*this & 1) == 0) {
    __nptr = this + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_4_ = strtof((char *)__nptr,&local_50);
  auVar5._4_4_ = extraout_var;
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_50 - (long)__nptr;
      }
      uVar6 = extraout_var_00;
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      auVar5._8_8_ = uVar6;
      return auVar5;
    }
                    /* try { // try from 001256dc to 001256ef has its CatchHandler @ 0012575c */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001256fc to 00125703 has its CatchHandler @ 00125730 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125714 to 0012572b has its CatchHandler @ 0012572c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 0012568c to 0012569f has its CatchHandler @ 0012575c */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001256ac to 001256b3 has its CatchHandler @ 0012573c */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 001256c4 to 001256db has its CatchHandler @ 00125734 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125778  stof  size=344

/* std::__ndk1::stof(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] __thiscall std::__ndk1::stof(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  __ndk1 *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stof");
  local_50 = (wchar_t *)0x0;
  __nptr = this + 4;
  if (((byte)*this & 1) != 0) {
    __nptr = *(__ndk1 **)(this + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 001257cc to 00125843 has its CatchHandler @ 00125900 */
  auVar5._0_4_ = wcstof((wchar_t *)__nptr,&local_50);
  auVar5._4_4_ = extraout_var;
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_50 - (long)__nptr >> 2;
      }
      uVar6 = extraout_var_00;
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      auVar5._8_8_ = uVar6;
      return auVar5;
    }
                    /* try { // try from 00125880 to 00125893 has its CatchHandler @ 00125900 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001258a0 to 001258a7 has its CatchHandler @ 001258d4 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 001258b8 to 001258cf has its CatchHandler @ 001258d0 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125850 to 00125857 has its CatchHandler @ 001258e0 */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125868 to 0012587f has its CatchHandler @ 001258d8 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 0012591c  stod  size=336

/* std::__ndk1::stod(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

undefined1  [16] __thiscall std::__ndk1::stod(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  __ndk1 *__nptr;
  undefined8 extraout_var;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  char *local_50;
  basic_string abStack_48 [24];
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stod");
  __nptr = *(__ndk1 **)(this + 0x10);
  local_50 = (char *)0x0;
  if (((byte)*this & 1) == 0) {
    __nptr = this + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_8_ = strtod((char *)__nptr,&local_50);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_50 - (long)__nptr;
      }
      uVar6 = extraout_var;
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      auVar5._8_8_ = uVar6;
      return auVar5;
    }
                    /* try { // try from 00125a1c to 00125a2f has its CatchHandler @ 00125a9c */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125a3c to 00125a43 has its CatchHandler @ 00125a70 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125a54 to 00125a6b has its CatchHandler @ 00125a6c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 001259cc to 001259df has its CatchHandler @ 00125a9c */
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001259ec to 001259f3 has its CatchHandler @ 00125a7c */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125a04 to 00125a1b has its CatchHandler @ 00125a74 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125ab8  stod  size=344

/* std::__ndk1::stod(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] __thiscall std::__ndk1::stod(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  __ndk1 *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  undefined8 extraout_var;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  wchar_t *local_50;
  basic_string abStack_48 [24];
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_68,"stod");
  local_50 = (wchar_t *)0x0;
  __nptr = this + 4;
  if (((byte)*this & 1) != 0) {
    __nptr = *(__ndk1 **)(this + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 00125b0c to 00125b83 has its CatchHandler @ 00125c40 */
  auVar5._0_8_ = wcstod((wchar_t *)__nptr,&local_50);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_50 - (long)__nptr >> 2;
      }
      uVar6 = extraout_var;
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      auVar5._8_8_ = uVar6;
      return auVar5;
    }
                    /* try { // try from 00125bc0 to 00125bd3 has its CatchHandler @ 00125c40 */
    operator+((__ndk1 *)local_68,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125be0 to 00125be7 has its CatchHandler @ 00125c14 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125bf8 to 00125c0f has its CatchHandler @ 00125c10 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_68,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125b90 to 00125b97 has its CatchHandler @ 00125c20 */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125ba8 to 00125bbf has its CatchHandler @ 00125c18 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125c5c  stold  size=328

/* std::__ndk1::stold(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

double __thiscall std::__ndk1::stold(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  __ndk1 *__nptr;
  double dVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  basic_string abStack_48 [24];
  char *local_28;
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_60,"stold");
  __nptr = *(__ndk1 **)(this + 0x10);
  local_28 = (char *)0x0;
  if (((byte)*this & 1) == 0) {
    __nptr = this + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  dVar5 = strtold((char *)__nptr,&local_28);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_28 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_28 - (long)__nptr;
      }
      if (((byte)local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      return dVar5;
    }
                    /* try { // try from 00125d54 to 00125d67 has its CatchHandler @ 00125dd4 */
    operator+((__ndk1 *)local_60,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125d74 to 00125d7b has its CatchHandler @ 00125da8 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125d8c to 00125da3 has its CatchHandler @ 00125da4 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
                    /* try { // try from 00125d04 to 00125d17 has its CatchHandler @ 00125dd4 */
  operator+((__ndk1 *)local_60,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125d24 to 00125d2b has its CatchHandler @ 00125db4 */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125d3c to 00125d53 has its CatchHandler @ 00125dac */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125df0  stold  size=336

/* std::__ndk1::stold(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

double __thiscall std::__ndk1::stold(__ndk1 *this,basic_string *param_1,ulong *param_2)

{
  __ndk1 *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  logic_error *plVar4;
  double dVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  basic_string abStack_48 [24];
  wchar_t *local_28;
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string<decltype(nullptr)>(local_60,"stold");
  local_28 = (wchar_t *)0x0;
  __nptr = this + 4;
  if (((byte)*this & 1) != 0) {
    __nptr = *(__ndk1 **)(this + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
                    /* try { // try from 00125e40 to 00125eb3 has its CatchHandler @ 00125f70 */
  dVar5 = wcstold((wchar_t *)__nptr,&local_28);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_28 - (long)__nptr != 0) {
      if (param_1 != (basic_string *)0x0) {
        *(long *)param_1 = (long)local_28 - (long)__nptr >> 2;
      }
      if (((byte)local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      return dVar5;
    }
                    /* try { // try from 00125ef0 to 00125f03 has its CatchHandler @ 00125f70 */
    operator+((__ndk1 *)local_60,(basic_string *)": no conversion",(char *)param_2);
    plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125f10 to 00125f17 has its CatchHandler @ 00125f44 */
    logic_error::logic_error(plVar4,abStack_48);
    *(undefined **)plVar4 = PTR_vtable_00141058 + 0x10;
                    /* try { // try from 00125f28 to 00125f3f has its CatchHandler @ 00125f40 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar4,PTR_typeinfo_00141060,PTR__invalid_argument_00141068);
  }
  operator+((__ndk1 *)local_60,(basic_string *)": out of range",(char *)param_2);
  plVar4 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00125ec0 to 00125ec7 has its CatchHandler @ 00125f50 */
  logic_error::logic_error(plVar4,abStack_48);
  *(undefined **)plVar4 = PTR_vtable_00141050 + 0x10;
                    /* try { // try from 00125ed8 to 00125eef has its CatchHandler @ 00125f48 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar4,PTR_typeinfo_00141040,PTR__invalid_argument_00141048);
}


// ==== 00125f8c  to_string  size=296

/* std::__ndk1::to_string(int) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar6;
  char local_44 [11];
  char cStack_39;
  long local_38;
  
  uVar3 = (uint)this;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar5 = local_44;
  pcVar4 = &cStack_39;
  if ((int)uVar3 < 0) {
    pcVar5 = (char *)((ulong)pcVar5 | 1);
    uVar3 = -uVar3;
    local_44[0] = '-';
  }
  if ((9 < (long)pcVar4 - (long)pcVar5) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar3 < *(uint *)(&DAT_0011581c + (ulong)uVar1 * 4))) + 1) <=
     (long)pcVar4 - (long)pcVar5)) {
    pcVar4 = (char *)__itoa::__u32toa(uVar3,pcVar5);
  }
  __n = (long)pcVar4 - (long)local_44;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar6);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar6 | 1;
  }
  if (local_44 != pcVar4) {
    memcpy(__dest,local_44,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001260b4  to_string  size=296

/* std::__ndk1::to_string(long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar5;
  long local_4c [2];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = local_4c;
  plVar3 = &local_38;
  if ((long)this < 0) {
    plVar4 = (long *)((ulong)plVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0]._0_1_ = 0x2d;
  }
  if ((0x13 < (long)plVar3 - (long)plVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_00115848 + (ulong)uVar1 * 8))) + 1) <=
     (long)plVar3 - (long)plVar4)) {
    plVar3 = (long *)__itoa::__u64toa((ulong)this,(char *)plVar4);
  }
  __n = (long)plVar3 - (long)local_4c;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar5);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar5 | 1;
  }
  if (local_4c != plVar3) {
    memcpy(__dest,local_4c,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001261dc  to_string  size=296

/* std::__ndk1::to_string(long long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar5;
  long local_4c [2];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = local_4c;
  plVar3 = &local_38;
  if ((long)this < 0) {
    plVar4 = (long *)((ulong)plVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0]._0_1_ = 0x2d;
  }
  if ((0x13 < (long)plVar3 - (long)plVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_00115848 + (ulong)uVar1 * 8))) + 1) <=
     (long)plVar3 - (long)plVar4)) {
    plVar3 = (long *)__itoa::__u64toa((ulong)this,(char *)plVar4);
  }
  __n = (long)plVar3 - (long)local_4c;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar5);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar5 | 1;
  }
  if (local_4c != plVar3) {
    memcpy(__dest,local_4c,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126304  to_string  size=196

/* std::__ndk1::to_string(unsigned int) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,uint param_1)

{
  long lVar1;
  char *pcVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_44 [12];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar2 = (char *)__itoa::__u32toa((uint)this,acStack_44);
  __n = (long)pcVar2 - (long)acStack_44;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
  if (acStack_44 != pcVar2) {
    memcpy(__dest,acStack_44,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001263c8  to_string  size=196

/* std::__ndk1::to_string(unsigned long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,ulong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)__itoa::__u64toa((ulong)this,acStack_50);
  __n = (long)puVar2 - (long)acStack_50;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
  if (acStack_50 != puVar2) {
    memcpy(__dest,acStack_50,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012648c  to_string  size=196

/* std::__ndk1::to_string(unsigned long long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,ulonglong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)__itoa::__u64toa((ulong)this,acStack_50);
  __n = (long)puVar2 - (long)acStack_50;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
  if (acStack_50 != puVar2) {
    memcpy(__dest,acStack_50,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126550  to_wstring  size=300

/* std::__ndk1::to_wstring(int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong *in_x8;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_44 [11];
  byte bStack_39;
  long local_38;
  
  uVar3 = (uint)this;
  lVar2 = tpidr_el0;
  pbVar5 = local_44;
  pbVar4 = &bStack_39;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)uVar3 < 0) {
    pbVar5 = (byte *)((ulong)pbVar5 | 1);
    uVar3 = -uVar3;
    local_44[0] = 0x2d;
  }
  if ((9 < (long)pbVar4 - (long)pbVar5) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar3 < *(uint *)(&DAT_0011581c + (ulong)uVar1 * 4))) + 1) <=
     (long)pbVar4 - (long)pbVar5)) {
    pbVar4 = (byte *)__itoa::__u32toa(uVar3,(char *)pbVar5);
  }
  uVar9 = (long)pbVar4 - (long)local_44;
  if (0x3fffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar9 < 5) {
    puVar7 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar9 << 1);
  }
  else {
    uVar10 = uVar9 + 4 & 0xfffffffffffffffc;
    puVar7 = (uint *)operator_new(uVar10 << 2);
    in_x8[1] = uVar9;
    in_x8[2] = (ulong)puVar7;
    *in_x8 = uVar10 | 1;
  }
  if (local_44 != pbVar4) {
    pbVar5 = local_44;
    puVar8 = puVar7;
    do {
      pbVar6 = pbVar5 + 1;
      puVar7 = puVar8 + 1;
      *puVar8 = (uint)*pbVar5;
      pbVar5 = pbVar6;
      puVar8 = puVar7;
    } while (pbVar6 != pbVar4);
  }
  *puVar7 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012667c  to_wstring  size=300

/* std::__ndk1::to_wstring(long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,long param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong *in_x8;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  byte local_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  pbVar4 = local_4c;
  pbVar3 = (byte *)&local_38;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((long)this < 0) {
    pbVar4 = (byte *)((ulong)pbVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_00115848 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u64toa((ulong)this,(char *)pbVar4);
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = (uint *)operator_new(uVar9 << 2);
    in_x8[1] = uVar8;
    in_x8[2] = (ulong)puVar6;
    *in_x8 = uVar9 | 1;
  }
  if (local_4c != pbVar3) {
    pbVar4 = local_4c;
    puVar7 = puVar6;
    do {
      pbVar5 = pbVar4 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = (uint)*pbVar4;
      pbVar4 = pbVar5;
      puVar7 = puVar6;
    } while (pbVar5 != pbVar3);
  }
  *puVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001267a8  to_wstring  size=300

/* std::__ndk1::to_wstring(long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong *in_x8;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  byte local_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  pbVar4 = local_4c;
  pbVar3 = (byte *)&local_38;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((long)this < 0) {
    pbVar4 = (byte *)((ulong)pbVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_00115848 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u64toa((ulong)this,(char *)pbVar4);
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = (uint *)operator_new(uVar9 << 2);
    in_x8[1] = uVar8;
    in_x8[2] = (ulong)puVar6;
    *in_x8 = uVar9 | 1;
  }
  if (local_4c != pbVar3) {
    pbVar4 = local_4c;
    puVar7 = puVar6;
    do {
      pbVar5 = pbVar4 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = (uint)*pbVar4;
      pbVar4 = pbVar5;
      puVar7 = puVar6;
    } while (pbVar5 != pbVar3);
  }
  *puVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001268d4  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,uint param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  byte abStack_44 [12];
  long local_38;
  byte *pbVar4;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u32toa((uint)this,(char *)abStack_44);
  uVar7 = (long)pbVar2 - (long)abStack_44;
  if (0x3fffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 5) {
    puVar5 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar7 << 1);
  }
  else {
    uVar8 = uVar7 + 4 & 0xfffffffffffffffc;
    puVar5 = (uint *)operator_new(uVar8 << 2);
    in_x8[1] = uVar7;
    in_x8[2] = (ulong)puVar5;
    *in_x8 = uVar8 | 1;
  }
  if (abStack_44 != pbVar2) {
    pbVar4 = abStack_44;
    puVar6 = puVar5;
    do {
      pbVar3 = pbVar4 + 1;
      puVar5 = puVar6 + 1;
      *puVar6 = (uint)*pbVar4;
      pbVar4 = pbVar3;
      puVar6 = puVar5;
    } while (pbVar3 != pbVar2);
  }
  *puVar5 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012699c  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,ulong param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = (uint *)operator_new(uVar6 << 2);
    in_x8[1] = uVar5;
    in_x8[2] = (ulong)puVar4;
    *in_x8 = uVar6 | 1;
  }
  for (; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    *puVar4 = (uint)*pbVar3;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00126a64  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,ulonglong param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = (uint *)operator_new(uVar6 << 2);
    in_x8[1] = uVar5;
    in_x8[2] = (ulong)puVar4;
    *in_x8 = uVar6 | 1;
  }
  for (; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    *puVar4 = (uint)*pbVar3;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00126b2c  to_string  size=216

/* std::__ndk1::to_string(float) */

void std::__ndk1::to_string(float param_1)

{
  char *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  char *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (char *)((ulong)&local_48 | 1);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
    uVar1 = snprintf(__s,uVar2 + 1,"%f",(double)param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00126bcc to 00126bdb has its CatchHandler @ 00126c04 */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  (&local_48,uVar3,'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
                    /* try { // try from 00126bb4 to 00126bc3 has its CatchHandler @ 00126c08 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              (&local_48,uVar3,'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 00126c24  operator()  size=48

/* std::__ndk1::(anonymous namespace)::initial_string<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::TEMPNAMEPLACEHOLDERVALUE()
   const */

void __thiscall
std::__ndk1::(anonymous_namespace)::
initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
::operator()(initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
             *this)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 00126c38 to 00126c47 has its CatchHandler @ 00126c54 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            (in_x8,0x16,'\0');
  return;
}


// ==== 00126c70  to_string  size=212

/* std::__ndk1::to_string(double) */

void std::__ndk1::to_string(double param_1)

{
  char *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  char *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (char *)((ulong)&local_48 | 1);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
    uVar1 = snprintf(__s,uVar2 + 1,"%f",param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00126d0c to 00126d1b has its CatchHandler @ 00126d44 */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  (&local_48,uVar3,'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
                    /* try { // try from 00126cf4 to 00126d03 has its CatchHandler @ 00126d48 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              (&local_48,uVar3,'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 00126d64  to_string  size=200

/* std::__ndk1::to_string(long double) */

void std::__ndk1::to_string(longdouble param_1)

{
  char *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  char *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (char *)((ulong)&local_48 | 1);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
    uVar1 = snprintf(__s,uVar2 + 1,"%Lf",param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00126dfc to 00126e0b has its CatchHandler @ 00126e2c */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  (&local_48,uVar3,'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
                    /* try { // try from 00126de4 to 00126df3 has its CatchHandler @ 00126e30 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              (&local_48,uVar3,'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 00126e4c  to_wstring  size=216

/* std::__ndk1::to_wstring(float) */

void std::__ndk1::to_wstring(float param_1)

{
  wchar_t *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  wchar_t *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
                    /* try { // try from 00126ea8 to 00126ee3 has its CatchHandler @ 00126f28 */
    uVar1 = swprintf(__s,uVar2 + 1,L"%f",(double)param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00126eec to 00126efb has its CatchHandler @ 00126f24 */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(&local_48,uVar3,L'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (&local_48,uVar3,L'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 00126f44  operator()  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::(anonymous namespace)::initial_string<std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::__ndk1::(anonymous_namespace)::
initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
::operator()(initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
             *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  wchar_t *__s;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *in_x8;
  
  __s = (wchar_t *)operator_new(0x60);
  uVar2 = _UNK_001157e8;
  uVar1 = _DAT_001157e0;
  *(wchar_t **)(in_x8 + 0x10) = __s;
  *(undefined8 *)(in_x8 + 8) = uVar2;
  *(undefined8 *)in_x8 = uVar1;
                    /* try { // try from 00126f6c to 00126f77 has its CatchHandler @ 00126fb4 */
  wmemset(__s,L'\0',0x14);
  __s[0x14] = L'\0';
                    /* try { // try from 00126f7c to 00126f8b has its CatchHandler @ 00126f98 */
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
            (in_x8,0x17,L'\0');
  return;
}


// ==== 00126fb8  to_wstring  size=212

/* std::__ndk1::to_wstring(double) */

void std::__ndk1::to_wstring(double param_1)

{
  wchar_t *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  wchar_t *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
                    /* try { // try from 00127010 to 0012704b has its CatchHandler @ 00127090 */
    uVar1 = swprintf(__s,uVar2 + 1,L"%f",param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00127054 to 00127063 has its CatchHandler @ 0012708c */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(&local_48,uVar3,L'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (&local_48,uVar3,L'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 001270ac  to_wstring  size=200

/* std::__ndk1::to_wstring(long double) */

void std::__ndk1::to_wstring(longdouble param_1)

{
  wchar_t *__s;
  uint uVar1;
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  *in_x0;
  undefined8 *in_x8;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> local_48;
  undefined7 uStack_47;
  ulong uStack_40;
  wchar_t *local_38;
  
  (anonymous_namespace)::
  initial_string<std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>>
  ::operator()(in_x0);
  uVar2 = (ulong)((byte)local_48 >> 1);
  if (((byte)local_48 & 1) != 0) {
    uVar2 = uStack_40;
  }
  do {
    __s = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48 & 1) != 0) {
      __s = local_38;
    }
                    /* try { // try from 00127100 to 0012713b has its CatchHandler @ 00127178 */
    uVar1 = swprintf(__s,uVar2 + 1,L"%Lf",param_1);
    if ((int)uVar1 < 0) {
      uVar3 = uVar2 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar1;
      if (uVar1 <= uVar2) {
                    /* try { // try from 00127144 to 00127153 has its CatchHandler @ 00127174 */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(&local_48,uVar3,L'\0');
        in_x8[1] = uStack_40;
        *in_x8 = CONCAT71(uStack_47,local_48);
        in_x8[2] = local_38;
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (&local_48,uVar3,L'\0');
    uVar2 = uVar3;
  } while( true );
}


// ==== 00127194  out_of_range  size=36

/* std::out_of_range::out_of_range(char const*) */

void __thiscall std::out_of_range::out_of_range(out_of_range *this,char *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined **)this = PTR_vtable_00141050 + 0x10;
  return;
}


// ==== 001271b8  operator+  size=216

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   std::__ndk1::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, char const*) */

void __thiscall std::__ndk1::operator+(__ndk1 *this,basic_string *param_1,char *param_2)

{
  size_t __n;
  __ndk1 _Var1;
  bool bVar2;
  size_t sVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  __ndk1 *__src;
  size_t sVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar5;
  
  _Var1 = *this;
  sVar4 = *(size_t *)(this + 8);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  sVar3 = strlen((char *)param_1);
  __src = *(__ndk1 **)(this + 0x10);
  bVar2 = ((byte)_Var1 & 1) != 0;
  __n = (ulong)((byte)_Var1 >> 1);
  if (bVar2) {
    __n = sVar4;
  }
  uVar5 = __n + sVar3;
  if (!bVar2) {
    __src = this + 1;
  }
  if (uVar5 < 0xfffffffffffffff0) {
    if (uVar5 < 0x17) {
      __dest = in_x8 + 1;
      *in_x8 = SUB41((int)__n << 1,0);
    }
    else {
      uVar5 = uVar5 + 0x10 & 0xfffffffffffffff0;
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(uVar5);
      *(size_t *)(in_x8 + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (in_x8 + 0x10) = __dest;
      *(ulong *)in_x8 = uVar5 | 1;
    }
    if (__n != 0) {
      memcpy(__dest,__src,__n);
    }
    __dest[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
                    /* try { // try from 0012723c to 0012728f has its CatchHandler @ 00127290 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
              (in_x8,(char *)param_1,sVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 001272ac  compare  size=76

/* std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char>
   >::compare(std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >) const */

int std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>::compare
              (undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 001272f8  compare  size=84

/* std::__ndk1::basic_string_view<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::compare(std::__ndk1::basic_string_view<wchar_t, std::__ndk1::char_traits<wchar_t> >) const */

int std::__ndk1::basic_string_view<wchar_t,std::__ndk1::char_traits<wchar_t>>::compare
              (undefined8 *param_1,wchar_t *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if (__n != 0) {
    iVar1 = wmemcmp((wchar_t *)*param_1,param_2,__n);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = param_1[1];
  }
  if (uVar2 == param_3) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (uVar2 < param_3) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


// ==== 0012734c  __u32toa  size=208

/* std::__ndk1::__itoa::__u32toa(unsigned int, char*) */

char * std::__ndk1::__itoa::__u32toa(uint param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  
  if (99999999 < param_1) {
    uVar4 = param_1 % 100000000;
    if (param_1 < 1000000000) {
      *param_2 = (char)(param_1 / 100000000) + '0';
      lVar6 = 1;
    }
    else {
      *(undefined2 *)param_2 = *(undefined2 *)(&DAT_001158e8 + (ulong)(param_1 / 100000000) * 2);
      lVar6 = 2;
    }
    uVar1 = *(undefined2 *)(&DAT_001158e8 + (ulong)((uVar4 % 10000) / 100) * 2);
    uVar2 = *(undefined2 *)
             (&DAT_001158e8 + ((ulong)(uVar4 / 10000 + (uVar4 / 1000000) * -100) & 0xffff) * 2);
    uVar3 = *(undefined2 *)(&DAT_001158e8 + (ulong)((uVar4 % 10000) % 100) * 2);
    pcVar5 = param_2 + lVar6;
    *(undefined2 *)pcVar5 = *(undefined2 *)(&DAT_001158e8 + (ulong)(uVar4 / 1000000) * 2);
    *(undefined2 *)(pcVar5 + 4) = uVar1;
    *(undefined2 *)(pcVar5 + 2) = uVar2;
    *(undefined2 *)(pcVar5 + 6) = uVar3;
    return pcVar5 + 8;
  }
  pcVar5 = append8_no_zeros<unsigned_int>(param_2,param_1);
  return pcVar5;
}


// ==== 0012741c  append8_no_zeros<unsigned_int>  size=448

/* char* std::__ndk1::__itoa::append8_no_zeros<unsigned int>(char*, unsigned int) */

char * std::__ndk1::__itoa::append8_no_zeros<unsigned_int>(char *param_1,uint param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  if (0x270 < param_2 >> 4) {
    uVar6 = (ulong)param_2 / 10000;
    uVar5 = param_2 / 10000;
    if (param_2 < 1000000) {
      if (param_2 >> 5 < 0xc35) {
        *param_1 = (char)uVar5 + '0';
        lVar4 = 1;
      }
      else {
        *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001158e8 + uVar6 * 2);
        lVar4 = 2;
      }
    }
    else if (param_2 < 10000000) {
      uVar3 = (param_2 / 40000 & 0x3fff) / 0x19;
      uVar2 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(uVar5 + uVar3 * -100) & 0xffff) * 2);
      *param_1 = (char)uVar3 + '0';
      lVar4 = 3;
      *(undefined2 *)(param_1 + 1) = uVar2;
    }
    else {
      uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)(uVar5 + (int)(uVar6 / 100) * -100) * 2);
      *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001158e8 + (ulong)(param_2 / 1000000) * 2);
      lVar4 = 4;
      *(undefined2 *)(param_1 + 2) = uVar2;
    }
    uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)((param_2 % 10000) % 100) * 2);
    pcVar1 = param_1 + lVar4;
    *(undefined2 *)pcVar1 = *(undefined2 *)(&DAT_001158e8 + (ulong)((param_2 % 10000) / 100) * 2);
    *(undefined2 *)(pcVar1 + 2) = uVar2;
    return pcVar1 + 4;
  }
  if (param_2 < 100) {
    if (param_2 < 10) {
      *param_1 = (char)param_2 + '0';
      lVar4 = 1;
    }
    else {
      *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001158e8 + (ulong)param_2 * 2);
      lVar4 = 2;
    }
  }
  else {
    uVar5 = (param_2 >> 2 & 0x3fff) / 0x19;
    if (param_2 < 1000) {
      uVar2 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(param_2 + uVar5 * -100) & 0xffff) * 2);
      *param_1 = (char)uVar5 + '0';
      lVar4 = 3;
      *(undefined2 *)(param_1 + 1) = uVar2;
    }
    else {
      uVar2 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(param_2 + uVar5 * -100) & 0xffff) * 2);
      *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar5 * 2);
      *(undefined2 *)(param_1 + 2) = uVar2;
      lVar4 = 4;
    }
  }
  return param_1 + lVar4;
}


// ==== 001275dc  __u64toa  size=572

/* std::__ndk1::__itoa::__u64toa(unsigned long, char*) */

char * std::__ndk1::__itoa::__u64toa(ulong param_1,char *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  
  if (99999999 < param_1) {
    if (param_1 < 10000000000000000) {
      uVar16 = param_1 % 100000000;
      pcVar13 = append8_no_zeros<unsigned_int>(param_2,(uint)(param_1 / 100000000));
      uVar10 = (int)uVar16 + (int)(uVar16 / 10000) * -10000;
      uVar14 = (uint)(uVar16 / 40000) / 0x19;
      uVar9 = (uVar10 >> 2 & 0x3fff) / 0x19;
      uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar9 * 2);
      uVar3 = *(undefined2 *)
               (&DAT_001158e8 + ((ulong)((int)(uVar16 / 10000) + uVar14 * -100) & 0xffff) * 2);
      uVar4 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(uVar10 + uVar9 * -100) & 0xffff) * 2);
      *(undefined2 *)pcVar13 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar14 * 2);
      *(undefined2 *)(pcVar13 + 4) = uVar2;
      *(undefined2 *)(pcVar13 + 2) = uVar3;
      *(undefined2 *)(pcVar13 + 6) = uVar4;
      pcVar13 = pcVar13 + 8;
    }
    else {
      uVar16 = param_1 / 10000000000000000;
      uVar14 = (uint)uVar16;
      if (uVar14 < 100) {
        if (uVar14 < 10) {
          *param_2 = (char)uVar16 + '0';
          lVar15 = 1;
        }
        else {
          *(undefined2 *)param_2 = *(undefined2 *)(&DAT_001158e8 + uVar16 * 2);
          lVar15 = 2;
        }
      }
      else if (uVar14 < 1000) {
        uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)(uVar14 % 100) * 2);
        *param_2 = (char)(uVar14 / 100) + '0';
        *(undefined2 *)(param_2 + 1) = uVar2;
        lVar15 = 3;
      }
      else {
        uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)(uVar14 / 100) * 2);
        *(undefined2 *)(param_2 + 2) = *(undefined2 *)(&DAT_001158e8 + (ulong)(uVar14 % 100) * 2);
        lVar15 = 4;
        *(undefined2 *)param_2 = uVar2;
      }
      uVar16 = (param_1 % 10000000000000000) / 100000000;
      uVar11 = (int)(param_1 % 10000000000000000) + (int)uVar16 * -100000000;
      uVar12 = (int)uVar16 + (int)(uVar16 / 10000) * -10000;
      uVar14 = (uint)(uVar16 / 40000) / 0x19;
      uVar9 = (uVar11 / 40000 & 0x3fff) / 0x19;
      uVar10 = (uVar12 >> 2 & 0x3fff) / 0x19;
      uVar2 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar9 * 2);
      uVar3 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar10 * 2);
      uVar4 = *(undefined2 *)(&DAT_001158e8 + (ulong)((uVar11 % 10000) / 100) * 2);
      uVar5 = *(undefined2 *)
               (&DAT_001158e8 + ((ulong)((int)(uVar16 / 10000) + uVar14 * -100) & 0xffff) * 2);
      uVar6 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(uVar11 / 10000 + uVar9 * -100) & 0xffff) * 2)
      ;
      uVar7 = *(undefined2 *)(&DAT_001158e8 + ((ulong)(uVar12 + uVar10 * -100) & 0xffff) * 2);
      uVar8 = *(undefined2 *)(&DAT_001158e8 + (ulong)((uVar11 % 10000) % 100) * 2);
      pcVar1 = param_2 + lVar15;
      pcVar13 = pcVar1 + 0x10;
      *(undefined2 *)pcVar1 = *(undefined2 *)(&DAT_001158e8 + (ulong)uVar14 * 2);
      *(undefined2 *)(pcVar1 + 8) = uVar2;
      *(undefined2 *)(pcVar1 + 4) = uVar3;
      *(undefined2 *)(pcVar1 + 0xc) = uVar4;
      *(undefined2 *)(pcVar1 + 2) = uVar5;
      *(undefined2 *)(pcVar1 + 10) = uVar6;
      *(undefined2 *)(pcVar1 + 6) = uVar7;
      *(undefined2 *)(pcVar1 + 0xe) = uVar8;
    }
    return pcVar13;
  }
  pcVar13 = append8_no_zeros<unsigned_int>(param_2,(uint)param_1);
  return pcVar13;
}


// ==== 00127818  __getExceptionClass  size=8

/* __cxxabiv1::__getExceptionClass(_Unwind_Exception const*) */

undefined8 __cxxabiv1::__getExceptionClass(_Unwind_Exception *param_1)

{
  return *(undefined8 *)param_1;
}


// ==== 00127820  __isOurExceptionClass  size=32

/* __cxxabiv1::__isOurExceptionClass(_Unwind_Exception const*) */

bool __cxxabiv1::__isOurExceptionClass(_Unwind_Exception *param_1)

{
  return *(ulong *)param_1 >> 8 == 0x434c4e47432b2b;
}


// ==== 00127840  __cxa_allocate_exception  size=68

long __cxa_allocate_exception(long param_1)

{
  void *__s;
  ulong __n;
  
  __n = param_1 + 0x8fU & 0xfffffffffffffff0;
                    /* try { // try from 00127850 to 00127857 has its CatchHandler @ 00127884 */
  __s = (void *)__cxxabiv1::__aligned_malloc_with_fallback(__n);
  if (__s != (void *)0x0) {
    memset(__s,0,__n);
    return (long)__s + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00127888  __cxa_free_exception  size=20

void __cxa_free_exception(long param_1)

{
                    /* try { // try from 00127890 to 00127893 has its CatchHandler @ 0012789c */
  __cxxabiv1::__aligned_free_with_fallback((void *)(param_1 + -0x80));
  return;
}


// ==== 001278a0  __cxa_allocate_dependent_exception  size=48

void __cxa_allocate_dependent_exception(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxxabiv1::__aligned_malloc_with_fallback(0x80);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[0xb] = 0;
    puVar1[10] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001278d4  __cxa_throw  size=116

void __cxa_throw(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = __cxa_get_globals();
  uVar2 = std::get_unexpected();
  *(undefined8 *)(param_1 + -0x60) = uVar2;
  uVar2 = std::get_terminate();
  *(undefined8 *)(param_1 + -0x70) = param_2;
  *(undefined8 *)(param_1 + -0x68) = param_3;
  *(undefined8 *)(param_1 + -0x58) = uVar2;
  __cxxabiv1::setOurExceptionClass((_Unwind_Exception *)(param_1 + -0x20));
  *(undefined8 *)(param_1 + -0x78) = 1;
  *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  *(code **)(param_1 + -0x18) = __cxxabiv1::exception_cleanup_func;
  _Unwind_RaiseException((_Unwind_Exception *)(param_1 + -0x20));
  puVar3 = (undefined8 *)__cxxabiv1::failed_throw((__cxa_exception *)(param_1 + -0x80));
  *puVar3 = 0x434c4e47432b2b00;
  return;
}


// ==== 00127948  setOurExceptionClass  size=24

/* __cxxabiv1::setOurExceptionClass(_Unwind_Exception*) */

void __cxxabiv1::setOurExceptionClass(_Unwind_Exception *param_1)

{
  *(undefined8 *)param_1 = 0x434c4e47432b2b00;
  return;
}


// ==== 00127960  exception_cleanup_func  size=28

/* __cxxabiv1::exception_cleanup_func(_Unwind_Reason_Code, _Unwind_Exception*) */

void __cxxabiv1::exception_cleanup_func(int param_1,long param_2)

{
  if (param_1 == 1) {
    __cxa_decrement_exception_refcount(param_2 + 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__terminate(*(_func_void **)(param_2 + -0x38));
}


// ==== 0012797c  failed_throw  size=24

/* __cxxabiv1::failed_throw(__cxxabiv1::__cxa_exception*) */

void __cxxabiv1::failed_throw(__cxa_exception *param_1)

{
  __cxa_begin_catch(param_1 + 0x60);
                    /* WARNING: Subroutine does not return */
  std::__terminate(*(_func_void **)(param_1 + 0x28));
}


// ==== 00127994  __cxa_get_exception_ptr  size=8

undefined8 __cxa_get_exception_ptr(long param_1)

{
  return *(undefined8 *)(param_1 + -8);
}


// ==== 0012799c  __cxa_begin_catch  size=140

ulong * __cxa_begin_catch(ulong *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
                    /* try { // try from 001279ac to 001279af has its CatchHandler @ 00127a28 */
  plVar3 = (long *)__cxa_get_globals();
  puVar4 = param_1 + -0xc;
  if (uVar5 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)param_1[-5];
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + -5) = iVar1 + 1;
    if ((ulong *)*plVar3 != puVar4) {
      param_1[-6] = (ulong)*plVar3;
      *plVar3 = (long)puVar4;
    }
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    param_1 = (ulong *)param_1[-1];
  }
  else {
    if (*plVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *plVar3 = (long)puVar4;
    param_1 = param_1 + 4;
  }
  return param_1;
}


// ==== 00127a2c  __cxa_end_catch  size=164

void __cxa_end_catch(void)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  
  puVar2 = (undefined8 *)__cxa_get_globals_fast();
  pvVar3 = (void *)*puVar2;
  if (pvVar3 != (void *)0x0) {
    if (*(ulong *)((long)pvVar3 + 0x60) >> 8 == 0x434c4e47432b2b) {
      iVar1 = *(int *)((long)pvVar3 + 0x38);
      if (iVar1 < 0) {
        *(int *)((long)pvVar3 + 0x38) = iVar1 + 1;
        if (iVar1 == -1) {
          *puVar2 = *(undefined8 *)((long)pvVar3 + 0x30);
        }
      }
      else {
        *(int *)((long)pvVar3 + 0x38) = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          *puVar2 = *(undefined8 *)((long)pvVar3 + 0x30);
          pvVar4 = pvVar3;
          if (*(char *)((long)pvVar3 + 0x60) == '\x01') {
            pvVar4 = (void *)(*(long *)((long)pvVar3 + 8) + -0x80);
            __cxxabiv1::__aligned_free_with_fallback(pvVar3);
          }
          __cxa_decrement_exception_refcount((long)pvVar4 + 0x80);
          return;
        }
      }
    }
    else {
      _Unwind_DeleteException((ulong *)((long)pvVar3 + 0x60));
      *puVar2 = 0;
    }
  }
  return;
}


// ==== 00127ad0  __cxa_decrement_exception_refcount  size=64

void __cxa_decrement_exception_refcount(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) &&
     (lVar1 = __aarch64_ldadd8_acq_rel(0xffffffffffffffff,param_1 + -0x78), lVar1 == 1)) {
    if (*(code **)(param_1 + -0x68) != (code *)0x0) {
                    /* try { // try from 00127af8 to 00127aff has its CatchHandler @ 00127b10 */
      (**(code **)(param_1 + -0x68))(param_1);
    }
                    /* try { // try from 00127b04 to 00127b07 has its CatchHandler @ 00127b14 */
    __cxxabiv1::__aligned_free_with_fallback((void *)(param_1 + -0x80));
  }
  return;
}


// ==== 00127b18  __cxa_current_exception_type  size=68

long * __cxa_current_exception_type(void)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)__cxa_get_globals_fast();
  if (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    if ((lVar2 == 0) || (*(ulong *)(lVar2 + 0x60) >> 8 != 0x434c4e47432b2b)) {
      plVar1 = (long *)0x0;
    }
    else {
      plVar1 = *(long **)(lVar2 + 0x10);
    }
  }
  return plVar1;
}


// ==== 00127b5c  __cxa_rethrow  size=140

void __cxa_rethrow(void)

{
  long *plVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  
  plVar1 = (long *)__cxa_get_globals();
  lVar4 = *plVar1;
  if (lVar4 != 0) {
    puVar3 = (ulong *)(lVar4 + 0x60);
    uVar2 = *puVar3;
    if ((uVar2 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      *(int *)(lVar4 + 0x38) = -*(int *)(lVar4 + 0x38);
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
    else {
      *plVar1 = 0;
    }
    _Unwind_RaiseException(puVar3);
    __cxa_begin_catch(puVar3);
    if ((uVar2 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
                    /* WARNING: Subroutine does not return */
      std::__terminate(*(_func_void **)(lVar4 + 0x28));
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00127be8  __cxa_increment_exception_refcount  size=28

void __cxa_increment_exception_refcount(long param_1)

{
  if (param_1 != 0) {
    __aarch64_ldadd8_acq_rel(1,param_1 + -0x78);
  }
  return;
}


// ==== 00127c04  __cxa_current_primary_exception  size=104

long __cxa_current_primary_exception(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
                    /* try { // try from 00127c08 to 00127c0b has its CatchHandler @ 00127c6c */
  plVar1 = (long *)__cxa_get_globals_fast();
  if (((plVar1 == (long *)0x0) || (lVar2 = *plVar1, lVar2 == 0)) ||
     (*(ulong *)(lVar2 + 0x60) >> 8 != 0x434c4e47432b2b)) {
    lVar3 = 0;
  }
  else {
    if ((*(ulong *)(lVar2 + 0x60) & 0xff) == 1) {
      lVar2 = *(long *)(lVar2 + 8) + -0x80;
    }
    lVar3 = lVar2 + 0x80;
    __aarch64_ldadd8_acq_rel(1,lVar2 + 8);
  }
  return lVar3;
}


// ==== 00127c70  __cxa_rethrow_primary_exception  size=140

void __cxa_rethrow_primary_exception(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if (param_1 != 0) {
    lVar1 = __cxa_allocate_dependent_exception();
    *(long *)(lVar1 + 8) = param_1;
    __aarch64_ldadd8_acq_rel(1,param_1 + -0x78);
    *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_1 + -0x70);
    uVar2 = std::get_unexpected();
    *(undefined8 *)(lVar1 + 0x20) = uVar2;
    uVar2 = std::get_terminate();
    puVar4 = (undefined8 *)(lVar1 + 0x60);
    *puVar4 = 0x434c4e47432b2b01;
    *(undefined8 *)(lVar1 + 0x28) = uVar2;
    lVar3 = __cxa_get_globals();
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    *(code **)(lVar1 + 0x68) = __cxxabiv1::dependent_exception_cleanup;
    _Unwind_RaiseException(puVar4);
    __cxa_begin_catch(puVar4);
  }
  return;
}


// ==== 00127cfc  dependent_exception_cleanup  size=44

/* __cxxabiv1::dependent_exception_cleanup(_Unwind_Reason_Code, _Unwind_Exception*) */

void __cxxabiv1::dependent_exception_cleanup(int param_1,long param_2)

{
  if (param_1 == 1) {
    __cxa_decrement_exception_refcount(*(undefined8 *)(param_2 + -0x58));
    __aligned_free_with_fallback((void *)(param_2 + -0x60));
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__terminate(*(_func_void **)(param_2 + -0x38));
}


// ==== 00127d28  __cxa_uncaught_exception  size=24

bool __cxa_uncaught_exception(void)

{
  int iVar1;
  
  iVar1 = __cxa_uncaught_exceptions();
  return iVar1 != 0;
}


// ==== 00127d40  __cxa_uncaught_exceptions  size=24

ulong __cxa_uncaught_exceptions(void)

{
  ulong uVar1;
  
                    /* try { // try from 00127d44 to 00127d47 has its CatchHandler @ 00127d58 */
  uVar1 = __cxa_get_globals_fast();
  if (uVar1 != 0) {
    uVar1 = (ulong)*(uint *)(uVar1 + 8);
  }
  return uVar1;
}


// ==== 00127d5c  __cxa_get_globals  size=92

void * __cxa_get_globals(void)

{
  int iVar1;
  void *__pointer;
  
  __pointer = (void *)__cxa_get_globals_fast();
  if (__pointer == (void *)0x0) {
    __pointer = (void *)__cxxabiv1::__calloc_with_fallback(1,0x10);
    if (__pointer == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort_message("cannot allocate __cxa_eh_globals");
    }
    iVar1 = pthread_setspecific(DAT_00142430,__pointer);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort_message("std::__libcpp_tls_set failure in __cxa_get_globals()");
    }
  }
  return __pointer;
}


// ==== 00127db8  __cxa_get_globals_fast  size=56

void __cxa_get_globals_fast(void)

{
  int iVar1;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_00142434,__cxxabiv1::(anonymous_namespace)::construct_
                      );
  if (iVar1 == 0) {
    pthread_getspecific(DAT_00142430);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("execute once failure in __cxa_get_globals_fast()");
}


// ==== 00127df0  construct_  size=48

/* __cxxabiv1::(anonymous namespace)::construct_() */

void __cxxabiv1::(anonymous_namespace)::construct_(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00142430,destruct_);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("cannot create thread specific key for __cxa_get_globals()");
}


// ==== 00127e20  destruct_  size=48

/* __cxxabiv1::(anonymous namespace)::destruct_(void*) */

void __cxxabiv1::(anonymous_namespace)::destruct_(void *param_1)

{
  int iVar1;
  
  __free_with_fallback(param_1);
  iVar1 = pthread_setspecific(DAT_00142430,(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("cannot zero out thread value for __cxa_get_globals()");
}


// ==== 00127e50  abort_message  size=252

void abort_message(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *__s;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  __s = (FILE *)(PTR___sF_00141070 + 0x130);
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
  fwrite("libc++abi: ",0xb,1,__s);
  uStack_68 = 0xffffff80ffffffc8;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = &local_b0;
  puStack_70 = auStack_f0;
  vfprintf(__s,param_1,&local_80);
  fputc(10,__s);
  uStack_98 = 0xffffff80ffffffc8;
  local_b0 = (undefined1 *)register0x00000008;
  ppuStack_a8 = &local_b0;
  puStack_a0 = auStack_f0;
  vasprintf(&local_88,param_1,&local_b0);
  android_set_abort_message(local_88);
  openlog("libc++abi",0,0);
  syslog(2,"%s",local_88);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00127f4c  __cxa_guard_acquire  size=256

undefined4 __cxa_guard_acquire(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int unaff_w20;
  char *local_38;
  
  if (*param_1 == '\0') {
    local_38 = "__cxa_guard_acquire";
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00142438);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      abort_message("%s failed to acquire mutex","__cxa_guard_acquire");
    }
    bVar1 = param_1[1];
    if ((bVar1 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 4);
                    /* try { // try from 00127f98 to 00127f9f has its CatchHandler @ 0012804c */
      lVar4 = syscall(0xb2);
      unaff_w20 = (int)lVar4;
      if (iVar3 == unaff_w20) {
                    /* try { // try from 00128040 to 0012804b has its CatchHandler @ 0012804c */
                    /* WARNING: Subroutine does not return */
        abort_message("__cxa_guard_acquire detected recursive initialization");
      }
    }
    while (bVar2 = param_1[1], (bVar2 >> 1 & 1) != 0) {
      param_1[1] = bVar2 | 4;
                    /* try { // try from 00127fcc to 00127fd7 has its CatchHandler @ 00128050 */
      pthread_cond_wait((pthread_cond_t *)&DAT_00142460,(pthread_mutex_t *)&DAT_00142438);
    }
    if (bVar2 == 1) {
      uVar5 = 0;
    }
    else {
      if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 00127ff0 to 00127ff7 has its CatchHandler @ 0012804c */
        lVar4 = syscall(0xb2);
        unaff_w20 = (int)lVar4;
      }
      *(int *)(param_1 + 4) = unaff_w20;
      param_1[1] = '\x02';
      uVar5 = 1;
    }
    __cxxabiv1::(anonymous_namespace)::
    InitByteGlobalMutex<__cxxabiv1::(anonymous_namespace)::LibcppMutex,__cxxabiv1::(anonymous_namespace)::LibcppCondVar,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppMutex>::instance,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppCondVar>::instance,&__cxxabiv1::(anonymous_namespace)::PlatformThreadID>
    ::LockGuard::~LockGuard((LockGuard *)&local_38);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


// ==== 00128064  __cxa_guard_release  size=140

void __cxa_guard_release(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *local_28;
  
  *param_1 = 1;
  local_28 = "__cxa_guard_release";
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00142438);
  if (iVar2 == 0) {
    bVar1 = *(byte *)((long)param_1 + 1);
    *(undefined1 *)((long)param_1 + 1) = 1;
    __cxxabiv1::(anonymous_namespace)::
    InitByteGlobalMutex<__cxxabiv1::(anonymous_namespace)::LibcppMutex,__cxxabiv1::(anonymous_namespace)::LibcppCondVar,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppMutex>::instance,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppCondVar>::instance,&__cxxabiv1::(anonymous_namespace)::PlatformThreadID>
    ::LockGuard::~LockGuard((LockGuard *)&local_28);
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00142460), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  abort_message(pcVar3,"__cxa_guard_release");
}


// ==== 001280f0  __cxa_guard_abort  size=128

void __cxa_guard_abort(long param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *local_18;
  
  local_18 = "__cxa_guard_abort";
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00142438);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 1);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    __cxxabiv1::(anonymous_namespace)::
    InitByteGlobalMutex<__cxxabiv1::(anonymous_namespace)::LibcppMutex,__cxxabiv1::(anonymous_namespace)::LibcppCondVar,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppMutex>::instance,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppCondVar>::instance,&__cxxabiv1::(anonymous_namespace)::PlatformThreadID>
    ::LockGuard::~LockGuard((LockGuard *)&local_18);
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00142460), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  abort_message(pcVar3,"__cxa_guard_abort");
}


// ==== 00128170  ~LockGuard  size=48

/* __cxxabiv1::(anonymous namespace)::InitByteGlobalMutex<__cxxabiv1::(anonymous
   namespace)::LibcppMutex, __cxxabiv1::(anonymous namespace)::LibcppCondVar, __cxxabiv1::(anonymous
   namespace)::GlobalStatic<__cxxabiv1::(anonymous namespace)::LibcppMutex>::instance,
   __cxxabiv1::(anonymous namespace)::GlobalStatic<__cxxabiv1::(anonymous
   namespace)::LibcppCondVar>::instance, &__cxxabiv1::(anonymous
   namespace)::PlatformThreadID>::LockGuard::~LockGuard() */

void __thiscall
__cxxabiv1::(anonymous_namespace)::
InitByteGlobalMutex<__cxxabiv1::(anonymous_namespace)::LibcppMutex,__cxxabiv1::(anonymous_namespace)::LibcppCondVar,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppMutex>::instance,__cxxabiv1::(anonymous_namespace)::GlobalStatic<__cxxabiv1::(anonymous_namespace)::LibcppCondVar>::instance,&__cxxabiv1::(anonymous_namespace)::PlatformThreadID>
::LockGuard::~LockGuard(LockGuard *this)

{
  int iVar1;
  
                    /* try { // try from 00128178 to 0012819f has its CatchHandler @ 001281a0 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00142438);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("%s failed to release mutex",*(undefined8 *)this);
}


// ==== 001281a4  get_unexpected  size=16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_unexpected() */

undefined8 std::get_unexpected(void)

{
  return *(undefined8 *)PTR___cxa_unexpected_handler_00141078;
}


// ==== 001281b4  terminate  size=56

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 001281b8 to 001281bb has its CatchHandler @ 001281f0 */
  plVar1 = (long *)__cxa_get_globals_fast();
                    /* try { // try from 001281dc to 001281df has its CatchHandler @ 001281ec */
  if (((plVar1 != (long *)0x0) && (lVar3 = *plVar1, lVar3 != 0)) &&
     (uVar2 = __cxxabiv1::__isOurExceptionClass((_Unwind_Exception *)(lVar3 + 0x60)),
     (uVar2 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    __terminate(*(_func_void **)(lVar3 + 0x28));
  }
                    /* WARNING: Subroutine does not return */
  __terminate(*(_func_void **)PTR___cxa_terminate_handler_00141080);
}


// ==== 001281f4  __unexpected  size=20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__unexpected(void (*)()) */

void std::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort_message("unexpected_handler unexpectedly returned");
}


// ==== 00128208  unexpected  size=20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

undefined8 std::unexpected(void)

{
  __unexpected(*(_func_void **)PTR___cxa_unexpected_handler_00141078);
  return *(undefined8 *)PTR___cxa_terminate_handler_00141080;
}


// ==== 0012821c  get_terminate  size=16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_terminate() */

undefined8 std::get_terminate(void)

{
  return *(undefined8 *)PTR___cxa_terminate_handler_00141080;
}


// ==== 0012822c  __terminate  size=20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__terminate(void (*)()) */

void std::__terminate(_func_void *param_1)

{
                    /* try { // try from 00128230 to 0012823f has its CatchHandler @ 00128240 */
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort_message("terminate_handler unexpectedly returned");
}


// ==== 00128264  set_new_handler  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_new_handler(void (*)()) */

void std::set_new_handler(_func_void *param_1)

{
  __aarch64_swp8_acq_rel(param_1,PTR___cxa_new_handler_00141088);
  return;
}


// ==== 0012827c  get_new_handler  size=16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_new_handler() */

undefined8 std::get_new_handler(void)

{
  return *(undefined8 *)PTR___cxa_new_handler_00141088;
}


// ==== 0012828c  demangling_terminate_handler  size=280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* demangling_terminate_handler() */

void demangling_terminate_handler(void)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_438;
  undefined1 auStack_42c [1024];
  int local_2c;
  long *local_28;
  
  plVar2 = (long *)__cxa_get_globals_fast();
  if ((plVar2 == (long *)0x0) || (lVar7 = *plVar2, lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating");
  }
  uVar3 = __cxxabiv1::__isOurExceptionClass((_Unwind_Exception *)(lVar7 + 0x60));
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating with %s foreign exception",PTR_s_uncaught_001423a8);
  }
  lVar4 = __cxxabiv1::__getExceptionClass((_Unwind_Exception *)(lVar7 + 0x60));
  if (lVar4 == 0x434c4e47432b2b01) {
    local_28 = *(long **)(lVar7 + 8);
  }
  else {
    local_28 = (long *)(lVar7 + 0x80);
  }
  lVar7 = *(long *)(lVar7 + 0x10);
  local_438 = 0x400;
  uVar5 = __cxa_demangle(*(undefined8 *)(lVar7 + 8),auStack_42c,&local_438,&local_2c);
  if (local_2c != 0) {
    uVar5 = *(undefined8 *)(lVar7 + 8);
  }
  uVar3 = (**(code **)(*(long *)PTR_typeinfo_00141090 + 0x20))
                    (PTR_typeinfo_00141090,lVar7,&local_28);
  puVar1 = PTR_s_uncaught_001423a8;
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating with %s exception of type %s",PTR_s_uncaught_001423a8,uVar5);
  }
  uVar6 = (**(code **)(*local_28 + 0x10))();
                    /* WARNING: Subroutine does not return */
  abort_message("terminating with %s exception of type %s: %s",puVar1,uVar5,uVar6);
}


// ==== 001283a4  demangling_unexpected_handler  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* demangling_unexpected_handler() */

void demangling_unexpected_handler(void)

{
  PTR_s_uncaught_001423a8 = s_unexpected_0011495e;
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001283bc  set_unexpected  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_unexpected(void (*)()) */

void std::set_unexpected(_func_void *param_1)

{
  code *pcVar1;
  
  pcVar1 = demangling_unexpected_handler;
  if (param_1 != (_func_void *)0x0) {
    pcVar1 = param_1;
  }
  __aarch64_swp8_acq_rel(pcVar1,PTR___cxa_unexpected_handler_00141078);
  return;
}


// ==== 001283e4  set_terminate  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_terminate(void (*)()) */

void std::set_terminate(_func_void *param_1)

{
  code *pcVar1;
  
  pcVar1 = demangling_terminate_handler;
  if (param_1 != (_func_void *)0x0) {
    pcVar1 = param_1;
  }
  __aarch64_swp8_acq_rel(pcVar1,PTR___cxa_terminate_handler_00141080);
  return;
}


// ==== 0012840c  __cxa_demangle  size=1372

void * __cxa_demangle(byte *param_1,void *param_2,long *param_3,undefined4 *param_4)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  Node *pNVar5;
  Node *pNVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  void *pvVar13;
  void *local_13d8;
  long local_13d0;
  long local_13c8;
  undefined8 local_13c0;
  Node *local_13b8;
  byte *local_13b0;
  byte *local_13a8;
  undefined1 *local_13a0;
  undefined1 *puStack_1398;
  undefined1 **local_1390;
  undefined1 auStack_1388 [256];
  undefined1 *local_1288;
  undefined1 *puStack_1280;
  undefined8 **local_1278;
  undefined1 auStack_1270 [256];
  undefined8 *local_1170;
  undefined8 *local_1168;
  undefined8 **local_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 local_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 local_1128;
  undefined8 uStack_1120;
  undefined8 *local_1118;
  undefined8 *local_1110;
  undefined8 **local_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined8 uStack_10e8;
  undefined8 *local_10e0;
  undefined8 *local_10d8;
  undefined2 *local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined2 local_10a8 [4];
  undefined8 local_10a0;
  undefined8 local_1098;
  undefined4 local_1090;
  long local_1080;
  undefined8 uStack_1078;
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_1 == (byte *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (long *)0x0)))) {
    pvVar13 = (void *)0x0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0xfffffffd;
    }
    goto LAB_00128730;
  }
  sVar4 = strlen((char *)param_1);
  local_13a8 = param_1 + sVar4;
  local_1390 = &local_1288;
  local_13b0 = param_1;
  local_13a0 = auStack_1388;
  puStack_1398 = auStack_1388;
  memset(auStack_1388,0,0x100);
  local_1278 = &local_1170;
  local_1288 = auStack_1270;
  puStack_1280 = auStack_1270;
  memset(auStack_1270,0,0x100);
  local_1160 = &local_1118;
  uStack_1120 = 0;
  local_1128 = 0;
  local_10d0 = local_10a8;
  uStack_1140 = 0;
  local_1148 = 0;
  local_1108 = &local_10e0;
  uStack_1130 = 0;
  local_1138 = 0;
  uStack_10b0 = 0;
  local_10b8 = 0;
  uStack_10f8 = 0;
  local_1100 = 0;
  uStack_10e8 = 0;
  uStack_10f0 = 0;
  uStack_1078 = 0;
  local_1080 = 0;
  uStack_1150 = 0;
  local_1158 = 0;
  uStack_10c0 = 0;
  local_10c8 = 0;
  local_1090 = 0;
  local_1098 = 0;
  local_13d8 = (void *)0x0;
  local_13d0 = 0;
  local_13c8 = 0;
  local_10a8[0] = 1;
  local_10a0 = 0xffffffffffffffff;
  local_13c0 = 0xffffffffffffffff;
  local_1170 = &local_1158;
  local_1168 = &local_1158;
  local_1118 = &local_1100;
  local_1110 = &local_1100;
  local_10e0 = &local_10c8;
  local_10d8 = &local_10c8;
  local_80 = &local_1080;
  if (1 < sVar4) {
    lVar9 = 0;
    lVar8 = 2;
    do {
      if ((&DAT_001148d6)[lVar9] != param_1[lVar9]) {
        if (sVar4 < 3) goto LAB_00128680;
        lVar9 = 0;
        lVar8 = 3;
        goto LAB_001285b8;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 2);
    goto LAB_001285d4;
  }
LAB_00128680:
  pNVar6 = (Node *)(anonymous_namespace)::itanium_demangle::
                   AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   ::parseType((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                *)&local_13b0);
  if (local_13a8 != local_13b0) goto LAB_00128694;
  goto LAB_001288bc;
  while (lVar9 = lVar9 + 1, lVar9 != 3) {
LAB_001285b8:
    if ((&DAT_00114da5)[lVar9] != param_1[lVar9]) {
      if (sVar4 < 4) goto LAB_00128680;
      lVar9 = 0;
      lVar8 = 4;
      goto LAB_00128658;
    }
  }
LAB_001285d4:
  local_13b0 = param_1 + lVar8;
                    /* try { // try from 001285dc to 0012891b has its CatchHandler @ 00128968 */
  pNVar5 = (Node *)(anonymous_namespace)::itanium_demangle::
                   AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   ::parseEncoding((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                    *)&local_13b0);
  pbVar11 = local_13a8;
  pbVar10 = local_13b0;
  if (pNVar5 == (Node *)0x0) goto LAB_00128694;
  pNVar6 = pNVar5;
  if (local_13a8 != local_13b0) {
    if (*local_13b0 != 0x2e) goto LAB_00128694;
    pNVar6 = (Node *)(anonymous_namespace)::BumpPointerAllocator::allocate
                               ((BumpPointerAllocator *)&local_1080,0x28);
    *(undefined4 *)(pNVar6 + 8) = 0x1010101;
    *(undefined ***)pNVar6 = &PTR_hasRHSComponentSlow_0013f7c8;
    *(Node **)(pNVar6 + 0x10) = pNVar5;
    *(byte **)(pNVar6 + 0x18) = pbVar10;
    *(byte **)(pNVar6 + 0x20) = pbVar11;
    local_13b0 = local_13a8;
  }
  goto LAB_001288c0;
  while (lVar9 = lVar9 + 1, lVar9 != 4) {
LAB_00128658:
    if ((&DAT_001141b3)[lVar9] != param_1[lVar9]) {
      if (sVar4 < 5) goto LAB_00128680;
      lVar9 = 0;
      lVar8 = 5;
      goto LAB_00128778;
    }
  }
  goto LAB_00128794;
  while (lVar9 = lVar9 + 1, lVar9 != 5) {
LAB_00128778:
    if ((&DAT_00114969)[lVar9] != param_1[lVar9]) goto LAB_00128680;
  }
LAB_00128794:
  local_13b0 = param_1 + lVar8;
  local_13b8 = (Node *)(anonymous_namespace)::itanium_demangle::
                       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       ::parseEncoding((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                        *)&local_13b0);
  if ((local_13b8 == (Node *)0x0) || ((ulong)((long)local_13a8 - (long)local_13b0) < 0xd)) {
LAB_001287bc:
    pNVar6 = (Node *)0x0;
  }
  else {
    lVar9 = 0;
    do {
      if ("_block_invoke"[lVar9] != local_13b0[lVar9]) goto LAB_001287bc;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xd);
    pbVar10 = local_13b0 + 0xd;
    if (pbVar10 != local_13a8) {
      bVar1 = *pbVar10;
      if (bVar1 == 0x5f) {
        pbVar10 = local_13b0 + 0xe;
      }
      local_13b0 = pbVar10;
      if (local_13a8 == pbVar10) {
        pbVar10 = (byte *)0x0;
        pbVar11 = local_13a8;
        pbVar12 = (byte *)0x0;
      }
      else {
        pbVar11 = pbVar10;
        if (*pbVar10 - 0x30 < 10) {
          do {
            pbVar11 = pbVar11 + 1;
            pbVar12 = local_13a8;
            local_13b0 = pbVar11;
            if (pbVar11 == local_13a8) break;
            pbVar12 = pbVar11;
          } while (*pbVar11 - 0x30 < 10);
        }
        else {
          pbVar10 = (byte *)0x0;
          pbVar12 = (byte *)0x0;
        }
      }
      if ((bVar1 == 0x5f) && (pbVar12 == pbVar10)) goto LAB_001287bc;
      pbVar10 = local_13b0;
      if (local_13a8 != pbVar11) {
        if (*pbVar11 != 0x2e) goto LAB_001287bc;
        local_13b0 = local_13a8;
        pbVar10 = local_13b0;
      }
    }
    local_13b0 = pbVar10;
    pNVar6 = (anonymous_namespace)::itanium_demangle::
             AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
             ::
             make<(anonymous_namespace)::itanium_demangle::SpecialName,char_const(&)[34],(anonymous_namespace)::itanium_demangle::Node*&>
                       ((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         *)&local_13b0,"invocation function for block in ",&local_13b8);
  }
LAB_001288bc:
  if (pNVar6 == (Node *)0x0) {
LAB_00128694:
    uVar7 = 0xfffffffe;
LAB_0012869c:
    pvVar13 = (void *)0x0;
  }
  else {
LAB_001288c0:
    if (param_2 == (void *)0x0) {
      lVar9 = 0x400;
      param_2 = malloc(0x400);
      if (param_2 == (void *)0x0) {
        uVar7 = 0xffffffff;
        goto LAB_0012869c;
      }
    }
    else {
      lVar9 = *param_3;
    }
    local_13d0 = 0;
    local_13d8 = param_2;
    local_13c8 = lVar9;
    (**(code **)(*(long *)pNVar6 + 0x20))(pNVar6,&local_13d8);
    if (pNVar6[9] != (Node)0x1) {
      (**(code **)(*(long *)pNVar6 + 0x28))(pNVar6,&local_13d8);
    }
    (anonymous_namespace)::itanium_demangle::OutputStream::grow((OutputStream *)&local_13d8,1);
    *(undefined1 *)((long)local_13d8 + local_13d0) = 0;
    if (param_3 != (long *)0x0) {
      *param_3 = local_13d0 + 1;
    }
    uVar7 = 0;
    pvVar13 = local_13d8;
    local_13d0 = local_13d0 + 1;
  }
  plVar3 = local_80;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar7;
  }
  while (local_80 = plVar3, local_80 != (long *)0x0) {
    while (plVar3 = (long *)*local_80, &local_1080 != local_80) {
      plVar3 = local_80;
      local_80 = (long *)*local_80;
      free(plVar3);
      if (local_80 == (long *)0x0) goto LAB_001286d8;
    }
  }
LAB_001286d8:
  local_1080 = 0;
  uStack_1078 = 0;
  local_80 = &local_1080;
  if (local_10e0 != &local_10c8) {
    free(local_10e0);
  }
  if (local_1118 != &local_1100) {
    free(local_1118);
  }
  if (local_1170 != &local_1158) {
    free(local_1170);
  }
  if (local_1288 != auStack_1270) {
    free(local_1288);
  }
  if (local_13a0 != auStack_1388) {
    free(local_13a0);
  }
LAB_00128730:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar13;
}


// ==== 0012897c  ~AbstractManglingParser  size=192

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::~AbstractManglingParser() */

void __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::~AbstractManglingParser
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar1;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__ptr;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar2;
  
  pAVar1 = this + 0x330;
  pAVar2 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
             **)(this + 0x1330);
  while (__ptr = pAVar2,
        __ptr != (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *)0x0) {
    while( true ) {
      pAVar2 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                 **)__ptr;
      *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x1330) = pAVar2;
      if (pAVar1 == __ptr) break;
      free(__ptr);
      __ptr = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x1330);
      if (__ptr == (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *)0x0) goto LAB_001289bc;
    }
  }
LAB_001289bc:
  *(undefined8 *)pAVar1 = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
    **)(this + 0x1330) = pAVar1;
  if (*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x2d0) != this + 0x2e8) {
    free(*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           **)(this + 0x2d0));
  }
  if (*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x298) != this + 0x2b0) {
    free(*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           **)(this + 0x298));
  }
  if (*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x240) != this + 600) {
    free(*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           **)(this + 0x240));
  }
  if (*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x128) != this + 0x140) {
    free(*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           **)(this + 0x128));
  }
  if (*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        **)(this + 0x10) != this + 0x28) {
    free(*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           **)(this + 0x10));
    return;
  }
  return;
}


// ==== 00128a3c  grow  size=68

/* (anonymous namespace)::itanium_demangle::OutputStream::grow(unsigned long) */

void __thiscall
(anonymous_namespace)::itanium_demangle::OutputStream::grow(OutputStream *this,ulong param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  
  __size = *(long *)(this + 8) + param_1;
  if (*(ulong *)(this + 0x10) <= __size) {
    uVar2 = *(ulong *)(this + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(this + 0x10) = __size;
    pvVar1 = realloc(*(void **)this,__size);
    *(void **)this = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  return;
}


// ==== 00128a80  StringView  size=48

/* (anonymous namespace)::itanium_demangle::StringView::StringView(char const*) */

void __thiscall
(anonymous_namespace)::itanium_demangle::StringView::StringView(StringView *this,char *param_1)

{
  size_t sVar1;
  
  *(char **)this = param_1;
  sVar1 = strlen(param_1);
  *(char **)(this + 8) = param_1 + sVar1;
  return;
}


// ==== 00128ab0  parseEncoding  size=2344

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseEncoding() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseEncoding(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  Node *pNVar4;
  ulong uVar5;
  long lVar6;
  Node *pNVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long *plVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined8 local_a8;
  Node local_a0;
  ulong local_98;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined1 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Node *local_48;
  
  puStack_88 = &local_70;
  puStack_78 = &stack0xffffffffffffffb0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_90 = this;
  local_80 = puStack_88;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  ::operator=((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
               *)&puStack_88,(PODSmallVector *)(this + 0x298));
  *(undefined8 *)(local_90 + 0x2a0) = *(undefined8 *)(local_90 + 0x298);
  pcVar11 = *(char **)this;
  pcVar8 = *(char **)(this + 8);
  if ((pcVar8 == pcVar11) || ((cVar1 = *pcVar11, cVar1 != 'T' && (cVar1 != 'G')))) {
    local_a8 = (Node *)(((ulong)local_a8 >> 0x10 & 0xffff) << 0x10);
    local_a0 = (Node)0x0;
    local_98 = *(long *)(this + 0x2d8) - *(long *)(this + 0x2d0) >> 3;
                    /* try { // try from 00128be4 to 00128bef has its CatchHandler @ 001293ec */
    pNVar4 = (Node *)parseName(this,(NameState *)&local_a8);
    pNVar7 = pNVar4;
    if (pNVar4 == (Node *)0x0) goto LAB_001293b0;
    lVar6 = *(long *)(this + 0x2d0);
    uVar5 = *(long *)(this + 0x2d8) - lVar6 >> 3;
    if (local_98 < uVar5) {
      if ((*(undefined8 **)(this + 0x298) != *(undefined8 **)(this + 0x2a0)) &&
         (plVar12 = (long *)**(undefined8 **)(this + 0x298), plVar12 != (long *)0x0)) {
        lVar9 = *(long *)(lVar6 + local_98 * 8);
        lVar6 = *plVar12;
        uVar14 = *(ulong *)(lVar9 + 0x10);
        uVar15 = local_98;
        if (uVar14 < (ulong)(plVar12[1] - lVar6 >> 3)) {
          do {
            uVar15 = uVar15 + 1;
            *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(lVar6 + uVar14 * 8);
            if (uVar5 == uVar15) {
              lVar6 = *(long *)(this + 0x2d0);
              goto LAB_00128dc8;
            }
            if ((*(undefined8 **)(this + 0x298) == *(undefined8 **)(this + 0x2a0)) ||
               (plVar12 = (long *)**(undefined8 **)(this + 0x298), plVar12 == (long *)0x0)) break;
            lVar6 = *plVar12;
            lVar9 = *(long *)(*(long *)(this + 0x2d0) + uVar15 * 8);
            uVar14 = *(ulong *)(lVar9 + 0x10);
          } while (uVar14 < (ulong)(plVar12[1] - lVar6 >> 3));
          if (uVar5 <= uVar15) goto LAB_00128dd0;
        }
      }
    }
    else {
LAB_00128dc8:
      *(ulong *)(this + 0x2d8) = lVar6 + local_98 * 8;
LAB_00128dd0:
      if ((*(byte **)(this + 8) == *(byte **)this) ||
         ((uVar2 = **(byte **)this - 0x2e, uVar2 < 0x32 &&
          ((1L << ((ulong)uVar2 & 0x3f) & 0x2000000800001U) != 0)))) goto LAB_001293b0;
                    /* try { // try from 00128e08 to 00128e17 has its CatchHandler @ 001293dc */
      uVar5 = __strlen_chk("Ua9enable_ifI",0xe);
      pcVar11 = *(char **)this;
      pcVar8 = *(char **)(this + 8);
      if ((ulong)((long)pcVar8 - (long)pcVar11) < uVar5) {
LAB_00128e28:
        puVar16 = (undefined8 *)0x0;
LAB_00128e2c:
        lVar6 = 0;
                    /* try { // try from 00128e40 to 00128e47 has its CatchHandler @ 001293d8 */
        if (((local_a8._0_1_ != (NameState)0x0) || (local_a8._1_1_ == '\0')) ||
           (lVar6 = parseType(this), lVar6 != 0)) {
          pcVar11 = *(char **)this;
          if ((pcVar11 == *(char **)(this + 8)) || (*pcVar11 != 'v')) {
            lVar9 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
            do {
                    /* try { // try from 00128f4c to 00128f53 has its CatchHandler @ 001293e4 */
              local_48 = (Node *)parseType(this);
              if (local_48 == (Node *)0x0) goto LAB_001293ac;
              PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                        ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                         (this + 0x10),&local_48);
            } while ((*(byte **)(this + 8) != *(byte **)this) &&
                    ((uVar2 = **(byte **)this - 0x2e, 0x31 < uVar2 ||
                     ((1L << ((ulong)uVar2 & 0x3f) & 0x2000000800001U) == 0))));
            auVar17 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                                (this,(Node **)(*(long *)(this + 0x10) + lVar9 * 8),
                                 *(Node ***)(this + 0x18));
            *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9 * 8;
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x40);
            pNVar7[0xb] = (Node)0x0;
            *(long *)(pNVar7 + 0x10) = lVar6;
            *(Node **)(pNVar7 + 0x18) = pNVar4;
            *(undefined1 (*) [16])(pNVar7 + 0x20) = auVar17;
          }
          else {
            *(char **)this = pcVar11 + 1;
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x40);
            pNVar7[0xb] = (Node)0x0;
            *(long *)(pNVar7 + 0x10) = lVar6;
            *(Node **)(pNVar7 + 0x18) = pNVar4;
            *(undefined8 *)(pNVar7 + 0x20) = 0;
            *(undefined8 *)(pNVar7 + 0x28) = 0;
          }
          *(undefined8 **)(pNVar7 + 0x30) = puVar16;
          pNVar7[8] = (Node)0x12;
          *(undefined2 *)(pNVar7 + 9) = 0x100;
          *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013f758;
          *(undefined4 *)(pNVar7 + 0x38) = local_a8._4_4_;
          pNVar7[0x3c] = local_a0;
          goto LAB_001293b0;
        }
      }
      else {
        if (uVar5 != 0) {
          pcVar10 = "Ua9enable_ifI";
          uVar15 = uVar5;
          pcVar13 = pcVar11;
          do {
            if (*pcVar10 != *pcVar13) goto LAB_00128e28;
            pcVar10 = pcVar10 + 1;
            uVar15 = uVar15 - 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar15 != 0);
        }
        pcVar11 = pcVar11 + uVar5;
        *(char **)this = pcVar11;
        lVar6 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
        while( true ) {
          if ((pcVar11 != pcVar8) && (*pcVar11 == 'E')) {
            *(char **)this = pcVar11 + 1;
            auVar17 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                                (this,(Node **)(*(long *)(this + 0x10) + lVar6 * 8),
                                 *(Node ***)(this + 0x18));
            *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6 * 8;
            puVar16 = (undefined8 *)
                      BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
            *(undefined4 *)(puVar16 + 1) = 0x1010109;
            *puVar16 = &PTR_hasRHSComponentSlow_0013f6e8;
            *(undefined1 (*) [16])(puVar16 + 2) = auVar17;
            goto LAB_00128e2c;
          }
                    /* try { // try from 00128f08 to 00128f0f has its CatchHandler @ 001293e8 */
          local_48 = (Node *)parseTemplateArg(this);
          if (local_48 == (Node *)0x0) break;
          PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                    ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                     (this + 0x10),&local_48);
          pcVar11 = *(char **)this;
          pcVar8 = *(char **)(this + 8);
        }
      }
    }
  }
  else if (pcVar8 != pcVar11) {
    if (cVar1 == 'G') {
      if (1 < (ulong)((long)pcVar8 - (long)pcVar11)) {
        if (pcVar11[1] == 'R') {
          *(char **)this = pcVar11 + 2;
          lVar6 = parseName(this,(NameState *)0x0);
          if (lVar6 != 0) {
            uVar5 = parseSeqId(this,&local_a8);
            pcVar11 = *(char **)this;
            if ((pcVar11 == *(char **)(this + 8)) || (*pcVar11 != '_')) {
              if ((uVar5 & 1) == 0) goto LAB_001293ac;
            }
            else {
              *(char **)this = pcVar11 + 1;
            }
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x28);
            pcVar11 = "reference temporary for ";
            *(undefined4 *)(pNVar7 + 8) = 0x1010114;
            *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
            pcVar8 = "";
            goto LAB_0012936c;
          }
        }
        else if (pcVar11[1] == 'V') {
          *(char **)this = pcVar11 + 2;
                    /* try { // try from 00128cc4 to 00128d8b has its CatchHandler @ 001293e0 */
          lVar6 = parseName(this,(NameState *)0x0);
          if (lVar6 != 0) {
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x28);
            pcVar11 = "guard variable for ";
            *(undefined4 *)(pNVar7 + 8) = 0x1010114;
            *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
            pcVar8 = "";
            goto LAB_0012936c;
          }
        }
      }
    }
    else if (cVar1 == 'T') {
      if ((ulong)((long)pcVar8 - (long)pcVar11) < 2) {
switchD_00128b70_caseD_55:
        pcVar11 = pcVar11 + 1;
        *(char **)this = pcVar11;
        if (pcVar8 == pcVar11) {
          bVar3 = false;
        }
        else {
          bVar3 = *pcVar11 == 'v';
        }
        uVar5 = parseCallOffset(this);
        if (((uVar5 & 1) == 0) && (lVar6 = parseEncoding(this), lVar6 != 0)) {
          pNVar7 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x28);
          *(undefined4 *)(pNVar7 + 8) = 0x1010114;
          *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
          if (bVar3) {
            pcVar11 = "virtual thunk to ";
            pcVar8 = "";
          }
          else {
            pcVar11 = "non-virtual thunk to ";
            pcVar8 = "";
          }
          *(char **)(pNVar7 + 0x10) = pcVar11;
          *(char **)(pNVar7 + 0x18) = pcVar8;
          *(long *)(pNVar7 + 0x20) = lVar6;
          goto LAB_001293b0;
        }
      }
      else {
        cVar1 = pcVar11[1];
        switch(cVar1) {
        case 'A':
          *(char **)this = pcVar11 + 2;
          lVar6 = parseTemplateArg(this);
          if (lVar6 != 0) {
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x28);
            pcVar11 = "template parameter object for ";
            *(undefined4 *)(pNVar7 + 8) = 0x1010114;
            pcVar8 = "";
            *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
LAB_0012936c:
            *(char **)(pNVar7 + 0x10) = pcVar11;
            *(char **)(pNVar7 + 0x18) = pcVar8;
            *(long *)(pNVar7 + 0x20) = lVar6;
            goto LAB_001293b0;
          }
          break;
        case 'B':
        case 'D':
        case 'E':
        case 'F':
        case 'G':
          goto switchD_00128b70_caseD_55;
        case 'C':
          *(char **)this = pcVar11 + 2;
          lVar6 = parseType(this);
          if (((lVar6 != 0) && (auVar17 = parseNumber(this,true), auVar17._0_8_ != auVar17._8_8_))
             && ((pcVar11 = *(char **)this, pcVar11 != *(char **)(this + 8) && (*pcVar11 == '_'))))
          {
            *(char **)this = pcVar11 + 1;
            lVar9 = parseType(this);
            if (lVar9 != 0) {
              pNVar7 = (Node *)BumpPointerAllocator::allocate
                                         ((BumpPointerAllocator *)(this + 0x330),0x20);
              *(undefined4 *)(pNVar7 + 8) = 0x1010115;
              *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd88;
              *(long *)(pNVar7 + 0x10) = lVar9;
              *(long *)(pNVar7 + 0x18) = lVar6;
              goto LAB_001293b0;
            }
          }
          break;
        case 'H':
          *(char **)this = pcVar11 + 2;
          lVar6 = parseName(this,(NameState *)0x0);
          if (lVar6 != 0) {
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x28);
            pcVar11 = "thread-local initialization routine for ";
            *(undefined4 *)(pNVar7 + 8) = 0x1010114;
            *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
            pcVar8 = "";
            goto LAB_0012936c;
          }
          break;
        case 'I':
          *(char **)this = pcVar11 + 2;
          lVar6 = parseType(this);
          if (lVar6 != 0) {
            pNVar7 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x28);
            pcVar11 = "typeinfo for ";
            *(undefined4 *)(pNVar7 + 8) = 0x1010114;
            *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
            pcVar8 = "";
            goto LAB_0012936c;
          }
          break;
        default:
          switch(cVar1) {
          case 'S':
            *(char **)this = pcVar11 + 2;
                    /* try { // try from 00128b7c to 00128b83 has its CatchHandler @ 001293e0 */
            lVar6 = parseType(this);
            if (lVar6 != 0) {
              pNVar7 = (Node *)BumpPointerAllocator::allocate
                                         ((BumpPointerAllocator *)(this + 0x330),0x28);
              pcVar11 = "typeinfo name for ";
              *(undefined4 *)(pNVar7 + 8) = 0x1010114;
              *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
              pcVar8 = "";
              goto LAB_0012936c;
            }
            break;
          case 'T':
            *(char **)this = pcVar11 + 2;
            lVar6 = parseType(this);
            if (lVar6 != 0) {
              pNVar7 = (Node *)BumpPointerAllocator::allocate
                                         ((BumpPointerAllocator *)(this + 0x330),0x28);
              pcVar11 = "VTT for ";
              *(undefined4 *)(pNVar7 + 8) = 0x1010114;
              *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
              pcVar8 = "";
              goto LAB_0012936c;
            }
            break;
          case 'U':
            goto switchD_00128b70_caseD_55;
          case 'V':
            *(char **)this = pcVar11 + 2;
            lVar6 = parseType(this);
            if (lVar6 != 0) {
              pNVar7 = (Node *)BumpPointerAllocator::allocate
                                         ((BumpPointerAllocator *)(this + 0x330),0x28);
              pcVar11 = "vtable for ";
              *(undefined4 *)(pNVar7 + 8) = 0x1010114;
              *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
              pcVar8 = "";
              goto LAB_0012936c;
            }
            break;
          case 'W':
            *(char **)this = pcVar11 + 2;
            local_a8 = (Node *)parseName(this,(NameState *)0x0);
            if (local_a8 != (Node *)0x0) {
              pNVar7 = make<(anonymous_namespace)::itanium_demangle::SpecialName,char_const(&)[34],(anonymous_namespace)::itanium_demangle::Node*&>
                                 (this,"thread-local wrapper routine for ",(Node **)&local_a8);
              goto LAB_001293b0;
            }
            break;
          default:
            if (cVar1 != 'c') goto switchD_00128b70_caseD_55;
            *(char **)this = pcVar11 + 2;
            uVar5 = parseCallOffset(this);
                    /* try { // try from 00129068 to 001293a7 has its CatchHandler @ 001293e0 */
            if ((((uVar5 & 1) == 0) && (uVar5 = parseCallOffset(this), (uVar5 & 1) == 0)) &&
               (lVar6 = parseEncoding(this), lVar6 != 0)) {
              pNVar7 = (Node *)BumpPointerAllocator::allocate
                                         ((BumpPointerAllocator *)(this + 0x330),0x28);
              pcVar11 = "covariant return thunk to ";
              *(undefined4 *)(pNVar7 + 8) = 0x1010114;
              *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013dd08;
              pcVar8 = "";
              goto LAB_0012936c;
            }
          }
        }
      }
    }
  }
LAB_001293ac:
  pNVar7 = (Node *)0x0;
LAB_001293b0:
  parseEncoding()::SaveTemplateParams::~SaveTemplateParams((SaveTemplateParams *)&local_90);
  return pNVar7;
}


// ==== 00129400  parseNumber  size=144

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseNumber(bool) */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseNumber(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              *this,bool param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auVar5 [16];
  
  auVar5._0_8_ = *(byte **)this;
  pbVar4 = *(byte **)(this + 8);
  auVar2 = *(undefined1 (*) [16])this;
  pbVar3 = auVar5._0_8_;
  if (param_1) {
    if (auVar5._0_8_ == pbVar4) goto LAB_0012947c;
    if (*auVar5._0_8_ == 0x6e) {
      pbVar3 = auVar5._0_8_ + 1;
      *(byte **)this = pbVar3;
    }
  }
  if ((pbVar4 != pbVar3) && (uVar1 = *pbVar3 - 0x30, uVar1 < 10)) {
    while( true ) {
      if (9 < uVar1) {
        auVar5._8_8_ = pbVar3;
        return auVar5;
      }
      pbVar3 = pbVar3 + 1;
      *(byte **)this = pbVar3;
      if (pbVar3 == pbVar4) break;
      uVar1 = *pbVar3 - 0x30;
    }
    return auVar2;
  }
LAB_0012947c:
  return ZEXT816(0);
}


// ==== 00129490  make<(anonymous_namespace)::itanium_demangle::SpecialName,char_const(&)[34],(anonymous_namespace)::itanium_demangle::Node*&>  size=96

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::SpecialName, char
   const (&) [34], (anonymous namespace)::itanium_demangle::Node*&>(char const (&) [34], (anonymous
   namespace)::itanium_demangle::Node*&) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::
make<(anonymous_namespace)::itanium_demangle::SpecialName,char_const(&)[34],(anonymous_namespace)::itanium_demangle::Node*&>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1,Node **param_2)

{
  Node *pNVar1;
  size_t sVar2;
  Node *pNVar3;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
  sVar2 = strlen(param_1);
  pNVar3 = *param_2;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010114;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013dd08;
  *(Node **)(pNVar1 + 0x20) = pNVar3;
  return pNVar1;
}


// ==== 001294f0  parseType  size=2336

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseType() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseType(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
            *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  Node *pNVar5;
  Node *pNVar6;
  Node *pNVar7;
  long lVar8;
  char *pcVar9;
  Node NVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  Node NVar14;
  undefined **ppuVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  Node *local_28;
  
  pbVar13 = *(byte **)this;
  pbVar2 = *(byte **)(this + 8);
  local_28 = (Node *)0x0;
  uVar4 = (long)pbVar2 - (long)pbVar13;
  if (pbVar2 == pbVar13) goto switchD_00129534_caseD_42;
  bVar3 = *pbVar13;
  switch(bVar3) {
  case 0x41:
    if (pbVar13 == pbVar2) {
LAB_00129d14:
      pNVar7 = (Node *)0x0;
    }
    else {
      pbVar1 = pbVar13 + 1;
      *(byte **)this = pbVar1;
      if (pbVar2 == pbVar1) {
LAB_00129ca8:
        pNVar7 = (Node *)parseExpr();
        if (pNVar7 == (Node *)0x0) break;
LAB_00129cb4:
        pcVar9 = *(char **)this;
        if ((pcVar9 == *(char **)(this + 8)) || (*pcVar9 != '_')) goto LAB_00129d14;
        pbVar13 = (byte *)(pcVar9 + 1);
        pNVar5 = pNVar7;
      }
      else {
        if (*pbVar1 - 0x30 < 10) {
          auVar17 = parseNumber(this,false);
          pNVar7 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x20);
          *(undefined1 (*) [16])(pNVar7 + 0x10) = auVar17;
          *(undefined4 *)(pNVar7 + 8) = 0x1010107;
          *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013ddf8;
          goto LAB_00129cb4;
        }
        if (*pbVar1 != 0x5f) goto LAB_00129ca8;
        pNVar5 = (Node *)0x0;
        pbVar13 = pbVar13 + 2;
      }
      *(byte **)this = pbVar13;
      pNVar6 = (Node *)parseType(this);
      pNVar7 = pNVar6;
      if (pNVar6 != (Node *)0x0) {
        pNVar7 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20)
        ;
        *(undefined4 *)(pNVar7 + 8) = 0x100000e;
        *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013fbb8;
        *(Node **)(pNVar7 + 0x10) = pNVar6;
        *(Node **)(pNVar7 + 0x18) = pNVar5;
      }
    }
    break;
  default:
    goto switchD_00129534_caseD_42;
  case 0x43:
    *(byte **)this = pbVar13 + 1;
    lVar8 = parseType(this);
    if (lVar8 == 0) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
    *(undefined4 *)(local_28 + 8) = 0x1010105;
    pcVar9 = "";
    *(undefined ***)local_28 = &PTR_hasRHSComponentSlow_0013fde8;
    *(long *)(local_28 + 0x10) = lVar8;
    *(char **)(local_28 + 0x18) = " complex";
    goto LAB_00129720;
  case 0x44:
    if (uVar4 < 2) {
      return (Node *)0x0;
    }
    pNVar7 = (Node *)0x0;
    switch(pbVar13[1]) {
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto switchD_00129534_caseD_46;
    default:
      goto switchD_001296c4_caseD_50;
    case 0x54:
    case 0x74:
      pNVar7 = (Node *)parseDecltype(this);
      goto LAB_00129904;
    case 0x61:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "auto";
      goto LAB_00129b4c;
    case 99:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "decltype(auto)";
      goto LAB_00129ad8;
    case 100:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "decimal64";
      break;
    case 0x65:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "decimal128";
      goto LAB_001299d0;
    case 0x66:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "decimal32";
      break;
    case 0x68:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "decimal16";
      break;
    case 0x69:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "char32_t";
      goto LAB_00129a6c;
    case 0x6e:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "std::nullptr_t";
LAB_00129ad8:
      *(byte **)this = pbVar13;
      pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[15]>
                         (this,pcVar9);
      return pNVar7;
    case 0x70:
      *(byte **)this = pbVar13 + 2;
      lVar8 = parseType(this);
      if (lVar8 == 0) {
        return (Node *)0x0;
      }
      local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18)
      ;
      uVar11 = 0x122;
      ppuVar15 = &PTR_hasRHSComponentSlow_0013e6b8;
      *(long *)(local_28 + 0x10) = lVar8;
      goto LAB_00129b30;
    case 0x73:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "char16_t";
LAB_00129a6c:
      *(byte **)this = pbVar13;
      pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[9]>(this,pcVar9)
      ;
      return pNVar7;
    case 0x75:
      pbVar13 = pbVar13 + 2;
      pcVar9 = "char8_t";
      goto LAB_00129b70;
    case 0x76:
      pNVar7 = (Node *)parseVectorType(this);
      goto LAB_00129904;
    }
LAB_00129b94:
    *(byte **)this = pbVar13;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[10]>(this,pcVar9);
    return pNVar7;
  case 0x46:
    goto switchD_00129534_caseD_46;
  case 0x47:
    *(byte **)this = pbVar13 + 1;
    lVar8 = parseType(this);
    if (lVar8 == 0) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
    *(undefined4 *)(local_28 + 8) = 0x1010105;
    *(undefined ***)local_28 = &PTR_hasRHSComponentSlow_0013fde8;
    *(long *)(local_28 + 0x10) = lVar8;
    *(char **)(local_28 + 0x18) = " imaginary";
    pcVar9 = "";
LAB_00129720:
    *(char **)(local_28 + 0x20) = pcVar9;
    goto LAB_0012990c;
  case 0x4b:
  case 0x56:
  case 0x72:
    uVar16 = (ulong)(bVar3 == 0x72);
    if (uVar16 < uVar4) {
      uVar11 = 1;
      if (bVar3 == 0x72) {
        uVar11 = 2;
      }
      if (pbVar13[uVar16] != 0x56) {
        uVar11 = (uint)(bVar3 == 0x72);
      }
      uVar16 = (ulong)uVar11;
    }
    if (uVar16 < uVar4) {
      uVar11 = (uint)uVar16;
      if (pbVar13[uVar16] == 0x4b) {
        uVar11 = uVar11 + 1;
      }
      uVar16 = (ulong)uVar11;
    }
    if ((uVar4 <= uVar16) ||
       ((pbVar13[uVar16] != 0x46 &&
        ((((pbVar13[uVar16] != 0x44 || (uVar4 <= uVar16 + 1)) || (0x29 < pbVar13[uVar16 + 1] - 0x4f)
          ) || ((1L << ((ulong)(pbVar13[uVar16 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))
    goto switchD_00129534_caseD_55;
    goto switchD_00129534_caseD_46;
  case 0x4d:
    if (pbVar13 == pbVar2) goto LAB_00129d14;
    *(byte **)this = pbVar13 + 1;
    pNVar5 = (Node *)parseType(this);
    pNVar7 = pNVar5;
    if ((pNVar5 != (Node *)0x0) && (pNVar7 = (Node *)parseType(this), pNVar7 != (Node *)0x0)) {
      pNVar6 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      NVar10 = pNVar7[9];
      pNVar6[8] = (Node)0xd;
      *(undefined2 *)(pNVar6 + 10) = 0x101;
      *(undefined ***)pNVar6 = &PTR_hasRHSComponentSlow_0013fc28;
      pNVar6[9] = NVar10;
      *(Node **)(pNVar6 + 0x10) = pNVar5;
      *(Node **)(pNVar6 + 0x18) = pNVar7;
      pNVar7 = pNVar6;
    }
    break;
  case 0x4f:
    *(byte **)this = pbVar13 + 1;
    lVar8 = parseType(this);
    if (lVar8 == 0) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    NVar10 = *(Node *)(lVar8 + 9);
    *(long *)(local_28 + 0x10) = lVar8;
    local_28[0x1c] = (Node)0x0;
    local_28[8] = (Node)0xc;
    *(undefined2 *)(local_28 + 10) = 0x101;
    *(undefined ***)local_28 = &PTR_hasRHSComponentSlow_0013fd78;
    *(undefined4 *)(local_28 + 0x18) = 1;
    goto LAB_00129878;
  case 0x50:
    *(byte **)this = pbVar13 + 1;
    lVar8 = parseType(this);
    if (lVar8 == 0) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
    NVar10 = *(Node *)(lVar8 + 9);
    NVar14 = (Node)0xb;
    ppuVar15 = &PTR_hasRHSComponentSlow_0013fd08;
    *(long *)(local_28 + 0x10) = lVar8;
    goto LAB_0012986c;
  case 0x52:
    *(byte **)this = pbVar13 + 1;
    lVar8 = parseType(this);
    if (lVar8 == 0) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    NVar10 = *(Node *)(lVar8 + 9);
    NVar14 = (Node)0xc;
    ppuVar15 = &PTR_hasRHSComponentSlow_0013fd78;
    *(long *)(local_28 + 0x10) = lVar8;
    *(undefined4 *)(local_28 + 0x18) = 0;
    local_28[0x1c] = (Node)0x0;
LAB_0012986c:
    local_28[8] = NVar14;
    *(undefined2 *)(local_28 + 10) = 0x101;
    *(undefined ***)local_28 = ppuVar15;
LAB_00129878:
    local_28[9] = NVar10;
    goto LAB_0012990c;
  case 0x53:
    if (((1 < uVar4) && (pbVar13[1] != 0)) && (pbVar13[1] != 0x74)) {
      pNVar7 = (Node *)parseSubstitution(this);
      if (pNVar7 == (Node *)0x0) {
        return (Node *)0x0;
      }
      if (this[0x308] ==
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           )0x0) {
        return pNVar7;
      }
      if (*(char **)(this + 8) == *(char **)this) {
        return pNVar7;
      }
      if (**(char **)this != 'I') {
        return pNVar7;
      }
LAB_00129c48:
      lVar8 = parseTemplateArgs(this,false);
      auVar17._8_8_ = lVar8;
      auVar17._0_8_ = pNVar7;
      if (lVar8 == 0) {
        return (Node *)0x0;
      }
      local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20)
      ;
      uVar11 = 0x125;
      ppuVar15 = &PTR_hasRHSComponentSlow_0013f598;
      goto LAB_00129b2c;
    }
    goto switchD_00129534_caseD_42;
  case 0x54:
    if (((1 < uVar4) && (pbVar13[1] - 0x65 < 0x11)) &&
       ((1 << (ulong)(pbVar13[1] - 0x65 & 0x1f) & 0x14001U) != 0)) goto switchD_00129534_caseD_42;
    pNVar7 = (Node *)parseTemplateParam(this);
    if (pNVar7 == (Node *)0x0) {
      return (Node *)0x0;
    }
    local_28 = pNVar7;
    if (((this[0x308] !=
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           )0x0) && (*(char **)(this + 8) != *(char **)this)) && (**(char **)this == 'I'))
    goto LAB_00129c48;
    goto LAB_0012990c;
  case 0x55:
switchD_00129534_caseD_55:
    pNVar7 = (Node *)parseQualifiedType(this);
    break;
  case 0x61:
    pcVar9 = "signed char";
    goto LAB_0012999c;
  case 0x62:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "bool";
    goto LAB_00129b4c;
  case 99:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "char";
    goto LAB_00129b4c;
  case 100:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    pcVar9 = "double";
    *(undefined4 *)(pNVar7 + 8) = 0x1010107;
    *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013ddf8;
    pcVar12 = "";
    goto LAB_00129be8;
  case 0x65:
    pcVar9 = "long double";
LAB_0012999c:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[12]>(this,pcVar9);
    return pNVar7;
  case 0x66:
    pcVar9 = "float";
    goto LAB_00129ab4;
  case 0x67:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "__float128";
LAB_001299d0:
    *(byte **)this = pbVar13;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[11]>(this,pcVar9);
    return pNVar7;
  case 0x68:
    pcVar9 = "unsigned char";
    goto LAB_00129a48;
  case 0x69:
    pcVar9 = "int";
    goto LAB_00129bfc;
  case 0x6a:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[13]>
                       (this,"unsigned int");
    return pNVar7;
  case 0x6c:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "long";
    goto LAB_00129b4c;
  case 0x6d:
    pcVar9 = "unsigned long";
LAB_00129a48:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[14]>(this,pcVar9);
    return pNVar7;
  case 0x6e:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "__int128";
    goto LAB_00129a6c;
  case 0x6f:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[18]>
                       (this,"unsigned __int128");
    return pNVar7;
  case 0x73:
    pcVar9 = "short";
LAB_00129ab4:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[6]>(this,pcVar9);
    return pNVar7;
  case 0x74:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "unsigned short";
    goto LAB_00129ad8;
  case 0x75:
    *(byte **)this = pbVar13 + 1;
    auVar17 = parseBareSourceName(this);
    if (auVar17._0_8_ == auVar17._8_8_) {
      return (Node *)0x0;
    }
    local_28 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    uVar11 = 0x107;
    ppuVar15 = &PTR_hasRHSComponentSlow_0013ddf8;
LAB_00129b2c:
    *(undefined1 (*) [16])(local_28 + 0x10) = auVar17;
LAB_00129b30:
    *(uint *)(local_28 + 8) = uVar11 | 0x1010000;
    *(undefined ***)local_28 = ppuVar15;
    goto LAB_0012990c;
  case 0x76:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "void";
LAB_00129b4c:
    *(byte **)this = pbVar13;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[5]>(this,pcVar9);
    return pNVar7;
  case 0x77:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "wchar_t";
LAB_00129b70:
    *(byte **)this = pbVar13;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[8]>(this,pcVar9);
    return pNVar7;
  case 0x78:
    pbVar13 = pbVar13 + 1;
    pcVar9 = "long long";
    goto LAB_00129b94;
  case 0x79:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    pcVar9 = "unsigned long long";
    *(undefined4 *)(pNVar7 + 8) = 0x1010107;
    pcVar12 = "";
    *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013ddf8;
LAB_00129be8:
    *(char **)(pNVar7 + 0x10) = pcVar9;
    *(char **)(pNVar7 + 0x18) = pcVar12;
    return pNVar7;
  case 0x7a:
    pcVar9 = "...";
LAB_00129bfc:
    *(byte **)this = pbVar13 + 1;
    pNVar7 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[4]>(this,pcVar9);
    return pNVar7;
  }
LAB_00129904:
  local_28 = pNVar7;
  if (pNVar7 == (Node *)0x0) {
    return (Node *)0x0;
  }
LAB_0012990c:
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
            ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x128),
             &local_28);
  pNVar7 = local_28;
switchD_001296c4_caseD_50:
  return pNVar7;
switchD_00129534_caseD_46:
  pNVar7 = (Node *)parseFunctionType(this);
  goto LAB_00129904;
switchD_00129534_caseD_42:
  pNVar7 = (Node *)parseClassEnumType(this);
  goto LAB_00129904;
}


// ==== 00129e10  parseName  size=2152

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseName(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
            *this,NameState *param_1)

{
  char *pcVar1;
  BumpPointerAllocator *this_00;
  int iVar2;
  char cVar3;
  byte bVar4;
  ulong uVar5;
  bool bVar6;
  long lVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  Node *pNVar10;
  Node *pNVar11;
  Node *pNVar12;
  Node **ppNVar13;
  NameState NVar14;
  char *pcVar15;
  byte *pbVar16;
  char *pcVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  long lVar21;
  Node NVar22;
  uint uVar23;
  Node *local_70;
  Node *local_68;
  
  pcVar15 = *(char **)this;
  pcVar17 = *(char **)(this + 8);
  if ((pcVar15 != pcVar17) && (*pcVar15 == 'L')) {
    pcVar15 = pcVar15 + 1;
    *(char **)this = pcVar15;
  }
  uVar5 = (long)pcVar17 - (long)pcVar15;
  if (pcVar17 != pcVar15) {
    cVar3 = *pcVar15;
    if (cVar3 == 'Z') {
      if (pcVar15 == pcVar17) {
        return (Node *)0x0;
      }
      *(char **)this = pcVar15 + 1;
      lVar18 = parseEncoding(this);
      if (lVar18 == 0) {
        return (Node *)0x0;
      }
      pcVar15 = *(char **)this;
      pcVar17 = *(char **)(this + 8);
      if (pcVar15 == pcVar17) {
        return (Node *)0x0;
      }
      if (*pcVar15 != 'E') {
        return (Node *)0x0;
      }
      pcVar1 = pcVar15 + 1;
      *(char **)this = pcVar1;
      if (pcVar1 != pcVar17) {
        if (*pcVar1 == 'd') {
          *(char **)this = pcVar15 + 2;
          parseNumber(this,true);
          pcVar15 = *(char **)this;
          if (pcVar15 == *(char **)(this + 8)) {
            return (Node *)0x0;
          }
          if (*pcVar15 != '_') {
            return (Node *)0x0;
          }
          *(char **)this = pcVar15 + 1;
          pNVar10 = (Node *)parseName(this,param_1);
          if (pNVar10 == (Node *)0x0) {
            return (Node *)0x0;
          }
          goto LAB_0012a5dc;
        }
        if (*pcVar1 == 's') {
          *(char **)this = pcVar15 + 2;
          uVar9 = parse_discriminator(pcVar15 + 2,pcVar17);
          *(undefined8 *)this = uVar9;
          pNVar10 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[15]>
                              (this,"string literal");
          goto LAB_0012a5dc;
        }
      }
      pNVar10 = (Node *)parseName(this,param_1);
      if (pNVar10 == (Node *)0x0) {
        return (Node *)0x0;
      }
      uVar9 = parse_discriminator(*(char **)this,*(char **)(this + 8));
      *(undefined8 *)this = uVar9;
LAB_0012a5dc:
      pNVar12 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      *(undefined4 *)(pNVar12 + 8) = 0x1010118;
      *(undefined ***)pNVar12 = &PTR_hasRHSComponentSlow_0013f3d8;
      *(long *)(pNVar12 + 0x10) = lVar18;
      *(Node **)(pNVar12 + 0x18) = pNVar10;
      return pNVar12;
    }
    if (cVar3 == 'S') {
      if ((uVar5 < 2) || (pcVar15[1] != 't')) {
        lVar18 = parseSubstitution(this);
        if (lVar18 == 0) {
          return (Node *)0x0;
        }
        if (*(char **)(this + 8) == *(char **)this) {
          return (Node *)0x0;
        }
        if (**(char **)this != 'I') {
          return (Node *)0x0;
        }
        lVar21 = parseTemplateArgs(this,param_1 != (NameState *)0x0);
        if (lVar21 == 0) {
          return (Node *)0x0;
        }
        if (param_1 != (NameState *)0x0) {
          param_1[1] = (NameState)0x1;
        }
        pNVar10 = (Node *)BumpPointerAllocator::allocate
                                    ((BumpPointerAllocator *)(this + 0x330),0x20);
        *(undefined4 *)(pNVar10 + 8) = 0x1010125;
        *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0013f598;
        *(long *)(pNVar10 + 0x10) = lVar18;
        *(long *)(pNVar10 + 0x18) = lVar21;
        return pNVar10;
      }
    }
    else if (cVar3 == 'N') {
      if (pcVar15 == pcVar17) {
        return (Node *)0x0;
      }
      *(char **)this = pcVar15 + 1;
      uVar8 = parseCVQualifiers(this);
      if (param_1 != (NameState *)0x0) {
        *(undefined4 *)(param_1 + 4) = uVar8;
      }
      pcVar15 = *(char **)this;
      pcVar17 = *(char **)(this + 8);
      if (pcVar15 == pcVar17) {
LAB_0012a148:
        if (param_1 == (NameState *)0x0) goto LAB_0012a16c;
        NVar14 = (NameState)0x0;
      }
      else if (*pcVar15 == 'R') {
        pcVar15 = pcVar15 + 1;
        *(char **)this = pcVar15;
        if (param_1 == (NameState *)0x0) goto LAB_0012a16c;
        NVar14 = (NameState)0x1;
      }
      else {
        if (*pcVar15 != 'O') goto LAB_0012a148;
        pcVar15 = pcVar15 + 1;
        *(char **)this = pcVar15;
        if (param_1 == (NameState *)0x0) goto LAB_0012a16c;
        NVar14 = (NameState)0x2;
      }
      param_1[8] = NVar14;
      pcVar15 = *(char **)this;
      pcVar17 = *(char **)(this + 8);
LAB_0012a16c:
      local_68 = (Node *)0x0;
      if (1 < (ulong)((long)pcVar17 - (long)pcVar15)) {
        lVar18 = 0;
        do {
          if ((&DAT_00113a82)[lVar18] != pcVar15[lVar18]) goto LAB_0012a1c0;
          lVar18 = lVar18 + 1;
        } while (lVar18 != 2);
        *(char **)this = pcVar15 + 2;
        local_68 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[4]>
                             (this,"std");
      }
LAB_0012a1c0:
      this_00 = (BumpPointerAllocator *)(this + 0x330);
LAB_0012a1d8:
      do {
        while( true ) {
          pbVar16 = *(byte **)this;
          pbVar19 = *(byte **)(this + 8);
          if (pbVar16 != pbVar19) {
            if (*pbVar16 == 0x4c) {
              pbVar16 = pbVar16 + 1;
              *(byte **)this = pbVar16;
            }
            else if (*pbVar16 == 0x45) {
              *(byte **)this = pbVar16 + 1;
              if (local_68 == (Node *)0x0) {
                return (Node *)0x0;
              }
              if (*(long *)(this + 0x128) == *(long *)(this + 0x130)) {
                return (Node *)0x0;
              }
              *(long *)(this + 0x130) = *(long *)(this + 0x130) + -8;
              return local_68;
            }
          }
          if ((pbVar16 == pbVar19) || (*pbVar16 != 0x4d)) break;
          *(byte **)this = pbVar16 + 1;
          if (local_68 == (Node *)0x0) {
            return (Node *)0x0;
          }
        }
        if (pbVar19 == pbVar16) goto LAB_0012a408;
        bVar4 = *pbVar16;
        if (bVar4 < 0x49) {
          if (bVar4 != 0x43) {
            if (bVar4 != 0x44) goto LAB_0012a408;
            if (1 < (ulong)((long)pbVar19 - (long)pbVar16)) {
              bVar4 = pbVar16[1];
              if (bVar4 == 0x43) goto LAB_0012a408;
              if ((bVar4 == 0x74) || (bVar4 == 0x54)) {
                pNVar10 = (Node *)parseDecltype(this);
                goto LAB_0012a414;
              }
            }
          }
          if (local_68 == (Node *)0x0) {
            return (Node *)0x0;
          }
          if ((local_68[8] == (Node)0x29) && (iVar2 = *(int *)(local_68 + 0xc), iVar2 - 2U < 4)) {
            local_68 = (Node *)BumpPointerAllocator::allocate(this_00,0x10);
            *(undefined ***)local_68 = &PTR_hasRHSComponentSlow_0013f218;
            *(undefined4 *)(local_68 + 8) = 0x1010128;
            *(int *)(local_68 + 0xc) = iVar2;
            pbVar16 = *(byte **)this;
            pbVar19 = *(byte **)(this + 8);
          }
          pNVar10 = local_68;
          if ((pbVar16 == pbVar19) || (*pbVar16 != 0x43)) {
            if (pbVar19 == pbVar16) {
              return (Node *)0x0;
            }
            if (*pbVar16 != 0x44) {
              return (Node *)0x0;
            }
            if ((long)pbVar19 - (long)pbVar16 == 1) {
              return (Node *)0x0;
            }
            bVar4 = pbVar16[1];
            uVar23 = (uint)bVar4;
            if (0x35 < bVar4) {
              return (Node *)0x0;
            }
            if ((1L << ((ulong)bVar4 & 0x3f) & 0x37000000000000U) == 0) {
              return (Node *)0x0;
            }
            NVar22 = (Node)0x1;
            *(byte **)this = pbVar16 + 2;
            if (param_1 != (NameState *)0x0) {
              *param_1 = (NameState)0x1;
            }
          }
          else {
            pbVar20 = pbVar16 + 1;
            *(byte **)this = pbVar20;
            if (pbVar20 == pbVar19) {
              bVar6 = false;
              pbVar20 = pbVar19;
            }
            else if (*pbVar20 == 0x49) {
              bVar6 = true;
              *(byte **)this = pbVar16 + 2;
              pbVar20 = pbVar16 + 2;
            }
            else {
              bVar6 = false;
            }
            if (pbVar19 == pbVar20) {
              return (Node *)0x0;
            }
            uVar23 = (uint)*pbVar20;
            if (4 < *pbVar20 - 0x31) {
              return (Node *)0x0;
            }
            *(byte **)this = pbVar20 + 1;
            if (param_1 != (NameState *)0x0) {
              *param_1 = (NameState)0x1;
            }
            if ((bVar6) && (lVar18 = parseName(this,param_1), lVar18 == 0)) {
              return (Node *)0x0;
            }
            NVar22 = (Node)0x0;
          }
          pNVar11 = (Node *)BumpPointerAllocator::allocate(this_00,0x20);
          pNVar12 = local_68;
          *(undefined ***)pNVar11 = &PTR_hasRHSComponentSlow_0013f288;
          *(undefined4 *)(pNVar11 + 8) = 0x101012a;
          *(Node **)(pNVar11 + 0x10) = pNVar10;
          pNVar11[0x18] = NVar22;
          *(uint *)(pNVar11 + 0x1c) = uVar23 - 0x30;
          pNVar10 = pNVar11;
          if (local_68 != (Node *)0x0) {
            pNVar10 = (Node *)BumpPointerAllocator::allocate(this_00,0x20);
            *(Node **)(pNVar10 + 0x10) = pNVar12;
            *(Node **)(pNVar10 + 0x18) = pNVar11;
            *(undefined4 *)(pNVar10 + 8) = 0x1010117;
            *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0013de68;
          }
          if (param_1 != (NameState *)0x0) {
            param_1[1] = (NameState)0x0;
          }
          local_68 = (Node *)parseAbiTags(this,pNVar10);
          if (local_68 == (Node *)0x0) {
            return (Node *)0x0;
          }
LAB_0012a584:
          ppNVar13 = &local_68;
        }
        else {
          if (bVar4 == 0x49) {
            lVar18 = parseTemplateArgs(this,param_1 != (NameState *)0x0);
            pNVar10 = local_68;
            if (lVar18 == 0) {
              return (Node *)0x0;
            }
            if (local_68 == (Node *)0x0) {
              return (Node *)0x0;
            }
            local_68 = (Node *)BumpPointerAllocator::allocate(this_00,0x20);
            *(undefined4 *)(local_68 + 8) = 0x1010125;
            *(undefined ***)local_68 = &PTR_hasRHSComponentSlow_0013f598;
            *(Node **)(local_68 + 0x10) = pNVar10;
            *(long *)(local_68 + 0x18) = lVar18;
            if (param_1 != (NameState *)0x0) {
              param_1[1] = (NameState)0x1;
            }
            goto LAB_0012a584;
          }
          if (bVar4 != 0x53) {
            if (bVar4 != 0x54) goto LAB_0012a408;
            pNVar10 = (Node *)parseTemplateParam(this);
LAB_0012a414:
            pNVar12 = local_68;
            if (pNVar10 == (Node *)0x0) {
              return (Node *)0x0;
            }
            if (local_68 != (Node *)0x0) {
              pNVar11 = (Node *)BumpPointerAllocator::allocate(this_00,0x20);
              *(undefined4 *)(pNVar11 + 8) = 0x1010117;
              *(undefined ***)pNVar11 = &PTR_hasRHSComponentSlow_0013de68;
              *(Node **)(pNVar11 + 0x10) = pNVar12;
              *(Node **)(pNVar11 + 0x18) = pNVar10;
              pNVar10 = pNVar11;
            }
            local_68 = pNVar10;
            if (param_1 != (NameState *)0x0) {
              param_1[1] = (NameState)0x0;
            }
            goto LAB_0012a584;
          }
          if ((1 < (ulong)((long)pbVar19 - (long)pbVar16)) && (pbVar16[1] == 0x74)) {
LAB_0012a408:
            pNVar10 = (Node *)parseUnqualifiedName(this,param_1);
            goto LAB_0012a414;
          }
          pNVar12 = (Node *)parseSubstitution(this);
          pNVar10 = local_68;
          if (pNVar12 == (Node *)0x0) {
            return (Node *)0x0;
          }
          pNVar11 = pNVar12;
          local_70 = pNVar12;
          if (local_68 != (Node *)0x0) {
            pNVar11 = (Node *)BumpPointerAllocator::allocate(this_00,0x20);
            *(undefined4 *)(pNVar11 + 8) = 0x1010117;
            *(undefined ***)pNVar11 = &PTR_hasRHSComponentSlow_0013de68;
            *(Node **)(pNVar11 + 0x10) = pNVar10;
            *(Node **)(pNVar11 + 0x18) = pNVar12;
          }
          local_68 = pNVar11;
          if (param_1 != (NameState *)0x0) {
            param_1[1] = (NameState)0x0;
          }
          ppNVar13 = &local_70;
          if (local_68 == pNVar12) goto LAB_0012a1d8;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (this + 0x128),ppNVar13);
      } while( true );
    }
    if ((2 < uVar5) && (cVar3 == 'S')) {
      lVar18 = 0;
      lVar21 = 3;
      do {
        if (lVar18 == 2) goto LAB_0012a0f8;
        lVar7 = lVar18 + 1;
        pcVar17 = &DAT_001149a4 + lVar18;
        lVar18 = lVar18 + 1;
      } while (*pcVar17 == pcVar15[lVar7]);
    }
    if ((1 < uVar5) && (cVar3 == 'S')) {
      lVar18 = 0;
      lVar21 = 2;
      do {
        if (lVar18 == 1) goto LAB_0012a0f8;
        lVar7 = lVar18 + 1;
        pcVar17 = &DAT_00113a83 + lVar18;
        lVar18 = lVar18 + 1;
      } while (*pcVar17 == pcVar15[lVar7]);
    }
  }
  pNVar10 = (Node *)parseUnqualifiedName(this,param_1);
  if (pNVar10 == (Node *)0x0) {
    return (Node *)0x0;
  }
LAB_0012a004:
  if (*(char **)(this + 8) == *(char **)this) {
    return pNVar10;
  }
  if (**(char **)this == 'I') {
    local_68 = pNVar10;
    PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
              ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x128)
               ,&local_68);
    lVar18 = parseTemplateArgs(this,param_1 != (NameState *)0x0);
    if (lVar18 == 0) {
      return (Node *)0x0;
    }
    if (param_1 != (NameState *)0x0) {
      param_1[1] = (NameState)0x1;
    }
    pNVar12 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    *(Node **)(pNVar12 + 0x10) = pNVar10;
    *(long *)(pNVar12 + 0x18) = lVar18;
    *(undefined4 *)(pNVar12 + 8) = 0x1010125;
    *(undefined ***)pNVar12 = &PTR_hasRHSComponentSlow_0013f598;
    return pNVar12;
  }
  return pNVar10;
LAB_0012a0f8:
  *(char **)this = pcVar15 + lVar21;
  lVar18 = parseUnqualifiedName(this,param_1);
  if (lVar18 == 0) {
    return (Node *)0x0;
  }
  pNVar10 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
  *(long *)(pNVar10 + 0x10) = lVar18;
  *(undefined4 *)(pNVar10 + 8) = 0x1010127;
  *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0013f608;
  goto LAB_0012a004;
}


// ==== 0012a678  parseTemplateArg  size=388

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateArg() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateArg(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   *this)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  undefined1 auVar6 [16];
  Node *local_28;
  
  pcVar3 = *(char **)this;
  pcVar4 = *(char **)(this + 8);
  if (pcVar4 == pcVar3) {
LAB_0012a6e8:
    puVar2 = (undefined8 *)parseType(this);
    return puVar2;
  }
  cVar1 = *pcVar3;
  if (cVar1 == 'J') {
    pcVar3 = pcVar3 + 1;
    *(char **)this = pcVar3;
    lVar5 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
    while ((pcVar3 == pcVar4 || (*pcVar3 != 'E'))) {
      local_28 = (Node *)parseTemplateArg(this);
      if (local_28 == (Node *)0x0) {
        return (undefined8 *)0x0;
      }
      PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                 (this + 0x10),&local_28);
      pcVar4 = *(char **)(this + 8);
      pcVar3 = *(char **)this;
    }
    *(char **)this = pcVar3 + 1;
    auVar6 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                       (this,(Node **)(*(long *)(this + 0x10) + lVar5 * 8),*(Node ***)(this + 0x18))
    ;
    *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar5 * 8;
    puVar2 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    *(undefined4 *)(puVar2 + 1) = 0x1010121;
    *puVar2 = &PTR_hasRHSComponentSlow_0013f678;
    *(undefined1 (*) [16])(puVar2 + 2) = auVar6;
  }
  else {
    if (cVar1 == 'L') {
      if (((ulong)((long)pcVar4 - (long)pcVar3) < 2) || (pcVar3[1] != 'Z')) {
        puVar2 = (undefined8 *)parseExprPrimary(this);
        return puVar2;
      }
      *(char **)this = pcVar3 + 2;
      puVar2 = (undefined8 *)parseEncoding(this);
    }
    else {
      if (cVar1 != 'X') goto LAB_0012a6e8;
      *(char **)this = pcVar3 + 1;
      puVar2 = (undefined8 *)parseExpr();
    }
    if (puVar2 != (undefined8 *)0x0) {
      pcVar3 = *(char **)this;
      if ((pcVar3 == *(char **)(this + 8)) || (*pcVar3 != 'E')) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
        *(char **)this = pcVar3 + 1;
      }
    }
  }
  return puVar2;
}


// ==== 0012a7fc  push_back  size=176

/* (anonymous namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::Node*, 32ul>::push_back((anonymous
   namespace)::itanium_demangle::Node* const&) */

void __thiscall
(anonymous_namespace)::itanium_demangle::
PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
          (PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *this,Node **param_1)

{
  void *__dest;
  undefined8 *puVar1;
  Node *pNVar2;
  size_t __n;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *__src;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    __src = *(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> **)this;
    __n = (long)puVar1 - (long)__src;
    if (__src == this + 0x18) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) goto LAB_0012a8a8;
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      *(void **)this = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *(void **)this = __dest;
      if (__dest == (void *)0x0) {
LAB_0012a8a8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    puVar1 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
    *(undefined8 **)(this + 8) = puVar1;
    *(void **)(this + 0x10) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  pNVar2 = *param_1;
  *(undefined8 **)(this + 8) = puVar1 + 1;
  *puVar1 = pNVar2;
  return;
}


// ==== 0012a8ac  ~SaveTemplateParams  size=56

/* ~SaveTemplateParams() */

void __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseEncoding()::SaveTemplateParams::~SaveTemplateParams(SaveTemplateParams *this)

{
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  ::operator=((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
               *)(*(long *)this + 0x298),(PODSmallVector *)(this + 8));
  if (*(SaveTemplateParams **)(this + 8) != this + 0x20) {
    free(*(SaveTemplateParams **)(this + 8));
    return;
  }
  return;
}


// ==== 0012a8e4  operator=  size=228

/* (anonymous namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::PODSmallVector<(anonymous namespace)::itanium_demangle::Node*,
   8ul>*, 4ul>::TEMPNAMEPLACEHOLDERVALUE((anonymous
   namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::PODSmallVector<(anonymous namespace)::itanium_demangle::Node*,
   8ul>*, 4ul>&&) */

void __thiscall
(anonymous_namespace)::itanium_demangle::
PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
::operator=(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
            *this,PODSmallVector *param_1)

{
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  *__ptr;
  PODSmallVector *__src;
  PODSmallVector *pPVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  *pPVar5;
  
  pPVar1 = param_1 + 0x18;
  __src = *(PODSmallVector **)param_1;
  pPVar5 = this + 0x18;
  __ptr = *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
            **)this;
  if (__src == pPVar1) {
    if (__ptr != pPVar5) {
      free(__ptr);
      *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
        **)this = pPVar5;
      *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
        **)(this + 8) = pPVar5;
      *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
        **)(this + 0x10) = this + 0x38;
      __src = *(PODSmallVector **)param_1;
      __ptr = pPVar5;
    }
    if (*(long *)(param_1 + 8) - (long)__src == 0) {
      lVar2 = 0;
    }
    else {
      memmove(__ptr,__src,*(long *)(param_1 + 8) - (long)__src);
      pPVar5 = *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
                 **)this;
      lVar2 = *(long *)(param_1 + 8) - *(long *)param_1 >> 3;
    }
    *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
      **)(this + 8) = pPVar5 + lVar2 * 8;
    uVar3 = *(undefined8 *)param_1;
  }
  else {
    *(PODSmallVector **)this = __src;
    if (__ptr == pPVar5) {
      *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
      *(PODSmallVector **)param_1 = pPVar1;
      *(PODSmallVector **)(param_1 + 8) = pPVar1;
      *(PODSmallVector **)(param_1 + 0x10) = param_1 + 0x38;
      return;
    }
    *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
      **)param_1 = __ptr;
    uVar3 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar4 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    uVar3 = *(undefined8 *)param_1;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
  }
  *(undefined8 *)(param_1 + 8) = uVar3;
  return;
}


// ==== 0012a9c8  parseCallOffset  size=196

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseCallOffset() */

undefined4 __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseCallOffset(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *this)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  
  pcVar1 = *(char **)this;
  if (pcVar1 == *(char **)(this + 8)) {
    return 1;
  }
  if (*pcVar1 != 'h') {
    if (*pcVar1 != 'v') {
      return 1;
    }
    *(char **)this = pcVar1 + 1;
    auVar2 = parseNumber(this,true);
    if (auVar2._0_8_ == auVar2._8_8_) {
      return 1;
    }
    pcVar1 = *(char **)this;
    if (pcVar1 == *(char **)(this + 8)) {
      return 1;
    }
    if (*pcVar1 != '_') {
      return 1;
    }
  }
  *(char **)this = pcVar1 + 1;
  auVar2 = parseNumber(this,true);
  if (auVar2._0_8_ == auVar2._8_8_) {
    return 1;
  }
  pcVar1 = *(char **)this;
  if ((pcVar1 != *(char **)(this + 8)) && (*pcVar1 == '_')) {
    *(char **)this = pcVar1 + 1;
    return 0;
  }
  return 1;
}


// ==== 0012aa8c  parseSeqId  size=168

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseSeqId(unsigned long*) */

undefined8 __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseSeqId(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
             *this,ulong *param_1)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  
  pbVar3 = *(byte **)this;
  if (((*(byte **)(this + 8) == pbVar3) || (bVar1 = *pbVar3, bVar1 < 0x30)) ||
     ((0x39 < bVar1 && (0x19 < (byte)(bVar1 + 0xbf))))) {
    return 1;
  }
  if (0x2f < bVar1) {
    uVar2 = 0;
    do {
      pbVar3 = pbVar3 + 1;
      if (bVar1 < 0x3a) {
        lVar4 = -0x30;
      }
      else {
        if (0x19 < (byte)(bVar1 + 0xbf)) goto LAB_0012ab28;
        lVar4 = -0x37;
      }
      uVar2 = lVar4 + uVar2 * 0x24 + (ulong)bVar1;
      *(byte **)this = pbVar3;
      if ((pbVar3 == *(byte **)(this + 8)) || (bVar1 = *pbVar3, bVar1 < 0x30)) goto LAB_0012ab28;
    } while( true );
  }
  uVar2 = 0;
LAB_0012ab28:
  *param_1 = uVar2;
  return 0;
}


// ==== 0012ab34  allocate  size=152

/* (anonymous namespace)::BumpPointerAllocator::allocate(unsigned long) */

undefined8 * __thiscall
(anonymous_namespace)::BumpPointerAllocator::allocate(BumpPointerAllocator *this,ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  puVar3 = *(undefined8 **)(this + 0x1000);
  uVar4 = (ulong)((int)param_1 + 0xf) & 0xfffffff0;
  lVar2 = puVar3[1];
  puVar1 = puVar3;
  if (0xfef < lVar2 + uVar4) {
    if (0xff0 < uVar4) {
      puVar1 = (undefined8 *)malloc(uVar4 + 0x10);
      if (puVar1 == (undefined8 *)0x0) {
LAB_0012abc8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      *puVar1 = *puVar3;
      puVar1[1] = 0;
      *puVar3 = puVar1;
      goto LAB_0012abbc;
    }
    puVar1 = (undefined8 *)malloc(0x1000);
    if (puVar1 == (undefined8 *)0x0) goto LAB_0012abc8;
    lVar2 = 0;
    *puVar1 = puVar3;
    puVar1[1] = 0;
    *(undefined8 **)(this + 0x1000) = puVar1;
  }
  puVar1[1] = lVar2 + uVar4;
  puVar1 = (undefined8 *)
           (*(long *)(this + 0x1000) + (*(long *)(*(long *)(this + 0x1000) + 8) - uVar4));
LAB_0012abbc:
  return puVar1 + 2;
}


// ==== 0012abcc  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasRHSComponentSlow(OutputStream *param_1)

{
  return 0;
}


// ==== 0012abd4  hasArraySlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasArraySlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasArraySlow(OutputStream *param_1)

{
  return 0;
}


// ==== 0012abdc  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasFunctionSlow(OutputStream *param_1)

{
  return 0;
}


// ==== 0012abe4  getSyntaxNode  size=4

/* (anonymous namespace)::itanium_demangle::Node::getSyntaxNode((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::Node::getSyntaxNode(OutputStream *param_1)

{
  return;
}


// ==== 0012abe8  printLeft  size=108

/* (anonymous namespace)::itanium_demangle::SpecialName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::printLeft
          (SpecialName *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  plVar1 = *(long **)(this + 0x20);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0012ac50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 0012ac54  printRight  size=4

/* (anonymous namespace)::itanium_demangle::Node::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::Node::printRight(OutputStream *param_1)

{
  return;
}


// ==== 0012ac58  getBaseName  size=12

/* (anonymous namespace)::itanium_demangle::Node::getBaseName() const */

undefined1  [16] (anonymous_namespace)::itanium_demangle::Node::getBaseName(void)

{
  return ZEXT816(0);
}


// ==== 0012ac64  ~SpecialName  size=4

/* (anonymous namespace)::itanium_demangle::SpecialName::~SpecialName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::~SpecialName(SpecialName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012ac68  operator+=  size=84

/* (anonymous namespace)::itanium_demangle::OutputStream::TEMPNAMEPLACEHOLDERVALUE((anonymous
   namespace)::itanium_demangle::StringView) */

OutputStream * __thiscall
(anonymous_namespace)::itanium_demangle::OutputStream::operator+=
          (OutputStream *this,void *param_2,long param_3)

{
  ulong __n;
  
  __n = param_3 - (long)param_2;
  if (__n != 0) {
    grow(this,__n);
    memmove((void *)(*(long *)this + *(long *)(this + 8)),param_2,__n);
    *(ulong *)(this + 8) = *(long *)(this + 8) + __n;
  }
  return this;
}


// ==== 0012acbc  printLeft  size=188

/* (anonymous namespace)::itanium_demangle::CtorVtableSpecialName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::printLeft
          (CtorVtableSpecialName *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"construction vtable for ","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00113cbd,&DAT_00113cc1);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0012ad74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 0012ad78  ~CtorVtableSpecialName  size=4

/* (anonymous namespace)::itanium_demangle::CtorVtableSpecialName::~CtorVtableSpecialName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::~CtorVtableSpecialName
          (CtorVtableSpecialName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012ad7c  parseSubstitution  size=428

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseSubstitution() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseSubstitution(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  Node *pNVar7;
  Node *pNVar8;
  undefined4 uVar9;
  Node *local_28;
  
  pbVar2 = *(byte **)this;
  if ((pbVar2 != *(byte **)(this + 8)) && (*pbVar2 == 0x53)) {
    pbVar1 = pbVar2 + 1;
    *(byte **)this = pbVar1;
    if (*(byte **)(this + 8) == pbVar1) {
      iVar5 = islower(0);
      if (iVar5 != 0) {
        return (Node *)0x0;
      }
    }
    else {
      bVar4 = *pbVar1;
      iVar5 = islower((uint)bVar4);
      if (iVar5 != 0) {
        uVar9 = 0;
        switch(bVar4) {
        case 0x61:
          break;
        case 0x62:
          uVar9 = 1;
          break;
        case 99:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
          return (Node *)0x0;
        case 100:
          uVar9 = 5;
          break;
        case 0x69:
          uVar9 = 3;
          break;
        default:
          if (bVar4 == 0x6f) {
            uVar9 = 4;
          }
          else {
            if (bVar4 != 0x73) {
              return (Node *)0x0;
            }
            uVar9 = 2;
          }
        }
        *(byte **)this = pbVar2 + 2;
        pNVar7 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x10)
        ;
        *(undefined ***)pNVar7 = &PTR_hasRHSComponentSlow_0013f448;
        *(undefined4 *)(pNVar7 + 8) = 0x1010129;
        *(undefined4 *)(pNVar7 + 0xc) = uVar9;
        pNVar8 = (Node *)parseAbiTags(this,pNVar7);
        if (pNVar8 != pNVar7) {
          local_28 = pNVar8;
          PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                    ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                     (this + 0x128),&local_28);
          return pNVar8;
        }
        return pNVar7;
      }
      if (*pbVar1 == 0x5f) {
        *(byte **)this = pbVar2 + 2;
        if (*(undefined8 **)(this + 0x128) == *(undefined8 **)(this + 0x130)) {
          return (Node *)0x0;
        }
        return (Node *)**(undefined8 **)(this + 0x128);
      }
    }
    local_28 = (Node *)0x0;
    uVar6 = parseSeqId(this,(ulong *)&local_28);
    if ((uVar6 & 1) != 0) {
      return (Node *)0x0;
    }
    pcVar3 = *(char **)this;
    if ((pcVar3 != *(char **)(this + 8)) && (*pcVar3 == '_')) {
      *(char **)this = pcVar3 + 1;
      if (local_28 + 1 < (Node *)(*(long *)(this + 0x130) - *(long *)(this + 0x128) >> 3)) {
        return *(Node **)(*(long *)(this + 0x128) + (long)(local_28 + 1) * 8);
      }
    }
  }
  return (Node *)0x0;
}


// ==== 0012af28  parseTemplateArgs  size=764

/* WARNING: Type propagation algorithm not settling */
/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateArgs(bool) */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateArgs(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this,bool param_1)

{
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  Node *pNVar10;
  undefined8 *puVar11;
  long lVar12;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar13;
  long lVar14;
  long lVar15;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *this_00;
  undefined1 auVar16 [16];
  Node *local_a8;
  Node *local_a0;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *local_98;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *local_90;
  undefined1 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  pcVar2 = *(char **)this;
  if ((pcVar2 == *(char **)(this + 8)) || (*pcVar2 != 'I')) {
    return (undefined8 *)0x0;
  }
  *(char **)this = pcVar2 + 1;
  if (param_1) {
    local_98 = this + 0x240;
    *(undefined8 *)(this + 0x2a0) = *(undefined8 *)(this + 0x298);
    PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
    ::push_back((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
                 *)(this + 0x298),(PODSmallVector **)&local_98);
    *(undefined8 *)(this + 0x248) = *(undefined8 *)(this + 0x240);
  }
  this_00 = (PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x10);
  pAVar1 = this + 0x2b0;
  lVar12 = *(long *)(this + 0x18) - *(long *)this_00 >> 3;
LAB_0012afc4:
  while( true ) {
    pcVar2 = *(char **)this;
    if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'E')) {
      *(char **)this = pcVar2 + 1;
      auVar16 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar12 * 8),
                           *(Node ***)(this + 0x18));
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar12 * 8;
      puVar11 = (undefined8 *)
                BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      *(undefined4 *)(puVar11 + 1) = 0x1010123;
      *puVar11 = &PTR_hasRHSComponentSlow_0013f528;
      *(undefined1 (*) [16])(puVar11 + 2) = auVar16;
      return puVar11;
    }
    if (param_1) break;
    local_98 = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *)parseTemplateArg(this);
    if (local_98 ==
        (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
         *)0x0) {
      return (undefined8 *)0x0;
    }
    PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
              (this_00,(Node **)&local_98);
  }
  local_98 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
               **)(this + 0x298);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (local_98 == pAVar1) {
    local_98 = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *)&local_80;
    local_88 = &stack0xffffffffffffffa0;
    if (*(long *)(this + 0x2a0) - (long)pAVar1 == 0) {
      lVar15 = 0;
      pAVar13 = pAVar1;
    }
    else {
      local_90 = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *)&local_80;
      __memmove_chk((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     *)&local_80,pAVar1,*(long *)(this + 0x2a0) - (long)pAVar1,0x20);
      lVar15 = *(long *)(this + 0x2a0) -
               (long)*(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       **)(this + 0x298) >> 3;
      pAVar13 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  **)(this + 0x298);
    }
    local_90 = local_98 + lVar15 * 8;
    *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
      **)(this + 0x2a0) = pAVar13;
  }
  else {
    local_90 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                 **)(this + 0x2a0);
    local_88 = *(undefined1 **)(this + 0x2a8);
    *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
      **)(this + 0x298) = pAVar1;
    *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
      **)(this + 0x2a0) = pAVar1;
    *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
      **)(this + 0x2a8) = this + 0x2d0;
  }
                    /* try { // try from 0012b088 to 0012b08f has its CatchHandler @ 0012b224 */
  pNVar10 = (Node *)parseTemplateArg(this);
  local_a0 = pNVar10;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  ::operator=((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
               *)(this + 0x298),(PODSmallVector *)&local_98);
  if (pNVar10 != (Node *)0x0) {
    PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
              (this_00,&local_a0);
    local_a8 = pNVar10;
    if (pNVar10[8] == (Node)0x21) {
      plVar3 = *(long **)(pNVar10 + 0x10);
      lVar15 = *(long *)(pNVar10 + 0x18);
      local_a8 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20)
      ;
      local_a8[8] = (Node)0x20;
      *(undefined ***)local_a8 = &PTR_hasRHSComponentSlow_0013f4b8;
      *(undefined2 *)(local_a8 + 9) = 0x202;
      local_a8[0xb] = (Node)0x2;
      lVar14 = lVar15 << 3;
      *(long **)(local_a8 + 0x10) = plVar3;
      *(long *)(local_a8 + 0x18) = lVar15;
      plVar6 = plVar3;
      lVar4 = lVar14;
      lVar8 = lVar15;
      while (plVar7 = plVar3, lVar5 = lVar14, lVar9 = lVar15, lVar8 != 0) {
        if (*(char *)(*plVar6 + 10) != '\x01') goto joined_r0x0012b12c;
        lVar4 = lVar4 + -8;
        plVar6 = plVar6 + 1;
        lVar8 = lVar4;
      }
      local_a8[10] = (Node)0x1;
joined_r0x0012b12c:
      do {
        if (lVar9 == 0) goto LAB_0012b150;
        if (*(char *)(*plVar7 + 0xb) != '\x01') goto joined_r0x0012b158;
        lVar5 = lVar5 + -8;
        plVar7 = plVar7 + 1;
        lVar9 = lVar5;
      } while( true );
    }
    goto LAB_0012b180;
  }
  goto LAB_0012b190;
LAB_0012b150:
  local_a8[0xb] = (Node)0x1;
joined_r0x0012b158:
  do {
    if (lVar15 == 0) break;
    if (*(char *)(*plVar3 + 9) != '\x01') goto LAB_0012b180;
    lVar14 = lVar14 + -8;
    plVar3 = plVar3 + 1;
    lVar15 = lVar14;
  } while( true );
  local_a8[9] = (Node)0x1;
LAB_0012b180:
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>::push_back
            (*(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> **)
              (*(long *)(this + 0x2a0) + -8),&local_a8);
LAB_0012b190:
  if (local_98 !=
      (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       *)&local_80) {
    free(local_98);
  }
  if (pNVar10 == (Node *)0x0) {
    return (undefined8 *)0x0;
  }
  goto LAB_0012afc4;
}


// ==== 0012b244  parseCVQualifiers  size=116

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseCVQualifiers() */

uint __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseCVQualifiers(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this;
  pcVar1 = *(char **)(this + 8);
  if ((pcVar3 == pcVar1) || (*pcVar3 != 'r')) {
    uVar2 = 0;
  }
  else {
    pcVar3 = pcVar3 + 1;
    uVar2 = 4;
    *(char **)this = pcVar3;
  }
  if (pcVar3 != pcVar1) {
    if (*pcVar3 == 'V') {
      pcVar3 = pcVar3 + 1;
      uVar2 = uVar2 | 2;
      *(char **)this = pcVar3;
    }
    if ((pcVar3 != pcVar1) && (*pcVar3 == 'K')) {
      uVar2 = uVar2 | 1;
      *(char **)this = pcVar3 + 1;
    }
  }
  return uVar2;
}


// ==== 0012b2b8  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[4]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [4]>(char const (&) [4]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[4]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 0012b30c  parseTemplateParam  size=608

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateParam() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateParam
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  Node *pNVar4;
  void *__dest;
  char *pcVar5;
  undefined8 *puVar6;
  char *pcVar7;
  long *plVar8;
  size_t __n;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  PODSmallVector *local_48;
  ulong local_40;
  ulong local_38;
  
  pcVar1 = *(char **)this;
  pcVar7 = *(char **)(this + 8);
  if (pcVar1 == pcVar7) {
    return (Node *)0x0;
  }
  if (*pcVar1 != 'T') {
    return (Node *)0x0;
  }
  pcVar5 = pcVar1 + 1;
  *(char **)this = pcVar5;
  local_38 = 0;
  if (pcVar5 == pcVar7) {
    uVar2 = 0;
LAB_0012b3cc:
    local_40 = 0;
    uVar3 = parsePositiveInteger(this,&local_40);
    if ((uVar3 & 1) != 0) {
      return (Node *)0x0;
    }
    pcVar5 = *(char **)this;
    local_40 = local_40 + 1;
    if (pcVar5 == *(char **)(this + 8)) {
      return (Node *)0x0;
    }
    if (*pcVar5 != '_') {
      return (Node *)0x0;
    }
  }
  else {
    if (*pcVar5 == 'L') {
      *(char **)this = pcVar1 + 2;
      uVar2 = parsePositiveInteger(this,&local_38);
      if ((uVar2 & 1) != 0) {
        return (Node *)0x0;
      }
      pcVar5 = *(char **)this;
      pcVar7 = *(char **)(this + 8);
      if (pcVar5 == pcVar7) {
        return (Node *)0x0;
      }
      if (*pcVar5 != '_') {
        return (Node *)0x0;
      }
      pcVar5 = pcVar5 + 1;
      *(char **)this = pcVar5;
      uVar2 = local_38 + 1;
    }
    else {
      uVar2 = 0;
    }
    local_40 = 0;
    if ((pcVar5 == pcVar7) || (*pcVar5 != '_')) goto LAB_0012b3cc;
  }
  uVar3 = local_40;
  *(char **)this = pcVar5 + 1;
  if ((this[0x309] ==
       (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
        )0x0) || (uVar2 != 0)) {
    uVar3 = *(long *)(this + 0x2a0) - *(long *)(this + 0x298) >> 3;
    if ((uVar2 < uVar3) &&
       ((plVar8 = *(long **)(*(long *)(this + 0x298) + uVar2 * 8), plVar8 != (long *)0x0 &&
        (local_40 < (ulong)(plVar8[1] - *plVar8 >> 3))))) {
      return *(Node **)(*plVar8 + local_40 * 8);
    }
    if (*(ulong *)(this + 0x310) != uVar2) {
      return (Node *)0x0;
    }
    if (uVar2 <= uVar3) {
      if (uVar2 == uVar3) {
        local_48 = (PODSmallVector *)0x0;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
        ::push_back((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
                     *)(this + 0x298),&local_48);
      }
      pNVar4 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[5]>(this,"auto")
      ;
      return pNVar4;
    }
    return (Node *)0x0;
  }
  pNVar4 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
  *(ulong *)(pNVar4 + 0x10) = uVar3;
  *(undefined8 *)(pNVar4 + 0x18) = 0;
  pNVar4[0x20] = (Node)0x0;
  *(undefined4 *)(pNVar4 + 8) = 0x2020224;
  *(undefined ***)pNVar4 = &PTR_hasRHSComponentSlow_0013ded8;
  puVar6 = *(undefined8 **)(this + 0x2d8);
  if (puVar6 == *(undefined8 **)(this + 0x2e0)) {
    __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x2d0);
    __n = (long)puVar6 - (long)__src;
    if (__src == this + 0x2e8) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) goto LAB_0012b568;
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      *(void **)(this + 0x2d0) = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *(void **)(this + 0x2d0) = __dest;
      if (__dest == (void *)0x0) {
LAB_0012b568:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    puVar6 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
    *(void **)(this + 0x2e0) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  *(undefined8 **)(this + 0x2d8) = puVar6 + 1;
  *puVar6 = pNVar4;
  return pNVar4;
}


// ==== 0012b56c  parseDecltype  size=164

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseDecltype() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseDecltype(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  Node *pNVar4;
  Node *local_18;
  
  pbVar2 = *(byte **)this;
  if ((pbVar2 != *(byte **)(this + 8)) && (*pbVar2 == 0x44)) {
    pbVar1 = pbVar2 + 1;
    *(byte **)this = pbVar1;
    if ((pbVar1 != *(byte **)(this + 8)) && ((*pbVar1 | 0x20) == 0x74)) {
      *(byte **)this = pbVar2 + 2;
      local_18 = (Node *)parseExpr();
      if (local_18 == (Node *)0x0) {
        return (Node *)0x0;
      }
      pcVar3 = *(char **)this;
      if ((pcVar3 != *(char **)(this + 8)) && (*pcVar3 == 'E')) {
        *(char **)this = pcVar3 + 1;
        pNVar4 = make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[10],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                           ((char *)this,(Node **)"decltype(",(char *)&local_18);
        return pNVar4;
      }
    }
  }
  return (Node *)0x0;
}


// ==== 0012b610  parseAbiTags  size=192

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseAbiTags((anonymous namespace)::itanium_demangle::Node*) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseAbiTags(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
               *this,Node *param_1)

{
  Node NVar1;
  undefined2 uVar2;
  char *pcVar3;
  Node *pNVar4;
  undefined1 auVar5 [16];
  
  pcVar3 = *(char **)this;
  if (pcVar3 != *(char **)(this + 8)) {
    pNVar4 = param_1;
    do {
      if (*pcVar3 != 'B') {
        return pNVar4;
      }
      *(char **)this = pcVar3 + 1;
      auVar5 = parseBareSourceName(this);
      if (auVar5._0_8_ == auVar5._8_8_) {
        return (Node *)0x0;
      }
      param_1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
      uVar2 = *(undefined2 *)(pNVar4 + 9);
      NVar1 = pNVar4[0xb];
      param_1[8] = (Node)0x8;
      *(undefined ***)param_1 = &PTR_hasRHSComponentSlow_0013f2f8;
      *(Node **)(param_1 + 0x10) = pNVar4;
      *(undefined1 (*) [16])(param_1 + 0x18) = auVar5;
      *(undefined2 *)(param_1 + 9) = uVar2;
      param_1[0xb] = NVar1;
      pcVar3 = *(char **)this;
      pNVar4 = param_1;
    } while (pcVar3 != *(char **)(this + 8));
  }
  return param_1;
}


// ==== 0012b6d0  parseUnqualifiedName  size=368

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseUnqualifiedName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

undefined8 __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseUnqualifiedName
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,NameState *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  Node *pNVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  Node *local_28;
  
  pbVar1 = *(byte **)this;
  if (*(byte **)(this + 8) == pbVar1) {
LAB_0012b71c:
    if (1 < (ulong)((long)*(byte **)(this + 8) - (long)pbVar1)) {
      lVar5 = 0;
      do {
        if ((&DAT_00114dfe)[lVar5] != pbVar1[lVar5]) goto LAB_0012b724;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 2);
      lVar5 = *(long *)(this + 0x10);
      lVar6 = *(long *)(this + 0x18);
      *(byte **)this = pbVar1 + 2;
      local_28 = (Node *)parseSourceName((NameState *)this);
      if (local_28 == (Node *)0x0) {
        return 0;
      }
      lVar5 = lVar6 - lVar5 >> 3;
      while( true ) {
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (this + 0x10),&local_28);
        pcVar2 = *(char **)this;
        if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'E')) break;
        local_28 = (Node *)parseSourceName((NameState *)this);
        if (local_28 == (Node *)0x0) {
          return 0;
        }
      }
      *(char **)this = pcVar2 + 1;
      auVar7 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                         (this,(Node **)(*(long *)(this + 0x10) + lVar5 * 8),
                          *(Node ***)(this + 0x18));
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar5 * 8;
      pNVar3 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      *(undefined4 *)(pNVar3 + 8) = 0x101012e;
      *(undefined ***)pNVar3 = &PTR_hasRHSComponentSlow_0013f368;
      *(undefined1 (*) [16])(pNVar3 + 0x10) = auVar7;
      goto LAB_0012b734;
    }
LAB_0012b724:
    pNVar3 = (Node *)parseOperatorName(this,param_1);
  }
  else if (*pbVar1 == 0x55) {
    pNVar3 = (Node *)parseUnnamedTypeName(this,param_1);
  }
  else {
    if (8 < *pbVar1 - 0x31) goto LAB_0012b71c;
    pNVar3 = (Node *)parseSourceName((NameState *)this);
  }
  if (pNVar3 == (Node *)0x0) {
    return 0;
  }
LAB_0012b734:
  uVar4 = parseAbiTags(this,pNVar3);
  return uVar4;
}


// ==== 0012b840  printLeft  size=16

/* (anonymous namespace)::itanium_demangle::NameType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::printLeft(NameType *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}


// ==== 0012b850  getBaseName  size=12

/* (anonymous namespace)::itanium_demangle::NameType::getBaseName() const */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::NameType::getBaseName(NameType *this)

{
  return *(undefined1 (*) [16])(this + 0x10);
}


// ==== 0012b85c  ~NameType  size=4

/* (anonymous namespace)::itanium_demangle::NameType::~NameType() */

void __thiscall (anonymous_namespace)::itanium_demangle::NameType::~NameType(NameType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012b860  printLeft  size=164

/* (anonymous namespace)::itanium_demangle::NestedName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::printLeft
          (NestedName *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00114b17,&DAT_00114b19);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0012b900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 0012b904  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::NestedName::getBaseName() const */

void __thiscall (anonymous_namespace)::itanium_demangle::NestedName::getBaseName(NestedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x0012b910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x30))();
  return;
}


// ==== 0012b914  ~NestedName  size=4

/* (anonymous namespace)::itanium_demangle::NestedName::~NestedName() */

void __thiscall (anonymous_namespace)::itanium_demangle::NestedName::~NestedName(NestedName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012b918  parsePositiveInteger  size=144

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parsePositiveInteger(unsigned long*) */

undefined8 __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parsePositiveInteger
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,ulong *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  uint uVar3;
  
  *param_1 = 0;
  if ((*(byte **)(this + 8) != *(byte **)this) && (uVar3 = **(byte **)this - 0x30, uVar3 < 10)) {
    if (uVar3 < 10) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 * 10;
        *param_1 = uVar2;
        pbVar1 = *(byte **)this;
        if (pbVar1 == *(byte **)(this + 8)) {
          uVar3 = 0;
        }
        else {
          *(byte **)this = pbVar1 + 1;
          uVar3 = (uint)*pbVar1;
          uVar2 = *param_1;
        }
        uVar2 = (uVar2 + uVar3) - 0x30;
        *param_1 = uVar2;
      } while ((*(byte **)(this + 8) != *(byte **)this) && (**(byte **)this - 0x30 < 10));
    }
    return 0;
  }
  return 1;
}


// ==== 0012b9a8  push_back  size=176

/* (anonymous namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::PODSmallVector<(anonymous namespace)::itanium_demangle::Node*,
   8ul>*, 4ul>::push_back((anonymous namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::Node*, 8ul>* const&) */

void __thiscall
(anonymous_namespace)::itanium_demangle::
PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
::push_back(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
            *this,PODSmallVector **param_1)

{
  void *__dest;
  undefined8 *puVar1;
  PODSmallVector *pPVar2;
  size_t __n;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  *__src;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    __src = *(PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
              **)this;
    __n = (long)puVar1 - (long)__src;
    if (__src == this + 0x18) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) goto LAB_0012ba54;
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      *(void **)this = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *(void **)this = __dest;
      if (__dest == (void *)0x0) {
LAB_0012ba54:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    puVar1 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
    *(undefined8 **)(this + 8) = puVar1;
    *(void **)(this + 0x10) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  pPVar2 = *param_1;
  *(undefined8 **)(this + 8) = puVar1 + 1;
  *puVar1 = pPVar2;
  return;
}


// ==== 0012ba58  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[5]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [5]>(char const (&) [5]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[5]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 0012baac  hasRHSComponentSlow  size=92

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasRHSComponentSlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x18) + 9);
    if (cVar1 == '\x02') {
                    /* try { // try from 0012bae4 to 0012bae7 has its CatchHandler @ 0012bb08 */
      bVar2 = (**(code **)**(undefined8 **)(param_1 + 0x18))();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    param_1[0x20] = (OutputStream)0x0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 0012bb10  hasArraySlow  size=92

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasArraySlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasArraySlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(long **)(param_1 + 0x18) + 10);
    if (cVar1 == '\x02') {
                    /* try { // try from 0012bb48 to 0012bb4b has its CatchHandler @ 0012bb6c */
      bVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 8))();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    param_1[0x20] = (OutputStream)0x0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 0012bb74  hasFunctionSlow  size=92

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasFunctionSlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(long **)(param_1 + 0x18) + 0xb);
    if (cVar1 == '\x02') {
                    /* try { // try from 0012bbac to 0012bbaf has its CatchHandler @ 0012bbd0 */
      bVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    param_1[0x20] = (OutputStream)0x0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 0012bbd8  getSyntaxNode  size=60

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::getSyntaxNode((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

OutputStream *
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::getSyntaxNode
          (OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  pOVar1 = param_1;
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 0012bbfc to 0012bbff has its CatchHandler @ 0012bc14 */
    pOVar1 = (OutputStream *)(**(code **)(**(long **)(param_1 + 0x18) + 0x18))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return pOVar1;
}


// ==== 0012bc1c  printLeft  size=52

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::printLeft
               (OutputStream *param_1)

{
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 0012bc40 to 0012bc43 has its CatchHandler @ 0012bc50 */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return;
}


// ==== 0012bc58  printRight  size=52

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::printRight
               (OutputStream *param_1)

{
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 0012bc7c to 0012bc7f has its CatchHandler @ 0012bc8c */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return;
}


// ==== 0012bc94  ~ForwardTemplateReference  size=4

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::~ForwardTemplateReference() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::~ForwardTemplateReference
          (ForwardTemplateReference *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012bc98  parseExpr  size=5168

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseExpr() */

Node * (anonymous_namespace)::itanium_demangle::
       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       ::parseExpr(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  Node *pNVar4;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *in_x0;
  Node *pNVar5;
  long *plVar6;
  long lVar7;
  Node **in_x2;
  undefined4 uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined **ppuVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  undefined1 auVar15 [16];
  Node *local_2c0;
  Node *pNStack_2b8;
  StringView local_2b0 [16];
  StringView local_2a0 [16];
  StringView local_290 [16];
  StringView local_280 [16];
  StringView local_270 [16];
  StringView local_260 [16];
  StringView local_250 [16];
  StringView local_240 [16];
  StringView local_230 [16];
  StringView local_220 [16];
  StringView local_210 [16];
  StringView local_200 [16];
  StringView local_1f0 [16];
  StringView local_1e0 [16];
  StringView local_1d0 [16];
  StringView local_1c0 [16];
  StringView local_1b0 [16];
  StringView local_1a0 [16];
  StringView local_190 [16];
  StringView local_180 [16];
  StringView local_170 [16];
  StringView local_160 [16];
  StringView local_150 [16];
  StringView local_140 [16];
  StringView local_130 [16];
  StringView local_120 [16];
  StringView local_110 [16];
  StringView local_100 [16];
  StringView local_f0 [16];
  StringView local_e0 [16];
  StringView local_d0 [16];
  StringView local_c0 [16];
  StringView local_b0 [16];
  StringView local_a0 [16];
  StringView local_90 [16];
  StringView local_80 [16];
  StringView local_70 [16];
  StringView local_60 [16];
  StringView local_50 [16];
  Node *local_38;
  
  puVar9 = *(undefined1 **)in_x0;
  pcVar13 = *(char **)(in_x0 + 8);
  uVar12 = (long)pcVar13 - (long)puVar9;
  if (uVar12 < 2) goto LAB_0012bd04;
  lVar14 = 0;
  do {
    cVar2 = (&DAT_00113cc2)[lVar14];
    cVar3 = puVar9[lVar14];
    if (cVar2 != cVar3) goto LAB_0012bcf4;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 2);
  puVar9 = puVar9 + 2;
  uVar12 = (long)pcVar13 - (long)puVar9;
  *(undefined1 **)in_x0 = puVar9;
LAB_0012bcf4:
  if (uVar12 < 2) goto LAB_0012bd04;
  pNVar5 = (Node *)0x0;
  switch(*puVar9) {
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_0012bd48_caseD_31:
    pNVar5 = (Node *)parseUnresolvedName(in_x0);
    return pNVar5;
  case 0x4c:
    pNVar5 = (Node *)parseExprPrimary(in_x0);
    return pNVar5;
  case 0x54:
    pNVar5 = (Node *)parseTemplateParam(in_x0);
    return pNVar5;
  case 0x61:
    bVar1 = puVar9[1];
    pNVar5 = (Node *)0x0;
    if (bVar1 < 100) {
      if (bVar1 == 0x4e) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_80,"&=");
      }
      else if (bVar1 == 0x53) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_90,"=");
      }
      else {
        if (bVar1 != 0x61) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_50,"&&");
      }
      goto LAB_0012cfac;
    }
    if (bVar1 < 0x74) {
      if (bVar1 == 100) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_60,"&");
        goto LAB_0012ce88;
      }
      if (bVar1 == 0x6e) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_70,"&");
        goto LAB_0012cfac;
      }
    }
    else {
      if (bVar1 == 0x74) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        pNVar5 = (Node *)parseType(in_x0);
      }
      else {
        if (bVar1 != 0x7a) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        pNVar5 = (Node *)parseExpr();
      }
      if (pNVar5 != (Node *)0x0) {
        local_2c0 = pNVar5;
        pNVar5 = make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[10],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                           ((char *)in_x0,(Node **)"alignof (",(char *)&local_2c0);
      }
    }
    break;
  case 99:
    bVar1 = puVar9[1];
    if (0x6c < bVar1) {
      if (bVar1 != 0x6d) {
        if (bVar1 != 0x6f) {
          if (bVar1 == 0x76) {
            pNVar5 = (Node *)parseConversionExpr(in_x0);
            return pNVar5;
          }
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_b0,"~");
        goto LAB_0012ce88;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_a0,",");
      goto LAB_0012cfac;
    }
    if (bVar1 != 99) {
      if (bVar1 != 0x6c) {
        return (Node *)0x0;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      plVar6 = (long *)parseExpr();
      if (plVar6 == (long *)0x0) {
        return (Node *)0x0;
      }
      lVar14 = *(long *)(in_x0 + 0x18) - *(long *)(in_x0 + 0x10);
      while ((pcVar13 = *(char **)in_x0, pcVar13 == *(char **)(in_x0 + 8) || (*pcVar13 != 'E'))) {
        local_2c0 = (Node *)parseExpr();
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (in_x0 + 0x10),&local_2c0);
      }
      goto LAB_0012c798;
    }
    *(undefined1 **)in_x0 = puVar9 + 2;
    lVar14 = parseType(in_x0);
    if (lVar14 == 0) {
      return (Node *)0x0;
    }
    lVar7 = parseExpr();
    if (lVar7 == 0) {
      return (Node *)0x0;
    }
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x30);
    pcVar13 = "const_cast";
    *(undefined4 *)(pNVar5 + 8) = 0x1010136;
    pcVar10 = "";
    *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e808;
    goto LAB_0012c9e0;
  case 100:
    bVar1 = puVar9[1];
    if (100 < bVar1) {
      switch(bVar1) {
      case 0x6c:
        *(undefined1 **)in_x0 = puVar9 + 2;
        lVar14 = parseExpr();
        if (lVar14 != 0) {
          pNVar5 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(in_x0 + 0x330),0x20);
          *(long *)(pNVar5 + 0x10) = lVar14;
          pNVar5[0x18] = (Node)(cVar2 == cVar3);
          *(undefined4 *)(pNVar5 + 8) = 0x101013a;
          *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e958;
          pNVar5[0x19] = (Node)0x0;
          return pNVar5;
        }
        return (Node *)0x0;
      case 0x6d:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x75:
        return (Node *)0x0;
      case 0x6e:
        goto switchD_0012bd48_caseD_31;
      case 0x73:
        *(undefined1 **)in_x0 = puVar9 + 2;
        local_2c0 = (Node *)parseExpr();
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        local_38 = (Node *)parseExpr();
        if (local_38 == (Node *)0x0) {
          return (Node *)0x0;
        }
        pcVar13 = ".*";
        goto LAB_0012cf18;
      case 0x74:
        *(undefined1 **)in_x0 = puVar9 + 2;
        lVar14 = parseExpr();
        if (lVar14 == 0) {
          return (Node *)0x0;
        }
        lVar7 = parseExpr();
        if (lVar7 != 0) {
          pNVar5 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(in_x0 + 0x330),0x30);
          *(undefined4 *)(pNVar5 + 8) = 0x1010133;
          *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013ebf8;
          *(long *)(pNVar5 + 0x10) = lVar14;
          *(undefined **)(pNVar5 + 0x18) = &DAT_00113b66;
          *(undefined **)(pNVar5 + 0x20) = &DAT_00113b67;
          *(long *)(pNVar5 + 0x28) = lVar7;
          return pNVar5;
        }
        return (Node *)0x0;
      case 0x76:
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_d0,"/");
        goto LAB_0012cfac;
      default:
        if (bVar1 != 0x65) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_c0,"*");
        goto LAB_0012ce88;
      }
    }
    if (bVar1 == 0x56) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_e0,"/=");
      goto LAB_0012cfac;
    }
    if (bVar1 == 0x61) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      lVar14 = parseExpr();
      if (lVar14 != 0) {
        pNVar5 = (Node *)BumpPointerAllocator::allocate
                                   ((BumpPointerAllocator *)(in_x0 + 0x330),0x20);
        *(long *)(pNVar5 + 0x10) = lVar14;
        pNVar5[0x18] = (Node)(cVar2 == cVar3);
        *(undefined4 *)(pNVar5 + 8) = 0x101013a;
        *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e958;
        pNVar5[0x19] = (Node)0x1;
        return pNVar5;
      }
      return (Node *)0x0;
    }
    if (bVar1 != 99) {
      return (Node *)0x0;
    }
    *(undefined1 **)in_x0 = puVar9 + 2;
    lVar14 = parseType(in_x0);
    if (lVar14 == 0) {
      return (Node *)0x0;
    }
    lVar7 = parseExpr();
    if (lVar7 == 0) {
      return (Node *)0x0;
    }
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x30);
    pcVar13 = "dynamic_cast";
    *(undefined4 *)(pNVar5 + 8) = 0x1010136;
    *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e808;
    pcVar10 = "";
    goto LAB_0012c9e0;
  case 0x65:
    cVar2 = puVar9[1];
    if (cVar2 == 'O') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_100,"^=");
      goto LAB_0012cfac;
    }
    if (cVar2 == 'q') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_110,"==");
      goto LAB_0012cfac;
    }
    if (cVar2 == 'o') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_f0,"^");
      goto LAB_0012cfac;
    }
    goto LAB_0012bd04;
  case 0x66:
    if ((puVar9[1] != 'p') && (((puVar9[1] != 'L' || (uVar12 < 3)) || (9 < (byte)puVar9[2] - 0x30)))
       ) {
      pNVar5 = (Node *)parseFoldExpr(in_x0);
      return pNVar5;
    }
    pNVar5 = (Node *)parseFunctionParam(in_x0);
    return pNVar5;
  case 0x67:
    if (puVar9[1] == 't') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_130,">");
      goto LAB_0012cfac;
    }
    if (puVar9[1] == 'e') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_120,">=");
      goto LAB_0012cfac;
    }
    goto LAB_0012bd04;
  case 0x69:
    if (puVar9[1] == 'l') {
      pcVar10 = puVar9 + 2;
      *(char **)in_x0 = pcVar10;
      lVar14 = *(long *)(in_x0 + 0x18) - *(long *)(in_x0 + 0x10) >> 3;
      while ((pcVar10 == pcVar13 || (*pcVar10 != 'E'))) {
        local_2c0 = (Node *)parseBracedExpr(in_x0);
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (in_x0 + 0x10),&local_2c0);
        pcVar13 = *(char **)(in_x0 + 8);
        pcVar10 = *(char **)in_x0;
      }
      *(char **)in_x0 = pcVar10 + 1;
      auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (in_x0,(Node **)(*(long *)(in_x0 + 0x10) + lVar14 * 8),
                           *(Node ***)(in_x0 + 0x18));
      *(long *)(in_x0 + 0x18) = *(long *)(in_x0 + 0x10) + lVar14 * 8;
      pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x28);
      *(undefined8 *)(pNVar5 + 0x10) = 0;
      *(long *)(pNVar5 + 0x18) = auVar15._0_8_;
      *(undefined4 *)(pNVar5 + 8) = 0x101013f;
      *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013edb8;
      *(long *)(pNVar5 + 0x20) = auVar15._8_8_;
      return pNVar5;
    }
    if (puVar9[1] == 'x') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      lVar14 = parseExpr();
      if (lVar14 == 0) {
        return (Node *)0x0;
      }
      lVar7 = parseExpr();
      if (lVar7 != 0) {
        pNVar5 = (Node *)BumpPointerAllocator::allocate
                                   ((BumpPointerAllocator *)(in_x0 + 0x330),0x20);
        *(undefined4 *)(pNVar5 + 8) = 0x1010130;
        *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013ec68;
        *(long *)(pNVar5 + 0x10) = lVar14;
        *(long *)(pNVar5 + 0x18) = lVar7;
        return pNVar5;
      }
      return (Node *)0x0;
    }
    goto LAB_0012bd04;
  case 0x6c:
    bVar1 = puVar9[1];
    if (bVar1 < 0x73) {
      if (bVar1 == 0x53) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_160,"<<=");
      }
      else {
        if (bVar1 != 0x65) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_140,"<=");
      }
    }
    else if (bVar1 == 0x73) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_150,"<<");
    }
    else {
      if (bVar1 != 0x74) {
        return (Node *)0x0;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_170,"<");
    }
    goto LAB_0012cfac;
  case 0x6d:
    bVar1 = puVar9[1];
    if (bVar1 < 0x69) {
      if (bVar1 == 0x49) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_190,"-=");
      }
      else {
        if (bVar1 != 0x4c) {
          if (bVar1 == 99) {
            *(undefined1 **)in_x0 = puVar9 + 2;
            pNVar5 = (Node *)parsePointerToMemberConversionExpr(in_x0);
            return pNVar5;
          }
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_1b0,"*=");
      }
      goto LAB_0012cfac;
    }
    if (bVar1 == 0x69) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_180,"-");
      goto LAB_0012cfac;
    }
    if (bVar1 == 0x6c) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_1a0,"*");
      goto LAB_0012cfac;
    }
    if (bVar1 != 0x6d) {
      return (Node *)0x0;
    }
    pcVar10 = puVar9 + 2;
    *(char **)in_x0 = pcVar10;
    if ((pcVar10 != pcVar13) && (*pcVar10 == '_')) {
      *(undefined1 **)in_x0 = puVar9 + 3;
      StringView::StringView(local_1c0,"--");
      goto LAB_0012ce88;
    }
    local_2c0 = (Node *)parseExpr();
    if (local_2c0 == (Node *)0x0) {
      return (Node *)0x0;
    }
    pcVar13 = "--";
LAB_0012ced8:
    pNVar5 = make<(anonymous_namespace)::itanium_demangle::PostfixExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3]>
                       (in_x0,&local_2c0,pcVar13);
    break;
  case 0x6e:
    bVar1 = puVar9[1];
    pNVar5 = (Node *)0x0;
    if (bVar1 < 0x74) {
      if (bVar1 == 0x61) {
LAB_0012c400:
        pNVar5 = (Node *)parseNewExpr(in_x0);
        return pNVar5;
      }
      if (bVar1 == 0x65) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_1d0,"!=");
        goto LAB_0012cfac;
      }
      if (bVar1 == 0x67) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_1e0,"-");
        goto LAB_0012ce88;
      }
    }
    else {
      if (bVar1 == 0x74) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_1f0,"!");
        goto LAB_0012ce88;
      }
      if (bVar1 == 0x78) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        pNVar5 = (Node *)parseExpr();
        if (pNVar5 != (Node *)0x0) {
          local_2c0 = pNVar5;
          pNVar5 = make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[11],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                             ((char *)in_x0,&local_2c0,(char *)in_x2);
        }
      }
      else if (bVar1 == 0x77) goto LAB_0012c400;
    }
    break;
  case 0x6f:
    bVar1 = puVar9[1];
    if (bVar1 < 0x6f) {
      if (bVar1 != 0x52) {
        if (bVar1 != 0x6e) {
          return (Node *)0x0;
        }
        goto switchD_0012bd48_caseD_31;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_220,"|=");
    }
    else if (bVar1 == 0x6f) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_200,"||");
    }
    else {
      if (bVar1 != 0x72) {
        return (Node *)0x0;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_210,"|");
    }
LAB_0012cfac:
    pNVar5 = (Node *)parseBinaryExpr();
    return pNVar5;
  case 0x70:
    pNVar5 = (Node *)0x0;
    switch(puVar9[1]) {
    case 0x6c:
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_240,"+");
      goto LAB_0012cfac;
    case 0x6d:
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_230,"->*");
      goto LAB_0012cfac;
    case 0x6e:
    case 0x6f:
    case 0x71:
    case 0x72:
      break;
    case 0x70:
      pcVar10 = puVar9 + 2;
      *(char **)in_x0 = pcVar10;
      if ((pcVar10 != pcVar13) && (*pcVar10 == '_')) {
        *(undefined1 **)in_x0 = puVar9 + 3;
        StringView::StringView(local_260,"++");
        goto LAB_0012ce88;
      }
      local_2c0 = (Node *)parseExpr();
      if (local_2c0 == (Node *)0x0) {
        return (Node *)0x0;
      }
      pcVar13 = "++";
      goto LAB_0012ced8;
    case 0x73:
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_270,"+");
LAB_0012ce88:
      pNVar5 = (Node *)parsePrefixExpr();
      return pNVar5;
    case 0x74:
      *(undefined1 **)in_x0 = puVar9 + 2;
      local_2c0 = (Node *)parseExpr();
      if (local_2c0 == (Node *)0x0) {
        return (Node *)0x0;
      }
      local_38 = (Node *)parseExpr();
      if (local_38 == (Node *)0x0) {
        return (Node *)0x0;
      }
      pcVar13 = "->";
LAB_0012cf18:
      pNVar5 = make<(anonymous_namespace)::itanium_demangle::MemberExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3],(anonymous_namespace)::itanium_demangle::Node*&>
                         (in_x0,&local_2c0,pcVar13,&local_38);
      return pNVar5;
    default:
      if (puVar9[1] == 'L') {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_250,"+=");
        goto LAB_0012cfac;
      }
    }
    break;
  case 0x71:
    if (puVar9[1] == 'u') {
      *(undefined1 **)in_x0 = puVar9 + 2;
      plVar6 = (long *)parseExpr();
      if (plVar6 == (long *)0x0) {
        return (Node *)0x0;
      }
      lVar14 = parseExpr();
      if (lVar14 == 0) {
        return (Node *)0x0;
      }
      lVar7 = parseExpr();
      auVar15._8_8_ = lVar7;
      auVar15._0_8_ = lVar14;
      if (lVar7 == 0) {
        return (Node *)0x0;
      }
      pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x28);
      uVar8 = 0x1010132;
      ppuVar11 = &PTR_hasRHSComponentSlow_0013efe8;
      goto LAB_0012c7e0;
    }
LAB_0012bd04:
    pNVar5 = (Node *)0x0;
    break;
  case 0x72:
    bVar1 = puVar9[1];
    if (bVar1 < 99) {
      if (bVar1 == 0x4d) {
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_290,"%=");
      }
      else {
        if (bVar1 != 0x53) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        StringView::StringView(local_2b0,">>=");
      }
      goto LAB_0012cfac;
    }
    if (bVar1 == 0x73) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_2a0,">>");
      goto LAB_0012cfac;
    }
    if (bVar1 == 0x6d) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      StringView::StringView(local_280,"%");
      goto LAB_0012cfac;
    }
    if (bVar1 != 99) {
      return (Node *)0x0;
    }
    *(undefined1 **)in_x0 = puVar9 + 2;
    lVar14 = parseType(in_x0);
    if (lVar14 == 0) {
      return (Node *)0x0;
    }
    lVar7 = parseExpr();
    if (lVar7 == 0) {
      return (Node *)0x0;
    }
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x30);
    pcVar13 = "reinterpret_cast";
    *(undefined4 *)(pNVar5 + 8) = 0x1010136;
    *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e808;
    pcVar10 = "";
    goto LAB_0012c9e0;
  case 0x73:
    bVar1 = puVar9[1];
    if (0x6e < bVar1) {
      switch(bVar1) {
      case 0x6f:
        *(undefined1 **)in_x0 = puVar9 + 2;
        pNVar5 = (Node *)parseSubobjectExpr(in_x0);
        return pNVar5;
      case 0x70:
        *(undefined1 **)in_x0 = puVar9 + 2;
        lVar14 = parseExpr();
        if (lVar14 == 0) {
          return (Node *)0x0;
        }
        pNVar5 = (Node *)BumpPointerAllocator::allocate
                                   ((BumpPointerAllocator *)(in_x0 + 0x330),0x18);
        uVar8 = 0x1010122;
        ppuVar11 = &PTR_hasRHSComponentSlow_0013e6b8;
LAB_0012cd64:
        *(undefined4 *)(pNVar5 + 8) = uVar8;
        *(undefined ***)pNVar5 = ppuVar11;
        *(long *)(pNVar5 + 0x10) = lVar14;
        return pNVar5;
      default:
        return (Node *)0x0;
      case 0x72:
        goto switchD_0012bd48_caseD_31;
      case 0x74:
        *(undefined1 **)in_x0 = puVar9 + 2;
        local_2c0 = (Node *)parseType(in_x0);
        break;
      case 0x7a:
        *(undefined1 **)in_x0 = puVar9 + 2;
        local_2c0 = (Node *)parseExpr();
      }
      if (local_2c0 == (Node *)0x0) {
        return (Node *)0x0;
      }
      pcVar13 = "sizeof (";
      goto LAB_0012cda8;
    }
    if (bVar1 == 0x50) {
      pcVar10 = puVar9 + 2;
      *(char **)in_x0 = pcVar10;
      lVar14 = *(long *)(in_x0 + 0x18) - *(long *)(in_x0 + 0x10) >> 3;
      while ((pcVar10 == pcVar13 || (*pcVar10 != 'E'))) {
        local_2c0 = (Node *)parseTemplateArg(in_x0);
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (in_x0 + 0x10),&local_2c0);
        pcVar13 = *(char **)(in_x0 + 8);
        pcVar10 = *(char **)in_x0;
      }
      in_x2 = *(Node ***)(in_x0 + 0x18);
      *(char **)in_x0 = pcVar10 + 1;
      auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (in_x0,(Node **)(*(long *)(in_x0 + 0x10) + lVar14 * 8),in_x2);
      *(long *)(in_x0 + 0x18) = *(long *)(in_x0 + 0x10) + lVar14 * 8;
      local_2c0 = (Node *)BumpPointerAllocator::allocate
                                    ((BumpPointerAllocator *)(in_x0 + 0x330),0x20);
      *(undefined1 (*) [16])(local_2c0 + 0x10) = auVar15;
      *(undefined4 *)(local_2c0 + 8) = 0x1010100;
      *(undefined ***)local_2c0 = &PTR_hasRHSComponentSlow_0013f138;
LAB_0012d0b8:
      pNVar5 = make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[12],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                         ((char *)in_x0,&local_2c0,(char *)in_x2);
      return pNVar5;
    }
    if (bVar1 == 0x5a) {
      pcVar10 = puVar9 + 2;
      *(char **)in_x0 = pcVar10;
      if (pcVar13 != pcVar10) {
        if (*pcVar10 == 'f') {
          local_2c0 = (Node *)parseFunctionParam(in_x0);
          if (local_2c0 == (Node *)0x0) {
            return (Node *)0x0;
          }
          goto LAB_0012d0b8;
        }
        if (*pcVar10 == 'T') {
          lVar14 = parseTemplateParam(in_x0);
          if (lVar14 == 0) {
            return (Node *)0x0;
          }
          pNVar5 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(in_x0 + 0x330),0x18);
          uVar8 = 0x1010137;
          ppuVar11 = &PTR_hasRHSComponentSlow_0013f0c8;
          goto LAB_0012cd64;
        }
      }
      goto LAB_0012bd04;
    }
    if (bVar1 != 99) {
      return (Node *)0x0;
    }
    *(undefined1 **)in_x0 = puVar9 + 2;
    lVar14 = parseType(in_x0);
    if (lVar14 == 0) {
      return (Node *)0x0;
    }
    lVar7 = parseExpr();
    if (lVar7 == 0) {
      return (Node *)0x0;
    }
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x30);
    pcVar13 = "static_cast";
    *(undefined4 *)(pNVar5 + 8) = 0x1010136;
    *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e808;
    pcVar10 = "";
LAB_0012c9e0:
    *(char **)(pNVar5 + 0x10) = pcVar13;
    *(char **)(pNVar5 + 0x18) = pcVar10;
    *(long *)(pNVar5 + 0x20) = lVar14;
    *(long *)(pNVar5 + 0x28) = lVar7;
    break;
  case 0x74:
    bVar1 = puVar9[1];
    if (0x6b < bVar1) {
      if (bVar1 != 0x6c) {
        if (bVar1 == 0x72) {
          *(undefined1 **)in_x0 = puVar9 + 2;
          pNVar5 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[6]>
                             (in_x0,"throw");
          return pNVar5;
        }
        if (bVar1 != 0x77) {
          return (Node *)0x0;
        }
        *(undefined1 **)in_x0 = puVar9 + 2;
        lVar14 = parseExpr();
        if (lVar14 == 0) {
          return (Node *)0x0;
        }
        pNVar5 = (Node *)BumpPointerAllocator::allocate
                                   ((BumpPointerAllocator *)(in_x0 + 0x330),0x18);
        uVar8 = 0x1010141;
        ppuVar11 = &PTR_hasRHSComponentSlow_0013f1a8;
        goto LAB_0012cd64;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      plVar6 = (long *)parseType(in_x0);
      if (plVar6 == (long *)0x0) {
        return (Node *)0x0;
      }
      lVar14 = *(long *)(in_x0 + 0x18) - *(long *)(in_x0 + 0x10) >> 3;
      while ((pcVar13 = *(char **)in_x0, pcVar13 == *(char **)(in_x0 + 8) || (*pcVar13 != 'E'))) {
        local_2c0 = (Node *)parseBracedExpr(in_x0);
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (in_x0 + 0x10),&local_2c0);
      }
      *(char **)in_x0 = pcVar13 + 1;
      auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (in_x0,(Node **)(*(long *)(in_x0 + 0x10) + lVar14 * 8),
                           *(Node ***)(in_x0 + 0x18));
      *(long *)(in_x0 + 0x18) = *(long *)(in_x0 + 0x10) + lVar14 * 8;
      pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x28);
      uVar8 = 0x101013f;
      ppuVar11 = &PTR_hasRHSComponentSlow_0013edb8;
      goto LAB_0012c7e0;
    }
    if (bVar1 == 0x65) {
      *(undefined1 **)in_x0 = puVar9 + 2;
      local_2c0 = (Node *)parseExpr();
    }
    else {
      if (bVar1 != 0x69) {
        return (Node *)0x0;
      }
      *(undefined1 **)in_x0 = puVar9 + 2;
      local_2c0 = (Node *)parseType(in_x0);
    }
    if (local_2c0 == (Node *)0x0) {
      return (Node *)0x0;
    }
    pcVar13 = "typeid (";
LAB_0012cda8:
    pNVar5 = make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[9],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                       ((char *)in_x0,(Node **)pcVar13,(char *)&local_2c0);
    break;
  case 0x75:
    *(undefined1 **)in_x0 = puVar9 + 1;
    plVar6 = (long *)parseSourceName((NameState *)in_x0);
    if (plVar6 == (long *)0x0) {
      return (Node *)0x0;
    }
    auVar15 = (**(code **)(*plVar6 + 0x30))();
    pNVar5 = auVar15._0_8_;
    StringView::StringView((StringView *)&local_2c0,"__uuidof");
    pNVar4 = local_2c0;
    if ((long)auVar15._8_8_ - (long)pNVar5 == (long)pNStack_2b8 - (long)local_2c0) {
      for (; pNVar5 != auVar15._8_8_; pNVar5 = pNVar5 + 1) {
        if (*pNVar5 != *pNVar4) goto LAB_0012c4c0;
        pNVar4 = pNVar4 + 1;
      }
      pcVar13 = *(char **)in_x0;
      if ((ulong)(*(long *)(in_x0 + 8) - (long)pcVar13) < 2) goto LAB_0012bd04;
      if (*pcVar13 == 'z') {
        *(char **)in_x0 = pcVar13 + 1;
        local_2c0 = (Node *)parseExpr();
      }
      else {
        if (*pcVar13 != 't') goto LAB_0012c4c0;
        *(char **)in_x0 = pcVar13 + 1;
        local_2c0 = (Node *)parseType(in_x0);
      }
      if (local_2c0 == (Node *)0x0) {
        return (Node *)0x0;
      }
      auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (in_x0,&local_2c0,&pNStack_2b8);
    }
    else {
LAB_0012c4c0:
      lVar14 = *(long *)(in_x0 + 0x18) - *(long *)(in_x0 + 0x10);
      while ((pcVar13 = *(char **)in_x0, pcVar13 == *(char **)(in_x0 + 8) || (*pcVar13 != 'E'))) {
        local_2c0 = (Node *)parseTemplateArg(in_x0);
        if (local_2c0 == (Node *)0x0) {
          return (Node *)0x0;
        }
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (in_x0 + 0x10),&local_2c0);
      }
LAB_0012c798:
      *(char **)in_x0 = pcVar13 + 1;
      auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (in_x0,(Node **)(*(long *)(in_x0 + 0x10) + (lVar14 >> 3) * 8),
                           *(Node ***)(in_x0 + 0x18));
      *(long *)(in_x0 + 0x18) = *(long *)(in_x0 + 0x10) + (lVar14 >> 3) * 8;
    }
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(in_x0 + 0x330),0x28);
    uVar8 = 0x1010138;
    ppuVar11 = &PTR_hasRHSComponentSlow_0013e878;
LAB_0012c7e0:
    *(long **)(pNVar5 + 0x10) = plVar6;
    *(long *)(pNVar5 + 0x18) = auVar15._0_8_;
    *(undefined4 *)(pNVar5 + 8) = uVar8;
    *(undefined ***)pNVar5 = ppuVar11;
    *(long *)(pNVar5 + 0x20) = auVar15._8_8_;
    return pNVar5;
  }
  return pNVar5;
}


// ==== 0012d0c8  make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[10],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>  size=112

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::EnclosingExpr, char
   const (&) [10], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]>(char const
   (&) [10], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]) */

Node * (anonymous_namespace)::itanium_demangle::
       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       ::
       make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[10],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                 (char *param_1,Node **param_2,char *param_3)

{
  Node *pNVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x38);
  sVar2 = strlen((char *)param_2);
  uVar3 = *(undefined8 *)param_3;
  *(Node ***)(pNVar1 + 0x10) = param_2;
  *(size_t *)(pNVar1 + 0x18) = (long)param_2 + sVar2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010135;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ef78;
  *(undefined8 *)(pNVar1 + 0x20) = uVar3;
  *(undefined **)(pNVar1 + 0x28) = &DAT_0011545e;
  *(undefined **)(pNVar1 + 0x30) = &DAT_0011545f;
  return pNVar1;
}


// ==== 0012d138  parseExprPrimary  size=1600

/* WARNING: Type propagation algorithm not settling */
/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseExprPrimary() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseExprPrimary(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   *this)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Node *pNVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  ulong uVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  char *local_50;
  char *pcStack_48;
  
  pcVar1 = *(char **)this;
  pcVar6 = *(char **)(this + 8);
  if (pcVar1 == pcVar6) {
    return (Node *)0x0;
  }
  if (*pcVar1 != 'L') {
    return (Node *)0x0;
  }
  pcVar7 = pcVar1 + 1;
  uVar10 = (long)pcVar6 - (long)pcVar7;
  *(char **)this = pcVar7;
  if (pcVar6 == pcVar7) {
switchD_0012d1a0_caseD_42:
    lVar4 = parseType(this);
    if (lVar4 == 0) {
      return (Node *)0x0;
    }
    auVar12 = parseNumber(this,true);
    if (auVar12._0_8_ == auVar12._8_8_) {
      return (Node *)0x0;
    }
    pcVar1 = *(char **)this;
    if (pcVar1 == *(char **)(this + 8)) {
      return (Node *)0x0;
    }
    if (*pcVar1 == 'E') {
      *(char **)this = pcVar1 + 1;
      pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
      *(long *)(pNVar5 + 0x10) = lVar4;
      *(long *)(pNVar5 + 0x18) = auVar12._0_8_;
      *(undefined4 *)(pNVar5 + 8) = 0x1010145;
      *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013e568;
      *(long *)(pNVar5 + 0x20) = auVar12._8_8_;
      return pNVar5;
    }
    return (Node *)0x0;
  }
  switch(*pcVar7) {
  case 'A':
    lVar4 = parseType(this);
    if (lVar4 == 0) {
      return (Node *)0x0;
    }
    pcVar1 = *(char **)this;
    if (pcVar1 == *(char **)(this + 8)) {
      return (Node *)0x0;
    }
    if (*pcVar1 != 'E') {
      return (Node *)0x0;
    }
    *(char **)this = pcVar1 + 1;
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
    uVar8 = 0x1010143;
    ppuVar9 = &PTR_hasRHSComponentSlow_0013e178;
    goto LAB_0012d314;
  default:
    goto switchD_0012d1a0_caseD_42;
  case 'D':
    if (uVar10 < 3) {
      return (Node *)0x0;
    }
    lVar4 = 0;
    do {
      if (lVar4 == 2) {
        *(char **)this = pcVar1 + 4;
        pNVar5 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[8]>
                           (this,"nullptr");
        return pNVar5;
      }
      lVar2 = lVar4 + 2;
      pcVar6 = &DAT_001143eb + lVar4;
      lVar4 = lVar4 + 1;
    } while (*pcVar6 == pcVar1[lVar2]);
    return (Node *)0x0;
  case 'T':
    return (Node *)0x0;
  case 'U':
    if (uVar10 < 2) {
      return (Node *)0x0;
    }
    if (pcVar1[2] != 'l') {
      return (Node *)0x0;
    }
    lVar4 = parseUnnamedTypeName(this,(NameState *)0x0);
    if (lVar4 == 0) {
      return (Node *)0x0;
    }
    pcVar1 = *(char **)this;
    if (pcVar1 == *(char **)(this + 8)) {
      return (Node *)0x0;
    }
    if (*pcVar1 != 'E') {
      return (Node *)0x0;
    }
    *(char **)this = pcVar1 + 1;
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
    uVar8 = 0x1010144;
    ppuVar9 = &PTR_hasRHSComponentSlow_0013e4f8;
LAB_0012d314:
    *(undefined4 *)(pNVar5 + 8) = uVar8;
    *(undefined ***)pNVar5 = ppuVar9;
    *(long *)(pNVar5 + 0x10) = lVar4;
    return pNVar5;
  case '_':
    if (uVar10 < 2) {
      return (Node *)0x0;
    }
    lVar4 = 0;
    while (lVar4 != 1) {
      lVar2 = lVar4 + 2;
      pcVar6 = &DAT_001148d7 + lVar4;
      lVar4 = lVar4 + 1;
      if (*pcVar6 != pcVar1[lVar2]) {
        return (Node *)0x0;
      }
    }
    *(char **)this = pcVar1 + 3;
    pNVar5 = (Node *)parseEncoding(this);
    if (pNVar5 == (Node *)0x0) {
      return (Node *)0x0;
    }
    pcVar1 = *(char **)this;
    if (pcVar1 == *(char **)(this + 8)) {
      return (Node *)0x0;
    }
    if (*pcVar1 == 'E') {
      *(char **)this = pcVar1 + 1;
      return pNVar5;
    }
    return (Node *)0x0;
  case 'a':
    pcVar6 = "signed char";
    pcVar7 = "";
    break;
  case 'b':
    if (2 < uVar10) {
      lVar4 = 0;
      do {
        if (lVar4 == 2) {
          *(char **)this = pcVar1 + 4;
          pNVar5 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x10);
          *(undefined4 *)(pNVar5 + 8) = 0x1010142;
          *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013dfb8;
          pNVar5[0xc] = (Node)0x0;
          return pNVar5;
        }
        lVar2 = lVar4 + 2;
        pcVar6 = &DAT_0011557c + lVar4;
        lVar4 = lVar4 + 1;
      } while (*pcVar6 == pcVar1[lVar2]);
    }
    StringView::StringView((StringView *)&local_50,"b1E");
    pcVar1 = *(char **)this;
    uVar10 = (long)pcStack_48 - (long)local_50;
    pcVar6 = pcVar1;
    if (uVar10 <= (ulong)(*(long *)(this + 8) - (long)pcVar1)) {
      while( true ) {
        if (local_50 == pcStack_48) {
          *(char **)this = pcVar1 + uVar10;
          pNVar5 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x10);
          *(undefined4 *)(pNVar5 + 8) = 0x1010142;
          *(undefined ***)pNVar5 = &PTR_hasRHSComponentSlow_0013dfb8;
          pNVar5[0xc] = (Node)0x1;
          return pNVar5;
        }
        if (*local_50 != *pcVar6) break;
        local_50 = local_50 + 1;
        pcVar6 = pcVar6 + 1;
      }
      return (Node *)0x0;
    }
    return (Node *)0x0;
  case 'c':
    pcVar6 = "char";
    pcVar7 = "";
    break;
  case 'd':
    pcVar7 = pcVar1 + 2;
    *(char **)this = pcVar7;
    if ((ulong)((long)pcVar6 - (long)pcVar7) < 0x11) {
      return (Node *)0x0;
    }
    lVar4 = 0;
    pcVar11 = pcVar1 + 0x12;
    do {
      iVar3 = isxdigit((uint)(byte)pcVar7[lVar4]);
      if (iVar3 == 0) {
        return (Node *)0x0;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x10);
    *(char **)this = pcVar11;
    if (pcVar11 == pcVar6) {
      return (Node *)0x0;
    }
    if (*pcVar11 != 'E') {
      return (Node *)0x0;
    }
    *(char **)this = pcVar1 + 0x13;
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    uVar8 = 0x1010148;
    ppuVar9 = &PTR_hasRHSComponentSlow_0013e098;
    goto LAB_0012d6d0;
  case 'e':
    pcVar7 = pcVar1 + 2;
    *(char **)this = pcVar7;
    if ((ulong)((long)pcVar6 - (long)pcVar7) < 0x21) {
      return (Node *)0x0;
    }
    lVar4 = 0;
    pcVar11 = pcVar1 + 0x22;
    do {
      iVar3 = isxdigit((uint)(byte)pcVar7[lVar4]);
      if (iVar3 == 0) {
        return (Node *)0x0;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x20);
    *(char **)this = pcVar11;
    if (pcVar11 == pcVar6) {
      return (Node *)0x0;
    }
    if (*pcVar11 != 'E') {
      return (Node *)0x0;
    }
    *(char **)this = pcVar1 + 0x23;
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    uVar8 = 0x1010149;
    ppuVar9 = &PTR_hasRHSComponentSlow_0013e108;
    goto LAB_0012d6d0;
  case 'f':
    pcVar7 = pcVar1 + 2;
    *(char **)this = pcVar7;
    if ((ulong)((long)pcVar6 - (long)pcVar7) < 9) {
      return (Node *)0x0;
    }
    lVar4 = 0;
    pcVar11 = pcVar1 + 10;
    do {
      iVar3 = isxdigit((uint)(byte)pcVar7[lVar4]);
      if (iVar3 == 0) {
        return (Node *)0x0;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 8);
    *(char **)this = pcVar11;
    if (pcVar11 == pcVar6) {
      return (Node *)0x0;
    }
    if (*pcVar11 != 'E') {
      return (Node *)0x0;
    }
    *(char **)this = pcVar1 + 0xb;
    pNVar5 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    uVar8 = 0x1010147;
    ppuVar9 = &PTR_hasRHSComponentSlow_0013e028;
LAB_0012d6d0:
    *(undefined4 *)(pNVar5 + 8) = uVar8;
    *(undefined ***)pNVar5 = ppuVar9;
    *(char **)(pNVar5 + 0x10) = pcVar1 + 2;
    *(char **)(pNVar5 + 0x18) = pcVar11;
    return pNVar5;
  case 'h':
    pcVar6 = "unsigned char";
    pcVar7 = "";
    break;
  case 'i':
    pcVar6 = "";
    *(char **)this = pcVar1 + 2;
    pcVar7 = pcVar6;
    goto LAB_0012d65c;
  case 'j':
    pcVar6 = "u";
    goto LAB_0012d5b4;
  case 'l':
    pcVar6 = "l";
LAB_0012d5b4:
    pcVar7 = pcVar6 + 1;
    break;
  case 'm':
    pcVar6 = "ul";
    goto LAB_0012d63c;
  case 'n':
    pcVar6 = "__int128";
    pcVar7 = "";
    break;
  case 'o':
    pcVar6 = "unsigned __int128";
    pcVar7 = "";
    break;
  case 's':
    pcVar6 = "short";
    pcVar7 = "";
    break;
  case 't':
    pcVar6 = "unsigned short";
    pcVar7 = "";
    break;
  case 'w':
    pcVar6 = "wchar_t";
    pcVar7 = "";
    break;
  case 'x':
    pcVar6 = "ll";
LAB_0012d63c:
    pcVar7 = pcVar6 + 2;
    break;
  case 'y':
    pcVar6 = "ull";
    pcVar7 = "";
  }
  *(char **)this = pcVar1 + 2;
LAB_0012d65c:
  pNVar5 = (Node *)parseIntegerLiteral(this,pcVar6,pcVar7);
  return pNVar5;
}


// ==== 0012d778  parseFunctionParam  size=384

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseFunctionParam() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseFunctionParam
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  long lVar1;
  Node *pNVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar1 = *(long *)this;
  uVar4 = *(long *)(this + 8) - lVar1;
  if (2 < uVar4) {
    lVar5 = 0;
    while ((&DAT_0011468e)[lVar5] == *(char *)(lVar1 + lVar5)) {
      lVar5 = lVar5 + 1;
      if (lVar5 == 3) {
        *(long *)this = lVar1 + 3;
        pNVar2 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[5]>
                           (this,"this");
        return pNVar2;
      }
    }
  }
  if (uVar4 < 2) {
    return (Node *)0x0;
  }
  lVar5 = 0;
  do {
    if ((&DAT_00114c43)[lVar5] != *(char *)(lVar1 + lVar5)) {
      if (uVar4 < 2) {
        return (Node *)0x0;
      }
      lVar5 = 0;
      do {
        if ((&DAT_001148f4)[lVar5] != *(char *)(lVar1 + lVar5)) {
          return (Node *)0x0;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 2);
      *(long *)this = lVar1 + 2;
      auVar6 = parseNumber(this,false);
      if (auVar6._0_8_ == auVar6._8_8_) {
        return (Node *)0x0;
      }
      pcVar3 = *(char **)this;
      if (pcVar3 == *(char **)(this + 8)) {
        return (Node *)0x0;
      }
      if (*pcVar3 != 'p') {
        return (Node *)0x0;
      }
      pcVar3 = pcVar3 + 1;
      goto LAB_0012d7c8;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  pcVar3 = (char *)(lVar1 + 2);
LAB_0012d7c8:
  *(char **)this = pcVar3;
  parseCVQualifiers(this);
  auVar6 = parseNumber(this,false);
  pcVar3 = *(char **)this;
  if ((pcVar3 != *(char **)(this + 8)) && (*pcVar3 == '_')) {
    *(char **)this = pcVar3 + 1;
    pNVar2 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
    *(undefined4 *)(pNVar2 + 8) = 0x101013c;
    *(undefined ***)pNVar2 = &PTR_hasRHSComponentSlow_0013e5d8;
    *(undefined1 (*) [16])(pNVar2 + 0x10) = auVar6;
    return pNVar2;
  }
  return (Node *)0x0;
}


// ==== 0012d8f8  parseFoldExpr  size=3152

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseFoldExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseFoldExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  char *local_1b0;
  char *pcStack_1a8;
  char *local_1a0;
  char *pcStack_198;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  char *pcStack_178;
  char *local_170;
  char *pcStack_168;
  char *local_160;
  char *pcStack_158;
  char *local_150;
  char *pcStack_148;
  char *local_140;
  char *pcStack_138;
  char *local_130;
  char *pcStack_128;
  char *local_120;
  char *pcStack_118;
  char *local_110;
  char *pcStack_108;
  char *local_100;
  char *pcStack_f8;
  char *local_f0;
  char *pcStack_e8;
  char *local_e0;
  char *pcStack_d8;
  char *local_d0;
  char *pcStack_c8;
  char *local_c0;
  char *pcStack_b8;
  char *local_b0;
  char *pcStack_a8;
  char *local_a0;
  char *pcStack_98;
  char *local_90;
  char *pcStack_88;
  char *local_80;
  char *pcStack_78;
  char *local_70;
  char *pcStack_68;
  char *local_60;
  char *pcStack_58;
  undefined *local_50;
  undefined *puStack_48;
  
  pbVar2 = *(byte **)this;
  pbVar4 = *(byte **)(this + 8);
  if (pbVar2 == pbVar4) {
    return (undefined8 *)0x0;
  }
  if (*pbVar2 != 0x66) {
    return (undefined8 *)0x0;
  }
  pbVar1 = pbVar2 + 1;
  *(byte **)this = pbVar1;
  if (pbVar4 == pbVar1) {
    return (undefined8 *)0x0;
  }
  bVar5 = *pbVar1;
  bVar6 = true;
  if (bVar5 < 0x6c) {
    if (bVar5 != 0x4c) {
      if (bVar5 != 0x52) {
        return (undefined8 *)0x0;
      }
LAB_0012d970:
      bVar6 = false;
    }
  }
  else if (bVar5 != 0x6c) {
    if (bVar5 != 0x72) {
      return (undefined8 *)0x0;
    }
    goto LAB_0012d970;
  }
  pbVar1 = pbVar2 + 2;
  uVar10 = (long)pbVar4 - (long)pbVar1;
  *(byte **)this = pbVar1;
  if (1 < uVar10) {
    lVar11 = 0;
    do {
      if ((&DAT_00113e20)[lVar11] != pbVar1[lVar11]) {
        lVar11 = 0;
        goto LAB_0012dd98;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != 2);
    puVar14 = &DAT_001151fa;
    goto LAB_0012de38;
  }
LAB_0012d988:
  StringView::StringView((StringView *)&local_60,"eO");
  pcVar9 = *(char **)this;
  uVar10 = (long)pcStack_58 - (long)local_60;
  pcVar3 = pcVar9;
  if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012d9b0:
    StringView::StringView((StringView *)&local_70,"eq");
    pcVar9 = *(char **)this;
    uVar10 = (long)pcStack_68 - (long)local_70;
    pcVar3 = pcVar9;
    if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012d9d8:
      StringView::StringView((StringView *)&local_80,"ge");
      pcVar9 = *(char **)this;
      uVar10 = (long)pcStack_78 - (long)local_80;
      pcVar3 = pcVar9;
      if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012da00:
        StringView::StringView((StringView *)&local_90,"gt");
        pcVar9 = *(char **)this;
        uVar10 = (long)pcStack_88 - (long)local_90;
        pcVar3 = pcVar9;
        if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012da28:
          StringView::StringView((StringView *)&local_a0,"le");
          pcVar9 = *(char **)this;
          uVar10 = (long)pcStack_98 - (long)local_a0;
          pcVar3 = pcVar9;
          if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012da50:
            StringView::StringView((StringView *)&local_b0,"ls");
            pcVar9 = *(char **)this;
            uVar10 = (long)pcStack_a8 - (long)local_b0;
            pcVar3 = pcVar9;
            if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012da78:
              StringView::StringView((StringView *)&local_c0,"lS");
              pcVar9 = *(char **)this;
              uVar10 = (long)pcStack_b8 - (long)local_c0;
              pcVar3 = pcVar9;
              if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012daa0:
                StringView::StringView((StringView *)&local_d0,"lt");
                pcVar9 = *(char **)this;
                uVar10 = (long)pcStack_c8 - (long)local_d0;
                pcVar3 = pcVar9;
                if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dac8:
                  StringView::StringView((StringView *)&local_e0,"mi");
                  pcVar9 = *(char **)this;
                  uVar10 = (long)pcStack_d8 - (long)local_e0;
                  pcVar3 = pcVar9;
                  if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012daf0:
                    StringView::StringView((StringView *)&local_f0,"mI");
                    pcVar9 = *(char **)this;
                    uVar10 = (long)pcStack_e8 - (long)local_f0;
                    pcVar3 = pcVar9;
                    if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012db18:
                      StringView::StringView((StringView *)&local_100,"ml");
                      pcVar9 = *(char **)this;
                      uVar10 = (long)pcStack_f8 - (long)local_100;
                      pcVar3 = pcVar9;
                      if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012db40:
                        StringView::StringView((StringView *)&local_110,"mL");
                        pcVar9 = *(char **)this;
                        uVar10 = (long)pcStack_108 - (long)local_110;
                        pcVar3 = pcVar9;
                        if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012db68:
                          StringView::StringView((StringView *)&local_120,"ne");
                          pcVar9 = *(char **)this;
                          uVar10 = (long)pcStack_118 - (long)local_120;
                          pcVar3 = pcVar9;
                          if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012db90:
                            StringView::StringView((StringView *)&local_130,"oo");
                            pcVar9 = *(char **)this;
                            uVar10 = (long)pcStack_128 - (long)local_130;
                            pcVar3 = pcVar9;
                            if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dbb8:
                              StringView::StringView((StringView *)&local_140,"or");
                              pcVar9 = *(char **)this;
                              uVar10 = (long)pcStack_138 - (long)local_140;
                              pcVar3 = pcVar9;
                              if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dbe0:
                                StringView::StringView((StringView *)&local_150,"oR");
                                pcVar9 = *(char **)this;
                                uVar10 = (long)pcStack_148 - (long)local_150;
                                pcVar3 = pcVar9;
                                if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dc08:
                                  StringView::StringView((StringView *)&local_160,"pl");
                                  pcVar9 = *(char **)this;
                                  uVar10 = (long)pcStack_158 - (long)local_160;
                                  pcVar3 = pcVar9;
                                  if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dc30:
                                    StringView::StringView((StringView *)&local_170,"pL");
                                    pcVar9 = *(char **)this;
                                    uVar10 = (long)pcStack_168 - (long)local_170;
                                    pcVar3 = pcVar9;
                                    if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dc58:
                                      StringView::StringView((StringView *)&local_180,"rm");
                                      pcVar9 = *(char **)this;
                                      uVar10 = (long)pcStack_178 - (long)local_180;
                                      pcVar3 = pcVar9;
                                      if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dc80:
                                        StringView::StringView((StringView *)&local_190,"rM");
                                        pcVar9 = *(char **)this;
                                        uVar10 = (long)pcStack_188 - (long)local_190;
                                        pcVar3 = pcVar9;
                                        if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10) {
LAB_0012dca8:
                                          StringView::StringView((StringView *)&local_1a0,"rs");
                                          pcVar9 = *(char **)this;
                                          uVar10 = (long)pcStack_198 - (long)local_1a0;
                                          pcVar3 = pcVar9;
                                          if ((ulong)(*(long *)(this + 8) - (long)pcVar9) < uVar10)
                                          {
LAB_0012dcd0:
                                            StringView::StringView((StringView *)&local_1b0,"rS");
                                            pcVar3 = *(char **)this;
                                            uVar10 = (long)pcStack_1a8 - (long)local_1b0;
                                            pcVar9 = pcVar3;
                                            if ((ulong)(*(long *)(this + 8) - (long)pcVar3) < uVar10
                                               ) {
                                              return (undefined8 *)0x0;
                                            }
                                            for (; local_1b0 != pcStack_1a8;
                                                local_1b0 = local_1b0 + 1) {
                                              if (*local_1b0 != *pcVar9) {
                                                return (undefined8 *)0x0;
                                              }
                                              pcVar9 = pcVar9 + 1;
                                            }
                                            pcVar9 = ">>=";
                                            *(char **)this = pcVar3 + uVar10;
                                          }
                                          else {
                                            for (; local_1a0 != pcStack_198;
                                                local_1a0 = local_1a0 + 1) {
                                              if (*local_1a0 != *pcVar3) goto LAB_0012dcd0;
                                              pcVar3 = pcVar3 + 1;
                                            }
                                            *(char **)this = pcVar9 + uVar10;
                                            pcVar9 = ">>";
                                          }
                                        }
                                        else {
                                          for (; local_190 != pcStack_188; local_190 = local_190 + 1
                                              ) {
                                            if (*local_190 != *pcVar3) goto LAB_0012dca8;
                                            pcVar3 = pcVar3 + 1;
                                          }
                                          *(char **)this = pcVar9 + uVar10;
                                          pcVar9 = "%=";
                                        }
                                      }
                                      else {
                                        for (; local_180 != pcStack_178; local_180 = local_180 + 1)
                                        {
                                          if (*local_180 != *pcVar3) goto LAB_0012dc80;
                                          pcVar3 = pcVar3 + 1;
                                        }
                                        *(char **)this = pcVar9 + uVar10;
                                        pcVar9 = "%";
                                      }
                                    }
                                    else {
                                      for (; local_170 != pcStack_168; local_170 = local_170 + 1) {
                                        if (*local_170 != *pcVar3) goto LAB_0012dc58;
                                        pcVar3 = pcVar3 + 1;
                                      }
                                      *(char **)this = pcVar9 + uVar10;
                                      pcVar9 = "+=";
                                    }
                                  }
                                  else {
                                    for (; local_160 != pcStack_158; local_160 = local_160 + 1) {
                                      if (*local_160 != *pcVar3) goto LAB_0012dc30;
                                      pcVar3 = pcVar3 + 1;
                                    }
                                    *(char **)this = pcVar9 + uVar10;
                                    pcVar9 = "+";
                                  }
                                }
                                else {
                                  for (; local_150 != pcStack_148; local_150 = local_150 + 1) {
                                    if (*local_150 != *pcVar3) goto LAB_0012dc08;
                                    pcVar3 = pcVar3 + 1;
                                  }
                                  *(char **)this = pcVar9 + uVar10;
                                  pcVar9 = "|=";
                                }
                              }
                              else {
                                for (; local_140 != pcStack_138; local_140 = local_140 + 1) {
                                  if (*local_140 != *pcVar3) goto LAB_0012dbe0;
                                  pcVar3 = pcVar3 + 1;
                                }
                                *(char **)this = pcVar9 + uVar10;
                                pcVar9 = "|";
                              }
                            }
                            else {
                              for (; local_130 != pcStack_128; local_130 = local_130 + 1) {
                                if (*local_130 != *pcVar3) goto LAB_0012dbb8;
                                pcVar3 = pcVar3 + 1;
                              }
                              *(char **)this = pcVar9 + uVar10;
                              pcVar9 = "||";
                            }
                          }
                          else {
                            for (; local_120 != pcStack_118; local_120 = local_120 + 1) {
                              if (*local_120 != *pcVar3) goto LAB_0012db90;
                              pcVar3 = pcVar3 + 1;
                            }
                            *(char **)this = pcVar9 + uVar10;
                            pcVar9 = "!=";
                          }
                        }
                        else {
                          for (; local_110 != pcStack_108; local_110 = local_110 + 1) {
                            if (*local_110 != *pcVar3) goto LAB_0012db68;
                            pcVar3 = pcVar3 + 1;
                          }
                          *(char **)this = pcVar9 + uVar10;
                          pcVar9 = "*=";
                        }
                      }
                      else {
                        for (; local_100 != pcStack_f8; local_100 = local_100 + 1) {
                          if (*local_100 != *pcVar3) goto LAB_0012db40;
                          pcVar3 = pcVar3 + 1;
                        }
                        *(char **)this = pcVar9 + uVar10;
                        pcVar9 = "*";
                      }
                    }
                    else {
                      for (; local_f0 != pcStack_e8; local_f0 = local_f0 + 1) {
                        if (*local_f0 != *pcVar3) goto LAB_0012db18;
                        pcVar3 = pcVar3 + 1;
                      }
                      *(char **)this = pcVar9 + uVar10;
                      pcVar9 = "-=";
                    }
                  }
                  else {
                    for (; local_e0 != pcStack_d8; local_e0 = local_e0 + 1) {
                      if (*local_e0 != *pcVar3) goto LAB_0012daf0;
                      pcVar3 = pcVar3 + 1;
                    }
                    *(char **)this = pcVar9 + uVar10;
                    pcVar9 = "-";
                  }
                }
                else {
                  for (; local_d0 != pcStack_c8; local_d0 = local_d0 + 1) {
                    if (*local_d0 != *pcVar3) goto LAB_0012dac8;
                    pcVar3 = pcVar3 + 1;
                  }
                  *(char **)this = pcVar9 + uVar10;
                  pcVar9 = "<";
                }
              }
              else {
                for (; local_c0 != pcStack_b8; local_c0 = local_c0 + 1) {
                  if (*local_c0 != *pcVar3) goto LAB_0012daa0;
                  pcVar3 = pcVar3 + 1;
                }
                *(char **)this = pcVar9 + uVar10;
                pcVar9 = "<<=";
              }
            }
            else {
              for (; local_b0 != pcStack_a8; local_b0 = local_b0 + 1) {
                if (*local_b0 != *pcVar3) goto LAB_0012da78;
                pcVar3 = pcVar3 + 1;
              }
              *(char **)this = pcVar9 + uVar10;
              pcVar9 = "<<";
            }
          }
          else {
            for (; local_a0 != pcStack_98; local_a0 = local_a0 + 1) {
              if (*local_a0 != *pcVar3) goto LAB_0012da50;
              pcVar3 = pcVar3 + 1;
            }
            *(char **)this = pcVar9 + uVar10;
            pcVar9 = "<=";
          }
        }
        else {
          for (; local_90 != pcStack_88; local_90 = local_90 + 1) {
            if (*local_90 != *pcVar3) goto LAB_0012da28;
            pcVar3 = pcVar3 + 1;
          }
          *(char **)this = pcVar9 + uVar10;
          pcVar9 = ">";
        }
      }
      else {
        for (; local_80 != pcStack_78; local_80 = local_80 + 1) {
          if (*local_80 != *pcVar3) goto LAB_0012da00;
          pcVar3 = pcVar3 + 1;
        }
        *(char **)this = pcVar9 + uVar10;
        pcVar9 = ">=";
      }
    }
    else {
      for (; local_70 != pcStack_68; local_70 = local_70 + 1) {
        if (*local_70 != *pcVar3) goto LAB_0012d9d8;
        pcVar3 = pcVar3 + 1;
      }
      *(char **)this = pcVar9 + uVar10;
      pcVar9 = "==";
    }
  }
  else {
    for (; local_60 != pcStack_58; local_60 = local_60 + 1) {
      if (*local_60 != *pcVar3) goto LAB_0012d9b0;
      pcVar3 = pcVar3 + 1;
    }
    *(char **)this = pcVar9 + uVar10;
    pcVar9 = "^=";
  }
  goto LAB_0012e4c4;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012dd98:
    if ((&DAT_001139d9)[lVar11] != pbVar1[lVar11]) {
      lVar11 = 0;
      goto LAB_0012de10;
    }
  }
  puVar14 = &DAT_001152e8;
  goto LAB_0012def8;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012de10:
    if ((&DAT_0011508d)[lVar11] != pbVar1[lVar11]) {
      lVar11 = 0;
      goto LAB_0012ded0;
    }
  }
  puVar14 = &DAT_00114557;
  goto LAB_0012de38;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012ded0:
    if ((&DAT_001139dc)[lVar11] != pbVar1[lVar11]) {
      lVar11 = 0;
      goto LAB_0012df50;
    }
  }
  puVar14 = &DAT_00114b1a;
  goto LAB_0012def8;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012df50:
    if ((&DAT_00115465)[lVar11] != pbVar1[lVar11]) {
      if (uVar10 < 2) goto LAB_0012d988;
      lVar11 = 0;
      goto LAB_0012e014;
    }
  }
  *(byte **)this = pbVar2 + 4;
  pcVar9 = ",";
  goto LAB_0012e4c4;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012e014:
    if ((&DAT_00114f67)[lVar11] != pbVar1[lVar11]) {
      if (uVar10 < 2) goto LAB_0012d988;
      lVar11 = 0;
      goto LAB_0012e114;
    }
  }
  puVar14 = &DAT_00114983;
LAB_0012de38:
  *(byte **)this = pbVar2 + 4;
  puVar15 = puVar14 + 2;
  goto LAB_0012e4d0;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012e114:
    if ((&DAT_001142d9)[lVar11] != pbVar1[lVar11]) {
      if (uVar10 < 2) goto LAB_0012d988;
      lVar11 = 0;
      goto LAB_0012e254;
    }
  }
  puVar14 = &DAT_00113b68;
LAB_0012def8:
  *(byte **)this = pbVar2 + 4;
  puVar15 = puVar14 + 1;
  goto LAB_0012e4d0;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012e254:
    if ((&DAT_00114568)[lVar11] != pbVar1[lVar11]) {
      if (uVar10 < 2) goto LAB_0012d988;
      lVar11 = 0;
      goto LAB_0012e358;
    }
  }
  *(byte **)this = pbVar2 + 4;
  pcVar9 = "/=";
  goto LAB_0012e4c4;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_0012e358:
    if ((&DAT_0011512c)[lVar11] != pbVar1[lVar11]) goto LAB_0012d988;
  }
  *(byte **)this = pbVar2 + 4;
  pcVar9 = "^";
LAB_0012e4c4:
  StringView::StringView((StringView *)&local_50,pcVar9);
  puVar14 = local_50;
  puVar15 = puStack_48;
LAB_0012e4d0:
  puVar7 = (undefined8 *)parseExpr();
  if (puVar7 != (undefined8 *)0x0) {
    if ((bVar5 == 0x52) || (bVar5 == 0x4c)) {
      puVar8 = (undefined8 *)parseExpr();
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar12 = puVar8;
      puVar13 = puVar7;
      if (!bVar6) {
        puVar12 = puVar7;
        puVar13 = puVar8;
      }
    }
    else {
      puVar12 = puVar7;
      puVar13 = (undefined8 *)0x0;
    }
    puVar7 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x38);
    puVar7[2] = puVar12;
    puVar7[3] = puVar13;
    puVar7[4] = puVar14;
    puVar7[5] = puVar15;
    *(undefined4 *)(puVar7 + 1) = 0x1010140;
    *puVar7 = &PTR_hasRHSComponentSlow_0013e648;
    *(bool *)(puVar7 + 6) = bVar6;
  }
  return puVar7;
}


// ==== 0012e548  parseBinaryExpr  size=112

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseBinaryExpr((anonymous
   namespace)::itanium_demangle::StringView) */

void (anonymous_namespace)::itanium_demangle::
     AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
     ::parseBinaryExpr(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = parseExpr();
  if ((lVar1 != 0) && (lVar2 = parseExpr(), lVar2 != 0)) {
    puVar3 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x30);
    puVar3[2] = lVar1;
    puVar3[3] = param_2;
    *(undefined4 *)(puVar3 + 1) = 0x101012f;
    *puVar3 = &PTR_hasRHSComponentSlow_0013e728;
    puVar3[4] = param_3;
    puVar3[5] = lVar2;
  }
  return;
}


// ==== 0012e5b8  parsePrefixExpr  size=96

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parsePrefixExpr((anonymous
   namespace)::itanium_demangle::StringView) */

void (anonymous_namespace)::itanium_demangle::
     AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
     ::parsePrefixExpr(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = parseExpr();
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x28);
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    *(undefined4 *)(puVar2 + 1) = 0x101013b;
    *puVar2 = &PTR_hasRHSComponentSlow_0013e798;
    puVar2[4] = lVar1;
  }
  return;
}


// ==== 0012e618  parseConversionExpr  size=432

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseConversionExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseConversionExpr
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  Node *local_38;
  
  lVar2 = *(long *)this;
  if (1 < (ulong)(*(long *)(this + 8) - lVar2)) {
    lVar6 = 0;
    do {
      if ((&DAT_001140c0)[lVar6] != *(char *)(lVar2 + lVar6)) {
        return (undefined8 *)0x0;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    AVar1 = this[0x308];
    *(long *)this = lVar2 + 2;
    this[0x308] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   )0x0;
                    /* try { // try from 0012e68c to 0012e693 has its CatchHandler @ 0012e7c8 */
    lVar2 = parseType(this);
    this[0x308] = AVar1;
    if (lVar2 != 0) {
      pcVar7 = *(char **)this;
      pcVar5 = *(char **)(this + 8);
      if ((pcVar7 != pcVar5) && (*pcVar7 == '_')) {
        pcVar7 = pcVar7 + 1;
        *(char **)this = pcVar7;
        lVar6 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
        while ((pcVar7 == pcVar5 || (*pcVar7 != 'E'))) {
          local_38 = (Node *)parseExpr();
          if (local_38 == (Node *)0x0) {
            return (undefined8 *)0x0;
          }
          PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                    ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                     (this + 0x10),&local_38);
          pcVar5 = *(char **)(this + 8);
          pcVar7 = *(char **)this;
        }
        *(char **)this = pcVar7 + 1;
        auVar8 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                           (this,(Node **)(*(long *)(this + 0x10) + lVar6 * 8),
                            *(Node ***)(this + 0x18));
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6 * 8;
        puVar4 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar4[2] = lVar2;
        puVar4[3] = auVar8._0_8_;
        *(undefined4 *)(puVar4 + 1) = 0x101013d;
        *puVar4 = &PTR_hasRHSComponentSlow_0013e8e8;
        puVar4[4] = auVar8._8_8_;
        return puVar4;
      }
      local_38 = (Node *)parseExpr();
      if (local_38 != (Node *)0x0) {
        plVar3 = (long *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),8);
        *plVar3 = (long)local_38;
        puVar4 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar4[2] = lVar2;
        puVar4[3] = plVar3;
        *(undefined4 *)(puVar4 + 1) = 0x101013d;
        *puVar4 = &PTR_hasRHSComponentSlow_0013e8e8;
        puVar4[4] = 1;
        return puVar4;
      }
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}


// ==== 0012e7d0  parseUnresolvedName  size=1004

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseUnresolvedName() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseUnresolvedName
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  lVar9 = *(long *)this;
  pbVar3 = *(byte **)(this + 8);
  uVar10 = (long)pbVar3 - lVar9;
  if (uVar10 < 3) {
LAB_0012e7fc:
    if (uVar10 < 2) {
      puVar6 = (undefined8 *)parseBaseUnresolvedName(this);
      return puVar6;
    }
    lVar11 = 0;
    do {
      cVar4 = (&DAT_00113cc2)[lVar11];
      cVar5 = *(char *)(lVar9 + lVar11);
      if (cVar4 != cVar5) goto LAB_0012e94c;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 2);
    lVar9 = lVar9 + 2;
    uVar10 = (long)pbVar3 - lVar9;
    *(long *)this = lVar9;
LAB_0012e94c:
    if (uVar10 < 2) {
LAB_0012e954:
      puVar6 = (undefined8 *)parseBaseUnresolvedName(this);
      if (cVar4 != cVar5) {
        return puVar6;
      }
      if (puVar6 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
        *(undefined4 *)(puVar7 + 1) = 0x1010126;
        *puVar7 = &PTR_hasRHSComponentSlow_0013eb88;
        puVar7[2] = puVar6;
        return puVar7;
      }
      return (undefined8 *)0x0;
    }
    lVar11 = 0;
    do {
      if ((&DAT_00114dc9)[lVar11] != *(char *)(lVar9 + lVar11)) goto LAB_0012e954;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 2);
    pbVar1 = (byte *)(lVar9 + 2);
    *(byte **)this = pbVar1;
    if ((pbVar3 == pbVar1) || (9 < *pbVar1 - 0x30)) {
      puVar6 = (undefined8 *)parseUnresolvedType(this);
      if (puVar6 != (undefined8 *)0x0) {
        puVar7 = puVar6;
        if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
          lVar9 = parseTemplateArgs(this,false);
          if (lVar9 == 0) {
            return (undefined8 *)0x0;
          }
          puVar7 = (undefined8 *)
                   BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
          puVar7[2] = puVar6;
          puVar7[3] = lVar9;
          *(undefined4 *)(puVar7 + 1) = 0x1010125;
          *puVar7 = &PTR_hasRHSComponentSlow_0013f598;
        }
LAB_0012eb58:
        lVar9 = parseBaseUnresolvedName(this);
        if (lVar9 != 0) {
          puVar6 = (undefined8 *)
                   BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
          *(undefined4 *)(puVar6 + 1) = 0x1010116;
          *puVar6 = &PTR_hasRHSComponentSlow_0013e9c8;
          puVar6[2] = puVar7;
          puVar6[3] = lVar9;
          return puVar6;
        }
      }
    }
    else {
      puVar7 = (undefined8 *)parseSimpleId(this);
      if (puVar7 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
        do {
          if (puVar6 == (undefined8 *)0x0) {
            if (cVar4 == cVar5) {
              puVar8 = (undefined8 *)
                       BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
              puVar6 = puVar8 + 2;
              *(undefined4 *)(puVar8 + 1) = 0x1010126;
              *puVar8 = &PTR_hasRHSComponentSlow_0013eb88;
              goto LAB_0012ea68;
            }
          }
          else {
            puVar8 = (undefined8 *)
                     BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
            *(undefined4 *)(puVar8 + 1) = 0x1010116;
            *puVar8 = &PTR_hasRHSComponentSlow_0013e9c8;
            puVar8[2] = puVar6;
            puVar6 = puVar8 + 3;
LAB_0012ea68:
            *puVar6 = puVar7;
            puVar7 = puVar8;
          }
          pcVar2 = *(char **)this;
          if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'E')) {
            *(char **)this = pcVar2 + 1;
            goto LAB_0012eb58;
          }
          puVar8 = (undefined8 *)parseSimpleId(this);
          puVar6 = puVar7;
          puVar7 = puVar8;
          if (puVar8 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        } while( true );
      }
    }
  }
  else {
    lVar11 = 0;
    do {
      if ((&DAT_00114f6d)[lVar11] != *(char *)(lVar9 + lVar11)) goto LAB_0012e7fc;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 3);
    *(long *)this = lVar9 + 3;
    puVar6 = (undefined8 *)parseUnresolvedType(this);
    if (puVar6 != (undefined8 *)0x0) {
      puVar7 = puVar6;
      if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
        lVar9 = parseTemplateArgs(this,false);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        puVar7 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
        puVar7[2] = puVar6;
        puVar7[3] = lVar9;
        *(undefined4 *)(puVar7 + 1) = 0x1010125;
        *puVar7 = &PTR_hasRHSComponentSlow_0013f598;
      }
      while ((pcVar2 = *(char **)this, pcVar2 == *(char **)(this + 8) || (*pcVar2 != 'E'))) {
        lVar9 = parseSimpleId(this);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        puVar6 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
        *(undefined4 *)(puVar6 + 1) = 0x1010116;
        *puVar6 = &PTR_hasRHSComponentSlow_0013e9c8;
        puVar6[2] = puVar7;
        puVar6[3] = lVar9;
        puVar7 = puVar6;
      }
      *(char **)this = pcVar2 + 1;
      lVar9 = parseBaseUnresolvedName(this);
      if (lVar9 != 0) {
        puVar6 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
        *puVar6 = &PTR_hasRHSComponentSlow_0013e9c8;
        *(undefined4 *)(puVar6 + 1) = 0x1010116;
        puVar6[2] = puVar7;
        puVar6[3] = lVar9;
        return puVar6;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 0012ebbc  make<(anonymous_namespace)::itanium_demangle::MemberExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3],(anonymous_namespace)::itanium_demangle::Node*&>  size=112

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::MemberExpr,
   (anonymous namespace)::itanium_demangle::Node*&, char const (&) [3], (anonymous
   namespace)::itanium_demangle::Node*&>((anonymous namespace)::itanium_demangle::Node*&, char const
   (&) [3], (anonymous namespace)::itanium_demangle::Node*&) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::
make<(anonymous_namespace)::itanium_demangle::MemberExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3],(anonymous_namespace)::itanium_demangle::Node*&>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,Node **param_1,char *param_2,Node **param_3)

{
  Node *pNVar1;
  size_t sVar2;
  Node *pNVar3;
  Node *pNVar4;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x30);
  pNVar4 = *param_1;
  sVar2 = strlen(param_2);
  pNVar3 = *param_3;
  *(undefined4 *)(pNVar1 + 8) = 0x1010133;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ebf8;
  *(Node **)(pNVar1 + 0x10) = pNVar4;
  *(char **)(pNVar1 + 0x18) = param_2;
  *(char **)(pNVar1 + 0x20) = param_2 + sVar2;
  *(Node **)(pNVar1 + 0x28) = pNVar3;
  return pNVar1;
}


// ==== 0012ec2c  parseBracedExpr  size=392

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseBracedExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseBracedExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *this)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  pcVar1 = *(char **)this;
  if (((*(char **)(this + 8) != pcVar1) && (*pcVar1 == 'd')) &&
     ((long)*(char **)(this + 8) - (long)pcVar1 != 1)) {
    cVar2 = pcVar1[1];
    if (cVar2 == 'X') {
      *(char **)this = pcVar1 + 2;
      lVar3 = parseExpr();
      if (((lVar3 != 0) && (lVar4 = parseExpr(), lVar4 != 0)) &&
         (lVar6 = parseBracedExpr(this), lVar6 != 0)) {
        puVar5 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar5[2] = lVar3;
        puVar5[3] = lVar4;
        *(undefined4 *)(puVar5 + 1) = 0x101014b;
        *puVar5 = &PTR_hasRHSComponentSlow_0013ed48;
        puVar5[4] = lVar6;
      }
    }
    else if (cVar2 == 'x') {
      *(char **)this = pcVar1 + 2;
      lVar3 = parseExpr();
      if ((lVar3 != 0) && (lVar4 = parseBracedExpr(this), lVar4 != 0)) {
        puVar5 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar5[2] = lVar3;
        puVar5[3] = lVar4;
        *(undefined4 *)(puVar5 + 1) = 0x101014a;
        *puVar5 = &PTR_hasRHSComponentSlow_0013ecd8;
        *(undefined1 *)(puVar5 + 4) = 1;
      }
    }
    else {
      if (cVar2 != 'i') goto LAB_0012ecd0;
      *(char **)this = pcVar1 + 2;
      lVar3 = parseSourceName((NameState *)this);
      if ((lVar3 != 0) && (lVar4 = parseBracedExpr(this), lVar4 != 0)) {
        puVar5 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar5[2] = lVar3;
        puVar5[3] = lVar4;
        *(undefined4 *)(puVar5 + 1) = 0x101014a;
        *puVar5 = &PTR_hasRHSComponentSlow_0013ecd8;
        *(undefined1 *)(puVar5 + 4) = 0;
      }
    }
    return;
  }
LAB_0012ecd0:
  parseExpr();
  return;
}


// ==== 0012edb4  parsePointerToMemberConversionExpr  size=164

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parsePointerToMemberConversionExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parsePointerToMemberConversionExpr
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  
  puVar2 = (undefined8 *)parseType(this);
  puVar4 = puVar2;
  if ((puVar2 != (undefined8 *)0x0) &&
     (puVar3 = (undefined8 *)parseExpr(), puVar4 = puVar3, puVar3 != (undefined8 *)0x0)) {
    auVar5 = parseNumber(this,true);
    pcVar1 = *(char **)this;
    if ((pcVar1 == *(char **)(this + 8)) || (*pcVar1 != 'E')) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(char **)this = pcVar1 + 1;
      puVar4 = (undefined8 *)
               BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x30);
      puVar4[2] = puVar2;
      puVar4[3] = puVar3;
      *(undefined4 *)(puVar4 + 1) = 0x101013e;
      *puVar4 = &PTR_hasRHSComponentSlow_0013ee28;
      *(undefined1 (*) [16])(puVar4 + 4) = auVar5;
    }
  }
  return puVar4;
}


// ==== 0012ee58  make<(anonymous_namespace)::itanium_demangle::PostfixExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3]>  size=96

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::PostfixExpr,
   (anonymous namespace)::itanium_demangle::Node*&, char const (&) [3]>((anonymous
   namespace)::itanium_demangle::Node*&, char const (&) [3]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::
make<(anonymous_namespace)::itanium_demangle::PostfixExpr,(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[3]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,Node **param_1,char *param_2)

{
  Node *pNVar1;
  size_t sVar2;
  Node *pNVar3;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
  pNVar3 = *param_1;
  sVar2 = strlen(param_2);
  *(Node **)(pNVar1 + 0x10) = pNVar3;
  *(char **)(pNVar1 + 0x18) = param_2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010131;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ee98;
  *(char **)(pNVar1 + 0x20) = param_2 + sVar2;
  return pNVar1;
}


// ==== 0012eeb8  parseNewExpr  size=692

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseNewExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseNewExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
               *this)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *this_00;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  Node *local_58;
  
  lVar9 = *(long *)this;
  pcVar5 = *(char **)(this + 8);
  uVar7 = (long)pcVar5 - lVar9;
  if (uVar7 < 2) {
    return (undefined8 *)0x0;
  }
  lVar8 = 0;
  do {
    cVar2 = (&DAT_00113cc2)[lVar8];
    cVar3 = *(char *)(lVar9 + lVar8);
    if (cVar2 != cVar3) goto LAB_0012ef18;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 2);
  lVar9 = lVar9 + 2;
  uVar7 = (long)pcVar5 - lVar9;
  *(long *)this = lVar9;
LAB_0012ef18:
  if (uVar7 < 2) {
    return (undefined8 *)0x0;
  }
  cVar1 = *(char *)(lVar9 + 1);
  lVar8 = 0;
  while ((&DAT_00114407)[lVar8] == *(char *)(lVar9 + lVar8)) {
    lVar8 = lVar8 + 1;
    if (lVar8 == 2) goto LAB_0012ef88;
  }
  lVar8 = 0;
  do {
    if ((&DAT_00114a37)[lVar8] != *(char *)(lVar9 + lVar8)) {
      return (undefined8 *)0x0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 2);
LAB_0012ef88:
  this_00 = (PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x10);
  pcVar6 = (char *)(lVar9 + 2);
  *(char **)this = pcVar6;
  lVar9 = *(long *)(this + 0x18) - *(long *)this_00 >> 3;
  while ((pcVar6 == pcVar5 || (*pcVar6 != '_'))) {
    local_58 = (Node *)parseExpr();
    if (local_58 == (Node *)0x0) {
      return (undefined8 *)0x0;
    }
    PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
              (this_00,&local_58);
    pcVar5 = *(char **)(this + 8);
    pcVar6 = *(char **)this;
  }
  *(char **)this = pcVar6 + 1;
  auVar10 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                      (this,(Node **)(*(long *)(this + 0x10) + lVar9 * 8),*(Node ***)(this + 0x18));
  *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9 * 8;
  lVar9 = parseType(this);
  if (lVar9 == 0) {
    return (undefined8 *)0x0;
  }
  pcVar5 = *(char **)this;
  pcVar6 = *(char **)(this + 8);
  if (1 < (ulong)((long)pcVar6 - (long)pcVar5)) {
    lVar8 = 0;
    while ((&DAT_00115370)[lVar8] == pcVar5[lVar8]) {
      lVar8 = lVar8 + 1;
      if (lVar8 == 2) {
        pcVar5 = pcVar5 + 2;
        *(char **)this = pcVar5;
        lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
        while ((pcVar5 == pcVar6 || (*pcVar5 != 'E'))) {
          local_58 = (Node *)parseExpr();
          if (local_58 == (Node *)0x0) {
            return (undefined8 *)0x0;
          }
          PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                    (this_00,&local_58);
          pcVar6 = *(char **)(this + 8);
          pcVar5 = *(char **)this;
        }
        *(char **)this = pcVar5 + 1;
        auVar11 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar8 * 8),
                             *(Node ***)(this + 0x18));
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar8 * 8;
        puVar4 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x40);
        *(undefined1 (*) [16])(puVar4 + 2) = auVar10;
        puVar4[4] = lVar9;
        *(undefined1 (*) [16])(puVar4 + 5) = auVar11;
        goto LAB_0012f158;
      }
    }
  }
  if ((pcVar5 == pcVar6) || (*pcVar5 != 'E')) {
    return (undefined8 *)0x0;
  }
  *(char **)this = pcVar5 + 1;
  puVar4 = (undefined8 *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x40)
  ;
  *(undefined1 (*) [16])(puVar4 + 2) = auVar10;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[4] = lVar9;
LAB_0012f158:
  *(bool *)(puVar4 + 7) = cVar2 == cVar3;
  *(undefined4 *)(puVar4 + 1) = 0x1010139;
  *puVar4 = &PTR_hasRHSComponentSlow_0013ef08;
  *(bool *)((long)puVar4 + 0x39) = cVar1 == 'a';
  return puVar4;
}


// ==== 0012f16c  make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[11],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>  size=92

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::EnclosingExpr, char
   const (&) [11], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]>(char const
   (&) [11], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]) */

Node * (anonymous_namespace)::itanium_demangle::
       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       ::
       make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[11],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                 (char *param_1,Node **param_2,char *param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x38);
  pNVar2 = *param_2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010135;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ef78;
  *(char **)(pNVar1 + 0x10) = "noexcept (";
  *(char **)(pNVar1 + 0x18) = "";
  *(Node **)(pNVar1 + 0x20) = pNVar2;
  *(undefined **)(pNVar1 + 0x28) = &DAT_0011545e;
  *(undefined **)(pNVar1 + 0x30) = &DAT_0011545f;
  return pNVar1;
}


// ==== 0012f1c8  parseSubobjectExpr  size=436

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseSubobjectExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseSubobjectExpr
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  Node *local_68;
  
  puVar4 = (undefined8 *)parseType(this);
  puVar5 = puVar4;
  if ((puVar4 != (undefined8 *)0x0) &&
     (puVar5 = (undefined8 *)parseExpr(), puVar5 != (undefined8 *)0x0)) {
    auVar10 = parseNumber(this,true);
    pcVar7 = *(char **)this;
    pcVar1 = *(char **)(this + 8);
    if (pcVar7 != pcVar1) {
      lVar8 = *(long *)(this + 0x10);
      lVar9 = *(long *)(this + 0x18);
      cVar2 = *pcVar7;
      while (cVar2 == '_') {
        *(char **)this = pcVar7 + 1;
        auVar11 = parseNumber(this,false);
        local_68 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x20);
        *(undefined4 *)(local_68 + 8) = 0x1010107;
        *(undefined ***)local_68 = &PTR_hasRHSComponentSlow_0013ddf8;
        *(undefined1 (*) [16])(local_68 + 0x10) = auVar11;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                  ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                   (this + 0x10),&local_68);
        pcVar7 = *(char **)this;
        pcVar1 = *(char **)(this + 8);
        if (pcVar7 == pcVar1) goto LAB_0012f358;
        cVar2 = *pcVar7;
      }
      bVar3 = pcVar7 != pcVar1;
      if (bVar3 && cVar2 == 'p') {
        pcVar7 = pcVar7 + 1;
        *(char **)this = pcVar7;
      }
      if ((pcVar7 != pcVar1) && (*pcVar7 == 'E')) {
        lVar8 = lVar9 - lVar8 >> 3;
        *(char **)this = pcVar7 + 1;
        auVar11 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar8 * 8),
                             *(Node ***)(this + 0x18));
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar8 * 8;
        puVar6 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x48);
        puVar6[2] = puVar4;
        puVar6[3] = puVar5;
        *(undefined1 (*) [16])(puVar6 + 4) = auVar10;
        *(undefined1 (*) [16])(puVar6 + 6) = auVar11;
        *(undefined4 *)(puVar6 + 1) = 0x1010134;
        *puVar6 = &PTR_hasRHSComponentSlow_0013f058;
        *(bool *)(puVar6 + 8) = bVar3 && cVar2 == 'p';
        return puVar6;
      }
    }
LAB_0012f358:
    puVar5 = (undefined8 *)0x0;
  }
  return puVar5;
}


// ==== 0012f37c  make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[9],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>  size=112

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::EnclosingExpr, char
   const (&) [9], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]>(char const
   (&) [9], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]) */

Node * (anonymous_namespace)::itanium_demangle::
       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       ::
       make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[9],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                 (char *param_1,Node **param_2,char *param_3)

{
  Node *pNVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x38);
  sVar2 = strlen((char *)param_2);
  uVar3 = *(undefined8 *)param_3;
  *(Node ***)(pNVar1 + 0x10) = param_2;
  *(size_t *)(pNVar1 + 0x18) = (long)param_2 + sVar2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010135;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ef78;
  *(undefined8 *)(pNVar1 + 0x20) = uVar3;
  *(undefined **)(pNVar1 + 0x28) = &DAT_0011545e;
  *(undefined **)(pNVar1 + 0x30) = &DAT_0011545f;
  return pNVar1;
}


// ==== 0012f3ec  make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[12],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>  size=92

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::EnclosingExpr, char
   const (&) [12], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]>(char const
   (&) [12], (anonymous namespace)::itanium_demangle::Node*&, char const (&) [2]) */

Node * (anonymous_namespace)::itanium_demangle::
       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       ::
       make<(anonymous_namespace)::itanium_demangle::EnclosingExpr,char_const(&)[12],(anonymous_namespace)::itanium_demangle::Node*&,char_const(&)[2]>
                 (char *param_1,Node **param_2,char *param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x38);
  pNVar2 = *param_2;
  *(undefined4 *)(pNVar1 + 8) = 0x1010135;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ef78;
  *(char **)(pNVar1 + 0x10) = "sizeof... (";
  *(char **)(pNVar1 + 0x18) = "";
  *(Node **)(pNVar1 + 0x20) = pNVar2;
  *(undefined **)(pNVar1 + 0x28) = &DAT_0011545e;
  *(undefined **)(pNVar1 + 0x30) = &DAT_0011545f;
  return pNVar1;
}


// ==== 0012f448  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[6]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [6]>(char const (&) [6]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[6]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 0012f49c  parseSourceName  size=212

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseSourceName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

undefined8 *
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseSourceName(NameState *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  ulong local_28;
  
  local_28 = 0;
  uVar1 = parsePositiveInteger
                    ((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                      *)param_1,&local_28);
  puVar2 = (undefined8 *)0x0;
  if ((uVar1 & 1) == 0) {
    pcVar4 = *(char **)param_1;
    if (local_28 - 1 < (ulong)(*(long *)(param_1 + 8) - (long)pcVar4)) {
      pcVar5 = pcVar4 + local_28;
      *(char **)param_1 = pcVar5;
      if (local_28 < 10) {
LAB_0012f4ec:
        puVar2 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x20);
      }
      else {
        lVar3 = 0;
        do {
          if ("_GLOBAL__N"[lVar3] != pcVar4[lVar3]) goto LAB_0012f4ec;
          lVar3 = lVar3 + 1;
        } while (lVar3 != 10);
        puVar2 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x20);
        pcVar4 = "(anonymous namespace)";
        pcVar5 = "";
      }
      *(undefined4 *)(puVar2 + 1) = 0x1010107;
      *puVar2 = &PTR_hasRHSComponentSlow_0013ddf8;
      puVar2[2] = pcVar4;
      puVar2[3] = pcVar5;
    }
    else {
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


// ==== 0012f570  makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>  size=72

/* (anonymous namespace)::itanium_demangle::NodeArray (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::makeNodeArray<(anonymous
   namespace)::itanium_demangle::Node**>((anonymous namespace)::itanium_demangle::Node**, (anonymous
   namespace)::itanium_demangle::Node**) */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,Node **param_1,Node **param_2)

{
  ulong __n;
  undefined1 auVar1 [16];
  
  __n = (long)param_2 - (long)param_1;
  auVar1._0_8_ = (void *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),__n);
  if (__n != 0) {
    memmove(auVar1._0_8_,param_1,__n);
  }
  auVar1._8_8_ = (long)__n >> 3;
  return auVar1;
}


// ==== 0012f5b8  parseIntegerLiteral  size=148

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseIntegerLiteral((anonymous
   namespace)::itanium_demangle::StringView) */

undefined8 *
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseIntegerLiteral
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  
  auVar3 = parseNumber(param_1,true);
  if (((auVar3._0_8_ == auVar3._8_8_) ||
      (pcVar1 = *(char **)param_1, pcVar1 == *(char **)(param_1 + 8))) || (*pcVar1 != 'E')) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *(char **)param_1 = pcVar1 + 1;
    puVar2 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(param_1 + 0x330),0x30);
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    *(undefined4 *)(puVar2 + 1) = 0x1010146;
    *puVar2 = &PTR_hasRHSComponentSlow_0013df48;
    *(undefined1 (*) [16])(puVar2 + 4) = auVar3;
  }
  return puVar2;
}


// ==== 0012f64c  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[8]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [8]>(char const (&) [8]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[8]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 0012f6a0  parseUnnamedTypeName  size=1080

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseUnnamedTypeName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseUnnamedTypeName
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,NameState *param_1)

{
  Node *pNVar1;
  size_t __n;
  undefined *puVar2;
  ulong uVar3;
  uint __c;
  Node **ppNVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *this_00;
  long lVar11;
  Node **ppNVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  PODSmallVector *local_58;
  
  if (param_1 != (NameState *)0x0) {
    *(undefined8 *)(this + 0x2a0) = *(undefined8 *)(this + 0x298);
  }
  lVar6 = *(long *)this;
  if ((ulong)(*(long *)(this + 8) - lVar6) < 2) {
    return (Node *)0x0;
  }
  lVar7 = 0;
  while ((&DAT_001156b4)[lVar7] == *(char *)(lVar6 + lVar7)) {
    lVar7 = lVar7 + 1;
    if (lVar7 == 2) {
      *(long *)this = lVar6 + 2;
      auVar14 = parseNumber(this,false);
      pcVar5 = *(char **)this;
      if (pcVar5 == *(char **)(this + 8)) {
        return (Node *)0x0;
      }
      if (*pcVar5 != '_') {
        return (Node *)0x0;
      }
      *(char **)this = pcVar5 + 1;
      pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      *(undefined4 *)(pNVar1 + 8) = 0x101012c;
      *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013e1e8;
      *(undefined1 (*) [16])(pNVar1 + 0x10) = auVar14;
      return pNVar1;
    }
  }
  lVar7 = 0;
  do {
    if ((&DAT_00114c3d)[lVar7] != *(char *)(lVar6 + lVar7)) {
      lVar7 = 0;
      do {
        if ((&DAT_00113fd2)[lVar7] != *(char *)(lVar6 + lVar7)) {
          return (Node *)0x0;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 2);
      *(long *)this = lVar6 + 2;
      parseNumber(this,false);
      pcVar5 = *(char **)this;
      if ((pcVar5 != *(char **)(this + 8)) && (*pcVar5 == '_')) {
        *(char **)this = pcVar5 + 1;
        pNVar1 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[16]>
                           (this,"\'block-literal\'");
        return pNVar1;
      }
      return (Node *)0x0;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 2);
  *(long *)this = lVar6 + 2;
  local_a8 = &stack0xffffffffffffffa0;
  uVar13 = *(undefined8 *)(this + 0x310);
  local_58 = (PODSmallVector *)&local_b8;
  lVar7 = *(long *)(this + 0x2a0) - *(long *)(this + 0x298) >> 3;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  *(long *)(this + 0x310) = lVar7;
  local_b8 = &local_a0;
  puStack_b0 = &local_a0;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
  ::push_back((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
               *)(this + 0x298),&local_58);
  pcVar5 = *(char **)this;
  this_00 = (PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x10);
  lVar11 = *(long *)this_00;
  ppNVar12 = *(Node ***)(this + 0x18);
  ppNVar4 = ppNVar12;
  lVar6 = lVar11;
  if (*(char **)(this + 8) != pcVar5) {
    while (*pcVar5 == 'T') {
                    /* try { // try from 0012f844 to 0012f84f has its CatchHandler @ 0012fae0 */
      __n = __strlen_chk(&DAT_00114e96,5);
      if ((ulong)(*(long *)(this + 8) - *(long *)this) < 2) {
        __c = 0;
      }
      else {
        __c = (uint)*(byte *)(*(long *)this + 1);
      }
      if (((__n == 0) ||
          (puVar2 = (undefined *)memchr(&DAT_00114e96,__c,__n), puVar2 == (undefined *)0x0)) ||
         (puVar2 == &UNK_00114e95)) break;
                    /* try { // try from 0012f88c to 0012f893 has its CatchHandler @ 0012fadc */
      local_58 = (PODSmallVector *)parseTemplateParamDecl(this);
      if (local_58 == (PODSmallVector *)0x0) goto LAB_0012faac;
      PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                (this_00,(Node **)&local_58);
      pcVar5 = *(char **)this;
      if (*(char **)(this + 8) == pcVar5) break;
    }
    ppNVar4 = *(Node ***)(this + 0x18);
    lVar6 = *(long *)(this + 0x10);
  }
  lVar11 = (long)ppNVar12 - lVar11 >> 3;
  auVar14 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                      (this,(Node **)(lVar6 + lVar11 * 8),ppNVar4);
  *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar11 * 8;
  if (auVar14._8_8_ == 0) {
    *(long *)(this + 0x2a0) = *(long *)(this + 0x2a0) + -8;
  }
                    /* try { // try from 0012f984 to 0012f993 has its CatchHandler @ 0012fad8 */
  uVar3 = __strlen_chk(&DAT_00114c40,3);
  pcVar5 = *(char **)this;
  if ((ulong)(*(long *)(this + 8) - (long)pcVar5) < uVar3) {
LAB_0012f9a4:
    do {
                    /* try { // try from 0012f9a4 to 0012f9ab has its CatchHandler @ 0012fae4 */
      local_58 = (PODSmallVector *)parseType(this);
      if (local_58 == (PODSmallVector *)0x0) goto LAB_0012faac;
      PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                (this_00,(Node **)&local_58);
      pcVar5 = *(char **)this;
    } while ((pcVar5 == *(char **)(this + 8)) || (*pcVar5 != 'E'));
    pcVar5 = pcVar5 + 1;
  }
  else {
    if (uVar3 != 0) {
      pcVar8 = "vE";
      uVar9 = uVar3;
      pcVar10 = pcVar5;
      do {
        if (*pcVar8 != *pcVar10) goto LAB_0012f9a4;
        pcVar8 = pcVar8 + 1;
        uVar9 = uVar9 - 1;
        pcVar10 = pcVar10 + 1;
      } while (uVar9 != 0);
    }
    pcVar5 = pcVar5 + uVar3;
  }
  *(char **)this = pcVar5;
  auVar15 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                      (this,(Node **)(*(long *)(this + 0x10) + lVar11 * 8),*(Node ***)(this + 0x18))
  ;
  *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar11 * 8;
  auVar16 = parseNumber(this,false);
  pcVar5 = *(char **)this;
  if ((pcVar5 == *(char **)(this + 8)) || (*pcVar5 != '_')) {
LAB_0012faac:
    pNVar1 = (Node *)0x0;
  }
  else {
    *(char **)this = pcVar5 + 1;
    pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x40);
    *(undefined1 (*) [16])(pNVar1 + 0x10) = auVar14;
    *(undefined1 (*) [16])(pNVar1 + 0x20) = auVar15;
    *(undefined4 *)(pNVar1 + 8) = 0x101012d;
    *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013e488;
    *(undefined1 (*) [16])(pNVar1 + 0x30) = auVar16;
  }
  *(long *)(this + 0x2a0) = *(long *)(this + 0x298) + lVar7 * 8;
  if (local_b8 != &local_a0) {
    free(local_b8);
  }
  *(undefined8 *)(this + 0x310) = uVar13;
  return pNVar1;
}


// ==== 0012fb14  printLeft  size=156

/* (anonymous namespace)::itanium_demangle::IntegerLiteral::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::printLeft
          (IntegerLiteral *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (3 < (ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10))) {
    pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
    pOVar1 = (OutputStream *)
             OutputStream::operator+=
                       (pOVar1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
    param_1 = (OutputStream *)OutputStream::operator+=(pOVar1,&DAT_0011545e,&DAT_0011545f);
  }
  pcVar2 = *(char **)(this + 0x20);
  if (*pcVar2 == 'n') {
    param_1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_001140a2,&DAT_001140a3);
    pcVar2 = *(char **)(this + 0x20);
    pcVar3 = *(char **)(this + 0x28);
    if (pcVar3 != pcVar2) {
      pcVar2 = pcVar2 + 1;
    }
  }
  else {
    pcVar3 = *(char **)(this + 0x28);
  }
  OutputStream::operator+=(param_1,pcVar2,pcVar3);
  if (3 < (ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10))) {
    return;
  }
  OutputStream::operator+=();
  return;
}


// ==== 0012fbb0  ~IntegerLiteral  size=4

/* (anonymous namespace)::itanium_demangle::IntegerLiteral::~IntegerLiteral() */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::~IntegerLiteral(IntegerLiteral *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012fbb4  printLeft  size=52

/* (anonymous namespace)::itanium_demangle::BoolExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::printLeft(BoolExpr *this,OutputStream *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = "";
  pcVar2 = "false";
  if (this[0xc] != (BoolExpr)0x0) {
    pcVar1 = "";
    pcVar2 = "true";
  }
  OutputStream::operator+=(param_1,pcVar2,pcVar1);
  return;
}


// ==== 0012fbe8  ~BoolExpr  size=4

/* (anonymous namespace)::itanium_demangle::BoolExpr::~BoolExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BoolExpr::~BoolExpr(BoolExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012fbec  printLeft  size=332

/* WARNING: Type propagation algorithm not settling */
/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<float>::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::printLeft
          (FloatLiteralImpl<float> *this,OutputStream *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  char cVar14;
  char cVar15;
  undefined1 local_48 [8];
  char local_40 [24];
  long local_28;
  
  lVar7 = tpidr_el0;
  local_28 = *(long *)(lVar7 + 0x28);
  lVar3 = *(long *)(this + 0x10);
  if (8 < (*(long *)(this + 0x18) - lVar3) + 1U) {
    lVar12 = 0;
    uVar1 = 0xffffffffffffffff;
    do {
      uVar10 = uVar1;
      pbVar2 = (byte *)(lVar3 + 1 + lVar12);
      bVar5 = pbVar2[-1];
      bVar4 = *pbVar2;
      lVar12 = lVar12 + 2;
      cVar14 = '\0';
      if (9 < bVar5 - 0x30) {
        cVar14 = '\t';
      }
      cVar15 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar15 = -0x57;
      }
      cVar14 = cVar15 + bVar4 + (cVar14 + bVar5) * '\x10';
      uVar1 = uVar10 + 1;
      *(char *)((long)local_48 + uVar10 + 1) = cVar14;
    } while (lVar12 != 8);
    if ((uVar1 != 0xffffffffffffffff) && (local_48 < (undefined4 *)((long)local_48 + uVar1))) {
      uVar6 = local_48[0];
      local_48[0] = cVar14;
      *(undefined1 *)((long)local_48 + uVar1) = uVar6;
      if (2 < uVar1) {
        puVar13 = (undefined1 *)((ulong)local_48 | 2);
        puVar11 = (undefined1 *)((long)local_48 + uVar10);
        do {
          uVar6 = puVar13[-1];
          puVar13[-1] = *puVar11;
          *puVar11 = uVar6;
          bVar8 = puVar13 < puVar11 + -1;
          puVar13 = puVar13 + 1;
          puVar11 = puVar11 + -1;
        } while (bVar8);
      }
    }
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    local_40[0x14] = '\0';
    local_40[0x15] = '\0';
    local_40[0x16] = '\0';
    local_40[0x17] = '\0';
    iVar9 = snprintf(local_40,0x18,(char *)0x18,(double)(float)local_48._0_4_,&DAT_001149fc);
    OutputStream::operator+=(param_1,local_40,local_40 + iVar9);
  }
  if (*(long *)(lVar7 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012fd38  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<float>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::~FloatLiteralImpl
          (FloatLiteralImpl<float> *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012fd3c  snprintf  size=116

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 in_d0;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = in_x4;
  uStack_68 = in_x5;
  local_60 = in_x6;
  uStack_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_x3,&local_50,in_x6,in_x7,in_d0);
  return;
}


// ==== 0012fdb0  printLeft  size=328

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<double>::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::printLeft
          (FloatLiteralImpl<double> *this,OutputStream *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  char cVar13;
  char cVar14;
  char local_58;
  undefined7 uStack_57;
  char local_50 [40];
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  lVar3 = *(long *)(this + 0x10);
  if (0x10 < (*(long *)(this + 0x18) - lVar3) + 1U) {
    lVar11 = 0;
    uVar1 = 0xffffffffffffffff;
    do {
      uVar9 = uVar1;
      pbVar2 = (byte *)(lVar3 + 1 + lVar11);
      bVar5 = pbVar2[-1];
      bVar4 = *pbVar2;
      lVar11 = lVar11 + 2;
      cVar13 = '\0';
      if (9 < bVar5 - 0x30) {
        cVar13 = '\t';
      }
      cVar14 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar14 = -0x57;
      }
      cVar13 = cVar14 + bVar4 + (cVar13 + bVar5) * '\x10';
      uVar1 = uVar9 + 1;
      *(char *)((long)&uStack_57 + uVar9) = cVar13;
      cVar14 = local_58;
    } while (lVar11 != 0x10);
    if ((uVar1 != 0xffffffffffffffff) && (&local_58 < &local_58 + uVar1)) {
      local_58 = cVar13;
      (&local_58)[uVar1] = cVar14;
      if (2 < uVar1) {
        pcVar12 = (char *)((ulong)&local_58 | 2);
        pcVar10 = &local_58 + uVar9;
        do {
          cVar13 = pcVar12[-1];
          pcVar12[-1] = *pcVar10;
          *pcVar10 = cVar13;
          bVar7 = pcVar12 < pcVar10 + -1;
          pcVar12 = pcVar12 + 1;
          pcVar10 = pcVar10 + -1;
        } while (bVar7);
      }
    }
    local_50[8] = '\0';
    local_50[9] = '\0';
    local_50[10] = '\0';
    local_50[0xb] = '\0';
    local_50[0xc] = '\0';
    local_50[0xd] = '\0';
    local_50[0xe] = '\0';
    local_50[0xf] = '\0';
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_50[0x18] = '\0';
    local_50[0x19] = '\0';
    local_50[0x1a] = '\0';
    local_50[0x1b] = '\0';
    local_50[0x1c] = '\0';
    local_50[0x1d] = '\0';
    local_50[0x1e] = '\0';
    local_50[0x1f] = '\0';
    local_50[0x10] = '\0';
    local_50[0x11] = '\0';
    local_50[0x12] = '\0';
    local_50[0x13] = '\0';
    local_50[0x14] = '\0';
    local_50[0x15] = '\0';
    local_50[0x16] = '\0';
    local_50[0x17] = '\0';
    iVar8 = snprintf(local_50,0x20,(char *)0x20,CONCAT71(uStack_57,local_58),&DAT_001142ba);
    OutputStream::operator+=(param_1,local_50,local_50 + iVar8);
  }
  if (*(long *)(lVar6 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012fef8  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<double>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::~FloatLiteralImpl
          (FloatLiteralImpl<double> *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0012fefc  printLeft  size=332

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<long double>::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::printLeft
          (FloatLiteralImpl<long_double> *this,OutputStream *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  char cVar13;
  char cVar14;
  char local_70;
  undefined7 uStack_6f;
  char local_60 [56];
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  lVar3 = *(long *)(this + 0x10);
  if (0x20 < (*(long *)(this + 0x18) - lVar3) + 1U) {
    lVar11 = 0;
    uVar1 = 0xffffffffffffffff;
    do {
      uVar9 = uVar1;
      pbVar2 = (byte *)(lVar3 + 1 + lVar11);
      bVar5 = pbVar2[-1];
      bVar4 = *pbVar2;
      lVar11 = lVar11 + 2;
      cVar13 = '\0';
      if (9 < bVar5 - 0x30) {
        cVar13 = '\t';
      }
      cVar14 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar14 = -0x57;
      }
      cVar13 = cVar14 + bVar4 + (cVar13 + bVar5) * '\x10';
      uVar1 = uVar9 + 1;
      *(char *)((long)&uStack_6f + uVar9) = cVar13;
      cVar14 = local_70;
    } while (lVar11 != 0x20);
    if ((uVar1 != 0xffffffffffffffff) && (&local_70 < (undefined1 *)((long)&uStack_6f + uVar9))) {
      local_70 = cVar13;
      *(char *)((long)&uStack_6f + uVar9) = cVar14;
      if (2 < uVar1) {
        pcVar12 = (char *)((ulong)&local_70 | 2);
        pcVar10 = &local_70 + uVar9;
        do {
          cVar13 = pcVar12[-1];
          pcVar12[-1] = *pcVar10;
          *pcVar10 = cVar13;
          bVar7 = pcVar12 < pcVar10 + -1;
          pcVar12 = pcVar12 + 1;
          pcVar10 = pcVar10 + -1;
        } while (bVar7);
      }
    }
    local_60[0x22] = '\0';
    local_60[0x23] = '\0';
    local_60[0x24] = '\0';
    local_60[0x25] = '\0';
    local_60[0x26] = '\0';
    local_60[0x27] = '\0';
    local_60[0x28] = '\0';
    local_60[0x29] = '\0';
    local_60[0x20] = '\0';
    local_60[0x21] = '\0';
    local_60[8] = '\0';
    local_60[9] = '\0';
    local_60[10] = '\0';
    local_60[0xb] = '\0';
    local_60[0xc] = '\0';
    local_60[0xd] = '\0';
    local_60[0xe] = '\0';
    local_60[0xf] = '\0';
    local_60[0] = '\0';
    local_60[1] = '\0';
    local_60[2] = '\0';
    local_60[3] = '\0';
    local_60[4] = '\0';
    local_60[5] = '\0';
    local_60[6] = '\0';
    local_60[7] = '\0';
    local_60[0x18] = '\0';
    local_60[0x19] = '\0';
    local_60[0x1a] = '\0';
    local_60[0x1b] = '\0';
    local_60[0x1c] = '\0';
    local_60[0x1d] = '\0';
    local_60[0x1e] = '\0';
    local_60[0x1f] = '\0';
    local_60[0x10] = '\0';
    local_60[0x11] = '\0';
    local_60[0x12] = '\0';
    local_60[0x13] = '\0';
    local_60[0x14] = '\0';
    local_60[0x15] = '\0';
    local_60[0x16] = '\0';
    local_60[0x17] = '\0';
    iVar8 = snprintf(local_60,0x2a,(char *)0x2a,CONCAT71(uStack_6f,local_70),&DAT_00114098);
    OutputStream::operator+=(param_1,local_60,local_60 + iVar8);
  }
  if (*(long *)(lVar6 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130048  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<long double>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::~FloatLiteralImpl
          (FloatLiteralImpl<long_double> *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013004c  printLeft  size=120

/* (anonymous namespace)::itanium_demangle::StringLiteral::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StringLiteral::printLeft
          (StringLiteral *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_00115207,&DAT_00115209);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011480a,&DAT_0011480c);
  return;
}


// ==== 001300c4  ~StringLiteral  size=4

/* (anonymous namespace)::itanium_demangle::StringLiteral::~StringLiteral() */

void __thiscall
(anonymous_namespace)::itanium_demangle::StringLiteral::~StringLiteral(StringLiteral *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001300c8  parseTemplateParamDecl  size=1032

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateParamDecl() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateParamDecl
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  Node *pNVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  Node *local_b0;
  long local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  PODSmallVector **ppPStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  PODSmallVector *local_48;
  
  lVar8 = *(long *)this;
  if (1 < (ulong)(*(long *)(this + 8) - lVar8)) {
    lVar10 = 0;
    while ((&DAT_001140bd)[lVar10] == *(char *)(lVar8 + lVar10)) {
      lVar10 = lVar10 + 1;
      if (lVar10 == 2) {
        iVar2 = *(int *)(this + 0x318);
        *(long *)this = lVar8 + 2;
        *(int *)(this + 0x318) = iVar2 + 1;
        pNVar6 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18)
        ;
        *(undefined ***)pNVar6 = &PTR_hasRHSComponentSlow_0013e258;
        *(undefined8 *)(pNVar6 + 8) = 0x101011b;
        *(int *)(pNVar6 + 0x10) = iVar2;
        local_b0 = pNVar6;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>::push_back
                  (*(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> **)
                    (*(long *)(this + 0x2a0) + -8),&local_b0);
        puVar7 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
        *(undefined4 *)(puVar7 + 1) = 0x101001c;
        *puVar7 = &PTR_hasRHSComponentSlow_0013e2c8;
        puVar7[2] = pNVar6;
        return puVar7;
      }
    }
    lVar10 = 0;
    while ((&DAT_00113fd5)[lVar10] == *(char *)(lVar8 + lVar10)) {
      lVar10 = lVar10 + 1;
      if (lVar10 == 2) {
        iVar2 = *(int *)(this + 0x31c);
        *(long *)this = lVar8 + 2;
        *(int *)(this + 0x31c) = iVar2 + 1;
        pNVar6 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18)
        ;
        *(undefined ***)pNVar6 = &PTR_hasRHSComponentSlow_0013e258;
        *(undefined8 *)(pNVar6 + 8) = 0x10101011b;
        *(int *)(pNVar6 + 0x10) = iVar2;
        local_b0 = pNVar6;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>::push_back
                  (*(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> **)
                    (*(long *)(this + 0x2a0) + -8),&local_b0);
        lVar8 = parseType(this);
        if (lVar8 == 0) {
          return (undefined8 *)0x0;
        }
        puVar7 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
        *(undefined4 *)(puVar7 + 1) = 0x101001d;
        *puVar7 = &PTR_hasRHSComponentSlow_0013e338;
        puVar7[2] = pNVar6;
        puVar7[3] = lVar8;
        return puVar7;
      }
    }
    lVar10 = 0;
    while ((&DAT_0011520a)[lVar10] == *(char *)(lVar8 + lVar10)) {
      lVar10 = lVar10 + 1;
      if (lVar10 == 2) {
        iVar2 = *(int *)(this + 800);
        *(long *)this = lVar8 + 2;
        *(int *)(this + 800) = iVar2 + 1;
        pNVar6 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18)
        ;
        *(undefined ***)pNVar6 = &PTR_hasRHSComponentSlow_0013e258;
        *(undefined8 *)(pNVar6 + 8) = 0x20101011b;
        *(int *)(pNVar6 + 0x10) = iVar2;
        local_b0 = pNVar6;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>::push_back
                  (*(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> **)
                    (*(long *)(this + 0x2a0) + -8),&local_b0);
        ppPStack_90 = &local_48;
        local_48 = (PODSmallVector *)&local_a0;
        local_a8 = *(long *)(this + 0x2a0) - *(long *)(this + 0x298) >> 3;
        uStack_80 = 0;
        local_88 = 0;
        uStack_70 = 0;
        local_78 = 0;
        uStack_60 = 0;
        local_68 = 0;
        uStack_50 = 0;
        local_58 = 0;
        lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
        local_b0 = (Node *)this;
        local_a0 = &local_88;
        local_98 = &local_88;
        PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
        ::push_back((PODSmallVector<(anonymous_namespace)::itanium_demangle::PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>*,4ul>
                     *)(this + 0x298),&local_48);
        while( true ) {
                    /* try { // try from 00130354 to 0013035f has its CatchHandler @ 001304d4 */
          uVar9 = __strlen_chk(&DAT_00115463,2);
          pcVar1 = *(char **)this;
          pcVar3 = "E";
          pcVar4 = pcVar1;
          uVar5 = uVar9;
          if (uVar9 <= (ulong)(*(long *)(this + 8) - (long)pcVar1)) {
            while( true ) {
              if (uVar5 == 0) {
                *(char **)this = pcVar1 + uVar9;
                auVar11 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                                    (this,(Node **)(*(long *)(this + 0x10) + lVar8 * 8),
                                     *(Node ***)(this + 0x18));
                *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar8 * 8;
                puVar7 = (undefined8 *)
                         BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28)
                ;
                puVar7[2] = pNVar6;
                puVar7[3] = auVar11._0_8_;
                *(undefined4 *)(puVar7 + 1) = 0x101001e;
                *puVar7 = &PTR_hasRHSComponentSlow_0013e3a8;
                puVar7[4] = auVar11._8_8_;
                goto LAB_0013041c;
              }
              if (*pcVar3 != *pcVar4) break;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
              uVar5 = uVar5 - 1;
            }
          }
                    /* try { // try from 00130370 to 00130377 has its CatchHandler @ 001304d0 */
          local_48 = (PODSmallVector *)parseTemplateParamDecl(this);
          if (local_48 == (PODSmallVector *)0x0) break;
          PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                    ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                     (this + 0x10),(Node **)&local_48);
        }
        puVar7 = (undefined8 *)0x0;
LAB_0013041c:
        *(long *)(local_b0 + 0x2a0) = *(long *)(local_b0 + 0x298) + local_a8 * 8;
        if (local_a0 != &local_88) {
          free(local_a0);
          return puVar7;
        }
        return puVar7;
      }
    }
    lVar10 = 0;
    while ((&DAT_0011498b)[lVar10] == *(char *)(lVar8 + lVar10)) {
      lVar10 = lVar10 + 1;
      if (lVar10 == 2) {
        *(long *)this = lVar8 + 2;
        lVar8 = parseTemplateParamDecl(this);
        if (lVar8 == 0) {
          return (undefined8 *)0x0;
        }
        puVar7 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
        *(undefined4 *)(puVar7 + 1) = 0x101001f;
        *puVar7 = &PTR_hasRHSComponentSlow_0013e418;
        puVar7[2] = lVar8;
        return puVar7;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 00130500  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[16]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [16]>(char const (&) [16]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[16]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00130554  printLeft  size=68

/* (anonymous namespace)::itanium_demangle::UnnamedTypeName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::printLeft
          (UnnamedTypeName *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,"\'unnamed","");
  pOVar1 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  OutputStream::operator+=(pOVar1,&DAT_00114680,&DAT_00114681);
  return;
}


// ==== 00130598  ~UnnamedTypeName  size=4

/* (anonymous namespace)::itanium_demangle::UnnamedTypeName::~UnnamedTypeName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::~UnnamedTypeName(UnnamedTypeName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013059c  push_back  size=176

/* (anonymous namespace)::itanium_demangle::PODSmallVector<(anonymous
   namespace)::itanium_demangle::Node*, 8ul>::push_back((anonymous
   namespace)::itanium_demangle::Node* const&) */

void __thiscall
(anonymous_namespace)::itanium_demangle::
PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul>::push_back
          (PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> *this,Node **param_1)

{
  void *__dest;
  undefined8 *puVar1;
  Node *pNVar2;
  size_t __n;
  PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> *__src;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    __src = *(PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,8ul> **)this;
    __n = (long)puVar1 - (long)__src;
    if (__src == this + 0x18) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) goto LAB_00130648;
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      *(void **)this = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *(void **)this = __dest;
      if (__dest == (void *)0x0) {
LAB_00130648:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    puVar1 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
    *(undefined8 **)(this + 8) = puVar1;
    *(void **)(this + 0x10) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  pNVar2 = *param_1;
  *(undefined8 **)(this + 8) = puVar1 + 1;
  *puVar1 = pNVar2;
  return;
}


// ==== 0013064c  printLeft  size=268

/* (anonymous namespace)::itanium_demangle::SyntheticTemplateParamName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SyntheticTemplateParamName::printLeft
          (SyntheticTemplateParamName *this,OutputStream *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  byte *pbVar7;
  undefined *puVar8;
  ulong uVar9;
  byte *pbVar10;
  byte abStack_2c [4];
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 == 0) {
    puVar6 = &DAT_00114dc2;
LAB_001306a8:
    puVar8 = puVar6 + 2;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 1) goto LAB_001306b4;
      puVar6 = &DAT_00113ce5;
      goto LAB_001306a8;
    }
    puVar6 = &DAT_001141c1;
    puVar8 = &DAT_001141c4;
  }
  OutputStream::operator+=(param_1,puVar6,puVar8);
LAB_001306b4:
  if (*(int *)(this + 0x10) != 0) {
    uVar4 = *(int *)(this + 0x10) - 1;
    if (uVar4 == 0) {
      OutputStream::grow(param_1,1);
      lVar2 = *(long *)(param_1 + 8);
      *(long *)(param_1 + 8) = lVar2 + 1;
      *(undefined1 *)(*(long *)param_1 + lVar2) = 0x30;
    }
    else {
      pbVar7 = abStack_2c + 1;
      uVar9 = (ulong)uVar4;
      pbVar10 = abStack_2c;
      do {
        *pbVar10 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
        pbVar7 = pbVar7 + -1;
        bVar1 = 9 < uVar9;
        uVar9 = uVar9 / 10;
        pbVar10 = pbVar10 + -1;
      } while (bVar1);
      OutputStream::operator+=(param_1,pbVar7);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130758  ~SyntheticTemplateParamName  size=4

/* (anonymous
   namespace)::itanium_demangle::SyntheticTemplateParamName::~SyntheticTemplateParamName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SyntheticTemplateParamName::~SyntheticTemplateParamName
          (SyntheticTemplateParamName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013075c  printLeft  size=24

/* (anonymous namespace)::itanium_demangle::TypeTemplateParamDecl::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::printLeft
          (TypeTemplateParamDecl *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,"typename ","");
  return;
}


// ==== 00130774  printRight  size=84

/* (anonymous namespace)::itanium_demangle::TypeTemplateParamDecl::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::printRight
          (TypeTemplateParamDecl *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001307c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001307c8  ~TypeTemplateParamDecl  size=4

/* (anonymous namespace)::itanium_demangle::TypeTemplateParamDecl::~TypeTemplateParamDecl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::~TypeTemplateParamDecl
          (TypeTemplateParamDecl *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001307cc  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::NonTypeTemplateParamDecl::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::printLeft
          (NonTypeTemplateParamDecl *this,OutputStream *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  (**(code **)(**(long **)(this + 0x18) + 0x20))();
  puVar1 = *(undefined8 **)(this + 0x18);
  if ((*(char *)((long)puVar1 + 9) != '\0') &&
     ((*(char *)((long)puVar1 + 9) != '\x02' ||
      (uVar2 = (**(code **)*puVar1)(puVar1,param_1), (uVar2 & 1) == 0)))) {
    OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
    return;
  }
  return;
}


// ==== 0013083c  printRight  size=96

/* (anonymous namespace)::itanium_demangle::NonTypeTemplateParamDecl::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::printRight
          (NonTypeTemplateParamDecl *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00130898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),param_1);
  return;
}


// ==== 0013089c  ~NonTypeTemplateParamDecl  size=4

/* (anonymous namespace)::itanium_demangle::NonTypeTemplateParamDecl::~NonTypeTemplateParamDecl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::~NonTypeTemplateParamDecl
          (NonTypeTemplateParamDecl *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001308a0  printLeft  size=76

/* (anonymous namespace)::itanium_demangle::TemplateTemplateParamDecl::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::printLeft
          (TemplateTemplateParamDecl *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,"template<","");
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  OutputStream::operator+=(param_1,"> typename ","");
  return;
}


// ==== 001308ec  printRight  size=84

/* (anonymous namespace)::itanium_demangle::TemplateTemplateParamDecl::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::printRight
          (TemplateTemplateParamDecl *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0013093c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00130940  ~TemplateTemplateParamDecl  size=4

/* (anonymous namespace)::itanium_demangle::TemplateTemplateParamDecl::~TemplateTemplateParamDecl()
    */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::~TemplateTemplateParamDecl
          (TemplateTemplateParamDecl *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130944  printWithComma  size=212

/* (anonymous namespace)::itanium_demangle::NodeArray::printWithComma((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArray::printWithComma
          (NodeArray *this,OutputStream *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  if (*(long *)(this + 8) != 0) {
    lVar3 = 0;
    bVar4 = true;
    lVar5 = *(long *)(param_1 + 8);
    do {
      lVar6 = lVar5;
      if (!bVar4) {
        OutputStream::operator+=(param_1,&DAT_001152ff,&DAT_00115301);
        lVar6 = *(long *)(param_1 + 8);
      }
      plVar2 = *(long **)(*(long *)this + lVar3 * 8);
      (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
      if (*(char *)((long)plVar2 + 9) != '\x01') {
        (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
      }
      lVar1 = *(long *)(param_1 + 8);
      if (lVar6 == lVar1) {
        *(long *)(param_1 + 8) = lVar5;
        lVar1 = lVar5;
      }
      else {
        bVar4 = false;
      }
      lVar3 = lVar3 + 1;
      lVar5 = lVar1;
    } while (lVar3 != *(long *)(this + 8));
  }
  return;
}


// ==== 00130a18  printLeft  size=48

/* (anonymous namespace)::itanium_demangle::TemplateParamPackDecl::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::printLeft
          (TemplateParamPackDecl *this,OutputStream *param_1)

{
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  OutputStream::operator+=(param_1,&DAT_00114dc5,&DAT_00114dc8);
  return;
}


// ==== 00130a48  printRight  size=16

/* (anonymous namespace)::itanium_demangle::TemplateParamPackDecl::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::printRight
               (OutputStream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00130a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return;
}


// ==== 00130a58  ~TemplateParamPackDecl  size=4

/* (anonymous namespace)::itanium_demangle::TemplateParamPackDecl::~TemplateParamPackDecl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::~TemplateParamPackDecl
          (TemplateParamPackDecl *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130a5c  printLeft  size=80

/* (anonymous namespace)::itanium_demangle::ClosureTypeName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::printLeft
          (ClosureTypeName *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00113b78,&DAT_00113b7f);
  pOVar1 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar1,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x38));
  OutputStream::operator+=(pOVar1,&DAT_00114680,&DAT_00114681);
  printDeclarator(this,param_1);
  return;
}


// ==== 00130aac  ~ClosureTypeName  size=4

/* (anonymous namespace)::itanium_demangle::ClosureTypeName::~ClosureTypeName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::~ClosureTypeName(ClosureTypeName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130ab0  printDeclarator  size=140

/* (anonymous namespace)::itanium_demangle::ClosureTypeName::printDeclarator((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::printDeclarator
          (ClosureTypeName *this,OutputStream *param_1)

{
  if (*(long *)(this + 0x18) != 0) {
    OutputStream::operator+=(param_1,&DAT_001139d4,&DAT_001139d5);
    NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
    OutputStream::operator+=(param_1,&DAT_001148ec,&DAT_001148ed);
  }
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  NodeArray::printWithComma((NodeArray *)(this + 0x20),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 00130b3c  printLeft  size=88

/* (anonymous namespace)::itanium_demangle::LambdaExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::LambdaExpr::printLeft
          (LambdaExpr *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,&DAT_001156b7,&DAT_001156b9);
  if ((*(ClosureTypeName **)(this + 0x10))[8] == (ClosureTypeName)0x2d) {
    ClosureTypeName::printDeclarator(*(ClosureTypeName **)(this + 0x10),param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00113a9b,&DAT_00113aa0);
  return;
}


// ==== 00130b94  ~LambdaExpr  size=4

/* (anonymous namespace)::itanium_demangle::LambdaExpr::~LambdaExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::LambdaExpr::~LambdaExpr(LambdaExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130b98  printLeft  size=184

/* (anonymous namespace)::itanium_demangle::EnumLiteral::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnumLiteral::printLeft
          (EnumLiteral *this,OutputStream *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long *plVar3;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar3 = *(long **)(this + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
  if (*(char *)((long)plVar3 + 9) != '\x01') {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  pcVar1 = *(char **)(this + 0x18);
  if (*pcVar1 == 'n') {
    OutputStream::operator+=(param_1,&DAT_001140a2,&DAT_001140a3);
    pcVar1 = *(char **)(this + 0x18);
    pcVar2 = *(char **)(this + 0x20);
    if (pcVar2 != pcVar1) {
      pcVar1 = pcVar1 + 1;
    }
  }
  else {
    pcVar2 = *(char **)(this + 0x20);
  }
  OutputStream::operator+=(param_1,pcVar1,pcVar2);
  return;
}


// ==== 00130c50  ~EnumLiteral  size=4

/* (anonymous namespace)::itanium_demangle::EnumLiteral::~EnumLiteral() */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnumLiteral::~EnumLiteral(EnumLiteral *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130c54  printLeft  size=52

/* (anonymous namespace)::itanium_demangle::FunctionParam::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::printLeft
          (FunctionParam *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00114c43,&DAT_00114c45);
  OutputStream::operator+=(pOVar1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}


// ==== 00130c88  ~Node  size=4

/* (anonymous namespace)::itanium_demangle::Node::~Node() */

void __thiscall (anonymous_namespace)::itanium_demangle::Node::~Node(Node *this)

{
  return;
}


// ==== 00130c8c  ~FunctionParam  size=4

/* (anonymous namespace)::itanium_demangle::FunctionParam::~FunctionParam() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::~FunctionParam(FunctionParam *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130c90  printLeft  size=696

/* (anonymous namespace)::itanium_demangle::FoldExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FoldExpr::printLeft(FoldExpr *this,OutputStream *param_1)

{
  long lVar1;
  OutputStream *pOVar2;
  long *plVar3;
  undefined **local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x28;
  if (this[0x30] == (FoldExpr)0x0) {
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x28;
    local_28 = *(undefined8 *)(this + 0x10);
    local_30 = 0x1010122;
    local_38 = &PTR_hasRHSComponentSlow_0013e6b8;
    ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_38,param_1);
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x29;
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
    pOVar2 = (OutputStream *)
             OutputStream::operator+=
                       (param_1,*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28));
    OutputStream::operator+=(pOVar2,&DAT_00114991,&DAT_00114995);
    if (*(long *)(this + 0x18) != 0) {
      OutputStream::grow(param_1,1);
      lVar1 = *(long *)(param_1 + 8);
      *(long *)(param_1 + 8) = lVar1 + 1;
      *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
      pOVar2 = (OutputStream *)
               OutputStream::operator+=
                         (param_1,*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28));
      OutputStream::grow(pOVar2,1);
      lVar1 = *(long *)(param_1 + 8);
      *(long *)(param_1 + 8) = lVar1 + 1;
      *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
      plVar3 = *(long **)(this + 0x18);
      (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
      if (*(char *)((long)plVar3 + 9) != '\x01') {
        (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
      }
    }
  }
  else {
    plVar3 = *(long **)(this + 0x18);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
      if (*(char *)((long)plVar3 + 9) != '\x01') {
        (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
      }
      OutputStream::grow(param_1,1);
      lVar1 = *(long *)(param_1 + 8);
      *(long *)(param_1 + 8) = lVar1 + 1;
      *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
      pOVar2 = (OutputStream *)
               OutputStream::operator+=
                         (param_1,*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28));
      OutputStream::grow(pOVar2,1);
      lVar1 = *(long *)(param_1 + 8);
      *(long *)(param_1 + 8) = lVar1 + 1;
      *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
    }
    pOVar2 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00115361,&DAT_00115365);
    pOVar2 = (OutputStream *)
             OutputStream::operator+=
                       (pOVar2,*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28));
    OutputStream::grow(pOVar2,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x28;
    local_28 = *(undefined8 *)(this + 0x10);
    local_30 = 0x1010122;
    local_38 = &PTR_hasRHSComponentSlow_0013e6b8;
    ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_38,param_1);
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x29;
  }
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x29;
  return;
}


// ==== 00130f48  ~FoldExpr  size=4

/* (anonymous namespace)::itanium_demangle::FoldExpr::~FoldExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::FoldExpr::~FoldExpr(FoldExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00130f4c  printLeft  size=308

/* (anonymous namespace)::itanium_demangle::ParameterPackExpansion::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::printLeft
          (ParameterPackExpansion *this,OutputStream *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  plVar5 = *(long **)(this + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00130f84 to 00130fd7 has its CatchHandler @ 00131080 */
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  uVar3 = *(uint *)(param_1 + 0x1c);
  if (uVar3 == 0xffffffff) {
    lVar4 = __strlen_chk(&DAT_00114dc5,4);
    OutputStream::operator+=(param_1,&DAT_00114dc5,&DAT_00114dc5 + lVar4);
  }
  else if (uVar3 == 0) {
    *(undefined8 *)(param_1 + 8) = uVar6;
  }
  else if (1 < uVar3) {
    uVar7 = 1;
    do {
                    /* try { // try from 00131000 to 00131057 has its CatchHandler @ 00131084 */
      lVar4 = __strlen_chk(&DAT_001152ff,3);
      OutputStream::operator+=(param_1,&DAT_001152ff,&DAT_001152ff + lVar4);
      *(uint *)(param_1 + 0x18) = uVar7;
      plVar5 = *(long **)(this + 0x10);
      (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
      if (*(char *)((long)plVar5 + 9) != '\x01') {
        (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  return;
}


// ==== 0013108c  ~ParameterPackExpansion  size=4

/* (anonymous namespace)::itanium_demangle::ParameterPackExpansion::~ParameterPackExpansion() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::~ParameterPackExpansion
          (ParameterPackExpansion *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00131090  printLeft  size=400

/* (anonymous namespace)::itanium_demangle::BinaryExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::printLeft
          (BinaryExpr *this,OutputStream *param_1)

{
  char *pcVar1;
  OutputStream *pOVar2;
  char *pcVar3;
  char *pcVar4;
  long *plVar5;
  
  pcVar3 = *(char **)(this + 0x18);
  pcVar1 = *(char **)(this + 0x20);
  if ((long)pcVar1 - (long)pcVar3 == 1) {
    if (pcVar3 != pcVar1) {
      pcVar4 = ">";
      do {
        if (*pcVar3 != *pcVar4) goto LAB_001310f8;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (pcVar3 != pcVar1);
    }
    OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  }
LAB_001310f8:
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  pOVar2 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00115750,&DAT_00115752);
  pOVar2 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar2,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  OutputStream::operator+=(pOVar2,&DAT_00114816,&DAT_00114818);
  plVar5 = *(long **)(this + 0x28);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  pcVar3 = *(char **)(this + 0x18);
  pcVar1 = *(char **)(this + 0x20);
  if ((long)pcVar1 - (long)pcVar3 != 1) {
    return;
  }
  if (pcVar3 != pcVar1) {
    pcVar4 = ">";
    do {
      if (*pcVar3 != *pcVar4) {
        return;
      }
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar3 != pcVar1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 00131220  ~BinaryExpr  size=4

/* (anonymous namespace)::itanium_demangle::BinaryExpr::~BinaryExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BinaryExpr::~BinaryExpr(BinaryExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00131224  printLeft  size=136

/* (anonymous namespace)::itanium_demangle::PrefixExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::printLeft
          (PrefixExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar1 = *(long **)(this + 0x20);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 001312ac  ~PrefixExpr  size=4

/* (anonymous namespace)::itanium_demangle::PrefixExpr::~PrefixExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::~PrefixExpr(PrefixExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001312b0  printLeft  size=140

/* (anonymous namespace)::itanium_demangle::CastExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::printLeft(CastExpr *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  OutputStream::operator+=(param_1,&DAT_001139d4,&DAT_001139d5);
  (**(code **)(**(long **)(this + 0x20) + 0x20))(*(long **)(this + 0x20),param_1);
  OutputStream::operator+=(param_1,&DAT_001142e2,&DAT_001142e4);
  (**(code **)(**(long **)(this + 0x28) + 0x20))(*(long **)(this + 0x28),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 0013133c  ~CastExpr  size=4

/* (anonymous namespace)::itanium_demangle::CastExpr::~CastExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::CastExpr::~CastExpr(CastExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00131340  printLeft  size=128

/* (anonymous namespace)::itanium_demangle::CallExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CallExpr::printLeft(CallExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 001313c0  ~CallExpr  size=4

/* (anonymous namespace)::itanium_demangle::CallExpr::~CallExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::CallExpr::~CallExpr(CallExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001313c4  printLeft  size=152

/* (anonymous namespace)::itanium_demangle::ConversionExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::printLeft
          (ConversionExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001148fd,&DAT_001148ff);
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 0013145c  ~ConversionExpr  size=4

/* (anonymous namespace)::itanium_demangle::ConversionExpr::~ConversionExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::~ConversionExpr(ConversionExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00131460  printLeft  size=168

/* (anonymous namespace)::itanium_demangle::DeleteExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::printLeft
          (DeleteExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  if (this[0x18] != (DeleteExpr)0x0) {
    OutputStream::operator+=(param_1,&DAT_00114b17,&DAT_00114b19);
  }
  OutputStream::operator+=(param_1,"delete","");
  if (this[0x19] != (DeleteExpr)0x0) {
    OutputStream::operator+=(param_1,&DAT_0011456e,&DAT_00114571);
  }
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00131504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00131508  ~DeleteExpr  size=4

/* (anonymous namespace)::itanium_demangle::DeleteExpr::~DeleteExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::DeleteExpr::~DeleteExpr(DeleteExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013150c  parseUnresolvedType  size=120

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseUnresolvedType() */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseUnresolvedType
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char cVar1;
  Node *pNVar2;
  long lVar3;
  Node *local_18;
  
  if (*(char **)(this + 8) != *(char **)this) {
    cVar1 = **(char **)this;
    if (cVar1 == 'D') {
      pNVar2 = (Node *)parseDecltype(this);
    }
    else {
      if (cVar1 != 'T') goto LAB_00131544;
      pNVar2 = (Node *)parseTemplateParam(this);
    }
    if (pNVar2 != (Node *)0x0) {
      local_18 = pNVar2;
      PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                 (this + 0x128),&local_18);
    }
    return pNVar2;
  }
LAB_00131544:
  lVar3 = parseSubstitution(this);
  return (Node *)lVar3;
}


// ==== 00131584  parseSimpleId  size=136

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseSimpleId() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseSimpleId(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)parseSourceName((NameState *)this);
  puVar3 = puVar1;
  if (((puVar1 != (undefined8 *)0x0) && (*(char **)(this + 8) != *(char **)this)) &&
     (**(char **)this == 'I')) {
    lVar2 = parseTemplateArgs(this,false);
    if (lVar2 == 0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)
               BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
      puVar3[2] = puVar1;
      puVar3[3] = lVar2;
      *(undefined4 *)(puVar3 + 1) = 0x1010125;
      *puVar3 = &PTR_hasRHSComponentSlow_0013f598;
    }
  }
  return puVar3;
}


// ==== 0013160c  parseBaseUnresolvedName  size=392

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseBaseUnresolvedName() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseBaseUnresolvedName
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  pbVar1 = *(byte **)this;
  pbVar2 = *(byte **)(this + 8);
  if ((pbVar2 != pbVar1) && (*pbVar1 - 0x30 < 10)) {
    puVar3 = (undefined8 *)parseSimpleId(this);
    return puVar3;
  }
  if (1 < (ulong)((long)pbVar2 - (long)pbVar1)) {
    lVar5 = 0;
    while ((&DAT_00114996)[lVar5] == pbVar1[lVar5]) {
      lVar5 = lVar5 + 1;
      if (lVar5 == 2) {
        pbVar1 = pbVar1 + 2;
        *(byte **)this = pbVar1;
        if ((pbVar2 == pbVar1) || (9 < *pbVar1 - 0x30)) {
          lVar5 = parseUnresolvedType(this);
        }
        else {
          lVar5 = parseSimpleId(this);
        }
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        puVar3 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
        *(undefined4 *)(puVar3 + 1) = 0x101012b;
        *puVar3 = &PTR_hasRHSComponentSlow_0013ea38;
        puVar3[2] = lVar5;
        return puVar3;
      }
    }
    lVar5 = 0;
    do {
      if ((&DAT_00113e26)[lVar5] != pbVar1[lVar5]) goto LAB_001316d0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
    *(byte **)this = pbVar1 + 2;
  }
LAB_001316d0:
  puVar3 = (undefined8 *)parseOperatorName(this,(NameState *)0x0);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (*(char **)(this + 8) == *(char **)this) {
    return puVar3;
  }
  if (**(char **)this != 'I') {
    return puVar3;
  }
  lVar5 = parseTemplateArgs(this,false);
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  puVar4 = (undefined8 *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20)
  ;
  *(undefined4 *)(puVar4 + 1) = 0x1010125;
  *puVar4 = &PTR_hasRHSComponentSlow_0013f598;
  puVar4[2] = puVar3;
  puVar4[3] = lVar5;
  return puVar4;
}


// ==== 00131794  printLeft  size=164

/* (anonymous namespace)::itanium_demangle::QualifiedName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::printLeft
          (QualifiedName *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00114b17,&DAT_00114b19);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00131834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00131838  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::QualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::getBaseName(QualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x00131844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x30))();
  return;
}


// ==== 00131848  ~QualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::QualifiedName::~QualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::~QualifiedName(QualifiedName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013184c  parseOperatorName  size=1876

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseOperatorName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseOperatorName(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this,NameState *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar4;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar5;
  ulong uVar6;
  long lVar7;
  Node *pNVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined **ppuVar11;
  
  puVar1 = *(undefined1 **)this;
  uVar6 = (long)*(undefined1 **)(this + 8) - (long)puVar1;
  if (*(undefined1 **)(this + 8) == puVar1) {
    return (Node *)0x0;
  }
  switch(*puVar1) {
  case 0x61:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    bVar2 = puVar1[1];
    if (bVar2 < 0x61) {
      if (bVar2 == 0x4e) {
        pcVar9 = "operator&=";
        goto LAB_00131f78;
      }
      if (bVar2 != 0x53) {
        return (Node *)0x0;
      }
      pcVar9 = "operator=";
    }
    else {
      if ((bVar2 != 0x6e) && (bVar2 != 100)) {
        if (bVar2 != 0x61) {
          return (Node *)0x0;
        }
        pcVar9 = "operator&&";
        goto LAB_00131f78;
      }
      pcVar9 = "operator&";
    }
    goto LAB_00131ebc;
  case 99:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    bVar2 = puVar1[1];
    if (bVar2 < 0x6f) {
      if (bVar2 == 0x6c) {
        pcVar9 = "operator()";
        goto LAB_00131f78;
      }
      if (bVar2 != 0x6d) {
        return (Node *)0x0;
      }
      pcVar9 = "operator,";
    }
    else {
      if (bVar2 != 0x6f) {
        if (bVar2 == 0x76) {
          AVar4 = this[0x309];
          AVar5 = this[0x308];
          *(undefined1 **)this = puVar1 + 2;
          this[0x308] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         )0x0;
          this[0x309] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         )(AVar4 != (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                     )0x0 || param_1 != (NameState *)0x0);
                    /* try { // try from 00131c34 to 00131c3b has its CatchHandler @ 00131fa0 */
          lVar7 = parseType(this);
          if (lVar7 == 0) {
            pNVar8 = (Node *)0x0;
          }
          else {
            if (param_1 != (NameState *)0x0) {
              *param_1 = (NameState)0x1;
            }
            pNVar8 = (Node *)BumpPointerAllocator::allocate
                                       ((BumpPointerAllocator *)(this + 0x330),0x18);
            *(undefined4 *)(pNVar8 + 8) = 0x1010104;
            *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0013eaa8;
            *(long *)(pNVar8 + 0x10) = lVar7;
          }
          this[0x309] = AVar4;
          this[0x308] = AVar5;
          return pNVar8;
        }
        return (Node *)0x0;
      }
      pcVar9 = "operator~";
    }
    goto LAB_00131ebc;
  case 100:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    bVar2 = puVar1[1];
    if (bVar2 < 0x65) {
      if (bVar2 != 0x56) {
        if (bVar2 == 0x61) {
          *(undefined1 **)this = puVar1 + 2;
          pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[18]>
                             (this,"operator delete[]");
          return pNVar8;
        }
        return (Node *)0x0;
      }
      pcVar9 = "operator/=";
      goto LAB_00131f78;
    }
    if (bVar2 != 0x65) {
      if (bVar2 == 0x6c) {
        *(undefined1 **)this = puVar1 + 2;
        pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[16]>
                           (this,"operator delete");
        return pNVar8;
      }
      if (bVar2 != 0x76) {
        return (Node *)0x0;
      }
      pcVar9 = "operator/";
      goto LAB_00131ebc;
    }
    goto LAB_00131d70;
  case 0x65:
    if (1 < uVar6) {
      cVar3 = puVar1[1];
      if (cVar3 == 'O') {
        pcVar9 = "operator^=";
      }
      else {
        if (cVar3 != 'q') {
          if (cVar3 != 'o') {
            return (Node *)0x0;
          }
          pcVar9 = "operator^";
          goto LAB_00131ebc;
        }
        pcVar9 = "operator==";
      }
      goto LAB_00131f78;
    }
    break;
  case 0x67:
    if (1 < uVar6) {
      if (puVar1[1] == 't') {
        pcVar9 = "operator>";
        goto LAB_00131ebc;
      }
      if (puVar1[1] == 'e') {
        pcVar9 = "operator>=";
        goto LAB_00131f78;
      }
    }
    break;
  case 0x69:
    if ((1 < uVar6) && (puVar1[1] == 'x')) {
      pcVar9 = "operator[]";
      goto LAB_00131f78;
    }
    break;
  case 0x6c:
    if (1 < uVar6) {
      bVar2 = puVar1[1];
      if (bVar2 < 0x69) {
        if (bVar2 == 0x53) {
          pcVar9 = "operator<<=";
          goto LAB_00131f44;
        }
        if (bVar2 != 0x65) {
          return (Node *)0x0;
        }
        pcVar9 = "operator<=";
      }
      else {
        if (bVar2 == 0x69) {
          *(undefined1 **)this = puVar1 + 2;
          lVar7 = parseSourceName((NameState *)this);
          if (lVar7 == 0) {
            return (Node *)0x0;
          }
          pNVar8 = (Node *)BumpPointerAllocator::allocate
                                     ((BumpPointerAllocator *)(this + 0x330),0x18);
          uVar10 = 0x1010113;
          ppuVar11 = &PTR_hasRHSComponentSlow_0013eb18;
          goto LAB_00131e80;
        }
        if (bVar2 != 0x73) {
          if (bVar2 != 0x74) {
            return (Node *)0x0;
          }
          pcVar9 = "operator<";
          goto LAB_00131ebc;
        }
        pcVar9 = "operator<<";
      }
      goto LAB_00131f78;
    }
    break;
  case 0x6d:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    bVar2 = puVar1[1];
    if (bVar2 < 0x69) {
      if (bVar2 == 0x49) {
        pcVar9 = "operator-=";
      }
      else {
        if (bVar2 != 0x4c) {
          return (Node *)0x0;
        }
        pcVar9 = "operator*=";
      }
LAB_00131f78:
      *(undefined1 **)this = puVar1 + 2;
      pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[11]>
                         (this,pcVar9);
      return pNVar8;
    }
    if (bVar2 == 0x6d) {
      pcVar9 = "operator--";
      goto LAB_00131f78;
    }
    if (bVar2 != 0x6c) {
      if (bVar2 != 0x69) {
        return (Node *)0x0;
      }
      goto LAB_00131d80;
    }
LAB_00131d70:
    pcVar9 = "operator*";
    goto LAB_00131ebc;
  case 0x6e:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    bVar2 = puVar1[1];
    if (bVar2 < 0x67) {
      if (bVar2 == 0x61) {
        *(undefined1 **)this = puVar1 + 2;
        pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[15]>
                           (this,"operator new[]");
        return pNVar8;
      }
      if (bVar2 != 0x65) {
        return (Node *)0x0;
      }
      pcVar9 = "operator!=";
      goto LAB_00131f78;
    }
    if (bVar2 != 0x67) {
      if (bVar2 != 0x74) {
        if (bVar2 == 0x77) {
          *(undefined1 **)this = puVar1 + 2;
          pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[13]>
                             (this,"operator new");
          return pNVar8;
        }
        return (Node *)0x0;
      }
      pcVar9 = "operator!";
      goto LAB_00131ebc;
    }
LAB_00131d80:
    pcVar9 = "operator-";
    goto LAB_00131ebc;
  case 0x6f:
    if (1 < uVar6) {
      cVar3 = puVar1[1];
      if (cVar3 == 'R') {
        pcVar9 = "operator|=";
      }
      else {
        if (cVar3 == 'r') {
          pcVar9 = "operator|";
          goto LAB_00131ebc;
        }
        if (cVar3 != 'o') {
          return (Node *)0x0;
        }
        pcVar9 = "operator||";
      }
      goto LAB_00131f78;
    }
    break;
  case 0x70:
    if (1 < uVar6) {
      switch(puVar1[1]) {
      case 0x6c:
      case 0x73:
        pcVar9 = "operator+";
        goto LAB_00131ebc;
      case 0x6d:
        pcVar9 = "operator->*";
        goto LAB_00131f44;
      case 0x6e:
      case 0x6f:
      case 0x71:
      case 0x72:
        return (Node *)0x0;
      case 0x70:
        pcVar9 = "operator++";
        break;
      case 0x74:
        pcVar9 = "operator->";
        break;
      default:
        if (puVar1[1] != 'L') {
          return (Node *)0x0;
        }
        pcVar9 = "operator+=";
      }
      goto LAB_00131f78;
    }
    break;
  case 0x71:
    if (uVar6 < 2) {
      return (Node *)0x0;
    }
    if (puVar1[1] != 'u') {
      return (Node *)0x0;
    }
    pcVar9 = "operator?";
LAB_00131ebc:
    *(undefined1 **)this = puVar1 + 2;
    pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[10]>(this,pcVar9);
    return pNVar8;
  case 0x72:
    if (1 < uVar6) {
      bVar2 = puVar1[1];
      if (bVar2 < 0x6d) {
        if (bVar2 != 0x4d) {
          if (bVar2 != 0x53) {
            return (Node *)0x0;
          }
          pcVar9 = "operator>>=";
          goto LAB_00131f44;
        }
        pcVar9 = "operator%=";
      }
      else {
        if (bVar2 != 0x73) {
          if (bVar2 != 0x6d) {
            return (Node *)0x0;
          }
          pcVar9 = "operator%";
          goto LAB_00131ebc;
        }
        pcVar9 = "operator>>";
      }
      goto LAB_00131f78;
    }
    break;
  case 0x73:
    if ((1 < uVar6) && (puVar1[1] == 's')) {
      pcVar9 = "operator<=>";
LAB_00131f44:
      *(undefined1 **)this = puVar1 + 2;
      pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[12]>
                         (this,pcVar9);
      return pNVar8;
    }
    break;
  case 0x76:
    if ((1 < uVar6) && ((byte)puVar1[1] - 0x30 < 10)) {
      *(undefined1 **)this = puVar1 + 2;
      lVar7 = parseSourceName((NameState *)this);
      if (lVar7 == 0) {
        return (Node *)0x0;
      }
      pNVar8 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
      uVar10 = 0x1010104;
      ppuVar11 = &PTR_hasRHSComponentSlow_0013eaa8;
LAB_00131e80:
      *(undefined4 *)(pNVar8 + 8) = uVar10;
      *(undefined ***)pNVar8 = ppuVar11;
      *(long *)(pNVar8 + 0x10) = lVar7;
      return pNVar8;
    }
  }
  return (Node *)0x0;
}


// ==== 00131fac  printLeft  size=64

/* (anonymous namespace)::itanium_demangle::DtorName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::printLeft(DtorName *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,&DAT_001152ea,&DAT_001152eb);
                    /* WARNING: Could not recover jumptable at 0x00131fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x20))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 00131fec  ~DtorName  size=4

/* (anonymous namespace)::itanium_demangle::DtorName::~DtorName() */

void __thiscall (anonymous_namespace)::itanium_demangle::DtorName::~DtorName(DtorName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00131ff0  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[11]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [11]>(char const (&) [11]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[11]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00132044  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[10]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [10]>(char const (&) [10]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[10]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00132098  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[18]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [18]>(char const (&) [18]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[18]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 001320ec  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[12]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [12]>(char const (&) [12]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[12]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00132140  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[15]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [15]>(char const (&) [15]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[15]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00132194  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[13]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [13]>(char const (&) [13]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[13]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 001321e8  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::ConversionOperatorType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::printLeft
          (ConversionOperatorType *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"operator ","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00132254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00132258  ~ConversionOperatorType  size=4

/* (anonymous namespace)::itanium_demangle::ConversionOperatorType::~ConversionOperatorType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::~ConversionOperatorType
          (ConversionOperatorType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013225c  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::LiteralOperator::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::printLeft
          (LiteralOperator *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"operator\"\" ","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001322c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001322cc  ~LiteralOperator  size=4

/* (anonymous namespace)::itanium_demangle::LiteralOperator::~LiteralOperator() */

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::~LiteralOperator(LiteralOperator *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001322d0  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::printLeft
          (GlobalQualifiedName *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_00114b17,&DAT_00114b19);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0013233c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00132340  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::getBaseName(GlobalQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x0013234c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 00132350  ~GlobalQualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::~GlobalQualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::~GlobalQualifiedName
          (GlobalQualifiedName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132354  printLeft  size=156

/* (anonymous namespace)::itanium_demangle::MemberExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::printLeft
          (MemberExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  plVar1 = *(long **)(this + 0x28);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001323ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001323f0  ~MemberExpr  size=4

/* (anonymous namespace)::itanium_demangle::MemberExpr::~MemberExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::MemberExpr::~MemberExpr(MemberExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001323f4  printLeft  size=196

/* (anonymous namespace)::itanium_demangle::ArraySubscriptExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::printLeft
          (ArraySubscriptExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00115473,&DAT_00115475);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001146a3,&DAT_001146a4);
  return;
}


// ==== 001324b8  ~ArraySubscriptExpr  size=4

/* (anonymous namespace)::itanium_demangle::ArraySubscriptExpr::~ArraySubscriptExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::~ArraySubscriptExpr
          (ArraySubscriptExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001324bc  printLeft  size=328

/* (anonymous namespace)::itanium_demangle::BracedExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::printLeft
          (BracedExpr *this,OutputStream *param_1)

{
  long lVar1;
  BracedExpr BVar2;
  long *plVar3;
  
  BVar2 = this[0x20];
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  if (BVar2 == (BracedExpr)0x0) {
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x2e;
    plVar3 = *(long **)(this + 0x10);
    (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
    if (*(char *)((long)plVar3 + 9) != '\x01') {
      (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    }
  }
  else {
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5b;
    plVar3 = *(long **)(this + 0x10);
    (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
    if (*(char *)((long)plVar3 + 9) != '\x01') {
      (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    }
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5d;
  }
  plVar3 = *(long **)(this + 0x18);
  if ((*(byte *)(plVar3 + 1) & 0xfe) != 0x4a) {
    OutputStream::operator+=(param_1,&DAT_00113fed,&DAT_00113ff0);
    plVar3 = *(long **)(this + 0x18);
  }
  (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
  if (*(char *)((long)plVar3 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00132600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  return;
}


// ==== 00132604  ~BracedExpr  size=4

/* (anonymous namespace)::itanium_demangle::BracedExpr::~BracedExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BracedExpr::~BracedExpr(BracedExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132608  printLeft  size=328

/* (anonymous namespace)::itanium_demangle::BracedRangeExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::printLeft
          (BracedRangeExpr *this,OutputStream *param_1)

{
  long lVar1;
  long *plVar2;
  
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5b;
  plVar2 = *(long **)(this + 0x10);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00114900,&DAT_00114905);
  plVar2 = *(long **)(this + 0x18);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5d;
  plVar2 = *(long **)(this + 0x20);
  if ((*(byte *)(plVar2 + 1) & 0xfe) != 0x4a) {
    OutputStream::operator+=(param_1,&DAT_00113fed,&DAT_00113ff0);
    plVar2 = *(long **)(this + 0x20);
  }
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0013274c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}


// ==== 00132750  ~BracedRangeExpr  size=4

/* (anonymous namespace)::itanium_demangle::BracedRangeExpr::~BracedRangeExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::~BracedRangeExpr(BracedRangeExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132754  printLeft  size=164

/* (anonymous namespace)::itanium_demangle::InitListExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::printLeft
          (InitListExpr *this,OutputStream *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) &&
     ((**(code **)(*plVar2 + 0x20))(plVar2,param_1), *(char *)((long)plVar2 + 9) != '\x01')) {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x7b;
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x7d;
  return;
}


// ==== 001327f8  ~InitListExpr  size=4

/* (anonymous namespace)::itanium_demangle::InitListExpr::~InitListExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::~InitListExpr(InitListExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001327fc  printLeft  size=196

/* (anonymous namespace)::itanium_demangle::PointerToMemberConversionExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::printLeft
          (PointerToMemberConversionExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001148fd,&DAT_001148ff);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 001328c0  ~PointerToMemberConversionExpr  size=4

/* (anonymous
   namespace)::itanium_demangle::PointerToMemberConversionExpr::~PointerToMemberConversionExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::
~PointerToMemberConversionExpr(PointerToMemberConversionExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001328c4  printLeft  size=128

/* (anonymous namespace)::itanium_demangle::PostfixExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::printLeft
          (PostfixExpr *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  long *plVar2;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar2 = *(long **)(this + 0x10);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  OutputStream::operator+=(pOVar1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  return;
}


// ==== 00132944  ~PostfixExpr  size=4

/* (anonymous namespace)::itanium_demangle::PostfixExpr::~PostfixExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::~PostfixExpr(PostfixExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132948  printLeft  size=340

/* (anonymous namespace)::itanium_demangle::NewExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::printLeft(NewExpr *this,OutputStream *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (this[0x38] != (NewExpr)0x0) {
    OutputStream::operator+=(param_1,"::operator ","");
  }
  OutputStream::operator+=(param_1,&DAT_00113ff1,&DAT_00113ff4);
  if (this[0x39] != (NewExpr)0x0) {
    OutputStream::operator+=(param_1,&DAT_001156b7,&DAT_001156b9);
  }
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
  if (*(long *)(this + 0x18) != 0) {
    OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
    NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
    OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  }
  plVar2 = *(long **)(this + 0x20);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  if (*(long *)(this + 0x30) != 0) {
    OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
    NodeArray::printWithComma((NodeArray *)(this + 0x28),param_1);
    OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
    return;
  }
  return;
}


// ==== 00132a9c  ~NewExpr  size=4

/* (anonymous namespace)::itanium_demangle::NewExpr::~NewExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::NewExpr::~NewExpr(NewExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132aa0  printLeft  size=108

/* (anonymous namespace)::itanium_demangle::EnclosingExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::printLeft
          (EnclosingExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  plVar1 = *(long **)(this + 0x20);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x28),*(undefined8 *)(this + 0x30));
  return;
}


// ==== 00132b0c  ~EnclosingExpr  size=4

/* (anonymous namespace)::itanium_demangle::EnclosingExpr::~EnclosingExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::~EnclosingExpr(EnclosingExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132b10  printLeft  size=272

/* (anonymous namespace)::itanium_demangle::ConditionalExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::printLeft
          (ConditionalExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00113e36,&DAT_00113e3b);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001141eb,&DAT_001141f0);
  plVar1 = *(long **)(this + 0x20);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 00132c20  ~ConditionalExpr  size=4

/* (anonymous namespace)::itanium_demangle::ConditionalExpr::~ConditionalExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::~ConditionalExpr(ConditionalExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132c24  printLeft  size=268

/* (anonymous namespace)::itanium_demangle::SubobjectExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::printLeft
          (SubobjectExpr *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  char *pcVar2;
  char *pcVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x18);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00113f25,&DAT_00113f27);
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  OutputStream::operator+=(param_1," at offset ","");
  pcVar2 = *(char **)(this + 0x20);
  pcVar3 = *(char **)(this + 0x28);
  if (pcVar2 == pcVar3) {
    pcVar2 = "0";
    pcVar3 = "";
  }
  else if (*pcVar2 == 'n') {
    OutputStream::operator+=(param_1,&DAT_001140a2,&DAT_001140a3);
    pcVar2 = *(char **)(this + 0x20);
    pcVar3 = *(char **)(this + 0x28);
    if (pcVar3 != pcVar2) {
      pcVar2 = pcVar2 + 1;
    }
  }
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,pcVar2,pcVar3);
  OutputStream::operator+=(pOVar1,&DAT_001148ec,&DAT_001148ed);
  return;
}


// ==== 00132d30  ~SubobjectExpr  size=4

/* (anonymous namespace)::itanium_demangle::SubobjectExpr::~SubobjectExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::~SubobjectExpr(SubobjectExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132d34  printLeft  size=116

/* (anonymous namespace)::itanium_demangle::SizeofParamPackExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::printLeft
          (SizeofParamPackExpr *this,OutputStream *param_1)

{
  undefined **local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  OutputStream::operator+=(param_1,&DAT_001142e5,&DAT_001142ef);
  local_28 = *(undefined8 *)(this + 0x10);
  local_30 = 0x1010122;
  local_38 = &PTR_hasRHSComponentSlow_0013e6b8;
  ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_38,param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 00132da8  ~SizeofParamPackExpr  size=4

/* (anonymous namespace)::itanium_demangle::SizeofParamPackExpr::~SizeofParamPackExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::~SizeofParamPackExpr
          (SizeofParamPackExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132dac  printLeft  size=8

/* (anonymous namespace)::itanium_demangle::NodeArrayNode::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::printLeft
          (NodeArrayNode *this,OutputStream *param_1)

{
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  return;
}


// ==== 00132db4  ~NodeArrayNode  size=4

/* (anonymous namespace)::itanium_demangle::NodeArrayNode::~NodeArrayNode() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::~NodeArrayNode(NodeArrayNode *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132db8  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::ThrowExpr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ThrowExpr::printLeft(ThrowExpr *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"throw ","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00132e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00132e28  ~ThrowExpr  size=4

/* (anonymous namespace)::itanium_demangle::ThrowExpr::~ThrowExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::ThrowExpr::~ThrowExpr(ThrowExpr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132e2c  printLeft  size=136

/* (anonymous namespace)::itanium_demangle::ExpandedSpecialSubstitution::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::printLeft
          (ExpandedSpecialSubstitution *this,OutputStream *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = "std::allocator";
  pcVar1 = "";
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    break;
  case 1:
    pcVar2 = "std::basic_string";
    pcVar1 = "";
    break;
  case 2:
    pcVar2 = "std::basic_string<char, std::char_traits<char>, std::allocator<char> >";
    pcVar1 = "";
    break;
  case 3:
    pcVar2 = "std::basic_istream<char, std::char_traits<char> >";
    goto LAB_00132e94;
  case 4:
    pcVar2 = "std::basic_ostream<char, std::char_traits<char> >";
LAB_00132e94:
    pcVar1 = pcVar2 + 0x31;
    break;
  case 5:
    pcVar2 = "std::basic_iostream<char, std::char_traits<char> >";
    pcVar1 = "";
    break;
  default:
    return;
  }
  OutputStream::operator+=(param_1,pcVar2,pcVar1);
  return;
}


// ==== 00132eb4  getBaseName  size=40

/* (anonymous namespace)::itanium_demangle::ExpandedSpecialSubstitution::getBaseName() const */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::getBaseName
          (ExpandedSpecialSubstitution *this)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = &DAT_00116b8c + *(int *)(&DAT_00116b8c + (long)*(int *)(this + 0xc) * 4);
  auVar1._0_8_ = &DAT_00116ba4 + *(int *)(&DAT_00116ba4 + (long)*(int *)(this + 0xc) * 4);
  return auVar1;
}


// ==== 00132edc  ~ExpandedSpecialSubstitution  size=4

/* (anonymous
   namespace)::itanium_demangle::ExpandedSpecialSubstitution::~ExpandedSpecialSubstitution() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::~ExpandedSpecialSubstitution
          (ExpandedSpecialSubstitution *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132ee0  printLeft  size=92

/* (anonymous namespace)::itanium_demangle::CtorDtorName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::printLeft
          (CtorDtorName *this,OutputStream *param_1)

{
  undefined1 auVar1 [16];
  
  if (this[0x18] != (CtorDtorName)0x0) {
    OutputStream::operator+=(param_1,&DAT_001152ea,&DAT_001152eb);
  }
  auVar1 = (**(code **)(**(long **)(this + 0x10) + 0x30))();
  OutputStream::operator+=(param_1,auVar1._0_8_,auVar1._8_8_);
  return;
}


// ==== 00132f3c  ~CtorDtorName  size=4

/* (anonymous namespace)::itanium_demangle::CtorDtorName::~CtorDtorName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::~CtorDtorName(CtorDtorName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132f40  parseBareSourceName  size=92

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseBareSourceName() */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseBareSourceName
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  ulong local_18;
  
  local_18 = 0;
  uVar1 = parsePositiveInteger(this,&local_18);
  lVar3 = 0;
  lVar2 = 0;
  if ((uVar1 & 1) == 0) {
    lVar2 = *(long *)this;
    if ((ulong)(*(long *)(this + 8) - lVar2) < local_18) {
      lVar3 = 0;
      lVar2 = 0;
    }
    else {
      lVar3 = lVar2 + local_18;
      *(long *)this = lVar3;
    }
  }
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = lVar2;
  return auVar4;
}


// ==== 00132f9c  printLeft  size=84

/* (anonymous namespace)::itanium_demangle::AbiTagAttr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::printLeft
          (AbiTagAttr *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_001141f1,&DAT_001141f6);
  pOVar1 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  OutputStream::operator+=(pOVar1,&DAT_001146a3,&DAT_001146a4);
  return;
}


// ==== 00132ff0  ~AbiTagAttr  size=4

/* (anonymous namespace)::itanium_demangle::AbiTagAttr::~AbiTagAttr() */

void __thiscall (anonymous_namespace)::itanium_demangle::AbiTagAttr::~AbiTagAttr(AbiTagAttr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00132ff4  printLeft  size=104

/* (anonymous namespace)::itanium_demangle::StructuredBindingName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::printLeft
          (StructuredBindingName *this,OutputStream *param_1)

{
  long lVar1;
  
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5b;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5d;
  return;
}


// ==== 0013305c  ~StructuredBindingName  size=4

/* (anonymous namespace)::itanium_demangle::StructuredBindingName::~StructuredBindingName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::~StructuredBindingName
          (StructuredBindingName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133060  parse_discriminator  size=168

/* (anonymous namespace)::itanium_demangle::parse_discriminator(char const*, char const*) */

byte * (anonymous_namespace)::itanium_demangle::parse_discriminator(char *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_1 != param_2) {
    if ((byte)*param_1 == 0x5f) {
      if (param_1 + 1 != param_2) {
        uVar2 = (uint)(byte)param_1[1];
        if (uVar2 - 0x30 < 10) {
          return (byte *)(param_1 + 2);
        }
        if (uVar2 == 0x5f) {
          for (pbVar3 = (byte *)(param_1 + 2); pbVar3 != (byte *)param_2; pbVar3 = pbVar3 + 1) {
            if (9 < *pbVar3 - 0x30) {
              if (*pbVar3 == 0x5f) {
                param_1 = (char *)(pbVar3 + 1);
              }
              return (byte *)param_1;
            }
          }
        }
      }
    }
    else if ((byte)*param_1 - 0x30 < 10) {
      pbVar3 = (byte *)(param_1 + 1);
      do {
        if (pbVar3 == (byte *)param_2) {
          return (byte *)param_2;
        }
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 - 0x30 < 10);
    }
  }
  return (byte *)param_1;
}


// ==== 00133108  printLeft  size=164

/* (anonymous namespace)::itanium_demangle::LocalName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::LocalName::printLeft(LocalName *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_00114b17,&DAT_00114b19);
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001331a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001331ac  ~LocalName  size=4

/* (anonymous namespace)::itanium_demangle::LocalName::~LocalName() */

void __thiscall (anonymous_namespace)::itanium_demangle::LocalName::~LocalName(LocalName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001331b0  printLeft  size=136

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::printLeft
          (SpecialSubstitution *this,OutputStream *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = "std::allocator";
  pcVar1 = "";
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    break;
  case 1:
    pcVar2 = "std::basic_string";
    pcVar1 = "";
    break;
  case 2:
    pcVar2 = "std::string";
    pcVar1 = "";
    break;
  case 3:
    pcVar2 = "std::istream";
    goto LAB_00133218;
  case 4:
    pcVar2 = "std::ostream";
LAB_00133218:
    pcVar1 = pcVar2 + 0xc;
    break;
  case 5:
    pcVar2 = "std::iostream";
    pcVar1 = "";
    break;
  default:
    return;
  }
  OutputStream::operator+=(param_1,pcVar2,pcVar1);
  return;
}


// ==== 00133238  getBaseName  size=40

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::getBaseName() const */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::getBaseName(SpecialSubstitution *this)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = &DAT_00116bbc + *(int *)(&DAT_00116bbc + (long)*(int *)(this + 0xc) * 4);
  auVar1._0_8_ = &DAT_00116bd4 + *(int *)(&DAT_00116bd4 + (long)*(int *)(this + 0xc) * 4);
  return auVar1;
}


// ==== 00133260  ~SpecialSubstitution  size=4

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::~SpecialSubstitution() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::~SpecialSubstitution
          (SpecialSubstitution *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133264  hasRHSComponentSlow  size=96

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasRHSComponentSlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar4 = *(undefined8 *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < *(ulong *)(this + 0x18)) {
    puVar2 = *(undefined8 **)(*(long *)(this + 0x10) + uVar3 * 8);
    cVar1 = *(char *)((long)puVar2 + 9);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001332ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)*puVar2)();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 001332c4  hasArraySlow  size=96

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasArraySlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasArraySlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar4 = *(undefined8 *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < *(ulong *)(this + 0x18)) {
    plVar2 = *(long **)(*(long *)(this + 0x10) + uVar3 * 8);
    cVar1 = *(char *)((long)plVar2 + 10);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0013330c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 8))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 00133324  hasFunctionSlow  size=96

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasFunctionSlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar4 = *(undefined8 *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < *(ulong *)(this + 0x18)) {
    plVar2 = *(long **)(*(long *)(this + 0x10) + uVar3 * 8);
    cVar1 = *(char *)((long)plVar2 + 0xb);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0013336c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x10))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 00133384  getSyntaxNode  size=68

/* (anonymous namespace)::itanium_demangle::ParameterPack::getSyntaxNode((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::getSyntaxNode
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar2 = *(undefined8 *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < *(ulong *)(this + 0x18)) {
                    /* WARNING: Could not recover jumptable at 0x001333c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x18))();
    return;
  }
  return;
}


// ==== 001333c8  printLeft  size=68

/* (anonymous namespace)::itanium_demangle::ParameterPack::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::printLeft
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar2 = *(undefined8 *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < *(ulong *)(this + 0x18)) {
                    /* WARNING: Could not recover jumptable at 0x00133404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x20))();
    return;
  }
  return;
}


// ==== 0013340c  printRight  size=68

/* (anonymous namespace)::itanium_demangle::ParameterPack::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::printRight
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar2 = *(undefined8 *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)uVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < *(ulong *)(this + 0x18)) {
                    /* WARNING: Could not recover jumptable at 0x00133448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x28))();
    return;
  }
  return;
}


// ==== 00133450  ~ParameterPack  size=4

/* (anonymous namespace)::itanium_demangle::ParameterPack::~ParameterPack() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::~ParameterPack(ParameterPack *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133454  printLeft  size=124

/* (anonymous namespace)::itanium_demangle::TemplateArgs::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::printLeft
          (TemplateArgs *this,OutputStream *param_1)

{
  OutputStream::operator+=(param_1,&DAT_001139d4,&DAT_001139d5);
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  if ((*(long *)(param_1 + 8) != 0) &&
     (*(char *)(*(long *)(param_1 + 8) + *(long *)param_1 + -1) == '>')) {
    OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
  }
  OutputStream::operator+=(param_1,&DAT_001148ec,&DAT_001148ed);
  return;
}


// ==== 001334d0  ~TemplateArgs  size=4

/* (anonymous namespace)::itanium_demangle::TemplateArgs::~TemplateArgs() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::~TemplateArgs(TemplateArgs *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001334d4  printLeft  size=144

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::printLeft
          (NameWithTemplateArgs *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00133564  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::getBaseName
          (NameWithTemplateArgs *this)

{
                    /* WARNING: Could not recover jumptable at 0x00133570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 00133574  ~NameWithTemplateArgs  size=4

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::~NameWithTemplateArgs() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::~NameWithTemplateArgs
          (NameWithTemplateArgs *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133578  printLeft  size=112

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::printLeft
          (StdQualifiedName *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,&DAT_00115762,&DAT_00115767);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001335e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001335e8  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::getBaseName(StdQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x001335f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 001335f8  ~StdQualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::~StdQualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::~StdQualifiedName(StdQualifiedName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001335fc  printLeft  size=8

/* (anonymous namespace)::itanium_demangle::TemplateArgumentPack::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::printLeft
          (TemplateArgumentPack *this,OutputStream *param_1)

{
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  return;
}


// ==== 00133604  ~TemplateArgumentPack  size=4

/* (anonymous namespace)::itanium_demangle::TemplateArgumentPack::~TemplateArgumentPack() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::~TemplateArgumentPack
          (TemplateArgumentPack *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133608  printLeft  size=92

/* (anonymous namespace)::itanium_demangle::EnableIfAttr::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::printLeft
          (EnableIfAttr *this,OutputStream *param_1)

{
  long lVar1;
  
  OutputStream::operator+=(param_1," [enable_if:","");
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x5d;
  return;
}


// ==== 00133664  ~EnableIfAttr  size=4

/* (anonymous namespace)::itanium_demangle::EnableIfAttr::~EnableIfAttr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::~EnableIfAttr(EnableIfAttr *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133668  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionEncoding::hasRHSComponentSlow
          (OutputStream *param_1)

{
  return 1;
}


// ==== 00133670  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionEncoding::hasFunctionSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00133678  printLeft  size=176

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::printLeft
          (FunctionEncoding *this,OutputStream *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
    puVar2 = *(undefined8 **)(this + 0x10);
    if ((*(char *)((long)puVar2 + 9) != '\0') &&
       ((*(char *)((long)puVar2 + 9) != '\x02' ||
        (uVar3 = (**(code **)*puVar2)(puVar2,param_1), (uVar3 & 1) == 0)))) {
      OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
    }
  }
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 00133728  printRight  size=324

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::printRight
          (FunctionEncoding *this,OutputStream *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  NodeArray::printWithComma((NodeArray *)(this + 0x20),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  uVar1 = *(uint *)(this + 0x38);
  if ((uVar1 & 1) != 0) {
    OutputStream::operator+=(param_1," const","");
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    OutputStream::operator+=(param_1," volatile","");
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    OutputStream::operator+=(param_1," restrict","");
  }
  if (this[0x3c] == (FunctionEncoding)0x1) {
    puVar3 = &DAT_00114e0a;
    puVar4 = &DAT_00114e0c;
  }
  else {
    if (this[0x3c] != (FunctionEncoding)0x2) goto LAB_0013381c;
    puVar3 = &DAT_00114a42;
    puVar4 = &DAT_00114a45;
  }
  OutputStream::operator+=(param_1,puVar3,puVar4);
LAB_0013381c:
  plVar2 = *(long **)(this + 0x30);
  if ((plVar2 != (long *)0x0) &&
     ((**(code **)(*plVar2 + 0x20))(plVar2,param_1), *(char *)((long)plVar2 + 9) != '\x01')) {
                    /* WARNING: Could not recover jumptable at 0x00133868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
    return;
  }
  return;
}


// ==== 0013386c  ~FunctionEncoding  size=4

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::~FunctionEncoding() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::~FunctionEncoding(FunctionEncoding *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00133870  printLeft  size=120

/* (anonymous namespace)::itanium_demangle::DotSuffix::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DotSuffix::printLeft(DotSuffix *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x10);
  (**(code **)(*plVar2 + 0x20))(plVar2);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00114816,&DAT_00114818);
  pOVar1 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  OutputStream::operator+=(pOVar1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 001338e8  ~DotSuffix  size=4

/* (anonymous namespace)::itanium_demangle::DotSuffix::~DotSuffix() */

void __thiscall (anonymous_namespace)::itanium_demangle::DotSuffix::~DotSuffix(DotSuffix *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001338ec  parseFunctionType  size=980

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseFunctionType() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseFunctionType(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  Node *pNVar8;
  long lVar9;
  long lVar10;
  undefined1 uVar11;
  undefined1 auVar12 [16];
  Node *local_58;
  
  uVar2 = parseCVQualifiers(this);
  lVar7 = *(long *)this;
  pcVar4 = *(char **)(this + 8);
  if ((ulong)((long)pcVar4 - lVar7) < 2) {
LAB_00133920:
    pNVar8 = (Node *)0x0;
  }
  else {
    lVar9 = 0;
    do {
      if ((&DAT_001146c4)[lVar9] != *(char *)(lVar7 + lVar9)) {
        lVar9 = 0;
        goto LAB_00133acc;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 2);
    *(long *)this = lVar7 + 2;
    pNVar8 = make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[9]>
                       (this,"noexcept");
  }
  goto LAB_0013396c;
  while (lVar9 = lVar9 + 1, lVar9 != 2) {
LAB_00133acc:
    if ((&DAT_001145ab)[lVar9] != *(char *)(lVar7 + lVar9)) {
      lVar9 = 0;
      goto LAB_00133b7c;
    }
  }
  *(long *)this = lVar7 + 2;
  lVar7 = parseExpr();
  if (lVar7 == 0) {
    return (undefined8 *)0x0;
  }
  pcVar4 = *(char **)this;
  if (pcVar4 == *(char **)(this + 8)) {
    return (undefined8 *)0x0;
  }
  if (*pcVar4 != 'E') {
    return (undefined8 *)0x0;
  }
  *(char **)this = pcVar4 + 1;
  pNVar8 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
  *(undefined4 *)(pNVar8 + 8) = 0x1010110;
  *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0013f838;
  *(long *)(pNVar8 + 0x10) = lVar7;
  goto LAB_0013396c;
LAB_00133b7c:
  do {
    if ((&DAT_00113acd)[lVar9] != *(char *)(lVar7 + lVar9)) goto LAB_00133920;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 2);
  pcVar6 = (char *)(lVar7 + 2);
  *(char **)this = pcVar6;
  lVar7 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
  while ((pcVar6 == pcVar4 || (*pcVar6 != 'E'))) {
    local_58 = (Node *)parseType(this);
    if (local_58 == (Node *)0x0) {
      return (undefined8 *)0x0;
    }
    PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
              ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)(this + 0x10),
               &local_58);
    pcVar4 = *(char **)(this + 8);
    pcVar6 = *(char **)this;
  }
  *(char **)this = pcVar6 + 1;
  auVar12 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                      (this,(Node **)(*(long *)(this + 0x10) + lVar7 * 8),*(Node ***)(this + 0x18));
  *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar7 * 8;
  pNVar8 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  *(undefined4 *)(pNVar8 + 8) = 0x1010111;
  *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0013f8a8;
  *(undefined1 (*) [16])(pNVar8 + 0x10) = auVar12;
LAB_0013396c:
  pcVar4 = *(char **)this;
  pcVar6 = *(char **)(this + 8);
  if (1 < (ulong)((long)pcVar6 - (long)pcVar4)) {
    lVar7 = 0;
    do {
      if ((&DAT_00114c60)[lVar7] != pcVar4[lVar7]) goto LAB_001339ac;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 2);
    pcVar4 = pcVar4 + 2;
    *(char **)this = pcVar4;
  }
LAB_001339ac:
  if ((pcVar4 == pcVar6) || (*pcVar4 != 'F')) {
    return (undefined8 *)0x0;
  }
  pcVar1 = pcVar4 + 1;
  *(char **)this = pcVar1;
  if ((pcVar1 != pcVar6) && (*pcVar1 == 'Y')) {
    *(char **)this = pcVar4 + 2;
  }
  lVar7 = parseType(this);
  if (lVar7 == 0) {
    return (undefined8 *)0x0;
  }
  lVar9 = 2;
  lVar10 = *(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3;
  do {
    while( true ) {
      pcVar4 = *(char **)this;
      if (pcVar4 != *(char **)(this + 8)) break;
LAB_00133a38:
      if (1 < (ulong)((long)*(char **)(this + 8) - (long)pcVar4)) {
        lVar5 = 0;
        while ((&DAT_00114b8d)[lVar5] == pcVar4[lVar5]) {
          lVar5 = lVar5 + 1;
          if (lVar5 == 2) {
            uVar11 = 1;
            goto LAB_00133bf0;
          }
        }
        lVar5 = 0;
        while ((&DAT_00115772)[lVar5] == pcVar4[lVar5]) {
          lVar5 = lVar5 + 1;
          if (lVar5 == 2) {
            lVar9 = 2;
            uVar11 = 2;
            goto LAB_00133bf0;
          }
        }
      }
      local_58 = (Node *)parseType(this);
      if (local_58 == (Node *)0x0) {
        return (undefined8 *)0x0;
      }
      PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul>::push_back
                ((PODSmallVector<(anonymous_namespace)::itanium_demangle::Node*,32ul> *)
                 (this + 0x10),&local_58);
    }
    if (*pcVar4 != 'v') {
      if (*pcVar4 == 'E') {
        uVar11 = 0;
        lVar9 = 1;
LAB_00133bf0:
        *(char **)this = pcVar4 + lVar9;
        auVar12 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar10 * 8),
                             *(Node ***)(this + 0x18));
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar10 * 8;
        puVar3 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x38);
        puVar3[2] = lVar7;
        *(undefined1 (*) [16])(puVar3 + 3) = auVar12;
        *(undefined4 *)(puVar3 + 5) = uVar2;
        *(undefined1 *)((long)puVar3 + 0x2c) = uVar11;
        *(undefined4 *)(puVar3 + 1) = 0x1000f;
        *puVar3 = &PTR_hasRHSComponentSlow_0013f918;
        puVar3[6] = pNVar8;
        return puVar3;
      }
      goto LAB_00133a38;
    }
    *(char **)this = pcVar4 + 1;
  } while( true );
}


// ==== 00133cc0  parseQualifiedType  size=420

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseQualifiedType() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseQualifiedType
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  pcVar1 = *(char **)this;
  if ((pcVar1 == *(char **)(this + 8)) || (*pcVar1 != 'U')) {
    iVar6 = parseCVQualifiers(this);
    puVar8 = (undefined8 *)parseType(this);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (iVar6 == 0) {
      return puVar8;
    }
    puVar9 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x18);
    uVar5 = *(undefined2 *)((long)puVar8 + 9);
    uVar4 = *(undefined1 *)((long)puVar8 + 0xb);
    puVar9[2] = puVar8;
    *(int *)((long)puVar9 + 0xc) = iVar6;
    *(undefined1 *)(puVar9 + 1) = 3;
    *puVar9 = &PTR_hasRHSComponentSlow_0013fa68;
    *(undefined2 *)((long)puVar9 + 9) = uVar5;
    *(undefined1 *)((long)puVar9 + 0xb) = uVar4;
    return puVar9;
  }
  *(char **)this = pcVar1 + 1;
  auVar12 = parseBareSourceName(this);
  lVar11 = auVar12._8_8_;
  lVar10 = auVar12._0_8_;
  if (lVar10 != lVar11) {
    if ((ulong)(lVar11 - lVar10) < 9) {
LAB_00133d14:
      lVar7 = parseQualifiedType(this);
      if (lVar7 != 0) {
        puVar8 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar8[2] = lVar7;
        puVar8[3] = lVar10;
        *(undefined4 *)(puVar8 + 1) = 0x1010102;
        *puVar8 = &PTR_hasRHSComponentSlow_0013f9f8;
        puVar8[4] = lVar11;
        return puVar8;
      }
    }
    else {
      lVar7 = 0;
      do {
        if ("objcproto"[lVar7] != *(char *)(lVar10 + lVar7)) goto LAB_00133d14;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 9);
      uVar2 = *(undefined8 *)this;
      uVar3 = *(undefined8 *)(this + 8);
      *(long *)this = lVar10 + 9;
      *(long *)(this + 8) = lVar11;
      auVar12 = parseBareSourceName(this);
      *(undefined8 *)this = uVar2;
      *(undefined8 *)(this + 8) = uVar3;
      if ((auVar12._0_8_ != auVar12._8_8_) && (lVar10 = parseQualifiedType(this), lVar10 != 0)) {
        puVar8 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
        puVar8[2] = lVar10;
        puVar8[3] = auVar12._0_8_;
        *(undefined4 *)(puVar8 + 1) = 0x101010a;
        *puVar8 = &PTR_hasRHSComponentSlow_0013f988;
        puVar8[4] = auVar12._8_8_;
        return puVar8;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 00133e64  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[14]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [14]>(char const (&) [14]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[14]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00133eb8  make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[9]>  size=84

/* (anonymous namespace)::itanium_demangle::Node* (anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::make<(anonymous namespace)::itanium_demangle::NameType, char const
   (&) [9]>(char const (&) [9]) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::make<(anonymous_namespace)::itanium_demangle::NameType,char_const(&)[9]>
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this,char *param_1)

{
  Node *pNVar1;
  size_t sVar2;
  
  pNVar1 = (Node *)BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
  sVar2 = strlen(param_1);
  *(undefined4 *)(pNVar1 + 8) = 0x1010107;
  *(undefined ***)pNVar1 = &PTR_hasRHSComponentSlow_0013ddf8;
  *(char **)(pNVar1 + 0x10) = param_1;
  *(char **)(pNVar1 + 0x18) = param_1 + sVar2;
  return pNVar1;
}


// ==== 00133f0c  parseVectorType  size=544

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseVectorType() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseVectorType(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *this)

{
  byte *pbVar1;
  BumpPointerAllocator *this_00;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  lVar7 = *(long *)this;
  if (1 < (ulong)((long)*(byte **)(this + 8) - lVar7)) {
    lVar8 = 0;
    do {
      if ((&DAT_00115225)[lVar8] != *(char *)(lVar7 + lVar8)) {
        return (undefined8 *)0x0;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 2);
    pbVar1 = (byte *)(lVar7 + 2);
    *(byte **)this = pbVar1;
    if ((*(byte **)(this + 8) != pbVar1) && (bVar4 = *pbVar1, 0x30 < bVar4)) {
      if (bVar4 < 0x3a) {
        auVar9 = parseNumber(this,false);
        this_00 = (BumpPointerAllocator *)(this + 0x330);
        puVar5 = (undefined8 *)BumpPointerAllocator::allocate(this_00,0x20);
        *(undefined1 (*) [16])(puVar5 + 2) = auVar9;
        *(undefined4 *)(puVar5 + 1) = 0x1010107;
        *puVar5 = &PTR_hasRHSComponentSlow_0013ddf8;
        pcVar3 = *(char **)this;
        if (pcVar3 == *(char **)(this + 8)) {
          return (undefined8 *)0x0;
        }
        if (*pcVar3 != '_') {
          return (undefined8 *)0x0;
        }
        pcVar2 = pcVar3 + 1;
        *(char **)this = pcVar2;
        if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'p')) {
          *(char **)this = pcVar3 + 2;
          puVar6 = (undefined8 *)BumpPointerAllocator::allocate(this_00,0x18);
          *(undefined4 *)(puVar6 + 1) = 0x101011a;
          *puVar6 = &PTR_hasRHSComponentSlow_0013fad8;
          puVar6[2] = puVar5;
          return puVar6;
        }
        lVar7 = parseType(this);
        if (lVar7 != 0) {
          puVar6 = (undefined8 *)BumpPointerAllocator::allocate(this_00,0x20);
          *(undefined4 *)(puVar6 + 1) = 0x1010119;
          *puVar6 = &PTR_hasRHSComponentSlow_0013fb48;
          puVar6[2] = lVar7;
          puVar6[3] = puVar5;
          return puVar6;
        }
        return (undefined8 *)0x0;
      }
      if (bVar4 == 0x5f) {
        *(long *)this = lVar7 + 3;
        lVar7 = parseType(this);
        if (lVar7 != 0) {
          puVar5 = (undefined8 *)
                   BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
          *(undefined4 *)(puVar5 + 1) = 0x1010119;
          *puVar5 = &PTR_hasRHSComponentSlow_0013fb48;
          puVar5[2] = lVar7;
          puVar5[3] = 0;
          return puVar5;
        }
        return (undefined8 *)0x0;
      }
    }
    lVar7 = parseExpr();
    if (lVar7 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar3 = *(char **)this;
    if ((pcVar3 != *(char **)(this + 8)) && (*pcVar3 == '_')) {
      *(char **)this = pcVar3 + 1;
      lVar8 = parseType(this);
      if (lVar8 != 0) {
        puVar5 = (undefined8 *)
                 BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x20);
        *(undefined4 *)(puVar5 + 1) = 0x1010119;
        *puVar5 = &PTR_hasRHSComponentSlow_0013fb48;
        puVar5[2] = lVar8;
        puVar5[3] = lVar7;
        return puVar5;
      }
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}


// ==== 0013412c  parseClassEnumType  size=312

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseClassEnumType() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseClassEnumType
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  
  lVar1 = *(long *)this;
  if ((ulong)(*(long *)(this + 8) - lVar1) < 2) {
LAB_0013414c:
    pcVar6 = (char *)0x0;
    pcVar5 = (char *)0x0;
    goto LAB_00134204;
  }
  lVar4 = 0;
  pcVar5 = "struct";
  do {
    if ((&DAT_00115390)[lVar4] != *(char *)(lVar1 + lVar4)) {
      lVar4 = 0;
      pcVar5 = "union";
      goto LAB_001341a4;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 2);
  pcVar6 = "";
  goto LAB_001341fc;
  while (lVar4 = lVar4 + 1, lVar4 != 2) {
LAB_001341a4:
    if ((&DAT_00114ebc)[lVar4] != *(char *)(lVar1 + lVar4)) {
      lVar4 = 0;
      pcVar5 = "enum";
      goto LAB_001341dc;
    }
  }
  pcVar6 = "";
  goto LAB_001341fc;
  while (lVar4 = lVar4 + 1, lVar4 != 2) {
LAB_001341dc:
    if ((&DAT_00114c63)[lVar4] != *(char *)(lVar1 + lVar4)) goto LAB_0013414c;
  }
  pcVar6 = "";
LAB_001341fc:
  *(long *)this = lVar1 + 2;
LAB_00134204:
  puVar2 = (undefined8 *)parseName(this,(NameState *)0x0);
  puVar3 = puVar2;
  if ((puVar2 != (undefined8 *)0x0) && (pcVar5 != pcVar6)) {
    puVar3 = (undefined8 *)
             BumpPointerAllocator::allocate((BumpPointerAllocator *)(this + 0x330),0x28);
    puVar3[4] = puVar2;
    puVar3[2] = pcVar5;
    puVar3[3] = pcVar6;
    *(undefined4 *)(puVar3 + 1) = 0x1010106;
    *puVar3 = &PTR_hasRHSComponentSlow_0013fc98;
  }
  return puVar3;
}


// ==== 00134264  printLeft  size=120

/* (anonymous namespace)::itanium_demangle::NoexceptSpec::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::printLeft
          (NoexceptSpec *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"noexcept(","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  return;
}


// ==== 001342dc  ~NoexceptSpec  size=4

/* (anonymous namespace)::itanium_demangle::NoexceptSpec::~NoexceptSpec() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::~NoexceptSpec(NoexceptSpec *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001342e0  printLeft  size=92

/* (anonymous namespace)::itanium_demangle::DynamicExceptionSpec::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::printLeft
          (DynamicExceptionSpec *this,OutputStream *param_1)

{
  long lVar1;
  
  OutputStream::operator+=(param_1,&DAT_00115775,&DAT_0011577b);
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x29;
  return;
}


// ==== 0013433c  ~DynamicExceptionSpec  size=4

/* (anonymous namespace)::itanium_demangle::DynamicExceptionSpec::~DynamicExceptionSpec() */

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::~DynamicExceptionSpec
          (DynamicExceptionSpec *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134340  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionType::hasRHSComponentSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00134348  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionType::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionType::hasFunctionSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00134350  printLeft  size=48

/* (anonymous namespace)::itanium_demangle::FunctionType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::printLeft
          (FunctionType *this,OutputStream *param_1)

{
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
  return;
}


// ==== 00134380  printRight  size=356

/* (anonymous namespace)::itanium_demangle::FunctionType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::printRight
          (FunctionType *this,OutputStream *param_1)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512b);
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    OutputStream::operator+=(param_1," const","");
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    OutputStream::operator+=(param_1," volatile","");
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    OutputStream::operator+=(param_1," restrict","");
  }
  if (this[0x2c] == (FunctionType)0x1) {
    puVar3 = &DAT_00114e0a;
    puVar4 = &DAT_00114e0c;
  }
  else {
    if (this[0x2c] != (FunctionType)0x2) goto LAB_00134470;
    puVar3 = &DAT_00114a42;
    puVar4 = &DAT_00114a45;
  }
  OutputStream::operator+=(param_1,puVar3,puVar4);
LAB_00134470:
  if (*(long *)(this + 0x30) != 0) {
    OutputStream::grow(param_1,1);
    lVar1 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1 + 1;
    *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
    plVar5 = *(long **)(this + 0x30);
    (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
    if (*(char *)((long)plVar5 + 9) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x001344e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
      return;
    }
  }
  return;
}


// ==== 001344e4  ~FunctionType  size=4

/* (anonymous namespace)::itanium_demangle::FunctionType::~FunctionType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::~FunctionType(FunctionType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001344e8  printLeft  size=120

/* (anonymous namespace)::itanium_demangle::ObjCProtoName::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::printLeft
          (ObjCProtoName *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x10);
  (**(code **)(*plVar2 + 0x20))(plVar2);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_001139d4,&DAT_001139d5);
  pOVar1 = (OutputStream *)
           OutputStream::operator+=
                     (pOVar1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  OutputStream::operator+=(pOVar1,&DAT_001148ec,&DAT_001148ed);
  return;
}


// ==== 00134560  ~ObjCProtoName  size=4

/* (anonymous namespace)::itanium_demangle::ObjCProtoName::~ObjCProtoName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::~ObjCProtoName(ObjCProtoName *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134564  printLeft  size=104

/* (anonymous namespace)::itanium_demangle::VendorExtQualType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::printLeft
          (VendorExtQualType *this,OutputStream *param_1)

{
  OutputStream *pOVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x10);
  (**(code **)(*plVar2 + 0x20))(plVar2);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  pOVar1 = (OutputStream *)OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
  OutputStream::operator+=(pOVar1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  return;
}


// ==== 001345cc  ~VendorExtQualType  size=4

/* (anonymous namespace)::itanium_demangle::VendorExtQualType::~VendorExtQualType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::~VendorExtQualType
          (VendorExtQualType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001345d0  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasRHSComponentSlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001345e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001345f8  hasArraySlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasArraySlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasArraySlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(long **)(param_1 + 0x10) + 10);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00134610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 8))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00134620  hasFunctionSlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasFunctionSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasFunctionSlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(long **)(param_1 + 0x10) + 0xb);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00134638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00134648  printLeft  size=144

/* (anonymous namespace)::itanium_demangle::QualType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::printLeft(QualType *this,OutputStream *param_1)

{
  uint uVar1;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  uVar1 = *(uint *)(this + 0xc);
  if ((uVar1 & 1) != 0) {
    OutputStream::operator+=(param_1," const","");
    uVar1 = *(uint *)(this + 0xc);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    OutputStream::operator+=(param_1," volatile","");
    uVar1 = *(uint *)(this + 0xc);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    OutputStream::operator+=(param_1," restrict","");
    return;
  }
  return;
}


// ==== 001346d8  printRight  size=16

/* (anonymous namespace)::itanium_demangle::QualType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::QualType::printRight(OutputStream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001346e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return;
}


// ==== 001346e8  ~QualType  size=4

/* (anonymous namespace)::itanium_demangle::QualType::~QualType() */

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::~QualType(QualType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001346ec  printLeft  size=120

/* (anonymous namespace)::itanium_demangle::PixelVectorType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::printLeft
          (PixelVectorType *this,OutputStream *param_1)

{
  long *plVar1;
  
  OutputStream::operator+=(param_1,"pixel vector[","");
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001146a3,&DAT_001146a4);
  return;
}


// ==== 00134764  ~PixelVectorType  size=4

/* (anonymous namespace)::itanium_demangle::PixelVectorType::~PixelVectorType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::~PixelVectorType(PixelVectorType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134768  printLeft  size=176

/* (anonymous namespace)::itanium_demangle::VectorType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::printLeft
          (VectorType *this,OutputStream *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1," vector[","");
  plVar1 = *(long **)(this + 0x18);
  if ((plVar1 != (long *)0x0) &&
     ((**(code **)(*plVar1 + 0x20))(plVar1,param_1), *(char *)((long)plVar1 + 9) != '\x01')) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001146a3,&DAT_001146a4);
  return;
}


// ==== 00134818  ~VectorType  size=4

/* (anonymous namespace)::itanium_demangle::VectorType::~VectorType() */

void __thiscall (anonymous_namespace)::itanium_demangle::VectorType::~VectorType(VectorType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013481c  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::ArrayType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::ArrayType::hasRHSComponentSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00134824  hasArraySlow  size=8

/* (anonymous namespace)::itanium_demangle::ArrayType::hasArraySlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::ArrayType::hasArraySlow(OutputStream *param_1)

{
  return 1;
}


// ==== 0013482c  printLeft  size=16

/* (anonymous namespace)::itanium_demangle::ArrayType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ArrayType::printLeft(OutputStream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00134838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  return;
}


// ==== 0013483c  printRight  size=192

/* (anonymous namespace)::itanium_demangle::ArrayType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::printRight
          (ArrayType *this,OutputStream *param_1)

{
  long *plVar1;
  
  if ((*(long *)(param_1 + 8) == 0) ||
     (*(char *)(*(long *)(param_1 + 8) + *(long *)param_1 + -1) != ']')) {
    OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
  }
  OutputStream::operator+=(param_1,&DAT_00113d03,&DAT_00113d04);
  plVar1 = *(long **)(this + 0x18);
  if ((plVar1 != (long *)0x0) &&
     ((**(code **)(*plVar1 + 0x20))(plVar1,param_1), *(char *)((long)plVar1 + 9) != '\x01')) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001146a3,&DAT_001146a4);
                    /* WARNING: Could not recover jumptable at 0x001348f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 001348fc  ~ArrayType  size=4

/* (anonymous namespace)::itanium_demangle::ArrayType::~ArrayType() */

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::~ArrayType(ArrayType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134900  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::PointerToMemberType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x18) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00134918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x18))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00134928  printLeft  size=228

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::printLeft
          (PointerToMemberType *this,OutputStream *param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined *puVar3;
  
  (**(code **)(**(long **)(this + 0x18) + 0x20))();
  plVar1 = *(long **)(this + 0x18);
  puVar3 = &DAT_0011512a;
  if (*(char *)((long)plVar1 + 10) != '\0') {
    if (*(char *)((long)plVar1 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      if ((uVar2 & 1) != 0) goto LAB_001349a8;
      plVar1 = *(long **)(this + 0x18);
    }
    puVar3 = &DAT_0011512a;
    if ((*(char *)((long)plVar1 + 0xb) != '\0') &&
       ((*(char *)((long)plVar1 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1), (uVar2 & 1) == 0)))) {
      puVar3 = &DAT_00113f0d;
    }
  }
LAB_001349a8:
  OutputStream::operator+=(param_1,puVar3,puVar3 + 1);
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  OutputStream::operator+=(param_1,&DAT_001140d7,&DAT_001140da);
  return;
}


// ==== 00134a0c  printRight  size=144

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::printRight
          (PointerToMemberType *this,OutputStream *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(this + 0x18);
  if (*(char *)((long)plVar1 + 10) != '\0') {
    if (*(char *)((long)plVar1 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      if ((uVar2 & 1) != 0) goto LAB_00134a6c;
      plVar1 = *(long **)(this + 0x18);
    }
    if ((*(char *)((long)plVar1 + 0xb) != '\0') &&
       ((*(char *)((long)plVar1 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1), (uVar2 & 1) == 0))))
    goto LAB_00134a80;
  }
LAB_00134a6c:
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
LAB_00134a80:
                    /* WARNING: Could not recover jumptable at 0x00134a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),param_1);
  return;
}


// ==== 00134a9c  ~PointerToMemberType  size=4

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::~PointerToMemberType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::~PointerToMemberType
          (PointerToMemberType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134aa0  printLeft  size=140

/* (anonymous namespace)::itanium_demangle::ElaboratedTypeSpefType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::printLeft
          (ElaboratedTypeSpefType *this,OutputStream *param_1)

{
  long lVar1;
  long *plVar2;
  
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  OutputStream::grow(param_1,1);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar1 + 1;
  *(undefined1 *)(*(long *)param_1 + lVar1) = 0x20;
  plVar2 = *(long **)(this + 0x20);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00134b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}


// ==== 00134b2c  ~ElaboratedTypeSpefType  size=4

/* (anonymous namespace)::itanium_demangle::ElaboratedTypeSpefType::~ElaboratedTypeSpefType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::~ElaboratedTypeSpefType
          (ElaboratedTypeSpefType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134b30  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::PointerType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::PointerType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00134b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00134b58  printLeft  size=324

/* (anonymous namespace)::itanium_demangle::PointerType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::printLeft
          (PointerType *this,OutputStream *param_1)

{
  ObjCProtoName *this_00;
  ulong uVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  this_00 = *(ObjCProtoName **)(this + 0x10);
  if (this_00[8] == (ObjCProtoName)0xa) {
    uVar1 = ObjCProtoName::isObjCObject(this_00);
    if ((uVar1 & 1) == 0) {
      this_00 = *(ObjCProtoName **)(this + 0x10);
      goto LAB_00134bb4;
    }
    lVar4 = *(long *)(this + 0x10);
    OutputStream::operator+=(param_1,&DAT_001145ae,&DAT_001145b1);
    puVar6 = *(undefined **)(lVar4 + 0x18);
    puVar3 = *(undefined **)(lVar4 + 0x20);
    puVar5 = &DAT_001148ec;
    puVar7 = &DAT_001148ed;
  }
  else {
LAB_00134bb4:
    (**(code **)(*(long *)this_00 + 0x20))(this_00,param_1);
    plVar2 = *(long **)(this + 0x10);
    if ((*(char *)((long)plVar2 + 10) == '\0') ||
       ((*(char *)((long)plVar2 + 10) == '\x02' &&
        (uVar1 = (**(code **)(*plVar2 + 8))(plVar2,param_1), (uVar1 & 1) != 0)))) {
      OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0e);
    }
    plVar2 = *(long **)(this + 0x10);
    puVar5 = &DAT_001142cb;
    puVar6 = &DAT_0011512a;
    if (*(char *)((long)plVar2 + 10) != '\0') {
      if (*(char *)((long)plVar2 + 10) == '\x02') {
        uVar1 = (**(code **)(*plVar2 + 8))(plVar2,param_1);
        if ((uVar1 & 1) != 0) goto LAB_00134c70;
        plVar2 = *(long **)(this + 0x10);
      }
      puVar7 = &DAT_001142cc;
      if (*(char *)((long)plVar2 + 0xb) != '\0') {
        if (*(char *)((long)plVar2 + 0xb) != '\x02') goto LAB_00134c80;
        uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1);
        puVar7 = &DAT_001142cc;
        if ((uVar1 & 1) == 0) goto LAB_00134c80;
      }
    }
LAB_00134c70:
    puVar7 = &DAT_001142cc;
    puVar3 = &DAT_0011512b;
  }
  OutputStream::operator+=(param_1,puVar6,puVar3);
LAB_00134c80:
  OutputStream::operator+=(param_1,puVar5,puVar7);
  return;
}


// ==== 00134c9c  printRight  size=180

/* (anonymous namespace)::itanium_demangle::PointerType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::printRight
          (PointerType *this,OutputStream *param_1)

{
  ObjCProtoName *this_00;
  ulong uVar1;
  
  this_00 = *(ObjCProtoName **)(this + 0x10);
  if (this_00[8] == (ObjCProtoName)0xa) {
    uVar1 = ObjCProtoName::isObjCObject(this_00);
    if ((uVar1 & 1) != 0) {
      return;
    }
    this_00 = *(ObjCProtoName **)(this + 0x10);
  }
  if (this_00[10] != (ObjCProtoName)0x0) {
    if (this_00[10] == (ObjCProtoName)0x2) {
      uVar1 = (**(code **)(*(long *)this_00 + 8))(this_00,param_1);
      if ((uVar1 & 1) != 0) goto LAB_00134d20;
      this_00 = *(ObjCProtoName **)(this + 0x10);
    }
    if ((this_00[0xb] != (ObjCProtoName)0x0) &&
       ((this_00[0xb] != (ObjCProtoName)0x2 ||
        (uVar1 = (**(code **)(*(long *)this_00 + 0x10))(this_00,param_1), (uVar1 & 1) == 0))))
    goto LAB_00134d34;
  }
LAB_00134d20:
  OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545f);
LAB_00134d34:
                    /* WARNING: Could not recover jumptable at 0x00134d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 00134d50  ~PointerType  size=4

/* (anonymous namespace)::itanium_demangle::PointerType::~PointerType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::~PointerType(PointerType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00134d54  isObjCObject  size=104

/* (anonymous namespace)::itanium_demangle::ObjCProtoName::isObjCObject() const */

bool __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::isObjCObject(ObjCProtoName *this)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  
  lVar4 = *(long *)(this + 0x10);
  if (*(char *)(lVar4 + 8) == '\a') {
    pcVar3 = *(char **)(lVar4 + 0x10);
    pcVar1 = *(char **)(lVar4 + 0x18);
    if ((long)pcVar1 - (long)pcVar3 == 0xb) {
      if (pcVar3 == pcVar1) {
        return true;
      }
      pcVar5 = "objc_object";
      do {
        bVar2 = *pcVar3 == *pcVar5;
        if (*pcVar3 != *pcVar5) {
          return bVar2;
        }
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (pcVar3 != pcVar1);
      return bVar2;
    }
  }
  return false;
}


// ==== 00134dbc  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::ReferenceType::hasRHSComponentSlow((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::ReferenceType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00134dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00134de4  printLeft  size=332

/* (anonymous namespace)::itanium_demangle::ReferenceType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::printLeft
          (ReferenceType *this,OutputStream *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *extraout_x1;
  
  if (this[0x1c] != (ReferenceType)0x0) {
    return;
  }
  this[0x1c] = (ReferenceType)0x1;
                    /* try { // try from 00134e08 to 00134f0b has its CatchHandler @ 00134f30 */
  iVar2 = collapse(this,param_1);
  (**(code **)(*extraout_x1 + 0x20))(extraout_x1,param_1);
  if (*(char *)((long)extraout_x1 + 10) == '\0') {
LAB_00134e50:
    lVar4 = __strlen_chk(&DAT_00113f0d,2);
    OutputStream::operator+=(param_1,&DAT_00113f0d,&DAT_00113f0d + lVar4);
LAB_00134e74:
    if ((*(char *)((long)extraout_x1 + 10) != '\0') &&
       ((*(char *)((long)extraout_x1 + 10) != '\x02' ||
        (uVar3 = (**(code **)(*extraout_x1 + 8))(extraout_x1,param_1), (uVar3 & 1) == 0))))
    goto LAB_00134e9c;
  }
  else {
    if (*(char *)((long)extraout_x1 + 10) == '\x02') {
      uVar3 = (**(code **)(*extraout_x1 + 8))(extraout_x1,param_1);
      if ((uVar3 & 1) != 0) goto LAB_00134e50;
      goto LAB_00134e74;
    }
LAB_00134e9c:
    if ((*(char *)((long)extraout_x1 + 0xb) != '\0') &&
       ((*(char *)((long)extraout_x1 + 0xb) != '\x02' ||
        (uVar3 = (**(code **)(*extraout_x1 + 0x10))(extraout_x1,param_1), (uVar3 & 1) == 0))))
    goto LAB_00134ee8;
  }
  lVar4 = __strlen_chk(&DAT_0011512a,2);
  OutputStream::operator+=(param_1,&DAT_0011512a,&DAT_0011512a + lVar4);
LAB_00134ee8:
  puVar1 = &DAT_001152e8;
  if (iVar2 != 0) {
    puVar1 = &DAT_001151fa;
  }
  lVar4 = __strlen_chk(puVar1,3);
  OutputStream::operator+=(param_1,puVar1,puVar1 + lVar4);
  this[0x1c] = (ReferenceType)0x0;
  return;
}


// ==== 00134f38  printRight  size=200

/* (anonymous namespace)::itanium_demangle::ReferenceType::printRight((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::printRight
          (ReferenceType *this,OutputStream *param_1)

{
  ulong uVar1;
  long lVar2;
  long *extraout_x1;
  
  if (this[0x1c] == (ReferenceType)0x0) {
    this[0x1c] = (ReferenceType)0x1;
                    /* try { // try from 00134f5c to 00134feb has its CatchHandler @ 00135000 */
    collapse(this,param_1);
    if (((*(char *)((long)extraout_x1 + 10) == '\0') ||
        (((*(char *)((long)extraout_x1 + 10) == '\x02' &&
          (uVar1 = (**(code **)(*extraout_x1 + 8))(extraout_x1,param_1), (uVar1 & 1) != 0)) ||
         (*(char *)((long)extraout_x1 + 0xb) == '\0')))) ||
       ((*(char *)((long)extraout_x1 + 0xb) == '\x02' &&
        (uVar1 = (**(code **)(*extraout_x1 + 0x10))(extraout_x1,param_1), (uVar1 & 1) != 0)))) {
      lVar2 = __strlen_chk(&DAT_0011545e,2);
      OutputStream::operator+=(param_1,&DAT_0011545e,&DAT_0011545e + lVar2);
    }
    (**(code **)(*extraout_x1 + 0x28))(extraout_x1,param_1);
    this[0x1c] = (ReferenceType)0x0;
  }
  return;
}


// ==== 00135008  ~ReferenceType  size=4

/* (anonymous namespace)::itanium_demangle::ReferenceType::~ReferenceType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::~ReferenceType(ReferenceType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 0013500c  collapse  size=104

/* (anonymous namespace)::itanium_demangle::ReferenceType::collapse((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::collapse
          (ReferenceType *this,OutputStream *param_1)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  plVar4 = *(long **)(this + 0x10);
  pcVar3 = *(code **)(*plVar4 + 0x18);
  uVar5 = *(uint *)(this + 0x18);
  while (lVar2 = (*pcVar3)(plVar4,param_1), *(char *)(lVar2 + 8) == '\f') {
    plVar4 = *(long **)(lVar2 + 0x10);
    uVar1 = *(uint *)(lVar2 + 0x18);
    if ((int)uVar5 <= (int)*(uint *)(lVar2 + 0x18)) {
      uVar1 = uVar5;
    }
    pcVar3 = *(code **)(*plVar4 + 0x18);
    uVar5 = uVar1;
  }
  auVar6._4_4_ = 0;
  auVar6._0_4_ = uVar5;
  auVar6._8_8_ = plVar4;
  return auVar6;
}


// ==== 00135074  printLeft  size=52

/* (anonymous namespace)::itanium_demangle::PostfixQualifiedType::printLeft((anonymous
   namespace)::itanium_demangle::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::printLeft
          (PostfixQualifiedType *this,OutputStream *param_1)

{
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  OutputStream::operator+=(param_1,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x20));
  return;
}


// ==== 001350a8  ~PostfixQualifiedType  size=4

/* (anonymous namespace)::itanium_demangle::PostfixQualifiedType::~PostfixQualifiedType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::~PostfixQualifiedType
          (PostfixQualifiedType *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001350ac  __gxx_personality_v0  size=1248

undefined8
__gxx_personality_v0
          (int param_1,uint param_2,ulong param_3,_Unwind_Exception *param_4,
          _Unwind_Context *param_5)

{
  _Unwind_Exception *p_Var1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  _Unwind_Exception *p_Var6;
  uchar *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  _Unwind_Exception *p_Var16;
  ulong uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *local_c0;
  ulong local_b0;
  byte *pbStack_a8;
  uchar *local_a0;
  long lStack_98;
  _Unwind_Exception *local_90;
  undefined4 local_88;
  _Unwind_Exception *local_78;
  byte *local_70;
  byte *local_68;
  
  if (param_1 != 1) {
    return 3;
  }
  if (param_4 == (_Unwind_Exception *)0x0) {
    return 3;
  }
  if (param_5 == (_Unwind_Context *)0x0) {
    return 3;
  }
  param_3 = param_3 & 0xffffffffffffff00;
  if ((param_2 != 6) || (param_3 != 0x434c4e47432b2b00)) {
    local_90 = (_Unwind_Exception *)0x0;
    pbStack_a8 = (byte *)0x0;
    local_b0 = 0;
    lStack_98 = 0;
    local_a0 = (uchar *)0x0;
    local_88 = 3;
    if ((param_2 & 1) == 0) {
      if ((param_2 >> 1 & 1) == 0) {
        return 3;
      }
      if ((~param_2 & 0xc) == 0) {
        local_88 = 2;
        goto LAB_0013512c;
      }
    }
    else if ((param_2 & 0xe) != 0) {
      return 3;
    }
    puVar7 = (uchar *)_Unwind_GetLanguageSpecificData(param_5);
    if (puVar7 == (uchar *)0x0) {
      return 8;
    }
    local_a0 = puVar7;
    lVar8 = _Unwind_GetIP(param_5);
    uVar9 = _Unwind_GetRegionStart(param_5);
    local_68 = puVar7 + 1;
    uVar10 = __cxxabiv1::readEncodedPointer(&local_68,*puVar7);
    uVar17 = uVar9;
    if (uVar10 != 0) {
      uVar17 = uVar10;
    }
    pbVar19 = local_68 + 1;
    bVar2 = *local_68;
    if (bVar2 == 0xff) {
      local_c0 = (byte *)0x0;
    }
    else {
      uVar10 = 0;
      uVar14 = 0;
      pbVar20 = pbVar19;
      do {
        pbVar19 = pbVar20 + 1;
        bVar3 = *pbVar20;
        uVar14 = ((ulong)bVar3 & 0x7f) << (uVar10 & 0x3f) | uVar14;
        uVar10 = uVar10 + 7;
        pbVar20 = pbVar19;
      } while ((char)bVar3 < '\0');
      local_c0 = pbVar19 + uVar14;
    }
    bVar3 = *pbVar19;
    uVar10 = 0;
    uVar14 = 0;
    uVar9 = lVar8 + ~uVar9;
    pbVar19 = pbVar19 + 1;
    do {
      pbVar20 = pbVar19 + 1;
      bVar4 = *pbVar19;
      uVar14 = ((ulong)bVar4 & 0x7f) << (uVar10 & 0x3f) | uVar14;
      uVar10 = uVar10 + 7;
      pbVar19 = pbVar20;
    } while ((char)bVar4 < '\0');
    local_70 = pbVar20;
    local_68 = pbVar20;
    do {
      if (pbVar20 + (uVar14 & 0xffffffff) <= local_70) break;
      uVar11 = __cxxabiv1::readEncodedPointer(&local_70,bVar3);
      lVar12 = __cxxabiv1::readEncodedPointer(&local_70,bVar3);
      lVar8 = __cxxabiv1::readEncodedPointer(&local_70,bVar3);
      uVar10 = 0;
      uVar15 = 0;
      pbVar19 = local_70;
      do {
        local_70 = pbVar19 + 1;
        bVar4 = *pbVar19;
        uVar15 = ((ulong)bVar4 & 0x7f) << (uVar10 & 0x3f) | uVar15;
        uVar10 = uVar10 + 7;
        pbVar19 = local_70;
      } while ((char)bVar4 < '\0');
      if ((uVar11 <= uVar9) && (uVar9 < lVar12 + uVar11)) {
        if (lVar8 == 0) {
          return 8;
        }
        lVar8 = lVar8 + uVar17;
        lStack_98 = lVar8;
        if (uVar15 == 0) {
          if ((param_2 & 1) != 0) {
            return 8;
          }
          goto LAB_001354d8;
        }
        uVar18 = 0;
        p_Var1 = param_4 + 0x20;
        pbVar20 = pbVar20 + uVar15 + (uVar14 & 0xffffffff) + -1;
        goto LAB_0013532c;
      }
    } while (uVar11 <= uVar9);
                    /* WARNING: Subroutine does not return */
    __cxxabiv1::call_terminate(param_3 == 0x434c4e47432b2b00,param_4);
  }
  local_b0 = (ulong)*(int *)(param_4 + -0x24);
  pbStack_a8 = *(byte **)(param_4 + -0x20);
  lStack_98 = *(long *)(param_4 + -0x10);
  local_a0 = *(uchar **)(param_4 + -0x18);
  local_90 = *(_Unwind_Exception **)(param_4 + -8);
  goto LAB_0013512c;
LAB_0013532c:
  uVar17 = 0;
  uVar9 = 0;
  pbVar19 = pbVar20;
  do {
    pbVar21 = pbVar19 + 1;
    bVar3 = *pbVar19;
    uVar9 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar9;
    uVar17 = uVar17 + 7;
    pbVar19 = pbVar21;
  } while ((char)bVar3 < '\0');
  uVar10 = -1L << (uVar17 & 0x3f);
  if ((uVar17 < 0x40 & bVar3 >> 6) == 0) {
    uVar10 = 0;
  }
  uVar9 = uVar9 | uVar10;
  p_Var16 = p_Var1;
  uVar5 = uVar18;
  uVar17 = uVar9;
  pbVar19 = pbVar20;
  if ((long)uVar9 < 1) {
    uVar5 = uVar9 == 0 | uVar18;
    if ((uVar9 != 0) && ((param_2 >> 3 & 1) == 0)) {
      if (param_3 != 0x434c4e47432b2b00) goto LAB_001354fc;
      lVar12 = __cxxabiv1::__getExceptionClass(param_4);
      if (lVar12 == 0x434c4e47432b2b01) {
        p_Var16 = *(_Unwind_Exception **)(param_4 + -0x58);
      }
      if ((p_Var16 == (_Unwind_Exception *)0x0) ||
         (*(__shim_type_info **)(param_4 + -0x50) == (__shim_type_info *)0x0)) goto LAB_0013557c;
      uVar10 = __cxxabiv1::exception_spec_can_catch
                         (uVar9,local_c0,bVar2,*(__shim_type_info **)(param_4 + -0x50),p_Var16,
                          param_4);
      uVar5 = uVar18;
      p_Var6 = p_Var16;
      if ((uVar10 & 1) != 0) goto LAB_00135534;
    }
  }
  else {
    plVar13 = (long *)__cxxabiv1::get_shim_type_info
                                (uVar9,local_c0,bVar2,param_3 == 0x434c4e47432b2b00,param_4);
    if (plVar13 == (long *)0x0) {
LAB_001354fc:
      local_b0 = uVar9;
      pbStack_a8 = pbVar20;
      lVar12 = __cxxabiv1::__getExceptionClass(param_4);
      uVar17 = local_b0;
      pbVar19 = pbStack_a8;
      p_Var6 = p_Var1;
      if (lVar12 == 0x434c4e47432b2b01) {
        p_Var16 = *(_Unwind_Exception **)(param_4 + -0x58);
        p_Var6 = p_Var16;
      }
      goto LAB_00135534;
    }
    if (param_3 == 0x434c4e47432b2b00) {
      lVar12 = __cxxabiv1::__getExceptionClass(param_4);
      local_78 = p_Var1;
      if (lVar12 == 0x434c4e47432b2b01) {
        local_78 = *(_Unwind_Exception **)(param_4 + -0x58);
      }
      if ((local_78 == (_Unwind_Exception *)0x0) || (*(long *)(param_4 + -0x50) == 0)) {
LAB_0013557c:
        __cxa_begin_catch(param_4);
                    /* WARNING: Subroutine does not return */
        std::__terminate(*(_func_void **)(param_4 + -0x38));
      }
      uVar10 = (**(code **)(*plVar13 + 0x20))(plVar13,*(long *)(param_4 + -0x50),&local_78);
      if ((uVar10 & 1) != 0) {
        p_Var16 = local_78;
        p_Var6 = local_78;
        goto LAB_00135534;
      }
    }
  }
  uVar18 = uVar5;
  uVar17 = 0;
  uVar9 = 0;
  pbVar19 = pbVar21;
  do {
    bVar3 = *pbVar19;
    uVar9 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar9;
    uVar17 = uVar17 + 7;
    pbVar19 = pbVar19 + 1;
  } while ((char)bVar3 < '\0');
  uVar10 = -1L << (uVar17 & 0x3f);
  if ((uVar17 < 0x40 & bVar3 >> 6) == 0) {
    uVar10 = 0;
  }
  if ((uVar9 | uVar10) == 0) goto LAB_001354e8;
  pbVar20 = pbVar21 + (uVar9 | uVar10);
  goto LAB_0013532c;
LAB_001354e8:
  if ((uVar18 & (param_2 & 2) >> 1) == 0) {
    return 8;
  }
LAB_001354d8:
  pbVar20 = (byte *)0x0;
  uVar9 = 0;
  p_Var16 = (_Unwind_Exception *)0x0;
  uVar17 = local_b0;
  pbVar19 = pbStack_a8;
  p_Var6 = local_90;
LAB_00135534:
  local_90 = p_Var6;
  pbStack_a8 = pbVar19;
  local_b0 = uVar17;
  local_88 = 6;
  if ((param_2 & 1) != 0) {
    if (param_3 == 0x434c4e47432b2b00) {
      *(int *)(param_4 + -0x24) = (int)uVar9;
      *(byte **)(param_4 + -0x20) = pbVar20;
      *(uchar **)(param_4 + -0x18) = puVar7;
      *(long *)(param_4 + -0x10) = lVar8;
      *(_Unwind_Exception **)(param_4 + -8) = p_Var16;
    }
    return 6;
  }
LAB_0013512c:
  __cxxabiv1::set_registers(param_4,param_5,(scan_results *)&local_b0);
  return 7;
}


// ==== 0013558c  set_registers  size=68

/* __cxxabiv1::set_registers(_Unwind_Exception*, _Unwind_Context*, __cxxabiv1::(anonymous
   namespace)::scan_results const&) */

void __cxxabiv1::set_registers
               (_Unwind_Exception *param_1,_Unwind_Context *param_2,scan_results *param_3)

{
  _Unwind_SetGR(param_2,0,param_1);
  _Unwind_SetGR(param_2,1,*(undefined8 *)param_3);
  _Unwind_SetIP(param_2,*(undefined8 *)(param_3 + 0x18));
  return;
}


// ==== 001355d0  __cxa_call_unexpected  size=484

void __cxa_call_unexpected(_Unwind_Exception *param_1)

{
  _Unwind_Exception *p_Var1;
  byte bVar2;
  uchar uVar3;
  undefined *puVar4;
  ulong uVar5;
  _func_void *p_Var6;
  _func_void *p_Var7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long unaff_x21;
  uchar *unaff_x23;
  ulong uVar12;
  _Unwind_Exception *p_Var13;
  __shim_type_info *p_Var14;
  _Unwind_Exception *p_Var15;
  byte *pbVar16;
  undefined *local_68;
  uchar *local_58;
  byte *pbVar17;
  
  if (param_1 == (_Unwind_Exception *)0x0) {
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  __cxa_begin_catch();
  uVar5 = __cxxabiv1::__isOurExceptionClass(param_1);
  if ((uVar5 & 1) == 0) {
    p_Var6 = (_func_void *)std::get_terminate();
    p_Var7 = (_func_void *)std::get_unexpected();
    p_Var13 = (_Unwind_Exception *)0x0;
  }
  else {
    p_Var7 = *(_func_void **)(param_1 + -0x40);
    p_Var6 = *(_func_void **)(param_1 + -0x38);
    unaff_x21 = (long)*(int *)(param_1 + -0x24);
    unaff_x23 = *(uchar **)(param_1 + -0x18);
    p_Var13 = param_1 + -0x60;
  }
                    /* try { // try from 00135634 to 00135637 has its CatchHandler @ 00135638 */
  std::__unexpected(p_Var7);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00135634 with catch @ 00135638
                        */
  __cxa_begin_catch();
  if ((uVar5 & 1) != 0) {
    local_58 = unaff_x23 + 1;
                    /* try { // try from 00135648 to 0013564f has its CatchHandler @ 001357b8 */
    __cxxabiv1::readEncodedPointer(&local_58,*unaff_x23);
    uVar3 = *local_58;
    if (uVar3 == 0xff) goto LAB_0013573c;
    uVar5 = 0;
    uVar12 = 0;
    pbVar17 = local_58 + 1;
    do {
      pbVar16 = pbVar17 + 1;
      bVar2 = *pbVar17;
      uVar12 = ((ulong)bVar2 & 0x7f) << (uVar5 & 0x3f) | uVar12;
      uVar5 = uVar5 + 7;
      pbVar17 = pbVar16;
    } while ((char)bVar2 < '\0');
                    /* try { // try from 00135684 to 00135687 has its CatchHandler @ 001357b4 */
    puVar8 = (undefined8 *)__cxa_get_globals_fast();
    p_Var15 = (_Unwind_Exception *)*puVar8;
    if (p_Var15 == (_Unwind_Exception *)0x0) goto LAB_0013573c;
    p_Var1 = p_Var15 + 0x60;
                    /* try { // try from 00135698 to 0013569f has its CatchHandler @ 001357b0 */
    uVar5 = __cxxabiv1::__isOurExceptionClass(p_Var1);
    if (((uVar5 & 1) != 0) && (p_Var15 != p_Var13)) {
      p_Var14 = *(__shim_type_info **)(p_Var15 + 0x10);
                    /* try { // try from 001356b4 to 001356f7 has its CatchHandler @ 001357ac */
      lVar9 = __cxxabiv1::__getExceptionClass(p_Var1);
      if (lVar9 == 0x434c4e47432b2b01) {
        p_Var13 = *(_Unwind_Exception **)(p_Var15 + 8);
      }
      else {
        p_Var13 = p_Var15 + 0x80;
      }
      uVar5 = __cxxabiv1::exception_spec_can_catch
                        (unaff_x21,pbVar16 + uVar12,uVar3,p_Var14,p_Var13,param_1);
      if ((uVar5 & 1) == 0) {
        *(int *)(p_Var15 + 0x38) = -*(int *)(p_Var15 + 0x38);
        *(int *)(puVar8 + 1) = *(int *)(puVar8 + 1) + 1;
                    /* try { // try from 00135788 to 0013579b has its CatchHandler @ 001357ac */
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(p_Var1);
        uVar11 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0013570c with catch @ 0013579c
                       catch(type#1 @ 00000000) { ... } // from try @ 00135744 with catch @ 0013579c
                       catch(type#1 @ 00000000) { ... } // from try @ 00135758 with catch @ 0013579c
                        */
        std::bad_alloc::~bad_alloc((bad_alloc *)&local_68);
                    /* try { // try from 001357bc to 001357bf has its CatchHandler @ 001357c8 */
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
    }
    puVar4 = PTR_vtable_00141098;
    local_68 = PTR_vtable_00141098 + 0x10;
                    /* try { // try from 0013570c to 0013572b has its CatchHandler @ 0013579c */
    uVar5 = __cxxabiv1::exception_spec_can_catch
                      (unaff_x21,pbVar16 + uVar12,uVar3,(__shim_type_info *)PTR_typeinfo_001410a0,
                       &local_68,param_1);
    if ((uVar5 & 1) == 0) {
                    /* try { // try from 00135744 to 00135747 has its CatchHandler @ 0013579c */
      __cxa_end_catch();
      plVar10 = (long *)__cxa_allocate_exception(8);
      *plVar10 = (long)(puVar4 + 0x10);
                    /* try { // try from 00135758 to 0013576b has its CatchHandler @ 0013579c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(plVar10,PTR_typeinfo_001410a0,PTR__bad_alloc_001410a8);
    }
    std::bad_alloc::~bad_alloc((bad_alloc *)&local_68);
  }
  __cxa_end_catch();
LAB_0013573c:
                    /* WARNING: Subroutine does not return */
  std::__terminate(p_Var6);
}


// ==== 001357cc  call_terminate  size=40

/* __cxxabiv1::call_terminate(bool, _Unwind_Exception*) */

void __cxxabiv1::call_terminate(bool param_1,_Unwind_Exception *param_2)

{
  __cxa_begin_catch(param_2);
  if (param_1) {
                    /* WARNING: Subroutine does not return */
    std::__terminate(*(_func_void **)(param_2 + -0x38));
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001357f4  readEncodedPointer  size=288

/* __cxxabiv1::readEncodedPointer(unsigned char const**, unsigned char) */

ulong * __cxxabiv1::readEncodedPointer(uchar **param_1,uchar param_2)

{
  byte bVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_2 == 0xff) {
    return (ulong *)0x0;
  }
  if (0xc < (param_2 & 0xf)) {
switchD_00135828_caseD_5:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar7 = (uint *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar7 + 2;
    puVar3 = *(ulong **)puVar7;
    break;
  case 1:
    uVar8 = 0;
    puVar3 = (ulong *)0x0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      uVar2 = *puVar6;
      puVar3 = (ulong *)(((ulong)(byte)uVar2 & 0x7f) << (uVar8 & 0x3f) | (ulong)puVar3);
      uVar8 = uVar8 + 7;
      puVar6 = puVar5;
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(ulong)(ushort)*puVar7;
    break;
  case 3:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(ulong)*puVar7;
    break;
  default:
    goto switchD_00135828_caseD_5;
  case 9:
    uVar8 = 0;
    uVar4 = 0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar4 = ((ulong)bVar1 & 0x7f) << (uVar8 & 0x3f) | uVar4;
      uVar8 = uVar8 + 7;
      puVar6 = puVar5;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if ((uVar8 < 0x40 & bVar1 >> 6) == 0) {
      uVar9 = 0;
    }
    puVar3 = (ulong *)(uVar4 | uVar9);
    break;
  case 10:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(long)(short)*puVar7;
    break;
  case 0xb:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(long)(int)*puVar7;
  }
  bVar1 = param_2 >> 4 & 7;
  if (bVar1 != 0) {
    if (bVar1 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar3 == (ulong *)0x0) goto LAB_001358fc;
    puVar3 = (ulong *)((long)puVar3 + (long)puVar7);
  }
  if ((puVar3 != (ulong *)0x0) && ((char)param_2 < '\0')) {
    puVar3 = (ulong *)*puVar3;
  }
LAB_001358fc:
  *param_1 = (uchar *)puVar5;
  return puVar3;
}


// ==== 00135914  exception_spec_can_catch  size=200

/* __cxxabiv1::exception_spec_can_catch(long, unsigned char const*, unsigned char,
   __cxxabiv1::__shim_type_info const*, void*, _Unwind_Exception*) */

bool __cxxabiv1::exception_spec_can_catch
               (long param_1,uchar *param_2,uchar param_3,__shim_type_info *param_4,void *param_5,
               _Unwind_Exception *param_6)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  void *local_48;
  
  if (param_2 == (uchar *)0x0) {
    __cxa_begin_catch(param_6);
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  uVar2 = 0;
  uVar3 = 0;
  uVar4 = ~param_1;
  do {
    uVar3 = ((ulong)param_2[uVar4] & 0x7f) << (uVar2 & 0x3f) | uVar3;
    if ((char)param_2[uVar4] < '\0') {
      uVar2 = uVar2 + 7;
    }
    else {
      if (uVar3 == 0) {
LAB_001359b0:
        return uVar3 == 0;
      }
      plVar1 = (long *)get_shim_type_info(uVar3,param_2,param_3,true,param_6);
      local_48 = param_5;
      uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_4,&local_48);
      if ((uVar2 & 1) != 0) goto LAB_001359b0;
      uVar2 = 0;
      uVar3 = 0;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


// ==== 001359dc  get_shim_type_info  size=88

/* __cxxabiv1::get_shim_type_info(unsigned long, unsigned char const*, unsigned char, bool,
   _Unwind_Exception*) */

void __cxxabiv1::get_shim_type_info
               (ulong param_1,uchar *param_2,uchar param_3,bool param_4,_Unwind_Exception *param_5)

{
  uint uVar1;
  uchar *local_8;
  
  if (((param_2 != (uchar *)0x0) && (uVar1 = param_3 & 0xf, uVar1 < 0xd)) &&
     ((0x1c1dU >> (ulong)uVar1 & 1) != 0)) {
    local_8 = param_2 + *(long *)(&DAT_00116c00 + (ulong)uVar1 * 8) * param_1;
    readEncodedPointer(&local_8,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  call_terminate(param_4,param_5);
}


// ==== 00135a34  __aligned_malloc_with_fallback  size=64

/* __cxxabiv1::__aligned_malloc_with_fallback(unsigned long) */

void __cxxabiv1::__aligned_malloc_with_fallback(ulong param_1)

{
  void *local_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = (void *)0x0;
  posix_memalign(&local_18,0x10,param_1);
  if (local_18 == (void *)0x0) {
    ::(anonymous_namespace)::fallback_malloc(param_1);
  }
  return;
}


// ==== 00135a74  fallback_malloc  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (anonymous namespace)::fallback_malloc(unsigned long) */

ushort * (anonymous_namespace)::fallback_malloc(ulong param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00142498);
  if (DAT_001424c0 == (ushort *)0x0) {
    DAT_001424c0 = &DAT_001424d0;
    _DAT_001424d0 = 0x800080;
  }
  if (DAT_001424c0 != &DAT_001426d0) {
    uVar1 = (param_1 + 3 >> 2) + 1;
    puVar4 = (ushort *)0x0;
    puVar3 = DAT_001424c0;
    do {
      uVar2 = puVar3[1];
      if (uVar1 < uVar2) {
        uVar2 = uVar2 - (ushort)uVar1;
        puVar3[1] = uVar2;
        puVar3 = puVar3 + (ulong)uVar2 * 2;
        *puVar3 = 0;
        puVar3[1] = (ushort)uVar1;
        puVar4 = puVar3 + 2;
        goto LAB_00135b38;
      }
      if (uVar1 == uVar2) {
        if (puVar4 == (ushort *)0x0) {
          DAT_001424c0 = &DAT_001424d0 + (ulong)*puVar3 * 2;
        }
        else {
          *puVar4 = *puVar3;
        }
        puVar4 = puVar3 + 2;
        *puVar3 = 0;
        goto LAB_00135b38;
      }
      uVar2 = *puVar3;
      puVar4 = puVar3;
      puVar3 = &DAT_001424d0 + (ulong)uVar2 * 2;
    } while ((ulong)uVar2 != 0x80);
  }
  puVar4 = (ushort *)0x0;
LAB_00135b38:
                    /* try { // try from 00135b38 to 00135b43 has its CatchHandler @ 00135b50 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00142498);
  return puVar4;
}


// ==== 00135b54  __calloc_with_fallback  size=80

/* __cxxabiv1::__calloc_with_fallback(unsigned long, unsigned long) */

void * __cxxabiv1::__calloc_with_fallback(ulong param_1,ulong param_2)

{
  void *__s;
  
  __s = calloc(param_1,param_2);
  if (__s == (void *)0x0) {
    __s = (void *)::(anonymous_namespace)::fallback_malloc(param_2 * param_1);
    if (__s != (void *)0x0) {
      memset(__s,0,param_2 * param_1);
    }
  }
  return __s;
}


// ==== 00135ba4  __aligned_free_with_fallback  size=40

/* __cxxabiv1::__aligned_free_with_fallback(void*) */

void __cxxabiv1::__aligned_free_with_fallback(void *param_1)

{
  if (((void *)0x1424cf < param_1) && (param_1 < &DAT_001426d0)) {
    ::(anonymous_namespace)::fallback_free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00135bcc  fallback_free  size=248

/* (anonymous namespace)::fallback_free(void*) */

int (anonymous_namespace)::fallback_free(void *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar5 = (ushort *)((long)param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00142498);
  if ((DAT_001424c0 != (ushort *)0x0) && (DAT_001424c0 != &DAT_001426d0)) {
    puVar3 = (ushort *)0x0;
    puVar4 = DAT_001424c0;
    do {
      uVar1 = puVar4[1];
      if (puVar4 + (ulong)uVar1 * 2 == puVar5) {
        puVar4[1] = *(short *)((long)param_1 + -2) + uVar1;
        goto LAB_00135cac;
      }
      if (puVar5 + (ulong)*(ushort *)((long)param_1 + -2) * 2 == puVar4) {
        *(ushort *)((long)param_1 + -2) = *(ushort *)((long)param_1 + -2) + uVar1;
        if (puVar3 == (ushort *)0x0) {
          DAT_001424c0 = puVar5;
          *puVar5 = *puVar4;
        }
        else {
          *puVar3 = (ushort)((int)puVar5 - 0x1424d0U >> 2);
        }
        goto LAB_00135cac;
      }
      uVar1 = *puVar4;
      puVar3 = puVar4;
      puVar4 = &DAT_001424d0 + (ulong)uVar1 * 2;
    } while ((ulong)uVar1 != 0x80);
  }
  *puVar5 = (ushort)((int)DAT_001424c0 - 0x1424d0U >> 2);
  DAT_001424c0 = puVar5;
LAB_00135cac:
                    /* try { // try from 00135cac to 00135cb7 has its CatchHandler @ 00135cc4 */
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00142498);
  return iVar2;
}


// ==== 00135cc8  __free_with_fallback  size=40

/* __cxxabiv1::__free_with_fallback(void*) */

void __cxxabiv1::__free_with_fallback(void *param_1)

{
  if (((void *)0x1424cf < param_1) && (param_1 < &DAT_001426d0)) {
    ::(anonymous_namespace)::fallback_free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00135cf0  ~__pointer_to_member_type_info  size=4

/* __cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info() */

void __thiscall
__cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info
          (__pointer_to_member_type_info *this)

{
  return;
}


// ==== 00135cf4  ~__shim_type_info  size=4

/* __cxxabiv1::__shim_type_info::~__shim_type_info() */

void __thiscall __cxxabiv1::__shim_type_info::~__shim_type_info(__shim_type_info *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x135cf8);
  (*pcVar1)();
}


// ==== 00135cf8  noop1  size=4

/* __cxxabiv1::__shim_type_info::noop1() const */

void __cxxabiv1::__shim_type_info::noop1(void)

{
  return;
}


// ==== 00135cfc  noop2  size=4

/* __cxxabiv1::__shim_type_info::noop2() const */

void __cxxabiv1::__shim_type_info::noop2(void)

{
  return;
}


// ==== 00135d00  ~__fundamental_type_info  size=24

/* __cxxabiv1::__fundamental_type_info::~__fundamental_type_info() */

void __thiscall
__cxxabiv1::__fundamental_type_info::~__fundamental_type_info(__fundamental_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d18  ~__array_type_info  size=24

/* __cxxabiv1::__array_type_info::~__array_type_info() */

void __thiscall __cxxabiv1::__array_type_info::~__array_type_info(__array_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d30  ~__function_type_info  size=24

/* __cxxabiv1::__function_type_info::~__function_type_info() */

void __thiscall __cxxabiv1::__function_type_info::~__function_type_info(__function_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d48  ~__enum_type_info  size=24

/* __cxxabiv1::__enum_type_info::~__enum_type_info() */

void __thiscall __cxxabiv1::__enum_type_info::~__enum_type_info(__enum_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d60  ~__class_type_info  size=24

/* __cxxabiv1::__class_type_info::~__class_type_info() */

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d78  ~__si_class_type_info  size=24

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135d90  ~__vmi_class_type_info  size=24

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135da8  ~__pbase_type_info  size=24

/* __cxxabiv1::__pbase_type_info::~__pbase_type_info() */

void __thiscall __cxxabiv1::__pbase_type_info::~__pbase_type_info(__pbase_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135dc0  ~__pointer_type_info  size=24

/* __cxxabiv1::__pointer_type_info::~__pointer_type_info() */

void __thiscall __cxxabiv1::__pointer_type_info::~__pointer_type_info(__pointer_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135dd8  ~__pointer_to_member_type_info  size=24

/* __cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info() */

void __thiscall
__cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info
          (__pointer_to_member_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00135df0  can_catch  size=48

/* __cxxabiv1::__fundamental_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const
    */

bool __cxxabiv1::__fundamental_type_info::can_catch(__shim_type_info *param_1,void **param_2)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)(param_1 + 8) == (char *)param_2[1]) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(*(char **)(param_1 + 8),(char *)param_2[1]);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00135e20  can_catch  size=8

/* __cxxabiv1::__array_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

undefined8 __cxxabiv1::__array_type_info::can_catch(__shim_type_info *param_1,void **param_2)

{
  return 0;
}


// ==== 00135e28  can_catch  size=8

/* __cxxabiv1::__function_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

undefined8 __cxxabiv1::__function_type_info::can_catch(__shim_type_info *param_1,void **param_2)

{
  return 0;
}


// ==== 00135e30  can_catch  size=48

/* __cxxabiv1::__enum_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

bool __cxxabiv1::__enum_type_info::can_catch(__shim_type_info *param_1,void **param_2)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)(param_1 + 8) == (char *)param_2[1]) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(*(char **)(param_1 + 8),(char *)param_2[1]);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00135e60  can_catch  size=184

/* __cxxabiv1::__class_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

long * __thiscall
__cxxabiv1::__class_type_info::can_catch
          (__class_type_info *this,__shim_type_info *param_1,void **param_2)

{
  int iVar1;
  long *local_70;
  undefined8 uStack_68;
  __class_type_info *local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  if ((*(char **)(this + 8) == *(char **)(param_1 + 8)) ||
     (iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8)), iVar1 == 0)) {
    local_70 = (long *)0x1;
  }
  else {
    local_70 = (long *)__dynamic_cast(param_1,PTR_typeinfo_001410b0,PTR_typeinfo_001410b8,0);
    if (local_70 != (long *)0x0) {
      uStack_68 = 0;
      uStack_58 = 0xffffffffffffffff;
      uStack_30 = 0;
      uStack_48 = 0;
      local_50 = (void *)0x0;
      uStack_38 = 0;
      local_31 = 0;
      local_40 = 0;
      uStack_29 = 0x100;
      local_60 = this;
      (**(code **)(*local_70 + 0x38))(local_70,&local_70,*param_2,1);
      local_70 = (long *)(ulong)((int)local_40 == 1);
      if ((int)local_40 == 1) {
        *param_2 = local_50;
      }
    }
  }
  return local_70;
}


// ==== 00135f18  has_unambiguous_public_base  size=144

/* __cxxabiv1::__class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__class_type_info::has_unambiguous_public_base
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  if ((*(char **)(this + 8) == *(char **)(*(long *)(param_1 + 0x10) + 8)) ||
     (iVar1 = strcmp(*(char **)(this + 8),*(char **)(*(long *)(param_1 + 0x10) + 8)), iVar1 == 0)) {
    if (*(void **)(param_1 + 0x20) == (void *)0x0) {
      *(void **)(param_1 + 0x20) = param_2;
      *(int *)(param_1 + 0x30) = param_3;
      *(undefined4 *)(param_1 + 0x3c) = 1;
    }
    else if (*(void **)(param_1 + 0x20) == param_2) {
      if (*(int *)(param_1 + 0x30) == 2) {
        *(int *)(param_1 + 0x30) = param_3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
  }
  return;
}


// ==== 00135fa8  has_unambiguous_public_base  size=196

/* __cxxabiv1::__si_class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__si_class_type_info::has_unambiguous_public_base
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  if ((*(char **)(this + 8) != *(char **)(*(long *)(param_1 + 0x10) + 8)) &&
     (iVar1 = strcmp(*(char **)(this + 8),*(char **)(*(long *)(param_1 + 0x10) + 8)), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00136004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),param_1,param_2,param_3);
    return;
  }
  if (*(void **)(param_1 + 0x20) == (void *)0x0) {
    *(void **)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x30) = param_3;
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  else if (*(void **)(param_1 + 0x20) == param_2) {
    if (*(int *)(param_1 + 0x30) == 2) {
      *(int *)(param_1 + 0x30) = param_3;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 2;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    param_1[0x4e] = (__dynamic_cast_info)0x1;
  }
  return;
}


// ==== 0013606c  has_unambiguous_public_base  size=64

/* __cxxabiv1::__base_class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__base_class_type_info::has_unambiguous_public_base
          (__base_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = *(ulong *)(this + 8);
  if (param_2 == (void *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (long)uVar2 >> 8;
    if ((uVar2 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
      lVar3 = *(long *)(*param_2 + lVar3);
    }
  }
  iVar1 = 2;
  if ((uVar2 & 2) != 0) {
    iVar1 = param_3;
  }
                    /* WARNING: Could not recover jumptable at 0x001360a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x38))(*(long **)this,param_1,(long)param_2 + lVar3,iVar1);
  return;
}


// ==== 001360ac  has_unambiguous_public_base  size=252

/* __cxxabiv1::__vmi_class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__vmi_class_type_info::has_unambiguous_public_base
          (__vmi_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  __base_class_type_info *p_Var4;
  
  if ((*(char **)(this + 8) == *(char **)(*(long *)(param_1 + 0x10) + 8)) ||
     (iVar3 = strcmp(*(char **)(this + 8),*(char **)(*(long *)(param_1 + 0x10) + 8)), iVar3 == 0)) {
    if (*(void **)(param_1 + 0x20) == (void *)0x0) {
      *(void **)(param_1 + 0x20) = param_2;
      *(int *)(param_1 + 0x30) = param_3;
      *(undefined4 *)(param_1 + 0x3c) = 1;
    }
    else if (*(void **)(param_1 + 0x20) == param_2) {
      if (*(int *)(param_1 + 0x30) == 2) {
        *(int *)(param_1 + 0x30) = param_3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
  }
  else {
    uVar1 = *(uint *)(this + 0x14);
    __base_class_type_info::has_unambiguous_public_base
              ((__base_class_type_info *)(this + 0x18),param_1,param_2,param_3);
    if (1 < uVar1) {
      p_Var4 = (__base_class_type_info *)(this + 0x38);
      do {
        __base_class_type_info::has_unambiguous_public_base(p_Var4 + -0x10,param_1,param_2,param_3);
        if (param_1[0x4e] != (__dynamic_cast_info)0x0) {
          return;
        }
        bVar2 = p_Var4 < (__base_class_type_info *)(this + 0x18) + (ulong)uVar1 * 0x10;
        p_Var4 = p_Var4 + 0x10;
      } while (bVar2);
    }
  }
  return;
}


// ==== 001361a8  can_catch  size=148

/* __cxxabiv1::__pbase_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

bool __cxxabiv1::__pbase_type_info::can_catch(__shim_type_info *param_1,void **param_2)

{
  int iVar1;
  char *__s1;
  long lVar2;
  char *__s2;
  
  if (((byte)param_1[0x10] & 0x18) == 0) {
    if (param_2 == (void **)0x0) {
      return false;
    }
    lVar2 = __dynamic_cast(param_2,PTR_typeinfo_001410b0,PTR_typeinfo_001410c0,0);
    if (lVar2 == 0) {
      return false;
    }
    if ((*(byte *)(lVar2 + 0x10) & 0x18) == 0) {
      __s1 = *(char **)(param_1 + 8);
      __s2 = (char *)param_2[1];
      if (__s1 == __s2) {
        return true;
      }
      goto LAB_001361d4;
    }
  }
  if (param_1 == (__shim_type_info *)param_2) {
    return true;
  }
  __s1 = *(char **)(param_1 + 8);
  __s2 = (char *)param_2[1];
LAB_001361d4:
  iVar1 = strcmp(__s1,__s2);
  return iVar1 == 0;
}


// ==== 0013623c  can_catch  size=652

/* __cxxabiv1::__pointer_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

ulong __thiscall
__cxxabiv1::__pointer_type_info::can_catch
          (__pointer_type_info *this,__shim_type_info *param_1,void **param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  __pointer_type_info *this_00;
  __pointer_to_member_type_info *this_01;
  char *__s2;
  long lVar4;
  long lVar5;
  char *__s1;
  long *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined8 uStack_49;
  
  if ((*(char **)(param_1 + 8) == PTR_typeinfo_name_001410c8) ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),PTR_typeinfo_name_001410c8), iVar1 == 0)) {
    *param_2 = (void *)0x0;
  }
  else {
    uVar2 = __pbase_type_info::can_catch((__shim_type_info *)this,(void **)param_1);
    if ((uVar2 & 1) == 0) {
      lVar3 = __dynamic_cast(param_1,PTR_typeinfo_001410b0,PTR_typeinfo_001410d0,0);
      if (lVar3 == 0) {
        return 0;
      }
      if ((undefined8 *)*param_2 != (undefined8 *)0x0) {
                    /* WARNING: Load size is inaccurate */
        *param_2 = **param_2;
      }
      if (((*(uint *)(lVar3 + 0x10) & (*(uint *)(this + 0x10) ^ 0xffffffff) & 7) == 0) &&
         ((*(uint *)(this + 0x10) & (*(uint *)(lVar3 + 0x10) ^ 0xffffffff) & 0x60) == 0)) {
        lVar4 = *(long *)(this + 0x18);
        lVar5 = *(long *)(lVar3 + 0x18);
        __s1 = *(char **)(lVar4 + 8);
        __s2 = *(char **)(lVar5 + 8);
        if (__s1 == __s2) {
          return 1;
        }
        iVar1 = strcmp(__s1,__s2);
        if (iVar1 == 0) {
          return 1;
        }
        if ((__s1 == PTR_typeinfo_name_001410d8) ||
           (iVar1 = strcmp(__s1,PTR_typeinfo_name_001410d8), iVar1 == 0)) {
          lVar3 = __dynamic_cast(lVar5,PTR_typeinfo_001410b0,PTR_typeinfo_001410e0,0);
          return (ulong)(lVar3 == 0);
        }
        this_00 = (__pointer_type_info *)
                  __dynamic_cast(lVar4,PTR_typeinfo_001410b0,PTR_typeinfo_001410d0,0);
        if (this_00 == (__pointer_type_info *)0x0) {
          if (*(long *)(this + 0x18) == 0) {
            return 0;
          }
          this_01 = (__pointer_to_member_type_info *)
                    __dynamic_cast(*(long *)(this + 0x18),PTR_typeinfo_001410b0,
                                   PTR_typeinfo_001410e8,0);
          if (this_01 == (__pointer_to_member_type_info *)0x0) {
            if (*(long *)(this + 0x18) == 0) {
              return 0;
            }
            local_80 = __dynamic_cast(*(long *)(this + 0x18),PTR_typeinfo_001410b0,
                                      PTR_typeinfo_001410b8,0);
            if (local_80 == 0) {
              return 0;
            }
            if (*(long *)(lVar3 + 0x18) == 0) {
              return 0;
            }
            local_90 = (long *)__dynamic_cast(*(long *)(lVar3 + 0x18),PTR_typeinfo_001410b0,
                                              PTR_typeinfo_001410b8,0);
            if (local_90 != (long *)0x0) {
              uStack_88 = 0;
              uStack_78 = 0xffffffffffffffff;
              uStack_50 = 0;
              uStack_68 = 0;
              local_70 = (void *)0x0;
              uStack_58 = 0;
              local_51 = 0;
              local_60 = 0;
              uStack_49 = 0x100;
              (**(code **)(*local_90 + 0x38))(local_90,&local_90,*param_2,1);
              uVar2 = (ulong)((int)local_60 == 1);
              if ((int)local_60 != 1) {
                return uVar2;
              }
              if (*param_2 != (void *)0x0) {
                *param_2 = local_70;
                return uVar2;
              }
              return uVar2;
            }
            return 0;
          }
          if (((byte)this[0x10] & 1) != 0) {
            uVar2 = __pointer_to_member_type_info::can_catch_nested
                              (this_01,*(__shim_type_info **)(lVar3 + 0x18));
            return uVar2;
          }
        }
        else if (((byte)this[0x10] & 1) != 0) {
          uVar2 = can_catch_nested(this_00,*(__shim_type_info **)(lVar3 + 0x18));
          return uVar2;
        }
      }
      return 0;
    }
    if ((undefined8 *)*param_2 != (undefined8 *)0x0) {
                    /* WARNING: Load size is inaccurate */
      *param_2 = **param_2;
    }
  }
  return 1;
}


// ==== 001364c8  can_catch_nested  size=248

/* __cxxabiv1::__pointer_type_info::can_catch_nested(__cxxabiv1::__shim_type_info const*) const */

undefined8 __thiscall
__cxxabiv1::__pointer_type_info::can_catch_nested
          (__pointer_type_info *this,__shim_type_info *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  char *__s1;
  __pointer_type_info *p_Var6;
  __pointer_to_member_type_info *this_00;
  undefined8 uVar7;
  char *__s2;
  long lVar8;
  
  puVar3 = PTR_typeinfo_001410d0;
  puVar2 = PTR_typeinfo_001410b0;
  if (param_1 != (__shim_type_info *)0x0) {
    do {
      lVar5 = __dynamic_cast(param_1,puVar2,puVar3,0);
      if (lVar5 == 0) {
        return 0;
      }
      uVar1 = *(uint *)(this + 0x10);
      if ((*(uint *)(lVar5 + 0x10) & (uVar1 ^ 0xffffffff)) != 0) {
        return 0;
      }
      lVar8 = *(long *)(this + 0x18);
      __s1 = *(char **)(lVar8 + 8);
      __s2 = *(char **)(*(long *)(lVar5 + 0x18) + 8);
      if ((__s1 == __s2) || (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) {
        return 1;
      }
      if ((uVar1 & 1) == 0) {
        return 0;
      }
      p_Var6 = (__pointer_type_info *)__dynamic_cast(lVar8,puVar2,puVar3,0);
      if (p_Var6 == (__pointer_type_info *)0x0) {
        if (*(long *)(this + 0x18) == 0) {
          return 0;
        }
        this_00 = (__pointer_to_member_type_info *)
                  __dynamic_cast(*(long *)(this + 0x18),PTR_typeinfo_001410b0,PTR_typeinfo_001410e8,
                                 0);
        if (this_00 != (__pointer_to_member_type_info *)0x0) {
          uVar7 = __pointer_to_member_type_info::can_catch_nested
                            (this_00,*(__shim_type_info **)(lVar5 + 0x18));
          return uVar7;
        }
        return 0;
      }
      param_1 = *(__shim_type_info **)(lVar5 + 0x18);
      this = p_Var6;
    } while (param_1 != (__shim_type_info *)0x0);
  }
  return 0;
}


// ==== 001365c0  can_catch_nested  size=168

/* __cxxabiv1::__pointer_to_member_type_info::can_catch_nested(__cxxabiv1::__shim_type_info const*)
   const */

bool __thiscall
__cxxabiv1::__pointer_to_member_type_info::can_catch_nested
          (__pointer_to_member_type_info *this,__shim_type_info *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  
  if (param_1 != (__shim_type_info *)0x0) {
    lVar2 = __dynamic_cast(param_1,PTR_typeinfo_001410b0,PTR_typeinfo_001410e8,0);
    if (lVar2 == 0) {
      return false;
    }
    if ((*(uint *)(lVar2 + 0x10) & (*(uint *)(this + 0x10) ^ 0xffffffff)) == 0) {
      pcVar3 = *(char **)(*(long *)(lVar2 + 0x18) + 8);
      if ((*(char **)(*(long *)(this + 0x18) + 8) == pcVar3) ||
         (iVar1 = strcmp(*(char **)(*(long *)(this + 0x18) + 8),pcVar3), iVar1 == 0)) {
        pcVar3 = *(char **)(*(long *)(lVar2 + 0x20) + 8);
        if (*(char **)(*(long *)(this + 0x20) + 8) != pcVar3) {
          iVar1 = strcmp(*(char **)(*(long *)(this + 0x20) + 8),pcVar3);
          return iVar1 == 0;
        }
        return true;
      }
    }
  }
  return false;
}


// ==== 00136668  can_catch  size=300

/* __cxxabiv1::__pointer_to_member_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&)
   const */

bool __thiscall
__cxxabiv1::__pointer_to_member_type_info::can_catch
          (__pointer_to_member_type_info *this,__shim_type_info *param_1,void **param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  char *pcVar4;
  undefined *puVar5;
  
  if ((*(char **)(param_1 + 8) == PTR_typeinfo_name_001410c8) ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),PTR_typeinfo_name_001410c8), iVar1 == 0)) {
    if ((*(long *)(this + 0x18) == 0) ||
       (lVar3 = __dynamic_cast(*(long *)(this + 0x18),PTR_typeinfo_001410b0,PTR_typeinfo_001410e0,0)
       , lVar3 == 0)) {
      puVar5 = &DAT_00116d58;
    }
    else {
      puVar5 = &DAT_00116d48;
    }
    *param_2 = puVar5;
  }
  else {
    uVar2 = __pbase_type_info::can_catch((__shim_type_info *)this,(void **)param_1);
    if ((uVar2 & 1) == 0) {
      lVar3 = __dynamic_cast(param_1,PTR_typeinfo_001410b0,PTR_typeinfo_001410e8,0);
      if (lVar3 == 0) {
        return false;
      }
      if (((*(uint *)(lVar3 + 0x10) & (*(uint *)(this + 0x10) ^ 0xffffffff) & 7) == 0) &&
         ((*(uint *)(this + 0x10) & (*(uint *)(lVar3 + 0x10) ^ 0xffffffff) & 0x60) == 0)) {
        pcVar4 = *(char **)(*(long *)(lVar3 + 0x18) + 8);
        if ((*(char **)(*(long *)(this + 0x18) + 8) == pcVar4) ||
           (iVar1 = strcmp(*(char **)(*(long *)(this + 0x18) + 8),pcVar4), iVar1 == 0)) {
          pcVar4 = *(char **)(*(long *)(lVar3 + 0x20) + 8);
          if (*(char **)(*(long *)(this + 0x20) + 8) == pcVar4) {
            return true;
          }
          iVar1 = strcmp(*(char **)(*(long *)(this + 0x20) + 8),pcVar4);
          return iVar1 == 0;
        }
      }
      return false;
    }
  }
  return true;
}


// ==== 00136794  __dynamic_cast  size=292

long __dynamic_cast(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long local_70;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  int iStack_30;
  undefined3 uStack_2c;
  undefined8 uStack_29;
  
  plVar1 = *(long **)(*param_1 + -8);
  lStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  local_40 = 0;
  uStack_29 = 0;
  local_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x10);
  local_70 = param_3;
  local_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_4;
  if (((char *)plVar1[1] == *(char **)(param_3 + 8)) ||
     (iVar2 = strcmp((char *)plVar1[1],*(char **)(param_3 + 8)), iVar2 == 0)) {
    uStack_29._0_5_ = CONCAT41(1,(undefined1)uStack_29);
    (**(code **)(*plVar1 + 0x28))(plVar1,&local_70,lVar3,lVar3,1,0);
    if ((int)local_40 != 1) {
      lVar3 = 0;
    }
  }
  else {
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_70,lVar3,1,0);
    if (local_34 == 1) {
      if (((int)local_40 == 1) ||
         (((lVar3 = 0, iStack_30 == 0 && (local_40._4_4_ == 1)) && (local_38 == 1)))) {
        lVar3 = local_50;
      }
    }
    else if (local_34 == 0) {
      lVar3 = lStack_48;
      if ((local_38 != 1 || local_40._4_4_ != 1) || iStack_30 != 1) {
        lVar3 = 0;
      }
    }
    else {
      lVar3 = 0;
    }
  }
  return lVar3;
}


// ==== 001368b8  process_static_type_above_dst  size=152

/* __cxxabiv1::__class_type_info::process_static_type_above_dst(__cxxabiv1::__dynamic_cast_info*,
   void const*, void const*, int) const */

void __thiscall
__cxxabiv1::__class_type_info::process_static_type_above_dst
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4)

{
  int iVar1;
  
  param_1[0x4d] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 8) != param_3) {
    return;
  }
  param_1[0x4c] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 0x20) == (void *)0x0) {
    *(void **)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = 1;
    if (*(int *)(param_1 + 0x48) != 1) {
      return;
    }
    if (param_4 != 1) {
      return;
    }
  }
  else if (*(void **)(param_1 + 0x20) == param_2) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) == 2) {
      *(int *)(param_1 + 0x30) = param_4;
      iVar1 = param_4;
    }
    if (*(int *)(param_1 + 0x48) != 1) {
      return;
    }
    if (iVar1 != 1) {
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  param_1[0x4e] = (__dynamic_cast_info)0x1;
  return;
}


// ==== 00136950  search_below_dst  size=920

/* __cxxabiv1::__vmi_class_type_info::search_below_dst(__cxxabiv1::__dynamic_cast_info*, void
   const*, int, bool) const */

void __thiscall
__cxxabiv1::__vmi_class_type_info::search_below_dst
          (__vmi_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3,
          bool param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *__s2;
  __vmi_class_type_info *p_Var6;
  ulong uVar7;
  long lVar8;
  __vmi_class_type_info *p_Var9;
  __vmi_class_type_info *p_Var10;
  char *__s1;
  undefined4 uVar11;
  
  p_Var6 = *(__vmi_class_type_info **)(param_1 + 0x10);
  if (param_4) {
    if (this == p_Var6) {
LAB_00136aa0:
      if ((*(void **)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0x34) != 1)) {
        *(int *)(param_1 + 0x34) = param_3;
      }
      return;
    }
    __s1 = *(char **)(this + 8);
    iVar5 = strcmp(__s1,*(char **)(p_Var6 + 8));
    if (iVar5 == 0) goto LAB_00136aa0;
    if (this == *(__vmi_class_type_info **)param_1) goto LAB_00136ac0;
    __s2 = *(char **)(*(__vmi_class_type_info **)param_1 + 8);
  }
  else {
    __s1 = *(char **)(this + 8);
    if ((__s1 == *(char **)(p_Var6 + 8)) ||
       (iVar5 = strcmp(__s1,*(char **)(p_Var6 + 8)), iVar5 == 0)) goto LAB_00136aa0;
    __s2 = *(char **)(*(long *)param_1 + 8);
    if (__s1 == __s2) goto LAB_00136ac0;
  }
  iVar5 = strcmp(__s1,__s2);
  if (iVar5 != 0) {
    uVar7 = *(ulong *)(this + 0x20);
    uVar1 = *(uint *)(this + 0x14);
    lVar8 = (long)uVar7 >> 8;
    if ((uVar7 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
      lVar8 = *(long *)(*param_2 + lVar8);
    }
    iVar5 = 2;
    if ((uVar7 & 2) != 0) {
      iVar5 = param_3;
    }
    (**(code **)(**(long **)(this + 0x18) + 0x30))
              (*(long **)(this + 0x18),param_1,(long)param_2 + lVar8,iVar5,param_4);
    if (uVar1 < 2) {
      return;
    }
    p_Var6 = this + (ulong)uVar1 * 0x10 + 0x18;
    p_Var10 = this + 0x28;
    if (((*(uint *)(this + 0x10) >> 1 & 1) != 0) || (*(int *)(param_1 + 0x3c) == 1)) {
      do {
        if (param_1[0x4e] != (__dynamic_cast_info)0x0) {
          return;
        }
        uVar7 = *(ulong *)(p_Var10 + 8);
        lVar8 = (long)uVar7 >> 8;
        if ((uVar7 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
          lVar8 = *(long *)(*param_2 + lVar8);
        }
        p_Var9 = p_Var10 + 0x10;
        iVar5 = 2;
        if ((uVar7 & 2) != 0) {
          iVar5 = param_3;
        }
        (**(code **)(**(long **)p_Var10 + 0x30))
                  (*(long **)p_Var10,param_1,(long)param_2 + lVar8,iVar5,param_4);
        p_Var10 = p_Var9;
      } while (p_Var9 < p_Var6);
      return;
    }
    if ((*(uint *)(this + 0x10) & 1) == 0) {
      while( true ) {
        if (param_1[0x4e] != (__dynamic_cast_info)0x0) {
          return;
        }
        if (*(int *)(param_1 + 0x3c) == 1) break;
        uVar7 = *(ulong *)(p_Var10 + 8);
        lVar8 = (long)uVar7 >> 8;
        if ((uVar7 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
          lVar8 = *(long *)(*param_2 + lVar8);
        }
        p_Var9 = p_Var10 + 0x10;
        iVar5 = 2;
        if ((uVar7 & 2) != 0) {
          iVar5 = param_3;
        }
        (**(code **)(**(long **)p_Var10 + 0x30))
                  (*(long **)p_Var10,param_1,(long)param_2 + lVar8,iVar5,param_4);
        p_Var10 = p_Var9;
        if (p_Var6 <= p_Var9) {
          return;
        }
      }
      return;
    }
    while( true ) {
      if (param_1[0x4e] != (__dynamic_cast_info)0x0) {
        return;
      }
      if ((*(int *)(param_1 + 0x3c) == 1) && (*(int *)(param_1 + 0x30) == 1)) break;
      uVar7 = *(ulong *)(p_Var10 + 8);
      lVar8 = (long)uVar7 >> 8;
      if ((uVar7 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
        lVar8 = *(long *)(*param_2 + lVar8);
      }
      p_Var9 = p_Var10 + 0x10;
      iVar5 = 2;
      if ((uVar7 & 2) != 0) {
        iVar5 = param_3;
      }
      (**(code **)(**(long **)p_Var10 + 0x30))
                (*(long **)p_Var10,param_1,(long)param_2 + lVar8,iVar5,param_4);
      p_Var10 = p_Var9;
      if (p_Var6 <= p_Var9) {
        return;
      }
    }
    return;
  }
LAB_00136ac0:
  if ((*(void **)(param_1 + 0x20) == param_2) || (*(void **)(param_1 + 0x28) == param_2)) {
    if (param_3 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
    return;
  }
  *(int *)(param_1 + 0x38) = param_3;
  if (*(int *)(param_1 + 0x44) != 4) {
    uVar1 = *(uint *)(this + 0x14);
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 4;
    }
    else {
      bVar3 = false;
      bVar2 = false;
      p_Var6 = this + 0x18;
      do {
        *(undefined2 *)(param_1 + 0x4c) = 0;
        uVar7 = *(ulong *)(p_Var6 + 8);
        lVar8 = (long)uVar7 >> 8;
        if ((uVar7 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
          lVar8 = *(long *)(*param_2 + lVar8);
        }
        uVar11 = 1;
        if ((uVar7 & 2) == 0) {
          uVar11 = 2;
        }
        (**(code **)(**(long **)p_Var6 + 0x28))
                  (*(long **)p_Var6,param_1,param_2,(long)param_2 + lVar8,uVar11,param_4);
        if (param_1[0x4e] != (__dynamic_cast_info)0x0) break;
        bVar4 = bVar3;
        if (param_1[0x4d] != (__dynamic_cast_info)0x0) {
          if (param_1[0x4c] == (__dynamic_cast_info)0x0) {
            if (((byte)this[0x10] & 1) == 0) goto LAB_00136c94;
            bVar2 = true;
          }
          else {
            if (*(int *)(param_1 + 0x30) == 1) {
              bVar3 = true;
              goto LAB_00136c94;
            }
            bVar2 = true;
            bVar3 = bVar2;
            bVar4 = true;
            if (((byte)this[0x10] >> 1 & 1) == 0) goto LAB_00136c94;
          }
        }
        bVar3 = bVar4;
        p_Var6 = p_Var6 + 0x10;
      } while (p_Var6 < this + (ulong)uVar1 * 0x10 + 0x18);
      if (bVar2) {
LAB_00136c94:
        uVar11 = 3;
      }
      else {
        uVar11 = 4;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar11;
      if (bVar3) {
        return;
      }
    }
  }
  *(void **)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (*(int *)(param_1 + 0x3c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x30) != 2) {
    return;
  }
  param_1[0x4e] = (__dynamic_cast_info)0x1;
  return;
}


// ==== 00136ce8  search_below_dst  size=428

/* __cxxabiv1::__si_class_type_info::search_below_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   int, bool) const */

void __thiscall
__cxxabiv1::__si_class_type_info::search_below_dst
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3,
          bool param_4)

{
  int iVar1;
  char *__s2;
  __si_class_type_info *p_Var2;
  char *__s1;
  
  p_Var2 = *(__si_class_type_info **)(param_1 + 0x10);
  if (param_4) {
    if (this == p_Var2) {
LAB_00136dac:
      if ((*(void **)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0x34) != 1)) {
        *(int *)(param_1 + 0x34) = param_3;
      }
      return;
    }
    __s1 = *(char **)(this + 8);
    iVar1 = strcmp(__s1,*(char **)(p_Var2 + 8));
    if (iVar1 == 0) goto LAB_00136dac;
    if (this == *(__si_class_type_info **)param_1) goto LAB_00136dcc;
    __s2 = *(char **)(*(__si_class_type_info **)param_1 + 8);
  }
  else {
    __s1 = *(char **)(this + 8);
    if ((__s1 == *(char **)(p_Var2 + 8)) ||
       (iVar1 = strcmp(__s1,*(char **)(p_Var2 + 8)), iVar1 == 0)) goto LAB_00136dac;
    __s2 = *(char **)(*(long *)param_1 + 8);
    if (__s1 == __s2) goto LAB_00136dcc;
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00136da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x10) + 0x30))
              (*(long **)(this + 0x10),param_1,param_2,param_3,param_4);
    return;
  }
LAB_00136dcc:
  if ((*(void **)(param_1 + 0x20) == param_2) || (*(void **)(param_1 + 0x28) == param_2)) {
    if (param_3 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
    return;
  }
  *(int *)(param_1 + 0x38) = param_3;
  if (*(int *)(param_1 + 0x44) != 4) {
    *(undefined2 *)(param_1 + 0x4c) = 0;
    (**(code **)(**(long **)(this + 0x10) + 0x28))
              (*(long **)(this + 0x10),param_1,param_2,param_2,1,param_4);
    if (param_1[0x4d] == (__dynamic_cast_info)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 4;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 3;
      if (param_1[0x4c] != (__dynamic_cast_info)0x0) {
        return;
      }
    }
  }
  *(void **)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (*(int *)(param_1 + 0x3c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x30) != 2) {
    return;
  }
  param_1[0x4e] = (__dynamic_cast_info)0x1;
  return;
}


// ==== 00136e94  search_below_dst  size=292

/* __cxxabiv1::__class_type_info::search_below_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   int, bool) const */

void __thiscall
__cxxabiv1::__class_type_info::search_below_dst
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3,
          bool param_4)

{
  int iVar1;
  char *__s2;
  __class_type_info *p_Var2;
  char *__s1;
  
  p_Var2 = *(__class_type_info **)(param_1 + 0x10);
  if (param_4) {
    if (this == p_Var2) {
LAB_00136f78:
      if ((*(void **)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0x34) != 1)) {
        *(int *)(param_1 + 0x34) = param_3;
      }
      return;
    }
    __s1 = *(char **)(this + 8);
    iVar1 = strcmp(__s1,*(char **)(p_Var2 + 8));
    if (iVar1 == 0) goto LAB_00136f78;
    if (this == *(__class_type_info **)param_1) goto LAB_00136f24;
    __s2 = *(char **)(*(__class_type_info **)param_1 + 8);
  }
  else {
    __s1 = *(char **)(this + 8);
    if ((__s1 == *(char **)(p_Var2 + 8)) ||
       (iVar1 = strcmp(__s1,*(char **)(p_Var2 + 8)), iVar1 == 0)) goto LAB_00136f78;
    __s2 = *(char **)(*(long *)param_1 + 8);
    if (__s1 == __s2) goto LAB_00136f24;
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
    return;
  }
LAB_00136f24:
  if ((*(void **)(param_1 + 0x20) != param_2) && (*(void **)(param_1 + 0x28) != param_2)) {
    *(int *)(param_1 + 0x38) = param_3;
    *(void **)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    if ((*(int *)(param_1 + 0x3c) == 1) && (*(int *)(param_1 + 0x30) == 2)) {
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
    *(undefined4 *)(param_1 + 0x44) = 4;
    return;
  }
  if (param_3 != 1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}


// ==== 00136fb8  search_above_dst  size=456

/* __cxxabiv1::__vmi_class_type_info::search_above_dst(__cxxabiv1::__dynamic_cast_info*, void
   const*, void const*, int, bool) const */

void __thiscall
__cxxabiv1::__vmi_class_type_info::search_above_dst
          (__vmi_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4,bool param_5)

{
  int iVar1;
  __dynamic_cast_info _Var2;
  __dynamic_cast_info _Var3;
  __vmi_class_type_info _Var4;
  uint uVar5;
  __vmi_class_type_info *p_Var6;
  __class_type_info *__s2;
  __dynamic_cast_info _Var7;
  __vmi_class_type_info *p_Var8;
  ulong uVar9;
  __dynamic_cast_info _Var10;
  long lVar11;
  byte bVar12;
  byte bVar13;
  
  p_Var8 = *(__vmi_class_type_info **)(param_1 + 0x10);
  if (param_5) {
    p_Var6 = this;
    if (this == p_Var8) goto LAB_00137154;
    p_Var6 = *(__vmi_class_type_info **)(this + 8);
    __s2 = *(__class_type_info **)(p_Var8 + 8);
  }
  else {
    p_Var6 = *(__vmi_class_type_info **)(this + 8);
    __s2 = *(__class_type_info **)(p_Var8 + 8);
    if (p_Var6 == (__vmi_class_type_info *)__s2) goto LAB_00137154;
  }
  uVar5 = strcmp((char *)p_Var6,(char *)__s2);
  p_Var6 = (__vmi_class_type_info *)(ulong)uVar5;
  if (uVar5 != 0) {
    _Var2 = param_1[0x4c];
    _Var3 = param_1[0x4d];
    uVar5 = *(uint *)(this + 0x14);
    *(undefined2 *)(param_1 + 0x4c) = 0;
    uVar9 = *(ulong *)(this + 0x20);
    lVar11 = (long)uVar9 >> 8;
    if ((uVar9 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
      lVar11 = *(long *)(*param_3 + lVar11);
    }
    iVar1 = 2;
    if ((uVar9 & 2) != 0) {
      iVar1 = param_4;
    }
    (**(code **)(**(long **)(this + 0x18) + 0x28))
              (*(long **)(this + 0x18),param_1,param_2,(long)param_3 + lVar11,iVar1,param_5);
    _Var7 = param_1[0x4c];
    _Var10 = param_1[0x4d];
    bVar13 = (byte)_Var7 | (byte)_Var2;
    bVar12 = (byte)_Var10 | (byte)_Var3;
    if (1 < uVar5) {
      p_Var8 = this + 0x28;
      do {
        if (param_1[0x4e] != (__dynamic_cast_info)0x0) break;
        if (_Var7 == (__dynamic_cast_info)0x0) {
          if (_Var10 != (__dynamic_cast_info)0x0) {
            _Var4 = this[0x10];
            goto joined_r0x001370c4;
          }
        }
        else {
          if (*(int *)(param_1 + 0x30) == 1) break;
          _Var4 = (__vmi_class_type_info)((byte)this[0x10] >> 1);
joined_r0x001370c4:
          if (((byte)_Var4 & 1) == 0) break;
        }
        *(undefined2 *)(param_1 + 0x4c) = 0;
        uVar9 = *(ulong *)(p_Var8 + 8);
        lVar11 = (long)uVar9 >> 8;
        if ((uVar9 & 1) != 0) {
                    /* WARNING: Load size is inaccurate */
          lVar11 = *(long *)(*param_3 + lVar11);
        }
        p_Var6 = p_Var8 + 0x10;
        iVar1 = 2;
        if ((uVar9 & 2) != 0) {
          iVar1 = param_4;
        }
        (**(code **)(**(long **)p_Var8 + 0x28))
                  (*(long **)p_Var8,param_1,param_2,(long)param_3 + lVar11,iVar1,param_5);
        _Var7 = param_1[0x4c];
        _Var10 = param_1[0x4d];
        bVar13 = (byte)_Var7 | bVar13;
        bVar12 = (byte)_Var10 | bVar12;
        p_Var8 = p_Var6;
      } while (p_Var6 < this + (ulong)uVar5 * 0x10 + 0x18);
    }
    param_1[0x4c] = (__dynamic_cast_info)(bVar13 != 0);
    param_1[0x4d] = (__dynamic_cast_info)(bVar12 != 0);
    return;
  }
LAB_00137154:
  __class_type_info::process_static_type_above_dst
            ((__class_type_info *)p_Var6,param_1,param_2,param_3,param_4);
  return;
}


// ==== 00137180  search_above_dst  size=180

/* __cxxabiv1::__si_class_type_info::search_above_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   void const*, int, bool) const */

void __thiscall
__cxxabiv1::__si_class_type_info::search_above_dst
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4,bool param_5)

{
  uint uVar1;
  __si_class_type_info *this_00;
  __class_type_info *__s2;
  __si_class_type_info *p_Var2;
  
  p_Var2 = *(__si_class_type_info **)(param_1 + 0x10);
  if (param_5) {
    this_00 = this;
    if (this == p_Var2) goto LAB_00137210;
    this_00 = *(__si_class_type_info **)(this + 8);
    __s2 = *(__class_type_info **)(p_Var2 + 8);
  }
  else {
    this_00 = *(__si_class_type_info **)(this + 8);
    __s2 = *(__class_type_info **)(p_Var2 + 8);
    if (this_00 == (__si_class_type_info *)__s2) goto LAB_00137210;
  }
  uVar1 = strcmp((char *)this_00,(char *)__s2);
  this_00 = (__si_class_type_info *)(ulong)uVar1;
  if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0013720c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x10) + 0x28))
              (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,param_5);
    return;
  }
LAB_00137210:
  __class_type_info::process_static_type_above_dst
            ((__class_type_info *)this_00,param_1,param_2,param_3,param_4);
  return;
}


// ==== 00137234  search_above_dst  size=128

/* __cxxabiv1::__class_type_info::search_above_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   void const*, int, bool) const */

void __thiscall
__cxxabiv1::__class_type_info::search_above_dst
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4,bool param_5)

{
  uint uVar1;
  __class_type_info *p_Var2;
  
  p_Var2 = *(__class_type_info **)(param_1 + 0x10);
  if (param_5) {
    if (this == p_Var2) goto LAB_00137294;
    this = *(__class_type_info **)(this + 8);
    p_Var2 = *(__class_type_info **)(p_Var2 + 8);
  }
  else {
    this = *(__class_type_info **)(this + 8);
    p_Var2 = *(__class_type_info **)(p_Var2 + 8);
    if (this == p_Var2) goto LAB_00137294;
  }
  uVar1 = strcmp((char *)this,(char *)p_Var2);
  this = (__class_type_info *)(ulong)uVar1;
  if (uVar1 != 0) {
    return;
  }
LAB_00137294:
  process_static_type_above_dst(this,param_1,param_2,param_3,param_4);
  return;
}


// ==== 001372b4  __cxa_pure_virtual  size=16

void __cxa_pure_virtual(void)

{
                    /* WARNING: Subroutine does not return */
  abort_message("Pure virtual function called!");
}


// ==== 001372c4  __cxa_deleted_virtual  size=16

void __cxa_deleted_virtual(void)

{
                    /* WARNING: Subroutine does not return */
  abort_message("Deleted virtual function called!");
}


// ==== 001372d4  ~bad_alloc  size=4

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  return;
}


// ==== 001372d8  ~exception  size=4

/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001372dc  what  size=12

/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}


// ==== 001372e8  ~bad_exception  size=4

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001372ec  what  size=12

/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}


// ==== 001372f8  bad_alloc  size=20

/* std::bad_alloc::bad_alloc() */

void __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  *(undefined **)this = PTR_vtable_001410f0 + 0x10;
  return;
}


// ==== 0013730c  ~bad_alloc  size=4

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00137310  what  size=12

/* std::bad_alloc::what() const */

char * std::bad_alloc::what(void)

{
  return "std::bad_alloc";
}


// ==== 0013731c  bad_array_new_length  size=20

/* std::bad_array_new_length::bad_array_new_length() */

void __thiscall std::bad_array_new_length::bad_array_new_length(bad_array_new_length *this)

{
  *(undefined **)this = PTR_vtable_001410f8 + 0x10;
  return;
}


// ==== 00137330  ~bad_array_new_length  size=4

/* std::bad_array_new_length::~bad_array_new_length() */

void __thiscall std::bad_array_new_length::~bad_array_new_length(bad_array_new_length *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 00137334  what  size=12

/* std::bad_array_new_length::what() const */

char * std::bad_array_new_length::what(void)

{
  return "bad_array_new_length";
}


// ==== 00137340  ~invalid_argument  size=76

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined **)this = PTR_vtable_00141030 + 0x10;
  iVar1 = __aarch64_ldadd4_acq_rel(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return;
}


// ==== 0013738c  ~logic_error  size=24

/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::~logic_error(logic_error *this)

{
  invalid_argument::~invalid_argument((invalid_argument *)this);
  operator_delete(this);
  return;
}


// ==== 001373a4  what  size=8

/* std::logic_error::what() const */

undefined8 __thiscall std::logic_error::what(logic_error *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 001373ac  ~underflow_error  size=76

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined **)this = PTR_vtable_00141038 + 0x10;
  iVar1 = __aarch64_ldadd4_acq_rel(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return;
}


// ==== 001373f8  ~runtime_error  size=24

/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 00137410  what  size=8

/* std::runtime_error::what() const */

undefined8 __thiscall std::runtime_error::what(runtime_error *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00137418  ~domain_error  size=24

/* std::domain_error::~domain_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  invalid_argument::~invalid_argument((invalid_argument *)this);
  operator_delete(this);
  return;
}


// ==== 00137430  ~invalid_argument  size=24

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  ~invalid_argument(this);
  operator_delete(this);
  return;
}


// ==== 00137448  ~length_error  size=24

/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
  invalid_argument::~invalid_argument((invalid_argument *)this);
  operator_delete(this);
  return;
}


// ==== 00137460  ~out_of_range  size=24

/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  invalid_argument::~invalid_argument((invalid_argument *)this);
  operator_delete(this);
  return;
}


// ==== 00137478  ~range_error  size=24

/* std::range_error::~range_error() */

void __thiscall std::range_error::~range_error(range_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 00137490  ~overflow_error  size=24

/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 001374a8  ~underflow_error  size=24

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  ~underflow_error(this);
  operator_delete(this);
  return;
}


// ==== 001374c0  ~type_info  size=4

/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
  return;
}


// ==== 001374c4  ~type_info  size=4

/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
  (*(code *)PTR_free_00141178)();
  return;
}


// ==== 001374c8  bad_cast  size=20

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
  *(undefined **)this = PTR_vtable_00141100 + 0x10;
  return;
}


// ==== 001374dc  ~bad_cast  size=4

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  return;
}


// ==== 001374e0  ~bad_cast  size=24

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  bad_alloc::~bad_alloc((bad_alloc *)this);
  operator_delete(this);
  return;
}


// ==== 001374f8  what  size=12

/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
  return "std::bad_cast";
}


// ==== 00137504  bad_typeid  size=20

/* std::bad_typeid::bad_typeid() */

void __thiscall std::bad_typeid::bad_typeid(bad_typeid *this)

{
  *(undefined **)this = PTR_vtable_00141108 + 0x10;
  return;
}


// ==== 00137518  ~bad_typeid  size=4

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  return;
}


// ==== 0013751c  ~bad_typeid  size=24

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  bad_alloc::~bad_alloc((bad_alloc *)this);
  operator_delete(this);
  return;
}


// ==== 00137534  what  size=12

/* std::bad_typeid::what() const */

char * std::bad_typeid::what(void)

{
  return "std::bad_typeid";
}


// ==== 00137540  _Unwind_RaiseException  size=192

undefined8 _Unwind_RaiseException(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_4e8 [624];
  undefined1 auStack_278 [528];
  undefined1 auStack_68 [24];
  code *local_50;
  undefined8 local_18;
  
  unw_getcontext(auStack_278);
  param_1[2] = 0;
  param_1[3] = 0;
  unw_init_local(auStack_4e8,auStack_278);
  do {
    iVar1 = unw_step(auStack_4e8);
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) {
      return 3;
    }
    iVar1 = unw_get_proc_info(auStack_4e8,auStack_68);
    if (iVar1 != 0) {
      return 3;
    }
  } while ((local_50 == (code *)0x0) ||
          (iVar1 = (*local_50)(1,1,*param_1,param_1,auStack_4e8), iVar1 == 8));
  if (iVar1 != 6) {
    return 3;
  }
  unw_get_reg(auStack_4e8,0xfffffffe,&local_18);
  param_1[3] = local_18;
  uVar2 = unwind_phase2(auStack_278,auStack_4e8,param_1);
  return uVar2;
}


// ==== 00137600  unwind_phase2  size=276

undefined8 unwind_phase2(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [24];
  code *local_60;
  long local_28;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) break;
    unw_get_reg(param_2,0xfffffffe,&local_28);
    iVar1 = unw_get_proc_info(param_2,auStack_78);
    if (iVar1 != 0) {
      return 2;
    }
    if (local_60 != (code *)0x0) {
      uVar2 = 6;
      if (local_28 != param_3[3]) {
        uVar2 = 2;
      }
      iVar1 = (*local_60)(1,uVar2,*param_3,param_3,param_2);
      if (iVar1 != 8) {
        if (iVar1 != 7) {
          return 2;
        }
        unw_resume(param_2);
        return 2;
      }
      if (local_28 == param_3[3]) {
        __stream = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","unwind_phase2",
                "during phase1 personality function said it would stop here, but now in phase2 it did not stop here"
               );
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar1 = unw_step(param_2);
  }
  return 2;
}


// ==== 00137714  _Unwind_Resume  size=128

void _Unwind_Resume(long param_1)

{
  FILE *__stream;
  undefined1 auStack_4a0 [624];
  undefined1 auStack_230 [528];
  
  unw_getcontext(auStack_230);
  if (*(long *)(param_1 + 0x10) == 0) {
    unwind_phase2(auStack_230,auStack_4a0,param_1);
  }
  else {
    unwind_phase2_forced
              (auStack_230,auStack_4a0,param_1,*(long *)(param_1 + 0x10),
               *(undefined8 *)(param_1 + 0x18));
  }
  __stream = (FILE *)(PTR___sF_00141070 + 0x130);
  fprintf(__stream,"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can\'t return");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00137794  unwind_phase2_forced  size=228

void unwind_phase2_forced
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3,code *param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_78 [24];
  code *local_60;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 < 1) {
      (*param_4)(1,0x1a,*param_3,param_3,param_2,param_5);
      return;
    }
    iVar1 = unw_get_proc_info(param_2,auStack_78);
    if (iVar1 != 0) break;
    iVar1 = (*param_4)(1,10,*param_3,param_3,param_2,param_5);
    if (iVar1 != 0) {
      return;
    }
    if ((local_60 != (code *)0x0) &&
       (iVar1 = (*local_60)(1,10,*param_3,param_3,param_2), iVar1 != 8)) {
      if (iVar1 != 7) {
        return;
      }
      unw_resume(param_2);
    }
    iVar1 = unw_step(param_2);
  }
  return;
}


// ==== 00137878  _Unwind_ForcedUnwind  size=88

undefined8 _Unwind_ForcedUnwind(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_4b0 [624];
  undefined1 auStack_240 [528];
  
  unw_getcontext(auStack_240);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x18) = param_3;
  unwind_phase2_forced(auStack_240,auStack_4b0,param_1,param_2,param_3);
  return 2;
}


// ==== 001378d0  _Unwind_GetLanguageSpecificData  size=40

undefined8 _Unwind_GetLanguageSpecificData(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_58 [16];
  undefined8 local_48;
  
  iVar1 = unw_get_proc_info(param_1,auStack_58);
  if (iVar1 != 0) {
    local_48 = 0;
  }
  return local_48;
}


// ==== 001378f8  _Unwind_GetRegionStart  size=40

undefined8 _Unwind_GetRegionStart(undefined8 param_1)

{
  int iVar1;
  undefined8 local_58 [9];
  
  iVar1 = unw_get_proc_info(param_1,local_58);
  if (iVar1 != 0) {
    local_58[0] = 0;
  }
  return local_58[0];
}


// ==== 00137920  _Unwind_DeleteException  size=24

void _Unwind_DeleteException(long param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00137930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


// ==== 00137938  _Unwind_GetGR  size=24

undefined8 _Unwind_GetGR(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,param_2,&local_8);
  return local_8;
}


// ==== 00137954  _Unwind_GetIP  size=28

undefined8 _Unwind_GetIP(undefined8 param_1)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,0xffffffff,&local_8);
  return local_8;
}


// ==== 00137970  _Unwind_SetIP  size=12

void _Unwind_SetIP(undefined8 param_1,undefined8 param_2)

{
  unw_set_reg(param_1,0xffffffff,param_2);
  return;
}


// ==== 0013797c  unw_getcontext  size=152

undefined8
unw_getcontext(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
              undefined8 param_17)

{
  undefined8 in_x9;
  undefined8 in_x10;
  undefined8 in_x11;
  undefined8 in_x12;
  undefined8 in_x13;
  undefined8 in_x14;
  undefined8 in_x15;
  undefined8 in_x16;
  undefined8 in_x17;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *(long *)param_10 = param_10;
  *(undefined8 *)(param_10 + 8) = param_11;
  *(undefined8 *)(param_10 + 0x10) = param_12;
  *(undefined8 *)(param_10 + 0x18) = param_13;
  *(undefined8 *)(param_10 + 0x20) = param_14;
  *(undefined8 *)(param_10 + 0x28) = param_15;
  *(undefined8 *)(param_10 + 0x30) = param_16;
  *(undefined8 *)(param_10 + 0x38) = param_17;
  *(undefined8 *)(param_10 + 0x40) = param_1;
  *(undefined8 *)(param_10 + 0x48) = in_x9;
  *(undefined8 *)(param_10 + 0x50) = in_x10;
  *(undefined8 *)(param_10 + 0x58) = in_x11;
  *(undefined8 *)(param_10 + 0x60) = in_x12;
  *(undefined8 *)(param_10 + 0x68) = in_x13;
  *(undefined8 *)(param_10 + 0x70) = in_x14;
  *(undefined8 *)(param_10 + 0x78) = in_x15;
  *(undefined8 *)(param_10 + 0x80) = in_x16;
  *(undefined8 *)(param_10 + 0x88) = in_x17;
  *(undefined8 *)(param_10 + 0x90) = in_x18;
  *(undefined8 *)(param_10 + 0x98) = unaff_x19;
  *(undefined8 *)(param_10 + 0xa0) = unaff_x20;
  *(undefined8 *)(param_10 + 0xa8) = unaff_x21;
  *(undefined8 *)(param_10 + 0xb0) = unaff_x22;
  *(undefined8 *)(param_10 + 0xb8) = unaff_x23;
  *(undefined8 *)(param_10 + 0xc0) = unaff_x24;
  *(undefined8 *)(param_10 + 200) = unaff_x25;
  *(undefined8 *)(param_10 + 0xd0) = unaff_x26;
  *(undefined8 *)(param_10 + 0xd8) = unaff_x27;
  *(undefined8 *)(param_10 + 0xe0) = unaff_x28;
  *(undefined8 *)(param_10 + 0xe8) = unaff_x29;
  *(undefined8 *)(param_10 + 0xf0) = unaff_x30;
  *(BADSPACEBASE **)(param_10 + 0xf8) = register0x00000008;
  *(undefined8 *)(param_10 + 0x100) = unaff_x30;
  *(undefined8 *)(param_10 + 0x110) = param_2;
  *(undefined8 *)(param_10 + 0x118) = param_3;
  *(undefined8 *)(param_10 + 0x120) = param_4;
  *(undefined8 *)(param_10 + 0x128) = param_5;
  *(undefined8 *)(param_10 + 0x130) = param_6;
  *(undefined8 *)(param_10 + 0x138) = param_7;
  *(undefined8 *)(param_10 + 0x140) = param_8;
  *(undefined8 *)(param_10 + 0x148) = param_9;
  *(undefined8 *)(param_10 + 0x150) = unaff_d8;
  *(undefined8 *)(param_10 + 0x158) = unaff_d9;
  *(undefined8 *)(param_10 + 0x160) = unaff_d10;
  *(undefined8 *)(param_10 + 0x168) = unaff_d11;
  *(undefined8 *)(param_10 + 0x170) = unaff_d12;
  *(undefined8 *)(param_10 + 0x178) = unaff_d13;
  *(undefined8 *)(param_10 + 0x180) = unaff_d14;
  *(undefined8 *)(param_10 + 0x188) = unaff_d15;
  *(undefined8 *)(param_10 + 400) = in_d16;
  *(undefined8 *)(param_10 + 0x198) = in_d17;
  *(undefined8 *)(param_10 + 0x1a0) = in_d18;
  *(undefined8 *)(param_10 + 0x1a8) = in_d19;
  *(undefined8 *)(param_10 + 0x1b0) = in_d20;
  *(undefined8 *)(param_10 + 0x1b8) = in_d21;
  *(undefined8 *)(param_10 + 0x1c0) = in_d22;
  *(undefined8 *)(param_10 + 0x1c8) = in_d23;
  *(undefined8 *)(param_10 + 0x1d0) = in_d24;
  *(undefined8 *)(param_10 + 0x1d8) = in_d25;
  *(undefined8 *)(param_10 + 0x1e0) = in_d26;
  *(undefined8 *)(param_10 + 0x1e8) = in_d27;
  *(undefined8 *)(param_10 + 0x1f0) = in_d28;
  *(undefined8 *)(param_10 + 0x1f8) = in_d29;
  *(undefined8 *)(param_10 + 0x200) = in_d30;
  *(undefined8 *)(param_10 + 0x208) = in_d31;
  return 0;
}


// ==== 00137a14  unw_init_local  size=52

undefined8
unw_init_local(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *param_1,
              unw_context_t *param_2)

{
  libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::UnwindCursor
            (param_1,param_2,(LocalAddressSpace *)&DAT_001426d0);
  (**(code **)(*(long *)param_1 + 0x68))(param_1,0);
  return 0;
}


// ==== 00137a48  UnwindCursor  size=88

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::UnwindCursor(unw_context_t*, libunwind::LocalAddressSpace&) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::UnwindCursor
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,
          unw_context_t *param_1,LocalAddressSpace *param_2)

{
  *(undefined ***)this = &PTR__AbstractUnwindCursor_00140dc8;
  *(LocalAddressSpace **)(this + 8) = param_2;
  memcpy(this + 0x10,param_1,0x110);
  memcpy(this + 0x120,param_1 + 0x110,0x100);
  *(undefined2 *)(this + 0x268) = 0;
  this[0x26a] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  return;
}


// ==== 00137aa0  unw_get_reg  size=88

undefined8 unw_get_reg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    uVar3 = 0;
    *param_3 = uVar2;
  }
  return uVar3;
}


// ==== 00137af8  unw_set_reg  size=196

undefined8 unw_set_reg(long *param_1,int param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [32];
  long local_48;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x48))(param_1,auStack_68);
      (**(code **)(*param_1 + 0x68))(param_1,0);
      if (local_48 != 0) {
        lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xfffffffe);
        (**(code **)(*param_1 + 0x20))(param_1,0xfffffffe,local_48 + lVar2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00137bbc  unw_get_fpreg  size=84

undefined8 unw_get_fpreg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
    uVar2 = 0;
    *param_3 = uVar3;
  }
  return uVar2;
}


// ==== 00137c10  unw_set_fpreg  size=92

undefined8 unw_set_fpreg(undefined8 param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_1,param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00137c6c  unw_step  size=12

void unw_step(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00137c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}


// ==== 00137c78  unw_get_proc_info  size=44

undefined4 unw_get_proc_info(long *param_1,long param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))();
  uVar1 = 0xffffe66b;
  if (*(long *)(param_2 + 8) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00137ca4  unw_resume  size=28

undefined8 unw_resume(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


// ==== 00137cc0  unw_get_proc_name  size=36

undefined4 unw_get_proc_name(long *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x60))();
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe674;
  }
  return uVar2;
}


// ==== 00137ce4  unw_is_fpreg  size=28

uint unw_is_fpreg(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1 & 1;
}


// ==== 00137d00  unw_regname  size=12

void unw_regname(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00137d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 00137d0c  unw_is_signal_frame  size=28

uint unw_is_signal_frame(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x58))();
  return uVar1 & 1;
}


// ==== 00137d2c  iterateCacheEntries  size=88

/* libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::iterateCacheEntries(void (*)(unsigned
   long, unsigned long, unsigned long, unsigned long)) */

int libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::iterateCacheEntries
              (_func_void_ulong_ulong_ulong_ulong *param_1)

{
  int iVar1;
  ulong *puVar2;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_001426d4);
  for (puVar2 = (ulong *)PTR_DAT_001423b8; puVar2 < PTR_DAT_001423c0; puVar2 = puVar2 + 4) {
    (*param_1)(puVar2[1],puVar2[2],puVar2[3],*puVar2);
  }
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001426d4);
  return iVar1;
}


// ==== 00137d84  __unw_add_dynamic_fde  size=64

void __unw_add_dynamic_fde(ulong param_1)

{
  long lVar1;
  CIE_Info aCStack_78 [56];
  ulong local_40 [3];
  ulong local_28;
  ulong uStack_20;
  
  lVar1 = libunwind::CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE
                    ((LocalAddressSpace *)&DAT_001426d0,param_1,(FDE_Info *)local_40,aCStack_78);
  if (lVar1 == 0) {
    libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::add
              (local_40[0],local_28,uStack_20,local_40[0]);
  }
  return;
}


// ==== 00137dc4  decodeFDE  size=548

/* libunwind::CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE(libunwind::LocalAddressSpace&,
   unsigned long, libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info*,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info*) */

char * libunwind::CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE
                 (LocalAddressSpace *param_1,ulong param_2,FDE_Info *param_3,CIE_Info *param_4)

{
  FILE *pFVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *local_58;
  
  puVar14 = (uint *)(param_2 + 4);
  uVar13 = (ulong)*(uint *)param_2;
  if (*(uint *)param_2 == 0xffffffff) {
    uVar13 = *(ulong *)(param_2 + 4);
    puVar14 = (uint *)(param_2 + 0xc);
  }
  if (uVar13 == 0) {
    pcVar4 = "FDE has zero length";
  }
  else if (*puVar14 == 0) {
    pcVar4 = "FDE is really a CIE";
  }
  else {
    local_58 = puVar14;
    pcVar4 = (char *)parseCIE(param_1,(long)puVar14 - (ulong)*puVar14,param_4);
    if (pcVar4 == (char *)0x0) {
      puVar2 = (uint *)((long)puVar14 + uVar13);
      local_58 = puVar14 + 1;
      lVar5 = LocalAddressSpace::getEncodedP
                        (param_1,(ulong *)&local_58,(ulong)puVar2,(uchar)param_4[0x18],0);
      lVar6 = LocalAddressSpace::getEncodedP
                        (param_1,(ulong *)&local_58,(ulong)puVar2,(byte)param_4[0x18] & 0xf,0);
      *(undefined8 *)(param_3 + 0x28) = 0;
      puVar14 = local_58;
      if (param_4[0x31] != (CIE_Info)0x0) {
        uVar13 = 0;
        uVar9 = 0;
        lVar10 = -(long)local_58;
        do {
          if (puVar14 == puVar2) {
            pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar13) {
LAB_00137f78:
            pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar3 = *puVar14;
          uVar12 = (ulong)(byte)uVar3 & 0x7f;
          uVar11 = uVar12 << (uVar13 & 0x3f);
          if (uVar11 >> (uVar13 & 0x3f) != uVar12) goto LAB_00137f78;
          uVar9 = uVar11 | uVar9;
          uVar13 = uVar13 + 7;
          puVar14 = (uint *)((long)puVar14 + 1);
          lVar10 = lVar10 + -1;
        } while ((char)(byte)uVar3 < '\0');
        puVar14 = (uint *)(uVar9 - lVar10);
        if ((param_4[0x19] != (CIE_Info)0xff) &&
           (local_58 = (uint *)-lVar10,
           lVar7 = LocalAddressSpace::getEncodedP
                             (param_1,(ulong *)&local_58,(ulong)puVar2,(byte)param_4[0x19] & 0xf,0),
           lVar7 != 0)) {
          local_58 = (uint *)-lVar10;
          uVar8 = LocalAddressSpace::getEncodedP
                            (param_1,(ulong *)&local_58,(ulong)puVar2,(uchar)param_4[0x19],0);
          *(undefined8 *)(param_3 + 0x28) = uVar8;
        }
      }
      pcVar4 = (char *)0x0;
      *(uint **)(param_3 + 0x10) = puVar14;
      *(long *)(param_3 + 0x18) = lVar5;
      *(ulong *)param_3 = param_2;
      *(ulong *)(param_3 + 8) = (long)puVar2 - param_2;
      *(long *)(param_3 + 0x20) = lVar6 + lVar5;
    }
  }
  return pcVar4;
}


// ==== 00137fe8  add  size=240

/* libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::add(unsigned long, unsigned long,
   unsigned long, unsigned long) */

int libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::add
              (ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined *__src;
  int iVar1;
  undefined *__dest;
  size_t __n;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_001426d4);
  __src = PTR_DAT_001423b8;
  if (PTR_DAT_001423c8 <= PTR_DAT_001423c0) {
    __n = (long)PTR_DAT_001423c8 - (long)PTR_DAT_001423b8;
    __dest = (undefined *)malloc(__n * 4);
    memcpy(__dest,__src,__n);
    if ((undefined8 *)PTR_DAT_001423b8 != &DAT_00142710) {
      free(PTR_DAT_001423b8);
    }
    PTR_DAT_001423c0 = __dest + ((long)__n >> 5) * 0x20;
    PTR_DAT_001423c8 = __dest + ((long)__n >> 3) * 0x20;
    PTR_DAT_001423b8 = __dest;
  }
  *(ulong *)PTR_DAT_001423c0 = param_1;
  *(ulong *)(PTR_DAT_001423c0 + 8) = param_2;
  *(ulong *)(PTR_DAT_001423c0 + 0x10) = param_3;
  *(ulong *)(PTR_DAT_001423c0 + 0x18) = param_4;
  PTR_DAT_001423c0 = PTR_DAT_001423c0 + 0x20;
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001426d4);
  return iVar1;
}


// ==== 001380dc  removeAllIn  size=120

/* libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::removeAllIn(unsigned long) */

int libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::removeAllIn(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_001426d4);
  puVar3 = (ulong *)PTR_DAT_001423b8;
  for (puVar1 = (ulong *)PTR_DAT_001423b8; puVar1 < PTR_DAT_001423c0; puVar1 = puVar1 + 4) {
    if (*puVar1 != param_1) {
      if (puVar1 != puVar3) {
        uVar6 = *puVar1;
        uVar5 = puVar1[3];
        uVar4 = puVar1[2];
        puVar3[1] = puVar1[1];
        *puVar3 = uVar6;
        puVar3[3] = uVar5;
        puVar3[2] = uVar4;
      }
      puVar3 = puVar3 + 4;
    }
  }
  PTR_DAT_001423c0 = (undefined *)puVar3;
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001426d4);
  return iVar2;
}


// ==== 00138154  ~AbstractUnwindCursor  size=4

/* libunwind::AbstractUnwindCursor::~AbstractUnwindCursor() */

void __thiscall libunwind::AbstractUnwindCursor::~AbstractUnwindCursor(AbstractUnwindCursor *this)

{
  return;
}


// ==== 00138158  ~UnwindCursor  size=4

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::~UnwindCursor() */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::~UnwindCursor
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this)

{
  return;
}


// ==== 0013815c  validReg  size=56

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm64>::validReg(int)
    */

bool __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::validReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1)

{
  if ((uint)param_1 < 0xfffffffe) {
    if (0x5f < (uint)param_1) {
      return false;
    }
    if (param_1 != 0x22) {
      return 0x1e < param_1 - 0x21U;
    }
  }
  return true;
}


// ==== 00138194  getReg  size=180

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm64>::getReg(int) */

undefined8 __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1)

{
  FILE *__stream;
  UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *pUVar1;
  
  switch(param_1) {
  case 0x1d:
    pUVar1 = this + 0xf8;
    break;
  case 0x1e:
    pUVar1 = this + 0x100;
    break;
  case 0x20:
switchD_001381b8_caseD_20:
    pUVar1 = this + 0x110;
    break;
  case 0x21:
switchD_001381b8_caseD_21:
    if (0x1c < (uint)param_1) {
      __stream = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pUVar1 = this + (ulong)(uint)param_1 * 8 + 0x10;
    break;
  case 0x22:
    pUVar1 = this + 0x118;
    break;
  default:
    if (param_1 != -2) {
      if (param_1 != -1) goto switchD_001381b8_caseD_21;
      goto switchD_001381b8_caseD_20;
    }
  case 0x1f:
    pUVar1 = this + 0x108;
  }
  return *(undefined8 *)pUVar1;
}


// ==== 00138248  setReg  size=180

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm64>::setReg(int,
   unsigned long) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::setReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1,
          ulong param_2)

{
  FILE *__stream;
  UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *pUVar1;
  
  switch(param_1) {
  case 0x1d:
    pUVar1 = this + 0xf8;
    break;
  case 0x1e:
    pUVar1 = this + 0x100;
    break;
  case 0x20:
switchD_0013826c_caseD_20:
    pUVar1 = this + 0x110;
    break;
  case 0x21:
switchD_0013826c_caseD_21:
    if (0x1c < (uint)param_1) {
      __stream = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pUVar1 = this + (ulong)(uint)param_1 * 8 + 0x10;
    break;
  case 0x22:
    pUVar1 = this + 0x118;
    break;
  default:
    if (param_1 != -2) {
      if (param_1 != -1) goto switchD_0013826c_caseD_21;
      goto switchD_0013826c_caseD_20;
    }
  case 0x1f:
    pUVar1 = this + 0x108;
  }
  *(ulong *)pUVar1 = param_2;
  return;
}


// ==== 001382fc  validFloatReg  size=16

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::validFloatReg(int) */

bool __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::validFloatReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1)

{
  return (param_1 & 0xffffffe0U) == 0x40;
}


// ==== 0013830c  getFloatReg  size=12

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getFloatReg(int) */

undefined1  [16] __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getFloatReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(this + (long)param_1 * 8 + -0xe0);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00138318  setFloatReg  size=12

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::setFloatReg(int, double) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::setFloatReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1,
          double param_2)

{
  *(double *)(this + (long)param_1 * 8 + -0xe0) = param_2;
  return;
}


// ==== 00138324  step  size=176

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm64>::step() */

int __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::step
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this)

{
  LocalAddressSpace *pLVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_230 [528];
  
  if (this[0x268] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0) {
    if (this[0x26a] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0) {
      pLVar1 = *(LocalAddressSpace **)(this + 8);
      uVar3 = (**(code **)(*(long *)this + 0x18))(this,0xffffffff);
      iVar2 = DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
              stepWithDwarf(pLVar1,uVar3,*(ulong *)(this + 600),(Registers_arm64 *)(this + 0x10),
                            (bool *)(this + 0x269));
    }
    else {
      memset(auStack_230,0,0x210);
      iVar2 = stepThroughSigReturn((Registers_arm64 *)this);
    }
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*(long *)this + 0x68))(this,1);
    if (this[0x268] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0) {
      return 1;
    }
  }
  return 0;
}


// ==== 001383d4  getInfo  size=48

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getInfo(unw_proc_info_t*) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getInfo
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,
          unw_proc_info_t *param_1)

{
  if (this[0x268] != (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    return;
  }
  memcpy(param_1,this + 0x220,0x48);
  return;
}


// ==== 00138404  jumpto  size=8

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm64>::jumpto() */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::jumpto
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this)

{
  __libunwind_Registers_arm64_jumpto(this + 0x10);
  return;
}


// ==== 0013840c  isSignalFrame  size=8

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::isSignalFrame() */

UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::isSignalFrame
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this)

{
  return this[0x269];
}


// ==== 00138414  getFunctionName  size=128

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getFunctionName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getFunctionName
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,char *param_1
          ,ulong param_2,ulong *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [16];
  long local_40;
  long local_38;
  
  lVar1 = (**(code **)(*(long *)this + 0x18))(this,0xffffffff);
  uVar2 = dladdr(lVar1,auStack_50);
  if ((int)uVar2 != 0) {
    if (local_40 == 0) {
      uVar2 = 0;
    }
    else {
      snprintf(param_1,0xffffffffffffffff,(char *)param_2);
      uVar2 = 1;
      *param_3 = lVar1 - local_38;
    }
  }
  return uVar2;
}


// ==== 00138494  setInfoBasedOnIPRegister  size=244

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::setInfoBasedOnIPRegister(bool) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
setInfoBasedOnIPRegister
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,bool param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  FDE_Info aFStack_290 [48];
  UnwindInfoSections aUStack_260 [16];
  long local_250;
  undefined8 local_230;
  UnwindInfoSections *pUStack_228;
  ulong local_220;
  
  this[0x26a] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x0;
  lVar2 = (**(code **)(*(long *)this + 0x18))(this,0xffffffff);
  if (lVar2 != 0) {
    local_230 = *(undefined8 *)(this + 8);
    uVar4 = lVar2 - ((ulong)param_1 & 1);
    pUStack_228 = aUStack_260;
    local_220 = uVar4;
    iVar1 = dl_iterate_phdr(findUnwindSectionsByPhdr,&local_230);
    if (((iVar1 != 0) && (local_250 != 0)) &&
       (uVar3 = getInfoFromDwarfSection(this,uVar4,aUStack_260,0), (uVar3 & 1) != 0)) {
      return;
    }
    uVar3 = DwarfFDECache<libunwind::LocalAddressSpace>::findFDE(0xffffffffffffffff,uVar4);
    if (((uVar3 != 0) &&
        (lVar2 = CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE
                           (*(LocalAddressSpace **)(this + 8),uVar3,aFStack_290,
                            (CIE_Info *)&local_230), lVar2 == 0)) &&
       (uVar4 = getInfoFromFdeCie(this,aFStack_290,(CIE_Info *)&local_230,uVar4,0), (uVar4 & 1) != 0
       )) {
      return;
    }
    memset(&local_230,0,0x210);
    uVar4 = setInfoForSigReturn((Registers_arm64 *)this);
    if ((uVar4 & 1) != 0) {
      return;
    }
  }
  this[0x268] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>)0x1;
  return;
}


// ==== 00138588  getRegisterName  size=8

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getRegisterName(int) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getRegisterName
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,int param_1)

{
  Registers_arm64::getRegisterName(param_1);
  return;
}


// ==== 00138590  stepThroughSigReturn  size=112

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::stepThroughSigReturn(libunwind::Registers_arm64&) */

undefined8
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
stepThroughSigReturn(Registers_arm64 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  Registers_arm64 *pRVar4;
  undefined8 *puVar5;
  Registers_arm64 *pRVar6;
  
  lVar1 = *(long *)(param_1 + 0x108);
  lVar3 = 0;
  pRVar4 = param_1 + 0x10;
  puVar5 = (undefined8 *)(lVar1 + 0x138);
  do {
    pRVar6 = param_1 + 0xf8;
    if (((int)lVar3 != 0x1d) && (pRVar6 = param_1 + 0x100, (int)lVar3 != 0x1e)) {
      pRVar6 = pRVar4;
    }
    lVar3 = lVar3 + 1;
    pRVar4 = pRVar4 + 8;
    *(undefined8 *)pRVar6 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (lVar3 != 0x1f);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(lVar1 + 0x230);
  uVar2 = *(undefined8 *)(lVar1 + 0x238);
  param_1[0x269] = (Registers_arm64)0x1;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  return 1;
}


// ==== 00138600  stepWithDwarf  size=852

/* libunwind::DwarfInstructions<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::stepWithDwarf(libunwind::LocalAddressSpace&, unsigned long, unsigned
   long, libunwind::Registers_arm64&, bool&) */

undefined8
libunwind::DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::stepWithDwarf
          (LocalAddressSpace *param_1,ulong param_2,ulong param_3,Registers_arm64 *param_4,
          bool *param_5)

{
  FILE *pFVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  Registers_arm64 *pRVar7;
  ulong uVar8;
  RegisterLocation *pRVar9;
  uint uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong auStack_8f0 [29];
  ulong uStack_808;
  ulong uStack_800;
  ulong local_7f8;
  ulong local_7f0;
  ulong uStack_7e8;
  undefined8 auStack_7e0 [32];
  PrologInfo aPStack_6e0 [24];
  RegisterLocation local_6c8 [1536];
  CIE_Info aCStack_c8 [48];
  bool local_98;
  byte local_96;
  FDE_Info aFStack_90 [48];
  
  lVar2 = CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE(param_1,param_3,aFStack_90,aCStack_c8)
  ;
  if (lVar2 == 0) {
    memset(aPStack_6e0,0,0x618);
    uVar3 = CFI_Parser<libunwind::LocalAddressSpace>::parseFDEInstructions
                      (param_1,aFStack_90,aCStack_c8,param_2,4,aPStack_6e0);
    if ((uVar3 & 1) != 0) {
      uVar4 = getCFA(param_1,aPStack_6e0,param_4);
      memcpy(auStack_8f0,param_4,0x210);
      uVar3 = 0;
      uVar8 = 0;
      pRVar9 = local_6c8;
      puVar11 = auStack_8f0;
      do {
        if (*(int *)pRVar9 == 0) {
          if (uVar3 == local_96) {
            pRVar7 = param_4 + 0x100;
            switch(local_96) {
            case 0x1d:
              pRVar7 = param_4 + 0xe8;
              break;
            case 0x1e:
              pRVar7 = param_4 + 0xf0;
              break;
            case 0x1f:
              pRVar7 = param_4 + 0xf8;
              break;
            case 0x20:
              break;
            default:
              if (0x1c < local_96) {
                pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
                fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
                fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pRVar7 = param_4 + (ulong)local_96 * 8;
              break;
            case 0x22:
              pRVar7 = param_4 + 0x108;
            }
            uVar8 = *(ulong *)pRVar7;
          }
        }
        else {
          uVar10 = (uint)uVar3;
          if ((uVar10 & 0x7fffffe0) == 0x40) {
            uVar12 = getSavedFloatRegister(param_1,param_4,uVar4,pRVar9);
            auStack_7e0[uVar10 - 0x40] = uVar12;
          }
          else if (uVar3 == local_96) {
            uVar8 = getSavedRegister(param_1,param_4,uVar4,pRVar9);
          }
          else {
            if (uVar3 == 0x22) {
              uVar5 = getSavedRegister(param_1,param_4,uVar4,pRVar9);
              puVar6 = &uStack_7e8;
            }
            else {
              if (uVar10 - 0x21 < 0x1f) {
                return 0xffffe672;
              }
              uVar5 = getSavedRegister(param_1,param_4,uVar4,pRVar9);
              puVar6 = &local_7f0;
              switch(uVar10) {
              case 0x1d:
                puVar6 = &uStack_808;
                break;
              case 0x1e:
                puVar6 = &uStack_800;
                break;
              case 0x1f:
                puVar6 = &local_7f8;
                break;
              case 0x20:
                break;
              default:
                puVar6 = puVar11;
                if (0x1c < uVar3) {
                  pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
                  fprintf(pFVar1,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
                  fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
            }
            *puVar6 = uVar5;
          }
        }
        uVar3 = uVar3 + 1;
        pRVar9 = pRVar9 + 0x10;
        puVar11 = puVar11 + 1;
      } while (uVar3 != 0x60);
      *param_5 = local_98;
      local_7f8 = uVar4;
      local_7f0 = uVar8;
      memcpy(param_4,auStack_8f0,0x210);
      return 1;
    }
  }
  return 0xffffe66e;
}


// ==== 00138954  parseFDEInstructions  size=7132

/* libunwind::CFI_Parser<libunwind::LocalAddressSpace>::parseFDEInstructions(libunwind::LocalAddressSpace&,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info const&,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info const&, unsigned long, int,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::PrologInfo*) */

undefined8
libunwind::CFI_Parser<libunwind::LocalAddressSpace>::parseFDEInstructions
          (LocalAddressSpace *param_1,FDE_Info *param_2,CIE_Info *param_3,ulong param_4,int param_5,
          PrologInfo *param_6)

{
  FILE *pFVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  PrologInfo PVar5;
  byte ***pppbVar6;
  char *__ptr;
  size_t __size;
  undefined4 uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  PrologInfo *pPVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  PrologInfo *pPVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte **local_6e0;
  PrologInfo *local_6d8;
  LocalAddressSpace *local_6d0;
  int local_6c4;
  ulong *local_6c0;
  byte *apbStack_6a0 [193];
  ulong local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  ulong uStack_68;
  
  pppbVar6 = &local_6e0;
  puVar20 = &local_98;
  local_6d8 = param_6 + 0x238;
  local_6d0 = param_1;
  puVar21 = (undefined8 *)0x0;
  local_88 = 0xffffffffffffffff;
  uStack_80 = *(undefined8 *)(param_2 + 0x10);
  local_98 = *(ulong *)(param_3 + 0x10);
  lStack_90 = *(long *)(param_3 + 8) + *(long *)param_3;
  local_6c4 = param_5;
  local_6c0 = &uStack_68;
  local_6e0 = apbStack_6a0 + 0x44;
  local_78 = *(long *)(param_2 + 8) + *(long *)param_2;
  lStack_70 = param_4 - *(long *)(param_2 + 0x18);
  do {
    apbStack_6a0[0xc0] = (byte *)*puVar20;
    pbVar3 = (byte *)puVar20[1];
    if ((apbStack_6a0[0xc0] < pbVar3) && (uVar18 = puVar20[2], uVar18 != 0)) {
      uVar19 = 0;
      pbVar25 = apbStack_6a0[0xc0];
      do {
        pbVar23 = pbVar25 + 1;
        bVar4 = *pbVar25;
        apbStack_6a0[0xc0] = pbVar23;
        pbVar24 = pbVar23;
        switch((ulong)bVar4) {
        case 0:
          break;
        case 1:
          uVar19 = LocalAddressSpace::getEncodedP
                             (local_6d0,(ulong *)(apbStack_6a0 + 0xc0),(ulong)pbVar3,
                              (uchar)param_3[0x18],0);
          break;
        case 2:
          uVar9 = (uint)pbVar25[1];
          iVar12 = *(int *)(param_3 + 0x28);
          apbStack_6a0[0xc0] = pbVar25 + 2;
          goto LAB_00138a6c;
        case 3:
          uVar9 = (uint)*(ushort *)(pbVar25 + 1);
          iVar12 = *(int *)(param_3 + 0x28);
          apbStack_6a0[0xc0] = pbVar25 + 3;
          goto LAB_00138a6c;
        case 4:
          uVar9 = *(uint *)(pbVar25 + 1);
          iVar12 = *(int *)(param_3 + 0x28);
          apbStack_6a0[0xc0] = pbVar25 + 5;
LAB_00138a6c:
          uVar19 = uVar19 + iVar12 * uVar9;
LAB_00139538:
          break;
        case 5:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139960:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139960;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          lVar14 = 0;
          uVar10 = 0;
          uVar8 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar25;
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00139998:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar24 = pbVar23 + lVar14;
            uVar17 = (ulong)*pbVar24 & 0x7f;
            uVar16 = uVar17 << (uVar10 & 0x3f);
            if (uVar16 >> (uVar10 & 0x3f) != uVar17) goto LAB_00139998;
            uVar8 = uVar16 | uVar8;
            uVar10 = uVar10 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar24 < '\0');
          pbVar25 = pbVar25 + lVar14;
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_00139934;
          }
          pPVar11 = param_6 + uVar13 * 0x10;
          iVar12 = *(int *)(param_3 + 0x2c);
          pPVar15 = pPVar11 + 0x1c;
          PVar5 = *pPVar15;
          goto LAB_00139134;
        case 6:
          uVar13 = 0;
          uVar8 = 0;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar13) {
LAB_001399d0:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar13 & 0x3f);
            if (uVar10 >> (uVar13 & 0x3f) != uVar16) goto LAB_001399d0;
            uVar8 = uVar10 | uVar8;
            uVar13 = uVar13 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar24 = pbVar24 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar24;
          if (0x5f < uVar8) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_00139818:
            __size = 0x47;
LAB_00139934:
            fwrite(__ptr,__size,1,(FILE *)(PTR___sF_00141070 + 0x130));
            return 0;
          }
LAB_001395f4:
          apbStack_6a0[0xc0] = pbVar24;
          if (param_6[uVar8 * 0x10 + 0x1c] != (PrologInfo)0x0) {
            pbVar25 = apbStack_6a0[uVar8 * 2];
            *(byte **)(param_6 + uVar8 * 0x10 + 0x20) = apbStack_6a0[uVar8 * 2 + 1];
            *(byte **)(param_6 + uVar8 * 0x10 + 0x18) = pbVar25;
          }
          break;
        case 7:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139a08:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139a08;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_0013992c:
            __size = 0x40;
            goto LAB_00139934;
          }
          if (param_6[uVar13 * 0x10 + 0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(param_6 + uVar13 * 0x10 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(param_6 + uVar13 * 0x10 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            param_6[uVar13 * 0x10 + 0x1c] = (PrologInfo)0x1;
          }
          *(undefined4 *)(param_6 + uVar13 * 0x10 + 0x18) = 1;
          break;
        case 8:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139a40:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139a40;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_001398c4:
            __size = 0x41;
            goto LAB_00139934;
          }
          if (param_6[uVar13 * 0x10 + 0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(param_6 + uVar13 * 0x10 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(param_6 + uVar13 * 0x10 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            param_6[uVar13 * 0x10 + 0x1c] = (PrologInfo)0x1;
          }
          *(undefined4 *)(param_6 + uVar13 * 0x10 + 0x18) = 0;
          break;
        case 9:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139a78:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139a78;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          lVar14 = 0;
          uVar10 = 0;
          uVar8 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar25;
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00139ab0:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar24 = pbVar23 + lVar14;
            uVar17 = (ulong)*pbVar24 & 0x7f;
            uVar16 = uVar17 << (uVar10 & 0x3f);
            if (uVar16 >> (uVar10 & 0x3f) != uVar17) goto LAB_00139ab0;
            uVar8 = uVar16 | uVar8;
            uVar10 = uVar10 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar24 < '\0');
          pbVar25 = pbVar25 + lVar14;
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
            __size = 0x3f;
            goto LAB_00139934;
          }
          if (0x5f < uVar8) {
            __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
            goto LAB_0013992c;
          }
          pPVar11 = param_6 + uVar13 * 0x10;
          if (pPVar11[0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(pPVar11 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(pPVar11 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            pPVar11[0x1c] = (PrologInfo)0x1;
          }
          uVar7 = 4;
          goto LAB_00139784;
        case 10:
          puVar22 = (undefined8 *)((long)pppbVar6 + -0x620);
          *puVar22 = puVar21;
          memcpy((undefined1 *)((long)pppbVar6 + -0x618),param_6,0x618);
          pppbVar6 = (byte ***)puVar22;
          puVar21 = puVar22;
          apbStack_6a0[0xc0] = pbVar23;
          break;
        case 0xb:
          if (puVar21 == (undefined8 *)0x0) {
            return 0;
          }
          memcpy(param_6,puVar21 + 1,0x618);
          puVar21 = (undefined8 *)*puVar21;
          apbStack_6a0[0xc0] = pbVar23;
          break;
        case 0xc:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139ae8:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139ae8;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar25;
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139b20:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar24 = pbVar23 + lVar14;
            uVar17 = (ulong)*pbVar24 & 0x7f;
            uVar16 = uVar17 << (uVar8 & 0x3f);
            if (uVar16 >> (uVar8 & 0x3f) != uVar17) goto LAB_00139b20;
            uVar10 = uVar16 | uVar10;
            uVar8 = uVar8 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar24 < '\0');
          apbStack_6a0[0xc0] = pbVar25 + lVar14;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_00139934;
          }
          *(int *)param_6 = (int)uVar13;
          *(int *)(param_6 + 4) = (int)uVar10;
          break;
        case 0xd:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139b58:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139b58;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_00139818;
          }
          *(int *)param_6 = (int)uVar13;
          break;
        case 0xe:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139b90:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139b90;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          *(int *)(param_6 + 4) = (int)uVar13;
          break;
        case 0xf:
          uVar8 = 0;
          uVar13 = 0;
          lVar14 = -(long)pbVar23;
          *(undefined4 *)param_6 = 0;
          *(byte **)(param_6 + 8) = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139bc8:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139bc8;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            lVar14 = lVar14 + -1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = (byte *)(uVar13 - lVar14);
          goto LAB_00139538;
        case 0x10:
          uVar8 = 0;
          uVar13 = 0;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139c00:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139c00;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar24 = pbVar24 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar24;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            goto LAB_001398c4;
          }
          if (param_6[uVar13 * 0x10 + 0x1c] == (PrologInfo)0x0) {
            pbVar25 = *(byte **)(param_6 + uVar13 * 0x10 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(param_6 + uVar13 * 0x10 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar25;
            param_6[uVar13 * 0x10 + 0x1c] = (PrologInfo)0x1;
          }
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          *(undefined4 *)(param_6 + uVar13 * 0x10 + 0x18) = 5;
          *(byte **)(param_6 + uVar13 * 0x10 + 0x20) = pbVar24;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139dc0:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar25 = pbVar23 + lVar14;
            uVar16 = (ulong)*pbVar25 & 0x7f;
            uVar13 = uVar16 << (uVar8 & 0x3f);
            if (uVar13 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139dc0;
            uVar10 = uVar13 | uVar10;
            uVar8 = uVar8 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar25 < '\0');
          goto LAB_00139530;
        case 0x11:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139c38:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139c38;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
            __size = 0x49;
            goto LAB_00139934;
          }
          lVar14 = 0;
          uVar10 = 0;
          uVar8 = 0;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = pbVar23[lVar14];
            lVar14 = lVar14 + 1;
            uVar8 = ((ulong)bVar4 & 0x7f) << (uVar10 & 0x3f) | uVar8;
            uVar10 = uVar10 + 7;
          } while ((char)bVar4 < '\0');
          pPVar11 = param_6 + uVar13 * 0x10;
          uVar16 = -1L << (uVar10 & 0x3f);
          pbVar25 = pbVar25 + lVar14;
          iVar12 = *(int *)(param_3 + 0x2c);
          pPVar15 = pPVar11 + 0x1c;
          PVar5 = *pPVar15;
          if (((int)uVar10 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar16 = 0;
          }
          uVar8 = uVar8 | uVar16;
          apbStack_6a0[0xc0] = pbVar25;
LAB_00139134:
          uVar8 = uVar8 * (long)iVar12;
          if (PVar5 == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(pPVar11 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(pPVar11 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            *pPVar15 = (PrologInfo)0x1;
          }
LAB_00139780:
          uVar7 = 2;
          goto LAB_00139784;
        case 0x12:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139c70:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139c70;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              apbStack_6a0[0xc0] = pbVar25;
              fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = pbVar23[lVar14];
            lVar14 = lVar14 + 1;
            uVar10 = ((ulong)bVar4 & 0x7f) << (uVar8 & 0x3f) | uVar10;
            uVar8 = uVar8 + 7;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25 + lVar14;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            goto LAB_001398c4;
          }
          iVar12 = *(int *)(param_3 + 0x2c);
          uVar9 = (uint)(-1L << (uVar8 & 0x3f));
          if (((int)uVar8 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar9 = 0;
          }
          *(int *)param_6 = (int)uVar13;
          *(uint *)(param_6 + 4) = iVar12 * ((uint)uVar10 | uVar9);
          break;
        case 0x13:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar25 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar25;
            pbVar23 = pbVar23 + 1;
            uVar10 = uVar8 & 0x3f;
            uVar8 = uVar8 + 7;
            uVar13 = ((ulong)bVar4 & 0x7f) << uVar10 | uVar13;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          uVar9 = (uint)(-1L << (uVar8 & 0x3f));
          if (((int)uVar8 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar9 = 0;
          }
          apbStack_6a0[0xc0] = pbVar23;
          *(uint *)(param_6 + 4) = *(int *)(param_3 + 0x2c) * ((uint)uVar13 | uVar9);
          break;
        case 0x14:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139ca8:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139ca8;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            fprintf((FILE *)(PTR___sF_00141070 + 0x130),
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                   );
            return 0;
          }
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139df8:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar24 = pbVar23 + lVar14;
            uVar17 = (ulong)*pbVar24 & 0x7f;
            uVar16 = uVar17 << (uVar8 & 0x3f);
            if (uVar16 >> (uVar8 & 0x3f) != uVar17) goto LAB_00139df8;
            uVar10 = uVar16 | uVar10;
            uVar8 = uVar8 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar24 < '\0');
          iVar12 = *(int *)(param_3 + 0x2c);
          apbStack_6a0[0xc0] = pbVar25 + lVar14;
          if (param_6[uVar13 * 0x10 + 0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(param_6 + uVar13 * 0x10 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(param_6 + uVar13 * 0x10 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            param_6[uVar13 * 0x10 + 0x1c] = (PrologInfo)0x1;
          }
          *(undefined4 *)(param_6 + uVar13 * 0x10 + 0x18) = 3;
          *(ulong *)(param_6 + uVar13 * 0x10 + 0x20) = uVar10 * (long)iVar12;
          break;
        case 0x15:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139ce0:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139ce0;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
            __size = 0x44;
            goto LAB_00139934;
          }
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = pbVar23[lVar14];
            lVar14 = lVar14 + 1;
            uVar10 = ((ulong)bVar4 & 0x7f) << (uVar8 & 0x3f) | uVar10;
            uVar8 = uVar8 + 7;
          } while ((char)bVar4 < '\0');
          pPVar11 = param_6 + uVar13 * 0x10;
          uVar16 = -1L << (uVar8 & 0x3f);
          pbVar25 = pbVar25 + lVar14;
          if (((int)uVar8 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar16 = 0;
          }
          uVar8 = (uVar10 | uVar16) * (long)*(int *)(param_3 + 0x2c);
          apbStack_6a0[0xc0] = pbVar25;
          if (pPVar11[0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(pPVar11 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(pPVar11 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            pPVar11[0x1c] = (PrologInfo)0x1;
          }
          uVar7 = 3;
LAB_00139784:
          *(undefined4 *)(pPVar11 + 0x18) = uVar7;
          *(ulong *)(pPVar11 + 0x20) = uVar8;
          apbStack_6a0[0xc0] = pbVar25;
          break;
        case 0x16:
          uVar8 = 0;
          uVar13 = 0;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139d18:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139d18;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar24 = pbVar24 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar24;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
            __size = 0x45;
            goto LAB_00139934;
          }
          if (param_6[uVar13 * 0x10 + 0x1c] == (PrologInfo)0x0) {
            pbVar25 = *(byte **)(param_6 + uVar13 * 0x10 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(param_6 + uVar13 * 0x10 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar25;
            param_6[uVar13 * 0x10 + 0x1c] = (PrologInfo)0x1;
          }
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          *(undefined4 *)(param_6 + uVar13 * 0x10 + 0x18) = 6;
          *(byte **)(param_6 + uVar13 * 0x10 + 0x20) = pbVar24;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139e30:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar25 = pbVar23 + lVar14;
            uVar16 = (ulong)*pbVar25 & 0x7f;
            uVar13 = uVar16 << (uVar8 & 0x3f);
            if (uVar13 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139e30;
            uVar10 = uVar13 | uVar10;
            uVar8 = uVar8 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar25 < '\0');
LAB_00139530:
          apbStack_6a0[0xc0] = pbVar24 + lVar14 + uVar10;
          goto LAB_00139538;
        default:
          bVar2 = bVar4 & 0xc0;
          uVar8 = (ulong)bVar4 & 0x3f;
          if (bVar2 == 0x40) {
            uVar19 = uVar19 + (uint)(*(int *)(param_3 + 0x28) * (int)uVar8);
          }
          else {
            if (bVar2 == 0xc0) goto LAB_001395f4;
            if (bVar2 != 0x80) {
              return 0;
            }
            uVar13 = 0;
            uVar10 = 0;
            pbVar25 = pbVar23;
            do {
              if (pbVar23 == pbVar3) {
                pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
                fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar13) {
LAB_0013a4c0:
                pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
                fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar4 = *pbVar23;
              uVar17 = (ulong)bVar4 & 0x7f;
              uVar16 = uVar17 << (uVar13 & 0x3f);
              if (uVar16 >> (uVar13 & 0x3f) != uVar17) goto LAB_0013a4c0;
              uVar10 = uVar16 | uVar10;
              uVar13 = uVar13 + 7;
              pbVar23 = pbVar23 + 1;
              pbVar25 = pbVar25 + 1;
            } while ((char)bVar4 < '\0');
            iVar12 = *(int *)(param_3 + 0x2c);
            apbStack_6a0[0xc0] = pbVar25;
            if (param_6[uVar8 * 0x10 + 0x1c] == (PrologInfo)0x0) {
              pbVar24 = *(byte **)(param_6 + uVar8 * 0x10 + 0x18);
              apbStack_6a0[uVar8 * 2 + 1] = *(byte **)(param_6 + uVar8 * 0x10 + 0x20);
              apbStack_6a0[uVar8 * 2] = pbVar24;
              param_6[uVar8 * 0x10 + 0x1c] = (PrologInfo)0x1;
            }
            *(undefined4 *)(param_6 + uVar8 * 0x10 + 0x18) = 2;
            *(ulong *)(param_6 + uVar8 * 0x10 + 0x20) = uVar10 * (long)iVar12;
          }
          break;
        case 0x2d:
          if (local_6c4 == 4) {
            if (param_6[0x23c] == (PrologInfo)0x0) {
              pbVar24 = *(byte **)(local_6d8 + 8);
              pbVar25 = *(byte **)local_6d8;
              param_6[0x23c] = (PrologInfo)0x1;
              local_6e0[1] = pbVar24;
              *local_6e0 = pbVar25;
            }
            *(ulong *)(param_6 + 0x240) = *(ulong *)(param_6 + 0x240) ^ 1;
          }
          break;
        case 0x2e:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139d50:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139d50;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          *(int *)(param_6 + 0x10) = (int)uVar13;
          break;
        case 0x2f:
          uVar8 = 0;
          uVar13 = 0;
          pbVar25 = pbVar23;
          do {
            if (pbVar23 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139d88:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *pbVar23;
            uVar16 = (ulong)bVar4 & 0x7f;
            uVar10 = uVar16 << (uVar8 & 0x3f);
            if (uVar10 >> (uVar8 & 0x3f) != uVar16) goto LAB_00139d88;
            uVar13 = uVar10 | uVar13;
            uVar8 = uVar8 + 7;
            pbVar23 = pbVar23 + 1;
            pbVar25 = pbVar25 + 1;
          } while ((char)bVar4 < '\0');
          apbStack_6a0[0xc0] = pbVar25;
          if (0x5f < uVar13) {
            __ptr = 
            "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
            __size = 0x53;
            goto LAB_00139934;
          }
          lVar14 = 0;
          uVar8 = 0;
          uVar10 = 0;
          do {
            if (pbVar23 + lVar14 == pbVar3) {
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar8) {
LAB_00139e68:
              pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
              fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar24 = pbVar23 + lVar14;
            uVar17 = (ulong)*pbVar24 & 0x7f;
            uVar16 = uVar17 << (uVar8 & 0x3f);
            if (uVar16 >> (uVar8 & 0x3f) != uVar17) goto LAB_00139e68;
            uVar10 = uVar16 | uVar10;
            uVar8 = uVar8 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar24 < '\0');
          pPVar11 = param_6 + uVar13 * 0x10;
          pbVar25 = pbVar25 + lVar14;
          uVar8 = -(uVar10 * (long)*(int *)(param_3 + 0x2c));
          apbStack_6a0[0xc0] = pbVar25;
          if (pPVar11[0x1c] == (PrologInfo)0x0) {
            pbVar24 = *(byte **)(pPVar11 + 0x18);
            apbStack_6a0[uVar13 * 2 + 1] = *(byte **)(pPVar11 + 0x20);
            apbStack_6a0[uVar13 * 2] = pbVar24;
            pPVar11[0x1c] = (PrologInfo)0x1;
          }
          goto LAB_00139780;
        }
      } while ((apbStack_6a0[0xc0] < pbVar3) && (pbVar25 = apbStack_6a0[0xc0], uVar19 < uVar18));
    }
    puVar20 = puVar20 + 3;
    if (puVar20 == local_6c0) {
      return 1;
    }
  } while( true );
}


// ==== 0013a530  getCFA  size=224

/* libunwind::DwarfInstructions<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getCFA(libunwind::LocalAddressSpace&,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::PrologInfo const&,
   libunwind::Registers_arm64 const&) */

long libunwind::DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getCFA
               (LocalAddressSpace *param_1,PrologInfo *param_2,Registers_arm64 *param_3)

{
  FILE *__stream;
  uint uVar1;
  long lVar2;
  Registers_arm64 *pRVar3;
  
  uVar1 = *(uint *)param_2;
  if ((int)uVar1 < 0x1d) {
    if (uVar1 != 0xfffffffe) {
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 0) {
          lVar2 = evaluateExpression(*(ulong *)(param_2 + 8),param_1,param_3,0);
          return lVar2;
        }
        goto switchD_0013a560_caseD_21;
      }
      goto switchD_0013a560_caseD_20;
    }
switchD_0013a560_caseD_1f:
    pRVar3 = param_3 + 0xf8;
  }
  else {
    switch(uVar1) {
    case 0x1d:
      pRVar3 = param_3 + 0xe8;
      break;
    case 0x1e:
      pRVar3 = param_3 + 0xf0;
      break;
    case 0x1f:
      goto switchD_0013a560_caseD_1f;
    case 0x20:
switchD_0013a560_caseD_20:
      pRVar3 = param_3 + 0x100;
      break;
    default:
switchD_0013a560_caseD_21:
      if (0x1c < uVar1) {
        __stream = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pRVar3 = param_3 + (ulong)uVar1 * 8;
      break;
    case 0x22:
      pRVar3 = param_3 + 0x108;
    }
  }
  return *(long *)pRVar3 + (long)*(int *)(param_2 + 4);
}


// ==== 0013a610  getSavedFloatRegister  size=128

/* libunwind::DwarfInstructions<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getSavedFloatRegister(libunwind::LocalAddressSpace&,
   libunwind::Registers_arm64 const&, unsigned long,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::RegisterLocation const&) */

undefined1  [16]
libunwind::DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
getSavedFloatRegister
          (LocalAddressSpace *param_1,Registers_arm64 *param_2,ulong param_3,
          RegisterLocation *param_4)

{
  FILE *__stream;
  ulong *puVar1;
  undefined1 auVar2 [16];
  
  if (*(int *)param_4 == 5) {
    puVar1 = (ulong *)evaluateExpression(*(ulong *)(param_4 + 8),param_1,param_2,param_3);
  }
  else {
    if (*(int *)param_4 != 2) {
      __stream = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getSavedFloatRegister",
              "unsupported restore location for float register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (ulong *)(*(long *)(param_4 + 8) + param_3);
  }
  auVar2._0_8_ = *puVar1;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 0013a690  getSavedRegister  size=344

/* libunwind::DwarfInstructions<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getSavedRegister(libunwind::LocalAddressSpace&,
   libunwind::Registers_arm64 const&, unsigned long,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::RegisterLocation const&) */

undefined8
libunwind::DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
getSavedRegister(LocalAddressSpace *param_1,Registers_arm64 *param_2,ulong param_3,
                RegisterLocation *param_4)

{
  FILE *pFVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  Registers_arm64 *pRVar5;
  
  uVar2 = 0;
  switch(*(undefined4 *)param_4) {
  case 1:
    break;
  case 2:
    uVar2 = *(undefined8 *)(*(long *)(param_4 + 8) + param_3);
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getSavedRegister",
            "unsupported restore location for register");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar4 = (uint)*(ulong *)(param_4 + 8);
    switch(uVar4) {
    case 0x1d:
      pRVar5 = param_2 + 0xe8;
      break;
    case 0x1e:
      pRVar5 = param_2 + 0xf0;
      break;
    case 0x20:
switchD_0013a6fc_caseD_20:
      pRVar5 = param_2 + 0x100;
      break;
    case 0x21:
switchD_0013a6fc_caseD_21:
      if (0x1c < uVar4) {
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pRVar5 = param_2 + (*(ulong *)(param_4 + 8) & 0xffffffff) * 8;
      break;
    case 0x22:
      pRVar5 = param_2 + 0x108;
      break;
    default:
      if (uVar4 != 0xfffffffe) {
        if (uVar4 != 0xffffffff) goto switchD_0013a6fc_caseD_21;
        goto switchD_0013a6fc_caseD_20;
      }
    case 0x1f:
      pRVar5 = param_2 + 0xf8;
    }
    uVar2 = *(undefined8 *)pRVar5;
    break;
  case 5:
    puVar3 = (undefined8 *)evaluateExpression(*(ulong *)(param_4 + 8),param_1,param_2,param_3);
    uVar2 = *puVar3;
    break;
  case 6:
    uVar2 = evaluateExpression(*(ulong *)(param_4 + 8),param_1,param_2,param_3);
    return uVar2;
  }
  return uVar2;
}


// ==== 0013a7e8  getEncodedP  size=840

/* libunwind::LocalAddressSpace::getEncodedP(unsigned long&, unsigned long, unsigned char, unsigned
   long) */

long * __thiscall
libunwind::LocalAddressSpace::getEncodedP
          (LocalAddressSpace *this,ulong *param_1,ulong param_2,uchar param_3,ulong param_4)

{
  FILE *pFVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (0xc < (param_3 & 0xf)) {
switchD_0013a810_caseD_5:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar5 = (uint *)*param_1;
  switch(param_3 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar6 = puVar5 + 2;
    plVar4 = *(long **)puVar5;
    break;
  case 1:
    uVar9 = 0;
    plVar4 = (long *)0x0;
    puVar6 = puVar5;
    do {
      if (puVar6 == (uint *)param_2) {
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar9) {
LAB_0013a938:
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar3 = *puVar6;
      uVar10 = (ulong)(byte)uVar3 & 0x7f;
      uVar8 = uVar10 << (uVar9 & 0x3f);
      if (uVar8 >> (uVar9 & 0x3f) != uVar10) goto LAB_0013a938;
      plVar4 = (long *)(uVar8 | (ulong)plVar4);
      uVar9 = uVar9 + 7;
      puVar6 = (uint *)((long)puVar6 + 1);
    } while ((char)(byte)uVar3 < '\0');
    break;
  case 2:
    puVar6 = (uint *)((long)puVar5 + 2);
    plVar4 = (long *)(ulong)(ushort)*puVar5;
    break;
  case 3:
    puVar6 = puVar5 + 1;
    plVar4 = (long *)(ulong)*puVar5;
    break;
  default:
    goto switchD_0013a810_caseD_5;
  case 9:
    uVar9 = 0;
    uVar8 = 0;
    puVar7 = puVar5;
    do {
      if (puVar7 == (uint *)param_2) {
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar6 = (uint *)((long)puVar7 + 1);
      bVar2 = (byte)*puVar7;
      uVar8 = ((ulong)bVar2 & 0x7f) << (uVar9 & 0x3f) | uVar8;
      uVar9 = uVar9 + 7;
      puVar7 = puVar6;
    } while ((char)bVar2 < '\0');
    uVar10 = -1L << (uVar9 & 0x3f);
    if (((int)uVar9 - 7U < 0x39 & bVar2 >> 6) == 0) {
      uVar10 = 0;
    }
    plVar4 = (long *)(uVar8 | uVar10);
    break;
  case 10:
    puVar6 = (uint *)((long)puVar5 + 2);
    plVar4 = (long *)(long)(short)*puVar5;
    break;
  case 0xb:
    puVar6 = puVar5 + 1;
    plVar4 = (long *)(long)(int)*puVar5;
  }
  *param_1 = (ulong)puVar6;
  switch(param_3 >> 4 & 7) {
  case 0:
    goto switchD_0013a910_caseD_0;
  case 1:
    plVar4 = (long *)((long)plVar4 + (long)puVar5);
switchD_0013a910_caseD_0:
    if ((char)param_3 < '\0') {
LAB_0013a91c:
      plVar4 = (long *)*plVar4;
    }
    return plVar4;
  case 2:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_4 == 0) {
      pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_datarel is invalid with a datarelBase of 0");
      fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar4 = (long *)((long)plVar4 + param_4);
    if (-1 < (char)param_3) {
      return plVar4;
    }
    goto LAB_0013a91c;
  case 4:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}


// ==== 0013ab30  evaluateExpression  size=2980

/* libunwind::DwarfInstructions<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::evaluateExpression(unsigned long, libunwind::LocalAddressSpace&,
   libunwind::Registers_arm64 const&, unsigned long) */

undefined1  [16]
libunwind::DwarfInstructions<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
evaluateExpression(ulong param_1,LocalAddressSpace *param_2,Registers_arm64 *param_3,ulong param_4)

{
  byte *pbVar1;
  Registers_arm64 *pRVar2;
  Registers_arm64 *pRVar3;
  Registers_arm64 *pRVar4;
  Registers_arm64 *pRVar5;
  Registers_arm64 *pRVar6;
  FILE *pFVar7;
  LocalAddressSpace LVar8;
  LocalAddressSpace LVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;
  Registers_arm64 *pRVar13;
  ushort *puVar14;
  ulong uVar15;
  LocalAddressSpace *pLVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  LocalAddressSpace *pLVar23;
  LocalAddressSpace *pLVar24;
  ulong *puVar25;
  uint uVar26;
  LocalAddressSpace *pLVar27;
  undefined1 auVar28 [16];
  ulong local_338 [99];
  
  uVar17 = 0;
  uVar15 = 0;
  pbVar1 = (byte *)(param_1 + 0x14);
  lVar18 = -param_1;
  do {
    if ((byte *)param_1 == pbVar1) {
      pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar17) {
LAB_0013b2ac:
      pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
      fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar10 = *(byte *)param_1;
    uVar20 = (ulong)bVar10 & 0x7f;
    uVar19 = uVar20 << (uVar17 & 0x3f);
    if (uVar19 >> (uVar17 & 0x3f) != uVar20) goto LAB_0013b2ac;
    uVar15 = uVar19 | uVar15;
    uVar17 = uVar17 + 7;
    param_1 = param_1 + 1;
    lVar18 = lVar18 + -1;
  } while ((char)bVar10 < '\0');
  pLVar27 = (LocalAddressSpace *)-lVar18;
  pLVar16 = (LocalAddressSpace *)(uVar15 - lVar18);
  local_338[0] = param_4;
  if (pLVar27 < pLVar16) {
    pRVar2 = param_3 + 0xf0;
    pRVar3 = param_3 + 0xe8;
    pRVar4 = param_3 + 0x108;
    pRVar5 = param_3 + 0xf8;
    pRVar6 = param_3 + 0x100;
    puVar22 = local_338;
    do {
      pLVar23 = pLVar27 + 1;
      LVar8 = *pLVar27;
      uVar26 = (byte)LVar8 - 3;
      puVar14 = (ushort *)(ulong)uVar26;
      if (0x91 < uVar26) {
switchD_0013abe8_caseD_4:
        pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar7,"libunwind: %s - %s\n","evaluateExpression","DWARF opcode not implemented");
        fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar26 = (uint)(byte)LVar8;
      puVar21 = puVar22;
      switch(puVar14) {
      case (ushort *)0x0:
      case (ushort *)0xb:
      case (ushort *)0xc:
        uVar17 = *(ulong *)(pLVar27 + 1);
        pLVar27 = pLVar27 + 9;
        goto LAB_0013af10;
      case (ushort *)0x1:
      case (ushort *)0x2:
      case (ushort *)0x4:
        goto switchD_0013abe8_caseD_4;
      case (ushort *)0x3:
        uVar17 = *(ulong *)*puVar22;
        break;
      case (ushort *)0x5:
        uVar17 = (ulong)(byte)pLVar27[1];
        goto LAB_0013af0c;
      case (ushort *)0x6:
        uVar17 = (ulong)(char)pLVar27[1];
        goto LAB_0013af0c;
      case (ushort *)0x7:
        uVar17 = (ulong)*(ushort *)(pLVar27 + 1);
        goto LAB_0013ae28;
      case (ushort *)0x8:
        uVar17 = (ulong)*(short *)(pLVar27 + 1);
LAB_0013ae28:
        pLVar27 = pLVar27 + 3;
        goto LAB_0013af10;
      case (ushort *)0x9:
        uVar17 = (ulong)*(uint *)(pLVar27 + 1);
        goto LAB_0013ae3c;
      case (ushort *)0xa:
        uVar17 = (ulong)*(int *)(pLVar27 + 1);
LAB_0013ae3c:
        pLVar27 = pLVar27 + 5;
        goto LAB_0013af10;
      case (ushort *)0xd:
        uVar15 = 0;
        uVar17 = 0;
        puVar14 = (ushort *)pLVar23;
        do {
          if ((LocalAddressSpace *)puVar14 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_0013b354:
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *(LocalAddressSpace *)puVar14;
          uVar20 = (ulong)(byte)LVar8 & 0x7f;
          uVar19 = uVar20 << (uVar15 & 0x3f);
          if (uVar19 >> (uVar15 & 0x3f) != uVar20) goto LAB_0013b354;
          uVar17 = uVar19 | uVar17;
          uVar15 = uVar15 + 7;
          puVar14 = (ushort *)((long)puVar14 + 1);
          pLVar23 = pLVar23 + 1;
        } while ((char)LVar8 < '\0');
        goto LAB_0013acec;
      case (ushort *)0xe:
        uVar15 = 0;
        uVar17 = 0;
        pLVar27 = pLVar23;
        do {
          if (pLVar27 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *pLVar27;
          pLVar23 = pLVar23 + 1;
          uVar19 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar17 = ((ulong)(byte)LVar8 & 0x7f) << uVar19 | uVar17;
          pLVar27 = pLVar27 + 1;
        } while ((char)LVar8 < '\0');
        bVar12 = (int)uVar15 - 7U < 0x39;
        puVar14 = (ushort *)(ulong)bVar12;
        uVar15 = -1L << (uVar15 & 0x3f);
        if ((bVar12 & (byte)LVar8 >> 6) == 0) {
          uVar15 = 0;
        }
        uVar17 = uVar17 | uVar15;
        goto LAB_0013acec;
      case (ushort *)0xf:
        uVar17 = *puVar22;
        goto LAB_0013acec;
      case (ushort *)0x10:
        puVar21 = puVar22 + -1;
        pLVar27 = pLVar23;
        goto LAB_0013acf0;
      case (ushort *)0x11:
        uVar17 = puVar22[-1];
        goto LAB_0013acec;
      case (ushort *)0x12:
        uVar17 = puVar22[-(ulong)(byte)pLVar27[1]];
LAB_0013af0c:
        pLVar27 = pLVar27 + 2;
LAB_0013af10:
        puVar22[1] = uVar17;
        puVar21 = puVar22 + 1;
        goto LAB_0013acf0;
      case (ushort *)0x13:
        auVar28 = NEON_ext(*(undefined1 (*) [16])(puVar22 + -1),*(undefined1 (*) [16])(puVar22 + -1)
                           ,8,1);
        *puVar22 = auVar28._8_8_;
        puVar22[-1] = auVar28._0_8_;
        pLVar27 = pLVar23;
        goto LAB_0013acf0;
      case (ushort *)0x14:
        uVar17 = *puVar22;
        *puVar22 = SUB168(*(undefined1 (*) [16])(puVar22 + -2),8);
        puVar22[-1] = SUB168(*(undefined1 (*) [16])(puVar22 + -2),0);
        puVar22[-2] = uVar17;
        pLVar27 = pLVar23;
        goto LAB_0013acf0;
      case (ushort *)0x15:
        puVar22[-1] = *(ulong *)*puVar22;
        puVar21 = puVar22 + -1;
        pLVar27 = pLVar23;
        goto LAB_0013acf0;
      case (ushort *)0x16:
        uVar17 = *puVar22;
        pLVar27 = pLVar23;
        if ((long)uVar17 < 0) goto LAB_0013afb0;
        goto LAB_0013acf0;
      case (ushort *)0x17:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 & uVar17;
        break;
      case (ushort *)0x18:
        uVar15 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = 0;
        if (uVar15 != 0) {
          uVar17 = (long)*puVar22 / (long)uVar15;
        }
        break;
      case (ushort *)0x19:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 - uVar17;
        break;
      case (ushort *)0x1a:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        puVar14 = (ushort *)0x0;
        if (uVar17 != 0) {
          puVar14 = (ushort *)((long)*puVar22 / (long)uVar17);
        }
        uVar17 = *puVar22 - (long)puVar14 * uVar17;
        break;
      case (ushort *)0x1b:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 * uVar17;
        break;
      case (ushort *)0x1c:
        uVar17 = *puVar22;
LAB_0013afb0:
        uVar17 = -uVar17;
        break;
      case (ushort *)0x1d:
        uVar17 = ~*puVar22;
        break;
      case (ushort *)0x1e:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 | uVar17;
        break;
      case (ushort *)0x1f:
        uVar15 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22;
        goto LAB_0013b030;
      case (ushort *)0x20:
        uVar17 = 0;
        uVar15 = 0;
        pLVar27 = pLVar23;
        do {
          if (pLVar23 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar17) {
LAB_0013b38c:
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *pLVar23;
          uVar20 = (ulong)(byte)LVar8 & 0x7f;
          uVar19 = uVar20 << (uVar17 & 0x3f);
          if (uVar19 >> (uVar17 & 0x3f) != uVar20) goto LAB_0013b38c;
          uVar15 = uVar19 | uVar15;
          uVar17 = uVar17 + 7;
          pLVar23 = pLVar23 + 1;
          pLVar27 = pLVar27 + 1;
        } while ((char)LVar8 < '\0');
        uVar17 = *puVar22;
        puVar14 = (ushort *)pLVar23;
        pLVar23 = pLVar27;
LAB_0013b030:
        uVar17 = uVar17 + uVar15;
        break;
      case (ushort *)0x21:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 << (uVar17 & 0x3f);
        break;
      case (ushort *)0x22:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 >> (uVar17 & 0x3f);
        break;
      case (ushort *)0x23:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (long)*puVar22 >> (uVar17 & 0x3f);
        break;
      case (ushort *)0x24:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = *puVar22 ^ uVar17;
        break;
      case (ushort *)0x25:
        puVar21 = puVar22 + -1;
        pLVar27 = pLVar27 + 3;
        if (*puVar22 != 0) {
          pLVar27 = pLVar27 + (short)*(ushort *)pLVar23;
        }
        goto LAB_0013acf0;
      case (ushort *)0x26:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(*puVar22 == uVar17);
        break;
      case (ushort *)0x27:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(uVar17 <= *puVar22);
        break;
      case (ushort *)0x28:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(uVar17 < *puVar22);
        break;
      case (ushort *)0x29:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(*puVar22 <= uVar17);
        break;
      case (ushort *)0x2a:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(*puVar22 < uVar17);
        break;
      case (ushort *)0x2b:
        uVar17 = *puVar22;
        puVar22 = puVar22 + -1;
        uVar17 = (ulong)(*puVar22 != uVar17);
        break;
      case (ushort *)0x2c:
        pLVar27 = pLVar27 + (long)*(short *)(pLVar27 + 1) + 3;
        goto LAB_0013acf0;
      default:
        uVar17 = (ulong)(uVar26 - 0x30);
        goto LAB_0013acec;
      case (ushort *)0x4d:
      case (ushort *)0x4e:
      case (ushort *)0x4f:
      case (ushort *)0x50:
      case (ushort *)0x51:
      case (ushort *)0x52:
      case (ushort *)0x53:
      case (ushort *)0x54:
      case (ushort *)0x55:
      case (ushort *)0x56:
      case (ushort *)0x57:
      case (ushort *)0x58:
      case (ushort *)0x59:
      case (ushort *)0x5a:
      case (ushort *)0x5b:
      case (ushort *)0x5c:
      case (ushort *)0x5d:
      case (ushort *)0x5e:
      case (ushort *)0x5f:
      case (ushort *)0x60:
      case (ushort *)0x61:
      case (ushort *)0x62:
      case (ushort *)0x63:
      case (ushort *)0x64:
      case (ushort *)0x65:
      case (ushort *)0x66:
      case (ushort *)0x67:
      case (ushort *)0x68:
      case (ushort *)0x69:
      case (ushort *)0x6a:
      case (ushort *)0x6b:
      case (ushort *)0x6c:
        pRVar13 = pRVar5;
        if (((uVar26 != 0x6f) && (pRVar13 = pRVar2, LVar8 != (LocalAddressSpace)0x6e)) &&
           (pRVar13 = pRVar3, LVar8 != (LocalAddressSpace)0x6d)) {
          pRVar13 = param_3 + (ulong)(uVar26 - 0x50) * 8;
        }
        uVar17 = *(ulong *)pRVar13;
        goto LAB_0013acec;
      case (ushort *)0x6d:
      case (ushort *)0x6e:
      case (ushort *)0x6f:
      case (ushort *)0x70:
      case (ushort *)0x71:
      case (ushort *)0x72:
      case (ushort *)0x73:
      case (ushort *)0x74:
      case (ushort *)0x75:
      case (ushort *)0x76:
      case (ushort *)0x77:
      case (ushort *)0x78:
      case (ushort *)0x79:
      case (ushort *)0x7a:
      case (ushort *)0x7b:
      case (ushort *)0x7c:
      case (ushort *)0x7d:
      case (ushort *)0x7e:
      case (ushort *)0x7f:
      case (ushort *)0x80:
      case (ushort *)0x81:
      case (ushort *)0x82:
      case (ushort *)0x83:
      case (ushort *)0x84:
      case (ushort *)0x85:
      case (ushort *)0x86:
      case (ushort *)0x87:
      case (ushort *)0x88:
      case (ushort *)0x89:
      case (ushort *)0x8a:
      case (ushort *)0x8b:
      case (ushort *)0x8c:
        uVar17 = 0;
        uVar15 = 0;
        uVar11 = (byte)LVar8 - 0x70;
        puVar14 = (ushort *)(ulong)uVar11;
        pLVar27 = pLVar23;
        do {
          if (pLVar27 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar9 = *pLVar27;
          pLVar23 = pLVar23 + 1;
          uVar19 = uVar17 & 0x3f;
          uVar17 = uVar17 + 7;
          uVar15 = ((ulong)(byte)LVar9 & 0x7f) << uVar19 | uVar15;
          pLVar27 = pLVar27 + 1;
        } while ((char)LVar9 < '\0');
        uVar19 = -1L << (uVar17 & 0x3f);
        if (((int)uVar17 - 7U < 0x39 & (byte)LVar9 >> 6) == 0) {
          uVar19 = 0;
        }
        pRVar13 = pRVar6;
        switch(LVar8) {
        case (LocalAddressSpace)0x8d:
          pRVar13 = pRVar3;
          break;
        case (LocalAddressSpace)0x8e:
          pRVar13 = pRVar2;
          break;
        case (LocalAddressSpace)0x8f:
          pRVar13 = pRVar5;
          break;
        case (LocalAddressSpace)0x90:
          break;
        case (LocalAddressSpace)0x91:
switchD_0013ac64_caseD_91:
          if (0x1c < uVar11) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pRVar13 = param_3 + (long)puVar14 * 8;
          break;
        case (LocalAddressSpace)0x92:
          pRVar13 = pRVar4;
          break;
        default:
          if ((LVar8 != (LocalAddressSpace)0x6f) && (pRVar13 = pRVar5, uVar26 != 0x6e))
          goto switchD_0013ac64_caseD_91;
        }
        uVar17 = *(ulong *)pRVar13 + (uVar15 | uVar19);
        goto LAB_0013acec;
      case (ushort *)0x8d:
        uVar17 = 0;
        uVar15 = 0;
        pLVar27 = pLVar23;
        do {
          if (pLVar23 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar17) {
LAB_0013b3c4:
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *pLVar23;
          uVar20 = (ulong)(byte)LVar8 & 0x7f;
          uVar19 = uVar20 << (uVar17 & 0x3f);
          if (uVar19 >> (uVar17 & 0x3f) != uVar20) goto LAB_0013b3c4;
          uVar15 = uVar19 | uVar15;
          uVar17 = uVar17 + 7;
          pLVar23 = pLVar23 + 1;
          pLVar27 = pLVar27 + 1;
        } while ((char)LVar8 < '\0');
        uVar26 = (uint)uVar15;
        pRVar13 = pRVar6;
        puVar14 = (ushort *)&switchD_0013b198::switchdataD_0011721c;
        switch(uVar26) {
        case 0x1d:
          pRVar13 = pRVar3;
          puVar14 = (ushort *)&switchD_0013b198::switchdataD_0011721c;
          break;
        case 0x1e:
          pRVar13 = pRVar2;
          puVar14 = (ushort *)&switchD_0013b198::switchdataD_0011721c;
          break;
        case 0x1f:
          pRVar13 = pRVar5;
          puVar14 = (ushort *)&switchD_0013b198::switchdataD_0011721c;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_0013b198_caseD_21:
          if (0x1c < uVar26) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pRVar13 = param_3 + (uVar15 & 0xffffffff) * 8;
          break;
        case 0x22:
          pRVar13 = pRVar4;
          puVar14 = (ushort *)&switchD_0013b198::switchdataD_0011721c;
          break;
        default:
          puVar14 = (ushort *)pLVar23;
          if ((uVar26 != 0xffffffff) && (pRVar13 = pRVar5, uVar26 != 0xfffffffe))
          goto switchD_0013b198_caseD_21;
        }
        uVar17 = *(ulong *)pRVar13;
        pLVar23 = pLVar27;
        goto LAB_0013acec;
      case (ushort *)0x8e:
        pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar7,"libunwind: %s - %s\n","evaluateExpression","DW_OP_fbreg not implemented");
        fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
        abort();
      case (ushort *)0x8f:
        uVar17 = 0;
        uVar15 = 0;
        pLVar27 = pLVar27 + 2;
        do {
          pLVar24 = pLVar27;
          if (pLVar23 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar17) {
LAB_0013b31c:
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *pLVar23;
          uVar20 = (ulong)(byte)LVar8 & 0x7f;
          uVar19 = uVar20 << (uVar17 & 0x3f);
          if (uVar19 >> (uVar17 & 0x3f) != uVar20) goto LAB_0013b31c;
          uVar15 = uVar19 | uVar15;
          uVar17 = uVar17 + 7;
          pLVar23 = pLVar23 + 1;
          pLVar27 = pLVar24 + 1;
        } while ((char)LVar8 < '\0');
        uVar17 = 0;
        uVar19 = 0;
        do {
          if (pLVar23 == pLVar16) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          LVar8 = *pLVar23;
          pLVar24 = pLVar24 + 1;
          uVar20 = uVar17 & 0x3f;
          uVar17 = uVar17 + 7;
          uVar19 = ((ulong)(byte)LVar8 & 0x7f) << uVar20 | uVar19;
          pLVar23 = pLVar23 + 1;
        } while ((char)LVar8 < '\0');
        puVar14 = (ushort *)(-1L << (uVar17 & 0x3f));
        uVar26 = (uint)uVar15;
        if (((int)uVar17 - 7U < 0x39 & (byte)LVar8 >> 6) == 0) {
          puVar14 = (ushort *)0x0;
        }
        pRVar13 = pRVar6;
        switch(uVar26) {
        case 0x1d:
          pRVar13 = pRVar3;
          break;
        case 0x1e:
          pRVar13 = pRVar2;
          break;
        case 0x1f:
          pRVar13 = pRVar5;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_0013adcc_caseD_21:
          if (0x1c < uVar26) {
            pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar7,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pRVar13 = param_3 + (uVar15 & 0xffffffff) * 8;
          break;
        case 0x22:
          pRVar13 = pRVar4;
          break;
        default:
          if ((uVar26 != 0xffffffff) && (pRVar13 = pRVar5, uVar26 != 0xfffffffe))
          goto switchD_0013adcc_caseD_21;
        }
        uVar17 = *(ulong *)pRVar13 + (uVar19 | (ulong)puVar14);
        pLVar23 = pLVar24;
LAB_0013acec:
        puVar22[1] = uVar17;
        puVar21 = puVar22 + 1;
        pLVar27 = pLVar23;
        goto LAB_0013acf0;
      case (ushort *)0x90:
        pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar7,"libunwind: %s - %s\n","evaluateExpression","DW_OP_piece not implemented");
        fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
        abort();
      case (ushort *)0x91:
        if (7 < (byte)pLVar27[1] - 1) {
switchD_0013b11c_caseD_3:
          pFVar7 = (FILE *)(PTR___sF_00141070 + 0x130);
          fprintf(pFVar7,"libunwind: %s - %s\n","evaluateExpression",
                  "DW_OP_deref_size with bad size");
          fflush(pFVar7);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar25 = (ulong *)*puVar22;
        puVar14 = &switchD_0013b11c::switchdataD_001171fa;
        switch((uint)(byte)pLVar27[1]) {
        case 1:
          uVar17 = (ulong)(byte)*puVar25;
          break;
        case 2:
          uVar17 = (ulong)(ushort)*puVar25;
          break;
        default:
          goto switchD_0013b11c_caseD_3;
        case 4:
          uVar17 = (ulong)(uint)*puVar25;
          break;
        case 8:
          uVar17 = *puVar25;
        }
        pLVar27 = pLVar27 + 2;
        *puVar22 = uVar17;
        goto LAB_0013acf0;
      }
      *puVar22 = uVar17;
      puVar21 = puVar22;
      pLVar27 = pLVar23;
LAB_0013acf0:
      puVar22 = puVar21;
    } while (pLVar27 < pLVar16);
    param_4 = *puVar21;
    param_2 = (LocalAddressSpace *)puVar14;
  }
  auVar28._8_8_ = param_2;
  auVar28._0_8_ = param_4;
  return auVar28;
}


// ==== 0013b6d4  snprintf  size=116

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 in_d0;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = in_x4;
  uStack_68 = in_x5;
  local_60 = in_x6;
  uStack_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_1,param_3,0,param_2,&DAT_00113ea4,&local_50,in_x6,in_x7,in_d0);
  return;
}


// ==== 0013b748  getInfoFromDwarfSection  size=300

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getInfoFromDwarfSection(unsigned long, libunwind::UnwindInfoSections
   const&, unsigned int) */

undefined8 __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
getInfoFromDwarfSection
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,ulong param_1
          ,UnwindInfoSections *param_2,uint param_3)

{
  byte bVar1;
  ulong uVar2;
  CIE_Info aCStack_98 [56];
  ulong local_60 [3];
  ulong local_48;
  ulong uStack_40;
  
  if (((param_3 == 0) ||
      (uVar2 = CFI_Parser<libunwind::LocalAddressSpace>::findFDE
                         (*(LocalAddressSpace **)(this + 8),param_1,*(ulong *)(param_2 + 0x10),
                          *(ulong *)(param_2 + 0x18),*(ulong *)(param_2 + 0x10) + (ulong)param_3,
                          (FDE_Info *)local_60,aCStack_98), (uVar2 & 1) == 0)) &&
     ((*(ulong *)(param_2 + 0x20) == 0 ||
      (uVar2 = EHHeaderParser<libunwind::LocalAddressSpace>::findFDE
                         (*(LocalAddressSpace **)(this + 8),param_1,*(ulong *)(param_2 + 0x20),
                          *(uint *)(param_2 + 0x28),(FDE_Info *)local_60,aCStack_98),
      (uVar2 & 1) == 0)))) {
    uVar2 = DwarfFDECache<libunwind::LocalAddressSpace>::findFDE(*(ulong *)param_2,param_1);
    if ((uVar2 != 0) &&
       (uVar2 = CFI_Parser<libunwind::LocalAddressSpace>::findFDE
                          (*(LocalAddressSpace **)(this + 8),param_1,*(ulong *)(param_2 + 0x10),
                           *(ulong *)(param_2 + 0x18),uVar2,(FDE_Info *)local_60,aCStack_98),
       (uVar2 & 1) != 0)) {
      bVar1 = 0;
      goto LAB_0013b80c;
    }
    uVar2 = CFI_Parser<libunwind::LocalAddressSpace>::findFDE
                      (*(LocalAddressSpace **)(this + 8),param_1,*(ulong *)(param_2 + 0x10),
                       *(ulong *)(param_2 + 0x18),0,(FDE_Info *)local_60,aCStack_98);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
  }
  bVar1 = 1;
LAB_0013b80c:
  uVar2 = getInfoFromFdeCie(this,(FDE_Info *)local_60,aCStack_98,param_1,*(ulong *)param_2);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (((bool)(bVar1 & param_3 == 0)) && (*(long *)(param_2 + 0x20) == 0)) {
    DwarfFDECache<libunwind::LocalAddressSpace>::add
              (*(ulong *)param_2,local_48,uStack_40,local_60[0]);
  }
  return 1;
}


// ==== 0013b874  findFDE  size=144

/* libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::findFDE(unsigned long, unsigned long) */

ulong libunwind::DwarfFDECache<libunwind::LocalAddressSpace>::findFDE(ulong param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_001426d4);
  puVar1 = (ulong *)PTR_DAT_001423b8;
  do {
    if (PTR_DAT_001423c0 <= puVar1) {
      uVar2 = 0;
LAB_0013b8e0:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001426d4);
      return uVar2;
    }
    if ((((param_1 == 0xffffffffffffffff) || (*puVar1 == param_1)) && (puVar1[1] <= param_2)) &&
       (param_2 < puVar1[2])) {
      uVar2 = puVar1[3];
      goto LAB_0013b8e0;
    }
    puVar1 = puVar1 + 4;
  } while( true );
}


// ==== 0013b904  getInfoFromFdeCie  size=192

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::getInfoFromFdeCie(libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info
   const&, libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info const&, unsigned long,
   unsigned long) */

uint __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::getInfoFromFdeCie
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64> *this,
          FDE_Info *param_1,CIE_Info *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  PrologInfo aPStack_658 [16];
  uint local_648;
  
  memset(aPStack_658,0,0x618);
  uVar1 = CFI_Parser<libunwind::LocalAddressSpace>::parseFDEInstructions
                    (*(LocalAddressSpace **)(this + 8),param_1,param_2,param_3,4,aPStack_658);
  if ((uVar1 & 1) != 0) {
    *(undefined8 *)(this + 0x220) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x228) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x230) = *(undefined8 *)(param_1 + 0x28);
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(ulong *)(this + 0x240) = (ulong)local_648;
    *(undefined8 *)(this + 0x248) = 0;
    *(undefined4 *)(this + 0x250) = 0x3000000;
    *(undefined8 *)(this + 0x238) = uVar2;
    *(undefined8 *)(this + 600) = *(undefined8 *)param_1;
    uVar2 = *(undefined8 *)(param_1 + 8);
    *(ulong *)(this + 0x260) = param_4;
    *(int *)(this + 0x254) = (int)uVar2;
  }
  return uVar1 & 1;
}


// ==== 0013b9c4  findUnwindSectionsByPhdr  size=324

/* libunwind::findUnwindSectionsByPhdr(dl_phdr_info*, unsigned long, void*) */

undefined8 libunwind::findUnwindSectionsByPhdr(dl_phdr_info *param_1,ulong param_2,void *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_60 [4];
  
  uVar2 = (ulong)*(ushort *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar4 = *(ulong *)((long)param_3 + 0x10);
    uVar6 = *(ulong *)param_1;
    if (uVar6 <= uVar4) {
      plVar5 = (long *)(*(long *)(param_1 + 0x10) + 0x28);
      do {
        if ((((int)plVar5[-5] == 1) && (uVar1 = plVar5[-3] + uVar6, uVar1 <= uVar4)) &&
           (uVar4 < *plVar5 + uVar1)) {
          **(ulong **)((long)param_3 + 8) = uVar1;
          *(long *)(*(long *)((long)param_3 + 8) + 8) = *plVar5;
          uVar7 = (uint)*(ushort *)(param_1 + 0x18);
          uVar8 = uVar7;
          if (uVar7 == 0) {
            return 0;
          }
          do {
            uVar8 = uVar8 - 1;
            if (*(int *)(*(long *)(param_1 + 0x10) + (ulong)uVar8 * 0x38) == 0x6474e550) {
              lVar3 = *(long *)(param_1 + 0x10) + (ulong)uVar8 * 0x38;
              uVar2 = *(long *)(lVar3 + 0x10) + uVar6;
              *(ulong *)(*(long *)((long)param_3 + 8) + 0x20) = uVar2;
              *(undefined8 *)(*(long *)((long)param_3 + 8) + 0x28) = *(undefined8 *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
              uVar2 = EHHeaderParser<libunwind::LocalAddressSpace>::decodeEHHdr
                                (*param_3,uVar2,*(ulong *)(lVar3 + 0x28),(EHHeaderInfo *)local_60);
              if ((uVar2 & 1) != 0) {
                *(undefined8 *)(*(long *)((long)param_3 + 8) + 0x10) = local_60[0];
                *(undefined8 *)(*(long *)((long)param_3 + 8) + 0x18) = 0xffffffffffffffff;
                return 1;
              }
            }
            uVar7 = uVar7 - 1;
          } while ((uVar7 & 0xffff) != 0);
          return 0;
        }
        uVar2 = uVar2 - 1;
        plVar5 = plVar5 + 7;
      } while (uVar2 != 0);
    }
  }
  return 0;
}


// ==== 0013bb08  decodeEHHdr  size=220

/* libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::decodeEHHdr(libunwind::LocalAddressSpace&,
   unsigned long, unsigned long,
   libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::EHHeaderInfo&) */

bool libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::decodeEHHdr
               (LocalAddressSpace *param_1,ulong param_2,ulong param_3,EHHeaderInfo *param_4)

{
  char cVar1;
  uchar uVar2;
  uchar uVar3;
  undefined8 uVar4;
  ulong local_38;
  
  local_38 = param_2 + 1;
  cVar1 = *(char *)param_2;
  if (cVar1 == '\x01') {
    local_38 = param_2 + 4;
    uVar2 = *(uchar *)(param_2 + 1);
    uVar3 = *(uchar *)(param_2 + 2);
    param_4[0x18] = *(EHHeaderInfo *)(param_2 + 3);
    uVar4 = LocalAddressSpace::getEncodedP(param_1,&local_38,param_3,uVar2,param_2);
    *(undefined8 *)param_4 = uVar4;
    if (uVar3 == 0xff) {
      uVar4 = 0;
    }
    else {
      uVar4 = LocalAddressSpace::getEncodedP(param_1,&local_38,param_3,uVar3,param_2);
    }
    *(undefined8 *)(param_4 + 8) = uVar4;
    *(ulong *)(param_4 + 0x10) = local_38;
  }
  else {
    fwrite("libunwind: Unsupported .eh_frame_hdr version\n",0x2d,1,
           (FILE *)(PTR___sF_00141070 + 0x130));
  }
  return cVar1 == '\x01';
}


// ==== 0013bbe4  findFDE  size=608

/* libunwind::CFI_Parser<libunwind::LocalAddressSpace>::findFDE(libunwind::LocalAddressSpace&,
   unsigned long, unsigned long, unsigned long, unsigned long,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info*,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info*) */

undefined8
libunwind::CFI_Parser<libunwind::LocalAddressSpace>::findFDE
          (LocalAddressSpace *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
          FDE_Info *param_6,CIE_Info *param_7)

{
  FILE *pFVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  uint *local_58;
  
  puVar15 = (uint *)(param_4 + param_3);
  puVar2 = (uint *)param_3;
  if (param_5 != 0) {
    puVar2 = (uint *)param_5;
  }
  if (param_4 == 0xffffffffffffffff) {
    puVar15 = (uint *)0xffffffffffffffff;
  }
  do {
    do {
      puVar3 = puVar2;
      if (puVar15 <= puVar3) {
        return 0;
      }
      local_58 = puVar3 + 1;
      uVar10 = (ulong)*puVar3;
      if (*puVar3 == 0xffffffff) {
        uVar10 = *(ulong *)(puVar3 + 1);
        local_58 = puVar3 + 3;
      }
      if (uVar10 == 0) {
        return 0;
      }
      puVar2 = (uint *)((long)local_58 + uVar10);
    } while ((((*local_58 == 0) ||
              (puVar8 = (uint *)((long)local_58 - (ulong)*local_58), puVar8 < param_3)) ||
             (puVar15 <= puVar8)) || (lVar5 = parseCIE(param_1,(ulong)puVar8,param_7), lVar5 != 0));
    local_58 = local_58 + 1;
    uVar10 = LocalAddressSpace::getEncodedP
                       (param_1,(ulong *)&local_58,(ulong)puVar2,(uchar)param_7[0x18],0);
    lVar5 = LocalAddressSpace::getEncodedP
                      (param_1,(ulong *)&local_58,(ulong)puVar2,(byte)param_7[0x18] & 0xf,0);
  } while ((param_2 <= uVar10) || (lVar5 + uVar10 < param_2));
  *(undefined8 *)(param_6 + 0x28) = 0;
  puVar15 = local_58;
  if (param_7[0x31] != (CIE_Info)0x0) {
    uVar12 = 0;
    uVar9 = 0;
    lVar11 = -(long)local_58;
    do {
      if (puVar15 == puVar2) {
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar12) {
LAB_0013bdd4:
        pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar15;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar12 & 0x3f);
      if (uVar13 >> (uVar12 & 0x3f) != uVar14) goto LAB_0013bdd4;
      uVar9 = uVar13 | uVar9;
      uVar12 = uVar12 + 7;
      puVar15 = (uint *)((long)puVar15 + 1);
      lVar11 = lVar11 + -1;
    } while ((char)(byte)uVar4 < '\0');
    puVar15 = (uint *)(uVar9 - lVar11);
    if ((param_7[0x19] != (CIE_Info)0xff) &&
       (local_58 = (uint *)-lVar11,
       lVar6 = LocalAddressSpace::getEncodedP
                         (param_1,(ulong *)&local_58,(ulong)puVar2,(byte)param_7[0x19] & 0xf,0),
       lVar6 != 0)) {
      local_58 = (uint *)-lVar11;
      uVar7 = LocalAddressSpace::getEncodedP
                        (param_1,(ulong *)&local_58,(ulong)puVar2,(uchar)param_7[0x19],0);
      *(undefined8 *)(param_6 + 0x28) = uVar7;
    }
  }
  *(uint **)(param_6 + 0x10) = puVar15;
  *(ulong *)(param_6 + 0x18) = uVar10;
  *(ulong *)(param_6 + 0x20) = lVar5 + uVar10;
  *(uint **)param_6 = puVar3;
  *(long *)(param_6 + 8) = (long)puVar2 - (long)puVar3;
  return 1;
}


// ==== 0013be44  findFDE  size=304

/* libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::findFDE(libunwind::LocalAddressSpace&,
   unsigned long, unsigned long, unsigned int,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info*,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info*) */

undefined8
libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::findFDE
          (LocalAddressSpace *param_1,ulong param_2,ulong param_3,uint param_4,FDE_Info *param_5,
          CIE_Info *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong local_88;
  EHHeaderInfo aEStack_80 [8];
  ulong local_78;
  long local_70;
  uchar local_68;
  
  uVar4 = param_3 + param_4;
  uVar2 = decodeEHHdr(param_1,param_3,uVar4,aEStack_80);
  if (((uVar2 & 1) != 0) && (local_78 != 0)) {
    lVar3 = getTableEntrySize(local_68);
    lVar5 = 0;
    do {
      if (local_78 < 2) {
        lVar6 = lVar5 * lVar3;
        break;
      }
      lVar1 = lVar5 + (local_78 >> 1);
      lVar6 = lVar1 * lVar3;
      local_88 = local_70 + lVar6;
      uVar7 = local_78 >> 1;
      uVar2 = LocalAddressSpace::getEncodedP(param_1,&local_88,uVar4,local_68,param_3);
      local_78 = local_78 - (local_78 >> 1);
      if (param_2 <= uVar2) {
        local_78 = uVar7;
        lVar1 = lVar5;
      }
      lVar5 = lVar1;
    } while (uVar2 != param_2);
    local_88 = local_70 + lVar6;
    uVar4 = decodeTableEntry(param_1,&local_88,param_3,uVar4,local_68,param_5,param_6);
    if ((((uVar4 & 1) != 0) && (*(ulong *)(param_5 + 0x18) <= param_2)) &&
       (param_2 < *(ulong *)(param_5 + 0x20))) {
      return 1;
    }
  }
  return 0;
}


// ==== 0013bf74  parseCIE  size=1176

/* libunwind::CFI_Parser<libunwind::LocalAddressSpace>::parseCIE(libunwind::LocalAddressSpace&,
   unsigned long, libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info*) */

char * libunwind::CFI_Parser<libunwind::LocalAddressSpace>::parseCIE
                 (LocalAddressSpace *param_1,ulong param_2,CIE_Info *param_3)

{
  CIE_Info *pCVar1;
  FILE *pFVar2;
  CIE_Info *pCVar3;
  CIE_Info CVar4;
  byte bVar5;
  undefined8 uVar6;
  char *pcVar7;
  int *piVar8;
  CIE_Info *pCVar9;
  CIE_Info *pCVar10;
  ulong uVar11;
  CIE_Info *pCVar12;
  CIE_Info CVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  CIE_Info *pCVar18;
  CIE_Info *local_48;
  
  param_3[0x33] = (CIE_Info)0x0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined2 *)(param_3 + 0x30) = 0;
  *(ulong *)param_3 = param_2;
  *(undefined4 *)(param_3 + 0x18) = 0xff00;
  piVar8 = (int *)(param_2 + 4);
  uVar11 = (ulong)*(uint *)param_2;
  if (*(uint *)param_2 == 0xffffffff) {
    uVar11 = *(ulong *)(param_2 + 4);
    piVar8 = (int *)(param_2 + 0xc);
    pCVar3 = (CIE_Info *)(uVar11 + (long)piVar8);
  }
  else {
    pCVar3 = (CIE_Info *)((long)piVar8 + uVar11);
  }
  if (uVar11 == 0) {
    pcVar7 = (char *)0x0;
  }
  else if (*piVar8 == 0) {
    bVar5 = *(byte *)(piVar8 + 1);
    if ((bVar5 | 2) == 3) {
      pCVar18 = (CIE_Info *)((long)piVar8 + 5);
      pCVar9 = pCVar18;
      do {
        local_48 = pCVar9 + 1;
        CVar4 = *pCVar9;
        pCVar9 = local_48;
      } while (CVar4 != (CIE_Info)0x0);
      uVar11 = 0;
      uVar15 = 0;
      pCVar10 = local_48;
      do {
        if (pCVar9 == pCVar3) {
          pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
          fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
          fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (0x3f < uVar11) {
LAB_0013c284:
          pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
          fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
          fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        CVar4 = *pCVar9;
        uVar17 = (ulong)(byte)CVar4 & 0x7f;
        uVar16 = uVar17 << (uVar11 & 0x3f);
        if (uVar16 >> (uVar11 & 0x3f) != uVar17) goto LAB_0013c284;
        uVar15 = uVar16 | uVar15;
        uVar11 = uVar11 + 7;
        pCVar9 = pCVar9 + 1;
        pCVar10 = pCVar10 + 1;
      } while ((char)CVar4 < '\0');
      uVar11 = 0;
      uVar16 = 0;
      *(int *)(param_3 + 0x28) = (int)uVar15;
      pCVar1 = pCVar10;
      do {
        local_48 = pCVar1;
        if (pCVar9 == pCVar3) {
          pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
          local_48 = pCVar10;
          fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
          fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pCVar12 = pCVar9 + 1;
        CVar4 = *pCVar9;
        pCVar1 = local_48 + 1;
        uVar15 = uVar11 & 0x3f;
        uVar11 = uVar11 + 7;
        uVar16 = ((ulong)(byte)CVar4 & 0x7f) << uVar15 | uVar16;
        pCVar9 = pCVar12;
      } while ((char)CVar4 < '\0');
      uVar14 = (uint)(-1L << (uVar11 & 0x3f));
      if (((int)uVar11 - 7U < 0x39 & (byte)CVar4 >> 6) == 0) {
        uVar14 = 0;
      }
      *(uint *)(param_3 + 0x2c) = (uint)uVar16 | uVar14;
      if (bVar5 == 1) {
        local_48 = local_48 + 2;
        CVar13 = *pCVar12;
      }
      else {
        uVar11 = 0;
        uVar15 = 0;
        local_48 = pCVar1;
        do {
          if (pCVar12 == pCVar3) {
            pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
            local_48 = pCVar1;
            fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar11) {
LAB_0013c32c:
            pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
            local_48 = pCVar1;
            fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          CVar4 = *pCVar12;
          uVar17 = (ulong)(byte)CVar4 & 0x7f;
          uVar16 = uVar17 << (uVar11 & 0x3f);
          if (uVar16 >> (uVar11 & 0x3f) != uVar17) goto LAB_0013c32c;
          uVar15 = uVar16 | uVar15;
          CVar13 = SUB81(uVar15,0);
          uVar11 = uVar11 + 7;
          pCVar12 = pCVar12 + 1;
          local_48 = local_48 + 1;
        } while ((char)CVar4 < '\0');
      }
      param_3[0x32] = CVar13;
      if (*pCVar18 == (CIE_Info)0x7a) {
        uVar11 = 0;
        pCVar10 = local_48;
        pCVar9 = local_48;
        do {
          if (pCVar9 == pCVar3) {
            pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if ((0x3f < uVar11) ||
             (CVar4 = *pCVar9, 0xffffffffffffffffU >> (uVar11 & 0x3f) < ((ulong)(byte)CVar4 & 0x7f))
             ) {
            pFVar2 = (FILE *)(PTR___sF_00141070 + 0x130);
            fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar11 = uVar11 + 7;
          pCVar9 = pCVar9 + 1;
          pCVar10 = pCVar10 + 1;
        } while ((char)CVar4 < '\0');
LAB_0013c1a4:
        local_48 = pCVar10;
        CVar4 = *pCVar18;
        if (0x4b < (byte)CVar4) {
          switch(CVar4) {
          case (CIE_Info)0x4c:
            param_3[0x19] = *local_48;
            goto LAB_0013c23c;
          case (CIE_Info)0x4d:
          case (CIE_Info)0x4e:
          case (CIE_Info)0x4f:
          case (CIE_Info)0x51:
            break;
          case (CIE_Info)0x50:
            CVar4 = *local_48;
            param_3[0x1a] = CVar4;
            param_3[0x1b] = (CIE_Info)((char)(local_48 + 1) - (char)param_2);
            local_48 = local_48 + 1;
            uVar6 = LocalAddressSpace::getEncodedP
                              (param_1,(ulong *)&local_48,(ulong)pCVar3,(uchar)CVar4,0);
            *(undefined8 *)(param_3 + 0x20) = uVar6;
            break;
          case (CIE_Info)0x52:
            param_3[0x18] = *local_48;
LAB_0013c23c:
            local_48 = local_48 + 1;
            break;
          case (CIE_Info)0x53:
            param_3[0x30] = (CIE_Info)0x1;
            break;
          default:
            if (CVar4 == (CIE_Info)0x7a) {
              param_3[0x31] = (CIE_Info)0x1;
            }
          }
switchD_0013c1c8_caseD_4d:
          pCVar18 = pCVar18 + 1;
          pCVar10 = local_48;
          goto LAB_0013c1a4;
        }
        if (CVar4 == (CIE_Info)0x42) {
          param_3[0x33] = (CIE_Info)0x1;
          goto switchD_0013c1c8_caseD_4d;
        }
        if (CVar4 != (CIE_Info)0x0) goto switchD_0013c1c8_caseD_4d;
        param_2 = *(ulong *)param_3;
      }
      pcVar7 = (char *)0x0;
      *(ulong *)(param_3 + 8) = (long)pCVar3 - param_2;
      *(CIE_Info **)(param_3 + 0x10) = local_48;
    }
    else {
      pcVar7 = "CIE version is not 1 or 3";
    }
  }
  else {
    pcVar7 = "CIE ID is not zero";
  }
  return pcVar7;
}


// ==== 0013c40c  getTableEntrySize  size=180

/* libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::getTableEntrySize(unsigned char) */

undefined8 libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::getTableEntrySize(uchar param_1)

{
  FILE *pFVar1;
  undefined8 uVar2;
  
  uVar2 = 4;
  switch(param_1 & 0xf) {
  case 1:
  case 9:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Can\'t binary search on variable length encoded data.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
  case 10:
    break;
  case 3:
  case 0xb:
    uVar2 = 8;
    break;
  case 4:
  case 0xc:
    uVar2 = 0x10;
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00141070 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Unknown DWARF encoding for search table.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar2;
}


// ==== 0013c4c0  decodeTableEntry  size=132

/* libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::decodeTableEntry(libunwind::LocalAddressSpace&,
   unsigned long&, unsigned long, unsigned long, unsigned char,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::FDE_Info*,
   libunwind::CFI_Parser<libunwind::LocalAddressSpace>::CIE_Info*) */

bool libunwind::EHHeaderParser<libunwind::LocalAddressSpace>::decodeTableEntry
               (LocalAddressSpace *param_1,ulong *param_2,ulong param_3,ulong param_4,uchar param_5,
               FDE_Info *param_6,CIE_Info *param_7)

{
  ulong uVar1;
  long lVar2;
  
  LocalAddressSpace::getEncodedP(param_1,param_2,param_4,param_5,param_3);
  uVar1 = LocalAddressSpace::getEncodedP(param_1,param_2,param_4,param_5,param_3);
  lVar2 = CFI_Parser<libunwind::LocalAddressSpace>::decodeFDE(param_1,uVar1,param_6,param_7);
  return lVar2 == 0;
}


// ==== 0013c544  setInfoForSigReturn  size=200

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm64>::setInfoForSigReturn(libunwind::Registers_arm64&) */

undefined8
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm64>::
setInfoForSigReturn(Registers_arm64 *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_40 [2];
  int *local_30;
  undefined8 uStack_28;
  int local_18;
  int local_14;
  
  lVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1,0xffffffff);
  local_30 = &local_18;
  uStack_28 = 8;
  local_40[1] = 8;
  local_40[0] = lVar2;
  uVar1 = getpid();
  lVar3 = syscall(0x10e,(ulong)uVar1,&local_30,1,local_40,1,0);
  uVar4 = 0;
  if (lVar3 == 8) {
    if ((local_18 == -0x2d7fee98) && (local_14 == -0x2bffffff)) {
      uVar4 = 1;
      *(undefined8 *)(param_1 + 0x260) = 0;
      *(long *)(param_1 + 0x220) = lVar2;
      *(undefined8 *)(param_1 + 0x248) = 0;
      *(undefined8 *)(param_1 + 0x240) = 0;
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined8 *)(param_1 + 0x250) = 0;
      *(undefined8 *)(param_1 + 0x238) = 0;
      *(undefined8 *)(param_1 + 0x230) = 0;
      *(long *)(param_1 + 0x228) = lVar2 + 4;
      param_1[0x26a] = (Registers_arm64)0x1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


// ==== 0013c60c  getRegisterName  size=44

/* libunwind::Registers_arm64::getRegisterName(int) */

char * libunwind::Registers_arm64::getRegisterName(int param_1)

{
  if (param_1 + 2U < 0x62) {
    return &DAT_00117238 + *(int *)(&DAT_00117238 + (long)(int)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


// ==== 0013c638  __libunwind_Registers_arm64_jumpto  size=140

undefined8 __libunwind_Registers_arm64_jumpto(undefined8 *param_1)

{
  return *param_1;
}


// ==== 0013c6d0  __aarch64_swp8_acq_rel  size=40

undefined8 __aarch64_swp8_acq_rel(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00142f10 == '\0') {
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


// ==== 0013c6f8  init_have_lse_atomics  size=168

void init_have_lse_atomics(void)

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
    DAT_00142f10 = false;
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
    DAT_00142f10 = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0013c7a0  __aarch64_ldadd4_acq_rel  size=44

int __aarch64_ldadd4_acq_rel(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00142f10 == '\0') {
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


// ==== 0013c7d0  __aarch64_ldadd8_acq_rel  size=44

long __aarch64_ldadd8_acq_rel(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00142f10 == '\0') {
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


// ==== 0013c800  FUN_0013c800  size=20

void FUN_0013c800(void)

{
  (*(code *)PTR_00141120)();
  return;
}

