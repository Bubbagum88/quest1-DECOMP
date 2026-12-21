// unsorted part 24 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0039c798  FUN_0039c798  [none]
//   0039ca10  FUN_0039ca10  [none]
//   003a6b48  FUN_003a6b48  [none]
//   003a6b64  FUN_003a6b64  [none]
//   003a6b80  FUN_003a6b80  [none]
//   003a6d20  FUN_003a6d20  [none]
//   003a6d2c  FUN_003a6d2c  [none]
//   003a6d38  FUN_003a6d38  [none]
//   003a70b0  FUN_003a70b0  [none]
//   003a718c  FUN_003a718c  [none]
//   003a7680  FUN_003a7680  [none]
//   003a7c80  FUN_003a7c80  [none]
//   003a827c  FUN_003a827c  [none]
//   003a84d0  FUN_003a84d0  [none]
//   003a86a4  FUN_003a86a4  [none]
//   003a89c8  FUN_003a89c8  [none]
//   003a92a0  FUN_003a92a0  [none]
//   003a9384  FUN_003a9384  [none]
//   003a94d0  FUN_003a94d0  [none]
//   003a95ac  FUN_003a95ac  [none]
//   003a966c  FUN_003a966c  [none]
//   003a96c0  FUN_003a96c0  [none]
//   003a977c  FUN_003a977c  [none]
//   003a97cc  FUN_003a97cc  [none]
//   003a9900  _INIT_205  [symbol]
//   003a9af0  _INIT_206  [symbol]
//   003a9c80  _INIT_207  [symbol]
//   003a9d30  FUN_003a9d30  [none]
//   003a9e68  FUN_003a9e68  [none]
//   003aa234  FUN_003aa234  [none]
//   003aa4e4  FUN_003aa4e4  [none]
//   003aa76c  FUN_003aa76c  [none]
//   003aa980  FUN_003aa980  [none]
//   003aba70  FUN_003aba70  [none]
//   003ac4d4  FUN_003ac4d4  [none]
//   003ac7a4  FUN_003ac7a4  [none]
//   003ac840  FUN_003ac840  [none]
//   003ac9bc  FUN_003ac9bc  [none]
//   003adb20  FUN_003adb20  [none]
//   003ae220  FUN_003ae220  [none]

// ==== 0039c798  FUN_0039c798  size=632

void FUN_0039c798(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  
  FUN_0039dd76(*param_3);
  glDisable(0xb44);
  glDisable(0xb71);
  glDisable(0xc11);
  glDisable(0xbe2);
  glDisable(0x8db9);
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,*(undefined4 *)(param_2 + 4));
  glTexParameterf(0x8d65,0x2801,0x46180000);
  glTexParameterf(0x8d65,0x2800,0x46180000);
  puVar1 = (undefined4 *)FUN_0039da58(param_1[0x74]);
  glUseProgram(*puVar1);
  iVar2 = *param_3;
  if (0 < *(int *)(iVar2 + 4)) {
    iVar4 = 0x28;
    iVar5 = 0;
    do {
      uVar3 = FUN_0039de3a(iVar2,iVar5);
      glBindFramebuffer(0x8d40,uVar3);
      uVar3 = FUN_0039de0e(*param_3,iVar5);
      glViewport(0,0,param_1[0x62],param_1[0x62]);
      iVar2 = FUN_0039da58(param_1[0x74]);
      glUniformMatrix4fv(*(undefined4 *)(iVar2 + 0x10c),1,1,*param_1 + iVar4);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8515,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[4]);
      glDrawElements(param_1[5],param_1[7],param_1[8],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8516,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x14]);
      glDrawElements(param_1[0x15],param_1[0x17],param_1[0x18],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8517,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x24]);
      glDrawElements(param_1[0x25],param_1[0x27],param_1[0x28],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8518,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x34]);
      glDrawElements(param_1[0x35],param_1[0x37],param_1[0x38],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8519,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x44]);
      glDrawElements(param_1[0x45],param_1[0x47],param_1[0x48],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x851a,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x54]);
      glDrawElements(param_1[0x55],param_1[0x57],param_1[0x58],0);
      glBindFramebuffer(0x8d40,0);
      iVar2 = *param_3;
      iVar4 = iVar4 + 0x40;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 4));
  }
  glBindTexture(0x8d65,0);
  glEnable(0x8db9);
  FUN_004cb914();
  FUN_0039ddc2(*param_3);
  return;
}


// ==== 0039ca10  FUN_0039ca10  size=580

void FUN_0039ca10(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 local_4c;
  
  FUN_0039dd76(*param_4);
  fVar7 = *(float *)(param_2 + 0x4c);
  fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = *(float *)(param_2 + 0x60);
  fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x40),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_0039b524(param_2);
  uVar2 = FUN_0039de3a(*param_4,0);
  glBindFramebuffer(0x8d40,uVar2);
  glDisable(0xb71);
  glDisable(0xc11);
  local_4c = 0x8ce0;
  glInvalidateFramebuffer(0x8d40,1,&local_4c);
  iVar10 = (int)(fVar12 / fVar7 + 0.5);
  iVar8 = (int)(fVar11 / fVar9 + 0.5);
  glViewport(0,0,iVar10,iVar8);
  glDisable(0x8db9);
  if (param_3 == 0) {
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_0039d934(*(undefined4 *)(param_1 + 0x1d0));
      glUseProgram(*puVar3);
    }
    else {
      puVar3 = (undefined4 *)FUN_0039d990(*(undefined4 *)(param_1 + 0x1d0));
      uVar2 = *puVar3;
      glUseProgram(uVar2);
      iVar6 = iVar10;
      if (iVar10 < iVar8) {
        iVar6 = iVar8;
      }
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = glGetUniformLocation(uVar2,"EdgeSize");
      uVar5 = glGetUniformLocation(uVar2,"ClipLR");
      uVar2 = glGetUniformLocation(uVar2,"ClipTB");
      glUniform2f(uVar4,(fVar7 * 0.0125) / fVar11,(fVar7 * 0.0125) / fVar9);
      glUniform1i(uVar5,iVar1 == 3);
      glUniform1i(uVar2,iVar1 == 2);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0039d9f8(*(undefined4 *)(param_1 + 0x1d0));
    glUseProgram(*puVar3);
    glActiveTexture(0x84c1);
    glBindTexture(0xde1,param_3);
  }
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,*(undefined4 *)(param_2 + 4));
  glTexParameterf(0x8d65,0x2801,0x46180000);
  glTexParameterf(0x8d65,0x2800,0x46180000);
  glBindVertexArray(*(undefined4 *)(param_1 + 0x194));
  glDrawElements(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x1a0),
                 *(undefined4 *)(param_1 + 0x1a4),0);
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,0);
  if (param_3 != 0) {
    glActiveTexture(0x84c1);
    glBindTexture(0xde1,0);
  }
  glEnable(0x8db9);
  glBindFramebuffer(0x8d40,0);
  iVar1 = FUN_0039b348(param_2);
  if (iVar1 != 0) {
    glActiveTexture(0x84c0);
    uVar2 = FUN_0039de0e(*param_4,0);
    glBindTexture(0xde1,uVar2);
    glGenerateMipmap(0xde1);
    glBindTexture(0xde1,0);
  }
  FUN_004cb914();
  FUN_0039ddc2(*param_4);
  return;
}


// ==== 003a6b48  FUN_003a6b48  size=28

void FUN_003a6b48(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar3;
  uVar2 = *(undefined4 *)((int)param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 3);
  *param_3 = *(undefined4 *)(param_1 + 2);
  param_3[1] = uVar2;
  param_3[2] = uVar1;
  return;
}


// ==== 003a6b64  FUN_003a6b64  size=24

void FUN_003a6b64(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_003a6b80(param_1,*param_2,param_2[1],param_2[2],param_3);
  return;
}


// ==== 003a6b80  FUN_003a6b80  size=354

void FUN_003a6b80(uint param_1,float param_2,undefined4 param_3,float param_4,float *param_5)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float local_58 [8];
  
  if ((int)param_1 < 9) {
    (*(code *)(&PTR_LAB_003aca7a_1_0058c994)[param_1])(param_4,param_2,param_3,param_5);
  }
  else {
    FUN_003adb20(param_4,param_2,param_3,param_5);
    in_fpscr = in_fpscr & 0xfffffff;
    fVar11 = acosf(SQRT(param_2 * param_2 + param_4 * param_4));
    acosf(fVar11);
    pfVar7 = param_5 + 0x51;
    uVar3 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f;
    in_fpscr = uVar3 | (uint)NAN(param_2) << 0x1c;
    iVar8 = 0x13;
    iVar1 = 0x4c;
    iVar2 = 10;
    iVar6 = 9;
    fVar11 = extraout_r0_00;
    if ((byte)(uVar3 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar11 = 6.2831855 - extraout_r0_00;
    }
    do {
      iVar4 = -iVar6;
      iVar5 = iVar8;
      pfVar9 = pfVar7;
      do {
        fVar12 = (float)FUN_003ae220(iVar6,iVar4,extraout_r0,fVar11);
        *pfVar9 = fVar12;
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar5 != 0);
      pfVar7 = (float *)((int)pfVar7 + iVar1);
      iVar1 = iVar1 + 8;
      iVar8 = iVar8 + 2;
      bVar10 = iVar2 != param_1 + 1;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 1;
    } while (bVar10);
  }
  local_58[0] = 3.5449078;
  local_58[1] = 2.0466535;
  local_58[2] = 1.585331;
  local_58[3] = 1.3398492;
  local_58[4] = 1.181636;
  local_58[5] = 1.0688299;
  local_58[6] = 0.9831805;
  local_58[7] = 0.91529125;
  if (-1 < (int)param_1) {
    iVar6 = 1;
    iVar2 = 4;
    fVar11 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = 0;
    do {
      iVar1 = iVar6;
      pfVar7 = param_5;
      fVar12 = SQRT(12.566371 / fVar11);
      if (uVar3 < 8) {
        fVar12 = local_58[uVar3];
      }
      do {
        iVar1 = iVar1 + -1;
        *pfVar7 = fVar12 * *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (iVar1 != 0);
      param_5 = (float *)((int)param_5 + iVar2);
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + 2;
      bVar10 = uVar3 != param_1;
      uVar3 = uVar3 + 1;
    } while (bVar10);
  }
  return;
}


// ==== 003a6d20  FUN_003a6d20  size=12

uint FUN_003a6d20(int param_1)

{
  void *pvVar1;
  uint uVar2;
  
  if (0 < param_1) {
    pvVar1 = malloc(param_1 * 4 + 0x14);
    uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
    *(void **)(uVar2 - 4) = pvVar1;
    return uVar2;
  }
  return 0;
}


// ==== 003a6d2c  FUN_003a6d2c  size=10

void FUN_003a6d2c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  free(*(void **)(param_1 + -4));
  return;
}


// ==== 003a6d38  FUN_003a6d38  size=30

undefined * FUN_003a6d38(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x52;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return &DAT_000a723a;
}


// ==== 003a70b0  FUN_003a70b0  size=194

undefined4 FUN_003a70b0(int param_1,int param_2,undefined4 param_3,float param_4)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  
  if (param_1 != 0) {
    if (param_4 <= 10.0) {
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
        FUN_003b598c("ovrAudio_SetAudioSourceAttenuationMode","OVRAudio not initialized");
        return 0x7d5;
      }
      if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x2c))) {
        __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
        if (__mutex != (pthread_mutex_t *)0x0) {
          pthread_mutex_lock(__mutex);
          *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x28) = param_3;
          *(float *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x40) = param_4;
          pthread_mutex_unlock(__mutex);
          return 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x28) = param_3;
        *(float *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x40) = param_4;
        return 0;
      }
      pcVar1 = "Sound index out of range";
      goto LAB_003a7142;
    }
  }
  pcVar1 = "Invalid parameter";
LAB_003a7142:
  FUN_003b598c("ovrAudio_SetAudioSourceAttenuationMode",pcVar1);
  return 0x7d1;
}


// ==== 003a718c  FUN_003a718c  size=1206

undefined4
FUN_003a718c(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10)

{
  float *pfVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 == 0) {
    FUN_003b598c("ovrAudio_SetListenerVectors","Invalid parameter");
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
      FUN_003b598c("ovrAudio_SetListenerVectors","OVRAudio not initialized");
      return 0x7d5;
    }
    fVar5 = ABS(param_2);
    if (((param_2 == 0.0) || (fVar5 < INFINITY)) || (fVar5 != INFINITY)) {
      if (fVar5 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar5)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_2)) {
      return 0x7d1;
    }
    fVar4 = ABS(param_3);
    if (((param_3 == 0.0) || (fVar4 < INFINITY)) || (fVar4 != INFINITY)) {
      if (fVar4 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar4)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_3)) {
      return 0x7d1;
    }
    fVar3 = ABS(param_4);
    if (((param_4 == 0.0) || (fVar3 < INFINITY)) || (fVar3 != INFINITY)) {
      if (fVar3 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar3)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_4)) {
      return 0x7d1;
    }
    if ((param_2 == 0.0) ||
       ((fVar7 = 0.0, !NAN(param_2) &&
        ((-1 < (int)((uint)(fVar5 < 1.1754944e-38) << 0x1f) || (fVar5 == INFINITY)))))) {
      fVar5 = -1e+20;
      if (-1e+20 < param_2) {
        fVar5 = param_2;
      }
      fVar7 = 1e+20;
      if ((int)((uint)(fVar5 < 1e+20) << 0x1f) < 0) {
        fVar7 = fVar5;
      }
    }
    if ((param_3 == 0.0) ||
       ((fVar5 = 0.0, !NAN(param_3) &&
        ((-1 < (int)((uint)(fVar4 < 1.1754944e-38) << 0x1f) || (fVar4 == INFINITY)))))) {
      fVar4 = -1e+20;
      if (-1e+20 < param_3) {
        fVar4 = param_3;
      }
      fVar5 = 1e+20;
      if ((int)((uint)(fVar4 < 1e+20) << 0x1f) < 0) {
        fVar5 = fVar4;
      }
    }
    if ((param_4 == 0.0) ||
       ((fVar4 = 0.0, !NAN(param_4) &&
        ((-1 < (int)((uint)(fVar3 < 1.1754944e-38) << 0x1f) || (fVar3 == INFINITY)))))) {
      fVar3 = -1e+20;
      if (-1e+20 < param_4) {
        fVar3 = param_4;
      }
      fVar4 = 1e+20;
      if ((int)((uint)(fVar3 < 1e+20) << 0x1f) < 0) {
        fVar4 = fVar3;
      }
    }
    fVar3 = SQRT(param_8 * param_8 + param_9 * param_9 + param_10 * param_10);
    if (fVar3 != 0.0) {
      fVar3 = 1.0 / fVar3;
    }
    param_9 = fVar3 * param_9;
    param_8 = fVar3 * param_8;
    fVar9 = -(param_10 * fVar3);
    fVar3 = SQRT(param_5 * param_5 + param_6 * param_6 + param_7 * param_7);
    if (fVar3 != 0.0) {
      fVar3 = 1.0 / fVar3;
    }
    fVar11 = -(param_7 * fVar3);
    param_6 = fVar3 * param_6;
    fVar3 = fVar3 * param_5;
    fVar8 = fVar9 * fVar9 + param_8 * param_8 + param_9 * param_9;
    if ((-1 < (int)((uint)(fVar8 < 0.9) << 0x1f)) &&
       (fVar10 = fVar11 * fVar11 + fVar3 * fVar3 + param_6 * param_6,
       -1 < (int)((uint)(fVar10 < 0.9) << 0x1f))) {
      __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_lock(__mutex);
      }
      fVar8 = SQRT(fVar8);
      fVar10 = SQRT(fVar10);
      if (fVar8 != 0.0) {
        fVar8 = 1.0 / fVar8;
      }
      if (fVar10 != 0.0) {
        fVar10 = 1.0 / fVar10;
      }
      fVar9 = fVar9 * fVar8;
      fVar6 = *(float *)(param_1 + 0x28);
      param_6 = param_6 * fVar10;
      param_9 = param_9 * fVar8;
      fVar11 = fVar11 * fVar10;
      fVar3 = fVar3 * fVar10;
      pfVar1 = (float *)**(int **)(param_1 + 0x70);
      param_8 = param_8 * fVar8;
      *(undefined1 *)(pfVar1 + 0xc) = 1;
      pfVar1[8] = fVar9;
      pfVar1[10] = param_6;
      pfVar1[9] = fVar3;
      pfVar1[0xb] = fVar11;
      pfVar1[6] = param_8;
      pfVar1[7] = param_9;
      pfVar1[3] = fVar11 * param_9 - param_6 * fVar9;
      pfVar1[1] = fVar5 * fVar6;
      *pfVar1 = fVar7 * fVar6;
      pfVar1[2] = fVar6 * -fVar4;
      pfVar1[5] = param_6 * param_8 - fVar3 * param_9;
      pfVar1[4] = fVar3 * fVar9 - fVar11 * param_8;
      uVar2 = FUN_003dc0f4(*(undefined4 *)(param_1 + 0x90));
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      return uVar2;
    }
    FUN_003b598c("ovrAudio_SetListenerVectors",
                 "Invalid listener orientation: forward=(%f, %f, %f) up=(%f, %f, %f)",
                 SUB84((double)fVar3,0),(int)((ulonglong)(double)fVar3 >> 0x20),(double)param_6,
                 (double)fVar11,(double)param_8,(double)param_9,(double)fVar9);
  }
  return 0x7d1;
}


// ==== 003a7680  FUN_003a7680  size=1390

