// libqcameradriver decompiled by Ghidra; functions in address order

// ==== 001064d4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0010ecb0);
  return;
}


// ==== 001064e0  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 001064e8  open_v4l2_entity  size=992

int open_v4l2_entity(undefined8 param_1,int param_2,uint param_3,long param_4,int param_5,
                    void *param_6,int *param_7,ulong param_8)

{
  uint __errnum;
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  int *piVar8;
  char *pcVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  void *__s;
  uint uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar15;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  int local_2c4;
  int local_2c0 [9];
  int local_29c;
  uint local_290;
  undefined1 auStack_1c0 [16];
  undefined3 local_1b0;
  undefined5 uStack_1ad;
  undefined3 uStack_1a8;
  undefined1 auStack_c0 [80];
  long local_70;
  int __fd;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 < 7) {
    iVar13 = *(int *)(&DAT_00104208 + (long)(int)param_3 * 4);
  }
  else {
    iVar13 = 0;
  }
  pvVar10 = param_6;
  piVar8 = param_7;
  uVar11 = param_8;
  memset(auStack_1c0,0,0x100);
  snprintf(extraout_d0,auStack_c0,0x50,0x50,"/dev/media%d",0,pvVar10,piVar8,uVar11);
  uVar6 = __open_2(auStack_c0,0x802);
  if (-1 < (int)uVar6) {
    __s = (void *)((ulong)local_2c0 | 4);
    uVar5 = 0;
    iVar4 = -1;
    while( true ) {
      __fd = (int)uVar6;
      iVar2 = ioctl(__fd,0xc1007c00,auStack_1c0);
      if (iVar2 < 0) break;
      if (CONCAT53(uStack_1ad,local_1b0) == 0x666e6f635f6d736d &&
          CONCAT35(uStack_1a8,uStack_1ad) == 0x6769666e6f635f) {
        memset(__s,0,0xfc);
        local_2c0[0] = 1;
        iVar2 = ioctl(__fd,0xc1007c01,local_2c0);
        if (-1 < iVar2) {
          uVar14 = 0;
          iVar2 = 2;
          uVar15 = extraout_d0_00;
          do {
            if ((local_29c == param_2) && (local_290 == param_3)) {
              pvVar10 = __s;
              snprintf(uVar15,auStack_c0,0x50,0x50,"/dev/%.*s",0x20,__s,piVar8,uVar11);
              iVar3 = __open_2(auStack_c0,0x802);
              if (iVar3 < 0) {
                puVar7 = (uint *)__errno();
                __errnum = *puVar7;
                piVar8 = (int *)strerror(__errnum);
                pvVar10 = (void *)(ulong)__errnum;
                __android_log_print(6,"QCameraDriver","%s open(%s) failed: %d (%s)",
                                    "open_v4l2_entity",auStack_c0);
              }
              else {
                uVar14 = uVar14 + 1;
                if (((param_8 & 0xff) == 0 || iVar13 != 0) || uVar14 == ((uint)param_8 & 0xff)) {
                  if (param_6 != (void *)0x0 && iVar13 != 0) {
                    iVar4 = ioctl(iVar3,0xc00456c3,&local_2c4);
                    if (-1 < iVar4) {
                      iVar4 = local_2c4;
                    }
                    if (param_3 < 0x14) {
                      lVar12 = *(long *)(&DAT_00104228 + (long)(int)param_3 * 8);
                    }
                    else {
                      lVar12 = -1;
                    }
                    if (iVar4 != *(int *)((long)param_6 + lVar12 * 4 + 0x34)) goto LAB_0010676c;
                  }
                  if (param_7 != (int *)0x0) {
                    *param_7 = iVar4;
                  }
                  if (param_4 != 0) {
                    strlcpy(param_4,auStack_c0,(long)param_5);
                  }
                  uVar5 = close(__fd);
                  uVar6 = (ulong)uVar5;
                  goto LAB_0010688c;
                }
LAB_0010676c:
                close(iVar3);
              }
            }
            memset(__s,0,0xfc);
            local_2c0[0] = iVar2;
            iVar3 = ioctl(__fd,0xc1007c01,local_2c0);
            iVar2 = iVar2 + 1;
            uVar15 = extraout_d0_01;
          } while (-1 < iVar3);
        }
      }
      close(__fd);
      uVar5 = uVar5 + 1;
      memset(auStack_1c0,0,0x100);
      snprintf(extraout_d0_02,auStack_c0,0x50,0x50,"/dev/media%d",(ulong)uVar5,pvVar10,piVar8,uVar11
              );
      uVar6 = __open_2(auStack_c0,0x802);
      if ((int)uVar6 < 0) goto LAB_00106888;
    }
    piVar8 = (int *)__errno();
    iVar13 = *piVar8;
    pcVar9 = strerror(iVar13);
    __android_log_print(6,"QCameraDriver","%s MEDIA_IOC_DEVICE_INFO failed: %d (%s)",
                        "open_v4l2_entity",iVar13,pcVar9);
    uVar5 = close(__fd);
    uVar6 = (ulong)uVar5;
  }
LAB_00106888:
  iVar3 = -1;
LAB_0010688c:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return iVar3;
}


// ==== 001068c8  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(undefined8 param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,...)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1_00);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010696c  get_session  size=148

int * get_session(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  ulong uVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_camera_context_0010eed0;
  pbVar4 = *(byte **)PTR_camera_context_0010eed0;
  if (pbVar4 == (byte *)0x0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
    pbVar4 = *(byte **)puVar1;
  }
  if ((ulong)*pbVar4 != 0) {
    uVar3 = 0;
    puVar5 = (undefined8 *)(*(long *)(pbVar4 + 8) + 0x15f0);
    do {
      piVar2 = (int *)*puVar5;
      if ((piVar2 != (int *)0x0) && (*piVar2 == param_1)) {
        return piVar2;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 0x2ca;
    } while (uVar3 < *pbVar4);
  }
  return (int *)0x0;
}


// ==== 00106a04  handle_prepare_stream_on  size=3240

void handle_prepare_stream_on(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  void *__ptr;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  char cVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined *puVar16;
  long *plVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  void *pvVar21;
  ulong uVar22;
  long lVar23;
  int *piVar24;
  undefined4 *puVar25;
  int *piVar26;
  long lVar27;
  undefined8 local_8d0;
  undefined1 *local_8c8;
  undefined8 local_8c0;
  undefined1 local_7d0;
  undefined1 uStack_7cf;
  undefined2 uStack_7ce;
  undefined1 uStack_7cc;
  undefined1 uStack_7cb;
  undefined2 uStack_7ca;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined8 uStack_7c0;
  undefined4 uStack_7b8;
  undefined4 local_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  uint local_7a4;
  undefined4 local_7a0;
  undefined8 local_788 [5];
  undefined1 local_760;
  uint local_75c;
  undefined1 local_754;
  undefined8 local_750;
  undefined4 local_72c;
  undefined4 local_728;
  undefined1 local_708;
  undefined4 local_664;
  undefined8 local_660;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar23 = *(long *)(param_1 + 0x18);
  iVar7 = *(int *)(lVar23 + 0x18);
  *(int *)(lVar23 + 0x18) = iVar7 + 1;
  puVar25 = param_1;
  if (iVar7 == 0) {
    iVar7 = open_v4l2_entity(param_1,0x20000,2,(long)&local_8d0,0xff,(void *)0x0,(int *)0x0,0);
    *(int *)(lVar23 + 0x10) = iVar7;
    if (iVar7 < 0) {
      piVar26 = (int *)__errno();
      iVar7 = *piVar26;
      pcVar11 = strerror(iVar7);
      __android_log_print(6,"QCameraDriver","%s: no ISPIF detected: %d (%s)","init_ispif",iVar7,
                          pcVar11);
    }
    else {
      memset(&uStack_7c8,0,0x168);
      local_7d0 = (undefined1)DAT_001023b8;
      uStack_7cf = (undefined1)((ulong)DAT_001023b8 >> 8);
      uStack_7ce = (undefined2)((ulong)DAT_001023b8 >> 0x10);
      uStack_7cc = (undefined1)((ulong)DAT_001023b8 >> 0x20);
      uStack_7cb = (undefined1)((ulong)DAT_001023b8 >> 0x28);
      uStack_7ca = (undefined2)((ulong)DAT_001023b8 >> 0x30);
      iVar7 = ioctl(*(int *)(lVar23 + 0x10),0xc17056c0,&local_7d0);
      if (iVar7 < 0) {
        piVar26 = (int *)__errno();
        iVar7 = *piVar26;
        pcVar10 = strerror(iVar7);
        pcVar11 = "%s ISPIF_SET_VFE_INFO failed %d (%s)";
      }
      else {
        uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x12) + 4);
        local_7d0 = 2;
        uStack_7cf = 0;
        uStack_7ce = 0;
        uStack_7cc = (undefined1)uVar3;
        uStack_7cb = (undefined1)((uint)uVar3 >> 8);
        uStack_7ca = (undefined2)((uint)uVar3 >> 0x10);
        memset(&uStack_7c8,0,0x168);
        uVar8 = ioctl(*(int *)(lVar23 + 0x10),0xc17056c0,&local_7d0);
        puVar25 = (undefined4 *)(ulong)uVar8;
        if (-1 < (int)uVar8) goto LAB_00106a48;
        piVar26 = (int *)__errno();
        iVar7 = *piVar26;
        pcVar10 = strerror(iVar7);
        pcVar11 = "%s ISPIF_INIT failed %d (%s)";
      }
      __android_log_print(6,"QCameraDriver",pcVar11,"init_ispif",iVar7,pcVar10);
      close(*(int *)(lVar23 + 0x10));
    }
    *(int *)(lVar23 + 0x18) = *(int *)(lVar23 + 0x18) + -1;
    goto LAB_00106fa0;
  }
LAB_00106a48:
  iVar5 = param_1[8];
  lVar23 = *(long *)(param_1 + 0x18) + (long)iVar5 * 8;
  piVar26 = (int *)(lVar23 + 0x1c);
  *(int **)(param_1 + 0x14) = piVar26;
  piVar24 = (int *)(lVar23 + 0x20);
  iVar7 = *piVar24;
  *piVar24 = iVar7 + 1;
  if (iVar7 == 0) {
    iVar7 = open_v4l2_entity(puVar25,0x20000,3,(long)&local_8d0,0xff,*(void **)(param_1 + 0xc),
                             (int *)0x0,(ulong)(iVar5 + 1));
    *piVar26 = iVar7;
    if (iVar7 < 0) {
      piVar26 = (int *)__errno();
      iVar7 = *piVar26;
      pcVar11 = strerror(iVar7);
      __android_log_print(6,"QCameraDriver","%s open(%s) failed %d (%s)","init_isp",&local_8d0,iVar7
                          ,pcVar11);
    }
    else {
      uStack_7cc = 0;
      uStack_7cb = 0;
      uStack_7ca = 0;
      uStack_7c8 = 0;
      local_7d0 = 2;
      uStack_7cf = 0;
      uStack_7ce = 0;
      iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc00c56d9,&local_7d0);
      if (-1 < iVar7) goto LAB_00106a70;
      piVar9 = (int *)__errno();
      pcVar11 = strerror(*piVar9);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_AHB_CLK_CFG %s, ret:%d",pcVar11,iVar7);
      close(*piVar26);
      *piVar26 = -1;
    }
    *piVar24 = *piVar24 + -1;
    *(undefined8 *)(param_1 + 0x14) = 0;
    goto LAB_00106f98;
  }
LAB_00106a70:
  if (*(int **)(param_1 + 0x10) == (int *)0x0) goto LAB_00106f90;
  lVar23 = *(long *)(*(long *)(param_1 + 0xe) + 8);
  lVar18 = *(long *)(*(long *)(param_1 + 0xc) + 8);
  local_7d0 = *(undefined1 *)(lVar23 + 0x4ee);
  uStack_7cf = *(undefined1 *)(lVar23 + 0x4ef);
  uStack_7ce = *(undefined2 *)(lVar18 + 0xc);
  uStack_7cc = *(undefined1 *)(lVar18 + 0x10);
  uStack_7cb = *(undefined1 *)(lVar18 + 10);
  uStack_7c8 = 0;
  local_8c8 = &local_7d0;
  uStack_7c0 = 0;
  local_8d0 = CONCAT44(local_8d0._4_4_,1);
  uStack_7c4 = CONCAT31(uStack_7c4._1_3_,*(undefined1 *)(lVar23 + 0x4f0));
  iVar7 = ioctl(**(int **)(param_1 + 0x10),0xc01056c4,&local_8d0);
  if (iVar7 < 0) {
    piVar26 = (int *)__errno();
    pcVar11 = strerror(*piVar26);
    __android_log_print(6,"QCameraDriver","Failed to config CSIPHY, ret: %d, error: %s",iVar7,
                        pcVar11);
    goto LAB_00106f90;
  }
  local_8d0 = 0;
  local_8c8 = (undefined1 *)0x0;
  piVar26 = *(int **)(param_1 + 0x12);
  if (piVar26 == (int *)0x0) goto LAB_00106f90;
  lVar23 = *(long *)(param_1 + 0xc);
  lVar27 = *(long *)(lVar23 + 8);
  lVar18 = *(long *)(*(long *)(param_1 + 0xe) + 8);
  memset(&local_7d0,0,0xd0);
  __ptr = calloc(1,3);
  uStack_7ce = *(undefined2 *)(lVar27 + 0xe);
  local_7d0 = *(undefined1 *)(lVar18 + 0x4ee);
  local_708 = *(undefined1 *)(lVar18 + 0x4f0);
  uStack_7c0 = uStack_7c0 & 0xffffffffffffff00;
  uStack_7c8 = 0;
  uStack_7cc = (undefined1)*(undefined4 *)(lVar23 + 0x54);
  uVar22 = (ulong)*(byte *)(lVar18 + 0x4f4);
  if (*(byte *)(lVar18 + 0x4f4) != 0) {
    uVar13 = 0;
    uVar15 = 0;
    puVar19 = (undefined1 *)(lVar18 + 0x4fa);
    pvVar21 = __ptr;
    do {
      if (puVar19[-1] != '\0') {
        iVar7 = (int)uVar15;
        puVar2 = (undefined1 *)
                 ((long)__ptr + (-(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1) + (long)iVar7
                 );
        *puVar2 = puVar19[-2];
        uVar15 = (ulong)(iVar7 + 1);
        puVar2[1] = puVar19[-1];
        uVar4 = *puVar19;
        local_788[iVar7] = pvVar21;
        puVar2[2] = uVar4;
        uStack_7c0 = CONCAT71(uStack_7c0._1_7_,(char)uStack_7c0 + '\x01');
        uVar22 = (ulong)*(byte *)(lVar18 + 0x4f4);
      }
      uVar13 = uVar13 + 1;
      pvVar21 = (void *)((long)pvVar21 + 3);
      puVar19 = puVar19 + 0x10;
    } while (uVar13 < uVar22);
  }
  local_8d0 = CONCAT44(local_8d0._4_4_,1);
  local_8c8 = &local_7d0;
  iVar7 = ioctl(*piVar26,0xc01056c5,&local_8d0);
  if (iVar7 < 0) {
    piVar26 = (int *)__errno();
    pcVar11 = strerror(*piVar26);
    __android_log_print(6,"QCameraDriver","CSID configuration failed, ret: %d, error: %s",iVar7,
                        pcVar11);
    free(__ptr);
    goto LAB_00106f90;
  }
  free(__ptr);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) goto LAB_00106f90;
  local_7d0 = 1;
  uStack_7cf = 0;
  uStack_7ce = 0;
  uStack_7cc = 0;
  uStack_7cb = 0;
  uStack_7ca = 0;
  iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc00856cf,&local_7d0);
  if (iVar7 < 0) {
    piVar26 = (int *)__errno();
    pcVar10 = strerror(*piVar26);
    pcVar11 = "VIDIOC_MSM_ISP_SMMU_ATTACH, %s, ret:%d";
LAB_00106f84:
    __android_log_print(6,"QCameraDriver",pcVar11,pcVar10,iVar7);
    goto LAB_00106f90;
  }
  memset(&local_7d0,0,0xac);
  uStack_7cf = 1;
  local_7d0 = (undefined1)param_1[6];
  local_72c = param_1[2];
  local_728 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xe) + 8) + 0xc);
  iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc0ac56c7,&local_7d0);
  if (iVar7 < 0) {
    piVar26 = (int *)__errno();
    pcVar10 = strerror(*piVar26);
    pcVar11 = "VIDIOC_MSM_ISP_INPUT_CFG, %s, ret:%d";
    goto LAB_00106f84;
  }
  puVar25 = *(undefined4 **)(param_1 + 10);
  lVar23 = *(long *)(*(long *)(param_1 + 0xe) + 8);
  if (puVar25 == (undefined4 *)0x0) {
    __android_log_assert("!stream","QCameraDriver","isp_request_stream: non-existent stream");
  }
  iVar7 = *(int *)(lVar23 + 0x4e0);
  if (iVar7 == 0) {
    uVar22 = 1;
  }
  else if (iVar7 == 1) {
    uVar22 = 2;
  }
  else {
    uVar8 = 3;
    if (iVar7 != 2) {
      uVar8 = 0;
    }
    uVar22 = (ulong)uVar8;
  }
  memset((void *)((ulong)&local_7d0 | 4),0,0x8c);
  uVar3 = *param_1;
  local_7d0 = (undefined1)uVar3;
  uStack_7cf = (undefined1)((uint)uVar3 >> 8);
  uStack_7ce = (undefined2)((uint)uVar3 >> 0x10);
  uVar3 = *puVar25;
  uStack_7cc = (undefined1)uVar3;
  uStack_7cb = (undefined1)((uint)uVar3 >> 8);
  uStack_7ca = (undefined2)((uint)uVar3 >> 0x10);
  uVar8 = *(uint *)(lVar23 + 0x4d8);
  iVar7 = (int)uVar22;
  if (1 < uVar8) {
    if (uVar8 == 2) goto switchD_00107054_caseD_4;
    uStack_7c4 = 0;
    if (uVar8 == 3) {
      uStack_7c4 = 0x4154454d;
    }
    goto LAB_001070f4;
  }
  switch(*(undefined4 *)(lVar23 + 0x4e4)) {
  case 0:
    if (iVar7 - 1U < 3) {
      puVar16 = &UNK_001042c8;
LAB_00107084:
      uStack_7c4 = *(undefined4 *)(puVar16 + (uVar22 - 1) * 4);
      goto LAB_001070f4;
    }
    break;
  case 1:
    if (iVar7 - 1U < 3) {
      puVar16 = &UNK_001042d4;
      goto LAB_00107084;
    }
    break;
  case 2:
    if (iVar7 - 1U < 3) {
      puVar16 = &UNK_001042e0;
      goto LAB_00107084;
    }
    break;
  case 3:
    if (iVar7 - 1U < 3) {
      puVar16 = &UNK_001042ec;
      goto LAB_00107084;
    }
    break;
  case 4:
switchD_00107054_caseD_4:
    if (iVar7 - 1U < 3) {
      puVar16 = &UNK_001042f8;
      goto LAB_00107084;
    }
    break;
  case 5:
    uStack_7c4 = 0x2006;
    goto LAB_001070f0;
  case 6:
    uStack_7c4 = 0x2008;
LAB_001070f0:
    if (iVar7 != 1) {
      uStack_7c4 = 0;
    }
    goto LAB_001070f4;
  }
  uStack_7c4 = 0;
