/* 00010c54  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000121dc)((int)&DAT_00010c60 + DAT_00010c60);
  return;
}



/* 00010c64  FUN_00010c64 */

void FUN_00010c64(void)

{
  return;
}



/* 00010c68  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00010ca8  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusInit */

longlong Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusInit
                   (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20;
  
  iVar3 = DAT_00010d74;
  *(undefined4 *)(DAT_00010d74 + 0x10cbc) = param_4;
  *(undefined4 *)(iVar3 + 0x10cc0) = 0;
  local_20 = -6;
  uVar1 = (**(code **)(*param_1 + 0x2e0))(param_1,param_8,0);
  iVar2 = opus_multistream_decoder_create(param_3,param_4,param_5,param_6,uVar1,&local_20);
  (**(code **)(*param_1 + 0x300))(param_1,param_8,uVar1,0);
  if ((iVar2 == 0) || (local_20 != 0)) {
    uVar1 = opus_strerror();
    iVar3 = DAT_00010d78 + 0x10d32;
    iVar2 = DAT_00010d7c + 0x10d34;
  }
  else {
    local_20 = opus_multistream_decoder_ctl(iVar2,0xfc2,param_7);
    if (local_20 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x18))(param_1,DAT_00010d88 + 0x10d4e);
      uVar1 = (**(code **)(*param_1 + 0x84))
                        (param_1,uVar1,DAT_00010d8c + 0x10d60,DAT_00010d90 + 0x10d62);
      *(undefined4 *)(iVar3 + 0x10cc4) = uVar1;
      return (longlong)iVar2;
    }
    uVar1 = opus_strerror();
    iVar3 = DAT_00010d80 + 0x10d22;
    iVar2 = DAT_00010d84 + 0x10d24;
  }
  __android_log_print(6,iVar3,iVar2,uVar1);
  return 0;
}



/* 00010d94  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusDecode */

uint Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusDecode
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar2 = (**(code **)(*param_1 + 0x398))(param_1,in_stack_00000008);
  iVar1 = DAT_00010e44;
  piVar6 = (int *)(DAT_00010e44 + 0x10dba);
  iVar7 = *piVar6 * 0x2d00;
  FUN_00010e48(param_1);
  iVar3 = (**(code **)(*param_1 + 0x390))(param_1);
  if (iVar3 == 0) {
    uVar4 = FUN_00010e48(param_1);
    iVar3 = (**(code **)(*param_1 + 0x390))(param_1);
    if (iVar3 == 0) {
      uVar4 = (**(code **)(*param_1 + 0x398))(param_1,uVar4);
      uVar5 = opus_multistream_decode(param_3,uVar2,in_stack_0000000c,uVar4,0x1680,0,iVar7);
      iVar3 = *piVar6;
      *(uint *)(iVar1 + 0x10dbe) = uVar5 & (int)uVar5 >> 0x1f;
      if (-1 < (int)uVar5) {
        uVar5 = uVar5 * iVar3 * 2;
      }
      return uVar5;
    }
  }
  return 0xffffffff;
}



/* 00010e48  FUN_00010e48 */

void FUN_00010e48(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))();
  return;
}



/* 00010e66  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode */

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode(void)

{
  return 0xfffffffe;
}



/* 00010e6c  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusClose */

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusClose
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_destroy_000121fc)(param_3);
  return;
}



/* 00010e72  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusReset */

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusReset
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_ctl_000121ec)(param_3,0xfbc);
  return;
}



/* 00010e7c  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage */

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_strerror(*(undefined4 *)(DAT_00010e9c + 0x10e8a));
                    /* WARNING: Could not recover jumptable at 0x00010e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}



/* 00010ea0  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode */

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode(void)

{
  return *(undefined4 *)((int)&DAT_00010ea8 + DAT_00010ea8 + 2);
}



/* 00010eac  Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported */

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported(void)

{
  return 0;
}



/* 00010eb0  Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion */

void Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_get_version_string();
                    /* WARNING: Could not recover jumptable at 0x00010ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}



/* 00010ec8  JNI_OnLoad */

undefined4 JNI_OnLoad(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [88];
  int *local_18;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_18,0x10006);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*local_18 + 0x18))(local_18,DAT_00010f84 + 0x10ef4);
  if ((iVar1 != 0) && (iVar2 = (**(code **)(*local_18 + 0x390))(), iVar2 == 0)) {
    memcpy(auStack_70,(void *)(DAT_00010f88 + 0x10f0e),0x54);
    iVar1 = (**(code **)(*local_18 + 0x35c))(local_18,iVar1,auStack_70,7);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_18 + 0x18))(local_18,DAT_00010f8c + 0x10f3a), iVar1 != 0)) {
      iVar2 = (**(code **)(*local_18 + 0x390))();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      local_88 = *(undefined8 *)(DAT_00010f90 + 0x10f5e);
      uStack_80 = *(undefined8 *)(DAT_00010f90 + 0x10f66);
      local_78 = *(undefined8 *)(DAT_00010f90 + 0x10f6e);
      iVar1 = (**(code **)(*local_18 + 0x35c))(local_18,iVar1,&local_88,2);
      uVar3 = 0xffffffff;
      if (iVar1 == 0) {
        uVar3 = 0x10006;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}



/* 00010f94  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00010fb0  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00011010  opus_multistream_decoder_create */

void opus_multistream_decoder_create(void)

{
  (*(code *)PTR_opus_multistream_decoder_create_000121e8)();
  return;
}



/* 00011020  opus_multistream_decoder_ctl */

void opus_multistream_decoder_ctl(void)

{
  (*(code *)PTR_opus_multistream_decoder_ctl_000121ec)();
  return;
}



/* 00011030  opus_strerror */

void opus_strerror(void)

{
  (*(code *)PTR_opus_strerror_000121f0)();
  return;
}



/* 00011040  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_000121f4)();
  return;
}



/* 00011050  opus_multistream_decode */

void opus_multistream_decode(void)

{
  (*(code *)PTR_opus_multistream_decode_000121f8)();
  return;
}



/* 00011070  opus_get_version_string */

void opus_get_version_string(void)

{
  (*(code *)PTR_opus_get_version_string_00012200)();
  return;
}



/* 00011080  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*DAT_00012204)(__dest);
  return pvVar1;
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



/* 0001400c  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014010  opus_get_version_string */

/* WARNING: Control flow encountered bad instruction data */

void opus_get_version_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014014  opus_multistream_decode */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014018  opus_multistream_decoder_create */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001401c  opus_multistream_decoder_ctl */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_ctl(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014020  opus_multistream_decoder_destroy */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014024  opus_strerror */

/* WARNING: Control flow encountered bad instruction data */

void opus_strerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014028  memcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