int FUN_003a7680(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float fVar13;
  float __x;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_003b598c("ovrAudio_CreateContextInternal","Invalid parameter");
    return 0x7d1;
  }
  puVar3 = malloc(0x300);
  uVar11 = 0;
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[0x11] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0xc] = 0;
  *(undefined1 *)(puVar3 + 0x19) = 0;
  puVar3[4] = 0;
  puVar3[5] = uVar14;
  puVar3[6] = uVar15;
  puVar3[7] = uVar17;
  puVar3[8] = 0;
  puVar3[9] = uVar14;
  puVar3[10] = uVar15;
  puVar3[0xb] = uVar17;
  puVar3[0x13] = 0;
  puVar3[0x14] = uVar14;
  puVar3[0x15] = uVar15;
  puVar3[0x16] = uVar17;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = uVar14;
  puVar3[0x1c] = uVar15;
  puVar3[0x1d] = uVar17;
  puVar3[0x22] = 0;
  puVar3[0x23] = uVar14;
  puVar3[0x24] = uVar15;
  puVar3[0x25] = uVar17;
  puVar3[0x26] = 0;
  puVar3[0x27] = uVar14;
  puVar3[0x28] = uVar15;
  puVar3[0x29] = uVar17;
  *puVar3 = 0;
  puVar3[1] = uVar14;
  puVar3[2] = uVar15;
  puVar3[3] = uVar17;
  puVar3[0x18] = 0;
  puVar3[0x12] = 0x18;
  puVar3[0x1e] = 0;
  *(undefined1 *)(puVar3 + 0x17) = 0;
  FUN_003a9d30(puVar3 + 0x2a);
  puVar3[0x52] = 0;
  puVar3[0x4e] = uVar11;
  puVar3[0x4f] = uVar14;
  puVar3[0x50] = uVar15;
  puVar3[0x51] = uVar17;
  FUN_0057a3f4(puVar3 + 0x54,0x1ad);
  FUN_003b5a32(puVar3 + 0x1f);
  puVar3[0xe] = 1;
  puVar3[0xd] = 0;
  puVar3[0x1c] = 0;
  puVar3[0xc] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0x3f800000;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  piVar4 = malloc(0xc);
  piVar4[1] = 0;
  *piVar4 = 0;
  piVar4[2] = 0;
  puVar5 = malloc(0x29a8);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3e8000003e800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined8 *)((int)puVar5 + 0x5c) = 0;
  *(undefined8 *)((int)puVar5 + 100) = 0x3f80000000000000;
  *puVar5 = 0;
  puVar5[1] = 0x3f80000000000000;
  *(undefined4 *)((int)puVar5 + 0x94) = uVar11;
  *(undefined4 *)(puVar5 + 0x13) = uVar14;
  *(undefined4 *)((int)puVar5 + 0x9c) = uVar15;
  *(undefined4 *)(puVar5 + 0x14) = uVar17;
  *(undefined8 *)((int)puVar5 + 0x4c) = 0;
  *(undefined8 *)((int)puVar5 + 0x54) = 0x3f80000000000000;
  *(undefined4 *)((int)puVar5 + 0xa4) = uVar11;
  *(undefined4 *)(puVar5 + 0x15) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xac) = uVar15;
  *(undefined4 *)(puVar5 + 0x16) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xb4) = uVar11;
  *(undefined4 *)(puVar5 + 0x17) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xbc) = uVar15;
  *(undefined4 *)(puVar5 + 0x18) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xc4) = uVar11;
  *(undefined4 *)(puVar5 + 0x19) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xcc) = uVar15;
  *(undefined4 *)(puVar5 + 0x1a) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xd4) = uVar11;
  *(undefined4 *)(puVar5 + 0x1b) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xdc) = uVar15;
  *(undefined4 *)(puVar5 + 0x1c) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xe4) = uVar11;
  *(undefined4 *)(puVar5 + 0x1d) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xec) = uVar15;
  *(undefined4 *)(puVar5 + 0x1e) = uVar17;
  *(undefined4 *)(puVar5 + 0x1f) = uVar11;
  *(undefined4 *)((int)puVar5 + 0xfc) = uVar14;
  *(undefined4 *)(puVar5 + 0x20) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x104) = uVar17;
  *(undefined4 *)(puVar5 + 0x21) = uVar11;
  *(undefined4 *)((int)puVar5 + 0x10c) = uVar14;
  *(undefined4 *)(puVar5 + 0x22) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x114) = uVar17;
  *(undefined4 *)(puVar5 + 0x23) = uVar11;
  *(undefined4 *)((int)puVar5 + 0x11c) = uVar14;
  *(undefined4 *)(puVar5 + 0x24) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x124) = uVar17;
  *(undefined8 *)((int)puVar5 + 0x3c) = 0;
  *(undefined8 *)((int)puVar5 + 0x44) = 0x3f80000000000000;
  *(undefined4 *)(puVar5 + 0x25) = uVar11;
  *(undefined4 *)((int)puVar5 + 300) = uVar14;
  *(undefined4 *)(puVar5 + 0x26) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x134) = uVar17;
  *(undefined4 *)((int)puVar5 + 0x34) = 48000;
  *(undefined4 *)(puVar5 + 7) = 0x400;
  puVar5[2] = 0;
  puVar5[3] = 0x3f80000000000000;
  puVar5[4] = 0;
  puVar5[5] = 0x3f80000000000000;
  puVar5[0xe] = 0x4040000041000000;
  puVar5[0xf] = 0x3e80000040a00000;
  *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)auVar1;
  *(undefined4 *)((int)puVar5 + 0x84) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar5 + 0x11) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar5 + 0x8c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar5 + 0x28) = 0x18;
  *(undefined4 *)((int)puVar5 + 0x144) = 0x3f800000;
  *(undefined4 *)(puVar5 + 0x29) = 0;
  *(undefined4 *)(puVar5 + 0x12) = 0x3e800000;
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined1 *)((int)puVar5 + 0x6c) = 0;
  *(undefined1 *)((int)puVar5 + 0xf4) = 1;
  *(undefined4 *)(puVar5 + 0x27) = 0;
  *(undefined1 *)((int)puVar5 + 0x13c) = 1;
  *(undefined4 *)((int)puVar5 + 0x164) = 0;
  *(undefined1 *)((int)puVar5 + 0xf5) = 1;
  FUN_0057a3f4(puVar5 + 0x2e,0xe8);
  FUN_003b80a0((int)puVar5 + 0x164);
  FUN_003b29b0(puVar5 + 0x4b);
  FUN_003b8720((int)puVar5 + 0x276c);
  *(undefined4 *)(puVar5 + 0x534) = 0;
  iVar9 = DAT_006cfd04;
  iVar8 = DAT_006cfd00;
  *(undefined4 *)((int)puVar5 + 0x29a4) = 0;
  *piVar4 = (int)puVar5;
  uVar18 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
  if (iVar8 == 0 && iVar9 == 0) {
    uVar18 = FUN_003b5958();
  }
  DAT_006cfd04 = (int)((ulonglong)uVar18 >> 0x20);
  DAT_006cfd00 = (int)uVar18;
  lVar19 = FUN_003b5958();
  lVar2 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
  uVar18 = FUN_0025eaa4();
  lVar19 = lVar19 - lVar2;
  puVar3[0x1c] = piVar4;
  FUN_0057a138((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),(int)uVar18,
               (int)((ulonglong)uVar18 >> 0x20));
  uVar6 = FUN_00579cc8();
  puVar3[0x20] = uVar6;
  puVar7 = malloc(0xf8);
  *(undefined4 *)(puVar7 + 0x2c) = 2;
  *puVar7 = 0x849;
  *(undefined4 *)(puVar7 + 0x74) = 0;
  *(undefined4 *)(puVar7 + 0x76) = 0;
  *(undefined4 *)(puVar7 + 0x6e) = 0;
  *(undefined4 *)(puVar7 + 0x70) = 0x43fa0000;
  *(undefined4 *)(puVar7 + 0x28) = 0;
  *(undefined4 *)(puVar7 + 0x2a) = 0x20;
  *(undefined4 *)(puVar7 + 0x2e) = uVar11;
  *(undefined4 *)(puVar7 + 0x30) = uVar14;
  *(undefined4 *)(puVar7 + 0x32) = uVar15;
  *(undefined4 *)(puVar7 + 0x34) = uVar17;
  *(undefined4 *)(puVar7 + 0x36) = uVar11;
  *(undefined4 *)(puVar7 + 0x38) = uVar14;
  *(undefined4 *)(puVar7 + 0x3a) = uVar15;
  *(undefined4 *)(puVar7 + 0x3c) = uVar17;
  *(undefined4 *)(puVar7 + 0x3e) = uVar11;
  *(undefined4 *)(puVar7 + 0x40) = uVar14;
  *(undefined4 *)(puVar7 + 0x42) = uVar15;
  *(undefined4 *)(puVar7 + 0x44) = uVar17;
  *(undefined4 *)(puVar7 + 0x46) = uVar11;
  *(undefined4 *)(puVar7 + 0x48) = uVar14;
  *(undefined4 *)(puVar7 + 0x4a) = uVar15;
  *(undefined4 *)(puVar7 + 0x4c) = uVar17;
  *(undefined4 *)(puVar7 + 0x4e) = uVar11;
  *(undefined4 *)(puVar7 + 0x50) = uVar14;
  *(undefined4 *)(puVar7 + 0x52) = uVar15;
  *(undefined4 *)(puVar7 + 0x54) = uVar17;
  *(undefined4 *)(puVar7 + 0x56) = uVar11;
  *(undefined4 *)(puVar7 + 0x58) = uVar14;
  *(undefined4 *)(puVar7 + 0x5a) = uVar15;
  *(undefined4 *)(puVar7 + 0x5c) = uVar17;
  *(undefined4 *)(puVar7 + 0x5e) = uVar11;
  *(undefined4 *)(puVar7 + 0x60) = uVar14;
  *(undefined4 *)(puVar7 + 0x62) = uVar15;
  *(undefined4 *)(puVar7 + 100) = uVar17;
  iVar9 = *piVar4;
  *(undefined4 *)(puVar7 + 0x66) = 0;
  *(undefined4 *)(puVar7 + 0x68) = 0x20;
  *(undefined1 *)(puVar7 + 0x16) = 0;
  *(undefined4 *)(puVar7 + 0x14) = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *(undefined1 *)(puVar7 + 1) = 0;
  *(undefined4 *)(puVar7 + 0x78) = 0;
  *(undefined4 *)(puVar7 + 0x6a) = 0;
  *(undefined4 *)(puVar7 + 0x6c) = 0;
  puVar3[0x1d] = puVar7;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  *(undefined4 *)(iVar9 + 0x90) = 0x3f666666;
  *(undefined8 *)(iVar9 + 0x80) = 0x3f6666663f666666;
  *(undefined8 *)(iVar9 + 0x88) = 0x3f6666663f666666;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0x70) = 0x4040000041000000;
  *(undefined8 *)(iVar9 + 0x78) = 0x3f66666640a00000;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0x94) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0x9c) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xa4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xac) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0xb4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0xbc) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xd4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xdc) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0xe4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0xec) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xc4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xcc) = 0x3f68fcab3f6f2e6f;
  puVar5 = *(undefined8 **)(iVar8 + 0x138);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(iVar8 + 0x3c);
  }
  uVar18 = *puVar5;
  *(undefined4 *)(iVar8 + 0x2878) = *(undefined4 *)(puVar5 + 1);
  *(undefined8 *)(iVar8 + 0x2870) = uVar18;
  *(undefined4 *)(iVar8 + 0x287c) = *(undefined4 *)((int)puVar5 + 0xc);
  *(undefined4 *)(iVar8 + 0x2880) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)(iVar8 + 0x2884) = *(undefined4 *)((int)puVar5 + 0x14);
  *(undefined4 *)(iVar8 + 0x2888) = *(undefined4 *)(puVar5 + 3);
  *(undefined4 *)(iVar8 + 0x288c) = *(undefined4 *)((int)puVar5 + 0x1c);
  *(undefined4 *)(iVar8 + 0x2890) = *(undefined4 *)(puVar5 + 4);
  *(undefined4 *)(iVar8 + 0x2894) = *(undefined4 *)((int)puVar5 + 0x24);
  *(undefined4 *)(iVar8 + 0x2898) = *(undefined4 *)(puVar5 + 5);
  *(undefined4 *)(iVar8 + 0x289c) = *(undefined4 *)((int)puVar5 + 0x2c);
  *(undefined1 *)(iVar8 + 0x28a0) = *(undefined1 *)(puVar5 + 6);
  memcpy((void *)(iVar8 + 0x28a4),(void *)((int)puVar5 + 0x34),200);
  *(undefined4 **)(iVar8 + 0x299c) = puVar3;
  *(undefined1 *)(iVar8 + 0x2928) = 0;
  puVar3[0x21] = 3;
  FUN_0019220e();
  local_78 = uVar11;
  uStack_74 = uVar14;
  uStack_70 = uVar15;
  uStack_6c = uVar17;
  local_68 = uVar11;
  uStack_64 = uVar14;
  local_60 = uVar15;
  uStack_5c = uVar17;
  local_58 = uVar11;
  uStack_54 = uVar14;
  uStack_50 = uVar15;
  uStack_4c = uVar17;
  local_48 = uVar11;
  uStack_44 = uVar14;
  uStack_40 = uVar15;
  uStack_3c = uVar17;
  FUN_003dbde8(&local_78);
  uStack_64 = 1;
  local_60 = 1;
  iVar8 = FUN_003dbe48(puVar3 + 0x22,&local_78);
  if (iVar8 == 0) {
    FUN_003dbf10(puVar3[0x22],1,0);
    FUN_003dbf10(puVar3[0x22],0x400,1);
    FUN_003dbea4(puVar3[0x22],0xd,0x3ca3d70a);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_88 = 0;
    iVar8 = FUN_003dbf46(puVar3[0x22],puVar3 + 0x23);
    if (iVar8 == 0) {
      local_8c = 0;
      fVar13 = (float)FUN_003dbebe(puVar3[0x22],3,&local_8c);
      roundf(fVar13);
      fVar16 = 2.1474836e+09;
      fVar13 = -2.1474836e+09;
      iVar8 = (int)extraout_r0;
      if (2.1474836e+09 <= extraout_r0) {
        iVar8 = 0x7fffffff;
      }
      if (extraout_r0 <= -2.1474836e+09) {
        iVar8 = -0x80000000;
      }
      puVar3[0x27] = iVar8;
      __x = (float)FUN_003dbebe(puVar3[0x22],4,&local_8c);
      roundf(__x);
      iVar8 = (int)extraout_r0_00;
      if (fVar16 <= extraout_r0_00) {
        iVar8 = 0x7fffffff;
      }
      if (extraout_r0_00 <= fVar13) {
        iVar8 = -0x80000000;
      }
      puVar3[0x28] = iVar8;
      puVar12 = puVar3 + 0x24;
      local_94 = 7;
      local_98 = 0x5b;
      local_90 = 4;
      iVar8 = FUN_003dc410(puVar3[0x22],puVar12,&local_98);
      if (((iVar8 == 0) && (iVar8 = FUN_003dc474(*puVar12,9,0x3f800000), iVar8 == 0)) &&
         (iVar8 = FUN_003dbfd0(puVar3[0x23],*puVar12), iVar8 == 0)) {
        puVar3[0x29] = 0;
        puVar3[0x26] = 4;
        iVar8 = *(int *)puVar3[0x1c];
        uVar11 = puVar3[0x23];
        *(undefined4 *)(iVar8 + 0x2770) = 0x3ac4d5;
        *(undefined4 *)(iVar8 + 0x2988) = uVar11;
        *param_1 = puVar3;
        if (param_2 == 0) {
          return 0;
        }
        iVar8 = FUN_003a7c80(puVar3);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar10 = "An error occured during initialization";
        goto LAB_003a7b84;
      }
    }
  }
  pcVar10 = "An error occured during context creation";
LAB_003a7b84:
  FUN_003b598c("ovrAudio_CreateContextInternal",pcVar10);
  return iVar8;
}


// ==== 003a7c80  FUN_003a7c80  size=1406

int FUN_003a7c80(int param_1,int *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  pthread_mutex_t *__mutex;
  size_t __size;
  int iVar15;
  int iVar16;
  size_t __size_00;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  double dVar23;
  undefined4 uVar24;
  int local_4c [3];
  
  if (param_2 == (int *)0x0) {
    pcVar10 = "Invalid parameter";
LAB_003a7ce0:
    FUN_003b598c("ovrAudio_InitializeContext",pcVar10);
    return 0x7d1;
  }
  if (*param_2 != 0x14) {
    pcVar10 = "Bad configuration version";
    goto LAB_003a7ce0;
  }
  iVar17 = param_2[1];
  if (iVar17 < 1) {
    pcVar10 = "MaxNumSources must be > 0";
    goto LAB_003a7ce0;
  }
  iVar14 = param_2[2];
  if (32000 < iVar14 - 16000U) {
    uVar24 = 48000;
    pcVar10 = "Invalid sample rate: %d! (Expected range %d - %d)";
    dVar23 = (double)CONCAT44(16000,iVar14);
LAB_003a7d56:
    FUN_003b598c("ovrAudio_InitializeContext",pcVar10,SUB84(dVar23,0),
                 (int)((ulonglong)dVar23 >> 0x20),uVar24);
    return 0x7d1;
  }
  iVar15 = param_2[3];
  if (0xff80 < iVar15 - 0x80U) {
    dVar23 = (double)CONCAT44(0x80,iVar15);
    uVar24 = 0x10000;
    pcVar10 = "Invalid buffer length: %d! (Expected range %d - %d)";
    goto LAB_003a7d56;
  }
  fVar19 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar19 < fVar18) {
    pcVar10 = "Invalid buffer length: %2.f seconds! (Must be less than %2.f seconds)";
    uVar24 = 0;
    dVar23 = (double)(fVar18 / fVar19);
    goto LAB_003a7d56;
  }
  __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1b) < 0) {
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  else if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
    bVar2 = false;
    goto LAB_003a7db8;
  }
  __mutex = (pthread_mutex_t *)0x0;
  bVar2 = true;
LAB_003a7db8:
  __size = iVar17 << 2;
  iVar16 = *(int *)(param_1 + 0x70);
  puVar3 = malloc(__size);
  *(undefined4 **)(iVar16 + 4) = puVar3;
  pvVar4 = malloc(__size);
  *(void **)(iVar16 + 8) = pvVar4;
  iVar5 = param_1 + 0x7c;
  *puVar3 = 0;
  if (iVar17 != 1) {
    iVar6 = 1;
    do {
      *(undefined4 *)(*(int *)(iVar16 + 4) + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar17 != iVar6);
  }
  iVar6 = 0;
  do {
    malloc(0x558);
    iVar7 = FUN_003afa40();
    *(undefined4 *)(iVar7 + 0x5c) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x60) = 0x43c80000;
    *(undefined4 *)(iVar7 + 100) = 0;
    *(undefined4 *)(iVar7 + 0x68) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x6c) = 0x3b244029;
    *(undefined4 *)(iVar7 + 0x40) = 0;
    *(int *)(*(int *)(iVar16 + 4) + iVar6 * 4) = iVar7;
    pvVar4 = malloc(200);
    puVar3 = (undefined4 *)FUN_003b5a62(pvVar4,iVar15,0x80,1);
    *puVar3 = &DAT_003ac7a1;
    *(undefined4 **)(*(int *)(iVar16 + 8) + iVar6 * 4) = puVar3;
    iVar6 = iVar6 + 1;
  } while (iVar17 != iVar6);
  pvVar4 = malloc(iVar17 * 0x50);
  *(void **)(param_1 + 0x30) = pvVar4;
  FUN_0057a3f4(pvVar4,iVar17 * 0x50);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  iVar6 = 0;
  iVar16 = iVar17;
  do {
    iVar16 = iVar16 + -1;
    iVar7 = *(int *)(param_1 + 0x30) + iVar6;
    iVar6 = iVar6 + 0x50;
    *(undefined4 *)(iVar7 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x44) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x48) = 0x43c80000;
    *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x14) = 0xbf800000;
    *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  } while (iVar16 != 0);
  iVar16 = **(int **)(param_1 + 0x70);
  *(undefined4 *)(iVar16 + 0x15c) = 0x40278d37;
  *(undefined4 *)(iVar16 + 0x160) = 0x3e99999a;
  *(undefined4 *)(iVar16 + 0x14c) = 0x3d9fbe77;
  *(undefined4 *)(iVar16 + 0x150) = 0x3e428f5c;
  *(undefined4 *)(iVar16 + 0x154) = 0x3d591687;
  *(undefined4 *)(iVar16 + 0x158) = 0x3dcccccd;
  *(int *)(iVar16 + 0x29a4) = iVar5;
  *(int *)(iVar16 + 0x34) = iVar14;
  *(int *)(iVar16 + 0x38) = iVar15;
  FUN_003b2ca0(iVar16 + 600);
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(iVar16 + 0x29a0) = uVar24;
  iVar16 = 0;
  do {
    FUN_003afb30(*(undefined4 *)((*(undefined4 **)(param_1 + 0x70))[1] + iVar16 * 4),
                 **(undefined4 **)(param_1 + 0x70),iVar5);
    iVar16 = iVar16 + 1;
  } while (iVar17 != iVar16);
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(param_1 + 0x3c) = uVar24;
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(param_1 + 0x40) = uVar24;
  uVar8 = FUN_003b5a08(iVar15);
  iVar16 = (int)fVar19;
  uVar24 = 0;
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  if (2.1474836e+09 <= fVar19) {
    iVar16 = 0x7fffffff;
  }
  if (fVar19 <= -2.1474836e+09) {
    iVar16 = -0x80000000;
  }
  puVar3 = malloc(0x1c);
  iVar7 = 0;
  puVar3[2] = iVar16;
  *puVar3 = 1;
  puVar3[1] = 0;
  puVar3[3] = uVar24;
  puVar3[4] = uVar20;
  puVar3[5] = uVar21;
  puVar3[6] = uVar22;
  uVar24 = FUN_003b5a08(iVar16);
  puVar3[4] = 0;
  puVar3[5] = uVar24;
  FUN_003a97cc(puVar3,1);
  pvVar4 = malloc(4);
  puVar3[6] = pvVar4;
  *(undefined4 **)(param_1 + 0x4c) = puVar3;
  __size_00 = ((int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1b)) >> 5) * 4 + 4;
  pvVar4 = malloc(__size_00);
  *(void **)(param_1 + 0x58) = pvVar4;
  FUN_0057a3f4(pvVar4,__size_00);
  uVar24 = FUN_003b5a08(iVar15);
  uVar11 = iVar15 << 2;
  FUN_0057a3f4();
  *(undefined4 *)(param_1 + 0x44) = uVar24;
  FUN_003dbeec(*(undefined4 *)(param_1 + 0x88),iVar14);
  pvVar4 = malloc(__size);
  *(void **)(param_1 + 0x94) = pvVar4;
  FUN_0057a3f4(pvVar4,__size);
  iVar6 = iVar17;
  while( true ) {
    local_4c[0] = 0x228;
    local_4c[1] = 1;
    local_4c[2] = 1;
    iVar9 = FUN_003dc090(*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x94) + iVar7,local_4c);
    if ((((iVar9 != 0) ||
         (iVar9 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),1,0), iVar9 != 0))
        || (iVar9 = FUN_003dc2ec(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),4,0), iVar9 != 0)
        ) || (((iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),8,0x3f800000)
               , iVar9 != 0 ||
               (iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),9,0x43c80000)
               , iVar9 != 0)) ||
              ((iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),2,0),
               iVar9 != 0 ||
               (iVar9 = FUN_003dbf92(*(undefined4 *)(param_1 + 0x8c),
                                     *(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7)), iVar9 != 0)
               ))))) break;
    iVar6 = iVar6 + -1;
    iVar7 = iVar7 + 4;
    if (iVar6 == 0) {
      puVar3 = malloc(0x3c);
      puVar3[10] = 0x3f800000;
      *(undefined8 *)(puVar3 + 2) = 0x3f800000;
      *(undefined8 *)(puVar3 + 4) = 0;
      puVar12 = *(undefined4 **)(param_1 + 0x70);
      *(undefined8 *)(puVar3 + 6) = 0x3f800000;
      *(undefined8 *)(puVar3 + 8) = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      *(undefined4 **)(param_1 + 0x2e8) = puVar3;
      FUN_003b11b8(puVar3,*puVar12,1,2,iVar5);
      iVar5 = iVar15;
      if (0xff < iVar15) {
        iVar5 = 0x100;
      }
      FUN_003b14c8(*(undefined4 *)(param_1 + 0x2e8),iVar5);
      puVar3 = malloc(0x1c);
      *puVar3 = 4;
      puVar3[1] = 0;
      puVar3[2] = iVar16;
      puVar3[3] = 0;
      puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar24 = FUN_003b5a08(iVar16 << 2);
      puVar3[4] = 0;
      puVar3[5] = uVar24;
      FUN_003a97cc(puVar3,4);
      pvVar4 = malloc(0x10);
      uVar13 = *(uint *)(param_1 + 0x144);
      puVar3[6] = pvVar4;
      *(undefined4 **)(param_1 + 0x50) = puVar3;
      if (uVar13 < uVar11) {
        if (*(int *)(param_1 + 0x138) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x138) + -4));
        }
        iVar5 = (*DAT_006869a0)(iVar15 * 0x10 + 0x103);
        uVar13 = iVar5 + 0x103U & 0xffffff00;
        *(int *)(uVar13 - 4) = iVar5;
        *(uint *)(param_1 + 0x138) = uVar13;
        *(uint *)(param_1 + 0x144) = uVar11;
      }
      *(undefined4 *)(param_1 + 0x13c) = 4;
      *(int *)(param_1 + 0x140) = iVar15;
      pvVar4 = malloc(iVar15 << 4);
      *(void **)(param_1 + 0x2d0) = pvVar4;
      FUN_003a84d0(local_4c,4,0x42200000,0x466a6000);
      FUN_003a827c(param_1 + 0x148,local_4c,fVar19);
      local_4c[1] = 0;
      if (local_4c[0] != 0) {
        (*SUB_006869a4)();
      }
      uVar24 = FUN_003b5a08(uVar11);
      *(undefined4 *)(param_1 + 0x2f0) = uVar24;
      uVar24 = FUN_003b5a08(uVar11);
      *(undefined4 *)(param_1 + 0x2ec) = uVar24;
      uVar24 = FUN_003b5a08(iVar15);
      *(undefined4 *)(param_1 + 0x2f4) = uVar24;
      uVar24 = FUN_003b5a08(iVar15);
      *(undefined4 *)(param_1 + 0x2f8) = uVar24;
      *(int *)(param_1 + 0x2c) = iVar17;
      *(undefined4 *)(param_1 + 0x68) = 0x3ca3d70a;
      *(int *)(param_1 + 0x20) = iVar14;
      *(int *)(param_1 + 0x24) = iVar15;
      iVar9 = 0;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x2fc) = 1;
      DataMemoryBarrier(0x1b);
LAB_003a8228:
      if (!bVar2) {
        pthread_mutex_unlock(__mutex);
        return iVar9;
      }
      return iVar9;
    }
  }
  FUN_003b598c("ovrAudio_InitializeContext","An error occured during initialization");
  goto LAB_003a8228;
}


// ==== 003a827c  FUN_003a827c  size=574

void FUN_003a827c(uint *param_1,int *param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  float extraout_r0;
  float *pfVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  uVar9 = *param_1;
  if (uVar9 == 0) {
    iVar1 = (*DAT_006869a0)(0x113);
    uVar9 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar9 - 4) = iVar1;
    *param_1 = uVar9;
  }
  uVar8 = 0;
  do {
    while( true ) {
      uVar2 = param_2[1];
      if (uVar2 != 0) {
        uVar2 = uVar2 - 1;
      }
      if (uVar2 <= uVar8) break;
      fVar11 = *(float *)(*param_2 + uVar8 * 8 + 4) / param_3;
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
        fVar11 = 0.0;
      }
      fVar13 = 0.499;
      if ((int)((uint)(fVar11 < 0.499) << 0x1f) < 0) {
        fVar13 = fVar11;
      }
      tanf(fVar13 * 3.1415927);
      fVar13 = 1.0 / extraout_r0;
      pfVar3 = (float *)(uVar9 + uVar8 * 0x50);
      fVar18 = extraout_r0 * extraout_r0;
      fVar14 = fVar13 * fVar13;
      fVar11 = 1.0 / (fVar14 + fVar13 * 1.4142135 + 1.0);
      fVar12 = 1.0 / (fVar18 + extraout_r0 * 1.4142135 + 1.0);
      fVar19 = (fVar14 + (1.0 - fVar13 * 1.4142135)) * fVar11;
      pfVar3[8] = fVar11;
      fVar14 = ((1.0 - fVar14) + (1.0 - fVar14)) * fVar11;
      *pfVar3 = fVar11;
      fVar13 = fVar11 + fVar11;
      fVar16 = (fVar18 + (1.0 - extraout_r0 * 1.4142135)) * fVar12;
      fVar15 = (1.0 - fVar18) * -2.0 * fVar12;
      fVar18 = fVar12 * -2.0;
      pfVar3[0x10] = fVar19;
      pfVar3[0xc] = fVar14;
      pfVar3[4] = fVar13;
      if (uVar8 == 0) {
        pfVar3[9] = fVar12;
        pfVar3[1] = fVar12;
        pfVar3[0x11] = fVar16;
        pfVar3[5] = fVar18;
        pfVar3[0xd] = fVar15;
LAB_003a8458:
        pfVar6 = pfVar3 + 0x12;
        pfVar5 = pfVar3 + 0xe;
        pfVar10 = pfVar3 + 10;
        pfVar7 = pfVar3 + 6;
        fVar11 = fVar16;
        fVar17 = fVar12;
        fVar13 = fVar12;
        fVar14 = fVar18;
        fVar19 = fVar15;
      }
      else {
        pfVar3[5] = fVar13;
        pfVar3[1] = fVar11;
        pfVar3[9] = fVar11;
        pfVar3[0xd] = fVar14;
        pfVar3[0x11] = fVar19;
        if (uVar8 == 1) goto LAB_003a8458;
        pfVar5 = pfVar3 + 0x12;
        pfVar7 = pfVar3 + 0xe;
        pfVar6 = pfVar3 + 10;
        pfVar10 = pfVar3 + 6;
        fVar17 = fVar11;
      }
      pfVar3[2] = fVar17;
      *pfVar6 = fVar11;
      *pfVar10 = fVar13;
      *pfVar7 = fVar14;
      *pfVar5 = fVar19;
      pfVar3[0x13] = fVar16;
      pfVar3[0xb] = fVar12;
      pfVar3[3] = fVar12;
      pfVar3[0xf] = fVar15;
      pfVar3[7] = fVar18;
      if (uVar8 == 2) {
        return;
      }
LAB_003a84aa:
      uVar8 = uVar8 + 1;
      uVar9 = *param_1;
    }
    if (uVar8 != 0) {
      puVar4 = (undefined8 *)(uVar9 + uVar8 * 0x50);
      puVar4[2] = puVar4[-8];
      puVar4[3] = puVar4[-7];
      puVar4[4] = puVar4[-6];
      puVar4[5] = puVar4[-5];
      *puVar4 = puVar4[-10];
      puVar4[1] = puVar4[-9];
      puVar4[6] = puVar4[-4];
      puVar4[7] = puVar4[-3];
      puVar4[8] = puVar4[-2];
      puVar4[9] = puVar4[-1];
      if (uVar8 == 2) {
        return;
      }
      goto LAB_003a84aa;
    }
    uVar8 = 1;
    uVar9 = *param_1;
  } while( true );
}


