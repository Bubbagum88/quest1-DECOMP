// libguardian.so  003a5784  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "cancelGuardianNotification"
// refs "com/oculus/vrguardianservice/VrGuardianService"
// refs "getGuardianDialogDefinition"
// refs "sendGuardianNotification"
// refs "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"

void FUN_003a5784(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  __shared_weak_count *p_Var8;
  void *pvVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_5 != 0) {
    DAT_005305e8 = param_5;
  }
  if (param_6 != 0) {
    DAT_005305f0 = param_6;
  }
  uVar10 = FUN_003e1e78();
  *(undefined8 *)(DAT_005305e8 + 0xc5d8) = uVar10;
  lVar3 = (**(code **)(*param_2 + 0xa8))(param_2,param_3);
  param_1[0x1f] = lVar3;
  if (lVar3 != 0) {
    local_58 = (__shared_weak_count *)(**(code **)(*param_2 + 0xf8))(param_2,lVar3);
    local_60 = param_2;
    uVar10 = (**(code **)(*param_2 + 0x108))
                       (param_2,local_58,"getClassLoader","()Ljava/lang/ClassLoader;");
    lVar3 = FUN_00318b84(param_2,lVar3,uVar10);
    if (lVar3 == 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "getClassLoaderFailed failed");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_00318d18(&local_60);
    local_58 = (__shared_weak_count *)
               FUN_0031b268(param_2,lVar3,"com/oculus/vrguardianservice/VrGuardianService",1,1);
    local_60 = param_2;
    lVar3 = (**(code **)(*param_2 + 0xa8))(param_2,local_58);
    FUN_00318d18(&local_60);
    param_1[0x21] = lVar3;
  }
  lVar3 = (**(code **)(*param_2 + 0xa8))(param_2,param_4);
  param_1[0x20] = lVar3;
  plVar4 = operator_new(0x80);
  plVar4[5] = 0;
  plVar4[4] = 0;
  *(undefined4 *)(plVar4 + 5) = 0x2d;
  puVar2 = PTR_vtable_00523030;
  plVar4[1] = 0;
  *plVar4 = 0;
  plVar4[3] = 0;
  plVar4[2] = 0;
  plVar4[0xd] = 0;
  plVar4[0xc] = 0;
  plVar4[0xf] = 0;
  plVar4[0xe] = 0;
  plVar4[7] = 0;
  plVar4[6] = 0;
  plVar4[9] = 0;
  plVar4[8] = 0;
  plVar4[0xb] = 0;
  plVar4[10] = 0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[2] = 0;
  plVar4[1] = 0;
  *plVar4 = (long)(puVar2 + 0x10);
  *(undefined8 *)((long)plVar4 + 0x72) = 0;
  *(undefined8 *)((long)plVar4 + 0x6a) = 0;
  plVar5 = (long *)param_1[0xd];
  param_1[0xd] = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x78))();
  }
  *(undefined4 *)((long)param_1 + 0x154) = 0;
  *(undefined4 *)((long)param_1 + 0xc5e4) = 0;
  *(undefined4 *)(DAT_005305e8 + 0xc580) = 0x3f800000;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_60);
  lVar3 = (**(code **)(*local_60 + 0x68))();
  p_Var8 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  (**(code **)(*param_1 + 0x2e8))(param_1,(int)*(float *)(lVar3 + 0x2c));
  (**(code **)(*param_2 + 0x6d8))(param_2,param_1 + 0x1e);
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"sendBroadcastIntent",
                     "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                    );
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendBroadcastIntent",
                 "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x22] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x388))
                    (param_2,uVar10,"getSupportedVrFeatures",
                     "(Landroid/content/Context;Ljava/lang/String;)I");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getSupportedVrFeatures",
                 "(Landroid/content/Context;Ljava/lang/String;)I");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x23] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"sendGuardianNotification",
                     "(Landroid/content/Context;ILjava/lang/String;I)I");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendGuardianNotification",
                 "(Landroid/content/Context;ILjava/lang/String;I)I");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x24] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"cancelGuardianNotification","(Landroid/content/Context;II)V");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","cancelGuardianNotification",
                 "(Landroid/content/Context;II)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x25] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"getGuardianDialogDefinition",
                     "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getGuardianDialogDefinition",
                 "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x26] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"queryParamValue",
                     "(Landroid/content/Context;ILjava/lang/String;)V");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","queryParamValue",
                 "(Landroid/content/Context;ILjava/lang/String;)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x27] = lVar3;
  uVar10 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar3 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar10,"restartHeadset","(Landroid/content/Context;)V");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","restartHeadset","(Landroid/content/Context;)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x28] = lVar3;
  uVar7 = FUN_003a5ef8(0x4024000000000000,param_1 + 0x18c8,param_1[0x1e],param_2,param_1[0x1f]);
  if ((uVar7 & 1) == 0) {
    local_70 = 
    "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
    ;
    uStack_68 = 0x86;
    auVar11 = FUN_002e2f90(&local_70);
    p_Var8 = auVar11._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var8) goto LAB_003a5e60;
    if (p_Var8 < (__shared_weak_count *)0x17) {
      pvVar9 = (void *)((ulong)&local_60 | 1);
      local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar11._8_4_ << 1));
      if (p_Var8 != (__shared_weak_count *)0x0) goto LAB_003a5c90;
    }
    else {
      pvVar9 = operator_new((ulong)(p_Var8 + 0x10) & 0xfffffffffffffff0);
      local_60 = (long *)((ulong)(p_Var8 + 0x10) & 0xfffffffffffffff0 | 1);
      local_58 = p_Var8;
      local_50 = pvVar9;
LAB_003a5c90:
      memcpy(pvVar9,auVar11._0_8_,(size_t)p_Var8);
    }
    *(__shared_weak_count *)((long)pvVar9 + (long)p_Var8) = (__shared_weak_count)0x0;
    pvVar9 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      pvVar9 = local_50;
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] runtimeServiceSDKClient_.InitClient FAILED",pvVar9);
    goto LAB_003a5cd4;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
  ;
  uStack_68 = 0x86;
  auVar11 = FUN_002e2f90(&local_70);
  p_Var8 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var8) {
LAB_003a5e60:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var8 < (__shared_weak_count *)0x17) {
    pvVar9 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var8 != (__shared_weak_count *)0x0) goto LAB_003a5c28;
  }
  else {
    pvVar9 = operator_new((ulong)(p_Var8 + 0x10) & 0xfffffffffffffff0);
    local_60 = (long *)((ulong)(p_Var8 + 0x10) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var8;
    local_50 = pvVar9;
LAB_003a5c28:
    memcpy(pvVar9,auVar11._0_8_,(size_t)p_Var8);
  }
  *(__shared_weak_count *)((long)pvVar9 + (long)p_Var8) = (__shared_weak_count)0x0;
  pvVar9 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar9 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.InitClient SUCCESS",pvVar9);
LAB_003a5cd4:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  (**(code **)(*param_1 + 0x38))(param_1);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