LAB_001070f4:
  local_760 = 1;
  uStack_7c0 = CONCAT44(uStack_7c0._4_4_,param_1[3]);
  local_754 = 0;
  local_750 = 0;
  local_75c = (uint)*(ushort *)(*(long *)(*(long *)(param_1 + 0xe) + 8) + 0x4ec);
  iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc09056c4,&local_7d0);
  if (iVar7 < 0) {
    piVar26 = (int *)__errno();
    pcVar11 = strerror(*piVar26);
    __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_REQUEST_STREAM, %s, ret:%d",pcVar11,iVar7)
    ;
    puVar25[0xbf] = (undefined4)local_750;
  }
  else {
    puVar25[0xbf] = (undefined4)local_750;
    iVar7 = subscribe_isp_events(*(int **)(param_1 + 0x14),1);
    if (-1 < iVar7) {
      puVar25 = *(undefined4 **)(param_1 + 10);
      if (puVar25 == (undefined4 *)0x0) {
        __android_log_assert("!stream","QCameraDriver","request_buf_queue: non-existent stream");
      }
      uVar3 = *param_1;
      local_7d0 = (undefined1)uVar3;
      uStack_7cf = (undefined1)((uint)uVar3 >> 8);
      uStack_7ce = (undefined2)((uint)uVar3 >> 0x10);
      uVar3 = *puVar25;
      uStack_7cc = (undefined1)uVar3;
      uStack_7cb = (undefined1)((uint)uVar3 >> 8);
      uStack_7ca = (undefined2)((uint)uVar3 >> 0x10);
      plVar17 = *(long **)(puVar25 + 8);
      if (plVar17 == (long *)0x0) {
        cVar12 = '\0';
      }
      else {
        cVar12 = '\0';
        do {
          plVar17 = (long *)*plVar17;
          cVar12 = cVar12 + '\x01';
        } while (plVar17 != (long *)0x0);
      }
      uStack_7c8 = CONCAT31(uStack_7c8._1_3_,cVar12);
      uStack_7c0 = uStack_7c0 & 0xffffffff00000000;
      uStack_7c4 = 0;
      iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc01456c1,&local_7d0);
      if (iVar7 < 0) {
        piVar26 = (int *)__errno();
        pcVar11 = strerror(*piVar26);
        __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_REQUEST_BUF %s, ret:%d",pcVar11,iVar7)
        ;
      }
      else {
        puVar25[0xbe] = uStack_7c4;
        lVar23 = *(long *)(param_1 + 10);
        if (lVar23 == 0) {
          __android_log_assert("!stream","QCameraDriver","enque_all_buffs: non-existent stream");
        }
        plVar17 = *(long **)(lVar23 + 0x20);
        if (plVar17 != (long *)0x0) {
          do {
            uVar3 = *(undefined4 *)(lVar23 + 0x2f8);
            puVar25 = (undefined4 *)plVar17[1];
            iVar7 = **(int **)(param_1 + 0x14);
            local_7d0 = (undefined1)uVar3;
            uStack_7cf = (undefined1)((uint)uVar3 >> 8);
            uStack_7ce = (undefined2)((uint)uVar3 >> 0x10);
            uVar3 = *puVar25;
            uStack_7cc = (undefined1)uVar3;
            uStack_7cb = (undefined1)((uint)uVar3 >> 8);
            uStack_7ca = (undefined2)((uint)uVar3 >> 0x10);
            uStack_7a8 = 0;
            uStack_7c0 = 0;
            uStack_7c8 = 0;
            uStack_7c4 = 0;
            uStack_7b0 = 0;
            uStack_7ac = 0;
            uStack_7b8 = 0;
            local_7b4 = 0;
            local_7a4 = puVar25[1];
            local_7a0 = 0;
            if (local_7a4 != 0) {
              uVar22 = 0;
              puVar25 = puVar25 + 0xd;
              puVar20 = &uStack_7c0;
              do {
                uVar22 = uVar22 + 1;
                *(undefined4 *)(puVar20 + -1) = puVar25[-1];
                *(undefined4 *)((long)puVar20 + -4) = *puVar25;
                puVar1 = (undefined8 *)(puVar25 + -3);
                puVar25 = puVar25 + 8;
                *(int *)puVar20 = (int)*puVar1;
                puVar20 = (undefined8 *)((long)puVar20 + 0xc);
              } while (uVar22 < local_7a4);
            }
            iVar7 = ioctl(iVar7,0xc03456c2,&local_7d0);
            if (iVar7 < 0) {
              piVar26 = (int *)__errno();
              pcVar11 = strerror(*piVar26);
              __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_ENQUEUE_BUF %s, ret:%d",pcVar11,
                                  iVar7);
              goto LAB_00107518;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
        puVar25 = *(undefined4 **)(param_1 + 10);
        if (puVar25 == (undefined4 *)0x0) {
          __android_log_assert("!stream","QCameraDriver","link_stream_to_buf: non-existent stream");
        }
        memset(&uStack_7c4,0,0x740);
        local_7d0 = (undefined1)DAT_001023c0;
        uStack_7cf = (undefined1)((ulong)DAT_001023c0 >> 8);
        uStack_7ce = (undefined2)((ulong)DAT_001023c0 >> 0x10);
        uStack_7cc = (undefined1)((ulong)DAT_001023c0 >> 0x20);
        uStack_7cb = (undefined1)((ulong)DAT_001023c0 >> 0x28);
        uStack_7ca = (undefined2)((ulong)DAT_001023c0 >> 0x30);
        uStack_7c8 = puVar25[0xbf];
        uStack_7c0 = CONCAT44(uStack_7c0._4_4_,*puVar25);
        iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc74c56cd,&local_7d0);
        if (iVar7 < 0) {
          piVar26 = (int *)__errno();
          pcVar11 = strerror(*piVar26);
          __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_UPDATE_STREAM, %s, ret:%d",pcVar11,
                              iVar7);
          deque_all_buffs((long)param_1);
LAB_00107518:
          release_buf((long)param_1);
        }
        else {
          lVar23 = *(long *)(param_1 + 10);
          if (lVar23 == 0) {
            __android_log_assert("!stream","QCameraDriver","start_stream: non-existent stream");
          }
          uStack_7b0 = 0;
          uStack_7c8 = 0;
          uStack_7c4 = 0;
          uStack_7cf = 0;
          uStack_7ce = 0;
          uStack_7b8 = 0;
          local_7b4 = 0;
          uStack_7c0 = 0;
          local_7d0 = 1;
          uVar3 = *(undefined4 *)(lVar23 + 0x2fc);
          uStack_7ac = 1;
          uStack_7a8 = 0;
          uStack_7cc = (undefined1)uVar3;
          uStack_7cb = (undefined1)((uint)uVar3 >> 8);
          uStack_7ca = (undefined2)((uint)uVar3 >> 0x10);
          iVar7 = ioctl(**(int **)(param_1 + 0x14),0xc02c56c5,&local_7d0);
          if (iVar7 < 0) {
            piVar26 = (int *)__errno();
            pcVar11 = strerror(*piVar26);
            __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_CFG_STREAM:START, %s, ret:%d",
                                pcVar11,iVar7);
          }
          else {
            lVar23 = *(long *)(param_1 + 0x18);
            memset(&uStack_7b8,0,0x158);
            local_7d0 = (undefined1)DAT_001023d0;
            uStack_7cf = (undefined1)((ulong)DAT_001023d0 >> 8);
            uStack_7ce = (undefined2)((ulong)DAT_001023d0 >> 0x10);
            uStack_7cc = (undefined1)((ulong)DAT_001023d0 >> 0x20);
            uStack_7cb = (undefined1)((ulong)DAT_001023d0 >> 0x28);
            uStack_7ca = (undefined2)((ulong)DAT_001023d0 >> 0x30);
            uStack_7c8 = (undefined4)*(undefined8 *)(param_1 + 4);
            uStack_7c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
            uStack_7c0 = CONCAT44(param_1[6],1);
            uStack_7b0 = param_1[7];
            uStack_7ac = 0;
            uStack_7a8 = 0;
            iVar7 = ioctl(*(int *)(lVar23 + 0x10),0xc17056c0,&local_7d0);
            if (iVar7 < 0) {
              piVar26 = (int *)__errno();
              pcVar10 = strerror(*piVar26);
              pcVar11 = "VIDIOC_MSM_ISPIF_CFG:ISPIF_CFG %s, ret:%d";
            }
            else {
              lVar23 = *(long *)(param_1 + 0x18);
              local_8d0 = 0;
              local_8c8 = (undefined1 *)0x0;
              local_8c0 = 0;
              memset((void *)((long)&uStack_7c0 + 4),0,0x2c0);
              local_8d0 = CONCAT44(local_8d0._4_4_,0xb);
              local_8c0 = CONCAT44(local_8c0._4_4_,0x2d4);
              local_7d0 = 1;
              uStack_7cf = 0;
              uStack_7ce = 0;
              uVar14 = *(undefined8 *)(param_1 + 4);
              uStack_7cc = (undefined1)uVar14;
              uStack_7cb = (undefined1)((ulong)uVar14 >> 8);
              uStack_7ca = (undefined2)((ulong)uVar14 >> 0x10);
              uStack_7c8 = (undefined4)((ulong)uVar14 >> 0x20);
              uStack_7c4 = 1;
              uStack_7c0 = CONCAT44(uStack_7c0._4_4_,param_1[6]);
              local_7b4 = param_1[7];
              local_664 = 0;
              local_660 = 0;
              uStack_7b0 = 0;
              uStack_7ac = 0;
              local_8c8 = &local_7d0;
              iVar7 = ioctl(*(int *)(lVar23 + 0x10),0xc01856c1,&local_8d0);
              if (iVar7 < 0) {
                piVar26 = (int *)__errno();
                pcVar10 = strerror(*piVar26);
                pcVar11 = "VIDIOC_MSM_ISPIF_CFG_EXT %s, ret:%d";
              }
              else {
                lVar23 = *(long *)(param_1 + 0x18);
                memset(&uStack_7b8,0,0x158);
                local_7d0 = (undefined1)DAT_001023b0;
                uStack_7cf = (undefined1)((ulong)DAT_001023b0 >> 8);
                uStack_7ce = (undefined2)((ulong)DAT_001023b0 >> 0x10);
                uStack_7cc = (undefined1)((ulong)DAT_001023b0 >> 0x20);
                uStack_7cb = (undefined1)((ulong)DAT_001023b0 >> 0x28);
                uStack_7ca = (undefined2)((ulong)DAT_001023b0 >> 0x30);
                uStack_7c8 = (undefined4)*(undefined8 *)(param_1 + 4);
                uStack_7c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
                uStack_7c0 = CONCAT44(param_1[6],1);
                uStack_7b0 = param_1[7];
                uStack_7ac = 0;
                uStack_7a8 = 0;
                iVar7 = ioctl(*(int *)(lVar23 + 0x10),0xc17056c0,&local_7d0);
                if (-1 < iVar7) {
                  uVar14 = 0;
                  goto LAB_00106fa4;
                }
                piVar26 = (int *)__errno();
                pcVar10 = strerror(*piVar26);
                pcVar11 = "VIDIOC_MSM_ISPIF_CFG:ISPIF_START_FRAME_BOUNDARY %s, ret:%d";
              }
            }
            __android_log_print(6,"QCameraDriver",pcVar11,pcVar10,iVar7);
            stop_stream((long)param_1);
          }
          buffer_queue_unconfig((long)param_1);
        }
      }
      subscribe_isp_events(*(int **)(param_1 + 0x14),0);
      isp_release_stream((long)param_1);
      isp_smmu_detach((long)param_1);
    }
  }
LAB_00106f90:
  deinit_isp((ulong)param_1);
LAB_00106f98:
  deinit_ispif((ulong)param_1);
LAB_00106fa0:
  uVar14 = 0xffffffff;
LAB_00106fa4:
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar14);
  }
  return;
}


// ==== 001076ac  handle_stream_on_all_sensors  size=188

undefined8 handle_stream_on_all_sensors(void)

{
  undefined *puVar1;
  int iVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = PTR_camera_context_0010eed0;
  pbVar3 = *(byte **)PTR_camera_context_0010eed0;
  if (*pbVar3 != 0) {
    uVar4 = 0;
    lVar5 = 0x15f0;
    do {
      iVar2 = handle_prepare_stream_on(*(undefined4 **)(*(long *)(pbVar3 + 8) + lVar5));
      if (iVar2 != 0) {
        __android_log_assert
                  ("rc != 0","QCameraDriver",
                   "%s: Preparation for start streaming failed for sensor %d",
                   "handle_stream_on_all_sensors",uVar4 & 0xffffffff);
      }
      pbVar3 = *(byte **)puVar1;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x1650;
    } while (uVar4 < *pbVar3);
  }
  return 0;
}


// ==== 00107768  handle_stream_off  size=68

undefined4 handle_stream_off(ulong param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    __android_log_assert("!session","QCameraDriver","handle_stream_off: session is null");
  }
  uVar1 = handle_stream_off_cleanup(param_1);
  return uVar1;
}


// ==== 001077ac  handle_stream_off_cleanup  size=508

undefined4 handle_stream_off_cleanup(ulong param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [8];
  undefined4 local_188;
  undefined4 local_180;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_assert("session == NULL","QCameraDriver","Trying to cleanup a NULL stream.");
  }
  lVar6 = *(long *)(param_1 + 0x60);
  if (*(int *)(lVar6 + 0x18) < 1) {
    __android_log_assert("!(ispif->refcnt > 0)","QCameraDriver","ISPIF is not enabled");
  }
  memset(auStack_190,0,0x158);
  local_1a8 = DAT_001023e8;
  local_1a0 = *(undefined8 *)(param_1 + 0x10);
  uStack_194 = *(undefined4 *)(param_1 + 0x18);
  local_198 = 1;
  local_188 = *(undefined4 *)(param_1 + 0x1c);
  local_180 = 0;
  iVar2 = ioctl(*(int *)(lVar6 + 0x10),0xc17056c0,&local_1a8);
  if (iVar2 < 0) {
    piVar3 = (int *)__errno();
    iVar2 = *piVar3;
    pcVar4 = strerror(iVar2);
    __android_log_print(6,"QCameraDriver","%s, VIDIOC_MSM_ISPIF_CFG error %d (%s)","ispif_stop",
                        iVar2,pcVar4);
  }
  else {
    iVar2 = stop_stream(param_1);
    if (iVar2 < 0) {
      pcVar4 = "Could not stop stream\n";
    }
    else {
      iVar2 = buffer_queue_unconfig(param_1);
      if (iVar2 < 0) {
        piVar3 = (int *)__errno();
        iVar2 = *piVar3;
        pcVar4 = strerror(iVar2);
        __android_log_print(6,"QCameraDriver","%s buffer_queue_unconfig error %d (%s)","isp_release"
                            ,iVar2,pcVar4);
      }
      iVar2 = isp_release_stream(param_1);
      if (iVar2 < 0) {
        pcVar4 = "Could not release stream\n";
      }
      else {
        iVar2 = isp_smmu_detach(param_1);
        if (-1 < iVar2) {
          uVar5 = 0;
          goto LAB_0010792c;
        }
        pcVar4 = "Could not detach ISP from SMMU\n";
      }
    }
    __android_log_print(6,"QCameraDriver",pcVar4);
  }
  uVar5 = 0xffffffff;
LAB_0010792c:
  deinit_isp(param_1);
  deinit_ispif(param_1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001079a8  handle_stream_off_all_sensors  size=200

int handle_stream_off_all_sensors(void)

{
  undefined *puVar1;
  byte *pbVar2;
  ulong uVar3;
  int unaff_w24;
  long lVar4;
  
  puVar1 = PTR_camera_context_0010eed0;
  pbVar2 = *(byte **)PTR_camera_context_0010eed0;
  if (*pbVar2 != 0) {
    uVar3 = 0;
    lVar4 = 0x15f0;
    do {
      unaff_w24 = handle_stream_off_cleanup(*(ulong *)(*(long *)(pbVar2 + 8) + lVar4));
      if (unaff_w24 != 0) {
        __android_log_assert
                  ("rc != 0","QCameraDriver","%s: Cleanup for stop streaming failed for sensor %d",
                   "handle_stream_off_all_sensors",uVar3 & 0xffffffff);
      }
      pbVar2 = *(byte **)puVar1;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0x1650;
    } while (uVar3 < *pbVar2);
  }
  return unaff_w24;
}


// ==== 00107a70  handle_stream_info_sync  size=124

undefined8 handle_stream_info_sync(long param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    __android_log_assert("!session","QCameraDriver","handle_stream_info_sync: session is null");
  }
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) {
    __android_log_assert("!stream","QCameraDriver","handle_stream_info_sync: non-existent stream");
  }
  memcpy((void *)(lVar1 + 0x28),*(void **)(lVar1 + 8),0x2c8);
  return 0;
}


// ==== 00107aec  handle_priv_new_stream  size=172

undefined8 handle_priv_new_stream(long param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    __android_log_assert("!session","QCameraDriver","handle_priv_new_stream: session is null");
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    puVar1 = (undefined4 *)calloc(1,0x300);
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      return 0;
    }
    __android_log_print(6,"QCameraDriver","Unable to create stream with id: %d",param_2);
  }
  else {
    __android_log_print(6,"QCameraDriver","Stream already created, request for one more stream");
  }
  return 0xffffffff;
}


// ==== 00107b98  handle_del_stream  size=108

void handle_del_stream(long param_1)

{
  void *__ptr;
  
  if (param_1 == 0) {
    __android_log_assert("!session","QCameraDriver","handle_del_stream: session is null");
  }
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr == (void *)0x0) {
    __android_log_assert("!stream","QCameraDriver","handle_del_stream: non-existent stream");
  }
  free(__ptr);
  return;
}


// ==== 00107c04  handle_del_session_request  size=184

undefined8 handle_del_session_request(void *param_1)

