/* 00010938  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00011d6c)((int)&DAT_00010944 + DAT_00010944);
  return;
}



/* 00010948  FUN_00010948 */

void FUN_00010948(void)

{
  return;
}



/* 0001094c  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 0001098c  JNI_OnLoad */

undefined4 JNI_OnLoad(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c [4];
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,auStack_c,0x10006);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = 0x10006;
  }
  return uVar2;
}



/* 000109b4  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusInit */

longlong Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusInit
                   (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20;
  
  iVar3 = DAT_00010a80;
  *(undefined4 *)(DAT_00010a80 + 0x109c8) = param_4;
  *(undefined4 *)(iVar3 + 0x109cc) = 0;
  local_20 = -6;
  uVar1 = (**(code **)(*param_1 + 0x2e0))(param_1,param_8,0);
  iVar2 = opus_multistream_decoder_create(param_3,param_4,param_5,param_6,uVar1,&local_20);
  (**(code **)(*param_1 + 0x300))(param_1,param_8,uVar1,0);
  if ((iVar2 == 0) || (local_20 != 0)) {
    uVar1 = opus_strerror();
    iVar3 = DAT_00010a84 + 0x10a3e;
    iVar2 = DAT_00010a88 + 0x10a40;
  }
  else {
    local_20 = opus_multistream_decoder_ctl(iVar2,0xfc2,param_7);
    if (local_20 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x18))(param_1,DAT_00010a94 + 0x10a5a);
      uVar1 = (**(code **)(*param_1 + 0x84))
                        (param_1,uVar1,DAT_00010a98 + 0x10a6c,DAT_00010a9c + 0x10a6e);
      *(undefined4 *)(iVar3 + 0x109d0) = uVar1;
      return (longlong)iVar2;
    }
    uVar1 = opus_strerror();
    iVar3 = DAT_00010a8c + 0x10a2e;
    iVar2 = DAT_00010a90 + 0x10a30;
  }
  __android_log_print(6,iVar3,iVar2,uVar1);
  return 0;
}



/* 00010aa0  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusDecode */

uint Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusDecode
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar2 = (**(code **)(*param_1 + 0x398))(param_1,in_stack_00000008);
  iVar1 = DAT_00010b28;
  piVar5 = (int *)(DAT_00010b28 + 0x10ac4);
  iVar6 = *piVar5 * 0x2d00;
  FUN_00010b2c(param_1);
  uVar3 = FUN_00010b2c(param_1);
  uVar3 = (**(code **)(*param_1 + 0x398))(param_1,uVar3);
  uVar4 = opus_multistream_decode(param_3,uVar2,in_stack_0000000c,uVar3,0x1680,0,iVar6);
  iVar6 = *piVar5;
  *(uint *)(iVar1 + 0x10ac8) = uVar4 & (int)uVar4 >> 0x1f;
  if (-1 < (int)uVar4) {
    uVar4 = uVar4 * iVar6 * 2;
  }
  return uVar4;
}



/* 00010b2c  FUN_00010b2c */

void FUN_00010b2c(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))();
  return;
}



/* 00010b4a  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode */

undefined4 Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode(void)

{
  return 0xfffffffe;
}



/* 00010b50  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusClose */

void Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusClose
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_destroy_00011d8c)(param_3);
  return;
}



/* 00010b56  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusReset */

void Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusReset
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_ctl_00011d7c)(param_3,0xfbc);
  return;
}



/* 00010b60  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage */

void Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_strerror(*(undefined4 *)(DAT_00010b80 + 0x10b6e));
                    /* WARNING: Could not recover jumptable at 0x00010b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}



/* 00010b84  Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode */

undefined4 Java_com_oculus_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode(void)

{
  return *(undefined4 *)((int)&DAT_00010b8c + DAT_00010b8c + 2);
}



/* 00010b90  Java_com_oculus_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported */

undefined4 Java_com_oculus_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported(void)

{
  return 0;
}



/* 00010b94  Java_com_oculus_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion */

void Java_com_oculus_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_get_version_string();
                    /* WARNING: Could not recover jumptable at 0x00010baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}



/* 00010c20  opus_multistream_decoder_create */

void opus_multistream_decoder_create(void)

{
  (*(code *)PTR_opus_multistream_decoder_create_00011d78)();
  return;
}



/* 00010c30  opus_multistream_decoder_ctl */

void opus_multistream_decoder_ctl(void)

{
  (*(code *)PTR_opus_multistream_decoder_ctl_00011d7c)();
  return;
}



/* 00010c40  opus_strerror */

void opus_strerror(void)

{
  (*(code *)PTR_opus_strerror_00011d80)();
  return;
}



/* 00010c50  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_00011d84)();
  return;
}



/* 00010c60  opus_multistream_decode */

void opus_multistream_decode(void)

{
  (*(code *)PTR_opus_multistream_decode_00011d88)();
  return;
}



/* 00010c80  opus_get_version_string */

void opus_get_version_string(void)

{
  (*DAT_00011d90)();
  return;
}



/* 00013000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001300c  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013010  opus_get_version_string */

/* WARNING: Control flow encountered bad instruction data */

void opus_get_version_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013014  opus_multistream_decode */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013018  opus_multistream_decoder_create */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001301c  opus_multistream_decoder_ctl */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_ctl(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013020  opus_multistream_decoder_destroy */

/* WARNING: Control flow encountered bad instruction data */

void opus_multistream_decoder_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013024  opus_strerror */

/* WARNING: Control flow encountered bad instruction data */

void opus_strerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



