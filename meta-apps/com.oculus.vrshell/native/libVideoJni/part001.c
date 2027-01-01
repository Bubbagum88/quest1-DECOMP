// libVideoJni decompiled by Ghidra; functions in address order

// ==== 00010f40  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00012500)((int)&DAT_00010f4c + DAT_00010f4c);
  return;
}


// ==== 00010f50  FUN_00010f50  size=4

void FUN_00010f50(void)

{
  return;
}


// ==== 00010f94  JNI_OnLoad  size=110

undefined4 JNI_OnLoad(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_14;
  
  uVar3 = 0x10006;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_14,0x10006);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_14 + 0x18))(local_14,DAT_00011004 + 0x10fc0);
    if ((iVar1 == 0) || (iVar2 = (**(code **)(*local_14 + 0x390))(), iVar2 != 0)) {
      return 0xffffffff;
    }
    if ((local_14 != (int *)0x0) && (0 < **(int **)(DAT_00011008 + 0x10fe6))) {
      (**(code **)(*local_14 + 0x35c))(local_14,iVar1,*(undefined4 *)(DAT_0001100c + 0x10ff4));
      return 0x10006;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== 00011010  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit  size=82

void Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit(void)

{
  WeightedMeanBandwidthEstimator *pWVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int local_30 [4];
  int *local_20;
  int local_14;
  
  piVar4 = *(int **)(DAT_00011084 + 0x1101a);
  local_14 = *piVar4;
  pWVar1 = (WeightedMeanBandwidthEstimator *)operator_new(0xa0);
  local_30[0] = DAT_00011088 + 0x11036;
  local_20 = local_30;
  facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator(pWVar1,local_30);
  if (local_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_0001104e;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_0001104e:
  iVar3 = *piVar4;
  if (iVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14,iVar3);
  }
  return;
}


// ==== 0001108c  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorEnqueueSample  size=74

void Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorEnqueueSample
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               int param_6,uint param_7,int param_8,uint param_9,int param_10)

{
  if (((((int)((param_8 - param_10) - (uint)(param_7 < param_9)) < 0 !=
         (SBORROW4(param_8,param_10) != SBORROW4(param_8 - param_10,(uint)(param_7 < param_9)))) &&
       (param_3 != 0)) && ((int)(uint)(param_5 == 0) <= param_6)) &&
     (((int)(uint)(param_7 == 0) <= param_8 && ((int)(uint)(param_9 == 0) <= param_10)))) {
    facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample
              (CONCAT44(param_8,param_3),CONCAT44(param_6,param_5),CONCAT44(param_8,param_7));
  }
  return;
}


// ==== 000110d8  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorGetBandwidthEstimate  size=194

undefined4
Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorGetBandwidthEstimate
          (int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_58 [52];
  
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))(local_58,param_3);
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,DAT_0001119c + 0x110fa);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x84))
                        (param_1,iVar1,DAT_000111a0 + 0x11112,DAT_000111a4 + 0x11114);
      uVar2 = 0;
      if (iVar1 != 0) {
        facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples();
        uVar2 = FUN_000111a8(param_1);
      }
      return uVar2;
    }
  }
  return 0;
}


// ==== 000111a8  FUN_000111a8  size=30

void FUN_000111a8(int *param_1)

{
  (**(code **)(*param_1 + 0x74))();
  return;
}


// ==== 000111c6  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorClose  size=14

void Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorClose
               (undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (param_3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000111d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 4))(param_3);
  return;
}


// ==== 000111d4  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorSetParams  size=106

void Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorSetParams
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  double in_d0;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined4 in_stack_00000038;
  
  if (param_3 != 0) {
    if (param_5 != 0) {
      facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier(in_d0);
    }
    puVar1 = (undefined4 *)facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef();
    if (-1 < in_stack_00000014) {
      *puVar1 = in_stack_00000010;
      puVar1[1] = in_stack_00000014;
    }
    if (-1 < in_stack_0000001c) {
      puVar1[2] = in_stack_00000018;
    }
    if (-1 < in_stack_00000024) {
      puVar1[3] = in_stack_00000020;
    }
    puVar1[8] = in_stack_00000038;
    *(undefined8 *)(puVar1 + 4) = in_stack_00000028;
    *(undefined8 *)(puVar1 + 6) = in_stack_00000030;
    return;
  }
  return;
}


// ==== 0001123e  std::__ndk1::__function::__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>::vfunction1  size=2

__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
* __thiscall
std::__ndk1::__function::
__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
::vfunction1(__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
             *this)

{
  return this;
}


// ==== 00011244  std::__ndk1::__function::__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>::~__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>  size=18

void __thiscall
std::__ndk1::__function::
__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
::
~__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
          (__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
           *this)

{
  int *piVar1;
  
  piVar1 = (int *)operator_new(8);
  *piVar1 = DAT_00011258 + 0x1125a;
  return;
}


// ==== 0001125c  std::__ndk1::__function::__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>::__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>_Constructor_or_Destructor  size=10

void __thiscall
std::__ndk1::__function::
__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::$_0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
::
__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>_Constructor_or_Destructor
          (__func<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0,std::__ndk1::allocator<Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit::__0>,std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,std::__ndk1::chrono::duration<long_long,std::__ndk1::ratio<1ll,1000000000ll>>>()>
           *this,undefined4 *param_1)

{
  *param_1 = DAT_00011268 + 0x1126a;
  return;
}


// ==== 00011274  FUN_00011274  size=34

int FUN_00011274(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_00011298 + 0x11280)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001129c + 0x11288)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