// ==== 003a84d0  FUN_003a84d0  size=296

int * FUN_003a84d0(float param_1,int *param_2,int param_3)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar1;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  param_2[2] = 0;
  fVar6 = logf(param_1);
  *param_2 = 0;
  param_2[1] = 0;
  iVar4 = 0;
  if (param_3 != 0) {
    logf(fVar6);
    iVar5 = 0;
    fVar6 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 0;
    iVar4 = 0;
    while( true ) {
      fVar7 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      expf(extraout_r0 + (extraout_r0_00 - extraout_r0) * ((fVar7 + 0.5) / fVar6));
      if (iVar2 == iVar5) {
        iVar2 = iVar5 << 1;
        if (iVar5 == 0) {
          iVar2 = 8;
        }
        FUN_003ac7a4(param_2,iVar2);
        iVar2 = param_2[1];
      }
      pfVar1 = (float *)(*param_2 + iVar2 * 8);
      pfVar1[1] = 3.4028235e+38;
      *pfVar1 = extraout_r0_01;
      iVar5 = param_2[1];
      iVar2 = iVar5 + 1;
      param_2[1] = iVar2;
      if (param_3 + -1 == iVar4) break;
      iVar4 = iVar4 + 1;
      iVar5 = param_2[2];
    }
    iVar4 = 0;
    if (iVar2 != 0 && iVar5 != 0) {
      iVar3 = 0;
      iVar2 = iVar5;
      fVar6 = extraout_r0_01;
      do {
        iVar4 = *param_2 + iVar3;
        fVar6 = logf(fVar6);
        logf(fVar6);
        fVar6 = expf((extraout_r0_02 + extraout_r0_03) * 0.5);
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + 8;
        *(undefined4 *)(iVar4 + 4) = extraout_r0_04;
        iVar4 = iVar5;
      } while (iVar2 != 0);
    }
  }
  pfVar1 = (float *)(*param_2 + iVar4 * 8);
  fVar6 = *pfVar1;
  if ((int)((uint)(fVar6 < 20000.0) << 0x1f) < 0) {
    fVar6 = 20000.0;
  }
  pfVar1[1] = fVar6;
  return param_2;
}


// ==== 003a86a4  FUN_003a86a4  size=792

void FUN_003a86a4(void *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  
  if (param_1 == (void *)0x0) {
    FUN_003b598c("ovrAudio_DestroyContext","Invalid parameter");
    return;
  }
  __mutex = *(pthread_mutex_t **)((int)param_1 + 0x7c);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)((int)param_1 + 0x2fc) = 0;
  DataMemoryBarrier(0x1b);
  FUN_0019220e();
  FUN_003dc038(*(undefined4 *)((int)param_1 + 0x8c));
  if (0 < *(int *)((int)param_1 + 0x2c)) {
    iVar2 = 0;
    do {
      FUN_003dc0d2(*(undefined4 *)(*(int *)((int)param_1 + 0x94) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x2c));
  }
  if (*(void **)((int)param_1 + 0x94) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x94));
    *(undefined4 *)((int)param_1 + 0x94) = 0;
  }
  FUN_003dc450(*(undefined4 *)((int)param_1 + 0x90));
  FUN_003dbf72(*(undefined4 *)((int)param_1 + 0x8c));
  FUN_003dbe78(*(undefined4 *)((int)param_1 + 0x88));
  if (*(int *)((int)param_1 + 0x2e8) != 0) {
    FUN_003b1166();
    free(*(void **)((int)param_1 + 0x2e8));
  }
  *(undefined4 *)((int)param_1 + 0x2e8) = 0;
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x58));
    *(undefined4 *)((int)param_1 + 0x58) = 0;
  }
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f0));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2ec));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f4));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f8));
  if (*(void **)((int)param_1 + 0x2d0) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2d0));
    *(undefined4 *)((int)param_1 + 0x2d0) = 0;
  }
  if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x30));
  }
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  if (*(int *)((int)param_1 + 0x40) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x40) = 0;
  }
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x50);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    FUN_003b5a24(*(undefined4 *)(iVar2 + 0x14));
    free(*(void **)((int)param_1 + 0x50));
    *(undefined4 *)((int)param_1 + 0x50) = 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x4c);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    FUN_003b5a24(*(undefined4 *)(iVar2 + 0x14));
    free(*(void **)((int)param_1 + 0x4c));
    *(undefined4 *)((int)param_1 + 0x4c) = 0;
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x54) = 0;
  }
  if (*(int *)((int)param_1 + 0x44) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x44) = 0;
  }
  piVar3 = *(int **)((int)param_1 + 0x70);
  piVar1 = piVar3;
  if (0 < *(int *)((int)param_1 + 0x2c)) {
    iVar2 = 0;
    do {
      if (*(int *)(piVar3[1] + iVar2 * 4) != 0) {
        FUN_003afbca();
        free(*(void **)(piVar3[1] + iVar2 * 4));
        *(undefined4 *)(piVar3[1] + iVar2 * 4) = 0;
      }
      if (*(int *)(piVar3[2] + iVar2 * 4) != 0) {
        FUN_003b5d30();
        free(*(void **)(piVar3[2] + iVar2 * 4));
        *(undefined4 *)(piVar3[2] + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x2c));
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  if ((void *)piVar1[1] != (void *)0x0) {
    free((void *)piVar1[1]);
    *(undefined4 *)(*(int *)((int)param_1 + 0x70) + 4) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  if ((void *)piVar1[2] != (void *)0x0) {
    free((void *)piVar1[2]);
    *(undefined4 *)(*(int *)((int)param_1 + 0x70) + 8) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  piVar1[1] = 0;
  FUN_003b5a24(*(undefined4 *)(*piVar3 + 0x29a0));
  piVar1 = *(int **)((int)param_1 + 0x70);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_003b88b0(iVar2 + 0x276c);
    FUN_003b8064(iVar2 + 0x164);
    free((void *)**(undefined4 **)((int)param_1 + 0x70));
    **(undefined4 **)((int)param_1 + 0x70) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar1 == (int *)0x0) goto LAB_003a88ac;
  }
  free(piVar1);
  *(undefined4 *)((int)param_1 + 0x70) = 0;
LAB_003a88ac:
  FUN_003aecc8(*(undefined4 *)((int)param_1 + 0x74));
  iVar2 = *(int *)((int)param_1 + 0x74);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xd4) != 0) {
      *(int *)(iVar2 + 0xd8) = *(int *)(iVar2 + 0xd4);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + 0xc4) != 0) {
      *(int *)(iVar2 + 200) = *(int *)(iVar2 + 0xc4);
      __wrap__ZdlPv();
    }
    free(*(void **)((int)param_1 + 0x74));
    *(undefined4 *)((int)param_1 + 0x74) = 0;
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  if (*(pthread_mutex_t **)((int)param_1 + 0x7c) != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(*(pthread_mutex_t **)((int)param_1 + 0x7c));
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x148) + -4));
  }
  if (*(int *)((int)param_1 + 0x138) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x138) + -4));
  }
  if (*(int *)((int)param_1 + 0x118) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x118) + -4));
  }
  if (*(int *)((int)param_1 + 0x100) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x100) + -4));
  }
  FUN_00484398((int)param_1 + 0xec);
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  if (*(int *)((int)param_1 + 0xe0) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)((int)param_1 + 0xdc) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xdc) + -4));
  }
  if (*(int *)((int)param_1 + 0xd0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xd0) + -4));
  }
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xb4) + -4));
  }
  iVar2 = *(int *)((int)param_1 + 0xa8);
  if (iVar2 != 0) {
    if (*(int *)((int)param_1 + 0xac) != 0) {
      iVar4 = *(int *)((int)param_1 + 0xac) * 0x14c;
      do {
        iVar2 = FUN_003ae668(iVar2);
        iVar4 = iVar4 + -0x14c;
        iVar2 = iVar2 + 0x14c;
      } while (iVar4 != 0);
      iVar2 = *(int *)((int)param_1 + 0xa8);
    }
    (*SUB_006869a4)(iVar2);
  }
  free(param_1);
  return;
}


// ==== 003a89c8  FUN_003a89c8  size=2222

/* WARNING: Removing unreachable block (ram,0x003dc19c) */

int FUN_003a89c8(int param_1,uint param_2,uint param_3,uint *param_4,void *param_5,void *param_6,
                void *param_7)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  float extraout_r0;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  longlong lVar25;
  float fStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  void *pvStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  void *pvStack_90;
  int iStack_8c;
  void *pvStack_88;
  int iStack_84;
  uint uStack_80;
  int *piStack_7c;
  uint uStack_78;
  int iStack_74;
  float fStack_70;
  uint uStack_6c;
  float fStack_68;
  float fStack_64;
  float *local_60;
  uint uStack_5c;
  void *pvStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  
  pfVar8 = &fStack_b0;
  piStack_7c = (int *)&__stack_chk_guard;
  iStack_40 = (int)__stack_chk_guard;
  if (param_1 == 0) {
    iVar16 = 0x7d1;
  }
  else {
    pvStack_88 = param_5;
    piVar9 = *(int **)(param_1 + 0x70);
    iVar16 = *piVar9;
    iVar14 = *(int *)(piVar9[1] + param_2 * 4);
    param_3 = param_3 & 0x1000000;
    iStack_74 = *(int *)(piVar9[2] + param_2 * 4);
    if ((param_3 != 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x4c) < 1)) {
      FUN_0057a3f4(param_5,*(int *)(param_1 + 0x24) << 2);
      FUN_0057a3f4(param_6,*(int *)(param_1 + 0x24) << 2);
      *param_4 = *param_4 | 1;
      iVar16 = *(int *)(*(int *)(param_1 + 0x94) + param_2 * 4);
      if (*piStack_7c == iStack_40) {
        if (iVar16 == 0) {
          return 0x7d1;
        }
        *(uint *)(iVar16 + 0xd0) = *(uint *)(iVar16 + 0xd0) & 0xfffffffe;
        return 0;
      }
      goto LAB_003a9288;
    }
    pvStack_a4 = param_6;
    iVar15 = param_2 * 5;
    uStack_80 = *(uint *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x24);
    if (*(char *)(param_1 + 0x36) == '\0') {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x48);
      if ((*(char *)(param_1 + 0x37) != '\0') && (5 < iVar10)) {
        iVar10 = 6;
      }
    }
    *(int *)(iVar16 + 0x140) = iVar10;
    if (*(int *)(param_1 + 0x84) == 2) {
      uStack_78 = 1;
    }
    else if (*(int *)(param_1 + 0x84) == 3) {
      uStack_78 = (uint)(*(int *)(param_1 + 0xa4) != 0);
    }
    else {
      uStack_78 = 0;
    }
    uStack_80 = uStack_80 & 0x100;
    iStack_98 = (int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1b)) >> 5;
    uStack_9c = 1 << (param_2 & 0x1f);
    uStack_a0 = param_3;
    if ((*(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) & uStack_9c) != 0) {
      *(undefined1 *)(param_1 + 0x5c) = 0;
      FUN_0057a3f4(*(int *)(param_1 + 0x58),
                   ((int)(*(int *)(param_1 + 0x2c) +
                         ((uint)(*(int *)(param_1 + 0x2c) >> 0x1f) >> 0x1b)) >> 5) * 4 + 4);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    }
    uVar24 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
    uStack_a8 = (uint)(uStack_80 != 0);
    iStack_84 = 0;
    pvStack_90 = param_7;
    uVar5 = uStack_80;
    if (uStack_80 == 0) {
      uVar5 = (uint)*(byte *)(param_1 + 0x5c);
    }
    puStack_ac = param_4;
    iStack_8c = iVar15;
    if (uStack_80 == 0 && uVar5 == 0) {
      cVar2 = *(char *)(param_1 + 0x36);
      bVar18 = cVar2 == '\0';
      if (bVar18) {
        cVar2 = *(char *)(param_1 + 0x37);
      }
      if (bVar18 && cVar2 == '\0') {
        iStack_84 = 0;
      }
      else {
        if (DAT_006cfd00 == 0 && DAT_006cfd04 == 0) {
          uVar24 = FUN_003b5958();
        }
        DAT_006cfd04 = (int)((ulonglong)uVar24 >> 0x20);
        DAT_006cfd00 = (int)uVar24;
        lVar25 = FUN_003b5958();
        lVar25 = lVar25 - CONCAT44(DAT_006cfd04,DAT_006cfd00);
        uVar24 = FUN_0025eaa4();
        FUN_0057a138((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),(int)uVar24,
                     (int)((ulonglong)uVar24 >> 0x20));
        fVar6 = (float)FUN_00579cc8();
        fVar22 = fVar6 - *(float *)(param_1 + 0x80);
        *(float *)(param_1 + 0x80) = fVar6;
        if (*(int *)(param_1 + 0xa4) == 0) {
          iStack_84 = 0;
          param_4 = puStack_ac;
          iVar15 = iStack_8c;
        }
        else {
          iVar10 = FUN_003dbf10(*(undefined4 *)(param_1 + 0x88),2,uStack_78);
          iVar15 = iStack_8c;
          if (iVar10 != 0) {
            FUN_003b598c("ovrAudioSpatializeMonoSourceInternal",
                         "An error occured while updating propagation system");
          }
          iStack_84 = FUN_003dc00e(*(undefined4 *)(param_1 + 0x8c),fVar22);
          param_4 = puStack_ac;
          if (iStack_84 == 0) {
            iStack_84 = 0;
          }
          else {
            FUN_003b598c("ovrAudioSpatializeMonoSourceInternal",
                         "An error occured while updating propagation system");
          }
        }
        param_7 = pvStack_90;
        FUN_003a92a0(param_1,fVar22);
      }
    }
    *param_4 = *param_4 | 2;
    *(undefined1 *)(iVar16 + 0x13c) = *(undefined1 *)(param_1 + 0x38);
    FUN_003b102c(iVar14,*(byte *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24) >> 7);
    FUN_003b103a(iVar14,(uint)(uStack_80 == 0) & ~uStack_78 &
                        (uint)(*(char *)(param_1 + 0x36) != '\0'));
    *(byte *)(iVar14 + 0x18) =
         (byte)((uint)(*(int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24) << 0x15) >> 0x1f);
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x25) << 0x1c) < 0) {
      bVar18 = true;
    }
    else {
      bVar18 = *(int *)(iVar16 + 0x148) == 3;
    }
    *(bool *)(iVar14 + 0x19) = bVar18;
    if (*(char *)(iVar14 + 0x39) == '\0') {
      *(bool *)(iVar14 + 0x1a) = bVar18;
    }
    iVar16 = *(int *)(param_1 + 0x30) + iVar15 * 0x10;
    uVar11 = *(undefined4 *)(iVar16 + 0x28);
    fVar6 = *(float *)(iVar16 + 0x44);
    fVar22 = *(float *)(iVar16 + 0x48);
    uVar7 = *(undefined4 *)(iVar16 + 0x40);
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar22 < fVar6) << 0x1f | (uint)(fVar22 == fVar6) << 0x1e;
    uVar19 = uVar5 | (uint)(NAN(fVar22) || NAN(fVar6)) << 0x1c;
    *(undefined4 *)(iVar14 + 0x40) = *(undefined4 *)(iVar16 + 0x2c);
    bVar17 = (byte)(uVar5 >> 0x18);
    *(undefined4 *)(iVar14 + 100) = uVar11;
    *(undefined4 *)(iVar14 + 0x68) = uVar7;
    *(float *)(iVar14 + 0x5c) = fVar6;
    *(float *)(iVar14 + 0x60) = fVar22;
    if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 1.0 / (fVar22 - fVar6);
    }
    *(float *)(iVar14 + 0x6c) = fVar6;
    *(undefined4 *)(iVar14 + 0x48) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x34);
    *(undefined4 *)(iVar14 + 0x4c) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x38);
    *(undefined4 *)(iVar14 + 0x50) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x3c);
    *(undefined4 *)(iVar14 + 0x54) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x30);
    iVar10 = *(int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24);
    iVar16 = 0x400;
    if (-1 < iVar10 << 0x1a) {
      iVar16 = 0x100;
    }
    if (iVar10 << 0x1b < 0) {
      iVar16 = 0x40;
    }
    if (*(int *)(param_1 + 0x24) <= iVar16) {
      iVar16 = *(int *)(param_1 + 0x24);
    }
    FUN_003b5ee4(iStack_74,iVar16);
    iVar16 = *(int *)(param_1 + 0x30) + iVar15 * 0x10;
    local_60 = *(float **)(*(int *)(param_1 + 0x30) + iVar15 * 0x10);
    uStack_5c = *(uint *)(iVar16 + 4);
    pvStack_58 = (void *)-*(float *)(iVar16 + 8);
    FUN_003afc10(iVar14,&local_60);
    fVar22 = *(float *)(iVar16 + 0xc);
    fVar20 = *(float *)(iVar16 + 0x10);
    fVar21 = *(float *)(iVar16 + 0x14);
    fVar6 = SQRT(fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21);
    if (fVar6 != 0.0) {
      fVar6 = 1.0 / fVar6;
    }
    fVar23 = *(float *)(iVar14 + 0x3c);
    uVar19 = uVar19 & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
    uVar5 = uVar19 | (uint)NAN(fVar23) << 0x1c;
    bVar17 = (byte)(uVar19 >> 0x18);
    *(float *)(iVar14 + 0x34) = -(fVar21 * fVar6);
    *(float *)(iVar14 + 0x30) = fVar20 * fVar6;
    *(float *)(iVar14 + 0x2c) = fVar22 * fVar6;
    fStack_b0 = (float)(uStack_78 ^ 1);
    if (((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) || fStack_b0 != 0.0)
    {
      fVar6 = 1.0;
    }
    else {
      fStack_70 = 0.0;
      iVar16 = FUN_003dc1a6(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),&fStack_70);
      if (((uint)fStack_70 & 1) == 0) {
        iVar16 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),1,1);
      }
      uStack_5c = *(uint *)(param_1 + 0x9c);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      local_60 = (float *)((int)&fStack_b0 - (uStack_5c * 4 + 7 & 0xfffffff8));
      iStack_54 = *(int *)(param_1 + 0xa0) + 1;
      iStack_54 = iStack_54 * uStack_5c * iStack_54;
      pfVar8 = (float *)((int)local_60 - (iStack_54 * 4 + 7U & 0xfffffff8));
      iStack_84 = iVar16;
      pvStack_58 = pfVar8;
      FUN_003dc3aa(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),
                   *(undefined4 *)(param_1 + 0x90),&local_60);
      iVar16 = *(int *)(param_1 + 0x9c);
      fVar6 = 0.0;
      if (0 < iVar16) {
        fVar6 = 0.0;
        pfVar12 = local_60;
        iVar10 = iVar16;
        do {
          fVar22 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          iVar10 = iVar10 + -1;
          fVar6 = fVar6 + fVar22;
        } while (iVar10 != 0);
      }
      fVar22 = (float)VectorSignedToFloat(iVar16,(byte)(uVar5 >> 0x16) & 3);
      fVar6 = ((fVar6 / fVar22) / SQRT(1.0 / (fVar23 * fVar23 + 1.0))) /
              *(float *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x3c);
      uVar5 = uVar5 & 0xfffffff;
      fVar22 = 0.0;
      if (0.0 < fVar6) {
        fVar22 = fVar6;
      }
      fVar6 = 1.0;
      if (fVar22 < 1.0) {
        fVar6 = fVar22;
      }
    }
    FUN_003b1048(iVar14,fVar6);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),(byte)(uVar5 >> 0x16) & 3);
    uVar19 = *(uint *)(param_1 + 0x24);
    iVar16 = FUN_00579970((int)(*(float *)(param_1 + 0x68) * fVar6),uVar19);
    if (iVar16 < 2) {
      iVar16 = 1;
    }
    FUN_00579ee0(*(undefined4 *)(param_1 + 0x6c),iVar16);
    uStack_94 = param_2;
    FUN_00579ee0(param_2,iVar16);
    if (*(char *)(iVar14 + 0x38) == '\0') {
      memcpy(pvStack_88,param_7,uVar19 << 2);
      memcpy(pvStack_a4,param_7,uVar19 << 2);
LAB_003a907a:
      if (uStack_78 == 0 && uStack_a8 == 0) {
LAB_003a9086:
        uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),(byte)(uVar5 >> 0x16) & 3
                                          );
        pvStack_a4 = *(void **)(iVar14 + 0x54c);
        pvStack_88 = *(void **)(param_1 + 0x24);
        iVar16 = *(int *)(iVar14 + 0x550);
        uVar7 = *(undefined4 *)(param_1 + 0x4c);
        iVar15 = *(int *)(iStack_74 + 0x24);
        local_60 = (float *)0x0;
        fStack_70 = *(float *)(iVar14 + 0x50) * *(float *)(iVar14 + 0x58) *
                    *(float *)(iVar14 + 0x7c) * *(float *)(iVar14 + 0x68) *
                    *(float *)(iVar14 + 0x80) * 0.1778;
        uStack_78 = uVar19;
        *(float ***)((int)pfVar8 + -8) = &local_60;
        *(int *)((int)pfVar8 + -4) = iVar15;
        uVar5 = iVar16 - (int)(fVar6 * 0.02);
        FUN_003ac840(uVar7,param_7,uVar5 & ~((int)uVar5 >> 0x1f),&fStack_70);
        *(float **)((int)pfVar8 + -8) = &fStack_70;
        *(int *)((int)pfVar8 + -4) = iVar15;
        uVar5 = (int)pvStack_a4 - (int)(fVar6 * 0.02);
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        FUN_003ac840(uVar7,param_7,uVar5,&local_60);
        *(int *)((int)pfVar8 + -8) = (int)pvStack_88 - iVar15;
        uVar19 = uStack_78;
        FUN_003ac9bc(uVar7,(void *)((int)param_7 + iVar15 * 4),uVar5 + iVar15,&fStack_70);
      }
    }
    else {
      cVar2 = *(char *)(iVar14 + 0x39);
      fStack_64 = 0.0;
      uVar7 = *(undefined4 *)(param_1 + 0x50);
      fStack_68 = 0.0;
      *(undefined4 *)((int)pfVar8 + -4) = *(undefined4 *)(iStack_74 + 0x24);
      *(undefined4 *)((int)pfVar8 + -0x10) = uVar7;
      *(uint *)((int)pfVar8 + -0xc) = uVar19;
      *(uint *)((int)pfVar8 + -8) = (uint)(extraout_r1 == extraout_r1_00);
      FUN_003b0de8(iVar14,param_7,&fStack_64,&fStack_68);
      if ((extraout_r1 == extraout_r1_00 || cVar2 == '\0') && (*(char *)(iVar14 + 0x3a) != '\0')) {
        uVar7 = *(undefined4 *)(iVar14 + 4);
        uVar13 = *(undefined4 *)(iVar14 + 8);
        uVar11 = *(undefined4 *)(iVar14 + 0xc);
        *(undefined4 *)((int)pfVar8 + -8) = *(undefined4 *)(iVar14 + 0x10);
        *(undefined4 *)((int)pfVar8 + -4) = 0x80;
        FUN_003b5dc6(iStack_74,uVar7,uVar11,uVar13);
      }
      param_7 = pvStack_90;
      pvVar3 = pvStack_a4;
      if (*(char *)(iVar14 + 0x1c) != '\0') {
        *(undefined1 *)(iStack_74 + 0xae) = 1;
      }
      if (*(char *)(iVar14 + 0x1b) == '\0') {
        fStack_70 = 1.4013e-45;
        local_60 = &fStack_70;
        pvStack_58 = pvStack_90;
        uStack_6c = uVar19;
        uStack_5c = uVar19;
        *(void **)((int)pfVar8 + -8) = pvStack_a4;
        *(uint *)((int)pfVar8 + -4) = uVar19;
        pvVar4 = pvStack_88;
        FUN_003b5ee8(iStack_74,&local_60,1,pvStack_88);
        fVar6 = fStack_64;
        uVar1 = uVar5 & 0xfffffff;
        uVar5 = uVar1 | (uint)(fStack_64 == 1.0) << 0x1e;
        bVar17 = 0;
        if ((byte)(uVar5 >> 0x1e) != 0) {
          uVar5 = uVar1 | (uint)(fStack_68 == 0.0) << 0x1e;
          bVar17 = (byte)(uVar5 >> 0x1e);
        }
        if (bVar17 == 0) {
          *(float *)((int)pfVar8 + -8) = fStack_68;
          FUN_00539580(pvVar4,pvVar4,uVar19,fVar6);
          fVar6 = fStack_64;
          *(float *)((int)pfVar8 + -8) = fStack_68;
          FUN_00539580(pvVar3,pvVar3,uVar19,fVar6);
        }
        goto LAB_003a907a;
      }
      FUN_0057a3f4(pvStack_88,uVar19 << 2);
      FUN_0057a3f4(pvVar3,uVar19 << 2);
      param_7 = pvStack_90;
      if (uStack_78 == 0 && uStack_a8 == 0) goto LAB_003a9086;
    }
    iVar15 = iStack_8c;
    uVar5 = uStack_94;
    if (uStack_a0 == 0) {
      iVar16 = *(int *)(iStack_74 + 0x20);
      if (*(int *)(iStack_74 + 0x20) < *(int *)(iStack_74 + 0x1c)) {
        iVar16 = *(int *)(iStack_74 + 0x1c);
      }
      *(int *)(*(int *)(param_1 + 0x30) + iStack_8c * 0x10 + 0x4c) = iVar16;
      iVar16 = iStack_84;
      if (uStack_80 == 0 && fStack_b0 == 0.0) {
        log10f(*(float *)(iVar14 + 0x50) * *(float *)(iVar14 + 0x58) * *(float *)(iVar14 + 0x7c) *
               *(float *)(iVar14 + 0x68) * *(float *)(iVar14 + 0x80));
        iStack_54 = 0;
        local_60 = (float *)0x1;
        uStack_5c = uVar19;
        pvStack_58 = param_7;
        FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar5 * 4),7,
                     extraout_r0 * 20.0 + 65.0);
        iVar16 = FUN_003dc302(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar5 * 4),&local_60);
        *(undefined1 *)(param_1 + 0x5c) = 1;
      }
    }
    else {
      iVar16 = *(int *)(param_1 + 0x30) + iStack_8c * 0x10;
      *(uint *)(iVar16 + 0x4c) = *(int *)(iVar16 + 0x4c) - uVar19;
      iVar16 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + uStack_94 * 4),1,0);
      piVar9 = (int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x4c);
      if (*piVar9 < 1) {
        *piVar9 = -1;
        *puStack_ac = *puStack_ac | 1;
      }
    }
    *(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) =
         *(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) | uStack_9c;
  }
  if (*piStack_7c == iStack_40) {
    return iVar16;
  }
