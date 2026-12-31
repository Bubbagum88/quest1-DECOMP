/* 00010f40  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00012500)((int)&DAT_00010f4c + DAT_00010f4c);
  return;
}



/* 00010f50  FUN_00010f50 */

void FUN_00010f50(void)

{
  return;
}



/* 00010f54  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00010f94  JNI_OnLoad */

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



/* 00011010  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorInit */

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
  pWVar1 = (WeightedMeanBandwidthEstimator *)__wrap__Znwj(0xa0);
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



/* 0001108c  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorEnqueueSample */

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



/* 000110d8  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorGetBandwidthEstimate */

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



/* 000111a8  FUN_000111a8 */

void FUN_000111a8(int *param_1)

{
  (**(code **)(*param_1 + 0x74))();
  return;
}



/* 000111c6  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorClose */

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



/* 000111d4  Java_com_facebook_video_jni_VideoJni_weightedMeanBandwidthEstimatorSetParams */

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



/* 0001123e  FUN_0001123e */

void FUN_0001123e(void)

{
  return;
}



/* 00011240  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  __wrap__ZdlPv();
  return;
}



/* 00011244  FUN_00011244 */

void FUN_00011244(void)

{
  int *piVar1;
  
  piVar1 = (int *)__wrap__Znwj(8);
  *piVar1 = DAT_00011258 + 0x1125a;
  return;
}



/* 00011274  FUN_00011274 */

int FUN_00011274(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != (char *)(DAT_00011298 + 0x11280)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),(char *)(DAT_0001129c + 0x11288)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}



/* 000112ac  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  __wrap__ZdlPv();
  return;
}



/* 00011310  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_0001250c)();
  return;
}



/* 00011320  WeightedMeanBandwidthEstimator */

void __thiscall facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator(void)

{
  (*(code *)PTR_WeightedMeanBandwidthEstimator_00012510)();
  return;
}



/* 00011330  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_00012514)();
  return;
}



/* 00011340  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_00012518)();
  return;
}



/* 00011370  enqueueSample */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample
               (ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  (*(code *)PTR_enqueueSample_00012524)
            ((int)param_1,(int)(param_1 >> 0x20),(int)param_2,(int)(param_2 >> 0x20));
  return;
}



/* 00011380  getNumOfSamples */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples(void)

{
  (*(code *)PTR_getNumOfSamples_00012528)();
  return;
}



/* 00011390  useLowPassFilterWithMultiplier */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier(double param_1)

{
  (*(code *)PTR_useLowPassFilterWithMultiplier_0001252c)(SUB84(param_1,0));
  return;
}



/* 000113a0  getSettingsRef */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef(void)

{
  (*(code *)PTR_getSettingsRef_00012530)();
  return;
}



/* 000113b0  now */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::chrono::steady_clock::now(void)

{
  (*(code *)PTR_now_00012534)();
  return;
}



/* 000113c0  strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*DAT_00012538)(__s1);
  return iVar1;
}



/* 00014000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001400c  enqueueSample */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample
               (ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014010  getSettingsRef */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014014  getNumOfSamples */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014018  useLowPassFilterWithMultiplier */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier(double param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001401c  WeightedMeanBandwidthEstimator */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014020  now */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::chrono::steady_clock::now(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014024  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001402c  strcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014038  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001403c  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014040  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014044  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



