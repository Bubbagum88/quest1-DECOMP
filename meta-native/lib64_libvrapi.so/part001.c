// lib64_libvrapi.so decompiled by Ghidra; functions in address order

// ==== 00108d30  FUN_00108d30  size=20

void FUN_00108d30(void)

{
  (*(code *)PTR_0014fed0)();
  return;
}


// ==== 00108fa0  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00150000);
  return;
}


// ==== 00108fac  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00108fb4  __atexit_handler_wrapper  size=12

void __atexit_handler_wrapper(code *UNRECOVERED_JUMPTABLE)

{
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00108fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 00108fc0  atexit  size=28

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(__atexit_handler_wrapper,__func,&PTR_LOOP_00150000);
  return iVar1;
}


// ==== 00108fdc  pthread_atfork  size=12

int pthread_atfork(__prepare *__prepare,__parent *__parent,__child *__child)

{
  int iVar1;
  
  iVar1 = __register_atfork((int)__prepare,__parent,__child,&PTR_LOOP_00150000);
  return iVar1;
}


// ==== 00108fe8  VRAPI_LOADER_API_LEVEL_V39  size=4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* VRAPI_LOADER_API_LEVEL_V39() */

void VRAPI_LOADER_API_LEVEL_V39(void)

{
  return;
}


// ==== 00108fec  vrapi_Initialize  size=5236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vrapi_Initialize(int *param_1)

{
  long lVar1;
  _jmethodID *p_Var2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  ulong uVar6;
  _jobject *p_Var7;
  _jobject *p_Var8;
  undefined8 uVar9;
  code *pcVar10;
  undefined *puVar11;
  ObjectRef *extraout_x1;
  ObjectRef *pOVar12;
  long lVar13;
  _jclass *p_Var14;
  long lVar15;
  char *pcVar16;
  undefined8 in_stack_fffffffffffff8d0;
  uint uVar17;
  undefined8 in_stack_fffffffffffff8d8;
  uint uVar18;
  ulong in_stack_fffffffffffff8e0;
  ScopedEnv aSStack_708 [8];
  LocalClassRef aLStack_700 [8];
  _jobject *local_6f8;
  _jobject *local_6f0;
  _jobject *local_6e8;
  _jclass *local_6e0;
  _jobject *local_6d8;
  _jobject *local_6d0;
  _jobject *local_6c8 [2];
  _jobject *local_6b8;
  _jclass *local_6b0;
  _jobject *local_6a8;
  _jclass *local_6a0;
  Object<android::content::Context> aOStack_698 [16];
  _jobject *local_688;
  _jclass *local_680;
  ScopedFrame aSStack_678 [8];
  undefined8 local_670;
  undefined2 local_668;
  undefined6 uStack_666;
  String local_660 [8];
  char acStack_658 [8];
  char local_650 [8];
  char acStack_648 [8];
  char local_640 [8];
  char acStack_638 [8];
  char acStack_630 [8];
  char acStack_628 [8];
  char local_620 [8];
  undefined1 local_618;
  String aSStack_458 [1032];
  
  uVar17 = (uint)((ulong)in_stack_fffffffffffff8d0 >> 0x20);
  uVar18 = (uint)((ulong)in_stack_fffffffffffff8d8 >> 0x20);
  lVar1 = tpidr_el0;
  lVar13 = *(long *)(lVar1 + 0x28);
  if ((DAT_00150460 & 1) == 0) {
    DAT_00150489 = 0x2037;
    DAT_0015048b = 0;
    uRam0000000000150481 = s_VRAPI_VERSION_BEGIN___1_1_56_0_0_00126da1._46_8_;
    _DAT_00150479 = s_VRAPI_VERSION_BEGIN___1_1_56_0_0_00126da1._38_8_;
    uRam0000000000150471 = s_VRAPI_VERSION_BEGIN___1_1_56_0_0_00126da1._30_8_;
    _DAT_00150469 = s_VRAPI_VERSION_BEGIN___1_1_56_0_0_00126da1._22_8_;
    DAT_00150460 = 1;
  }
  __android_log_print(4,"VrApiLoader","VrApi Loader Version: %s",&DAT_00150469);
  NativeJava::ScopedEnv::ScopedEnv(aSStack_708,*(_JNIEnv **)(param_1 + 8));
  pOVar12 = (ObjectRef *)(ulong)(uint)param_1[1];
  iVar3 = param_1[2];
  if ((param_1[1] != 1) || (iVar3 != 1)) {
LAB_0010a424:
                    /* try { // try from 0010a428 to 0010a45b has its CatchHandler @ 0010a570 */
    __android_log_print(7,"VrApiLoader",
                        "The requested API version in ovrInitParms (%d.%d.%d.%d) is not compatible with this version of VrApi Loader (%d.%d.%d.%d)!"
                        ,pOVar12,iVar3,param_1[3],param_1[4],1,CONCAT44(uVar17,1),
                        CONCAT44(uVar18,0x38),in_stack_fffffffffffff8e0 & 0xffffffff00000000);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((param_1[3] != 0x38) || (param_1[4] != 0)) {
    iVar3 = 1;
    goto LAB_0010a424;
  }
  p_Var14 = *(_jclass **)(param_1 + 8);
  if (p_Var14 == (_jclass *)0x0) {
    pcVar16 = "Missing Java Environment";
    lVar15 = 1;
    goto switchD_0010a1dc_caseD_1;
  }
                    /* try { // try from 001090b0 to 001090bb has its CatchHandler @ 0010a850 */
  NativeJava::ScopedFrame::ScopedFrame((ScopedFrame *)&local_6e8,10);
                    /* try { // try from 001090bc to 001090cb has its CatchHandler @ 0010a848 */
  NativeJava::String::String(aSStack_458,"com.oculus.systemdriver");
                    /* try { // try from 001090cc to 001090db has its CatchHandler @ 0010a840 */
  NativeJava::String::String(local_660,"com.oculus.systemdriver.DriverLoader");
                    /* try { // try from 001090e0 to 001090e7 has its CatchHandler @ 0010a838 */
  NativeJava::Object<android::content::Context>::Object
            ((Object<android::content::Context> *)&local_688,*(_jobject **)(param_1 + 10));
  if (((DAT_00150388 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150388), iVar3 != 0)) {
                    /* try { // try from 0010a334 to 0010a347 has its CatchHandler @ 0010a5e4 */
    DAT_00150380 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (local_680,"getApplicationContext","()Landroid/content/Context;");
    __cxa_guard_release(&DAT_00150388);
  }
                    /* try { // try from 00109104 to 00109113 has its CatchHandler @ 0010a904 */
  p_Var5 = (_jobject *)NativeJava::JavaBase::CallObjectMethod(local_688,DAT_00150380);
  NativeJava::ObjectRefBase::ObjectRefBase((ObjectRefBase *)&local_6a8);
                    /* try { // try from 00109118 to 00109123 has its CatchHandler @ 0010a810 */
  local_6a8 = p_Var5;
  NativeJava::Object<android::content::Context>::Object(aOStack_698,(LocalObjectRef *)&local_6a8);
  if (local_6a8 != (_jobject *)0x0) {
                    /* try { // try from 0010912c to 0010912f has its CatchHandler @ 0010a730 */
    NativeJava::JavaBase::DeleteLocalRef(local_6a8);
    local_6a8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6a8);
                    /* try { // try from 0010913c to 0010914f has its CatchHandler @ 0010a808 */
  android::content::Context::createPackageContext((ObjectRef *)aOStack_698,(int)aSStack_458);
                    /* try { // try from 00109150 to 0010915b has its CatchHandler @ 0010a7e0 */
  NativeJava::Object<android::content::Context>::Object
            ((Object<android::content::Context> *)&local_6a8,(LocalObjectRef *)&local_6b8);
  if (local_6b8 != (_jobject *)0x0) {
                    /* try { // try from 00109164 to 00109167 has its CatchHandler @ 0010a71c */
    NativeJava::JavaBase::DeleteLocalRef(local_6b8);
    local_6b8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6b8);
                    /* try { // try from 00109174 to 0010917b has its CatchHandler @ 0010a7c8 */
  uVar6 = NativeJava::ScopedFrame::HandleExceptions();
  if ((uVar6 & 1) == 0) {
    if (((DAT_001503b8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001503b8), iVar3 != 0)) {
                    /* try { // try from 0010a3f4 to 0010a407 has its CatchHandler @ 0010a5a0 */
      DAT_001503b0 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID
                               (local_6a0,"getClassLoader","()Ljava/lang/ClassLoader;");
      __cxa_guard_release(&DAT_001503b8);
    }
                    /* try { // try from 00109598 to 001095a7 has its CatchHandler @ 0010a7c4 */
    p_Var5 = (_jobject *)NativeJava::JavaBase::CallObjectMethod(local_6a8,DAT_001503b0);
    NativeJava::ObjectRefBase::ObjectRefBase((ObjectRefBase *)local_6c8);
                    /* try { // try from 001095ac to 001095bf has its CatchHandler @ 0010a6f8 */
    local_6c8[0] = p_Var5;
    java::lang::Class::forName((Class *)local_660,(ObjectRef *)0x1,(uchar)local_6c8,pOVar12);
                    /* try { // try from 001095c0 to 001095cb has its CatchHandler @ 0010a6c8 */
    NativeJava::Object<java::lang::Class>::Object
              ((Object<java::lang::Class> *)&local_6b8,(LocalObjectRef *)&local_670);
    if (local_670 != (_jobject *)0x0) {
                    /* try { // try from 001095d4 to 001095d7 has its CatchHandler @ 0010a6b0 */
      NativeJava::JavaBase::DeleteLocalRef(local_670);
      local_670 = (_jobject *)0x0;
    }
    NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_670);
    if (local_6c8[0] != (_jobject *)0x0) {
                    /* try { // try from 001095ec to 001095ef has its CatchHandler @ 0010a69c */
      NativeJava::JavaBase::DeleteLocalRef(local_6c8[0]);
      local_6c8[0] = (_jobject *)0x0;
    }
    NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)local_6c8);
                    /* try { // try from 001095fc to 00109603 has its CatchHandler @ 0010a6c4 */
    uVar6 = NativeJava::ScopedFrame::HandleExceptions();
    if ((uVar6 & 1) == 0) {
      if (*param_1 == 4) {
        local_668 = 0x74;
        local_670 = (_jobject *)s_load64Ext_00126e19._0_8_;
                    /* try { // try from 00109634 to 001096af has its CatchHandler @ 0010a74c */
        p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6b8);
        uVar9 = (**(code **)(*(long *)p_Var14 + 0x388))
                          (p_Var14,p_Var5,&local_670,
                           "(Landroid/content/Context;Landroid/content/Context;IIIIIJ)J");
        p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6b8);
        p_Var7 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aOStack_698)
        ;
        p_Var8 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6a8);
        pcVar10 = (code *)_JNIEnv::CallStaticLongMethod
                                    (p_Var14,(_jmethodID *)p_Var5,uVar9,p_Var7,p_Var8,1,1,0x38,
                                     (ulong)uVar17 << 0x20,(ulong)uVar18 << 0x20,param_1);
      }
      else {
        uVar6 = (ulong)local_670 >> 0x30;
        local_670 = (_jobject *)CONCAT26((ushort)uVar6 & 0xff00,0x343600000000);
        local_670 = (_jobject *)CONCAT44(local_670._4_4_,0x64616f6c);
                    /* try { // try from 001096cc to 00109743 has its CatchHandler @ 0010a748 */
        p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6b8);
        uVar9 = (**(code **)(*(long *)p_Var14 + 0x388))
                          (p_Var14,p_Var5,&local_670,
                           "(Landroid/content/Context;Landroid/content/Context;IIIII)J");
        p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6b8);
        p_Var7 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)aOStack_698)
        ;
        p_Var8 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_6a8);
        pcVar10 = (code *)_JNIEnv::CallStaticLongMethod
                                    (p_Var14,(_jmethodID *)p_Var5,uVar9,p_Var7,p_Var8,1,1,0x38,
                                     (ulong)uVar17 << 0x20,(ulong)uVar18 << 0x20);
      }
                    /* try { // try from 00109748 to 0010974f has its CatchHandler @ 0010a698 */
      uVar6 = NativeJava::ScopedFrame::HandleExceptions();
      if ((uVar6 & 1) == 0) {
        if (pcVar10 == (code *)0x0) {
          lVar15 = 4;
        }
        else if ((DAT_00150468 & 1) == 0) {
                    /* try { // try from 0010977c to 00109787 has its CatchHandler @ 0010a694 */
          puVar11 = (undefined *)(*pcVar10)("vrapi_GetVersionString");
                    /* try { // try from 00109794 to 0010979f has its CatchHandler @ 0010a690 */
                    /* try { // try from 001097ac to 001097b7 has its CatchHandler @ 0010a68c */
                    /* try { // try from 001097c4 to 001097cf has its CatchHandler @ 0010a688 */
                    /* try { // try from 001097dc to 001097e7 has its CatchHandler @ 0010a684 */
                    /* try { // try from 001097f4 to 001097ff has its CatchHandler @ 0010a680 */
                    /* try { // try from 0010980c to 00109817 has its CatchHandler @ 0010a67c */
                    /* try { // try from 00109824 to 0010982f has its CatchHandler @ 0010a678 */
                    /* try { // try from 0010983c to 00109847 has its CatchHandler @ 0010a674 */
                    /* try { // try from 00109854 to 0010985f has its CatchHandler @ 0010a670 */
                    /* try { // try from 0010986c to 00109877 has its CatchHandler @ 0010a66c */
                    /* try { // try from 00109884 to 0010988f has its CatchHandler @ 0010a668 */
                    /* try { // try from 0010989c to 001098a7 has its CatchHandler @ 0010a664 */
                    /* try { // try from 001098b4 to 001098bf has its CatchHandler @ 0010a660 */
                    /* try { // try from 001098cc to 001098d7 has its CatchHandler @ 0010a65c */
                    /* try { // try from 001098e4 to 001098ef has its CatchHandler @ 0010a658 */
          if (((((((puVar11 != (undefined *)0x0) &&
                  (PTR___invoke_00150008 = puVar11,
                  puVar11 = (undefined *)(*pcVar10)("vrapi_GetTimeInSeconds"),
                  puVar11 != (undefined *)0x0)) &&
                 (PTR___invoke_00150010 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_Initialize"), puVar11 != (undefined *)0x0)
                 ) && ((PTR___invoke_00150018 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_Shutdown"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_00150020 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemPropertyInt"),
                       puVar11 != (undefined *)0x0)))) &&
               ((PTR___invoke_00150028 = puVar11,
                puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemPropertyFloat"),
                puVar11 != (undefined *)0x0 &&
                ((PTR___invoke_00150030 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemPropertyFloatArray"),
                 puVar11 != (undefined *)0x0 &&
                 (PTR___invoke_00150038 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemPropertyInt64Array"),
                 puVar11 != (undefined *)0x0)))))) &&
              (PTR___invoke_00150040 = puVar11,
              puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemPropertyString"),
              puVar11 != (undefined *)0x0)) &&
             ((((PTR___invoke_00150048 = puVar11,
                puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemStatusInt"),
                puVar11 != (undefined *)0x0 &&
                (PTR___invoke_00150050 = puVar11,
                puVar11 = (undefined *)(*pcVar10)("vrapi_GetSystemStatusFloat"),
                puVar11 != (undefined *)0x0)) &&
               (PTR___invoke_00150058 = puVar11,
               puVar11 = (undefined *)(*pcVar10)("vrapi_EnterVrMode"), puVar11 != (undefined *)0x0))
              && (((PTR___invoke_00150060 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_LeaveVrMode"),
                   puVar11 != (undefined *)0x0 &&
                   (PTR___invoke_00150068 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_GetPredictedDisplayTime"),
                   puVar11 != (undefined *)0x0)) &&
                  ((PTR___invoke_00150070 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_GetPredictedTracking"),
                   puVar11 != (undefined *)0x0 &&
                   (PTR___invoke_00150078 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_GetPredictedTracking2"),
                   puVar11 != (undefined *)0x0)))))))) {
            PTR___invoke_00150080 = puVar11;
                    /* try { // try from 001098fc to 00109907 has its CatchHandler @ 0010a654 */
            puVar11 = (undefined *)(*pcVar10)("vrapi_GetPredictedTracking3");
            if (puVar11 != (undefined *)0x0) {
              PTR___invoke_00150088 = puVar11;
            }
                    /* try { // try from 00109914 to 0010991f has its CatchHandler @ 0010a650 */
            puVar11 = (undefined *)(*pcVar10)("vrapi_RecenterPose");
                    /* try { // try from 0010992c to 00109937 has its CatchHandler @ 0010a64c */
                    /* try { // try from 00109944 to 0010994f has its CatchHandler @ 0010a648 */
                    /* try { // try from 0010995c to 00109967 has its CatchHandler @ 0010a644 */
                    /* try { // try from 00109974 to 0010997f has its CatchHandler @ 0010a640 */
                    /* try { // try from 0010998c to 00109997 has its CatchHandler @ 0010a63c */
                    /* try { // try from 001099a4 to 001099af has its CatchHandler @ 0010a638 */
                    /* try { // try from 001099bc to 001099c7 has its CatchHandler @ 0010a634 */
                    /* try { // try from 001099d4 to 001099df has its CatchHandler @ 0010a5e0 */
                    /* try { // try from 001099ec to 001099f7 has its CatchHandler @ 0010a5b4 */
                    /* try { // try from 00109a04 to 00109a0f has its CatchHandler @ 0010a59c */
                    /* try { // try from 00109a1c to 00109a27 has its CatchHandler @ 0010a598 */
            if (((((puVar11 != (undefined *)0x0) &&
                  (PTR___invoke_00150090 = puVar11,
                  puVar11 = (undefined *)(*pcVar10)("vrapi_GetTrackingTransform"),
                  puVar11 != (undefined *)0x0)) &&
                 (((PTR___invoke_00150098 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_SetTrackingTransform"),
                   puVar11 != (undefined *)0x0 &&
                   (((PTR___invoke_001500a0 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_GetTrackingSpace"),
                     puVar11 != (undefined *)0x0 &&
                     (PTR___invoke_001500a8 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_SetTrackingSpace"),
                     puVar11 != (undefined *)0x0)) &&
                    (PTR___invoke_001500b0 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_LocateTrackingSpace"),
                    puVar11 != (undefined *)0x0)))) &&
                  (((PTR___invoke_001500b8 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_GetBoundaryGeometry"),
                    puVar11 != (undefined *)0x0 &&
                    (PTR___invoke_001500c0 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_GetBoundaryOrientedBoundingBox"),
                    puVar11 != (undefined *)0x0)) &&
                   (PTR___invoke_001500c8 = puVar11,
                   puVar11 = (undefined *)(*pcVar10)("vrapi_TestPointIsInBoundary"),
                   puVar11 != (undefined *)0x0)))))) &&
                ((PTR___invoke_001500d0 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_GetBoundaryTriggerState"),
                 puVar11 != (undefined *)0x0 &&
                 (PTR___invoke_001500d8 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_RequestBoundaryVisible"),
                 puVar11 != (undefined *)0x0)))) &&
               (PTR___invoke_001500e0 = puVar11,
               puVar11 = (undefined *)(*pcVar10)("vrapi_GetBoundaryVisible"),
               puVar11 != (undefined *)0x0)) {
              PTR___invoke_001500e8 = puVar11;
                    /* try { // try from 00109a34 to 00109a3f has its CatchHandler @ 0010a594 */
              puVar11 = (undefined *)(*pcVar10)("vrapi_ShowKeyboardOverlay");
              if (puVar11 != (undefined *)0x0) {
                PTR___invoke_001500f0 = puVar11;
              }
                    /* try { // try from 00109a4c to 00109a57 has its CatchHandler @ 0010a590 */
              puVar11 = (undefined *)(*pcVar10)("vrapi_CloseKeyboardOverlay");
              if (puVar11 != (undefined *)0x0) {
                PTR___invoke_001500f8 = puVar11;
              }
                    /* try { // try from 00109a64 to 00109a6f has its CatchHandler @ 0010a58c */
              puVar11 = (undefined *)(*pcVar10)("vrapi_AnchorKeyboardOverlay");
              if (puVar11 != (undefined *)0x0) {
                PTR___invoke_00150100 = puVar11;
              }
                    /* try { // try from 00109a7c to 00109a87 has its CatchHandler @ 0010a588 */
              puVar11 = (undefined *)(*pcVar10)("vrapi_CreateTextureSwapChain");
                    /* try { // try from 00109a94 to 00109a9f has its CatchHandler @ 0010a584 */
                    /* try { // try from 00109aac to 00109ab7 has its CatchHandler @ 0010a580 */
                    /* try { // try from 00109ac4 to 00109acf has its CatchHandler @ 0010a57c */
                    /* try { // try from 00109adc to 00109ae7 has its CatchHandler @ 0010a578 */
                    /* try { // try from 00109af4 to 00109aff has its CatchHandler @ 0010a574 */
                    /* try { // try from 00109b0c to 00109b17 has its CatchHandler @ 0010a56c */
              if ((((((puVar11 != (undefined *)0x0) &&
                     (PTR___invoke_00150108 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_CreateTextureSwapChain2"),
                     puVar11 != (undefined *)0x0)) &&
                    (PTR___invoke_00150110 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_CreateTextureSwapChain3"),
                    puVar11 != (undefined *)0x0)) &&
                   ((PTR___invoke_00150118 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_CreateTextureSwapChain4"),
                    puVar11 != (undefined *)0x0 &&
                    (PTR___invoke_00150120 = puVar11,
                    puVar11 = (undefined *)(*pcVar10)("vrapi_CreateAndroidSurfaceSwapChain"),
                    puVar11 != (undefined *)0x0)))) &&
                  (PTR___invoke_00150128 = puVar11,
                  puVar11 = (undefined *)(*pcVar10)("vrapi_CreateAndroidSurfaceSwapChain2"),
                  puVar11 != (undefined *)0x0)) &&
                 (PTR___invoke_00150130 = puVar11,
                 puVar11 = (undefined *)(*pcVar10)("vrapi_GetTextureSwapChainAndroidSurface"),
                 puVar11 != (undefined *)0x0)) {
                PTR___invoke_00150138 = puVar11;
                    /* try { // try from 00109b24 to 00109b2f has its CatchHandler @ 0010a568 */
                puVar11 = (undefined *)(*pcVar10)("vrapi_SetAndroidSurfaceParameters");
                if (puVar11 != (undefined *)0x0) {
                  PTR___invoke_00150140 = puVar11;
                }
                    /* try { // try from 00109b3c to 00109b47 has its CatchHandler @ 0010a564 */
                puVar11 = (undefined *)(*pcVar10)("vrapi_SetTextureSwapChainSamplerState");
                if (puVar11 != (undefined *)0x0) {
                  PTR___invoke_00150148 = puVar11;
                }
                    /* try { // try from 00109b54 to 00109b5f has its CatchHandler @ 0010a560 */
                puVar11 = (undefined *)(*pcVar10)("vrapi_GetTextureSwapChainSamplerState");
                if (puVar11 != (undefined *)0x0) {
                  PTR___invoke_00150150 = puVar11;
                }
                    /* try { // try from 00109b6c to 00109b77 has its CatchHandler @ 0010a55c */
                puVar11 = (undefined *)(*pcVar10)("vrapi_CreateTextureSwapChainCrossProcess");
                if (puVar11 != (undefined *)0x0) {
                  PTR___invoke_00150158 = puVar11;
                }
                    /* try { // try from 00109b84 to 00109b8f has its CatchHandler @ 0010a558 */
                puVar11 = (undefined *)(*pcVar10)("vrapi_CreateAndroidSurfaceSwapChain3");
                if (puVar11 != (undefined *)0x0) {
                  PTR___invoke_00150160 = puVar11;
                }
                    /* try { // try from 00109b9c to 00109ba7 has its CatchHandler @ 0010a554 */
                puVar11 = (undefined *)(*pcVar10)("vrapi_GetTextureSwapChainLength");
                    /* try { // try from 00109bb4 to 00109bbf has its CatchHandler @ 0010a550 */
                    /* try { // try from 00109bcc to 00109bd7 has its CatchHandler @ 0010a54c */
                    /* try { // try from 00109be4 to 00109bef has its CatchHandler @ 0010a548 */
                    /* try { // try from 00109bfc to 00109c07 has its CatchHandler @ 0010a544 */
                    /* try { // try from 00109c14 to 00109c1f has its CatchHandler @ 0010a540 */
                    /* try { // try from 00109c2c to 00109c37 has its CatchHandler @ 0010a53c */
                    /* try { // try from 00109c44 to 00109c4f has its CatchHandler @ 0010a538 */
                    /* try { // try from 00109c5c to 00109c67 has its CatchHandler @ 0010a534 */
                    /* try { // try from 00109c74 to 00109c7f has its CatchHandler @ 0010a530 */
                    /* try { // try from 00109c8c to 00109c97 has its CatchHandler @ 0010a52c */
                    /* try { // try from 00109ca4 to 00109caf has its CatchHandler @ 0010a528 */
                    /* try { // try from 00109cbc to 00109cc7 has its CatchHandler @ 0010a524 */
                    /* try { // try from 00109cd4 to 00109cdf has its CatchHandler @ 0010a520 */
                    /* try { // try from 00109cec to 00109cf7 has its CatchHandler @ 0010a51c */
                    /* try { // try from 00109d04 to 00109d0f has its CatchHandler @ 0010a518 */
                    /* try { // try from 00109d1c to 00109d27 has its CatchHandler @ 0010a514 */
                    /* try { // try from 00109d34 to 00109d3f has its CatchHandler @ 0010a510 */
                if ((((puVar11 != (undefined *)0x0) &&
                     (PTR___invoke_00150168 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_GetTextureSwapChainHandle"),
                     puVar11 != (undefined *)0x0)) &&
                    ((PTR___invoke_00150170 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_GetTextureSwapChainBufferVulkan"),
                     puVar11 != (undefined *)0x0 &&
                     (((PTR___invoke_00150178 = puVar11,
                       puVar11 = (undefined *)
                                 (*pcVar10)("vrapi_GetTextureSwapChainBufferFoveationVulkan"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_00150180 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_SetTextureSwapChainHandle"),
                       puVar11 != (undefined *)0x0)) &&
                      (PTR___invoke_00150188 = puVar11,
                      puVar11 = (undefined *)(*pcVar10)("vrapi_DestroyTextureSwapChain"),
                      puVar11 != (undefined *)0x0)))))) &&
                   (((((PTR___invoke_00150190 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_CreateSystemVulkan"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_00150198 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_DestroySystemVulkan"),
                       puVar11 != (undefined *)0x0)) &&
                      (PTR___invoke_001501a0 = puVar11,
                      puVar11 = (undefined *)(*pcVar10)("vrapi_GetInstanceExtensionsVulkan"),
                      puVar11 != (undefined *)0x0)) &&
                     ((PTR___invoke_001501a8 = puVar11,
                      puVar11 = (undefined *)(*pcVar10)("vrapi_GetDeviceExtensionsVulkan"),
                      puVar11 != (undefined *)0x0 &&
                      (PTR___invoke_001501b0 = puVar11,
                      puVar11 = (undefined *)(*pcVar10)("vrapi_WaitFrame"),
                      puVar11 != (undefined *)0x0)))) &&
                    ((((PTR___invoke_001501b8 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_BeginFrame"),
                       puVar11 != (undefined *)0x0 &&
                       (((PTR___invoke_001501c0 = puVar11,
                         puVar11 = (undefined *)(*pcVar10)("vrapi_SubmitFrame"),
                         puVar11 != (undefined *)0x0 &&
                         (PTR___invoke_001501c8 = puVar11,
                         puVar11 = (undefined *)(*pcVar10)("vrapi_SubmitFrame2"),
                         puVar11 != (undefined *)0x0)) &&
                        (PTR___invoke_001501d0 = puVar11,
                        puVar11 = (undefined *)(*pcVar10)("vrapi_SetClockLevels"),
                        puVar11 != (undefined *)0x0)))) &&
                      ((PTR___invoke_001501d8 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_SetPerfThread"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_001501e0 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_SetExtraLatencyMode"),
                       puVar11 != (undefined *)0x0)))) &&
                     (PTR___invoke_001501e8 = puVar11,
                     puVar11 = (undefined *)(*pcVar10)("vrapi_SetDisplayRefreshRate"),
                     puVar11 != (undefined *)0x0)))))) {
                  PTR___invoke_001501f0 = puVar11;
                    /* try { // try from 00109d4c to 00109d57 has its CatchHandler @ 0010a50c */
                  puVar11 = (undefined *)(*pcVar10)("vrapi_BeginCaptureSection");
                  if (puVar11 != (undefined *)0x0) {
                    PTR___invoke_001501f8 = puVar11;
                  }
                    /* try { // try from 00109d64 to 00109d6f has its CatchHandler @ 0010a508 */
                  puVar11 = (undefined *)(*pcVar10)("vrapi_EndCaptureSection");
                  if (puVar11 != (undefined *)0x0) {
                    PTR___invoke_00150200 = puVar11;
                  }
                    /* try { // try from 00109d7c to 00109d87 has its CatchHandler @ 0010a504 */
                  puVar11 = (undefined *)(*pcVar10)("vrapi_CaptureScalar");
                  if (puVar11 != (undefined *)0x0) {
                    PTR___invoke_00150208 = puVar11;
                  }
                    /* try { // try from 00109d94 to 00109d9f has its CatchHandler @ 0010a500 */
                  puVar11 = (undefined *)(*pcVar10)("ovr_GetLocalPreferenceValueForKey");
                    /* try { // try from 00109dac to 00109db7 has its CatchHandler @ 0010a4fc */
                    /* try { // try from 00109dc4 to 00109dcf has its CatchHandler @ 0010a4f8 */
                    /* try { // try from 00109ddc to 00109de7 has its CatchHandler @ 0010a4f4 */
                    /* try { // try from 00109df4 to 00109dff has its CatchHandler @ 0010a4f0 */
                    /* try { // try from 00109e0c to 00109e17 has its CatchHandler @ 0010a4ec */
                    /* try { // try from 00109e24 to 00109e2f has its CatchHandler @ 0010a4e8 */
                    /* try { // try from 00109e3c to 00109e47 has its CatchHandler @ 0010a4e4 */
                    /* try { // try from 00109e54 to 00109e5f has its CatchHandler @ 0010a4e0 */
                    /* try { // try from 00109e6c to 00109e77 has its CatchHandler @ 0010a4dc */
                    /* try { // try from 00109e84 to 00109e8f has its CatchHandler @ 0010a4d8 */
                    /* try { // try from 00109e9c to 00109ea7 has its CatchHandler @ 0010a4d4 */
                    /* try { // try from 00109eb4 to 00109ebf has its CatchHandler @ 0010a4d0 */
                    /* try { // try from 00109ecc to 00109ed7 has its CatchHandler @ 0010a4cc */
                  if ((((((puVar11 != (undefined *)0x0) &&
                         (PTR___invoke_00150210 = puVar11,
                         puVar11 = (undefined *)(*pcVar10)("ovr_SetLocalPreferenceValueForKey"),
                         puVar11 != (undefined *)0x0)) &&
                        ((PTR___invoke_00150218 = puVar11,
                         puVar11 = (undefined *)(*pcVar10)("vrapi_EnumerateInputDevices"),
                         puVar11 != (undefined *)0x0 &&
                         ((((PTR___invoke_00150220 = puVar11,
                            puVar11 = (undefined *)(*pcVar10)("vrapi_GetInputDeviceCapabilities"),
                            puVar11 != (undefined *)0x0 &&
                            (PTR___invoke_00150228 = puVar11,
                            puVar11 = (undefined *)(*pcVar10)("vrapi_SetHapticVibrationSimple"),
                            puVar11 != (undefined *)0x0)) &&
                           (PTR___invoke_00150230 = puVar11,
                           puVar11 = (undefined *)(*pcVar10)("vrapi_SetHapticVibrationBuffer"),
                           puVar11 != (undefined *)0x0)) &&
                          ((PTR___invoke_00150238 = puVar11,
                           puVar11 = (undefined *)(*pcVar10)("vrapi_GetCurrentInputState"),
                           puVar11 != (undefined *)0x0 &&
                           (PTR___invoke_00150240 = puVar11,
                           puVar11 = (undefined *)(*pcVar10)("vrapi_GetCurrentInputState2"),
                           puVar11 != (undefined *)0x0)))))))) &&
                       (PTR___invoke_00150248 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_GetInputTrackingState"),
                       puVar11 != (undefined *)0x0)) &&
                      ((PTR___invoke_00150250 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_RecenterInputPose"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_00150258 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_SetRemoteEmulation"),
                       puVar11 != (undefined *)0x0)))) &&
                     ((PTR___invoke_00150260 = puVar11,
                      puVar11 = (undefined *)(*pcVar10)("vrapi_GetHandSkeleton"),
                      puVar11 != (undefined *)0x0 &&
                      ((PTR___invoke_00150268 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_GetHandMesh"),
                       puVar11 != (undefined *)0x0 &&
                       (PTR___invoke_00150270 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_GetHandPose"),
                       puVar11 != (undefined *)0x0)))))) {
                    PTR___invoke_00150278 = puVar11;
                    /* try { // try from 00109ee4 to 00109eef has its CatchHandler @ 0010a4c8 */
                    puVar11 = (undefined *)
                              (*pcVar10)("vrapi_EnumerateSupportedTrackedObjectTypes_V1");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_00150280 = puVar11;
                    }
                    /* try { // try from 00109efc to 00109f07 has its CatchHandler @ 0010a4c4 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_StartTrackingObjectType_V1");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_00150288 = puVar11;
                    }
                    /* try { // try from 00109f14 to 00109f1f has its CatchHandler @ 0010a4c0 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_StopTrackingObjectType_V1");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_00150290 = puVar11;
                    }
                    /* try { // try from 00109f2c to 00109f37 has its CatchHandler @ 0010a4bc */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_EnumerateSupportedTrackedObjectTypes");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_00150298 = puVar11;
                    }
                    /* try { // try from 00109f44 to 00109f4f has its CatchHandler @ 0010a4b8 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_StartTrackingObjectType");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502a0 = puVar11;
                    }
                    /* try { // try from 00109f5c to 00109f67 has its CatchHandler @ 0010a4b4 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_StopTrackingObjectType");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502a8 = puVar11;
                    }
                    /* try { // try from 00109f74 to 00109f7f has its CatchHandler @ 0010a4b0 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodyConfigBodyTracking");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502b0 = puVar11;
                    }
                    /* try { // try from 00109f8c to 00109f97 has its CatchHandler @ 0010a4ac */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodyGetSkeleton");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502b8 = puVar11;
                    }
                    /* try { // try from 00109fa4 to 00109faf has its CatchHandler @ 0010a4a8 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodyGetPose");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502c0 = puVar11;
                    }
                    /* try { // try from 00109fbc to 00109fc7 has its CatchHandler @ 0010a4a4 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodyGetState");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502c8 = puVar11;
                    }
                    /* try { // try from 00109fd4 to 00109fdf has its CatchHandler @ 0010a4a0 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodyOverridePoseInputs");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502d0 = puVar11;
                    }
                    /* try { // try from 00109fec to 00109ff7 has its CatchHandler @ 0010a49c */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_BodySetOffsetPoseInputs");
                    if (puVar11 != (undefined *)0x0) {
                      PTR___invoke_001502d8 = puVar11;
                    }
                    /* try { // try from 0010a004 to 0010a00f has its CatchHandler @ 0010a498 */
                    puVar11 = (undefined *)(*pcVar10)("vrapi_SetPropertyInt");
                    /* try { // try from 0010a01c to 0010a027 has its CatchHandler @ 0010a494 */
                    /* try { // try from 0010a034 to 0010a03f has its CatchHandler @ 0010a490 */
                    /* try { // try from 0010a04c to 0010a057 has its CatchHandler @ 0010a48c */
                    if ((((puVar11 != (undefined *)0x0) &&
                         (PTR___invoke_001502e0 = puVar11,
                         puVar11 = (undefined *)(*pcVar10)("vrapi_SetPropertyFloat"),
                         puVar11 != (undefined *)0x0)) &&
                        (PTR___invoke_001502e8 = puVar11,
                        puVar11 = (undefined *)(*pcVar10)("vrapi_GetPropertyInt"),
                        puVar11 != (undefined *)0x0)) &&
                       (PTR___invoke_001502f0 = puVar11,
                       puVar11 = (undefined *)(*pcVar10)("vrapi_ShowSystemUI"),
                       puVar11 != (undefined *)0x0)) {
                      PTR___invoke_001502f8 = puVar11;
                    /* try { // try from 0010a064 to 0010a06f has its CatchHandler @ 0010a488 */
                      puVar11 = (undefined *)(*pcVar10)("vrapi_ShowSystemUIWithExtra");
                      if (puVar11 != (undefined *)0x0) {
                        PTR___invoke_00150300 = puVar11;
                      }
                    /* try { // try from 0010a07c to 0010a087 has its CatchHandler @ 0010a484 */
                      puVar11 = (undefined *)(*pcVar10)("vrapi_ReturnToHome");
                    /* try { // try from 0010a094 to 0010a09f has its CatchHandler @ 0010a480 */
                    /* try { // try from 0010a0ac to 0010a0b7 has its CatchHandler @ 0010a47c */
                    /* try { // try from 0010a0c4 to 0010a0cf has its CatchHandler @ 0010a478 */
                      if (((puVar11 != (undefined *)0x0) &&
                          (PTR___invoke_00150308 = puVar11,
                          puVar11 = (undefined *)(*pcVar10)("vrapi_ShowFatalError"),
                          puVar11 != (undefined *)0x0)) &&
                         ((PTR___invoke_00150310 = puVar11,
                          puVar11 = (undefined *)(*pcVar10)("vrapi_GetHmdColorDesc"),
                          puVar11 != (undefined *)0x0 &&
                          (PTR___invoke_00150318 = puVar11,
                          puVar11 = (undefined *)(*pcVar10)("vrapi_SetClientColorDesc"),
                          puVar11 != (undefined *)0x0)))) {
                        PTR___invoke_00150320 = puVar11;
                    /* try { // try from 0010a0dc to 0010a0e7 has its CatchHandler @ 0010a474 */
                        puVar11 = (undefined *)(*pcVar10)("vrapi_UpdateHmdInfo");
                        if (puVar11 != (undefined *)0x0) {
                          PTR___invoke_00150328 = puVar11;
                        }
                    /* try { // try from 0010a0f4 to 0010a0ff has its CatchHandler @ 0010a470 */
                        puVar11 = (undefined *)(*pcVar10)("vrapi_PollEvent");
                        if (puVar11 != (undefined *)0x0) {
                          PTR___invoke_00150330 = puVar11;
                    /* try { // try from 0010a10c to 0010a117 has its CatchHandler @ 0010a46c */
                          puVar11 = (undefined *)(*pcVar10)("vrapi_SetAADTLutData");
                          if (puVar11 != (undefined *)0x0) {
                            PTR___invoke_00150338 = puVar11;
                          }
                    /* try { // try from 0010a124 to 0010a12f has its CatchHandler @ 0010a468 */
                          puVar11 = (undefined *)(*pcVar10)("vrapi_UpdateFoveation");
                          if (puVar11 != (undefined *)0x0) {
                            PTR___invoke_00150340 = puVar11;
                          }
                    /* try { // try from 0010a13c to 0010a147 has its CatchHandler @ 0010a464 */
                          puVar11 = (undefined *)(*pcVar10)("vrapi_GetFrameMetric");
                          if (puVar11 != (undefined *)0x0) {
                            PTR___invoke_00150348 = puVar11;
                          }
                    /* try { // try from 0010a154 to 0010a15f has its CatchHandler @ 0010a460 */
                          puVar11 = (undefined *)(*pcVar10)("vrapi_SendTrexTestCommand");
                          if (puVar11 != (undefined *)0x0) {
                            PTR___invoke_00150350 = puVar11;
                          }
                          lVar15 = 0;
                          DAT_00150468 = 1;
                          goto LAB_0010a180;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          lVar15 = 5;
        }
        else {
          lVar15 = 0;
        }
      }
      else {
        lVar15 = 2;
      }
    }
    else {
      lVar15 = 3;
    }
LAB_0010a180:
    NativeJava::Object<java::lang::Class>::~Object((Object<java::lang::Class> *)&local_6b8);
  }
  else {
    lVar15 = 3;
  }
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)&local_6a8);
  NativeJava::Object<android::content::Context>::~Object(aOStack_698);
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)&local_688);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)local_660);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aSStack_458);
  NativeJava::ScopedFrame::~ScopedFrame((ScopedFrame *)&local_6e8);
  pcVar16 = "Missing Java Environment";
  switch(lVar15) {
  case 0:
                    /* try { // try from 0010a1e8 to 0010a227 has its CatchHandler @ 0010a850 */
    uVar4 = (*(code *)PTR___invoke_00150018)(param_1);
    goto LAB_00109544;
  case 1:
    break;
  case 2:
    pcVar16 = "Java Exception";
    break;
  case 3:
    __android_log_print(5,"VrApiLoader",
                        "vrapi_Initialize: Required System Components are not installed.\n",
                        "Missing Java Environment");
    goto LAB_00109540;
  case 4:
    pcVar16 = "Missing Entry Point";
    break;
  case 5:
    pcVar16 = "Missing API Function";
    break;
  default:
                    /* try { // try from 0010a238 to 0010a253 has its CatchHandler @ 0010a94c */
    __android_log_print(4,"VrApiLoader","**** Missing string for InitializationResult %i!",lVar15);
    pcVar16 = "Unknown Error";
  }
switchD_0010a1dc_caseD_1:
                    /* try { // try from 00109194 to 001091e3 has its CatchHandler @ 0010a94c */
  __android_log_print(5,"VrApiLoader","vrapi_Initialize: Failed to load VrApi driver! %s",pcVar16);
  p_Var5 = *(_jobject **)(param_1 + 10);
  if ((uint)lVar15 < 6) {
    pcVar16 = (&PTR_DAT_0014dd80)[lVar15];
  }
  else {
    __android_log_print(4,"VrApiLoader","**** Missing reason for InitializationResult %i!",lVar15);
    pcVar16 = "unknown";
  }
  memset(aSStack_458,0,0x400);
  snprintf((char *)aSStack_458,0x400,
           "\n\t\t{\n\t\t\t\"Command\": \"failMenu\",\n\t\t\t\"OVRVersion\": \"%u.%u.%u.%u\",\n\t\t\t\"extraData\": {\n\t\t\t\t\"Reason\": \"%s\",\n\t\t\t\t\"Tag\": \"VrAppLoader\",\n\t\t\t\t\"Message\": \"%s\",\n\t\t\t\t\"RequiresUpdate\": \"%s\"\n\t\t\t}\n\t\t}\n\t\t"
           ,1,1,0x38,0,pcVar16,
           "Oculus Update Required.\n\nTo learn how to update the Oculus app, visit:\n\nhttp://support.oculus.com"
           ,&DAT_00127c24);
                    /* try { // try from 00109238 to 00109243 has its CatchHandler @ 0010a94c */
  NativeJava::ScopedFrame::ScopedFrame(aSStack_678,10);
                    /* try { // try from 00109244 to 00109253 has its CatchHandler @ 0010a8fc */
  iVar3 = __system_property_get("ro.ovr.settings_uri",local_660);
  if ((iVar3 == 0) || (local_660[0] == (String)0x0)) {
    acStack_658[0] = s_com_oculus_systemactivities_com__00127c8b[8];
    acStack_658[1] = s_com_oculus_systemactivities_com__00127c8b[9];
    acStack_658[2] = s_com_oculus_systemactivities_com__00127c8b[10];
    acStack_658[3] = s_com_oculus_systemactivities_com__00127c8b[0xb];
    acStack_658[4] = s_com_oculus_systemactivities_com__00127c8b[0xc];
    acStack_658[5] = s_com_oculus_systemactivities_com__00127c8b[0xd];
    acStack_658[6] = s_com_oculus_systemactivities_com__00127c8b[0xe];
    acStack_658[7] = s_com_oculus_systemactivities_com__00127c8b[0xf];
    local_660[0] = (String)s_com_oculus_systemactivities_com__00127c8b[0];
    local_660[1] = (String)s_com_oculus_systemactivities_com__00127c8b[1];
    local_660[2] = (String)s_com_oculus_systemactivities_com__00127c8b[2];
    local_660[3] = (String)s_com_oculus_systemactivities_com__00127c8b[3];
    local_660[4] = (String)s_com_oculus_systemactivities_com__00127c8b[4];
    local_660[5] = (String)s_com_oculus_systemactivities_com__00127c8b[5];
    local_660[6] = (String)s_com_oculus_systemactivities_com__00127c8b[6];
    local_660[7] = (String)s_com_oculus_systemactivities_com__00127c8b[7];
    local_620[0] = s_com_oculus_systemactivities_com__00127c8b[0x40];
    local_620[1] = s_com_oculus_systemactivities_com__00127c8b[0x41];
    local_620[2] = s_com_oculus_systemactivities_com__00127c8b[0x42];
    local_620[3] = s_com_oculus_systemactivities_com__00127c8b[0x43];
    local_620[4] = s_com_oculus_systemactivities_com__00127c8b[0x44];
    local_620[5] = s_com_oculus_systemactivities_com__00127c8b[0x45];
    local_620[6] = s_com_oculus_systemactivities_com__00127c8b[0x46];
    local_620[7] = s_com_oculus_systemactivities_com__00127c8b[0x47];
    acStack_638[0] = s_com_oculus_systemactivities_com__00127c8b[0x28];
    acStack_638[1] = s_com_oculus_systemactivities_com__00127c8b[0x29];
    acStack_638[2] = s_com_oculus_systemactivities_com__00127c8b[0x2a];
    acStack_638[3] = s_com_oculus_systemactivities_com__00127c8b[0x2b];
    acStack_638[4] = s_com_oculus_systemactivities_com__00127c8b[0x2c];
    acStack_638[5] = s_com_oculus_systemactivities_com__00127c8b[0x2d];
    acStack_638[6] = s_com_oculus_systemactivities_com__00127c8b[0x2e];
    acStack_638[7] = s_com_oculus_systemactivities_com__00127c8b[0x2f];
    local_640[0] = s_com_oculus_systemactivities_com__00127c8b[0x20];
    local_640[1] = s_com_oculus_systemactivities_com__00127c8b[0x21];
    local_640[2] = s_com_oculus_systemactivities_com__00127c8b[0x22];
    local_640[3] = s_com_oculus_systemactivities_com__00127c8b[0x23];
    local_640[4] = s_com_oculus_systemactivities_com__00127c8b[0x24];
    local_640[5] = s_com_oculus_systemactivities_com__00127c8b[0x25];
    local_640[6] = s_com_oculus_systemactivities_com__00127c8b[0x26];
    local_640[7] = s_com_oculus_systemactivities_com__00127c8b[0x27];
    acStack_628[0] = s_com_oculus_systemactivities_com__00127c8b[0x38];
    acStack_628[1] = s_com_oculus_systemactivities_com__00127c8b[0x39];
    acStack_628[2] = s_com_oculus_systemactivities_com__00127c8b[0x3a];
    acStack_628[3] = s_com_oculus_systemactivities_com__00127c8b[0x3b];
    acStack_628[4] = s_com_oculus_systemactivities_com__00127c8b[0x3c];
    acStack_628[5] = s_com_oculus_systemactivities_com__00127c8b[0x3d];
    acStack_628[6] = s_com_oculus_systemactivities_com__00127c8b[0x3e];
    acStack_628[7] = s_com_oculus_systemactivities_com__00127c8b[0x3f];
    acStack_630[0] = s_com_oculus_systemactivities_com__00127c8b[0x30];
    acStack_630[1] = s_com_oculus_systemactivities_com__00127c8b[0x31];
    acStack_630[2] = s_com_oculus_systemactivities_com__00127c8b[0x32];
    acStack_630[3] = s_com_oculus_systemactivities_com__00127c8b[0x33];
    acStack_630[4] = s_com_oculus_systemactivities_com__00127c8b[0x34];
    acStack_630[5] = s_com_oculus_systemactivities_com__00127c8b[0x35];
    acStack_630[6] = s_com_oculus_systemactivities_com__00127c8b[0x36];
    acStack_630[7] = s_com_oculus_systemactivities_com__00127c8b[0x37];
    acStack_648[0] = s_com_oculus_systemactivities_com__00127c8b[0x18];
    acStack_648[1] = s_com_oculus_systemactivities_com__00127c8b[0x19];
    acStack_648[2] = s_com_oculus_systemactivities_com__00127c8b[0x1a];
    acStack_648[3] = s_com_oculus_systemactivities_com__00127c8b[0x1b];
    acStack_648[4] = s_com_oculus_systemactivities_com__00127c8b[0x1c];
    acStack_648[5] = s_com_oculus_systemactivities_com__00127c8b[0x1d];
    acStack_648[6] = s_com_oculus_systemactivities_com__00127c8b[0x1e];
    acStack_648[7] = s_com_oculus_systemactivities_com__00127c8b[0x1f];
    local_650[0] = s_com_oculus_systemactivities_com__00127c8b[0x10];
    local_650[1] = s_com_oculus_systemactivities_com__00127c8b[0x11];
    local_650[2] = s_com_oculus_systemactivities_com__00127c8b[0x12];
    local_650[3] = s_com_oculus_systemactivities_com__00127c8b[0x13];
    local_650[4] = s_com_oculus_systemactivities_com__00127c8b[0x14];
    local_650[5] = s_com_oculus_systemactivities_com__00127c8b[0x15];
    local_650[6] = s_com_oculus_systemactivities_com__00127c8b[0x16];
    local_650[7] = s_com_oculus_systemactivities_com__00127c8b[0x17];
    local_618 = 0;
  }
                    /* try { // try from 0010928c to 0010929b has its CatchHandler @ 0010a8f4 */
  NativeJava::String::String((String *)&local_688,"intent_cmd");
                    /* try { // try from 0010929c to 001092ab has its CatchHandler @ 0010a8ec */
  NativeJava::String::String((String *)aOStack_698,"intent_pkg");
                    /* try { // try from 001092ac to 001092b7 has its CatchHandler @ 0010a8e4 */
  NativeJava::String::String((String *)&local_6a8,(char *)local_660);
                    /* try { // try from 001092b8 to 001092c3 has its CatchHandler @ 0010a8dc */
  NativeJava::Object<android::content::Context>::Object
            ((Object<android::content::Context> *)&local_6b8,p_Var5);
                    /* try { // try from 001092c4 to 001092cb has its CatchHandler @ 0010a8d4 */
  android::content::Intent::Intent((Intent *)&local_670);
                    /* try { // try from 001092cc to 001092d7 has its CatchHandler @ 0010a8cc */
  android::content::ComponentName::unflattenFromString((ComponentName *)&local_6a8,extraout_x1);
                    /* try { // try from 001092d8 to 001092e3 has its CatchHandler @ 0010a8a4 */
  NativeJava::Object<android::content::ComponentName>::Object
            ((Object<android::content::ComponentName> *)local_6c8,(LocalObjectRef *)&local_6e8);
  if (local_6e8 != (_jobject *)0x0) {
                    /* try { // try from 001092ec to 001092ef has its CatchHandler @ 0010a7b0 */
    NativeJava::JavaBase::DeleteLocalRef(local_6e8);
    local_6e8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6e8);
                    /* try { // try from 001092fc to 0010930b has its CatchHandler @ 0010a960 */
  android::content::Intent::setComponent((ObjectRef *)&local_670);
  if (local_6d0 != (_jobject *)0x0) {
                    /* try { // try from 00109314 to 00109317 has its CatchHandler @ 0010a79c */
    NativeJava::JavaBase::DeleteLocalRef(local_6d0);
    local_6d0 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6d0);
                    /* try { // try from 00109324 to 0010932f has its CatchHandler @ 0010a8a0 */
  NativeJava::String::String((String *)&local_6e8,(char *)aSStack_458);
                    /* try { // try from 00109330 to 00109343 has its CatchHandler @ 0010a890 */
  android::content::Intent::putExtra((ObjectRef *)&local_670,(ObjectRef *)&local_688);
  if (local_6d8 != (_jobject *)0x0) {
                    /* try { // try from 0010934c to 0010934f has its CatchHandler @ 0010a788 */
    NativeJava::JavaBase::DeleteLocalRef(local_6d8);
    local_6d8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6d8);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)&local_6e8);
  if (((DAT_00150408 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150408), iVar3 != 0)) {
                    /* try { // try from 0010a274 to 0010a287 has its CatchHandler @ 0010a620 */
    DAT_00150400 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (local_6b0,"getPackageName","()Ljava/lang/String;");
    __cxa_guard_release(&DAT_00150408);
  }
                    /* try { // try from 00109380 to 0010938f has its CatchHandler @ 0010a948 */
  p_Var7 = (_jobject *)NativeJava::JavaBase::CallObjectMethod(local_6b8,DAT_00150400);
  NativeJava::ObjectRefBase::ObjectRefBase((ObjectRefBase *)&local_6e8);
                    /* try { // try from 00109394 to 001093a7 has its CatchHandler @ 0010a868 */
  local_6e8 = p_Var7;
  android::content::Intent::putExtra((ObjectRef *)&local_670,(ObjectRef *)aOStack_698);
  if (local_6f0 != (_jobject *)0x0) {
                    /* try { // try from 001093b0 to 001093b3 has its CatchHandler @ 0010a774 */
    NativeJava::JavaBase::DeleteLocalRef(local_6f0);
    local_6f0 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6f0);
  if (local_6e8 != (_jobject *)0x0) {
                    /* try { // try from 001093c8 to 001093cb has its CatchHandler @ 0010a770 */
    NativeJava::JavaBase::DeleteLocalRef(local_6e8);
    local_6e8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6e8);
  if (((DAT_00150418 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150418), iVar3 != 0)) {
                    /* try { // try from 0010a2b4 to 0010a2c7 has its CatchHandler @ 0010a60c */
    DAT_00150410 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             ((_jclass *)CONCAT62(uStack_666,local_668),"addFlags",
                              "(I)Landroid/content/Intent;");
    __cxa_guard_release(&DAT_00150418);
  }
                    /* try { // try from 001093f4 to 00109407 has its CatchHandler @ 0010a960 */
  p_Var7 = (_jobject *)NativeJava::JavaBase::CallObjectMethod(local_670,DAT_00150410,0x10000);
  NativeJava::ObjectRefBase::ObjectRefBase((ObjectRefBase *)&local_6f8);
  local_6f8 = p_Var7;
  if (p_Var7 != (_jobject *)0x0) {
                    /* try { // try from 00109410 to 00109417 has its CatchHandler @ 0010a75c */
    NativeJava::JavaBase::DeleteLocalRef(p_Var7);
    local_6f8 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_6f8);
  if (((DAT_00150428 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150428), iVar3 != 0)) {
                    /* try { // try from 0010a2f4 to 0010a307 has its CatchHandler @ 0010a5f8 */
    DAT_00150420 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (local_6b0,"startActivity","(Landroid/content/Intent;)V");
    __cxa_guard_release(&DAT_00150428);
  }
  p_Var7 = local_6b8;
  p_Var2 = DAT_00150420;
                    /* try { // try from 00109440 to 0010947b has its CatchHandler @ 0010a960 */
  p_Var8 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_670);
  NativeJava::JavaBase::CallVoidMethod(p_Var7,p_Var2,p_Var8);
  uVar6 = NativeJava::ScopedFrame::HandleExceptions();
  if ((uVar6 & 1) != 0) {
    __android_log_print(6,"VrApiLoader","DisplayErrorAndExit: Failed to launch SystemActivities");
  }
                    /* try { // try from 0010947c to 0010948b has its CatchHandler @ 0010a864 */
  NativeJava::LocalClassRef::LocalClassRef(aLStack_700,"android/app/Activity");
                    /* try { // try from 0010948c to 00109497 has its CatchHandler @ 0010a938 */
  uVar6 = NativeJava::LocalClassRef::CheckObjectClass(aLStack_700,p_Var5);
  if ((uVar6 & 1) != 0) {
                    /* try { // try from 0010949c to 001094a7 has its CatchHandler @ 0010a744 */
    NativeJava::Object<android::app::Activity>::Object
              ((Object<android::app::Activity> *)&local_6e8,p_Var5);
    if (((DAT_00150438 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150438), iVar3 != 0)) {
                    /* try { // try from 0010a374 to 0010a387 has its CatchHandler @ 0010a5cc */
      DAT_00150430 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID
                               (local_6e0,"overridePendingTransition","(II)V");
      __cxa_guard_release(&DAT_00150438);
    }
                    /* try { // try from 001094c4 to 001094ef has its CatchHandler @ 0010a854 */
    NativeJava::JavaBase::CallVoidMethod(local_6e8,DAT_00150430,0,0);
    if (((DAT_00150448 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00150448), iVar3 != 0)) {
                    /* try { // try from 0010a3b4 to 0010a3c7 has its CatchHandler @ 0010a5b8 */
      DAT_00150440 = (_jmethodID *)
                     NativeJava::JavaBase::GetMethodID(local_6e0,"finishAndRemoveTask","()V");
      __cxa_guard_release(&DAT_00150448);
    }
    NativeJava::JavaBase::CallVoidMethod(local_6e8,DAT_00150440);
    NativeJava::Object<android::app::Activity>::~Object
              ((Object<android::app::Activity> *)&local_6e8);
  }
                    /* try { // try from 001094f8 to 001094ff has its CatchHandler @ 0010a938 */
  java::lang::System::exit(0);
  NativeJava::LocalClassRef::~LocalClassRef(aLStack_700);
  NativeJava::Object<android::content::ComponentName>::~Object
            ((Object<android::content::ComponentName> *)local_6c8);
  NativeJava::Object<android::content::Intent>::~Object
            ((Object<android::content::Intent> *)&local_670);
  NativeJava::Object<android::content::Context>::~Object
            ((Object<android::content::Context> *)&local_6b8);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)&local_6a8);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)aOStack_698);
  NativeJava::Object<NativeJava::String>::~Object((Object<NativeJava::String> *)&local_688);
  NativeJava::ScopedFrame::~ScopedFrame(aSStack_678);
LAB_00109540:
  uVar4 = 0xffffffff;
LAB_00109544:
  NativeJava::ScopedEnv::~ScopedEnv(aSStack_708);
  if (*(long *)(lVar1 + 0x28) != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 0010aa84  vrapi_SetTrackingTransform  size=56

void vrapi_SetTrackingTransform(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  uStack_1c = *(undefined8 *)((long)param_2 + 0x14);
  uStack_30 = *param_2;
  uStack_20 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0xc) >> 0x20);
  uStack_28 = (undefined4)param_2[1];
  local_24 = (undefined4)((ulong)param_2[1] >> 0x20);
  (*(code *)PTR___invoke_001500a0)(param_1,&uStack_30);
  return;
}


// ==== 0010ab10  vrapi_RequestBoundaryVisible  size=16

void vrapi_RequestBoundaryVisible(undefined8 param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010ab1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___invoke_001500e0)(param_1,param_2 & 1);
  return;
}


// ==== 0010ab50  vrapi_CreateTextureSwapChain  size=16

void vrapi_CreateTextureSwapChain(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010ab5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___invoke_00150108)();
  return;
}


// ==== 0010ab90  vrapi_CreateAndroidSurfaceSwapChain2  size=16

void vrapi_CreateAndroidSurfaceSwapChain2(undefined8 param_1,undefined8 param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0010ab9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___invoke_00150130)(param_1,param_2,param_3 & 1);
  return;
}


// ==== 0010abac  vrapi_SetAndroidSurfaceParameters  size=16

void vrapi_SetAndroidSurfaceParameters(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010abb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___invoke_00150140)();
  return;
}


// ==== 0010ad60  vrapi_SetRemoteEmulation  size=16

void vrapi_SetRemoteEmulation(undefined8 param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010ad6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___invoke_00150260)(param_1,param_2 & 1);
  return;
}


// ==== 0010aed8  createPackageContext  size=208

/* android::content::Context::createPackageContext(NativeJava::ObjectRef<NativeJava::String> const&,
   int) */

void android::content::Context::createPackageContext(ObjectRef *param_1,int param_2)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jobject *p_Var3;
  undefined8 uVar4;
  ulong in_x2;
  ObjectRefBase *in_x8;
  _jobject *p_Var5;
  
  if (((DAT_00150398 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00150398), iVar2 != 0)) {
                    /* try { // try from 0010af74 to 0010af87 has its CatchHandler @ 0010afa8 */
    DAT_00150390 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (*(_jclass **)(param_1 + 8),"createPackageContext",
                              "(Ljava/lang/String;I)Landroid/content/Context;");
    __cxa_guard_release(&DAT_00150398);
  }
  p_Var1 = DAT_00150390;
  p_Var5 = *(_jobject **)param_1;
  p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_
                     ((ObjectRefBase *)(ulong)(uint)param_2);
  uVar4 = NativeJava::JavaBase::CallObjectMethod(p_Var5,p_Var1,p_Var3,in_x2 & 0xffffffff);
  NativeJava::ObjectRefBase::ObjectRefBase(in_x8);
  *(undefined8 *)in_x8 = uVar4;
  return;
}


// ==== 0010afc0  forName  size=252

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
  undefined8 uVar6;
  ObjectRefBase *in_x8;
  LocalClassRef aLStack_48 [8];
  
  NativeJava::LocalClassRef::LocalClassRef(aLStack_48,"java/lang/Class");
  if (((DAT_001503a8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001503a8), iVar2 != 0)) {
                    /* try { // try from 0010b088 to 0010b0a3 has its CatchHandler @ 0010b0bc */
    p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_48);
    DAT_001503a0 = (_jmethodID *)
                   NativeJava::JavaBase::GetStaticMethodID
                             (p_Var3,"forName",
                              "(Ljava/lang/String;ZLjava/lang/ClassLoader;)Ljava/lang/Class;");
    __cxa_guard_release(&DAT_001503a8);
  }
                    /* try { // try from 0010b008 to 0010b053 has its CatchHandler @ 0010b0dc */
  p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_48);
  p_Var1 = DAT_001503a0;
  p_Var4 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)this);
  p_Var5 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)(ulong)param_2);
  uVar6 = NativeJava::JavaBase::CallStaticObjectMethod
                    (p_Var3,p_Var1,p_Var4,(ulong)((uint)param_1 & 0xff),p_Var5);
  NativeJava::ObjectRefBase::ObjectRefBase(in_x8);
  *(undefined8 *)in_x8 = uVar6;
  NativeJava::LocalClassRef::~LocalClassRef(aLStack_48);
  return;
}


// ==== 0010b0f0  CallStaticLongMethod  size=116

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
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = in_x3;
  local_70 = in_x4;
  uStack_68 = in_x5;
  local_60 = in_x6;
  uStack_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  (**(code **)(*(long *)param_1 + 0x428))();
  return;
}


// ==== 0010b164  ~Object  size=64

/* NativeJava::Object<java::lang::Class>::~Object() */

void __thiscall NativeJava::Object<java::lang::Class>::~Object(Object<java::lang::Class> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010b17c to 0010b17f has its CatchHandler @ 0010b1b8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b18c to 0010b18f has its CatchHandler @ 0010b1a4 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b1cc  ~Object  size=64

/* NativeJava::Object<android::content::Context>::~Object() */

void __thiscall
NativeJava::Object<android::content::Context>::~Object(Object<android::content::Context> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010b1e4 to 0010b1e7 has its CatchHandler @ 0010b220 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b1f4 to 0010b1f7 has its CatchHandler @ 0010b20c */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b234  ~Object  size=64

/* NativeJava::Object<NativeJava::String>::~Object() */

void __thiscall NativeJava::Object<NativeJava::String>::~Object(Object<NativeJava::String> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010b24c to 0010b24f has its CatchHandler @ 0010b288 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b25c to 0010b25f has its CatchHandler @ 0010b274 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b29c  Object  size=136

/* NativeJava::Object<android::content::Context>::Object(_jobject*) */

void __thiscall
NativeJava::Object<android::content::Context>::Object
          (Object<android::content::Context> *this,_jobject *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  if (param_1 == (_jobject *)0x0) {
    p_Var1 = *(_jobject **)this;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0010b2bc to 0010b2c3 has its CatchHandler @ 0010b324 */
    p_Var1 = (_jobject *)JavaBase::NewGlobalRef(param_1);
    *(_jobject **)this = p_Var1;
    *(undefined8 *)(this + 8) = 0;
  }
  if (p_Var1 == (_jobject *)0x0) {
    return;
  }
                    /* try { // try from 0010b2ec to 0010b2fb has its CatchHandler @ 0010b350 */
  p_Var2 = (_jclass *)JavaBase::GetObjectClass(p_Var1);
  LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0010b2fc to 0010b307 has its CatchHandler @ 0010b338 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar3 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar3;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010b388  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<android::content::Context>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<android::content::Context>::~GlobalObjectRef
          (GlobalObjectRef<android::content::Context> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b3a0 to 0010b3a3 has its CatchHandler @ 0010b3b8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b3cc  __clang_call_terminate  size=12

void __clang_call_terminate(void)

{
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010b3d8  Object  size=148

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
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  if (p_Var1 == (_jobject *)0x0) {
    p_Var1 = *(_jobject **)this;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0010b404 to 0010b40b has its CatchHandler @ 0010b46c */
    p_Var1 = (_jobject *)JavaBase::NewGlobalRef(p_Var1);
    *(_jobject **)this = p_Var1;
    *(undefined8 *)(this + 8) = 0;
  }
  if (p_Var1 == (_jobject *)0x0) {
    return;
  }
                    /* try { // try from 0010b434 to 0010b443 has its CatchHandler @ 0010b498 */
  p_Var2 = (_jclass *)JavaBase::GetObjectClass(p_Var1);
  LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0010b444 to 0010b44f has its CatchHandler @ 0010b480 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar3 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar3;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010b4d0  Object  size=148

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
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  if (p_Var1 == (_jobject *)0x0) {
    p_Var1 = *(_jobject **)this;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0010b4fc to 0010b503 has its CatchHandler @ 0010b564 */
    p_Var1 = (_jobject *)JavaBase::NewGlobalRef(p_Var1);
    *(_jobject **)this = p_Var1;
    *(undefined8 *)(this + 8) = 0;
  }
  if (p_Var1 == (_jobject *)0x0) {
    return;
  }
                    /* try { // try from 0010b52c to 0010b53b has its CatchHandler @ 0010b590 */
  p_Var2 = (_jclass *)JavaBase::GetObjectClass(p_Var1);
  LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0010b53c to 0010b547 has its CatchHandler @ 0010b578 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar3 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar3;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010b5c8  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<java::lang::Class>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<java::lang::Class>::~GlobalObjectRef
          (GlobalObjectRef<java::lang::Class> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b5e0 to 0010b5e3 has its CatchHandler @ 0010b5f8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b60c  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<NativeJava::String>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<NativeJava::String>::~GlobalObjectRef
          (GlobalObjectRef<NativeJava::String> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010b624 to 0010b627 has its CatchHandler @ 0010b63c */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010b650  Intent  size=192

/* android::content::Intent::Intent() */

void __thiscall android::content::Intent::Intent(Intent *this)

{
  int iVar1;
  _jobject *p_Var2;
  undefined8 uVar3;
  _jobject *local_28;
  
  NativeJava::Object<android::content::Intent>::Object((Object<android::content::Intent> *)this);
  if (((DAT_001503c8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001503c8), iVar1 != 0)) {
                    /* try { // try from 0010b6e4 to 0010b6f7 has its CatchHandler @ 0010b710 */
    DAT_001503c0 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID(*(_jclass **)(this + 8),"<init>","()V");
    __cxa_guard_release(&DAT_001503c8);
  }
                    /* try { // try from 0010b684 to 0010b693 has its CatchHandler @ 0010b778 */
  p_Var2 = (_jobject *)NativeJava::JavaBase::NewObject(*(_jclass **)(this + 8),DAT_001503c0);
  NativeJava::ObjectRefBase::ObjectRefBase((ObjectRefBase *)&local_28);
                    /* try { // try from 0010b698 to 0010b6a3 has its CatchHandler @ 0010b744 */
  local_28 = p_Var2;
  p_Var2 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)&local_28);
  uVar3 = NativeJava::JavaBase::NewGlobalRef(p_Var2);
  *(undefined8 *)this = uVar3;
  if (local_28 != (_jobject *)0x0) {
                    /* try { // try from 0010b6b0 to 0010b6b3 has its CatchHandler @ 0010b730 */
    NativeJava::JavaBase::DeleteLocalRef(local_28);
    local_28 = (_jobject *)0x0;
  }
  NativeJava::ObjectRefBase::~ObjectRefBase((ObjectRefBase *)&local_28);
  return;
}


// ==== 0010b78c  unflattenFromString  size=216

/* android::content::ComponentName::unflattenFromString(NativeJava::ObjectRef<NativeJava::String>
   const&) */

void __thiscall
android::content::ComponentName::unflattenFromString(ComponentName *this,ObjectRef *param_1)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jclass *p_Var3;
  _jobject *p_Var4;
  undefined8 uVar5;
  ObjectRefBase *in_x8;
  LocalClassRef aLStack_38 [8];
  
  NativeJava::LocalClassRef::LocalClassRef(aLStack_38,"android/content/ComponentName");
  if (((DAT_001503d8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001503d8), iVar2 != 0)) {
                    /* try { // try from 0010b830 to 0010b84b has its CatchHandler @ 0010b864 */
    p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_38);
    DAT_001503d0 = (_jmethodID *)
                   NativeJava::JavaBase::GetStaticMethodID
                             (p_Var3,"unflattenFromString",
                              "(Ljava/lang/String;)Landroid/content/ComponentName;");
    __cxa_guard_release(&DAT_001503d8);
  }
                    /* try { // try from 0010b7c8 to 0010b7ff has its CatchHandler @ 0010b884 */
  p_Var3 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_38);
  p_Var1 = DAT_001503d0;
  p_Var4 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)this);
  uVar5 = NativeJava::JavaBase::CallStaticObjectMethod(p_Var3,p_Var1,p_Var4);
  NativeJava::ObjectRefBase::ObjectRefBase(in_x8);
  *(undefined8 *)in_x8 = uVar5;
  NativeJava::LocalClassRef::~LocalClassRef(aLStack_38);
  return;
}


// ==== 0010b898  setComponent  size=200

/* android::content::Intent::setComponent(NativeJava::ObjectRef<android::content::ComponentName>
   const&) */

void android::content::Intent::setComponent(ObjectRef *param_1)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jobject *p_Var3;
  undefined8 uVar4;
  ObjectRefBase *in_x1;
  ObjectRefBase *in_x8;
  _jobject *p_Var5;
  
  if (((DAT_001503e8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001503e8), iVar2 != 0)) {
                    /* try { // try from 0010b92c to 0010b93f has its CatchHandler @ 0010b960 */
    DAT_001503e0 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (*(_jclass **)(param_1 + 8),"setComponent",
                              "(Landroid/content/ComponentName;)Landroid/content/Intent;");
    __cxa_guard_release(&DAT_001503e8);
  }
  p_Var1 = DAT_001503e0;
  p_Var5 = *(_jobject **)param_1;
  p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_(in_x1);
  uVar4 = NativeJava::JavaBase::CallObjectMethod(p_Var5,p_Var1,p_Var3);
  NativeJava::ObjectRefBase::ObjectRefBase(in_x8);
  *(undefined8 *)in_x8 = uVar4;
  return;
}


// ==== 0010b978  putExtra  size=228

/* android::content::Intent::putExtra(NativeJava::ObjectRef<NativeJava::String> const&,
   NativeJava::ObjectRef<NativeJava::String> const&) */

void android::content::Intent::putExtra(ObjectRef *param_1,ObjectRef *param_2)

{
  _jmethodID *p_Var1;
  int iVar2;
  _jobject *p_Var3;
  _jobject *p_Var4;
  undefined8 uVar5;
  ObjectRefBase *in_x2;
  ObjectRefBase *in_x8;
  _jobject *p_Var6;
  
  if (((DAT_001503f8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001503f8), iVar2 != 0)) {
                    /* try { // try from 0010ba28 to 0010ba3b has its CatchHandler @ 0010ba5c */
    DAT_001503f0 = (_jmethodID *)
                   NativeJava::JavaBase::GetMethodID
                             (*(_jclass **)(param_1 + 8),"putExtra",
                              "(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;");
    __cxa_guard_release(&DAT_001503f8);
  }
  p_Var1 = DAT_001503f0;
  p_Var6 = *(_jobject **)param_1;
  p_Var3 = NativeJava::ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)param_2);
  p_Var4 = NativeJava::ObjectRefBase::operator_cast_to__jobject_(in_x2);
  uVar5 = NativeJava::JavaBase::CallObjectMethod(p_Var6,p_Var1,p_Var3,p_Var4);
  NativeJava::ObjectRefBase::ObjectRefBase(in_x8);
  *(undefined8 *)in_x8 = uVar5;
  return;
}


// ==== 0010ba74  ~Object  size=64

/* NativeJava::Object<android::app::Activity>::~Object() */

void __thiscall
NativeJava::Object<android::app::Activity>::~Object(Object<android::app::Activity> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010ba8c to 0010ba8f has its CatchHandler @ 0010bac8 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010ba9c to 0010ba9f has its CatchHandler @ 0010bab4 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010badc  exit  size=160

/* java::lang::System::exit(int) */

void java::lang::System::exit(int param_1)

{
  int iVar1;
  _jclass *p_Var2;
  LocalClassRef aLStack_18 [8];
  
  NativeJava::LocalClassRef::LocalClassRef(aLStack_18,"java/lang/System");
  if (((DAT_00150458 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00150458), iVar1 != 0)) {
                    /* try { // try from 0010bb48 to 0010bb63 has its CatchHandler @ 0010bb7c */
    p_Var2 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_18);
    DAT_00150450 = (_jmethodID *)NativeJava::JavaBase::GetStaticMethodID(p_Var2,"exit","(I)V");
    __cxa_guard_release(&DAT_00150458);
  }
                    /* try { // try from 0010bb0c to 0010bb23 has its CatchHandler @ 0010bb9c */
  p_Var2 = NativeJava::LocalClassRef::operator_cast_to__jclass_(aLStack_18);
  NativeJava::JavaBase::CallStaticVoidMethod(p_Var2,DAT_00150450,(ulong)(uint)param_1);
  NativeJava::LocalClassRef::~LocalClassRef(aLStack_18);
  return;
}


// ==== 0010bbb0  ~Object  size=64

/* NativeJava::Object<android::content::ComponentName>::~Object() */

void __thiscall
NativeJava::Object<android::content::ComponentName>::~Object
          (Object<android::content::ComponentName> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010bbc8 to 0010bbcb has its CatchHandler @ 0010bc04 */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010bbd8 to 0010bbdb has its CatchHandler @ 0010bbf0 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010bc18  ~Object  size=64

/* NativeJava::Object<android::content::Intent>::~Object() */

void __thiscall
NativeJava::Object<android::content::Intent>::~Object(Object<android::content::Intent> *this)

{
  if (*(_jobject **)(this + 8) != (_jobject *)0x0) {
                    /* try { // try from 0010bc30 to 0010bc33 has its CatchHandler @ 0010bc6c */
    JavaBase::DeleteGlobalRef(*(_jobject **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010bc40 to 0010bc43 has its CatchHandler @ 0010bc58 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010bc80  Object  size=84

/* NativeJava::Object<android::content::Intent>::Object() */

void __thiscall
NativeJava::Object<android::content::Intent>::Object(Object<android::content::Intent> *this)

{
  _jobject *p_Var1;
  undefined8 uVar2;
  LocalClassRef aLStack_28 [8];
  
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 0010bc9c to 0010bcab has its CatchHandler @ 0010bcd4 */
  LocalClassRef::LocalClassRef(aLStack_28,"android/content/Intent");
                    /* try { // try from 0010bcac to 0010bcb7 has its CatchHandler @ 0010bce4 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar2 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar2;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010bd24  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<android::content::Intent>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<android::content::Intent>::~GlobalObjectRef
          (GlobalObjectRef<android::content::Intent> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010bd3c to 0010bd3f has its CatchHandler @ 0010bd54 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010bd68  Object  size=148

/* NativeJava::Object<android::content::ComponentName>::Object(NativeJava::LocalObjectRef<android::content::ComponentName>
   const&) */

void __thiscall
NativeJava::Object<android::content::ComponentName>::Object
          (Object<android::content::ComponentName> *this,LocalObjectRef *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  p_Var1 = ObjectRefBase::operator_cast_to__jobject_((ObjectRefBase *)param_1);
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  if (p_Var1 == (_jobject *)0x0) {
    p_Var1 = *(_jobject **)this;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0010bd94 to 0010bd9b has its CatchHandler @ 0010bdfc */
    p_Var1 = (_jobject *)JavaBase::NewGlobalRef(p_Var1);
    *(_jobject **)this = p_Var1;
    *(undefined8 *)(this + 8) = 0;
  }
  if (p_Var1 == (_jobject *)0x0) {
    return;
  }
                    /* try { // try from 0010bdc4 to 0010bdd3 has its CatchHandler @ 0010be28 */
  p_Var2 = (_jclass *)JavaBase::GetObjectClass(p_Var1);
  LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0010bdd4 to 0010bddf has its CatchHandler @ 0010be10 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar3 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar3;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010be60  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<android::content::ComponentName>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<android::content::ComponentName>::~GlobalObjectRef
          (GlobalObjectRef<android::content::ComponentName> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010be78 to 0010be7b has its CatchHandler @ 0010be90 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010bea4  Object  size=136

/* NativeJava::Object<android::app::Activity>::Object(_jobject*) */

void __thiscall
NativeJava::Object<android::app::Activity>::Object
          (Object<android::app::Activity> *this,_jobject *param_1)

{
  _jobject *p_Var1;
  _jclass *p_Var2;
  undefined8 uVar3;
  LocalClassRef aLStack_28 [8];
  
  ObjectRefBase::ObjectRefBase((ObjectRefBase *)this);
  if (param_1 == (_jobject *)0x0) {
    p_Var1 = *(_jobject **)this;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0010bec4 to 0010becb has its CatchHandler @ 0010bf2c */
    p_Var1 = (_jobject *)JavaBase::NewGlobalRef(param_1);
    *(_jobject **)this = p_Var1;
    *(undefined8 *)(this + 8) = 0;
  }
  if (p_Var1 == (_jobject *)0x0) {
    return;
  }
                    /* try { // try from 0010bef4 to 0010bf03 has its CatchHandler @ 0010bf58 */
  p_Var2 = (_jclass *)JavaBase::GetObjectClass(p_Var1);
  LocalClassRef::LocalClassRef(aLStack_28,p_Var2);
                    /* try { // try from 0010bf04 to 0010bf0f has its CatchHandler @ 0010bf40 */
  p_Var1 = LocalClassRef::operator_cast_to__jobject_(aLStack_28);
  uVar3 = JavaBase::NewGlobalRef(p_Var1);
  *(undefined8 *)(this + 8) = uVar3;
  LocalClassRef::~LocalClassRef(aLStack_28);
  return;
}


// ==== 0010bf90  ~GlobalObjectRef  size=48

/* NativeJava::GlobalObjectRef<android::app::Activity>::~GlobalObjectRef() */

void __thiscall
NativeJava::GlobalObjectRef<android::app::Activity>::~GlobalObjectRef
          (GlobalObjectRef<android::app::Activity> *this)

{
  if (*(_jobject **)this != (_jobject *)0x0) {
                    /* try { // try from 0010bfa8 to 0010bfab has its CatchHandler @ 0010bfc0 */
    JavaBase::DeleteGlobalRef(*(_jobject **)this);
    *(undefined8 *)this = 0;
  }
  ObjectRefBase::~ObjectRefBase((ObjectRefBase *)this);
  return;
}


// ==== 0010bfd4  __invoke  size=12

/* $_0::vrapi_GetVersionString::{lambda()#1}::__invoke() */

void __thiscall $_0::vrapi_GetVersionString::{lambda()#1}::__invoke(_lambda___1_ *this)

{
                    /* WARNING: Subroutine does not return */
  operator()(this);
}


// ==== 0010bfe0  __invoke  size=12

/* $_0::vrapi_GetTimeInSeconds::{lambda()#1}::__invoke() */

void __thiscall $_0::vrapi_GetTimeInSeconds::{lambda()#1}::__invoke(_lambda___1_ *this)

{
                    /* WARNING: Subroutine does not return */
  operator()(this);
}


// ==== 0010bfec  __invoke  size=12

/* $_0::vrapi_Initialize::{lambda(ovrInitParms_ const*)#1}::__invoke(ovrInitParms_ const) */

void $_0::vrapi_Initialize::{lambda(ovrInitParms_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010bff8  __invoke  size=12

/* $_0::vrapi_Shutdown::{lambda()#1}::__invoke() */

void __thiscall $_0::vrapi_Shutdown::{lambda()#1}::__invoke(_lambda___1_ *this)

{
                    /* WARNING: Subroutine does not return */
  operator()(this);
}


// ==== 0010c004  __invoke  size=12

/* $_0::vrapi_GetSystemPropertyInt::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::__invoke(ovrJava_ const, ovrJava_ const*) */

void $_0::vrapi_GetSystemPropertyInt::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c010  __invoke  size=12

/* $_0::vrapi_GetSystemPropertyFloat::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::__invoke(ovrJava_ const, ovrJava_ const*) */

void $_0::vrapi_GetSystemPropertyFloat::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c01c  __invoke  size=12

/* $_0::vrapi_GetSystemPropertyFloatArray::{lambda(ovrJava_ const*, ovrSystemProperty_, float*,
   int)#1}::__invoke(ovrJava_ const, ovrJava_ const*, ovrSystemProperty_, int) */

void $_0::vrapi_GetSystemPropertyFloatArray::
     {lambda(ovrJava_const*,ovrSystemProperty_,float*,int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c028  __invoke  size=12

/* $_0::vrapi_GetSystemPropertyInt64Array::{lambda(ovrJava_ const*, ovrSystemProperty_, long*,
   int)#1}::__invoke(ovrJava_ const, ovrJava_ const*, ovrSystemProperty_, int) */

void $_0::vrapi_GetSystemPropertyInt64Array::{lambda(ovrJava_const*,ovrSystemProperty_,long*,int)#1}
     ::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c034  __invoke  size=12

/* $_0::vrapi_GetSystemPropertyString::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::__invoke(ovrJava_ const, ovrJava_ const*) */

void $_0::vrapi_GetSystemPropertyString::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c040  __invoke  size=12

/* $_0::vrapi_GetSystemStatusInt::{lambda(ovrJava_ const*, ovrSystemStatus_)#1}::__invoke(ovrJava_
   const, ovrJava_ const*) */

void $_0::vrapi_GetSystemStatusInt::{lambda(ovrJava_const*,ovrSystemStatus_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c04c  __invoke  size=12

/* $_0::vrapi_GetSystemStatusFloat::{lambda(ovrJava_ const*, ovrSystemStatus_)#1}::__invoke(ovrJava_
   const, ovrJava_ const*) */

void $_0::vrapi_GetSystemStatusFloat::{lambda(ovrJava_const*,ovrSystemStatus_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c058  __invoke  size=12

/* $_0::vrapi_EnterVrMode::{lambda(ovrModeParms_ const*)#1}::__invoke(ovrModeParms_ const) */

void $_0::vrapi_EnterVrMode::{lambda(ovrModeParms_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c064  __invoke  size=12

/* $_0::vrapi_LeaveVrMode::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_LeaveVrMode::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c070  __invoke  size=12

/* $_0::vrapi_GetPredictedDisplayTime::{lambda(ovrMobile*, long long)#1}::__invoke(ovrMobile, long
   long) */

void $_0::vrapi_GetPredictedDisplayTime::{lambda(ovrMobile*,long_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c07c  __invoke  size=12

/* $_0::vrapi_GetPredictedTracking::{lambda(ovrMobile*, double)#1}::__invoke(ovrMobile, double) */

void $_0::vrapi_GetPredictedTracking::{lambda(ovrMobile*,double)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c088  __invoke  size=12

/* $_0::vrapi_GetPredictedTracking2::{lambda(ovrMobile*, double)#1}::__invoke(ovrMobile, double) */

void $_0::vrapi_GetPredictedTracking2::{lambda(ovrMobile*,double)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c094  __invoke  size=12

/* $_0::vrapi_GetPredictedTracking3::{lambda(ovrMobile*, double)#1}::__invoke(ovrMobile, double) */

void $_0::vrapi_GetPredictedTracking3::{lambda(ovrMobile*,double)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0a0  __invoke  size=12

/* $_0::vrapi_RecenterPose::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_RecenterPose::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0ac  __invoke  size=12

/* $_0::vrapi_GetTrackingTransform::{lambda(ovrMobile*,
   ovrTrackingTransform_)#1}::__invoke(ovrMobile, ovrMobile*) */

void $_0::vrapi_GetTrackingTransform::{lambda(ovrMobile*,ovrTrackingTransform_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0b8  __invoke  size=12

/* $_0::vrapi_SetTrackingTransform::{lambda(ovrMobile*, ovrPosef_)#1}::__invoke(ovrMobile,
   ovrMobile*) */

void $_0::vrapi_SetTrackingTransform::{lambda(ovrMobile*,ovrPosef_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0c4  __invoke  size=12

/* $_0::vrapi_GetTrackingSpace::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_GetTrackingSpace::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0d0  __invoke  size=12

/* $_0::vrapi_SetTrackingSpace::{lambda(ovrMobile*, ovrTrackingSpace_)#1}::__invoke(ovrMobile,
   ovrMobile*) */

void $_0::vrapi_SetTrackingSpace::{lambda(ovrMobile*,ovrTrackingSpace_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0dc  __invoke  size=12

/* $_0::vrapi_LocateTrackingSpace::{lambda(ovrMobile*, ovrTrackingSpace_)#1}::__invoke(ovrMobile,
   ovrMobile*) */

void $_0::vrapi_LocateTrackingSpace::{lambda(ovrMobile*,ovrTrackingSpace_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0e8  __invoke  size=12

/* $_0::vrapi_GetBoundaryGeometry::{lambda(ovrMobile*, unsigned int, unsigned int*,
   ovrVector3f_*)#1}::__invoke(ovrMobile, unsigned int, ovrMobile*, ovrVector3f_) */

void $_0::vrapi_GetBoundaryGeometry::{lambda(ovrMobile*,unsigned_int,unsigned_int*,ovrVector3f_*)#1}
     ::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c0f4  __invoke  size=12

/* $_0::vrapi_GetBoundaryOrientedBoundingBox::{lambda(ovrMobile*, ovrPosef_*,
   ovrVector3f_*)#1}::__invoke(ovrMobile, ovrPosef_, ovrVector3f_) */

void $_0::vrapi_GetBoundaryOrientedBoundingBox::{lambda(ovrMobile*,ovrPosef_*,ovrVector3f_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c100  __invoke  size=12

/* $_0::vrapi_TestPointIsInBoundary::{lambda(ovrMobile*, ovrVector3f_, bool*,
   ovrBoundaryTriggerResult_*)#1}::__invoke(ovrMobile, ovrMobile*, ovrVector3f_,
   ovrBoundaryTriggerResult_) */

void $_0::vrapi_TestPointIsInBoundary::
     {lambda(ovrMobile*,ovrVector3f_,bool*,ovrBoundaryTriggerResult_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c10c  __invoke  size=12

/* $_0::vrapi_GetBoundaryTriggerState::{lambda(ovrMobile*, ovrTrackedDeviceTypeId_,
   ovrBoundaryTriggerResult_*)#1}::__invoke(ovrMobile, ovrMobile*, ovrBoundaryTriggerResult_) */

void $_0::vrapi_GetBoundaryTriggerState::
     {lambda(ovrMobile*,ovrTrackedDeviceTypeId_,ovrBoundaryTriggerResult_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c118  __invoke  size=12

/* $_0::vrapi_RequestBoundaryVisible::{lambda(ovrMobile*, bool)#1}::__invoke(ovrMobile, bool) */

void $_0::vrapi_RequestBoundaryVisible::{lambda(ovrMobile*,bool)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c124  __invoke  size=12

/* $_0::vrapi_GetBoundaryVisible::{lambda(ovrMobile*, bool*)#1}::__invoke(ovrMobile, ovrMobile*) */

void $_0::vrapi_GetBoundaryVisible::{lambda(ovrMobile*,bool*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c130  __invoke  size=12

/* $_0::vrapi_ShowKeyboardOverlay::{lambda(ovrMobile*, ovrKeyboardLayoutType_,
   ovrKeyboardActionType_)#1}::__invoke(ovrMobile, ovrMobile*, ovrKeyboardLayoutType_) */

void $_0::vrapi_ShowKeyboardOverlay::
     {lambda(ovrMobile*,ovrKeyboardLayoutType_,ovrKeyboardActionType_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c13c  __invoke  size=12

/* $_0::vrapi_CloseKeyboardOverlay::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_CloseKeyboardOverlay::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c148  __invoke  size=12

/* $_0::vrapi_AnchorKeyboardOverlay::{lambda(ovrMobile*, ovrPosef_ const*, ovrVector2f_
   const*)#1}::__invoke(ovrMobile, ovrPosef_ const, ovrVector2f_ const) */

void $_0::vrapi_AnchorKeyboardOverlay::{lambda(ovrMobile*,ovrPosef_const*,ovrVector2f_const*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c154  __invoke  size=12

/* $_0::vrapi_CreateTextureSwapChain::{lambda(ovrTextureType_, ovrTextureFormat_, int, int, int,
   bool)#1}::__invoke($_0::vrapi_CreateTextureSwapChain, ovrTextureType_, int, int, int, bool) */

void $_0::vrapi_CreateTextureSwapChain::
     {lambda(ovrTextureType_,ovrTextureFormat_,int,int,int,bool)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c160  __invoke  size=12

/* $_0::vrapi_CreateTextureSwapChain2::{lambda(ovrTextureType_, ovrTextureFormat_, int, int, int,
   int)#1}::__invoke($_0::vrapi_CreateTextureSwapChain2, ovrTextureType_, int, int, int, int) */

void $_0::vrapi_CreateTextureSwapChain2::
     {lambda(ovrTextureType_,ovrTextureFormat_,int,int,int,int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c16c  __invoke  size=12

/* $_0::vrapi_CreateTextureSwapChain3::{lambda(ovrTextureType_, long, int, int, int,
   int)#1}::__invoke($_0::vrapi_CreateTextureSwapChain3, long, int, int, int, int) */

void $_0::vrapi_CreateTextureSwapChain3::{lambda(ovrTextureType_,long,int,int,int,int)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c178  __invoke  size=12

/* $_0::vrapi_CreateTextureSwapChain4::{lambda(ovrSwapChainCreateInfo_
   const*)#1}::__invoke(ovrSwapChainCreateInfo_ const) */

void $_0::vrapi_CreateTextureSwapChain4::{lambda(ovrSwapChainCreateInfo_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c184  __invoke  size=12

/* $_0::vrapi_CreateAndroidSurfaceSwapChain::{lambda(int, int)#1}::__invoke(int, int) */

void $_0::vrapi_CreateAndroidSurfaceSwapChain::{lambda(int,int)#1}::__invoke
               (int param_1,int param_2)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2);
}


// ==== 0010c190  __invoke  size=12

/* $_0::vrapi_CreateAndroidSurfaceSwapChain2::{lambda(int, int, bool)#1}::__invoke(int, int, bool)
    */

void $_0::vrapi_CreateAndroidSurfaceSwapChain2::{lambda(int,int,bool)#1}::__invoke
               (int param_1,int param_2,bool param_3)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2,param_3);
}


// ==== 0010c19c  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainAndroidSurface::{lambda(ovrTextureSwapChain*)#1}::__invoke(ovrTextureSwapChain)
    */

void $_0::vrapi_GetTextureSwapChainAndroidSurface::{lambda(ovrTextureSwapChain*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1a8  __invoke  size=12

/* $_0::vrapi_SetAndroidSurfaceParameters::{lambda(ovrTextureSwapChain*, int, int,
   bool)#1}::__invoke(ovrTextureSwapChain, int, int, bool) */

void $_0::vrapi_SetAndroidSurfaceParameters::{lambda(ovrTextureSwapChain*,int,int,bool)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1b4  __invoke  size=12

/* $_0::vrapi_SetTextureSwapChainSamplerState::{lambda(ovrTextureSwapChain*, ovrTextureSamplerState_
   const*)#1}::__invoke(ovrTextureSwapChain, ovrTextureSamplerState_ const) */

void $_0::vrapi_SetTextureSwapChainSamplerState::
     {lambda(ovrTextureSwapChain*,ovrTextureSamplerState_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1c0  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainSamplerState::{lambda(ovrTextureSwapChain*,
   ovrTextureSamplerState_*)#1}::__invoke(ovrTextureSwapChain, ovrTextureSamplerState_) */

void $_0::vrapi_GetTextureSwapChainSamplerState::
     {lambda(ovrTextureSwapChain*,ovrTextureSamplerState_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1cc  __invoke  size=12

/* $_0::vrapi_CreateTextureSwapChainCrossProcess::{lambda(ovrTextureType_, long, int, int, int, int,
   ovrTextureCrossProcessInfo_*)#1}::__invoke($_0::vrapi_CreateTextureSwapChainCrossProcess, long,
   int, int, int, int, ovrTextureCrossProcessInfo_) */

void $_0::vrapi_CreateTextureSwapChainCrossProcess::
     {lambda(ovrTextureType_,long,int,int,int,int,ovrTextureCrossProcessInfo_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1d8  __invoke  size=12

/* $_0::vrapi_CreateAndroidSurfaceSwapChain3::{lambda(int, int, unsigned long)#1}::__invoke(int,
   int, unsigned long) */

void $_0::vrapi_CreateAndroidSurfaceSwapChain3::{lambda(int,int,unsigned_long)#1}::__invoke
               (int param_1,int param_2,ulong param_3)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2,param_3);
}


// ==== 0010c1e4  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainLength::{lambda(ovrTextureSwapChain*)#1}::__invoke(ovrTextureSwapChain)
    */

void $_0::vrapi_GetTextureSwapChainLength::{lambda(ovrTextureSwapChain*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1f0  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,
   int)#1}::__invoke(ovrTextureSwapChain, int) */

void $_0::vrapi_GetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c1fc  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainBufferVulkan::{lambda(ovrTextureSwapChain*,
   int)#1}::__invoke(ovrTextureSwapChain, int) */

void $_0::vrapi_GetTextureSwapChainBufferVulkan::{lambda(ovrTextureSwapChain*,int)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c208  __invoke  size=12

/* $_0::vrapi_GetTextureSwapChainBufferFoveationVulkan::{lambda(ovrTextureSwapChain*, int,
   VkImage_T**, unsigned int*, VkImage_T**)#1}::__invoke(ovrTextureSwapChain, int, VkImage_T*,
   VkImage_T**, VkImage_T**) */

void $_0::vrapi_GetTextureSwapChainBufferFoveationVulkan::
     {lambda(ovrTextureSwapChain*,int,VkImage_T**,unsigned_int*,VkImage_T**)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c214  __invoke  size=12

/* $_0::vrapi_SetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*, int, unsigned
   int)#1}::__invoke(ovrTextureSwapChain, int, unsigned int) */

void $_0::vrapi_SetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,int,unsigned_int)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c220  __invoke  size=12

/* $_0::vrapi_DestroyTextureSwapChain::{lambda(ovrTextureSwapChain*)#1}::__invoke(ovrTextureSwapChain)
    */

void $_0::vrapi_DestroyTextureSwapChain::{lambda(ovrTextureSwapChain*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c22c  __invoke  size=12

/* $_0::vrapi_CreateSystemVulkan::{lambda(ovrSystemCreateInfoVulkan_*)#1}::__invoke(ovrSystemCreateInfoVulkan_)
    */

void $_0::vrapi_CreateSystemVulkan::{lambda(ovrSystemCreateInfoVulkan_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c238  __invoke  size=12

/* $_0::vrapi_DestroySystemVulkan::{lambda()#1}::__invoke() */

void __thiscall $_0::vrapi_DestroySystemVulkan::{lambda()#1}::__invoke(_lambda___1_ *this)

{
                    /* WARNING: Subroutine does not return */
  operator()(this);
}


// ==== 0010c244  __invoke  size=12

/* $_0::vrapi_GetInstanceExtensionsVulkan::{lambda(char*, unsigned
   int*)#1}::__invoke($_0::vrapi_GetInstanceExtensionsVulkan, char*) */

void $_0::vrapi_GetInstanceExtensionsVulkan::{lambda(char*,unsigned_int*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c250  __invoke  size=12

/* $_0::vrapi_GetDeviceExtensionsVulkan::{lambda(char*, unsigned
   int*)#1}::__invoke($_0::vrapi_GetDeviceExtensionsVulkan, char*) */

void $_0::vrapi_GetDeviceExtensionsVulkan::{lambda(char*,unsigned_int*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c25c  __invoke  size=12

/* $_0::vrapi_WaitFrame::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile, unsigned long)
    */

void $_0::vrapi_WaitFrame::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c268  __invoke  size=12

/* $_0::vrapi_BeginFrame::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile, unsigned long)
    */

void $_0::vrapi_BeginFrame::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c274  __invoke  size=12

/* $_0::vrapi_SubmitFrame::{lambda(ovrMobile*, ovrFrameParms_ const*)#1}::__invoke(ovrMobile,
   ovrFrameParms_ const) */

void $_0::vrapi_SubmitFrame::{lambda(ovrMobile*,ovrFrameParms_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c280  __invoke  size=12

/* $_0::vrapi_SubmitFrame2::{lambda(ovrMobile*, ovrSubmitFrameDescription2_
   const*)#1}::__invoke(ovrMobile, ovrSubmitFrameDescription2_ const) */

void $_0::vrapi_SubmitFrame2::{lambda(ovrMobile*,ovrSubmitFrameDescription2_const*)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c28c  __invoke  size=12

/* $_0::vrapi_SetClockLevels::{lambda(ovrMobile*, int, int)#1}::__invoke(ovrMobile, int, int) */

void $_0::vrapi_SetClockLevels::{lambda(ovrMobile*,int,int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c298  __invoke  size=12

/* $_0::vrapi_SetPerfThread::{lambda(ovrMobile*, ovrPerfThreadType_, unsigned
   int)#1}::__invoke(ovrMobile, ovrMobile*, unsigned int) */

void $_0::vrapi_SetPerfThread::{lambda(ovrMobile*,ovrPerfThreadType_,unsigned_int)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c2a4  __invoke  size=12

/* $_0::vrapi_SetExtraLatencyMode::{lambda(ovrMobile*, ovrExtraLatencyMode_)#1}::__invoke(ovrMobile,
   ovrMobile*) */

void $_0::vrapi_SetExtraLatencyMode::{lambda(ovrMobile*,ovrExtraLatencyMode_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c2b0  __invoke  size=12

/* $_0::vrapi_SetDisplayRefreshRate::{lambda(ovrMobile*, float)#1}::__invoke(ovrMobile, float) */

void $_0::vrapi_SetDisplayRefreshRate::{lambda(ovrMobile*,float)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c2bc  __invoke  size=12

/* $_0::vrapi_BeginCaptureSection::{lambda(char const*)#1}::__invoke(char const) */

void __thiscall
$_0::vrapi_BeginCaptureSection::{lambda(char_const*)#1}::__invoke
          (_lambda_char_const___1_ *this,char param_1)

{
                    /* WARNING: Subroutine does not return */
  operator()(this,param_1);
}


// ==== 0010c2c8  __invoke  size=12

/* $_0::vrapi_EndCaptureSection::{lambda()#1}::__invoke() */

void __thiscall $_0::vrapi_EndCaptureSection::{lambda()#1}::__invoke(_lambda___1_ *this)

{
                    /* WARNING: Subroutine does not return */
  operator()(this);
}


// ==== 0010c2d4  __invoke  size=12

/* $_0::vrapi_CaptureScalar::{lambda(char const*, char const)#1}::__invoke(char const, char const)
    */

void $_0::vrapi_CaptureScalar::{lambda(char_const*,char_const)#1}::__invoke
               (char param_1,char param_2)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2);
}


// ==== 0010c2e0  __invoke  size=12

/* $_0::ovr_GetLocalPreferenceValueForKey::{lambda(char const*, char const)#1}::__invoke(char const,
   char const) */

void $_0::ovr_GetLocalPreferenceValueForKey::{lambda(char_const*,char_const)#1}::__invoke
               (char param_1,char param_2)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2);
}


// ==== 0010c2ec  __invoke  size=12

/* $_0::ovr_SetLocalPreferenceValueForKey::{lambda(char const*, char const)#1}::__invoke(char const,
   char const) */

void $_0::ovr_SetLocalPreferenceValueForKey::{lambda(char_const*,char_const)#1}::__invoke
               (char param_1,char param_2)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2);
}


// ==== 0010c2f8  __invoke  size=12

/* $_0::vrapi_EnumerateInputDevices::{lambda(ovrMobile*, unsigned int,
   ovrInputCapabilityHeader_*)#1}::__invoke(ovrMobile, unsigned int, ovrInputCapabilityHeader_) */

void $_0::vrapi_EnumerateInputDevices::
     {lambda(ovrMobile*,unsigned_int,ovrInputCapabilityHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c304  __invoke  size=12

/* $_0::vrapi_GetInputDeviceCapabilities::{lambda(ovrMobile*,
   ovrInputCapabilityHeader_*)#1}::__invoke(ovrMobile, ovrInputCapabilityHeader_) */

void $_0::vrapi_GetInputDeviceCapabilities::{lambda(ovrMobile*,ovrInputCapabilityHeader_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c310  __invoke  size=12

/* $_0::vrapi_SetHapticVibrationSimple::{lambda(ovrMobile*, unsigned int,
   float)#1}::__invoke(ovrMobile, unsigned int, float) */

void $_0::vrapi_SetHapticVibrationSimple::{lambda(ovrMobile*,unsigned_int,float)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c31c  __invoke  size=12

/* $_0::vrapi_SetHapticVibrationBuffer::{lambda(ovrMobile*, unsigned int, ovrHapticBuffer_
   const*)#1}::__invoke(ovrMobile, unsigned int, ovrHapticBuffer_ const) */

void $_0::vrapi_SetHapticVibrationBuffer::{lambda(ovrMobile*,unsigned_int,ovrHapticBuffer_const*)#1}
     ::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c328  __invoke  size=12

/* $_0::vrapi_GetCurrentInputState::{lambda(ovrMobile*, unsigned int,
   ovrInputStateHeader_*)#1}::__invoke(ovrMobile, unsigned int, ovrInputStateHeader_) */

void $_0::vrapi_GetCurrentInputState::{lambda(ovrMobile*,unsigned_int,ovrInputStateHeader_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c334  __invoke  size=12

/* $_0::vrapi_GetCurrentInputState2::{lambda(ovrMobile*, unsigned int,
   ovrInputStateHeader2_*)#1}::__invoke(ovrMobile, unsigned int, ovrInputStateHeader2_) */

void $_0::vrapi_GetCurrentInputState2::{lambda(ovrMobile*,unsigned_int,ovrInputStateHeader2_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c340  __invoke  size=12

/* $_0::vrapi_GetInputTrackingState::{lambda(ovrMobile*, unsigned int, double,
   ovrTracking_*)#1}::__invoke(ovrMobile, unsigned int, double, ovrTracking_) */

void $_0::vrapi_GetInputTrackingState::{lambda(ovrMobile*,unsigned_int,double,ovrTracking_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c34c  __invoke  size=12

/* $_0::vrapi_RecenterInputPose::{lambda(ovrMobile*, unsigned int)#1}::__invoke(ovrMobile, unsigned
   int) */

void $_0::vrapi_RecenterInputPose::{lambda(ovrMobile*,unsigned_int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c358  __invoke  size=12

/* $_0::vrapi_SetRemoteEmulation::{lambda(ovrMobile*, bool)#1}::__invoke(ovrMobile, bool) */

void $_0::vrapi_SetRemoteEmulation::{lambda(ovrMobile*,bool)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c364  __invoke  size=12

/* $_0::vrapi_GetHandSkeleton::{lambda(ovrMobile*, ovrHandedness_,
   ovrHandSkeletonHeader_*)#1}::__invoke(ovrMobile, ovrMobile*, ovrHandSkeletonHeader_) */

void $_0::vrapi_GetHandSkeleton::{lambda(ovrMobile*,ovrHandedness_,ovrHandSkeletonHeader_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c370  __invoke  size=12

/* $_0::vrapi_GetHandMesh::{lambda(ovrMobile*, ovrHandedness_,
   ovrHandMeshHeader_*)#1}::__invoke(ovrMobile, ovrMobile*, ovrHandMeshHeader_) */

void $_0::vrapi_GetHandMesh::{lambda(ovrMobile*,ovrHandedness_,ovrHandMeshHeader_*)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c37c  __invoke  size=12

/* $_0::vrapi_GetHandPose::{lambda(ovrMobile*, unsigned int, double,
   ovrHandPoseHeader_*)#1}::__invoke(ovrMobile, unsigned int, double, ovrHandPoseHeader_) */

void $_0::vrapi_GetHandPose::{lambda(ovrMobile*,unsigned_int,double,ovrHandPoseHeader_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c388  __invoke  size=12

/* $_0::vrapi_EnumerateSupportedTrackedObjectTypes_V1::{lambda(ovrMobile*, unsigned int,
   ovrTrackedObjectInfo_*)#1}::__invoke(ovrMobile, unsigned int, ovrTrackedObjectInfo_) */

void $_0::vrapi_EnumerateSupportedTrackedObjectTypes_V1::
     {lambda(ovrMobile*,unsigned_int,ovrTrackedObjectInfo_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c394  __invoke  size=12

/* $_0::vrapi_StartTrackingObjectType_V1::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile,
   unsigned long) */

void $_0::vrapi_StartTrackingObjectType_V1::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3a0  __invoke  size=12

/* $_0::vrapi_StopTrackingObjectType_V1::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile,
   unsigned long) */

void $_0::vrapi_StopTrackingObjectType_V1::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3ac  __invoke  size=12

/* $_0::vrapi_EnumerateSupportedTrackedObjectTypes::{lambda(ovrMobile*, unsigned int,
   ovrTrackedObjectInfo_*)#1}::__invoke(ovrMobile, unsigned int, ovrTrackedObjectInfo_) */

void $_0::vrapi_EnumerateSupportedTrackedObjectTypes::
     {lambda(ovrMobile*,unsigned_int,ovrTrackedObjectInfo_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3b8  __invoke  size=12

/* $_0::vrapi_StartTrackingObjectType::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile,
   unsigned long) */

void $_0::vrapi_StartTrackingObjectType::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3c4  __invoke  size=12

/* $_0::vrapi_StopTrackingObjectType::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile,
   unsigned long) */

void $_0::vrapi_StopTrackingObjectType::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3d0  __invoke  size=12

/* $_0::vrapi_BodyConfigBodyTracking::{lambda(ovrMobile*, ovrBodyHeader_
   const*)#1}::__invoke(ovrMobile, ovrBodyHeader_ const) */

void $_0::vrapi_BodyConfigBodyTracking::{lambda(ovrMobile*,ovrBodyHeader_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3dc  __invoke  size=12

/* $_0::vrapi_BodyGetSkeleton::{lambda(ovrMobile*, ovrBodyHeader_*)#1}::__invoke(ovrMobile,
   ovrBodyHeader_) */

void $_0::vrapi_BodyGetSkeleton::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3e8  __invoke  size=12

/* $_0::vrapi_BodyGetPose::{lambda(ovrMobile*, double, ovrBodyHeader_*)#1}::__invoke(ovrMobile,
   double, ovrBodyHeader_) */

void $_0::vrapi_BodyGetPose::{lambda(ovrMobile*,double,ovrBodyHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c3f4  __invoke  size=12

/* $_0::vrapi_BodyGetState::{lambda(ovrMobile*, double, ovrBodyHeader_*)#1}::__invoke(ovrMobile,
   double, ovrBodyHeader_) */

void $_0::vrapi_BodyGetState::{lambda(ovrMobile*,double,ovrBodyHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c400  __invoke  size=12

/* $_0::vrapi_BodyOverridePoseInputs::{lambda(ovrMobile*, ovrBodyHeader_*)#1}::__invoke(ovrMobile,
   ovrBodyHeader_) */

void $_0::vrapi_BodyOverridePoseInputs::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c40c  __invoke  size=12

/* $_0::vrapi_BodySetOffsetPoseInputs::{lambda(ovrMobile*, ovrBodyHeader_*)#1}::__invoke(ovrMobile,
   ovrBodyHeader_) */

void $_0::vrapi_BodySetOffsetPoseInputs::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c418  __invoke  size=12

/* $_0::vrapi_SetPropertyInt::{lambda(ovrJava_ const*, ovrProperty_, int)#1}::__invoke(ovrJava_
   const, ovrJava_ const*, int) */

void $_0::vrapi_SetPropertyInt::{lambda(ovrJava_const*,ovrProperty_,int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c424  __invoke  size=12

/* $_0::vrapi_SetPropertyFloat::{lambda(ovrJava_ const*, ovrProperty_, float)#1}::__invoke(ovrJava_
   const, ovrJava_ const*, float) */

void $_0::vrapi_SetPropertyFloat::{lambda(ovrJava_const*,ovrProperty_,float)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c430  __invoke  size=12

/* $_0::vrapi_GetPropertyInt::{lambda(ovrJava_ const*, ovrProperty_, int*)#1}::__invoke(ovrJava_
   const, ovrJava_ const*, ovrProperty_) */

void $_0::vrapi_GetPropertyInt::{lambda(ovrJava_const*,ovrProperty_,int*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c43c  __invoke  size=12

/* $_0::vrapi_ShowSystemUI::{lambda(ovrJava_ const*, ovrSystemUIType_)#1}::__invoke(ovrJava_ const,
   ovrJava_ const*) */

void $_0::vrapi_ShowSystemUI::{lambda(ovrJava_const*,ovrSystemUIType_)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c448  __invoke  size=12

/* $_0::vrapi_ShowSystemUIWithExtra::{lambda(ovrJava_ const*, ovrSystemUIType_, char
   const*)#1}::__invoke(ovrJava_ const, ovrJava_ const*, char const) */

void $_0::vrapi_ShowSystemUIWithExtra::{lambda(ovrJava_const*,ovrSystemUIType_,char_const*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c454  __invoke  size=12

/* $_0::vrapi_ReturnToHome::{lambda(ovrJava_ const*)#1}::__invoke(ovrJava_ const) */

void $_0::vrapi_ReturnToHome::{lambda(ovrJava_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c460  __invoke  size=12

/* $_0::vrapi_ShowFatalError::{lambda(ovrJava_ const*, char const*, char const, char const, unsigned
   int)#1}::__invoke(ovrJava_ const, char const, char const, char const, unsigned int) */

void $_0::vrapi_ShowFatalError::
     {lambda(ovrJava_const*,char_const*,char_const,char_const,unsigned_int)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c46c  __invoke  size=12

/* $_0::vrapi_GetHmdColorDesc::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_GetHmdColorDesc::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c478  __invoke  size=12

/* $_0::vrapi_SetClientColorDesc::{lambda(ovrMobile*, ovrHmdColorDesc_
   const*)#1}::__invoke(ovrMobile, ovrHmdColorDesc_ const) */

void $_0::vrapi_SetClientColorDesc::{lambda(ovrMobile*,ovrHmdColorDesc_const*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c484  __invoke  size=12

/* $_0::vrapi_UpdateHmdInfo::{lambda(ovrMobile*)#1}::__invoke(ovrMobile) */

void $_0::vrapi_UpdateHmdInfo::{lambda(ovrMobile*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c490  __invoke  size=12

/* $_0::vrapi_PollEvent::{lambda(ovrEventHeader_*)#1}::__invoke(ovrEventHeader_) */

void $_0::vrapi_PollEvent::{lambda(ovrEventHeader_*)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c49c  __invoke  size=12

/* $_0::vrapi_SetAADTLutData::{lambda(ovrMobile*, void const*, int, void const,
   int)#1}::__invoke(ovrMobile, void const, int, void const, int) */

void $_0::vrapi_SetAADTLutData::{lambda(ovrMobile*,void_const*,int,void_const,int)#1}::__invoke
               (void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c4a8  __invoke  size=12

/* $_0::vrapi_UpdateFoveation::{lambda(ovrMobile*, unsigned long)#1}::__invoke(ovrMobile, unsigned
   long) */

void $_0::vrapi_UpdateFoveation::{lambda(ovrMobile*,unsigned_long)#1}::__invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c4b4  __invoke  size=12

/* $_0::vrapi_GetFrameMetric::{lambda(ovrMobile*, unsigned long, ovrFrameMetric_,
   ovrScalar_*)#1}::__invoke(ovrMobile, unsigned long, ovrMobile*, ovrScalar_) */

void $_0::vrapi_GetFrameMetric::{lambda(ovrMobile*,unsigned_long,ovrFrameMetric_,ovrScalar_*)#1}::
     __invoke(void)

{
                    /* WARNING: Subroutine does not return */
  operator()();
}


// ==== 0010c4c0  __invoke  size=12

/* $_0::vrapi_SendTrexTestCommand::{lambda(char const*, char const)#1}::__invoke(char const, char
   const) */

void $_0::vrapi_SendTrexTestCommand::{lambda(char_const*,char_const)#1}::__invoke
               (char param_1,char param_2)

{
                    /* WARNING: Subroutine does not return */
  operator()(param_1,param_2);
}


// ==== 0010c4cc  operator()  size=44

/* $_0::vrapi_GetVersionString::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall $_0::vrapi_GetVersionString::{lambda()#1}::operator()(_lambda___1_ *this)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetVersionString");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c4f8  operator()  size=44

/* $_0::vrapi_GetTimeInSeconds::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall $_0::vrapi_GetTimeInSeconds::{lambda()#1}::operator()(_lambda___1_ *this)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTimeInSeconds");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c524  operator()  size=44

/* $_0::vrapi_Initialize::{lambda(ovrInitParms_ const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrInitParms_
   const) const */

void __thiscall $_0::vrapi_Initialize::{lambda(ovrInitParms_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_Initialize")
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c550  operator()  size=44

/* $_0::vrapi_Shutdown::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall $_0::vrapi_Shutdown::{lambda()#1}::operator()(_lambda___1_ *this)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_Shutdown");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c57c  operator()  size=44

/* $_0::vrapi_GetSystemPropertyInt::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_GetSystemPropertyInt::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemPropertyInt");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c5a8  operator()  size=44

/* $_0::vrapi_GetSystemPropertyFloat::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_GetSystemPropertyFloat::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemPropertyFloat");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c5d4  operator()  size=44

/* $_0::vrapi_GetSystemPropertyFloatArray::{lambda(ovrJava_ const*, ovrSystemProperty_, float*,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, ovrSystemProperty_, int) const
    */

void $_0::vrapi_GetSystemPropertyFloatArray::
     {lambda(ovrJava_const*,ovrSystemProperty_,float*,int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemPropertyFloatArray");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c600  operator()  size=44

/* $_0::vrapi_GetSystemPropertyInt64Array::{lambda(ovrJava_ const*, ovrSystemProperty_, long*,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, ovrSystemProperty_, int) const
    */

void $_0::vrapi_GetSystemPropertyInt64Array::{lambda(ovrJava_const*,ovrSystemProperty_,long*,int)#1}
     ::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemPropertyInt64Array");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c62c  operator()  size=44

/* $_0::vrapi_GetSystemPropertyString::{lambda(ovrJava_ const*,
   ovrSystemProperty_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_GetSystemPropertyString::{lambda(ovrJava_const*,ovrSystemProperty_)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemPropertyString");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c658  operator()  size=44

/* $_0::vrapi_GetSystemStatusInt::{lambda(ovrJava_ const*,
   ovrSystemStatus_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_GetSystemStatusInt::{lambda(ovrJava_const*,ovrSystemStatus_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemStatusInt");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c684  operator()  size=44

/* $_0::vrapi_GetSystemStatusFloat::{lambda(ovrJava_ const*,
   ovrSystemStatus_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_GetSystemStatusFloat::{lambda(ovrJava_const*,ovrSystemStatus_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetSystemStatusFloat");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c6b0  operator()  size=44

/* $_0::vrapi_EnterVrMode::{lambda(ovrModeParms_ const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrModeParms_
   const) const */

void __thiscall $_0::vrapi_EnterVrMode::{lambda(ovrModeParms_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_EnterVrMode"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c6dc  operator()  size=44

/* $_0::vrapi_LeaveVrMode::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile) const */

void __thiscall $_0::vrapi_LeaveVrMode::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_LeaveVrMode"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c708  operator()  size=44

/* $_0::vrapi_GetPredictedDisplayTime::{lambda(ovrMobile*, long
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, long long) const */

void $_0::vrapi_GetPredictedDisplayTime::{lambda(ovrMobile*,long_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetPredictedDisplayTime");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c734  operator()  size=44

/* $_0::vrapi_GetPredictedTracking::{lambda(ovrMobile*,
   double)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, double) const */

void $_0::vrapi_GetPredictedTracking::{lambda(ovrMobile*,double)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetPredictedTracking");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c760  operator()  size=44

/* $_0::vrapi_GetPredictedTracking2::{lambda(ovrMobile*,
   double)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, double) const */

void $_0::vrapi_GetPredictedTracking2::{lambda(ovrMobile*,double)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetPredictedTracking2");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c78c  operator()  size=44

/* $_0::vrapi_GetPredictedTracking3::{lambda(ovrMobile*,
   double)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, double) const */

void $_0::vrapi_GetPredictedTracking3::{lambda(ovrMobile*,double)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetPredictedTracking3");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c7b8  operator()  size=44

/* $_0::vrapi_RecenterPose::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile) const */

void __thiscall $_0::vrapi_RecenterPose::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_RecenterPose");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c7e4  operator()  size=44

/* $_0::vrapi_GetTrackingTransform::{lambda(ovrMobile*,
   ovrTrackingTransform_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*) const */

void $_0::vrapi_GetTrackingTransform::{lambda(ovrMobile*,ovrTrackingTransform_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTrackingTransform");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c810  operator()  size=44

/* $_0::vrapi_SetTrackingTransform::{lambda(ovrMobile*,
   ovrPosef_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*) const */

void $_0::vrapi_SetTrackingTransform::{lambda(ovrMobile*,ovrPosef_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetTrackingTransform");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c83c  operator()  size=44

/* $_0::vrapi_GetTrackingSpace::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile) const */

void __thiscall $_0::vrapi_GetTrackingSpace::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTrackingSpace");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c868  operator()  size=44

/* $_0::vrapi_SetTrackingSpace::{lambda(ovrMobile*,
   ovrTrackingSpace_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*) const */

void $_0::vrapi_SetTrackingSpace::{lambda(ovrMobile*,ovrTrackingSpace_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetTrackingSpace");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c894  operator()  size=44

/* $_0::vrapi_LocateTrackingSpace::{lambda(ovrMobile*,
   ovrTrackingSpace_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*) const */

void $_0::vrapi_LocateTrackingSpace::{lambda(ovrMobile*,ovrTrackingSpace_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_LocateTrackingSpace");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c8c0  operator()  size=44

/* $_0::vrapi_GetBoundaryGeometry::{lambda(ovrMobile*, unsigned int, unsigned int*,
   ovrVector3f_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int, ovrMobile*, ovrVector3f_)
   const */

void $_0::vrapi_GetBoundaryGeometry::{lambda(ovrMobile*,unsigned_int,unsigned_int*,ovrVector3f_*)#1}
     ::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetBoundaryGeometry");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c8ec  operator()  size=44

/* $_0::vrapi_GetBoundaryOrientedBoundingBox::{lambda(ovrMobile*, ovrPosef_*,
   ovrVector3f_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrPosef_, ovrVector3f_) const */

void $_0::vrapi_GetBoundaryOrientedBoundingBox::{lambda(ovrMobile*,ovrPosef_*,ovrVector3f_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetBoundaryOrientedBoundingBox");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c918  operator()  size=44

/* $_0::vrapi_TestPointIsInBoundary::{lambda(ovrMobile*, ovrVector3f_, bool*,
   ovrBoundaryTriggerResult_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*, ovrVector3f_,
   ovrBoundaryTriggerResult_) const */

void $_0::vrapi_TestPointIsInBoundary::
     {lambda(ovrMobile*,ovrVector3f_,bool*,ovrBoundaryTriggerResult_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_TestPointIsInBoundary");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c944  operator()  size=44

/* $_0::vrapi_GetBoundaryTriggerState::{lambda(ovrMobile*, ovrTrackedDeviceTypeId_,
   ovrBoundaryTriggerResult_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*,
   ovrBoundaryTriggerResult_) const */

void $_0::vrapi_GetBoundaryTriggerState::
     {lambda(ovrMobile*,ovrTrackedDeviceTypeId_,ovrBoundaryTriggerResult_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetBoundaryTriggerState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c970  operator()  size=44

/* $_0::vrapi_RequestBoundaryVisible::{lambda(ovrMobile*,
   bool)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, bool) const */

void $_0::vrapi_RequestBoundaryVisible::{lambda(ovrMobile*,bool)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_RequestBoundaryVisible");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c99c  operator()  size=44

/* $_0::vrapi_GetBoundaryVisible::{lambda(ovrMobile*, bool*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile,
   ovrMobile*) const */

void $_0::vrapi_GetBoundaryVisible::{lambda(ovrMobile*,bool*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetBoundaryVisible");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c9c8  operator()  size=44

/* $_0::vrapi_ShowKeyboardOverlay::{lambda(ovrMobile*, ovrKeyboardLayoutType_,
   ovrKeyboardActionType_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*,
   ovrKeyboardLayoutType_) const */

void $_0::vrapi_ShowKeyboardOverlay::
     {lambda(ovrMobile*,ovrKeyboardLayoutType_,ovrKeyboardActionType_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_ShowKeyboardOverlay");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010c9f4  operator()  size=44

/* $_0::vrapi_CloseKeyboardOverlay::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile)
   const */

void __thiscall $_0::vrapi_CloseKeyboardOverlay::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CloseKeyboardOverlay");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ca20  operator()  size=44

/* $_0::vrapi_AnchorKeyboardOverlay::{lambda(ovrMobile*, ovrPosef_ const*, ovrVector2f_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrPosef_ const, ovrVector2f_ const) const */

void $_0::vrapi_AnchorKeyboardOverlay::{lambda(ovrMobile*,ovrPosef_const*,ovrVector2f_const*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_AnchorKeyboardOverlay");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ca4c  operator()  size=44

/* $_0::vrapi_CreateTextureSwapChain::{lambda(ovrTextureType_, ovrTextureFormat_, int, int, int,
   bool)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_CreateTextureSwapChain, ovrTextureType_, int, int,
   int, bool) const */

void $_0::vrapi_CreateTextureSwapChain::
     {lambda(ovrTextureType_,ovrTextureFormat_,int,int,int,bool)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateTextureSwapChain");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ca78  operator()  size=44

/* $_0::vrapi_CreateTextureSwapChain2::{lambda(ovrTextureType_, ovrTextureFormat_, int, int, int,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_CreateTextureSwapChain2, ovrTextureType_, int, int,
   int, int) const */

void $_0::vrapi_CreateTextureSwapChain2::
     {lambda(ovrTextureType_,ovrTextureFormat_,int,int,int,int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateTextureSwapChain2");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010caa4  operator()  size=44

/* $_0::vrapi_CreateTextureSwapChain3::{lambda(ovrTextureType_, long, int, int, int,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_CreateTextureSwapChain3, long, int, int, int, int)
   const */

void $_0::vrapi_CreateTextureSwapChain3::{lambda(ovrTextureType_,long,int,int,int,int)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateTextureSwapChain3");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cad0  operator()  size=44

/* $_0::vrapi_CreateTextureSwapChain4::{lambda(ovrSwapChainCreateInfo_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrSwapChainCreateInfo_ const) const */

void __thiscall
$_0::vrapi_CreateTextureSwapChain4::{lambda(ovrSwapChainCreateInfo_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateTextureSwapChain4");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cafc  operator()  size=44

/* $_0::vrapi_CreateAndroidSurfaceSwapChain::{lambda(int, int)#1}::TEMPNAMEPLACEHOLDERVALUE(int,
   int) const */

void $_0::vrapi_CreateAndroidSurfaceSwapChain::{lambda(int,int)#1}::operator()
               (int param_1,int param_2)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateAndroidSurfaceSwapChain");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cb28  operator()  size=44

/* $_0::vrapi_CreateAndroidSurfaceSwapChain2::{lambda(int, int,
   bool)#1}::TEMPNAMEPLACEHOLDERVALUE(int, int, bool) const */

void $_0::vrapi_CreateAndroidSurfaceSwapChain2::{lambda(int,int,bool)#1}::operator()
               (int param_1,int param_2,bool param_3)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateAndroidSurfaceSwapChain2");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cb54  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainAndroidSurface::{lambda(ovrTextureSwapChain*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain)
   const */

void __thiscall
$_0::vrapi_GetTextureSwapChainAndroidSurface::{lambda(ovrTextureSwapChain*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainAndroidSurface");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cb80  operator()  size=44

/* $_0::vrapi_SetAndroidSurfaceParameters::{lambda(ovrTextureSwapChain*, int, int,
   bool)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, int, int, bool) const */

void $_0::vrapi_SetAndroidSurfaceParameters::{lambda(ovrTextureSwapChain*,int,int,bool)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetAndroidSurfaceParameters");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cbac  operator()  size=44

/* $_0::vrapi_SetTextureSwapChainSamplerState::{lambda(ovrTextureSwapChain*, ovrTextureSamplerState_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, ovrTextureSamplerState_ const) const */

void $_0::vrapi_SetTextureSwapChainSamplerState::
     {lambda(ovrTextureSwapChain*,ovrTextureSamplerState_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetTextureSwapChainSamplerState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cbd8  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainSamplerState::{lambda(ovrTextureSwapChain*,
   ovrTextureSamplerState_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain,
   ovrTextureSamplerState_) const */

void $_0::vrapi_GetTextureSwapChainSamplerState::
     {lambda(ovrTextureSwapChain*,ovrTextureSamplerState_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainSamplerState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cc04  operator()  size=44

/* $_0::vrapi_CreateTextureSwapChainCrossProcess::{lambda(ovrTextureType_, long, int, int, int, int,
   ovrTextureCrossProcessInfo_*)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_CreateTextureSwapChainCrossProcess,
   long, int, int, int, int, ovrTextureCrossProcessInfo_) const */

void $_0::vrapi_CreateTextureSwapChainCrossProcess::
     {lambda(ovrTextureType_,long,int,int,int,int,ovrTextureCrossProcessInfo_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateTextureSwapChainCrossProcess");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cc30  operator()  size=44

/* $_0::vrapi_CreateAndroidSurfaceSwapChain3::{lambda(int, int, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(int, int, unsigned long) const */

void $_0::vrapi_CreateAndroidSurfaceSwapChain3::{lambda(int,int,unsigned_long)#1}::operator()
               (int param_1,int param_2,ulong param_3)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateAndroidSurfaceSwapChain3");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cc5c  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainLength::{lambda(ovrTextureSwapChain*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain)
   const */

void __thiscall
$_0::vrapi_GetTextureSwapChainLength::{lambda(ovrTextureSwapChain*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainLength");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cc88  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, int) const */

void $_0::vrapi_GetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainHandle");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ccb4  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainBufferVulkan::{lambda(ovrTextureSwapChain*,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, int) const */

void $_0::vrapi_GetTextureSwapChainBufferVulkan::{lambda(ovrTextureSwapChain*,int)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainBufferVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cce0  operator()  size=44

/* $_0::vrapi_GetTextureSwapChainBufferFoveationVulkan::{lambda(ovrTextureSwapChain*, int,
   VkImage_T**, unsigned int*, VkImage_T**)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, int,
   VkImage_T*, VkImage_T**, VkImage_T**) const */

void $_0::vrapi_GetTextureSwapChainBufferFoveationVulkan::
     {lambda(ovrTextureSwapChain*,int,VkImage_T**,unsigned_int*,VkImage_T**)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetTextureSwapChainBufferFoveationVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cd0c  operator()  size=44

/* $_0::vrapi_SetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*, int, unsigned
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain, int, unsigned int) const */

void $_0::vrapi_SetTextureSwapChainHandle::{lambda(ovrTextureSwapChain*,int,unsigned_int)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetTextureSwapChainHandle");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cd38  operator()  size=44

/* $_0::vrapi_DestroyTextureSwapChain::{lambda(ovrTextureSwapChain*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrTextureSwapChain)
   const */

void __thiscall
$_0::vrapi_DestroyTextureSwapChain::{lambda(ovrTextureSwapChain*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_DestroyTextureSwapChain");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cd64  operator()  size=44

/* $_0::vrapi_CreateSystemVulkan::{lambda(ovrSystemCreateInfoVulkan_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrSystemCreateInfoVulkan_)
   const */

void __thiscall
$_0::vrapi_CreateSystemVulkan::{lambda(ovrSystemCreateInfoVulkan_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CreateSystemVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cd90  operator()  size=44

/* $_0::vrapi_DestroySystemVulkan::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall $_0::vrapi_DestroySystemVulkan::{lambda()#1}::operator()(_lambda___1_ *this)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_DestroySystemVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cdbc  operator()  size=44

/* $_0::vrapi_GetInstanceExtensionsVulkan::{lambda(char*, unsigned
   int*)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_GetInstanceExtensionsVulkan, char*) const */

void $_0::vrapi_GetInstanceExtensionsVulkan::{lambda(char*,unsigned_int*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetInstanceExtensionsVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cde8  operator()  size=44

/* $_0::vrapi_GetDeviceExtensionsVulkan::{lambda(char*, unsigned
   int*)#1}::TEMPNAMEPLACEHOLDERVALUE($_0::vrapi_GetDeviceExtensionsVulkan, char*) const */

void $_0::vrapi_GetDeviceExtensionsVulkan::{lambda(char*,unsigned_int*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetDeviceExtensionsVulkan");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ce14  operator()  size=44

/* $_0::vrapi_WaitFrame::{lambda(ovrMobile*, unsigned long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile,
   unsigned long) const */

void $_0::vrapi_WaitFrame::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_WaitFrame");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ce40  operator()  size=44

/* $_0::vrapi_BeginFrame::{lambda(ovrMobile*, unsigned long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile,
   unsigned long) const */

void $_0::vrapi_BeginFrame::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_BeginFrame")
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ce6c  operator()  size=44

/* $_0::vrapi_SubmitFrame::{lambda(ovrMobile*, ovrFrameParms_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrFrameParms_ const) const */

void $_0::vrapi_SubmitFrame::{lambda(ovrMobile*,ovrFrameParms_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_SubmitFrame"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010ce98  operator()  size=44

/* $_0::vrapi_SubmitFrame2::{lambda(ovrMobile*, ovrSubmitFrameDescription2_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrSubmitFrameDescription2_ const) const */

void $_0::vrapi_SubmitFrame2::{lambda(ovrMobile*,ovrSubmitFrameDescription2_const*)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SubmitFrame2");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cec4  operator()  size=44

/* $_0::vrapi_SetClockLevels::{lambda(ovrMobile*, int, int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile,
   int, int) const */

void $_0::vrapi_SetClockLevels::{lambda(ovrMobile*,int,int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetClockLevels");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cef0  operator()  size=44

/* $_0::vrapi_SetPerfThread::{lambda(ovrMobile*, ovrPerfThreadType_, unsigned
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*, unsigned int) const */

void $_0::vrapi_SetPerfThread::{lambda(ovrMobile*,ovrPerfThreadType_,unsigned_int)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetPerfThread");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cf1c  operator()  size=44

/* $_0::vrapi_SetExtraLatencyMode::{lambda(ovrMobile*,
   ovrExtraLatencyMode_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*) const */

void $_0::vrapi_SetExtraLatencyMode::{lambda(ovrMobile*,ovrExtraLatencyMode_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetExtraLatencyMode");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cf48  operator()  size=44

/* $_0::vrapi_SetDisplayRefreshRate::{lambda(ovrMobile*,
   float)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, float) const */

void $_0::vrapi_SetDisplayRefreshRate::{lambda(ovrMobile*,float)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetDisplayRefreshRate");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cf74  operator()  size=44

/* $_0::vrapi_BeginCaptureSection::{lambda(char const*)#1}::TEMPNAMEPLACEHOLDERVALUE(char const)
   const */

void __thiscall
$_0::vrapi_BeginCaptureSection::{lambda(char_const*)#1}::operator()
          (_lambda_char_const___1_ *this,char param_1)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BeginCaptureSection");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cfa0  operator()  size=44

/* $_0::vrapi_EndCaptureSection::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall $_0::vrapi_EndCaptureSection::{lambda()#1}::operator()(_lambda___1_ *this)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_EndCaptureSection");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cfcc  operator()  size=44

/* $_0::vrapi_CaptureScalar::{lambda(char const*, char const)#1}::TEMPNAMEPLACEHOLDERVALUE(char
   const, char const) const */

void $_0::vrapi_CaptureScalar::{lambda(char_const*,char_const)#1}::operator()
               (char param_1,char param_2)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_CaptureScalar");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cff8  operator()  size=44

/* $_0::ovr_GetLocalPreferenceValueForKey::{lambda(char const*, char
   const)#1}::TEMPNAMEPLACEHOLDERVALUE(char const, char const) const */

void $_0::ovr_GetLocalPreferenceValueForKey::{lambda(char_const*,char_const)#1}::operator()
               (char param_1,char param_2)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "ovr_GetLocalPreferenceValueForKey");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d024  operator()  size=44

/* $_0::ovr_SetLocalPreferenceValueForKey::{lambda(char const*, char
   const)#1}::TEMPNAMEPLACEHOLDERVALUE(char const, char const) const */

void $_0::ovr_SetLocalPreferenceValueForKey::{lambda(char_const*,char_const)#1}::operator()
               (char param_1,char param_2)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "ovr_SetLocalPreferenceValueForKey");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d050  operator()  size=44

/* $_0::vrapi_EnumerateInputDevices::{lambda(ovrMobile*, unsigned int,
   ovrInputCapabilityHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int,
   ovrInputCapabilityHeader_) const */

void $_0::vrapi_EnumerateInputDevices::
     {lambda(ovrMobile*,unsigned_int,ovrInputCapabilityHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_EnumerateInputDevices");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d07c  operator()  size=44

/* $_0::vrapi_GetInputDeviceCapabilities::{lambda(ovrMobile*,
   ovrInputCapabilityHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrInputCapabilityHeader_)
   const */

void $_0::vrapi_GetInputDeviceCapabilities::{lambda(ovrMobile*,ovrInputCapabilityHeader_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetInputDeviceCapabilities");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d0a8  operator()  size=44

/* $_0::vrapi_SetHapticVibrationSimple::{lambda(ovrMobile*, unsigned int,
   float)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int, float) const */

void $_0::vrapi_SetHapticVibrationSimple::{lambda(ovrMobile*,unsigned_int,float)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetHapticVibrationSimple");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d0d4  operator()  size=44

/* $_0::vrapi_SetHapticVibrationBuffer::{lambda(ovrMobile*, unsigned int, ovrHapticBuffer_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int, ovrHapticBuffer_ const) const */

void $_0::vrapi_SetHapticVibrationBuffer::{lambda(ovrMobile*,unsigned_int,ovrHapticBuffer_const*)#1}
     ::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetHapticVibrationBuffer");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d100  operator()  size=44

/* $_0::vrapi_GetCurrentInputState::{lambda(ovrMobile*, unsigned int,
   ovrInputStateHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int,
   ovrInputStateHeader_) const */

void $_0::vrapi_GetCurrentInputState::{lambda(ovrMobile*,unsigned_int,ovrInputStateHeader_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetCurrentInputState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d12c  operator()  size=44

/* $_0::vrapi_GetCurrentInputState2::{lambda(ovrMobile*, unsigned int,
   ovrInputStateHeader2_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int,
   ovrInputStateHeader2_) const */

void $_0::vrapi_GetCurrentInputState2::{lambda(ovrMobile*,unsigned_int,ovrInputStateHeader2_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetCurrentInputState2");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d158  operator()  size=44

/* $_0::vrapi_GetInputTrackingState::{lambda(ovrMobile*, unsigned int, double,
   ovrTracking_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int, double, ovrTracking_) const
    */

void $_0::vrapi_GetInputTrackingState::{lambda(ovrMobile*,unsigned_int,double,ovrTracking_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetInputTrackingState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d184  operator()  size=44

/* $_0::vrapi_RecenterInputPose::{lambda(ovrMobile*, unsigned
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int) const */

void $_0::vrapi_RecenterInputPose::{lambda(ovrMobile*,unsigned_int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_RecenterInputPose");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d1b0  operator()  size=44

/* $_0::vrapi_SetRemoteEmulation::{lambda(ovrMobile*, bool)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile,
   bool) const */

void $_0::vrapi_SetRemoteEmulation::{lambda(ovrMobile*,bool)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetRemoteEmulation");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d1dc  operator()  size=44

/* $_0::vrapi_GetHandSkeleton::{lambda(ovrMobile*, ovrHandedness_,
   ovrHandSkeletonHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*,
   ovrHandSkeletonHeader_) const */

void $_0::vrapi_GetHandSkeleton::{lambda(ovrMobile*,ovrHandedness_,ovrHandSkeletonHeader_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetHandSkeleton");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d208  operator()  size=44

/* $_0::vrapi_GetHandMesh::{lambda(ovrMobile*, ovrHandedness_,
   ovrHandMeshHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrMobile*, ovrHandMeshHeader_)
   const */

void $_0::vrapi_GetHandMesh::{lambda(ovrMobile*,ovrHandedness_,ovrHandMeshHeader_*)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_GetHandMesh"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d234  operator()  size=44

/* $_0::vrapi_GetHandPose::{lambda(ovrMobile*, unsigned int, double,
   ovrHandPoseHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int, double,
   ovrHandPoseHeader_) const */

void $_0::vrapi_GetHandPose::{lambda(ovrMobile*,unsigned_int,double,ovrHandPoseHeader_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_GetHandPose"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d260  operator()  size=44

/* $_0::vrapi_EnumerateSupportedTrackedObjectTypes_V1::{lambda(ovrMobile*, unsigned int,
   ovrTrackedObjectInfo_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int,
   ovrTrackedObjectInfo_) const */

void $_0::vrapi_EnumerateSupportedTrackedObjectTypes_V1::
     {lambda(ovrMobile*,unsigned_int,ovrTrackedObjectInfo_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_EnumerateSupportedTrackedObjectTypes_V1");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d28c  operator()  size=44

/* $_0::vrapi_StartTrackingObjectType_V1::{lambda(ovrMobile*, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long) const */

void $_0::vrapi_StartTrackingObjectType_V1::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_StartTrackingObjectType_V1");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d2b8  operator()  size=44

/* $_0::vrapi_StopTrackingObjectType_V1::{lambda(ovrMobile*, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long) const */

void $_0::vrapi_StopTrackingObjectType_V1::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_StopTrackingObjectType_V1");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d2e4  operator()  size=44

/* $_0::vrapi_EnumerateSupportedTrackedObjectTypes::{lambda(ovrMobile*, unsigned int,
   ovrTrackedObjectInfo_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned int,
   ovrTrackedObjectInfo_) const */

void $_0::vrapi_EnumerateSupportedTrackedObjectTypes::
     {lambda(ovrMobile*,unsigned_int,ovrTrackedObjectInfo_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_EnumerateSupportedTrackedObjectTypes");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d310  operator()  size=44

/* $_0::vrapi_StartTrackingObjectType::{lambda(ovrMobile*, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long) const */

void $_0::vrapi_StartTrackingObjectType::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_StartTrackingObjectType");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d33c  operator()  size=44

/* $_0::vrapi_StopTrackingObjectType::{lambda(ovrMobile*, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long) const */

void $_0::vrapi_StopTrackingObjectType::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_StopTrackingObjectType");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d368  operator()  size=44

/* $_0::vrapi_BodyConfigBodyTracking::{lambda(ovrMobile*, ovrBodyHeader_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrBodyHeader_ const) const */

void $_0::vrapi_BodyConfigBodyTracking::{lambda(ovrMobile*,ovrBodyHeader_const*)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BodyConfigBodyTracking");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d394  operator()  size=44

/* $_0::vrapi_BodyGetSkeleton::{lambda(ovrMobile*,
   ovrBodyHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrBodyHeader_) const */

void $_0::vrapi_BodyGetSkeleton::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BodyGetSkeleton");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d3c0  operator()  size=44

/* $_0::vrapi_BodyGetPose::{lambda(ovrMobile*, double,
   ovrBodyHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, double, ovrBodyHeader_) const */

void $_0::vrapi_BodyGetPose::{lambda(ovrMobile*,double,ovrBodyHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_BodyGetPose"
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d3ec  operator()  size=44

/* $_0::vrapi_BodyGetState::{lambda(ovrMobile*, double,
   ovrBodyHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, double, ovrBodyHeader_) const */

void $_0::vrapi_BodyGetState::{lambda(ovrMobile*,double,ovrBodyHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BodyGetState");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d418  operator()  size=44

/* $_0::vrapi_BodyOverridePoseInputs::{lambda(ovrMobile*,
   ovrBodyHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrBodyHeader_) const */

void $_0::vrapi_BodyOverridePoseInputs::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BodyOverridePoseInputs");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d444  operator()  size=44

/* $_0::vrapi_BodySetOffsetPoseInputs::{lambda(ovrMobile*,
   ovrBodyHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrBodyHeader_) const */

void $_0::vrapi_BodySetOffsetPoseInputs::{lambda(ovrMobile*,ovrBodyHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_BodySetOffsetPoseInputs");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d470  operator()  size=44

/* $_0::vrapi_SetPropertyInt::{lambda(ovrJava_ const*, ovrProperty_,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, int) const */

void $_0::vrapi_SetPropertyInt::{lambda(ovrJava_const*,ovrProperty_,int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetPropertyInt");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d49c  operator()  size=44

/* $_0::vrapi_SetPropertyFloat::{lambda(ovrJava_ const*, ovrProperty_,
   float)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, float) const */

void $_0::vrapi_SetPropertyFloat::{lambda(ovrJava_const*,ovrProperty_,float)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetPropertyFloat");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d4c8  operator()  size=44

/* $_0::vrapi_GetPropertyInt::{lambda(ovrJava_ const*, ovrProperty_,
   int*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, ovrProperty_) const */

void $_0::vrapi_GetPropertyInt::{lambda(ovrJava_const*,ovrProperty_,int*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetPropertyInt");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d4f4  operator()  size=44

/* $_0::vrapi_ShowSystemUI::{lambda(ovrJava_ const*,
   ovrSystemUIType_)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*) const */

void $_0::vrapi_ShowSystemUI::{lambda(ovrJava_const*,ovrSystemUIType_)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_ShowSystemUI");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d520  operator()  size=44

/* $_0::vrapi_ShowSystemUIWithExtra::{lambda(ovrJava_ const*, ovrSystemUIType_, char
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, ovrJava_ const*, char const) const */

void $_0::vrapi_ShowSystemUIWithExtra::{lambda(ovrJava_const*,ovrSystemUIType_,char_const*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_ShowSystemUIWithExtra");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d54c  operator()  size=44

/* $_0::vrapi_ReturnToHome::{lambda(ovrJava_ const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const)
   const */

void __thiscall $_0::vrapi_ReturnToHome::{lambda(ovrJava_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_ReturnToHome");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d578  operator()  size=44

/* $_0::vrapi_ShowFatalError::{lambda(ovrJava_ const*, char const*, char const, char const, unsigned
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrJava_ const, char const, char const, char const, unsigned
   int) const */

void $_0::vrapi_ShowFatalError::
     {lambda(ovrJava_const*,char_const*,char_const,char_const,unsigned_int)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_ShowFatalError");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d5a4  operator()  size=44

/* $_0::vrapi_GetHmdColorDesc::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile) const */

void __thiscall $_0::vrapi_GetHmdColorDesc::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetHmdColorDesc");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d5d0  operator()  size=44

/* $_0::vrapi_SetClientColorDesc::{lambda(ovrMobile*, ovrHmdColorDesc_
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, ovrHmdColorDesc_ const) const */

void $_0::vrapi_SetClientColorDesc::{lambda(ovrMobile*,ovrHmdColorDesc_const*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetClientColorDesc");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d5fc  operator()  size=44

/* $_0::vrapi_UpdateHmdInfo::{lambda(ovrMobile*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile) const */

void __thiscall $_0::vrapi_UpdateHmdInfo::{lambda(ovrMobile*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_UpdateHmdInfo");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d628  operator()  size=44

/* $_0::vrapi_PollEvent::{lambda(ovrEventHeader_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrEventHeader_)
   const */

void __thiscall $_0::vrapi_PollEvent::{lambda(ovrEventHeader_*)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!","vrapi_PollEvent");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d654  operator()  size=44

/* $_0::vrapi_SetAADTLutData::{lambda(ovrMobile*, void const*, int, void const,
   int)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, void const, int, void const, int) const */

void $_0::vrapi_SetAADTLutData::{lambda(ovrMobile*,void_const*,int,void_const,int)#1}::operator()
               (void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SetAADTLutData");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d680  operator()  size=44

/* $_0::vrapi_UpdateFoveation::{lambda(ovrMobile*, unsigned
   long)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long) const */

void $_0::vrapi_UpdateFoveation::{lambda(ovrMobile*,unsigned_long)#1}::operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_UpdateFoveation");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d6ac  operator()  size=44

/* $_0::vrapi_GetFrameMetric::{lambda(ovrMobile*, unsigned long, ovrFrameMetric_,
   ovrScalar_*)#1}::TEMPNAMEPLACEHOLDERVALUE(ovrMobile, unsigned long, ovrMobile*, ovrScalar_) const
    */

void $_0::vrapi_GetFrameMetric::{lambda(ovrMobile*,unsigned_long,ovrFrameMetric_,ovrScalar_*)#1}::
     operator()(void)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_GetFrameMetric");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d6d8  operator()  size=44

/* $_0::vrapi_SendTrexTestCommand::{lambda(char const*, char
   const)#1}::TEMPNAMEPLACEHOLDERVALUE(char const, char const) const */

void $_0::vrapi_SendTrexTestCommand::{lambda(char_const*,char_const)#1}::operator()
               (char param_1,char param_2)

{
  __android_log_print(7,"VrApiLoader","%s was called before vrapi_Initialize()!",
                      "vrapi_SendTrexTestCommand");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d704  FatalError  size=128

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
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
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
  local_80 = in_x4;
  uStack_78 = in_x5;
  local_70 = in_x6;
  uStack_68 = in_x7;
  local_60 = (undefined1 *)register0x00000008;
  __android_log_vprint(6,"NativeJava",param_1,&local_60);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010d784  GetMethodID  size=92

/* NativeJava::JavaBase::GetMethodID(_jclass*, char const*, char const*) */

void NativeJava::JavaBase::GetMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*DAT_001504f0 + 0x108))(DAT_001504f0,param_1,param_2,param_3);
  if (lVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("GetMethodID(\"%s\", \"%s\") failed to locate Method!",param_2,param_3);
}


// ==== 0010d7e0  GetStaticMethodID  size=92

/* NativeJava::JavaBase::GetStaticMethodID(_jclass*, char const*, char const*) */

void NativeJava::JavaBase::GetStaticMethodID(_jclass *param_1,char *param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*DAT_001504f0 + 0x388))(DAT_001504f0,param_1,param_2,param_3);
  if (lVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("GetStaticMethodID(\"%s\", \"%s\") failed to locate Method!",param_2,param_3);
}


// ==== 0010d83c  GetObjectClass  size=28

/* NativeJava::JavaBase::GetObjectClass(_jobject*) */

void NativeJava::JavaBase::GetObjectClass(_jobject *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010d854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_001504f0 + 0xf8))(DAT_001504f0,param_1);
  return;
}


// ==== 0010d858  NewGlobalRef  size=28

/* NativeJava::JavaBase::NewGlobalRef(_jobject*) */

void NativeJava::JavaBase::NewGlobalRef(_jobject *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010d870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_001504f0 + 0xa8))(DAT_001504f0,param_1);
  return;
}


// ==== 0010d874  DeleteGlobalRef  size=28

/* NativeJava::JavaBase::DeleteGlobalRef(_jobject*) */

void NativeJava::JavaBase::DeleteGlobalRef(_jobject *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010d88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_001504f0 + 0xb0))(DAT_001504f0,param_1);
  return;
}


// ==== 0010d890  DeleteLocalRef  size=28

/* NativeJava::JavaBase::DeleteLocalRef(_jobject*) */

void NativeJava::JavaBase::DeleteLocalRef(_jobject *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010d8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_001504f0 + 0xb8))(DAT_001504f0,param_1);
  return;
}


// ==== 0010d8ac  NewObject  size=156

/* NativeJava::JavaBase::NewObject(_jclass*, _jmethodID*, ...) */

void NativeJava::JavaBase::NewObject(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined1 *local_40;
  undefined1 **ppuStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  puStack_70 = &local_b0;
  ppuStack_78 = &local_80;
  uStack_68 = 0xffffff80ffffffd0;
  uStack_28 = 0xffffff80ffffffd0;
  local_b0 = in_x2;
  local_a8 = in_x3;
  local_a0 = in_x4;
  uStack_98 = in_x5;
  local_90 = in_x6;
  uStack_88 = in_x7;
  local_80 = (undefined1 *)register0x00000008;
  local_40 = (undefined1 *)register0x00000008;
  ppuStack_38 = ppuStack_78;
  puStack_30 = puStack_70;
  (**(code **)(*DAT_001504f0 + 0xe8))(DAT_001504f0,param_1,param_2,&local_40);
  return;
}


// ==== 0010d948  CallVoidMethod  size=156

/* NativeJava::JavaBase::CallVoidMethod(_jobject*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallVoidMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined1 *local_40;
  undefined1 **ppuStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  puStack_70 = &local_b0;
  ppuStack_78 = &local_80;
  uStack_68 = 0xffffff80ffffffd0;
  uStack_28 = 0xffffff80ffffffd0;
  local_b0 = in_x2;
  local_a8 = in_x3;
  local_a0 = in_x4;
  uStack_98 = in_x5;
  local_90 = in_x6;
  uStack_88 = in_x7;
  local_80 = (undefined1 *)register0x00000008;
  local_40 = (undefined1 *)register0x00000008;
  ppuStack_38 = ppuStack_78;
  puStack_30 = puStack_70;
  (**(code **)(*DAT_001504f0 + 0x1f0))(DAT_001504f0,param_1,param_2,&local_40);
  return;
}


// ==== 0010d9e4  CallObjectMethod  size=156

/* NativeJava::JavaBase::CallObjectMethod(_jobject*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallObjectMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined1 *local_40;
  undefined1 **ppuStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  puStack_70 = &local_b0;
  ppuStack_78 = &local_80;
  uStack_68 = 0xffffff80ffffffd0;
  uStack_28 = 0xffffff80ffffffd0;
  local_b0 = in_x2;
  local_a8 = in_x3;
  local_a0 = in_x4;
  uStack_98 = in_x5;
  local_90 = in_x6;
  uStack_88 = in_x7;
  local_80 = (undefined1 *)register0x00000008;
  local_40 = (undefined1 *)register0x00000008;
  ppuStack_38 = ppuStack_78;
  puStack_30 = puStack_70;
  (**(code **)(*DAT_001504f0 + 0x118))(DAT_001504f0,param_1,param_2,&local_40);
  return;
}


// ==== 0010da80  CallStaticVoidMethod  size=156

/* NativeJava::JavaBase::CallStaticVoidMethod(_jclass*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallStaticVoidMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined1 *local_40;
  undefined1 **ppuStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  puStack_70 = &local_b0;
  ppuStack_78 = &local_80;
  uStack_68 = 0xffffff80ffffffd0;
  uStack_28 = 0xffffff80ffffffd0;
  local_b0 = in_x2;
  local_a8 = in_x3;
  local_a0 = in_x4;
  uStack_98 = in_x5;
  local_90 = in_x6;
  uStack_88 = in_x7;
  local_80 = (undefined1 *)register0x00000008;
  local_40 = (undefined1 *)register0x00000008;
  ppuStack_38 = ppuStack_78;
  puStack_30 = puStack_70;
  (**(code **)(*DAT_001504f0 + 0x470))(DAT_001504f0,param_1,param_2,&local_40);
  return;
}


// ==== 0010db1c  CallStaticObjectMethod  size=156

/* NativeJava::JavaBase::CallStaticObjectMethod(_jclass*, _jmethodID*, ...) */

void NativeJava::JavaBase::CallStaticObjectMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined1 *local_40;
  undefined1 **ppuStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  puStack_70 = &local_b0;
  ppuStack_78 = &local_80;
  uStack_68 = 0xffffff80ffffffd0;
  uStack_28 = 0xffffff80ffffffd0;
  local_b0 = in_x2;
  local_a8 = in_x3;
  local_a0 = in_x4;
  uStack_98 = in_x5;
  local_90 = in_x6;
  uStack_88 = in_x7;
  local_80 = (undefined1 *)register0x00000008;
  local_40 = (undefined1 *)register0x00000008;
  ppuStack_38 = ppuStack_78;
  puStack_30 = puStack_70;
  (**(code **)(*DAT_001504f0 + 0x398))(DAT_001504f0,param_1,param_2,&local_40);
  return;
}


// ==== 0010dbb8  ScopedEnv  size=68

/* NativeJava::ScopedEnv::ScopedEnv(_JNIEnv*) */

void __thiscall NativeJava::ScopedEnv::ScopedEnv(ScopedEnv *this,_JNIEnv *param_1)

{
  if (param_1 == (_JNIEnv *)0x0) {
                    /* WARNING: Subroutine does not return */
    FatalError("JavaBase::InitJni() called with null JNIEnv!");
  }
  if ((DAT_001504f0 != (_JNIEnv *)0x0) && (DAT_001504f0 != param_1)) {
                    /* WARNING: Subroutine does not return */
    FatalError("JavaBase::InitJni() called twice with a different JNIEnv!");
  }
  DAT_001504f0 = param_1;
  return;
}


// ==== 0010dbfc  ~ScopedEnv  size=12

/* NativeJava::ScopedEnv::~ScopedEnv() */

void __thiscall NativeJava::ScopedEnv::~ScopedEnv(ScopedEnv *this)

{
  DAT_001504f0 = 0;
  return;
}


// ==== 0010dc08  ScopedFrame  size=20

/* NativeJava::ScopedFrame::ScopedFrame(int) */

void __thiscall NativeJava::ScopedFrame::ScopedFrame(ScopedFrame *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010dc18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_001504f0 + 0x98))(DAT_001504f0,param_1);
  return;
}


// ==== 0010dc1c  ~ScopedFrame  size=116

/* NativeJava::ScopedFrame::~ScopedFrame() */

void __thiscall NativeJava::ScopedFrame::~ScopedFrame(ScopedFrame *this)

{
  char cVar1;
  
                    /* try { // try from 0010dc38 to 0010dc83 has its CatchHandler @ 0010dc90 */
  cVar1 = (**(code **)(*DAT_001504f0 + 0x720))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_001504f0 + 0x80))();
    (**(code **)(*DAT_001504f0 + 0x88))();
                    /* WARNING: Subroutine does not return */
    FatalError("ScopedFrame: Uncaught exception");
  }
  (**(code **)(*DAT_001504f0 + 0xa0))(DAT_001504f0,0);
  return;
}


// ==== 0010dc94  HandleExceptions  size=104

/* NativeJava::ScopedFrame::HandleExceptions() */

undefined8 NativeJava::ScopedFrame::HandleExceptions(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_001504f0 + 0x720))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_001504f0 + 0x80))();
    (**(code **)(*DAT_001504f0 + 0x88))();
    return 1;
  }
  return 0;
}


// ==== 0010dcfc  LocalClassRef  size=8

/* NativeJava::LocalClassRef::LocalClassRef(_jclass*) */

void __thiscall NativeJava::LocalClassRef::LocalClassRef(LocalClassRef *this,_jclass *param_1)

{
  *(_jclass **)this = param_1;
  return;
}


// ==== 0010dd04  LocalClassRef  size=80

/* NativeJava::LocalClassRef::LocalClassRef(char const*) */

void __thiscall NativeJava::LocalClassRef::LocalClassRef(LocalClassRef *this,char *param_1)

{
  long lVar1;
  
  *(undefined8 *)this = 0;
  lVar1 = (**(code **)(*DAT_001504f0 + 0x30))();
  if (lVar1 != 0) {
    *(long *)this = lVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FatalError("FindClass(\"%s\") failed to locate Class!",param_1);
}


// ==== 0010dd54  ~LocalClassRef  size=44

/* NativeJava::LocalClassRef::~LocalClassRef() */

void __thiscall NativeJava::LocalClassRef::~LocalClassRef(LocalClassRef *this)

{
  if (*(long *)this != 0) {
                    /* try { // try from 0010dd74 to 0010dd77 has its CatchHandler @ 0010dd80 */
    (**(code **)(*DAT_001504f0 + 0xb8))();
  }
  return;
}


// ==== 0010dd84  operator.cast.to._jclass*  size=8

/* NativeJava::LocalClassRef::operator _jclass*() const */

_jclass * __thiscall NativeJava::LocalClassRef::operator_cast_to__jclass_(LocalClassRef *this)

{
  return *(_jclass **)this;
}


// ==== 0010dd8c  operator.cast.to._jobject*  size=8

/* NativeJava::LocalClassRef::operator _jobject*() const */

_jobject * __thiscall NativeJava::LocalClassRef::operator_cast_to__jobject_(LocalClassRef *this)

{
  return *(_jobject **)this;
}


// ==== 0010dd94  CheckObjectClass  size=52

/* NativeJava::LocalClassRef::CheckObjectClass(_jobject*) */

bool __thiscall NativeJava::LocalClassRef::CheckObjectClass(LocalClassRef *this,_jobject *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_001504f0 + 0x100))(DAT_001504f0,param_1,*(undefined8 *)this);
  return cVar1 != '\0';
}


// ==== 0010ddc8  operator.cast.to._jobject*  size=8

/* NativeJava::ObjectRefBase::operator _jobject*() const */

_jobject * __thiscall NativeJava::ObjectRefBase::operator_cast_to__jobject_(ObjectRefBase *this)

{
  return *(_jobject **)this;
}


// ==== 0010ddd0  ObjectRefBase  size=8

/* NativeJava::ObjectRefBase::ObjectRefBase() */

void __thiscall NativeJava::ObjectRefBase::ObjectRefBase(ObjectRefBase *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 0010ddd8  String  size=104

/* NativeJava::String::String(char const*) */

void __thiscall NativeJava::String::String(String *this,char *param_1)

{
  long local_28;
  
  local_28 = (**(code **)(*DAT_001504f0 + 0x538))(DAT_001504f0);
                    /* try { // try from 0010de08 to 0010de13 has its CatchHandler @ 0010de54 */
  Object<NativeJava::String>::Object((Object<NativeJava::String> *)this,(LocalObjectRef *)&local_28)
  ;
  if (local_28 != 0) {
                    /* try { // try from 0010de28 to 0010de2b has its CatchHandler @ 0010de40 */
    (**(code **)(*DAT_001504f0 + 0xb8))();
  }
  return;
}


// ==== 0010de80  Object  size=168

/* NativeJava::Object<NativeJava::String>::Object(NativeJava::LocalObjectRef<NativeJava::String>
   const&) */

void __thiscall
NativeJava::Object<NativeJava::String>::Object
          (Object<NativeJava::String> *this,LocalObjectRef *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)param_1;
  *(undefined8 *)this = 0;
  if (lVar2 != 0) {
                    /* try { // try from 0010deb0 to 0010deb7 has its CatchHandler @ 0010df90 */
    lVar2 = (**(code **)(*DAT_001504f0 + 0xa8))();
    *(long *)this = lVar2;
    *(undefined8 *)(this + 8) = 0;
    if (lVar2 != 0) {
                    /* try { // try from 0010decc to 0010decf has its CatchHandler @ 0010df54 */
      lVar2 = (**(code **)(*DAT_001504f0 + 0xf8))();
                    /* try { // try from 0010dee0 to 0010dee7 has its CatchHandler @ 0010df2c */
      uVar1 = (**(code **)(*DAT_001504f0 + 0xa8))(DAT_001504f0,lVar2);
      *(undefined8 *)(this + 8) = uVar1;
      if (lVar2 != 0) {
                    /* try { // try from 0010defc to 0010df03 has its CatchHandler @ 0010df28 */
        (**(code **)(*DAT_001504f0 + 0xb8))(DAT_001504f0,lVar2);
      }
    }
    return;
  }
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 0010dfb4  ~ObjectRefBase  size=36

/* NativeJava::ObjectRefBase::~ObjectRefBase() */

void __thiscall NativeJava::ObjectRefBase::~ObjectRefBase(ObjectRefBase *this)

{
  if (*(long *)this != 0) {
                    /* try { // try from 0010dfc4 to 0010dfcf has its CatchHandler @ 0010dfd8 */
                    /* WARNING: Subroutine does not return */
    FatalError("ObjectRef did clean itself up properly!");
  }
  return;
}


// ==== 0010dfdc  __getExceptionClass  size=8

/* __cxxabiv1::__getExceptionClass(_Unwind_Exception const*) */

undefined8 __cxxabiv1::__getExceptionClass(_Unwind_Exception *param_1)

{
  return *(undefined8 *)param_1;
}


// ==== 0010dfe4  __isOurExceptionClass  size=32

/* __cxxabiv1::__isOurExceptionClass(_Unwind_Exception const*) */

bool __cxxabiv1::__isOurExceptionClass(_Unwind_Exception *param_1)

{
  return *(ulong *)param_1 >> 8 == 0x434c4e47432b2b;
}


// ==== 0010e004  __cxa_allocate_exception  size=72

long __cxa_allocate_exception(long param_1)

{
  void *__s;
  ulong __n;
  
  __n = param_1 + 0x8fU & 0xfffffffffffffff0;
                    /* try { // try from 0010e018 to 0010e01f has its CatchHandler @ 0010e04c */
  __s = (void *)__cxxabiv1::__aligned_malloc_with_fallback(__n);
  if (__s != (void *)0x0) {
    memset(__s,0,__n);
    return (long)__s + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010e050  __cxa_throw  size=124

void __cxa_throw(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long *plVar6;
  
  lVar4 = __cxa_get_globals();
  uVar5 = std::get_unexpected();
  *(undefined8 *)(param_1 + -0x68) = uVar5;
  uVar5 = std::get_terminate();
  *(undefined8 *)(param_1 + -0x80) = 1;
  *(undefined8 *)(param_1 + -0x60) = uVar5;
  *(undefined8 *)(param_1 + -0x78) = param_2;
  *(undefined8 *)(param_1 + -0x70) = param_3;
  *(undefined8 *)(param_1 + -0x20) = 0x434c4e47432b2b00;
  *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  *(code **)(param_1 + -0x18) = __cxxabiv1::exception_cleanup_func;
  _Unwind_RaiseException();
  iVar3 = __cxxabiv1::failed_throw((__cxa_exception *)(param_1 + -0x80));
  if (iVar3 == 1) {
    plVar6 = (long *)(extraout_x1 + -0x60);
    do {
      lVar4 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 + -1 == 0) {
      if (*(code **)(extraout_x1 + -0x50) != (code *)0x0) {
        (**(code **)(extraout_x1 + -0x50))(extraout_x1 + 0x20);
      }
      __cxxabiv1::__aligned_free_with_fallback(plVar6);
    }
    return;
  }
  std::__terminate(*(_func_void **)(extraout_x1 + -0x40));
                    /* WARNING: Subroutine does not return */
  __cxa_call_unexpected();
}


// ==== 0010e0cc  exception_cleanup_func  size=92

/* __cxxabiv1::exception_cleanup_func(_Unwind_Reason_Code, _Unwind_Exception*) */

void __cxxabiv1::exception_cleanup_func(int param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  
  if (param_1 == 1) {
    plVar4 = (long *)(param_2 + -0x60);
    do {
      lVar3 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar3 + -1 == 0) {
      if (*(code **)(param_2 + -0x50) != (code *)0x0) {
                    /* try { // try from 0010e104 to 0010e107 has its CatchHandler @ 0010e124 */
        (**(code **)(param_2 + -0x50))(param_2 + 0x20);
      }
                    /* try { // try from 0010e108 to 0010e10f has its CatchHandler @ 0010e128 */
      __aligned_free_with_fallback(plVar4);
    }
    return;
  }
  std::__terminate(*(_func_void **)(param_2 + -0x40));
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0010e104 with catch @ 0010e124 */
  __cxa_call_unexpected();
}


// ==== 0010e12c  failed_throw  size=32

/* __cxxabiv1::failed_throw(__cxxabiv1::__cxa_exception*) */

ulong * __cxxabiv1::failed_throw(__cxa_exception *param_1)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  long *plVar4;
  ulong *puVar5;
  ulong uVar6;
  
  __cxa_begin_catch(param_1 + 0x60);
  puVar3 = (ulong *)std::__terminate(*(_func_void **)(param_1 + 0x20));
  uVar6 = *puVar3;
  plVar4 = (long *)__cxa_get_globals();
  puVar5 = puVar3 + -0xc;
  if (uVar6 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)puVar3[-6];
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(puVar3 + -6) = iVar1 + 1;
    if ((ulong *)*plVar4 != puVar5) {
      puVar3[-7] = (ulong)*plVar4;
      *plVar4 = (long)puVar5;
    }
    *(int *)(plVar4 + 1) = (int)plVar4[1] + -1;
    puVar3 = (ulong *)puVar3[-2];
  }
  else {
    if (*plVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *plVar4 = (long)puVar5;
    puVar3 = puVar3 + 4;
  }
  return puVar3;
}


// ==== 0010e14c  __cxa_begin_catch  size=144

ulong * __cxa_begin_catch(ulong *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
                    /* try { // try from 0010e160 to 0010e163 has its CatchHandler @ 0010e1dc */
  plVar3 = (long *)__cxa_get_globals();
  puVar4 = param_1 + -0xc;
  if (uVar5 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)param_1[-6];
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + -6) = iVar1 + 1;
    if ((ulong *)*plVar3 != puVar4) {
      param_1[-7] = (ulong)*plVar3;
      *plVar3 = (long)puVar4;
    }
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    param_1 = (ulong *)param_1[-2];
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


// ==== 0010e1e0  __cxa_end_catch  size=212

void __cxa_end_catch(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  plVar4 = (long *)__cxa_get_globals_fast();
  plVar6 = (long *)*plVar4;
  if (plVar6 != (long *)0x0) {
    if ((ulong)plVar6[0xc] >> 8 == 0x434c4e47432b2b) {
      iVar1 = (int)plVar6[6];
      if (iVar1 < 0) {
        *(int *)(plVar6 + 6) = iVar1 + 1;
        if (iVar1 + 1 == 0) {
          *plVar4 = plVar6[5];
        }
      }
      else {
        *(int *)(plVar6 + 6) = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          *plVar4 = plVar6[5];
          plVar4 = plVar6;
          if ((char)plVar6[0xc] == '\x01') {
            plVar4 = (long *)(*plVar6 + -0x80);
            __cxxabiv1::__aligned_free_with_fallback(plVar6);
          }
          do {
            lVar5 = *plVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar3) {
              *plVar4 = lVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar5 + -1 == 0) {
            if ((code *)plVar4[2] != (code *)0x0) {
                    /* try { // try from 0010e278 to 0010e27b has its CatchHandler @ 0010e2b4 */
              (*(code *)plVar4[2])(plVar4 + 0x10);
            }
                    /* try { // try from 0010e27c to 0010e283 has its CatchHandler @ 0010e2b8 */
            __cxxabiv1::__aligned_free_with_fallback(plVar4);
          }
        }
      }
    }
    else {
      _Unwind_DeleteException();
      *plVar4 = 0;
    }
  }
  return;
}


// ==== 0010e2bc  __cxa_rethrow  size=224

void __cxa_rethrow(void)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long extraout_x8;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  
  plVar3 = (long *)__cxa_get_globals();
  lVar7 = *plVar3;
  if (lVar7 != 0) {
    puVar6 = (ulong *)(lVar7 + 0x60);
    uVar4 = *puVar6;
    if ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      *(int *)(lVar7 + 0x30) = -*(int *)(lVar7 + 0x30);
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
    }
    else {
      *plVar3 = 0;
    }
    _Unwind_RaiseException(puVar6);
    uVar8 = *puVar6;
                    /* try { // try from 0010e32c to 0010e32f has its CatchHandler @ 0010e39c */
    plVar3 = (long *)__cxa_get_globals();
    lVar5 = lVar7;
    if ((uVar8 & 0xffffffffffffff00) != 0x434c4e47432b2b00) goto LAB_0010e384;
    iVar2 = *(int *)(lVar7 + 0x30);
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(lVar7 + 0x30) = iVar1 + 1;
    if (*plVar3 != lVar7) {
      *(long *)(lVar7 + 0x28) = *plVar3;
      *plVar3 = lVar7;
    }
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    while ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      plVar3 = (long *)std::__terminate(*(_func_void **)(lVar7 + 0x20));
      lVar5 = extraout_x8;
LAB_0010e384:
      if (*plVar3 != 0) break;
      *plVar3 = lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010e3a0  __cxa_get_globals  size=144

void * __cxa_get_globals(void)

{
  int iVar1;
  void *__pointer;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_001504fc,__cxxabiv1::(anonymous_namespace)::construct_
                      );
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("execute once failure in __cxa_get_globals_fast()");
  }
  __pointer = pthread_getspecific(DAT_001504f8);
  if (__pointer == (void *)0x0) {
    __pointer = (void *)__cxxabiv1::__calloc_with_fallback(1,0x10);
    if (__pointer == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort_message("cannot allocate __cxa_eh_globals");
    }
    iVar1 = pthread_setspecific(DAT_001504f8,__pointer);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort_message("std::__libcpp_tls_set failure in __cxa_get_globals()");
    }
  }
  return __pointer;
}


// ==== 0010e430  __cxa_get_globals_fast  size=60

void __cxa_get_globals_fast(void)

{
  int iVar1;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_001504fc,__cxxabiv1::(anonymous_namespace)::construct_
                      );
  if (iVar1 == 0) {
    pthread_getspecific(DAT_001504f8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("execute once failure in __cxa_get_globals_fast()");
}


// ==== 0010e46c  construct_  size=52

/* __cxxabiv1::(anonymous namespace)::construct_() */

void __cxxabiv1::(anonymous_namespace)::construct_(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_001504f8,destruct_);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("cannot create thread specific key for __cxa_get_globals()");
}


// ==== 0010e4a0  destruct_  size=52

/* __cxxabiv1::(anonymous namespace)::destruct_(void*) */

void __cxxabiv1::(anonymous_namespace)::destruct_(void *param_1)

{
  int iVar1;
  
  __free_with_fallback(param_1);
  iVar1 = pthread_setspecific(DAT_001504f8,(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort_message("cannot zero out thread value for __cxa_get_globals()");
}


// ==== 0010e4d4  __cxa_guard_acquire  size=188

undefined4 __cxa_guard_acquire(ulong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_acquire failed to acquire mutex");
  }
  if ((char)*param_1 == '\0') {
    while ((*param_1 & 0xff00) != 0) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)&DAT_00150528,(pthread_mutex_t *)&DAT_00150500);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        abort_message("__cxa_guard_acquire condition variable wait failed");
      }
    }
    if ((*param_1 & 0xff) == 0) {
      *param_1 = 0x100;
      uVar2 = 1;
      goto LAB_0010e544;
    }
  }
  uVar2 = 0;
LAB_0010e544:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_acquire failed to release mutex");
  }
  return uVar2;
}


// ==== 0010e590  __cxa_guard_release  size=120

void __cxa_guard_release(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_release failed to acquire mutex");
  }
  *param_1 = 1;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 == 0) {
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00150528);
    if (iVar1 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_release failed to broadcast condition variable");
  }
                    /* WARNING: Subroutine does not return */
  abort_message("__cxa_guard_release failed to release mutex");
}


// ==== 0010e608  __cxa_guard_abort  size=116

void __cxa_guard_abort(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_abort failed to acquire mutex");
  }
  *param_1 = 0;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150500);
  if (iVar1 == 0) {
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00150528);
    if (iVar1 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    abort_message("__cxa_guard_abort failed to broadcast condition variable");
  }
                    /* WARNING: Subroutine does not return */
  abort_message("__cxa_guard_abort failed to release mutex");
}


// ==== 0010e67c  get_unexpected  size=16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_unexpected() */

undefined8 std::get_unexpected(void)

{
  return *(undefined8 *)PTR_PTR_0014fe70;
}


// ==== 0010e68c  terminate  size=60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 0010e690 to 0010e693 has its CatchHandler @ 0010e6c8 */
  plVar1 = (long *)__cxa_get_globals_fast();
                    /* try { // try from 0010e6a4 to 0010e6a7 has its CatchHandler @ 0010e6c4 */
  if (((plVar1 != (long *)0x0) && (lVar3 = *plVar1, lVar3 != 0)) &&
     (uVar2 = __cxxabiv1::__isOurExceptionClass((_Unwind_Exception *)(lVar3 + 0x60)),
     (uVar2 & 1) != 0)) {
    __terminate(*(_func_void **)(lVar3 + 0x20));
  }
  __terminate(*(_func_void **)PTR_PTR_0014fe78);
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010e6a4 with catch @ 0010e6c4
                        */
  __clang_call_terminate();
}


// ==== 0010e6cc  __unexpected  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__unexpected(void (*)()) */

void std::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort_message("unexpected_handler unexpectedly returned");
}


// ==== 0010e6e4  get_terminate  size=16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_terminate() */

undefined8 std::get_terminate(void)

{
  return *(undefined8 *)PTR_PTR_0014fe78;
}


// ==== 0010e6f4  __terminate  size=28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__terminate(void (*)()) */

void std::__terminate(_func_void *param_1)

{
                    /* try { // try from 0010e700 to 0010e70f has its CatchHandler @ 0010e710 */
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort_message("terminate_handler unexpectedly returned");
}


// ==== 0010e734  __gxx_personality_v0  size=456

void __gxx_personality_v0
               (int param_1,ulong param_2,ulong param_3,_Unwind_Exception *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar3 = 3;
  if (((param_1 == 1) && (param_4 != (_Unwind_Exception *)0x0)) && (param_5 != 0)) {
    param_3 = param_3 & 0xffffffffffffff00;
    if ((param_2 & 1) == 0) {
      if (((uint)param_2 >> 1 & 1) == 0) {
        iVar3 = 3;
      }
      else {
        if (((uint)param_2 >> 2 & 1) == 0) {
          __cxxabiv1::scan_eh_tab(&local_78,param_2,param_3 == 0x434c4e47432b2b00,param_4,param_5);
          iVar3 = local_50;
          if (local_50 != 6) goto LAB_0010e8c4;
          _Unwind_SetGR(param_5,0,param_4);
          _Unwind_SetGR(param_5,1,local_78);
          uVar4 = local_60;
        }
        else {
          if (param_3 == 0x434c4e47432b2b00) {
            local_78 = (long)*(int *)(param_4 + -0x2c);
            uStack_68 = *(undefined8 *)(param_4 + -0x20);
            local_70 = *(undefined8 *)(param_4 + -0x28);
            uStack_58 = *(undefined8 *)(param_4 + -0x10);
            local_60 = *(undefined8 *)(param_4 + -0x18);
          }
          else {
            __cxxabiv1::scan_eh_tab(&local_78,param_2,0,param_4,param_5);
            if (local_50 != 6) {
                    /* WARNING: Subroutine does not return */
              __cxxabiv1::call_terminate(false,param_4);
            }
          }
          uVar4 = local_60;
          lVar2 = local_78;
          _Unwind_SetGR(param_5,0,param_4);
          _Unwind_SetGR(param_5,1,lVar2);
        }
        _Unwind_SetIP(param_5,uVar4);
        iVar3 = 7;
      }
    }
    else {
      __cxxabiv1::scan_eh_tab(&local_78,param_2,param_3 == 0x434c4e47432b2b00,param_4,param_5);
      iVar3 = local_50;
      if ((local_50 == 6) && (param_3 == 0x434c4e47432b2b00)) {
        iVar3 = 6;
        *(int *)(param_4 + -0x2c) = (int)local_78;
        *(undefined8 *)(param_4 + -0x20) = uStack_68;
        *(undefined8 *)(param_4 + -0x28) = local_70;
        *(undefined8 *)(param_4 + -0x10) = uStack_58;
        *(undefined8 *)(param_4 + -0x18) = local_60;
      }
    }
  }
LAB_0010e8c4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


// ==== 0010e8fc  scan_eh_tab  size=1544

/* __cxxabiv1::scan_eh_tab(__cxxabiv1::(anonymous namespace)::scan_results&, _Unwind_Action, bool,
   _Unwind_Exception*, _Unwind_Context*) */

void __cxxabiv1::scan_eh_tab
               (ulong *param_1,uint param_2,byte param_3,_Unwind_Exception *param_4,
               undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  _Unwind_Exception _Var5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  ulong uVar17;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  _Unwind_Exception *p_Var21;
  _Unwind_Exception *p_Var23;
  _Unwind_Exception *p_Var24;
  _Unwind_Exception *local_a8;
  byte *local_80;
  byte *local_78;
  _Unwind_Exception *local_70;
  long local_68;
  _Unwind_Exception *p_Var22;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) goto LAB_0010e95c;
    if ((~param_2 & 0xc) != 0) goto LAB_0010e9a8;
    uVar16 = 2;
  }
  else if ((param_2 & 0xe) == 0) {
LAB_0010e9a8:
    pbVar9 = (byte *)_Unwind_GetLanguageSpecificData(param_5);
    local_78 = pbVar9;
    if (pbVar9 != (byte *)0x0) {
      param_1[2] = (ulong)pbVar9;
      lVar10 = _Unwind_GetIP(param_5);
      uVar11 = _Unwind_GetRegionStart(param_5);
      local_78 = pbVar9 + 1;
      uVar12 = readEncodedPointer(&local_78,*pbVar9);
      uVar1 = uVar11;
      if (uVar12 != 0) {
        uVar1 = uVar12;
      }
      pbVar9 = local_78 + 1;
      bVar6 = *local_78;
      if ((ulong)bVar6 == 0xff) {
        p_Var24 = (_Unwind_Exception *)0x0;
      }
      else {
        uVar12 = 0;
        uVar18 = 0;
        pbVar20 = pbVar9;
        do {
          pbVar9 = pbVar20 + 1;
          bVar3 = *pbVar20;
          uVar18 = ((ulong)bVar3 & 0x7f) << (uVar12 & 0x3f) | uVar18;
          uVar12 = uVar12 + 7;
          pbVar20 = pbVar9;
        } while ((char)bVar3 < '\0');
        p_Var24 = (_Unwind_Exception *)(pbVar9 + uVar18);
      }
      bVar3 = *pbVar9;
      uVar12 = 0;
      uVar18 = 0;
      uVar11 = lVar10 + ~uVar11;
      pbVar9 = pbVar9 + 1;
      do {
        pbVar20 = pbVar9 + 1;
        bVar4 = *pbVar9;
        uVar18 = ((ulong)bVar4 & 0x7f) << (uVar12 & 0x3f) | uVar18;
        uVar12 = uVar12 + 7;
        pbVar9 = pbVar20;
      } while ((char)bVar4 < '\0');
      local_80 = pbVar20;
      local_78 = pbVar20;
      do {
        if (pbVar20 + (uVar18 & 0xffffffff) <= local_80) break;
        uVar13 = readEncodedPointer(&local_80,bVar3);
        lVar10 = readEncodedPointer(&local_80,bVar3);
        lVar14 = readEncodedPointer(&local_80,bVar3);
        uVar12 = 0;
        uVar17 = 0;
        pbVar9 = local_80;
        do {
          local_80 = pbVar9 + 1;
          bVar4 = *pbVar9;
          uVar17 = ((ulong)bVar4 & 0x7f) << (uVar12 & 0x3f) | uVar17;
          uVar12 = uVar12 + 7;
          pbVar9 = local_80;
        } while ((char)bVar4 < '\0');
        if ((uVar13 <= uVar11) && (uVar11 < lVar10 + uVar13)) {
          if (lVar14 == 0) goto LAB_0010eddc;
          uVar1 = lVar14 + uVar1;
          if (uVar17 != 0) {
            uVar11 = (ulong)bVar6 & 0xf;
            local_a8 = param_4 + 0x20;
            bVar8 = (param_2 & 5) != 0;
            pbVar20 = pbVar20 + uVar17 + (uVar18 & 0xffffffff) + -1;
            uVar2 = 0x1c1dU >> uVar11 & 1;
            goto LAB_0010eb8c;
          }
          if ((param_2 & 6) != 2) goto LAB_0010ee0c;
          *param_1 = 0;
          param_1[3] = uVar1;
          uVar16 = 6;
          goto LAB_0010e960;
        }
      } while (uVar13 <= uVar11);
LAB_0010eb10:
                    /* WARNING: Subroutine does not return */
      call_terminate((bool)(param_3 & 1),param_4);
    }
LAB_0010ee0c:
    uVar16 = 8;
  }
  else {
LAB_0010e95c:
    uVar16 = 3;
  }
LAB_0010e960:
  *(undefined4 *)(param_1 + 5) = uVar16;
LAB_0010e964:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0010eb8c:
  uVar12 = 0;
  uVar18 = 0;
  pbVar9 = pbVar20;
  do {
    pbVar19 = pbVar9 + 1;
    bVar3 = *pbVar9;
    uVar18 = ((ulong)bVar3 & 0x7f) << (uVar12 & 0x3f) | uVar18;
    uVar12 = uVar12 + 7;
    pbVar9 = pbVar19;
  } while ((char)bVar3 < '\0');
  uVar13 = -1L << (uVar12 & 0x3f);
  if (((uint)(uVar12 < 0x40) & (bVar3 & 0x40) >> 6) == 0) {
    uVar13 = 0;
  }
  uVar18 = uVar18 | uVar13;
  if ((long)uVar18 < 1) {
    if ((long)uVar18 < 0) {
      if ((param_3 & 1) == 0) {
        if (bVar8) goto LAB_0010ee14;
        if ((param_2 >> 3 & 1) == 0) goto LAB_0010eef8;
      }
      else {
        lVar10 = __getExceptionClass(param_4);
        p_Var23 = local_a8;
        if (lVar10 == 0x434c4e47432b2b01) {
          p_Var23 = *(_Unwind_Exception **)(param_4 + -0x60);
        }
        if ((p_Var23 == (_Unwind_Exception *)0x0) ||
           (lVar10 = *(long *)(param_4 + -0x58), lVar10 == 0)) goto LAB_0010eeec;
        if (p_Var24 == (_Unwind_Exception *)0x0) {
LAB_0010eef8:
                    /* WARNING: Subroutine does not return */
          call_terminate(false,param_4);
        }
        uVar12 = 0;
        uVar13 = 0;
        p_Var22 = p_Var24 + ~uVar18;
        do {
          do {
            p_Var21 = p_Var22 + 1;
            _Var5 = *p_Var22;
            uVar13 = ((ulong)(byte)_Var5 & 0x7f) << (uVar12 & 0x3f) | uVar13;
            uVar12 = uVar12 + 7;
            p_Var22 = p_Var21;
          } while ((char)_Var5 < '\0');
          if (uVar13 == 0) {
            if ((param_2 & 1) == 0) goto LAB_0010ed8c;
            *param_1 = uVar18;
            param_1[1] = (ulong)pbVar20;
            param_1[3] = uVar1;
            param_1[4] = (ulong)p_Var23;
            uVar16 = 6;
            goto LAB_0010ede0;
          }
          local_70 = p_Var24;
          if ((0xc < (uint)uVar11) || (uVar2 == 0)) goto LAB_0010eedc;
          local_70 = p_Var24 + -(uVar13 << (*(ulong *)(&DAT_00128cd8 + uVar11 * 8) & 0x3f));
          plVar15 = (long *)readEncodedPointer((uchar **)&local_70,bVar6);
          local_70 = p_Var23;
          uVar17 = (**(code **)(*plVar15 + 0x20))(plVar15,lVar10,&local_70);
          uVar12 = 0;
          uVar13 = 0;
        } while ((uVar17 & 1) == 0);
      }
    }
    else if ((param_2 & 6) == 2) {
      *param_1 = uVar18;
      param_1[1] = (ulong)pbVar20;
      param_1[3] = uVar1;
      lVar10 = __getExceptionClass(param_4);
      if (lVar10 == 0x434c4e47432b2b01) {
        local_a8 = *(_Unwind_Exception **)(param_4 + -0x60);
      }
      param_1[4] = (ulong)local_a8;
      uVar16 = 6;
      goto LAB_0010e960;
    }
  }
  else {
    local_70 = p_Var24;
    if (((p_Var24 == (_Unwind_Exception *)0x0) || (0xc < (uint)uVar11)) || (uVar2 == 0))
    goto LAB_0010eb10;
    local_70 = p_Var24 + -(uVar18 << (*(ulong *)(&DAT_00128cd8 + uVar11 * 8) & 0x3f));
    plVar15 = (long *)readEncodedPointer((uchar **)&local_70,bVar6);
    if (plVar15 == (long *)0x0) {
      if (bVar8) {
LAB_0010ee14:
        *param_1 = uVar18;
        param_1[1] = (ulong)pbVar20;
        param_1[3] = uVar1;
        lVar10 = __getExceptionClass(param_4);
        if (lVar10 == 0x434c4e47432b2b01) {
          local_a8 = *(_Unwind_Exception **)(param_4 + -0x60);
        }
        param_1[4] = (ulong)local_a8;
        uVar16 = 6;
        goto LAB_0010ede0;
      }
      if ((param_2 >> 3 & 1) == 0) goto LAB_0010eb10;
    }
    else if ((param_3 & 1) != 0) {
      lVar10 = __getExceptionClass(param_4);
      local_70 = local_a8;
      if (lVar10 == 0x434c4e47432b2b01) {
        local_70 = *(_Unwind_Exception **)(param_4 + -0x60);
      }
      if ((local_70 == (_Unwind_Exception *)0x0) || (*(long *)(param_4 + -0x58) == 0)) {
LAB_0010eeec:
                    /* WARNING: Subroutine does not return */
        call_terminate(true,param_4);
      }
      uVar12 = (**(code **)(*plVar15 + 0x20))(plVar15,*(long *)(param_4 + -0x58),&local_70);
      if ((uVar12 & 1) != 0) {
        if ((param_2 & 1) != 0) {
          *param_1 = uVar18;
          param_1[1] = (ulong)pbVar20;
          param_1[3] = uVar1;
          *(undefined4 *)(param_1 + 5) = 6;
          param_1[4] = (ulong)local_70;
          goto LAB_0010e964;
        }
LAB_0010ed8c:
        if ((param_2 >> 3 & 1) == 0) {
LAB_0010eedc:
                    /* WARNING: Subroutine does not return */
          call_terminate(true,param_4);
        }
      }
    }
  }
  lVar10 = 0;
  uVar12 = 0;
  uVar18 = 0;
  do {
    bVar3 = pbVar19[lVar10];
    lVar10 = lVar10 + 1;
    uVar18 = ((ulong)bVar3 & 0x7f) << (uVar12 & 0x3f) | uVar18;
    uVar12 = uVar12 + 7;
  } while ((char)bVar3 < '\0');
  uVar13 = -1L << (uVar12 & 0x3f);
  if (((uint)(uVar12 < 0x40) & (bVar3 & 0x40) >> 6) == 0) {
    uVar13 = 0;
  }
  if ((uVar18 | uVar13) == 0) goto LAB_0010eddc;
  pbVar20 = pbVar19 + (uVar18 | uVar13);
  goto LAB_0010eb8c;
LAB_0010eddc:
  uVar16 = 8;
LAB_0010ede0:
  *(undefined4 *)(param_1 + 5) = uVar16;
  goto LAB_0010e964;
}


// ==== 0010ef04  call_terminate  size=44

/* __cxxabiv1::call_terminate(bool, _Unwind_Exception*) */

void __cxxabiv1::call_terminate(bool param_1,_Unwind_Exception *param_2)

{
  __cxa_begin_catch(param_2);
  if (param_1) {
    std::__terminate(*(_func_void **)(param_2 + -0x40));
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010ef30  __cxa_call_unexpected  size=856

void __cxa_call_unexpected(_Unwind_Exception *param_1)

{
  _Unwind_Exception *p_Var1;
  _Unwind_Exception *p_Var2;
  byte bVar3;
  byte bVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  _func_void *p_Var8;
  _func_void *p_Var9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  _Unwind_Exception *p_Var15;
  ulong uVar16;
  byte *pbVar17;
  byte *unaff_x22;
  byte *pbVar18;
  _Unwind_Exception *p_Var19;
  long lVar20;
  ulong uVar21;
  long unaff_x27;
  ulong uVar22;
  byte *pbVar23;
  byte *local_98;
  undefined *local_78;
  byte *local_70;
  _Unwind_Exception *local_68;
  
  if (param_1 == (_Unwind_Exception *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxxabiv1::call_terminate(false,(_Unwind_Exception *)0x0);
  }
  __cxa_begin_catch();
  uVar7 = __cxxabiv1::__isOurExceptionClass(param_1);
  if ((uVar7 & 1) == 0) {
    p_Var8 = (_func_void *)std::get_terminate();
    p_Var9 = (_func_void *)std::get_unexpected();
    p_Var19 = (_Unwind_Exception *)0x0;
  }
  else {
    unaff_x22 = *(byte **)(param_1 + -0x20);
    p_Var9 = *(_func_void **)(param_1 + -0x48);
    p_Var8 = *(_func_void **)(param_1 + -0x40);
    p_Var19 = param_1 + -0x60;
    unaff_x27 = (long)(int)~*(uint *)(param_1 + -0x2c);
    local_70 = unaff_x22;
  }
                    /* try { // try from 0010efa4 to 0010efa7 has its CatchHandler @ 0010efa8 */
  std::__unexpected(p_Var9);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010efa4 with catch @ 0010efa8
                        */
  __cxa_begin_catch();
  if ((uVar7 & 1) != 0) {
    local_70 = unaff_x22 + 1;
                    /* try { // try from 0010efbc to 0010efc3 has its CatchHandler @ 0010f27c */
    __cxxabiv1::readEncodedPointer(&local_70,*unaff_x22);
    pbVar23 = local_70 + 1;
    bVar4 = *local_70;
    local_70 = pbVar23;
    if ((ulong)bVar4 == 0xff) goto LAB_0010f264;
    uVar7 = 0;
    uVar21 = 0;
    do {
      pbVar18 = pbVar23 + 1;
      bVar3 = *pbVar23;
      uVar21 = ((ulong)bVar3 & 0x7f) << (uVar7 & 0x3f) | uVar21;
      uVar7 = uVar7 + 7;
      pbVar23 = pbVar18;
    } while ((char)bVar3 < '\0');
    local_70 = pbVar18;
                    /* try { // try from 0010f008 to 0010f00f has its CatchHandler @ 0010f278 */
    puVar10 = (undefined8 *)__cxa_get_globals_fast();
    p_Var15 = (_Unwind_Exception *)*puVar10;
    if (p_Var15 == (_Unwind_Exception *)0x0) goto LAB_0010f264;
    p_Var1 = p_Var15 + 0x60;
                    /* try { // try from 0010f024 to 0010f02b has its CatchHandler @ 0010f274 */
    uVar6 = __cxxabiv1::__isOurExceptionClass(p_Var1);
    p_Var2 = (_Unwind_Exception *)(pbVar18 + uVar21);
    if ((p_Var15 != p_Var19) && (((uVar6 ^ 1) & 1) == 0)) {
      lVar20 = *(long *)(p_Var15 + 8);
                    /* try { // try from 0010f048 to 0010f04f has its CatchHandler @ 0010f270 */
      lVar11 = __cxxabiv1::__getExceptionClass(p_Var1);
      if (lVar11 == 0x434c4e47432b2b01) {
        p_Var19 = *(_Unwind_Exception **)p_Var15;
      }
      else {
        p_Var19 = p_Var15 + 0x80;
      }
      local_98 = pbVar18 + uVar21 + unaff_x27;
      uVar7 = 0;
      uVar22 = (ulong)bVar4 & 0xf;
      uVar16 = 0;
      pbVar23 = local_98;
      do {
        do {
          pbVar17 = pbVar23 + 1;
          bVar3 = *pbVar23;
          uVar16 = ((ulong)bVar3 & 0x7f) << (uVar7 & 0x3f) | uVar16;
          uVar7 = uVar7 + 7;
          pbVar23 = pbVar17;
        } while ((char)bVar3 < '\0');
        if (uVar16 == 0) goto LAB_0010f15c;
        local_68 = p_Var2;
        if ((0xc < (uint)uVar22) || ((0x1c1dU >> uVar22 & 1) == 0)) goto LAB_0010f244;
        local_68 = (_Unwind_Exception *)
                   (pbVar18 + (uVar21 - (uVar16 << (*(ulong *)(&DAT_00128cd8 + uVar22 * 8) & 0x3f)))
                   );
                    /* try { // try from 0010f0f8 to 0010f11b has its CatchHandler @ 0010f280 */
        plVar12 = (long *)__cxxabiv1::readEncodedPointer((uchar **)&local_68,bVar4);
        local_68 = p_Var19;
        uVar13 = (**(code **)(*plVar12 + 0x20))(plVar12,lVar20,&local_68);
        uVar7 = 0;
        uVar16 = 0;
      } while ((uVar13 & 1) == 0);
      *(int *)(p_Var15 + 0x30) = -*(int *)(p_Var15 + 0x30);
      *(int *)(puVar10 + 1) = *(int *)(puVar10 + 1) + 1;
                    /* try { // try from 0010f144 to 0010f157 has its CatchHandler @ 0010f270 */
      __cxa_end_catch();
      __cxa_end_catch();
      __cxa_begin_catch(p_Var1);
      __cxa_rethrow();
LAB_0010f244:
                    /* WARNING: Subroutine does not return */
      __cxxabiv1::call_terminate(true,param_1);
    }
    local_98 = pbVar18 + uVar21 + unaff_x27;
LAB_0010f15c:
    puVar5 = PTR_PTR_0014fe88;
    local_78 = PTR_DAT_0014fe80 + 0x10;
    uVar22 = (ulong)(bVar4 + 6) & 0xf;
    uVar7 = 0;
    uVar16 = 0;
    while( true ) {
      do {
        pbVar23 = local_98 + 1;
        bVar3 = *local_98;
        uVar16 = ((ulong)bVar3 & 0x7f) << (uVar7 & 0x3f) | uVar16;
        uVar7 = uVar7 + 7;
        local_98 = pbVar23;
      } while ((char)bVar3 < '\0');
      if (uVar16 == 0) break;
      local_68 = p_Var2;
      if ((10 < (uint)uVar22) || ((0x747U >> uVar22 & 1) == 0)) goto LAB_0010f244;
      local_68 = (_Unwind_Exception *)
                 (pbVar18 + (uVar21 - (uVar16 << (*(ulong *)(&DAT_00128d40 + uVar22 * 8) & 0x3f))));
                    /* try { // try from 0010f1e4 to 0010f207 has its CatchHandler @ 0010f288 */
      plVar12 = (long *)__cxxabiv1::readEncodedPointer((uchar **)&local_68,bVar4);
      local_68 = (_Unwind_Exception *)&local_78;
      uVar13 = (**(code **)(*plVar12 + 0x20))(plVar12,puVar5,&local_68);
      uVar7 = 0;
      uVar16 = 0;
      if ((uVar13 & 1) != 0) {
                    /* try { // try from 0010f214 to 0010f217 has its CatchHandler @ 0010f26c */
        __cxa_end_catch();
        plVar12 = (long *)__cxa_allocate_exception(8);
        *plVar12 = (long)(PTR_DAT_0014fe80 + 0x10);
                    /* try { // try from 0010f230 to 0010f243 has its CatchHandler @ 0010f26c */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(plVar12,PTR_PTR_0014fe88,PTR__exception_0014fe90);
      }
    }
    std::exception::~exception((exception *)&local_78);
  }
  __cxa_end_catch();
  std::__terminate(p_Var8);
LAB_0010f264:
  uVar14 = std::__terminate(p_Var8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010f214 with catch @ 0010f26c
                       catch(type#1 @ 00000000) { ... } // from try @ 0010f230 with catch @ 0010f26c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010f1e4 with catch @ 0010f288
                        */
  std::exception::~exception((exception *)&local_78);
                    /* try { // try from 0010f294 to 0010f297 has its CatchHandler @ 0010f2a0 */
  __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar14);
}


// ==== 0010f2a4  readEncodedPointer  size=340

/* WARNING: Type propagation algorithm not settling */
/* __cxxabiv1::readEncodedPointer(unsigned char const**, unsigned char) */

long * __cxxabiv1::readEncodedPointer(uchar **param_1,uchar param_2)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_2 == 0xff) {
    return (long *)0x0;
  }
  if (0xc < (param_2 & 0xf)) {
switchD_0010f2dc_caseD_5:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar7 = (uint *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar6 = puVar7 + 2;
    plVar3 = *(long **)puVar7;
    break;
  case 1:
    uVar8 = 0;
    plVar3 = (long *)0x0;
    puVar5 = puVar7;
    do {
      puVar6 = (uint *)((long)puVar5 + 1);
      uVar2 = *puVar5;
      plVar3 = (long *)(((ulong)(byte)uVar2 & 0x7f) << (uVar8 & 0x3f) | (ulong)plVar3);
      uVar8 = uVar8 + 7;
      puVar5 = puVar6;
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar6 = (uint *)((long)puVar7 + 2);
    plVar3 = (long *)(ulong)(ushort)*puVar7;
    break;
  case 3:
    puVar6 = puVar7 + 1;
    plVar3 = (long *)(ulong)*puVar7;
    break;
  default:
    goto switchD_0010f2dc_caseD_5;
  case 9:
    uVar8 = 0;
    uVar4 = 0;
    puVar5 = puVar7;
    do {
      puVar6 = (uint *)((long)puVar5 + 1);
      bVar1 = (byte)*puVar5;
      uVar4 = ((ulong)bVar1 & 0x7f) << (uVar8 & 0x3f) | uVar4;
      uVar8 = uVar8 + 7;
      puVar5 = puVar6;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (((uint)(uVar8 < 0x40) & (bVar1 & 0x40) >> 6) == 0) {
      uVar9 = 0;
    }
    plVar3 = (long *)(uVar4 | uVar9);
    break;
  case 10:
    puVar6 = (uint *)((long)puVar7 + 2);
    plVar3 = (long *)(long)(short)*puVar7;
    break;
  case 0xb:
    puVar6 = puVar7 + 1;
    plVar3 = (long *)(long)(int)*puVar7;
  }
  if ((param_2 >> 4 & 7) != 0) {
    if ((param_2 >> 4 & 7) != 1) goto switchD_0010f2dc_caseD_5;
    if (plVar3 == (long *)0x0) goto LAB_0010f344;
    plVar3 = (long *)((long)plVar3 + (long)puVar7);
  }
  if ((plVar3 != (long *)0x0) && ((char)param_2 < '\0')) {
    plVar3 = (long *)*plVar3;
  }
LAB_0010f344:
  *param_1 = (uchar *)puVar6;
  return plVar3;
}


// ==== 0010f3f8  __aligned_malloc_with_fallback  size=108

/* __cxxabiv1::__aligned_malloc_with_fallback(unsigned long) */

void __cxxabiv1::__aligned_malloc_with_fallback(ulong param_1)

{
  long lVar1;
  int iVar2;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar2 = posix_memalign(&local_30,0x10,param_1);
  if (iVar2 != 0) {
    local_30 = (void *)::(anonymous_namespace)::fallback_malloc(param_1);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_30);
  }
  return;
}


// ==== 0010f464  fallback_malloc  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (anonymous namespace)::fallback_malloc(unsigned long) */

ushort * (anonymous_namespace)::fallback_malloc(ulong param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00150558);
  if (DAT_00150580 == (ushort *)0x0) {
    DAT_00150580 = &DAT_00150590;
    _DAT_00150590 = 0x800080;
  }
  puVar5 = (ushort *)0x0;
  if ((DAT_00150580 != (ushort *)0x0) && (DAT_00150580 != (ushort *)&DAT_00150790)) {
    uVar1 = (param_1 + 3 >> 2) + 1;
    puVar5 = DAT_00150580;
    puVar4 = (ushort *)0x0;
    do {
      puVar3 = puVar5;
      uVar2 = puVar3[1];
      if (uVar1 < uVar2) {
        uVar2 = uVar2 - (ushort)uVar1;
        puVar3[1] = uVar2;
        puVar3 = puVar3 + (ulong)uVar2 * 2;
        *puVar3 = 0;
        puVar3[1] = (ushort)uVar1;
        puVar5 = puVar3 + 2;
        goto LAB_0010f53c;
      }
      if (uVar1 == uVar2) {
        if (puVar4 == (ushort *)0x0) {
          DAT_00150580 = &DAT_00150590 + (ulong)*puVar3 * 2;
        }
        else {
          *puVar4 = *puVar3;
        }
        puVar5 = puVar3 + 2;
        *puVar3 = 0;
        goto LAB_0010f53c;
      }
      puVar5 = &DAT_00150590 + (ulong)*puVar3 * 2;
      puVar4 = puVar3;
    } while ((ulong)*puVar3 != 0x80);
    puVar5 = (ushort *)0x0;
  }
LAB_0010f53c:
                    /* try { // try from 0010f53c to 0010f547 has its CatchHandler @ 0010f558 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150558);
  return puVar5;
}


// ==== 0010f55c  __calloc_with_fallback  size=92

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


// ==== 0010f5b8  __aligned_free_with_fallback  size=40

/* __cxxabiv1::__aligned_free_with_fallback(void*) */

void __cxxabiv1::__aligned_free_with_fallback(void *param_1)

{
  if ((param_1 < &DAT_00150790) && ((void *)0x15058f < param_1)) {
    ::(anonymous_namespace)::fallback_free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 0010f5e0  fallback_free  size=248

/* (anonymous namespace)::fallback_free(void*) */

int (anonymous_namespace)::fallback_free(void *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)((long)param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00150558);
  if ((DAT_00150580 != (ushort *)0x0) && (DAT_00150580 != (ushort *)&DAT_00150790)) {
    uVar2 = *(ushort *)((long)param_1 + -2);
    puVar4 = (ushort *)0x0;
    puVar5 = DAT_00150580;
    do {
      uVar1 = puVar5[1];
      if (puVar5 + (ulong)uVar1 * 2 == puVar6) {
        puVar5[1] = uVar2 + uVar1;
        goto LAB_0010f6c0;
      }
      if (puVar6 + (ulong)uVar2 * 2 == puVar5) {
        *(ushort *)((long)param_1 + -2) = uVar2 + uVar1;
        if (puVar4 == (ushort *)0x0) {
          DAT_00150580 = puVar6;
          *puVar6 = puVar6[(ulong)uVar2 * 2];
        }
        else {
          *puVar4 = (ushort)((int)puVar6 - 0x150590U >> 2);
        }
        goto LAB_0010f6c0;
      }
      uVar1 = *puVar5;
      puVar4 = puVar5;
      puVar5 = &DAT_00150590 + (ulong)uVar1 * 2;
    } while ((ulong)uVar1 != 0x80);
  }
  *puVar6 = (ushort)((int)DAT_00150580 - 0x150590U >> 2);
  DAT_00150580 = puVar6;
LAB_0010f6c0:
                    /* try { // try from 0010f6c0 to 0010f6cb has its CatchHandler @ 0010f6d8 */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150558);
  return iVar3;
}


// ==== 0010f6dc  __free_with_fallback  size=40

/* __cxxabiv1::__free_with_fallback(void*) */

void __cxxabiv1::__free_with_fallback(void *param_1)

{
  if ((param_1 < &DAT_00150790) && ((void *)0x15058f < param_1)) {
    ::(anonymous_namespace)::fallback_free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 0010f704  ~exception  size=4

/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  return;
}


// ==== 0010f708  ~bad_exception  size=4

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  if (this != (bad_exception *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0010f70c  what  size=12

/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}


// ==== 0010f718  operator.delete  size=12

/* operator delete(void*) */

void operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
    return;
  }
  return;
}


// ==== 0010f724  abort_message  size=240

void abort_message(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *__s;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined1 **ppuStack_d8;
  undefined1 *puStack_d0;
  undefined8 uStack_c8;
  char *local_98;
  undefined1 *local_90;
  undefined1 **ppuStack_88;
  undefined1 *puStack_80;
  undefined8 uStack_78;
  
  uStack_78 = 0xffffff80ffffffc8;
  __s = (FILE *)(PTR___sF_0014fe98 + 0x130);
  local_118 = param_2;
  uStack_110 = param_3;
  local_108 = param_4;
  local_100 = param_5;
  uStack_f8 = param_6;
  local_f0 = param_7;
  uStack_e8 = param_8;
  local_90 = (undefined1 *)register0x00000008;
  ppuStack_88 = &local_e0;
  puStack_80 = auStack_120;
  vfprintf(__s,param_1,&local_90);
  fputc(10,__s);
  uStack_c8 = 0xffffff80ffffffc8;
  local_e0 = (undefined1 *)register0x00000008;
  ppuStack_d8 = &local_e0;
  puStack_d0 = auStack_120;
  vasprintf(&local_98,param_1,&local_e0);
  android_set_abort_message(local_98);
  openlog("libc++abi",0,0);
  syslog(2,"%s",local_98);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010f814  demangling_terminate_handler  size=288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* demangling_terminate_handler() */

void demangling_terminate_handler(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 local_440;
  undefined1 auStack_434 [1024];
  int local_34;
  long *local_28;
  
  puVar2 = (undefined8 *)__cxa_get_globals_fast();
  if ((puVar2 == (undefined8 *)0x0) || (plVar7 = (long *)*puVar2, plVar7 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating");
  }
  uVar3 = __cxxabiv1::__isOurExceptionClass((_Unwind_Exception *)(plVar7 + 0xc));
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating with %s foreign exception",PTR_s_uncaught_00150370);
  }
  lVar4 = __cxxabiv1::__getExceptionClass((_Unwind_Exception *)(plVar7 + 0xc));
  if (lVar4 == 0x434c4e47432b2b01) {
    local_28 = (long *)*plVar7;
  }
  else {
    local_28 = plVar7 + 0x10;
  }
  lVar4 = plVar7[1];
  local_440 = 0x400;
  uVar5 = __cxa_demangle(*(undefined8 *)(lVar4 + 8),auStack_434,&local_440,&local_34);
  if (local_34 != 0) {
    uVar5 = *(undefined8 *)(lVar4 + 8);
  }
  uVar3 = (**(code **)(*(long *)PTR_PTR_0014fea0 + 0x20))(PTR_PTR_0014fea0,lVar4,&local_28);
  puVar1 = PTR_s_uncaught_00150370;
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    abort_message("terminating with %s exception of type %s",PTR_s_uncaught_00150370,uVar5);
  }
  uVar6 = (**(code **)(*local_28 + 0x10))();
                    /* WARNING: Subroutine does not return */
  abort_message("terminating with %s exception of type %s: %s",puVar1,uVar5,uVar6);
}


// ==== 0010f934  demangling_unexpected_handler  size=28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* demangling_unexpected_handler() */

void demangling_unexpected_handler(void)

{
  PTR_s_uncaught_00150370 = s_unexpected_001284c7;
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010f950  __cxa_demangle  size=1548

/* WARNING: Removing unreachable block (ram,0x0010fd68) */

void * __cxa_demangle(byte *param_1,void *param_2,ulong *param_3,int *param_4)

{
  long lVar1;
  byte bVar2;
  size_t sVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  byte *pbVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  void *local_1380;
  ulong local_1378;
  size_t local_1370;
  undefined8 local_1368;
  byte *local_1360;
  byte *local_1358;
  undefined1 *local_1350;
  undefined1 *puStack_1348;
  undefined1 **local_1340;
  undefined1 auStack_1338 [256];
  undefined1 *local_1238;
  undefined1 *puStack_1230;
  undefined1 **local_1228;
  undefined1 auStack_1220 [256];
  undefined1 *local_1120;
  undefined1 *local_1118;
  undefined1 **local_1110;
  undefined1 auStack_1108 [64];
  undefined1 *local_10c8;
  undefined1 *local_10c0;
  undefined2 *local_10b8;
  undefined1 auStack_10b0 [32];
  undefined2 local_1090;
  undefined1 local_108e;
  long local_1080;
  undefined8 local_1078;
  long *local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if ((param_1 == (byte *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (ulong *)0x0)))) {
    param_2 = (void *)0x0;
    if (param_4 != (int *)0x0) {
      *param_4 = -3;
    }
    goto LAB_0010ff1c;
  }
  sVar3 = strlen((char *)param_1);
  local_1358 = param_1 + sVar3;
  local_1340 = &local_1238;
  local_1110 = &local_10c8;
  local_10b8 = &local_1090;
  local_1228 = &local_1120;
  local_1090 = 1;
  local_108e = 0;
  local_1078 = 0;
  local_1080 = 0;
  local_1368 = 0xffffffffffffffff;
  local_1350 = auStack_1338;
  puStack_1348 = auStack_1338;
  local_1238 = auStack_1220;
  puStack_1230 = auStack_1220;
  local_1120 = auStack_1108;
  local_1118 = auStack_1108;
  local_10c8 = auStack_10b0;
  local_10c0 = auStack_10b0;
  local_80 = &local_1080;
  if ((sVar3 < 2) || (*param_1 != 0x5f)) {
LAB_0010fc40:
    local_1360 = param_1;
    plVar4 = (long *)(anonymous_namespace)::itanium_demangle::
                     AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     ::parseType((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                  *)&local_1360);
    if (local_1358 == local_1360) {
joined_r0x0010fafc:
      if (plVar4 != (long *)0x0) goto LAB_0010fc5c;
    }
LAB_0010fe90:
    iVar7 = -2;
  }
  else {
    if (param_1[1] == 0x5a) {
      local_1360 = param_1 + 2;
                    /* try { // try from 0010fa58 to 0010fcd7 has its CatchHandler @ 0010ff5c */
      plVar4 = (long *)(anonymous_namespace)::itanium_demangle::
                       AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       ::parseEncoding((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                        *)&local_1360);
      plVar10 = local_80;
      pbVar13 = local_1358;
      pbVar11 = local_1360;
      if (plVar4 != (long *)0x0) {
        if (local_1358 != local_1360) {
          if (*local_1360 != 0x2e) goto LAB_0010fe90;
          plVar6 = local_80 + 1;
          lVar9 = *plVar6;
          if (0xfef < lVar9 + 0x30U) {
            plVar5 = (long *)malloc(0x1000);
            if (plVar5 == (long *)0x0) goto LAB_0010ff58;
            lVar9 = 0;
            *plVar5 = (long)plVar10;
            plVar6 = plVar5 + 1;
            *plVar6 = 0;
            local_80 = plVar5;
          }
          *plVar6 = lVar9 + 0x30;
          plVar10 = (long *)((long)local_80 + lVar9 + 0x10);
          *plVar10 = (long)&PTR_hasRHSComponentSlow_0014f4e0;
          *(undefined4 *)((long)local_80 + lVar9 + 0x18) = 0x1010101;
          *(long **)((long)local_80 + lVar9 + 0x20) = plVar4;
          *(byte **)((long)local_80 + lVar9 + 0x28) = pbVar11;
          *(byte **)((long)local_80 + lVar9 + 0x30) = pbVar13;
          plVar4 = plVar10;
          local_1360 = local_1358;
        }
        goto joined_r0x0010fafc;
      }
      goto LAB_0010fe90;
    }
    if ((((sVar3 < 4) || (param_1[1] != 0x5f)) || (param_1[2] != 0x5f)) || (param_1[3] != 0x5a))
    goto LAB_0010fc40;
    local_1360 = param_1 + 4;
    lVar9 = (anonymous_namespace)::itanium_demangle::
            AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
            ::parseEncoding((AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                             *)&local_1360);
    plVar4 = local_80;
    if (((((lVar9 == 0) || ((ulong)((long)local_1358 - (long)local_1360) < 0xd)) ||
         ((*local_1360 != 0x5f || ((local_1360[1] != 0x62 || (local_1360[2] != 0x6c)))))) ||
        ((local_1360[3] != 0x6f ||
         ((((local_1360[4] != 99 || (local_1360[5] != 0x6b)) || (local_1360[6] != 0x5f)) ||
          ((local_1360[7] != 0x69 || (local_1360[8] != 0x6e)))))))) ||
       (((local_1360[9] != 0x76 || ((local_1360[10] != 0x6f || (local_1360[0xb] != 0x6b)))) ||
        (local_1360[0xc] != 0x65)))) goto LAB_0010fe90;
    pbVar11 = local_1360 + 0xd;
    pbVar13 = pbVar11;
    if (pbVar11 == local_1358) {
LAB_0010fe04:
      local_1360 = pbVar13;
      if (local_1358 != pbVar11) goto LAB_0010fe90;
    }
    else {
      if (*pbVar11 == 0x5f) {
        pbVar11 = local_1360 + 0xe;
        bVar2 = 1;
        if (local_1358 == pbVar11) goto LAB_0010fc30;
LAB_0010fd7c:
        local_1360 = pbVar11;
        if (*pbVar11 - 0x30 < 10) {
          do {
            local_1360 = local_1360 + 1;
            pbVar13 = pbVar11;
            pbVar14 = local_1358;
            pbVar15 = local_1358;
            if (local_1358 == local_1360) break;
            pbVar14 = local_1360;
            pbVar15 = local_1360;
          } while (*local_1360 - 0x30 < 10);
        }
        else {
          pbVar13 = (byte *)0x0;
          pbVar14 = pbVar11;
          pbVar15 = (byte *)0x0;
        }
      }
      else {
        bVar2 = 0;
        if (local_1358 != pbVar11) goto LAB_0010fd7c;
LAB_0010fc30:
        pbVar13 = (byte *)0x0;
        pbVar14 = local_1358;
        pbVar15 = (byte *)0x0;
        local_1360 = pbVar11;
      }
      if ((bool)(bVar2 & pbVar13 == pbVar15)) goto LAB_0010fe90;
      pbVar11 = pbVar14;
      pbVar13 = local_1360;
      if ((local_1358 == local_1360) || (*local_1360 != 0x2e)) goto LAB_0010fe04;
      local_1360 = local_1358;
    }
    plVar10 = local_80 + 1;
    lVar12 = *plVar10;
    if (0xfef < lVar12 + 0x30U) {
      plVar6 = (long *)malloc(0x1000);
      if (plVar6 == (long *)0x0) goto LAB_0010ff58;
      lVar12 = 0;
      *plVar6 = (long)plVar4;
      plVar10 = plVar6 + 1;
      *plVar10 = 0;
      local_80 = plVar6;
    }
    *plVar10 = lVar12 + 0x30;
    plVar4 = (long *)((long)local_80 + lVar12 + 0x10);
    *plVar4 = (long)&PTR_hasRHSComponentSlow_0014de10;
    *(undefined4 *)((long)local_80 + lVar12 + 0x18) = 0x1010114;
    *(char **)((long)local_80 + lVar12 + 0x28) = "";
    *(char **)((long)local_80 + lVar12 + 0x20) = "invocation function for block in ";
    *(long *)((long)local_80 + lVar12 + 0x30) = lVar9;
    if (plVar4 == (long *)0x0) goto LAB_0010fe90;
LAB_0010fc5c:
    if (param_2 == (void *)0x0) {
      uVar16 = 0x400;
      param_2 = malloc(0x400);
      if (param_2 != (void *)0x0) goto LAB_0010fc8c;
      iVar7 = -1;
    }
    else {
      uVar16 = *param_3;
LAB_0010fc8c:
      local_1378 = 0;
      local_1380 = param_2;
      local_1370 = uVar16;
      (**(code **)(*plVar4 + 0x20))(plVar4,&local_1380);
      if (*(char *)((long)plVar4 + 9) != '\x01') {
        (**(code **)(*plVar4 + 0x28))(plVar4,&local_1380);
      }
      uVar16 = local_1378 + 1;
      if (local_1370 <= uVar16) {
        uVar8 = local_1370 << 1;
        local_1370 = uVar16;
        if (uVar16 <= uVar8) {
          local_1370 = uVar8;
        }
        local_1380 = realloc(local_1380,local_1370);
        if (local_1380 == (void *)0x0) {
LAB_0010ff58:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        uVar16 = local_1378 + 1;
      }
      *(undefined1 *)((long)local_1380 + local_1378) = 0;
      if (param_3 != (ulong *)0x0) {
        *param_3 = uVar16;
      }
      iVar7 = 0;
      local_1378 = uVar16;
      param_2 = local_1380;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar7;
  }
  plVar4 = local_80;
  if (iVar7 != 0) {
    param_2 = (void *)0x0;
  }
  while (local_80 = plVar4, local_80 != (long *)0x0) {
    while (plVar4 = (long *)*local_80, &local_1080 != local_80) {
      plVar4 = local_80;
      local_80 = (long *)*local_80;
      free(plVar4);
      if (local_80 == (long *)0x0) goto LAB_0010fed4;
    }
  }
LAB_0010fed4:
  local_1080 = 0;
  local_1078 = 0;
  local_80 = &local_1080;
  if (local_10c8 != auStack_10b0) {
    free(local_10c8);
  }
  if (local_1120 != auStack_1108) {
    free(local_1120);
  }
  if (local_1238 != auStack_1220) {
    free(local_1238);
  }
  if (local_1350 != auStack_1338) {
    free(local_1350);
  }
LAB_0010ff1c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ffe4  parseEncoding  size=3596

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseEncoding() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseEncoding(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  char *pcVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  void *pvVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  size_t sVar28;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar29;
  undefined1 auVar30 [16];
  undefined2 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  ulong local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  pcVar21 = *(char **)this;
  pcVar14 = *(char **)(this + 8);
  if ((pcVar14 == pcVar21) || ((cVar3 = *pcVar21, cVar3 != 'T' && (cVar3 != 'G')))) {
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_70 = *(long *)(this + 0x2a0) - *(long *)(this + 0x298) >> 3;
    puVar26 = (undefined8 *)parseName(this,(NameState *)&local_80);
    puVar12 = puVar26;
    if (puVar26 == (undefined8 *)0x0) goto LAB_00110db4;
    lVar11 = *(long *)(this + 0x298);
    uVar10 = *(long *)(this + 0x2a0) - lVar11 >> 3;
    if (local_70 < uVar10) {
      lVar20 = *(long *)(this + 0x248);
      lVar15 = *(long *)(this + 0x240);
      uVar22 = local_70;
      do {
        lVar23 = *(long *)(lVar11 + uVar22 * 8);
        uVar24 = *(ulong *)(lVar23 + 0x10);
        if ((ulong)(lVar20 - lVar15 >> 3) <= uVar24) goto LAB_00110db0;
        uVar22 = uVar22 + 1;
        *(undefined8 *)(lVar23 + 0x18) = *(undefined8 *)(lVar15 + uVar24 * 8);
      } while (uVar22 < uVar10);
    }
    pbVar16 = *(byte **)this;
    pbVar2 = *(byte **)(this + 8);
    *(ulong *)(this + 0x2a0) = lVar11 + local_70 * 8;
    if (pbVar2 == pbVar16) goto LAB_00110db4;
    uVar5 = *pbVar16 - 0x2e;
    if ((uVar5 < 0x32) && ((1L << ((ulong)uVar5 & 0x3f) & 0x2000000800001U) != 0))
    goto LAB_00110db4;
    puVar27 = (undefined8 *)0x0;
    if ((0xc < (ulong)((long)pbVar2 - (long)pbVar16)) && (*pbVar16 == 0x55)) {
      if (((((((pbVar16[1] == 0x61) && (pbVar16[2] == 0x39)) && (pbVar16[3] == 0x65)) &&
            ((pbVar16[4] == 0x6e && (pbVar16[5] == 0x61)))) && (pbVar16[6] == 0x62)) &&
          (((pbVar16[7] == 0x6c && (pbVar16[8] == 0x65)) && (pbVar16[9] == 0x5f)))) &&
         (((pbVar16[10] == 0x69 && (pbVar16[0xb] == 0x66)) && (pbVar16[0xc] == 0x49)))) {
        lVar11 = *(long *)(this + 0x10);
        lVar15 = *(long *)(this + 0x18);
        pbVar16 = pbVar16 + 0xd;
        *(byte **)this = pbVar16;
        if (pbVar16 == pbVar2) goto LAB_0011027c;
        while (*pbVar16 != 0x45) {
LAB_0011027c:
          do {
            lVar20 = parseTemplateArg(this);
            if (lVar20 == 0) goto LAB_00110db0;
            plVar13 = *(long **)(this + 0x18);
            if (plVar13 == *(long **)(this + 0x20)) {
              pAVar29 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                          **)(this + 0x10);
              sVar28 = (long)plVar13 - (long)pAVar29;
              if (this + 0x28 == pAVar29) {
                pvVar25 = malloc(sVar28 * 2);
                if (pvVar25 == (void *)0x0) goto LAB_00110dec;
                if (sVar28 != 0) {
                  memmove(pvVar25,pAVar29,sVar28);
                }
                *(void **)(this + 0x10) = pvVar25;
              }
              else {
                pvVar25 = realloc(pAVar29,sVar28 * 2);
                *(void **)(this + 0x10) = pvVar25;
                if (pvVar25 == (void *)0x0) goto LAB_00110dec;
              }
              plVar13 = (long *)((long)pvVar25 + ((long)sVar28 >> 3) * 8);
              *(long **)(this + 0x18) = plVar13;
              *(void **)(this + 0x20) = (void *)((long)pvVar25 + ((long)sVar28 >> 2) * 8);
            }
            *(long **)(this + 0x18) = plVar13 + 1;
            *plVar13 = lVar20;
            pbVar16 = *(byte **)this;
          } while (pbVar16 == *(byte **)(this + 8));
        }
        lVar11 = (lVar15 - lVar11 >> 3) * 8;
        *(byte **)this = pbVar16 + 1;
        auVar30 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar11),
                             *(Node ***)(this + 0x18));
        pvVar25 = *(void **)(this + 0x12e0);
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar11;
        plVar13 = (long *)((long)pvVar25 + 8);
        lVar11 = *plVar13;
        puVar12 = (undefined8 *)pvVar25;
        if (0xfef < lVar11 + 0x20U) {
          puVar12 = (undefined8 *)malloc(0x1000);
          if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
          lVar11 = 0;
          *puVar12 = pvVar25;
          plVar13 = puVar12 + 1;
          *plVar13 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar12;
        }
        *plVar13 = lVar11 + 0x20;
        puVar27 = (undefined8 *)((long)puVar12 + lVar11 + 0x10);
        *puVar27 = &PTR_hasRHSComponentSlow_0014f400;
        *(undefined4 *)((long)puVar12 + lVar11 + 0x18) = 0x1010109;
        *(undefined1 (*) [16])((long)puVar12 + lVar11 + 0x20) = auVar30;
        if (puVar27 == (undefined8 *)0x0) goto LAB_00110db0;
      }
      else {
        puVar27 = (undefined8 *)0x0;
      }
    }
    lVar11 = 0;
    if (((local_80._0_1_ != (NameState)0x0) || (local_80._1_1_ == '\0')) ||
       (lVar11 = parseType(this), lVar11 != 0)) {
      pcVar21 = *(char **)this;
      if ((pcVar21 == *(char **)(this + 8)) || (*pcVar21 != 'v')) {
        lVar15 = *(long *)(this + 0x10);
        lVar20 = *(long *)(this + 0x18);
        do {
          lVar23 = parseType(this);
          if (lVar23 == 0) goto LAB_00110db0;
          plVar13 = *(long **)(this + 0x18);
          if (plVar13 == *(long **)(this + 0x20)) {
            pAVar29 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar28 = (long)plVar13 - (long)pAVar29;
            if (this + 0x28 == pAVar29) {
              pvVar25 = malloc(sVar28 * 2);
              if (pvVar25 == (void *)0x0) goto LAB_00110dec;
              if (sVar28 != 0) {
                memmove(pvVar25,pAVar29,sVar28);
              }
              *(void **)(this + 0x10) = pvVar25;
            }
            else {
              pvVar25 = realloc(pAVar29,sVar28 * 2);
              *(void **)(this + 0x10) = pvVar25;
              if (pvVar25 == (void *)0x0) goto LAB_00110dec;
            }
            plVar13 = (long *)((long)pvVar25 + ((long)sVar28 >> 3) * 8);
            *(long **)(this + 0x18) = plVar13;
            *(void **)(this + 0x20) = (void *)((long)pvVar25 + ((long)sVar28 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar13 + 1;
          *plVar13 = lVar23;
        } while ((*(byte **)(this + 8) != *(byte **)this) &&
                ((uVar5 = **(byte **)this - 0x2e, 0x31 < uVar5 ||
                 ((1L << ((ulong)uVar5 & 0x3f) & 0x2000000800001U) == 0))));
        lVar15 = (lVar20 - lVar15 >> 3) * 8;
        auVar30 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar15),
                             *(Node ***)(this + 0x18));
        puVar9 = *(undefined8 **)(this + 0x12e0);
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar15;
        plVar13 = (long *)((long)puVar9 + 8);
        lVar15 = *plVar13;
        if (0xfef < lVar15 + 0x40U) {
          puVar12 = (undefined8 *)malloc(0x1000);
          if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
          lVar15 = 0;
          *puVar12 = puVar9;
          plVar13 = puVar12 + 1;
          *plVar13 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar12;
          puVar9 = puVar12;
        }
        *plVar13 = lVar15 + 0x40;
        puVar12 = (undefined8 *)((long)puVar9 + lVar15 + 0x10);
        *puVar12 = &PTR_hasRHSComponentSlow_0014f470;
        *(undefined4 *)((long)puVar9 + lVar15 + 0x18) = 0x10012;
        *(undefined1 (*) [16])((long)puVar9 + lVar15 + 0x30) = auVar30;
        *(undefined8 **)((long)puVar9 + lVar15 + 0x40) = puVar27;
        *(long *)((long)puVar9 + lVar15 + 0x20) = lVar11;
        *(undefined8 **)((long)puVar9 + lVar15 + 0x28) = puVar26;
      }
      else {
        pvVar25 = *(void **)(this + 0x12e0);
        *(char **)this = pcVar21 + 1;
        plVar13 = (long *)((long)pvVar25 + 8);
        lVar15 = *plVar13;
        puVar9 = (undefined8 *)pvVar25;
        if (0xfef < lVar15 + 0x40U) {
          puVar9 = (undefined8 *)malloc(0x1000);
          if (puVar9 == (undefined8 *)0x0) goto LAB_00110dec;
          lVar15 = 0;
          *puVar9 = pvVar25;
          plVar13 = puVar9 + 1;
          *plVar13 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar9;
        }
        *plVar13 = lVar15 + 0x40;
        puVar12 = (undefined8 *)((long)puVar9 + lVar15 + 0x10);
        *puVar12 = &PTR_hasRHSComponentSlow_0014f470;
        *(undefined4 *)((long)puVar9 + lVar15 + 0x18) = 0x10012;
        *(long *)((long)puVar9 + lVar15 + 0x20) = lVar11;
        *(undefined8 **)((long)puVar9 + lVar15 + 0x28) = puVar26;
        *(undefined8 *)((long)puVar9 + lVar15 + 0x30) = 0;
        *(undefined8 *)((long)puVar9 + lVar15 + 0x38) = 0;
        *(undefined8 **)((long)puVar9 + lVar15 + 0x40) = puVar27;
      }
      *(undefined4 *)(puVar12 + 7) = local_7c;
      *(undefined1 *)((long)puVar12 + 0x3c) = local_78;
      goto LAB_00110db4;
    }
  }
  else if (pcVar14 != pcVar21) {
    if (cVar3 == 'G') {
      if (1 < (ulong)((long)pcVar14 - (long)pcVar21)) {
        if (pcVar21[1] == 'R') {
          *(char **)this = pcVar21 + 2;
          lVar11 = parseName(this,(NameState *)0x0);
          if (lVar11 != 0) {
            pbVar16 = *(byte **)this;
            pbVar2 = *(byte **)(this + 8);
            if (((pbVar2 == pbVar16) || (bVar4 = *pbVar16, bVar4 < 0x30)) ||
               ((0x39 < bVar4 && (0x19 < (byte)(bVar4 + 0xbf))))) {
              bVar8 = true;
              pbVar19 = pbVar16;
joined_r0x00110c84:
              if (pbVar19 != pbVar2) goto LAB_001106bc;
LAB_00110c88:
              if (!bVar8) goto LAB_00110db0;
            }
            else {
              do {
                pbVar19 = pbVar16 + 1;
                if ((0x39 < bVar4) && (0x19 < (byte)(bVar4 + 0xbf))) {
                  bVar8 = false;
                  pbVar19 = pbVar16;
                  goto joined_r0x00110c84;
                }
                *(byte **)this = pbVar19;
              } while ((pbVar2 != pbVar19) && (bVar4 = *pbVar19, pbVar16 = pbVar19, 0x2f < bVar4));
              bVar8 = false;
              if (pbVar19 == pbVar2) goto LAB_00110c88;
LAB_001106bc:
              if (*pbVar19 != 0x5f) goto LAB_00110c88;
              *(byte **)this = pbVar19 + 1;
            }
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "reference temporary for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
        }
        else if (pcVar21[1] == 'V') {
          *(char **)this = pcVar21 + 2;
          lVar11 = parseName(this,(NameState *)0x0);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "guard variable for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
        }
      }
    }
    else {
      if (cVar3 != 'T') goto LAB_00110db0;
      pcVar1 = pcVar21 + 1;
      if ((ulong)((long)pcVar14 - (long)pcVar21) < 2) {
switchD_0011007c_caseD_44:
        *(char **)this = pcVar1;
        if (pcVar14 == pcVar1) {
          bVar8 = false;
        }
        else {
          bVar8 = *pcVar1 == 'v';
        }
        uVar10 = parseCallOffset(this);
        if (((uVar10 & 1) == 0) && (lVar11 = parseEncoding(this), lVar11 != 0)) {
          puVar26 = *(undefined8 **)(this + 0x12e0);
          plVar13 = puVar26 + 1;
          lVar15 = *plVar13;
          bVar7 = 0xfef < lVar15 + 0x30U;
          if (bVar8) {
            puVar12 = puVar26;
            if (bVar7) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) {
LAB_00110dec:
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar15 = 0;
              *puVar12 = puVar26;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "virtual thunk to ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
          }
          else {
            puVar12 = puVar26;
            if (bVar7) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = puVar26;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "non-virtual thunk to ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
          }
LAB_00110cf4:
          *(undefined4 *)(puVar12 + 1) = 0x1010114;
          puVar12[3] = pcVar14;
          puVar12[2] = pcVar21;
          puVar12[4] = lVar11;
          goto LAB_00110db4;
        }
      }
      else {
        switch(*pcVar1) {
        case 'C':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseType(this);
          if (lVar11 != 0) {
            pbVar16 = *(byte **)this;
            pbVar2 = *(byte **)(this + 8);
            if ((pbVar16 == pbVar2) || (*pbVar16 != 0x6e)) {
              pbVar19 = pbVar16;
              if (pbVar16 != pbVar2) goto LAB_00110b44;
LAB_00110b80:
              pbVar16 = (byte *)0x0;
              pbVar17 = pbVar19;
              pbVar18 = (byte *)0x0;
            }
            else {
              pbVar19 = pbVar16 + 1;
              *(byte **)this = pbVar19;
              if (pbVar19 == pbVar2) goto LAB_00110b80;
LAB_00110b44:
              if (9 < *pbVar19 - 0x30) goto LAB_00110b80;
              do {
                pbVar19 = pbVar19 + 1;
                *(byte **)this = pbVar19;
                pbVar17 = pbVar2;
                pbVar18 = pbVar2;
                if (pbVar2 == pbVar19) break;
                pbVar17 = pbVar19;
                pbVar18 = pbVar19;
              } while (*pbVar19 - 0x30 < 10);
            }
            puVar12 = (undefined8 *)0x0;
            if ((pbVar16 == pbVar18) || (pbVar17 == pbVar2)) goto LAB_00110db4;
            if (*pbVar17 == 0x5f) {
              *(byte **)this = pbVar17 + 1;
              lVar15 = parseType(this);
              if (lVar15 != 0) {
                pvVar25 = *(void **)(this + 0x12e0);
                plVar13 = (long *)((long)pvVar25 + 8);
                lVar20 = *plVar13;
                puVar26 = (undefined8 *)pvVar25;
                if (0xfef < lVar20 + 0x20U) {
                  puVar26 = (undefined8 *)malloc(0x1000);
                  if (puVar26 == (undefined8 *)0x0) goto LAB_00110dec;
                  lVar20 = 0;
                  *puVar26 = pvVar25;
                  plVar13 = puVar26 + 1;
                  *plVar13 = 0;
                  *(undefined8 **)(this + 0x12e0) = puVar26;
                }
                *plVar13 = lVar20 + 0x20;
                puVar12 = (undefined8 *)((long)puVar26 + lVar20 + 0x10);
                *puVar12 = &PTR_hasRHSComponentSlow_0014de90;
                *(undefined4 *)((long)puVar26 + lVar20 + 0x18) = 0x1010115;
                *(long *)((long)puVar26 + lVar20 + 0x20) = lVar15;
                *(long *)((long)puVar26 + lVar20 + 0x28) = lVar11;
                goto LAB_00110db4;
              }
            }
          }
          break;
        default:
          goto switchD_0011007c_caseD_44;
        case 'H':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseName(this,(NameState *)0x0);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "thread-local initialization routine for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'I':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseType(this);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "typeinfo for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'S':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseType(this);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "typeinfo name for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'T':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseType(this);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "VTT for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'V':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseType(this);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "vtable for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'W':
          *(char **)this = pcVar21 + 2;
          lVar11 = parseName(this,(NameState *)0x0);
          if (lVar11 != 0) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "thread-local wrapper routine for ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
          break;
        case 'c':
          *(char **)this = pcVar21 + 2;
          uVar10 = parseCallOffset(this);
          if ((((uVar10 & 1) == 0) && (uVar10 = parseCallOffset(this), (uVar10 & 1) == 0)) &&
             (lVar11 = parseEncoding(this), lVar11 != 0)) {
            pvVar25 = *(void **)(this + 0x12e0);
            plVar13 = (long *)((long)pvVar25 + 8);
            lVar15 = *plVar13;
            puVar12 = (undefined8 *)pvVar25;
            if (0xfef < lVar15 + 0x30U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_00110dec;
              lVar15 = 0;
              *puVar12 = pvVar25;
              plVar13 = puVar12 + 1;
              *plVar13 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            pcVar21 = "covariant return thunk to ";
            *plVar13 = lVar15 + 0x30;
            puVar12 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
            *puVar12 = &PTR_hasRHSComponentSlow_0014de10;
            pcVar14 = "";
            goto LAB_00110cf4;
          }
        }
      }
    }
  }
LAB_00110db0:
  puVar12 = (undefined8 *)0x0;
LAB_00110db4:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar12;
}


// ==== 00110df0  parseType  size=6580

/* WARNING: Type propagation algorithm not settling */
/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseType() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseType(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
            *this)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long *plVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  char *pcVar18;
  undefined8 *puVar19;
  size_t __n;
  byte *pbVar20;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  byte *pbVar21;
  
  pbVar9 = *(byte **)this;
  pbVar1 = *(byte **)(this + 8);
  uVar17 = (long)pbVar1 - (long)pbVar9;
  if (pbVar1 == pbVar9) goto switchD_00110e38_caseD_42;
  bVar2 = *pbVar9;
  switch(bVar2) {
  case 0x41:
    if (pbVar9 == pbVar1) {
      return (undefined8 *)0x0;
    }
    pbVar20 = pbVar9 + 1;
    *(byte **)this = pbVar20;
    if ((pbVar1 == pbVar20) || (pbVar21 = pbVar9, 9 < *pbVar20 - 0x30)) {
      if ((pbVar20 == pbVar1) || (*pbVar20 != 0x5f)) {
        pbVar20 = (byte *)parseExpr(this);
        if (pbVar20 == (byte *)0x0) {
          return (undefined8 *)0x0;
        }
        pcVar18 = *(char **)this;
        if (pcVar18 == *(char **)(this + 8)) {
          return (undefined8 *)0x0;
        }
        if (*pcVar18 != '_') {
          return (undefined8 *)0x0;
        }
        pbVar21 = (byte *)0x0;
        pbVar10 = (byte *)(pcVar18 + 1);
      }
      else {
        pbVar20 = (byte *)0x0;
        pbVar21 = (byte *)0x0;
        pbVar10 = pbVar9 + 2;
      }
    }
    else {
      do {
        pbVar10 = pbVar21;
        *(byte **)this = pbVar10 + 2;
        pbVar21 = pbVar1;
        if (pbVar1 == pbVar10 + 2) goto LAB_00111f98;
        pbVar21 = pbVar10 + 1;
      } while (pbVar10[2] - 0x30 < 10);
      pbVar21 = pbVar10 + 2;
LAB_00111f98:
      if (pbVar21 == (byte *)0x0) {
        pbVar21 = (byte *)0x1;
        pbVar20 = pbVar9 + 2;
      }
      if (pbVar1 + -2 == pbVar10) {
        return (undefined8 *)0x0;
      }
      if (pbVar10[2] != 0x5f) {
        return (undefined8 *)0x0;
      }
      pbVar10 = pbVar10 + 3;
    }
    *(byte **)this = pbVar10;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x30U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar15 + 0x30;
    puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014f8d0;
    *(undefined4 *)((long)puVar19 + lVar15 + 0x18) = 0x100000e;
    *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
    *(byte **)((long)puVar19 + lVar15 + 0x28) = pbVar20;
    *(byte **)((long)puVar19 + lVar15 + 0x30) = pbVar21;
    goto joined_r0x00111ee4;
  default:
    goto switchD_00110e38_caseD_42;
  case 0x43:
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x30U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = " complex";
    *plVar7 = lVar15 + 0x30;
    puVar5 = (undefined8 *)((long)puVar5 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014fb00;
    pcVar8 = "";
    goto LAB_001114ec;
  case 0x44:
    if (uVar17 < 2) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)0x0;
    switch(pbVar9[1]) {
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto switchD_00110e38_caseD_46;
    default:
      goto switchD_00111730_caseD_50;
    case 0x54:
    case 0x74:
      puVar5 = (undefined8 *)parseDecltype(this);
      goto LAB_00111800;
    case 0x61:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "auto";
      goto LAB_00111dac;
    case 99:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "decltype(auto)";
      goto LAB_00111bc0;
    case 100:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "decimal64";
      break;
    case 0x65:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = (long)puVar5 + lVar13;
      pcVar18 = "decimal128";
      goto LAB_00111364;
    case 0x66:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "decimal32";
      break;
    case 0x68:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "decimal16";
      break;
    case 0x69:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "char32_t";
      goto LAB_00110fb4;
    case 0x6e:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "std::nullptr_t";
LAB_00111bc0:
      *plVar7 = lVar15;
      puVar5 = (undefined8 *)(lVar13 + 0x10);
      *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar8 = pcVar18 + 0xe;
      goto LAB_00111db8;
    case 0x70:
      *(byte **)this = pbVar9 + 2;
      lVar13 = parseType(this);
      if (lVar13 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar6 = *(void **)(this + 0x12e0);
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar15 = *plVar7;
      puVar19 = (undefined8 *)pvVar6;
      if (0xfef < lVar15 + 0x20U) {
        puVar19 = (undefined8 *)malloc(0x1000);
        if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar15 = 0;
        *puVar19 = pvVar6;
        plVar7 = puVar19 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar19;
      }
      *plVar7 = lVar15 + 0x20;
      puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
      *puVar5 = &PTR_hasRHSComponentSlow_0014e3d0;
      *(undefined4 *)((long)puVar19 + lVar15 + 0x18) = 0x101011d;
      *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
      goto joined_r0x00111ee4;
    case 0x73:
      pvVar6 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar9 + 2;
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar13 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar13 + 0x20U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar13 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      lVar15 = lVar13 + 0x20;
      lVar13 = (long)puVar5 + lVar13;
      pcVar18 = "char16_t";
LAB_00110fb4:
      *plVar7 = lVar15;
      puVar5 = (undefined8 *)(lVar13 + 0x10);
      *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar8 = pcVar18 + 8;
      goto LAB_00111db8;
    case 0x76:
      pbVar20 = pbVar9 + 2;
      *(byte **)this = pbVar20;
      if ((pbVar1 != pbVar20) && (*pbVar20 - 0x31 < 9)) {
        if (*pbVar20 - 0x30 < 10) {
          pbVar4 = pbVar9 + 3;
          do {
            pbVar10 = pbVar4;
            *(byte **)this = pbVar10;
            pbVar21 = pbVar1;
            pbVar9 = pbVar20;
            if (pbVar1 == pbVar10) break;
            pbVar4 = pbVar10 + 1;
            pbVar21 = pbVar10;
          } while (*pbVar10 - 0x30 < 10);
        }
        else {
          pbVar21 = (byte *)0x0;
          pbVar9 = (byte *)0x0;
          pbVar10 = pbVar20;
        }
        if (pbVar10 == pbVar1) {
          return (undefined8 *)0x0;
        }
        if (*pbVar10 != 0x5f) {
          return (undefined8 *)0x0;
        }
        pbVar20 = pbVar10 + 1;
        *(byte **)this = pbVar20;
        if ((pbVar20 == pbVar1) || (*pbVar20 != 0x70)) {
          lVar13 = parseType(this);
          if (lVar13 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar6 = *(void **)(this + 0x12e0);
          plVar7 = (long *)((long)pvVar6 + 8);
          lVar15 = *plVar7;
          puVar19 = (undefined8 *)pvVar6;
          if (0xfef < lVar15 + 0x30U) {
            puVar19 = (undefined8 *)malloc(0x1000);
            if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
            lVar15 = 0;
            *puVar19 = pvVar6;
            plVar7 = puVar19 + 1;
            *plVar7 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar19;
          }
          *plVar7 = lVar15 + 0x30;
          if (pbVar21 == (byte *)0x0) {
            pbVar9 = pbVar9 + 1;
            pbVar21 = (byte *)0x1;
          }
          puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
          *puVar5 = &PTR_hasRHSComponentSlow_0014f860;
          *(undefined4 *)((long)puVar19 + lVar15 + 0x18) = 0x1010119;
          *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
          *(byte **)((long)puVar19 + lVar15 + 0x28) = pbVar9;
          *(byte **)((long)puVar19 + lVar15 + 0x30) = pbVar21;
        }
        else {
          pvVar6 = *(void **)(this + 0x12e0);
          *(byte **)this = pbVar10 + 2;
          plVar7 = (long *)((long)pvVar6 + 8);
          lVar13 = *plVar7;
          puVar19 = (undefined8 *)pvVar6;
          if (0xfef < lVar13 + 0x20U) {
            puVar19 = (undefined8 *)malloc(0x1000);
            if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
            lVar13 = 0;
            *puVar19 = pvVar6;
            plVar7 = puVar19 + 1;
            *plVar7 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar19;
          }
          *plVar7 = lVar13 + 0x20;
          if (pbVar21 == (byte *)0x0) {
            pbVar9 = pbVar9 + 1;
            pbVar21 = (byte *)0x1;
          }
          puVar5 = (undefined8 *)((long)puVar19 + lVar13 + 0x10);
          *puVar5 = &PTR_hasRHSComponentSlow_0014f7f0;
          *(undefined4 *)((long)puVar19 + lVar13 + 0x18) = 0x101011a;
          *(byte **)((long)puVar19 + lVar13 + 0x20) = pbVar9;
          *(byte **)((long)puVar19 + lVar13 + 0x28) = pbVar21;
        }
        goto joined_r0x00111ee4;
      }
      if ((pbVar20 == pbVar1) || (*pbVar20 != 0x5f)) {
        lVar13 = parseExpr(this);
        if ((lVar13 == 0) ||
           ((pcVar18 = *(char **)this, pcVar18 == *(char **)(this + 8) || (*pcVar18 != '_')))) {
          return (undefined8 *)0x0;
        }
        *(char **)this = pcVar18 + 1;
        lVar15 = parseType(this);
        if (lVar15 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar6 = *(void **)(this + 0x12e0);
        plVar7 = (long *)((long)pvVar6 + 8);
        lVar14 = *plVar7;
        puVar19 = (undefined8 *)pvVar6;
        if (0xfef < lVar14 + 0x30U) {
          puVar19 = (undefined8 *)malloc(0x1000);
          if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
          lVar14 = 0;
          *puVar19 = pvVar6;
          plVar7 = puVar19 + 1;
          *plVar7 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar19;
        }
        *plVar7 = lVar14 + 0x30;
        puVar5 = (undefined8 *)((long)puVar19 + lVar14 + 0x10);
        *puVar5 = &PTR_hasRHSComponentSlow_0014f860;
        *(undefined4 *)((long)puVar19 + lVar14 + 0x18) = 0x1010119;
        *(long *)((long)puVar19 + lVar14 + 0x20) = lVar15;
        *(long *)((long)puVar19 + lVar14 + 0x28) = lVar13;
        *(undefined8 *)((long)puVar19 + lVar14 + 0x30) = 0;
        goto joined_r0x00111ee4;
      }
      *(byte **)this = pbVar9 + 3;
      lVar13 = parseType(this);
      if (lVar13 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar6 = *(void **)(this + 0x12e0);
      plVar7 = (long *)((long)pvVar6 + 8);
      lVar15 = *plVar7;
      puVar5 = (undefined8 *)pvVar6;
      if (0xfef < lVar15 + 0x30U) {
        puVar5 = (undefined8 *)malloc(0x1000);
        if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
        lVar15 = 0;
        *puVar5 = pvVar6;
        plVar7 = puVar5 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar5;
      }
      uVar11 = 0x119;
      *plVar7 = lVar15 + 0x30;
      puVar5 = (undefined8 *)((long)puVar5 + lVar15 + 0x10);
      *puVar5 = &PTR_hasRHSComponentSlow_0014f860;
      pcVar18 = (char *)0x1;
      pcVar8 = (char *)0x1;
      goto LAB_001114f4;
    }
LAB_00111cc4:
    *plVar7 = lVar15;
    puVar5 = (undefined8 *)(lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 9;
    break;
  case 0x46:
    goto switchD_00110e38_caseD_46;
  case 0x47:
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x30U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = " imaginary";
    *plVar7 = lVar15 + 0x30;
    puVar5 = (undefined8 *)((long)puVar5 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014fb00;
    pcVar8 = "";
LAB_001114ec:
    uVar11 = 0x105;
LAB_001114f4:
    *(uint *)(puVar5 + 1) = uVar11 | 0x1010000;
    puVar5[2] = lVar13;
    puVar5[4] = pcVar8;
    puVar5[3] = pcVar18;
    goto joined_r0x00111ee4;
  case 0x4b:
  case 0x56:
  case 0x72:
    uVar12 = (ulong)(bVar2 == 0x72);
    if (uVar12 < uVar17) {
      uVar11 = 1;
      if (bVar2 == 0x72) {
        uVar11 = 2;
      }
      if (pbVar9[uVar12] != 0x56) {
        uVar11 = (uint)(bVar2 == 0x72);
      }
      uVar12 = (ulong)uVar11;
    }
    uVar11 = (uint)uVar12;
    if (uVar12 < uVar17) {
      if (pbVar9[uVar12] == 0x4b) {
        uVar11 = uVar11 + 1;
      }
      uVar12 = (ulong)uVar11;
    }
    if ((uVar17 <= uVar12) ||
       ((pbVar9[uVar12] != 0x46 &&
        ((((pbVar9[uVar12] != 0x44 || (uVar17 <= uVar11 + 1)) || (0x29 < pbVar9[uVar11 + 1] - 0x4f))
         || ((1L << ((ulong)(pbVar9[uVar11 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))
    goto switchD_00110e38_caseD_55;
    goto switchD_00110e38_caseD_46;
  case 0x4d:
    if (pbVar9 == pbVar1) {
      return (undefined8 *)0x0;
    }
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    lVar15 = parseType(this);
    if (lVar15 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar14 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar14 + 0x20U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar14 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar14 + 0x20;
    uVar3 = *(undefined1 *)(lVar15 + 9);
    puVar5 = (undefined8 *)((long)puVar19 + lVar14 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014f940;
    *(undefined1 *)((long)puVar19 + lVar14 + 0x18) = 0xd;
    *(undefined2 *)((long)puVar19 + lVar14 + 0x1a) = 0x101;
    *(undefined1 *)((long)puVar19 + lVar14 + 0x19) = uVar3;
    *(long *)((long)puVar19 + lVar14 + 0x20) = lVar13;
    *(long *)((long)puVar19 + lVar14 + 0x28) = lVar15;
    goto joined_r0x00111ee4;
  case 0x4f:
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x20U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar15 + 0x20;
    uVar3 = *(undefined1 *)(lVar13 + 9);
    puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014fa90;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x18) = 0xc;
    *(undefined2 *)((long)puVar19 + lVar15 + 0x1a) = 0x101;
    *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
    *(undefined4 *)((long)puVar19 + lVar15 + 0x28) = 1;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x19) = uVar3;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x2c) = 0;
    goto joined_r0x00111ee4;
  case 0x50:
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x20U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar15 + 0x20;
    uVar3 = *(undefined1 *)(lVar13 + 9);
    puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014fa20;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x18) = 0xb;
    *(undefined2 *)((long)puVar19 + lVar15 + 0x1a) = 0x101;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x19) = uVar3;
    *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
    goto joined_r0x00111ee4;
  case 0x52:
    *(byte **)this = pbVar9 + 1;
    lVar13 = parseType(this);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x20U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar15 + 0x20;
    uVar3 = *(undefined1 *)(lVar13 + 9);
    puVar5 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014fa90;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x18) = 0xc;
    *(undefined2 *)((long)puVar19 + lVar15 + 0x1a) = 0x101;
    *(long *)((long)puVar19 + lVar15 + 0x20) = lVar13;
    *(undefined4 *)((long)puVar19 + lVar15 + 0x28) = 0;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x19) = uVar3;
    *(undefined1 *)((long)puVar19 + lVar15 + 0x2c) = 0;
    goto joined_r0x00111ee4;
  case 0x53:
    if (((uVar17 < 2) || (pbVar9[1] == 0)) || (pbVar9[1] == 0x74)) goto switchD_00110e38_caseD_42;
    puVar5 = (undefined8 *)parseSubstitution(this);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (this[0x2d0] ==
        (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
         )0x0) {
      return puVar5;
    }
    if (*(char **)(this + 8) == *(char **)this) {
      return puVar5;
    }
    if (**(char **)this != 'I') {
      return puVar5;
    }
LAB_00111e68:
    lVar13 = parseTemplateArgs(this,false);
    if (lVar13 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar15 = *plVar7;
    puVar19 = (undefined8 *)pvVar6;
    if (0xfef < lVar15 + 0x20U) {
      puVar19 = (undefined8 *)malloc(0x1000);
      if (puVar19 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar15 = 0;
      *puVar19 = pvVar6;
      plVar7 = puVar19 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar19;
    }
    *plVar7 = lVar15 + 0x20;
    puVar16 = (undefined8 *)((long)puVar19 + lVar15 + 0x10);
    *puVar16 = &PTR_hasRHSComponentSlow_0014f2b0;
    *(undefined4 *)((long)puVar19 + lVar15 + 0x18) = 0x1010120;
    *(undefined8 **)((long)puVar19 + lVar15 + 0x20) = puVar5;
    *(long *)((long)puVar19 + lVar15 + 0x28) = lVar13;
    puVar5 = puVar16;
joined_r0x00111ee4:
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
LAB_00111804:
    puVar19 = *(undefined8 **)(this + 0x130);
    if (puVar19 == *(undefined8 **)(this + 0x138)) {
      __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x128);
      __n = (long)puVar19 - (long)__src;
      if (this + 0x140 == __src) {
        pvVar6 = malloc(__n * 2);
        if (pvVar6 == (void *)0x0) goto LAB_001127a0;
        if (__n != 0) {
          memmove(pvVar6,__src,__n);
        }
        *(void **)(this + 0x128) = pvVar6;
      }
      else {
        pvVar6 = realloc(__src,__n * 2);
        *(void **)(this + 0x128) = pvVar6;
        if (pvVar6 == (void *)0x0) {
LAB_001127a0:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
      }
      puVar19 = (undefined8 *)((long)pvVar6 + ((long)__n >> 3) * 8);
      *(undefined8 **)(this + 0x130) = puVar19;
      *(void **)(this + 0x138) = (void *)((long)pvVar6 + ((long)__n >> 2) * 8);
    }
    *(undefined8 **)(this + 0x130) = puVar19 + 1;
    *puVar19 = puVar5;
    return puVar5;
  case 0x54:
    if (((uVar17 < 2) || (0x10 < pbVar9[1] - 0x65)) ||
       ((1 << (ulong)(pbVar9[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      puVar5 = (undefined8 *)parseTemplateParam(this);
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      if (((this[0x2d0] !=
            (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
             )0x0) && (*(char **)(this + 8) != *(char **)this)) && (**(char **)this == 'I'))
      goto LAB_00111e68;
      goto LAB_00111800;
    }
    goto switchD_00110e38_caseD_42;
  case 0x55:
switchD_00110e38_caseD_55:
    puVar5 = (undefined8 *)parseQualifiedType(this);
    goto LAB_00111800;
  case 0x61:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "signed char";
    goto LAB_00111d38;
  case 0x62:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "bool";
    goto LAB_00111dac;
  case 99:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "char";
    goto LAB_00111dac;
  case 100:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = "double";
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = "";
    break;
  case 0x65:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "long double";
LAB_00111d38:
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)(lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 0xb;
    break;
  case 0x66:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "float";
    goto LAB_00111964;
  case 0x67:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "__float128";
LAB_00111364:
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)(lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 10;
    break;
  case 0x68:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "unsigned char";
    goto LAB_001118f0;
  case 0x69:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "int";
    goto LAB_00111614;
  case 0x6a:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = "unsigned int";
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = "";
    break;
  case 0x6c:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "long";
    goto LAB_00111dac;
  case 0x6d:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "unsigned long";
LAB_001118f0:
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)(lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 0xd;
    break;
  case 0x6e:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "__int128";
    goto LAB_00110fb4;
  case 0x6f:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = "unsigned __int128";
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = "";
    break;
  case 0x73:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "short";
LAB_00111964:
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)(lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 5;
    break;
  case 0x74:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "unsigned short";
    goto LAB_00111bc0;
  case 0x75:
    pbVar9 = pbVar9 + 1;
    *(byte **)this = pbVar9;
    if (pbVar1 == pbVar9) {
      return (undefined8 *)0x0;
    }
    if (9 < *pbVar9 - 0x30) {
      return (undefined8 *)0x0;
    }
    if (pbVar9 == pbVar1) {
      uVar17 = 0xffffffffffffffd0;
      pbVar20 = pbVar1;
    }
    else {
      lVar13 = 0;
      pbVar20 = pbVar9;
      do {
        pbVar9 = pbVar20 + 1;
        *(byte **)this = pbVar9;
        uVar17 = (lVar13 + (ulong)*pbVar20) - 0x30;
        pbVar20 = pbVar9;
        if ((pbVar1 == pbVar9) || (9 < *pbVar9 - 0x30)) goto LAB_00111efc;
        lVar13 = uVar17 * 10;
      } while (pbVar1 != pbVar9);
      uVar17 = lVar13 - 0x30;
      pbVar20 = pbVar1;
    }
LAB_00111efc:
    if ((ulong)((long)pbVar1 - (long)pbVar9) < uVar17) {
      return (undefined8 *)0x0;
    }
    pbVar9 = pbVar20 + uVar17;
    *(byte **)this = pbVar9;
    if (pbVar20 == pbVar9) {
      return (undefined8 *)0x0;
    }
    pvVar6 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    *plVar7 = lVar13 + 0x20;
    puVar19 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar19 = &PTR_hasRHSComponentSlow_0014df00;
    *(undefined4 *)((long)puVar5 + lVar13 + 0x18) = 0x1010107;
    *(byte **)((long)puVar5 + lVar13 + 0x20) = pbVar20;
    *(byte **)((long)puVar5 + lVar13 + 0x28) = pbVar9;
    return puVar19;
  case 0x76:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "void";
LAB_00111dac:
    *plVar7 = lVar15;
    puVar5 = (undefined8 *)(lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 4;
    break;
  case 0x77:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = "wchar_t";
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = "";
    break;
  case 0x78:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = lVar13 + 0x20;
    lVar13 = (long)puVar5 + lVar13;
    pcVar18 = "long long";
    goto LAB_00111cc4;
  case 0x79:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    pcVar18 = "unsigned long long";
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = "";
    break;
  case 0x7a:
    pvVar6 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar9 + 1;
    plVar7 = (long *)((long)pvVar6 + 8);
    lVar13 = *plVar7;
    puVar5 = (undefined8 *)pvVar6;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001127a0;
      lVar13 = 0;
      *puVar5 = pvVar6;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    lVar15 = (long)puVar5 + lVar13;
    pcVar18 = "...";
LAB_00111614:
    *plVar7 = lVar13 + 0x20;
    puVar5 = (undefined8 *)(lVar15 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar8 = pcVar18 + 3;
  }
LAB_00111db8:
  *(undefined4 *)(puVar5 + 1) = 0x1010107;
  puVar5[3] = pcVar8;
  puVar5[2] = pcVar18;
switchD_00111730_caseD_50:
  return puVar5;
switchD_00110e38_caseD_46:
  puVar5 = (undefined8 *)parseFunctionType(this);
  goto LAB_00111800;
switchD_00110e38_caseD_42:
  puVar5 = (undefined8 *)parseClassEnumType(this);
LAB_00111800:
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  goto LAB_00111804;
}


// ==== 001127a4  parseName  size=3448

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
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  Node *pNVar8;
  undefined8 *puVar9;
  long *plVar10;
  char *pcVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  Node *pNVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  void *pvVar21;
  size_t sVar22;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar23;
  Node *pNVar24;
  Node *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  pcVar11 = *(char **)this;
  pcVar2 = *(char **)(this + 8);
  if ((pcVar11 != pcVar2) && (*pcVar11 == 'L')) {
    pcVar11 = pcVar11 + 1;
    *(char **)this = pcVar11;
  }
  uVar5 = (long)pcVar2 - (long)pcVar11;
  if (pcVar2 == pcVar11) goto LAB_00112a98;
  cVar4 = *pcVar11;
  if (cVar4 == 'Z') {
    if (pcVar11 != pcVar2) {
      *(char **)this = pcVar11 + 1;
      lVar16 = parseEncoding(this);
      if (lVar16 != 0) {
        pbVar18 = *(byte **)this;
        pbVar12 = *(byte **)(this + 8);
        if ((pbVar18 != pbVar12) && (*pbVar18 == 0x45)) {
          pbVar1 = pbVar18 + 1;
          *(byte **)this = pbVar1;
          if (pbVar1 == pbVar12) {
LAB_00113240:
            puVar7 = (undefined8 *)parseName(this,param_1);
            if (puVar7 != (undefined8 *)0x0) {
              pbVar18 = *(byte **)this;
              pbVar1 = *(byte **)(this + 8);
              pbVar12 = pbVar18;
              if (pbVar18 != pbVar1) {
                uVar20 = (uint)*pbVar18;
                pbVar19 = pbVar18;
                if (uVar20 == 0x5f) {
                  if (pbVar18 + 1 != pbVar1) {
                    uVar20 = (uint)pbVar18[1];
                    if (uVar20 - 0x30 < 10) {
                      pbVar12 = pbVar18 + 2;
                    }
                    else if (uVar20 == 0x5f) {
                      for (pbVar18 = pbVar18 + 2; pbVar18 != pbVar1; pbVar18 = pbVar18 + 1) {
                        if (9 < *pbVar18 - 0x30) {
                          if (*pbVar18 == 0x5f) {
                            pbVar12 = pbVar18 + 1;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
                else {
                  while ((pbVar12 = pbVar18, uVar20 - 0x30 < 10 &&
                         (pbVar19 = pbVar19 + 1, pbVar12 = pbVar1, pbVar1 != pbVar19))) {
                    uVar20 = (uint)*pbVar19;
                  }
                }
              }
              pvVar21 = *(void **)(this + 0x12e0);
              *(byte **)this = pbVar12;
              goto LAB_00113498;
            }
          }
          else {
            if (*pbVar1 == 0x73) {
              pbVar1 = pbVar18 + 2;
              *(byte **)this = pbVar1;
              pbVar19 = pbVar12;
              if (pbVar1 != pbVar12) {
                pbVar19 = pbVar1;
                if (*pbVar1 == 0x5f) {
                  if (pbVar18 + 3 != pbVar12) {
                    uVar20 = (uint)pbVar18[3];
                    if (uVar20 - 0x30 < 10) {
                      pbVar19 = pbVar18 + 4;
                    }
                    else if (uVar20 == 0x5f) {
                      for (pbVar18 = pbVar18 + 4; pbVar18 != pbVar12; pbVar18 = pbVar18 + 1) {
                        if (9 < *pbVar18 - 0x30) {
                          if (*pbVar18 == 0x5f) {
                            pbVar19 = pbVar18 + 1;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
                else if (*pbVar1 - 0x30 < 10) {
                  pbVar18 = pbVar18 + 3;
                  do {
                    pbVar19 = pbVar12;
                    if (pbVar12 == pbVar18) break;
                    bVar3 = *pbVar18;
                    pbVar19 = pbVar1;
                    pbVar18 = pbVar18 + 1;
                  } while (bVar3 - 0x30 < 10);
                }
              }
              pvVar21 = *(void **)(this + 0x12e0);
              *(byte **)this = pbVar19;
              plVar10 = (long *)((long)pvVar21 + 8);
              lVar14 = *plVar10;
              puVar9 = (undefined8 *)pvVar21;
              if (0xfef < lVar14 + 0x20U) {
                puVar9 = (undefined8 *)malloc(0x1000);
                if (puVar9 == (undefined8 *)0x0) goto LAB_00113518;
                lVar14 = 0;
                *puVar9 = pvVar21;
                plVar10 = puVar9 + 1;
                *plVar10 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar9;
              }
              *plVar10 = lVar14 + 0x20;
              puVar7 = (undefined8 *)((long)puVar9 + lVar14 + 0x10);
              *puVar7 = &PTR_hasRHSComponentSlow_0014df00;
              *(undefined4 *)((long)puVar9 + lVar14 + 0x18) = 0x1010107;
              *(char **)((long)puVar9 + lVar14 + 0x28) = "";
              *(char **)((long)puVar9 + lVar14 + 0x20) = "string literal";
            }
            else {
              if (*pbVar1 != 100) goto LAB_00113240;
              pbVar1 = pbVar18 + 2;
              *(byte **)this = pbVar1;
              pbVar19 = pbVar12;
              if ((pbVar1 != pbVar12) && (pbVar19 = pbVar1, *pbVar1 == 0x6e)) {
                pbVar1 = pbVar18 + 3;
                *(byte **)this = pbVar1;
                pbVar19 = pbVar1;
              }
              if (pbVar1 != pbVar12) {
                bVar3 = *pbVar19;
                while (bVar3 - 0x30 < 10) {
                  pbVar19 = pbVar19 + 1;
                  *(byte **)this = pbVar19;
                  if (pbVar12 == pbVar19) break;
                  bVar3 = *pbVar19;
                }
              }
              if ((pbVar19 == pbVar12) || (*pbVar19 != 0x5f)) goto LAB_00113454;
              *(byte **)this = pbVar19 + 1;
              puVar7 = (undefined8 *)parseName(this,param_1);
            }
            if (puVar7 != (undefined8 *)0x0) {
              pvVar21 = *(void **)(this + 0x12e0);
LAB_00113498:
              plVar10 = (long *)((long)pvVar21 + 8);
              lVar14 = *plVar10;
              puVar9 = (undefined8 *)pvVar21;
              if (0xfef < lVar14 + 0x20U) {
                puVar9 = (undefined8 *)malloc(0x1000);
                if (puVar9 == (undefined8 *)0x0) goto LAB_00113518;
                lVar14 = 0;
                *puVar9 = pvVar21;
                plVar10 = puVar9 + 1;
                *plVar10 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar9;
              }
              *plVar10 = lVar14 + 0x20;
              pNVar8 = (Node *)((long)puVar9 + lVar14 + 0x10);
              *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0014f0f0;
              *(undefined4 *)((long)puVar9 + lVar14 + 0x18) = 0x1010118;
              *(long *)((long)puVar9 + lVar14 + 0x20) = lVar16;
              *(undefined8 **)((long)puVar9 + lVar14 + 0x28) = puVar7;
              goto LAB_00113458;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar4 == 'S') {
      if ((uVar5 < 2) || (pcVar11[1] != 't')) {
        lVar16 = parseSubstitution(this);
        if ((lVar16 != 0) &&
           (((*(char **)(this + 8) != *(char **)this && (**(char **)this == 'I')) &&
            (lVar14 = parseTemplateArgs(this,param_1 != (NameState *)0x0), lVar14 != 0)))) {
          if (param_1 != (NameState *)0x0) {
            param_1[1] = (NameState)0x1;
          }
          pvVar21 = *(void **)(this + 0x12e0);
          plVar10 = (long *)((long)pvVar21 + 8);
          lVar13 = *plVar10;
          puVar7 = (undefined8 *)pvVar21;
          if (0xfef < lVar13 + 0x20U) {
            puVar7 = (undefined8 *)malloc(0x1000);
            if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
            lVar13 = 0;
            *puVar7 = pvVar21;
            plVar10 = puVar7 + 1;
            *plVar10 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar7;
          }
          *plVar10 = lVar13 + 0x20;
          pNVar8 = (Node *)((long)puVar7 + lVar13 + 0x10);
          *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0014f2b0;
          *(undefined4 *)((long)puVar7 + lVar13 + 0x18) = 0x1010120;
          *(long *)((long)puVar7 + lVar13 + 0x20) = lVar16;
          *(long *)((long)puVar7 + lVar13 + 0x28) = lVar14;
          goto LAB_00113458;
        }
        goto LAB_00113454;
      }
    }
    else if (cVar4 == 'N') {
      if (pcVar11 == pcVar2) goto LAB_00113454;
      pcVar15 = pcVar11 + 1;
      *(char **)this = pcVar15;
      if (pcVar15 == pcVar2) {
        uVar20 = 0;
        pcVar15 = pcVar2;
      }
      else {
        if (*pcVar15 == 'r') {
          pcVar15 = pcVar11 + 2;
          uVar20 = 4;
          *(char **)this = pcVar15;
        }
        else {
          uVar20 = 0;
        }
        if (pcVar15 != pcVar2) {
          if (*pcVar15 == 'V') {
            pcVar15 = pcVar15 + 1;
            uVar20 = uVar20 | 2;
            *(char **)this = pcVar15;
          }
          if ((pcVar15 != pcVar2) && (*pcVar15 == 'K')) {
            pcVar15 = pcVar15 + 1;
            uVar20 = uVar20 | 1;
            *(char **)this = pcVar15;
          }
        }
      }
      if (param_1 != (NameState *)0x0) {
        *(uint *)(param_1 + 4) = uVar20;
      }
      if (pcVar15 == pcVar2) {
LAB_00112bac:
        if (param_1 != (NameState *)0x0) {
          param_1[8] = (NameState)0x0;
        }
      }
      else if (*pcVar15 == 'O') {
        pcVar15 = pcVar15 + 1;
        *(char **)this = pcVar15;
        if (param_1 != (NameState *)0x0) {
          param_1[8] = (NameState)0x2;
        }
      }
      else {
        if (*pcVar15 != 'R') goto LAB_00112bac;
        pcVar15 = pcVar15 + 1;
        *(char **)this = pcVar15;
        if (param_1 != (NameState *)0x0) {
          param_1[8] = (NameState)0x1;
        }
      }
      local_70 = (Node *)0x0;
      if (((1 < (ulong)((long)pcVar2 - (long)pcVar15)) && (*pcVar15 == 'S')) && (pcVar15[1] == 't'))
      {
        pvVar21 = *(void **)(this + 0x12e0);
        *(char **)this = pcVar15 + 2;
        plVar10 = (long *)((long)pvVar21 + 8);
        lVar16 = *plVar10;
        puVar7 = (undefined8 *)pvVar21;
        if (0xfef < lVar16 + 0x20U) {
          puVar7 = (undefined8 *)malloc(0x1000);
          if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
          lVar16 = 0;
          *puVar7 = pvVar21;
          plVar10 = puVar7 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar7;
        }
        *plVar10 = lVar16 + 0x20;
        local_70 = (Node *)((long)puVar7 + lVar16 + 0x10);
        *(undefined ***)local_70 = &PTR_hasRHSComponentSlow_0014df00;
        *(undefined4 *)((long)puVar7 + lVar16 + 0x18) = 0x1010107;
        *(undefined **)((long)puVar7 + lVar16 + 0x28) = &UNK_00128601;
        *(undefined **)((long)puVar7 + lVar16 + 0x20) = &UNK_001285fe;
        if (local_70 == (Node *)0x0) goto LAB_00113454;
      }
      do {
        while( true ) {
          pcVar11 = *(char **)this;
          pcVar2 = *(char **)(this + 8);
          if (pcVar11 != pcVar2) {
            if (*pcVar11 == 'E') {
              *(char **)this = pcVar11 + 1;
              pNVar8 = local_70;
              if (local_70 == (Node *)0x0) goto LAB_00113458;
              if (*(long *)(this + 0x128) != *(long *)(this + 0x130)) {
                *(long *)(this + 0x130) = *(long *)(this + 0x130) + -8;
                goto LAB_00113458;
              }
              goto LAB_00113454;
            }
            if (*pcVar11 == 'L') {
              pcVar11 = pcVar11 + 1;
              *(char **)this = pcVar11;
            }
          }
          if ((pcVar11 != pcVar2) && (*pcVar11 == 'M')) break;
          if (pcVar2 == pcVar11) {
switchD_00112d00_caseD_45:
            pNVar8 = (Node *)parseUnqualifiedName(this,param_1);
            if (pNVar8 == (Node *)0x0) goto LAB_00113454;
LAB_00112eb8:
            pNVar17 = local_70;
            if (local_70 != (Node *)0x0) {
              pvVar21 = *(void **)(this + 0x12e0);
              plVar10 = (long *)((long)pvVar21 + 8);
              lVar16 = *plVar10;
              puVar7 = (undefined8 *)pvVar21;
              if (0xfef < lVar16 + 0x20U) {
                puVar7 = (undefined8 *)malloc(0x1000);
                if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
                lVar16 = 0;
                *puVar7 = pvVar21;
                plVar10 = puVar7 + 1;
                *plVar10 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar7;
              }
              *plVar10 = lVar16 + 0x20;
              pNVar24 = (Node *)((long)puVar7 + lVar16 + 0x10);
              *(undefined ***)pNVar24 = &PTR_hasRHSComponentSlow_0014df70;
              *(undefined4 *)((long)puVar7 + lVar16 + 0x18) = 0x1010117;
              *(Node **)((long)puVar7 + lVar16 + 0x20) = pNVar17;
              *(Node **)((long)puVar7 + lVar16 + 0x28) = pNVar8;
              pNVar8 = pNVar24;
            }
            local_70 = pNVar8;
            if (param_1 != (NameState *)0x0) {
              param_1[1] = (NameState)0x0;
            }
            if (local_70 == (Node *)0x0) goto LAB_00113454;
LAB_00112f34:
            pNVar8 = local_70;
            puVar7 = *(undefined8 **)(this + 0x130);
            if (puVar7 == *(undefined8 **)(this + 0x138)) {
              pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                          **)(this + 0x128);
              sVar22 = (long)puVar7 - (long)pAVar23;
              if (this + 0x140 == pAVar23) {
                pvVar21 = malloc(sVar22 * 2);
                if (pvVar21 == (void *)0x0) goto LAB_00113518;
                if (sVar22 != 0) {
                  memmove(pvVar21,pAVar23,sVar22);
                }
                *(void **)(this + 0x128) = pvVar21;
              }
              else {
                pvVar21 = realloc(pAVar23,sVar22 * 2);
                *(void **)(this + 0x128) = pvVar21;
                if (pvVar21 == (void *)0x0) goto LAB_00113518;
              }
              puVar7 = (undefined8 *)((long)pvVar21 + ((long)sVar22 >> 3) * 8);
              *(undefined8 **)(this + 0x130) = puVar7;
              *(void **)(this + 0x138) = (void *)((long)pvVar21 + ((long)sVar22 >> 2) * 8);
            }
            *(undefined8 **)(this + 0x130) = puVar7 + 1;
            *puVar7 = pNVar8;
          }
          else {
            switch(*pcVar11) {
            case 'D':
              if (1 < (ulong)((long)pcVar2 - (long)pcVar11)) {
                if ((byte)(pcVar11[1] | 0x20U) == 0x74) {
                  pNVar8 = (Node *)parseDecltype(this);
                  goto joined_r0x00112e84;
                }
                if (pcVar11[1] == 'C') goto switchD_00112d00_caseD_45;
              }
            case 'C':
              if ((local_70 == (Node *)0x0) ||
                 (pNVar17 = (Node *)parseCtorDtorName(this,&local_70,param_1), pNVar8 = local_70,
                 pNVar17 == (Node *)0x0)) goto LAB_00113454;
              if (local_70 != (Node *)0x0) {
                pvVar21 = *(void **)(this + 0x12e0);
                plVar10 = (long *)((long)pvVar21 + 8);
                lVar16 = *plVar10;
                puVar7 = (undefined8 *)pvVar21;
                if (0xfef < lVar16 + 0x20U) {
                  puVar7 = (undefined8 *)malloc(0x1000);
                  if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
                  lVar16 = 0;
                  *puVar7 = pvVar21;
                  plVar10 = puVar7 + 1;
                  *plVar10 = 0;
                  *(undefined8 **)(this + 0x12e0) = puVar7;
                }
                *plVar10 = lVar16 + 0x20;
                pNVar24 = (Node *)((long)puVar7 + lVar16 + 0x10);
                *(undefined ***)pNVar24 = &PTR_hasRHSComponentSlow_0014df70;
                *(undefined4 *)((long)puVar7 + lVar16 + 0x18) = 0x1010117;
                *(Node **)((long)puVar7 + lVar16 + 0x20) = pNVar8;
                *(Node **)((long)puVar7 + lVar16 + 0x28) = pNVar17;
                pNVar17 = pNVar24;
              }
              local_70 = pNVar17;
              if (param_1 != (NameState *)0x0) {
                param_1[1] = (NameState)0x0;
              }
              if ((local_70 == (Node *)0x0) ||
                 (pNVar17 = (Node *)parseAbiTags(this,local_70), local_70 = pNVar17,
                 pNVar17 == (Node *)0x0)) goto LAB_00113454;
              puVar7 = *(undefined8 **)(this + 0x130);
              if (puVar7 == *(undefined8 **)(this + 0x138)) {
LAB_00113038:
                pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                            **)(this + 0x128);
                sVar22 = (long)puVar7 - (long)pAVar23;
                if (this + 0x140 == pAVar23) {
                  pvVar21 = malloc(sVar22 * 2);
                  if (pvVar21 == (void *)0x0) goto LAB_00113518;
                  if (sVar22 != 0) {
                    memmove(pvVar21,pAVar23,sVar22);
                  }
                  *(void **)(this + 0x128) = pvVar21;
                }
                else {
                  pvVar21 = realloc(pAVar23,sVar22 * 2);
                  *(void **)(this + 0x128) = pvVar21;
                  if (pvVar21 == (void *)0x0) goto LAB_00113518;
                }
                puVar7 = (undefined8 *)((long)pvVar21 + ((long)sVar22 >> 3) * 8);
                *(undefined8 **)(this + 0x130) = puVar7;
                *(void **)(this + 0x138) = (void *)((long)pvVar21 + ((long)sVar22 >> 2) * 8);
              }
LAB_001130ec:
              *(undefined8 **)(this + 0x130) = puVar7 + 1;
              *puVar7 = pNVar17;
              break;
            default:
              goto switchD_00112d00_caseD_45;
            case 'I':
              lVar16 = parseTemplateArgs(this,param_1 != (NameState *)0x0);
              pNVar17 = local_70;
              pNVar8 = (Node *)0x0;
              if ((lVar16 == 0) || (local_70 == (Node *)0x0)) goto LAB_00113458;
              pvVar21 = *(void **)(this + 0x12e0);
              plVar10 = (long *)((long)pvVar21 + 8);
              lVar14 = *plVar10;
              puVar7 = (undefined8 *)pvVar21;
              if (0xfef < lVar14 + 0x20U) {
                puVar7 = (undefined8 *)malloc(0x1000);
                if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
                lVar14 = 0;
                *puVar7 = pvVar21;
                plVar10 = puVar7 + 1;
                *plVar10 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar7;
              }
              *plVar10 = lVar14 + 0x20;
              local_70 = (Node *)((long)puVar7 + lVar14 + 0x10);
              *(undefined ***)local_70 = &PTR_hasRHSComponentSlow_0014f2b0;
              *(undefined4 *)((long)puVar7 + lVar14 + 0x18) = 0x1010120;
              *(Node **)((long)puVar7 + lVar14 + 0x20) = pNVar17;
              *(long *)((long)puVar7 + lVar14 + 0x28) = lVar16;
              if (local_70 != (Node *)0x0) {
                if (param_1 != (NameState *)0x0) {
                  param_1[1] = (NameState)0x1;
                }
                goto LAB_00112f34;
              }
              goto LAB_00113454;
            case 'S':
              if ((1 < (ulong)((long)pcVar2 - (long)pcVar11)) && (pcVar11[1] == 't'))
              goto switchD_00112d00_caseD_45;
              pNVar17 = (Node *)parseSubstitution(this);
              pNVar8 = local_70;
              if (pNVar17 == (Node *)0x0) goto LAB_00113454;
              pNVar24 = pNVar17;
              if (local_70 != (Node *)0x0) {
                pvVar21 = *(void **)(this + 0x12e0);
                plVar10 = (long *)((long)pvVar21 + 8);
                lVar16 = *plVar10;
                puVar7 = (undefined8 *)pvVar21;
                if (0xfef < lVar16 + 0x20U) {
                  puVar7 = (undefined8 *)malloc(0x1000);
                  if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
                  lVar16 = 0;
                  *puVar7 = pvVar21;
                  plVar10 = puVar7 + 1;
                  *plVar10 = 0;
                  *(undefined8 **)(this + 0x12e0) = puVar7;
                }
                *plVar10 = lVar16 + 0x20;
                pNVar24 = (Node *)((long)puVar7 + lVar16 + 0x10);
                *(undefined ***)pNVar24 = &PTR_hasRHSComponentSlow_0014df70;
                *(undefined4 *)((long)puVar7 + lVar16 + 0x18) = 0x1010117;
                *(Node **)((long)puVar7 + lVar16 + 0x20) = pNVar8;
                *(Node **)((long)puVar7 + lVar16 + 0x28) = pNVar17;
              }
              local_70 = pNVar24;
              if (param_1 != (NameState *)0x0) {
                param_1[1] = (NameState)0x0;
              }
              if (local_70 == (Node *)0x0) goto LAB_00113454;
              if (local_70 != pNVar17) {
                puVar7 = *(undefined8 **)(this + 0x130);
                if (puVar7 == *(undefined8 **)(this + 0x138)) goto LAB_00113038;
                goto LAB_001130ec;
              }
              break;
            case 'T':
              pNVar8 = (Node *)parseTemplateParam(this);
joined_r0x00112e84:
              if (pNVar8 != (Node *)0x0) goto LAB_00112eb8;
              goto LAB_00113454;
            }
          }
        }
        *(char **)this = pcVar11 + 1;
      } while (local_70 != (Node *)0x0);
      goto LAB_00113454;
    }
    if (uVar5 < 3) {
      if (uVar5 == 2) {
LAB_001129f4:
        if ((*pcVar11 == 'S') && (pcVar11[1] == 't')) {
          lVar16 = 2;
          goto LAB_00112a10;
        }
      }
LAB_00112a98:
      pNVar8 = (Node *)parseUnqualifiedName(this,param_1);
    }
    else {
      if (*pcVar11 != 'S') goto LAB_00112a98;
      if ((pcVar11[1] != 't') || (pcVar11[2] != 'L')) goto LAB_001129f4;
      lVar16 = 3;
LAB_00112a10:
      *(char **)this = pcVar11 + lVar16;
      lVar16 = parseUnqualifiedName(this,param_1);
      if (lVar16 == 0) goto LAB_00113454;
      pvVar21 = *(void **)(this + 0x12e0);
      plVar10 = (long *)((long)pvVar21 + 8);
      lVar14 = *plVar10;
      puVar7 = (undefined8 *)pvVar21;
      if (0xfef < lVar14 + 0x20U) {
        puVar7 = (undefined8 *)malloc(0x1000);
        if (puVar7 == (undefined8 *)0x0) goto LAB_00113518;
        lVar14 = 0;
        *puVar7 = pvVar21;
        plVar10 = puVar7 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar7;
      }
      *plVar10 = lVar14 + 0x20;
      pNVar8 = (Node *)((long)puVar7 + lVar14 + 0x10);
      *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0014f320;
      *(undefined4 *)((long)puVar7 + lVar14 + 0x18) = 0x1010122;
      *(long *)((long)puVar7 + lVar14 + 0x20) = lVar16;
    }
    if (((pNVar8 == (Node *)0x0) || (*(char **)(this + 8) == *(char **)this)) ||
       (**(char **)this != 'I')) goto LAB_00113458;
    puVar7 = *(undefined8 **)(this + 0x130);
    if (puVar7 == *(undefined8 **)(this + 0x138)) {
      pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  **)(this + 0x128);
      sVar22 = (long)puVar7 - (long)pAVar23;
      if (this + 0x140 == pAVar23) {
        pvVar21 = malloc(sVar22 * 2);
        if (pvVar21 == (void *)0x0) goto LAB_00113518;
        if (sVar22 != 0) {
          memmove(pvVar21,pAVar23,sVar22);
        }
        *(void **)(this + 0x128) = pvVar21;
      }
      else {
        pvVar21 = realloc(pAVar23,sVar22 * 2);
        *(void **)(this + 0x128) = pvVar21;
        if (pvVar21 == (void *)0x0) goto LAB_00113518;
      }
      puVar7 = (undefined8 *)((long)pvVar21 + ((long)sVar22 >> 3) * 8);
      *(undefined8 **)(this + 0x130) = puVar7;
      *(void **)(this + 0x138) = (void *)((long)pvVar21 + ((long)sVar22 >> 2) * 8);
    }
    *(undefined8 **)(this + 0x130) = puVar7 + 1;
    *puVar7 = pNVar8;
    lVar16 = parseTemplateArgs(this,param_1 != (NameState *)0x0);
    if (lVar16 != 0) {
      if (param_1 != (NameState *)0x0) {
        param_1[1] = (NameState)0x1;
      }
      pvVar21 = *(void **)(this + 0x12e0);
      plVar10 = (long *)((long)pvVar21 + 8);
      lVar14 = *plVar10;
      puVar7 = (undefined8 *)pvVar21;
      if (0xfef < lVar14 + 0x20U) {
        puVar7 = (undefined8 *)malloc(0x1000);
        if (puVar7 == (undefined8 *)0x0) {
LAB_00113518:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar14 = 0;
        *puVar7 = pvVar21;
        plVar10 = puVar7 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar7;
      }
      *plVar10 = lVar14 + 0x20;
      pNVar17 = (Node *)((long)puVar7 + lVar14 + 0x10);
      *(undefined ***)pNVar17 = &PTR_hasRHSComponentSlow_0014f2b0;
      *(Node **)((long)puVar7 + lVar14 + 0x20) = pNVar8;
      *(long *)((long)puVar7 + lVar14 + 0x28) = lVar16;
      *(undefined4 *)((long)puVar7 + lVar14 + 0x18) = 0x1010120;
      pNVar8 = pNVar17;
      goto LAB_00113458;
    }
  }
LAB_00113454:
  pNVar8 = (Node *)0x0;
LAB_00113458:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pNVar8;
}


// ==== 0011351c  parseTemplateArg  size=616

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateArg() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateArg(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   *this)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  size_t __n;
  long lVar9;
  void *pvVar10;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  undefined1 auVar11 [16];
  
  pcVar7 = *(char **)this;
  pcVar1 = *(char **)(this + 8);
  if (pcVar1 == pcVar7) {
LAB_00113578:
    puVar5 = (undefined8 *)parseType(this);
    return puVar5;
  }
  cVar3 = *pcVar7;
  if (cVar3 == 'J') {
    lVar9 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    pcVar7 = pcVar7 + 1;
    *(char **)this = pcVar7;
    if (pcVar7 == pcVar1) goto LAB_00113628;
    while (*pcVar7 != 'E') {
LAB_00113628:
      do {
        lVar6 = parseTemplateArg(this);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        plVar8 = *(long **)(this + 0x18);
        if (plVar8 == *(long **)(this + 0x20)) {
          __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    **)(this + 0x10);
          __n = (long)plVar8 - (long)__src;
          if (this + 0x28 == __src) {
            pvVar10 = malloc(__n * 2);
            if (pvVar10 == (void *)0x0) goto LAB_00113780;
            if (__n != 0) {
              memmove(pvVar10,__src,__n);
            }
            *(void **)(this + 0x10) = pvVar10;
          }
          else {
            pvVar10 = realloc(__src,__n * 2);
            *(void **)(this + 0x10) = pvVar10;
            if (pvVar10 == (void *)0x0) goto LAB_00113780;
          }
          plVar8 = (long *)((long)pvVar10 + ((long)__n >> 3) * 8);
          *(long **)(this + 0x18) = plVar8;
          *(void **)(this + 0x20) = (void *)((long)pvVar10 + ((long)__n >> 2) * 8);
        }
        *(long **)(this + 0x18) = plVar8 + 1;
        *plVar8 = lVar6;
        pcVar7 = *(char **)this;
      } while (pcVar7 == *(char **)(this + 8));
    }
    lVar9 = (lVar2 - lVar9 >> 3) * 8;
    *(char **)this = pcVar7 + 1;
    auVar11 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                        (this,(Node **)(*(long *)(this + 0x10) + lVar9),*(Node ***)(this + 0x18));
    pvVar10 = *(void **)(this + 0x12e0);
    *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9;
    plVar8 = (long *)((long)pvVar10 + 8);
    lVar9 = *plVar8;
    puVar5 = (undefined8 *)pvVar10;
    if (0xfef < lVar9 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) {
LAB_00113780:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar9 = 0;
      *puVar5 = pvVar10;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    *plVar8 = lVar9 + 0x20;
    puVar4 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
    *puVar4 = &PTR_hasRHSComponentSlow_0014f390;
    *(undefined4 *)((long)puVar5 + lVar9 + 0x18) = 0x101011c;
    *(undefined1 (*) [16])((long)puVar5 + lVar9 + 0x20) = auVar11;
  }
  else {
    if (cVar3 == 'L') {
      if (((ulong)((long)pcVar1 - (long)pcVar7) < 2) || (pcVar7[1] != 'Z')) {
        puVar5 = (undefined8 *)parseExprPrimary(this);
        return puVar5;
      }
      *(char **)this = pcVar7 + 2;
      puVar4 = (undefined8 *)parseEncoding(this);
    }
    else {
      if (cVar3 != 'X') goto LAB_00113578;
      *(char **)this = pcVar7 + 1;
      puVar4 = (undefined8 *)parseExpr(this);
    }
    if (puVar4 != (undefined8 *)0x0) {
      pcVar7 = *(char **)this;
      if ((pcVar7 == *(char **)(this + 8)) || (*pcVar7 != 'E')) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(char **)this = pcVar7 + 1;
      }
    }
  }
  return puVar4;
}


// ==== 00113784  parseCallOffset  size=696

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseCallOffset() */

undefined4 __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseCallOffset(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                  *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = *(byte **)this;
  pbVar1 = *(byte **)(this + 8);
  if (pbVar4 == pbVar1) {
    return 1;
  }
  if (*pbVar4 != 0x68) {
    if (*pbVar4 != 0x76) {
      return 1;
    }
    pbVar2 = pbVar4 + 1;
    *(byte **)this = pbVar2;
    if (pbVar2 == pbVar1) {
      pbVar3 = pbVar1;
      if (pbVar2 != pbVar1) goto LAB_001138d8;
LAB_00113914:
      pbVar2 = (byte *)0x0;
      pbVar4 = pbVar3;
      pbVar5 = (byte *)0x0;
    }
    else {
      pbVar3 = pbVar2;
      if (*pbVar2 == 0x6e) {
        pbVar3 = pbVar4 + 2;
        *(byte **)this = pbVar3;
      }
      if (pbVar3 == pbVar1) goto LAB_00113914;
LAB_001138d8:
      if (9 < *pbVar3 - 0x30) goto LAB_00113914;
      do {
        pbVar3 = pbVar3 + 1;
        *(byte **)this = pbVar3;
        pbVar4 = pbVar1;
        pbVar5 = pbVar1;
        if (pbVar1 == pbVar3) break;
        pbVar4 = pbVar3;
        pbVar5 = pbVar3;
      } while (*pbVar3 - 0x30 < 10);
    }
    if (pbVar2 == pbVar5) {
      return 1;
    }
    if (pbVar4 == pbVar1) {
      return 1;
    }
    if (*pbVar4 != 0x5f) {
      return 1;
    }
    pbVar2 = pbVar4 + 1;
    *(byte **)this = pbVar2;
    pbVar3 = pbVar1;
    if ((pbVar2 == pbVar1) || (pbVar3 = pbVar2, *pbVar2 != 0x6e)) {
      if (pbVar2 != pbVar1) goto LAB_001139ac;
LAB_001139e8:
      pbVar2 = (byte *)0x0;
      pbVar5 = (byte *)0x0;
      pbVar4 = pbVar3;
    }
    else {
      pbVar3 = pbVar4 + 2;
      *(byte **)this = pbVar3;
      if (pbVar3 == pbVar1) goto LAB_001139e8;
LAB_001139ac:
      if (9 < *pbVar3 - 0x30) goto LAB_001139e8;
      do {
        pbVar3 = pbVar3 + 1;
        *(byte **)this = pbVar3;
        pbVar5 = pbVar1;
        pbVar4 = pbVar1;
        if (pbVar1 == pbVar3) break;
        pbVar5 = pbVar3;
        pbVar4 = pbVar3;
      } while (*pbVar3 - 0x30 < 10);
    }
    if (pbVar2 == pbVar5) {
      return 1;
    }
    if (pbVar4 == pbVar1) {
      return 1;
    }
    if (*pbVar4 != 0x5f) {
      return 1;
    }
    goto LAB_001138b4;
  }
  pbVar2 = pbVar4 + 1;
  *(byte **)this = pbVar2;
  if (pbVar2 == pbVar1) {
    pbVar3 = pbVar1;
    if (pbVar2 != pbVar1) goto LAB_00113848;
LAB_00113884:
    pbVar2 = (byte *)0x0;
    pbVar4 = pbVar3;
    pbVar5 = (byte *)0x0;
  }
  else {
    pbVar3 = pbVar2;
    if (*pbVar2 == 0x6e) {
      pbVar3 = pbVar4 + 2;
      *(byte **)this = pbVar3;
    }
    if (pbVar3 == pbVar1) goto LAB_00113884;
LAB_00113848:
    if (9 < *pbVar3 - 0x30) goto LAB_00113884;
    do {
      pbVar3 = pbVar3 + 1;
      *(byte **)this = pbVar3;
      pbVar4 = pbVar1;
      pbVar5 = pbVar1;
      if (pbVar1 == pbVar3) break;
      pbVar4 = pbVar3;
      pbVar5 = pbVar3;
    } while (*pbVar3 - 0x30 < 10);
  }
  if (pbVar2 == pbVar5) {
    return 1;
  }
  if (pbVar4 == pbVar1) {
    return 1;
  }
  if (*pbVar4 != 0x5f) {
    return 1;
  }
LAB_001138b4:
  *(byte **)this = pbVar4 + 1;
  return 0;
}


// ==== 00113a3c  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasRHSComponentSlow(OutputStream *param_1)

{
  return 0;
}


// ==== 00113a44  hasArraySlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasArraySlow((anonymous namespace)::OutputStream&)
   const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasArraySlow(OutputStream *param_1)

{
  return 0;
}


// ==== 00113a4c  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::Node::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::Node::hasFunctionSlow(OutputStream *param_1)

{
  return 0;
}


// ==== 00113a54  getSyntaxNode  size=4

/* (anonymous namespace)::itanium_demangle::Node::getSyntaxNode((anonymous
   namespace)::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::Node::getSyntaxNode(OutputStream *param_1)

{
  return;
}


// ==== 00113a58  printLeft  size=212

/* (anonymous namespace)::itanium_demangle::SpecialName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::printLeft
          (SpecialName *this,OutputStream *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  __src = *(void **)(this + 0x10);
  __n = *(long *)(this + 0x18) - (long)__src;
  if (__n != 0) {
    lVar3 = *(long *)(param_1 + 8);
    __size = lVar3 + __n;
    if (__size < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (__size <= uVar2) {
        __size = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = __size;
      pvVar1 = realloc(*(void **)param_1,__size);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar1 + lVar3),__src,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  plVar4 = *(long **)(this + 0x20);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00113b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 00113b2c  printRight  size=4

/* (anonymous namespace)::itanium_demangle::Node::printRight((anonymous namespace)::OutputStream&)
   const */

void (anonymous_namespace)::itanium_demangle::Node::printRight(OutputStream *param_1)

{
  return;
}


// ==== 00113b30  getBaseName  size=12

/* (anonymous namespace)::itanium_demangle::Node::getBaseName() const */

undefined1  [16] (anonymous_namespace)::itanium_demangle::Node::getBaseName(void)

{
  return ZEXT816(0);
}


// ==== 00113b3c  ~SpecialName  size=4

/* (anonymous namespace)::itanium_demangle::SpecialName::~SpecialName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::~SpecialName(SpecialName *this)

{
  if (this != (SpecialName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00113b40  printLeft  size=352

/* (anonymous namespace)::itanium_demangle::CtorVtableSpecialName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::printLeft
          (CtorVtableSpecialName *this,OutputStream *param_1)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 0x18;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar5 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar5 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) goto LAB_00113c9c;
    lVar7 = *(long *)(param_1 + 8);
  }
  uVar4 = s_construction_vtable_for_001285e5._8_8_;
  uVar3 = s_construction_vtable_for_001285e5._0_8_;
  pcVar2 = (char *)((long)pvVar5 + lVar7);
  *(undefined8 *)(pcVar2 + 0x10) = s_construction_vtable_for_001285e5._16_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar4;
  *(undefined8 *)pcVar2 = uVar3;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x18;
  plVar8 = *(long **)(this + 0x10);
  (**(code **)(*plVar8 + 0x20))(plVar8,param_1);
  if (*(char *)((long)plVar8 + 9) != '\x01') {
    (**(code **)(*plVar8 + 0x28))(plVar8,param_1);
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 4;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar5 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar5 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) {
LAB_00113c9c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined4 *)((long)pvVar5 + lVar7) = 0x2d6e692d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 4;
  plVar8 = *(long **)(this + 0x18);
  (**(code **)(*plVar8 + 0x20))(plVar8,param_1);
  if (*(char *)((long)plVar8 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00113c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar8 + 0x28))(plVar8,param_1);
  return;
}


// ==== 00113ca0  ~CtorVtableSpecialName  size=4

/* (anonymous namespace)::itanium_demangle::CtorVtableSpecialName::~CtorVtableSpecialName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::~CtorVtableSpecialName
          (CtorVtableSpecialName *this)

{
  if (this != (CtorVtableSpecialName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00113ca4  parseSubstitution  size=1108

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
  byte bVar3;
  int iVar4;
  undefined8 *puVar5;
  Node *pNVar6;
  void *__dest;
  long lVar7;
  long *plVar8;
  byte *pbVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 *puVar12;
  Node *pNVar13;
  size_t __n;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  
  pbVar1 = *(byte **)this;
  pbVar2 = *(byte **)(this + 8);
  if (pbVar1 == pbVar2) {
    return (Node *)0x0;
  }
  if (*pbVar1 != 0x53) {
    return (Node *)0x0;
  }
  pbVar9 = pbVar1 + 1;
  *(byte **)this = pbVar9;
  if (pbVar2 == pbVar9) {
    iVar4 = islower(0);
  }
  else {
    iVar4 = islower((uint)*pbVar9);
  }
  if (iVar4 == 0) {
    if ((pbVar9 != pbVar2) && (*pbVar9 == 0x5f)) {
      *(byte **)this = pbVar1 + 2;
      if (*(undefined8 **)(this + 0x128) == *(undefined8 **)(this + 0x130)) {
        return (Node *)0x0;
      }
      return (Node *)**(undefined8 **)(this + 0x128);
    }
    if (pbVar2 == pbVar9) {
      return (Node *)0x0;
    }
    bVar3 = *pbVar9;
    if (bVar3 < 0x30) {
      return (Node *)0x0;
    }
    if ((0x39 < bVar3) && (0x19 < (byte)(bVar3 + 0xbf))) {
      return (Node *)0x0;
    }
    lVar7 = 0;
    pbVar1 = pbVar1 + 2;
    do {
      pbVar9 = pbVar1;
      if (bVar3 < 0x3a) {
        lVar11 = -0x30;
      }
      else {
        if (0x19 < (byte)(bVar3 + 0xbf)) {
          pbVar9 = pbVar9 + -1;
          break;
        }
        lVar11 = -0x37;
      }
      lVar7 = lVar11 + (ulong)bVar3 + lVar7 * 0x24;
      *(byte **)this = pbVar9;
      if (pbVar2 == pbVar9) break;
      bVar3 = *pbVar9;
      pbVar1 = pbVar9 + 1;
    } while (0x2f < bVar3);
    if (pbVar9 == pbVar2) {
      return (Node *)0x0;
    }
    if (*pbVar9 != 0x5f) {
      return (Node *)0x0;
    }
    *(byte **)this = pbVar9 + 1;
    if ((ulong)(*(long *)(this + 0x130) - *(long *)(this + 0x128) >> 3) <= lVar7 + 1U) {
      return (Node *)0x0;
    }
    return *(Node **)(*(long *)(this + 0x128) + (lVar7 + 1U) * 8);
  }
  if (pbVar2 == pbVar9) {
    return (Node *)0x0;
  }
  switch(*pbVar9) {
  case 0x61:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (lVar7 + 0x10U < 0xff0) {
      uVar10 = 0;
    }
    else {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      uVar10 = 0;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
LAB_00113f98:
      lVar7 = 0;
      puVar12 = puVar5;
    }
    break;
  case 0x62:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (0xfef < lVar7 + 0x10U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
      uVar10 = 1;
      goto LAB_00113f98;
    }
    uVar10 = 1;
    break;
  default:
    goto switchD_00113d20_caseD_63;
  case 100:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (0xfef < lVar7 + 0x10U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      uVar10 = 5;
      *(undefined8 **)(this + 0x12e0) = puVar5;
      goto LAB_00113f98;
    }
    uVar10 = 5;
    break;
  case 0x69:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (0xfef < lVar7 + 0x10U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
      uVar10 = 3;
      goto LAB_00113f98;
    }
    uVar10 = 3;
    break;
  case 0x6f:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (0xfef < lVar7 + 0x10U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
      uVar10 = 4;
      goto LAB_00113f98;
    }
    uVar10 = 4;
    break;
  case 0x73:
    puVar12 = *(undefined8 **)(this + 0x12e0);
    *(byte **)this = pbVar1 + 2;
    plVar8 = puVar12 + 1;
    lVar7 = *plVar8;
    if (0xfef < lVar7 + 0x10U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) goto LAB_001140f4;
      *puVar5 = puVar12;
      plVar8 = puVar5 + 1;
      *plVar8 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
      uVar10 = 2;
      goto LAB_00113f98;
    }
    uVar10 = 2;
  }
  *plVar8 = lVar7 + 0x10;
  pNVar13 = (Node *)((long)puVar12 + lVar7 + 0x10);
  *(undefined ***)pNVar13 = &PTR_hasRHSComponentSlow_0014f160;
  *(undefined4 *)((long)puVar12 + lVar7 + 0x18) = 0x1010124;
  *(undefined4 *)((long)puVar12 + lVar7 + 0x1c) = uVar10;
  if (pNVar13 == (Node *)0x0) {
switchD_00113d20_caseD_63:
    return (Node *)0x0;
  }
  pNVar6 = (Node *)parseAbiTags(this,pNVar13);
  if (pNVar6 == pNVar13) {
    return pNVar13;
  }
  plVar8 = *(long **)(this + 0x130);
  if (plVar8 == *(long **)(this + 0x138)) {
    __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x128);
    __n = (long)plVar8 - (long)__src;
    if (this + 0x140 == __src) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) goto LAB_001140f4;
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      *(void **)(this + 0x128) = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *(void **)(this + 0x128) = __dest;
      if (__dest == (void *)0x0) {
LAB_001140f4:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    plVar8 = (long *)((long)__dest + ((long)__n >> 3) * 8);
    *(long **)(this + 0x130) = plVar8;
    *(void **)(this + 0x138) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  *(long **)(this + 0x130) = plVar8 + 1;
  *plVar8 = (long)pNVar6;
  return pNVar6;
}


// ==== 001140f8  parseTemplateArgs  size=1456

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateArgs(bool) */

void __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateArgs(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this,bool param_1)

{
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  long lVar1;
  ulong __n;
  long lVar2;
  bool bVar3;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src_00;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  void *pvVar14;
  size_t sVar15;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar16;
  undefined1 auVar17 [16];
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *local_c0;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *local_b8;
  long *local_b0;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  aAStack_a8 [64];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar7 = *(char **)this;
  if ((pcVar7 == *(char **)(this + 8)) || (*pcVar7 != 'I')) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    pcVar7 = pcVar7 + 1;
    *(char **)this = pcVar7;
    if (param_1) {
      *(undefined8 *)(this + 0x248) = *(undefined8 *)(this + 0x240);
    }
    pAVar16 = this + 0x248;
    lVar13 = *(long *)(this + 0x10);
    lVar1 = *(long *)(this + 0x18);
    __src = this + 600;
    if (pcVar7 == *(char **)(this + 8)) goto LAB_001141c4;
    while (*pcVar7 != 'E') {
LAB_001141c4:
      do {
        if (param_1) {
          local_c0 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       **)(this + 0x240);
          if (local_c0 == __src) {
            __n = *(long *)pAVar16 - (long)local_c0;
            local_b8 = aAStack_a8;
            if (__n != 0) {
              memcpy(aAStack_a8,__src,__n);
              local_b8 = aAStack_a8 + (__n & 0xfffffffffffffff8);
            }
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)pAVar16 = local_c0;
            local_c0 = aAStack_a8;
            local_b0 = &local_68;
          }
          else {
            local_b8 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         **)(this + 0x248);
            local_b0 = *(long **)(this + 0x250);
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x240) = __src;
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x248) = __src;
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x250) = this + 0x298;
          }
                    /* try { // try from 00114284 to 0011428b has its CatchHandler @ 001146a8 */
          puVar6 = (undefined8 *)parseTemplateArg(this);
          pAVar4 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     **)(this + 0x240);
          if (local_c0 == aAStack_a8) {
            __src_00 = aAStack_a8;
            if (pAVar4 != __src) {
              free(pAVar4);
              *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x240) = __src;
              *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x248) = __src;
              *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x250) = this + 0x298;
              pAVar4 = __src;
              __src_00 = local_c0;
            }
            if ((long)local_b8 - (long)local_c0 == 0) {
              lVar10 = 0;
              pAVar4 = __src;
            }
            else {
              memmove(pAVar4,__src_00,(long)local_b8 - (long)local_c0);
              lVar10 = (long)local_b8 - (long)local_c0;
              pAVar4 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         **)(this + 0x240);
            }
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)pAVar16 = pAVar4 + lVar10;
            local_b8 = local_c0;
joined_r0x00114354:
            if (puVar6 == (undefined8 *)0x0) goto LAB_00114560;
LAB_00114358:
            puVar5 = *(undefined8 **)(this + 0x18);
            if (puVar5 == *(undefined8 **)(this + 0x20)) {
              pAVar4 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         **)(this + 0x10);
              sVar15 = (long)puVar5 - (long)pAVar4;
              if (this + 0x28 == pAVar4) {
                pvVar14 = malloc(sVar15 * 2);
                if (pvVar14 == (void *)0x0) goto LAB_001146a0;
                if (sVar15 != 0) {
                  memmove(pvVar14,pAVar4,sVar15);
                }
                *(void **)(this + 0x10) = pvVar14;
              }
              else {
                pvVar14 = realloc(pAVar4,sVar15 * 2);
                *(void **)(this + 0x10) = pvVar14;
                if (pvVar14 == (void *)0x0) goto LAB_001146a0;
              }
              puVar5 = (undefined8 *)((long)pvVar14 + ((long)sVar15 >> 3) * 8);
              *(undefined8 **)(this + 0x18) = puVar5;
              *(void **)(this + 0x20) = (void *)((long)pvVar14 + ((long)sVar15 >> 2) * 8);
            }
            *(undefined8 **)(this + 0x18) = puVar5 + 1;
            *puVar5 = puVar6;
            if (*(char *)(puVar6 + 1) == '\x1c') {
              pvVar14 = *(void **)(this + 0x12e0);
              plVar11 = (long *)puVar6[2];
              lVar10 = puVar6[3];
              plVar12 = (long *)((long)pvVar14 + 8);
              lVar8 = *plVar12;
              puVar5 = (undefined8 *)pvVar14;
              if (0xfef < lVar8 + 0x20U) {
                puVar5 = (undefined8 *)malloc(0x1000);
                if (puVar5 == (undefined8 *)0x0) goto LAB_001146a0;
                lVar8 = 0;
                *puVar5 = pvVar14;
                plVar12 = puVar5 + 1;
                *plVar12 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar5;
              }
              *plVar12 = lVar8 + 0x20;
              puVar6 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
              *puVar6 = &PTR_hasRHSComponentSlow_0014f1d0;
              *(undefined4 *)((long)puVar5 + lVar8 + 0x18) = 0x202021b;
              *(long **)((long)puVar5 + lVar8 + 0x20) = plVar11;
              *(long *)((long)puVar5 + lVar8 + 0x28) = lVar10;
              if (lVar10 != 0) {
                lVar9 = lVar10 << 3;
                plVar12 = plVar11;
                do {
                  if (*(char *)(*plVar12 + 10) != '\x01') goto LAB_001144c8;
                  lVar9 = lVar9 + -8;
                  plVar12 = plVar12 + 1;
                } while (lVar9 != 0);
              }
              *(undefined1 *)((long)puVar5 + lVar8 + 0x1a) = 1;
LAB_001144c8:
              if (lVar10 != 0) {
                lVar9 = lVar10 << 3;
                plVar12 = plVar11;
                do {
                  if (*(char *)(*plVar12 + 0xb) != '\x01') goto LAB_001144f4;
                  lVar9 = lVar9 + -8;
                  plVar12 = plVar12 + 1;
                } while (lVar9 != 0);
              }
              *(undefined1 *)((long)puVar5 + lVar8 + 0x1b) = 1;
LAB_001144f4:
              if (lVar10 != 0) {
                lVar10 = lVar10 << 3;
                do {
                  if (*(char *)(*plVar11 + 9) != '\x01') {
                    if (puVar6 != (undefined8 *)0x0) goto LAB_00114524;
                    goto LAB_00114560;
                  }
                  lVar10 = lVar10 + -8;
                  plVar11 = plVar11 + 1;
                } while (lVar10 != 0);
              }
              *(undefined1 *)((long)puVar5 + lVar8 + 0x19) = 1;
            }
LAB_00114524:
            puVar5 = *(undefined8 **)(this + 0x248);
            if (puVar5 == *(undefined8 **)(this + 0x250)) {
              pAVar4 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                         **)(this + 0x240);
              sVar15 = (long)puVar5 - (long)pAVar4;
              if (__src == pAVar4) {
                pvVar14 = malloc(sVar15 * 2);
                if (pvVar14 == (void *)0x0) goto LAB_001146a0;
                if (sVar15 != 0) {
                  memmove(pvVar14,pAVar4,sVar15);
                }
                *(void **)(this + 0x240) = pvVar14;
              }
              else {
                pvVar14 = realloc(pAVar4,sVar15 * 2);
                *(void **)(this + 0x240) = pvVar14;
                if (pvVar14 == (void *)0x0) goto LAB_001146a0;
              }
              puVar5 = (undefined8 *)((long)pvVar14 + ((long)sVar15 >> 3) * 8);
              *(undefined8 **)(this + 0x248) = puVar5;
              *(void **)(this + 0x250) = (void *)((long)pvVar14 + ((long)sVar15 >> 2) * 8);
            }
            bVar3 = false;
            *(undefined8 **)pAVar16 = puVar5 + 1;
            *puVar5 = puVar6;
          }
          else {
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x240) = local_c0;
            if (pAVar4 == __src) {
              *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x248) = local_b8;
              *(long **)(this + 0x250) = local_b0;
              local_b8 = aAStack_a8;
              goto joined_r0x00114354;
            }
            *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x248) = local_b8;
            *(long **)(this + 0x250) = local_b0;
            local_b8 = pAVar4;
            if (puVar6 != (undefined8 *)0x0) goto LAB_00114358;
LAB_00114560:
            bVar3 = true;
          }
          if (local_b8 != aAStack_a8) {
            free(local_b8);
          }
          if (bVar3) {
            puVar6 = (undefined8 *)0x0;
            goto LAB_00114670;
          }
        }
        else {
          puVar6 = (undefined8 *)parseTemplateArg(this);
          if (puVar6 == (undefined8 *)0x0) goto LAB_00114670;
          puVar5 = *(undefined8 **)(this + 0x18);
          if (puVar5 == *(undefined8 **)(this + 0x20)) {
            pAVar4 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       **)(this + 0x10);
            sVar15 = (long)puVar5 - (long)pAVar4;
            if (this + 0x28 == pAVar4) {
              pvVar14 = malloc(sVar15 * 2);
              if (pvVar14 == (void *)0x0) goto LAB_001146a0;
              if (sVar15 != 0) {
                memmove(pvVar14,pAVar4,sVar15);
              }
              *(void **)(this + 0x10) = pvVar14;
            }
            else {
              pvVar14 = realloc(pAVar4,sVar15 * 2);
              *(void **)(this + 0x10) = pvVar14;
              if (pvVar14 == (void *)0x0) goto LAB_001146a0;
            }
            puVar5 = (undefined8 *)((long)pvVar14 + ((long)sVar15 >> 3) * 8);
            *(undefined8 **)(this + 0x18) = puVar5;
            *(void **)(this + 0x20) = (void *)((long)pvVar14 + ((long)sVar15 >> 2) * 8);
          }
          *(undefined8 **)(this + 0x18) = puVar5 + 1;
          *puVar5 = puVar6;
        }
        pcVar7 = *(char **)this;
      } while (pcVar7 == *(char **)(this + 8));
    }
    *(char **)this = pcVar7 + 1;
    lVar13 = (lVar1 - lVar13 >> 3) * 8;
    auVar17 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                        (this,(Node **)(*(long *)(this + 0x10) + lVar13),*(Node ***)(this + 0x18));
    pvVar14 = *(void **)(this + 0x12e0);
    *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar13;
    plVar11 = (long *)((long)pvVar14 + 8);
    lVar13 = *plVar11;
    puVar5 = (undefined8 *)pvVar14;
    if (0xfef < lVar13 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) {
LAB_001146a0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar13 = 0;
      *puVar5 = pvVar14;
      plVar11 = puVar5 + 1;
      *plVar11 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    *plVar11 = lVar13 + 0x20;
    puVar6 = (undefined8 *)((long)puVar5 + lVar13 + 0x10);
    *puVar6 = &PTR_hasRHSComponentSlow_0014f240;
    *(undefined4 *)((long)puVar5 + lVar13 + 0x18) = 0x101011e;
    *(undefined1 (*) [16])((long)puVar5 + lVar13 + 0x20) = auVar17;
  }
LAB_00114670:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar6);
}


// ==== 001146c8  parseTemplateParam  size=680

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseTemplateParam() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseTemplateParam
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t __n;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  
  pbVar7 = *(byte **)this;
  pbVar2 = *(byte **)(this + 8);
  if (pbVar7 == pbVar2) {
    return (undefined8 *)0x0;
  }
  if (*pbVar7 != 0x54) {
    return (undefined8 *)0x0;
  }
  pbVar6 = pbVar7 + 1;
  *(byte **)this = pbVar6;
  if ((pbVar6 == pbVar2) || (*pbVar6 != 0x5f)) {
    if (pbVar2 == pbVar6) {
      return (undefined8 *)0x0;
    }
    if (9 < *pbVar6 - 0x30) {
      return (undefined8 *)0x0;
    }
    lVar5 = 0;
    while (pbVar2 + -1 != pbVar7) {
      pbVar6 = pbVar7 + 2;
      *(byte **)this = pbVar6;
      lVar5 = lVar5 * 10 + (ulong)pbVar7[1] + -0x30;
      if ((pbVar2 + -2 == pbVar7) || (pbVar1 = pbVar7 + 2, pbVar7 = pbVar7 + 1, 9 < *pbVar1 - 0x30))
      goto LAB_001148c8;
    }
    lVar5 = lVar5 * 10 + -0x30;
    pbVar6 = pbVar7 + 1;
LAB_001148c8:
    if (pbVar6 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar6 != 0x5f) {
      return (undefined8 *)0x0;
    }
    uVar10 = lVar5 + 1;
  }
  else {
    uVar10 = 0;
  }
  *(byte **)this = pbVar6 + 1;
  if (this[0x2d2] !=
      (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       )0x0) {
    pvVar8 = *(void **)(this + 0x12e0);
    plVar4 = (long *)((long)pvVar8 + 8);
    lVar5 = *plVar4;
    puVar3 = (undefined8 *)pvVar8;
    if (0xfef < lVar5 + 0x20U) {
      puVar3 = (undefined8 *)malloc(0x1000);
      if (puVar3 == (undefined8 *)0x0) goto LAB_0011496c;
      lVar5 = 0;
      *puVar3 = pvVar8;
      plVar4 = puVar3 + 1;
      *plVar4 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar3;
    }
    *plVar4 = lVar5 + 0x20;
    puVar9 = (undefined8 *)((long)puVar3 + lVar5 + 0x10);
    *puVar9 = &PTR_hasRHSComponentSlow_0014df00;
    *(undefined4 *)((long)puVar3 + lVar5 + 0x18) = 0x1010107;
    *(undefined **)((long)puVar3 + lVar5 + 0x28) = &DAT_00128606;
    *(undefined **)((long)puVar3 + lVar5 + 0x20) = &UNK_00128602;
    return puVar9;
  }
  if (this[0x2d1] ==
      (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
       )0x0) {
    if ((ulong)(*(long *)(this + 0x248) - *(long *)(this + 0x240) >> 3) <= uVar10) {
      return (undefined8 *)0x0;
    }
    return *(undefined8 **)(*(long *)(this + 0x240) + uVar10 * 8);
  }
  pvVar8 = *(void **)(this + 0x12e0);
  plVar4 = (long *)((long)pvVar8 + 8);
  lVar5 = *plVar4;
  puVar3 = (undefined8 *)pvVar8;
  if (0xfef < lVar5 + 0x30U) {
    puVar3 = (undefined8 *)malloc(0x1000);
    if (puVar3 == (undefined8 *)0x0) goto LAB_0011496c;
    lVar5 = 0;
    *puVar3 = pvVar8;
    plVar4 = puVar3 + 1;
    *plVar4 = 0;
    *(undefined8 **)(this + 0x12e0) = puVar3;
  }
  *plVar4 = lVar5 + 0x30;
  puVar9 = (undefined8 *)((long)puVar3 + lVar5 + 0x10);
  *puVar9 = &PTR_hasRHSComponentSlow_0014dfe0;
  *(undefined4 *)((long)puVar3 + lVar5 + 0x18) = 0x202021f;
  *(ulong *)((long)puVar3 + lVar5 + 0x20) = uVar10;
  *(undefined8 *)((long)puVar3 + lVar5 + 0x28) = 0;
  *(undefined1 *)((long)puVar3 + lVar5 + 0x30) = 0;
  if (puVar9 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar3 = *(undefined8 **)(this + 0x2a0);
  if (puVar3 == *(undefined8 **)(this + 0x2a8)) {
    __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
              **)(this + 0x298);
    __n = (long)puVar3 - (long)__src;
    if (this + 0x2b0 == __src) {
      pvVar8 = malloc(__n * 2);
      if (pvVar8 == (void *)0x0) goto LAB_0011496c;
      if (__n != 0) {
        memmove(pvVar8,__src,__n);
      }
      *(void **)(this + 0x298) = pvVar8;
    }
    else {
      pvVar8 = realloc(__src,__n * 2);
      *(void **)(this + 0x298) = pvVar8;
      if (pvVar8 == (void *)0x0) {
LAB_0011496c:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    puVar3 = (undefined8 *)((long)pvVar8 + ((long)__n >> 3) * 8);
    *(undefined8 **)(this + 0x2a0) = puVar3;
    *(void **)(this + 0x2a8) = (void *)((long)pvVar8 + ((long)__n >> 2) * 8);
  }
  *(undefined8 **)(this + 0x2a0) = puVar3 + 1;
  *puVar3 = puVar9;
  return puVar9;
}


// ==== 00114970  parseDecltype  size=316

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseDecltype() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseDecltype(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  
  pcVar2 = *(char **)this;
  if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'D')) {
    pcVar1 = pcVar2 + 1;
    *(char **)this = pcVar1;
    if ((pcVar1 != *(char **)(this + 8)) && ((*pcVar1 == 't' || (*pcVar1 == 'T')))) {
      *(char **)this = pcVar2 + 2;
      lVar3 = parseExpr(this);
      if (lVar3 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = *(char **)this;
      if ((pcVar2 != *(char **)(this + 8)) && (*pcVar2 == 'E')) {
        pvVar8 = *(void **)(this + 0x12e0);
        *(char **)this = pcVar2 + 1;
        plVar7 = (long *)((long)pvVar8 + 8);
        lVar6 = *plVar7;
        puVar4 = (undefined8 *)pvVar8;
        if (0xfef < lVar6 + 0x40U) {
          puVar4 = (undefined8 *)malloc(0x1000);
          if (puVar4 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar6 = 0;
          *puVar4 = pvVar8;
          plVar7 = puVar4 + 1;
          *plVar7 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar4;
        }
        *plVar7 = lVar6 + 0x40;
        puVar5 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
        *puVar5 = &PTR_hasRHSComponentSlow_0014ec20;
        *(char **)((long)puVar4 + lVar6 + 0x28) = "";
        *(char **)((long)puVar4 + lVar6 + 0x20) = "decltype(";
        *(undefined4 *)((long)puVar4 + lVar6 + 0x18) = 0x101012f;
        *(long *)((long)puVar4 + lVar6 + 0x30) = lVar3;
        *(undefined **)((long)puVar4 + lVar6 + 0x40) = &UNK_00128612;
        *(undefined **)((long)puVar4 + lVar6 + 0x38) = &UNK_00128611;
        return puVar5;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 00114aac  parseCtorDtorName  size=684

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseCtorDtorName((anonymous namespace)::itanium_demangle::Node*&,
   (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseCtorDtorName(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this,Node **param_1,NameState *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  Node *pNVar11;
  void *pvVar12;
  
  if (((*param_1)[8] == (Node)0x24) && (iVar4 = *(int *)(*param_1 + 0xc), iVar4 - 2U < 4)) {
    pvVar12 = *(void **)(this + 0x12e0);
    plVar9 = (long *)((long)pvVar12 + 8);
    lVar10 = *plVar9;
    puVar7 = (undefined8 *)pvVar12;
    if (0xfef < lVar10 + 0x10U) {
      puVar7 = (undefined8 *)malloc(0x1000);
      if (puVar7 == (undefined8 *)0x0) goto LAB_00114d54;
      lVar10 = 0;
      *puVar7 = pvVar12;
      plVar9 = puVar7 + 1;
      *plVar9 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar7;
    }
    *plVar9 = lVar10 + 0x10;
    pNVar11 = (Node *)((long)puVar7 + lVar10 + 0x10);
    *(undefined ***)pNVar11 = &PTR_hasRHSComponentSlow_0014ee50;
    *(undefined4 *)((long)puVar7 + lVar10 + 0x18) = 0x1010123;
    *(int *)((long)puVar7 + lVar10 + 0x1c) = iVar4;
    *param_1 = pNVar11;
    if (pNVar11 == (Node *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  pbVar2 = *(byte **)this;
  pbVar3 = *(byte **)(this + 8);
  if ((pbVar2 == pbVar3) || (*pbVar2 != 0x43)) {
    if (pbVar3 != pbVar2) {
      if ((long)pbVar3 - (long)pbVar2 == 1) {
        return (undefined8 *)0x0;
      }
      if (*pbVar2 != 0x44) {
        return (undefined8 *)0x0;
      }
      bVar6 = pbVar2[1];
      if (0x35 < bVar6) {
        return (undefined8 *)0x0;
      }
      if ((1L << ((ulong)bVar6 & 0x3f) & 0x27000000000000U) == 0) {
        return (undefined8 *)0x0;
      }
      *(byte **)this = pbVar2 + 2;
      if (param_2 != (NameState *)0x0) {
        *param_2 = (NameState)0x1;
      }
      pvVar12 = *(void **)(this + 0x12e0);
      plVar9 = (long *)((long)pvVar12 + 8);
      lVar10 = *plVar9;
      puVar7 = (undefined8 *)pvVar12;
      if (0xfef < lVar10 + 0x20U) {
        puVar7 = (undefined8 *)malloc(0x1000);
        if (puVar7 == (undefined8 *)0x0) {
LAB_00114d54:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar10 = 0;
        *puVar7 = pvVar12;
        plVar9 = puVar7 + 1;
        *plVar9 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar7;
      }
      *plVar9 = lVar10 + 0x20;
      pNVar11 = *param_1;
      puVar8 = (undefined8 *)((long)puVar7 + lVar10 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014eec0;
      *(undefined4 *)((long)puVar7 + lVar10 + 0x18) = 0x1010125;
      *(undefined1 *)((long)puVar7 + lVar10 + 0x28) = 1;
LAB_00114d30:
      puVar8[2] = pNVar11;
      *(uint *)((long)puVar8 + 0x1c) = bVar6 - 0x30;
      return puVar8;
    }
  }
  else {
    pbVar1 = pbVar2 + 1;
    *(byte **)this = pbVar1;
    if (pbVar1 != pbVar3) {
      bVar5 = *pbVar1;
      if (bVar5 == 0x49) {
        pbVar1 = pbVar2 + 2;
        *(byte **)this = pbVar1;
      }
      if (pbVar3 != pbVar1) {
        bVar6 = *pbVar1;
        if (0x35 < bVar6) {
          return (undefined8 *)0x0;
        }
        if ((1L << ((ulong)bVar6 & 0x3f) & 0x2e000000000000U) == 0) {
          return (undefined8 *)0x0;
        }
        *(byte **)this = pbVar1 + 1;
        if (param_2 != (NameState *)0x0) {
          *param_2 = (NameState)0x1;
        }
        if ((bVar5 == 0x49) && (lVar10 = parseName(this,param_2), lVar10 == 0)) {
          return (undefined8 *)0x0;
        }
        pvVar12 = *(void **)(this + 0x12e0);
        plVar9 = (long *)((long)pvVar12 + 8);
        lVar10 = *plVar9;
        puVar7 = (undefined8 *)pvVar12;
        if (0xfef < lVar10 + 0x20U) {
          puVar7 = (undefined8 *)malloc(0x1000);
          if (puVar7 == (undefined8 *)0x0) goto LAB_00114d54;
          lVar10 = 0;
          *puVar7 = pvVar12;
          plVar9 = puVar7 + 1;
          *plVar9 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar7;
        }
        *plVar9 = lVar10 + 0x20;
        pNVar11 = *param_1;
        puVar8 = (undefined8 *)((long)puVar7 + lVar10 + 0x10);
        *puVar8 = &PTR_hasRHSComponentSlow_0014eec0;
        *(undefined4 *)((long)puVar7 + lVar10 + 0x18) = 0x1010125;
        *(undefined1 *)((long)puVar7 + lVar10 + 0x28) = 0;
        goto LAB_00114d30;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 00114d58  parseAbiTags  size=384

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseAbiTags((anonymous namespace)::itanium_demangle::Node*) */

Node * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseAbiTags(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
               *this,Node *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  Node NVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  long lVar7;
  Node *pNVar8;
  ulong uVar9;
  long *plVar10;
  void *pvVar11;
  
  while( true ) {
    pbVar2 = *(byte **)this;
    pbVar3 = *(byte **)(this + 8);
    if (pbVar2 == pbVar3) {
      return param_1;
    }
    if (*pbVar2 != 0x42) {
      return param_1;
    }
    pbVar1 = pbVar2 + 1;
    *(byte **)this = pbVar1;
    if ((pbVar3 == pbVar1) || (9 < *pbVar1 - 0x30)) {
      return (Node *)0x0;
    }
    *(byte **)this = pbVar2 + 2;
    uVar9 = (ulong)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    while ((uVar9 = uVar9 - 0x30, pbVar3 != pbVar2 && (*pbVar2 - 0x30 < 10))) {
      *(byte **)this = pbVar2 + 1;
      uVar9 = (ulong)*pbVar2 + uVar9 * 10;
      pbVar2 = pbVar2 + 1;
    }
    if ((ulong)((long)pbVar3 - (long)pbVar2) < uVar9) break;
    pbVar3 = pbVar2 + uVar9;
    *(byte **)this = pbVar3;
    if (pbVar2 == pbVar3) {
      return (Node *)0x0;
    }
    pvVar11 = *(void **)(this + 0x12e0);
    plVar10 = (long *)((long)pvVar11 + 8);
    lVar7 = *plVar10;
    puVar6 = (undefined8 *)pvVar11;
    if (0xfef < lVar7 + 0x30U) {
      puVar6 = (undefined8 *)malloc(0x1000);
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = 0;
      *puVar6 = pvVar11;
      plVar10 = puVar6 + 1;
      *plVar10 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar6;
    }
    *plVar10 = lVar7 + 0x30;
    uVar5 = *(undefined2 *)(param_1 + 9);
    NVar4 = param_1[0xb];
    pNVar8 = (Node *)((long)puVar6 + lVar7 + 0x10);
    *(undefined ***)pNVar8 = &PTR_hasRHSComponentSlow_0014ef30;
    *(Node **)((long)puVar6 + lVar7 + 0x20) = param_1;
    *(byte **)((long)puVar6 + lVar7 + 0x28) = pbVar2;
    *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 8;
    *(undefined2 *)((long)puVar6 + lVar7 + 0x19) = uVar5;
    *(Node *)((long)puVar6 + lVar7 + 0x1b) = NVar4;
    *(byte **)((long)puVar6 + lVar7 + 0x30) = pbVar3;
    param_1 = pNVar8;
    if (pNVar8 == (Node *)0x0) {
      return (Node *)0x0;
    }
  }
  return (Node *)0x0;
}


// ==== 00114ed8  parseUnqualifiedName  size=1448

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
  char *pcVar1;
  long lVar2;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar3;
  byte *pbVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  Node *pNVar10;
  byte *pbVar11;
  long *plVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  size_t sVar16;
  void *pvVar17;
  byte *pbVar18;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar19;
  undefined1 auVar20 [16];
  
  pbVar11 = *(byte **)this;
  pbVar13 = *(byte **)(this + 8);
  if (pbVar13 != pbVar11) {
    if (*pbVar11 == 0x55) {
      if ((ulong)((long)pbVar13 - (long)pbVar11) < 2) {
        return 0;
      }
      if (pbVar11[1] == 0x74) {
        pbVar15 = pbVar11 + 2;
        *(byte **)this = pbVar15;
        if ((pbVar13 == pbVar15) || (9 < *pbVar15 - 0x30)) {
          pbVar11 = (byte *)0x0;
          pbVar18 = (byte *)0x0;
          pbVar14 = pbVar15;
        }
        else {
          pbVar4 = pbVar11 + 3;
          do {
            pbVar14 = pbVar4;
            *(byte **)this = pbVar14;
            pbVar11 = pbVar13;
            pbVar18 = pbVar15;
            if (pbVar13 == pbVar14) break;
            pbVar4 = pbVar14 + 1;
            pbVar11 = pbVar14;
          } while (*pbVar14 - 0x30 < 10);
        }
        if (pbVar14 == pbVar13) {
          return 0;
        }
        if (*pbVar14 != 0x5f) {
          return 0;
        }
        pvVar17 = *(void **)(this + 0x12e0);
        *(byte **)this = pbVar14 + 1;
        plVar12 = (long *)((long)pvVar17 + 8);
        lVar9 = *plVar12;
        puVar7 = (undefined8 *)pvVar17;
        if (0xfef < lVar9 + 0x20U) {
          puVar7 = (undefined8 *)malloc(0x1000);
          if (puVar7 == (undefined8 *)0x0) goto LAB_0011547c;
          lVar9 = 0;
          *puVar7 = pvVar17;
          plVar12 = puVar7 + 1;
          *plVar12 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar7;
        }
        *plVar12 = lVar9 + 0x20;
        pNVar10 = (Node *)((long)puVar7 + lVar9 + 0x10);
        *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0014efa0;
        *(undefined4 *)((long)puVar7 + lVar9 + 0x18) = 0x1010127;
        *(byte **)((long)puVar7 + lVar9 + 0x20) = pbVar18;
        *(byte **)((long)puVar7 + lVar9 + 0x28) = pbVar11;
        goto joined_r0x001151b0;
      }
      if (pbVar11[1] != 0x6c) {
        return 0;
      }
      AVar3 = this[0x2d2];
      pbVar15 = pbVar11 + 2;
      *(byte **)this = pbVar15;
      this[0x2d2] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     )0x1;
      if ((((ulong)((long)pbVar13 - (long)pbVar15) < 2) || (*pbVar15 != 0x76)) ||
         (pbVar11[3] != 0x45)) {
        lVar9 = *(long *)(this + 0x10);
        lVar2 = *(long *)(this + 0x18);
        do {
                    /* try { // try from 001151c8 to 001151cf has its CatchHandler @ 00115480 */
          lVar8 = parseType(this);
          if (lVar8 == 0) goto LAB_00115454;
          plVar12 = *(long **)(this + 0x18);
          if (plVar12 == *(long **)(this + 0x20)) {
            pAVar19 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar16 = (long)plVar12 - (long)pAVar19;
            if (this + 0x28 == pAVar19) {
              pvVar17 = malloc(sVar16 * 2);
              if (pvVar17 == (void *)0x0) goto LAB_0011547c;
              if (sVar16 != 0) {
                memmove(pvVar17,pAVar19,sVar16);
              }
              *(void **)(this + 0x10) = pvVar17;
            }
            else {
              pvVar17 = realloc(pAVar19,sVar16 * 2);
              *(void **)(this + 0x10) = pvVar17;
              if (pvVar17 == (void *)0x0) goto LAB_0011547c;
            }
            plVar12 = (long *)((long)pvVar17 + ((long)sVar16 >> 3) * 8);
            *(long **)(this + 0x18) = plVar12;
            *(void **)(this + 0x20) = (void *)((long)pvVar17 + ((long)sVar16 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar12 + 1;
          *plVar12 = lVar8;
          pcVar1 = *(char **)this;
        } while ((pcVar1 == *(char **)(this + 8)) || (*pcVar1 != 'E'));
        lVar9 = (lVar2 - lVar9 >> 3) * 8;
        *(char **)this = pcVar1 + 1;
        auVar20 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar9),*(Node ***)(this + 0x18)
                            );
        pbVar13 = *(byte **)(this + 8);
        pbVar11 = *(byte **)this;
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9;
        if (pbVar13 != pbVar11) goto LAB_001152b0;
LAB_001152f4:
        pbVar18 = (byte *)0x0;
        bVar5 = pbVar11 == pbVar13;
        pbVar15 = pbVar11;
        pbVar11 = (byte *)0x0;
        if (bVar5) goto LAB_00115454;
      }
      else {
        pbVar11 = pbVar11 + 4;
        auVar20 = ZEXT816(0);
        *(byte **)this = pbVar11;
        if (pbVar13 == pbVar11) goto LAB_001152f4;
LAB_001152b0:
        pbVar15 = pbVar11;
        if (9 < *pbVar11 - 0x30) goto LAB_001152f4;
        do {
          pbVar15 = pbVar15 + 1;
          *(byte **)this = pbVar15;
          pbVar18 = pbVar13;
          if (pbVar13 == pbVar15) break;
          pbVar18 = pbVar15;
        } while (*pbVar15 - 0x30 < 10);
        if (pbVar15 == pbVar13) goto LAB_00115454;
      }
      if (*pbVar15 != 0x5f) {
LAB_00115454:
        this[0x2d2] = AVar3;
        return 0;
      }
      pvVar17 = *(void **)(this + 0x12e0);
      *(byte **)this = pbVar15 + 1;
      plVar12 = (long *)((long)pvVar17 + 8);
      lVar9 = *plVar12;
      puVar7 = (undefined8 *)pvVar17;
      if (0xfef < lVar9 + 0x30U) {
        puVar7 = (undefined8 *)malloc(0x1000);
        if (puVar7 == (undefined8 *)0x0) {
LAB_0011547c:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar9 = 0;
        *puVar7 = pvVar17;
        plVar12 = puVar7 + 1;
        *plVar12 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar7;
      }
      *plVar12 = lVar9 + 0x30;
      pNVar10 = (Node *)((long)puVar7 + lVar9 + 0x10);
      *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0014f010;
      *(undefined4 *)((long)puVar7 + lVar9 + 0x18) = 0x1010128;
      *(undefined1 (*) [16])((long)puVar7 + lVar9 + 0x20) = auVar20;
      *(byte **)((long)puVar7 + lVar9 + 0x30) = pbVar11;
      *(byte **)((long)puVar7 + lVar9 + 0x38) = pbVar18;
      this[0x2d2] = AVar3;
      goto joined_r0x001151b0;
    }
    if (*pbVar11 - 0x31 < 9) {
      pNVar10 = (Node *)parseSourceName((NameState *)this);
      goto joined_r0x001151b0;
    }
    if (((1 < (ulong)((long)pbVar13 - (long)pbVar11)) && (*pbVar11 == 0x44)) && (pbVar11[1] == 0x43)
       ) {
      lVar9 = *(long *)(this + 0x10);
      lVar2 = *(long *)(this + 0x18);
      *(byte **)this = pbVar11 + 2;
      lVar8 = parseSourceName((NameState *)this);
      if (lVar8 == 0) {
        return 0;
      }
      while( true ) {
        plVar12 = *(long **)(this + 0x18);
        if (plVar12 == *(long **)(this + 0x20)) {
          pAVar19 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                      **)(this + 0x10);
          sVar16 = (long)plVar12 - (long)pAVar19;
          if (this + 0x28 == pAVar19) {
            pvVar17 = malloc(sVar16 * 2);
            if (pvVar17 == (void *)0x0) goto LAB_0011547c;
            if (sVar16 != 0) {
              memmove(pvVar17,pAVar19,sVar16);
            }
            *(void **)(this + 0x10) = pvVar17;
          }
          else {
            pvVar17 = realloc(pAVar19,sVar16 * 2);
            *(void **)(this + 0x10) = pvVar17;
            if (pvVar17 == (void *)0x0) goto LAB_0011547c;
          }
          plVar12 = (long *)((long)pvVar17 + ((long)sVar16 >> 3) * 8);
          *(long **)(this + 0x18) = plVar12;
          *(void **)(this + 0x20) = (void *)((long)pvVar17 + ((long)sVar16 >> 2) * 8);
        }
        *(long **)(this + 0x18) = plVar12 + 1;
        *plVar12 = lVar8;
        pcVar1 = *(char **)this;
        if ((pcVar1 != *(char **)(this + 8)) && (*pcVar1 == 'E')) break;
        lVar8 = parseSourceName((NameState *)this);
        if (lVar8 == 0) {
          return 0;
        }
      }
      lVar9 = (lVar2 - lVar9 >> 3) * 8;
      *(char **)this = pcVar1 + 1;
      auVar20 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar9),*(Node ***)(this + 0x18));
      pvVar17 = *(void **)(this + 0x12e0);
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9;
      plVar12 = (long *)((long)pvVar17 + 8);
      lVar9 = *plVar12;
      puVar7 = (undefined8 *)pvVar17;
      if (0xfef < lVar9 + 0x20U) {
        puVar7 = (undefined8 *)malloc(0x1000);
        if (puVar7 == (undefined8 *)0x0) goto LAB_0011547c;
        lVar9 = 0;
        *puVar7 = pvVar17;
        plVar12 = puVar7 + 1;
        *plVar12 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar7;
      }
      *plVar12 = lVar9 + 0x20;
      pNVar10 = (Node *)((long)puVar7 + lVar9 + 0x10);
      *(undefined ***)pNVar10 = &PTR_hasRHSComponentSlow_0014f080;
      *(undefined4 *)((long)puVar7 + lVar9 + 0x18) = 0x1010129;
      *(undefined1 (*) [16])((long)puVar7 + lVar9 + 0x20) = auVar20;
      goto joined_r0x001151b0;
    }
  }
  pNVar10 = (Node *)parseOperatorName(this,param_1);
joined_r0x001151b0:
  if (pNVar10 == (Node *)0x0) {
    return 0;
  }
  uVar6 = parseAbiTags(this,pNVar10);
  return uVar6;
}


// ==== 00115488  printLeft  size=140

/* (anonymous namespace)::itanium_demangle::NameType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::printLeft(NameType *this,OutputStream *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  
  __src = *(void **)(this + 0x10);
  __n = *(long *)(this + 0x18) - (long)__src;
  if (__n != 0) {
    lVar3 = *(long *)(param_1 + 8);
    __size = lVar3 + __n;
    if (__size < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (__size <= uVar2) {
        __size = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = __size;
      pvVar1 = realloc(*(void **)param_1,__size);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar1 + lVar3),__src,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 00115514  getBaseName  size=12

/* (anonymous namespace)::itanium_demangle::NameType::getBaseName() const */

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::NameType::getBaseName(NameType *this)

{
  return *(undefined1 (*) [16])(this + 0x10);
}


// ==== 00115520  ~NameType  size=4

/* (anonymous namespace)::itanium_demangle::NameType::~NameType() */

void __thiscall (anonymous_namespace)::itanium_demangle::NameType::~NameType(NameType *this)

{
  if (this != (NameType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00115524  printLeft  size=244

/* (anonymous namespace)::itanium_demangle::NestedName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::printLeft
          (NestedName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 2;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar1 + lVar3) = 0x3a3a;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar4 = *(long **)(this + 0x18);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00115610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 00115618  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::NestedName::getBaseName() const */

void __thiscall (anonymous_namespace)::itanium_demangle::NestedName::getBaseName(NestedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x00115624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x30))();
  return;
}


// ==== 00115628  ~NestedName  size=4

/* (anonymous namespace)::itanium_demangle::NestedName::~NestedName() */

void __thiscall (anonymous_namespace)::itanium_demangle::NestedName::~NestedName(NestedName *this)

{
  if (this != (NestedName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011562c  hasRHSComponentSlow  size=104

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasRHSComponentSlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x18) + 9);
    if (cVar1 == '\x02') {
                    /* try { // try from 0011566c to 0011566f has its CatchHandler @ 00115694 */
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


// ==== 0011569c  hasArraySlow  size=104

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasArraySlow((anonymous
   namespace)::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasArraySlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(long **)(param_1 + 0x18) + 10);
    if (cVar1 == '\x02') {
                    /* try { // try from 001156dc to 001156df has its CatchHandler @ 00115704 */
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


// ==== 0011570c  hasFunctionSlow  size=104

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

byte (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::hasFunctionSlow
               (OutputStream *param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
    cVar1 = *(char *)((long)*(long **)(param_1 + 0x18) + 0xb);
    if (cVar1 == '\x02') {
                    /* try { // try from 0011574c to 0011574f has its CatchHandler @ 00115774 */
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


// ==== 0011577c  getSyntaxNode  size=72

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::getSyntaxNode((anonymous
   namespace)::OutputStream&) const */

OutputStream *
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::getSyntaxNode
          (OutputStream *param_1)

{
  OutputStream *pOVar1;
  
  pOVar1 = param_1;
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 001157a8 to 001157ab has its CatchHandler @ 001157c4 */
    pOVar1 = (OutputStream *)(**(code **)(**(long **)(param_1 + 0x18) + 0x18))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return pOVar1;
}


// ==== 001157cc  printLeft  size=64

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::printLeft((anonymous
   namespace)::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::printLeft
               (OutputStream *param_1)

{
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 001157f8 to 001157fb has its CatchHandler @ 0011580c */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return;
}


// ==== 00115814  printRight  size=64

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::printRight((anonymous
   namespace)::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::printRight
               (OutputStream *param_1)

{
  if (param_1[0x20] == (OutputStream)0x0) {
    param_1[0x20] = (OutputStream)0x1;
                    /* try { // try from 00115840 to 00115843 has its CatchHandler @ 00115854 */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    param_1[0x20] = (OutputStream)0x0;
  }
  return;
}


// ==== 0011585c  ~ForwardTemplateReference  size=4

/* (anonymous namespace)::itanium_demangle::ForwardTemplateReference::~ForwardTemplateReference() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::~ForwardTemplateReference
          (ForwardTemplateReference *this)

{
  if (this != (ForwardTemplateReference *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00115860  parseExpr  size=8780

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
            *this)

{
  char *pcVar1;
  char cVar2;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  char *pcVar14;
  long *plVar15;
  undefined **ppuVar16;
  uint uVar17;
  char *pcVar18;
  undefined1 uVar19;
  size_t sVar20;
  long *plVar21;
  void *pvVar22;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  pcVar18 = *(char **)this;
  pcVar14 = *(char **)(this + 8);
  if ((ulong)((long)pcVar14 - (long)pcVar18) < 2) {
    return (undefined8 *)0x0;
  }
  cVar2 = *pcVar18;
  if (cVar2 == 'g') {
    if (pcVar18[1] == 's') {
      pcVar18 = pcVar18 + 2;
      *(char **)this = pcVar18;
      if ((ulong)((long)pcVar14 - (long)pcVar18) < 2) {
        return (undefined8 *)0x0;
      }
      uVar19 = 1;
    }
    else {
      uVar19 = 0;
    }
    cVar2 = *pcVar18;
  }
  else {
    uVar19 = 0;
  }
  switch(cVar2) {
  case '1':
  case '2':
  case '3':
  case '4':
  case '5':
  case '6':
  case '7':
  case '8':
  case '9':
switchD_0011591c_caseD_31:
    puVar8 = (undefined8 *)parseUnresolvedName(this);
    return puVar8;
  default:
    goto switchD_0011591c_caseD_3a;
  case 'L':
    puVar8 = (undefined8 *)parseExprPrimary(this);
    return puVar8;
  case 'T':
    puVar8 = (undefined8 *)parseTemplateParam(this);
    return puVar8;
  case 'a':
    switch(pcVar18[1]) {
    case 'N':
      puVar11 = &UNK_00128618;
      break;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'S':
      puVar11 = &DAT_0012861b;
      goto LAB_00117350;
    case 'a':
      puVar11 = &DAT_00128613;
      break;
    case 'd':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &DAT_00128616;
      goto LAB_0011715c;
    case 'n':
      puVar11 = &DAT_00128616;
LAB_00117350:
      puVar12 = puVar11 + 1;
      goto LAB_00117358;
    case 't':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      goto joined_r0x00116c60;
    case 'z':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
joined_r0x00116c60:
      if (lVar5 != 0) {
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x40U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) {
LAB_00117aa8:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        *plVar15 = lVar6 + 0x40;
        pcVar18 = "alignof (";
        puVar8 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
        *puVar8 = &PTR_hasRHSComponentSlow_0014ec20;
        pcVar14 = "";
LAB_00116df4:
        puVar8[3] = pcVar14;
        puVar8[2] = pcVar18;
        *(undefined4 *)(puVar8 + 1) = 0x101012f;
        puVar8[4] = lVar5;
LAB_00116e18:
        puVar8[6] = &UNK_00128612;
        puVar8[5] = &UNK_00128611;
        return puVar8;
      }
switchD_0011591c_caseD_3a:
      return (undefined8 *)0x0;
    }
    break;
  case 'c':
    switch(pcVar18[1]) {
    case 'c':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      pcVar18 = "const_cast";
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e520;
      pcVar14 = "";
LAB_001170d0:
      *(undefined4 *)(puVar8 + 1) = 0x1010130;
      puVar8[3] = pcVar14;
      puVar8[2] = pcVar18;
      puVar8[4] = lVar5;
      puVar8[5] = lVar6;
      return puVar8;
    default:
      return (undefined8 *)0x0;
    case 'l':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = *(long *)(this + 0x10);
      lVar7 = *(long *)(this + 0x18);
      while ((pcVar18 = *(char **)this, pcVar18 == *(char **)(this + 8) || (*pcVar18 != 'E'))) {
        lVar9 = parseExpr(this);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        plVar15 = *(long **)(this + 0x18);
        if (plVar15 == *(long **)(this + 0x20)) {
          pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                      **)(this + 0x10);
          sVar20 = (long)plVar15 - (long)pAVar23;
          if (this + 0x28 == pAVar23) {
            pvVar22 = malloc(sVar20 * 2);
            if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            if (sVar20 != 0) {
              memmove(pvVar22,pAVar23,sVar20);
            }
            *(void **)(this + 0x10) = pvVar22;
          }
          else {
            pvVar22 = realloc(pAVar23,sVar20 * 2);
            *(void **)(this + 0x10) = pvVar22;
            if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
          }
          plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
          *(long **)(this + 0x18) = plVar15;
          *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
        }
        *(long **)(this + 0x18) = plVar15 + 1;
        *plVar15 = lVar9;
      }
      lVar6 = (lVar7 - lVar6 >> 3) * 8;
      *(char **)this = pcVar18 + 1;
      auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar6),*(Node ***)(this + 0x18));
      pvVar22 = *(void **)(this + 0x12e0);
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      uVar17 = 0x132;
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      ppuVar16 = &PTR_hasRHSComponentSlow_0014e590;
      break;
    case 'm':
      puVar11 = &DAT_00128632;
      goto LAB_00117350;
    case 'o':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &UNK_00128634;
      goto LAB_0011715c;
    case 'v':
      if ((ulong)((long)pcVar14 - (long)pcVar18) < 2) {
        return (undefined8 *)0x0;
      }
      AVar3 = this[0x2d0];
      *(char **)this = pcVar18 + 2;
      this[0x2d0] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     )0x0;
                    /* try { // try from 0011654c to 00116553 has its CatchHandler @ 00117aac */
      lVar5 = parseType(this);
      this[0x2d0] = AVar3;
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar18 = *(char **)this;
      if ((pcVar18 == *(char **)(this + 8)) || (*pcVar18 != '_')) {
        lVar6 = parseExpr(this);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar7 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar7 + 0x10U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar7 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        *plVar15 = lVar7 + 0x10;
        plVar21 = (long *)((long)puVar8 + lVar7 + 0x10);
        *plVar21 = lVar6;
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x30U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        *plVar15 = lVar6 + 0x30;
        puVar13 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
        *puVar13 = &PTR_hasRHSComponentSlow_0014e600;
        *(undefined4 *)((long)puVar8 + lVar6 + 0x18) = 0x1010137;
        *(long *)((long)puVar8 + lVar6 + 0x20) = lVar5;
        *(long **)((long)puVar8 + lVar6 + 0x28) = plVar21;
        *(undefined8 *)((long)puVar8 + lVar6 + 0x30) = 1;
        return puVar13;
      }
      lVar6 = *(long *)(this + 0x10);
      lVar7 = *(long *)(this + 0x18);
      pcVar18 = pcVar18 + 1;
      *(char **)this = pcVar18;
      if (pcVar18 == *(char **)(this + 8)) goto LAB_001165c0;
      while (*pcVar18 != 'E') {
LAB_001165c0:
        do {
          lVar9 = parseExpr(this);
          if (lVar9 == 0) {
            return (undefined8 *)0x0;
          }
          plVar15 = *(long **)(this + 0x18);
          if (plVar15 == *(long **)(this + 0x20)) {
            pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar20 = (long)plVar15 - (long)pAVar23;
            if (this + 0x28 == pAVar23) {
              pvVar22 = malloc(sVar20 * 2);
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              if (sVar20 != 0) {
                memmove(pvVar22,pAVar23,sVar20);
              }
              *(void **)(this + 0x10) = pvVar22;
            }
            else {
              pvVar22 = realloc(pAVar23,sVar20 * 2);
              *(void **)(this + 0x10) = pvVar22;
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            }
            plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
            *(long **)(this + 0x18) = plVar15;
            *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar15 + 1;
          *plVar15 = lVar9;
          pcVar18 = *(char **)this;
        } while (pcVar18 == *(char **)(this + 8));
      }
      lVar6 = (lVar7 - lVar6 >> 3) * 8;
      *(char **)this = pcVar18 + 1;
      auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar6),*(Node ***)(this + 0x18));
      pvVar22 = *(void **)(this + 0x12e0);
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      uVar17 = 0x137;
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      ppuVar16 = &PTR_hasRHSComponentSlow_0014e600;
    }
LAB_00117638:
    *plVar15 = lVar7;
    *(undefined8 *)(lVar6 + 0x10) = ppuVar16;
    *(uint *)(lVar6 + 0x18) = uVar17 | 0x1010000;
    *(long *)(lVar6 + 0x20) = lVar5;
    *(undefined1 (*) [16])(lVar6 + 0x28) = auVar24;
    return (undefined8 *)(lVar6 + 0x10);
  case 'd':
    switch(pcVar18[1]) {
    case 'V':
      puVar11 = &UNK_0012864c;
      break;
    default:
      return (undefined8 *)0x0;
    case 'a':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x20U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x20;
      puVar13 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014e670;
      *(undefined4 *)((long)puVar8 + lVar6 + 0x18) = 0x1010134;
      *(long *)((long)puVar8 + lVar6 + 0x20) = lVar5;
      *(undefined1 *)((long)puVar8 + lVar6 + 0x28) = uVar19;
      *(undefined1 *)((long)puVar8 + lVar6 + 0x29) = 1;
      return puVar13;
    case 'c':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      pcVar18 = "dynamic_cast";
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e520;
      pcVar14 = "";
      goto LAB_001170d0;
    case 'e':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &DAT_00128643;
      goto LAB_0011715c;
    case 'l':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x20U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x20;
      puVar13 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014e670;
      *(undefined4 *)((long)puVar8 + lVar6 + 0x18) = 0x1010134;
      *(long *)((long)puVar8 + lVar6 + 0x20) = lVar5;
      *(undefined1 *)((long)puVar8 + lVar6 + 0x28) = uVar19;
      *(undefined1 *)((long)puVar8 + lVar6 + 0x29) = 0;
      return puVar13;
    case 'n':
      goto switchD_0011591c_caseD_31;
    case 's':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar9 = (long)puVar8 + lVar7;
      puVar11 = &UNK_00128645;
LAB_0011728c:
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)(lVar9 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e910;
      puVar12 = puVar11 + 2;
LAB_0011732c:
      *(undefined4 *)(puVar8 + 1) = 0x101012e;
      puVar8[2] = lVar5;
      puVar8[4] = puVar12;
      puVar8[3] = puVar11;
      puVar8[5] = lVar6;
      return puVar8;
    case 't':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      puVar11 = &UNK_00128648;
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e910;
      puVar12 = &DAT_00128649;
      goto LAB_0011732c;
    case 'v':
      puVar11 = &DAT_0012864a;
      goto LAB_00117350;
    }
    break;
  case 'e':
    cVar2 = pcVar18[1];
    if (cVar2 == 'O') {
      puVar11 = &UNK_00128651;
    }
    else {
      if (cVar2 != 'q') {
        if (cVar2 != 'o') {
          return (undefined8 *)0x0;
        }
        puVar11 = &DAT_0012864f;
        goto LAB_00117350;
      }
      puVar11 = &UNK_00128654;
    }
    break;
  case 'f':
    if ((1 < (ulong)((long)pcVar14 - (long)pcVar18)) &&
       ((pcVar18[1] == 'p' ||
        (((2 < (ulong)((long)pcVar14 - (long)pcVar18) && (pcVar18[1] == 'L')) &&
         ((byte)pcVar18[2] - 0x30 < 10)))))) {
      puVar8 = (undefined8 *)parseFunctionParam(this);
      return puVar8;
    }
    puVar8 = (undefined8 *)parseFoldExpr(this);
    return puVar8;
  case 'g':
    if (pcVar18[1] == 't') {
      puVar11 = &DAT_0012865a;
      goto LAB_00117350;
    }
    if (pcVar18[1] != 'e') {
      return (undefined8 *)0x0;
    }
    puVar11 = &UNK_00128657;
    break;
  case 'i':
    if (pcVar18[1] == 'l') {
      lVar5 = *(long *)(this + 0x10);
      lVar6 = *(long *)(this + 0x18);
      pcVar18 = pcVar18 + 2;
      *(char **)this = pcVar18;
      if (pcVar18 == pcVar14) goto LAB_00116094;
      while (*pcVar18 != 'E') {
LAB_00116094:
        do {
          lVar7 = parseBracedExpr(this);
          if (lVar7 == 0) {
            return (undefined8 *)0x0;
          }
          plVar15 = *(long **)(this + 0x18);
          if (plVar15 == *(long **)(this + 0x20)) {
            pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar20 = (long)plVar15 - (long)pAVar23;
            if (this + 0x28 == pAVar23) {
              pvVar22 = malloc(sVar20 * 2);
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              if (sVar20 != 0) {
                memmove(pvVar22,pAVar23,sVar20);
              }
              *(void **)(this + 0x10) = pvVar22;
            }
            else {
              pvVar22 = realloc(pAVar23,sVar20 * 2);
              *(void **)(this + 0x10) = pvVar22;
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            }
            plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
            *(long **)(this + 0x18) = plVar15;
            *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar15 + 1;
          *plVar15 = lVar7;
          pcVar18 = *(char **)this;
        } while (pcVar18 == *(char **)(this + 8));
      }
      lVar5 = (lVar6 - lVar5 >> 3) * 8;
      *(char **)this = pcVar18 + 1;
      auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar5),*(Node ***)(this + 0x18));
      pvVar22 = *(void **)(this + 0x12e0);
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar5;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar5 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar5 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar5 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar5 + 0x30;
      puVar13 = (undefined8 *)((long)puVar8 + lVar5 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014ead0;
      *(undefined4 *)((long)puVar8 + lVar5 + 0x18) = 0x1010138;
      *(undefined8 *)((long)puVar8 + lVar5 + 0x20) = 0;
      *(undefined1 (*) [16])((long)puVar8 + lVar5 + 0x28) = auVar24;
      return puVar13;
    }
    if (pcVar18[1] != 'x') {
      return (undefined8 *)0x0;
    }
    *(char **)this = pcVar18 + 2;
    lVar5 = parseExpr(this);
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
    lVar6 = parseExpr(this);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar22 = *(void **)(this + 0x12e0);
    plVar15 = (long *)((long)pvVar22 + 8);
    lVar7 = *plVar15;
    puVar8 = (undefined8 *)pvVar22;
    if (0xfef < lVar7 + 0x20U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
      lVar7 = 0;
      *puVar8 = pvVar22;
      plVar15 = puVar8 + 1;
      *plVar15 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    *plVar15 = lVar7 + 0x20;
    puVar13 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
    *puVar13 = &PTR_hasRHSComponentSlow_0014e980;
    *(undefined4 *)((long)puVar8 + lVar7 + 0x18) = 0x101012b;
    *(long *)((long)puVar8 + lVar7 + 0x20) = lVar5;
    *(long *)((long)puVar8 + lVar7 + 0x28) = lVar6;
    return puVar13;
  case 'l':
    switch(pcVar18[1]) {
    case 'S':
      puVar11 = &UNK_00128662;
LAB_0011694c:
      puVar12 = puVar11 + 3;
      goto LAB_00117358;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'e':
      puVar11 = &UNK_0012865c;
      break;
    case 's':
      puVar11 = &UNK_0012865f;
      break;
    case 't':
      puVar11 = &DAT_00128666;
      goto LAB_00117350;
    }
    break;
  case 'm':
    switch(pcVar18[1]) {
    case 'I':
      puVar11 = &UNK_0012866a;
      break;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'L':
      puVar11 = &UNK_0012866d;
      break;
    case 'i':
      puVar11 = &DAT_00128668;
      goto LAB_00117350;
    case 'l':
      puVar11 = &DAT_00128643;
      goto LAB_00117350;
    case 'm':
      pcVar1 = pcVar18 + 2;
      *(char **)this = pcVar1;
      if ((pcVar1 == pcVar14) || (*pcVar1 != '_')) {
        lVar5 = parseExpr(this);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x30U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        lVar7 = (long)puVar8 + lVar6;
        puVar11 = &UNK_00128670;
LAB_001173e8:
        *plVar15 = lVar6 + 0x30;
        *(undefined8 *)(lVar7 + 0x10) = &PTR_hasRHSComponentSlow_0014eb40;
        *(undefined4 *)(lVar7 + 0x18) = 0x101012c;
        *(long *)(lVar7 + 0x20) = lVar5;
        *(undefined **)(lVar7 + 0x30) = puVar11 + 2;
        *(undefined **)(lVar7 + 0x28) = puVar11;
        return (undefined8 *)(lVar7 + 0x10);
      }
      *(char **)this = pcVar18 + 3;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = (long)puVar8 + lVar6;
      puVar11 = &UNK_00128670;
LAB_00116a7c:
      *plVar15 = lVar6 + 0x30;
      puVar8 = (undefined8 *)(lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e4b0;
      puVar12 = puVar11 + 2;
      goto LAB_00117168;
    }
    break;
  case 'n':
    cVar2 = pcVar18[1];
    switch(cVar2) {
    case 'a':
    case 'w':
      if ((ulong)((long)pcVar14 - (long)pcVar18) < 2) {
        return (undefined8 *)0x0;
      }
      if ((cVar2 != 'w') && (cVar2 != 'a')) {
        return (undefined8 *)0x0;
      }
      lVar5 = *(long *)(this + 0x10);
      lVar6 = *(long *)(this + 0x18);
      bVar4 = 1 < (ulong)((long)pcVar14 - (long)pcVar18) && cVar2 == 'a';
      pcVar18 = pcVar18 + 2;
      *(char **)this = pcVar18;
      if (pcVar18 == pcVar14) goto LAB_00115b08;
      while (*pcVar18 != '_') {
LAB_00115b08:
        do {
          lVar7 = parseExpr(this);
          if (lVar7 == 0) {
            return (undefined8 *)0x0;
          }
          plVar15 = *(long **)(this + 0x18);
          if (plVar15 == *(long **)(this + 0x20)) {
            pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar20 = (long)plVar15 - (long)pAVar23;
            if (this + 0x28 == pAVar23) {
              pvVar22 = malloc(sVar20 * 2);
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              if (sVar20 != 0) {
                memmove(pvVar22,pAVar23,sVar20);
              }
              *(void **)(this + 0x10) = pvVar22;
            }
            else {
              pvVar22 = realloc(pAVar23,sVar20 * 2);
              *(void **)(this + 0x10) = pvVar22;
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            }
            plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
            *(long **)(this + 0x18) = plVar15;
            *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar15 + 1;
          *plVar15 = lVar7;
          pcVar18 = *(char **)this;
        } while (pcVar18 == *(char **)(this + 8));
      }
      lVar5 = (lVar6 - lVar5 >> 3) * 8;
      *(char **)this = pcVar18 + 1;
      auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar5),*(Node ***)(this + 0x18));
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar5;
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar18 = *(char **)this;
      pcVar14 = *(char **)(this + 8);
      if (((1 < (ulong)((long)pcVar14 - (long)pcVar18)) && (*pcVar18 == 'p')) && (pcVar18[1] == 'i')
         ) {
        lVar6 = *(long *)(this + 0x10);
        lVar7 = *(long *)(this + 0x18);
        pcVar18 = pcVar18 + 2;
        *(char **)this = pcVar18;
        if (pcVar18 == pcVar14) goto LAB_00117704;
        while (*pcVar18 != 'E') {
LAB_00117704:
          do {
            lVar9 = parseExpr(this);
            if (lVar9 == 0) {
              return (undefined8 *)0x0;
            }
            plVar15 = *(long **)(this + 0x18);
            if (plVar15 == *(long **)(this + 0x20)) {
              pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                          **)(this + 0x10);
              sVar20 = (long)plVar15 - (long)pAVar23;
              if (this + 0x28 == pAVar23) {
                pvVar22 = malloc(sVar20 * 2);
                if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
                if (sVar20 != 0) {
                  memmove(pvVar22,pAVar23,sVar20);
                }
                *(void **)(this + 0x10) = pvVar22;
              }
              else {
                pvVar22 = realloc(pAVar23,sVar20 * 2);
                *(void **)(this + 0x10) = pvVar22;
                if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              }
              plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
              *(long **)(this + 0x18) = plVar15;
              *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
            }
            *(long **)(this + 0x18) = plVar15 + 1;
            *plVar15 = lVar9;
            pcVar18 = *(char **)this;
          } while (pcVar18 == *(char **)(this + 8));
        }
        lVar6 = (lVar7 - lVar6 >> 3) * 8;
        *(char **)this = pcVar18 + 1;
        auVar25 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar6),*(Node ***)(this + 0x18)
                            );
        pvVar22 = *(void **)(this + 0x12e0);
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6;
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x40U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        *plVar15 = lVar6 + 0x40;
        puVar13 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
        *puVar13 = &PTR_hasRHSComponentSlow_0014ebb0;
        *(undefined1 (*) [16])((long)puVar8 + lVar6 + 0x20) = auVar24;
        *(undefined4 *)((long)puVar8 + lVar6 + 0x18) = 0x1010133;
        *(long *)((long)puVar8 + lVar6 + 0x30) = lVar5;
        *(undefined1 (*) [16])((long)puVar8 + lVar6 + 0x38) = auVar25;
        *(undefined1 *)((long)puVar8 + lVar6 + 0x48) = 0;
        *(bool *)((long)puVar8 + lVar6 + 0x49) = bVar4;
        return puVar13;
      }
      if (pcVar18 == pcVar14) {
        return (undefined8 *)0x0;
      }
      if (*pcVar18 != 'E') {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      *(char **)this = pcVar18 + 1;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x40U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x40;
      puVar13 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014ebb0;
      *(undefined4 *)((long)puVar8 + lVar6 + 0x18) = 0x1010133;
      *(undefined1 (*) [16])((long)puVar8 + lVar6 + 0x20) = auVar24;
      *(undefined8 *)((long)puVar8 + lVar6 + 0x38) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + 0x40) = 0;
      *(long *)((long)puVar8 + lVar6 + 0x30) = lVar5;
      *(undefined1 *)((long)puVar8 + lVar6 + 0x48) = 0;
      *(bool *)((long)puVar8 + lVar6 + 0x49) = bVar4;
      return puVar13;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'e':
      puVar11 = &UNK_00128673;
      goto LAB_00116bb8;
    case 'g':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &DAT_00128668;
      break;
    case 't':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &DAT_00128676;
      break;
    case 'x':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x40U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x40;
      pcVar18 = "noexcept (";
      puVar8 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014ec20;
      pcVar14 = "";
      goto LAB_00116df4;
    }
LAB_0011715c:
    *plVar15 = lVar7;
    puVar8 = (undefined8 *)(lVar6 + 0x10);
    *puVar8 = &PTR_hasRHSComponentSlow_0014e4b0;
    puVar12 = puVar11 + 1;
LAB_00117168:
    *(undefined4 *)(puVar8 + 1) = 0x1010135;
    puVar8[3] = puVar12;
    puVar8[2] = puVar11;
    puVar8[4] = lVar5;
    return puVar8;
  case 'o':
    switch(pcVar18[1]) {
    case 'R':
      puVar11 = &UNK_00128688;
      break;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'n':
      goto switchD_0011591c_caseD_31;
    case 'o':
      puVar11 = &UNK_00128683;
      break;
    case 'r':
      puVar11 = &DAT_00128686;
      goto LAB_00117350;
    }
    break;
  case 'p':
    switch(pcVar18[1]) {
    case 'L':
      puVar11 = &UNK_00128691;
      break;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'l':
      puVar11 = &DAT_0012868f;
      goto LAB_00117350;
    case 'm':
      puVar11 = &UNK_0012868b;
      goto LAB_0011694c;
    case 'p':
      pcVar1 = pcVar18 + 2;
      *(char **)this = pcVar1;
      if ((pcVar1 == pcVar14) || (*pcVar1 != '_')) {
        lVar5 = parseExpr(this);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x30U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        lVar7 = (long)puVar8 + lVar6;
        puVar11 = &UNK_00128694;
        goto LAB_001173e8;
      }
      *(char **)this = pcVar18 + 3;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = (long)puVar8 + lVar6;
      puVar11 = &UNK_00128694;
      goto LAB_00116a7c;
    case 's':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar7 = lVar6 + 0x30;
      lVar6 = (long)puVar8 + lVar6;
      puVar11 = &DAT_0012868f;
      goto LAB_0011715c;
    case 't':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      lVar9 = (long)puVar8 + lVar7;
      puVar11 = &UNK_00128697;
      goto LAB_0011728c;
    }
    break;
  case 'q':
    if (pcVar18[1] != 'u') {
      return (undefined8 *)0x0;
    }
    *(char **)this = pcVar18 + 2;
    lVar5 = parseExpr(this);
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
    lVar6 = parseExpr(this);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    lVar7 = parseExpr(this);
    auVar24._8_8_ = lVar7;
    auVar24._0_8_ = lVar6;
    if (lVar7 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar22 = *(void **)(this + 0x12e0);
    plVar15 = (long *)((long)pvVar22 + 8);
    lVar6 = *plVar15;
    puVar8 = (undefined8 *)pvVar22;
    if (0xfef < lVar6 + 0x30U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
      lVar6 = 0;
      *puVar8 = pvVar22;
      plVar15 = puVar8 + 1;
      *plVar15 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    uVar17 = 0x12d;
    lVar7 = lVar6 + 0x30;
    lVar6 = (long)puVar8 + lVar6;
    ppuVar16 = &PTR_hasRHSComponentSlow_0014ec90;
    goto LAB_00117638;
  case 'r':
    switch(pcVar18[1]) {
    case 'M':
      puVar11 = &UNK_001286ad;
      break;
    default:
      goto switchD_0011591c_caseD_3a;
    case 'S':
      puVar11 = &DAT_001286b3;
      goto LAB_0011694c;
    case 'c':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      pcVar18 = "reinterpret_cast";
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e520;
      pcVar14 = "";
      goto LAB_001170d0;
    case 'm':
      puVar11 = &DAT_001286ab;
      goto LAB_00117350;
    case 's':
      puVar11 = &DAT_001286b0;
    }
    break;
  case 's':
    switch(pcVar18[1]) {
    case 'P':
      lVar5 = *(long *)(this + 0x10);
      lVar6 = *(long *)(this + 0x18);
      pcVar18 = pcVar18 + 2;
      *(char **)this = pcVar18;
      if (pcVar18 == pcVar14) goto LAB_00115e58;
      while (*pcVar18 != 'E') {
LAB_00115e58:
        do {
          lVar7 = parseTemplateArg(this);
          if (lVar7 == 0) {
            return (undefined8 *)0x0;
          }
          plVar15 = *(long **)(this + 0x18);
          if (plVar15 == *(long **)(this + 0x20)) {
            pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar20 = (long)plVar15 - (long)pAVar23;
            if (this + 0x28 == pAVar23) {
              pvVar22 = malloc(sVar20 * 2);
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              if (sVar20 != 0) {
                memmove(pvVar22,pAVar23,sVar20);
              }
              *(void **)(this + 0x10) = pvVar22;
            }
            else {
              pvVar22 = realloc(pAVar23,sVar20 * 2);
              *(void **)(this + 0x10) = pvVar22;
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            }
            plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
            *(long **)(this + 0x18) = plVar15;
            *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar15 + 1;
          *plVar15 = lVar7;
          pcVar18 = *(char **)this;
        } while (pcVar18 == *(char **)(this + 8));
      }
      lVar5 = (lVar6 - lVar5 >> 3) * 8;
      *(char **)this = pcVar18 + 1;
      auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                          (this,(Node **)(*(long *)(this + 0x10) + lVar5),*(Node ***)(this + 0x18));
      pvVar22 = *(void **)(this + 0x12e0);
      *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar5;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar5 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar5 + 0x20U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar5 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar5 + 0x20;
      puVar13 = (undefined8 *)((long)puVar8 + lVar5 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014ed70;
      *(undefined4 *)((long)puVar8 + lVar5 + 0x18) = 0x1010100;
      *(undefined1 (*) [16])((long)puVar8 + lVar5 + 0x20) = auVar24;
      if (puVar13 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar5 = *plVar15;
      puVar10 = (undefined8 *)pvVar22;
      if (0xfef < lVar5 + 0x40U) {
        puVar10 = (undefined8 *)malloc(0x1000);
        if (puVar10 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar5 = 0;
        *puVar10 = pvVar22;
        plVar15 = puVar10 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar10;
      }
      *plVar15 = lVar5 + 0x40;
      puVar8 = (undefined8 *)((long)puVar10 + lVar5 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014ec20;
      *(char **)((long)puVar10 + lVar5 + 0x28) = "";
      *(char **)((long)puVar10 + lVar5 + 0x20) = "sizeof... (";
      *(undefined4 *)((long)puVar10 + lVar5 + 0x18) = 0x101012f;
      *(undefined8 **)((long)puVar10 + lVar5 + 0x30) = puVar13;
      goto LAB_00116e18;
    default:
      return (undefined8 *)0x0;
    case 'Z':
      pcVar18 = pcVar18 + 2;
      *(char **)this = pcVar18;
      if (pcVar14 == pcVar18) {
        return (undefined8 *)0x0;
      }
      if (*pcVar18 != 'f') {
        if (*pcVar18 != 'T') {
          return (undefined8 *)0x0;
        }
        lVar5 = parseTemplateParam(this);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x20U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        uVar17 = 0x131;
        lVar7 = lVar6 + 0x20;
        lVar6 = (long)puVar8 + lVar6;
        ppuVar16 = &PTR_hasRHSComponentSlow_0014ed00;
        goto LAB_00116f2c;
      }
      lVar5 = parseFunctionParam(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x40U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x40;
      pcVar18 = "sizeof... (";
      puVar8 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014ec20;
      pcVar14 = "";
      goto LAB_00116df4;
    case 'c':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      lVar6 = parseExpr(this);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar7 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar7 + 0x30U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar7 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      pcVar18 = "static_cast";
      *plVar15 = lVar7 + 0x30;
      puVar8 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014e520;
      pcVar14 = "";
      goto LAB_001170d0;
    case 'p':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x20U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      uVar17 = 0x11d;
      lVar7 = lVar6 + 0x20;
      lVar6 = (long)puVar8 + lVar6;
      ppuVar16 = &PTR_hasRHSComponentSlow_0014e3d0;
LAB_00116f2c:
      *plVar15 = lVar7;
      *(undefined8 *)(lVar6 + 0x10) = ppuVar16;
      *(uint *)(lVar6 + 0x18) = uVar17 | 0x1010000;
      *(long *)(lVar6 + 0x20) = lVar5;
      return (undefined8 *)(lVar6 + 0x10);
    case 'r':
      goto switchD_0011591c_caseD_31;
    case 't':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      break;
    case 'z':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
    }
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar22 = *(void **)(this + 0x12e0);
    plVar15 = (long *)((long)pvVar22 + 8);
    lVar6 = *plVar15;
    puVar8 = (undefined8 *)pvVar22;
    if (0xfef < lVar6 + 0x40U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
      lVar6 = 0;
      *puVar8 = pvVar22;
      plVar15 = puVar8 + 1;
      *plVar15 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    *plVar15 = lVar6 + 0x40;
    lVar6 = (long)puVar8 + lVar6;
    pcVar18 = "sizeof (";
    goto LAB_00116dec;
  case 't':
    switch(pcVar18[1]) {
    case 'e':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      goto joined_r0x001161a0;
    case 'i':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
joined_r0x001161a0:
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar22 = *(void **)(this + 0x12e0);
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar6 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar6 + 0x40U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar6 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar6 + 0x40;
      lVar6 = (long)puVar8 + lVar6;
      pcVar18 = "typeid (";
LAB_00116dec:
      puVar8 = (undefined8 *)(lVar6 + 0x10);
      *puVar8 = &PTR_hasRHSComponentSlow_0014ec20;
      pcVar14 = pcVar18 + 8;
      goto LAB_00116df4;
    case 'l':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseType(this);
      if (lVar5 != 0) {
        lVar6 = *(long *)(this + 0x10);
        lVar7 = *(long *)(this + 0x18);
        while( true ) {
          pcVar18 = *(char **)this;
          if ((pcVar18 != *(char **)(this + 8)) && (*pcVar18 == 'E')) {
            lVar6 = (lVar7 - lVar6 >> 3) * 8;
            *(char **)this = pcVar18 + 1;
            auVar24 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                                (this,(Node **)(*(long *)(this + 0x10) + lVar6),
                                 *(Node ***)(this + 0x18));
            pvVar22 = *(void **)(this + 0x12e0);
            *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar6;
            plVar15 = (long *)((long)pvVar22 + 8);
            lVar6 = *plVar15;
            puVar8 = (undefined8 *)pvVar22;
            if (0xfef < lVar6 + 0x30U) {
              puVar8 = (undefined8 *)malloc(0x1000);
              if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
              lVar6 = 0;
              *puVar8 = pvVar22;
              plVar15 = puVar8 + 1;
              *plVar15 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar8;
            }
            uVar17 = 0x138;
            lVar7 = lVar6 + 0x30;
            lVar6 = (long)puVar8 + lVar6;
            ppuVar16 = &PTR_hasRHSComponentSlow_0014ead0;
            goto LAB_00117638;
          }
          lVar9 = parseBracedExpr(this);
          if (lVar9 == 0) break;
          plVar15 = *(long **)(this + 0x18);
          if (plVar15 == *(long **)(this + 0x20)) {
            pAVar23 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                        **)(this + 0x10);
            sVar20 = (long)plVar15 - (long)pAVar23;
            if (this + 0x28 == pAVar23) {
              pvVar22 = malloc(sVar20 * 2);
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
              if (sVar20 != 0) {
                memmove(pvVar22,pAVar23,sVar20);
              }
              *(void **)(this + 0x10) = pvVar22;
            }
            else {
              pvVar22 = realloc(pAVar23,sVar20 * 2);
              *(void **)(this + 0x10) = pvVar22;
              if (pvVar22 == (void *)0x0) goto LAB_00117aa8;
            }
            plVar15 = (long *)((long)pvVar22 + ((long)sVar20 >> 3) * 8);
            *(long **)(this + 0x18) = plVar15;
            *(void **)(this + 0x20) = (void *)((long)pvVar22 + ((long)sVar20 >> 2) * 8);
          }
          *(long **)(this + 0x18) = plVar15 + 1;
          *plVar15 = lVar9;
        }
      }
      break;
    case 'r':
      pvVar22 = *(void **)(this + 0x12e0);
      *(char **)this = pcVar18 + 2;
      plVar15 = (long *)((long)pvVar22 + 8);
      lVar5 = *plVar15;
      puVar8 = (undefined8 *)pvVar22;
      if (0xfef < lVar5 + 0x20U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
        lVar5 = 0;
        *puVar8 = pvVar22;
        plVar15 = puVar8 + 1;
        *plVar15 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar15 = lVar5 + 0x20;
      puVar13 = (undefined8 *)((long)puVar8 + lVar5 + 0x10);
      *puVar13 = &PTR_hasRHSComponentSlow_0014df00;
      *(undefined4 *)((long)puVar8 + lVar5 + 0x18) = 0x1010107;
      *(char **)((long)puVar8 + lVar5 + 0x28) = "";
      *(char **)((long)puVar8 + lVar5 + 0x20) = "throw";
      return puVar13;
    case 'w':
      *(char **)this = pcVar18 + 2;
      lVar5 = parseExpr(this);
      if (lVar5 != 0) {
        pvVar22 = *(void **)(this + 0x12e0);
        plVar15 = (long *)((long)pvVar22 + 8);
        lVar6 = *plVar15;
        puVar8 = (undefined8 *)pvVar22;
        if (0xfef < lVar6 + 0x20U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_00117aa8;
          lVar6 = 0;
          *puVar8 = pvVar22;
          plVar15 = puVar8 + 1;
          *plVar15 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        uVar17 = 0x13a;
        lVar7 = lVar6 + 0x20;
        lVar6 = (long)puVar8 + lVar6;
        ppuVar16 = &PTR_hasRHSComponentSlow_0014ede0;
        goto LAB_00116f2c;
      }
    }
    goto switchD_0011591c_caseD_3a;
  }
LAB_00116bb8:
  puVar12 = puVar11 + 2;
LAB_00117358:
  *(char **)this = pcVar18 + 2;
  puVar8 = (undefined8 *)parseBinaryExpr(this,puVar11,puVar12);
  return puVar8;
}


// ==== 00117ab4  parseExprPrimary  size=1864

/* WARNING: Type propagation algorithm not settling */
/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseExprPrimary() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseExprPrimary(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                   *this)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  undefined **ppuVar15;
  long lVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  void *pvVar21;
  
  pcVar2 = *(char **)this;
  pcVar11 = *(char **)(this + 8);
  if (pcVar2 == pcVar11) {
    return (undefined8 *)0x0;
  }
  if (*pcVar2 != 'L') {
    return (undefined8 *)0x0;
  }
  pcVar12 = pcVar2 + 1;
  *(char **)this = pcVar12;
  if (pcVar11 == pcVar12) {
switchD_00117b1c_caseD_55:
    puVar8 = (undefined8 *)parseType(this);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pbVar3 = *(byte **)this;
    pbVar4 = *(byte **)(this + 8);
    pbVar18 = pbVar3;
    if ((pbVar4 == pbVar3) || (9 < *pbVar3 - 0x30)) {
      pbVar19 = (byte *)0x0;
      pbVar20 = (byte *)0x0;
      if (pbVar3 != pbVar4) goto LAB_00117be8;
LAB_00117c28:
      bVar5 = false;
      bVar6 = false;
      if (pbVar20 == pbVar19) {
LAB_00117c08:
        if (!bVar5) {
          return (undefined8 *)0x0;
        }
        return puVar8;
      }
    }
    else {
      do {
        pbVar18 = pbVar18 + 1;
        *(byte **)this = pbVar18;
        pbVar19 = pbVar4;
        if (pbVar4 == pbVar18) break;
        pbVar19 = pbVar18;
      } while (*pbVar18 - 0x30 < 10);
      pbVar20 = pbVar3;
      if (pbVar18 == pbVar4) goto LAB_00117c28;
LAB_00117be8:
      if (*pbVar18 != 0x45) goto LAB_00117c28;
      *(byte **)this = pbVar18 + 1;
      bVar5 = true;
      bVar6 = bVar5;
      if (pbVar20 == pbVar19) goto LAB_00117c08;
    }
    if (!bVar6) {
      return (undefined8 *)0x0;
    }
    pvVar21 = *(void **)(this + 0x12e0);
    plVar13 = (long *)((long)pvVar21 + 8);
    lVar14 = *plVar13;
    puVar9 = (undefined8 *)pvVar21;
    if (0xfef < lVar14 + 0x30U) {
      puVar9 = (undefined8 *)malloc(0x1000);
      if (puVar9 == (undefined8 *)0x0) {
LAB_001181f8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar14 = 0;
      *puVar9 = pvVar21;
      plVar13 = puVar9 + 1;
      *plVar13 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar9;
    }
    *plVar13 = lVar14 + 0x30;
    puVar10 = (undefined8 *)((long)puVar9 + lVar14 + 0x10);
    *puVar10 = &PTR_hasRHSComponentSlow_0014e280;
    *(undefined4 *)((long)puVar9 + lVar14 + 0x18) = 0x101013c;
    *(undefined8 **)((long)puVar9 + lVar14 + 0x20) = puVar8;
    *(byte **)((long)puVar9 + lVar14 + 0x28) = pbVar20;
    *(byte **)((long)puVar9 + lVar14 + 0x30) = pbVar19;
    return puVar10;
  }
  switch(*pcVar12) {
  case 'T':
    return (undefined8 *)0x0;
  default:
    goto switchD_00117b1c_caseD_55;
  case '_':
    if ((ulong)((long)pcVar11 - (long)pcVar12) < 2) {
      return (undefined8 *)0x0;
    }
    if (pcVar2[2] != 'Z') {
      return (undefined8 *)0x0;
    }
    *(char **)this = pcVar2 + 3;
    puVar8 = (undefined8 *)parseEncoding(this);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar2 = *(char **)this;
    if (pcVar2 != *(char **)(this + 8)) {
      if (*pcVar2 == 'E') {
        *(char **)this = pcVar2 + 1;
        return puVar8;
      }
      return (undefined8 *)0x0;
    }
    return (undefined8 *)0x0;
  case 'a':
    pcVar11 = "signed char";
    pcVar12 = "";
    break;
  case 'b':
    if ((ulong)((long)pcVar11 - (long)pcVar12) < 3) {
      return (undefined8 *)0x0;
    }
    if ((pcVar2[2] != '0') || (pcVar2[3] != 'E')) {
      if (pcVar2[2] != '1') {
        return (undefined8 *)0x0;
      }
      if (pcVar2[3] != 'E') {
        return (undefined8 *)0x0;
      }
      pvVar21 = *(void **)(this + 0x12e0);
      *(char **)this = pcVar2 + 4;
      plVar13 = (long *)((long)pvVar21 + 8);
      lVar14 = *plVar13;
      puVar8 = (undefined8 *)pvVar21;
      if (0xfef < lVar14 + 0x10U) {
        puVar8 = (undefined8 *)malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_001181f8;
        lVar14 = 0;
        *puVar8 = pvVar21;
        plVar13 = puVar8 + 1;
        *plVar13 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar8;
      }
      *plVar13 = lVar14 + 0x10;
      puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
      *puVar9 = &PTR_hasRHSComponentSlow_0014e0c0;
      *(undefined4 *)((long)puVar8 + lVar14 + 0x18) = 0x101013b;
      *(undefined1 *)((long)puVar8 + lVar14 + 0x1c) = 1;
      return puVar9;
    }
    pvVar21 = *(void **)(this + 0x12e0);
    *(char **)this = pcVar2 + 4;
    plVar13 = (long *)((long)pvVar21 + 8);
    lVar14 = *plVar13;
    puVar8 = (undefined8 *)pvVar21;
    if (0xfef < lVar14 + 0x10U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_001181f8;
      lVar14 = 0;
      *puVar8 = pvVar21;
      plVar13 = puVar8 + 1;
      *plVar13 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    *plVar13 = lVar14 + 0x10;
    puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
    *puVar9 = &PTR_hasRHSComponentSlow_0014e0c0;
    *(undefined4 *)((long)puVar8 + lVar14 + 0x18) = 0x101013b;
    *(undefined1 *)((long)puVar8 + lVar14 + 0x1c) = 0;
    return puVar9;
  case 'c':
    pcVar11 = "char";
    pcVar12 = "";
    break;
  case 'd':
    *(char **)this = pcVar2 + 2;
    if ((ulong)((long)pcVar11 - (long)(pcVar2 + 2)) < 0x11) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[2]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[3]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[4]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[5]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[6]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[7]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[8]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[9]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[10]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0xb]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0xc]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0xd]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0xe]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0xf]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0x10]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[0x11]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar12 = pcVar2 + 0x12;
    *(char **)this = pcVar12;
    if (pcVar12 == pcVar11) {
      return (undefined8 *)0x0;
    }
    if (*pcVar12 != 'E') {
      return (undefined8 *)0x0;
    }
    pvVar21 = *(void **)(this + 0x12e0);
    *(char **)this = pcVar2 + 0x13;
    plVar13 = (long *)((long)pvVar21 + 8);
    lVar14 = *plVar13;
    puVar8 = (undefined8 *)pvVar21;
    if (0xfef < lVar14 + 0x20U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_001181f8;
      lVar14 = 0;
      *puVar8 = pvVar21;
      plVar13 = puVar8 + 1;
      *plVar13 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    lVar16 = lVar14 + 0x20;
    lVar14 = (long)puVar8 + lVar14;
    uVar17 = 0x13f;
    ppuVar15 = &PTR_hasRHSComponentSlow_0014e1a0;
    goto LAB_00117f14;
  case 'e':
    pcVar1 = pcVar2 + 2;
    *(char **)this = pcVar1;
    if ((ulong)((long)pcVar11 - (long)pcVar1) < 0x21) {
      return (undefined8 *)0x0;
    }
    lVar14 = 0;
    pcVar12 = pcVar2 + 0x22;
    do {
      iVar7 = isxdigit((uint)(byte)pcVar1[lVar14]);
      if (iVar7 == 0) {
        return (undefined8 *)0x0;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x20);
    *(char **)this = pcVar12;
    if (pcVar12 == pcVar11) {
      return (undefined8 *)0x0;
    }
    if (*pcVar12 != 'E') {
      return (undefined8 *)0x0;
    }
    pvVar21 = *(void **)(this + 0x12e0);
    *(char **)this = pcVar2 + 0x23;
    plVar13 = (long *)((long)pvVar21 + 8);
    lVar14 = *plVar13;
    puVar8 = (undefined8 *)pvVar21;
    if (0xfef < lVar14 + 0x20U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_001181f8;
      lVar14 = 0;
      *puVar8 = pvVar21;
      plVar13 = puVar8 + 1;
      *plVar13 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    lVar16 = lVar14 + 0x20;
    lVar14 = (long)puVar8 + lVar14;
    uVar17 = 0x140;
    ppuVar15 = &PTR_hasRHSComponentSlow_0014e210;
    goto LAB_00117f14;
  case 'f':
    *(char **)this = pcVar2 + 2;
    if ((ulong)((long)pcVar11 - (long)(pcVar2 + 2)) < 9) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[2]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[3]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[4]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[5]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[6]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[7]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[8]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    iVar7 = isxdigit((uint)(byte)pcVar2[9]);
    if (iVar7 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar12 = pcVar2 + 10;
    *(char **)this = pcVar12;
    if (pcVar12 == pcVar11) {
      return (undefined8 *)0x0;
    }
    if (*pcVar12 != 'E') {
      return (undefined8 *)0x0;
    }
    pvVar21 = *(void **)(this + 0x12e0);
    *(char **)this = pcVar2 + 0xb;
    plVar13 = (long *)((long)pvVar21 + 8);
    lVar14 = *plVar13;
    puVar8 = (undefined8 *)pvVar21;
    if (0xfef < lVar14 + 0x20U) {
      puVar8 = (undefined8 *)malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) goto LAB_001181f8;
      lVar14 = 0;
      *puVar8 = pvVar21;
      plVar13 = puVar8 + 1;
      *plVar13 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar8;
    }
    lVar16 = lVar14 + 0x20;
    lVar14 = (long)puVar8 + lVar14;
    uVar17 = 0x13e;
    ppuVar15 = &PTR_hasRHSComponentSlow_0014e130;
LAB_00117f14:
    *plVar13 = lVar16;
    *(undefined8 *)(lVar14 + 0x10) = ppuVar15;
    *(uint *)(lVar14 + 0x18) = uVar17 | 0x1010000;
    *(char **)(lVar14 + 0x20) = pcVar2 + 2;
    *(char **)(lVar14 + 0x28) = pcVar12;
    return (undefined8 *)(lVar14 + 0x10);
  case 'h':
    pcVar11 = "unsigned char";
    pcVar12 = "";
    break;
  case 'i':
    pcVar11 = "";
    *(char **)this = pcVar2 + 2;
    pcVar12 = pcVar11;
    goto LAB_00118140;
  case 'j':
    pcVar11 = "u";
    goto LAB_00117e68;
  case 'l':
    pcVar11 = "l";
LAB_00117e68:
    pcVar12 = pcVar11 + 1;
    break;
  case 'm':
    pcVar11 = "ul";
    goto LAB_00117cdc;
  case 'n':
    pcVar11 = "__int128";
    pcVar12 = "";
    break;
  case 'o':
    pcVar11 = "unsigned __int128";
    pcVar12 = "";
    break;
  case 's':
    pcVar11 = "short";
    pcVar12 = "";
    break;
  case 't':
    pcVar11 = "unsigned short";
    pcVar12 = "";
    break;
  case 'w':
    pcVar11 = "wchar_t";
    pcVar12 = "";
    break;
  case 'x':
    pcVar11 = "ll";
LAB_00117cdc:
    pcVar12 = pcVar11 + 2;
    break;
  case 'y':
    pcVar11 = "ull";
    pcVar12 = "";
  }
  *(char **)this = pcVar2 + 2;
LAB_00118140:
  puVar8 = (undefined8 *)parseIntegerLiteral(this,pcVar11,pcVar12);
  return puVar8;
}


// ==== 001181fc  parseFunctionParam  size=800

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseFunctionParam() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseFunctionParam
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  void *pvVar14;
  
  pcVar1 = *(char **)this;
  pbVar2 = *(byte **)(this + 8);
  if ((ulong)((long)pbVar2 - (long)pcVar1) < 2) {
    return (undefined8 *)0x0;
  }
  if (*pcVar1 != 'f') {
    return (undefined8 *)0x0;
  }
  pbVar13 = pbVar2;
  pbVar3 = pbVar2;
  if (pcVar1[1] == 'p') {
    pbVar11 = (byte *)(pcVar1 + 2);
    *(byte **)this = pbVar11;
    if (pbVar11 == pbVar2) {
joined_r0x00118328:
      pbVar8 = pbVar13;
      if ((pbVar2 != pbVar13) && (*pbVar13 - 0x30 < 10)) {
        pbVar11 = pbVar13 + 1;
        do {
          pbVar8 = pbVar11;
          *(byte **)this = pbVar8;
          if (pbVar2 == pbVar8) goto joined_r0x00118500;
          pbVar11 = pbVar8 + 1;
        } while (*pbVar8 - 0x30 < 10);
        goto LAB_00118364;
      }
    }
    else {
      if (*pbVar11 == 0x72) {
        pbVar11 = (byte *)(pcVar1 + 3);
        *(byte **)this = pbVar11;
      }
      pbVar8 = pbVar2;
      if (pbVar11 != pbVar2) {
        if (*pbVar11 == 0x56) {
          pbVar11 = pbVar11 + 1;
          *(byte **)this = pbVar11;
        }
        if (pbVar11 != pbVar2) {
          pbVar13 = pbVar11;
          if (*pbVar11 == 0x4b) {
            *(byte **)this = pbVar11 + 1;
            pbVar13 = pbVar11 + 1;
          }
          goto joined_r0x00118328;
        }
      }
    }
LAB_00118464:
    pbVar13 = (byte *)0x0;
    pbVar3 = (byte *)0x0;
  }
  else {
    if (*pcVar1 != 'f') {
      return (undefined8 *)0x0;
    }
    if (pcVar1[1] != 'L') {
      return (undefined8 *)0x0;
    }
    pbVar11 = (byte *)(pcVar1 + 2);
    *(byte **)this = pbVar11;
    if ((pbVar2 == pbVar11) || (9 < *pbVar11 - 0x30)) {
      pbVar8 = (byte *)0x0;
      pbVar10 = pbVar11;
      pbVar12 = (byte *)0x0;
    }
    else {
      pbVar4 = (byte *)(pcVar1 + 3);
      do {
        pbVar10 = pbVar4;
        *(byte **)this = pbVar10;
        pbVar8 = pbVar11;
        pbVar12 = pbVar2;
        if (pbVar2 == pbVar10) break;
        pbVar12 = pbVar10;
        pbVar4 = pbVar10 + 1;
      } while (*pbVar10 - 0x30 < 10);
    }
    if (pbVar8 == pbVar12) {
      return (undefined8 *)0x0;
    }
    if (pbVar10 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar10 != 0x70) {
      return (undefined8 *)0x0;
    }
    pbVar11 = pbVar10 + 1;
    *(byte **)this = pbVar11;
    if (pbVar11 != pbVar2) {
      if (*pbVar11 == 0x72) {
        pbVar11 = pbVar10 + 2;
        *(byte **)this = pbVar11;
      }
      pbVar13 = pbVar11;
      if (pbVar11 != pbVar2) {
        if (*pbVar11 == 0x56) {
          pbVar11 = pbVar11 + 1;
          *(byte **)this = pbVar11;
        }
        pbVar13 = pbVar11;
        if ((pbVar11 != pbVar2) && (*pbVar11 == 0x4b)) {
          *(byte **)this = pbVar11 + 1;
          pbVar13 = pbVar11 + 1;
        }
      }
    }
    pbVar8 = pbVar13;
    if ((pbVar2 == pbVar13) || (9 < *pbVar13 - 0x30)) goto LAB_00118464;
    pbVar11 = pbVar13 + 1;
    do {
      pbVar8 = pbVar11;
      *(byte **)this = pbVar8;
      if (pbVar2 == pbVar8) goto joined_r0x00118500;
      pbVar11 = pbVar8 + 1;
    } while (*pbVar8 - 0x30 < 10);
LAB_00118364:
    pbVar3 = pbVar11 + -1;
  }
joined_r0x00118500:
  if ((pbVar8 != pbVar2) && (*pbVar8 == 0x5f)) {
    pvVar14 = *(void **)(this + 0x12e0);
    *(byte **)this = pbVar8 + 1;
    plVar7 = (long *)((long)pvVar14 + 8);
    lVar9 = *plVar7;
    puVar5 = (undefined8 *)pvVar14;
    if (0xfef < lVar9 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar9 = 0;
      *puVar5 = pvVar14;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    *plVar7 = lVar9 + 0x20;
    puVar6 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
    *puVar6 = &PTR_hasRHSComponentSlow_0014e2f0;
    *(undefined4 *)((long)puVar5 + lVar9 + 0x18) = 0x1010136;
    *(byte **)((long)puVar5 + lVar9 + 0x20) = pbVar13;
    *(byte **)((long)puVar5 + lVar9 + 0x28) = pbVar3;
    return puVar6;
  }
  return (undefined8 *)0x0;
}


// ==== 0011851c  parseFoldExpr  size=1528

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseFoldExpr() */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseFoldExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                *this)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  char cVar11;
  long lVar12;
  undefined *puVar13;
  undefined *puVar14;
  void *pvVar15;
  
  pcVar2 = *(char **)this;
  pcVar3 = *(char **)(this + 8);
  if (pcVar2 == pcVar3) {
    return (undefined8 *)0x0;
  }
  if (*pcVar2 != 'f') {
    return (undefined8 *)0x0;
  }
  pcVar1 = pcVar2 + 1;
  *(char **)this = pcVar1;
  if (pcVar3 == pcVar1) {
    return (undefined8 *)0x0;
  }
  cVar4 = *pcVar1;
  bVar5 = true;
  switch(cVar4) {
  case 'L':
  case 'l':
    break;
  default:
    return (undefined8 *)0x0;
  case 'R':
  case 'r':
    bVar5 = false;
  }
  pcVar1 = pcVar2 + 2;
  *(char **)this = pcVar1;
  if ((ulong)((long)pcVar3 - (long)pcVar1) < 2) {
    return (undefined8 *)0x0;
  }
  cVar11 = *pcVar1;
  if (cVar11 == 'a') {
    if (pcVar2[3] != 'a') {
      cVar11 = *pcVar1;
      if (cVar11 == 'a') {
        if (pcVar2[3] == 'n') {
          puVar13 = &DAT_00128616;
          puVar14 = &DAT_00128617;
          goto LAB_00118a0c;
        }
        cVar11 = *pcVar1;
        if (cVar11 == 'a') {
          if (pcVar2[3] == 'N') {
            puVar13 = &UNK_00128618;
            goto LAB_00118a08;
          }
          cVar11 = *pcVar1;
          if (cVar11 == 'a') {
            if (pcVar2[3] == 'S') {
              puVar13 = &DAT_0012861b;
              puVar14 = &DAT_0012861c;
              goto LAB_00118a0c;
            }
            cVar11 = *pcVar1;
          }
        }
      }
      goto LAB_00118660;
    }
    puVar13 = &DAT_00128613;
    goto LAB_00118a08;
  }
LAB_00118660:
  if ((cVar11 == 'c') && (pcVar2[3] == 'm')) {
    puVar13 = &DAT_00128632;
    puVar14 = &DAT_00128633;
    goto LAB_00118a0c;
  }
  if (*pcVar1 == 'd') {
    if (pcVar2[3] == 's') {
      puVar13 = &UNK_00128645;
      goto LAB_00118a08;
    }
    if (*pcVar1 != 'd') goto LAB_001186f4;
    if (pcVar2[3] == 'v') {
      puVar13 = &DAT_0012864a;
      puVar14 = &DAT_0012864b;
      goto LAB_00118a0c;
    }
    cVar11 = *pcVar1;
    if (cVar11 == 'd') {
      if (pcVar2[3] == 'V') {
        puVar13 = &UNK_0012864c;
        goto LAB_00118a08;
      }
      goto LAB_001186f4;
    }
  }
  else {
LAB_001186f4:
    cVar11 = *pcVar1;
  }
  if ((cVar11 == 'e') && (pcVar2[3] == 'o')) {
    puVar13 = &DAT_0012864f;
    puVar14 = &DAT_00128650;
    goto LAB_00118a0c;
  }
  cVar11 = *pcVar1;
  if (cVar11 == 'e') {
    if (pcVar2[3] != 'O') {
      cVar11 = *pcVar1;
      if (cVar11 == 'e') {
        if (pcVar2[3] == 'q') {
          puVar13 = &UNK_00128654;
          goto LAB_00118a08;
        }
        cVar11 = *pcVar1;
      }
      goto LAB_00118768;
    }
    puVar13 = &UNK_00128651;
  }
  else {
LAB_00118768:
    if ((cVar11 == 'g') && (pcVar2[3] == 'e')) {
      puVar13 = &UNK_00128657;
    }
    else {
      cVar11 = *pcVar1;
      if (cVar11 == 'g') {
        if (pcVar2[3] == 't') {
          puVar13 = &DAT_0012865a;
          puVar14 = &DAT_0012865b;
          goto LAB_00118a0c;
        }
        cVar11 = *pcVar1;
      }
      if ((cVar11 == 'l') && (pcVar2[3] == 'e')) {
        puVar13 = &UNK_0012865c;
      }
      else if (*pcVar1 == 'l') {
        if (pcVar2[3] != 's') {
          if (*pcVar1 != 'l') goto LAB_00118848;
          if (pcVar2[3] != 'S') {
            cVar11 = *pcVar1;
            if (cVar11 == 'l') {
              if (pcVar2[3] == 't') {
                puVar13 = &DAT_00128666;
                puVar14 = &DAT_00128667;
                goto LAB_00118a0c;
              }
              goto LAB_00118848;
            }
            goto LAB_0011884c;
          }
          puVar13 = &UNK_00128662;
LAB_00118818:
          puVar14 = puVar13 + 3;
          goto LAB_00118a0c;
        }
        puVar13 = &UNK_0012865f;
      }
      else {
LAB_00118848:
        cVar11 = *pcVar1;
LAB_0011884c:
        if ((cVar11 == 'm') && (pcVar2[3] == 'i')) {
          puVar13 = &DAT_00128668;
          puVar14 = &DAT_00128669;
          goto LAB_00118a0c;
        }
        if (*pcVar1 == 'm') {
          if (pcVar2[3] == 'I') {
            puVar13 = &UNK_0012866a;
            goto LAB_00118a08;
          }
          if (*pcVar1 != 'm') goto LAB_001188e0;
          if (pcVar2[3] == 'l') {
            puVar13 = &DAT_00128643;
            puVar14 = &DAT_00128644;
            goto LAB_00118a0c;
          }
          cVar11 = *pcVar1;
          if (cVar11 == 'm') {
            if (pcVar2[3] == 'L') {
              puVar13 = &UNK_0012866d;
              goto LAB_00118a08;
            }
            goto LAB_001188e0;
          }
        }
        else {
LAB_001188e0:
          cVar11 = *pcVar1;
        }
        if ((cVar11 == 'n') && (pcVar2[3] == 'e')) {
          puVar13 = &UNK_00128673;
        }
        else {
          if (*pcVar1 == 'o') {
            if (pcVar2[3] == 'o') {
              puVar13 = &UNK_00128683;
              goto LAB_00118a08;
            }
            if (*pcVar1 != 'o') goto LAB_00118974;
            if (pcVar2[3] == 'r') {
              puVar13 = &DAT_00128686;
              puVar14 = &DAT_00128687;
              goto LAB_00118a0c;
            }
            cVar11 = *pcVar1;
            if (cVar11 == 'o') {
              if (pcVar2[3] == 'R') {
                puVar13 = &UNK_00128688;
                goto LAB_00118a08;
              }
              goto LAB_00118974;
            }
          }
          else {
LAB_00118974:
            cVar11 = *pcVar1;
          }
          if ((cVar11 == 'p') && (pcVar2[3] == 'l')) {
            puVar13 = &DAT_0012868f;
            puVar14 = &DAT_00128690;
            goto LAB_00118a0c;
          }
          cVar11 = *pcVar1;
          if (cVar11 == 'p') {
            if (pcVar2[3] == 'L') {
              puVar13 = &UNK_00128691;
              goto LAB_00118a08;
            }
            cVar11 = *pcVar1;
          }
          if ((cVar11 == 'r') && (pcVar2[3] == 'm')) {
            puVar13 = &DAT_001286ab;
            puVar14 = &DAT_001286ac;
            goto LAB_00118a0c;
          }
          if (*pcVar1 != 'r') {
            return (undefined8 *)0x0;
          }
          if (pcVar2[3] == 'M') {
            puVar13 = &UNK_001286ad;
          }
          else {
            if (*pcVar1 != 'r') {
              return (undefined8 *)0x0;
            }
            if (pcVar2[3] != 's') {
              if (*pcVar1 != 'r') {
                return (undefined8 *)0x0;
              }
              if (pcVar2[3] != 'S') {
                return (undefined8 *)0x0;
              }
              puVar13 = &DAT_001286b3;
              goto LAB_00118818;
            }
            puVar13 = &DAT_001286b0;
          }
        }
      }
    }
  }
LAB_00118a08:
  puVar14 = puVar13 + 2;
LAB_00118a0c:
  *(char **)this = pcVar2 + 4;
  lVar6 = parseExpr(this);
  if (lVar6 == 0) {
    return (undefined8 *)0x0;
  }
  if ((cVar4 == 'R') || (cVar4 == 'L')) {
    lVar7 = parseExpr(this);
    if (lVar7 == 0) {
      return (undefined8 *)0x0;
    }
    lVar12 = lVar7;
    if (!bVar5) {
      lVar12 = lVar6;
      lVar6 = lVar7;
    }
  }
  else {
    lVar12 = lVar6;
    lVar6 = 0;
  }
  pvVar15 = *(void **)(this + 0x12e0);
  plVar10 = (long *)((long)pvVar15 + 8);
  lVar7 = *plVar10;
  puVar8 = (undefined8 *)pvVar15;
  if (0xfef < lVar7 + 0x40U) {
    puVar8 = (undefined8 *)malloc(0x1000);
    if (puVar8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar7 = 0;
    *puVar8 = pvVar15;
    plVar10 = puVar8 + 1;
    *plVar10 = 0;
    *(undefined8 **)(this + 0x12e0) = puVar8;
  }
  *plVar10 = lVar7 + 0x40;
  puVar9 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
  *puVar9 = &PTR_hasRHSComponentSlow_0014e360;
  *(undefined4 *)((long)puVar8 + lVar7 + 0x18) = 0x1010139;
  *(long *)((long)puVar8 + lVar7 + 0x20) = lVar12;
  *(long *)((long)puVar8 + lVar7 + 0x28) = lVar6;
  *(undefined **)((long)puVar8 + lVar7 + 0x30) = puVar13;
  *(undefined **)((long)puVar8 + lVar7 + 0x38) = puVar14;
  *(bool *)((long)puVar8 + lVar7 + 0x40) = bVar5;
  return puVar9;
}


// ==== 00118b14  parseBinaryExpr  size=188

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseBinaryExpr((anonymous namespace)::StringView) */

void (anonymous_namespace)::itanium_demangle::
     AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
     ::parseBinaryExpr(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                       *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  
  lVar1 = parseExpr(param_1);
  if ((lVar1 != 0) && (lVar2 = parseExpr(param_1), lVar2 != 0)) {
    pvVar6 = *(void **)(param_1 + 0x12e0);
    plVar4 = (long *)((long)pvVar6 + 8);
    lVar5 = *plVar4;
    puVar3 = (undefined8 *)pvVar6;
    if (0xfef < lVar5 + 0x30U) {
      puVar3 = (undefined8 *)malloc(0x1000);
      if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = 0;
      *puVar3 = pvVar6;
      plVar4 = puVar3 + 1;
      *plVar4 = 0;
      *(undefined8 **)(param_1 + 0x12e0) = puVar3;
    }
    *plVar4 = lVar5 + 0x30;
    *(undefined ***)((long)puVar3 + lVar5 + 0x10) = &PTR_hasRHSComponentSlow_0014e440;
    *(undefined4 *)((long)puVar3 + lVar5 + 0x18) = 0x101012a;
    *(long *)((long)puVar3 + lVar5 + 0x20) = lVar1;
    *(undefined8 *)((long)puVar3 + lVar5 + 0x28) = param_2;
    *(undefined8 *)((long)puVar3 + lVar5 + 0x30) = param_3;
    *(long *)((long)puVar3 + lVar5 + 0x38) = lVar2;
  }
  return;
}


// ==== 00118bd0  parseUnresolvedName  size=1748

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
  byte *pbVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  void *pvVar13;
  
  pcVar7 = *(char **)this;
  pbVar2 = *(byte **)(this + 8);
  if ((ulong)((long)pbVar2 - (long)pcVar7) < 3) {
    if ((long)pbVar2 - (long)pcVar7 == 2) {
LAB_00118e1c:
      cVar3 = *pcVar7;
      goto LAB_00118e20;
    }
    bVar4 = false;
  }
  else {
    cVar3 = *pcVar7;
    if (cVar3 == 's') {
      if ((pcVar7[1] == 'r') && (pcVar7[2] == 'N')) {
        *(char **)this = pcVar7 + 3;
        puVar12 = (undefined8 *)parseUnresolvedType(this);
        if (puVar12 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar5 = puVar12;
        if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
          lVar11 = parseTemplateArgs(this,false);
          if (lVar11 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar13 = *(void **)(this + 0x12e0);
          plVar10 = (long *)((long)pvVar13 + 8);
          lVar8 = *plVar10;
          puVar6 = (undefined8 *)pvVar13;
          if (0xfef < lVar8 + 0x20U) {
            puVar6 = (undefined8 *)malloc(0x1000);
            if (puVar6 == (undefined8 *)0x0) goto LAB_001192a0;
            lVar8 = 0;
            *puVar6 = pvVar13;
            plVar10 = puVar6 + 1;
            *plVar10 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar6;
          }
          *plVar10 = lVar8 + 0x20;
          puVar5 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
          *puVar5 = &PTR_hasRHSComponentSlow_0014f2b0;
          *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010120;
          *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar12;
          *(long *)((long)puVar6 + lVar8 + 0x28) = lVar11;
          if (puVar5 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        }
        while ((pcVar7 = *(char **)this, pcVar7 == *(char **)(this + 8) || (*pcVar7 != 'E'))) {
          puVar12 = (undefined8 *)parseSourceName((NameState *)this);
          if (puVar12 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          puVar6 = puVar12;
          if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
            lVar11 = parseTemplateArgs(this,false);
            if (lVar11 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar13 = *(void **)(this + 0x12e0);
            plVar10 = (long *)((long)pvVar13 + 8);
            lVar8 = *plVar10;
            puVar9 = (undefined8 *)pvVar13;
            if (0xfef < lVar8 + 0x20U) {
              puVar9 = (undefined8 *)malloc(0x1000);
              if (puVar9 == (undefined8 *)0x0) goto LAB_001192a0;
              lVar8 = 0;
              *puVar9 = pvVar13;
              plVar10 = puVar9 + 1;
              *plVar10 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar9;
            }
            *plVar10 = lVar8 + 0x20;
            puVar6 = (undefined8 *)((long)puVar9 + lVar8 + 0x10);
            *puVar6 = &PTR_hasRHSComponentSlow_0014f2b0;
            *(undefined4 *)((long)puVar9 + lVar8 + 0x18) = 0x1010120;
            *(undefined8 **)((long)puVar9 + lVar8 + 0x20) = puVar12;
            *(long *)((long)puVar9 + lVar8 + 0x28) = lVar11;
            if (puVar6 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
          }
          pvVar13 = *(void **)(this + 0x12e0);
          plVar10 = (long *)((long)pvVar13 + 8);
          lVar11 = *plVar10;
          puVar12 = (undefined8 *)pvVar13;
          if (0xfef < lVar11 + 0x20U) {
            puVar12 = (undefined8 *)malloc(0x1000);
            if (puVar12 == (undefined8 *)0x0) goto LAB_001192a0;
            lVar11 = 0;
            *puVar12 = pvVar13;
            plVar10 = puVar12 + 1;
            *plVar10 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar12;
          }
          *plVar10 = lVar11 + 0x20;
          puVar9 = (undefined8 *)((long)puVar12 + lVar11 + 0x10);
          *puVar9 = &PTR_hasRHSComponentSlow_0014e6e0;
          *(undefined8 **)((long)puVar12 + lVar11 + 0x20) = puVar5;
          *(undefined8 **)((long)puVar12 + lVar11 + 0x28) = puVar6;
          *(undefined4 *)((long)puVar12 + lVar11 + 0x18) = 0x1010116;
          puVar5 = puVar9;
          if (puVar9 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        }
        *(char **)this = pcVar7 + 1;
        lVar11 = parseBaseUnresolvedName(this);
        if (lVar11 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar13 = *(void **)(this + 0x12e0);
        plVar10 = (long *)((long)pvVar13 + 8);
        lVar8 = *plVar10;
        puVar12 = (undefined8 *)pvVar13;
        if (0xfef < lVar8 + 0x20U) {
          puVar12 = (undefined8 *)malloc(0x1000);
          if (puVar12 == (undefined8 *)0x0) goto LAB_001192a0;
          lVar8 = 0;
          *puVar12 = pvVar13;
          plVar10 = puVar12 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar12;
        }
        *plVar10 = lVar8 + 0x20;
        puVar6 = (undefined8 *)((long)puVar12 + lVar8 + 0x10);
        *puVar6 = &PTR_hasRHSComponentSlow_0014e6e0;
        *(undefined4 *)((long)puVar12 + lVar8 + 0x18) = 0x1010116;
        *(undefined8 **)((long)puVar12 + lVar8 + 0x20) = puVar5;
        goto LAB_00119274;
      }
      goto LAB_00118e1c;
    }
LAB_00118e20:
    if ((cVar3 == 'g') && (pcVar7[1] == 's')) {
      pcVar7 = pcVar7 + 2;
      bVar4 = true;
      *(char **)this = pcVar7;
      if ((ulong)((long)pbVar2 - (long)pcVar7) < 2) goto LAB_00119050;
    }
    else {
      bVar4 = false;
    }
    if ((*pcVar7 == 's') && (pcVar7[1] == 'r')) {
      pbVar1 = (byte *)(pcVar7 + 2);
      *(byte **)this = pbVar1;
      if ((pbVar2 != pbVar1) && (*pbVar1 - 0x30 < 10)) {
        puVar12 = (undefined8 *)parseSourceName((NameState *)this);
        if (puVar12 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar5 = (undefined8 *)0x0;
        do {
          puVar9 = puVar12;
          if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
            lVar11 = parseTemplateArgs(this,false);
            if (lVar11 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar13 = *(void **)(this + 0x12e0);
            plVar10 = (long *)((long)pvVar13 + 8);
            lVar8 = *plVar10;
            puVar6 = (undefined8 *)pvVar13;
            if (0xfef < lVar8 + 0x20U) {
              puVar6 = (undefined8 *)malloc(0x1000);
              if (puVar6 == (undefined8 *)0x0) goto LAB_001192a0;
              lVar8 = 0;
              *puVar6 = pvVar13;
              plVar10 = puVar6 + 1;
              *plVar10 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar6;
            }
            *plVar10 = lVar8 + 0x20;
            puVar9 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
            *puVar9 = &PTR_hasRHSComponentSlow_0014f2b0;
            *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar12;
            *(long *)((long)puVar6 + lVar8 + 0x28) = lVar11;
            *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010120;
            if (puVar9 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
          }
          if (puVar5 == (undefined8 *)0x0) {
            if (bVar4) {
              pvVar13 = *(void **)(this + 0x12e0);
              plVar10 = (long *)((long)pvVar13 + 8);
              lVar11 = *plVar10;
              puVar12 = (undefined8 *)pvVar13;
              if (0xfef < lVar11 + 0x20U) {
                puVar12 = (undefined8 *)malloc(0x1000);
                if (puVar12 == (undefined8 *)0x0) goto LAB_001192a0;
                lVar11 = 0;
                *puVar12 = pvVar13;
                plVar10 = puVar12 + 1;
                *plVar10 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar12;
              }
              *plVar10 = lVar11 + 0x20;
              puVar6 = (undefined8 *)((long)puVar12 + lVar11 + 0x10);
              *puVar6 = &PTR_hasRHSComponentSlow_0014e8a0;
              *(undefined4 *)((long)puVar12 + lVar11 + 0x18) = 0x1010121;
              puVar12 = (undefined8 *)((long)puVar12 + lVar11 + 0x20);
              goto LAB_00119014;
            }
          }
          else {
            pvVar13 = *(void **)(this + 0x12e0);
            plVar10 = (long *)((long)pvVar13 + 8);
            lVar11 = *plVar10;
            puVar12 = (undefined8 *)pvVar13;
            if (0xfef < lVar11 + 0x20U) {
              puVar12 = (undefined8 *)malloc(0x1000);
              if (puVar12 == (undefined8 *)0x0) goto LAB_001192a0;
              lVar11 = 0;
              *puVar12 = pvVar13;
              plVar10 = puVar12 + 1;
              *plVar10 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar12;
            }
            *plVar10 = lVar11 + 0x20;
            puVar6 = (undefined8 *)((long)puVar12 + lVar11 + 0x10);
            *puVar6 = &PTR_hasRHSComponentSlow_0014e6e0;
            *(undefined4 *)((long)puVar12 + lVar11 + 0x18) = 0x1010116;
            *(undefined8 **)((long)puVar12 + lVar11 + 0x20) = puVar5;
            puVar12 = (undefined8 *)((long)puVar12 + lVar11 + 0x28);
LAB_00119014:
            *puVar12 = puVar9;
            puVar9 = puVar6;
          }
          if (puVar9 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          pcVar7 = *(char **)this;
          if ((pcVar7 != *(char **)(this + 8)) && (*pcVar7 == 'E')) {
            *(char **)this = pcVar7 + 1;
            goto LAB_00119200;
          }
          puVar12 = (undefined8 *)parseSourceName((NameState *)this);
          puVar5 = puVar9;
          if (puVar12 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        } while( true );
      }
      puVar12 = (undefined8 *)parseUnresolvedType(this);
      if (puVar12 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar9 = puVar12;
      if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
        lVar11 = parseTemplateArgs(this,false);
        if (lVar11 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar13 = *(void **)(this + 0x12e0);
        plVar10 = (long *)((long)pvVar13 + 8);
        lVar8 = *plVar10;
        puVar5 = (undefined8 *)pvVar13;
        if (0xfef < lVar8 + 0x20U) {
          puVar5 = (undefined8 *)malloc(0x1000);
          if (puVar5 == (undefined8 *)0x0) goto LAB_001192a0;
          lVar8 = 0;
          *puVar5 = pvVar13;
          plVar10 = puVar5 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar5;
        }
        *plVar10 = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_hasRHSComponentSlow_0014f2b0;
        *(undefined4 *)((long)puVar5 + lVar8 + 0x18) = 0x1010120;
        *(undefined8 **)((long)puVar5 + lVar8 + 0x20) = puVar12;
        *(long *)((long)puVar5 + lVar8 + 0x28) = lVar11;
        if (puVar9 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
LAB_00119200:
      lVar11 = parseBaseUnresolvedName(this);
      if (lVar11 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar13 = *(void **)(this + 0x12e0);
      plVar10 = (long *)((long)pvVar13 + 8);
      lVar8 = *plVar10;
      puVar12 = (undefined8 *)pvVar13;
      if (0xfef < lVar8 + 0x20U) {
        puVar12 = (undefined8 *)malloc(0x1000);
        if (puVar12 == (undefined8 *)0x0) goto LAB_001192a0;
        lVar8 = 0;
        *puVar12 = pvVar13;
        plVar10 = puVar12 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar12;
      }
      *plVar10 = lVar8 + 0x20;
      puVar6 = (undefined8 *)((long)puVar12 + lVar8 + 0x10);
      *puVar6 = &PTR_hasRHSComponentSlow_0014e6e0;
      *(undefined4 *)((long)puVar12 + lVar8 + 0x18) = 0x1010116;
      *(undefined8 **)((long)puVar12 + lVar8 + 0x20) = puVar9;
LAB_00119274:
      puVar6[3] = lVar11;
      return puVar6;
    }
  }
LAB_00119050:
  puVar5 = (undefined8 *)parseBaseUnresolvedName(this);
  puVar12 = puVar5;
  if ((puVar5 != (undefined8 *)0x0) && (bVar4)) {
    pvVar13 = *(void **)(this + 0x12e0);
    plVar10 = (long *)((long)pvVar13 + 8);
    lVar11 = *plVar10;
    puVar6 = (undefined8 *)pvVar13;
    if (0xfef < lVar11 + 0x20U) {
      puVar6 = (undefined8 *)malloc(0x1000);
      if (puVar6 == (undefined8 *)0x0) {
LAB_001192a0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar11 = 0;
      *puVar6 = pvVar13;
      plVar10 = puVar6 + 1;
      *plVar10 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar6;
    }
    *plVar10 = lVar11 + 0x20;
    puVar12 = (undefined8 *)((long)puVar6 + lVar11 + 0x10);
    *puVar12 = &PTR_hasRHSComponentSlow_0014e8a0;
    *(undefined4 *)((long)puVar6 + lVar11 + 0x18) = 0x1010121;
    *(undefined8 **)((long)puVar6 + lVar11 + 0x20) = puVar5;
  }
  return puVar12;
}


// ==== 001192a4  parseBracedExpr  size=592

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
  long *plVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  
  pcVar1 = *(char **)this;
  if (((*(char **)(this + 8) != pcVar1) && ((long)*(char **)(this + 8) - (long)pcVar1 != 1)) &&
     (*pcVar1 == 'd')) {
    cVar2 = pcVar1[1];
    if (cVar2 == 'X') {
      *(char **)this = pcVar1 + 2;
      lVar3 = parseExpr(this);
      if (((lVar3 != 0) && (lVar4 = parseExpr(this), lVar4 != 0)) &&
         (lVar7 = parseBracedExpr(this), lVar7 != 0)) {
        pvVar9 = *(void **)(this + 0x12e0);
        plVar6 = (long *)((long)pvVar9 + 8);
        lVar8 = *plVar6;
        puVar5 = (undefined8 *)pvVar9;
        if (0xfef < lVar8 + 0x30U) {
          puVar5 = (undefined8 *)malloc(0x1000);
          if (puVar5 == (undefined8 *)0x0) {
LAB_001194f0:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar8 = 0;
          *puVar5 = pvVar9;
          plVar6 = puVar5 + 1;
          *plVar6 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar5;
        }
        *plVar6 = lVar8 + 0x30;
        *(undefined ***)((long)puVar5 + lVar8 + 0x10) = &PTR_hasRHSComponentSlow_0014ea60;
        *(undefined4 *)((long)puVar5 + lVar8 + 0x18) = 0x1010142;
        *(long *)((long)puVar5 + lVar8 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar8 + 0x28) = lVar4;
        *(long *)((long)puVar5 + lVar8 + 0x30) = lVar7;
      }
    }
    else if (cVar2 == 'x') {
      *(char **)this = pcVar1 + 2;
      lVar3 = parseExpr(this);
      if ((lVar3 != 0) && (lVar4 = parseBracedExpr(this), lVar4 != 0)) {
        pvVar9 = *(void **)(this + 0x12e0);
        plVar6 = (long *)((long)pvVar9 + 8);
        lVar7 = *plVar6;
        puVar5 = (undefined8 *)pvVar9;
        if (0xfef < lVar7 + 0x30U) {
          puVar5 = (undefined8 *)malloc(0x1000);
          if (puVar5 == (undefined8 *)0x0) goto LAB_001194f0;
          lVar7 = 0;
          *puVar5 = pvVar9;
          plVar6 = puVar5 + 1;
          *plVar6 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar5;
        }
        *plVar6 = lVar7 + 0x30;
        *(undefined ***)((long)puVar5 + lVar7 + 0x10) = &PTR_hasRHSComponentSlow_0014e9f0;
        *(undefined4 *)((long)puVar5 + lVar7 + 0x18) = 0x1010141;
        *(long *)((long)puVar5 + lVar7 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar7 + 0x28) = lVar4;
        *(undefined1 *)((long)puVar5 + lVar7 + 0x30) = 1;
      }
    }
    else {
      if (cVar2 != 'i') goto LAB_0011938c;
      *(char **)this = pcVar1 + 2;
      lVar3 = parseSourceName((NameState *)this);
      if ((lVar3 != 0) && (lVar4 = parseBracedExpr(this), lVar4 != 0)) {
        pvVar9 = *(void **)(this + 0x12e0);
        plVar6 = (long *)((long)pvVar9 + 8);
        lVar7 = *plVar6;
        puVar5 = (undefined8 *)pvVar9;
        if (0xfef < lVar7 + 0x30U) {
          puVar5 = (undefined8 *)malloc(0x1000);
          if (puVar5 == (undefined8 *)0x0) goto LAB_001194f0;
          lVar7 = 0;
          *puVar5 = pvVar9;
          plVar6 = puVar5 + 1;
          *plVar6 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar5;
        }
        *plVar6 = lVar7 + 0x30;
        *(undefined ***)((long)puVar5 + lVar7 + 0x10) = &PTR_hasRHSComponentSlow_0014e9f0;
        *(undefined4 *)((long)puVar5 + lVar7 + 0x18) = 0x1010141;
        *(long *)((long)puVar5 + lVar7 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar7 + 0x28) = lVar4;
        *(undefined1 *)((long)puVar5 + lVar7 + 0x30) = 0;
      }
    }
    return;
  }
LAB_0011938c:
  parseExpr(this);
  return;
}


// ==== 001194f4  parseIntegerLiteral  size=348

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseIntegerLiteral((anonymous namespace)::StringView) */

undefined8 *
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseIntegerLiteral(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  void *pvVar10;
  
  pbVar8 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  pbVar5 = pbVar8;
  if ((pbVar8 != pbVar1) && (*pbVar8 == 0x6e)) {
    pbVar5 = pbVar8 + 1;
    *param_1 = (long)pbVar5;
  }
  if ((pbVar5 == pbVar1) || (9 < *pbVar5 - 0x30)) {
    pbVar8 = (byte *)0x0;
    pbVar6 = pbVar5;
    pbVar9 = (byte *)0x0;
  }
  else {
    do {
      pbVar5 = pbVar5 + 1;
      *param_1 = (long)pbVar5;
      pbVar6 = pbVar1;
      pbVar9 = pbVar1;
      if (pbVar1 == pbVar5) break;
      pbVar6 = pbVar5;
      pbVar9 = pbVar5;
    } while (*pbVar5 - 0x30 < 10);
  }
  puVar2 = (undefined8 *)0x0;
  if ((pbVar8 != pbVar9) && (pbVar6 != pbVar1)) {
    if (*pbVar6 == 0x45) {
      pvVar10 = (void *)param_1[0x25c];
      *param_1 = (long)(pbVar6 + 1);
      plVar4 = (long *)((long)pvVar10 + 8);
      lVar7 = *plVar4;
      puVar3 = (undefined8 *)pvVar10;
      if (0xfef < lVar7 + 0x30U) {
        puVar3 = (undefined8 *)malloc(0x1000);
        if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar7 = 0;
        *puVar3 = pvVar10;
        plVar4 = puVar3 + 1;
        *plVar4 = 0;
        param_1[0x25c] = (long)puVar3;
      }
      *plVar4 = lVar7 + 0x30;
      puVar2 = (undefined8 *)((long)puVar3 + lVar7 + 0x10);
      *puVar2 = &PTR_hasRHSComponentSlow_0014e050;
      *(undefined4 *)((long)puVar3 + lVar7 + 0x18) = 0x101013d;
      *(undefined8 *)((long)puVar3 + lVar7 + 0x20) = param_2;
      *(undefined8 *)((long)puVar3 + lVar7 + 0x28) = param_3;
      *(byte **)((long)puVar3 + lVar7 + 0x30) = pbVar8;
      *(byte **)((long)puVar3 + lVar7 + 0x38) = pbVar9;
    }
    else {
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


// ==== 00119650  printLeft  size=740

/* (anonymous namespace)::itanium_demangle::IntegerLiteral::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::printLeft
          (IntegerLiteral *this,OutputStream *param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  size_t sVar8;
  char *__src;
  
  if (3 < (ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10))) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00119930;
      lVar6 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar3 + lVar6) = 0x28;
    lVar6 = *(long *)(param_1 + 8) + 1;
    *(long *)(param_1 + 8) = lVar6;
    pvVar3 = *(void **)(this + 0x10);
    sVar8 = *(long *)(this + 0x18) - (long)pvVar3;
    if (sVar8 != 0) {
      uVar1 = lVar6 + sVar8;
      if (uVar1 < *(ulong *)(param_1 + 0x10)) {
        pvVar4 = *(void **)param_1;
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar1 <= uVar5) {
          uVar1 = uVar5;
        }
        *(ulong *)(param_1 + 0x10) = uVar1;
        pvVar4 = realloc(*(void **)param_1,uVar1);
        *(void **)param_1 = pvVar4;
        if (pvVar4 == (void *)0x0) goto LAB_00119930;
        lVar6 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar4 + lVar6),pvVar3,sVar8);
      lVar6 = *(long *)(param_1 + 8) + sVar8;
      *(long *)(param_1 + 8) = lVar6;
    }
    uVar1 = lVar6 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00119930;
      lVar6 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar3 + lVar6) = 0x29;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  __src = *(char **)(this + 0x20);
  if (*__src == 'n') {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00119930;
      lVar6 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar3 + lVar6) = 0x2d;
    lVar6 = *(long *)(param_1 + 8) + 1;
    *(long *)(param_1 + 8) = lVar6;
    lVar7 = *(long *)(this + 0x28) - *(long *)(this + 0x20);
    lVar2 = lVar7 + -1;
    if (lVar7 != 0 && lVar2 != 0) {
      lVar2 = 1;
    }
    pvVar3 = (void *)(*(long *)(this + 0x20) + lVar2);
    sVar8 = *(long *)(this + 0x28) - (long)pvVar3;
    if (sVar8 != 0) {
      uVar1 = lVar6 + sVar8;
      if (uVar1 < *(ulong *)(param_1 + 0x10)) {
        pvVar4 = *(void **)param_1;
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar1 <= uVar5) {
          uVar1 = uVar5;
        }
        *(ulong *)(param_1 + 0x10) = uVar1;
        pvVar4 = realloc(*(void **)param_1,uVar1);
        *(void **)param_1 = pvVar4;
        if (pvVar4 == (void *)0x0) goto LAB_00119930;
        lVar6 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar4 + lVar6),pvVar3,sVar8);
      lVar6 = *(long *)(param_1 + 8) + sVar8;
LAB_001198b0:
      *(long *)(param_1 + 8) = lVar6;
    }
  }
  else {
    sVar8 = *(long *)(this + 0x28) - (long)__src;
    if (sVar8 != 0) {
      lVar6 = *(long *)(param_1 + 8);
      uVar1 = lVar6 + sVar8;
      if (uVar1 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar1 <= uVar5) {
          uVar1 = uVar5;
        }
        *(ulong *)(param_1 + 0x10) = uVar1;
        pvVar3 = realloc(*(void **)param_1,uVar1);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_00119930;
        lVar6 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar3 + lVar6),__src,sVar8);
      lVar6 = *(long *)(param_1 + 8) + sVar8;
      goto LAB_001198b0;
    }
  }
  pvVar3 = *(void **)(this + 0x10);
  sVar8 = *(long *)(this + 0x18) - (long)pvVar3;
  if (sVar8 - 1 < 3) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + sVar8;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) {
LAB_00119930:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar6 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar6),pvVar3,sVar8);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + sVar8;
  }
  return;
}


// ==== 00119934  ~IntegerLiteral  size=4

/* (anonymous namespace)::itanium_demangle::IntegerLiteral::~IntegerLiteral() */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::~IntegerLiteral(IntegerLiteral *this)

{
  if (this != (IntegerLiteral *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00119938  printLeft  size=164

/* (anonymous namespace)::itanium_demangle::BoolExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::printLeft(BoolExpr *this,OutputStream *param_1)

{
  ulong __size;
  size_t __n;
  char *__src;
  BoolExpr BVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  
  BVar1 = this[0xc];
  lVar4 = *(long *)(param_1 + 8);
  __n = 4;
  if (BVar1 == (BoolExpr)0x0) {
    __n = 5;
  }
  __size = lVar4 + __n;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar2 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  __src = "false";
  if (BVar1 != (BoolExpr)0x0) {
    __src = "true";
  }
  memmove((void *)((long)pvVar2 + lVar4),__src,__n);
  *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  return;
}


// ==== 001199dc  ~BoolExpr  size=4

/* (anonymous namespace)::itanium_demangle::BoolExpr::~BoolExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BoolExpr::~BoolExpr(BoolExpr *this)

{
  if (this != (BoolExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 001199e0  printLeft  size=480

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<float>::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::printLeft
          (FloatLiteralImpl<float> *this,OutputStream *param_1)

{
  ulong __size;
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte *pbVar7;
  undefined1 uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  void *pvVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined1 *puVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  size_t __n;
  float local_58 [2];
  char local_50 [24];
  long local_38;
  
  lVar9 = tpidr_el0;
  local_38 = *(long *)(lVar9 + 0x28);
  pbVar7 = *(byte **)(this + 0x10);
  if (8 < (ulong)((*(long *)(this + 0x18) + 1) - (long)pbVar7)) {
    cVar17 = '\t';
    cVar1 = '\0';
    if (9 < *pbVar7 - 0x30) {
      cVar1 = cVar17;
    }
    cVar18 = -0x30;
    cVar2 = -0x30;
    if (9 < pbVar7[1] - 0x30) {
      cVar2 = -0x57;
    }
    cVar3 = '\0';
    if (9 < pbVar7[2] - 0x30) {
      cVar3 = cVar17;
    }
    if (9 < pbVar7[3] - 0x30) {
      cVar18 = -0x57;
    }
    cVar4 = '\0';
    if (9 < pbVar7[4] - 0x30) {
      cVar4 = cVar17;
    }
    cVar19 = -0x30;
    cVar5 = cVar19;
    if (9 < pbVar7[5] - 0x30) {
      cVar5 = -0x57;
    }
    puVar13 = (undefined1 *)((ulong)local_58 | 2);
    cVar6 = '\0';
    if (9 < pbVar7[6] - 0x30) {
      cVar6 = cVar17;
    }
    if (9 < pbVar7[7] - 0x30) {
      cVar19 = -0x57;
    }
    local_58[0] = (float)CONCAT31(CONCAT12(cVar2 + pbVar7[1] + (cVar1 + *pbVar7) * '\x10',
                                           CONCAT11(cVar5 + pbVar7[5] + (cVar4 + pbVar7[4]) * '\x10'
                                                    ,cVar18 + pbVar7[3] +
                                                     (cVar3 + pbVar7[2]) * '\x10')),
                                  cVar19 + pbVar7[7] + (cVar6 + pbVar7[6]) * '\x10');
    puVar16 = puVar13;
    do {
      uVar8 = puVar13[-1];
      puVar13[-1] = *puVar16;
      *puVar16 = uVar8;
      bVar10 = puVar13 < puVar16 + -1;
      puVar13 = puVar13 + 1;
      puVar16 = puVar16 + -1;
    } while (bVar10);
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_50[8] = '\0';
    local_50[9] = '\0';
    local_50[10] = '\0';
    local_50[0xb] = '\0';
    local_50[0xc] = '\0';
    local_50[0xd] = '\0';
    local_50[0xe] = '\0';
    local_50[0xf] = '\0';
    local_50[0x10] = '\0';
    local_50[0x11] = '\0';
    local_50[0x12] = '\0';
    local_50[0x13] = '\0';
    local_50[0x14] = '\0';
    local_50[0x15] = '\0';
    local_50[0x16] = '\0';
    local_50[0x17] = '\0';
    iVar11 = snprintf(local_50,0x18,"%af",(double)local_58[0]);
    if (iVar11 != 0) {
      lVar15 = *(long *)(param_1 + 8);
      __n = (size_t)iVar11;
      __size = lVar15 + __n;
      if (__size < *(ulong *)(param_1 + 0x10)) {
        pvVar12 = *(void **)param_1;
      }
      else {
        uVar14 = *(ulong *)(param_1 + 0x10) << 1;
        if (__size <= uVar14) {
          __size = uVar14;
        }
        *(ulong *)(param_1 + 0x10) = __size;
        pvVar12 = realloc(*(void **)param_1,__size);
        *(void **)param_1 = pvVar12;
        if (pvVar12 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar15 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar12 + lVar15),local_50,__n);
      *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119bc0  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<float>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::~FloatLiteralImpl
          (FloatLiteralImpl<float> *this)

{
  if (this != (FloatLiteralImpl<float> *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00119bc4  printLeft  size=676

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<double>::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::printLeft
          (FloatLiteralImpl<double> *this,OutputStream *param_1)

{
  ulong __size;
  char cVar1;
  char cVar2;
  byte *pbVar3;
  undefined1 uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  void *pvVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  char cVar12;
  undefined1 *puVar13;
  char cVar14;
  size_t __n;
  char local_68;
  char cStack_67;
  char cStack_66;
  char cStack_65;
  char cStack_64;
  char cStack_63;
  char cStack_62;
  char cStack_61;
  char local_60 [40];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  pbVar3 = *(byte **)(this + 0x10);
  if (0x10 < (ulong)((*(long *)(this + 0x18) + 1) - (long)pbVar3)) {
    cVar12 = '\t';
    cVar1 = '\0';
    if (9 < *pbVar3 - 0x30) {
      cVar1 = cVar12;
    }
    cVar14 = -0x30;
    cVar2 = -0x30;
    if (9 < pbVar3[1] - 0x30) {
      cVar2 = -0x57;
    }
    cStack_61 = cVar2 + pbVar3[1] + (cVar1 + *pbVar3) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[2] - 0x30) {
      cVar1 = cVar12;
    }
    if (9 < pbVar3[3] - 0x30) {
      cVar14 = -0x57;
    }
    cStack_67 = cVar14 + pbVar3[3] + (cVar1 + pbVar3[2]) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[4] - 0x30) {
      cVar1 = cVar12;
    }
    cVar14 = -0x30;
    cVar2 = cVar14;
    if (9 < pbVar3[5] - 0x30) {
      cVar2 = -0x57;
    }
    cStack_66 = cVar2 + pbVar3[5] + (cVar1 + pbVar3[4]) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[6] - 0x30) {
      cVar1 = cVar12;
    }
    cVar12 = cVar14;
    if (9 < pbVar3[7] - 0x30) {
      cVar12 = -0x57;
    }
    cStack_65 = cVar12 + pbVar3[7] + (cVar1 + pbVar3[6]) * '\x10';
    cVar12 = '\t';
    cVar1 = '\0';
    if (9 < pbVar3[8] - 0x30) {
      cVar1 = cVar12;
    }
    cVar2 = -0x30;
    if (9 < pbVar3[9] - 0x30) {
      cVar2 = -0x57;
    }
    cStack_64 = cVar2 + pbVar3[9] + (cVar1 + pbVar3[8]) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[10] - 0x30) {
      cVar1 = cVar12;
    }
    if (9 < pbVar3[0xb] - 0x30) {
      cVar14 = -0x57;
    }
    cStack_63 = cVar14 + pbVar3[0xb] + (cVar1 + pbVar3[10]) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[0xc] - 0x30) {
      cVar1 = cVar12;
    }
    cVar14 = -0x30;
    cVar2 = cVar14;
    if (9 < pbVar3[0xd] - 0x30) {
      cVar2 = -0x57;
    }
    cStack_62 = cVar2 + pbVar3[0xd] + (cVar1 + pbVar3[0xc]) * '\x10';
    cVar1 = '\0';
    if (9 < pbVar3[0xe] - 0x30) {
      cVar1 = cVar12;
    }
    if (9 < pbVar3[0xf] - 0x30) {
      cVar14 = -0x57;
    }
    local_68 = cVar14 + pbVar3[0xf] + (cVar1 + pbVar3[0xe]) * '\x10';
    puVar13 = (undefined1 *)((ulong)&local_68 | 2);
    puVar9 = (undefined1 *)((ulong)&local_68 | 6);
    do {
      uVar4 = puVar13[-1];
      puVar13[-1] = *puVar9;
      *puVar9 = uVar4;
      bVar6 = puVar13 < puVar9 + -1;
      puVar13 = puVar13 + 1;
      puVar9 = puVar9 + -1;
    } while (bVar6);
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
    iVar7 = snprintf(local_60,0x20,"%a",
                     CONCAT17(cStack_61,
                              CONCAT16(cStack_62,
                                       CONCAT15(cStack_63,
                                                CONCAT14(cStack_64,
                                                         CONCAT13(cStack_65,
                                                                  CONCAT12(cStack_66,
                                                                           CONCAT11(cStack_67,
                                                                                    local_68))))))))
    ;
    if (iVar7 != 0) {
      lVar11 = *(long *)(param_1 + 8);
      __n = (size_t)iVar7;
      __size = lVar11 + __n;
      if (__size < *(ulong *)(param_1 + 0x10)) {
        pvVar8 = *(void **)param_1;
      }
      else {
        uVar10 = *(ulong *)(param_1 + 0x10) << 1;
        if (__size <= uVar10) {
          __size = uVar10;
        }
        *(ulong *)(param_1 + 0x10) = __size;
        pvVar8 = realloc(*(void **)param_1,__size);
        *(void **)param_1 = pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar11 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar8 + lVar11),local_60,__n);
      *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119e68  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<double>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::~FloatLiteralImpl
          (FloatLiteralImpl<double> *this)

{
  if (this != (FloatLiteralImpl<double> *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00119e6c  printLeft  size=568

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<long double>::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::printLeft
          (FloatLiteralImpl<long_double> *this,OutputStream *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  undefined1 uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char cVar13;
  char cVar14;
  size_t __n;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined8 local_70;
  undefined8 uStack_68;
  byte local_60 [40];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar2 = *(byte **)(this + 0x10);
  if (0x20 < (ulong)((*(long *)(this + 0x18) + 1) - (long)pbVar2)) {
    if ((&local_70 < pbVar2 + 0x20) && (pbVar2 < local_60)) {
      lVar10 = 0;
      pcVar12 = (char *)&local_70;
      do {
        bVar15 = pbVar2[lVar10];
        bVar16 = (pbVar2 + lVar10)[1];
        lVar10 = lVar10 + 2;
        cVar13 = '\0';
        if (9 < bVar15 - 0x30) {
          cVar13 = '\t';
        }
        cVar14 = -0x30;
        if (9 < bVar16 - 0x30) {
          cVar14 = -0x57;
        }
        *pcVar12 = cVar14 + bVar16 + (cVar13 + bVar15) * '\x10';
        pcVar12 = pcVar12 + 1;
      } while (lVar10 != 0x20);
    }
    else {
      bVar16 = pbVar2[2];
      bVar20 = pbVar2[3];
      bVar21 = pbVar2[7];
      bVar22 = pbVar2[0xb];
      bVar17 = pbVar2[0x12];
      bVar23 = pbVar2[0x13];
      bVar18 = pbVar2[0x16];
      bVar24 = pbVar2[0x17];
      bVar19 = pbVar2[0x1a];
      bVar25 = pbVar2[0x1b];
      bVar15 = ~-(pbVar2[0x1e] - 0x30 < 10);
      uVar1 = (ulong)CONCAT15(bVar15,CONCAT14(~-(pbVar2[0x1c] - 0x30 < 10),
                                              CONCAT13(~-(bVar19 - 0x30 < 10),
                                                       CONCAT12(~-((CONCAT12(bVar19,(ushort)pbVar2[
                                                  0x18]) & 0xffff) - 0x30 < 10),
                                                  CONCAT11(~-(bVar18 - 0x30 < 10),
                                                           ~-((CONCAT12(bVar18,(ushort)pbVar2[0x14])
                                                              & 0xffff) - 0x30 < 10)))))) &
              0x90909090909;
      local_70 = CONCAT17((-(pbVar2[0xf] - 0x30 < 10) & 0x79U ^ 0xa9) + pbVar2[0xf] +
                          ((~-(pbVar2[0xe] - 0x30 < 10) & 9U) + pbVar2[0xe]) * '\x10',
                          CONCAT16((-(pbVar2[0xd] - 0x30 < 10) & 0x79U ^ 0xa9) + pbVar2[0xd] +
                                   ((~-(pbVar2[0xc] - 0x30 < 10) & 9U) + pbVar2[0xc]) * '\x10',
                                   CONCAT15((-(bVar22 - 0x30 < 10) & 0x79U ^ 0xa9) + bVar22 +
                                            ((~-(pbVar2[10] - 0x30 < 10) & 9U) + pbVar2[10]) *
                                            '\x10',CONCAT14((-((CONCAT12(bVar22,(ushort)pbVar2[9]) &
                                                               0xffff) - 0x30 < 10) & 0x79U ^ 0xa9)
                                                            + pbVar2[9] +
                                                            ((~-(pbVar2[8] - 0x30 < 10) & 9U) +
                                                            pbVar2[8]) * '\x10',
                                                            CONCAT13((-(bVar21 - 0x30 < 10) & 0x79U
                                                                     ^ 0xa9) + bVar21 +
                                                                     ((~-(pbVar2[6] - 0x30 < 10) &
                                                                      9U) + pbVar2[6]) * '\x10',
                                                                     CONCAT12((-((CONCAT12(bVar21,(
                                                  ushort)pbVar2[5]) & 0xffff) - 0x30 < 10) & 0x79U ^
                                                  0xa9) + pbVar2[5] +
                                                  ((~-(pbVar2[4] - 0x30 < 10) & 9U) + pbVar2[4]) *
                                                  '\x10',CONCAT11((-(bVar20 - 0x30 < 10) & 0x79U ^
                                                                  0xa9) + bVar20 +
                                                                  ((~-(bVar16 - 0x30 < 10) & 9U) +
                                                                  bVar16) * '\x10',
                                                                  (-((CONCAT12(bVar20,(ushort)pbVar2
                                                  [1]) & 0xffff) - 0x30 < 10) & 0x79U ^ 0xa9) +
                                                  pbVar2[1] +
                                                  ((~-((CONCAT12(bVar16,(ushort)*pbVar2) & 0xffff) -
                                                       0x30 < 10) & 9U) + *pbVar2) * '\x10')))))));
      uStack_68 = CONCAT17((-(pbVar2[0x1f] - 0x30 < 10) & 0x79U ^ 0xa9) + pbVar2[0x1f] +
                           ((bVar15 & 9) + pbVar2[0x1e]) * '\x10',
                           CONCAT16((-(pbVar2[0x1d] - 0x30 < 10) & 0x79U ^ 0xa9) + pbVar2[0x1d] +
                                    ((char)(uVar1 >> 0x20) + pbVar2[0x1c]) * '\x10',
                                    CONCAT15((-(bVar25 - 0x30 < 10) & 0x79U ^ 0xa9) + bVar25 +
                                             ((char)(uVar1 >> 0x18) + bVar19) * '\x10',
                                             CONCAT14((-((CONCAT12(bVar25,(ushort)pbVar2[0x19]) &
                                                         0xffff) - 0x30 < 10) & 0x79U ^ 0xa9) +
                                                      pbVar2[0x19] +
                                                      ((char)(uVar1 >> 0x10) + pbVar2[0x18]) *
                                                      '\x10',CONCAT13((-(bVar24 - 0x30 < 10) & 0x79U
                                                                      ^ 0xa9) + bVar24 +
                                                                      ((char)(uVar1 >> 8) + bVar18)
                                                                      * '\x10',CONCAT12((-((CONCAT12
                                                  (bVar24,(ushort)pbVar2[0x15]) & 0xffff) - 0x30 <
                                                  10) & 0x79U ^ 0xa9) + pbVar2[0x15] +
                                                  ((char)uVar1 + pbVar2[0x14]) * '\x10',
                                                  CONCAT11((-(bVar23 - 0x30 < 10) & 0x79U ^ 0xa9) +
                                                           bVar23 + ((~-(bVar17 - 0x30 < 10) & 9U) +
                                                                    bVar17) * '\x10',
                                                           (-((CONCAT12(bVar23,(ushort)pbVar2[0x11])
                                                              & 0xffff) - 0x30 < 10) & 0x79U ^ 0xa9)
                                                           + pbVar2[0x11] +
                                                           ((~-((CONCAT12(bVar17,(ushort)pbVar2[0x10
                                                  ]) & 0xffff) - 0x30 < 10) & 9U) + pbVar2[0x10]) *
                                                  '\x10')))))));
    }
    puVar11 = (undefined1 *)((ulong)&local_70 | 1);
    puVar8 = (undefined1 *)((ulong)&local_70 | 0xf);
    do {
      uVar3 = puVar11[-1];
      puVar11[-1] = *puVar8;
      *puVar8 = uVar3;
      bVar5 = puVar11 < puVar8 + -1;
      puVar11 = puVar11 + 1;
      puVar8 = puVar8 + -1;
    } while (bVar5);
    local_60[0x20] = 0;
    local_60[0x21] = 0;
    local_60[0x22] = 0;
    local_60[0x23] = 0;
    local_60[0x24] = 0;
    local_60[0x25] = 0;
    local_60[0x26] = 0;
    local_60[0x27] = 0;
    local_60[8] = 0;
    local_60[9] = 0;
    local_60[10] = 0;
    local_60[0xb] = 0;
    local_60[0xc] = 0;
    local_60[0xd] = 0;
    local_60[0xe] = 0;
    local_60[0xf] = 0;
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    local_60[0x18] = 0;
    local_60[0x19] = 0;
    local_60[0x1a] = 0;
    local_60[0x1b] = 0;
    local_60[0x1c] = 0;
    local_60[0x1d] = 0;
    local_60[0x1e] = 0;
    local_60[0x1f] = 0;
    local_60[0x10] = 0;
    local_60[0x11] = 0;
    local_60[0x12] = 0;
    local_60[0x13] = 0;
    local_60[0x14] = 0;
    local_60[0x15] = 0;
    local_60[0x16] = 0;
    local_60[0x17] = 0;
    iVar6 = snprintf((char *)local_60,0x28,"%LaL",local_70);
    if (iVar6 != 0) {
      lVar10 = *(long *)(param_1 + 8);
      __n = (size_t)iVar6;
      uVar1 = lVar10 + __n;
      if (uVar1 < *(ulong *)(param_1 + 0x10)) {
        pvVar7 = *(void **)param_1;
      }
      else {
        uVar9 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar1 <= uVar9) {
          uVar1 = uVar9;
        }
        *(ulong *)(param_1 + 0x10) = uVar1;
        pvVar7 = realloc(*(void **)param_1,uVar1);
        *(void **)param_1 = pvVar7;
        if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar10 = *(long *)(param_1 + 8);
      }
      memmove((void *)((long)pvVar7 + lVar10),local_60,__n);
      *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a0a4  ~FloatLiteralImpl  size=4

/* (anonymous namespace)::itanium_demangle::FloatLiteralImpl<long double>::~FloatLiteralImpl() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::~FloatLiteralImpl
          (FloatLiteralImpl<long_double> *this)

{
  if (this != (FloatLiteralImpl<long_double> *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011a0a8  printLeft  size=360

/* (anonymous namespace)::itanium_demangle::IntegerCastExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerCastExpr::printLeft
          (IntegerCastExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011a20c;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011a20c;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x29;
  lVar5 = *(long *)(param_1 + 8) + 1;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011a20c:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 0011a210  ~IntegerCastExpr  size=4

/* (anonymous namespace)::itanium_demangle::IntegerCastExpr::~IntegerCastExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerCastExpr::~IntegerCastExpr(IntegerCastExpr *this)

{
  if (this != (IntegerCastExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011a214  printLeft  size=224

/* (anonymous namespace)::itanium_demangle::FunctionParam::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::printLeft
          (FunctionParam *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011a2f0;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar2 + lVar5) = 0x7066;
  lVar5 = *(long *)(param_1 + 8) + 2;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x10);
  __n = *(long *)(this + 0x18) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011a2f0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 0011a2f4  ~Node  size=4

/* (anonymous namespace)::itanium_demangle::Node::~Node() */

void __thiscall (anonymous_namespace)::itanium_demangle::Node::~Node(Node *this)

{
  return;
}


// ==== 0011a2f8  ~FunctionParam  size=4

/* (anonymous namespace)::itanium_demangle::FunctionParam::~FunctionParam() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::~FunctionParam(FunctionParam *this)

{
  if (this != (FunctionParam *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011a2fc  printLeft  size=1880

/* (anonymous namespace)::itanium_demangle::FoldExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FoldExpr::printLeft(FoldExpr *this,OutputStream *param_1)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  OutputStream *pOVar8;
  undefined **local_60;
  undefined4 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pOVar8 = param_1 + 8;
  uVar5 = *(ulong *)pOVar8;
  uVar6 = uVar5 + 1;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar3 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
    uVar5 = *(ulong *)pOVar8;
    uVar6 = uVar5 + 1;
  }
  *(ulong *)pOVar8 = uVar6;
  *(undefined1 *)((long)pvVar3 + uVar5) = 0x28;
  if (this[0x30] == (FoldExpr)0x0) {
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
      uVar6 = uVar5 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar6;
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x28;
    local_50 = *(undefined8 *)(this + 0x10);
    local_58 = 0x101011d;
    local_60 = &PTR_hasRHSComponentSlow_0014e3d0;
                    /* try { // try from 0011a4a0 to 0011a4cb has its CatchHandler @ 0011aa54 */
    ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_60,param_1);
    if (local_58._1_1_ != '\x01') {
      (*(code *)local_60[5])(&local_60,param_1);
    }
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
      uVar6 = uVar5 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar6;
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x29;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
      uVar6 = uVar5 + 1;
    }
    *(ulong *)pOVar8 = uVar6;
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x20;
    pvVar3 = *(void **)(this + 0x20);
    uVar6 = *(ulong *)pOVar8;
    sVar1 = *(long *)(this + 0x28) - (long)pvVar3;
    if (sVar1 != 0) {
      uVar5 = uVar6 + sVar1;
      if (uVar5 < *(ulong *)(param_1 + 0x10)) {
        pvVar4 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar5;
        pvVar4 = realloc(*(void **)param_1,uVar5);
        *(void **)param_1 = pvVar4;
        if (pvVar4 == (void *)0x0) goto LAB_0011aa4c;
        uVar6 = *(ulong *)pOVar8;
      }
      memmove((void *)((long)pvVar4 + uVar6),pvVar3,sVar1);
      uVar6 = *(ulong *)pOVar8 + sVar1;
      *(ulong *)pOVar8 = uVar6;
    }
    uVar5 = uVar6 + 4;
    if (uVar5 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar5 <= uVar6) {
        uVar5 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar5;
      pvVar3 = realloc(*(void **)param_1,uVar5);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar6 = *(ulong *)pOVar8;
    }
    *(undefined4 *)((long)pvVar3 + uVar6) = 0x2e2e2e20;
    uVar5 = *(ulong *)pOVar8;
    uVar6 = uVar5 + 4;
    *(ulong *)pOVar8 = uVar6;
    if (*(long *)(this + 0x18) != 0) {
      uVar5 = uVar5 + 5;
      if (uVar5 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar5;
        pvVar3 = realloc(*(void **)param_1,uVar5);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
        uVar6 = *(ulong *)pOVar8;
        uVar5 = uVar6 + 1;
      }
      *(ulong *)pOVar8 = uVar5;
      *(undefined1 *)((long)pvVar3 + uVar6) = 0x20;
      pvVar3 = *(void **)(this + 0x20);
      uVar6 = *(ulong *)pOVar8;
      sVar1 = *(long *)(this + 0x28) - (long)pvVar3;
      if (sVar1 != 0) {
        uVar5 = uVar6 + sVar1;
        if (uVar5 < *(ulong *)(param_1 + 0x10)) {
          pvVar4 = *(void **)param_1;
        }
        else {
          uVar6 = *(ulong *)(param_1 + 0x10) << 1;
          if (uVar5 <= uVar6) {
            uVar5 = uVar6;
          }
          *(ulong *)(param_1 + 0x10) = uVar5;
          pvVar4 = realloc(*(void **)param_1,uVar5);
          *(void **)param_1 = pvVar4;
          if (pvVar4 == (void *)0x0) goto LAB_0011aa4c;
          uVar6 = *(ulong *)pOVar8;
        }
        memmove((void *)((long)pvVar4 + uVar6),pvVar3,sVar1);
        uVar6 = *(ulong *)pOVar8 + sVar1;
        *(ulong *)pOVar8 = uVar6;
      }
      uVar5 = uVar6 + 1;
      if (uVar5 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar5;
        pvVar3 = realloc(*(void **)param_1,uVar5);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
        uVar6 = *(ulong *)pOVar8;
        uVar5 = uVar6 + 1;
      }
      *(ulong *)(param_1 + 8) = uVar5;
      *(undefined1 *)((long)pvVar3 + uVar6) = 0x20;
      plVar7 = *(long **)(this + 0x18);
      (**(code **)(*plVar7 + 0x20))(plVar7,param_1);
      if (*(char *)((long)plVar7 + 9) != '\x01') {
        (**(code **)(*plVar7 + 0x28))(plVar7,param_1);
      }
    }
  }
  else {
    plVar7 = *(long **)(this + 0x18);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x20))(plVar7,param_1);
      if (*(char *)((long)plVar7 + 9) != '\x01') {
        (**(code **)(*plVar7 + 0x28))(plVar7,param_1);
      }
      uVar5 = *(ulong *)(param_1 + 8);
      uVar6 = uVar5 + 1;
      if (uVar6 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar6 <= uVar5) {
          uVar6 = uVar5;
        }
        *(ulong *)(param_1 + 0x10) = uVar6;
        pvVar3 = realloc(*(void **)param_1,uVar6);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
        uVar5 = *(ulong *)pOVar8;
        uVar6 = uVar5 + 1;
      }
      *(ulong *)pOVar8 = uVar6;
      *(undefined1 *)((long)pvVar3 + uVar5) = 0x20;
      pvVar3 = *(void **)(this + 0x20);
      uVar6 = *(ulong *)pOVar8;
      sVar1 = *(long *)(this + 0x28) - (long)pvVar3;
      if (sVar1 != 0) {
        uVar5 = uVar6 + sVar1;
        if (uVar5 < *(ulong *)(param_1 + 0x10)) {
          pvVar4 = *(void **)param_1;
        }
        else {
          uVar6 = *(ulong *)(param_1 + 0x10) << 1;
          if (uVar5 <= uVar6) {
            uVar5 = uVar6;
          }
          *(ulong *)(param_1 + 0x10) = uVar5;
          pvVar4 = realloc(*(void **)param_1,uVar5);
          *(void **)param_1 = pvVar4;
          if (pvVar4 == (void *)0x0) goto LAB_0011aa4c;
          uVar6 = *(ulong *)pOVar8;
        }
        memmove((void *)((long)pvVar4 + uVar6),pvVar3,sVar1);
        uVar6 = *(ulong *)pOVar8 + sVar1;
        *(ulong *)pOVar8 = uVar6;
      }
      uVar5 = uVar6 + 1;
      if (uVar5 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar5;
        pvVar3 = realloc(*(void **)param_1,uVar5);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
        uVar6 = *(ulong *)pOVar8;
        uVar5 = uVar6 + 1;
      }
      *(ulong *)pOVar8 = uVar5;
      *(undefined1 *)((long)pvVar3 + uVar6) = 0x20;
    }
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 4;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
    }
    *(undefined4 *)((long)pvVar3 + uVar5) = 0x202e2e2e;
    uVar6 = *(ulong *)pOVar8 + 4;
    *(ulong *)pOVar8 = uVar6;
    pvVar3 = *(void **)(this + 0x20);
    sVar1 = *(long *)(this + 0x28) - (long)pvVar3;
    if (sVar1 != 0) {
      uVar5 = uVar6 + sVar1;
      if (uVar5 < *(ulong *)(param_1 + 0x10)) {
        pvVar4 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar5;
        pvVar4 = realloc(*(void **)param_1,uVar5);
        *(void **)param_1 = pvVar4;
        if (pvVar4 == (void *)0x0) goto LAB_0011aa4c;
        uVar6 = *(ulong *)pOVar8;
      }
      memmove((void *)((long)pvVar4 + uVar6),pvVar3,sVar1);
      uVar6 = *(ulong *)pOVar8 + sVar1;
      *(ulong *)pOVar8 = uVar6;
    }
    uVar5 = uVar6 + 1;
    if (uVar5 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar5 <= uVar6) {
        uVar5 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar5;
      pvVar3 = realloc(*(void **)param_1,uVar5);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar6 = *(ulong *)pOVar8;
      uVar5 = uVar6 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar5;
    *(undefined1 *)((long)pvVar3 + uVar6) = 0x20;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
      uVar6 = uVar5 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar6;
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x28;
    local_50 = *(undefined8 *)(this + 0x10);
    local_58 = 0x101011d;
    local_60 = &PTR_hasRHSComponentSlow_0014e3d0;
                    /* try { // try from 0011a788 to 0011a7b3 has its CatchHandler @ 0011aa58 */
    ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_60,param_1);
    if (local_58._1_1_ != '\x01') {
      (*(code *)local_60[5])(&local_60,param_1);
    }
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = uVar5 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar3 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011aa4c;
      uVar5 = *(ulong *)pOVar8;
      uVar6 = uVar5 + 1;
    }
    *(ulong *)pOVar8 = uVar6;
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x29;
  }
  uVar5 = *(ulong *)(param_1 + 8);
  uVar6 = uVar5 + 1;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar3 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_0011aa4c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    uVar5 = *(ulong *)pOVar8;
    uVar6 = uVar5 + 1;
  }
  *(ulong *)pOVar8 = uVar6;
  *(undefined1 *)((long)pvVar3 + uVar5) = 0x29;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011aa5c  ~FoldExpr  size=4

/* (anonymous namespace)::itanium_demangle::FoldExpr::~FoldExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::FoldExpr::~FoldExpr(FoldExpr *this)

{
  if (this != (FoldExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011aa60  printLeft  size=416

/* (anonymous namespace)::itanium_demangle::ParameterPackExpansion::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::printLeft
          (ParameterPackExpansion *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  plVar8 = *(long **)(this + 0x10);
  uVar10 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0011aa9c to 0011aac3 has its CatchHandler @ 0011ac00 */
  (**(code **)(*plVar8 + 0x20))(plVar8);
  if (*(char *)((long)plVar8 + 9) != '\x01') {
    (**(code **)(*plVar8 + 0x28))(plVar8,param_1);
  }
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (uVar4 == 0xffffffff) {
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 3;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar5 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar5 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar5;
      if (pvVar5 == (void *)0x0) {
LAB_0011abfc:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar5 + lVar7) + 1) = 0x2e;
    *(undefined2 *)((long)pvVar5 + lVar7) = 0x2e2e;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 3;
  }
  else if (uVar4 == 0) {
    *(undefined8 *)(param_1 + 8) = uVar10;
  }
  else if (1 < uVar4) {
    uVar9 = 1;
    do {
      lVar7 = *(long *)(param_1 + 8);
      uVar1 = lVar7 + 2;
      if (uVar1 < *(ulong *)(param_1 + 0x10)) {
        pvVar5 = *(void **)param_1;
      }
      else {
        uVar6 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar1 <= uVar6) {
          uVar1 = uVar6;
        }
        *(ulong *)(param_1 + 0x10) = uVar1;
        pvVar5 = realloc(*(void **)param_1,uVar1);
        *(void **)param_1 = pvVar5;
        if (pvVar5 == (void *)0x0) goto LAB_0011abfc;
        lVar7 = *(long *)(param_1 + 8);
      }
      *(undefined2 *)((long)pvVar5 + lVar7) = 0x202c;
      *(uint *)(param_1 + 0x18) = uVar9;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
      plVar8 = *(long **)(this + 0x10);
                    /* try { // try from 0011ab60 to 0011ab8b has its CatchHandler @ 0011ac08 */
      (**(code **)(*plVar8 + 0x20))(plVar8,param_1);
      if (*(char *)((long)plVar8 + 9) != '\x01') {
        (**(code **)(*plVar8 + 0x28))(plVar8,param_1);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return;
}


// ==== 0011ac10  ~ParameterPackExpansion  size=4

/* (anonymous namespace)::itanium_demangle::ParameterPackExpansion::~ParameterPackExpansion() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::~ParameterPackExpansion
          (ParameterPackExpansion *this)

{
  if (this != (ParameterPackExpansion *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011ac14  printLeft  size=864

/* (anonymous namespace)::itanium_demangle::BinaryExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::printLeft
          (BinaryExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  char *pcVar2;
  size_t __n;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  
  pcVar5 = *(char **)(this + 0x18);
  pcVar2 = *(char **)(this + 0x20);
  if ((long)pcVar2 - (long)pcVar5 == 1) {
    if (pcVar5 != pcVar2) {
      pcVar9 = ">";
      do {
        if (*pcVar5 != *pcVar9) goto LAB_0011acbc;
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      } while (pcVar2 != pcVar5);
    }
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011af70;
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar3 + lVar7) = 0x28;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
LAB_0011acbc:
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011af70;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar7) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar10 = *(long **)(this + 0x10);
  (**(code **)(*plVar10 + 0x20))(plVar10,param_1);
  if (*(char *)((long)plVar10 + 9) != '\x01') {
    (**(code **)(*plVar10 + 0x28))(plVar10,param_1);
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011af70;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar3 + lVar7) = 0x2029;
  lVar7 = *(long *)(param_1 + 8) + 2;
  *(long *)(param_1 + 8) = lVar7;
  pvVar3 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar3;
  if (__n != 0) {
    uVar1 = lVar7 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011af70;
      lVar7 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar7),pvVar3,__n);
    lVar7 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar7;
  }
  uVar1 = lVar7 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011af70;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar3 + lVar7) = 0x2820;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar10 = *(long **)(this + 0x28);
  (**(code **)(*plVar10 + 0x20))(plVar10,param_1);
  if (*(char *)((long)plVar10 + 9) != '\x01') {
    (**(code **)(*plVar10 + 0x28))(plVar10,param_1);
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011af70;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar7) = 0x29;
  lVar8 = *(long *)(param_1 + 8);
  lVar7 = lVar8 + 1;
  *(long *)(param_1 + 8) = lVar7;
  pcVar5 = *(char **)(this + 0x18);
  pcVar2 = *(char **)(this + 0x20);
  if ((long)pcVar2 - (long)pcVar5 == 1) {
    if (pcVar5 != pcVar2) {
      pcVar9 = ">";
      do {
        if (*pcVar5 != *pcVar9) {
          return;
        }
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      } while (pcVar2 != pcVar5);
    }
    uVar1 = lVar8 + 2;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011af70:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar3 + lVar7) = 0x29;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  return;
}


// ==== 0011af74  ~BinaryExpr  size=4

/* (anonymous namespace)::itanium_demangle::BinaryExpr::~BinaryExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BinaryExpr::~BinaryExpr(BinaryExpr *this)

{
  if (this != (BinaryExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011af78  printLeft  size=384

/* (anonymous namespace)::itanium_demangle::PrefixExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::printLeft
          (PrefixExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  pvVar3 = *(void **)(this + 0x10);
  lVar4 = *(long *)(param_1 + 8);
  __n = *(long *)(this + 0x18) - (long)pvVar3;
  if (__n != 0) {
    uVar1 = lVar4 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0011b0f4;
      lVar4 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar2 + lVar4),pvVar3,__n);
    lVar4 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar4;
  }
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011b0f4;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar6 = *(long **)(this + 0x20);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_0011b0f4:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011b0f8  ~PrefixExpr  size=4

/* (anonymous namespace)::itanium_demangle::PrefixExpr::~PrefixExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::~PrefixExpr(PrefixExpr *this)

{
  if (this != (PrefixExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011b0fc  printLeft  size=448

/* (anonymous namespace)::itanium_demangle::CastExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::printLeft(CastExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  
  pvVar3 = *(void **)(this + 0x10);
  lVar4 = *(long *)(param_1 + 8);
  __n = *(long *)(this + 0x18) - (long)pvVar3;
  if (__n != 0) {
    uVar1 = lVar4 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0011b2b8;
      lVar4 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar2 + lVar4),pvVar3,__n);
    lVar4 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar4;
  }
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011b2b8;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x3c;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  (**(code **)(**(long **)(this + 0x20) + 0x20))(*(long **)(this + 0x20),param_1);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011b2b8;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar3 + lVar4) = 0x283e;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  (**(code **)(**(long **)(this + 0x28) + 0x20))(*(long **)(this + 0x28),param_1);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_0011b2b8:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011b2bc  ~CastExpr  size=4

/* (anonymous namespace)::itanium_demangle::CastExpr::~CastExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::CastExpr::~CastExpr(CastExpr *this)

{
  if (this != (CastExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011b2c0  printLeft  size=268

/* (anonymous namespace)::itanium_demangle::CallExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CallExpr::printLeft(CallExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011b3c8;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011b3c8:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011b3cc  ~CallExpr  size=4

/* (anonymous namespace)::itanium_demangle::CallExpr::~CallExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::CallExpr::~CallExpr(CallExpr *this)

{
  if (this != (CallExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011b3d0  printWithComma  size=276

/* (anonymous namespace)::itanium_demangle::NodeArray::printWithComma((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArray::printWithComma
          (NodeArray *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  
  if (*(long *)(this + 8) != 0) {
    lVar6 = 0;
    bVar7 = true;
    lVar8 = *(long *)(param_1 + 8);
    do {
      lVar2 = lVar8;
      if (!bVar7) {
        __size = lVar8 + 2;
        if (__size < *(ulong *)(param_1 + 0x10)) {
          pvVar1 = *(void **)param_1;
        }
        else {
          uVar4 = *(ulong *)(param_1 + 0x10) << 1;
          if (__size <= uVar4) {
            __size = uVar4;
          }
          *(ulong *)(param_1 + 0x10) = __size;
          pvVar1 = realloc(*(void **)param_1,__size);
          *(void **)param_1 = pvVar1;
          if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar2 = *(long *)(param_1 + 8);
        }
        *(undefined2 *)((long)pvVar1 + lVar2) = 0x202c;
        lVar2 = *(long *)(param_1 + 8) + 2;
        *(long *)(param_1 + 8) = lVar2;
      }
      plVar5 = *(long **)(*(long *)this + lVar6 * 8);
      (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
      if (*(char *)((long)plVar5 + 9) != '\x01') {
        (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
      }
      lVar3 = *(long *)(param_1 + 8);
      if (lVar2 == lVar3) {
        *(long *)(param_1 + 8) = lVar8;
        lVar3 = lVar8;
      }
      else {
        bVar7 = false;
      }
      lVar6 = lVar6 + 1;
      lVar8 = lVar3;
    } while (lVar6 != *(long *)(this + 8));
  }
  return;
}


// ==== 0011b4e4  makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>  size=220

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
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  size_t __n;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  puVar5 = *(undefined8 **)(this + 0x12e0);
  __n = (long)param_2 - (long)param_1;
  uVar6 = (ulong)((int)__n + 0xf) & 0xfffffff0;
  plVar4 = puVar5 + 1;
  lVar3 = *plVar4;
  puVar2 = puVar5;
  if (0xfef < lVar3 + uVar6) {
    if (0xff0 < uVar6) {
      puVar1 = (undefined8 *)malloc(uVar6 + 0x10);
      if (puVar1 == (undefined8 *)0x0) {
LAB_0011b5bc:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      puVar2 = puVar1 + 2;
      *puVar1 = *puVar5;
      puVar1[1] = 0;
      *puVar5 = puVar1;
      goto joined_r0x0011b58c;
    }
    puVar2 = (undefined8 *)malloc(0x1000);
    if (puVar2 == (undefined8 *)0x0) goto LAB_0011b5bc;
    lVar3 = 0;
    *puVar2 = puVar5;
    plVar4 = puVar2 + 1;
    *plVar4 = 0;
    *(undefined8 **)(this + 0x12e0) = puVar2;
  }
  puVar2 = (undefined8 *)((long)puVar2 + lVar3 + 0x10);
  *plVar4 = lVar3 + uVar6;
joined_r0x0011b58c:
  if (__n != 0) {
    memmove(puVar2,param_1,__n);
  }
  auVar7._8_8_ = (long)__n >> 3;
  auVar7._0_8_ = puVar2;
  return auVar7;
}


// ==== 0011b5c0  printLeft  size=352

/* (anonymous namespace)::itanium_demangle::ConversionExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::printLeft
          (ConversionExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011b71c;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011b71c;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar2 + lVar4) = 0x2829;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011b71c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011b720  ~ConversionExpr  size=4

/* (anonymous namespace)::itanium_demangle::ConversionExpr::~ConversionExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::~ConversionExpr(ConversionExpr *this)

{
  if (this != (ConversionExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011b724  printLeft  size=412

/* (anonymous namespace)::itanium_demangle::DeleteExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::printLeft
          (DeleteExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  lVar3 = *(long *)(param_1 + 8);
  if (this[0x18] != (DeleteExpr)0x0) {
    uVar1 = lVar3 + 2;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0011b8bc;
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x3a3a;
    lVar3 = *(long *)(param_1 + 8) + 2;
    *(long *)(param_1 + 8) = lVar3;
  }
  uVar5 = *(ulong *)(param_1 + 0x10);
  uVar1 = lVar3 + 6;
  if (uVar1 < uVar5) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar5 = uVar5 << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011b8bc;
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((undefined4 *)((long)pvVar2 + lVar3) + 1) = 0x6574;
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x656c6564;
  lVar4 = *(long *)(param_1 + 8);
  lVar3 = lVar4 + 6;
  *(long *)(param_1 + 8) = lVar3;
  if (this[0x19] != (DeleteExpr)0x0) {
    uVar5 = *(ulong *)(param_1 + 0x10);
    uVar1 = lVar4 + 9;
    if (uVar1 < uVar5) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = uVar5 << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_0011b8bc:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar3) + 1) = 0x20;
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x5d5b;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 3;
  }
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0011b8b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
    return;
  }
  return;
}


// ==== 0011b8c0  ~DeleteExpr  size=4

/* (anonymous namespace)::itanium_demangle::DeleteExpr::~DeleteExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::DeleteExpr::~DeleteExpr(DeleteExpr *this)

{
  if (this != (DeleteExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011b8c4  parseUnresolvedType  size=276

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseUnresolvedType() */

long __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseUnresolvedType
          (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
           *this)

{
  char cVar1;
  long lVar2;
  void *__dest;
  long *plVar3;
  size_t __n;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *__src;
  
  if (*(char **)(this + 8) == *(char **)this) {
LAB_0011b910:
    lVar2 = parseSubstitution(this);
    return lVar2;
  }
  cVar1 = **(char **)this;
  if (cVar1 == 'D') {
    lVar2 = parseDecltype(this);
  }
  else {
    if (cVar1 != 'T') goto LAB_0011b910;
    lVar2 = parseTemplateParam(this);
  }
  if (lVar2 != 0) {
    plVar3 = *(long **)(this + 0x130);
    if (plVar3 == *(long **)(this + 0x138)) {
      __src = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                **)(this + 0x128);
      __n = (long)plVar3 - (long)__src;
      if (this + 0x140 == __src) {
        __dest = malloc(__n * 2);
        if (__dest == (void *)0x0) goto LAB_0011b9d4;
        if (__n != 0) {
          memmove(__dest,__src,__n);
        }
        *(void **)(this + 0x128) = __dest;
      }
      else {
        __dest = realloc(__src,__n * 2);
        *(void **)(this + 0x128) = __dest;
        if (__dest == (void *)0x0) {
LAB_0011b9d4:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
      }
      plVar3 = (long *)((long)__dest + ((long)__n >> 3) * 8);
      *(long **)(this + 0x130) = plVar3;
      *(void **)(this + 0x138) = (void *)((long)__dest + ((long)__n >> 2) * 8);
    }
    *(long **)(this + 0x130) = plVar3 + 1;
    *plVar3 = lVar2;
  }
  return lVar2;
}


// ==== 0011b9d8  parseBaseUnresolvedName  size=652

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
  byte bVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  void *pvVar10;
  
  pbVar1 = *(byte **)this;
  pbVar2 = *(byte **)(this + 8);
  if (pbVar2 == pbVar1) {
LAB_0011bb24:
    puVar4 = (undefined8 *)parseOperatorName(this,(NameState *)0x0);
  }
  else {
    if (9 < *pbVar1 - 0x30) {
      if ((ulong)((long)pbVar2 - (long)pbVar1) < 2) goto LAB_0011bb24;
      bVar3 = *pbVar1;
      if (bVar3 == 100) {
        if (pbVar1[1] == 0x6e) {
          pbVar1 = pbVar1 + 2;
          *(byte **)this = pbVar1;
          if ((pbVar2 == pbVar1) || (9 < *pbVar1 - 0x30)) {
            puVar4 = (undefined8 *)parseUnresolvedType(this);
joined_r0x0011bbd8:
            if (puVar4 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
          }
          else {
            puVar4 = (undefined8 *)parseSourceName((NameState *)this);
            if (puVar4 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
            if ((*(char **)(this + 8) != *(char **)this) && (**(char **)this == 'I')) {
              lVar5 = parseTemplateArgs(this,false);
              if (lVar5 == 0) {
                return (undefined8 *)0x0;
              }
              pvVar10 = *(void **)(this + 0x12e0);
              plVar7 = (long *)((long)pvVar10 + 8);
              lVar8 = *plVar7;
              puVar6 = (undefined8 *)pvVar10;
              if (0xfef < lVar8 + 0x20U) {
                puVar6 = (undefined8 *)malloc(0x1000);
                if (puVar6 == (undefined8 *)0x0) goto LAB_0011bc60;
                lVar8 = 0;
                *puVar6 = pvVar10;
                plVar7 = puVar6 + 1;
                *plVar7 = 0;
                *(undefined8 **)(this + 0x12e0) = puVar6;
              }
              *plVar7 = lVar8 + 0x20;
              puVar9 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
              *puVar9 = &PTR_hasRHSComponentSlow_0014f2b0;
              *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010120;
              *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar4;
              *(long *)((long)puVar6 + lVar8 + 0x28) = lVar5;
              puVar4 = puVar9;
              goto joined_r0x0011bbd8;
            }
          }
          pvVar10 = *(void **)(this + 0x12e0);
          plVar7 = (long *)((long)pvVar10 + 8);
          lVar5 = *plVar7;
          puVar6 = (undefined8 *)pvVar10;
          if (lVar5 + 0x20U < 0xff0) {
LAB_0011bc1c:
            *plVar7 = lVar5 + 0x20;
            puVar9 = (undefined8 *)((long)puVar6 + lVar5 + 0x10);
            *puVar9 = &PTR_hasRHSComponentSlow_0014e750;
            *(undefined4 *)((long)puVar6 + lVar5 + 0x18) = 0x1010126;
            *(undefined8 **)((long)puVar6 + lVar5 + 0x20) = puVar4;
            return puVar9;
          }
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 != (undefined8 *)0x0) {
            lVar5 = 0;
            *puVar6 = pvVar10;
            plVar7 = puVar6 + 1;
            *plVar7 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar6;
            goto LAB_0011bc1c;
          }
          goto LAB_0011bc60;
        }
        bVar3 = *pbVar1;
      }
      if ((bVar3 == 0x6f) && (pbVar1[1] == 0x6e)) {
        *(byte **)this = pbVar1 + 2;
      }
      goto LAB_0011bb24;
    }
    puVar4 = (undefined8 *)parseSourceName((NameState *)this);
  }
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (*(char **)(this + 8) == *(char **)this) {
    return puVar4;
  }
  if (**(char **)this != 'I') {
    return puVar4;
  }
  lVar5 = parseTemplateArgs(this,false);
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  pvVar10 = *(void **)(this + 0x12e0);
  plVar7 = (long *)((long)pvVar10 + 8);
  lVar8 = *plVar7;
  puVar6 = (undefined8 *)pvVar10;
  if (0xfef < lVar8 + 0x20U) {
    puVar6 = (undefined8 *)malloc(0x1000);
    if (puVar6 == (undefined8 *)0x0) {
LAB_0011bc60:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar8 = 0;
    *puVar6 = pvVar10;
    plVar7 = puVar6 + 1;
    *plVar7 = 0;
    *(undefined8 **)(this + 0x12e0) = puVar6;
  }
  *plVar7 = lVar8 + 0x20;
  puVar9 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
  *puVar9 = &PTR_hasRHSComponentSlow_0014f2b0;
  *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar4;
  *(long *)((long)puVar6 + lVar8 + 0x28) = lVar5;
  *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010120;
  return puVar9;
}


// ==== 0011bc64  parseSourceName  size=552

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
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  void *pvVar9;
  
  pbVar8 = *(byte **)param_1;
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 != pbVar8) && (*pbVar8 - 0x30 < 10)) {
    if (pbVar8 == pbVar1) {
      uVar6 = 0xffffffffffffffd0;
    }
    else {
      lVar5 = 0;
      do {
        pbVar7 = pbVar8;
        pbVar8 = pbVar7 + 1;
        *(byte **)param_1 = pbVar8;
        uVar6 = (lVar5 + (ulong)*pbVar7) - 0x30;
        if ((pbVar1 == pbVar8) || (9 < *pbVar8 - 0x30)) goto LAB_0011bcf8;
        lVar5 = uVar6 * 10;
      } while (pbVar1 != pbVar8);
      pbVar8 = pbVar7 + 1;
      uVar6 = lVar5 - 0x30;
    }
LAB_0011bcf8:
    if (uVar6 - 1 < (ulong)((long)pbVar1 - (long)pbVar8)) {
      *(byte **)param_1 = pbVar8 + uVar6;
      if ((((((9 < uVar6) && (*pbVar8 == 0x5f)) && (pbVar8[1] == 0x47)) &&
           ((pbVar8[2] == 0x4c && (pbVar8[3] == 0x4f)))) &&
          ((pbVar8[4] == 0x42 && ((pbVar8[5] == 0x41 && (pbVar8[6] == 0x4c)))))) &&
         ((pbVar8[7] == 0x5f && ((pbVar8[8] == 0x5f && (pbVar8[9] == 0x4e)))))) {
        pvVar9 = *(void **)(param_1 + 0x12e0);
        plVar4 = (long *)((long)pvVar9 + 8);
        lVar5 = *plVar4;
        puVar2 = (undefined8 *)pvVar9;
        if (0xfef < lVar5 + 0x20U) {
          puVar2 = (undefined8 *)malloc(0x1000);
          if (puVar2 == (undefined8 *)0x0) {
LAB_0011be88:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar5 = 0;
          *puVar2 = pvVar9;
          plVar4 = puVar2 + 1;
          *plVar4 = 0;
          *(undefined8 **)(param_1 + 0x12e0) = puVar2;
        }
        *plVar4 = lVar5 + 0x20;
        puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
        *puVar3 = &PTR_hasRHSComponentSlow_0014df00;
        *(undefined4 *)((long)puVar2 + lVar5 + 0x18) = 0x1010107;
        *(char **)((long)puVar2 + lVar5 + 0x28) = "";
        *(char **)((long)puVar2 + lVar5 + 0x20) = "(anonymous namespace)";
        return puVar3;
      }
      pvVar9 = *(void **)(param_1 + 0x12e0);
      plVar4 = (long *)((long)pvVar9 + 8);
      lVar5 = *plVar4;
      puVar2 = (undefined8 *)pvVar9;
      if (0xfef < lVar5 + 0x20U) {
        puVar2 = (undefined8 *)malloc(0x1000);
        if (puVar2 == (undefined8 *)0x0) goto LAB_0011be88;
        lVar5 = 0;
        *puVar2 = pvVar9;
        plVar4 = puVar2 + 1;
        *plVar4 = 0;
        *(undefined8 **)(param_1 + 0x12e0) = puVar2;
      }
      *plVar4 = lVar5 + 0x20;
      puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
      *puVar3 = &PTR_hasRHSComponentSlow_0014df00;
      *(undefined4 *)((long)puVar2 + lVar5 + 0x18) = 0x1010107;
      *(byte **)((long)puVar2 + lVar5 + 0x20) = pbVar8;
      *(byte **)((long)puVar2 + lVar5 + 0x28) = pbVar8 + uVar6;
      return puVar3;
    }
  }
  return (undefined8 *)0x0;
}


// ==== 0011be8c  printLeft  size=244

/* (anonymous namespace)::itanium_demangle::QualifiedName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::printLeft
          (QualifiedName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 2;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar1 + lVar3) = 0x3a3a;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar4 = *(long **)(this + 0x18);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011bf78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011bf80  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::QualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::getBaseName(QualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011bf8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x30))();
  return;
}


// ==== 0011bf90  ~QualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::QualifiedName::~QualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::~QualifiedName(QualifiedName *this)

{
  if (this != (QualifiedName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011bf94  parseOperatorName  size=5816

/* (anonymous namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::parseOperatorName((anonymous
   namespace)::itanium_demangle::AbstractManglingParser<(anonymous
   namespace)::itanium_demangle::ManglingParser<(anonymous namespace)::DefaultAllocator>, (anonymous
   namespace)::DefaultAllocator>::NameState*) */

undefined8 * __thiscall
(anonymous_namespace)::itanium_demangle::
AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
::parseOperatorName(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    *this,NameState *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar3;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  AVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  long lVar12;
  undefined **ppuVar13;
  uint uVar14;
  char *pcVar15;
  void *pvVar16;
  
  puVar1 = *(undefined1 **)this;
  uVar5 = (long)*(undefined1 **)(this + 8) - (long)puVar1;
  if (*(undefined1 **)(this + 8) == puVar1) goto LAB_0011c864;
  puVar6 = (undefined8 *)0x0;
  switch(*puVar1) {
  case 0x61:
    if (uVar5 < 2) break;
    switch(puVar1[1]) {
    case 0x4e:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator&=";
      break;
    default:
      return (undefined8 *)0x0;
    case 0x53:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator=";
      goto LAB_0011d3dc;
    case 0x61:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator&&";
      break;
    case 100:
    case 0x6e:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator&";
LAB_0011d3dc:
      *plVar10 = lVar12;
      puVar6 = (undefined8 *)(lVar7 + 0x10);
      *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar11 = pcVar15 + 9;
      goto LAB_0011d614;
    }
LAB_0011d608:
    *plVar10 = lVar12;
    puVar6 = (undefined8 *)(lVar7 + 0x10);
    *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
    pcVar11 = pcVar15 + 10;
LAB_0011d614:
    *(undefined4 *)(puVar6 + 1) = 0x1010107;
    puVar6[3] = pcVar11;
    puVar6[2] = pcVar15;
    return puVar6;
  default:
    goto switchD_0011bfe0_caseD_62;
  case 99:
    if (uVar5 < 2) break;
    puVar6 = (undefined8 *)0x0;
    switch(puVar1[1]) {
    case 0x6c:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator()";
      goto LAB_0011d608;
    case 0x6d:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator,";
      break;
    default:
      goto switchD_0011bfe0_caseD_62;
    case 0x6f:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator~";
      break;
    case 0x76:
      AVar3 = this[0x2d1];
      AVar4 = this[0x2d0];
      *(undefined1 **)this = puVar1 + 2;
      this[0x2d0] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     )0x0;
      this[0x2d1] = (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                     )(param_1 != (NameState *)0x0 ||
                      AVar3 != (AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                                )0x0);
                    /* try { // try from 0011cd7c to 0011cd83 has its CatchHandler @ 0011d64c */
      lVar7 = parseType(this);
      if (lVar7 == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (param_1 != (NameState *)0x0) {
          *param_1 = (NameState)0x1;
        }
        pvVar16 = *(void **)(this + 0x12e0);
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar12 = *plVar10;
        puVar8 = (undefined8 *)pvVar16;
        if (0xfef < lVar12 + 0x20U) {
          puVar8 = (undefined8 *)malloc(0x1000);
          if (puVar8 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar12 = 0;
          *puVar8 = pvVar16;
          plVar10 = puVar8 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar8;
        }
        *plVar10 = lVar12 + 0x20;
        puVar6 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
        *puVar6 = &PTR_hasRHSComponentSlow_0014e7c0;
        *(undefined4 *)((long)puVar8 + lVar12 + 0x18) = 0x1010104;
        *(long *)((long)puVar8 + lVar12 + 0x20) = lVar7;
      }
      this[0x2d1] = AVar3;
      this[0x2d0] = AVar4;
      goto switchD_0011bfe0_caseD_62;
    }
    goto LAB_0011d3dc;
  case 100:
    if (uVar5 < 2) break;
    puVar6 = (undefined8 *)0x0;
    switch(puVar1[1]) {
    case 0x56:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator/=";
      goto LAB_0011d608;
    default:
      goto switchD_0011bfe0_caseD_62;
    case 0x61:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      pcVar15 = "operator delete[]";
      *plVar10 = lVar7 + 0x20;
      puVar6 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
      *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar11 = "";
      goto LAB_0011d614;
    case 0x65:
switchD_0011c530_caseD_6c:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) {
LAB_0011d648:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator*";
      break;
    case 0x6c:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      pcVar15 = "operator delete";
      *plVar10 = lVar7 + 0x20;
      puVar6 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
      *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar11 = "";
      goto LAB_0011d614;
    case 0x76:
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator/";
    }
    goto LAB_0011d3dc;
  case 0x65:
    if (1 < uVar5) {
      cVar2 = puVar1[1];
      if (cVar2 == 'O') {
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator^=";
      }
      else {
        if (cVar2 != 'q') {
          if (cVar2 == 'o') {
            pvVar16 = *(void **)(this + 0x12e0);
            *(undefined1 **)this = puVar1 + 2;
            plVar10 = (long *)((long)pvVar16 + 8);
            lVar7 = *plVar10;
            puVar6 = (undefined8 *)pvVar16;
            if (0xfef < lVar7 + 0x20U) {
              puVar6 = (undefined8 *)malloc(0x1000);
              if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
              lVar7 = 0;
              *puVar6 = pvVar16;
              plVar10 = puVar6 + 1;
              *plVar10 = 0;
              *(undefined8 **)(this + 0x12e0) = puVar6;
            }
            lVar12 = lVar7 + 0x20;
            lVar7 = (long)puVar6 + lVar7;
            pcVar15 = "operator^";
            goto LAB_0011d3dc;
          }
          break;
        }
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator==";
      }
      goto LAB_0011d608;
    }
    break;
  case 0x67:
    if (1 < uVar5) {
      if (puVar1[1] == 't') {
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator>";
        goto LAB_0011d3dc;
      }
      if (puVar1[1] == 'e') {
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator>=";
        goto LAB_0011d608;
      }
    }
    break;
  case 0x69:
    if ((1 < uVar5) && (puVar1[1] == 'x')) {
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator[]";
      goto LAB_0011d608;
    }
    break;
  case 0x6c:
    if (1 < uVar5) {
      puVar6 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x53:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator<<=";
        goto LAB_0011d594;
      default:
        goto switchD_0011bfe0_caseD_62;
      case 0x65:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator<=";
        break;
      case 0x69:
        *(undefined1 **)this = puVar1 + 2;
        lVar7 = parseSourceName((NameState *)this);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar16 = *(void **)(this + 0x12e0);
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar12 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar12 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar12 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar9 = (long)puVar6 + lVar12;
        uVar14 = 0x113;
        ppuVar13 = &PTR_hasRHSComponentSlow_0014e830;
        goto LAB_0011d088;
      case 0x73:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator<<";
        break;
      case 0x74:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator<";
        goto LAB_0011d3dc;
      }
      goto LAB_0011d608;
    }
    break;
  case 0x6d:
    if (1 < uVar5) {
      puVar6 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x49:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator-=";
        break;
      default:
        goto switchD_0011bfe0_caseD_62;
      case 0x4c:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator*=";
        break;
      case 0x69:
switchD_0011c7ec_caseD_67:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator-";
        goto LAB_0011d3dc;
      case 0x6c:
        goto switchD_0011c530_caseD_6c;
      case 0x6d:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator--";
      }
      goto LAB_0011d608;
    }
    break;
  case 0x6e:
    if (1 < uVar5) {
      puVar6 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x61:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        pcVar15 = "operator new[]";
        *plVar10 = lVar7 + 0x20;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
        *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
        pcVar11 = "";
        break;
      default:
        goto switchD_0011bfe0_caseD_62;
      case 0x65:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator!=";
        goto LAB_0011d608;
      case 0x67:
        goto switchD_0011c7ec_caseD_67;
      case 0x74:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator!";
        goto LAB_0011d3dc;
      case 0x77:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        pcVar15 = "operator new";
        *plVar10 = lVar7 + 0x20;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
        *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
        pcVar11 = "";
      }
      goto LAB_0011d614;
    }
    break;
  case 0x6f:
    if (1 < uVar5) {
      cVar2 = puVar1[1];
      if (cVar2 == 'R') {
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator|=";
      }
      else {
        if (cVar2 == 'r') {
          pvVar16 = *(void **)(this + 0x12e0);
          *(undefined1 **)this = puVar1 + 2;
          plVar10 = (long *)((long)pvVar16 + 8);
          lVar7 = *plVar10;
          puVar6 = (undefined8 *)pvVar16;
          if (0xfef < lVar7 + 0x20U) {
            puVar6 = (undefined8 *)malloc(0x1000);
            if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
            lVar7 = 0;
            *puVar6 = pvVar16;
            plVar10 = puVar6 + 1;
            *plVar10 = 0;
            *(undefined8 **)(this + 0x12e0) = puVar6;
          }
          lVar12 = lVar7 + 0x20;
          lVar7 = (long)puVar6 + lVar7;
          pcVar15 = "operator|";
          goto LAB_0011d3dc;
        }
        if (cVar2 != 'o') break;
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator||";
      }
      goto LAB_0011d608;
    }
    break;
  case 0x70:
    if (1 < uVar5) {
      puVar6 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x4c:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator+=";
        break;
      default:
        goto switchD_0011bfe0_caseD_62;
      case 0x6c:
      case 0x73:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator+";
        goto LAB_0011d3dc;
      case 0x6d:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator->*";
        goto LAB_0011d594;
      case 0x70:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator++";
        break;
      case 0x74:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator->";
      }
      goto LAB_0011d608;
    }
    break;
  case 0x71:
    if ((1 < uVar5) && (puVar1[1] == 'u')) {
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator?";
      goto LAB_0011d3dc;
    }
    break;
  case 0x72:
    if (1 < uVar5) {
      puVar6 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x4d:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator%=";
        break;
      default:
        goto switchD_0011bfe0_caseD_62;
      case 0x53:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator>>=";
        goto LAB_0011d594;
      case 0x6d:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator%";
        goto LAB_0011d3dc;
      case 0x73:
        pvVar16 = *(void **)(this + 0x12e0);
        *(undefined1 **)this = puVar1 + 2;
        plVar10 = (long *)((long)pvVar16 + 8);
        lVar7 = *plVar10;
        puVar6 = (undefined8 *)pvVar16;
        if (0xfef < lVar7 + 0x20U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
          lVar7 = 0;
          *puVar6 = pvVar16;
          plVar10 = puVar6 + 1;
          *plVar10 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = lVar7 + 0x20;
        lVar7 = (long)puVar6 + lVar7;
        pcVar15 = "operator>>";
      }
      goto LAB_0011d608;
    }
    break;
  case 0x73:
    if ((1 < uVar5) && (puVar1[1] == 's')) {
      pvVar16 = *(void **)(this + 0x12e0);
      *(undefined1 **)this = puVar1 + 2;
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar7 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar7 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar7 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = lVar7 + 0x20;
      lVar7 = (long)puVar6 + lVar7;
      pcVar15 = "operator<=>";
LAB_0011d594:
      *plVar10 = lVar12;
      puVar6 = (undefined8 *)(lVar7 + 0x10);
      *puVar6 = &PTR_hasRHSComponentSlow_0014df00;
      pcVar11 = pcVar15 + 0xb;
      goto LAB_0011d614;
    }
    break;
  case 0x76:
    if ((1 < uVar5) && ((byte)puVar1[1] - 0x30 < 10)) {
      *(undefined1 **)this = puVar1 + 2;
      lVar7 = parseSourceName((NameState *)this);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar16 = *(void **)(this + 0x12e0);
      plVar10 = (long *)((long)pvVar16 + 8);
      lVar12 = *plVar10;
      puVar6 = (undefined8 *)pvVar16;
      if (0xfef < lVar12 + 0x20U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_0011d648;
        lVar12 = 0;
        *puVar6 = pvVar16;
        plVar10 = puVar6 + 1;
        *plVar10 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar9 = (long)puVar6 + lVar12;
      uVar14 = 0x104;
      ppuVar13 = &PTR_hasRHSComponentSlow_0014e7c0;
LAB_0011d088:
      *plVar10 = lVar12 + 0x20;
      *(undefined8 *)(lVar9 + 0x10) = ppuVar13;
      *(uint *)(lVar9 + 0x18) = uVar14 | 0x1010000;
      *(long *)(lVar9 + 0x20) = lVar7;
      return (undefined8 *)(lVar9 + 0x10);
    }
  }
LAB_0011c864:
  puVar6 = (undefined8 *)0x0;
switchD_0011bfe0_caseD_62:
  return puVar6;
}


// ==== 0011d658  printLeft  size=132

/* (anonymous namespace)::itanium_demangle::DtorName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::printLeft(DtorName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 1;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x7e;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
                    /* WARNING: Could not recover jumptable at 0x0011d6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x20))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 0011d6dc  ~DtorName  size=4

/* (anonymous namespace)::itanium_demangle::DtorName::~DtorName() */

void __thiscall (anonymous_namespace)::itanium_demangle::DtorName::~DtorName(DtorName *this)

{
  if (this != (DtorName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011d6e0  printLeft  size=200

/* (anonymous namespace)::itanium_demangle::ConversionOperatorType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::printLeft
          (ConversionOperatorType *this,OutputStream *param_1)

{
  ulong __size;
  undefined8 uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  __size = lVar4 + 9;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar2 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  uVar1 = s_operator_0012896e._0_8_;
  ((char *)((long)pvVar2 + lVar4))[8] = ' ';
  *(undefined8 *)((long)pvVar2 + lVar4) = uVar1;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011d7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  return;
}


// ==== 0011d7a8  ~ConversionOperatorType  size=4

/* (anonymous namespace)::itanium_demangle::ConversionOperatorType::~ConversionOperatorType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::~ConversionOperatorType
          (ConversionOperatorType *this)

{
  if (this != (ConversionOperatorType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011d7ac  printLeft  size=208

/* (anonymous namespace)::itanium_demangle::LiteralOperator::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::printLeft
          (LiteralOperator *this,OutputStream *param_1)

{
  ulong __size;
  char *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  __size = lVar5 + 0xb;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar3 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  uVar2 = s_operator___00128978._0_8_;
  pcVar1 = (char *)((long)pvVar3 + lVar5);
  pcVar1[10] = ' ';
  *(undefined8 *)pcVar1 = uVar2;
  pcVar1[8] = '\"';
  pcVar1[9] = '\"';
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0xb;
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011d874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  return;
}


// ==== 0011d87c  ~LiteralOperator  size=4

/* (anonymous namespace)::itanium_demangle::LiteralOperator::~LiteralOperator() */

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::~LiteralOperator(LiteralOperator *this)

{
  if (this != (LiteralOperator *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011d880  printLeft  size=180

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::printLeft
          (GlobalQualifiedName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 2;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar1 + lVar3) = 0x3a3a;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011d92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011d934  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::getBaseName(GlobalQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011d940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 0011d944  ~GlobalQualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::GlobalQualifiedName::~GlobalQualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::~GlobalQualifiedName
          (GlobalQualifiedName *this)

{
  if (this != (GlobalQualifiedName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011d948  printLeft  size=264

/* (anonymous namespace)::itanium_demangle::MemberExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::printLeft
          (MemberExpr *this,OutputStream *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  __src = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)__src;
  if (__n != 0) {
    lVar3 = *(long *)(param_1 + 8);
    __size = lVar3 + __n;
    if (__size < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (__size <= uVar2) {
        __size = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = __size;
      pvVar1 = realloc(*(void **)param_1,__size);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar1 + lVar3),__src,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  plVar4 = *(long **)(this + 0x28);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011da48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011da50  ~MemberExpr  size=4

/* (anonymous namespace)::itanium_demangle::MemberExpr::~MemberExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::MemberExpr::~MemberExpr(MemberExpr *this)

{
  if (this != (MemberExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011da54  printLeft  size=396

/* (anonymous namespace)::itanium_demangle::ArraySubscriptExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::printLeft
          (ArraySubscriptExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011dbdc;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011dbdc;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar2 + lVar4) = 0x5b29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar5 = *(long **)(this + 0x18);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011dbdc:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x5d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011dbe0  ~ArraySubscriptExpr  size=4

/* (anonymous namespace)::itanium_demangle::ArraySubscriptExpr::~ArraySubscriptExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::~ArraySubscriptExpr
          (ArraySubscriptExpr *this)

{
  if (this != (ArraySubscriptExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011dbe4  printLeft  size=564

/* (anonymous namespace)::itanium_demangle::BracedExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::printLeft
          (BracedExpr *this,OutputStream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar2 = *(ulong *)(param_1 + 0x10);
  uVar4 = lVar3 + 1;
  if (this[0x20] == (BracedExpr)0x0) {
    if (uVar2 <= uVar4) {
      if (uVar4 <= uVar2 << 1) {
        uVar4 = uVar2 << 1;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar1 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_0011de14;
      lVar3 = *(long *)(param_1 + 8);
      uVar4 = lVar3 + 1;
    }
    else {
      pvVar1 = *(void **)param_1;
    }
    *(ulong *)(param_1 + 8) = uVar4;
    *(undefined1 *)((long)pvVar1 + lVar3) = 0x2e;
    plVar5 = *(long **)(this + 0x10);
    (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
    if (*(char *)((long)plVar5 + 9) != '\x01') {
      (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
    }
  }
  else {
    if (uVar2 <= uVar4) {
      if (uVar4 <= uVar2 << 1) {
        uVar4 = uVar2 << 1;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar1 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_0011de14;
      lVar3 = *(long *)(param_1 + 8);
      uVar4 = lVar3 + 1;
    }
    else {
      pvVar1 = *(void **)param_1;
    }
    *(ulong *)(param_1 + 8) = uVar4;
    *(undefined1 *)((long)pvVar1 + lVar3) = 0x5b;
    plVar5 = *(long **)(this + 0x10);
    (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
    if (*(char *)((long)plVar5 + 9) != '\x01') {
      (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
    }
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
    if (uVar4 < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar4 <= uVar2) {
        uVar4 = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar1 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_0011de14;
      lVar3 = *(long *)(param_1 + 8);
      uVar4 = lVar3 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar4;
    *(undefined1 *)((long)pvVar1 + lVar3) = 0x5d;
  }
  plVar5 = *(long **)(this + 0x18);
  if (1 < *(byte *)(plVar5 + 1) - 0x41) {
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 3;
    if (uVar4 < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar4 <= uVar2) {
        uVar4 = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar1 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
LAB_0011de14:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar1 + lVar3) + 1) = 0x20;
    *(undefined2 *)((long)pvVar1 + lVar3) = 0x3d20;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 3;
    plVar5 = *(long **)(this + 0x18);
  }
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011de10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  return;
}


// ==== 0011de18  ~BracedExpr  size=4

/* (anonymous namespace)::itanium_demangle::BracedExpr::~BracedExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::BracedExpr::~BracedExpr(BracedExpr *this)

{
  if (this != (BracedExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011de1c  printLeft  size=584

/* (anonymous namespace)::itanium_demangle::BracedRangeExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::printLeft
          (BracedRangeExpr *this,OutputStream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0011e060;
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x5b;
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 5;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0011e060;
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined4 *)((long)pvVar1 + lVar3) + 1) = 0x20;
  *(undefined4 *)((long)pvVar1 + lVar3) = 0x2e2e2e20;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 5;
  plVar5 = *(long **)(this + 0x18);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0011e060;
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x5d;
  plVar5 = *(long **)(this + 0x20);
  if (1 < *(byte *)(plVar5 + 1) - 0x41) {
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 3;
    if (uVar4 < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar4 <= uVar2) {
        uVar4 = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar1 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
LAB_0011e060:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar1 + lVar3) + 1) = 0x20;
    *(undefined2 *)((long)pvVar1 + lVar3) = 0x3d20;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 3;
    plVar5 = *(long **)(this + 0x20);
  }
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011e05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  return;
}


// ==== 0011e064  ~BracedRangeExpr  size=4

/* (anonymous namespace)::itanium_demangle::BracedRangeExpr::~BracedRangeExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::~BracedRangeExpr(BracedRangeExpr *this)

{
  if (this != (BracedRangeExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e068  printLeft  size=268

/* (anonymous namespace)::itanium_demangle::InitListExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::printLeft
          (InitListExpr *this,OutputStream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != (long *)0x0) &&
     ((**(code **)(*plVar5 + 0x20))(plVar5,param_1), *(char *)((long)plVar5 + 9) != '\x01')) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0011e170;
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x7b;
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
LAB_0011e170:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x7d;
  return;
}


// ==== 0011e174  ~InitListExpr  size=4

/* (anonymous namespace)::itanium_demangle::InitListExpr::~InitListExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::~InitListExpr(InitListExpr *this)

{
  if (this != (InitListExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e178  printLeft  size=360

/* (anonymous namespace)::itanium_demangle::PostfixExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::printLeft
          (PostfixExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011e2dc;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011e2dc;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x29;
  lVar5 = *(long *)(param_1 + 8) + 1;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011e2dc:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 0011e2e0  ~PostfixExpr  size=4

/* (anonymous namespace)::itanium_demangle::PostfixExpr::~PostfixExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::~PostfixExpr(PostfixExpr *this)

{
  if (this != (PostfixExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e2e4  printLeft  size=868

/* (anonymous namespace)::itanium_demangle::NewExpr::printLeft((anonymous namespace)::OutputStream&)
   const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::printLeft(NewExpr *this,OutputStream *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  OutputStream *pOVar7;
  OutputStream *pOVar8;
  
  pOVar7 = param_1 + 8;
  uVar4 = *(ulong *)pOVar7;
  if (this[0x38] != (NewExpr)0x0) {
    uVar5 = uVar4 + 0xb;
    if (uVar5 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar5 <= uVar4) {
        uVar5 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar5;
      pvVar3 = realloc(*(void **)param_1,uVar5);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011e644;
      uVar4 = *(ulong *)pOVar7;
    }
    uVar2 = s___operator_0012898e._0_8_;
    pcVar1 = (char *)((long)pvVar3 + uVar4);
    pcVar1[10] = ' ';
    *(undefined8 *)pcVar1 = uVar2;
    pcVar1[8] = 'o';
    pcVar1[9] = 'r';
    uVar4 = *(ulong *)pOVar7 + 0xb;
    *(ulong *)pOVar7 = uVar4;
  }
  pOVar8 = param_1 + 0x10;
  uVar5 = uVar4 + 3;
  if (uVar5 < *(ulong *)pOVar8) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)pOVar8 << 1;
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar5;
    pvVar3 = realloc(*(void **)param_1,uVar5);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011e644;
    uVar4 = *(ulong *)pOVar7;
  }
  *(undefined1 *)((undefined2 *)((long)pvVar3 + uVar4) + 1) = 0x77;
  *(undefined2 *)((long)pvVar3 + uVar4) = 0x656e;
  uVar5 = *(ulong *)pOVar7;
  uVar4 = uVar5 + 3;
  *(ulong *)pOVar7 = uVar4;
  if (this[0x39] != (NewExpr)0x0) {
    uVar5 = uVar5 + 5;
    if (uVar5 < *(ulong *)pOVar8) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)pOVar8 << 1;
      if (uVar5 <= uVar4) {
        uVar5 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar5;
      pvVar3 = realloc(*(void **)param_1,uVar5);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011e644;
      uVar4 = *(ulong *)pOVar7;
    }
    *(undefined2 *)((long)pvVar3 + uVar4) = 0x5d5b;
    uVar4 = *(ulong *)pOVar7 + 2;
    *(ulong *)pOVar7 = uVar4;
  }
  uVar5 = uVar4 + 1;
  if (uVar5 < *(ulong *)pOVar8) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)pOVar8 << 1;
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar5;
    pvVar3 = realloc(*(void **)param_1,uVar5);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011e644;
    uVar4 = *(ulong *)pOVar7;
    uVar5 = uVar4 + 1;
  }
  *(ulong *)pOVar7 = uVar5;
  *(undefined1 *)((long)pvVar3 + uVar4) = 0x20;
  if (*(long *)(this + 0x18) != 0) {
    uVar5 = *(ulong *)pOVar7;
    uVar4 = uVar5 + 1;
    if (uVar4 < *(ulong *)pOVar8) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)pOVar8 << 1;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar3 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011e644;
      uVar5 = *(ulong *)pOVar7;
    }
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x28;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
    NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
    uVar5 = *(ulong *)(param_1 + 8);
    uVar4 = uVar5 + 1;
    if (uVar4 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar3 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011e644;
      uVar5 = *(ulong *)pOVar7;
    }
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x29;
    *(ulong *)pOVar7 = *(ulong *)pOVar7 + 1;
  }
  plVar6 = *(long **)(this + 0x20);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  if (*(long *)(this + 0x30) != 0) {
    uVar5 = *(ulong *)pOVar7;
    uVar4 = uVar5 + 1;
    if (uVar4 < *(ulong *)pOVar8) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)pOVar8 << 1;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar3 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011e644;
      uVar5 = *(ulong *)pOVar7;
    }
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x28;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
    NodeArray::printWithComma((NodeArray *)(this + 0x28),param_1);
    uVar5 = *(ulong *)(param_1 + 8);
    uVar4 = uVar5 + 1;
    if (uVar4 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar4;
      pvVar3 = realloc(*(void **)param_1,uVar4);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011e644:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      uVar5 = *(ulong *)pOVar7;
    }
    *(undefined1 *)((long)pvVar3 + uVar5) = 0x29;
    *(ulong *)pOVar7 = *(ulong *)pOVar7 + 1;
  }
  return;
}


// ==== 0011e648  ~NewExpr  size=4

/* (anonymous namespace)::itanium_demangle::NewExpr::~NewExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::NewExpr::~NewExpr(NewExpr *this)

{
  if (this != (NewExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e64c  printLeft  size=300

/* (anonymous namespace)::itanium_demangle::EnclosingExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::printLeft
          (EnclosingExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  
  pvVar2 = *(void **)(this + 0x10);
  sVar3 = *(long *)(this + 0x18) - (long)pvVar2;
  if (sVar3 != 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + sVar3;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011e774;
      lVar6 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar6),pvVar2,sVar3);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + sVar3;
  }
  plVar7 = *(long **)(this + 0x20);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_1);
  if (*(char *)((long)plVar7 + 9) != '\x01') {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_1);
  }
  pvVar2 = *(void **)(this + 0x28);
  sVar3 = *(long *)(this + 0x30) - (long)pvVar2;
  if (sVar3 != 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + sVar3;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) {
LAB_0011e774:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar6 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar6),pvVar2,sVar3);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + sVar3;
  }
  return;
}


// ==== 0011e778  ~EnclosingExpr  size=4

/* (anonymous namespace)::itanium_demangle::EnclosingExpr::~EnclosingExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::~EnclosingExpr(EnclosingExpr *this)

{
  if (this != (EnclosingExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e77c  printLeft  size=564

/* (anonymous namespace)::itanium_demangle::ConditionalExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::printLeft
          (ConditionalExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011e9ac;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 5;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011e9ac;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x28;
  *(undefined4 *)((long)pvVar2 + lVar4) = 0x203f2029;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 5;
  plVar5 = *(long **)(this + 0x18);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 5;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011e9ac;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x28;
  *(undefined4 *)((long)pvVar2 + lVar4) = 0x203a2029;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 5;
  plVar5 = *(long **)(this + 0x20);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011e9ac:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011e9b0  ~ConditionalExpr  size=4

/* (anonymous namespace)::itanium_demangle::ConditionalExpr::~ConditionalExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::~ConditionalExpr(ConditionalExpr *this)

{
  if (this != (ConditionalExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011e9b4  printLeft  size=308

/* (anonymous namespace)::itanium_demangle::SizeofParamPackExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::printLeft
          (SizeofParamPackExpr *this,OutputStream *param_1)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  undefined **local_50;
  undefined4 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 10;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar5 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar5 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) goto LAB_0011eae0;
    lVar7 = *(long *)(param_1 + 8);
  }
  uVar4 = s_sizeof_____001289aa._0_8_;
  pcVar2 = (char *)((long)pvVar5 + lVar7);
  pcVar2[8] = '.';
  pcVar2[9] = '(';
  *(undefined8 *)pcVar2 = uVar4;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 10;
  local_40 = *(undefined8 *)(this + 0x10);
  local_48 = 0x101011d;
  local_50 = &PTR_hasRHSComponentSlow_0014e3d0;
                    /* try { // try from 0011ea60 to 0011ea6b has its CatchHandler @ 0011eae8 */
  ParameterPackExpansion::printLeft((ParameterPackExpansion *)&local_50,param_1);
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar5 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar5 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) {
LAB_0011eae0:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar5 + lVar7) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eaec  ~SizeofParamPackExpr  size=4

/* (anonymous namespace)::itanium_demangle::SizeofParamPackExpr::~SizeofParamPackExpr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::~SizeofParamPackExpr
          (SizeofParamPackExpr *this)

{
  if (this != (SizeofParamPackExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011eaf0  printLeft  size=8

/* (anonymous namespace)::itanium_demangle::NodeArrayNode::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::printLeft
          (NodeArrayNode *this,OutputStream *param_1)

{
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  return;
}


// ==== 0011eaf8  ~NodeArrayNode  size=4

/* (anonymous namespace)::itanium_demangle::NodeArrayNode::~NodeArrayNode() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::~NodeArrayNode(NodeArrayNode *this)

{
  if (this != (NodeArrayNode *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011eafc  printLeft  size=196

/* (anonymous namespace)::itanium_demangle::ThrowExpr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ThrowExpr::printLeft(ThrowExpr *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 6;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((undefined4 *)((long)pvVar1 + lVar3) + 1) = 0x2077;
  *(undefined4 *)((long)pvVar1 + lVar3) = 0x6f726874;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 6;
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011ebb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011ebc0  ~ThrowExpr  size=4

/* (anonymous namespace)::itanium_demangle::ThrowExpr::~ThrowExpr() */

void __thiscall (anonymous_namespace)::itanium_demangle::ThrowExpr::~ThrowExpr(ThrowExpr *this)

{
  if (this != (ThrowExpr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011ebc4  printLeft  size=704

/* (anonymous namespace)::itanium_demangle::ExpandedSpecialSubstitution::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::printLeft
          (ExpandedSpecialSubstitution *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0xe;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) {
LAB_0011ee80:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = *(long *)(param_1 + 8);
    }
    uVar9 = CONCAT26(s_std__allocator_001289bc._6_2_,s_std__allocator_001289bc._0_6_);
    *(ulong *)((long)pvVar4 + lVar5 + 6) =
         CONCAT62(s_std__allocator_001289bc._8_6_,s_std__allocator_001289bc._6_2_);
    *(undefined8 *)((long)pvVar4 + lVar5) = uVar9;
    lVar5 = 0xe;
    break;
  case 1:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0x11;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011ee80;
      lVar5 = *(long *)(param_1 + 8);
    }
    uVar10 = s_std__basic_string_001289cb._8_8_;
    uVar9 = s_std__basic_string_001289cb._0_8_;
    pcVar8 = (char *)((long)pvVar4 + lVar5);
    pcVar8[0x10] = 'g';
    *(undefined8 *)(pcVar8 + 8) = uVar10;
    *(undefined8 *)pcVar8 = uVar9;
    lVar5 = 0x11;
    break;
  case 2:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0x46;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011ee80;
      lVar5 = *(long *)(param_1 + 8);
    }
    uVar3 = s_std__basic_string<char,_std::cha_001289dd._48_8_;
    uVar2 = s_std__basic_string<char,_std::cha_001289dd._40_8_;
    uVar14 = s_std__basic_string<char,_std::cha_001289dd._32_8_;
    uVar13 = s_std__basic_string<char,_std::cha_001289dd._24_8_;
    uVar12 = s_std__basic_string<char,_std::cha_001289dd._16_8_;
    uVar11 = s_std__basic_string<char,_std::cha_001289dd._0_8_;
    uVar10 = CONCAT62(s_std__basic_string<char,_std::cha_001289dd._64_6_,
                      s_std__basic_string<char,_std::cha_001289dd._62_2_);
    uVar9 = CONCAT26(s_std__basic_string<char,_std::cha_001289dd._62_2_,
                     s_std__basic_string<char,_std::cha_001289dd._56_6_);
    pcVar8 = (char *)((long)pvVar4 + lVar5);
    *(undefined8 *)(pcVar8 + 8) = s_std__basic_string<char,_std::cha_001289dd._8_8_;
    *(undefined8 *)pcVar8 = uVar11;
    *(undefined8 *)(pcVar8 + 0x18) = uVar13;
    *(undefined8 *)(pcVar8 + 0x10) = uVar12;
    *(undefined8 *)(pcVar8 + 0x3e) = uVar10;
    *(undefined8 *)(pcVar8 + 0x28) = uVar2;
    *(undefined8 *)(pcVar8 + 0x20) = uVar14;
    *(undefined8 *)(pcVar8 + 0x38) = uVar9;
    *(undefined8 *)(pcVar8 + 0x30) = uVar3;
    lVar5 = 0x46;
    break;
  case 3:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0x31;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011ee80;
      lVar5 = *(long *)(param_1 + 8);
    }
    puVar6 = (undefined8 *)((long)pvVar4 + lVar5);
    pcVar8 = "std::basic_istream<char, std::char_traits<char> >";
    goto LAB_0011ed6c;
  case 4:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0x31;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011ee80;
      lVar5 = *(long *)(param_1 + 8);
    }
    puVar6 = (undefined8 *)((long)pvVar4 + lVar5);
    pcVar8 = "std::basic_ostream<char, std::char_traits<char> >";
LAB_0011ed6c:
    uVar10 = *(undefined8 *)(pcVar8 + 8);
    uVar9 = *(undefined8 *)pcVar8;
    uVar12 = *(undefined8 *)(pcVar8 + 0x18);
    uVar11 = *(undefined8 *)(pcVar8 + 0x10);
    uVar14 = *(undefined8 *)(pcVar8 + 0x28);
    uVar13 = *(undefined8 *)(pcVar8 + 0x20);
    *(undefined1 *)(puVar6 + 6) = 0x3e;
    puVar6[1] = uVar10;
    *puVar6 = uVar9;
    puVar6[3] = uVar12;
    puVar6[2] = uVar11;
    puVar6[5] = uVar14;
    puVar6[4] = uVar13;
    lVar5 = 0x31;
    break;
  case 5:
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = lVar5 + 0x32;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011ee80;
      lVar5 = *(long *)(param_1 + 8);
    }
    uVar14 = s_std__basic_iostream<char,_std::c_00128a88._40_8_;
    uVar13 = s_std__basic_iostream<char,_std::c_00128a88._32_8_;
    uVar12 = s_std__basic_iostream<char,_std::c_00128a88._24_8_;
    uVar11 = s_std__basic_iostream<char,_std::c_00128a88._16_8_;
    uVar10 = s_std__basic_iostream<char,_std::c_00128a88._8_8_;
    uVar9 = s_std__basic_iostream<char,_std::c_00128a88._0_8_;
    pcVar8 = (char *)((long)pvVar4 + lVar5);
    pcVar8[0x30] = ' ';
    pcVar8[0x31] = '>';
    *(undefined8 *)(pcVar8 + 0x18) = uVar12;
    *(undefined8 *)(pcVar8 + 0x10) = uVar11;
    *(undefined8 *)(pcVar8 + 0x28) = uVar14;
    *(undefined8 *)(pcVar8 + 0x20) = uVar13;
    *(undefined8 *)(pcVar8 + 8) = uVar10;
    *(undefined8 *)pcVar8 = uVar9;
    lVar5 = 0x32;
    break;
  default:
    goto switchD_0011ebf4_default;
  }
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar5;
switchD_0011ebf4_default:
  return;
}


// ==== 0011ee84  getBaseName  size=120

/* (anonymous namespace)::itanium_demangle::ExpandedSpecialSubstitution::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::getBaseName
          (ExpandedSpecialSubstitution *this)

{
  switch(*(undefined4 *)(this + 0xc)) {
  case 1:
  case 2:
    return;
  case 3:
    return;
  case 4:
    return;
  case 5:
    return;
  default:
    return;
  }
}


// ==== 0011eefc  ~ExpandedSpecialSubstitution  size=4

/* (anonymous
   namespace)::itanium_demangle::ExpandedSpecialSubstitution::~ExpandedSpecialSubstitution() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::~ExpandedSpecialSubstitution
          (ExpandedSpecialSubstitution *this)

{
  if (this != (ExpandedSpecialSubstitution *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011ef00  printLeft  size=248

/* (anonymous namespace)::itanium_demangle::CtorDtorName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::printLeft
          (CtorDtorName *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (this[0x18] != (CtorDtorName)0x0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar3 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar3) {
        uVar1 = uVar3;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0011eff4;
      lVar4 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar2 + lVar4) = 0x7e;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  auVar5 = (**(code **)(**(long **)(this + 0x10) + 0x30))();
  __n = auVar5._8_8_ - (long)auVar5._0_8_;
  if (__n != 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar3 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar3) {
        uVar1 = uVar3;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_0011eff4:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar2 + lVar4),auVar5._0_8_,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 0011eff8  ~CtorDtorName  size=4

/* (anonymous namespace)::itanium_demangle::CtorDtorName::~CtorDtorName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::~CtorDtorName(CtorDtorName *this)

{
  if (this != (CtorDtorName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011effc  printLeft  size=336

/* (anonymous namespace)::itanium_demangle::AbiTagAttr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::printLeft
          (AbiTagAttr *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 5;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011f148;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar5) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar2 + lVar5) = 0x6962615b;
  lVar5 = *(long *)(param_1 + 8) + 5;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f148;
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    lVar5 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar5;
  }
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011f148:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x5d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011f14c  ~AbiTagAttr  size=4

/* (anonymous namespace)::itanium_demangle::AbiTagAttr::~AbiTagAttr() */

void __thiscall (anonymous_namespace)::itanium_demangle::AbiTagAttr::~AbiTagAttr(AbiTagAttr *this)

{
  if (this != (AbiTagAttr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f150  printLeft  size=316

/* (anonymous namespace)::itanium_demangle::UnnamedTypeName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::printLeft
          (UnnamedTypeName *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 8;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011f288;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined8 *)((long)pvVar2 + lVar5) = 0x64656d616e6e7527;
  lVar5 = *(long *)(param_1 + 8) + 8;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x10);
  __n = *(long *)(this + 0x18) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f288;
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    lVar5 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar5;
  }
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011f288:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x27;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011f28c  ~UnnamedTypeName  size=4

/* (anonymous namespace)::itanium_demangle::UnnamedTypeName::~UnnamedTypeName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::~UnnamedTypeName(UnnamedTypeName *this)

{
  if (this != (UnnamedTypeName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f290  printLeft  size=420

/* (anonymous namespace)::itanium_demangle::ClosureTypeName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::printLeft
          (ClosureTypeName *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined4 *puVar2;
  size_t __n;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  uVar1 = lVar6 + 7;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011f430;
    lVar6 = *(long *)(param_1 + 8);
  }
  puVar2 = (undefined4 *)((long)pvVar3 + lVar6);
  *(undefined1 *)((long)puVar2 + 6) = 0x61;
  *(undefined2 *)(puVar2 + 1) = 0x6462;
  *puVar2 = 0x6d616c27;
  lVar6 = *(long *)(param_1 + 8) + 7;
  *(long *)(param_1 + 8) = lVar6;
  pvVar3 = *(void **)(this + 0x20);
  __n = *(long *)(this + 0x28) - (long)pvVar3;
  if (__n != 0) {
    uVar1 = lVar6 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0011f430;
      lVar6 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar6),pvVar3,__n);
    lVar6 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar6;
  }
  uVar1 = lVar6 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011f430;
    lVar6 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar3 + lVar6) = 0x2827;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  lVar6 = *(long *)(param_1 + 8);
  uVar1 = lVar6 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_0011f430:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar6 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar6) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011f434  ~ClosureTypeName  size=4

/* (anonymous namespace)::itanium_demangle::ClosureTypeName::~ClosureTypeName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::~ClosureTypeName(ClosureTypeName *this)

{
  if (this != (ClosureTypeName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f438  printLeft  size=200

/* (anonymous namespace)::itanium_demangle::StructuredBindingName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::printLeft
          (StructuredBindingName *this,OutputStream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0011f4fc;
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x5b;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
LAB_0011f4fc:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x5d;
  return;
}


// ==== 0011f500  ~StructuredBindingName  size=4

/* (anonymous namespace)::itanium_demangle::StructuredBindingName::~StructuredBindingName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::~StructuredBindingName
          (StructuredBindingName *this)

{
  if (this != (StructuredBindingName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f504  printLeft  size=244

/* (anonymous namespace)::itanium_demangle::LocalName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::LocalName::printLeft(LocalName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 2;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar1 + lVar3) = 0x3a3a;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
  plVar4 = *(long **)(this + 0x18);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011f5f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011f5f8  ~LocalName  size=4

/* (anonymous namespace)::itanium_demangle::LocalName::~LocalName() */

void __thiscall (anonymous_namespace)::itanium_demangle::LocalName::~LocalName(LocalName *this)

{
  if (this != (LocalName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f5fc  printLeft  size=688

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::printLeft
          (SpecialSubstitution *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0xe;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_0011f8a8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar6 = CONCAT26(s_std__allocator_001289bc._6_2_,s_std__allocator_001289bc._0_6_);
    *(ulong *)((long)pvVar3 + lVar4 + 6) =
         CONCAT62(s_std__allocator_001289bc._8_6_,s_std__allocator_001289bc._6_2_);
    *(undefined8 *)((long)pvVar3 + lVar4) = uVar6;
    lVar4 = 0xe;
    break;
  case 1:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0x11;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f8a8;
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar2 = s_std__basic_string_001289cb._8_8_;
    uVar6 = s_std__basic_string_001289cb._0_8_;
    pcVar7 = (char *)((long)pvVar3 + lVar4);
    pcVar7[0x10] = 'g';
    *(undefined8 *)(pcVar7 + 8) = uVar2;
    *(undefined8 *)pcVar7 = uVar6;
    lVar4 = 0x11;
    break;
  case 2:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0xb;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f8a8;
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar6 = s_std__string_00128b1a._0_8_;
    pcVar7 = (char *)((long)pvVar3 + lVar4);
    pcVar7[10] = 'g';
    pcVar7[8] = 'i';
    pcVar7[9] = 'n';
    *(undefined8 *)pcVar7 = uVar6;
    lVar4 = 0xb;
    break;
  case 3:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0xc;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f8a8;
      lVar4 = *(long *)(param_1 + 8);
    }
    pcVar7 = "std::istream";
    goto LAB_0011f79c;
  case 4:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0xc;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f8a8;
      lVar4 = *(long *)(param_1 + 8);
    }
    pcVar7 = "std::ostream";
LAB_0011f79c:
    uVar6 = *(undefined8 *)pcVar7;
    *(undefined4 *)((undefined8 *)((long)pvVar3 + lVar4) + 1) = 0x6d616572;
    *(undefined8 *)((long)pvVar3 + lVar4) = uVar6;
    lVar4 = 0xc;
    break;
  case 5:
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = lVar4 + 0xd;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_0011f8a8;
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar6 = CONCAT35(s_std__iostream_00128b40._5_3_,s_std__iostream_00128b40._0_5_);
    *(ulong *)((long)pvVar3 + lVar4 + 5) =
         CONCAT53(s_std__iostream_00128b40._8_5_,s_std__iostream_00128b40._5_3_);
    *(undefined8 *)((long)pvVar3 + lVar4) = uVar6;
    lVar4 = 0xd;
    break;
  default:
    goto switchD_0011f62c_default;
  }
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar4;
switchD_0011f62c_default:
  return;
}


// ==== 0011f8ac  getBaseName  size=136

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::getBaseName(SpecialSubstitution *this)

{
  switch(*(undefined4 *)(this + 0xc)) {
  case 1:
    return;
  case 2:
    return;
  case 3:
    return;
  case 4:
    return;
  case 5:
    return;
  default:
    return;
  }
}


// ==== 0011f934  ~SpecialSubstitution  size=4

/* (anonymous namespace)::itanium_demangle::SpecialSubstitution::~SpecialSubstitution() */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::~SpecialSubstitution
          (SpecialSubstitution *this)

{
  if (this != (SpecialSubstitution *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011f938  hasRHSComponentSlow  size=100

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasRHSComponentSlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar4 = *(long *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar3) {
      return 0;
    }
  }
  puVar2 = *(undefined8 **)(*(long *)(this + 0x10) + uVar3 * 8);
  cVar1 = *(char *)((long)puVar2 + 9);
  if (cVar1 != '\x02') {
    return (ulong)(cVar1 == '\0');
  }
                    /* WARNING: Could not recover jumptable at 0x0011f970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)*puVar2)();
  return uVar3;
}


// ==== 0011f99c  hasArraySlow  size=100

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasArraySlow((anonymous
   namespace)::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasArraySlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar4 = *(long *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar3) {
      return 0;
    }
  }
  plVar2 = *(long **)(*(long *)(this + 0x10) + uVar3 * 8);
  cVar1 = *(char *)((long)plVar2 + 10);
  if (cVar1 != '\x02') {
    return (ulong)(cVar1 == '\0');
  }
                    /* WARNING: Could not recover jumptable at 0x0011f9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 8))();
  return uVar3;
}


// ==== 0011fa00  hasFunctionSlow  size=100

/* (anonymous namespace)::itanium_demangle::ParameterPack::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::hasFunctionSlow
          (ParameterPack *this,OutputStream *param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar4 = *(long *)(this + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar3) {
      return 0;
    }
  }
  plVar2 = *(long **)(*(long *)(this + 0x10) + uVar3 * 8);
  cVar1 = *(char *)((long)plVar2 + 0xb);
  if (cVar1 != '\x02') {
    return (ulong)(cVar1 == '\0');
  }
                    /* WARNING: Could not recover jumptable at 0x0011fa38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 0x10))();
  return uVar3;
}


// ==== 0011fa64  getSyntaxNode  size=72

/* (anonymous namespace)::itanium_demangle::ParameterPack::getSyntaxNode((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::getSyntaxNode
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar2 = *(long *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar1) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0011fa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x18))();
  return;
}


// ==== 0011faac  printLeft  size=72

/* (anonymous namespace)::itanium_demangle::ParameterPack::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::printLeft
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar2 = *(long *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar1) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0011fad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x20))();
  return;
}


// ==== 0011faf4  printRight  size=72

/* (anonymous namespace)::itanium_demangle::ParameterPack::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::printRight
          (ParameterPack *this,OutputStream *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    lVar2 = *(long *)(this + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
    if (*(ulong *)(this + 0x18) <= uVar1) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0011fb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(this + 0x10) + uVar1 * 8) + 0x28))();
  return;
}


// ==== 0011fb3c  ~ParameterPack  size=4

/* (anonymous namespace)::itanium_demangle::ParameterPack::~ParameterPack() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::~ParameterPack(ParameterPack *this)

{
  if (this != (ParameterPack *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fb40  printLeft  size=304

/* (anonymous namespace)::itanium_demangle::TemplateArgs::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::printLeft
          (TemplateArgs *this,OutputStream *param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar1 = lVar3 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0011fc6c;
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x3c;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  lVar3 = *(long *)(param_1 + 8);
  if ((lVar3 != 0) && (pvVar2 = *(void **)param_1, *(char *)((long)pvVar2 + lVar3 + -1) == '>')) {
    uVar1 = lVar3 + 1;
    if (*(ulong *)(param_1 + 0x10) <= uVar1) {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(pvVar2,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0011fc6c;
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar3 = *(long *)(param_1 + 8) + 1;
    *(long *)(param_1 + 8) = lVar3;
  }
  uVar1 = lVar3 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_0011fc6c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x3e;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0011fc70  ~TemplateArgs  size=4

/* (anonymous namespace)::itanium_demangle::TemplateArgs::~TemplateArgs() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::~TemplateArgs(TemplateArgs *this)

{
  if (this != (TemplateArgs *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fc74  printLeft  size=160

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::printLeft((anonymous
   namespace)::OutputStream&) const */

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
                    /* WARNING: Could not recover jumptable at 0x0011fd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 0011fd14  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::getBaseName
          (NameWithTemplateArgs *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011fd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 0011fd24  ~NameWithTemplateArgs  size=4

/* (anonymous namespace)::itanium_demangle::NameWithTemplateArgs::~NameWithTemplateArgs() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::~NameWithTemplateArgs
          (NameWithTemplateArgs *this)

{
  if (this != (NameWithTemplateArgs *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fd28  printLeft  size=196

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::printLeft
          (StdQualifiedName *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 5;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined4 *)((long)pvVar1 + lVar3) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar1 + lVar3) = 0x3a647473;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 5;
  plVar4 = *(long **)(this + 0x10);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011fde4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  return;
}


// ==== 0011fdec  getBaseName  size=16

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::getBaseName() const */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::getBaseName(StdQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011fdf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x30))();
  return;
}


// ==== 0011fdfc  ~StdQualifiedName  size=4

/* (anonymous namespace)::itanium_demangle::StdQualifiedName::~StdQualifiedName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::~StdQualifiedName(StdQualifiedName *this)

{
  if (this != (StdQualifiedName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fe00  printLeft  size=8

/* (anonymous namespace)::itanium_demangle::TemplateArgumentPack::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::printLeft
          (TemplateArgumentPack *this,OutputStream *param_1)

{
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  return;
}


// ==== 0011fe08  ~TemplateArgumentPack  size=4

/* (anonymous namespace)::itanium_demangle::TemplateArgumentPack::~TemplateArgumentPack() */

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::~TemplateArgumentPack
          (TemplateArgumentPack *this)

{
  if (this != (TemplateArgumentPack *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fe0c  printLeft  size=228

/* (anonymous namespace)::itanium_demangle::EnableIfAttr::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::printLeft
          (EnableIfAttr *this,OutputStream *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar6 = lVar5 + 0xc;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar3 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0011feec;
    lVar5 = *(long *)(param_1 + 8);
  }
  uVar2 = s__enable_if__00128b74._0_8_;
  pcVar1 = (char *)((long)pvVar3 + lVar5);
  pcVar1[8] = '_';
  pcVar1[9] = 'i';
  pcVar1[10] = 'f';
  pcVar1[0xb] = ':';
  *(undefined8 *)pcVar1 = uVar2;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0xc;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  lVar5 = *(long *)(param_1 + 8);
  uVar6 = lVar5 + 1;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar3 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_0011feec:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
    uVar6 = lVar5 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x5d;
  return;
}


// ==== 0011fef0  ~EnableIfAttr  size=4

/* (anonymous namespace)::itanium_demangle::EnableIfAttr::~EnableIfAttr() */

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::~EnableIfAttr(EnableIfAttr *this)

{
  if (this != (EnableIfAttr *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0011fef4  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionEncoding::hasRHSComponentSlow
          (OutputStream *param_1)

{
  return 1;
}


// ==== 0011fefc  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionEncoding::hasFunctionSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 0011ff04  printLeft  size=244

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::printLeft
          (FunctionEncoding *this,OutputStream *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
    puVar2 = *(undefined8 **)(this + 0x10);
    if ((*(char *)((long)puVar2 + 9) != '\0') &&
       ((*(char *)((long)puVar2 + 9) != '\x02' ||
        (uVar3 = (**(code **)*puVar2)(puVar2,param_1), (uVar3 & 1) == 0)))) {
      lVar6 = *(long *)(param_1 + 8);
      uVar3 = lVar6 + 1;
      if (uVar3 < *(ulong *)(param_1 + 0x10)) {
        pvVar4 = *(void **)param_1;
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar3 <= uVar5) {
          uVar3 = uVar5;
        }
        *(ulong *)(param_1 + 0x10) = uVar3;
        pvVar4 = realloc(*(void **)param_1,uVar3);
        *(void **)param_1 = pvVar4;
        if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar6 = *(long *)(param_1 + 8);
      }
      *(undefined1 *)((long)pvVar4 + lVar6) = 0x20;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
    }
  }
  plVar1 = *(long **)(this + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011fff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 0011fff8  printRight  size=812

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::printRight
          (FunctionEncoding *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_00120320;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar7) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  NodeArray::printWithComma((NodeArray *)(this + 0x20),param_1);
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = lVar7 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_00120320;
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar7) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar4 = *(long **)(this + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  uVar5 = *(uint *)(this + 0x38);
  if ((uVar5 & 1) != 0) {
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 6;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00120320;
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((undefined4 *)((long)pvVar3 + lVar7) + 1) = 0x7473;
    *(undefined4 *)((long)pvVar3 + lVar7) = 0x6e6f6320;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 6;
    uVar5 = *(uint *)(this + 0x38);
  }
  if ((uVar5 >> 1 & 1) != 0) {
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 9;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00120320;
      lVar7 = *(long *)(param_1 + 8);
    }
    uVar2 = s_volatile_00128b88._0_8_;
    ((char *)((long)pvVar3 + lVar7))[8] = 'e';
    *(undefined8 *)((long)pvVar3 + lVar7) = uVar2;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
    uVar5 = *(uint *)(this + 0x38);
  }
  if ((uVar5 >> 2 & 1) != 0) {
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 9;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00120320;
      lVar7 = *(long *)(param_1 + 8);
    }
    uVar2 = s_restrict_00128b92._0_8_;
    ((char *)((long)pvVar3 + lVar7))[8] = 't';
    *(undefined8 *)((long)pvVar3 + lVar7) = uVar2;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
  }
  if (this[0x3c] == (FunctionEncoding)0x2) {
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 3;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_00120320:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar3 + lVar7) + 1) = 0x26;
    *(undefined2 *)((long)pvVar3 + lVar7) = 0x2620;
    lVar7 = 3;
  }
  else {
    if (this[0x3c] != (FunctionEncoding)0x1) goto LAB_001202d0;
    lVar7 = *(long *)(param_1 + 8);
    uVar1 = lVar7 + 2;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar6 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00120320;
      lVar7 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((long)pvVar3 + lVar7) = 0x2620;
    lVar7 = 2;
  }
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar7;
LAB_001202d0:
  plVar4 = *(long **)(this + 0x30);
  if ((plVar4 != (long *)0x0) &&
     ((**(code **)(*plVar4 + 0x20))(plVar4,param_1), *(char *)((long)plVar4 + 9) != '\x01')) {
                    /* WARNING: Could not recover jumptable at 0x0012031c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
    return;
  }
  return;
}


// ==== 00120324  ~FunctionEncoding  size=4

/* (anonymous namespace)::itanium_demangle::FunctionEncoding::~FunctionEncoding() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::~FunctionEncoding(FunctionEncoding *this)

{
  if (this != (FunctionEncoding *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00120328  printLeft  size=356

/* (anonymous namespace)::itanium_demangle::DotSuffix::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DotSuffix::printLeft(DotSuffix *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 2;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00120488;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((long)pvVar2 + lVar5) = 0x2820;
  lVar5 = *(long *)(param_1 + 8) + 2;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00120488;
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    lVar5 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar5;
  }
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_00120488:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0012048c  ~DotSuffix  size=4

/* (anonymous namespace)::itanium_demangle::DotSuffix::~DotSuffix() */

void __thiscall (anonymous_namespace)::itanium_demangle::DotSuffix::~DotSuffix(DotSuffix *this)

{
  if (this != (DotSuffix *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00120490  parseFunctionType  size=1552

/* WARNING: Type propagation algorithm not settling */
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
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  void *pvVar11;
  size_t sVar12;
  long lVar13;
  undefined1 uVar14;
  AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
  *pAVar15;
  uint uVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  pcVar8 = *(char **)this;
  pcVar1 = *(char **)(this + 8);
  if ((pcVar8 == pcVar1) || (*pcVar8 != 'r')) {
    uVar16 = 0;
  }
  else {
    pcVar8 = pcVar8 + 1;
    uVar16 = 4;
    *(char **)this = pcVar8;
  }
  pcVar10 = pcVar1;
  if (pcVar8 != pcVar1) {
    if (*pcVar8 == 'V') {
      pcVar8 = pcVar8 + 1;
      uVar16 = uVar16 | 2;
      *(char **)this = pcVar8;
    }
    if ((pcVar8 != pcVar1) && (pcVar10 = pcVar8, *pcVar8 == 'K')) {
      uVar16 = uVar16 | 1;
      *(char **)this = pcVar8 + 1;
      pcVar10 = pcVar8 + 1;
    }
  }
  if (((ulong)((long)pcVar1 - (long)pcVar10) < 2) || (*pcVar10 != 'D')) {
LAB_00120780:
    puVar17 = (undefined8 *)0x0;
  }
  else {
    if (pcVar10[1] == 'o') {
      pvVar11 = *(void **)(this + 0x12e0);
      *(char **)this = pcVar10 + 2;
      plVar7 = (long *)((long)pvVar11 + 8);
      lVar9 = *plVar7;
      puVar3 = (undefined8 *)pvVar11;
      if (0xfef < lVar9 + 0x20U) {
        puVar3 = (undefined8 *)malloc(0x1000);
        if (puVar3 == (undefined8 *)0x0) goto LAB_00120a9c;
        lVar9 = 0;
        *puVar3 = pvVar11;
        plVar7 = puVar3 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar3;
      }
      *plVar7 = lVar9 + 0x20;
      puVar17 = (undefined8 *)((long)puVar3 + lVar9 + 0x10);
      *puVar17 = &PTR_hasRHSComponentSlow_0014df00;
      *(undefined4 *)((long)puVar3 + lVar9 + 0x18) = 0x1010107;
      *(char **)((long)puVar3 + lVar9 + 0x28) = "";
      *(char **)((long)puVar3 + lVar9 + 0x20) = "noexcept";
    }
    else {
      if (*pcVar10 != 'D') goto LAB_00120780;
      if (pcVar10[1] == 'O') {
        *(char **)this = pcVar10 + 2;
        lVar9 = parseExpr(this);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        pcVar8 = *(char **)this;
        if (pcVar8 == *(char **)(this + 8)) {
          return (undefined8 *)0x0;
        }
        if (*pcVar8 != 'E') {
          return (undefined8 *)0x0;
        }
        pvVar11 = *(void **)(this + 0x12e0);
        *(char **)this = pcVar8 + 1;
        plVar7 = (long *)((long)pvVar11 + 8);
        lVar13 = *plVar7;
        puVar3 = (undefined8 *)pvVar11;
        if (0xfef < lVar13 + 0x20U) {
          puVar3 = (undefined8 *)malloc(0x1000);
          if (puVar3 == (undefined8 *)0x0) {
LAB_00120a9c:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar13 = 0;
          *puVar3 = pvVar11;
          plVar7 = puVar3 + 1;
          *plVar7 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar3;
        }
        *plVar7 = lVar13 + 0x20;
        puVar17 = (undefined8 *)((long)puVar3 + lVar13 + 0x10);
        *puVar17 = &PTR_hasRHSComponentSlow_0014f550;
        *(undefined4 *)((long)puVar3 + lVar13 + 0x18) = 0x1010110;
        *(long *)((long)puVar3 + lVar13 + 0x20) = lVar9;
      }
      else {
        if ((*pcVar10 != 'D') || (pcVar10[1] != 'w')) goto LAB_00120780;
        lVar9 = *(long *)(this + 0x10);
        lVar13 = *(long *)(this + 0x18);
        pcVar10 = pcVar10 + 2;
        *(char **)this = pcVar10;
        if (pcVar10 == pcVar1) goto LAB_001206f8;
        while (*pcVar10 != 'E') {
LAB_001206f8:
          do {
            lVar4 = parseType(this);
            if (lVar4 == 0) {
              return (undefined8 *)0x0;
            }
            plVar7 = *(long **)(this + 0x18);
            if (plVar7 == *(long **)(this + 0x20)) {
              pAVar15 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                          **)(this + 0x10);
              sVar12 = (long)plVar7 - (long)pAVar15;
              if (this + 0x28 == pAVar15) {
                pvVar11 = malloc(sVar12 * 2);
                if (pvVar11 == (void *)0x0) goto LAB_00120a9c;
                if (sVar12 != 0) {
                  memmove(pvVar11,pAVar15,sVar12);
                }
                *(void **)(this + 0x10) = pvVar11;
              }
              else {
                pvVar11 = realloc(pAVar15,sVar12 * 2);
                *(void **)(this + 0x10) = pvVar11;
                if (pvVar11 == (void *)0x0) goto LAB_00120a9c;
              }
              plVar7 = (long *)((long)pvVar11 + ((long)sVar12 >> 3) * 8);
              *(long **)(this + 0x18) = plVar7;
              *(void **)(this + 0x20) = (void *)((long)pvVar11 + ((long)sVar12 >> 2) * 8);
            }
            *(long **)(this + 0x18) = plVar7 + 1;
            *plVar7 = lVar4;
            pcVar10 = *(char **)this;
          } while (pcVar10 == *(char **)(this + 8));
        }
        lVar9 = (lVar13 - lVar9 >> 3) * 8;
        *(char **)this = pcVar10 + 1;
        auVar19 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                            (this,(Node **)(*(long *)(this + 0x10) + lVar9),*(Node ***)(this + 0x18)
                            );
        pvVar11 = *(void **)(this + 0x12e0);
        *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar9;
        plVar7 = (long *)((long)pvVar11 + 8);
        lVar9 = *plVar7;
        puVar3 = (undefined8 *)pvVar11;
        if (0xfef < lVar9 + 0x20U) {
          puVar3 = (undefined8 *)malloc(0x1000);
          if (puVar3 == (undefined8 *)0x0) goto LAB_00120a9c;
          lVar9 = 0;
          *puVar3 = pvVar11;
          plVar7 = puVar3 + 1;
          *plVar7 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar3;
        }
        *plVar7 = lVar9 + 0x20;
        puVar17 = (undefined8 *)((long)puVar3 + lVar9 + 0x10);
        *puVar17 = &PTR_hasRHSComponentSlow_0014f5c0;
        *(undefined4 *)((long)puVar3 + lVar9 + 0x18) = 0x1010111;
        *(undefined1 (*) [16])((long)puVar3 + lVar9 + 0x20) = auVar19;
      }
    }
    if (puVar17 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  pcVar8 = *(char **)this;
  pcVar1 = *(char **)(this + 8);
  if (((1 < (ulong)((long)pcVar1 - (long)pcVar8)) && (*pcVar8 == 'D')) && (pcVar8[1] == 'x')) {
    pcVar8 = pcVar8 + 2;
    *(char **)this = pcVar8;
  }
  if ((pcVar8 == pcVar1) || (*pcVar8 != 'F')) {
    return (undefined8 *)0x0;
  }
  pcVar10 = pcVar8 + 1;
  *(char **)this = pcVar10;
  if ((pcVar10 != pcVar1) && (*pcVar10 == 'Y')) {
    *(char **)this = pcVar8 + 2;
  }
  lVar9 = parseType(this);
  if (lVar9 == 0) {
    return (undefined8 *)0x0;
  }
  lVar13 = *(long *)(this + 0x10);
  lVar4 = *(long *)(this + 0x18);
  lVar18 = 1;
  do {
    while( true ) {
      pcVar8 = *(char **)this;
      if (pcVar8 != *(char **)(this + 8)) break;
LAB_00120854:
      if (1 < (ulong)((long)*(char **)(this + 8) - (long)pcVar8)) {
        cVar2 = *pcVar8;
        if (cVar2 == 'R') {
          if (pcVar8[1] == 'E') {
            uVar14 = 1;
            lVar18 = 2;
            goto LAB_00120934;
          }
          cVar2 = *pcVar8;
        }
        if ((cVar2 == 'O') && (pcVar8[1] == 'E')) {
          lVar18 = 2;
          uVar14 = 2;
          goto LAB_00120934;
        }
      }
      lVar5 = parseType(this);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      plVar7 = *(long **)(this + 0x18);
      if (plVar7 == *(long **)(this + 0x20)) {
        pAVar15 = *(AbstractManglingParser<(anonymous_namespace)::itanium_demangle::ManglingParser<(anonymous_namespace)::DefaultAllocator>,(anonymous_namespace)::DefaultAllocator>
                    **)(this + 0x10);
        sVar12 = (long)plVar7 - (long)pAVar15;
        if (this + 0x28 == pAVar15) {
          pvVar11 = malloc(sVar12 * 2);
          if (pvVar11 == (void *)0x0) goto LAB_00120a9c;
          if (sVar12 != 0) {
            memmove(pvVar11,pAVar15,sVar12);
          }
          *(void **)(this + 0x10) = pvVar11;
        }
        else {
          pvVar11 = realloc(pAVar15,sVar12 * 2);
          *(void **)(this + 0x10) = pvVar11;
          if (pvVar11 == (void *)0x0) goto LAB_00120a9c;
        }
        plVar7 = (long *)((long)pvVar11 + ((long)sVar12 >> 3) * 8);
        *(long **)(this + 0x18) = plVar7;
        *(void **)(this + 0x20) = (void *)((long)pvVar11 + ((long)sVar12 >> 2) * 8);
      }
      *(long **)(this + 0x18) = plVar7 + 1;
      *plVar7 = lVar5;
    }
    if (*pcVar8 == 'E') break;
    if (*pcVar8 != 'v') goto LAB_00120854;
    *(char **)this = pcVar8 + 1;
  } while( true );
  uVar14 = 0;
LAB_00120934:
  *(char **)this = pcVar8 + lVar18;
  lVar13 = (lVar4 - lVar13 >> 3) * 8;
  auVar19 = makeNodeArray<(anonymous_namespace)::itanium_demangle::Node**>
                      (this,(Node **)(*(long *)(this + 0x10) + lVar13),*(Node ***)(this + 0x18));
  pvVar11 = *(void **)(this + 0x12e0);
  *(long *)(this + 0x18) = *(long *)(this + 0x10) + lVar13;
  plVar7 = (long *)((long)pvVar11 + 8);
  lVar13 = *plVar7;
  puVar3 = (undefined8 *)pvVar11;
  if (0xfef < lVar13 + 0x40U) {
    puVar3 = (undefined8 *)malloc(0x1000);
    if (puVar3 == (undefined8 *)0x0) goto LAB_00120a9c;
    lVar13 = 0;
    *puVar3 = pvVar11;
    plVar7 = puVar3 + 1;
    *plVar7 = 0;
    *(undefined8 **)(this + 0x12e0) = puVar3;
  }
  *plVar7 = lVar13 + 0x40;
  puVar6 = (undefined8 *)((long)puVar3 + lVar13 + 0x10);
  *puVar6 = &PTR_hasRHSComponentSlow_0014f630;
  *(undefined4 *)((long)puVar3 + lVar13 + 0x18) = 0x1000f;
  *(long *)((long)puVar3 + lVar13 + 0x20) = lVar9;
  *(undefined1 (*) [16])((long)puVar3 + lVar13 + 0x28) = auVar19;
  *(uint *)((long)puVar3 + lVar13 + 0x38) = uVar16;
  *(undefined1 *)((long)puVar3 + lVar13 + 0x3c) = uVar14;
  *(undefined8 **)((long)puVar3 + lVar13 + 0x40) = puVar17;
  return puVar6;
}


// ==== 00120aa0  parseQualifiedType  size=1060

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
  byte *pbVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  ulong uVar8;
  undefined **ppuVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  
  pbVar17 = *(byte **)this;
  pbVar1 = *(byte **)(this + 8);
  if (pbVar17 == pbVar1) {
LAB_00120b64:
    uVar14 = 0;
  }
  else {
    if (*pbVar17 == 0x55) {
      pbVar15 = pbVar17 + 1;
      *(byte **)this = pbVar15;
      if (pbVar1 == pbVar15) {
        return (undefined8 *)0x0;
      }
      if (9 < *pbVar15 - 0x30) {
        return (undefined8 *)0x0;
      }
      *(byte **)this = pbVar17 + 2;
      uVar8 = (ulong)pbVar17[1];
      pbVar17 = pbVar17 + 2;
      while ((uVar8 = uVar8 - 0x30, pbVar1 != pbVar17 && (*pbVar17 - 0x30 < 10))) {
        *(byte **)this = pbVar17 + 1;
        uVar8 = (ulong)*pbVar17 + uVar8 * 10;
        pbVar17 = pbVar17 + 1;
      }
      if ((ulong)((long)pbVar1 - (long)pbVar17) < uVar8) {
        return (undefined8 *)0x0;
      }
      pbVar15 = pbVar17 + uVar8;
      *(byte **)this = pbVar15;
      if (pbVar17 == pbVar15) {
        return (undefined8 *)0x0;
      }
      uVar8 = (long)pbVar15 - (long)pbVar17;
      if ((((((uVar8 < 9) || (*pbVar17 != 0x6f)) || (pbVar17[1] != 0x62)) ||
           ((pbVar17[2] != 0x6a || (pbVar17[3] != 99)))) ||
          ((pbVar17[4] != 0x70 || ((pbVar17[5] != 0x72 || (pbVar17[6] != 0x6f)))))) ||
         ((pbVar17[7] != 0x74 || (pbVar17[8] != 0x6f)))) {
        lVar11 = parseQualifiedType(this);
        if (lVar11 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar13 = *(void **)(this + 0x12e0);
        plVar7 = (long *)((long)pvVar13 + 8);
        lVar10 = *plVar7;
        puVar6 = (undefined8 *)pvVar13;
        if (0xfef < lVar10 + 0x30U) {
          puVar6 = (undefined8 *)malloc(0x1000);
          if (puVar6 == (undefined8 *)0x0) goto LAB_00120ec0;
          lVar10 = 0;
          *puVar6 = pvVar13;
          plVar7 = puVar6 + 1;
          *plVar7 = 0;
          *(undefined8 **)(this + 0x12e0) = puVar6;
        }
        lVar12 = (long)puVar6 + lVar10;
        uVar14 = 0x102;
        ppuVar9 = &PTR_hasRHSComponentSlow_0014f710;
        goto LAB_00120de8;
      }
      lVar11 = 9;
      if (uVar8 < 10) {
        lVar11 = uVar8 - 1;
      }
      pbVar16 = pbVar17 + lVar11;
      *(byte **)this = pbVar16;
      *(byte **)(this + 8) = pbVar15;
      if ((pbVar15 == pbVar16) || (9 < *pbVar16 - 0x30)) {
LAB_00120e20:
        pbVar17 = (byte *)0x0;
        pbVar16 = (byte *)0x0;
      }
      else {
        if (pbVar16 == pbVar15) {
          uVar8 = 0xffffffffffffffd0;
          pbVar17 = pbVar15;
        }
        else {
          lVar11 = 0;
          pbVar17 = pbVar16;
          do {
            pbVar16 = pbVar17 + 1;
            *(byte **)this = pbVar16;
            uVar8 = (lVar11 + (ulong)*pbVar17) - 0x30;
            pbVar17 = pbVar16;
            if ((pbVar15 == pbVar16) || (9 < *pbVar16 - 0x30)) goto LAB_00120e14;
            lVar11 = uVar8 * 10;
          } while (pbVar15 != pbVar16);
          uVar8 = lVar11 - 0x30;
          pbVar17 = pbVar15;
        }
LAB_00120e14:
        if ((ulong)((long)pbVar15 - (long)pbVar16) < uVar8) goto LAB_00120e20;
        pbVar16 = pbVar17 + uVar8;
        *(byte **)this = pbVar16;
      }
      *(byte **)this = pbVar15;
      *(byte **)(this + 8) = pbVar1;
      if ((pbVar17 == pbVar16) || (lVar11 = parseQualifiedType(this), lVar11 == 0)) {
        return (undefined8 *)0x0;
      }
      pvVar13 = *(void **)(this + 0x12e0);
      plVar7 = (long *)((long)pvVar13 + 8);
      lVar10 = *plVar7;
      puVar6 = (undefined8 *)pvVar13;
      if (0xfef < lVar10 + 0x30U) {
        puVar6 = (undefined8 *)malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_00120ec0;
        lVar10 = 0;
        *puVar6 = pvVar13;
        plVar7 = puVar6 + 1;
        *plVar7 = 0;
        *(undefined8 **)(this + 0x12e0) = puVar6;
      }
      lVar12 = (long)puVar6 + lVar10;
      uVar14 = 0x10a;
      ppuVar9 = &PTR_hasRHSComponentSlow_0014f6a0;
      pbVar15 = pbVar16;
LAB_00120de8:
      *plVar7 = lVar10 + 0x30;
      *(undefined8 *)(lVar12 + 0x10) = ppuVar9;
      *(uint *)(lVar12 + 0x18) = uVar14 | 0x1010000;
      *(long *)(lVar12 + 0x20) = lVar11;
      *(byte **)(lVar12 + 0x28) = pbVar17;
      *(byte **)(lVar12 + 0x30) = pbVar15;
      return (undefined8 *)(lVar12 + 0x10);
    }
    if (*pbVar17 != 0x72) goto LAB_00120b64;
    pbVar17 = pbVar17 + 1;
    uVar14 = 4;
    *(byte **)this = pbVar17;
  }
  if (pbVar17 != pbVar1) {
    if (*pbVar17 == 0x56) {
      pbVar17 = pbVar17 + 1;
      uVar14 = uVar14 | 2;
      *(byte **)this = pbVar17;
    }
    if ((pbVar17 != pbVar1) && (*pbVar17 == 0x4b)) {
      uVar14 = uVar14 | 1;
      *(byte **)this = pbVar17 + 1;
    }
  }
  puVar4 = (undefined8 *)parseType(this);
  puVar6 = puVar4;
  if ((puVar4 != (undefined8 *)0x0) && (uVar14 != 0)) {
    pvVar13 = *(void **)(this + 0x12e0);
    plVar7 = (long *)((long)pvVar13 + 8);
    lVar11 = *plVar7;
    puVar5 = (undefined8 *)pvVar13;
    if (0xfef < lVar11 + 0x20U) {
      puVar5 = (undefined8 *)malloc(0x1000);
      if (puVar5 == (undefined8 *)0x0) {
LAB_00120ec0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar11 = 0;
      *puVar5 = pvVar13;
      plVar7 = puVar5 + 1;
      *plVar7 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar5;
    }
    *plVar7 = lVar11 + 0x20;
    uVar3 = *(undefined2 *)((long)puVar4 + 9);
    uVar2 = *(undefined1 *)((long)puVar4 + 0xb);
    puVar6 = (undefined8 *)((long)puVar5 + lVar11 + 0x10);
    *puVar6 = &PTR_hasRHSComponentSlow_0014f780;
    *(undefined8 **)((long)puVar5 + lVar11 + 0x20) = puVar4;
    *(undefined1 *)((long)puVar5 + lVar11 + 0x18) = 3;
    *(uint *)((long)puVar5 + lVar11 + 0x1c) = uVar14;
    *(undefined2 *)((long)puVar5 + lVar11 + 0x19) = uVar3;
    *(undefined1 *)((long)puVar5 + lVar11 + 0x1b) = uVar2;
  }
  return puVar6;
}


// ==== 00120ec4  parseClassEnumType  size=356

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
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *pvVar8;
  
  pcVar7 = *(char **)this;
  if ((1 < (ulong)(*(long *)(this + 8) - (long)pcVar7)) && (*pcVar7 == 'T')) {
    if (pcVar7[1] == 's') {
      pcVar6 = "struct";
      *(char **)this = pcVar7 + 2;
      pcVar7 = "";
      goto LAB_00120f84;
    }
    if (*pcVar7 == 'T') {
      if (pcVar7[1] == 'u') {
        pcVar6 = "union";
        *(char **)this = pcVar7 + 2;
        pcVar7 = "";
        goto LAB_00120f84;
      }
      if ((*pcVar7 == 'T') && (pcVar7[1] == 'e')) {
        pcVar6 = "enum";
        *(char **)this = pcVar7 + 2;
        pcVar7 = "";
        goto LAB_00120f84;
      }
    }
  }
  pcVar6 = (char *)0x0;
  pcVar7 = (char *)0x0;
LAB_00120f84:
  puVar1 = (undefined8 *)parseName(this,(NameState *)0x0);
  puVar5 = puVar1;
  if ((puVar1 != (undefined8 *)0x0) && (pcVar6 != pcVar7)) {
    pvVar8 = *(void **)(this + 0x12e0);
    plVar3 = (long *)((long)pvVar8 + 8);
    lVar4 = *plVar3;
    puVar2 = (undefined8 *)pvVar8;
    if (0xfef < lVar4 + 0x30U) {
      puVar2 = (undefined8 *)malloc(0x1000);
      if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = 0;
      *puVar2 = pvVar8;
      plVar3 = puVar2 + 1;
      *plVar3 = 0;
      *(undefined8 **)(this + 0x12e0) = puVar2;
    }
    *plVar3 = lVar4 + 0x30;
    puVar5 = (undefined8 *)((long)puVar2 + lVar4 + 0x10);
    *puVar5 = &PTR_hasRHSComponentSlow_0014f9b0;
    *(undefined8 **)((long)puVar2 + lVar4 + 0x30) = puVar1;
    *(undefined4 *)((long)puVar2 + lVar4 + 0x18) = 0x1010106;
    *(char **)((long)puVar2 + lVar4 + 0x20) = pcVar6;
    *(char **)((long)puVar2 + lVar4 + 0x28) = pcVar7;
  }
  return puVar5;
}


// ==== 00121028  printLeft  size=272

/* (anonymous namespace)::itanium_demangle::NoexceptSpec::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::printLeft
          (NoexceptSpec *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 9;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_00121134;
    lVar5 = *(long *)(param_1 + 8);
  }
  uVar2 = s_noexcept__00128c85._0_8_;
  ((char *)((long)pvVar3 + lVar5))[8] = '(';
  *(undefined8 *)((long)pvVar3 + lVar5) = uVar2;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_00121134:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 00121138  ~NoexceptSpec  size=4

/* (anonymous namespace)::itanium_demangle::NoexceptSpec::~NoexceptSpec() */

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::~NoexceptSpec(NoexceptSpec *this)

{
  if (this != (NoexceptSpec *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0012113c  printLeft  size=220

/* (anonymous namespace)::itanium_demangle::DynamicExceptionSpec::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::printLeft
          (DynamicExceptionSpec *this,OutputStream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 6;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_00121214;
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined2 *)((undefined4 *)((long)pvVar1 + lVar3) + 1) = 0x2877;
  *(undefined4 *)((long)pvVar1 + lVar3) = 0x6f726874;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 6;
  NodeArray::printWithComma((NodeArray *)(this + 0x10),param_1);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = lVar3 + 1;
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = uVar4;
    pvVar1 = realloc(*(void **)param_1,uVar4);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
LAB_00121214:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x29;
  return;
}


// ==== 00121218  ~DynamicExceptionSpec  size=4

/* (anonymous namespace)::itanium_demangle::DynamicExceptionSpec::~DynamicExceptionSpec() */

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::~DynamicExceptionSpec
          (DynamicExceptionSpec *this)

{
  if (this != (DynamicExceptionSpec *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0012121c  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionType::hasRHSComponentSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00121224  hasFunctionSlow  size=8

/* (anonymous namespace)::itanium_demangle::FunctionType::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::FunctionType::hasFunctionSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 0012122c  printLeft  size=128

/* (anonymous namespace)::itanium_demangle::FunctionType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::printLeft
          (FunctionType *this,OutputStream *param_1)

{
  ulong __size;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  lVar3 = *(long *)(param_1 + 8);
  __size = lVar3 + 1;
  if (__size < *(ulong *)(param_1 + 0x10)) {
    pvVar1 = *(void **)param_1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x10) << 1;
    if (__size <= uVar2) {
      __size = uVar2;
    }
    *(ulong *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)param_1,__size);
    *(void **)param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x20;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 001212ac  printRight  size=888

/* (anonymous namespace)::itanium_demangle::FunctionType::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::printRight
          (FunctionType *this,OutputStream *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  lVar4 = *(long *)(param_1 + 8);
  uVar6 = lVar4 + 1;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar2 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00121620;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x28;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  NodeArray::printWithComma((NodeArray *)(this + 0x18),param_1);
  lVar4 = *(long *)(param_1 + 8);
  uVar6 = lVar4 + 1;
  if (uVar6 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar6;
    pvVar2 = realloc(*(void **)param_1,uVar6);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00121620;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  uVar3 = *(uint *)(this + 0x28);
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 6;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121620;
      lVar4 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x7473;
    *(undefined4 *)((long)pvVar2 + lVar4) = 0x6e6f6320;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 6;
    uVar3 = *(uint *)(this + 0x28);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 9;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121620;
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar1 = s_volatile_00128b88._0_8_;
    ((char *)((long)pvVar2 + lVar4))[8] = 'e';
    *(undefined8 *)((long)pvVar2 + lVar4) = uVar1;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
    uVar3 = *(uint *)(this + 0x28);
  }
  if ((uVar3 >> 2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 9;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121620;
      lVar4 = *(long *)(param_1 + 8);
    }
    uVar1 = s_restrict_00128b92._0_8_;
    ((char *)((long)pvVar2 + lVar4))[8] = 't';
    *(undefined8 *)((long)pvVar2 + lVar4) = uVar1;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
  }
  if (this[0x2c] == (FunctionType)0x2) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 3;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121620;
      lVar4 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar4) + 1) = 0x26;
    *(undefined2 *)((long)pvVar2 + lVar4) = 0x2620;
    lVar4 = 3;
LAB_00121574:
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar4;
  }
  else if (this[0x2c] == (FunctionType)0x1) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 2;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121620;
      lVar4 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((long)pvVar2 + lVar4) = 0x2620;
    lVar4 = 2;
    goto LAB_00121574;
  }
  if (*(long *)(this + 0x30) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar6 = lVar4 + 1;
    if (uVar6 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar6;
      pvVar2 = realloc(*(void **)param_1,uVar6);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_00121620:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = *(long *)(param_1 + 8);
      uVar6 = lVar4 + 1;
    }
    *(ulong *)(param_1 + 8) = uVar6;
    *(undefined1 *)((long)pvVar2 + lVar4) = 0x20;
    plVar7 = *(long **)(this + 0x30);
    (**(code **)(*plVar7 + 0x20))(plVar7,param_1);
    if (*(char *)((long)plVar7 + 9) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0012161c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x28))(plVar7,param_1);
      return;
    }
  }
  return;
}


// ==== 00121624  ~FunctionType  size=4

/* (anonymous namespace)::itanium_demangle::FunctionType::~FunctionType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::~FunctionType(FunctionType *this)

{
  if (this != (FunctionType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121628  printLeft  size=356

/* (anonymous namespace)::itanium_demangle::ObjCProtoName::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::printLeft
          (ObjCProtoName *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00121788;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x3c;
  lVar5 = *(long *)(param_1 + 8) + 1;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00121788;
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    lVar5 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar5;
  }
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_00121788:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x3e;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0012178c  ~ObjCProtoName  size=4

/* (anonymous namespace)::itanium_demangle::ObjCProtoName::~ObjCProtoName() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::~ObjCProtoName(ObjCProtoName *this)

{
  if (this != (ObjCProtoName *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121790  printLeft  size=276

/* (anonymous namespace)::itanium_demangle::VendorExtQualType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::printLeft
          (VendorExtQualType *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = *(long **)(this + 0x10);
  (**(code **)(*plVar6 + 0x20))(plVar6);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar1 = lVar5 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_001218a0;
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar5) = 0x20;
  lVar5 = *(long *)(param_1 + 8) + 1;
  *(long *)(param_1 + 8) = lVar5;
  pvVar2 = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)pvVar2;
  if (__n != 0) {
    uVar1 = lVar5 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_001218a0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar3 + lVar5),pvVar2,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 001218a4  ~VendorExtQualType  size=4

/* (anonymous namespace)::itanium_demangle::VendorExtQualType::~VendorExtQualType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::~VendorExtQualType
          (VendorExtQualType *this)

{
  if (this != (VendorExtQualType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 001218a8  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasRHSComponentSlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001218c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001218d0  hasArraySlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasArraySlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasArraySlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(long **)(param_1 + 0x10) + 10);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001218e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 8))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001218f8  hasFunctionSlow  size=40

/* (anonymous namespace)::itanium_demangle::QualType::hasFunctionSlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::QualType::hasFunctionSlow(OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(long **)(param_1 + 0x10) + 0xb);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00121910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00121920  printLeft  size=372

/* (anonymous namespace)::itanium_demangle::QualType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::printLeft(QualType *this,OutputStream *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  uVar4 = *(uint *)(this + 0xc);
  if ((uVar4 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + 6;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00121a90;
      lVar6 = *(long *)(param_1 + 8);
    }
    *(undefined2 *)((undefined4 *)((long)pvVar3 + lVar6) + 1) = 0x7473;
    *(undefined4 *)((long)pvVar3 + lVar6) = 0x6e6f6320;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 6;
    uVar4 = *(uint *)(this + 0xc);
  }
  if ((uVar4 >> 1 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + 9;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_00121a90;
      lVar6 = *(long *)(param_1 + 8);
    }
    uVar2 = s_volatile_00128b88._0_8_;
    ((char *)((long)pvVar3 + lVar6))[8] = 'e';
    *(undefined8 *)((long)pvVar3 + lVar6) = uVar2;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
    uVar4 = *(uint *)(this + 0xc);
  }
  if ((uVar4 >> 2 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar1 = lVar6 + 9;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar3 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_00121a90:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar6 = *(long *)(param_1 + 8);
    }
    uVar2 = s_restrict_00128b92._0_8_;
    ((char *)((long)pvVar3 + lVar6))[8] = 't';
    *(undefined8 *)((long)pvVar3 + lVar6) = uVar2;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 9;
  }
  return;
}


// ==== 00121a94  printRight  size=16

/* (anonymous namespace)::itanium_demangle::QualType::printRight((anonymous
   namespace)::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::QualType::printRight(OutputStream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00121aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return;
}


// ==== 00121aa4  ~QualType  size=4

/* (anonymous namespace)::itanium_demangle::QualType::~QualType() */

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::~QualType(QualType *this)

{
  if (this != (QualType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121aa8  printLeft  size=324

/* (anonymous namespace)::itanium_demangle::PixelVectorType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::printLeft
          (PixelVectorType *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  undefined8 uVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  uVar1 = lVar6 + 0xd;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_00121be8;
    lVar6 = *(long *)(param_1 + 8);
  }
  uVar2 = CONCAT35(s_pixel_vector__00128c96._5_3_,s_pixel_vector__00128c96._0_5_);
  *(ulong *)((long)pvVar3 + lVar6 + 5) =
       CONCAT53(s_pixel_vector__00128c96._8_5_,s_pixel_vector__00128c96._5_3_);
  *(undefined8 *)((long)pvVar3 + lVar6) = uVar2;
  lVar6 = *(long *)(param_1 + 8) + 0xd;
  *(long *)(param_1 + 8) = lVar6;
  pvVar3 = *(void **)(this + 0x10);
  __n = *(long *)(this + 0x18) - (long)pvVar3;
  if (__n != 0) {
    uVar1 = lVar6 + __n;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar4 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00121be8;
      lVar6 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar4 + lVar6),pvVar3,__n);
    lVar6 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar6;
  }
  uVar1 = lVar6 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar3 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_00121be8:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar6 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar6) = 0x5d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 00121bec  ~PixelVectorType  size=4

/* (anonymous namespace)::itanium_demangle::PixelVectorType::~PixelVectorType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::~PixelVectorType(PixelVectorType *this)

{
  if (this != (PixelVectorType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121bf0  printLeft  size=436

/* (anonymous namespace)::itanium_demangle::VectorType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::printLeft
          (VectorType *this,OutputStream *param_1)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if (*(char *)((long)plVar5 + 9) != '\x01') {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 8;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00121da0;
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined8 *)((long)pvVar2 + lVar4) = 0x5b726f7463657620;
  lVar4 = *(long *)(param_1 + 8) + 8;
  *(long *)(param_1 + 8) = lVar4;
  plVar5 = *(long **)(this + 0x18);
  if (plVar5 != (long *)0x0) {
    if (*(long *)(this + 0x20) == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
      if (*(char *)((long)plVar5 + 9) != '\x01') {
        (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
      }
    }
    else {
      __n = *(long *)(this + 0x20) - (long)plVar5;
      if (__n != 0) {
        uVar1 = lVar4 + __n;
        if (uVar1 < *(ulong *)(param_1 + 0x10)) {
          pvVar2 = *(void **)param_1;
        }
        else {
          uVar3 = *(ulong *)(param_1 + 0x10) << 1;
          if (uVar1 <= uVar3) {
            uVar1 = uVar3;
          }
          *(ulong *)(param_1 + 0x10) = uVar1;
          pvVar2 = realloc(*(void **)param_1,uVar1);
          *(void **)param_1 = pvVar2;
          if (pvVar2 == (void *)0x0) goto LAB_00121da0;
          lVar4 = *(long *)(param_1 + 8);
        }
        memmove((void *)((long)pvVar2 + lVar4),plVar5,__n);
        *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
      }
    }
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = lVar4 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_00121da0:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar4) = 0x5d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 00121da4  ~VectorType  size=4

/* (anonymous namespace)::itanium_demangle::VectorType::~VectorType() */

void __thiscall (anonymous_namespace)::itanium_demangle::VectorType::~VectorType(VectorType *this)

{
  if (this != (VectorType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121da8  hasRHSComponentSlow  size=8

/* (anonymous namespace)::itanium_demangle::ArrayType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

undefined8
(anonymous_namespace)::itanium_demangle::ArrayType::hasRHSComponentSlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00121db0  hasArraySlow  size=8

/* (anonymous namespace)::itanium_demangle::ArrayType::hasArraySlow((anonymous
   namespace)::OutputStream&) const */

undefined8 (anonymous_namespace)::itanium_demangle::ArrayType::hasArraySlow(OutputStream *param_1)

{
  return 1;
}


// ==== 00121db8  printLeft  size=16

/* (anonymous namespace)::itanium_demangle::ArrayType::printLeft((anonymous
   namespace)::OutputStream&) const */

void (anonymous_namespace)::itanium_demangle::ArrayType::printLeft(OutputStream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00121dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  return;
}


// ==== 00121dc8  printRight  size=520

/* (anonymous namespace)::itanium_demangle::ArrayType::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::printRight
          (ArrayType *this,OutputStream *param_1)

{
  ulong uVar1;
  long *__src;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  if ((lVar3 == 0) || (*(char *)(*(long *)param_1 + lVar3 + -1) != ']')) {
    uVar1 = lVar3 + 1;
    if (uVar1 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121fcc;
      lVar3 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar3 = *(long *)(param_1 + 8) + 1;
    *(long *)(param_1 + 8) = lVar3;
  }
  uVar4 = *(ulong *)(param_1 + 0x10);
  uVar1 = lVar3 + 1;
  if (uVar1 < uVar4) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = uVar4 << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00121fcc;
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5b;
  lVar3 = *(long *)(param_1 + 8) + 1;
  *(long *)(param_1 + 8) = lVar3;
  __src = *(long **)(this + 0x18);
  if (*(long *)(this + 0x20) == 0) {
    if ((__src != (long *)0x0) &&
       ((**(code **)(*__src + 0x20))(__src,param_1), *(char *)((long)__src + 9) != '\x01')) {
      (**(code **)(*__src + 0x28))(__src,param_1);
    }
  }
  else if ((__src != (long *)0x0) && (__n = *(long *)(this + 0x20) - (long)__src, __n != 0)) {
    uVar4 = *(ulong *)(param_1 + 0x10);
    uVar1 = lVar3 + __n;
    if (uVar1 < uVar4) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar4 = uVar4 << 1;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar1;
      pvVar2 = realloc(*(void **)param_1,uVar1);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00121fcc;
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar2 + lVar3),__src,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  lVar3 = *(long *)(param_1 + 8);
  uVar1 = lVar3 + 1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar1;
    pvVar2 = realloc(*(void **)param_1,uVar1);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_00121fcc:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
                    /* WARNING: Could not recover jumptable at 0x00121fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 00121fd0  ~ArrayType  size=4

/* (anonymous namespace)::itanium_demangle::ArrayType::~ArrayType() */

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::~ArrayType(ArrayType *this)

{
  if (this != (ArrayType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00121fd4  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::PointerToMemberType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x18) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00121fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x18))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00121ffc  printLeft  size=436

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::printLeft
          (PointerToMemberType *this,OutputStream *param_1)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 uVar7;
  
  (**(code **)(**(long **)(this + 0x18) + 0x20))();
  plVar1 = *(long **)(this + 0x18);
  if (*(char *)((long)plVar1 + 10) == '\0') {
LAB_00122070:
    lVar6 = *(long *)(param_1 + 8);
    uVar2 = lVar6 + 1;
    if (uVar2 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar2 <= uVar5) {
        uVar2 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar2;
      pvVar3 = realloc(*(void **)param_1,uVar2);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_001221ac;
      lVar6 = *(long *)(param_1 + 8);
    }
    puVar4 = (undefined1 *)((long)pvVar3 + lVar6);
    uVar7 = 0x28;
  }
  else {
    if (*(char *)((long)plVar1 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      if ((uVar2 & 1) != 0) goto LAB_00122070;
      plVar1 = *(long **)(this + 0x18);
    }
    if ((*(char *)((long)plVar1 + 0xb) == '\0') ||
       ((*(char *)((long)plVar1 + 0xb) == '\x02' &&
        (uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1), (uVar2 & 1) != 0))))
    goto LAB_00122070;
    lVar6 = *(long *)(param_1 + 8);
    uVar2 = lVar6 + 1;
    if (uVar2 < *(ulong *)(param_1 + 0x10)) {
      pvVar3 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar2 <= uVar5) {
        uVar2 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar2;
      pvVar3 = realloc(*(void **)param_1,uVar2);
      *(void **)param_1 = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_001221ac;
      lVar6 = *(long *)(param_1 + 8);
    }
    puVar4 = (undefined1 *)((long)pvVar3 + lVar6);
    uVar7 = 0x20;
  }
  *puVar4 = uVar7;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  plVar1 = *(long **)(this + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  lVar6 = *(long *)(param_1 + 8);
  uVar2 = lVar6 + 3;
  if (uVar2 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar2;
    pvVar3 = realloc(*(void **)param_1,uVar2);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_001221ac:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar6 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((undefined2 *)((long)pvVar3 + lVar6) + 1) = 0x2a;
  *(undefined2 *)((long)pvVar3 + lVar6) = 0x3a3a;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 3;
  return;
}


// ==== 001221b0  printRight  size=212

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::printRight
          (PointerToMemberType *this,OutputStream *param_1)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  plVar1 = *(long **)(this + 0x18);
  if (*(char *)((long)plVar1 + 10) != '\0') {
    if (*(char *)((long)plVar1 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      if ((uVar2 & 1) != 0) goto LAB_00122214;
      plVar1 = *(long **)(this + 0x18);
    }
    if ((*(char *)((long)plVar1 + 0xb) != '\0') &&
       ((*(char *)((long)plVar1 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1), (uVar2 & 1) == 0))))
    goto LAB_00122264;
  }
LAB_00122214:
  lVar5 = *(long *)(param_1 + 8);
  uVar2 = lVar5 + 1;
  if (uVar2 < *(ulong *)(param_1 + 0x10)) {
    pvVar3 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar2;
    pvVar3 = realloc(*(void **)param_1,uVar2);
    *(void **)param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
LAB_00122264:
                    /* WARNING: Could not recover jumptable at 0x0012227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),param_1);
  return;
}


// ==== 00122284  ~PointerToMemberType  size=4

/* (anonymous namespace)::itanium_demangle::PointerToMemberType::~PointerToMemberType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::~PointerToMemberType
          (PointerToMemberType *this)

{
  if (this != (PointerToMemberType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00122288  printLeft  size=316

/* (anonymous namespace)::itanium_demangle::ElaboratedTypeSpefType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::printLeft
          (ElaboratedTypeSpefType *this,OutputStream *param_1)

{
  size_t __n;
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  
  pvVar2 = *(void **)(this + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  __n = *(long *)(this + 0x18) - (long)pvVar2;
  if (__n != 0) {
    uVar5 = lVar3 + __n;
    if (uVar5 < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar5 <= uVar4) {
        uVar5 = uVar4;
      }
      *(ulong *)(param_1 + 0x10) = uVar5;
      pvVar1 = realloc(*(void **)param_1,uVar5);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_001223c0;
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar1 + lVar3),pvVar2,__n);
    lVar3 = *(long *)(param_1 + 8) + __n;
    *(long *)(param_1 + 8) = lVar3;
  }
  uVar5 = lVar3 + 1;
  if (uVar5 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
    *(ulong *)(param_1 + 0x10) = uVar5;
    pvVar2 = realloc(*(void **)param_1,uVar5);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_001223c0:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar3 = *(long *)(param_1 + 8);
    uVar5 = lVar3 + 1;
  }
  *(ulong *)(param_1 + 8) = uVar5;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
  plVar6 = *(long **)(this + 0x20);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 9) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x001223bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
    return;
  }
  return;
}


// ==== 001223c4  ~ElaboratedTypeSpefType  size=4

/* (anonymous namespace)::itanium_demangle::ElaboratedTypeSpefType::~ElaboratedTypeSpefType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::~ElaboratedTypeSpefType
          (ElaboratedTypeSpefType *this)

{
  if (this != (ElaboratedTypeSpefType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 001223c8  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::PointerType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::PointerType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001223e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001223f0  printLeft  size=812

/* (anonymous namespace)::itanium_demangle::PointerType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::printLeft
          (PointerType *this,OutputStream *param_1)

{
  char *pcVar1;
  size_t __n;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  char *pcVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 uVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  OutputStream *pOVar12;
  
  plVar11 = *(long **)(this + 0x10);
  if (((char)plVar11[1] == '\n') && (lVar9 = plVar11[2], *(char *)(lVar9 + 8) == '\a')) {
    pcVar5 = *(char **)(lVar9 + 0x10);
    pcVar1 = *(char **)(lVar9 + 0x18);
    if ((long)pcVar1 - (long)pcVar5 == 0xb) {
      if (pcVar5 != pcVar1) {
        pcVar10 = "objc_object";
        do {
          if (*pcVar5 != *pcVar10) goto LAB_0012248c;
          pcVar5 = pcVar5 + 1;
          pcVar10 = pcVar10 + 1;
        } while (pcVar1 != pcVar5);
      }
      pOVar12 = param_1 + 8;
      lVar9 = *(long *)pOVar12;
      uVar3 = lVar9 + 3;
      if (uVar3 < *(ulong *)(param_1 + 0x10)) {
        pvVar2 = *(void **)param_1;
      }
      else {
        uVar7 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar3 <= uVar7) {
          uVar3 = uVar7;
        }
        *(ulong *)(param_1 + 0x10) = uVar3;
        pvVar2 = realloc(*(void **)param_1,uVar3);
        *(void **)param_1 = pvVar2;
        if (pvVar2 == (void *)0x0) goto LAB_00122718;
        lVar9 = *(long *)pOVar12;
      }
      *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar9) + 1) = 0x3c;
      *(undefined2 *)((long)pvVar2 + lVar9) = 0x6469;
      lVar9 = *(long *)pOVar12 + 3;
      *(long *)pOVar12 = lVar9;
      pvVar2 = (void *)plVar11[3];
      __n = plVar11[4] - (long)pvVar2;
      if (__n != 0) {
        uVar3 = lVar9 + __n;
        if (uVar3 < *(ulong *)(param_1 + 0x10)) {
          pvVar4 = *(void **)param_1;
        }
        else {
          uVar7 = *(ulong *)(param_1 + 0x10) << 1;
          if (uVar3 <= uVar7) {
            uVar3 = uVar7;
          }
          *(ulong *)(param_1 + 0x10) = uVar3;
          pvVar4 = realloc(*(void **)param_1,uVar3);
          *(void **)param_1 = pvVar4;
          if (pvVar4 == (void *)0x0) goto LAB_00122718;
          lVar9 = *(long *)pOVar12;
        }
        memmove((void *)((long)pvVar4 + lVar9),pvVar2,__n);
        lVar9 = *(long *)pOVar12 + __n;
        *(long *)pOVar12 = lVar9;
      }
      uVar3 = lVar9 + 1;
      if (uVar3 < *(ulong *)(param_1 + 0x10)) {
        pvVar2 = *(void **)param_1;
      }
      else {
        uVar7 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar3 <= uVar7) {
          uVar3 = uVar7;
        }
        *(ulong *)(param_1 + 0x10) = uVar3;
        pvVar2 = realloc(*(void **)param_1,uVar3);
        *(void **)param_1 = pvVar2;
        if (pvVar2 == (void *)0x0) goto LAB_00122718;
        lVar9 = *(long *)pOVar12;
      }
      puVar6 = (undefined1 *)((long)pvVar2 + lVar9);
      uVar8 = 0x3e;
      goto LAB_00122604;
    }
  }
LAB_0012248c:
  (**(code **)(*plVar11 + 0x20))(plVar11,param_1);
  plVar11 = *(long **)(this + 0x10);
  if ((*(char *)((long)plVar11 + 10) == '\0') ||
     ((*(char *)((long)plVar11 + 10) == '\x02' &&
      (uVar3 = (**(code **)(*plVar11 + 8))(plVar11,param_1), (uVar3 & 1) != 0)))) {
    lVar9 = *(long *)(param_1 + 8);
    uVar3 = lVar9 + 1;
    if (uVar3 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar3 <= uVar7) {
        uVar3 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar3;
      pvVar2 = realloc(*(void **)param_1,uVar3);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00122718;
      lVar9 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar2 + lVar9) = 0x20;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  plVar11 = *(long **)(this + 0x10);
  if (*(char *)((long)plVar11 + 10) == '\0') {
LAB_00122568:
    lVar9 = *(long *)(param_1 + 8);
    uVar3 = lVar9 + 1;
    if (uVar3 < *(ulong *)(param_1 + 0x10)) {
      pvVar2 = *(void **)param_1;
    }
    else {
      uVar7 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar3 <= uVar7) {
        uVar3 = uVar7;
      }
      *(ulong *)(param_1 + 0x10) = uVar3;
      pvVar2 = realloc(*(void **)param_1,uVar3);
      *(void **)param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00122718;
      lVar9 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar2 + lVar9) = 0x28;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  else {
    if (*(char *)((long)plVar11 + 10) == '\x02') {
      uVar3 = (**(code **)(*plVar11 + 8))(plVar11,param_1);
      if ((uVar3 & 1) != 0) goto LAB_00122568;
      plVar11 = *(long **)(this + 0x10);
    }
    if ((*(char *)((long)plVar11 + 0xb) == '\0') ||
       ((*(char *)((long)plVar11 + 0xb) == '\x02' &&
        (uVar3 = (**(code **)(*plVar11 + 0x10))(plVar11,param_1), (uVar3 & 1) != 0))))
    goto LAB_00122568;
  }
  lVar9 = *(long *)(param_1 + 8);
  uVar3 = lVar9 + 1;
  if (uVar3 < *(ulong *)(param_1 + 0x10)) {
    pvVar2 = *(void **)param_1;
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    *(ulong *)(param_1 + 0x10) = uVar3;
    pvVar2 = realloc(*(void **)param_1,uVar3);
    *(void **)param_1 = pvVar2;
    if (pvVar2 == (void *)0x0) {
LAB_00122718:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar9 = *(long *)(param_1 + 8);
  }
  puVar6 = (undefined1 *)((long)pvVar2 + lVar9);
  uVar8 = 0x2a;
LAB_00122604:
  *puVar6 = uVar8;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return;
}


// ==== 0012271c  printRight  size=316

/* (anonymous namespace)::itanium_demangle::PointerType::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::printRight
          (PointerType *this,OutputStream *param_1)

{
  char *pcVar1;
  long *plVar2;
  ulong uVar3;
  void *pvVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  
  plVar2 = *(long **)(this + 0x10);
  if (((char)plVar2[1] == '\n') && (lVar7 = plVar2[2], *(char *)(lVar7 + 8) == '\a')) {
    pcVar5 = *(char **)(lVar7 + 0x10);
    pcVar1 = *(char **)(lVar7 + 0x18);
    if ((long)pcVar1 - (long)pcVar5 == 0xb) {
      if (pcVar5 != pcVar1) {
        pcVar8 = "objc_object";
        do {
          if (*pcVar5 != *pcVar8) goto LAB_0012279c;
          pcVar5 = pcVar5 + 1;
          pcVar8 = pcVar8 + 1;
        } while (pcVar1 != pcVar5);
      }
      return;
    }
  }
LAB_0012279c:
  if (*(char *)((long)plVar2 + 10) != '\0') {
    if (*(char *)((long)plVar2 + 10) == '\x02') {
      uVar3 = (**(code **)(*plVar2 + 8))(plVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_001227e8;
      plVar2 = *(long **)(this + 0x10);
    }
    if ((*(char *)((long)plVar2 + 0xb) != '\0') &&
       ((*(char *)((long)plVar2 + 0xb) != '\x02' ||
        (uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1), (uVar3 & 1) == 0))))
    goto LAB_00122838;
  }
LAB_001227e8:
  lVar7 = *(long *)(param_1 + 8);
  uVar3 = lVar7 + 1;
  if (uVar3 < *(ulong *)(param_1 + 0x10)) {
    pvVar4 = *(void **)param_1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar3 <= uVar6) {
      uVar3 = uVar6;
    }
    *(ulong *)(param_1 + 0x10) = uVar3;
    pvVar4 = realloc(*(void **)param_1,uVar3);
    *(void **)param_1 = pvVar4;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar7 = *(long *)(param_1 + 8);
  }
  *(undefined1 *)((long)pvVar4 + lVar7) = 0x29;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
LAB_00122838:
                    /* WARNING: Could not recover jumptable at 0x00122850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),param_1);
  return;
}


// ==== 00122858  ~PointerType  size=4

/* (anonymous namespace)::itanium_demangle::PointerType::~PointerType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::~PointerType(PointerType *this)

{
  if (this != (PointerType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 0012285c  hasRHSComponentSlow  size=40

/* (anonymous namespace)::itanium_demangle::ReferenceType::hasRHSComponentSlow((anonymous
   namespace)::OutputStream&) const */

ulong (anonymous_namespace)::itanium_demangle::ReferenceType::hasRHSComponentSlow
                (OutputStream *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00122874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 00122884  printLeft  size=560

/* (anonymous namespace)::itanium_demangle::ReferenceType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::printLeft
          (ReferenceType *this,OutputStream *param_1)

{
  size_t __n;
  int iVar1;
  undefined *__src;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  
  if (this[0x1c] != (ReferenceType)0x0) {
    return;
  }
  plVar6 = *(long **)(this + 0x10);
  this[0x1c] = (ReferenceType)0x1;
  iVar7 = *(int *)(this + 0x18);
                    /* try { // try from 001228bc to 001228c3 has its CatchHandler @ 00122ab4 */
  lVar2 = (**(code **)(*plVar6 + 0x18))(plVar6);
  while (*(char *)(lVar2 + 8) == '\f') {
    plVar6 = *(long **)(lVar2 + 0x10);
    iVar1 = *(int *)(lVar2 + 0x18);
    if (iVar7 <= *(int *)(lVar2 + 0x18)) {
      iVar1 = iVar7;
    }
                    /* try { // try from 001228e8 to 001228f3 has its CatchHandler @ 00122abc */
    lVar2 = (**(code **)(*plVar6 + 0x18))(plVar6,param_1);
    iVar7 = iVar1;
  }
                    /* try { // try from 00122900 to 001229cf has its CatchHandler @ 00122ab4 */
  (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
  if (*(char *)((long)plVar6 + 10) == '\0') {
LAB_00122934:
    lVar2 = *(long *)(param_1 + 8);
    uVar3 = lVar2 + 1;
    if (uVar3 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar3 <= uVar5) {
        uVar3 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar3;
      pvVar4 = realloc(*(void **)param_1,uVar3);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00122ab0;
      lVar2 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar4 + lVar2) = 0x20;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
LAB_00122984:
    if ((*(char *)((long)plVar6 + 10) != '\0') &&
       ((*(char *)((long)plVar6 + 10) != '\x02' ||
        (uVar3 = (**(code **)(*plVar6 + 8))(plVar6,param_1), (uVar3 & 1) == 0)))) goto LAB_001229ac;
LAB_001229d4:
    lVar2 = *(long *)(param_1 + 8);
    uVar3 = lVar2 + 1;
    if (uVar3 < *(ulong *)(param_1 + 0x10)) {
      pvVar4 = *(void **)param_1;
    }
    else {
      uVar5 = *(ulong *)(param_1 + 0x10) << 1;
      if (uVar3 <= uVar5) {
        uVar3 = uVar5;
      }
      *(ulong *)(param_1 + 0x10) = uVar3;
      pvVar4 = realloc(*(void **)param_1,uVar3);
      *(void **)param_1 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00122ab0;
      lVar2 = *(long *)(param_1 + 8);
    }
    *(undefined1 *)((long)pvVar4 + lVar2) = 0x28;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  }
  else {
    if (*(char *)((long)plVar6 + 10) == '\x02') {
      uVar3 = (**(code **)(*plVar6 + 8))(plVar6,param_1);
      if ((uVar3 & 1) != 0) goto LAB_00122934;
      goto LAB_00122984;
    }
LAB_001229ac:
    if ((*(char *)((long)plVar6 + 0xb) == '\0') ||
       ((*(char *)((long)plVar6 + 0xb) == '\x02' &&
        (uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6,param_1), (uVar3 & 1) != 0))))
    goto LAB_001229d4;
  }
  __src = &DAT_00128616;
  if (iVar7 != 0) {
    __src = &DAT_00128613;
  }
  lVar2 = *(long *)(param_1 + 8);
  __n = 1;
  if (iVar7 != 0) {
    __n = 2;
  }
  uVar3 = lVar2 + __n;
  if (uVar3 < *(ulong *)(param_1 + 0x10)) {
    pvVar4 = *(void **)param_1;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x10) << 1;
    if (uVar3 <= uVar5) {
      uVar3 = uVar5;
    }
    *(ulong *)(param_1 + 0x10) = uVar3;
    pvVar4 = realloc(*(void **)param_1,uVar3);
    *(void **)param_1 = pvVar4;
    if (pvVar4 == (void *)0x0) {
LAB_00122ab0:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar2 = *(long *)(param_1 + 8);
  }
  memmove((void *)((long)pvVar4 + lVar2),__src,__n);
  *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  this[0x1c] = (ReferenceType)0x0;
  return;
}


// ==== 00122ac4  printRight  size=304

/* (anonymous namespace)::itanium_demangle::ReferenceType::printRight((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::printRight
          (ReferenceType *this,OutputStream *param_1)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  
  if (this[0x1c] == (ReferenceType)0x0) {
    plVar5 = *(long **)(this + 0x10);
    this[0x1c] = (ReferenceType)0x1;
                    /* try { // try from 00122af8 to 00122aff has its CatchHandler @ 00122bf4 */
    lVar1 = (**(code **)(*plVar5 + 0x18))(plVar5);
    while (*(char *)(lVar1 + 8) == '\f') {
      plVar5 = *(long **)(lVar1 + 0x10);
                    /* try { // try from 00122b18 to 00122b23 has its CatchHandler @ 00122bfc */
      lVar1 = (**(code **)(*plVar5 + 0x18))(plVar5,param_1);
    }
                    /* try { // try from 00122b40 to 00122bdb has its CatchHandler @ 00122bf4 */
    if (((*(char *)((long)plVar5 + 10) == '\0') ||
        (((*(char *)((long)plVar5 + 10) == '\x02' &&
          (uVar2 = (**(code **)(*plVar5 + 8))(plVar5,param_1), (uVar2 & 1) != 0)) ||
         (*(char *)((long)plVar5 + 0xb) == '\0')))) ||
       ((*(char *)((long)plVar5 + 0xb) == '\x02' &&
        (uVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,param_1), (uVar2 & 1) != 0)))) {
      lVar1 = *(long *)(param_1 + 8);
      uVar2 = lVar1 + 1;
      if (uVar2 < *(ulong *)(param_1 + 0x10)) {
        pvVar3 = *(void **)param_1;
      }
      else {
        uVar4 = *(ulong *)(param_1 + 0x10) << 1;
        if (uVar2 <= uVar4) {
          uVar2 = uVar4;
        }
        *(ulong *)(param_1 + 0x10) = uVar2;
        pvVar3 = realloc(*(void **)param_1,uVar2);
        *(void **)param_1 = pvVar3;
        if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar1 = *(long *)(param_1 + 8);
      }
      *(undefined1 *)((long)pvVar3 + lVar1) = 0x29;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
    }
    (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
    this[0x1c] = (ReferenceType)0x0;
  }
  return;
}


// ==== 00122c04  ~ReferenceType  size=4

/* (anonymous namespace)::itanium_demangle::ReferenceType::~ReferenceType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::~ReferenceType(ReferenceType *this)

{
  if (this != (ReferenceType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00122c08  printLeft  size=160

/* (anonymous namespace)::itanium_demangle::PostfixQualifiedType::printLeft((anonymous
   namespace)::OutputStream&) const */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::printLeft
          (PostfixQualifiedType *this,OutputStream *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  __src = *(void **)(this + 0x18);
  __n = *(long *)(this + 0x20) - (long)__src;
  if (__n != 0) {
    lVar3 = *(long *)(param_1 + 8);
    __size = lVar3 + __n;
    if (__size < *(ulong *)(param_1 + 0x10)) {
      pvVar1 = *(void **)param_1;
    }
    else {
      uVar2 = *(ulong *)(param_1 + 0x10) << 1;
      if (__size <= uVar2) {
        __size = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = __size;
      pvVar1 = realloc(*(void **)param_1,__size);
      *(void **)param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar3 = *(long *)(param_1 + 8);
    }
    memmove((void *)((long)pvVar1 + lVar3),__src,__n);
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
  return;
}


// ==== 00122ca8  ~PostfixQualifiedType  size=4

/* (anonymous namespace)::itanium_demangle::PostfixQualifiedType::~PostfixQualifiedType() */

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::~PostfixQualifiedType
          (PostfixQualifiedType *this)

{
  if (this != (PostfixQualifiedType *)0x0) {
    free(this);
    return;
  }
  return;
}


// ==== 00122cac  ~__pointer_to_member_type_info  size=4

/* __cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info() */

void __thiscall
__cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info
          (__pointer_to_member_type_info *this)

{
  return;
}


// ==== 00122cb0  noop1  size=4

/* __cxxabiv1::__shim_type_info::noop1() const */

void __cxxabiv1::__shim_type_info::noop1(void)

{
  return;
}


// ==== 00122cb4  noop2  size=4

/* __cxxabiv1::__shim_type_info::noop2() const */

void __cxxabiv1::__shim_type_info::noop2(void)

{
  return;
}


// ==== 00122cb8  ~__class_type_info  size=36

/* __cxxabiv1::__class_type_info::~__class_type_info() */

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00122cdc  ~__si_class_type_info  size=36

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


// ==== 00122d00  can_catch  size=220

/* __cxxabiv1::__class_type_info::can_catch(__cxxabiv1::__shim_type_info const*, void*&) const */

void __thiscall
__cxxabiv1::__class_type_info::can_catch
          (__class_type_info *this,__shim_type_info *param_1,void **param_2)

{
  long lVar1;
  long *plVar2;
  long *local_88;
  undefined8 uStack_80;
  __class_type_info *local_78;
  undefined8 uStack_70;
  void *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  undefined8 uStack_41;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this == (__class_type_info *)param_1) {
LAB_00122da8:
    plVar2 = (long *)0x1;
  }
  else {
    if (param_1 != (__shim_type_info *)0x0) {
      plVar2 = (long *)__dynamic_cast(param_1,PTR_PTR_0014fea8,PTR_PTR_0014feb0,0);
      if (plVar2 == (long *)0x0) goto LAB_00122db4;
      uStack_80 = 0;
      uStack_70 = 0xffffffffffffffff;
      uStack_48 = 0;
      uStack_50 = 0;
      local_49 = 0;
      local_58 = 0;
      uStack_60 = 0;
      local_68 = (void *)0x0;
      uStack_41 = 0x100;
      local_88 = plVar2;
      local_78 = this;
      (**(code **)(*plVar2 + 0x38))(plVar2,&local_88,*param_2,1);
      if ((int)local_58 == 1) {
        *param_2 = local_68;
        goto LAB_00122da8;
      }
    }
    plVar2 = (long *)0x0;
  }
LAB_00122db4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2);
}


// ==== 00122ddc  has_unambiguous_public_base  size=104

/* __cxxabiv1::__class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__class_type_info::has_unambiguous_public_base
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  if (this == *(__class_type_info **)(param_1 + 0x10)) {
    if (*(void **)(param_1 + 0x20) == (void *)0x0) {
      *(void **)(param_1 + 0x20) = param_2;
      *(int *)(param_1 + 0x30) = param_3;
      *(undefined4 *)(param_1 + 0x3c) = 1;
      return;
    }
    if (*(void **)(param_1 + 0x20) != param_2) {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      param_1[0x4e] = (__dynamic_cast_info)0x1;
      return;
    }
    if (*(int *)(param_1 + 0x30) == 2) {
      *(int *)(param_1 + 0x30) = param_3;
      return;
    }
  }
  return;
}


// ==== 00122e44  has_unambiguous_public_base  size=120

/* __cxxabiv1::__si_class_type_info::has_unambiguous_public_base(__cxxabiv1::__dynamic_cast_info*,
   void*, int) const */

void __thiscall
__cxxabiv1::__si_class_type_info::has_unambiguous_public_base
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3)

{
  if (this != *(__si_class_type_info **)(param_1 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x00122e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x10) + 0x38))();
    return;
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    if (*(void **)(param_1 + 0x20) == param_2) {
      if (*(int *)(param_1 + 0x30) == 2) {
        *(int *)(param_1 + 0x30) = param_3;
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
    return;
  }
  *(void **)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return;
}


// ==== 00122ebc  __dynamic_cast  size=308

void __dynamic_cast(long *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *local_78;
  long *plStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long lStack_50;
  undefined8 local_48;
  int local_40;
  int local_3c;
  int iStack_38;
  undefined3 uStack_34;
  undefined8 uStack_31;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  plVar1 = *(long **)(*param_1 + -8);
  uStack_31 = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x10);
  local_40 = 0;
  local_3c = 0;
  local_48 = 0;
  lStack_50 = 0;
  local_58 = 0;
  local_78 = param_3;
  plStack_70 = param_1;
  local_68 = param_2;
  uStack_60 = param_4;
  if (plVar1 == param_3) {
    uStack_31 = 0x100;
    (**(code **)(*param_3 + 0x28))(param_3,&local_78,lVar3,lVar3,1,0);
    if ((int)local_48 != 1) {
      lVar3 = 0;
    }
  }
  else {
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_78,lVar3,1,0);
    if (local_3c == 1) {
      if (((int)local_48 == 1) ||
         (((lVar3 = 0, iStack_38 == 0 && (local_48._4_4_ == 1)) && (local_40 == 1)))) {
        lVar3 = local_58;
      }
    }
    else if (local_3c == 0) {
      lVar3 = lStack_50;
      if ((local_40 != 1 || local_48._4_4_ != 1) || iStack_38 != 1) {
        lVar3 = 0;
      }
    }
    else {
      lVar3 = 0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar3);
}


// ==== 00122ff0  search_below_dst  size=388

/* __cxxabiv1::__si_class_type_info::search_below_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   int, bool) const */

void __thiscall
__cxxabiv1::__si_class_type_info::search_below_dst
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3,
          bool param_4)

{
  int iVar1;
  char *__s1;
  
  if (param_4) {
    __s1 = *(char **)(this + 8);
    iVar1 = strcmp(__s1,*(char **)(*(__si_class_type_info **)(param_1 + 0x10) + 8));
    if (iVar1 == 0) {
LAB_001230f8:
      if (*(void **)(param_1 + 8) != param_2) {
        return;
      }
      if (*(int *)(param_1 + 0x34) == 1) {
        return;
      }
      *(int *)(param_1 + 0x34) = param_3;
      return;
    }
    iVar1 = strcmp(__s1,*(char **)(*(long *)param_1 + 8));
    if (iVar1 != 0) {
LAB_00123048:
                    /* WARNING: Could not recover jumptable at 0x00123074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 0x30))
                (*(long **)(this + 0x10),param_1,param_2,param_3,param_4);
      return;
    }
  }
  else {
    if (this == *(__si_class_type_info **)(param_1 + 0x10)) goto LAB_001230f8;
    if (this != *(__si_class_type_info **)param_1) goto LAB_00123048;
  }
  if ((*(void **)(param_1 + 0x20) == param_2) || (*(void **)(param_1 + 0x28) == param_2)) {
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  else {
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
    if ((*(int *)(param_1 + 0x3c) == 1) && (*(int *)(param_1 + 0x30) == 2)) {
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
  }
  return;
}


// ==== 00123174  search_below_dst  size=248

/* __cxxabiv1::__class_type_info::search_below_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   int, bool) const */

void __thiscall
__cxxabiv1::__class_type_info::search_below_dst
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,int param_3,
          bool param_4)

{
  int iVar1;
  char *__s1;
  
  if (param_4) {
    __s1 = *(char **)(this + 8);
    iVar1 = strcmp(__s1,*(char **)(*(__class_type_info **)(param_1 + 0x10) + 8));
    if (iVar1 == 0) {
LAB_0012322c:
      if (*(void **)(param_1 + 8) != param_2) {
        return;
      }
      if (*(int *)(param_1 + 0x34) == 1) {
        return;
      }
      *(int *)(param_1 + 0x34) = param_3;
      return;
    }
    iVar1 = strcmp(__s1,*(char **)(*(long *)param_1 + 8));
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    if (this == *(__class_type_info **)(param_1 + 0x10)) goto LAB_0012322c;
    if (this != *(__class_type_info **)param_1) {
      return;
    }
  }
  if ((*(void **)(param_1 + 0x20) == param_2) || (*(void **)(param_1 + 0x28) == param_2)) {
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  else {
    *(int *)(param_1 + 0x38) = param_3;
    *(void **)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    if ((*(int *)(param_1 + 0x3c) == 1) && (*(int *)(param_1 + 0x30) == 2)) {
      param_1[0x4e] = (__dynamic_cast_info)0x1;
    }
    *(undefined4 *)(param_1 + 0x44) = 4;
  }
  return;
}


// ==== 0012326c  search_above_dst  size=288

/* __cxxabiv1::__si_class_type_info::search_above_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   void const*, int, bool) const */

void __thiscall
__cxxabiv1::__si_class_type_info::search_above_dst
          (__si_class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4,bool param_5)

{
  int iVar1;
  
  if (param_5) {
    iVar1 = strcmp(*(char **)(this + 8),*(char **)(*(__si_class_type_info **)(param_1 + 0x10) + 8));
    if (iVar1 != 0) {
LAB_001232b0:
                    /* WARNING: Could not recover jumptable at 0x001232e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 0x28))
                (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,param_5);
      return;
    }
  }
  else if (this != *(__si_class_type_info **)(param_1 + 0x10)) goto LAB_001232b0;
  param_1[0x4d] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 8) != param_3) {
    return;
  }
  param_1[0x4c] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 0x20) == (void *)0x0) {
    *(void **)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = 1;
    if (param_4 != 1) {
      return;
    }
  }
  else {
    if (*(void **)(param_1 + 0x20) != param_2) {
      param_1[0x4e] = (__dynamic_cast_info)0x1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) == 2) {
      *(int *)(param_1 + 0x30) = param_4;
      iVar1 = param_4;
    }
    if (iVar1 != 1) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x48) == 1) {
    param_1[0x4e] = (__dynamic_cast_info)0x1;
  }
  return;
}


// ==== 0012338c  search_above_dst  size=224

/* __cxxabiv1::__class_type_info::search_above_dst(__cxxabiv1::__dynamic_cast_info*, void const*,
   void const*, int, bool) const */

void __thiscall
__cxxabiv1::__class_type_info::search_above_dst
          (__class_type_info *this,__dynamic_cast_info *param_1,void *param_2,void *param_3,
          int param_4,bool param_5)

{
  int iVar1;
  
  if (param_5) {
    iVar1 = strcmp(*(char **)(this + 8),*(char **)(*(__class_type_info **)(param_1 + 0x10) + 8));
    if (iVar1 != 0) {
      return;
    }
  }
  else if (this != *(__class_type_info **)(param_1 + 0x10)) {
    return;
  }
  param_1[0x4d] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 8) != param_3) {
    return;
  }
  param_1[0x4c] = (__dynamic_cast_info)0x1;
  if (*(void **)(param_1 + 0x20) == (void *)0x0) {
    *(void **)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = 1;
    if (param_4 != 1) {
      return;
    }
  }
  else {
    if (*(void **)(param_1 + 0x20) != param_2) {
      param_1[0x4e] = (__dynamic_cast_info)0x1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) == 2) {
      *(int *)(param_1 + 0x30) = param_4;
      iVar1 = param_4;
    }
    if (iVar1 != 1) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x48) == 1) {
    param_1[0x4e] = (__dynamic_cast_info)0x1;
  }
  return;
}


// ==== 0012346c  ~type_info  size=4

/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
  return;
}


// ==== 00123470  read_uleb128  size=40

void read_uleb128(byte *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    bVar1 = *param_1;
    uVar2 = uVar4 & 0x3f;
    uVar4 = (ulong)((int)uVar4 + 7);
    uVar3 = uVar3 | ((ulong)bVar1 & 0x7f) << uVar2;
    param_1 = param_1 + 1;
  } while ((char)bVar1 < '\0');
  *param_2 = uVar3;
  return;
}


// ==== 00123498  read_sleb128  size=64

void read_sleb128(byte *param_1,ulong *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  do {
    bVar2 = *param_1;
    uVar3 = uVar5 & 0x3f;
    uVar1 = (int)uVar5 + 7;
    uVar5 = (ulong)uVar1;
    uVar4 = uVar4 | ((ulong)bVar2 & 0x7f) << uVar3;
    param_1 = param_1 + 1;
  } while ((char)bVar2 < '\0');
  if ((uVar1 < 0x40) && ((bVar2 >> 6 & 1) != 0)) {
    uVar4 = -1L << (uVar5 & 0x3f) | uVar4;
  }
  *param_2 = uVar4;
  return;
}


// ==== 001234d8  read_encoded_value_with_base  size=240

ulong * read_encoded_value_with_base(byte param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *local_8;
  
  if (param_1 == 0x50) {
    local_8 = (ulong *)((long)param_3 + 7U & 0xfffffffffffffff8);
    puVar1 = local_8 + 1;
    local_8 = (ulong *)*local_8;
  }
  else {
    switch(param_1 & 0xf) {
    case 0:
    case 4:
    case 0xc:
      puVar1 = param_3 + 1;
      local_8 = (ulong *)*param_3;
      break;
    case 1:
      puVar1 = (ulong *)read_uleb128(param_3,&local_8);
      break;
    case 2:
      puVar1 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong *)(ulong)(ushort)*param_3;
      break;
    case 3:
      puVar1 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong *)(ulong)(uint)*param_3;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    case 9:
      puVar1 = (ulong *)read_sleb128(param_3,&local_8);
      break;
    case 10:
      puVar1 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong *)(long)(short)*param_3;
      break;
    case 0xb:
      puVar1 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong *)(long)(int)(uint)*param_3;
    }
    if (local_8 != (ulong *)0x0) {
      if ((param_1 & 0x70) != 0x10) {
        param_3 = param_2;
      }
      local_8 = (ulong *)((long)local_8 + (long)param_3);
      if ((char)param_1 < '\0') {
        local_8 = (ulong *)*local_8;
      }
    }
  }
  *param_4 = (ulong)local_8;
  return puVar1;
}


// ==== 001235c8  init_dwarf_reg_size_table  size=276

void init_dwarf_reg_size_table(void)

{
  DAT_00150790 = 8;
  DAT_00150791 = 8;
  DAT_00150792 = 8;
  DAT_00150793 = 8;
  DAT_00150794 = 8;
  DAT_00150795 = 8;
  DAT_00150796 = 8;
  DAT_00150797 = 8;
  DAT_00150798 = 8;
  DAT_00150799 = 8;
  DAT_0015079a = 8;
  DAT_0015079b = 8;
  DAT_0015079c = 8;
  DAT_0015079d = 8;
  DAT_0015079e = 8;
  DAT_0015079f = 8;
  DAT_001507a0 = 8;
  DAT_001507a1 = 8;
  DAT_001507a2 = 8;
  DAT_001507a3 = 8;
  DAT_001507a4 = 8;
  DAT_001507a5 = 8;
  DAT_001507a6 = 8;
  DAT_001507a7 = 8;
  DAT_001507a8 = 8;
  DAT_001507a9 = 8;
  DAT_001507aa = 8;
  DAT_001507ab = 8;
  DAT_001507ac = 8;
  DAT_001507ad = 8;
  DAT_001507ae = 8;
  DAT_001507af = 8;
  DAT_001507d0 = 8;
  DAT_001507d1 = 8;
  DAT_001507d2 = 8;
  DAT_001507d3 = 8;
  DAT_001507d4 = 8;
  DAT_001507d5 = 8;
  DAT_001507d6 = 8;
  DAT_001507d7 = 8;
  DAT_001507d8 = 8;
  DAT_001507d9 = 8;
  DAT_001507da = 8;
  DAT_001507db = 8;
  DAT_001507dc = 8;
  DAT_001507dd = 8;
  DAT_001507de = 8;
  DAT_001507df = 8;
  DAT_001507e0 = 8;
  DAT_001507e1 = 8;
  DAT_001507e2 = 8;
  DAT_001507e3 = 8;
  DAT_001507e4 = 8;
  DAT_001507e5 = 8;
  DAT_001507e6 = 8;
  DAT_001507e7 = 8;
  DAT_001507e8 = 8;
  DAT_001507e9 = 8;
  DAT_001507ea = 8;
  DAT_001507eb = 8;
  DAT_001507ec = 8;
  DAT_001507ed = 8;
  DAT_001507ee = 8;
  DAT_001507ef = 8;
  DAT_001507f0 = 8;
  return;
}


// ==== 001236dc  _Unwind_SetSpColumn  size=60

void _Unwind_SetSpColumn(long param_1,undefined8 param_2,undefined8 *param_3)

{
  if (DAT_001507af == '\b') {
    *param_3 = param_2;
    if ((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) {
      *(undefined1 *)(param_1 + 0x377) = 0;
    }
    *(undefined8 **)(param_1 + 0xf8) = param_3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00123718  _Unwind_GetGR  size=88

undefined8 * _Unwind_GetGR(long param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_2 < 0x62) {
    puVar1 = *(undefined8 **)(param_1 + (long)param_2 * 8);
    if (((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) == 0) ||
       (*(char *)(param_1 + param_2 + 0x358) == '\0')) {
      if ((&DAT_00150790)[param_2] != '\b') goto LAB_00123728;
      puVar1 = (undefined8 *)*puVar1;
    }
    return puVar1;
  }
LAB_00123728:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00123770  uw_install_context_1  size=268

long uw_install_context_1(long param_1,long param_2)

{
  undefined8 *__dest;
  undefined8 *__src;
  long lVar1;
  undefined1 auStack_8 [8];
  
  if ((((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) == 0) || (*(char *)(param_2 + 0x377) == '\0')) &&
     (*(long *)(param_2 + 0xf8) == 0)) {
    _Unwind_SetSpColumn(param_2,*(undefined8 *)(param_2 + 0x310),auStack_8);
  }
  lVar1 = 0;
  while( true ) {
    __dest = *(undefined8 **)(param_1 + lVar1 * 8);
    __src = *(undefined8 **)(param_2 + lVar1 * 8);
    if (*(char *)(param_1 + lVar1 + 0x358) != '\0') break;
    if ((*(char *)(param_2 + lVar1 + 0x358) == '\0') || (__dest == (undefined8 *)0x0)) {
      if ((__dest != (undefined8 *)0x0 && __src != (undefined8 *)0x0) && (__src != __dest)) {
        memcpy(__dest,__src,(ulong)(byte)(&DAT_00150790)[lVar1]);
      }
    }
    else {
      if ((&DAT_00150790)[lVar1] != '\b') break;
      *__dest = __src;
    }
    lVar1 = lVar1 + 1;
    if (lVar1 == 0x61) {
      if ((((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) == 0) ||
          (lVar1 = 0, *(char *)(param_1 + 0x377) == '\0')) &&
         (lVar1 = 0, *(long *)(param_1 + 0xf8) == 0)) {
        lVar1 = _Unwind_GetGR(param_2,0x1f);
        lVar1 = (lVar1 - *(long *)(param_1 + 0x310)) + *(long *)(param_2 + 0x350);
      }
      return lVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0012387c  _Unwind_GetCFA  size=8

undefined8 _Unwind_GetCFA(long param_1)

{
  return *(undefined8 *)(param_1 + 0x310);
}


// ==== 00123884  _Unwind_SetGR  size=88

void _Unwind_SetGR(long param_1,int param_2,undefined8 param_3)

{
  if (0x61 < param_2) {
LAB_00123894:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) == 0) ||
     (*(char *)(param_1 + param_2 + 0x358) == '\0')) {
    if ((&DAT_00150790)[param_2] != '\b') goto LAB_00123894;
    **(undefined8 **)(param_1 + (long)param_2 * 8) = param_3;
  }
  else {
    *(undefined8 *)(param_1 + (long)param_2 * 8) = param_3;
  }
  return;
}


// ==== 001238dc  _Unwind_GetIP  size=8

undefined8 _Unwind_GetIP(long param_1)

{
  return *(undefined8 *)(param_1 + 0x318);
}


// ==== 001238e4  _Unwind_GetIPInfo  size=20

undefined8 _Unwind_GetIPInfo(long param_1,uint *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x318);
  *param_2 = (uint)((ulong)*(undefined8 *)(param_1 + 0x340) >> 0x3f);
  return uVar1;
}


// ==== 001238f8  _Unwind_SetIP  size=8

void _Unwind_SetIP(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x318) = param_2;
  return;
}


// ==== 00123900  _Unwind_GetLanguageSpecificData  size=8

undefined8 _Unwind_GetLanguageSpecificData(long param_1)

{
  return *(undefined8 *)(param_1 + 800);
}


// ==== 00123908  _Unwind_GetRegionStart  size=8

undefined8 _Unwind_GetRegionStart(long param_1)

{
  return *(undefined8 *)(param_1 + 0x338);
}


// ==== 00123910  _Unwind_FindEnclosingFunction  size=40

undefined8 _Unwind_FindEnclosingFunction(long param_1)

{
  long lVar1;
  undefined1 auStack_18 [16];
  undefined8 local_8;
  
  lVar1 = _Unwind_Find_FDE(param_1 + -1,auStack_18);
  if (lVar1 == 0) {
    local_8 = 0;
  }
  return local_8;
}


// ==== 00123938  _Unwind_GetDataRelBase  size=8

undefined8 _Unwind_GetDataRelBase(long param_1)

{
  return *(undefined8 *)(param_1 + 0x330);
}


// ==== 00123940  _Unwind_GetTextRelBase  size=8

undefined8 _Unwind_GetTextRelBase(long param_1)

{
  return *(undefined8 *)(param_1 + 0x328);
}


// ==== 00123948  base_of_encoded_value  size=120

undefined8 base_of_encoded_value(byte param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 uVar2;
  
  if (param_1 != 0xff) {
    bVar1 = param_1 & 0x70;
    if (bVar1 == 0x20) {
      uVar2 = _Unwind_GetTextRelBase(param_2);
      return uVar2;
    }
    if (bVar1 < 0x21) {
      if (((param_1 & 0x70) != 0) && (bVar1 != 0x10)) {
LAB_001239b0:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      if (bVar1 == 0x40) {
        uVar2 = _Unwind_GetRegionStart();
        return uVar2;
      }
      if (bVar1 != 0x50) {
        if (bVar1 == 0x30) {
          uVar2 = _Unwind_GetDataRelBase();
          return uVar2;
        }
        goto LAB_001239b0;
      }
    }
  }
  return 0;
}


// ==== 001239c0  execute_cfa_program  size=1272

void execute_cfa_program(byte *param_1,byte *param_2,long param_3,void *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong local_18;
  long local_10;
  long local_8;
  
  puVar4 = &stack0xffffffffffffff70;
  *(undefined8 *)((long)param_4 + 0x620) = 0;
  puVar16 = (undefined1 *)0x0;
  do {
    if ((param_2 <= param_1) ||
       (uVar12 = *(ulong *)((long)param_4 + 0x648),
       (ulong)(*(long *)(param_3 + 0x318) - (*(long *)(param_3 + 0x340) >> 0x3f)) <= uVar12)) {
      return;
    }
    bVar2 = *param_1;
    uVar10 = (ulong)bVar2;
    pbVar5 = param_1 + 1;
    bVar1 = bVar2 & 0xc0;
    if (bVar1 == 0x40) {
      *(ulong *)((long)param_4 + 0x648) =
           uVar12 + (uVar10 & 0x3f) * *(long *)((long)param_4 + 0x660);
      goto switchD_00123a94_caseD_0;
    }
    if (bVar1 == 0x80) {
      local_18 = uVar10 & 0x3f;
LAB_00123b28:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_10);
      lVar11 = *(long *)((long)param_4 + 0x658);
      lVar9 = local_10;
LAB_00123ce8:
      if (0x61 < local_18) goto switchD_00123a94_caseD_0;
      lVar7 = local_18 * 0x10;
      *(undefined4 *)((long)param_4 + lVar7 + 8) = 1;
      lVar9 = lVar9 * lVar11;
      goto LAB_00123e84;
    }
    if (bVar1 == 0xc0) {
      *(undefined4 *)((long)param_4 + (uVar10 & 0x3f) * 0x10 + 8) = 0;
      goto switchD_00123a94_caseD_0;
    }
    switch(bVar2) {
    case 0:
      break;
    case 1:
      uVar3 = *(undefined1 *)((long)param_4 + 0x670);
      uVar8 = base_of_encoded_value(uVar3,param_3);
      pbVar5 = (byte *)read_encoded_value_with_base(uVar3,uVar8,pbVar5,&local_8);
      *(long *)((long)param_4 + 0x648) = local_8;
      break;
    case 2:
      *(ulong *)((long)param_4 + 0x648) =
           uVar12 + (ulong)param_1[1] * *(long *)((long)param_4 + 0x660);
      pbVar5 = param_1 + 2;
      break;
    case 3:
      *(ulong *)((long)param_4 + 0x648) =
           uVar12 + (ulong)*(ushort *)(param_1 + 1) * *(long *)((long)param_4 + 0x660);
      pbVar5 = param_1 + 3;
      break;
    case 4:
      *(ulong *)((long)param_4 + 0x648) =
           uVar12 + (ulong)*(uint *)(param_1 + 1) * *(long *)((long)param_4 + 0x660);
      pbVar5 = param_1 + 5;
      break;
    case 5:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_18);
      goto LAB_00123b28;
    case 6:
    case 8:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_18);
      if (local_18 < 0x62) {
        *(undefined4 *)((long)param_4 + local_18 * 0x10 + 8) = 0;
      }
      break;
    case 7:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_18);
      if (local_18 < 0x62) {
        *(undefined4 *)((long)param_4 + local_18 * 0x10 + 8) = 6;
      }
      break;
    case 9:
      uVar8 = read_uleb128(pbVar5,&local_18);
      pbVar5 = (byte *)read_uleb128(uVar8,&local_8);
      if (local_18 < 0x62) {
        lVar7 = local_18 * 0x10;
        *(undefined4 *)((long)param_4 + lVar7 + 8) = 2;
        lVar9 = local_8;
        goto LAB_00123e84;
      }
      break;
    case 10:
      if (puVar16 == (undefined1 *)0x0) {
        puVar15 = puVar4 + -0x660;
        puVar4 = puVar4 + -0x660;
      }
      else {
        puVar15 = puVar4;
        puVar4 = puVar16;
        puVar16 = *(undefined1 **)(puVar16 + 0x620);
      }
      pvVar6 = memcpy(puVar4,param_4,0x648);
      *(void **)((long)param_4 + 0x620) = pvVar6;
      puVar4 = puVar15;
      break;
    case 0xb:
      puVar15 = *(undefined1 **)((long)param_4 + 0x620);
      memcpy(param_4,puVar15,0x648);
      *(undefined1 **)(puVar15 + 0x620) = puVar16;
      puVar16 = puVar15;
      break;
    case 0xc:
      uVar8 = read_uleb128(pbVar5,&local_10);
      *(long *)((long)param_4 + 0x630) = local_10;
      pbVar5 = (byte *)read_uleb128(uVar8,&local_10);
      *(long *)((long)param_4 + 0x628) = local_10;
      goto LAB_00123c6c;
    case 0xd:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_10);
      *(long *)((long)param_4 + 0x630) = local_10;
LAB_00123c6c:
      *(undefined4 *)((long)param_4 + 0x640) = 1;
      break;
    case 0xe:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_10);
      lVar9 = local_10;
      goto LAB_00123d38;
    case 0xf:
      *(byte **)((long)param_4 + 0x638) = pbVar5;
      *(undefined4 *)((long)param_4 + 0x640) = 2;
      goto LAB_00123de8;
    case 0x10:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_18);
      if (local_18 < 0x62) {
        uVar14 = 3;
LAB_00123de0:
        *(undefined4 *)((long)param_4 + local_18 * 0x10 + 8) = uVar14;
        *(byte **)((long)param_4 + local_18 * 0x10) = pbVar5;
      }
      goto LAB_00123de8;
    case 0x11:
      uVar8 = read_uleb128(pbVar5,&local_18);
      pbVar5 = (byte *)read_sleb128(uVar8,&local_8);
      lVar11 = *(long *)((long)param_4 + 0x658);
      lVar9 = local_8;
      goto LAB_00123ce8;
    case 0x12:
      uVar8 = read_uleb128(pbVar5,&local_10);
      *(long *)((long)param_4 + 0x630) = local_10;
      pbVar5 = (byte *)read_sleb128(uVar8,&local_8);
      *(undefined4 *)((long)param_4 + 0x640) = 1;
      goto LAB_00123d2c;
    case 0x13:
      pbVar5 = (byte *)read_sleb128(pbVar5,&local_8);
LAB_00123d2c:
      lVar9 = local_8 * *(long *)((long)param_4 + 0x658);
LAB_00123d38:
      *(long *)((long)param_4 + 0x628) = lVar9;
      break;
    case 0x14:
      uVar8 = read_uleb128(pbVar5,&local_18);
      pbVar5 = (byte *)read_uleb128(uVar8,&local_10);
      lVar11 = *(long *)((long)param_4 + 0x658);
      lVar9 = local_10;
      goto LAB_00123d98;
    case 0x15:
      uVar8 = read_uleb128(pbVar5,&local_18);
      pbVar5 = (byte *)read_sleb128(uVar8,&local_8);
      lVar11 = *(long *)((long)param_4 + 0x658);
      lVar9 = local_8;
LAB_00123d98:
      if (local_18 < 0x62) {
        lVar7 = local_18 * 0x10;
        *(undefined4 *)((long)param_4 + lVar7 + 8) = 4;
        lVar9 = lVar9 * lVar11;
LAB_00123e84:
        *(long *)((long)param_4 + lVar7) = lVar9;
      }
      break;
    case 0x16:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_18);
      if (local_18 < 0x62) {
        uVar14 = 5;
        goto LAB_00123de0;
      }
LAB_00123de8:
      lVar9 = read_uleb128(pbVar5,&local_10);
      pbVar5 = (byte *)(lVar9 + local_10);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    case 0x2d:
      lVar9 = 0x10;
      local_18 = 0x10;
      lVar7 = 0;
      plVar13 = (long *)((long)param_4 + 0x100);
      do {
        *(undefined4 *)(plVar13 + 1) = 1;
        lVar9 = lVar9 + 1;
        *plVar13 = lVar7;
        lVar7 = lVar7 + 8;
        plVar13 = plVar13 + 2;
      } while (lVar9 != 0x20);
      break;
    case 0x2e:
      pbVar5 = (byte *)read_uleb128(pbVar5,&local_10);
      *(long *)(param_3 + 0x350) = local_10;
      break;
    case 0x2f:
      uVar8 = read_uleb128(pbVar5,&local_18);
      pbVar5 = (byte *)read_uleb128(uVar8,&local_10);
      lVar9 = *(long *)((long)param_4 + 0x658);
      if (local_18 < 0x62) {
        lVar7 = local_18 * 0x10;
        *(undefined4 *)((long)param_4 + lVar7 + 8) = 1;
        lVar9 = -(lVar9 * local_10);
        goto LAB_00123e84;
      }
    }
switchD_00123a94_caseD_0:
    param_1 = pbVar5;
  } while( true );
}


// ==== 00123eb8  uw_frame_state_for  size=1060

undefined8 uw_frame_state_for(long param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  long lVar4;
  int *piVar5;
  size_t sVar6;
  long *plVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  uint *puVar16;
  char *pcVar17;
  ulong local_18;
  long local_10;
  long local_8;
  char *pcVar18;
  
  memset(param_2,0,0x680);
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  if (*(long *)(param_1 + 0x318) == 0) {
    return 5;
  }
  puVar3 = (uint *)_Unwind_Find_FDE(*(long *)(param_1 + 0x318) +
                                    (-1 - (*(long *)(param_1 + 0x340) >> 0x3f)),param_1 + 0x328);
  if (puVar3 == (uint *)0x0) {
    if (**(int **)(param_1 + 0x318) != -0x2d7fee98) {
      return 5;
    }
    if ((*(int **)(param_1 + 0x318))[1] != -0x2bffffff) {
      return 5;
    }
    lVar15 = *(long *)(param_1 + 0x310);
    param_2[0xc6] = 0x1f;
    *(undefined4 *)(param_2 + 200) = 1;
    lVar10 = lVar15 + 0x130;
    param_2[0xc5] = 0x130;
    lVar4 = 8;
    plVar7 = param_2;
    do {
      *(undefined4 *)(plVar7 + 1) = 1;
      *plVar7 = lVar4;
      lVar4 = lVar4 + 8;
      plVar7 = plVar7 + 2;
    } while (lVar4 != 0x100);
    for (piVar5 = (int *)(lVar15 + 0x250); *piVar5 != 0;
        piVar5 = (int *)((long)piVar5 + (ulong)(uint)piVar5[1])) {
      if (*piVar5 == 0x46508001) {
        plVar7 = param_2 + 0x80;
        do {
          *(undefined4 *)(plVar7 + 1) = 1;
          plVar14 = plVar7 + 2;
          *plVar7 = (long)piVar5 + ((-0x3f0 - lVar10) - (long)param_2) + (long)plVar7;
          plVar7 = plVar14;
        } while (plVar14 != param_2 + 0xc0);
      }
    }
    *(undefined1 *)((long)param_2 + 0x673) = 1;
    param_2[0x3e] = (lVar15 + 0x230) - lVar10;
    *(undefined4 *)(param_2 + 0x3f) = 1;
    *(undefined4 *)(param_2 + 0xc1) = 4;
    param_2[0xc0] = *(long *)(lVar15 + 0x238) - lVar10;
    param_2[0xcd] = 0x60;
LAB_001242b4:
    uVar11 = 0;
  }
  else {
    puVar16 = (uint *)((long)puVar3 + (4 - (long)(int)puVar3[1]));
    param_2[0xc9] = *(long *)(param_1 + 0x338);
    pcVar18 = (char *)((long)puVar16 + 9);
    sVar6 = strlen(pcVar18);
    plVar14 = (long *)(pcVar18 + sVar6 + 1);
    plVar7 = plVar14;
    if ((*(char *)((long)puVar16 + 9) == 'e') && (*(char *)((long)puVar16 + 10) == 'h')) {
      plVar7 = plVar14 + 1;
      pcVar18 = (char *)((long)puVar16 + 0xb);
      param_2[0xcf] = *plVar14;
    }
    if ((byte)puVar16[2] < 4) {
LAB_00124090:
      uVar11 = read_uleb128(plVar7,&local_18);
      param_2[0xcc] = local_18;
      pbVar8 = (byte *)read_sleb128(uVar11,&local_10);
      param_2[0xcb] = local_10;
      if ((char)puVar16[2] == '\x01') {
        pbVar9 = pbVar8 + 1;
        uVar12 = (ulong)*pbVar8;
      }
      else {
        pbVar9 = (byte *)read_uleb128(pbVar8,&local_18);
        uVar12 = local_18;
      }
      param_2[0xcd] = uVar12;
      *(undefined1 *)((long)param_2 + 0x671) = 0xff;
      pbVar8 = (byte *)0x0;
      if (*pcVar18 == 'z') {
        pcVar18 = pcVar18 + 1;
        pbVar9 = (byte *)read_uleb128(pbVar9,&local_18);
        *(undefined1 *)((long)param_2 + 0x672) = 1;
        pbVar8 = pbVar9 + local_18;
      }
      while( true ) {
        pcVar17 = pcVar18 + 1;
        cVar2 = *pcVar18;
        if (cVar2 == '\0') break;
        pcVar18 = pcVar17;
        if (cVar2 == 'L') {
          *(byte *)((long)param_2 + 0x671) = *pbVar9;
LAB_0012414c:
          pbVar9 = pbVar9 + 1;
        }
        else {
          if (cVar2 == 'R') {
            *(byte *)(param_2 + 0xce) = *pbVar9;
            goto LAB_0012414c;
          }
          if (cVar2 == 'P') {
            bVar1 = *pbVar9;
            uVar11 = base_of_encoded_value(bVar1,param_1);
            pbVar9 = (byte *)read_encoded_value_with_base(bVar1,uVar11,pbVar9 + 1,&local_8);
            param_2[0xca] = local_8;
          }
          else {
            if (cVar2 != 'S') goto LAB_001241bc;
            *(undefined1 *)((long)param_2 + 0x673) = 1;
          }
        }
      }
      if (pbVar8 == (byte *)0x0) {
        pbVar8 = pbVar9;
      }
LAB_001241bc:
      if (pbVar8 != (byte *)0x0) {
        execute_cfa_program(pbVar8,(long)puVar16 + (ulong)*puVar16 + 4,param_1,param_2);
        if (*(byte *)(param_2 + 0xce) == 0xff) {
          iVar13 = 0;
        }
        else {
          switch(*(byte *)(param_2 + 0xce) & 7) {
          case 0:
          case 4:
            iVar13 = 8;
            break;
          default:
                    /* WARNING: Subroutine does not return */
            abort();
          case 2:
            iVar13 = 2;
            break;
          case 3:
            iVar13 = 4;
          }
        }
        lVar4 = 0;
        lVar10 = (long)puVar3 + (ulong)(uint)(iVar13 << 1) + 8;
        if (*(char *)((long)param_2 + 0x672) != '\0') {
          lVar10 = read_uleb128(lVar10,&local_8);
          lVar4 = lVar10 + local_8;
        }
        cVar2 = *(char *)((long)param_2 + 0x671);
        if (cVar2 != -1) {
          uVar11 = base_of_encoded_value(cVar2,param_1);
          lVar10 = read_encoded_value_with_base(cVar2,uVar11,lVar10,&local_8);
          *(long *)(param_1 + 800) = local_8;
        }
        if (lVar4 == 0) {
          lVar4 = lVar10;
        }
        execute_cfa_program(lVar4,(long)puVar3 + (ulong)*puVar3 + 4,param_1,param_2);
        goto LAB_001242b4;
      }
    }
    else if (((char)*plVar7 == '\b') && (*(char *)((long)plVar7 + 1) == '\0')) {
      plVar7 = (long *)((long)plVar7 + 2);
      goto LAB_00124090;
    }
    uVar11 = 3;
  }
  return uVar11;
}


// ==== 001242dc  execute_stack_op  size=1460

/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong execute_stack_op(byte *param_1,byte *param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int local_220 [2];
  ulong local_218;
  ulong local_210;
  ulong local_208;
  ulong local_200 [64];
  uint uVar13;
  
  local_200[0] = param_4;
  uVar11 = 1;
LAB_0012432c:
  pbVar9 = param_1;
  if (param_2 <= pbVar9) {
    if (uVar11 != 0) {
      return local_200[(int)(uVar11 - 1)];
    }
switchD_001246e8_caseD_3:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = *pbVar9;
  param_1 = pbVar9 + 1;
  uVar12 = (uint)bVar1;
  uVar13 = (uint)bVar1;
  if (bVar1 < 0x21) {
    if (bVar1 < 0x1f) {
      if (uVar13 == 0x10) {
        param_1 = (byte *)read_uleb128(param_1,&local_218);
        uVar4 = local_218;
      }
      else if (uVar13 < 0x11) {
        if (uVar13 == 10) {
          uVar4 = (ulong)*(ushort *)(pbVar9 + 1);
LAB_00124538:
          param_1 = pbVar9 + 3;
        }
        else if (uVar13 < 0xb) {
          if (uVar12 == 6) goto LAB_00124674;
          if (uVar12 < 7) {
            if (bVar1 != 3) goto switchD_001246e8_caseD_3;
            param_1 = pbVar9 + 9;
            uVar4 = *(ulong *)(pbVar9 + 1);
          }
          else {
            param_1 = pbVar9 + 2;
            if (uVar12 == 8) {
              uVar4 = (ulong)pbVar9[1];
            }
            else {
              if (uVar12 != 9) goto switchD_001246e8_caseD_3;
              uVar4 = (long)(char)pbVar9[1];
            }
          }
        }
        else {
          if (uVar13 == 0xd) {
            uVar4 = (ulong)*(int *)(pbVar9 + 1);
          }
          else {
            if (0xd < uVar13) {
              param_1 = pbVar9 + 9;
              if ((bVar1 == 0xe) || (bVar1 == 0xf)) {
                uVar4 = *(ulong *)(pbVar9 + 1);
                goto LAB_0012484c;
              }
              goto switchD_001246e8_caseD_3;
            }
            if (bVar1 == 0xb) {
              uVar4 = (ulong)*(short *)(pbVar9 + 1);
              goto LAB_00124538;
            }
            if (bVar1 != 0xc) goto switchD_001246e8_caseD_3;
            uVar4 = (ulong)*(uint *)(pbVar9 + 1);
          }
          param_1 = pbVar9 + 5;
        }
      }
      else if (uVar13 == 0x15) {
        local_210 = (ulong)pbVar9[1];
        param_1 = pbVar9 + 2;
        if ((long)(int)(uVar11 - 1) <= (long)local_210) goto switchD_001246e8_caseD_3;
        uVar4 = local_200[(long)(int)(uVar11 - 1) - local_210];
      }
      else {
        if (0x15 < uVar13) {
          if (uVar13 == 0x19) goto LAB_00124674;
          if (0x19 < uVar13) goto LAB_00124738;
          iVar3 = uVar11 - 1;
          iVar2 = uVar11 - 2;
          if (uVar13 == 0x16) {
            if ((int)uVar11 < 2) goto switchD_001246e8_caseD_3;
            uVar4 = local_200[iVar3];
            local_200[iVar3] = local_200[iVar2];
            local_200[iVar2] = uVar4;
          }
          else {
            if ((uVar13 != 0x17) || ((int)uVar11 < 3)) goto switchD_001246e8_caseD_3;
            uVar4 = local_200[iVar3];
            uVar10 = local_200[(int)(uVar11 - 3)];
            local_200[iVar3] = local_200[iVar2];
            local_200[iVar2] = uVar10;
            local_200[(int)(uVar11 - 3)] = uVar4;
          }
          goto LAB_0012432c;
        }
        if (uVar13 == 0x12) {
          if (uVar11 == 0) goto switchD_001246e8_caseD_3;
          iVar3 = uVar11 - 1;
        }
        else {
          if (uVar13 < 0x12) {
            param_1 = (byte *)read_sleb128(param_1,&local_208);
            uVar4 = local_208;
            goto LAB_0012484c;
          }
          if (uVar13 == 0x13) {
            if (uVar11 == 0) goto switchD_001246e8_caseD_3;
            uVar11 = uVar11 - 1;
            goto LAB_0012432c;
          }
          if ((uVar13 != 0x14) || ((int)uVar11 < 2)) goto switchD_001246e8_caseD_3;
          iVar3 = uVar11 - 2;
        }
        uVar4 = local_200[iVar3];
      }
    }
    else {
LAB_00124674:
      if (uVar11 == 0) goto switchD_001246e8_caseD_3;
      uVar11 = uVar11 - 1;
      puVar8 = (ulong *)local_200[(int)uVar11];
      if (uVar12 == 0x1f) {
        uVar4 = -(long)puVar8;
      }
      else if (uVar12 < 0x20) {
        if (uVar12 == 6) {
switchD_001246e8_caseD_8:
          uVar4 = *puVar8;
        }
        else {
          if (bVar1 != 0x19) goto switchD_001246e8_caseD_3;
          uVar4 = ((ulong)puVar8 ^ (long)puVar8 >> 0x3f) - ((long)puVar8 >> 0x3f);
        }
      }
      else if (uVar12 == 0x23) {
        param_1 = (byte *)read_uleb128(param_1,&local_218);
        uVar4 = (long)puVar8 + local_218;
      }
      else if (uVar12 == 0x94) {
        param_1 = pbVar9 + 2;
        switch(pbVar9[1]) {
        case 1:
          uVar4 = (ulong)(byte)*puVar8;
          break;
        case 2:
          uVar4 = (ulong)(ushort)*puVar8;
          break;
        default:
          goto switchD_001246e8_caseD_3;
        case 4:
          uVar4 = (ulong)(uint)*puVar8;
          break;
        case 8:
          goto switchD_001246e8_caseD_8;
        }
      }
      else {
        if (uVar12 != 0x20) goto switchD_001246e8_caseD_3;
        uVar4 = ~(ulong)puVar8;
      }
    }
  }
  else if (uVar13 < 0x50) {
    if (0x2f < uVar12) {
      uVar4 = (ulong)(uVar12 - 0x30);
      goto LAB_0012484c;
    }
    if (0x27 < uVar12) {
      if (uVar13 < 0x2f) {
        if (0x28 < uVar13) goto LAB_00124738;
        if (uVar11 == 0) goto switchD_001246e8_caseD_3;
        uVar11 = uVar11 - 1;
        param_1 = pbVar9 + 3;
        if (local_200[(int)uVar11] != 0) {
          param_1 = pbVar9 + 3 + *(short *)(pbVar9 + 1);
        }
      }
      else {
        param_1 = pbVar9 + (long)*(short *)(pbVar9 + 1) + 3;
      }
      goto LAB_0012432c;
    }
    if ((uVar13 < 0x24) && (0x22 < uVar13)) goto LAB_00124674;
LAB_00124738:
    if ((int)uVar11 < 2) goto switchD_001246e8_caseD_3;
    uVar12 = uVar11 - 2;
    uVar7 = local_200[(int)uVar12];
    uVar10 = local_200[(int)(uVar11 - 1)];
    uVar11 = uVar12;
    switch(bVar1) {
    case 0x1a:
      uVar4 = uVar10 & uVar7;
      break;
    case 0x1b:
      uVar4 = 0;
      if (uVar10 != 0) {
        uVar4 = (long)uVar7 / (long)uVar10;
      }
      break;
    case 0x1c:
      uVar4 = uVar7 - uVar10;
      break;
    case 0x1d:
      uVar4 = 0;
      if (uVar10 != 0) {
        uVar4 = uVar7 / uVar10;
      }
      uVar4 = uVar7 - uVar4 * uVar10;
      break;
    case 0x1e:
      uVar4 = uVar10 * uVar7;
      break;
    default:
      goto switchD_001246e8_caseD_3;
    case 0x21:
      uVar4 = uVar10 | uVar7;
      break;
    case 0x22:
      uVar4 = uVar10 + uVar7;
      break;
    case 0x24:
      uVar4 = uVar7 << (uVar10 & 0x3f);
      break;
    case 0x25:
      uVar4 = uVar7 >> (uVar10 & 0x3f);
      break;
    case 0x26:
      uVar4 = (long)uVar7 >> (uVar10 & 0x3f);
      break;
    case 0x27:
      uVar4 = uVar10 ^ uVar7;
      break;
    case 0x29:
      uVar4 = (ulong)(uVar7 == uVar10);
      break;
    case 0x2a:
      uVar4 = (ulong)((long)uVar10 <= (long)uVar7);
      break;
    case 0x2b:
      uVar4 = (ulong)((long)uVar10 < (long)uVar7);
      break;
    case 0x2c:
      uVar4 = (ulong)((long)uVar7 <= (long)uVar10);
      break;
    case 0x2d:
      uVar4 = (ulong)((long)uVar7 < (long)uVar10);
      break;
    case 0x2e:
      uVar4 = (ulong)(uVar7 != uVar10);
    }
  }
  else {
    if (uVar13 != 0x90) {
      if (uVar13 < 0x91) {
        if (bVar1 < 0x70) {
          iVar3 = uVar12 - 0x50;
          goto LAB_001245a0;
        }
        param_1 = (byte *)read_sleb128(param_1,&local_210);
        lVar6 = _Unwind_GetGR(param_3,uVar13 - 0x70);
      }
      else {
        if (uVar13 == 0x94) goto LAB_00124674;
        if (0x94 < uVar13) {
          if (uVar13 != 0x96) {
            if (uVar13 == 0xf1) {
              bVar1 = pbVar9[1];
              uVar5 = base_of_encoded_value(bVar1,param_3);
              param_1 = (byte *)read_encoded_value_with_base(bVar1,uVar5,pbVar9 + 2,&local_208);
              uVar4 = local_208;
              goto LAB_0012484c;
            }
            goto switchD_001246e8_caseD_3;
          }
          goto LAB_0012432c;
        }
        if (bVar1 != 0x92) goto switchD_001246e8_caseD_3;
        uVar5 = read_uleb128(param_1,local_220);
        param_1 = (byte *)read_sleb128(uVar5,&local_210);
        lVar6 = _Unwind_GetGR(param_3,local_220[0]);
      }
      uVar4 = lVar6 + local_210;
      goto LAB_0012484c;
    }
    param_1 = (byte *)read_uleb128(param_1,local_220);
    iVar3 = local_220[0];
LAB_001245a0:
    uVar4 = _Unwind_GetGR(param_3,iVar3);
  }
LAB_0012484c:
  if (0x3f < uVar11) goto switchD_001246e8_caseD_3;
  local_200[(int)uVar11] = uVar4;
  uVar11 = uVar11 + 1;
  goto LAB_0012432c;
}


// ==== 00124890  uw_update_context_1  size=524

void uw_update_context_1(void *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined1 auStack_3d0 [8];
  long local_3c8;
  long alStack_3c0 [31];
  long local_2c8;
  ulong local_80;
  char acStack_68 [31];
  char local_49;
  
  memcpy(alStack_3c0,param_1,0x3c0);
  if ((((local_80 >> 0x3e & 1) == 0) || (local_49 == '\0')) && (local_2c8 == 0)) {
    _Unwind_SetSpColumn(alStack_3c0,*(undefined8 *)((long)param_1 + 0x310),auStack_3d0);
  }
  if ((*(ulong *)((long)param_1 + 0x340) >> 0x3e & 1) != 0) {
    *(undefined1 *)((long)param_1 + 0x377) = 0;
  }
  lVar2 = param_2[200];
  *(undefined8 *)((long)param_1 + 0xf8) = 0;
  if ((int)lVar2 == 1) {
    lVar2 = _Unwind_GetGR(alStack_3c0,(int)param_2[0xc6]);
    lVar2 = lVar2 + param_2[0xc5];
  }
  else {
    if ((int)lVar2 != 2) {
LAB_001249d8:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = read_uleb128(param_2[199],&local_3c8);
    lVar2 = execute_stack_op(lVar2,lVar2 + local_3c8,alStack_3c0,0);
  }
  *(long *)((long)param_1 + 0x310) = lVar2;
  puVar5 = (undefined1 *)((long)param_1 + 0x358);
  lVar4 = 0;
  plVar6 = param_2;
  do {
    switch((int)plVar6[1]) {
    case 1:
      lVar3 = lVar2 + *plVar6;
      break;
    case 2:
      if (acStack_68[(int)*plVar6] != '\0') {
        lVar3 = _Unwind_GetGR(alStack_3c0);
        goto LAB_001249c8;
      }
      lVar3 = alStack_3c0[(int)*plVar6];
      break;
    case 3:
      lVar3 = read_uleb128(*plVar6,&local_3c8);
      lVar3 = execute_stack_op(lVar3,lVar3 + local_3c8,alStack_3c0,lVar2);
      break;
    case 4:
      lVar3 = lVar2 + *plVar6;
      goto LAB_001249c8;
    case 5:
      lVar3 = read_uleb128(*plVar6,&local_3c8);
      lVar3 = execute_stack_op(lVar3,lVar3 + local_3c8,alStack_3c0,lVar2);
LAB_001249c8:
      if ((byte)(&DAT_00150790)[lVar4] < 9) {
        *puVar5 = 1;
        goto LAB_00124a48;
      }
      goto LAB_001249d8;
    default:
      goto switchD_001249a0_default;
    }
    if ((*(ulong *)((long)param_1 + 0x340) >> 0x3e & 1) != 0) {
      *puVar5 = 0;
    }
LAB_00124a48:
    *(long *)((long)param_1 + lVar4 * 8) = lVar3;
switchD_001249a0_default:
    lVar4 = lVar4 + 1;
    plVar6 = plVar6 + 2;
    puVar5 = puVar5 + 1;
    if (lVar4 == 0x62) {
      uVar1 = *(ulong *)((long)param_1 + 0x340) & 0x7fffffffffffffff;
      if (*(char *)((long)param_2 + 0x673) != '\0') {
        uVar1 = *(ulong *)((long)param_1 + 0x340) | 0x8000000000000000;
      }
      *(ulong *)((long)param_1 + 0x340) = uVar1;
      return;
    }
  } while( true );
}


// ==== 00124a9c  uw_init_context_1  size=220

void uw_init_context_1(void *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 unaff_x30;
  undefined1 auStack_688 [8];
  undefined1 auStack_680 [1576];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_40;
  
  memset(param_1,0,0x3c0);
  *(undefined8 *)((long)param_1 + 0x318) = unaff_x30;
  *(undefined8 *)((long)param_1 + 0x340) = 0x4000000000000000;
  iVar1 = uw_frame_state_for(param_1,auStack_680);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((PTR_pthread_create_0014feb8 == (undefined *)0x0) ||
      (iVar1 = pthread_once((pthread_once_t *)&DAT_001507f4,init_dwarf_reg_size_table), iVar1 != 0))
     && (DAT_00150790 == '\0')) {
    init_dwarf_reg_size_table();
  }
  _Unwind_SetSpColumn(param_1,param_2,auStack_688);
  local_58 = 0;
  local_40 = 1;
  local_50 = 0x1f;
  uw_update_context_1(param_1,auStack_680);
  *(undefined8 *)((long)param_1 + 0x318) = param_3;
  return;
}


// ==== 00124b78  uw_update_context  size=76

void uw_update_context(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uw_update_context_1();
  if (*(int *)(param_2 + *(long *)(param_2 + 0x668) * 0x10 + 8) == 6) {
    *(undefined8 *)(param_1 + 0x318) = 0;
  }
  else {
    uVar1 = _Unwind_GetGR(param_1);
    *(undefined8 *)(param_1 + 0x318) = uVar1;
  }
  return;
}


// ==== 00124bc4  _Unwind_RaiseException_Phase2  size=192

undefined8 _Unwind_RaiseException_Phase2(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auStack_680 [1616];
  code *local_30;
  
  do {
    iVar1 = uw_frame_state_for(param_2,auStack_680);
    lVar2 = _Unwind_GetCFA(param_2);
    uVar4 = 4;
    if (lVar2 + (*(long *)(param_2 + 0x340) >> 0x3f) != param_1[3]) {
      uVar4 = 0;
    }
    if (iVar1 != 0) {
      return 2;
    }
    if (local_30 != (code *)0x0) {
      uVar3 = (*local_30)(1,uVar4 | 2,*param_1,param_1,param_2);
      if ((int)uVar3 == 7) {
        return uVar3;
      }
      if ((int)uVar3 != 8) {
        return 2;
      }
    }
    if (uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uw_update_context(param_2,auStack_680);
  } while( true );
}


// ==== 00124c84  _Unwind_ForcedUnwind_Phase2  size=236

undefined4 _Unwind_ForcedUnwind_Phase2(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 auStack_680 [1616];
  code *local_30;
  
  pcVar3 = (code *)param_1[2];
  uVar4 = param_1[3];
  while( true ) {
    iVar1 = uw_frame_state_for(param_2,auStack_680);
    if ((iVar1 != 5) && (iVar1 != 0)) {
      return 2;
    }
    uVar5 = 0x1a;
    if (iVar1 != 5) {
      uVar5 = 10;
    }
    iVar2 = (*pcVar3)(1,uVar5,*param_1,param_1,param_2,uVar4);
    if (iVar2 != 0) break;
    if (iVar1 == 5) {
      return 5;
    }
    if (local_30 != (code *)0x0) {
      iVar1 = (*local_30)(1,10,*param_1,param_1,param_2);
      if (iVar1 == 7) {
        return 7;
      }
      if (iVar1 != 8) {
        return 2;
      }
    }
    uw_update_context(param_2,auStack_680);
  }
  return 2;
}


// ==== 00124d70  __frame_state_for  size=244

long __frame_state_for(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  undefined1 auStack_a40 [792];
  long local_728;
  undefined8 local_700;
  undefined8 local_6f0;
  undefined8 local_680;
  char local_678 [1568];
  undefined8 local_58;
  undefined2 local_50;
  int local_40;
  undefined2 local_18;
  undefined8 local_8;
  
  memset(auStack_a40,0,0x3c0);
  local_700 = 0x4000000000000000;
  local_728 = param_1 + 1;
  iVar2 = uw_frame_state_for(auStack_a40,&local_680);
  lVar5 = 0;
  if ((iVar2 == 0) && (local_40 != 2)) {
    pcVar3 = local_678;
    pcVar6 = (char *)(param_2 + 0x334);
    puVar4 = (undefined8 *)(param_2 + 0x20);
    do {
      cVar1 = *pcVar3;
      *pcVar6 = cVar1;
      if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
        *puVar4 = *(undefined8 *)(pcVar3 + -8);
      }
      else {
        *puVar4 = 0;
      }
      pcVar3 = pcVar3 + 0x10;
      pcVar6 = pcVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (pcVar3 != (char *)&local_58);
    *(undefined8 *)(param_2 + 0x10) = local_58;
    *(undefined2 *)(param_2 + 0x330) = local_50;
    *(undefined2 *)(param_2 + 0x332) = local_18;
    *(undefined8 *)(param_2 + 0x18) = local_6f0;
    *(undefined8 *)(param_2 + 8) = local_8;
    lVar5 = param_2;
  }
  return lVar5;
}


// ==== 00124e64  _Unwind_DebugHook  size=4

void _Unwind_DebugHook(void)

{
  return;
}


// ==== 00124e68  _Unwind_RaiseException  size=376

undefined1  [16] _Unwind_RaiseException(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  undefined1 auStack_e00 [960];
  undefined1 auStack_a40 [784];
  undefined8 local_730;
  undefined8 local_728;
  long local_700;
  undefined1 auStack_680 [1616];
  code *local_30;
  
  uw_init_context_1(auStack_e00,&stack0x00000000);
  memcpy(auStack_a40,auStack_e00,0x3c0);
  do {
    iVar2 = uw_frame_state_for(auStack_a40,auStack_680);
    if ((iVar2 == 5) || (iVar2 != 0)) goto LAB_00124fa0;
    if (local_30 != (code *)0x0) {
      iVar2 = (*local_30)(1,1,*param_1,param_1,auStack_a40);
      if (iVar2 == 6) {
        param_1[2] = 0;
        lVar3 = _Unwind_GetCFA(auStack_a40);
        param_1[3] = lVar3 + (local_700 >> 0x3f);
        memcpy(auStack_a40,auStack_e00,0x3c0);
        iVar2 = _Unwind_RaiseException_Phase2(param_1,auStack_a40);
        if (iVar2 == 7) {
          uw_install_context_1(auStack_e00,auStack_a40);
          _Unwind_DebugHook(local_730,local_728);
        }
LAB_00124fa0:
        auVar1._8_8_ = param_2;
        auVar1._0_8_ = param_1;
        return auVar1;
      }
      if (iVar2 != 8) goto LAB_00124fa0;
    }
    uw_update_context(auStack_a40,auStack_680);
  } while( true );
}


// ==== 00124fe0  _Unwind_ForcedUnwind  size=244

undefined1  [16] _Unwind_ForcedUnwind(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auStack_780 [960];
  undefined1 auStack_3c0 [784];
  undefined8 local_b0;
  undefined8 local_a8;
  
  uw_init_context_1(auStack_780,&stack0x00000000);
  memcpy(auStack_3c0,auStack_780,0x3c0);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x18) = param_3;
  iVar2 = _Unwind_ForcedUnwind_Phase2(param_1,auStack_3c0);
  if (iVar2 == 7) {
    uw_install_context_1(auStack_780,auStack_3c0);
    _Unwind_DebugHook(local_b0,local_a8);
  }
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ==== 001250d4  _Unwind_Resume  size=252

undefined1  [16] _Unwind_Resume(long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auStack_780 [960];
  undefined1 auStack_3c0 [784];
  undefined8 local_b0;
  undefined8 local_a8;
  
  uw_init_context_1(auStack_780,&stack0x00000000);
  memcpy(auStack_3c0,auStack_780,0x3c0);
  if (*(long *)(param_1 + 0x10) == 0) {
    iVar2 = _Unwind_RaiseException_Phase2(param_1,auStack_3c0);
  }
  else {
    iVar2 = _Unwind_ForcedUnwind_Phase2(param_1,auStack_3c0);
  }
  if (iVar2 != 7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uw_install_context_1(auStack_780,auStack_3c0);
  _Unwind_DebugHook(local_b0,local_a8);
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ==== 001251d0  _Unwind_Resume_or_Rethrow  size=248

undefined1  [16] _Unwind_Resume_or_Rethrow(long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auStack_780 [960];
  undefined1 auStack_3c0 [784];
  undefined8 local_b0;
  undefined8 local_a8;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    _Unwind_RaiseException();
  }
  else {
    uw_init_context_1(auStack_780,&stack0x00000000);
    memcpy(auStack_3c0,auStack_780,0x3c0);
    iVar2 = _Unwind_ForcedUnwind_Phase2(param_1,auStack_3c0);
    if (iVar2 != 7) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uw_install_context_1(auStack_780,auStack_3c0);
    _Unwind_DebugHook(local_b0,local_a8);
  }
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ==== 001252c8  _Unwind_DeleteException  size=36

void _Unwind_DeleteException(long param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(1,param_1);
  }
  return;
}


// ==== 001252ec  _Unwind_Backtrace  size=208

undefined8 _Unwind_Backtrace(code *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a40 [960];
  undefined1 auStack_680 [1664];
  
  uw_init_context_1(auStack_a40,&stack0x00000000);
  while (((iVar1 = uw_frame_state_for(auStack_a40,auStack_680), iVar1 == 5 || (iVar1 == 0)) &&
         (iVar2 = (*param_1)(auStack_a40,param_2), iVar2 == 0))) {
    if (iVar1 == 5) {
      return 5;
    }
    uw_update_context(auStack_a40,auStack_680);
  }
  return 3;
}


// ==== 001253bc  read_uleb128  size=40

void read_uleb128(byte *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    bVar1 = *param_1;
    uVar2 = uVar4 & 0x3f;
    uVar4 = (ulong)((int)uVar4 + 7);
    uVar3 = uVar3 | ((ulong)bVar1 & 0x7f) << uVar2;
    param_1 = param_1 + 1;
  } while ((char)bVar1 < '\0');
  *param_2 = uVar3;
  return;
}


// ==== 001253e4  read_sleb128  size=64

void read_sleb128(byte *param_1,ulong *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  do {
    bVar2 = *param_1;
    uVar3 = uVar5 & 0x3f;
    uVar1 = (int)uVar5 + 7;
    uVar5 = (ulong)uVar1;
    uVar4 = uVar4 | ((ulong)bVar2 & 0x7f) << uVar3;
    param_1 = param_1 + 1;
  } while ((char)bVar2 < '\0');
  if ((uVar1 < 0x40) && ((bVar2 >> 6 & 1) != 0)) {
    uVar4 = -1L << (uVar5 & 0x3f) | uVar4;
  }
  *param_2 = uVar4;
  return;
}


// ==== 00125424  fde_unencoded_compare  size=28

int fde_unencoded_compare(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  
  iVar1 = -(uint)(*(ulong *)(param_2 + 8) < *(ulong *)(param_3 + 8));
  if (*(ulong *)(param_3 + 8) < *(ulong *)(param_2 + 8)) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00125440  frame_downheap  size=192

void frame_downheap(undefined8 param_1,code *param_2,long param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  iVar3 = (int)param_4;
  while( true ) {
    uVar1 = iVar3 * 2 + 1;
    uVar5 = (ulong)uVar1;
    if (param_5 <= (int)uVar1) {
      return;
    }
    uVar2 = iVar3 * 2 + 2;
    if ((int)uVar2 < param_5) {
      uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
      iVar3 = (*param_2)(param_1,*(undefined8 *)(param_3 + uVar5),
                         *(undefined8 *)(param_3 + uVar5 + 8));
      if (iVar3 < 0) {
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
    }
    uVar6 = -(param_4 >> 0x1f & 1) & 0xfffffff800000000 | (param_4 & 0xffffffff) << 3;
    uVar7 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
    iVar3 = (*param_2)(param_1,*(undefined8 *)(param_3 + uVar6),*(undefined8 *)(param_3 + uVar7));
    if (-1 < iVar3) break;
    uVar4 = *(undefined8 *)(param_3 + uVar6);
    *(undefined8 *)(param_3 + uVar6) = *(undefined8 *)(param_3 + uVar7);
    *(undefined8 *)(param_3 + uVar7) = uVar4;
    iVar3 = (int)uVar5;
    param_4 = uVar5;
  }
  return;
}


// ==== 00125500  frame_heapsort  size=180

void frame_heapsort(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar6 = *(ulong *)(param_3 + 8);
  lVar2 = param_3 + 0x10;
  uVar7 = uVar6 >> 1;
  while( true ) {
    uVar3 = (int)uVar7 - 1;
    uVar7 = (ulong)uVar3;
    if ((int)uVar3 < 0) break;
    frame_downheap(param_1,param_2,lVar2,uVar3,uVar6 & 0xffffffff);
  }
  lVar8 = 0;
  iVar5 = (int)uVar6 + -1;
  lVar1 = lVar2 + (long)iVar5 * 8;
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    uVar4 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(lVar1 + lVar8);
    *(undefined8 *)(lVar1 + lVar8) = uVar4;
    lVar8 = lVar8 + -8;
    frame_downheap(param_1,param_2,lVar2,0,iVar5);
  }
  return;
}


// ==== 001255b4  size_of_encoded_value  size=96

undefined8 size_of_encoded_value(byte param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0xff) {
    uVar1 = 0;
  }
  else {
    switch(param_1 & 7) {
    case 0:
    case 4:
      uVar1 = 8;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    case 2:
      uVar1 = 2;
      break;
    case 3:
      uVar1 = 4;
    }
  }
  return uVar1;
}


// ==== 00125614  base_from_object  size=96

undefined8 base_from_object(byte param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  
  if (param_1 != 0xff) {
    bVar1 = param_1 & 0x70;
    if (bVar1 == 0x20) {
      return *(undefined8 *)(param_2 + 8);
    }
    if (bVar1 < 0x21) {
      bVar2 = bVar1 == 0x10;
      if ((param_1 & 0x70) == 0) {
        return 0;
      }
    }
    else {
      if (bVar1 == 0x30) {
        return *(undefined8 *)(param_2 + 0x10);
      }
      bVar2 = bVar1 == 0x50;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return 0;
}


// ==== 00125674  base_from_cb_data  size=96

undefined8 base_from_cb_data(byte param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  
  if (param_1 != 0xff) {
    bVar1 = param_1 & 0x70;
    if (bVar1 == 0x20) {
      return *(undefined8 *)(param_2 + 8);
    }
    if (bVar1 < 0x21) {
      bVar2 = bVar1 == 0x10;
      if ((param_1 & 0x70) == 0) {
        return 0;
      }
    }
    else {
      if (bVar1 == 0x30) {
        return *(undefined8 *)(param_2 + 0x10);
      }
      bVar2 = bVar1 == 0x50;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return 0;
}


// ==== 001256d4  read_encoded_value_with_base  size=240

ulong * read_encoded_value_with_base(byte param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *local_8;
  
  if (param_1 == 0x50) {
    local_8 = (ulong *)((long)param_3 + 7U & 0xfffffffffffffff8);
    puVar1 = local_8 + 1;
    local_8 = (ulong *)*local_8;
  }
  else {
    switch(param_1 & 0xf) {
    case 0:
    case 4:
    case 0xc:
      puVar1 = param_3 + 1;
      local_8 = (ulong *)*param_3;
      break;
    case 1:
      puVar1 = (ulong *)read_uleb128(param_3,&local_8);
      break;
    case 2:
      puVar1 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong *)(ulong)(ushort)*param_3;
      break;
    case 3:
      puVar1 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong *)(ulong)(uint)*param_3;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    case 9:
      puVar1 = (ulong *)read_sleb128(param_3,&local_8);
      break;
    case 10:
      puVar1 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong *)(long)(short)*param_3;
      break;
    case 0xb:
      puVar1 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong *)(long)(int)(uint)*param_3;
    }
    if (local_8 != (ulong *)0x0) {
      if ((param_1 & 0x70) != 0x10) {
        param_3 = param_2;
      }
      local_8 = (ulong *)((long)local_8 + (long)param_3);
      if ((char)param_1 < '\0') {
        local_8 = (ulong *)*local_8;
      }
    }
  }
  *param_4 = (ulong)local_8;
  return puVar1;
}


// ==== 001257c4  fde_single_encoding_compare  size=144

int fde_single_encoding_compare(long param_1,long param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  undefined8 uVar3;
  ulong local_10;
  ulong local_8;
  
  uVar2 = *(ushort *)(param_1 + 0x20) >> 3 & 0xff;
  uVar3 = base_from_object(uVar2,param_1);
  read_encoded_value_with_base(uVar2,uVar3,param_2 + 8,&local_10);
  read_encoded_value_with_base(*(ushort *)(param_1 + 0x20) >> 3,uVar3,param_3 + 8,&local_8);
  iVar1 = -(uint)(local_10 < local_8);
  if (local_8 < local_10) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00125854  get_cie_encoding  size=252

byte get_cie_encoding(long param_1)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  pcVar8 = (char *)(param_1 + 9);
  sVar3 = strlen(pcVar8);
  pcVar7 = pcVar8 + sVar3 + 1;
  if (3 < *(byte *)(param_1 + 8)) {
    if (pcVar8[sVar3 + 1] != '\b') {
      return 0xff;
    }
    if (pcVar7[1] != '\0') {
      return 0xff;
    }
    pcVar7 = pcVar7 + 2;
  }
  if (*(char *)(param_1 + 9) == 'z') {
    uVar4 = read_uleb128(pcVar7,auStack_10);
    lVar5 = read_sleb128(uVar4,auStack_8);
    if (*(char *)(param_1 + 8) == '\x01') {
      lVar5 = lVar5 + 1;
    }
    else {
      lVar5 = read_uleb128(lVar5,auStack_10);
    }
    pbVar6 = (byte *)read_uleb128(lVar5,auStack_10);
    for (pcVar8 = (char *)(param_1 + 10); cVar1 = *pcVar8, cVar1 != 'R'; pcVar8 = pcVar8 + 1) {
      if (cVar1 == 'P') {
        pbVar6 = (byte *)read_encoded_value_with_base(*pbVar6 & 0x7f,0,pbVar6 + 1,auStack_18);
      }
      else {
        if (cVar1 != 'L') goto LAB_001258ac;
        pbVar6 = pbVar6 + 1;
      }
    }
    bVar2 = *pbVar6;
  }
  else {
LAB_001258ac:
    bVar2 = 0;
  }
  return bVar2;
}


// ==== 00125950  linear_search_fdes  size=352

uint * linear_search_fdes(long param_1,uint *param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong local_10;
  ulong local_8;
  
  uVar3 = (ulong)(*(ushort *)(param_1 + 0x20) >> 3);
  uVar7 = uVar3 & 0xff;
  uVar1 = base_from_object(uVar3 & 0xff,param_1);
  lVar2 = 0;
  do {
    if (*param_2 == 0) {
      return (uint *)0x0;
    }
    if (param_2[1] != 0) {
      lVar6 = lVar2;
      if (((*(byte *)(param_1 + 0x20) >> 2 & 1) != 0) &&
         (lVar6 = (long)param_2 + (4 - (long)(int)param_2[1]), lVar6 != lVar2)) {
        uVar3 = get_cie_encoding(lVar6);
        uVar7 = uVar3 & 0xffffffff;
        uVar1 = base_from_object(uVar3,param_1);
      }
      if ((uint)uVar7 == 0) {
        local_10 = *(ulong *)(param_2 + 2);
        local_8 = *(ulong *)(param_2 + 4);
        uVar3 = local_10;
      }
      else {
        uVar4 = read_encoded_value_with_base(uVar7 & 0xff,uVar1,param_2 + 2,&local_10);
        read_encoded_value_with_base((uint)uVar7 & 0xf,0,uVar4,&local_8);
        uVar3 = size_of_encoded_value(uVar7 & 0xff);
        uVar5 = 0xffffffffffffffff;
        if ((uVar3 & 0xffffffff) < 8) {
          uVar5 = (1L << ((uVar3 & 7) << 3)) - 1;
        }
        uVar3 = uVar5 & local_10;
      }
      lVar2 = lVar6;
      if ((uVar3 != 0) && (param_3 - local_10 < local_8)) {
        return param_2;
      }
    }
    param_2 = (uint *)((long)param_2 + (ulong)*param_2 + 4);
  } while( true );
}


// ==== 00125ab0  get_fde_encoding  size=16

void get_fde_encoding(long param_1)

{
  get_cie_encoding((param_1 + 4) - (long)*(int *)(param_1 + 4));
  return;
}


// ==== 00125ac0  _Unwind_IteratePhdrCallback  size=1052

undefined8 _Unwind_IteratePhdrCallback(ulong *param_1,ulong param_2,ulong *param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  int *piVar16;
  ulong uVar17;
  int *piVar18;
  ulong *puVar19;
  int *piVar20;
  int *piVar21;
  ulong uVar22;
  undefined8 local_40;
  ulong local_38;
  long local_30;
  ulong local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  piVar16 = (int *)param_1[2];
  uVar17 = *param_1;
  if ((param_2 < 0x30) || ((int)param_3[5] == 0)) {
    if (param_2 < 0x1a) {
      return 0xffffffff;
    }
  }
  else {
    if ((param_1[4] == DAT_00150378) && (param_1[5] == DAT_001507f8)) {
      puVar19 = DAT_00150800;
      puVar13 = (ulong *)0x0;
      puVar15 = (ulong *)0x0;
      while (puVar10 = puVar19, puVar10 != (ulong *)0x0) {
        if ((*puVar10 <= *param_3) && (*param_3 < puVar10[1])) {
          uVar17 = puVar10[2];
          piVar18 = (int *)puVar10[3];
          if (puVar10 != DAT_00150800) {
            puVar15[5] = puVar10[5];
            puVar10[5] = (ulong)DAT_00150800;
            DAT_00150800 = puVar10;
          }
          goto LAB_00125cd0;
        }
        puVar13 = puVar10;
        if (*puVar10 == 0 && puVar10[1] == 0) break;
        puVar19 = (ulong *)puVar10[5];
        if (puVar19 != (ulong *)0x0) {
          puVar15 = puVar10;
        }
      }
      goto LAB_00125bf0;
    }
    puVar11 = &DAT_00150838;
    DAT_00150378 = param_1[4];
    DAT_001507f8 = param_1[5];
    do {
      puVar11[-6] = 0;
      puVar11[-5] = 0;
      puVar11[-1] = puVar11;
      puVar11 = puVar11 + 6;
    } while (puVar11 != (undefined8 *)0x1509b8);
    DAT_00150980 = 0;
    DAT_00150800 = &DAT_00150808;
    *(undefined4 *)(param_3 + 5) = 0;
  }
  puVar15 = (ulong *)0x0;
  puVar13 = (ulong *)0x0;
LAB_00125bf0:
  uVar22 = (ulong)(ushort)param_1[3];
  uVar9 = 0;
  uVar14 = 0;
  bVar4 = false;
  piVar21 = (int *)0x0;
  piVar18 = (int *)0x0;
  while (uVar22 = uVar22 - 1, uVar22 != 0xffffffffffffffff) {
    iVar3 = *piVar16;
    piVar20 = piVar18;
    if (iVar3 == 1) {
      uVar12 = uVar17 + *(long *)(piVar16 + 4);
      if ((uVar12 <= *param_3) && (*param_3 < uVar12 + *(long *)(piVar16 + 10))) {
        bVar4 = true;
        uVar9 = uVar12 + *(long *)(piVar16 + 10);
        uVar14 = uVar12;
      }
    }
    else {
      piVar20 = piVar16;
      if ((iVar3 != 0x6474e550) && (piVar20 = piVar18, iVar3 == 2)) {
        piVar21 = piVar16;
      }
    }
    piVar16 = piVar16 + 0xe;
    piVar18 = piVar20;
  }
  if (!bVar4) {
    return 0;
  }
  if (param_2 >= 0x30) {
    if ((puVar15 != (ulong *)0x0) && (puVar13 != (ulong *)0x0)) {
      puVar15[5] = puVar13[5];
      puVar13[5] = (ulong)DAT_00150800;
      DAT_00150800 = puVar13;
    }
    puVar13 = DAT_00150800;
    DAT_00150800[2] = uVar17;
    puVar13[3] = (ulong)piVar18;
    puVar13[4] = (ulong)piVar21;
    *puVar13 = uVar14;
    puVar13[1] = uVar9;
  }
LAB_00125cd0:
  if (piVar18 == (int *)0x0) {
    return 0;
  }
  lVar1 = uVar17 + *(long *)(piVar18 + 4);
  if (*(char *)(uVar17 + *(long *)(piVar18 + 4)) != '\x01') {
    return 1;
  }
  uVar6 = *(undefined1 *)(lVar1 + 1);
  uVar7 = base_from_cb_data(uVar6,param_3);
  uVar7 = read_encoded_value_with_base(uVar6,uVar7,lVar1 + 4,&local_40);
  cVar2 = *(char *)(lVar1 + 2);
  if ((cVar2 != -1) && (*(char *)(lVar1 + 3) == ';')) {
    uVar8 = base_from_cb_data(cVar2,param_3);
    piVar16 = (int *)read_encoded_value_with_base(cVar2,uVar8,uVar7,&local_38);
    if (local_38 == 0) {
      return 1;
    }
    if (((ulong)piVar16 & 3) == 0) {
      uVar17 = *param_3;
      if (uVar17 < (ulong)(lVar1 + *piVar16)) {
        return 1;
      }
      uVar9 = local_38 - 1;
      if (uVar17 < (ulong)(lVar1 + piVar16[uVar9 * 2])) {
        uVar14 = 0;
        uVar22 = uVar9;
        do {
          uVar12 = uVar22;
          if (uVar12 <= uVar14) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar9 = uVar12 + uVar14 >> 1;
          uVar22 = uVar9;
        } while ((uVar17 < (ulong)(lVar1 + piVar16[uVar9 * 2])) ||
                (uVar14 = uVar9 + 1, uVar22 = uVar12,
                (ulong)(lVar1 + piVar16[uVar9 * 2 + 2]) <= uVar17));
      }
      uVar17 = lVar1 + piVar16[uVar9 * 2 + 1];
      bVar5 = get_fde_encoding(uVar17);
      uVar14 = size_of_encoded_value(bVar5);
      read_encoded_value_with_base(bVar5 & 0xf,0,uVar17 + (uVar14 & 0xffffffff) + 8,&local_30);
      iVar3 = piVar16[uVar9 * 2];
      if (*param_3 < (ulong)(lVar1 + iVar3 + local_30)) {
        param_3[4] = uVar17;
      }
      param_3[3] = lVar1 + iVar3;
      return 1;
    }
  }
  local_28 = param_3[1];
  local_20 = param_3[2];
  local_10 = 4;
  local_30 = 0;
  local_18 = local_40;
  uVar17 = linear_search_fdes(&local_30,local_40,*param_3);
  param_3[4] = uVar17;
  if (uVar17 != 0) {
    uVar6 = get_fde_encoding();
    uVar7 = base_from_cb_data(uVar6,param_3);
    read_encoded_value_with_base(uVar6,uVar7,param_3[4] + 8,&local_38);
    param_3[3] = local_38;
  }
  return 1;
}


// ==== 00125edc  fde_mixed_encoding_compare  size=156

int fde_mixed_encoding_compare(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  ulong local_10;
  ulong local_8;
  
  uVar2 = get_fde_encoding(param_2);
  uVar3 = base_from_object(uVar2,param_1);
  read_encoded_value_with_base(uVar2,uVar3,param_2 + 8,&local_10);
  uVar2 = get_fde_encoding(param_3);
  uVar3 = base_from_object(uVar2,param_1);
  read_encoded_value_with_base(uVar2,uVar3,param_3 + 8,&local_8);
  iVar1 = -(uint)(local_10 < local_8);
  if (local_8 < local_10) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00125f78  classify_object_over_fdes  size=352

long classify_object_over_fdes(ulong *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong local_8;
  
  uVar8 = 0;
  uVar2 = 0;
  lVar7 = 0;
  lVar4 = 0;
  do {
    if (*param_2 == 0) {
      return lVar7;
    }
    if (param_2[1] != 0) {
      lVar6 = (long)param_2 + (4 - (long)(int)param_2[1]);
      if (lVar6 != lVar4) {
        uVar2 = get_cie_encoding(lVar6);
        if (uVar2 == 0xff) {
          return -1;
        }
        uVar8 = base_from_object((char)uVar2,param_1);
        uVar1 = (ushort)param_1[4];
        lVar4 = lVar6;
        if ((uVar1 & 0x7f8) == 0x7f8) {
          *(ushort *)(param_1 + 4) = uVar1 & 0xf800 | uVar1 & 7 | (ushort)((uVar2 & 0xff) << 3);
        }
        else if ((uVar1 >> 3 & 0xff) != uVar2) {
          *(byte *)(param_1 + 4) = (byte)param_1[4] | 4;
        }
      }
      read_encoded_value_with_base(uVar2 & 0xff,uVar8,param_2 + 2,&local_8);
      uVar3 = size_of_encoded_value(uVar2 & 0xff);
      uVar5 = 0xffffffffffffffff;
      if ((uVar3 & 0xffffffff) < 8) {
        uVar5 = (1L << ((uVar3 & 7) << 3)) - 1;
      }
      if (((uVar5 & local_8) != 0) && (lVar7 = lVar7 + 1, local_8 < *param_1)) {
        *param_1 = local_8;
      }
    }
    param_2 = (uint *)((long)param_2 + (ulong)*param_2 + 4);
  } while( true );
}


// ==== 001260d8  add_fdes  size=308

void add_fdes(long param_1,long *param_2,uint *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong local_8;
  
  uVar3 = (ulong)(*(ushort *)(param_1 + 0x20) >> 3);
  uVar7 = uVar3 & 0xff;
  uVar1 = base_from_object(uVar3 & 0xff,param_1);
  lVar2 = 0;
  for (; *param_3 != 0; param_3 = (uint *)((long)param_3 + (ulong)*param_3 + 4)) {
    if (param_3[1] != 0) {
      lVar6 = lVar2;
      if (((*(byte *)(param_1 + 0x20) >> 2 & 1) != 0) &&
         (lVar6 = (long)param_3 + (4 - (long)(int)param_3[1]), lVar6 != lVar2)) {
        uVar3 = get_cie_encoding(lVar6);
        uVar7 = uVar3 & 0xffffffff;
        uVar1 = base_from_object(uVar3,param_1);
      }
      if ((int)uVar7 == 0) {
        uVar3 = *(ulong *)(param_3 + 2);
      }
      else {
        read_encoded_value_with_base(uVar7 & 0xff,uVar1,param_3 + 2,&local_8);
        uVar4 = size_of_encoded_value(uVar7 & 0xff);
        uVar3 = 0xffffffffffffffff;
        if ((uVar4 & 0xffffffff) < 8) {
          uVar3 = (1L << ((uVar4 & 7) << 3)) - 1;
        }
        uVar3 = uVar3 & local_8;
      }
      lVar2 = lVar6;
      if ((uVar3 != 0) && (lVar6 = *param_2, lVar6 != 0)) {
        lVar5 = *(long *)(lVar6 + 8);
        *(long *)(lVar6 + 8) = lVar5 + 1;
        *(uint **)(lVar6 + (lVar5 + 2) * 8) = param_3;
      }
    }
  }
  return;
}


// ==== 0012620c  search_object  size=1392

long search_object(ulong *param_1,ulong param_2)

{
  ushort uVar1;
  ulong *puVar2;
  void *pvVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  size_t __size;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  code *pcVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong local_18;
  ulong *local_10;
  void *local_8;
  
  if (((byte)param_1[4] & 1) != 0) goto LAB_00126238;
  uVar16 = (ulong)((uint)param_1[4] >> 0xb);
  if (uVar16 == 0) {
    if (((byte)param_1[4] >> 1 & 1) == 0) {
      uVar16 = classify_object_over_fdes(param_1,param_1[3]);
      if (uVar16 != 0xffffffffffffffff) goto LAB_001262b0;
LAB_00126270:
      param_1[4] = 0;
      *(undefined2 *)(param_1 + 4) = 0x7f8;
      param_1[3] = (ulong)&DAT_00150990;
    }
    else {
      for (plVar11 = (long *)param_1[3]; *plVar11 != 0; plVar11 = plVar11 + 1) {
        lVar9 = classify_object_over_fdes(param_1);
        if (lVar9 == -1) goto LAB_00126270;
        uVar16 = uVar16 + lVar9;
      }
LAB_001262b0:
      uVar5 = (uint)uVar16 & 0x1fffff;
      if (uVar5 == uVar16) {
        uVar5 = (uint)param_1[4] & 0x7ff | uVar5 << 0xb;
      }
      else {
        uVar5 = (uint)param_1[4] & 0x7ff;
      }
      *(uint *)(param_1 + 4) = uVar5;
      if (uVar16 != 0) goto LAB_001262d8;
    }
  }
  else {
LAB_001262d8:
    __size = (uVar16 + 2) * 8;
    local_10 = (ulong *)malloc(__size);
    if (local_10 != (ulong *)0x0) {
      local_10[1] = 0;
      local_8 = malloc(__size);
      if (local_8 != (void *)0x0) {
        *(undefined8 *)((long)local_8 + 8) = 0;
      }
      if (((byte)param_1[4] >> 1 & 1) == 0) {
        add_fdes(param_1,&local_10,param_1[3]);
      }
      else {
        for (plVar11 = (long *)param_1[3]; *plVar11 != 0; plVar11 = plVar11 + 1) {
          add_fdes(param_1,&local_10);
        }
      }
      pvVar3 = local_8;
      puVar2 = local_10;
      if ((local_10 != (ulong *)0x0) && (local_10[1] != uVar16)) {
LAB_00126630:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (((byte)param_1[4] >> 2 & 1) == 0) {
        if ((param_1[4] & 0x7f8) == 0) {
          pcVar15 = fde_unencoded_compare;
        }
        else {
          pcVar15 = fde_single_encoding_compare;
        }
      }
      else {
        pcVar15 = fde_mixed_encoding_compare;
      }
      if (local_8 == (void *)0x0) {
        frame_heapsort(param_1,pcVar15,local_10);
      }
      else {
        puVar17 = local_10 + 2;
        uVar19 = local_10[1];
        puVar13 = &DAT_00150988;
        puVar20 = puVar17;
        for (uVar12 = 0; uVar12 != uVar19; uVar12 = uVar12 + 1) {
          while ((puVar13 != &DAT_00150988 &&
                 (iVar6 = (*pcVar15)(param_1,*puVar20,*puVar13), iVar6 < 0))) {
            puVar14 = *(ulong **)((long)pvVar3 + (long)puVar13 + (0x10 - (long)puVar17));
            *(undefined8 *)((long)pvVar3 + (long)puVar13 + (0x10 - (long)puVar17)) = 0;
            puVar13 = puVar14;
          }
          *(ulong **)((long)pvVar3 + uVar12 * 8 + 0x10) = puVar13;
          puVar13 = puVar20;
          puVar20 = puVar20 + 1;
        }
        lVar9 = 0;
        uVar12 = 0;
        for (uVar10 = 0; uVar10 != uVar19; uVar10 = uVar10 + 1) {
          if (*(long *)((long)pvVar3 + uVar10 * 8 + 0x10) == 0) {
            lVar18 = lVar9 + 2;
            lVar9 = lVar9 + 1;
            *(ulong *)((long)pvVar3 + lVar18 * 8) = *puVar17;
          }
          else {
            lVar18 = uVar12 + 2;
            uVar12 = uVar12 + 1;
            puVar2[lVar18] = *puVar17;
          }
          puVar17 = puVar17 + 1;
        }
        puVar2[1] = uVar12;
        *(long *)((long)pvVar3 + 8) = lVar9;
        if (*(long *)((long)local_8 + 8) + local_10[1] != uVar16) goto LAB_00126630;
        frame_heapsort(param_1,pcVar15);
        pvVar3 = local_8;
        puVar2 = local_10;
        lVar9 = *(long *)((long)local_8 + 8);
        if (lVar9 != 0) {
          uVar16 = local_10[1];
          lVar18 = lVar9 << 3;
          do {
            lVar9 = lVar9 + -1;
            uVar12 = *(ulong *)((long)pvVar3 + lVar18 + 8);
            puVar17 = puVar2 + uVar16;
            while (uVar16 != 0) {
              iVar6 = (*pcVar15)(param_1,puVar17[1],uVar12);
              if (iVar6 < 1) break;
              *(ulong *)((long)(puVar17 + -1) + lVar18 + 0x10) = puVar17[1];
              uVar16 = uVar16 - 1;
              puVar17 = puVar17 + -1;
            }
            lVar18 = lVar18 + -8;
            puVar2[lVar9 + uVar16 + 2] = uVar12;
          } while (lVar9 != 0);
          puVar2[1] = puVar2[1] + *(long *)((long)pvVar3 + 8);
        }
        free(local_8);
      }
      *local_10 = param_1[3];
      param_1[3] = (ulong)local_10;
      *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
    }
  }
  if (param_2 < *param_1) {
    return 0;
  }
LAB_00126238:
  bVar4 = (byte)param_1[4];
  if ((bVar4 & 1) == 0) {
    if ((bVar4 >> 1 & 1) == 0) {
      lVar9 = linear_search_fdes(param_1,param_1[3],param_2);
      return lVar9;
    }
    for (plVar11 = (long *)param_1[3]; *plVar11 != 0; plVar11 = plVar11 + 1) {
      lVar9 = linear_search_fdes(param_1,*plVar11,param_2);
      if (lVar9 != 0) {
        return lVar9;
      }
    }
  }
  else if ((bVar4 >> 2 & 1) == 0) {
    if (((ushort)param_1[4] & 0x7f8) == 0) {
      uVar16 = 0;
      uVar12 = *(ulong *)(param_1[3] + 8);
      while (uVar19 = uVar12, uVar16 < uVar19) {
        uVar12 = uVar19 + uVar16 >> 1;
        lVar9 = *(long *)(param_1[3] + (uVar12 + 2) * 8);
        if (*(ulong *)(lVar9 + 8) <= param_2) {
          if (param_2 < *(ulong *)(lVar9 + 8) + *(long *)(lVar9 + 0x10)) {
            return lVar9;
          }
          uVar16 = uVar12 + 1;
          uVar12 = uVar19;
        }
      }
    }
    else {
      uVar1 = (ushort)param_1[4] >> 3;
      uVar19 = param_1[3];
      uVar16 = 0;
      uVar7 = base_from_object(uVar1 & 0xff,param_1);
      uVar12 = *(ulong *)(uVar19 + 8);
      while (uVar10 = uVar12, uVar16 < uVar10) {
        uVar12 = uVar10 + uVar16 >> 1;
        lVar9 = *(long *)(uVar19 + (uVar12 + 2) * 8);
        uVar8 = read_encoded_value_with_base(uVar1 & 0xff,uVar7,lVar9 + 8,&local_18);
        read_encoded_value_with_base(uVar1 & 0xf,0,uVar8,&local_10);
        if (local_18 <= param_2) {
          if (param_2 < local_18 + (long)local_10) {
            return lVar9;
          }
          uVar16 = uVar12 + 1;
          uVar12 = uVar10;
        }
      }
    }
  }
  else {
    uVar19 = param_1[3];
    uVar16 = 0;
    uVar12 = *(ulong *)(uVar19 + 8);
    while (uVar10 = uVar12, uVar16 < uVar10) {
      uVar12 = uVar10 + uVar16 >> 1;
      lVar9 = *(long *)(uVar19 + (uVar12 + 2) * 8);
      bVar4 = get_fde_encoding(lVar9);
      uVar7 = base_from_object(bVar4,param_1);
      uVar7 = read_encoded_value_with_base(bVar4,uVar7,lVar9 + 8,&local_18);
      read_encoded_value_with_base(bVar4 & 0xf,0,uVar7,&local_10);
      if (local_18 <= param_2) {
        if (param_2 < local_18 + (long)local_10) {
          return lVar9;
        }
        uVar16 = uVar12 + 1;
        uVar12 = uVar10;
      }
    }
  }
  return 0;
}


// ==== 0012677c  __register_frame_info_bases  size=156

int * __register_frame_info_bases
                (int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *param_2 = 0xffffffffffffffff;
    param_2[4] = 0;
    param_2[3] = param_1;
    param_2[1] = param_3;
    param_2[2] = param_4;
    *(undefined2 *)(param_2 + 4) = 0x7f8;
    if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00150998);
    }
    param_1 = (int *)&DAT_001507f8;
    param_2[5] = DAT_001509c0;
    DAT_001509c0 = param_2;
    if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
      uVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150998);
      return (int *)(ulong)uVar1;
    }
  }
  return param_1;
}


// ==== 00126818  __register_frame_info  size=12

void __register_frame_info(undefined8 param_1,undefined8 param_2)

{
  __register_frame_info_bases(param_1,param_2,0,0);
  return;
}


// ==== 00126824  __register_frame  size=64

void __register_frame(int *param_1)

{
  void *pvVar1;
  
  if (*param_1 != 0) {
    pvVar1 = malloc(0x30);
    __register_frame_info(param_1,pvVar1);
    return;
  }
  return;
}


// ==== 00126864  __register_frame_info_table_bases  size=148

int __register_frame_info_table_bases
              (undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  param_2[4] = 0;
  param_2[3] = param_1;
  *(undefined1 *)(param_2 + 4) = 2;
  param_2[1] = param_3;
  *param_2 = 0xffffffffffffffff;
  param_2[2] = param_4;
  *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 0x7f8;
  if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00150998);
  }
  param_2[5] = DAT_001509c0;
  DAT_001509c0 = param_2;
  if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150998);
    return iVar1;
  }
  return 0x1507f8;
}


// ==== 001268f8  __register_frame_info_table  size=12

void __register_frame_info_table(undefined8 param_1,undefined8 param_2)

{
  __register_frame_info_table_bases(param_1,param_2,0,0);
  return;
}


// ==== 00126904  __register_frame_table  size=44

void __register_frame_table(undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x30);
  __register_frame_info_table(param_1,pvVar1);
  return;
}


// ==== 00126930  __deregister_frame_info_bases  size=256

long __deregister_frame_info_bases(int *param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00150998);
  }
  plVar1 = &DAT_001509c0;
  for (lVar2 = DAT_001509c0; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x28)) {
    if (*(int **)(lVar2 + 0x18) == param_1) goto LAB_001269c0;
    plVar1 = (long *)(lVar2 + 0x28);
  }
  plVar1 = &DAT_001509c8;
  while (lVar2 = *plVar1, lVar2 != 0) {
    if ((*(byte *)(lVar2 + 0x20) & 1) == 0) {
      if (*(int **)(lVar2 + 0x18) == param_1) goto LAB_001269c0;
    }
    else if ((int *)**(undefined8 **)(lVar2 + 0x18) == param_1) {
      *plVar1 = *(long *)(lVar2 + 0x28);
      free(*(void **)(lVar2 + 0x18));
      goto LAB_00126a14;
    }
    plVar1 = (long *)(lVar2 + 0x28);
  }
  if (PTR_pthread_create_0014feb8 == (undefined *)0x0) goto LAB_00126a10;
LAB_00126a00:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150998);
  if (lVar2 != 0) {
    return lVar2;
  }
LAB_00126a10:
                    /* WARNING: Subroutine does not return */
  abort();
LAB_001269c0:
  *plVar1 = *(long *)(lVar2 + 0x28);
LAB_00126a14:
  if (PTR_pthread_create_0014feb8 == (undefined *)0x0) {
    return lVar2;
  }
  goto LAB_00126a00;
}


// ==== 00126a34  __deregister_frame  size=36

void __deregister_frame(int *param_1)

{
  void *__ptr;
  
  if (*param_1 != 0) {
    __ptr = (void *)__deregister_frame_info();
    free(__ptr);
    return;
  }
  return;
}


// ==== 00126a58  _Unwind_Find_FDE  size=452

long _Unwind_Find_FDE(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  undefined4 local_8;
  
  puVar8 = DAT_001509c8;
  if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00150998);
    puVar8 = DAT_001509c8;
  }
  for (; puVar8 != (ulong *)0x0; puVar8 = (ulong *)puVar8[5]) {
    if (*puVar8 <= param_1) {
      lVar4 = search_object(puVar8,param_1);
      if (lVar4 != 0) goto LAB_00126bf4;
      break;
    }
  }
  do {
    puVar8 = DAT_001509c0;
    if (DAT_001509c0 == (ulong *)0x0) {
      lVar4 = 0;
      if (PTR_pthread_create_0014feb8 != (undefined *)0x0) goto LAB_00126b34;
      goto LAB_00126b98;
    }
    DAT_001509c0 = (ulong *)DAT_001509c0[5];
    lVar4 = search_object(puVar8,param_1);
    puVar7 = (ulong *)&DAT_001509c8;
    for (puVar6 = DAT_001509c8; (puVar6 != (ulong *)0x0 && (*puVar8 <= *puVar6));
        puVar6 = (ulong *)puVar6[5]) {
      puVar7 = puVar6 + 5;
    }
    puVar8[5] = (ulong)puVar6;
    *puVar7 = (ulong)puVar8;
  } while (lVar4 == 0);
LAB_00126bf4:
  if (PTR_pthread_create_0014feb8 != (undefined *)0x0) {
LAB_00126b34:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00150998);
    if (lVar4 == 0) {
LAB_00126b98:
      local_8 = 1;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_30 = param_1;
      iVar3 = dl_iterate_phdr(_Unwind_IteratePhdrCallback,&local_30);
      if (iVar3 < 0) {
        return 0;
      }
      if (local_10 == 0) {
        return 0;
      }
      *param_2 = local_28;
      param_2[1] = local_20;
      local_30 = local_18;
      goto LAB_00126bec;
    }
  }
  *param_2 = puVar8[1];
  uVar1 = puVar8[4];
  param_2[1] = puVar8[2];
  uVar2 = (ushort)puVar8[4] >> 3 & 0xff;
  if (((byte)uVar1 >> 2 & 1) != 0) {
    uVar2 = get_fde_encoding(lVar4);
  }
  uVar5 = base_from_object(uVar2 & 0xff,puVar8);
  read_encoded_value_with_base(uVar2 & 0xff,uVar5,lVar4 + 8,&local_30);
  local_10 = lVar4;
LAB_00126bec:
  param_2[2] = local_30;
  return local_10;
}