LAB_003a9288:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar16);
}


// ==== 003a92a0  FUN_003a92a0  size=220

undefined4 FUN_003a92a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  float fVar4;
  undefined8 local_20;
  undefined4 local_18;
  
  if (param_1 == 0) {
    return 0x7d1;
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x2fc) & 1) != 0) {
    puVar2 = (undefined8 *)**(int **)(param_1 + 0x70);
    bVar3 = *(char *)((int)puVar2 + 0x276c) != '\0';
    iVar1 = 0;
    if (bVar3) {
      iVar1 = *(int *)(param_1 + 0x84);
    }
    if (bVar3 && iVar1 != 0) {
      local_20 = *puVar2;
      local_18 = *(undefined4 *)(puVar2 + 1);
      FUN_003b8926((int)puVar2 + 0x276c,&local_20,param_2);
      *(undefined8 **)(puVar2 + 0x27) = puVar2 + 0x50e;
    }
    fVar4 = *(float *)(param_1 + 0x2d8);
    if (*(float *)(puVar2 + 0x25) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)(puVar2 + 0x25) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2dc);
    if (*(float *)((int)puVar2 + 300) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)((int)puVar2 + 300) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2e0);
    if (*(float *)(puVar2 + 0x26) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)(puVar2 + 0x26) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2e4);
    if (*(float *)((int)puVar2 + 0x134) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)((int)puVar2 + 0x134) = fVar4;
    }
    return 0;
  }
  FUN_003b598c("ovrAudio_UpdateRoomModelInternalNonRealtime","OVRAudio not initialized");
  return 0x7d5;
}


// ==== 003a9384  FUN_003a9384  size=298

undefined4
FUN_003a9384(undefined1 (*param_1) [16],int param_2,undefined4 *param_3,int param_4,int param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int unaff_r5;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  longlong lVar7;
  undefined4 local_28;
  
  if (param_1 != (undefined1 (*) [16])0x0) {
    unaff_r5 = param_4;
  }
  if ((param_1 != (undefined1 (*) [16])0x0 && param_4 != 0) && (param_5 != 0)) {
    __mutex = *(pthread_mutex_t **)(param_1[7] + 0xc);
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(__mutex);
    }
    DataMemoryBarrier(0x1b);
    if ((param_1[0x2f][0xc] & 1) == 0) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","OVRAudio not initialized");
      uVar3 = 0x7d5;
    }
    else if ((param_2 < 0) || (*(int *)(param_1[2] + 0xc) <= param_2)) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","Sound index out of range");
      uVar3 = 0x7d1;
    }
    else {
      uVar3 = 0;
      iVar4 = 0;
      if (param_6 == 0) {
        param_6 = *(int *)(param_1[4] + 4);
        uVar3 = 0x1000000;
      }
      uVar1 = *(undefined4 *)(param_1[7] + 4);
      local_28 = 0;
      FUN_003af3ae();
      if (param_1[3][9] == '\0') {
        iVar2 = 0;
      }
      else {
        uVar6 = FUN_003b5958();
        iVar4 = -(int)uVar6;
        iVar2 = -(uint)((int)uVar6 != 0) - (int)((ulonglong)uVar6 >> 0x20);
      }
      uVar3 = FUN_003a89c8(param_1,param_2,uVar3,&local_28,unaff_r5,param_5,param_6);
      if (param_1[3][9] != '\0') {
        lVar7 = FUN_003b5958();
        lVar7 = lVar7 + CONCAT44(iVar2,iVar4);
        auVar5._8_4_ = (int)lVar7;
        auVar5._0_8_ = 1;
        auVar5._12_4_ = (int)((ulonglong)lVar7 >> 0x20);
        auVar5 = VectorAdd(*param_1,auVar5,8);
        *(longlong *)*param_1 = auVar5._0_8_;
        *(longlong *)(*param_1 + 8) = auVar5._8_8_;
      }
      FUN_003af48c(uVar1);
      FUN_003af0f4(*(undefined4 *)(param_1[7] + 4));
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_28;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    return uVar3;
  }
  FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","Invalid parameter");
  return 0x7d1;
}


// ==== 003a94d0  FUN_003a94d0  size=186

int FUN_003a94d0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  
  if (param_1 != 0) {
    unaff_r4 = param_4;
  }
  if (param_1 != 0 && param_4 != 0) {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved","OVRAudio not initialized");
      return 0x7d5;
    }
    if (32000 < *(int *)(param_1 + 0x20) - 16000U) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved","Bad Context, SampleRate=%d",
                   *(int *)(param_1 + 0x20));
      return 0x7d5;
    }
    if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x2c))) {
      iVar1 = FUN_003a9384(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x3c),
                           *(undefined4 *)(param_1 + 0x40),param_5);
      if (iVar1 == 0) {
        FUN_00538848(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),unaff_r4,
                     *(undefined4 *)(param_1 + 0x24));
        return 0;
      }
      FUN_0057a3f4(unaff_r4,*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x24) * 2);
      return iVar1;
    }
    pcVar2 = "Sound index out of range";
  }
  else {
    pcVar2 = "Invalid parameter";
  }
  FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved",pcVar2);
  return 0x7d1;
}


// ==== 003a95ac  FUN_003a95ac  size=176

undefined4
FUN_003a95ac(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,undefined4 *param_6
            )

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r10;
  bool bVar5;
  bool bVar6;
  
  bVar6 = param_4 != 0;
  bVar5 = param_4 == 1;
  if (param_4 < 2) {
    bVar6 = 6 < param_5 - 1U;
    bVar5 = param_5 - 1U == 7;
    unaff_r8 = param_5;
    unaff_r6 = param_1;
  }
  if (!bVar6 || bVar5) {
    if (unaff_r6 != 0) {
      unaff_r10 = param_6;
    }
    if (unaff_r6 != 0 && unaff_r10 != (undefined4 *)0x0) {
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(unaff_r6 + 0x2fc) & 1) == 0) {
        FUN_003b598c("ovrAudio_CreateAmbisonicStream","OVRAudio not initialized");
        return 0x7d5;
      }
      piVar1 = malloc(0x10);
      *piVar1 = unaff_r6;
      pvVar2 = malloc(param_3 << 2);
      piVar1[2] = (int)pvVar2;
      pvVar2 = malloc(param_3 << 2);
      piVar1[3] = (int)pvVar2;
      if (param_4 == 1) {
        uVar4 = 2;
      }
      else {
        if (param_4 != 0) {
          return 0x7d1;
        }
        uVar4 = 1;
      }
      pvVar2 = malloc(0x58);
      iVar3 = FUN_003ba350(pvVar2,**(undefined4 **)(unaff_r6 + 0x70),param_3,unaff_r8,uVar4);
      piVar1[1] = iVar3;
      *unaff_r10 = piVar1;
      return 0;
    }
  }
  FUN_003b598c("ovrAudio_CreateAmbisonicStream","Invalid parameter");
  return 0x7d1;
}


// ==== 003a966c  FUN_003a966c  size=74

undefined4 FUN_003a966c(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 4) != 0) {
      FUN_003ba3f0();
      free(*(void **)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 4) = 0;
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = 0;
    }
    if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0xc));
    }
    free(param_1);
    return 0;
  }
  FUN_003b598c("ovrAudio_DestroyAmbisonicStream","Invalid parameter");
  return 0x7d1;
}


// ==== 003a96c0  FUN_003a96c0  size=178

undefined4
FUN_003a96c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8)

{
  int unaff_r4;
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      unaff_r4 = param_4;
    }
    if (param_3 != 0 && param_4 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x74);
      FUN_003af3ae(uVar1);
      iVar2 = unaff_r4;
      iVar3 = param_5;
      if (param_5 == 0) {
        iVar2 = *(int *)(param_2 + 8);
        iVar3 = *(int *)(param_2 + 0xc);
      }
      __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_lock(__mutex);
      }
      if (param_8 == 0) {
        FUN_003ba4ac(*(undefined4 *)(param_2 + 4),param_3,param_7,iVar2,iVar3,param_6);
      }
      else {
        FUN_003ba414(*(undefined4 *)(param_2 + 4),param_3,param_7,iVar2,iVar3,param_6);
      }
      if (param_5 == 0) {
        FUN_00538848(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),unaff_r4,param_6);
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      FUN_003af48c(uVar1);
      return 0;
    }
  }
  FUN_003b598c("ovrAudio_ProcessAmbisonicStreamInternalLR","Invalid parameter");
  return 0x7d1;
}


// ==== 003a977c  FUN_003a977c  size=70

undefined4 FUN_003a977c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) && (param_3 != 0 && param_4 != 0)) && (-1 < param_5)) {
    uVar1 = FUN_003a96c0();
    return uVar1;
  }
  FUN_003b598c("ovrAudio_ProcessAmbisonicStreamInterleaved","Invalid parameter");
  return 0x7d1;
}


// ==== 003a97cc  FUN_003a97cc  size=304

void FUN_003a97cc(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_2 <= *param_1) {
    iVar10 = param_1[1];
    iVar3 = param_1[2];
    if (param_2 < iVar10) {
      if (0 < iVar3) {
        if (param_2 < 1) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3);
        }
        else {
          iVar9 = 0;
          iVar5 = 0;
          iVar6 = 0;
          iVar4 = param_2;
          iVar8 = iVar9;
          iVar7 = iVar5;
          do {
            do {
              iVar4 = iVar4 + -1;
              puVar2 = (undefined4 *)(param_1[5] + iVar9);
              iVar9 = iVar9 + 4;
              *(undefined4 *)(param_1[5] + iVar5) = *puVar2;
              iVar5 = iVar5 + 4;
            } while (iVar4 != 0);
            iVar3 = param_1[2];
            iVar6 = iVar6 + 1;
            iVar9 = iVar8 + iVar10 * 4;
            iVar5 = iVar7 + param_2 * 4;
            iVar4 = param_2;
            iVar8 = iVar9;
            iVar7 = iVar5;
          } while (iVar6 < iVar3);
        }
      }
      FUN_0057a3f4(param_1[5] + iVar3 * param_2 * 4,iVar3 * (iVar10 - param_2));
    }
    else if (0 < iVar3) {
      iVar3 = iVar3 + -1;
      if (iVar10 < 1) {
        if (iVar10 < param_2) {
          iVar7 = param_2 * iVar3 * 4 + iVar10 * 4;
          iVar4 = param_2 - iVar10;
          iVar8 = iVar7;
          do {
            do {
              iVar4 = iVar4 + -1;
              *(undefined4 *)(param_1[5] + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar4 != 0);
            iVar7 = iVar8 + param_2 * -4;
            bVar1 = 0 < iVar3;
            iVar4 = param_2 - iVar10;
            iVar8 = iVar7;
            iVar3 = iVar3 + -1;
          } while (bVar1);
        }
      }
      else {
        iVar6 = param_2 * iVar3 * 4;
        iVar5 = iVar6 + iVar10 * 4;
        iVar9 = iVar10 * iVar3 * 4;
        iVar4 = iVar10;
        iVar8 = iVar6;
        iVar7 = iVar9;
        do {
          do {
            iVar4 = iVar4 + -1;
            puVar2 = (undefined4 *)(param_1[5] + iVar9);
            iVar9 = iVar9 + 4;
            *(undefined4 *)(param_1[5] + iVar6) = *puVar2;
            iVar6 = iVar6 + 4;
          } while (iVar4 != 0);
          iVar4 = iVar5;
          iVar9 = param_2 - iVar10;
          if (iVar10 < param_2) {
            do {
              iVar9 = iVar9 + -1;
              *(undefined4 *)(param_1[5] + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar9 != 0);
          }
          iVar5 = iVar5 + param_2 * -4;
          iVar6 = iVar8 + param_2 * -4;
          iVar9 = iVar7 + iVar10 * -4;
          bVar1 = 0 < iVar3;
          iVar4 = iVar10;
          iVar8 = iVar6;
          iVar3 = iVar3 + -1;
          iVar7 = iVar9;
        } while (bVar1);
      }
    }
    param_1[1] = param_2;
  }
  return;
}


// ==== 003a9900  _INIT_205  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_205(void)

{
  if ((DAT_006cfe00 & 1) != 0) {
    return;
  }
  DAT_006cfdf0 = 0xb00000007;
  DAT_006cfdf8 = 0x500000007;
  DAT_006cfde0 = 0x600000004;
  DAT_006cfde8 = 0x50000000a;
  DAT_006cfdd0 = 0x600000008;
  DAT_006cfdd8 = 0x900000004;
  DAT_006cfdc0 = 0x700000003;
  DAT_006cfdc8 = 0x100000003;
  DAT_006cfdb0 = 0x200000000;
  DAT_006cfdb8 = 0x100000006;
  DAT_006cfe00 = 1;
  DAT_006cfda0 = 0x200000004;
  DAT_006cfda8 = 0x500000000;
  DAT_006cfd90 = 0xb0000000b;
  DAT_006cfd98 = 0x300000009;
  DAT_006cfd80 = 0xa00000008;
  DAT_006cfd88 = 0x900000002;
  DAT_006cfd70 = 0xa00000000;
  DAT_006cfd78 = 0x100000008;
  DAT_006cfd60 = 0x300000006;
  DAT_006cfd68 = 0xb00000007;
  DAT_006cfd50 = 0x70000000a;
  DAT_006cfd58 = 0x900000003;
  DAT_006cfd40 = 0x600000001;
  DAT_006cfd48 = 0x100000008;
  _DAT_006cfd10 = 0x800000000;
  DAT_006cfd18 = 4;
  DAT_006cfd30 = 0x200000009;
  DAT_006cfd38 = 0x50000000b;
  DAT_006cfd20 = 0xa00000005;
  DAT_006cfd28 = 0x400000002;
  return;
}


// ==== 003a9af0  _INIT_206  size=190

void _INIT_206(void)

{
  if ((DAT_006cfed0 & 1) != 0) {
    return;
  }
  DAT_006cfe10 = 0x3f0696503f59c440;
  DAT_006cfe18 = 0;
  DAT_006cfec0 = 0xbf59c44000000000;
  DAT_006cfec8 = 0xbf069650;
  DAT_006cfed0 = 1;
  DAT_006cfeb0 = 0x3f59c44000000000;
  DAT_006cfeb8 = 0xbf069650;
  DAT_006cfea0 = 0xbf59c44000000000;
  DAT_006cfea8 = 0x3f069650;
  DAT_006cfe90 = 0x3f59c44000000000;
  DAT_006cfe98 = 0x3f069650;
  DAT_006cfe80 = 0xbf069650;
  DAT_006cfe88 = 0xbf59c440;
  DAT_006cfe70 = 0xbf069650;
  DAT_006cfe78 = 0x3f59c440;
  DAT_006cfe60 = 0x3f069650;
  DAT_006cfe68 = 0xbf59c440;
  DAT_006cfe50 = 0x3f069650;
  DAT_006cfe58 = 0x3f59c440;
  DAT_006cfe40 = 0xbf069650bf59c440;
  DAT_006cfe48 = 0;
  DAT_006cfe30 = 0xbf0696503f59c440;
  DAT_006cfe38 = 0;
  DAT_006cfe20 = 0x3f069650bf59c440;
  DAT_006cfe28 = 0;
  return;
}


// ==== 003a9c80  _INIT_207  size=86

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_207(void)

{
  if ((DAT_006cff1c & 1) != 0) {
    return;
  }
  DAT_006cff14 = 0;
  DAT_006cff18 = 0xbf800000;
  DAT_006cff1c = 1;
  _DAT_006cff04 = 0;
  _DAT_006cff0c = 0x3f800000;
  _DAT_006cfed4 = 0x3f800000;
  _DAT_006cfedc = 0xbf80000000000000;
  _DAT_006cfef4 = 0;
  _DAT_006cfefc = 0xbf800000;
  _DAT_006cfee4 = 0;
  _DAT_006cfeec = 0x3f80000000000000;
  return;
}


// ==== 003a9d30  FUN_003a9d30  size=280