{
  undefined *puVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_camera_context_0010eed0;
  if (*(long *)PTR_camera_context_0010eed0 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
  }
  if (*(void **)((long)param_1 + 0x38) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x38));
  }
  deinit_csiphy((long)param_1);
  deinit_csid((long)param_1);
  pbVar2 = *(byte **)puVar1;
  if (*pbVar2 != 0) {
    uVar3 = 0;
    lVar4 = 0x15f0;
    do {
      if (*(void **)(*(long *)(pbVar2 + 8) + lVar4) == param_1) {
        *(undefined8 *)(*(long *)(pbVar2 + 8) + lVar4) = 0;
        pbVar2 = *(byte **)puVar1;
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0x1650;
    } while (uVar3 < *pbVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00107cbc  deinit_csiphy  size=272

void deinit_csiphy(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined8 local_48;
  undefined2 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
    local_48 = 2;
    lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    local_4c = *(undefined2 *)(lVar5 + 0xe);
    local_4a = *(undefined2 *)(lVar5 + 0xc);
    local_40 = &local_4c;
    iVar2 = ioctl(**(int **)(param_1 + 0x40),0xc01056c4,&local_48);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_CSIPHY_IO_CFG failed %s, ret:%d",pcVar4,
                          iVar2);
    }
    else {
      iVar2 = 0;
    }
    close(**(int **)(param_1 + 0x40));
    free(*(void **)(param_1 + 0x40));
    if (iVar2 != 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","Failed to close CSIPHY, ret: %d, error: %s",iVar2,
                          pcVar4);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107dcc  deinit_csid  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deinit_csid(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
    uStack_48 = _UNK_00104200;
    local_50 = _DAT_001041f8;
    iVar2 = ioctl(**(int **)(param_1 + 0x48),0xc01056c5,&local_50);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_CSID_IO_CFG:CSID_RELEASE failed %s, ret:%d",
                          pcVar4,iVar2);
    }
    else {
      iVar2 = 0;
    }
    close(**(int **)(param_1 + 0x48));
    free(*(void **)(param_1 + 0x48));
    if (iVar2 != 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","Failed to close CSID, ret: %d, error: %s",iVar2,pcVar4)
      ;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107ec4  handle_new_session_request  size=1268

void handle_new_session_request(int param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int *__ptr;
  size_t sVar7;
  void *pvVar8;
  int *piVar9;
  char *pcVar10;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  byte *pbVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 auStack_158 [256];
  long local_58;
  
  puVar2 = PTR_camera_context_0010eed0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pbVar16 = *(byte **)PTR_camera_context_0010eed0;
  if (pbVar16 == (byte *)0x0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
    pbVar16 = *(byte **)puVar2;
    if (pbVar16 == (byte *)0x0) {
      __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
      pbVar16 = *(byte **)puVar2;
    }
  }
  uVar11 = (ulong)*pbVar16;
  if (uVar11 != 0) {
    plVar15 = (long *)(*(long *)(pbVar16 + 8) + 0x15f0);
    do {
      if (*plVar15 == 0) {
        __ptr = (int *)calloc(1,0x70);
        if (__ptr == (int *)0x0) goto LAB_00107f44;
        *__ptr = param_1;
        *(byte **)(__ptr + 0x18) = pbVar16;
        if (pbVar16 == (byte *)0x0) {
          __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
          pbVar16 = *(byte **)puVar2;
        }
        if ((ulong)*pbVar16 == 0) goto LAB_00107fd4;
        uVar11 = 0;
        piVar9 = (int *)(*(long *)(pbVar16 + 8) + 0x30);
        goto LAB_00107fb8;
      }
      uVar11 = uVar11 - 1;
      plVar15 = plVar15 + 0x2ca;
    } while (uVar11 != 0);
  }
  __android_log_print(6,"QCameraDriver","Maximum supported number of sessions reached.");
LAB_00107f44:
  puVar5 = (undefined4 *)__errno();
  *puVar5 = 0xc;
  goto LAB_00107f50;
  while( true ) {
    uVar11 = uVar11 + 1;
    piVar9 = piVar9 + 0x594;
    if (*pbVar16 == uVar11) break;
LAB_00107fb8:
    if (*piVar9 == param_1) goto LAB_00107fd8;
  }
LAB_00107fd4:
  uVar11 = 0xffffffff;
LAB_00107fd8:
  *(byte *)(__ptr + 1) = (byte)uVar11;
  lVar14 = *(long *)(pbVar16 + 8);
  uVar13 = (ulong)((uint)uVar11 & 0xff);
  __ptr[0x16] = 0;
  __ptr[0x17] = 0;
  *(ulong *)(__ptr + 0xc) = lVar14 + uVar13 * 0x1650;
  if ((byte)uVar11 < *pbVar16) {
    puVar12 = *(undefined8 **)(DAT_001115f0 + uVar13 * 8);
    uVar6 = *(undefined8 *)((long)puVar12 + 0xc);
    uVar18 = puVar12[1];
    uVar17 = *puVar12;
    *(undefined8 *)(__ptr + 7) = *(undefined8 *)((long)puVar12 + 0x14);
    *(undefined8 *)(__ptr + 5) = uVar6;
    *(undefined8 *)(__ptr + 4) = uVar18;
    *(undefined8 *)(__ptr + 2) = uVar17;
    *plVar15 = (long)__ptr;
    if ((*(byte *)(__ptr + 1) < **(byte **)puVar2) && (*(long *)(__ptr + 0x12) == 0)) {
      lVar14 = *(long *)(__ptr + 0xc);
      sVar7 = strlen((char *)(lVar14 + 0x12c0));
      if (sVar7 == 0) {
        __android_log_print(6,"QCameraDriver","Sensor CSID sub-device node name not available");
LAB_001081f4:
        iVar4 = -1;
        piVar9 = (int *)__errno();
      }
      else {
        pvVar8 = calloc(1,8);
        *(void **)(__ptr + 0x12) = pvVar8;
        if (pvVar8 == (void *)0x0) goto LAB_001081f4;
        snprintf(extraout_d0,auStack_158,0xff,0xff,&DAT_001028f6,(char *)(lVar14 + 0x12c0),in_x5,
                 in_x6,in_x7);
        uVar3 = __open_2(auStack_158,2);
        **(undefined4 **)(__ptr + 0x12) = uVar3;
        if (**(int **)(__ptr + 0x12) < 0) {
          piVar9 = (int *)__errno();
          pcVar10 = strerror(*piVar9);
          __android_log_print(6,"QCameraDriver","Failed to open CSID sub device, name:%s error: %s",
                              auStack_158,pcVar10);
          free(*(void **)(__ptr + 0x12));
          __ptr[0x12] = 0;
          __ptr[0x13] = 0;
          goto LAB_001081f4;
        }
        local_168 = 0;
        local_160 = 0;
        iVar4 = ioctl(**(int **)(__ptr + 0x12),0xc01056c5,&local_168);
        if (-1 < iVar4) {
          *(undefined4 *)(*(long *)(__ptr + 0x12) + 4) = (undefined4)local_160;
          if ((*(byte *)(__ptr + 1) < **(byte **)puVar2) && (*(long *)(__ptr + 0x10) == 0)) {
            lVar14 = *(long *)(__ptr + 0xc);
            sVar7 = strlen((char *)(lVar14 + 0x1370));
            if (sVar7 == 0) {
              __android_log_print(6,"QCameraDriver",
                                  "Sensor CSIPHY sub-device node name not available");
LAB_00108330:
              iVar4 = -1;
              piVar9 = (int *)__errno();
            }
            else {
              pvVar8 = calloc(1,4);
              *(void **)(__ptr + 0x10) = pvVar8;
              if (pvVar8 == (void *)0x0) goto LAB_00108330;
              snprintf(extraout_d0_00,auStack_158,0xff,0xff,&DAT_001028f6,(char *)(lVar14 + 0x1370),
                       in_x5,in_x6,in_x7);
              uVar3 = __open_2(auStack_158,2);
              **(undefined4 **)(__ptr + 0x10) = uVar3;
              if (**(int **)(__ptr + 0x10) < 0) {
                piVar9 = (int *)__errno();
                pcVar10 = strerror(*piVar9);
                __android_log_print(6,"QCameraDriver",
                                    "Failed to open CSIPHY sub device, name:%s error: %s",
                                    auStack_158,pcVar10);
                free(*(void **)(__ptr + 0x10));
                __ptr[0x10] = 0;
                __ptr[0x11] = 0;
                goto LAB_00108330;
              }
              local_168 = 0;
              local_160 = 0;
              iVar4 = ioctl(**(int **)(__ptr + 0x10),0xc01056c4,&local_168);
              if (-1 < iVar4) {
                pvVar8 = calloc(1,0x10);
                *(void **)(__ptr + 0xe) = pvVar8;
                if (pvVar8 != (void *)0x0) {
                  uVar6 = 0;
                  *(undefined8 *)((long)pvVar8 + 8) = **(undefined8 **)(__ptr + 0xc);
                  goto LAB_00107f54;
                }
                deinit_csiphy((long)__ptr);
                goto LAB_00108364;
              }
              piVar9 = (int *)__errno();
              pcVar10 = strerror(*piVar9);
              __android_log_print(6,"QCameraDriver","VIDIOC_MSM_CSIPHY_IO_CFG failed %s, ret:%d",
                                  pcVar10,iVar4);
            }
            pcVar10 = strerror(*piVar9);
            __android_log_print(6,"QCameraDriver","Failed to open CSIPHY, ret: %d, error: %s",iVar4,
                                pcVar10);
          }
LAB_00108364:
          deinit_csid((long)__ptr);
          goto LAB_00108228;
        }
        piVar9 = (int *)__errno();
        pcVar10 = strerror(*piVar9);
        __android_log_print(6,"QCameraDriver","VIDIOC_MSM_CSID_IO_CFG failed %s, ret:%d",pcVar10,
                            iVar4);
      }
      pcVar10 = strerror(*piVar9);
      __android_log_print(6,"QCameraDriver","Failed to open CSID, ret: %d, error: %s",iVar4,pcVar10)
      ;
    }
LAB_00108228:
    *plVar15 = 0;
  }
  free(__ptr);
LAB_00107f50:
  uVar6 = 0xffffffff;
LAB_00107f54:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 001083b8  map_buffer  size=1404

void map_buffer(int *param_1,undefined4 *param_2,uint *param_3,int param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 *__ptr;
  void *pvVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  ulong uVar12;
  uint *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 extraout_d0;
  undefined1 auStack_258 [256];
  undefined1 auStack_158 [256];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar17 = *(long *)(param_1 + 0x18);
  if (lVar17 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
  }
  puVar3 = PTR_camera_context_0010eed0;
  switch(*param_2) {
  case 0:
    iVar1 = *param_1;
    pbVar14 = *(byte **)PTR_camera_context_0010eed0;
    if (pbVar14 == (byte *)0x0) {
      __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
      pbVar14 = *(byte **)puVar3;
    }
    uVar12 = (ulong)*pbVar14;
    if (uVar12 != 0) {
      lVar18 = 0x1608;
      piVar8 = (int *)(*(long *)(pbVar14 + 8) + 0x30);
      do {
        if (*piVar8 == iVar1) {
          lVar17 = *(long *)(lVar17 + 8);
          if (param_4 != 0) goto LAB_00108618;
          uVar6 = 0;
          pvVar7 = mmap((void *)0x0,(ulong)(uint)param_2[6],3,1,*param_3,0);
          puVar13 = (uint *)(lVar17 + lVar18);
          *(void **)(puVar13 + -4) = pvVar7;
          if (pvVar7 != (void *)0xffffffffffffffff) goto LAB_00108760;
          memset(auStack_158,0,0xff);
          memset(auStack_258,0,0xff);
          snprintf(extraout_d0,auStack_258,0xff,0xff,"/proc/self/fd/%d",(ulong)*param_3,uVar6,
                   param_7,param_8);
          __readlink_chk(auStack_258,auStack_158,0xff,0xff);
          piVar8 = (int *)__errno();
          pcVar9 = strerror(*piVar8);
          __android_log_print(6,"QCameraDriver",
                              "Failed to map capabilities buffer, Device: %s Error: %s",auStack_158,
                              pcVar9);
          goto LAB_001086f8;
        }
        lVar18 = lVar18 + 0x1650;
        uVar12 = uVar12 - 1;
        piVar8 = piVar8 + 0x594;
      } while (uVar12 != 0);
    }
    goto LAB_001084d8;
  case 1:
    iVar1 = *param_1;
    pbVar14 = *(byte **)PTR_camera_context_0010eed0;
    if (pbVar14 == (byte *)0x0) {
      __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
      pbVar14 = *(byte **)puVar3;
    }
    uVar12 = (ulong)*pbVar14;
    if (uVar12 != 0) {
      lVar18 = 0x1620;
      piVar8 = (int *)(*(long *)(pbVar14 + 8) + 0x30);
      do {
        if (*piVar8 == iVar1) {
          lVar17 = *(long *)(lVar17 + 8);
          if (param_4 != 0) goto LAB_00108618;
          pvVar7 = mmap((void *)0x0,(ulong)(uint)param_2[6],3,1,*param_3,0);
          puVar13 = (uint *)(lVar17 + lVar18);
          *(void **)(puVar13 + -4) = pvVar7;
          if (pvVar7 != (void *)0xffffffffffffffff) goto LAB_00108760;
          piVar8 = (int *)__errno();
          pcVar9 = strerror(*piVar8);
          pcVar10 = "Failed to map parameter buffer, Error: %s";
          goto LAB_001084f0;
        }
        lVar18 = lVar18 + 0x1650;
        uVar12 = uVar12 - 1;
        piVar8 = piVar8 + 0x594;
      } while (uVar12 != 0);
    }
LAB_001084d8:
    pcVar10 = "%s CAP_BUF: failed to get sensor index\n";
    pcVar9 = "map_buffer";
LAB_001084f0:
    __android_log_print(6,"QCameraDriver",pcVar10,pcVar9);
    break;
  default:
    __android_log_print(6,"QCameraDriver","Unsupported buffer type for mapping: %d");
    break;
  case 4:
    lVar17 = *(long *)(param_1 + 10);
    if (lVar17 == 0) {
      __android_log_assert("!stream","QCameraDriver","map_buffer: non-existent stream");
    }
    puVar5 = (undefined4 *)calloc(1,0x128);
    if (puVar5 == (undefined4 *)0x0) {
      pcVar9 = "Failed to allocate linked list node for stream image buffer!!!";
    }
    else {
      if (param_4 == 0) {
        pvVar7 = mmap((void *)0x0,(ulong)(uint)param_2[6],3,1,*param_3,0);
      }
      else {
        pvVar7 = *(void **)(param_2 + 8);
      }
      *(void **)(puVar5 + 8) = pvVar7;
      if (pvVar7 == (void *)0xffffffffffffffff) {
        __android_log_print(6,"QCameraDriver","Failed to map stream image buffer!!!");
        free(puVar5);
        break;
      }
      puVar5[4] = *param_2;
      puVar5[5] = 0;
      *puVar5 = param_2[2];
      puVar5[1] = 1;
      uVar11 = param_2[6];
      puVar13 = param_2 + 5;
      if (param_4 == 0) {
        puVar13 = param_3;
      }
      puVar16 = (undefined8 *)(lVar17 + 0x20);
      *(ulong *)(puVar5 + 2) = (ulong)uVar11;
      *(ulong *)(puVar5 + 10) = (ulong)uVar11;
      uVar11 = *puVar13;
      puVar5[0xc] = uVar11;
      puVar5[0xd] = 0;
      if (uVar11 == 0) {
        puVar15 = (undefined8 *)*puVar16;
        if (puVar15 != (undefined8 *)0x0) {
          puVar4 = (undefined8 *)*puVar15;
          if ((undefined8 *)*puVar15 == (undefined8 *)0x0) {
            free((void *)puVar15[1]);
            __ptr = (undefined8 *)*puVar16;
          }
          else {
            do {
              __ptr = puVar4;
              puVar16 = puVar15;
              puVar15 = __ptr;
              puVar4 = (undefined8 *)*__ptr;
            } while ((undefined8 *)*__ptr != (undefined8 *)0x0);
            free((void *)__ptr[1]);
          }
          free(__ptr);
          *puVar16 = 0;
          free(puVar5);
          uVar6 = 0;
          goto LAB_001088e0;
        }
        free(puVar5);
        pcVar9 = "Failed to delete buffer from image buffers list!";
      }
      else {
        pvVar7 = calloc(1,0x10);
        if (pvVar7 != (void *)0x0) {
          *(undefined4 **)((long)pvVar7 + 8) = puVar5;
          puVar15 = (undefined8 *)*puVar16;
          if ((undefined8 *)*puVar16 == (undefined8 *)0x0) {
            uVar6 = 0;
            *puVar16 = pvVar7;
          }
          else {
            do {
              puVar16 = puVar15;
              puVar15 = (undefined8 *)*puVar16;
            } while (puVar15 != (undefined8 *)0x0);
            uVar6 = 0;
            *puVar16 = pvVar7;
          }
          goto LAB_001088e0;
        }
        pcVar9 = "Failed to add new buffer to image buffers list! CLEANUP!!!";
      }
    }
    __android_log_print(6,"QCameraDriver",pcVar9);
    break;
  case 5:
    lVar17 = *(long *)(param_1 + 10);
    if (lVar17 == 0) {
      __android_log_assert("!stream","QCameraDriver","map_buffer: non-existent stream");
      if (param_4 == 0) goto LAB_001088a4;
LAB_00108508:
      *(undefined8 *)(lVar17 + 8) = *(undefined8 *)(param_2 + 8);
      *(ulong *)(lVar17 + 0x10) = (ulong)(uint)param_2[6];
      uVar11 = param_2[5];
LAB_001088dc:
      uVar6 = 0;
      *(uint *)(lVar17 + 0x18) = uVar11;
      goto LAB_001088e0;
    }
    if (param_4 != 0) goto LAB_00108508;
LAB_001088a4:
    pvVar7 = mmap((void *)0x0,(ulong)(uint)param_2[6],3,1,*param_3,0);
    *(void **)(lVar17 + 8) = pvVar7;
    if (pvVar7 != (void *)0xffffffffffffffff) {
      *(ulong *)(lVar17 + 0x10) = (ulong)(uint)param_2[6];
      uVar11 = *param_3;
      goto LAB_001088dc;
    }
    piVar8 = (int *)__errno();
    pcVar9 = strerror(*piVar8);
    pcVar10 = "Failed to map stream_info buffer, Error: %s";
    goto LAB_001084f0;
  }
LAB_001086f8:
  uVar6 = 0xffffffff;
LAB_001088e0:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
LAB_00108618:
  puVar5 = (undefined4 *)(lVar17 + lVar18);
  uVar6 = 0;
  *(undefined8 *)(puVar5 + -4) = *(undefined8 *)(param_2 + 8);
  *(ulong *)(puVar5 + -2) = (ulong)(uint)param_2[6];
  *puVar5 = param_2[5];
  goto LAB_001088e0;
LAB_00108760:
  uVar6 = 0;
  *(ulong *)(puVar13 + -2) = (ulong)(uint)param_2[6];
  *puVar13 = *param_3;
  goto LAB_001088e0;
}


// ==== 00108934  initialize_sensors  size=984

void initialize_sensors(int param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  char *pcVar12;
  char *in_x6;
  undefined8 in_x7;
  undefined *puVar13;
  byte *pbVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auStack_270 [256];
  uint local_170 [64];
  long local_70;
  
  puVar4 = PTR_camera_context_0010eed0;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  bVar2 = **(byte **)PTR_camera_context_0010eed0;
  uVar19 = (ulong)bVar2;
  if (*(byte **)PTR_camera_context_0010eed0 == (byte *)0x0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
  }
  uVar6 = bVar2 - 2;
  if (2 < uVar6) {
    __android_log_assert(0,"QCameraDriver","unsupported camera config (%d cams)",(uint)bVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar13 = (&PTR_PTR_0010ecb8)[(char)uVar6];
  pbVar14 = *(byte **)puVar4;
  DAT_001115f0 = puVar13;
  if (*pbVar14 != 0) {
    uVar16 = 0;
    lVar17 = 0x15e2;
    do {
      puVar1 = (undefined8 *)(*(long *)(pbVar14 + 8) + lVar17);
      *(char *)((long)puVar1 + -10) = (char)uVar16;
      *(undefined4 *)((long)puVar1 + -6) = 1;
      *(undefined2 *)((long)puVar1 + -2) = 0;
      lVar15 = uVar16 * 8;
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 0x1650;
      *puVar1 = *(undefined8 *)(*(long *)(puVar13 + lVar15) + 0x1c);
      pbVar14 = *(byte **)puVar4;
    } while (uVar16 < *pbVar14);
    if (bVar2 == 0) {
      configure_sensor_lib_ptr(0x1102b8,param_1);
      uVar9 = 0;
      goto LAB_00108c98;
    }
  }
  *(long *)(*(long *)(pbVar14 + 8) + 8) = *(long *)(pbVar14 + 8) + 0x15d8;
  if (bVar2 != 1) {
    lVar17 = 0;
    lVar15 = uVar19 - 1;
    do {
      lVar15 = lVar15 + -1;
      lVar18 = *(long *)(*(long *)puVar4 + 8) + lVar17;
      lVar17 = lVar17 + 0x1650;
      *(long *)(lVar18 + 0x1658) = lVar18 + 0x2c28;
    } while (lVar15 != 0);
  }
  configure_sensor_lib_ptr(0x1102b8,param_1);
  lVar17 = 0;
  uVar16 = 0;
  do {
    puVar1 = (undefined8 *)(*(long *)(*(long *)puVar4 + 8) + lVar17);
    *(uint *)((long)puVar1 + 0x4c) = (uint)*(byte *)(puVar1[1] + 10);
    iVar5 = sscanf((char *)(*(long *)(*(long *)puVar4 + 8) + lVar17 + 0x1630),"video%d",local_170);
    if (iVar5 != 1) {
      __android_log_assert
                ("rc != 1","QCameraDriver","Failed to find session id: sscanf failed in %s, rc = %d"
                 ,"initialize_sensors",iVar5);
    }
    pcVar12 = (char *)(ulong)local_170[0];
    uVar11 = uVar16 & 0xffffffff;
    lVar15 = *(long *)(*(long *)puVar4 + 8) + lVar17 + 0x1630;
    __android_log_print(4,"QCameraDriver","Camera %d: %s, session id is: %d");
    uVar16 = uVar16 + 1;
    *(uint *)((long)puVar1 + 0x34) = local_170[0];
    *(undefined4 *)(puVar1 + 7) = 0;
    lVar17 = lVar17 + 0x1650;
    *puVar1 = &DAT_001102b8;
    *(uint *)(puVar1 + 6) = local_170[0];
  } while (uVar19 != uVar16);
  lVar17 = 0;
  uVar16 = 0;
  do {
    lVar18 = *(long *)(*(long *)puVar4 + 8);
    uVar6 = get_sensor_csi_sd_idx((uint)uVar16,0);
    uVar7 = get_sensor_csi_sd_idx((uint)uVar16,1);
    if ((int)(uVar7 | uVar6) < 0) {
LAB_00108c58:
      __android_log_print(6,"QCameraDriver","Failed to get sensor sub-devices");
      uVar9 = 0xffffffff;
      goto LAB_00108c98;
    }
    uVar8 = get_csi_subdev_name(0,uVar6,(long)local_170,uVar11,lVar15,pcVar12,in_x6,in_x7);
    if (uVar8 == 0) {
      uVar8 = get_csi_subdev_name(1,uVar7,(long)auStack_270,uVar11,lVar15,pcVar12,in_x6,in_x7);
      if (uVar8 != 0) {
        pcVar10 = "Failed to get CSID device name, ret: %d";
        goto LAB_00108bcc;
      }
      lVar18 = lVar18 + lVar17;
      __strlcpy_chk(lVar18 + 0x8b4,local_170,0x20,0xff);
      *(uint *)(lVar18 + 0x1390) = uVar6;
      *(uint *)(lVar18 + 0x54) = uVar6;
      __strlcpy_chk(lVar18 + 0x1370,local_170,0x20,0x20);
      __strlcpy_chk(lVar18 + 0x6b6,auStack_270,0x20,0xff);
      uVar11 = 0x20;
      *(uint *)(lVar18 + 0x12e0) = uVar7;
      __strlcpy_chk(lVar18 + 0x12c0,auStack_270,0x20);
    }
    else {
      pcVar10 = "Failed to get CSIPHY device name, ret: %d";
LAB_00108bcc:
      uVar11 = (ulong)uVar8;
      __android_log_print(6,"QCameraDriver",pcVar10);
      if ((int)uVar8 < 0) goto LAB_00108c58;
    }
    uVar16 = uVar16 + 1;
    lVar17 = lVar17 + 0x1650;
  } while (uVar19 != uVar16);
  uVar9 = 0;
LAB_00108c98:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


// ==== 00108d0c  configure_sensor_lib_ptr  size=116

void configure_sensor_lib_ptr(long param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar1 = 1;
    uVar2 = 0x2a;
    uVar3 = 0x59455247;
  }
  else {
    if (param_2 != 1) {
      __android_log_assert
                (0,"QCameraDriver","%s: Invalid BPP configuration","configure_sensor_lib_ptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = 2;
    uVar2 = 0x2b;
    uVar3 = 0x20303159;
  }
  *(int *)(param_1 + 0x4e0) = param_2;
  *(undefined4 *)(param_1 + 0x4e8) = uVar3;
  *(undefined1 *)(param_1 + 0x4f9) = uVar2;
  *(undefined1 *)(param_1 + 0x4fa) = uVar1;
  return;
}


// ==== 00108d80  parse_thermal_sysfs  size=704

void parse_thermal_sysfs(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  DIR *__dirp;
  dirent *pdVar4;
  DIR *__dirp_00;
  FILE *__stream;
  char *pcVar5;
  size_t sVar6;
  char *in_x5;
  char *__s1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 uVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 uStack_371;
  long local_370;
  short local_368;
  char acStack_270 [256];
  char acStack_170 [256];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  memset(acStack_170,0,0x100);
  memset(acStack_270,0,0x100);
  lVar3 = __getcwd_chk(acStack_270,0x100,0x100);
  if (lVar3 == 0) {
    __android_log_print(6,"QCameraDriver","Unable to parse thermal sysfs node");
  }
  else {
    iVar2 = chdir("/sys/devices/virtual/thermal/");
    __dirp = opendir("/sys/devices/virtual/thermal/");
    if ((iVar2 == 0) && (__dirp != (DIR *)0x0)) {
      pdVar4 = readdir(__dirp);
      while (pdVar4 != (dirent *)0x0) {
        __s1 = pdVar4->d_name;
        iVar2 = strcmp(__s1,".");
        if (((iVar2 != 0) && (iVar2 = strcmp(__s1,".."), iVar2 != 0)) &&
           (__dirp_00 = opendir(__s1), __dirp_00 != (DIR *)0x0)) {
          snprintf(extraout_d0,acStack_170,0x100,0x100,"/sys/devices/virtual/thermal/%s/type",__s1,
                   in_x5,in_x6,in_x7);
          __stream = fopen(acStack_170,"r");
          if (__stream == (FILE *)0x0) {
            closedir(__dirp_00);
          }
          else {
            lVar3 = __fgets_chk(&local_370,0x100,__stream,0x100);
            if (lVar3 == 0) {
              iVar2 = ferror(__stream);
            }
            else {
              iVar2 = __strlen_chk(&local_370,0x100);
            }
            fclose(__stream);
            closedir(__dirp_00);
            if (0 < iVar2) {
              lVar3 = __strlen_chk(&local_370,0x100);
              (&uStack_371)[lVar3] = 0;
              pcVar5 = param_1;
              if ((local_370 == 0x6d726568745f6170 && local_368 == 0x30) ||
                 (pcVar5 = param_2, local_370 == 0x6d726568745f6170 && local_368 == 0x31)) {
                snprintf(extraout_d0_00,pcVar5,0xffffffffffffffff,0x100,"%s%s/temp",
                         "/sys/devices/virtual/thermal/",__s1,in_x6,in_x7);
                in_x5 = __s1;
              }
            }
          }
        }
        pdVar4 = readdir(__dirp);
      }
      closedir(__dirp);
      chdir(acStack_270);
      sVar6 = strlen(param_1);
      if (sVar6 != 0) {
        sVar6 = strlen(param_2);
        uVar7 = 1;
        if (sVar6 == 0) {
          uVar7 = 2;
        }
        goto LAB_0010900c;
      }
    }
    else {
      __android_log_print(6,"QCameraDriver","Unable to open thermal sysfs path %s",
                          "/sys/devices/virtual/thermal/");
      if (__dirp != (DIR *)0x0) {
        closedir(__dirp);
      }
    }
  }
  uVar7 = 2;
LAB_0010900c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00109040  get_camera_temperature  size=328

undefined8 get_camera_temperature(float *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int __fd;
  int __fd_00;
  uint uVar2;
  ulong uVar3;
  double dVar4;
  char acStack_258 [256];
  char acStack_158 [256];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __fd = __open_2(param_2,0);
  __fd_00 = __open_2(param_3,0);
  if (__fd < 0) {
    __android_log_print(6,"QCameraDriver","Could not open path to thermistor0_syfs: %s",param_2);
  }
  else {
    __read_chk(__fd,acStack_158,0x100,0x100);
    dVar4 = atof(acStack_158);
    *param_1 = (float)dVar4;
    dVar4 = atof(acStack_158);
    param_1[2] = (float)dVar4;
    close(__fd);
  }
  if (__fd_00 < 0) {
    uVar3 = __android_log_print(6,"QCameraDriver","Could not open path to thermistor1_sysfs: %s",
                                param_3);
  }
  else {
    __read_chk(__fd_00,acStack_258,0x100,0x100);
    dVar4 = atof(acStack_258);
    param_1[1] = (float)dVar4;
    dVar4 = atof(acStack_258);
    param_1[3] = (float)dVar4;
    uVar2 = close(__fd_00);
    uVar3 = (ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}


// ==== 00109188  control_init  size=2308

void control_init(int param_1)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  ulong uVar10;
  int *piVar11;
  char *pcVar12;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar13;
  char cVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar15;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined1 auStack_2e0 [32];
  int local_2c0 [9];
  int local_29c;
  int local_290;
  undefined1 auStack_1c0 [16];
  undefined3 local_1b0;
  undefined5 uStack_1ad;
  undefined3 uStack_1a8;
  undefined1 auStack_c0 [80];
  long local_70;
  
  puVar3 = PTR_camera_context_0010eed0;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (*(long *)PTR_camera_context_0010eed0 != 0) {
    __android_log_assert
              ("camera_context != NULL","QCameraDriver","camera context already initialized");
  }
  pvVar9 = calloc(1,0x30);
  *(void **)puVar3 = pvVar9;
  if (pvVar9 == (void *)0x0) {
    __android_log_assert("!camera_context","QCameraDriver","failed to allocate camera_context");
  }
  uVar10 = read_num_cams();
  uVar8 = (uint)uVar10 & 0xff;
  __android_log_print(4,"QCameraDriver","%d cameras reported by driver");
  pvVar9 = calloc(uVar10 & 0xff,0x1650);
  uVar15 = extraout_d0;
  if (pvVar9 == (void *)0x0) {
    uVar15 = __android_log_assert
                       ("!sensor_contexts","QCameraDriver","failed to allocate sensor_contexts");
  }
  *(void **)(*(long *)puVar3 + 8) = pvVar9;
  snprintf(uVar15,auStack_2e0,0x20,0x20,"/dev/media%d",0,in_x5,in_x6,in_x7);
  iVar4 = __open_2(auStack_2e0,0x802);
  if (-1 < iVar4) {
    uVar13 = 0;
    pvVar9 = (void *)((ulong)local_2c0 | 4);
    do {
      iVar5 = ioctl(iVar4,0xc1007c00,auStack_1c0);
      if (iVar5 < 0) {
        piVar11 = (int *)__errno();
        pcVar12 = strerror(*piVar11);
        __android_log_print(6,"QCameraDriver","Error: ioctl media_dev failed: %s\n",pcVar12);
        close(iVar4);
        uVar15 = extraout_d0_03;
        goto LAB_00109404;
      }
      uVar13 = uVar13 + 1;
      if (CONCAT53(uStack_1ad,local_1b0) == 0x666e6f635f6d736d &&
          CONCAT35(uStack_1a8,uStack_1ad) == 0x6769666e6f635f) {
        memset(pvVar9,0,0xfc);
        local_2c0[0] = 1;
        iVar5 = ioctl(iVar4,0xc1007c01,local_2c0);
        if (-1 < iVar5) {
          uVar15 = extraout_d0_00;
          iVar5 = 2;
          do {
            if ((local_29c == 0x20000) && (local_290 == 0xe)) {
              snprintf(uVar15,auStack_c0,0x20,0x20,"/dev/%s",pvVar9,in_x5,in_x6,in_x7);
              goto LAB_00109384;
            }
            memset(pvVar9,0,0xfc);
            local_2c0[0] = iVar5;
            iVar6 = ioctl(iVar4,0xc1007c01,local_2c0);
            uVar15 = extraout_d0_01;
            iVar5 = iVar5 + 1;
          } while (-1 < iVar6);
        }
        __android_log_print(3,"QCameraDriver","Done enumerating media entities");
      }
LAB_00109384:
      close(iVar4);
      snprintf(extraout_d0_02,auStack_2e0,0x20,0x20,"/dev/media%d",(ulong)uVar13,in_x5,in_x6,in_x7);
      iVar4 = __open_2(auStack_2e0,0x802);
    } while (-1 < iVar4);
  }
  uVar15 = __android_log_print(3,"QCameraDriver","Done discovering media devices\n");
LAB_00109404:
  snprintf(uVar15,auStack_2e0,0x20,0x20,"/dev/media%d",0,in_x5,in_x6,in_x7);
  iVar4 = __open_2(auStack_2e0,0x802);
  if (iVar4 < 0) {
    cVar14 = '\0';
  }
  else {
    cVar14 = '\0';
    uVar13 = 0;
    pvVar9 = (void *)((ulong)local_2c0 | 4);
    do {
      memset(auStack_1c0,0,0x100);
      iVar5 = ioctl(iVar4,0xc1007c00,auStack_1c0);
      if (iVar5 < 0) {
        piVar11 = (int *)__errno();
        pcVar12 = strerror(*piVar11);
        __android_log_print(6,"QCameraDriver","Error: ioctl media_dev failed: %s\n",pcVar12);
        close(iVar4);
        cVar14 = '\0';
        goto LAB_001096a0;
      }
      if (CONCAT53(uStack_1ad,local_1b0) == 0x656d61635f6d736d &&
          CONCAT35(uStack_1a8,uStack_1ad) == 0x6172656d61635f) {
        memset(pvVar9,0,0xfc);
        local_2c0[0] = 1;
        iVar5 = ioctl(iVar4,0xc1007c01,local_2c0);
        if (-1 < iVar5) {
          iVar5 = 2;
          do {
            puVar3 = PTR_camera_context_0010eed0;
            if ((local_29c == 0x10001) && (local_290 == 2)) {
              strlcpy(*(long *)(*(long *)PTR_camera_context_0010eed0 + 8) + (long)cVar14 * 0x1650 +
                      0x1630,pvVar9,0x20);
              __android_log_print(4,"QCameraDriver","dev_info[id=%d,name=\'%s\']\n",(int)cVar14,
                                  *(long *)(*(long *)puVar3 + 8) + (long)cVar14 * 0x1650 + 0x1630);
              cVar14 = cVar14 + '\x01';
              goto LAB_001095d8;
            }
            memset(pvVar9,0,0xfc);
            local_2c0[0] = iVar5;
            iVar6 = ioctl(iVar4,0xc1007c01,local_2c0);
            iVar5 = iVar5 + 1;
          } while (-1 < iVar6);
        }
        __android_log_print(3,"QCameraDriver","Done enumerating media entities\n");
LAB_001095d8:
        close(iVar4);
        uVar15 = extraout_d0_05;
        if ((int)uVar8 <= (int)cVar14) {
          __android_log_print(5,"QCameraDriver","Maximum number of camera reached %d");
          goto LAB_001096a0;
        }
      }
      else {
        close(iVar4);
        uVar15 = extraout_d0_04;
      }
      uVar13 = uVar13 + 1;
      snprintf(uVar15,auStack_2e0,0x20,0x20,"/dev/media%d",(ulong)uVar13,in_x5,in_x6,in_x7);
      iVar4 = __open_2(auStack_2e0,0x802);
    } while (-1 < iVar4);
  }
  piVar11 = (int *)__errno();
  pcVar12 = strerror(*piVar11);
  __android_log_print(3,"QCameraDriver","Done discovering media devices: %s\n",pcVar12);
LAB_001096a0:
  uVar13 = (uint)cVar14;
  **(char **)PTR_camera_context_0010eed0 = cVar14;
  if (uVar13 != uVar8) {
    __android_log_print(5,"QCameraDriver","enumerated %d cameras but expected %d\n",uVar13,uVar8);
  }
  __android_log_print(4,"QCameraDriver","num_cameras=%d\n",uVar13);
  iVar4 = initialize_sensors(param_1);
  snprintf(extraout_d0_06,auStack_c0,0x50,0x50,"/dev/media%d",0,in_x5,in_x6,in_x7);
  iVar5 = __open_2(auStack_c0,0x802);
  if (-1 < iVar5) {
    uVar8 = 0;
    pvVar9 = (void *)((ulong)local_2c0 | 4);
    do {
      iVar6 = ioctl(iVar5,0xc1007c00,auStack_1c0);
      if (iVar6 < 0) {
        __android_log_print(6,"QCameraDriver","MEDIA_IOC_DEVICE_INFO failed");
        uVar8 = close(iVar5);
        uVar10 = (ulong)uVar8;
        goto LAB_00109878;
      }
      if (CONCAT53(uStack_1ad,local_1b0) == 0x666e6f635f6d736d &&
          CONCAT35(uStack_1a8,uStack_1ad) == 0x6769666e6f635f) {
        memset(pvVar9,0,0xfc);
        local_2c0[0] = 1;
        iVar6 = ioctl(iVar5,0xc1007c01,local_2c0);
        if (-1 < iVar6) {
          iVar6 = 2;
          uVar15 = extraout_d0_08;
          do {
            if ((local_29c == 0x10001) && (local_290 == 2)) {
              snprintf(uVar15,auStack_c0,0x50,0x50,"/dev/%.*s",0x20,pvVar9,in_x6,in_x7);
              close(iVar5);
              iVar5 = __open_2(auStack_c0,0x802);
              plVar2 = (long *)PTR_camera_context_0010eed0;
              if (iVar5 < 0) {
                uVar10 = __android_log_print(6,"QCameraDriver","open(%s) failed",auStack_c0);
                goto LAB_001098f4;
              }
              *(int *)(*(long *)PTR_camera_context_0010eed0 + 0x2c) = iVar5;
              goto joined_r0x001098d0;
            }
            memset(pvVar9,0,0xfc);
            local_2c0[0] = iVar6;
            iVar7 = ioctl(iVar5,0xc1007c01,local_2c0);
            iVar6 = iVar6 + 1;
            uVar15 = extraout_d0_09;
          } while (-1 < iVar7);
        }
      }
      close(iVar5);
      uVar8 = uVar8 + 1;
      snprintf(extraout_d0_07,auStack_c0,0x50,0x50,"/dev/media%d",(ulong)uVar8,in_x5,in_x6,in_x7);
      iVar5 = __open_2(auStack_c0,0x802);
    } while (-1 < iVar5);
  }
  uVar10 = __android_log_print(6,"QCameraDriver","open(%s) failed",auStack_c0);
LAB_00109878:
  iVar5 = -1;
LAB_001098f4:
  plVar2 = (long *)PTR_camera_context_0010eed0;
  *(int *)(*(long *)PTR_camera_context_0010eed0 + 0x2c) = iVar5;
  piVar11 = (int *)__errno(uVar10);
  pcVar12 = strerror(*piVar11);
  __android_log_assert
            ("camera_context->msm_v4l2_fd < 0","QCameraDriver",
             "Failed to open camera config node, status: %d, error: %s",iVar4,pcVar12);
joined_r0x001098d0:
  if (iVar4 < 0) {
    __android_log_assert
              ("status < 0","QCameraDriver","Failed to initialize and probe sensor, status: %d",
               iVar4);
  }
  iVar4 = ioctl(*(int *)(*plVar2 + 0x2c),0x404056e3,auStack_1c0);
  if (iVar4 < 0) {
    piVar11 = (int *)__errno();
    pcVar12 = strerror(*piVar11);
    __android_log_assert
              ("status < 0","QCameraDriver",
               "Failed to disable daemon support in kernel, status: %d, error: %s",iVar4,pcVar12);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109a8c  read_num_cams  size=188

void read_num_cams(void)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  __stream = fopen("/sys/devices/virtual/misc/syncboss0/spi/control/num_cameras","r");
  if (((__stream == (FILE *)0x0) || (iVar2 = fscanf(__stream,"%d",&local_2c), iVar2 != 1)) ||
     (0xff < local_2c)) {
    __android_log_assert
              ("!num_cams_fp || fscanf(num_cams_fp, \"%d\", &num_cams) != 1 || num_cams < 0 || num_cams > UINT8_MAX"
               ,"QCameraDriver","failed to read number of cameras from %s",
               "/sys/devices/virtual/misc/syncboss0/spi/control/num_cameras");
  }
  fclose(__stream);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00109b48  control_camera_open  size=436

int control_camera_open(byte param_1)

{
  undefined *puVar1;
  int iVar2;
  byte *__ptr;
  ulong uVar3;
  
  puVar1 = PTR_camera_context_0010eed0;
  if (*(long *)PTR_camera_context_0010eed0 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
  }
  __android_log_print(4,"QCameraDriver","Camera %d: mini-driver opening camera",param_1);
  if (param_1 < **(byte **)puVar1) {
    uVar3 = (ulong)param_1;
    if (*(long *)(*(long *)(*(byte **)puVar1 + 8) + uVar3 * 0x1650 + 0x1628) != 0) {
      __android_log_print(6,"QCameraDriver","Camera %d is already open",param_1);
      return -0x10;
    }
    __ptr = (byte *)malloc(0x338);
    if (__ptr != (byte *)0x0) {
      memset(__ptr + 1,0,0x337);
      __ptr[8] = 0xff;
      __ptr[9] = 0xff;
      __ptr[10] = 0xff;
      __ptr[0xb] = 0xff;
      *__ptr = param_1;
      iVar2 = mm_camera_open(__ptr);
      if (iVar2 != 0) {
        __android_log_print(6,"QCameraDriver","mm_camera_open err = %d",iVar2);
        *(undefined8 *)(*(long *)(*(long *)puVar1 + 8) + uVar3 * 0x1650 + 0x1628) = 0;
        free(__ptr);
        return iVar2;
      }
      __android_log_print(4,"QCameraDriver","Camera %d: mini-driver opened camera",param_1);
      *(byte **)(*(long *)(*(long *)puVar1 + 8) + uVar3 * 0x1650 + 0x1628) = __ptr;
      return 0;
    }
    __android_log_print(6,"QCameraDriver","no mem");
  }
  else {
    __android_log_print(6,"QCameraDriver","Invalid camera_idx (%d)",param_1);
  }
  return -0x16;
}


// ==== 00109cfc  control_camera_close  size=224

ulong control_camera_close(ulong param_1)

{
  uint uVar1;
  undefined *puVar2;
  void *__ptr;
  ulong uVar3;
  
  puVar2 = PTR_camera_context_0010eed0;
  if (*(long *)PTR_camera_context_0010eed0 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
  }
  __ptr = (void *)mm_camera_util_get_camera_by_index(param_1 & 0xffffffff);
  uVar1 = (uint)param_1 & 0xff;
  if (__ptr == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    __android_log_print(4,"QCameraDriver","Camera %d: mini-driver closing camera",uVar1);
    *(undefined8 *)(*(long *)(*(long *)puVar2 + 8) + (param_1 & 0xff) * 0x1650 + 0x1628) = 0;
    uVar3 = mm_camera_close((long)__ptr);
    uVar3 = uVar3 & 0xffffffff;
    free(__ptr);
  }
  __android_log_print(4,"QCameraDriver","Camera %d: mini-driver closed rc = %d",uVar1,uVar3);
  return uVar3;
}


// ==== 00109ddc  control_deinit  size=120

undefined8 control_deinit(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_camera_context_0010eed0;
  lVar2 = *(long *)PTR_camera_context_0010eed0;
  if (lVar2 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
    lVar2 = *(long *)puVar1;
  }
  close(*(int *)(lVar2 + 0x2c));
  lVar2 = *(long *)puVar1;
  *(undefined4 *)(lVar2 + 0x2c) = 0xffffffff;
  free(*(void **)(lVar2 + 8));
  free(*(void **)puVar1);
  *(undefined8 *)puVar1 = 0;
  return 0;
}


// ==== 00109e54  control_map_buf  size=112

int control_map_buf(ulong param_1,uint param_2,uint param_3,uint param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong local_60 [3];
  ulong uStack_48;
  undefined8 local_40;
  
  uVar4 = param_5;
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  piVar3 = get_session(*(int *)(lVar2 + 0x300));
  local_60[1] = 0;
  local_60[0] = (ulong)param_2 & 0xffffffff000000ff;
  local_60[2] = (ulong)param_3 << 0x20;
  uStack_48 = (ulong)param_4;
  local_40 = param_5;
  iVar1 = map_buffer(piVar3,(undefined4 *)local_60,(uint *)0x0,1,uVar4,param_6,param_7,param_8);
  return iVar1 >> 0x1f;
}


// ==== 00109ec4  control_unmap_buf  size=88

int control_unmap_buf(ulong param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong local_50 [6];
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  piVar3 = get_session(*(int *)(lVar2 + 0x300));
  local_50[4] = 0;
  local_50[1] = 0;
  local_50[3] = 0;
  local_50[2] = 0;
  local_50[0] = (ulong)param_2 & 0xffffffff000000ff;
  iVar1 = map_buffer(piVar3,(undefined4 *)local_50,(uint *)0x0,1,param_5,param_6,param_7,param_8);
  return iVar1 >> 0x1f;
}


// ==== 00109f1c  control_map_stream_buf  size=96

int control_map_stream_buf
              (ulong param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,ulong param_6
              ,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  iVar1 = mm_stream_map_buf((long *)(lVar2 + 0x10),param_2,param_3,param_4,(ulong)param_5,param_6,
                            param_7,param_8);
  return iVar1;
}


// ==== 00109f7c  control_unmap_stream_buf  size=64

void control_unmap_stream_buf
               (ulong param_1,uint param_2,uint param_3,undefined4 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  
  lVar1 = mm_camera_util_get_camera_by_index(param_1);
  mm_stream_unmap_buf((long *)(lVar1 + 0x10),param_2,param_3,param_4,param_5,param_6,param_7,param_8
                     );
  return;
}


// ==== 00109fbc  control_start_streaming  size=64

ulong control_start_streaming(ulong param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = control_prepare_start_streaming(param_1);
  if (plVar1 != (long *)0x0) {
    uVar2 = mm_stream_streamon(plVar1);
    if ((int)uVar2 == 0) {
      return uVar2;
    }
    mm_stream_unreg_buf((long)plVar1);
    mm_stream_deinit_bufs(plVar1);
  }
  return 0xffffffff;
}


// ==== 00109ffc  control_prepare_start_streaming  size=148

long * control_prepare_start_streaming(ulong param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = mm_camera_util_get_camera_by_index(param_1);
  plVar1 = (long *)(lVar3 + 0x10);
  iVar2 = mm_stream_init_bufs(plVar1);
  if (iVar2 == 0) {
    iVar2 = mm_stream_reg_buf(plVar1);
    if (iVar2 == 0) {
      return plVar1;
    }
    __android_log_print(6,"QCameraDriver","%s reg buf failed","control_prepare_start_streaming");
    mm_stream_unreg_buf((long)plVar1);
  }
  else {
    __android_log_print(6,"QCameraDriver","%s get buf failed","control_prepare_start_streaming");
  }
  mm_stream_deinit_bufs(plVar1);
  return (long *)0x0;
}


// ==== 0010a090  control_start_streaming_all_sensors  size=216

ulong control_start_streaming_all_sensors(void)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  
  puVar1 = PTR_camera_context_0010eed0;
  if (**(char **)PTR_camera_context_0010eed0 != '\0') {
    uVar4 = 0;
    do {
      plVar2 = control_prepare_start_streaming((ulong)uVar4);
      if (plVar2 == (long *)0x0) {
        __android_log_assert
                  ("!s_obj","QCameraDriver",
                   "%s: Preparation for start streaming failed for sensor %d",
                   "control_start_streaming_all_sensors",uVar4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < **(byte **)puVar1);
  }
  uVar3 = mm_stream_streamon_all_sensors();
  if ((int)uVar3 != 0) {
    __android_log_assert
              ("rc != 0","QCameraDriver","%s: Failed starting all streams",
               "control_start_streaming_all_sensors");
  }
  return uVar3 & 0xffffffff;
}


// ==== 0010a168  control_stop_streaming  size=24

int control_stop_streaming(ulong param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  iVar1 = mm_stream_streamoff((long *)(lVar2 + 0x10));
  return iVar1;
}


// ==== 0010a184  control_free_bufs  size=252

undefined8 control_free_bufs(ulong param_1)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = mm_camera_util_get_camera_by_index(param_1);
  __mutex = (pthread_mutex_t *)(lVar3 + 0x298);
  pthread_mutex_lock(__mutex);
  cVar2 = *(char *)(lVar3 + 0x2f8);
  uVar4 = (uint)*(byte *)(lVar3 + 0x1bc);
  uVar1 = (uint)param_1 & 0xff;
  if ((int)cVar2 < (int)(uint)*(byte *)(lVar3 + 0x1bc)) {
    do {
      __android_log_print(4,"QCameraDriver","Camera %d: Waiting for %d buffers to be enqueued...",
                          uVar1,uVar4 - (int)cVar2);
      pthread_cond_wait((pthread_cond_t *)(lVar3 + 0x2c0),__mutex);
      cVar2 = *(char *)(lVar3 + 0x2f8);
      uVar4 = (uint)*(byte *)(lVar3 + 0x1bc);
    } while ((int)cVar2 < (int)uVar4);
  }
  __android_log_print(4,"QCameraDriver","Camera %d: Buffers are enqueued, ready to free buffers.",
                      uVar1);
  pthread_mutex_unlock(__mutex);
  mm_stream_unreg_buf(lVar3 + 0x10);
  mm_stream_deinit_bufs((undefined8 *)(lVar3 + 0x10));
  __android_log_print(4,"QCameraDriver","Camera %d: mini-driver stopped streaming",uVar1);
  return 0;
}


// ==== 0010a280  control_get_fd  size=36

undefined4 control_get_fd(ulong param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  if (lVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(lVar2 + 0x1c);
  }
  return uVar1;
}


// ==== 0010a2a4  control_dqbuf_nonblocking  size=152

void control_dqbuf_nonblocking(ulong param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint local_40 [4];
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = mm_camera_util_get_camera_by_index(param_1);
  local_40[2] = 0;
  local_40[3] = 0;
  local_30 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  iVar2 = mm_stream_read_msm_frame((long *)(lVar3 + 0x10),local_40,*(uint *)(lVar3 + 0x34));
  if (iVar2 == 0) {
    *(undefined1 *)(lVar3 + (ulong)*(uint *)(local_30 + 4) * 2 + 0x1c8) = 0;
    lVar3 = local_30;
  }
  else {
    __android_log_print(5,"QCameraDriver","control_dqbuf_nonblocking could not read frame.");
    lVar3 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar3);
}


// ==== 0010a33c  control_dqbuf  size=140

undefined8 control_dqbuf(ulong param_1,int param_2)

{
  int __errnum;
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  lVar1 = mm_camera_util_get_camera_by_index(param_1);
  __errnum = poll((pollfd *)(lVar1 + 0x2f0),1,param_2);
  if (__errnum == 0) {
    __android_log_print(5,"QCameraDriver","control_dqbuf timed out while polling.");
  }
  else {
    if (-1 < __errnum) {
      uVar2 = control_dqbuf_nonblocking(param_1 & 0xffffffff);
      return uVar2;
    }
    pcVar3 = strerror(__errnum);
    __android_log_print(6,"QCameraDriver","control_dqbuf poll failed, error: %s",pcVar3);
  }
  return 0;
}


// ==== 0010a3c8  control_qbuf  size=144

int control_qbuf(ulong param_1,uint *param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  if (*param_2 != (uint)(byte)param_1) {
    __android_log_assert
              ("camera_index != buf->stream_id","QCameraDriver","stream and buffer don\'t match");
  }
  pthread_mutex_lock((pthread_mutex_t *)(lVar2 + 0x298));
  iVar1 = mm_stream_qbuf((long *)(lVar2 + 0x10),(long)param_2);
  pthread_cond_signal((pthread_cond_t *)(lVar2 + 0x2c0));
  pthread_mutex_unlock((pthread_mutex_t *)(lVar2 + 0x298));
  return iVar1;
}


// ==== 0010a458  control_init_capability  size=1120

void control_init_capability(void *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  memset(param_1,0,0x4b8);
  *(undefined8 *)((long)param_1 + 0x498) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 1;
  *(uint *)((long)param_1 + 0x20) = (uint)*param_2;
  *(uint *)((long)param_1 + 0x24) = (uint)param_2[1];
  *(long *)((long)param_1 + 0x358) = (long)(DAT_001023c8 / *(double *)(param_2 + 0x10));
  uVar1 = *(uint *)(param_2 + 0x274);
  if ((int)uVar1 < 0x34314142) {
    if ((int)uVar1 < 0x30314742) {
      if ((int)uVar1 < 0x20323159) {
        switch(uVar1) {
        case 0x2006:
          uVar3 = 10;
          break;
        case 0x2007:
          uVar3 = 0xb;
          break;
        case 0x2008:
          uVar3 = 8;
          break;
        case 0x2009:
          uVar3 = 9;
          break;
        default:
          if (uVar1 == 0x20303159) {
            uVar3 = 0x71;
            break;
          }
          goto LAB_0010a878;
        }
        goto LAB_0010a894;
      }
      if ((int)uVar1 < 0x30314247) {
        if (uVar1 == 0x20323159) {
          uVar3 = 0x72;
          goto LAB_0010a894;
        }
        uVar2 = 0x4142;
      }
      else {
        if (uVar1 == 0x30314247) goto LAB_0010a7e8;
        uVar2 = 0x4442;
      }
      if (uVar1 == (uVar2 | 0x30310000)) {
LAB_0010a770:
        uVar3 = 0x1d;
        goto LAB_0010a894;
      }
    }
    else if ((int)uVar1 < 0x32314142) {
      if ((int)uVar1 < 0x3136564e) {
        if (uVar1 == 0x30314742) goto LAB_0010a7f0;
        uVar2 = 0x30314752;
LAB_0010a790:
        if (uVar1 == uVar2) {
LAB_0010a798:
          uVar3 = 0x1e;
          goto LAB_0010a894;
        }
      }
      else {
        if (uVar1 == 0x3136564e) {
          uVar3 = 6;
          goto LAB_0010a894;
        }
        if (uVar1 == 0x31384142) {
          uVar3 = 0x1b;
          goto LAB_0010a894;
        }
      }
    }
    else if ((int)uVar1 < 0x32314742) {
      if (uVar1 == 0x32314142) {
        uVar3 = 0x21;
        goto LAB_0010a894;
      }
      if (uVar1 == 0x32314247) {
        uVar3 = 0x20;
        goto LAB_0010a894;
      }
    }
    else {
      if (uVar1 == 0x32314742) {
        uVar3 = 0x23;
        goto LAB_0010a894;
      }
      if (uVar1 == 0x32314752) {
        uVar3 = 0x22;
        goto LAB_0010a894;
      }
      if (uVar1 == 0x3231564e) {
        uVar3 = 1;
        goto LAB_0010a894;
      }
    }
  }
  else if ((int)uVar1 < 0x36415262) {
    if ((int)uVar1 < 0x36314442) {
      if ((int)uVar1 < 0x34314742) {
        if (uVar1 == 0x34314142) {
          uVar3 = 0x54;
          goto LAB_0010a894;
        }
        if (uVar1 == 0x34314247) {
          uVar3 = 0x53;
          goto LAB_0010a894;
        }
      }
      else {
        if (uVar1 == 0x34314742) {
          uVar3 = 0x56;
          goto LAB_0010a894;
        }
        if (uVar1 == 0x34314752) {
          uVar3 = 0x55;
          goto LAB_0010a894;
        }
      }
    }
    else if ((int)uVar1 < 0x36414262) {
      if (uVar1 == 0x36314442) goto LAB_0010a770;
      if (uVar1 == 0x3631564e) {
        uVar3 = 5;
        goto LAB_0010a894;
      }
    }
    else {
      if (uVar1 == 0x36414262) {
LAB_0010a7f0:
        uVar3 = 0x1f;
        goto LAB_0010a894;
      }
      if (uVar1 == 0x36414762) goto LAB_0010a7e8;
    }
  }
  else if ((int)uVar1 < 0x4154454d) {
    if (0x38414761 < (int)uVar1) {
      if (uVar1 == 0x38414762) {
LAB_0010a7e8:
        uVar3 = 0x1c;
        goto LAB_0010a894;
      }
      uVar2 = 0x38415262;
      goto LAB_0010a790;
    }
    if (uVar1 == 0x36415262) goto LAB_0010a798;
    if (uVar1 == 0x38414262) goto LAB_0010a7f0;
  }
  else if ((int)uVar1 < 0x47425247) {
    if (uVar1 == 0x4154454d) {
      uVar3 = 0x4d;
      goto LAB_0010a894;
    }
    if (uVar1 == 0x42474752) {
      uVar3 = 0x1a;
      goto LAB_0010a894;
    }
  }
  else {
    if (uVar1 == 0x47425247) {
      uVar3 = 0x19;
      goto LAB_0010a894;
    }
    if (uVar1 == 0x47524247) {
      uVar3 = 0x18;
      goto LAB_0010a894;
    }
    if (uVar1 == 0x59455247) {
      uVar3 = 0x70;
      goto LAB_0010a894;
    }
  }
LAB_0010a878:
  __android_log_print(6,"QCameraDriver","invalid fourcc format %d");
  uVar3 = 0x7c;
LAB_0010a894:
  *(undefined4 *)((long)param_1 + 0x164) = uVar3;
  *(undefined4 *)((long)param_1 + 0x160) = 1;
  *(undefined8 *)((long)param_1 + 0x4a0) = 0x100000001;
  *(undefined4 *)((long)param_1 + 0x4a8) = 1;
  return;
}


// ==== 0010a8b8  control_query_capability  size=180

undefined8 control_query_capability(ulong param_1)

{
  undefined *puVar1;
  ushort *puVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_camera_context_0010eed0;
  lVar3 = *(long *)PTR_camera_context_0010eed0;
  if (lVar3 == 0) {
    __android_log_assert("!camera_context","QCameraDriver","control.c is not initialized.");
    lVar3 = *(long *)puVar1;
    if (lVar3 == 0) {
      return 0xffffffff;
    }
  }
  lVar3 = *(long *)(lVar3 + 8);
  uVar4 = param_1 & 0xff;
  puVar2 = *(ushort **)(lVar3 + uVar4 * 0x1650);
  if (puVar2 != (ushort *)0x0) {
    if (0x4b7 < *(ulong *)(lVar3 + uVar4 * 0x1650 + 0x1600)) {
      control_init_capability(*(void **)(lVar3 + uVar4 * 0x1650 + 0x15f8),puVar2);
      return 0;
    }
    __android_log_print(6,"QCameraDriver",
                        "Capability buffer is smaller than size of structure holding it!");
  }
  return 0xffffffff;
}


// ==== 0010a96c  control_add_stream  size=336

uint control_add_stream(ulong param_1)

{
  long *__s;
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar5;
  undefined8 extraout_d0;
  undefined1 auStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = mm_camera_util_get_camera_by_index(param_1);
  __s = (long *)(lVar3 + 0x10);
  memset(__s,0,0x2f0);
  *(undefined4 *)(lVar3 + 0x1c) = 0xffffffff;
  *(long *)(lVar3 + 0x10) = lVar3;
  mm_stream_init((long)__s);
  lVar4 = mm_camera_util_get_dev_name((byte)param_1);
  if (lVar4 == 0) {
    __android_log_print(6,"QCameraDriver","NULL device name\n");
  }
  else {
    snprintf(extraout_d0,auStack_58,0x20,0x20,"/dev/%s",lVar4,in_x5,in_x6,in_x7);
    iVar2 = __open_2(auStack_58,0x802);
    *(int *)(lVar3 + 0x1c) = iVar2;
    if (-1 < iVar2) {
      iVar2 = mm_stream_set_ext_mode(__s);
      if (iVar2 == 0) {
        *(int *)(lVar3 + 0x2f0) = *(int *)(lVar3 + 0x1c);
        uVar5 = (uint)param_1 & 0xff;
        *(undefined2 *)(lVar3 + 0x2f4) = 0x43;
      }
      else {
        close(*(int *)(lVar3 + 0x1c));
        uVar5 = 0xffffffff;
        *(undefined4 *)(lVar3 + 0x1c) = 0xffffffff;
        memset(__s,0,0x2f0);
      }
      goto LAB_0010aa7c;
    }
    __android_log_print(6,"QCameraDriver","open dev returned %d\n",iVar2);
  }
  memset(__s,0,0x2f0);
  uVar5 = 0xffffffff;
LAB_0010aa7c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010aabc  control_del_stream  size=24

void control_del_stream(ulong param_1)

{
  long lVar1;
  
  lVar1 = mm_camera_util_get_camera_by_index(param_1);
  mm_stream_release((long *)(lVar1 + 0x10));
  return;
}


// ==== 0010aad4  control_config_stream  size=40

int control_config_stream(ulong param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = mm_camera_util_get_camera_by_index(param_1);
  iVar1 = mm_stream_config((long *)(lVar2 + 0x10),param_2);
  return iVar1;
}


// ==== 0010aafc  control_get_num_of_cameras  size=28

ulong control_get_num_of_cameras(void)

{
  ulong uVar1;
  
  if (*(byte **)PTR_camera_context_0010eed0 != (byte *)0x0) {
    return (ulong)**(byte **)PTR_camera_context_0010eed0;
  }
  uVar1 = read_num_cams();
  return uVar1;
}


// ==== 0010ab18  get_telemetry_stats  size=28

undefined1  [16] get_telemetry_stats(ulong param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = mm_camera_util_get_camera_by_index(param_1);
  auVar2 = mm_camera_get_telemetry_stats(lVar1);
  auVar2._8_8_ = auVar2._8_8_ & 0xffffffff;
  return auVar2;
}


// ==== 0010ab34  control_get_capability  size=228

void control_get_capability(void *param_1,int param_2)

{
  long lVar1;
  ushort auStack_1368 [624];
  undefined4 local_e88;
  undefined4 local_e80;
  undefined1 local_e6f;
  undefined1 local_e6e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(auStack_1368,&DAT_001102b8,0x1330);
  if (param_2 == 8) {
    local_e88 = 0;
    local_e6e = 1;
    local_e6f = 0x2a;
    local_e80 = 0x59455247;
  }
  else {
    if (param_2 != 10) {
      __android_log_assert(0,"QCameraDriver","Invalid BPP configuration: %d",param_2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_e6e = 2;
    local_e6f = 0x2b;
    local_e80 = 0x20303159;
    local_e88 = 1;
  }
  control_init_capability(param_1,auStack_1368);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ac1c  stop_stream  size=248

void stop_stream(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    lVar6 = *(long *)(param_1 + 0x28);
    if (lVar6 == 0) {
      __android_log_assert("!stream","QCameraDriver","stop_stream: non-existent stream");
    }
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_58 = 0;
    local_54 = 0;
    uStack_60 = 0;
    uStack_4c = 0;
    _local_70 = CONCAT44(*(undefined4 *)(lVar6 + 0x2fc),1);
    iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc02c56c5,&local_70);
    iVar3 = 0;
    if (iVar2 < 0) {
      piVar4 = (int *)__errno(0);
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_CFG_STREAM:STOP, %s, ret:%d",pcVar5,
                          iVar2);
      iVar3 = iVar2;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0010ad14  buffer_queue_unconfig  size=268

void buffer_queue_unconfig(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 local_788;
  undefined4 local_784;
  undefined4 uStack_780;
  undefined4 local_778;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(&local_788,0,0x74c);
  if (param_1 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    if (puVar5 == (undefined4 *)0x0) {
      __android_log_assert("!stream","QCameraDriver","unlink_stream_from_buf: non-existent stream");
    }
    local_788 = 1;
    local_778 = *puVar5;
    uStack_780 = puVar5[0xbf];
    local_784 = 7;
    iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc74c56cd,&local_788);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_UPDATE_STREAM, %s, ret:%d",pcVar4,iVar2)
      ;
    }
    else {
      iVar2 = deque_all_buffs(param_1);
      if (-1 < iVar2) {
        iVar2 = release_buf(param_1);
        goto LAB_0010add8;
      }
    }
  }
  iVar2 = -1;
LAB_0010add8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010ae20  subscribe_isp_events  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int subscribe_isp_events(int *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  ulong local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == (int *)0x0) {
    pcVar5 = "ISP control is NULL";
  }
  else {
    if (-1 < *param_1) {
      uVar1 = 0x4020565b;
      if (param_2 != 0) {
        uVar1 = 0x4020565a;
      }
      uStack_58 = _UNK_001041dc;
      local_60 = _DAT_001041d4;
      uStack_48 = _UNK_001041ec;
      uStack_50 = _DAT_001041e4;
      iVar3 = ioctl(*param_1,(ulong)uVar1,&local_60);
      if (iVar3 < 0) {
        piVar4 = (int *)__errno();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,"QCameraDriver",
                            "Subscribe/Unsubscribe to ISP subdev events failed, error:%s, ret:%d, events:%x, subscribe: %u"
                            ,pcVar5,iVar3,local_60 & 0xffffffff,param_2);
      }
      goto LAB_0010aeec;
    }
    pcVar5 = "ISP subdev fd is invalid";
  }
  __android_log_print(6,"QCameraDriver",pcVar5);
  iVar3 = -1;
LAB_0010aeec:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010af18  isp_release_stream  size=252

int isp_release_stream(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined4 local_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_assert("!session","QCameraDriver","isp_release_stream: session is null");
  }
  local_40[0] = 0;
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 == 0) {
    __android_log_assert("!stream","QCameraDriver","isp_release_stream: non-existent stream");
  }
  local_40[0] = *(undefined4 *)(lVar5 + 0x2fc);
  iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc00456c6,local_40);
  if (iVar2 < 0) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_RELEASE_STREAM, %s, ret:%d",pcVar4,iVar2);
  }
  else {
    iVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b014  isp_smmu_detach  size=172

int isp_smmu_detach(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    local_30 = 0x100000000;
    iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc00856cf,&local_30);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_SMMU_ATTACH, %s, ret:%d",pcVar4,iVar2);
    }
    else {
      iVar2 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b0c0  deinit_isp  size=76

ulong deinit_isp(ulong param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 4) + -1;
  *(int *)(*(long *)(param_1 + 0x50) + 4) = iVar1;
  uVar3 = param_1;
  if (iVar1 == 0) {
    uVar2 = close(**(int **)(param_1 + 0x50));
    uVar3 = (ulong)uVar2;
    **(undefined4 **)(param_1 + 0x50) = 0xffffffff;
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  return uVar3;
}


// ==== 0010b10c  deinit_ispif  size=68

ulong deinit_ispif(ulong param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x60);
  if (*(int *)(lVar4 + 0x18) == 0) {
    uVar3 = __android_log_print(5,"QCameraDriver","%s ISPIF not open","deinit_ispif");
    return uVar3;
  }
  iVar1 = *(int *)(lVar4 + 0x18) + -1;
  *(int *)(lVar4 + 0x18) = iVar1;
  if (iVar1 != 0) {
    return param_1;
  }
  uVar2 = close(*(int *)(lVar4 + 0x10));
  return (ulong)uVar2;
}


// ==== 0010b150  deque_all_buffs  size=352

int deque_all_buffs(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    puVar5 = (undefined4 *)__errno();
    *puVar5 = 0x16;
    iVar2 = -1;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x28);
    if (lVar7 == 0) {
      __android_log_assert("!stream","QCameraDriver","deque_all_buffs: non-existent stream");
    }
    plVar8 = *(long **)(lVar7 + 0x20);
    if (plVar8 == (long *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar6 = 0;
      do {
        local_a0 = *(undefined4 *)(lVar7 + 0x2f8);
        uStack_74 = 0;
        uStack_78 = 0;
        uStack_90 = 0;
        local_98 = 0;
        uStack_80 = 0;
        local_7c = 0;
        uStack_88 = 0;
        local_9c = *(undefined4 *)plVar8[1];
        iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc03456d5,&local_a0);
        if (iVar2 < 0) {
          piVar3 = (int *)__errno();
          pcVar4 = strerror(*piVar3);
          __android_log_print(6,"QCameraDriver","%s: error %s (%d)","deque_buf",pcVar4,*piVar3);
          iVar2 = -1;
        }
        else {
          iVar2 = 0;
        }
        plVar8 = (long *)*plVar8;
        if (iVar6 != 0) {
          iVar2 = iVar6;
        }
        iVar6 = iVar2;
      } while (plVar8 != (long *)0x0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 0010b2b0  release_buf  size=232

int release_buf(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lVar5 = *(long *)(param_1 + 0x28);
    if (lVar5 == 0) {
      __android_log_assert("!stream","QCameraDriver","release_buf: non-existent stream");
    }
    uStack_48 = CONCAT44(*(undefined4 *)(lVar5 + 0x2f8),(undefined4)uStack_48);
    iVar2 = ioctl(**(int **)(param_1 + 0x50),0xc01456c3,&local_50);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"QCameraDriver","VIDIOC_MSM_ISP_RELEASE_BUF %s, ret:%d",pcVar4,iVar2);
    }
    else {
      iVar2 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b398  get_sensor_csi_sd_idx  size=456

uint get_sensor_csi_sd_idx(uint param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar8;
  undefined8 extraout_d0;
  undefined8 local_1050;
  undefined1 auStack_1048 [4096];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvVar3 = memset(auStack_1048,0,0x1000);
  local_1050 = 0;
  if (param_2 == 0) {
    pcVar7 = "qcom,csiphy-sd-index";
  }
  else {
    if (param_2 != 1) {
      uVar8 = 0xffffffea;
      goto LAB_0010b52c;
    }
    pcVar7 = "qcom,csid-sd-index";
  }
  snprintf(extraout_d0,auStack_1048,0x1000,0x1000,
           "/sys/devices/soc/ca0c000.qcom,cci/ca0c000.qcom,cci:oculus,camera@%d/of_node/%s",
           (ulong)param_1,pcVar7,in_x6,in_x7);
  uVar4 = __open_2(auStack_1048,0x800);
  if ((int)uVar4 < 0) {
    piVar6 = (int *)__errno();
    pvVar3 = (void *)__android_log_print(6,"QCameraDriver","Failed to open attribute, errno: %d",
                                         *piVar6);
    uVar8 = -*piVar6;
    goto LAB_0010b52c;
  }
  lVar5 = __read_chk(uVar4,&local_1050,8,8);
  if (lVar5 < 0) {
    piVar6 = (int *)__errno();
    __android_log_print(6,"QCameraDriver","Unable to read data from device attribute, errno: %d",
                        *piVar6);
    uVar8 = -*piVar6;
  }
  else if (lVar5 == 4) {
    uVar8 = ((uint)local_1050 & 0xff00ff00) >> 8 | ((uint)local_1050 & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    if (param_2 == 0) {
      if (2 < uVar8) goto LAB_0010b4fc;
    }
    else if ((param_2 != 1) || (3 < uVar8)) {
LAB_0010b4fc:
      __android_log_print(6,"QCameraDriver","Camera: %d Invalid subdev id: %ul for subdev type: %d",
                          (ulong)param_1,uVar8,param_2);
      uVar8 = 0xffffffde;
    }
  }
  else {
    __android_log_print(6,"QCameraDriver",
                        "Unexpected data received from device attribute, bytes read: %zd",lVar5);
    uVar8 = 0xffffffea;
  }
  uVar2 = close((int)uVar4);
  pvVar3 = (void *)(ulong)uVar2;
LAB_0010b52c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return uVar8;
}


// ==== 0010b560  get_csi_subdev_name  size=720

void get_csi_subdev_name(int param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                        char *param_6,char *param_7,undefined8 param_8)

{
  uint __errnum;
  long lVar1;
  int __fd;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  int *piVar7;
  undefined8 uVar8;
  uint uVar9;
  char *__s;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  int local_2c4;
  int local_2c0 [9];
  int local_29c;
  int local_290;
  undefined1 auStack_1c0 [16];
  undefined3 local_1b0;
  undefined5 uStack_1ad;
  undefined3 uStack_1a8;
  char acStack_c0 [80];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 != 0) {
    if ((param_1 == 0) || (param_1 == 1)) {
      uVar9 = 0;
      __s = (char *)((ulong)local_2c0 | 4);
      do {
        memset(auStack_1c0,0,0x100);
        snprintf(extraout_d0,acStack_c0,0x50,0x50,"/dev/media%d",(ulong)uVar9,param_6,param_7,
                 param_8);
        __fd = __open_2(acStack_c0,0x802);
        if (-1 < __fd) {
          iVar2 = ioctl(__fd,0xc1007c00,auStack_1c0);
          if (iVar2 < 0) {
            piVar7 = (int *)__errno();
            iVar2 = *piVar7;
            param_6 = strerror(iVar2);
            __android_log_print(6,"QCameraDriver","%s MEDIA_IOC_DEVICE_INFO failed: %d (%s)",
                                "get_csi_subdev_name",iVar2);
          }
          else if (CONCAT53(uStack_1ad,local_1b0) == 0x666e6f635f6d736d &&
                   CONCAT35(uStack_1a8,uStack_1ad) == 0x6769666e6f635f) {
            iVar2 = 1;
            do {
              memset(__s,0,0xfc);
              local_2c0[0] = iVar2;
              iVar3 = ioctl(__fd,0xc1007c01,local_2c0);
              if (iVar3 < 0) break;
              if ((local_29c == 0x20000) && (local_290 == param_1)) {
                param_6 = __s;
                snprintf(extraout_d0_00,acStack_c0,0x50,0x50,"/dev/%.*s",0x20,__s,param_7,param_8);
                iVar3 = __open_2(acStack_c0,0x802);
                if (iVar3 < 0) {
                  pcVar5 = strstr(acStack_c0,"msm_cci");
                  if (pcVar5 == (char *)0x0) {
                    puVar6 = (uint *)__errno();
                    __errnum = *puVar6;
                    param_7 = strerror(__errnum);
                    param_6 = (char *)(ulong)__errnum;
                    __android_log_print(6,"QCameraDriver","%s open(%s) failed: %d (%s)",
                                        "get_csi_subdev_name",acStack_c0);
                  }
                }
                else {
                  iVar4 = ioctl(iVar3,0xc00456c3,&local_2c4);
                  if (-1 < iVar4) {
                    iVar4 = local_2c4;
                  }
                  if (iVar4 == param_2) {
                    strlcpy(param_3,acStack_c0,0xff);
                    close(__fd);
                    close(iVar3);
                    uVar8 = 0;
                    goto LAB_0010b7fc;
                  }
                  close(iVar3);
                }
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x100);
          }
          close(__fd);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0x100);
      uVar8 = 0xffffffea;
      goto LAB_0010b7fc;
    }
    __android_log_print(6,"QCameraDriver","Unsupported device type: %d",param_1);
  }
  uVar8 = 0xffffffea;
LAB_0010b7fc:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


// ==== 0010b830  mm_camera_util_get_dev_name  size=60

long mm_camera_util_get_dev_name(byte param_1)

{
  if (param_1 < **(byte **)PTR_camera_context_0010eed0) {
    return *(long *)(*(byte **)PTR_camera_context_0010eed0 + 8) + (ulong)param_1 * 0x1650 + 0x1630;
  }
  return 0;
}


// ==== 0010b86c  mm_camera_util_get_camera_by_index  size=40

undefined8 mm_camera_util_get_camera_by_index(ulong param_1)

{
  return *(undefined8 *)
          (*(long *)(*(long *)PTR_camera_context_0010eed0 + 8) + (param_1 & 0xff) * 0x1650 + 0x1628)
  ;
}


// ==== 0010b894  mm_camera_module_open_session  size=72

int mm_camera_module_open_session(int param_1)

{
  int iVar1;
  
  iVar1 = handle_new_session_request(param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"QCameraDriver","Failed to create new session with id: %d",param_1);
  }
  return iVar1;
}


// ==== 0010b8dc  mm_camera_module_close_session  size=136

undefined8 mm_camera_module_close_session(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  
  piVar1 = get_session(param_1);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"QCameraDriver","%s: invalid session %d","mm_camera_module_close_session",
                        param_1);
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 0x16;
  }
  else {
    uVar2 = handle_del_session_request(piVar1);
    if (-1 < (int)uVar2) {
      return 0;
    }
    __android_log_print(6,"QCameraDriver","Failed to delete session with id: %d",param_1);
  }
  return 0xffffffff;
}


// ==== 0010b964  mm_camera_open  size=576

undefined4 mm_camera_open(byte *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  ulong uVar7;
  char cVar8;
  undefined4 uVar9;
  char cVar10;
  undefined8 local_80;
  char acStack_78 [32];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_1 == (byte *)0x0) || (**(byte **)PTR_camera_context_0010eed0 <= *param_1)) {
    __android_log_print(6,"QCameraDriver","Invalid device name\n");
    uVar9 = 0xffffffff;
  }
  else {
    snprintf(acStack_78);
    piVar5 = (int *)__errno();
    *piVar5 = 0;
    iVar3 = __open_2(acStack_78,0x802);
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 < 0) {
      cVar8 = '\x14';
      cVar10 = '\x13';
      do {
        iVar3 = *piVar5;
        if (((iVar3 != 0x6e) && (iVar3 != 5)) || (cVar8 < '\x02')) {
          pcVar6 = strerror(iVar3);
          __android_log_print(6,"QCameraDriver","cannot open control fd of \'%s\' (%s)\n",acStack_78
                              ,pcVar6);
          bVar2 = iVar3 == 0x10;
          goto LAB_0010bb48;
        }
        pcVar6 = strerror(iVar3);
        __android_log_print(6,"QCameraDriver",
                            "Failed with %s error, retrying after %d milli-seconds",pcVar6,0x14);
        usleep(20000);
        *piVar5 = 0;
        iVar3 = __open_2(acStack_78,0x802);
        *(int *)(param_1 + 8) = iVar3;
        cVar8 = cVar10;
        cVar10 = cVar10 + -1;
      } while (iVar3 < 0);
    }
    local_80 = 0x800000e;
    ioctl(iVar3,0xc008561b,&local_80);
    *(int *)(param_1 + 0x300) = local_80._4_4_;
    iVar3 = mm_camera_module_open_session(local_80._4_4_);
    if (-1 < iVar3) {
      uVar4 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x304),(pthread_mutexattr_t *)0x0);
      uVar7 = (ulong)uVar4;
      uVar9 = 0;
      param_1[0x32c] = 0;
      param_1[0x32d] = 0;
      param_1[0x32e] = 0;
      param_1[0x32f] = 0;
      param_1[0x330] = 0;
      param_1[0x331] = 0;
      param_1[0x332] = 0;
      param_1[0x333] = 0;
      param_1[0x334] = 0;
      param_1[0x335] = 0;
      param_1[0x336] = 0;
      param_1[0x337] = 0;
      goto LAB_0010bb70;
    }
    __android_log_print(6,"QCameraDriver","Failed to open session");
    bVar2 = iVar3 == -2;
LAB_0010bb48:
    uVar9 = 0xffffffa9;
    if (!bVar2) {
      uVar9 = 0xffffffff;
    }
  }
  if (param_1 == (byte *)0x0) {
    uVar7 = __android_log_print(6,"QCameraDriver","Invalid camera object\n");
    uVar9 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
    uVar7 = (ulong)uVar4;
    if (-1 < (int)uVar4) {
      uVar4 = close(uVar4);
      uVar7 = (ulong)uVar4;
      param_1[8] = 0xff;
      param_1[9] = 0xff;
      param_1[10] = 0xff;
      param_1[0xb] = 0xff;
    }
  }
LAB_0010bb70:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0010bba4  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,"/dev/%s",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010bc40  mm_camera_get_session_id  size=120

void mm_camera_get_session_id(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    local_30 = 0x800000e;
    iVar2 = ioctl(*(int *)(param_1 + 8),0xc008561b,&local_30);
    *param_2 = local_30._4_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010bcb8  mm_camera_close  size=68

undefined8 mm_camera_close(long param_1)

{
  mm_camera_module_close_session(*(int *)(param_1 + 0x300));
  if (-1 < *(int *)(param_1 + 8)) {
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x304));
  return 0;
}


// ==== 0010bcfc  mm_stream_init  size=60

undefined8 mm_stream_init(long param_1)

{
  undefined *puVar1;
  
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined **)(param_1 + 0x270) = PTR_mm_camera_map_stream_buf_ops_0010eed8;
  puVar1 = PTR_mm_camera_unmap_stream_buf_ops_0010eee0;
  *(long *)(param_1 + 0x280) = param_1;
  *(undefined **)(param_1 + 0x278) = puVar1;
  return 0;
}


// ==== 0010bd38  mm_camera_map_stream_buf_ops  size=40

int mm_camera_map_stream_buf_ops
              (uint param_1,undefined4 param_2,ulong param_3,ulong param_4,undefined8 param_5,
              uint param_6,long *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = mm_stream_map_buf(param_7,param_6,param_1,param_2,param_3 & 0xffffffff,param_4,param_5,
                            param_8);
  return iVar1;
}


// ==== 0010bd60  mm_camera_unmap_stream_buf_ops  size=28

void mm_camera_unmap_stream_buf_ops
               (uint param_1,undefined4 param_2,uint param_3,long *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  mm_stream_unmap_buf(param_4,param_3,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0010bd7c  mm_stream_config  size=200

int mm_stream_config(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  param_1[2] = *param_2;
  iVar1 = *(int *)(*param_2 + 0x2a0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_2 + 0x19c);
  }
  *(char *)((long)param_1 + 0x1ad) = (char)iVar1;
  *(char *)((long)param_1 + 0x1ac) = (char)*(undefined4 *)(*param_2 + 0x19c);
  lVar3 = param_2[8];
  lVar2 = param_2[7];
  lVar5 = param_2[4];
  lVar4 = param_2[3];
  lVar7 = param_2[6];
  lVar6 = param_2[5];
  param_1[0x4d] = param_2[9];
  param_1[0x48] = lVar5;
  param_1[0x47] = lVar4;
  param_1[0x4a] = lVar7;
  param_1[0x49] = lVar6;
  param_1[0x4c] = lVar3;
  param_1[0x4b] = lVar2;
  lVar2 = param_2[1];
  *(int *)(param_1 + 4) = (int)param_2[2];
  param_1[3] = lVar2;
  iVar1 = mm_stream_sync_info(param_1);
  if (iVar1 == 0) {
    iVar1 = mm_stream_set_fmt((long)param_1);
    if (iVar1 < 0) {
      __android_log_print(6,"QCameraDriver","mm_stream_set_fmt failed %d",iVar1);
    }
  }
  if ((code *)param_1[0x48] != (code *)0x0) {
    (*(code *)param_1[0x48])(param_1 + 0x4e,param_1[0x47]);
  }
  return iVar1;
}


// ==== 0010be44  mm_stream_sync_info  size=72

void mm_stream_sync_info(long *param_1)

{
  ulong uVar1;
  int *piVar2;
  
  *(int *)param_1[2] = (int)param_1[1];
  uVar1 = mm_stream_calc_offset((long)param_1);
  if ((int)uVar1 != 0) {
    return;
  }
  piVar2 = get_session(*(int *)(*param_1 + 0x300));
  handle_stream_info_sync((long)piVar2);
  return;
}


// ==== 0010be8c  mm_stream_set_fmt  size=328

int mm_stream_set_fmt(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_108 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(param_1 + 0x10);
  if ((*(int *)(lVar7 + 8) == 0) || (*(int *)(lVar7 + 0xc) == 0)) {
    __android_log_print(6,"QCameraDriver","invalid input[w=%d,h=%d,fmt=%d]\n",*(int *)(lVar7 + 8),
                        *(int *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 4));
    iVar3 = -1;
  }
  else {
    memset(local_108,0,0xd0);
    local_110 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    local_108[0] = 9;
    uStack_13c = (undefined4)*(undefined8 *)(lVar7 + 8);
    uStack_138 = (undefined4)((ulong)*(undefined8 *)(lVar7 + 8) >> 0x20);
    uVar2 = mm_stream_get_v4l2_fmt(*(undefined4 *)(lVar7 + 4));
    uVar5 = (ulong)*(uint *)(param_1 + 0x24) & 0xff;
    local_130 = CONCAT71(local_130._1_7_,(char)*(uint *)(param_1 + 0x24));
    if ((int)uVar5 != 0) {
      puVar4 = (undefined4 *)(param_1 + 0x28);
      puVar6 = (undefined4 *)((long)&local_130 + 4);
      do {
        uVar5 = uVar5 - 1;
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 0xc;
        puVar6 = puVar6 + 1;
      } while (uVar5 != 0);
    }
    uStack_f8 = CONCAT44(uVar2,uStack_138);
    local_100 = CONCAT44(uStack_13c,9);
    uStack_e8 = uStack_128;
    uStack_f0 = local_130;
    uStack_d8 = uStack_118;
    local_e0 = local_120;
    local_d0 = local_110;
    iVar3 = ioctl(*(int *)(param_1 + 0xc),0xc0d05605,local_108);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)__errno();
      __android_log_print(6,"QCameraDriver","ioctl VIDIOC_S_FMT failed: rc=%d errno %d\n",iVar3,
                          *puVar4);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bfd4  mm_stream_release  size=120

undefined8 mm_stream_release(long *param_1)

{
  int *piVar1;
  
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    piVar1 = get_session(*(int *)(*param_1 + 0x300));
    handle_del_stream((long)piVar1);
    close(*(int *)((long)param_1 + 0xc));
  }
  memset(param_1,0,0x2f0);
  *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined2 *)((long)param_1 + 0x2e4) = 0;
  return 0;
}


// ==== 0010c04c  mm_stream_streamon  size=164

ulong mm_stream_streamon(long *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined4 *)mm_stream_prepare_streamon(param_1);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
    uVar4 = 0;
  }
  else {
    uVar4 = handle_stream_on(puVar3);
    uVar5 = uVar4 & 0xffffffff;
    if ((int)uVar4 < 0) {
      __android_log_print(6,"QCameraDriver","Module StreamON failed: rc=%d",uVar5);
      local_3c = 9;
      uVar2 = ioctl(*(int *)((long)param_1 + 0xc),0x40045613,&local_3c);
      uVar4 = (ulong)uVar2;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0010c0f0  mm_stream_prepare_streamon  size=324

void mm_stream_prepare_streamon(long *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 9;
  bVar6 = *(byte *)((long)param_1 + 0x1ae);
  uVar5 = (uint)*(byte *)((long)param_1 + 0x1ad);
  bVar7 = bVar6;
  if ((int)(char)bVar6 < (int)((uint)*(byte *)((long)param_1 + 0x1ad) + (uint)bVar6)) {
    do {
      if ((*(char *)((long)param_1 + (long)(char)bVar7 * 2 + 0x1b9) < '\x01') ||
         (*(char *)((long)param_1 + (long)(char)bVar7 * 2 + 0x1b8) == '\0')) {
        __android_log_assert
                  ("!((my_obj->buf_status[i].map_status > 0) && (my_obj->buf_status[i].in_kernel))",
                   "QCameraDriver","Erroneous initial buffer state");
        bVar6 = *(byte *)((long)param_1 + 0x1ae);
        uVar5 = (uint)*(byte *)((long)param_1 + 0x1ad);
      }
      bVar7 = bVar7 + 1;
    } while ((int)(char)bVar7 < (int)(uVar5 + bVar6));
  }
  iVar2 = ioctl(*(int *)((long)param_1 + 0xc),0x40045612,&local_4c);
  if ((iVar2 < 0) && (*(int *)(param_1[2] + 0x19c) != 0)) {
    puVar4 = (undefined4 *)__errno();
    __android_log_print(6,"QCameraDriver","ioctl VIDIOC_STREAMON failed: rc=%d, errno %d",iVar2,
                        *puVar4);
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = get_session(*(int *)(*param_1 + 0x300));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}


// ==== 0010c234  mm_stream_streamon_all_sensors  size=244

ulong mm_stream_streamon_all_sensors(void)

{
  undefined *puVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = PTR_camera_context_0010eed0;
  pbVar3 = *(byte **)PTR_camera_context_0010eed0;
  if (*pbVar3 != 0) {
    uVar4 = 0;
    lVar5 = 0x1628;
    do {
      lVar2 = mm_stream_prepare_streamon((long *)(*(long *)(*(long *)(pbVar3 + 8) + lVar5) + 0x10));
      if (lVar2 == 0) {
        __android_log_assert
                  ("!session","QCameraDriver",
                   "%s: Preparation for start streaming failed for sensor %d",
                   "mm_stream_streamon_all_sensors",uVar4 & 0xffffffff);
      }
      pbVar3 = *(byte **)puVar1;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x1650;
    } while (uVar4 < *pbVar3);
  }
  uVar4 = handle_stream_on_all_sensors();
  if ((int)uVar4 != 0) {
    __android_log_assert
              ("rc != 0","QCameraDriver","%s: Failed starting all streams",
               "mm_stream_streamon_all_sensors");
  }
  return uVar4 & 0xffffffff;
}


// ==== 0010c328  mm_stream_streamoff  size=88

int mm_stream_streamoff(long *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = get_session(*(int *)(*param_1 + 0x300));
  iVar1 = handle_stream_off((ulong)piVar2);
  if (iVar1 < 0) {
    __android_log_print(6,"QCameraDriver","Camera %d: Module StreamOFF failed: rc=%d",
                        *(undefined1 *)*param_1,iVar1);
  }
  iVar1 = mm_stream_streamoff_cleanup(param_1);
  return iVar1;
}


// ==== 0010c380  mm_stream_streamoff_cleanup  size=168

int mm_stream_streamoff_cleanup(undefined8 *param_1)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = 9;
  iVar3 = ioctl(*(int *)((long)param_1 + 0xc),0x40045613,&local_3c);
  if (iVar3 < 0) {
    uVar1 = *(undefined1 *)*param_1;
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,"QCameraDriver","Camera %d: STREAMOFF ioctl failed: %s",uVar1,pcVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c428  mm_stream_streamoff_all_sensors  size=256

int mm_stream_streamoff_all_sensors(void)

{
  undefined *puVar1;
  int iVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  
  iVar2 = handle_stream_off_all_sensors();
  if (iVar2 != 0) {
    __android_log_assert
              ("rc != 0","QCameraDriver","%s: Unable to stop all sensors through I2C broadcast.",
               "mm_stream_streamoff_all_sensors");
  }
  puVar1 = PTR_camera_context_0010eed0;
  pbVar3 = *(byte **)PTR_camera_context_0010eed0;
  if (*pbVar3 != 0) {
    uVar4 = 0;
    lVar5 = 0x1628;
    do {
      iVar2 = mm_stream_streamoff_cleanup
                        ((undefined8 *)(*(long *)(*(long *)(pbVar3 + 8) + lVar5) + 0x10));
      if (iVar2 != 0) {
        __android_log_assert
                  ("rc != 0","QCameraDriver",
                   "%s: Preparation for start streaming failed for sensor %d",
                   "mm_stream_streamoff_all_sensors",uVar4 & 0xffffffff);
      }
      pbVar3 = *(byte **)puVar1;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x1650;
    } while (uVar4 < *pbVar3);
  }
  return iVar2;
}


// ==== 0010c528  mm_stream_read_msm_frame  size=384

int mm_stream_read_msm_frame(long *param_1,uint *param_2,uint param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined8 local_288;
  long local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 *local_260;
  ulong local_258;
  undefined8 local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uStack_298 = 0;
  local_288 = 0;
  uStack_290 = 0;
  local_2a0 = 0x900000000;
  local_270 = 0;
  uStack_268 = 0x200000000;
  local_260 = auStack_248;
  uStack_278 = 0;
  local_280 = 0;
  local_250 = 0;
  local_258 = (ulong)param_3 & 0xffffffff000000ff;
  iVar5 = ioctl(*(int *)((long)param_1 + 0xc),0xc0585611,&local_2a0);
  if (iVar5 < 0) {
    iVar6 = pthread_mutex_trylock((pthread_mutex_t *)(*param_1 + 0x304));
    if (iVar6 == 0) {
      *(int *)(*param_1 + 0x32c) = *(int *)(*param_1 + 0x32c) + 1;
      iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 0x304));
    }
  }
  else {
    plVar1 = param_1 + 0x5d;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(char *)plVar1 = (char)*plVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    lVar7 = param_1[0x36];
    lVar8 = (local_2a0 & 0xffffffff) * 0x250;
    *(long *)(param_2 + 4) = lVar7 + lVar8;
    param_2[1] = (uint)uStack_268;
    *param_2 = (uint)*(byte *)*param_1;
    *(uint *)(lVar7 + lVar8) = (uint)*(byte *)*param_1;
    *(undefined4 *)(*(long *)(param_2 + 4) + 4) = (undefined4)local_2a0;
    *(uint *)(*(long *)(param_2 + 4) + 0x18) = (uint)uStack_268;
    *(undefined8 *)(*(long *)(param_2 + 4) + 8) = local_288;
    *(long *)(*(long *)(param_2 + 4) + 0x10) = local_280 * 1000;
    *(undefined4 *)(*(long *)(param_2 + 4) + 0x248) = uStack_294;
    *(undefined4 *)(*(long *)(param_2 + 4) + 0x24c) = 0;
    iVar5 = mm_stream_handle_cache_ops(param_1,*(long *)(param_2 + 4),1);
    iVar6 = iVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 0010c6a8  mm_stream_handle_cache_ops  size=336

int mm_stream_handle_cache_ops(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  
  if ((param_1 == (long *)0x0) || (param_2 == 0)) {
    __android_log_print(6,"QCameraDriver","Error!! my_obj: %p, buf_info: %p",param_1,param_2);
    return -1;
  }
  if (((param_1[0x4c] == 0) || (param_1[0x4b] == 0)) || (param_1[0x4d] == 0)) {
    __android_log_print(4,"QCameraDriver","Clean/Invalidate cache ops not supported %p %p %p",
                        param_1[0x4c],param_1[0x4b],param_1[0x4d]);
    return 0;
  }
  if (*(int *)(param_1[2] + 0x2c0) == 2) {
    if ((param_3 & 1) == 0) {
      uVar3 = 1;
      *(undefined4 *)(param_2 + 0x24c) = 1;
      goto LAB_0010c794;
    }
    *(undefined4 *)(param_2 + 0x24c) = 3;
LAB_0010c780:
    pcVar4 = (code *)param_1[0x4c];
  }
  else {
    if (*(int *)(param_1[2] + 0x2c0) == 0) {
      *(undefined4 *)(param_2 + 0x24c) = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(param_2 + 0x24c);
      if ((~uVar3 & 3) == 0) goto LAB_0010c780;
    }
LAB_0010c794:
    if ((uVar3 & 1) == 0) {
      if ((uVar3 >> 1 & 1) == 0) goto LAB_0010c790;
      pcVar4 = (code *)param_1[0x4d];
    }
    else {
      pcVar4 = (code *)param_1[0x4b];
    }
  }
  iVar1 = (*pcVar4)(*(undefined4 *)(param_2 + 4),param_1[0x47]);
  if (iVar1 != 0) {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)(*param_1 + 0x304));
    if (iVar2 != 0) {
      return iVar1;
    }
    *(int *)(*param_1 + 0x334) = *(int *)(*param_1 + 0x334) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 0x304));
    return iVar1;
  }
LAB_0010c790:
  *(undefined4 *)(param_2 + 0x24c) = 0;
  return 0;
}


// ==== 0010c7f8  mm_stream_set_ext_mode  size=192

int mm_stream_set_ext_mode(long *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_108 [5];
  undefined4 local_f4;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset((void *)((ulong)local_108 | 4),0,200);
  local_108[0] = 9;
  iVar2 = ioctl(*(int *)((long)param_1 + 0xc),0xc0cc5616,local_108);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 1) = local_f4;
    piVar3 = get_session(*(int *)(*param_1 + 0x300));
    handle_priv_new_stream((long)piVar3,(int)param_1[1]);
  }
  else {
    __android_log_print(6,"QCameraDriver","VIDIOC_S_PARM  extendedmode error");
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c8b8  mm_stream_qbuf  size=312

int mm_stream_qbuf(long *param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined1 *puStack_260;
  ulong local_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  memcpy(auStack_248,(void *)(param_2 + 0x28),0x200);
  local_29c = 9;
  uStack_250 = 0;
  uStack_270 = 0;
  local_278 = 0;
  uStack_280 = 0;
  local_288 = 0;
  uStack_290 = 0;
  local_298 = 0;
  local_268 = 0x200000000;
  local_2a0 = *(undefined4 *)(param_2 + 4);
  local_258 = (ulong)(uint)(int)*(char *)(param_2 + 0x20);
  puStack_260 = auStack_248;
  mm_stream_handle_cache_ops(param_1,param_2,0);
  plVar1 = param_1 + 0x5d;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *(char *)plVar1 = (char)*plVar1 + '\x01';
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar5 = ioctl(*(int *)((long)param_1 + 0xc),0xc058560f,&local_2a0);
  iVar6 = iVar5;
  if (iVar5 < 0) {
    iVar6 = pthread_mutex_trylock((pthread_mutex_t *)(*param_1 + 0x304));
    if (iVar6 == 0) {
      *(int *)(*param_1 + 0x330) = *(int *)(*param_1 + 0x330) + 1;
      iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 0x304));
    }
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(char *)plVar1 = (char)*plVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  *(undefined1 *)((long)param_1 + (ulong)*(uint *)(param_2 + 4) * 2 + 0x1b8) = 1;
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 0010c9f0  mm_stream_request_buf  size=176

int mm_stream_request_buf(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_50;
  undefined8 local_4c;
  undefined8 local_44;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_44 = 0;
  local_4c = DAT_001023e0;
  local_50 = (uint)*(byte *)(param_1 + 0x1ac);
  iVar3 = ioctl(*(int *)(param_1 + 0xc),0xc0145608,&local_50);
  if (iVar3 < 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    puVar4 = (undefined4 *)__errno();
    __android_log_print(6,"QCameraDriver","fd=%d, ioctl VIDIOC_REQBUFS failed: rc=%d, errno %d",
                        uVar1,iVar3,*puVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010caa0  mm_stream_map_buf  size=252

int mm_stream_map_buf(long *param_1,uint param_2,uint param_3,undefined4 param_4,long param_5,
                     ulong param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  long local_50;
  ulong uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    __android_log_print(6,"QCameraDriver","NULL obj of stream/channel/camera");
    iVar5 = -1;
  }
  else {
    local_50 = param_5 << 0x20;
    uStack_48 = param_6 & 0xffffffff;
    uStack_5c = (undefined4)param_1[1];
    local_60 = param_2 & 0xff;
    local_58 = param_3;
    uStack_54 = param_4;
    local_40 = param_7;
    piVar4 = get_session(*(int *)(*param_1 + 0x300));
    iVar3 = map_buffer(piVar4,&local_60,(uint *)0x0,1,param_5,param_6,param_7,param_8);
    iVar5 = iVar3 >> 0x1f;
    if ((param_2 & 0xff) == 4) {
      puVar1 = (undefined1 *)((long)param_1 + (ulong)param_3 * 2 + 0x1b9);
      if (iVar3 < 0) {
        *puVar1 = 0xff;
        __android_log_print(6,"QCameraDriver","fail status =%d",0xffffffff);
      }
      else {
        *puVar1 = 1;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cb9c  mm_stream_unmap_buf  size=188

void mm_stream_unmap_buf(long *param_1,uint param_2,uint param_3,undefined4 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  uint local_60;
  undefined4 local_5c;
  uint uStack_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    __android_log_print(6,"QCameraDriver","NULL obj of stream/channel/camera");
    iVar2 = -1;
  }
  else {
    local_60 = param_2 & 0xff;
    local_48 = 0;
    uStack_40 = 0;
    local_50 = 0;
    local_5c = (undefined4)param_1[1];
    uStack_58 = param_3;
    local_54 = param_4;
    piVar3 = get_session(*(int *)(*param_1 + 0x300));
    iVar2 = map_buffer(piVar3,&local_60,(uint *)0x0,1,param_5,param_6,param_7,param_8);
    iVar2 = iVar2 >> 0x1f;
    *(undefined1 *)((long)param_1 + (ulong)param_3 * 2 + 0x1b9) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010cc58  mm_stream_init_bufs  size=244

int mm_stream_init_bufs(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[0x36] != 0) {
    mm_stream_deinit_bufs(param_1);
  }
  iVar1 = (*(code *)param_1[0x49])
                    ((long)param_1 + 0x24,(long)param_1 + 0x1ac,param_1 + 0x36,param_1 + 0x4e,
                     param_1[0x47]);
  if (iVar1 == 0) {
    __android_log_print(4,"QCameraDriver","Camera %d: Buffer init done. buf_num = %d, buf_idx = %d",
                        *(undefined1 *)*param_1,*(undefined1 *)((long)param_1 + 0x1ad),
                        *(undefined1 *)((long)param_1 + 0x1ae));
    if (*(char *)((long)param_1 + 0x1ad) != '\0') {
      uVar2 = (ulong)*(byte *)((long)param_1 + 0x1ae);
      lVar3 = uVar2 * 0x250;
      do {
        uVar2 = uVar2 + 1;
        *(uint *)(param_1[0x36] + lVar3) = (uint)*(byte *)*param_1;
        lVar3 = lVar3 + 0x250;
      } while (uVar2 < (ulong)*(byte *)((long)param_1 + 0x1ad) +
                       (ulong)*(byte *)((long)param_1 + 0x1ae));
    }
    *(uint *)(param_1[2] + 0x19c) = (uint)*(byte *)((long)param_1 + 0x1ac);
  }
  else {
    __android_log_print(6,"QCameraDriver","%s Error get buf, rc = %d\n","mm_stream_init_bufs",iVar1)
    ;
  }
  return iVar1;
}


// ==== 0010cd4c  mm_stream_deinit_bufs  size=168

undefined4 mm_stream_deinit_bufs(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*(char *)(param_1 + 0x5d) - (uint)*(byte *)((long)param_1 + 0x1ac);
  if (iVar1 != 0) {
    __android_log_assert
              ("my_obj->total_buf_cnt != my_obj->queued_buffer_count","QCameraDriver",
               "Camera %d: Trying to free %d buffers which not enqueued back to the kernel",
               *(undefined1 *)*param_1,iVar1);
  }
  if (param_1[0x36] == 0) {
    __android_log_print(6,"QCameraDriver","Buf is NULL, no need to deinit");
  }
  else if ((code *)param_1[0x4a] != (code *)0x0) {
    uVar2 = (*(code *)param_1[0x4a])(param_1 + 0x4e,param_1[0x47]);
    free((void *)param_1[0x36]);
    param_1[0x36] = 0;
    return uVar2;
  }
  return 0;
}


// ==== 0010cdf4  mm_stream_reg_buf  size=168

int mm_stream_reg_buf(long *param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = mm_stream_request_buf((long)param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x5d) = 0;
    if (*(char *)((long)param_1 + 0x1ad) != '\0') {
      bVar2 = *(byte *)((long)param_1 + 0x1ae);
      do {
        iVar1 = mm_stream_qbuf(param_1,param_1[0x36] + (ulong)bVar2 * 0x250);
        if (iVar1 != 0) {
          __android_log_print(6,"QCameraDriver","%s VIDIOC_QBUF rc = %d\n","mm_stream_reg_buf",iVar1
                             );
          return iVar1;
        }
        bVar2 = bVar2 + 1;
      } while ((uint)bVar2 <
               (uint)*(byte *)((long)param_1 + 0x1ad) + (uint)*(byte *)((long)param_1 + 0x1ae));
    }
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 0010ce9c  mm_stream_unreg_buf  size=212

int mm_stream_unreg_buf(long param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 local_50;
  undefined4 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50 = DAT_001023d8;
  local_48 = 2;
  iVar4 = ioctl(*(int *)(param_1 + 0xc),0xc0145608,&local_50);
  if (iVar4 < 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    puVar5 = (undefined4 *)__errno();
    __android_log_print(6,"QCameraDriver","fd=%d, VIDIOC_REQBUFS failed, rc=%d, errno %d",uVar2,
                        iVar4,*puVar5);
  }
  if ((ulong)*(byte *)(param_1 + 0x1ad) != 0) {
    uVar6 = (ulong)*(byte *)(param_1 + 0x1ae);
    uVar1 = *(byte *)(param_1 + 0x1ad) + uVar6;
    puVar7 = (undefined1 *)(param_1 + uVar6 * 2 + 0x1b8);
    do {
      uVar6 = uVar6 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 2;
    } while (uVar6 < uVar1);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cf70  mm_stream_get_v4l2_fmt  size=504

uint mm_stream_get_v4l2_fmt(undefined4 param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = 0x3231564e;
  switch(param_1) {
  case 1:
  case 4:
  case 7:
  case 0x66:
    break;
  case 2:
  case 0x67:
    uVar1 = 0x3132564e;
    break;
  default:
    pcVar2 = "%s: Unknown fmt=%d";
    goto LAB_0010d158;
  case 5:
    uVar1 = 0x3631564e;
    break;
  case 6:
    uVar1 = 0x3136564e;
    break;
  case 8:
    uVar1 = 0x56595559;
    break;
  case 9:
    uVar1 = 0x55595659;
    break;
  case 10:
    uVar1 = 0x59565955;
    break;
  case 0xb:
    uVar1 = 0x59555956;
    break;
  case 0x10:
  case 0x1c:
    iVar3 = 0x30314142;
    goto LAB_0010cff0;
  case 0x11:
  case 0x1d:
    uVar1 = 0x30314142;
    break;
  case 0x12:
  case 0x1e:
    uVar1 = 0x30314142;
    goto LAB_0010d010;
  case 0x13:
  case 0x1f:
    uVar1 = 0x30314142;
    goto LAB_0010d020;
  case 0x14:
  case 0x20:
    uVar1 = 0x32314247;
    break;
  case 0x15:
  case 0x21:
    uVar1 = 0x32314142;
    break;
  case 0x16:
  case 0x22:
    uVar1 = 0x32314752;
    break;
  case 0x17:
  case 0x23:
    uVar1 = 0x32314742;
    break;
  case 0x18:
    uVar1 = 0x47524247;
    break;
  case 0x19:
    uVar1 = 0x47425247;
    break;
  case 0x1a:
    uVar1 = 0x42474752;
    break;
  case 0x1b:
    uVar1 = 0x31384142;
    break;
  case 0x4d:
    uVar1 = 0x4154454d;
    break;
  case 0x4f:
  case 0x53:
  case 0x5b:
    iVar3 = 0x34314142;
LAB_0010cff0:
    uVar1 = iVar3 + 0x105;
    break;
  case 0x50:
  case 0x54:
  case 0x5c:
    uVar1 = 0x34314142;
    break;
  case 0x51:
  case 0x55:
  case 0x5d:
    uVar1 = 0x34314142;
LAB_0010d010:
    uVar1 = uVar1 | 0x610;
    break;
  case 0x52:
  case 0x56:
  case 0x5e:
    uVar1 = 0x34314142;
LAB_0010d020:
    uVar1 = uVar1 | 0x600;
    break;
  case 0x65:
  case 0x70:
    uVar1 = 0x59455247;
    break;
  case 0x69:
  case 0x71:
    uVar1 = 0x20303159;
    break;
  case 0x6a:
  case 0x72:
    uVar1 = 0x20323159;
    break;
  case 0x6b:
    pcVar2 = "%s: Unknown (unsupported) fmt=%d";
    param_1 = 0x6b;
LAB_0010d158:
    __android_log_print(6,"QCameraDriver",pcVar2,"mm_stream_get_v4l2_fmt",param_1);
switchD_0010cfa4_caseD_7c:
    uVar1 = 0;
    break;
  case 0x7c:
    goto switchD_0010cfa4_caseD_7c;
  }
  return uVar1;
}


// ==== 0010d168  mm_stream_calc_offset_raw  size=1120

undefined8
mm_stream_calc_offset_raw(int param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  if (param_3 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (0x79 < param_1 - 2U) {
switchD_0010d1c0_caseD_3:
    __android_log_print(6,"QCameraDriver","Invalid cam_format %d for raw stream",param_1);
    return 0xffffffff;
  }
  iVar5 = (int)*param_3;
  iVar8 = (int)*param_2;
  iVar6 = (int)((ulong)*param_3 >> 0x20);
  uVar7 = CONCAT44((int)((ulong)*param_2 >> 0x20) + iVar6 + -1,iVar8 + iVar5 + -1) &
          CONCAT44(-iVar6,-iVar5);
  iVar5 = (int)(uVar7 >> 0x20);
  switch(param_1) {
  case 2:
    *param_4 = 2;
    iVar6 = (int)uVar7;
    uVar3 = (*(int *)(param_3 + 1) + iVar5 * iVar6) - 1U & -*(int *)(param_3 + 1);
    *(undefined8 *)(param_4 + 2) = 0;
    param_4[4] = 0;
    param_4[5] = iVar6;
    *(ulong *)(param_4 + 6) = uVar7;
    param_4[1] = uVar3;
    if ((long)uVar7 < 0) {
      iVar5 = iVar5 + 1;
    }
    param_4[8] = *(undefined4 *)param_2;
    param_4[9] = *(undefined4 *)((long)param_2 + 4);
    iVar8 = *(int *)(param_3 + 1);
    param_4[0x13] = iVar5 >> 1;
    *(undefined8 *)(param_4 + 0xe) = 0;
    param_4[0x10] = 0;
    uVar1 = (iVar8 + (iVar5 >> 1) * iVar6) - 1U & -iVar8;
    *(ulong *)(param_4 + 0x11) = CONCAT44(iVar6,iVar6);
    param_4[0xd] = uVar1;
    param_4[0x14] = *(undefined4 *)param_2;
    iVar5 = *(int *)((long)param_2 + 4);
    param_4[0x61] = uVar3 + uVar1 + 0xfff & 0xfffff000;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    param_4[0x15] = iVar5 >> 1;
    return 0;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    goto switchD_0010d1c0_caseD_3;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x4c:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x6f:
  case 0x77:
    uVar3 = iVar8 + 0xfU & 0xfffffff0;
    param_4[2] = 0;
    break;
  default:
    param_4[2] = 0;
    *param_4 = 1;
    iVar6 = *(int *)(param_3 + 1);
    uVar3 = iVar8 + 0xfU & 0xfffffff0;
    param_4[5] = uVar3;
    param_4[6] = uVar3;
    uVar3 = (iVar6 + iVar5 * uVar3) - 1 & -iVar6;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[1] = uVar3;
    param_4[0x61] = uVar3;
    goto LAB_0010d284;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x6d:
  case 0x75:
    iVar8 = (iVar8 + 0xb) / 0xc;
    param_4[2] = 0;
    *param_4 = 1;
    iVar6 = *(int *)(param_3 + 1);
    iVar4 = (iVar8 * 0x60) / 6;
    iVar8 = iVar8 * 0xc;
    goto LAB_0010d3a4;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x6e:
  case 0x76:
    iVar8 = (iVar8 + 9) / 10;
    param_4[2] = 0;
    *param_4 = 1;
    iVar6 = *(int *)(param_3 + 1);
    iVar4 = (iVar8 * 0x50) / 5;
    iVar8 = iVar8 * 10;
LAB_0010d3a4:
    param_4[5] = iVar8;
    param_4[6] = iVar4;
    uVar3 = (iVar6 + iVar5 * iVar4) - 1U & -iVar6;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[1] = uVar3;
    param_4[0x61] = uVar3 + 0xfff & 0xfffff000;
    param_4[7] = iVar5;
    param_4[8] = uVar3;
    param_4[9] = 1;
    return 0;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x4e:
  case 0x71:
  case 0x79:
    uVar3 = iVar8 + 3U & 0xfffffffc;
    uVar2 = uVar3 * 5;
    param_4[2] = 0;
    *param_4 = 1;
    uVar1 = uVar2 | 3;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    iVar6 = *(int *)(param_3 + 1);
    uVar1 = ((int)uVar1 >> 2) + 7U & 0xfffffff8;
    param_4[5] = uVar3;
    param_4[6] = uVar1;
    uVar3 = (iVar6 + uVar1 * iVar5) - 1 & -iVar6;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[1] = uVar3;
    param_4[0x61] = uVar3;
    goto LAB_0010d480;
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x72:
  case 0x7a:
    param_4[2] = 0;
    uVar3 = iVar8 + 0x1fU & 0xffffffe0;
    *param_4 = 1;
    uVar2 = uVar3 * 3;
    iVar6 = *(int *)(param_3 + 1);
    uVar1 = uVar2 | 1;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    iVar8 = (int)uVar1 >> 1;
    goto LAB_0010d454;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
    param_4[2] = 0;
    uVar3 = iVar8 + 7U & 0xfffffff8;
    break;
  case 0x4d:
    param_4[2] = 0;
    *param_4 = 1;
    iVar6 = *(int *)(param_3 + 1);
    uVar3 = iVar8 + 0xfU & 0xfffffff0;
    iVar8 = uVar3 * 2;
    param_4[5] = uVar3;
    param_4[6] = iVar8;
    uVar3 = (iVar6 + iVar5 * iVar8) - 1U & -iVar6;
    param_4[1] = uVar3;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[0x61] = uVar3 + 0xfff & 0xfffff000;
    param_4[7] = iVar5;
    return 0;
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x73:
  case 0x7b:
    uVar3 = iVar8 + 0x3fU & 0xffffffc0;
    param_4[2] = 0;
    *param_4 = 1;
    iVar6 = *(int *)(param_3 + 1);
    uVar2 = uVar3 * 7;
    uVar1 = uVar2 | 3;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    iVar8 = (int)uVar1 >> 2;
LAB_0010d454:
    param_4[5] = uVar3;
    param_4[6] = iVar8;
    uVar3 = (iVar6 + iVar5 * iVar8) - 1U & -iVar6;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[1] = uVar3;
    param_4[0x61] = uVar3 + 0xfff & 0xfffff000;
LAB_0010d480:
    param_4[7] = iVar5;
    param_4[8] = uVar3;
    param_4[9] = 1;
    return 0;
  }
  *param_4 = 1;
  iVar6 = *(int *)(param_3 + 1);
  param_4[5] = uVar3;
  param_4[6] = uVar3 * 2;
  param_4[3] = 0;
  param_4[4] = 0;
  uVar3 = (iVar6 + iVar5 * uVar3 * 2) - 1 & -iVar6;
  param_4[1] = uVar3;
  param_4[0x61] = uVar3 + 0xfff & 0xfffff000;
LAB_0010d284:
  param_4[7] = iVar5;
  param_4[8] = uVar3;
  param_4[9] = 1;
  return 0;
}


// ==== 0010d5c8  mm_stream_calc_offset  size=172

ulong mm_stream_calc_offset(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x10);
  local_40 = *(undefined8 *)(lVar3 + 8);
  if (((*(byte *)(lVar3 + 0x2a8) >> 3 & 1) != 0) &&
     ((*(int *)(lVar3 + 0x2b0) == 8 || (*(int *)(lVar3 + 0x2b0) == 2)))) {
    local_40 = CONCAT44((int)local_40,*(undefined4 *)(lVar3 + 0xc));
  }
  uVar2 = mm_stream_calc_offset_raw
                    (*(int *)(lVar3 + 4),&local_40,(undefined8 *)(param_1 + 0x18),
                     (undefined4 *)(lVar3 + 0x10));
  memcpy((void *)(param_1 + 0x24),(void *)(*(long *)(param_1 + 0x10) + 0x10),0x188);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d674  mm_camera_get_telemetry_stats  size=84

undefined1  [16] mm_camera_get_telemetry_stats(long param_1)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x304));
  auVar1 = *(undefined1 (*) [12])(param_1 + 0x32c);
  *(undefined8 *)*(undefined1 (*) [12])(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x304));
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar1;
  return auVar2;
}


// ==== 0010d6d0  FUN_0010d6d0  size=20

void FUN_0010d6d0(void)

{
  (*(code *)PTR_0010eef8)();
  return;
}


