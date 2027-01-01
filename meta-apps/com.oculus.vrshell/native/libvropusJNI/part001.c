// libvropusJNI decompiled by Ghidra; functions in address order

// ==== 00010c54  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000121dc)((int)&DAT_00010c60 + DAT_00010c60);
  return;
}


// ==== 00010c64  FUN_00010c64  size=4

void FUN_00010c64(void)

{
  return;
}


// ==== 00010ca8  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusInit  size=202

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


// ==== 00010d94  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusDecode  size=176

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


// ==== 00010e48  FUN_00010e48  size=30

void FUN_00010e48(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))();
  return;
}


// ==== 00010e66  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode  size=6

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusSecureDecode(void)

{
  return 0xfffffffe;
}


// ==== 00010e6c  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusClose  size=18

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusClose
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_destroy_000121fc)(param_3);
  return;
}


// ==== 00010e72  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusReset  size=22

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusReset
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_opus_multistream_decoder_ctl_000121ec)(param_3,0xfbc);
  return;
}


// ==== 00010e7c  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage  size=30

void Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorMessage(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_strerror(*(undefined4 *)(DAT_00010e9c + 0x10e8a));
                    /* WARNING: Could not recover jumptable at 0x00010e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}


// ==== 00010ea0  Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode  size=8

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusDecoder_opusGetErrorCode(void)

{
  return *(undefined4 *)((int)&DAT_00010ea8 + DAT_00010ea8 + 2);
}


// ==== 00010eac  Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported  size=4

undefined4 Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusIsSecureDecodeSupported(void)

{
  return 0;
}


// ==== 00010eb0  Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion  size=24

void Java_com_google_android_exoplayer2_ext_opus_OpusLibrary_opusGetVersion(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = opus_get_version_string();
                    /* WARNING: Could not recover jumptable at 0x00010ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x29c))(param_1,uVar1);
  return;
}


// ==== 00010ec8  JNI_OnLoad  size=188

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