undefined4 * FUN_003a9d30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_34 [20];
  undefined4 *local_20;
  int local_1c;
  int iStack_18;
  
  FUN_003a84d0(&local_20,4,0x42200000,0x466a6000);
  FUN_004842c0(auStack_34,2,0);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xf] = local_1c;
  param_1[0x10] = iStack_18;
  param_1[4] = 0;
  param_1[5] = uVar8;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  *param_1 = 0;
  param_1[1] = uVar8;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar8;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (iStack_18 == 0) {
    param_1[0xe] = 0;
  }
  else {
    puVar4 = (undefined4 *)(*DAT_006869a0)(iStack_18 << 3);
    param_1[0xe] = puVar4;
    if (local_1c != 0) {
      uVar5 = local_1c * 8 - 8;
      puVar6 = local_20;
      if ((uVar5 != 0) &&
         ((local_20 + local_1c * 2 <= puVar4 || (puVar4 + local_1c * 2 <= local_20)))) {
        uVar9 = (uVar5 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar7 = puVar4 + uVar10 * 2;
        uVar5 = uVar10;
        do {
          uVar8 = *puVar6;
          uVar1 = puVar6[1];
          uVar2 = puVar6[2];
          uVar3 = puVar6[3];
          puVar6 = puVar6 + 4;
          uVar5 = uVar5 - 2;
          *puVar4 = uVar8;
          puVar4[1] = uVar1;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          puVar4 = puVar4 + 4;
        } while (uVar5 != 0);
        puVar4 = puVar7;
        puVar6 = local_20 + uVar10 * 2;
        if (uVar9 == uVar10) goto LAB_003a9dc8;
      }
      do {
        uVar8 = puVar6[1];
        puVar7 = puVar6 + 2;
        *puVar4 = *puVar6;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 2;
        puVar6 = puVar7;
      } while (local_20 + local_1c * 2 != puVar7);
    }
  }
LAB_003a9dc8:
  FUN_004842f4(param_1 + 0x11,auStack_34);
  param_1[0x1a] = 0;
  param_1[0x1b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x1c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x16] = 0;
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x20) = 0x1ce5e75432777;
  *(undefined8 *)(param_1 + 0x22) = 0xdf8a9113cd305e6a;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_003a9e68(param_1 + 8);
  param_1[0x1a] = param_1[0x13];
  FUN_00484398(auStack_34);
  local_1c = 0;
  if (local_20 != (undefined4 *)0x0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 003a9e68  FUN_003a9e68  size=956

void FUN_003a9e68(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_5c [8];
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int iStack_40;
  undefined4 *local_3c;
  int local_38;
  int iStack_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  
  local_28 = 6;
  local_2c = 4;
  iVar3 = (*DAT_006869a0)(0x73);
  iVar2 = local_28;
  iVar1 = local_2c;
  puVar5 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
  puVar5[-1] = iVar3;
  fVar14 = DAT_006cfed4 * 0.48860252;
  fVar15 = DAT_006cfed8 * 0.48860252;
  fVar16 = DAT_006cfedc * 0.48860252;
  *puVar5 = 0x3e906ebb;
  puVar5[0xc] = 0x3e906ebb;
  puVar5[0x10] = 0x3e906ebb;
  puVar5[0x14] = 0x3e906ebb;
  puVar5[3] = fVar14;
  puVar5[1] = fVar15;
  puVar5[2] = fVar16;
  fVar14 = DAT_006cfee8;
  fVar15 = DAT_006cfee0 * 0.48860252;
  fVar16 = DAT_006cfee4 * 0.48860252;
  puVar5[4] = 0x3e906ebb;
  puVar5[7] = fVar15;
  puVar5[5] = fVar16;
  puVar5[6] = fVar14 * 0.48860252;
  fVar14 = DAT_006cfeec;
  fVar16 = DAT_006cfef4 * 0.48860252;
  fVar15 = DAT_006cfef0 * 0.48860252;
  puVar5[8] = 0x3e906ebb;
  local_30 = (undefined4 *)0x0;
  local_38 = 0;
  iStack_34 = 0;
  puVar5[10] = fVar16;
  puVar5[9] = fVar15;
  puVar5[0xb] = fVar14 * 0.48860252;
  fVar14 = DAT_006cfef8 * 0.48860252;
  fVar15 = DAT_006cff00 * 0.48860252;
  fVar17 = DAT_006cff04 * 0.48860252;
  puVar5[0xd] = DAT_006cfefc * 0.48860252;
  puVar5[0xf] = fVar14;
  puVar5[0xe] = fVar15;
  fVar14 = DAT_006cff10;
  fVar15 = DAT_006cff08 * 0.48860252;
  fVar16 = DAT_006cff0c * 0.48860252;
  puVar5[0x13] = fVar17;
  puVar5[0x11] = fVar15;
  puVar5[0x12] = fVar16;
  fVar15 = DAT_006cff14;
  fVar16 = DAT_006cff18 * 0.48860252;
  puVar5[0x17] = fVar14 * 0.48860252;
  puVar5[0x16] = fVar16;
  puVar5[0x15] = fVar15 * 0.48860252;
  local_24 = puVar5;
  if (local_28 == 0) {
    if (local_2c != 0) {
      puVar6 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      puVar9 = puVar5 + local_2c;
      iVar3 = local_2c;
LAB_003a9fe6:
      do {
        iStack_34 = iVar1;
        local_38 = iVar2;
        iVar11 = iVar3;
        if (iVar3 * local_28 != 0) {
          puVar4 = puVar5;
          puVar7 = puVar6;
          do {
            puVar6 = puVar7 + 1;
            *puVar7 = *puVar4;
            puVar4 = puVar4 + local_2c;
            puVar7 = puVar6;
            iVar11 = local_2c;
          } while (puVar4 != puVar5 + iVar3 * local_28);
        }
        puVar5 = puVar5 + 1;
        iVar3 = iVar11;
      } while (puVar5 != puVar9);
    }
  }
  else if (local_2c == 0) {
    local_38 = local_28;
    iStack_34 = local_2c;
    local_30 = (undefined4 *)0x0;
  }
  else {
    iVar3 = (*DAT_006869a0)(local_28 * local_2c * 4 + 0x13);
    puVar6 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
    puVar6[-1] = iVar3;
    local_38 = iVar2;
    iStack_34 = iVar1;
    local_30 = puVar6;
    if (local_2c != 0) {
      puVar9 = local_24 + local_2c;
      iVar3 = local_2c;
      puVar5 = local_24;
      goto LAB_003a9fe6;
    }
  }
  FUN_003aa234(auStack_5c,&local_2c,&local_38);
  local_48 = 0;
  local_50 = 0;
  uStack_4c = 0;
  FUN_003aa4e4(auStack_5c,&local_50);
  FUN_003aa234(&local_44,&local_38,&local_50);
  if (local_48 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_48 + -4));
  }
  if (local_54 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_54 + -4));
  }
  iVar2 = local_28;
  iVar1 = local_2c;
  if (local_24 == (undefined4 *)0x0) {
LAB_003aa0f6:
    if (param_1[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[2] + -4));
    }
    *param_1 = iVar1;
    param_1[1] = iVar2;
    iVar1 = local_44;
    iVar2 = iStack_40;
  }
  else {
    iVar11 = local_2c * local_28;
    iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
    puVar12 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar12 + -4) = iVar3;
    if (local_2c * local_28 != 0) {
      iVar3 = local_2c * local_28 * 0x10;
      puVar5 = local_24;
      puVar8 = puVar12;
      do {
        uVar18 = CONCAT44(*puVar5,*puVar5);
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar18;
        puVar8 = puVar8 + 2;
      } while (iVar3 != 0);
    }
    if (puVar12 == (undefined8 *)0x0) goto LAB_003aa0f6;
    puVar8 = (undefined8 *)param_1[2];
    if (puVar8 == (undefined8 *)0x0) {
LAB_003aa0be:
      iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
      puVar8 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
      *(int *)((int)puVar8 - 4) = iVar3;
      param_1[2] = (int)puVar8;
    }
    else {
      iVar3 = *param_1;
      bVar13 = iVar3 == iVar1;
      if (bVar13) {
        iVar3 = param_1[1];
      }
      if (!bVar13 || iVar3 != iVar2) {
        (*SUB_006869a4)(*(undefined4 *)((int)puVar8 - 4));
        goto LAB_003aa0be;
      }
    }
    if (iVar11 == 0) {
      *param_1 = iVar1;
      param_1[1] = iVar2;
LAB_003aa11c:
      (*SUB_006869a4)(*(undefined4 *)((int)puVar12 + -4));
      iVar1 = local_44;
      iVar2 = iStack_40;
    }
    else {
      iVar11 = iVar11 * 0x10;
      puVar10 = puVar12;
      do {
        uVar18 = *puVar10;
        uVar19 = puVar10[1];
        puVar10 = puVar10 + 2;
        iVar11 = iVar11 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar19;
        puVar8 = puVar8 + 2;
      } while (iVar11 != 0);
      *param_1 = iVar1;
      param_1[1] = iVar2;
      iVar1 = local_44;
      iVar2 = iStack_40;
      if (puVar12 != (undefined8 *)0x0) goto LAB_003aa11c;
    }
  }
  if (local_3c != (undefined4 *)0x0) {
    iVar11 = iVar1 * iVar2;
    local_44 = iVar1;
    iStack_40 = iVar2;
    iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
    puVar12 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar12 + -4) = iVar3;
    if (local_44 * iStack_40 != 0) {
      iVar3 = local_44 * iStack_40 * 0x10;
      puVar5 = local_3c;
      puVar8 = puVar12;
      do {
        uVar18 = CONCAT44(*puVar5,*puVar5);
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar18;
        puVar8 = puVar8 + 2;
      } while (iVar3 != 0);
    }
    if (puVar12 != (undefined8 *)0x0) {
      puVar8 = (undefined8 *)param_1[5];
      if (puVar8 == (undefined8 *)0x0) {
LAB_003aa18a:
        iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
        puVar8 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
        *(int *)((int)puVar8 - 4) = iVar3;
        param_1[5] = (int)puVar8;
      }
      else {
        iVar3 = param_1[3];
        bVar13 = iVar3 == iVar1;
        if (bVar13) {
          iVar3 = param_1[4];
        }
        if (!bVar13 || iVar3 != iVar2) {
          (*SUB_006869a4)(*(undefined4 *)((int)puVar8 - 4));
          goto LAB_003aa18a;
        }
      }
      if (iVar11 == 0) {
        param_1[3] = iVar1;
        param_1[4] = iVar2;
      }
      else {
        iVar11 = iVar11 * 0x10;
        puVar10 = puVar12;
        do {
          uVar18 = *puVar10;
          uVar19 = puVar10[1];
          puVar10 = puVar10 + 2;
          iVar11 = iVar11 + -0x10;
          *puVar8 = uVar18;
          puVar8[1] = uVar19;
          puVar8 = puVar8 + 2;
        } while (iVar11 != 0);
        param_1[3] = iVar1;
        param_1[4] = iVar2;
        if (puVar12 == (undefined8 *)0x0) goto joined_r0x003aa22c;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar12 + -4));
      goto joined_r0x003aa22c;
    }
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
  }
  param_1[3] = iVar1;
  param_1[4] = iVar2;
joined_r0x003aa22c:
  if (local_3c != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_3c[-1]);
  }
  if (local_30 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_30[-1]);
  }
  if (local_24 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_24[-1]);
  }
  return;
}


// ==== 003aa234  FUN_003aa234  size=672

void FUN_003aa234(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__dest;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  void *__src;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  uVar17 = *param_3;
  if (param_2[1] != uVar17) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  uVar18 = param_3[1];
  uVar4 = *param_2;
  iVar13 = uVar4 * uVar18;
  iVar9 = iVar13 * 4 + 0x13;
  iVar1 = (*DAT_006869a0)(iVar9);
  __src = (void *)(iVar1 + 0x13U & 0xfffffff0);
  *(int *)((int)__src + -4) = iVar1;
  pfVar19 = (float *)param_3[2];
  if (uVar17 < 0x10) {
    if (*param_2 != 0 && uVar18 != 0) {
      pfVar14 = (float *)param_2[2];
      uVar2 = 0;
      do {
        uVar15 = 0;
        do {
          fVar20 = 0.0;
          if (uVar17 != 0) {
            pfVar11 = pfVar19 + uVar15 * uVar17;
            pfVar3 = pfVar14;
            iVar1 = uVar17 << 2;
            do {
              fVar21 = *pfVar11;
              iVar1 = iVar1 + -4;
              fVar22 = *pfVar3;
              pfVar3 = pfVar3 + *param_2;
              pfVar11 = pfVar11 + 1;
              fVar20 = fVar20 + fVar22 * fVar21;
            } while (iVar1 != 0);
          }
          iVar1 = *param_2 * uVar15;
          uVar15 = uVar15 + 1;
          *(float *)((int)__src + (iVar1 + uVar2) * 4) = fVar20;
        } while (uVar15 != uVar18);
        uVar2 = uVar2 + 1;
        pfVar14 = pfVar14 + 1;
      } while (uVar2 < *param_2);
    }
    goto LAB_003aa3a2;
  }
  uVar2 = *param_2;
  if (param_2[1] == 0) {
    if (uVar2 == 0) goto LAB_003aa3a2;
    puVar12 = (undefined4 *)param_2[2];
    puVar10 = (undefined4 *)0x0;
LAB_003aa356:
    puVar6 = puVar12 + uVar2;
    puVar7 = puVar10;
    do {
      iVar1 = uVar2 * param_2[1];
      if (iVar1 != 0) {
        puVar5 = puVar12;
        puVar8 = puVar7;
        do {
          puVar7 = puVar8 + 1;
          *puVar8 = *puVar5;
          uVar2 = *param_2;
          puVar5 = puVar5 + uVar2;
          puVar8 = puVar7;
        } while (puVar5 != puVar12 + iVar1);
      }
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar6);
    if (uVar2 != 0 && uVar18 != 0) {
      uVar2 = 0;
      do {
        pfVar14 = (float *)(puVar10 + uVar2 * uVar17);
        if (uVar17 == 1) {
          *(float *)((int)__src + uVar2 * 4) = *pfVar14 * *pfVar19;
          if (uVar18 != 1) {
            uVar15 = 1;
            pfVar3 = pfVar19 + 1;
            do {
              fVar20 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              iVar1 = *param_2 * uVar15;
              uVar15 = uVar15 + 1;
              *(float *)((int)__src + (iVar1 + uVar2) * 4) = *pfVar14 * fVar20;
            } while (uVar18 != uVar15);
          }
        }
        else {
          uVar15 = 0;
          pfVar3 = pfVar19 + 1;
          do {
            fVar20 = *pfVar14 * pfVar19[uVar15 * uVar17];
            iVar1 = uVar17 * 4 + -4;
            pfVar16 = pfVar3;
            pfVar11 = pfVar14;
            do {
              pfVar11 = pfVar11 + 1;
              fVar21 = *pfVar16;
              iVar1 = iVar1 + -4;
              pfVar16 = pfVar16 + 1;
              fVar20 = fVar20 + *pfVar11 * fVar21;
            } while (iVar1 != 0);
            iVar1 = *param_2 * uVar15;
            uVar15 = uVar15 + 1;
            *(float *)((int)__src + (iVar1 + uVar2) * 4) = fVar20;
            pfVar3 = pfVar3 + uVar17;
          } while (uVar15 != uVar18);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *param_2);
    }
  }
  else {
    if (uVar2 == 0) goto LAB_003aa3a2;
    iVar1 = (*DAT_006869a0)(param_2[1] * uVar2 * 4 + 0x13);
    puVar10 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
    puVar10[-1] = iVar1;
    uVar2 = *param_2;
    if (uVar2 != 0) {
      puVar12 = (undefined4 *)param_2[2];
      goto LAB_003aa356;
    }
  }
  if (puVar10 != (undefined4 *)0x0) {
    (*SUB_006869a4)(puVar10[-1]);
  }
LAB_003aa3a2:
  *param_1 = uVar4;
  param_1[1] = uVar18;
  if (__src != (void *)0x0) {
    iVar1 = (*DAT_006869a0)(iVar9);
    __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest + -4) = iVar1;
    param_1[2] = (uint)__dest;
    memcpy(__dest,__src,iVar13 * 4);
    (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
    return;
  }
  param_1[2] = 0;
  return;
}


// ==== 003aa4e4  FUN_003aa4e4  size=632

undefined4 FUN_003aa4e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__dest;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_70;
  int iStack_6c;
  undefined4 *local_68;
  int local_64;
  int local_60;
  void *local_5c;
  uint local_58;
  uint uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar12 = 0;
  local_30 = 0;
  local_40 = 0;
  local_2c = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  uStack_54 = 0;
  iVar2 = FUN_003aa76c(&local_40,param_1,&local_4c,&local_58);
  iVar1 = local_48;
  iVar6 = local_4c;
  if (iVar2 == 0) goto LAB_003aa71c;
  if ((local_58 != 0) && (local_58 == uStack_54)) {
    iVar2 = local_58 * 4;
    iVar10 = local_58 - 1;
    uVar13 = local_58;
    while( true ) {
      iVar2 = iVar2 + -4;
      uVar17 = uVar13 - 1;
      pfVar3 = (float *)(local_50 + (uVar17 * local_58 + uVar17) * 4);
      *pfVar3 = 1.0 / *pfVar3;
      uVar4 = local_58;
      iVar11 = local_58 - 1;
      do {
        uVar4 = uVar4 - 1;
        fVar18 = 0.0;
        if (uVar4 < uVar13) {
          pfVar3 = (float *)(iVar2 * (local_58 + 1) + local_50);
          pfVar16 = (float *)(local_50 + (iVar10 * local_58 + iVar11) * 4);
          uVar14 = uVar13;
          do {
            fVar19 = *pfVar3;
            uVar14 = uVar14 - 1;
            fVar20 = *pfVar16;
            pfVar16 = pfVar16 + -local_58;
            pfVar3 = pfVar3 + -1;
            fVar18 = fVar18 + fVar20 * fVar19;
          } while (uVar4 < uVar14);
        }
        iVar11 = iVar11 + -1;
        *(float *)(local_50 + (local_58 * uVar17 + uVar4) * 4) =
             fVar18 / *(float *)(local_50 + (local_58 * uVar4 + uVar4) * 4);
      } while (uVar4 != 0);
      if (uVar17 == 0) break;
      iVar10 = iVar10 + -1;
      uVar13 = uVar17;
    }
  }
  uVar12 = 0;
  if (local_58 != uStack_54) goto LAB_003aa71c;
  local_68 = (undefined4 *)0x0;
  local_70 = 0;
  iStack_6c = 0;
  if (local_48 == 0) {
    if (local_4c != 0) {
      puVar7 = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      puVar9 = local_44 + local_4c;
      iVar2 = local_4c;
      puVar15 = local_44;
LAB_003aa652:
      do {
        iStack_6c = iVar6;
        local_70 = iVar1;
        iVar10 = iVar2;
        if (iVar2 * local_48 != 0) {
          puVar5 = puVar15;
          puVar8 = puVar7;
          do {
            puVar7 = puVar8 + 1;
            *puVar8 = *puVar5;
            puVar5 = puVar5 + local_4c;
            puVar8 = puVar7;
            iVar10 = local_4c;
          } while (puVar5 != puVar15 + iVar2 * local_48);
        }
        puVar15 = puVar15 + 1;
        iVar2 = iVar10;
      } while (puVar15 != puVar9);
    }
  }
  else if (local_4c == 0) {
    local_70 = local_48;
    iStack_6c = 0;
    local_68 = (undefined4 *)0x0;
  }
  else {
    iVar2 = (*DAT_006869a0)(local_48 * local_4c * 4 + 0x13);
    puVar7 = (undefined4 *)(iVar2 + 0x13U & 0xfffffff0);
    puVar7[-1] = iVar2;
    local_70 = iVar1;
    iStack_6c = iVar6;
    local_68 = puVar7;
    if (local_4c != 0) {
      puVar9 = local_44 + local_4c;
      iVar2 = local_4c;
      puVar15 = local_44;
      goto LAB_003aa652;
    }
  }
  FUN_003aa234(&local_64,&local_70,&local_58);
  if (&local_64 != param_2) {
    __dest = (void *)param_2[2];
    if (local_5c == (void *)0x0) {
      if (__dest != (void *)0x0) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
      }
    }
    else {
      if (__dest == (void *)0x0) {
LAB_003aa6b4:
        iVar6 = (*DAT_006869a0)(local_60 * local_64 * 4 + 0x13);
        __dest = (void *)(iVar6 + 0x13U & 0xfffffff0);
        *(int *)((int)__dest - 4) = iVar6;
        param_2[2] = (int)__dest;
      }
      else if ((*param_2 != local_64) || (param_2[1] != local_60)) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
        goto LAB_003aa6b4;
      }
      memcpy(__dest,local_5c,local_60 * local_64 * 4);
    }
    *param_2 = local_64;
    param_2[1] = local_60;
  }
  if (local_5c != (void *)0x0) {
    (*SUB_006869a4)(*(undefined4 *)((int)local_5c + -4));
  }
  if (local_68 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_68[-1]);
  }
  uVar12 = 1;
LAB_003aa71c:
  if (local_50 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_50 + -4));
  }
  if (local_44 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_44[-1]);
  }
  if (local_2c != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_2c + -4));
  }
  if (local_38 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_38 + -4));
  }
  return uVar12;
}


// ==== 003aa76c  FUN_003aa76c  size=488

bool FUN_003aa76c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_2[2];
  if (iVar6 == 0) goto LAB_003aa942;
  iVar5 = *param_2;
  iVar3 = param_2[1];
  if (param_4 != param_2) {
    __dest = (void *)param_4[2];
    if (__dest == (void *)0x0) {
      iVar1 = (*DAT_006869a0)(iVar5 * iVar3 * 4 + 0x13);
LAB_003aa7de:
      __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
      *(int *)((int)__dest - 4) = iVar1;
      param_4[2] = (int)__dest;
    }
    else {
      iVar1 = *param_4;
      bVar7 = iVar1 == iVar5;
      if (bVar7) {
        iVar1 = param_4[1];
      }
      if (!bVar7 || iVar1 != iVar3) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
        iVar1 = (*DAT_006869a0)(param_2[1] * *param_2 * 4 + 0x13);
        goto LAB_003aa7de;
      }
    }
    memcpy(__dest,(void *)param_2[2],param_2[1] * *param_2 * 4);
    *param_4 = *param_2;
    param_4[1] = param_2[1];
  }
  iVar1 = *param_3;
  bVar7 = iVar1 == iVar5;
  if (bVar7) {
    iVar1 = param_3[1];
  }
  if (!bVar7 || iVar1 != iVar5) {
    if (param_3[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_3[2] + -4));
    }
    if (iVar5 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar5 * iVar5 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    *param_3 = iVar5;
    param_3[1] = iVar5;
    param_3[2] = uVar2;
  }
  iVar1 = *param_1;
  bVar7 = iVar1 == iVar3;
  if (bVar7) {
    iVar1 = param_1[1];
  }
  if (!bVar7 || iVar1 != 1) {
    if (param_1[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[2] + -4));
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar3 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    param_1[2] = uVar2;
    *param_1 = iVar3;
    param_1[1] = 1;
  }
  iVar1 = param_1[3];
  bVar7 = iVar1 == iVar3;
  if (bVar7) {
    iVar1 = param_1[4];
  }
  if (bVar7 && iVar1 == 1) {
    uVar2 = param_1[5];
  }
  else {
    if (param_1[5] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar3 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    param_1[5] = uVar2;
    param_1[3] = iVar3;
    param_1[4] = 1;
  }
  FUN_003aa980(iVar5,iVar3,param_4[2],param_1[2],uVar2,0);
  FUN_003aba70(iVar5,iVar3,param_4[2],param_1[2],0,param_3[2]);
  if (iVar3 != 0) {
    iVar1 = iVar3 * 4;
    iVar4 = param_4[2] + 4;
    do {
      iVar1 = iVar1 + -4;
      FUN_0057a3f4(iVar4,iVar1);
      iVar4 = iVar4 + iVar5 * 4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_003aa942:
  return iVar6 != 0;
}


// ==== 003aa980  FUN_003aa980  size=4306

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003aa980(uint param_1,uint param_2,undefined1 (*param_3) [16],float *param_4,float *param_5
                 ,undefined8 *param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  float *pfVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  uint uVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  uint uVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  uint uVar34;
  uint uVar35;
  byte bVar36;
  bool bVar37;
  bool bVar38;
  uint in_fpscr;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar44;
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float *local_50;
  undefined1 *local_3c;
  
  uVar13 = param_1;
  if (param_6 != (undefined8 *)0x0) {
    uVar13 = param_2;
  }
  if (param_6 != (undefined8 *)0x0 && uVar13 != 0) {
    if (3 < param_2) {
      auVar46._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar46._0_8_ = 0x400000004;
      auVar43._8_8_ = 0x300000002;
      auVar43._0_8_ = 0x100000000;
      uVar13 = param_2 & 0xfffffffc;
      uVar21 = uVar13;
      puVar20 = param_6;
      do {
        *puVar20 = auVar43._0_8_;
        puVar20[1] = auVar43._8_8_;
        puVar20 = puVar20 + 2;
        auVar43 = VectorAdd(auVar43,*(undefined1 (*) [16])(auVar46 << 0x40 | auVar46),4);
        uVar21 = uVar21 - 4;
        if (uVar21 == 0) goto joined_r0x003ab964;
      } while( true );
    }
    uVar13 = 0;
    do {
      *(uint *)((int)param_6 + uVar13 * 4) = uVar13;
      uVar13 = uVar13 + 1;
joined_r0x003ab964:
    } while (uVar13 != param_2);
    if (param_2 != 0) {
      if (param_1 == 0) {
        uVar13 = 0;
        if (3 < param_2) {
          bVar38 = param_4 <= param_5 + param_2;
          bVar37 = param_5 + param_2 == param_4;
          if (bVar38 && !bVar37) {
            bVar38 = param_5 <= param_4 + param_2;
            bVar37 = param_4 + param_2 == param_5;
          }
          if (bVar38 && !bVar37) {
            uVar13 = 0;
          }
          else {
            uVar13 = param_2 & 0xfffffffc;
            uVar21 = uVar13;
            pfVar14 = param_4;
            pfVar17 = param_5;
            do {
              pfVar17[0] = 0.0;
              pfVar17[1] = 0.0;
              pfVar17[2] = 0.0;
              pfVar17[3] = 0.0;
              pfVar17 = pfVar17 + 4;
              uVar21 = uVar21 - 4;
              pfVar14[0] = 0.0;
              pfVar14[1] = 0.0;
              pfVar14[2] = 0.0;
              pfVar14[3] = 0.0;
              pfVar14 = pfVar14 + 4;
            } while (uVar21 != 0);
            if (uVar13 == param_2) goto LAB_003aa99c;
          }
        }
        iVar6 = param_2 - uVar13;
        pfVar14 = param_4 + uVar13;
        pfVar17 = param_5 + uVar13;
        do {
          *pfVar14 = 0.0;
          iVar6 = iVar6 + -1;
          *pfVar17 = 0.0;
          pfVar14 = pfVar14 + 1;
          pfVar17 = pfVar17 + 1;
        } while (iVar6 != 0);
      }
      else {
        pfVar14 = param_4;
        pfVar17 = param_5;
        uVar13 = param_2;
        pauVar28 = param_3;
        if (param_1 == 1) {
          do {
            uVar13 = uVar13 - 1;
            fVar39 = SQRT(*(float *)*pauVar28 * *(float *)*pauVar28);
            *pfVar14 = fVar39;
            *pfVar17 = fVar39;
            pfVar14 = pfVar14 + 1;
            pfVar17 = pfVar17 + 1;
            pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
          } while (uVar13 != 0);
        }
        else {
          uVar13 = 0;
          do {
            pfVar14 = (float *)(*param_3 + uVar13 * param_1 * 4);
            fVar39 = *pfVar14 * *pfVar14;
            iVar6 = param_1 * 4 + -4;
            do {
              pfVar14 = pfVar14 + 1;
              iVar6 = iVar6 + -4;
              fVar39 = fVar39 + *pfVar14 * *pfVar14;
            } while (iVar6 != 0);
            param_4[uVar13] = SQRT(fVar39);
            pfVar14 = param_5 + uVar13;
            uVar13 = uVar13 + 1;
            *pfVar14 = SQRT(fVar39);
          } while (uVar13 != param_2);
        }
      }
    }
  }
LAB_003aa99c:
  cVar5 = DAT_006ec9df;
  uVar13 = param_2;
  if (param_1 < param_2) {
    uVar13 = param_1;
  }
  if (uVar13 != 0) {
    uVar34 = param_1 * 4 - 4;
    uVar21 = uVar34 >> 2;
    iVar6 = param_1 * 4 + 4;
    local_3c = *param_3 + 4;
    iVar7 = param_1 * 4;
    pauVar32 = (undefined1 (*) [16])(*param_3 + param_1 * 8);
    pauVar23 = (undefined1 (*) [16])(*param_3 + param_1 * 4);
    uVar30 = 0;
    uVar8 = uVar21 + 1 & 0xfffffffc;
    pauVar29 = param_3;
    uVar35 = uVar34;
    local_50 = param_4;
    pauVar28 = param_3;
    do {
      pauVar28 = (undefined1 (*) [16])(*pauVar28 + iVar6);
      pauVar33 = (undefined1 (*) [16])(*param_3 + uVar30 * param_1 * 4);
      if ((param_6 != (undefined8 *)0x0) && (uVar30 < param_2)) {
        pauVar15 = (undefined1 (*) [16])(*param_3 + uVar30 * param_1 * 4 + uVar21 * 4 + 4);
        uVar9 = uVar30;
        uVar22 = uVar30;
        pfVar14 = local_50;
        fVar39 = 0.0;
        do {
          fVar40 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          uVar31 = in_fpscr & 0xfffffff | (uint)(fVar40 < fVar39) << 0x1f |
                   (uint)(fVar40 == fVar39) << 0x1e;
          in_fpscr = uVar31 | (uint)(NAN(fVar40) || NAN(fVar39)) << 0x1c;
          bVar2 = (byte)(uVar31 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar9 = uVar22;
            fVar39 = fVar40;
          }
          uVar22 = uVar22 + 1;
        } while (param_2 != uVar22);
        if (uVar9 != uVar30) {
          if (param_1 != 0) {
            pauVar11 = (undefined1 (*) [16])(*param_3 + uVar9 * param_1 * 4);
            pauVar19 = pauVar33;
            pauVar18 = pauVar11;
            if (0xb < uVar34) {
              bVar37 = pauVar11 < pauVar15;
              if (bVar37) {
                pauVar15 = (undefined1 (*) [16])(*param_3 + uVar9 * param_1 * 4 + uVar21 * 4 + 4);
              }
              if (!bVar37 || pauVar15 <= pauVar33) {
                pauVar15 = pauVar29;
                uVar22 = uVar8;
                pauVar19 = pauVar11;
                do {
                  auVar46 = *pauVar15;
                  uVar22 = uVar22 - 4;
                  auVar43 = *pauVar19;
                  *(longlong *)*pauVar19 = auVar46._0_8_;
                  *(longlong *)(*pauVar19 + 8) = auVar46._8_8_;
                  pauVar19 = pauVar19 + 1;
                  *(longlong *)*pauVar15 = auVar43._0_8_;
                  *(longlong *)(*pauVar15 + 8) = auVar43._8_8_;
                  pauVar15 = pauVar15 + 1;
                } while (uVar22 != 0);
                pauVar19 = (undefined1 (*) [16])(*pauVar33 + uVar8 * 4);
                pauVar18 = (undefined1 (*) [16])(*pauVar11 + uVar8 * 4);
                if (uVar21 + 1 == uVar8) goto LAB_003aab38;
              }
            }
            do {
              uVar16 = *(undefined4 *)*pauVar18;
              puVar4 = *pauVar18;
              *(undefined4 *)*pauVar18 = *(undefined4 *)*pauVar19;
              *(undefined4 *)*pauVar19 = uVar16;
              pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              pauVar18 = (undefined1 (*) [16])(puVar4 + 4);
            } while ((undefined1 (*) [16])(*pauVar11 + param_1 * 4) !=
                     (undefined1 (*) [16])(puVar4 + 4));
          }
LAB_003aab38:
          uVar16 = *(undefined4 *)((int)param_6 + uVar9 * 4);
          *(undefined4 *)((int)param_6 + uVar9 * 4) = *(undefined4 *)((int)param_6 + uVar30 * 4);
          *(undefined4 *)((int)param_6 + uVar30 * 4) = uVar16;
          param_4[uVar9] = param_4[uVar30];
          param_5[uVar9] = param_5[uVar30];
        }
      }
      param_4[uVar30] = 0.0;
      if ((uVar30 != param_1 - 1) && (uVar9 = param_1 - uVar30, uVar9 != 0)) {
        pauVar15 = (undefined1 (*) [16])(*pauVar33 + uVar30 * 4);
        fVar40 = *(float *)*pauVar15;
        fVar39 = fVar40 * fVar40;
        uVar22 = uVar35;
        pauVar33 = pauVar15;
        if (uVar9 != 1) {
          do {
            fVar41 = *(float *)*(undefined1 (*) [16])(*pauVar33 + 4);
            uVar22 = uVar22 - 4;
            fVar39 = fVar39 + fVar41 * fVar41;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
          } while (uVar22 != 0);
        }
        fVar39 = SQRT(fVar39);
        uVar22 = in_fpscr & 0xfffffff;
        in_fpscr = uVar22 | (uint)(fVar39 == 0.0) << 0x1e;
        if ((byte)(in_fpscr >> 0x1e) == 0) {
          in_fpscr = uVar22 | (uint)(fVar40 == 0.0) << 0x1e;
          if ((byte)(in_fpscr >> 0x1e) == 0) {
            uVar22 = uVar22 | (uint)(fVar40 < 0.0) << 0x1f | (uint)(fVar40 == 0.0) << 0x1e |
                     (uint)(0.0 <= fVar40) << 0x1d;
            in_fpscr = uVar22 | (uint)NAN(fVar40) << 0x1c;
            bVar2 = (byte)(uVar22 >> 0x18);
            bVar36 = -((char)bVar2 >> 7);
            uVar22 = (uint)(!(bool)(bVar2 >> 6 & 1) && bVar36 == ((byte)(in_fpscr >> 0x1c) & 1));
            if (bVar36 != 0) {
              uVar22 = uVar22 - 1;
            }
            fVar40 = (float)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
            fVar39 = fVar39 * fVar40;
          }
          fVar40 = 1.0 / fVar39;
          pauVar33 = (undefined1 (*) [16])((int)pauVar15 + uVar9 * 4);
          uVar22 = uVar9 & 0x3fffffc0;
          if (cVar5 == '\0') {
            pauVar19 = pauVar15;
            if (uVar22 != 0) {
              pauVar18 = pauVar15;
              if (((uint)pauVar15 & 0xff) == 0) {
LAB_003aad8e:
                pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                if (pauVar18 == (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00))
                goto LAB_003aaee0;
              }
              else {
                pauVar18 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00);
                if (pauVar15 != pauVar18) {
                  do {
                    *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                    pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
                  } while (pauVar18 != pauVar19);
                  goto LAB_003aad8e;
                }
                pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                pauVar18 = pauVar15;
                if (pauVar15 == pauVar19) goto LAB_003aaee0;
              }
              pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
              auVar45._8_8_ = CONCAT44(fVar40,fVar40);
              auVar45._0_8_ = CONCAT44(fVar40,fVar40);
              do {
                auVar46 = FloatVectorMult(auVar45,*pauVar18,2,0x20);
                *(longlong *)*pauVar18 = auVar46._0_8_;
                *(longlong *)(*pauVar18 + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[1],2,0x20);
                *(longlong *)pauVar18[1] = auVar46._0_8_;
                *(longlong *)(pauVar18[1] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[2],2,0x20);
                *(longlong *)pauVar18[2] = auVar46._0_8_;
                *(longlong *)(pauVar18[2] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[3],2,0x20);
                *(longlong *)pauVar18[3] = auVar46._0_8_;
                *(longlong *)(pauVar18[3] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[4],2,0x20);
                *(longlong *)pauVar18[4] = auVar46._0_8_;
                *(longlong *)(pauVar18[4] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[5],2,0x20);
                *(longlong *)pauVar18[5] = auVar46._0_8_;
                *(longlong *)(pauVar18[5] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[6],2,0x20);
                *(longlong *)pauVar18[6] = auVar46._0_8_;
                *(longlong *)(pauVar18[6] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[7],2,0x20);
                *(longlong *)pauVar18[7] = auVar46._0_8_;
                *(longlong *)(pauVar18[7] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[8],2,0x20);
                *(longlong *)pauVar18[8] = auVar46._0_8_;
                *(longlong *)(pauVar18[8] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[9],2,0x20);
                *(longlong *)pauVar18[9] = auVar46._0_8_;
                *(longlong *)(pauVar18[9] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[10],2,0x20);
                *(longlong *)pauVar18[10] = auVar46._0_8_;
                *(longlong *)(pauVar18[10] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xb],2,0x20);
                *(longlong *)pauVar18[0xb] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xb] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xc],2,0x20);
                *(longlong *)pauVar18[0xc] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xc] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xd],2,0x20);
                *(longlong *)pauVar18[0xd] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xd] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xe],2,0x20);
                *(longlong *)pauVar18[0xe] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xe] + 8) = auVar46._8_8_;
                pauVar11 = pauVar18 + 0x10;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xf],2,0x20);
                *(longlong *)pauVar18[0xf] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xf] + 8) = auVar46._8_8_;
                pauVar18 = pauVar11;
              } while (pauVar11 != pauVar19);
            }
LAB_003aaee0:
            if (pauVar19 != pauVar33) {
              do {
                *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              } while (pauVar23 != pauVar19);
            }
          }
          else {
            pauVar19 = pauVar15;
            if (uVar22 != 0) {
              if ((((uint)pauVar15 & 0xff) == 0) ||
                 (pauVar18 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                 pauVar15 == pauVar18)) {
                pauVar18 = pauVar15;
                if (pauVar15 != (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00))
                goto LAB_003aac40;
              }
              else {
                do {
                  *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                  puVar4 = *pauVar19;
                  pauVar19 = (undefined1 (*) [16])(puVar4 + 4);
                } while (pauVar18 != (undefined1 (*) [16])(puVar4 + 4));
                pauVar19 = pauVar18;
                if (pauVar18 != (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00)) {
LAB_003aac40:
                  pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                  auVar1._8_8_ = CONCAT44(fVar40,fVar40);
                  auVar1._0_8_ = CONCAT44(fVar40,fVar40);
                  do {
                    auVar45 = FloatVectorMult(auVar1,*pauVar18,2,0x20);
                    auVar48 = FloatVectorMult(auVar1,pauVar18[2],2,0x20);
                    auVar49 = FloatVectorMult(auVar1,pauVar18[6],2,0x20);
                    auVar50 = FloatVectorMult(auVar1,pauVar18[4],2,0x20);
                    auVar51 = FloatVectorMult(auVar1,pauVar18[1],2,0x20);
                    auVar47 = FloatVectorMult(auVar1,pauVar18[5],2,0x20);
                    auVar46 = pauVar18[7];
                    auVar43 = FloatVectorMult(auVar1,pauVar18[3],2,0x20);
                    *(longlong *)pauVar18[1] = auVar51._0_8_;
                    *(longlong *)(pauVar18[1] + 8) = auVar51._8_8_;
                    auVar46 = FloatVectorMult(auVar1,auVar46,2,0x20);
                    *(longlong *)*pauVar18 = auVar45._0_8_;
                    *(longlong *)(*pauVar18 + 8) = auVar45._8_8_;
                    *(longlong *)pauVar18[3] = auVar43._0_8_;
                    *(longlong *)(pauVar18[3] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[5] = auVar47._0_8_;
                    *(longlong *)(pauVar18[5] + 8) = auVar47._8_8_;
                    *(longlong *)pauVar18[2] = auVar48._0_8_;
                    *(longlong *)(pauVar18[2] + 8) = auVar48._8_8_;
                    *(longlong *)pauVar18[4] = auVar50._0_8_;
                    *(longlong *)(pauVar18[4] + 8) = auVar50._8_8_;
                    *(longlong *)pauVar18[7] = auVar46._0_8_;
                    *(longlong *)(pauVar18[7] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar18[6] = auVar49._0_8_;
                    *(longlong *)(pauVar18[6] + 8) = auVar49._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[8],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[9],2,0x20);
                    *(longlong *)pauVar18[9] = auVar43._0_8_;
                    *(longlong *)(pauVar18[9] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[8] = auVar46._0_8_;
                    *(longlong *)(pauVar18[8] + 8) = auVar46._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[10],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xb],2,0x20);
                    *(longlong *)pauVar18[0xb] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xb] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[10] = auVar46._0_8_;
                    *(longlong *)(pauVar18[10] + 8) = auVar46._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[0xc],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xd],2,0x20);
                    *(longlong *)pauVar18[0xd] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xd] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[0xc] = auVar46._0_8_;
                    *(longlong *)(pauVar18[0xc] + 8) = auVar46._8_8_;
                    pauVar11 = pauVar18 + 0x10;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[0xe],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xf],2,0x20);
                    *(longlong *)pauVar18[0xf] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xf] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[0xe] = auVar46._0_8_;
                    *(longlong *)(pauVar18[0xe] + 8) = auVar46._8_8_;
                    pauVar18 = pauVar11;
                  } while (pauVar11 != pauVar19);
                }
              }
            }
            if (pauVar19 != pauVar33) {
              do {
                *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              } while (pauVar23 != pauVar19);
            }
          }
          uVar31 = uVar30 + 1;
          fVar40 = *(float *)*pauVar15 + 1.0;
          *(float *)*pauVar15 = fVar40;
          if (uVar31 < param_2) {
            uVar3 = uVar9 & 0x3fffffc0;
            uVar10 = (uint)pauVar15 & 0xff;
            pauVar33 = pauVar28;
            pauVar19 = pauVar32;
            do {
              pauVar18 = (undefined1 (*) [16])(*param_3 + uVar31 * param_1 * 4 + uVar30 * 4);
              fVar40 = *(float *)*pauVar15 * *(float *)*pauVar18;
              if (uVar9 != 1) {
                uVar27 = 0;
                do {
                  pfVar14 = (float *)(*pauVar33 + uVar27);
                  pfVar17 = (float *)(local_3c + uVar27);
                  uVar27 = uVar27 + 4;
                  fVar40 = fVar40 + *pfVar17 * *pfVar14;
                } while (uVar35 != uVar27);
              }
              pauVar11 = (undefined1 (*) [16])((int)pauVar18 + uVar9 * 4);
              fVar40 = -fVar40 / *(float *)*pauVar15;
              if (cVar5 == '\0') {
                pauVar25 = pauVar15;
                pauVar26 = pauVar18;
                if (uVar22 != 0) {
                  auVar47._8_8_ = CONCAT44(fVar40,fVar40);
                  auVar47._0_8_ = CONCAT44(fVar40,fVar40);
                  if (((uint)pauVar18 & 0xff) == uVar10) {
                    if ((uVar10 == 0) ||
                       (pauVar12 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00),
                       pauVar18 == pauVar12)) {
                      pauVar12 = pauVar18;
                      pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                      if (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00))
                      goto LAB_003ab678;
                    }
                    else {
                      do {
                        puVar4 = *pauVar25;
                        pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                        *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                        pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                      } while (pauVar12 != pauVar26);
                      pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                      if (pauVar12 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) {
LAB_003ab678:
                        do {
                          auVar46 = FloatVectorMult(auVar47,*pauVar25,2,0x20);
                          auVar46 = FloatVectorAdd(*pauVar12,auVar46,2);
                          *(longlong *)*pauVar12 = auVar46._0_8_;
                          *(longlong *)(*pauVar12 + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[1],2,0x20);
                          auVar43 = FloatVectorAdd(pauVar12[1],auVar46,2);
                          auVar46 = pauVar12[2];
                          *(longlong *)pauVar12[1] = auVar43._0_8_;
                          *(longlong *)(pauVar12[1] + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar47,pauVar25[2],2,0x20);
                          auVar43 = FloatVectorAdd(auVar46,auVar43,2);
                          auVar46 = pauVar12[3];
                          *(longlong *)pauVar12[2] = auVar43._0_8_;
                          *(longlong *)(pauVar12[2] + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar47,pauVar25[3],2,0x20);
                          auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                          *(longlong *)pauVar12[3] = auVar46._0_8_;
                          *(longlong *)(pauVar12[3] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[4],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                          *(longlong *)pauVar12[4] = auVar46._0_8_;
                          *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[5],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[5],auVar46,2);
                          *(longlong *)pauVar12[5] = auVar46._0_8_;
                          *(longlong *)(pauVar12[5] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[6],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                          *(longlong *)pauVar12[6] = auVar46._0_8_;
                          *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[7],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[7],auVar46,2);
                          *(longlong *)pauVar12[7] = auVar46._0_8_;
                          *(longlong *)(pauVar12[7] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[8],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                          *(longlong *)pauVar12[8] = auVar46._0_8_;
                          *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[9],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[9],auVar46,2);
                          *(longlong *)pauVar12[9] = auVar46._0_8_;
                          *(longlong *)(pauVar12[9] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[10],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                          *(longlong *)pauVar12[10] = auVar46._0_8_;
                          *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xb],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xb],auVar46,2);
                          *(longlong *)pauVar12[0xb] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xb] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xc],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                          *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xd],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xd],auVar46,2);
                          *(longlong *)pauVar12[0xd] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xd] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xe],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                          *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                          pauVar26 = pauVar25 + 0x10;
                          pauVar24 = pauVar12 + 0x10;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xf],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xf],auVar46,2);
                          *(longlong *)pauVar12[0xf] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xf] + 8) = auVar46._8_8_;
                          pauVar12 = pauVar24;
                          pauVar25 = pauVar26;
                          pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                        } while (pauVar24 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00));
                      }
                    }
                  }
                  else if (uVar3 != 0) {
                    pauVar12 = pauVar18;
                    do {
                      auVar46 = FloatVectorMult(auVar47,*pauVar25,2,0x20);
                      auVar46 = FloatVectorAdd(*pauVar12,auVar46,2);
                      *(longlong *)*pauVar12 = auVar46._0_8_;
                      *(longlong *)(*pauVar12 + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[1],2,0x20);
                      auVar43 = FloatVectorAdd(pauVar12[1],auVar46,2);
                      auVar46 = pauVar12[2];
                      *(longlong *)pauVar12[1] = auVar43._0_8_;
                      *(longlong *)(pauVar12[1] + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar47,pauVar25[2],2,0x20);
                      auVar43 = FloatVectorAdd(auVar46,auVar43,2);
                      auVar46 = pauVar12[3];
                      *(longlong *)pauVar12[2] = auVar43._0_8_;
                      *(longlong *)(pauVar12[2] + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar47,pauVar25[3],2,0x20);
                      auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                      *(longlong *)pauVar12[3] = auVar46._0_8_;
                      *(longlong *)(pauVar12[3] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[4],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                      *(longlong *)pauVar12[4] = auVar46._0_8_;
                      *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[5],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[5],auVar46,2);
                      *(longlong *)pauVar12[5] = auVar46._0_8_;
                      *(longlong *)(pauVar12[5] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[6],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                      *(longlong *)pauVar12[6] = auVar46._0_8_;
                      *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[7],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[7],auVar46,2);
                      *(longlong *)pauVar12[7] = auVar46._0_8_;
                      *(longlong *)(pauVar12[7] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[8],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                      *(longlong *)pauVar12[8] = auVar46._0_8_;
                      *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[9],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[9],auVar46,2);
                      *(longlong *)pauVar12[9] = auVar46._0_8_;
                      *(longlong *)(pauVar12[9] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[10],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                      *(longlong *)pauVar12[10] = auVar46._0_8_;
                      *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xb],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xb],auVar46,2);
                      *(longlong *)pauVar12[0xb] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xb] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xc],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                      *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xd],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xd],auVar46,2);
                      *(longlong *)pauVar12[0xd] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xd] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xe],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                      *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                      pauVar26 = pauVar25 + 0xf;
                      pauVar25 = pauVar25 + 0x10;
                      pauVar24 = pauVar12 + 0x10;
                      auVar46 = FloatVectorMult(auVar47,*pauVar26,2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xf],auVar46,2);
                      *(longlong *)pauVar12[0xf] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xf] + 8) = auVar46._8_8_;
                      pauVar12 = pauVar24;
                      pauVar26 = (undefined1 (*) [16])(*pauVar18 + uVar3 * 4);
                    } while (pauVar24 != (undefined1 (*) [16])(*pauVar18 + uVar3 * 4));
                  }
                }
                if (pauVar26 != pauVar11) {
                  do {
                    puVar4 = *pauVar25;
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                    *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                    pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                  } while (pauVar19 != pauVar26);
                }
              }
              else {
                pauVar25 = pauVar15;
                pauVar26 = pauVar18;
                if (uVar22 != 0) {
                  if (((uint)pauVar18 & 0xff) == uVar10) {
                    if ((uVar10 == 0) ||
                       (pauVar26 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00),
                       pauVar12 = pauVar18, pauVar24 = pauVar15, pauVar18 == pauVar26)) {
                      pauVar26 = pauVar18;
                      if (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) {
LAB_003ab018:
                        auVar49._8_8_ = CONCAT44(fVar40,fVar40);
                        auVar49._0_8_ = CONCAT44(fVar40,fVar40);
                        pauVar12 = pauVar26;
                        do {
                          auVar46 = FloatVectorMult(auVar49,*pauVar25,2,0x20);
                          auVar45 = FloatVectorMult(auVar49,pauVar25[1],2,0x20);
                          auVar43 = FloatVectorAdd(*pauVar12,auVar46,2);
                          auVar45 = FloatVectorAdd(pauVar12[1],auVar45,2);
                          auVar46 = pauVar12[2];
                          *(longlong *)pauVar12[1] = auVar45._0_8_;
                          *(longlong *)(pauVar12[1] + 8) = auVar45._8_8_;
                          *(longlong *)*pauVar12 = auVar43._0_8_;
                          *(longlong *)(*pauVar12 + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar49,pauVar25[2],2,0x20);
                          auVar45 = FloatVectorMult(auVar49,pauVar25[3],2,0x20);
                          auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                          auVar43 = FloatVectorAdd(pauVar12[3],auVar45,2);
                          *(longlong *)pauVar12[3] = auVar43._0_8_;
                          *(longlong *)(pauVar12[3] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[2] = auVar46._0_8_;
                          *(longlong *)(pauVar12[2] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[4],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[5],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[5],auVar43,2);
                          *(longlong *)pauVar12[5] = auVar43._0_8_;
                          *(longlong *)(pauVar12[5] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[4] = auVar46._0_8_;
                          *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[6],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[7],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[7],auVar43,2);
                          *(longlong *)pauVar12[7] = auVar43._0_8_;
                          *(longlong *)(pauVar12[7] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[6] = auVar46._0_8_;
                          *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[8],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[9],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[9],auVar43,2);
                          *(longlong *)pauVar12[9] = auVar43._0_8_;
                          *(longlong *)(pauVar12[9] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[8] = auVar46._0_8_;
                          *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[10],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[0xb],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xb],auVar43,2);
                          *(longlong *)pauVar12[0xb] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xb] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[10] = auVar46._0_8_;
                          *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[0xc],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[0xd],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xd],auVar43,2);
                          *(longlong *)pauVar12[0xd] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xd] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                          pauVar26 = pauVar25 + 0xe;
                          pauVar24 = pauVar25 + 0xf;
                          pauVar25 = pauVar25 + 0x10;
                          auVar46 = FloatVectorMult(auVar49,*pauVar26,2,0x20);
                          auVar43 = FloatVectorMult(auVar49,*pauVar24,2,0x20);
                          pauVar24 = pauVar12 + 0x10;
                          auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xf],auVar43,2);
                          *(longlong *)pauVar12[0xf] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xf] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                          pauVar12 = pauVar24;
                          pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                        } while (pauVar24 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00));
                      }
                    }
                    else {
                      do {
                        pauVar25 = (undefined1 (*) [16])(*pauVar24 + 4);
                        *(float *)*pauVar12 = *(float *)*pauVar12 + fVar40 * *(float *)*pauVar24;
                        puVar4 = *pauVar12;
                        pauVar12 = (undefined1 (*) [16])(puVar4 + 4);
                        pauVar24 = pauVar25;
                      } while (pauVar26 != (undefined1 (*) [16])(puVar4 + 4));
                      if (pauVar26 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00))
                      goto LAB_003ab018;
                    }
                  }
                  else if (uVar3 != 0) {
                    auVar48._8_8_ = CONCAT44(fVar40,fVar40);
                    auVar48._0_8_ = CONCAT44(fVar40,fVar40);
                    pauVar12 = pauVar18;
                    do {
                      auVar46 = FloatVectorMult(auVar48,*pauVar25,2,0x20);
                      auVar45 = FloatVectorMult(auVar48,pauVar25[1],2,0x20);
                      auVar43 = FloatVectorAdd(*pauVar12,auVar46,2);
                      auVar45 = FloatVectorAdd(pauVar12[1],auVar45,2);
                      auVar46 = pauVar12[2];
                      *(longlong *)pauVar12[1] = auVar45._0_8_;
                      *(longlong *)(pauVar12[1] + 8) = auVar45._8_8_;
                      *(longlong *)*pauVar12 = auVar43._0_8_;
                      *(longlong *)(*pauVar12 + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar48,pauVar25[2],2,0x20);
                      auVar45 = FloatVectorMult(auVar48,pauVar25[3],2,0x20);
                      auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                      auVar43 = FloatVectorAdd(pauVar12[3],auVar45,2);
                      *(longlong *)pauVar12[3] = auVar43._0_8_;
                      *(longlong *)(pauVar12[3] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[2] = auVar46._0_8_;
                      *(longlong *)(pauVar12[2] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[4],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[5],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[5],auVar43,2);
                      *(longlong *)pauVar12[5] = auVar43._0_8_;
                      *(longlong *)(pauVar12[5] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[4] = auVar46._0_8_;
                      *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[6],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[7],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[7],auVar43,2);
                      *(longlong *)pauVar12[7] = auVar43._0_8_;
                      *(longlong *)(pauVar12[7] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[6] = auVar46._0_8_;
                      *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[8],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[9],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[9],auVar43,2);
                      *(longlong *)pauVar12[9] = auVar43._0_8_;
                      *(longlong *)(pauVar12[9] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[8] = auVar46._0_8_;
                      *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[10],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[0xb],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xb],auVar43,2);
                      *(longlong *)pauVar12[0xb] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xb] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[10] = auVar46._0_8_;
                      *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[0xc],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[0xd],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xd],auVar43,2);
                      *(longlong *)pauVar12[0xd] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xd] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                      pauVar26 = pauVar25 + 0xe;
                      pauVar24 = pauVar25 + 0xf;
                      pauVar25 = pauVar25 + 0x10;
                      auVar46 = FloatVectorMult(auVar48,*pauVar26,2,0x20);
                      auVar43 = FloatVectorMult(auVar48,*pauVar24,2,0x20);
                      pauVar24 = pauVar12 + 0x10;
                      auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xf],auVar43,2);
                      *(longlong *)pauVar12[0xf] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xf] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                      pauVar12 = pauVar24;
                      pauVar26 = (undefined1 (*) [16])(*pauVar18 + uVar3 * 4);
                    } while (pauVar24 != (undefined1 (*) [16])(*pauVar18 + uVar3 * 4));
                  }
                }
                if (pauVar26 != pauVar11) {
                  do {
                    puVar4 = *pauVar25;
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                    *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                    pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                  } while (pauVar19 != pauVar26);
                }
              }
              if (param_6 != (undefined8 *)0x0) {
                pfVar14 = param_4 + uVar31;
                fVar40 = *pfVar14;
                uVar27 = in_fpscr & 0xfffffff;
                in_fpscr = uVar27 | (uint)(fVar40 == 0.0) << 0x1e;
                if ((byte)(in_fpscr >> 0x1e) == 0) {
                  fVar42 = *(float *)*pauVar18;
                  fVar44 = fVar40 / param_5[uVar31];
                  fVar41 = 1.0 - (ABS(fVar42) / fVar40) * (ABS(fVar42) / fVar40);
                  if ((int)(uVar27 | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e |
                           (uint)(0.0 <= fVar41) << 0x1d) < 0) {
                    fVar41 = 0.0;
                  }
                  in_fpscr = uVar27 | (uint)(fVar44 * fVar44 * fVar41 * 0.05 + 1.0 == 1.0) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) == 0) {
                    *pfVar14 = fVar40 * SQRT(fVar41);
                  }
                  else {
                    fVar42 = fVar42 * fVar42;
                    if (uVar9 != 1) {
                      uVar27 = 0;
                      do {
                        pfVar17 = (float *)(*pauVar33 + uVar27);
                        uVar27 = uVar27 + 4;
                        fVar42 = fVar42 + *pfVar17 * *pfVar17;
                      } while (uVar35 != uVar27);
                    }
                    *pfVar14 = SQRT(fVar42);
                    param_5[uVar31] = SQRT(fVar42);
                  }
                }
              }
              uVar31 = uVar31 + 1;
              pauVar19 = (undefined1 (*) [16])(*pauVar19 + iVar7);
              pauVar33 = (undefined1 (*) [16])(*pauVar33 + iVar7);
            } while (uVar31 != param_2);
            fVar40 = *(float *)*pauVar15;
          }
          param_4[uVar30] = fVar40;
          *(float *)*pauVar15 = -fVar39;
        }
      }
      uVar35 = uVar35 - 4;
      local_3c = local_3c + iVar6;
      pauVar32 = (undefined1 (*) [16])(*pauVar32 + iVar7);
      local_50 = local_50 + 1;
      uVar30 = uVar30 + 1;
      pauVar23 = (undefined1 (*) [16])(*pauVar23 + iVar7);
      pauVar29 = (undefined1 (*) [16])(*pauVar29 + iVar7);
    } while (uVar30 != uVar13);
  }
  return;
}


// ==== 003aba70  FUN_003aba70  size=2650

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003aba70(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float *pfVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  int iVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  uint uVar17;
  float *pfVar18;
  undefined1 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  undefined1 (*pauVar25) [16];
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  cVar1 = DAT_006ec9df;
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  if (param_1 != 0) {
    iVar2 = param_2 - 1;
    iVar10 = param_6 + param_2 * 4;
    uVar12 = 0;
    do {
      uVar20 = uVar12;
      if (param_5 != 0) {
        uVar20 = *(uint *)(param_5 + uVar12 * 4);
      }
      iVar16 = uVar20 * param_1;
      iVar13 = param_6 + iVar16 * 4;
      FUN_0057a3f4(iVar13,param_1 * 4);
      *(undefined4 *)(iVar13 + uVar20 * 4) = 0x3f800000;
      if (param_2 != 0) {
        iVar21 = (4 - iVar10) - param_1 * 4 * uVar20;
        iVar22 = param_6 + iVar2 * 4 + iVar16 * 4;
        pfVar14 = (float *)(iVar10 + iVar16 * 4);
        uVar17 = 0;
        pauVar25 = (undefined1 (*) [16])(param_6 + (uVar20 + 1) * param_1 * 4);
        pauVar11 = (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00);
        iVar16 = param_2 * (param_1 * 4 + -4) + param_1 * iVar2 * -4;
        iVar24 = param_3 + (param_1 * iVar2 + param_2) * 4 + -4;
        do {
          iVar8 = param_2 + ~uVar17;
          fVar27 = *(float *)(param_4 + iVar8 * 4);
          if (fVar27 != 0.0) {
            pfVar3 = (float *)(param_3 + (iVar8 * param_1 + iVar8) * 4);
            fVar26 = *pfVar3;
            *pfVar3 = fVar27;
            pauVar23 = (undefined1 (*) [16])(param_3 + iVar8 * 4 + iVar8 * param_1 * 4);
            uVar20 = param_1 - iVar8;
            pauVar15 = (undefined1 (*) [16])(iVar13 + iVar8 * 4);
            fVar28 = 0.0;
            if ((uVar20 != 0) &&
               (fVar28 = *(float *)*pauVar23 * *(float *)*pauVar15, pfVar18 = pfVar14,
               iVar8 = iVar16, pauVar4 = pauVar23, uVar20 != 1)) {
              do {
                iVar8 = iVar8 + -4;
                fVar28 = fVar28 + *(float *)*(undefined1 (*) [16])(*pauVar4 + 4) * *pfVar18;
                pfVar18 = pfVar18 + 1;
                pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4);
              } while (iVar8 != 0);
            }
            fVar27 = -fVar28 / fVar27;
            if (cVar1 == '\0') {
              if ((uVar20 & 0x3fffffc0) != 0) {
                auVar31._8_8_ = CONCAT44(fVar27,fVar27);
                auVar31._0_8_ = CONCAT44(fVar27,fVar27);
                if (((uint)pauVar15 & 0xff) == ((uint)pauVar23 & 0xff)) {
                  pauVar4 = pauVar15;
                  if ((((uint)pauVar15 & 0xff) != 0) &&
                     (pauVar5 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                     pauVar15 != pauVar5)) {
                    puVar9 = (undefined1 *)0x0;
                    do {
                      pfVar18 = (float *)(puVar9 + iVar24);
                      pfVar7 = (float *)(puVar9 + iVar22);
                      puVar9 = puVar9 + 4;
                      *pfVar7 = *pfVar7 + fVar27 * *pfVar18;
                    } while (*pauVar5 + iVar21 != puVar9);
                    pauVar23 = (undefined1 (*) [16])(puVar9 + iVar24);
                    pauVar4 = pauVar5;
                  }
                  while (pauVar15 = pauVar11, pauVar4 != pauVar11) {
                    auVar30 = FloatVectorMult(auVar31,*pauVar23,2,0x20);
                    auVar30 = FloatVectorAdd(*pauVar4,auVar30,2);
                    *(longlong *)*pauVar4 = auVar30._0_8_;
                    *(longlong *)(*pauVar4 + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[1],2,0x20);
                    auVar29 = FloatVectorAdd(pauVar4[1],auVar30,2);
                    auVar30 = pauVar4[2];
                    *(longlong *)pauVar4[1] = auVar29._0_8_;
                    *(longlong *)(pauVar4[1] + 8) = auVar29._8_8_;
                    auVar29 = FloatVectorMult(auVar31,pauVar23[2],2,0x20);
                    auVar29 = FloatVectorAdd(auVar30,auVar29,2);
                    auVar30 = pauVar4[3];
                    *(longlong *)pauVar4[2] = auVar29._0_8_;
                    *(longlong *)(pauVar4[2] + 8) = auVar29._8_8_;
                    auVar29 = FloatVectorMult(auVar31,pauVar23[3],2,0x20);
                    auVar30 = FloatVectorAdd(auVar30,auVar29,2);
                    *(longlong *)pauVar4[3] = auVar30._0_8_;
                    *(longlong *)(pauVar4[3] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[4],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[4],auVar30,2);
                    *(longlong *)pauVar4[4] = auVar30._0_8_;
                    *(longlong *)(pauVar4[4] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[5],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[5],auVar30,2);
                    *(longlong *)pauVar4[5] = auVar30._0_8_;
                    *(longlong *)(pauVar4[5] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[6],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[6],auVar30,2);
                    *(longlong *)pauVar4[6] = auVar30._0_8_;
                    *(longlong *)(pauVar4[6] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[7],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[7],auVar30,2);
                    *(longlong *)pauVar4[7] = auVar30._0_8_;
                    *(longlong *)(pauVar4[7] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[8],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[8],auVar30,2);
                    *(longlong *)pauVar4[8] = auVar30._0_8_;
                    *(longlong *)(pauVar4[8] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[9],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[9],auVar30,2);
                    *(longlong *)pauVar4[9] = auVar30._0_8_;
                    *(longlong *)(pauVar4[9] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[10],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[10],auVar30,2);
                    *(longlong *)pauVar4[10] = auVar30._0_8_;
                    *(longlong *)(pauVar4[10] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xb],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xb],auVar30,2);
                    *(longlong *)pauVar4[0xb] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xb] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xc],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xc],auVar30,2);
                    *(longlong *)pauVar4[0xc] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xc] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xd],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xd],auVar30,2);
                    *(longlong *)pauVar4[0xd] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xd] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xe],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xe],auVar30,2);
                    *(longlong *)pauVar4[0xe] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xe] + 8) = auVar30._8_8_;
                    pauVar15 = pauVar23 + 0xf;
                    pauVar23 = pauVar23 + 0x10;
                    auVar30 = FloatVectorMult(auVar31,*pauVar15,2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xf],auVar30,2);
                    *(longlong *)pauVar4[0xf] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xf] + 8) = auVar30._8_8_;
                    pauVar4 = pauVar4 + 0x10;
                  }
                }
                else {
                  uVar20 = uVar20 * 4 & 0xffffff03;
                  if (uVar20 != 0) {
                    iVar8 = 0;
                    do {
                      pauVar23 = (undefined1 (*) [16])(iVar24 + iVar8);
                      pauVar4 = (undefined1 (*) [16])(iVar22 + iVar8);
                      iVar8 = iVar8 + 0x100;
                      auVar30 = FloatVectorMult(auVar31,*pauVar23,2,0x20);
                      auVar30 = FloatVectorAdd(*pauVar4,auVar30,2);
                      *(longlong *)*pauVar4 = auVar30._0_8_;
                      *(longlong *)(*pauVar4 + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[1],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar4[1],auVar30,2);
                      auVar30 = pauVar4[2];
                      *(longlong *)pauVar4[1] = auVar29._0_8_;
                      *(longlong *)(pauVar4[1] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar31,pauVar23[2],2,0x20);
                      auVar29 = FloatVectorAdd(auVar30,auVar29,2);
                      auVar30 = pauVar4[3];
                      *(longlong *)pauVar4[2] = auVar29._0_8_;
                      *(longlong *)(pauVar4[2] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar31,pauVar23[3],2,0x20);
                      auVar30 = FloatVectorAdd(auVar30,auVar29,2);
                      *(longlong *)pauVar4[3] = auVar30._0_8_;
                      *(longlong *)(pauVar4[3] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[4],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[4],auVar30,2);
                      *(longlong *)pauVar4[4] = auVar30._0_8_;
                      *(longlong *)(pauVar4[4] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[5],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[5],auVar30,2);
                      *(longlong *)pauVar4[5] = auVar30._0_8_;
                      *(longlong *)(pauVar4[5] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[6],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[6],auVar30,2);
                      *(longlong *)pauVar4[6] = auVar30._0_8_;
                      *(longlong *)(pauVar4[6] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[7],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[7],auVar30,2);
                      *(longlong *)pauVar4[7] = auVar30._0_8_;
                      *(longlong *)(pauVar4[7] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[8],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[8],auVar30,2);
                      *(longlong *)pauVar4[8] = auVar30._0_8_;
                      *(longlong *)(pauVar4[8] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[9],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[9],auVar30,2);
                      *(longlong *)pauVar4[9] = auVar30._0_8_;
                      *(longlong *)(pauVar4[9] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[10],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[10],auVar30,2);
                      *(longlong *)pauVar4[10] = auVar30._0_8_;
                      *(longlong *)(pauVar4[10] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xb],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xb],auVar30,2);
                      *(longlong *)pauVar4[0xb] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xb] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xc],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xc],auVar30,2);
                      *(longlong *)pauVar4[0xc] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xc] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xd],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xd],auVar30,2);
                      *(longlong *)pauVar4[0xd] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xd] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xe],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xe],auVar30,2);
                      *(longlong *)pauVar4[0xe] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xe] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xf],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xf],auVar30,2);
                      *(longlong *)pauVar4[0xf] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xf] + 8) = auVar30._8_8_;
                    } while (pauVar4 + 0x10 != (undefined1 (*) [16])(*pauVar15 + uVar20));
                    pauVar23 = (undefined1 (*) [16])(iVar24 + iVar8);
                    pauVar15 = (undefined1 (*) [16])(*pauVar15 + uVar20);
                  }
                }
              }
              for (; pauVar15 != pauVar25; pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4)) {
                puVar9 = *pauVar23;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                *(float *)*pauVar15 = *(float *)*pauVar15 + fVar27 * *(float *)puVar9;
              }
            }
            else {
              pauVar4 = pauVar15;
              if ((uVar20 & 0x3fffffc0) != 0) {
                if (((uint)pauVar15 & 0xff) == ((uint)pauVar23 & 0xff)) {
                  if ((((uint)pauVar15 & 0xff) != 0) &&
                     (pauVar4 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                     pauVar15 != pauVar4)) {
                    puVar9 = (undefined1 *)0x0;
                    do {
                      pfVar18 = (float *)(puVar9 + iVar24);
                      puVar19 = (undefined1 *)((int)pfVar14 + (int)puVar9);
                      puVar9 = puVar9 + 4;
                      *(float *)(puVar19 + -4) = *(float *)(puVar19 + -4) + fVar27 * *pfVar18;
                    } while (*pauVar4 + iVar21 != puVar9);
                    pauVar23 = (undefined1 (*) [16])(puVar9 + iVar24);
                    pauVar15 = pauVar4;
                  }
                  pauVar4 = pauVar15;
                  if (pauVar15 != pauVar11) {
                    auVar29._8_8_ = CONCAT44(fVar27,fVar27);
                    auVar29._0_8_ = CONCAT44(fVar27,fVar27);
                    do {
                      auVar30 = FloatVectorMult(auVar29,*pauVar23,2,0x20);
                      auVar32 = FloatVectorMult(auVar29,pauVar23[1],2,0x20);
                      auVar31 = FloatVectorAdd(*pauVar15,auVar30,2);
                      auVar32 = FloatVectorAdd(pauVar15[1],auVar32,2);
                      auVar30 = pauVar15[2];
                      *(longlong *)pauVar15[1] = auVar32._0_8_;
                      *(longlong *)(pauVar15[1] + 8) = auVar32._8_8_;
                      *(longlong *)*pauVar15 = auVar31._0_8_;
                      *(longlong *)(*pauVar15 + 8) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar29,pauVar23[2],2,0x20);
                      auVar32 = FloatVectorMult(auVar29,pauVar23[3],2,0x20);
                      auVar30 = FloatVectorAdd(auVar30,auVar31,2);
                      auVar31 = FloatVectorAdd(pauVar15[3],auVar32,2);
                      *(longlong *)pauVar15[3] = auVar31._0_8_;
                      *(longlong *)(pauVar15[3] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[2] = auVar30._0_8_;
                      *(longlong *)(pauVar15[2] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[4],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[5],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[4],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[5],auVar31,2);
                      *(longlong *)pauVar15[5] = auVar31._0_8_;
                      *(longlong *)(pauVar15[5] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[4] = auVar30._0_8_;
                      *(longlong *)(pauVar15[4] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[6],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[7],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[6],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[7],auVar31,2);
                      *(longlong *)pauVar15[7] = auVar31._0_8_;
                      *(longlong *)(pauVar15[7] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[6] = auVar30._0_8_;
                      *(longlong *)(pauVar15[6] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[8],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[9],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[8],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[9],auVar31,2);
                      *(longlong *)pauVar15[9] = auVar31._0_8_;
                      *(longlong *)(pauVar15[9] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[8] = auVar30._0_8_;
                      *(longlong *)(pauVar15[8] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[10],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[0xb],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[10],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xb],auVar31,2);
                      *(longlong *)pauVar15[0xb] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xb] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[10] = auVar30._0_8_;
                      *(longlong *)(pauVar15[10] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[0xc],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[0xd],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[0xc],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xd],auVar31,2);
                      *(longlong *)pauVar15[0xd] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xd] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[0xc] = auVar30._0_8_;
                      *(longlong *)(pauVar15[0xc] + 8) = auVar30._8_8_;
                      pauVar4 = pauVar23 + 0xe;
                      pauVar5 = pauVar23 + 0xf;
                      pauVar23 = pauVar23 + 0x10;
                      auVar30 = FloatVectorMult(auVar29,*pauVar4,2,0x20);
                      auVar31 = FloatVectorMult(auVar29,*pauVar5,2,0x20);
                      pauVar5 = pauVar15 + 0x10;
                      auVar30 = FloatVectorAdd(pauVar15[0xe],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xf],auVar31,2);
                      *(longlong *)pauVar15[0xf] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xf] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[0xe] = auVar30._0_8_;
                      *(longlong *)(pauVar15[0xe] + 8) = auVar30._8_8_;
                      pauVar15 = pauVar5;
                      pauVar4 = pauVar11;
                    } while (pauVar5 != pauVar11);
                  }
                }
                else {
                  uVar20 = uVar20 * 4 & 0xffffff03;
                  if (uVar20 != 0) {
                    auVar30._8_8_ = CONCAT44(fVar27,fVar27);
                    auVar30._0_8_ = CONCAT44(fVar27,fVar27);
                    pauVar5 = pauVar15;
                    do {
                      auVar29 = FloatVectorMult(auVar30,*pauVar23,2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar23[1],2,0x20);
                      auVar31 = FloatVectorAdd(*pauVar5,auVar29,2);
                      auVar32 = FloatVectorAdd(pauVar5[1],auVar32,2);
                      auVar29 = pauVar5[2];
                      *(longlong *)pauVar5[1] = auVar32._0_8_;
                      *(longlong *)(pauVar5[1] + 8) = auVar32._8_8_;
                      *(longlong *)*pauVar5 = auVar31._0_8_;
                      *(longlong *)(*pauVar5 + 8) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar23[2],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar23[3],2,0x20);
                      auVar29 = FloatVectorAdd(auVar29,auVar31,2);
                      auVar31 = FloatVectorAdd(pauVar5[3],auVar32,2);
                      *(longlong *)pauVar5[3] = auVar31._0_8_;
                      *(longlong *)(pauVar5[3] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[2] = auVar29._0_8_;
                      *(longlong *)(pauVar5[2] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[4],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[5],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[4],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[5],auVar31,2);
                      *(longlong *)pauVar5[5] = auVar31._0_8_;
                      *(longlong *)(pauVar5[5] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[4] = auVar29._0_8_;
                      *(longlong *)(pauVar5[4] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[6],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[7],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[6],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[7],auVar31,2);
                      *(longlong *)pauVar5[7] = auVar31._0_8_;
                      *(longlong *)(pauVar5[7] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[6] = auVar29._0_8_;
                      *(longlong *)(pauVar5[6] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[8],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[9],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[8],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[9],auVar31,2);
                      *(longlong *)pauVar5[9] = auVar31._0_8_;
                      *(longlong *)(pauVar5[9] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[8] = auVar29._0_8_;
                      *(longlong *)(pauVar5[8] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[10],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[0xb],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[10],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xb],auVar31,2);
                      *(longlong *)pauVar5[0xb] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xb] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[10] = auVar29._0_8_;
                      *(longlong *)(pauVar5[10] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[0xc],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[0xd],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[0xc],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xd],auVar31,2);
                      *(longlong *)pauVar5[0xd] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xd] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[0xc] = auVar29._0_8_;
                      *(longlong *)(pauVar5[0xc] + 8) = auVar29._8_8_;
                      pauVar4 = pauVar23 + 0xe;
                      pauVar6 = pauVar23 + 0xf;
                      pauVar23 = pauVar23 + 0x10;
                      auVar29 = FloatVectorMult(auVar30,*pauVar4,2,0x20);
                      auVar31 = FloatVectorMult(auVar30,*pauVar6,2,0x20);
                      pauVar6 = pauVar5 + 0x10;
                      auVar29 = FloatVectorAdd(pauVar5[0xe],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xf],auVar31,2);
                      *(longlong *)pauVar5[0xf] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xf] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[0xe] = auVar29._0_8_;
                      *(longlong *)(pauVar5[0xe] + 8) = auVar29._8_8_;
                      pauVar5 = pauVar6;
                      pauVar4 = (undefined1 (*) [16])(*pauVar15 + uVar20);
                    } while (pauVar6 != (undefined1 (*) [16])(*pauVar15 + uVar20));
                  }
                }
              }
              for (; pauVar4 != pauVar25; pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4)) {
                puVar9 = *pauVar23;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                *(float *)*pauVar4 = *(float *)*pauVar4 + fVar27 * *(float *)puVar9;
              }
            }
            *pfVar3 = fVar26;
          }
          uVar17 = uVar17 + 1;
          iVar22 = iVar22 + -4;
          iVar21 = iVar21 + 4;
          iVar24 = iVar24 + param_1 * -4 + -4;
          iVar16 = iVar16 + 4;
          pfVar14 = pfVar14 + -1;
        } while (uVar17 != param_2);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_1);
  }
  return;
}


// ==== 003ac4d4  FUN_003ac4d4  size=702

void FUN_003ac4d4(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,float *param_8,float *param_9,undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  float fStack_5c;
  float fStack_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_50 = 0.0;
  local_54 = -1;
  fStack_5c = 3.4028235e+38;
  local_60 = 0;
  fStack_6c = param_5;
  local_68 = param_6;
  local_80 = param_1;
  fStack_7c = param_2;
  fStack_78 = param_3;
  local_70 = param_4;
  uStack_64 = uStack_74;
  local_48 = fStack_58;
  uStack_44 = uStack_74;
  fStack_3c = fStack_4c;
  fStack_38 = fStack_58;
  uStack_34 = uStack_74;
  FUN_003dc058(param_10);
  if (local_54 == -1) {
    return;
  }
  iVar2 = FUN_003dc074(param_10,&local_80);
  if (*(int *)(iVar2 + 0x48) == 0x70) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cff90 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cff90), iVar4 != 0)
       ) {
      DAT_006cff80 = 0;
      DAT_006cff84 = 0;
      DAT_006cff88 = 0;
      DAT_006cff60 = 0;
      DAT_006cff64 = 0;
      DAT_006cff68 = 0;
      __wrap___cxa_guard_release(&DAT_006cff90);
    }
    pfVar3 = *(float **)(iVar2 + 0x44);
    if (pfVar3 == (float *)0x0) {
      pfVar3 = (float *)&DAT_006cff20;
    }
    *param_9 = *pfVar3;
    param_9[1] = pfVar3[1];
    param_9[2] = pfVar3[2];
    param_9[3] = pfVar3[3];
    goto LAB_003ac6a8;
  }
  FUN_003a84d0(&local_8c,4,0x42200000,0x466a6000);
  local_90 = 1.0;
  FUN_003dc520(iVar2,0,*local_8c,&local_90);
  fVar5 = 1.0 - local_90;
  if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) {
LAB_003ac690:
    bVar1 = true;
  }
  else {
    *param_9 = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[2],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    param_9[1] = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[4],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    param_9[2] = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[6],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    bVar1 = false;
    param_9[3] = fVar5;
  }
  local_88 = 0;
  if (local_8c != (undefined4 *)0x0) {
    (*SUB_006869a4)();
  }
  if (bVar1) {
    return;
  }
LAB_003ac6a8:
  fVar6 = 1.0;
  fVar5 = SQRT(local_50 * local_50 + fStack_4c * fStack_4c + local_48 * local_48);
  if (0.0 < local_50 * param_4 + fStack_4c * param_5 + local_48 * param_6) {
    fVar6 = -1.0;
  }
  *param_7 = fStack_5c * param_4 + param_1;
  param_7[1] = fStack_5c * param_5 + param_2;
  param_7[2] = fStack_5c * param_6 + param_3;
  *param_8 = (local_50 * fVar6) / fVar5;
  param_8[1] = (fStack_4c * fVar6) / fVar5;
  param_8[2] = (local_48 * fVar6) / fVar5;
  return;
}


// ==== 003ac7a4  FUN_003ac7a4  size=146

void FUN_003ac7a4(uint *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_2 <= param_1[2]) {
    return;
  }
  puVar1 = (undefined8 *)(*DAT_006869a0)(param_2 << 3);
  if (param_1[2] == 0) goto LAB_003ac804;
  puVar2 = (undefined8 *)*param_1;
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    puVar3 = puVar2 + uVar4;
    uVar6 = uVar4 * 8 - 8;
    puVar5 = puVar1;
    if ((uVar6 == 0) || ((puVar1 < puVar3 && (puVar2 < puVar1 + uVar4)))) {
LAB_003ac7e8:
      do {
        uVar8 = *(undefined4 *)((int)puVar2 + 4);
        puVar7 = puVar2 + 1;
        *(undefined4 *)puVar5 = *(undefined4 *)puVar2;
        *(undefined4 *)((int)puVar5 + 4) = uVar8;
        puVar5 = puVar5 + 1;
        puVar2 = puVar7;
      } while (puVar3 != puVar7);
    }
    else {
      uVar6 = (uVar6 >> 3) + 1;
      uVar9 = uVar6 & 0xfffffffe;
      puVar7 = puVar2 + uVar9;
      uVar4 = uVar9;
      do {
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        puVar2 = puVar2 + 2;
        uVar4 = uVar4 - 2;
        *puVar5 = uVar10;
        puVar5[1] = uVar11;
        puVar5 = puVar5 + 2;
      } while (uVar4 != 0);
      puVar5 = puVar1 + uVar9;
      puVar2 = puVar7;
      if (uVar6 != uVar9) goto LAB_003ac7e8;
    }
    puVar2 = (undefined8 *)*param_1;
  }
  (*SUB_006869a4)(puVar2);
LAB_003ac804:
  param_1[2] = param_2;
  *param_1 = (uint)puVar1;
  return;
}


// ==== 003ac840  FUN_003ac840  size=374

void FUN_003ac840(int param_1,int param_2,int param_3,float *param_4,float *param_5,int param_6)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *__src;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int iStack_40;
  float *pfStack_3c;
  int iStack_38;
  
  __src = (float *)auStack_48;
  iStack_38 = (int)__stack_chk_guard;
  piVar2 = (int *)&__stack_chk_guard;
  iStack_40 = param_3;
  if (param_6 != 0) {
    piStack_44 = (int *)&__stack_chk_guard;
    uVar5 = *(undefined4 *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    pfStack_3c = param_4;
    memcpy(*(void **)(param_1 + 0x18),param_4,*(int *)(param_1 + 4) << 2);
    if (0 < param_6) {
      FUN_00579ee0(iStack_40 + iVar7,uVar5);
      iVar7 = extraout_r1;
      iVar10 = param_6;
      do {
        iVar8 = *(int *)(param_1 + 4);
        iVar9 = *(int *)(param_1 + 8) - iVar7;
        if (iVar10 < iVar9) {
          iVar9 = iVar10;
        }
        __src = (float *)((int)__src - (iVar8 * 4 + 7U & 0xfffffff8));
        if (iVar8 < 1) {
          iVar7 = *(int *)(param_1 + 0x14) + iVar8 * iVar7 * 4;
LAB_003ac8aa:
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          __src[-2] = (float)__src;
          FUN_005398d4(param_2,iVar7,iVar9,uVar5);
        }
        else {
          fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          iVar1 = iVar8;
          pfVar3 = pfStack_3c;
          pfVar4 = param_5;
          pfVar6 = __src;
          do {
            fVar13 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            fVar14 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar1 = iVar1 + -1;
            *pfVar6 = (1.0 - fVar11 / fVar12) * fVar14 + (fVar11 / fVar12) * fVar13;
            pfVar6 = pfVar6 + 1;
          } while (iVar1 != 0);
          iVar7 = *(int *)(param_1 + 0x14) + iVar8 * iVar7 * 4;
          if (iVar8 != 1) goto LAB_003ac8aa;
          fVar12 = **(float **)(param_1 + 0x18);
          __src[-2] = (*__src - fVar12) / fVar11;
          FUN_00538d60(param_2,iVar7,iVar9,fVar12);
        }
        memcpy(*(void **)(param_1 + 0x18),__src,*(int *)(param_1 + 4) << 2);
        iVar10 = iVar10 - iVar9;
        param_2 = param_2 + iVar9 * 4;
        iVar7 = 0;
      } while (0 < iVar10);
    }
    iVar7 = iStack_40 + param_6;
    if (iStack_40 + param_6 < *(int *)(param_1 + 0x10)) {
      iVar7 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar7;
    piVar2 = piStack_44;
  }
  if (*piVar2 != iStack_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ac9bc  FUN_003ac9bc  size=190

void FUN_003ac9bc(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_5 != 0) {
    if (0 < param_5) {
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0x14);
      FUN_00579ee0(*(int *)(param_1 + 0xc) + param_3,iVar1);
      iVar1 = iVar1 - extraout_r1;
      if (param_5 < iVar1) {
        iVar1 = param_5;
      }
      iVar3 = iVar3 + iVar2 * extraout_r1 * 4;
      if (iVar2 == 1) {
        FUN_00538bfc(param_2,iVar3,iVar1,*param_4);
      }
      else {
        FUN_00539ac6(param_2,iVar3,iVar1,param_4);
      }
      iVar3 = param_5 - iVar1;
      if (0 < iVar3) {
        param_2 = param_2 + iVar1 * 4;
        do {
          while( true ) {
            iVar1 = *(int *)(param_1 + 8);
            if (iVar3 < *(int *)(param_1 + 8)) {
              iVar1 = iVar3;
            }
            if (*(int *)(param_1 + 4) != 1) break;
            FUN_00538bfc(param_2,*(undefined4 *)(param_1 + 0x14),iVar1,*param_4);
            iVar3 = iVar3 - iVar1;
            param_2 = param_2 + iVar1 * 4;
            if (iVar3 < 1) goto LAB_003aca66;
          }
          FUN_00539ac6(param_2,*(undefined4 *)(param_1 + 0x14),iVar1,param_4);
          iVar3 = iVar3 - iVar1;
          param_2 = param_2 + iVar1 * 4;
        } while (0 < iVar3);
      }
    }
LAB_003aca66:
    iVar1 = param_5 + param_3;
    if (param_5 + param_3 < *(int *)(param_1 + 0x10)) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}


// ==== 003adb20  FUN_003adb20  size=1500

void FUN_003adb20(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  *param_4 = 0x3e906ebb;
  fVar8 = param_1 * param_1 - param_2 * param_2;
  fVar10 = param_1 * param_2 + param_1 * param_2;
  fVar13 = fVar10 * param_1 + fVar8 * param_2;
  fVar3 = fVar8 * param_1 - fVar10 * param_2;
  fVar9 = fVar3 * param_1 - fVar13 * param_2;
  fVar1 = fVar13 * param_1 + fVar3 * param_2;
  fVar7 = param_3 * param_3;
  fVar4 = fVar1 * param_1 + fVar9 * param_2;
  fVar2 = fVar9 * param_1 - fVar1 * param_2;
  param_4[7] = param_3 * -1.0925485 * param_1;
  param_4[5] = param_3 * -1.0925485 * param_2;
  fVar5 = fVar2 * param_1 - fVar4 * param_2;
  fVar15 = (fVar7 * -4.683326 + 2.0071397) * param_3;
  fVar6 = fVar4 * param_1 + fVar2 * param_2;
  param_4[2] = param_3 * 0.48860252;
  fVar14 = fVar6 * param_1 + fVar5 * param_2;
  param_4[1] = param_2 * -0.48860252;
  param_4[3] = param_1 * -0.48860252;
  fVar16 = fVar5 * param_1 - fVar6 * param_2;
  fVar11 = fVar7 * -2.285229 + 0.4570458;
  param_4[0xd] = fVar11 * param_1;
  fVar12 = param_3 * 2.0310097 * fVar15 + fVar11 * -0.9910312;
  param_4[0xb] = fVar11 * param_2;
  param_4[0x15] = fVar15 * param_1;
  param_4[0x40] = (fVar14 * param_1 + fVar16 * param_2) * 0.72892666;
  fVar17 = param_3 * 2.021315 * fVar12 + fVar15 * -0.9952267;
  param_4[0x13] = fVar15 * param_2;
  param_4[0x1f] = fVar12 * param_1;
  param_4[0x1d] = fVar12 * param_2;
  param_4[0x2b] = fVar17 * param_1;
  param_4[0x50] = (fVar16 * param_1 - fVar14 * param_2) * 0.72892666;
  fVar15 = (fVar7 * 1.8658817 + -1.119529) * param_3;
  fVar11 = fVar7 * 0.9461747 + -0.31539157;
  param_4[0xc] = fVar15;
  param_4[6] = fVar11;
  fVar11 = param_3 * 1.9843135 * fVar15 + fVar11 * -1.0062306;
  param_4[0x14] = fVar11;
  fVar15 = param_3 * 1.9899749 * fVar11 + fVar15 * -1.002853;
  param_4[0x1e] = fVar15;
  fVar18 = param_3 * 1.9930434 * fVar15 + fVar11 * -1.001542;
  param_4[0x2a] = fVar18;
  fVar11 = param_3 * 1.9948914 * fVar18 + fVar15 * -1.0009272;
  param_4[0x38] = fVar11;
  param_4[0x48] = param_3 * 1.9960899 * fVar11 + fVar18 * -1.0006008;
  fVar12 = param_3 * 2.0155644 * fVar17 + fVar12 * -0.9971551;
  param_4[0x39] = fVar12 * param_1;
  param_4[0x29] = fVar17 * param_2;
  param_4[0x41] = param_3 * -2.9157066 * fVar14;
  param_4[0x4f] = param_3 * -2.9157066 * fVar16;
  param_4[0x31] = fVar14 * -0.70716274;
  param_4[0x3f] = fVar16 * -0.70716274;
  fVar11 = param_3 * 2.0118694 * fVar12 + fVar17 * -0.9981668;
  param_4[0x47] = fVar11 * param_2;
  param_4[0x37] = fVar12 * param_2;
  param_4[0x49] = fVar11 * param_1;
  param_4[10] = param_3 * 1.4453057 * fVar10;
  param_4[0xe] = param_3 * 1.4453057 * fVar8;
  param_4[8] = fVar8 * 0.54627424;
  param_4[4] = fVar10 * 0.54627424;
  fVar12 = fVar7 * 3.3116114 + -0.47308734;
  param_4[0x16] = fVar8 * fVar12;
  fVar11 = (fVar7 * 7.190305 + -2.3967683) * param_3;
  fVar14 = param_3 * 2.113942 * fVar11 + fVar12 * -0.9736101;
  param_4[0x12] = fVar10 * fVar12;
  param_4[0x20] = fVar8 * fVar11;
  fVar12 = param_3 * 2.081666 * fVar14 + fVar11 * -0.9847319;
  param_4[0x1c] = fVar10 * fVar11;
  param_4[0x2c] = fVar8 * fVar14;
  param_4[0x28] = fVar10 * fVar14;
  param_4[0x3a] = fVar8 * fVar12;
  fVar14 = param_3 * 2.0615528 * fVar12 + fVar14 * -0.9903379;
  fVar11 = fVar7 * 7.9849916 + -0.5323328;
  param_4[0x46] = fVar10 * fVar14;
  param_4[0x36] = fVar10 * fVar12;
  param_4[0x4a] = fVar8 * fVar14;
  param_4[9] = fVar13 * -0.5900436;
  param_4[0xf] = fVar3 * -0.5900436;
  param_4[0x42] = fVar11 * fVar6;
  param_4[0x4e] = fVar11 * fVar5;
  param_4[0x11] = param_3 * -1.7701308 * fVar13;
  param_4[0x17] = param_3 * -1.7701308 * fVar3;
  fVar10 = fVar7 * -4.403145 + 0.4892383;
  param_4[0x21] = fVar10 * fVar3;
  param_4[0x1b] = fVar10 * fVar13;
  fVar8 = (fVar7 * -10.133258 + 2.7636158) * param_3;
  param_4[0x2d] = fVar3 * fVar8;
  fVar10 = param_3 * 2.20794 * fVar8 + fVar10 * -0.9594032;
  param_4[0x27] = fVar13 * fVar8;
  param_4[0x3b] = fVar3 * fVar10;
  fVar8 = param_3 * 2.1532216 * fVar10 + fVar8 * -0.9752174;
  param_4[0x35] = fVar13 * fVar10;
  param_4[0x45] = fVar13 * fVar8;
  param_4[0x4b] = fVar3 * fVar8;
  param_4[0x32] = param_3 * 2.6459606 * fVar6;
  param_4[0x3e] = param_3 * 2.6459606 * fVar5;
  param_4[0x24] = fVar6 * 0.6831841;
  param_4[0x30] = fVar5 * 0.6831841;
  param_4[0x10] = fVar1 * 0.6258357;
  param_4[0x18] = fVar9 * 0.6258357;
  param_4[0x1a] = param_3 * 2.0756624 * fVar1;
  param_4[0x22] = param_3 * 2.0756624 * fVar9;
  fVar3 = fVar7 * 5.550214 + -0.5045649;
  param_4[0x2e] = fVar3 * fVar9;
  fVar6 = (fVar7 * 13.491805 + -3.1134934) * param_3;
  param_4[0x26] = fVar3 * fVar1;
  param_4[0x3c] = fVar6 * fVar9;
  fVar5 = param_3 * 2.304886 * fVar6 + fVar3 * -0.9481764;
  param_4[0x34] = fVar6 * fVar1;
  fVar6 = (fVar7 * -17.249554 + 3.4499106) * param_3;
  fVar3 = fVar7 * -6.7459025 + 0.5189156;
  param_4[0x4c] = fVar9 * fVar5;
  param_4[0x44] = fVar1 * fVar5;
  param_4[0x43] = fVar6 * fVar4;
  param_4[0x4d] = fVar6 * fVar2;
  param_4[0x33] = fVar3 * fVar4;
  param_4[0x3d] = fVar3 * fVar2;
  param_4[0x25] = param_3 * -2.366619 * fVar4;
  param_4[0x2f] = param_3 * -2.366619 * fVar2;
  param_4[0x19] = fVar4 * -0.6563821;
  param_4[0x23] = fVar2 * -0.6563821;
  return;
}


// ==== 003ae220  FUN_003ae220  size=1076

float FUN_003ae220(int param_1,int param_2,undefined4 param_3,float param_4)

{
  byte bVar1;
  float fVar2;
  float extraout_r0;
  float extraout_r0_00;
  int iVar3;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == 0) {
    fVar2 = 1.0;
    if (param_1 < 2) {
      fVar12 = 12.566371;
      fVar8 = 1.0;
    }
    else {
      fVar11 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = 1.0;
      fVar10 = 2.0;
      do {
        fVar12 = fVar10 + 1.0;
        fVar8 = fVar10 * fVar8;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar11) << 0x1e |
                   (uint)(fVar11 <= fVar12) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar10 = fVar12;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar12 = 1.0;
      fVar10 = 2.0;
      do {
        fVar9 = fVar10 + 1.0;
        fVar12 = fVar10 * fVar12;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar9 == fVar11) << 0x1e |
                   (uint)(fVar11 <= fVar9) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar10 = fVar9;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar12 = fVar12 * 12.566371;
    }
    fVar10 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (fVar8 * fVar10) / fVar12;
    cosf(fVar12);
    if (param_1 != 0) {
      fVar2 = 0.0;
      if (param_1 == 1) {
        fVar2 = extraout_r0_01;
      }
      if (1 < param_1) {
        iVar6 = 3;
        iVar3 = 1;
        fVar10 = 1.0;
        fVar8 = extraout_r0_01;
        do {
          iVar4 = iVar3 + 1;
          fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar2 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar2 = (fVar8 * extraout_r0_01 * fVar11 - fVar10 * fVar9) / fVar2;
          iVar6 = iVar6 + 2;
          iVar3 = iVar4;
          fVar10 = fVar8;
          fVar8 = fVar2;
        } while (param_1 != iVar4);
      }
    }
    return SQRT(fVar12) * fVar2;
  }
  if (param_2 < 1) {
    iVar6 = param_2 + param_1;
    if (iVar6 < 2) {
      fVar10 = 1.0;
    }
    else {
      fVar8 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = 1.0;
      fVar2 = 2.0;
      do {
        fVar11 = fVar2 + 1.0;
        fVar10 = fVar2 * fVar10;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 == fVar8) << 0x1e |
                   (uint)(fVar8 <= fVar11) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar2 = fVar11;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
    }
    if (param_1 - param_2 < 2) {
      fVar11 = 12.566371;
    }
    else {
      fVar8 = (float)VectorSignedToFloat(param_1 - param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = 1.0;
      fVar2 = 2.0;
      do {
        fVar12 = fVar2 + 1.0;
        fVar11 = fVar2 * fVar11;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar8) << 0x1e |
                   (uint)(fVar8 <= fVar12) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar2 = fVar12;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar11 = fVar11 * 12.566371;
    }
    fVar2 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = SQRT((fVar10 * fVar2) / fVar11);
    VectorSignedToFloat(-param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = sinf(fVar2);
    cosf(fVar10);
    if (param_2 < 0) {
      fVar8 = 1.0;
      fVar10 = 1.0;
      iVar3 = param_2;
      do {
        fVar11 = fVar8 * SQRT((1.0 - extraout_r0_03) * (extraout_r0_03 + 1.0));
        bVar7 = iVar3 != -1;
        iVar3 = iVar3 + 1;
        fVar8 = fVar8 + 2.0;
        fVar10 = fVar10 * -fVar11;
      } while (bVar7);
    }
    else {
      fVar10 = 1.0;
    }
    fVar8 = extraout_r0_02 * fVar2 * 1.4142135;
    fVar2 = fVar10;
    if (-param_2 != param_1) {
      fVar2 = (float)VectorSignedToFloat(param_2 * -2 + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar2 = extraout_r0_03 * fVar2 * fVar10;
      if (1 - param_2 != param_1) {
        if (param_1 < 2 - param_2) {
          return fVar8 * 0.0;
        }
        iVar4 = 1;
        iVar3 = param_2 * -2 + 3;
        do {
          iVar5 = param_2 * -2 + iVar4;
          iVar4 = iVar4 + 1;
          fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (fVar2 * extraout_r0_03 * fVar11 - fVar10 * fVar9) / fVar12;
          iVar3 = iVar3 + 2;
          fVar10 = fVar2;
          fVar2 = fVar12;
        } while (iVar6 != iVar4);
      }
    }
    return fVar8 * fVar2;
  }
  iVar6 = param_1 - param_2;
  if (iVar6 < 2) {
    fVar8 = 1.0;
  }
  else {
    fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = 1.0;
    fVar2 = 2.0;
    do {
      fVar11 = fVar2 + 1.0;
      fVar8 = fVar2 * fVar8;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 == fVar10) << 0x1e |
                 (uint)(fVar10 <= fVar11) << 0x1d;
      bVar1 = (byte)(in_fpscr >> 0x18);
      fVar2 = fVar11;
    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
  }
  if (param_2 + param_1 < 2) {
    fVar11 = 12.566371;
  }
  else {
    fVar10 = (float)VectorSignedToFloat(param_2 + param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = 1.0;
    fVar2 = 2.0;
    do {
      fVar12 = fVar2 + 1.0;
      fVar11 = fVar2 * fVar11;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar10) << 0x1e |
                 (uint)(fVar10 <= fVar12) << 0x1d;
      bVar1 = (byte)(in_fpscr >> 0x18);
      fVar2 = fVar12;
    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
    fVar11 = fVar11 * 12.566371;
  }
  fVar10 = 1.0;
  fVar2 = (float)(param_1 * 2 + 1);
  fVar12 = (float)VectorSignedToFloat(fVar2,(byte)(in_fpscr >> 0x16) & 3);
  cosf(fVar2);
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  cosf(fVar2 * param_4);
  fVar2 = 1.0;
  iVar3 = param_2;
  do {
    fVar9 = fVar10 * SQRT((1.0 - extraout_r0) * (extraout_r0 + 1.0));
    iVar3 = iVar3 + -1;
    fVar10 = fVar10 + 2.0;
    fVar2 = fVar2 * -fVar9;
  } while (iVar3 != 0);
  fVar10 = extraout_r0_00 * SQRT((fVar8 * fVar12) / fVar11) * 1.4142135;
  if (param_1 != param_2) {
    fVar8 = (float)VectorSignedToFloat(param_2 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = extraout_r0 * fVar8 * fVar2;
    if (param_2 + 1 != param_1) {
      if (param_1 < param_2 + 2) {
        return fVar10 * 0.0;
      }
      iVar4 = 1;
      iVar3 = param_2 * 2 + 3;
      fVar11 = fVar8;
      do {
        iVar5 = param_2 * 2 + iVar4;
        iVar4 = iVar4 + 1;
        fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (fVar11 * extraout_r0 * fVar12 - fVar2 * fVar9) / fVar8;
        iVar3 = iVar3 + 2;
        fVar2 = fVar11;
        fVar11 = fVar8;
      } while (iVar6 != iVar4);
    }
    return fVar10 * fVar8;
  }
  return fVar10 * fVar2;
}


