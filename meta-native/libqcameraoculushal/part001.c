// vendor__lib64__libqcameraoculushal.so decompiled by Ghidra; functions in address order

// ==== 0010354c  __on_dlclose  size=12


void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001067c0);
  return;
}


// ==== 00103558  __emutls_unregister_key  size=4


void __emutls_unregister_key(void)

{
  return;
}


// ==== 00103560  mmgr_open  size=128


void mmgr_open(void)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  uint uStack_34;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = __open_2("/dev/ion",0);
  if (iVar2 < 0) {
    plVar3 = (long *)0x0;
  }
  else {
    plVar3 = (long *)calloc(1,0xc);
    *plVar3 = (ulong)uStack_34 << 0x20;
    *(int *)(plVar3 + 1) = iVar2;
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3);
}


// ==== 001035e0  mmgr_close  size=88


void mmgr_close(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  if (param_1 != (int *)0x0) {
    while (*param_1 == 0) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = -0x5a5a5a5b;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 == '\0') {
        if (-1 < param_1[2]) {
          close(param_1[2]);
        }
        free(param_1);
        return;
      }
    }
    ClearExclusiveLocal();
  }
  return;
}


// ==== 00103638  mmgr_alloc  size=324


void mmgr_alloc(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined4 local_68 [2];
  undefined4 local_60;
  int local_5c;
  ulong local_58 [3];
  undefined4 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  piVar1 = (int *)(param_1 + 4);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  local_58[0] = param_2 + 0xfffU & 0xfffffffffffff000;
  local_58[1] = 0x1000;
  local_58[2] = DAT_00101408;
  local_40 = 0;
  iVar5 = ioctl(*(int *)(param_1 + 8),0xc0204900,local_58);
  if (-1 < iVar5) {
    local_60 = local_40;
    local_5c = 0;
    iVar5 = ioctl(*(int *)(param_1 + 8),0xc0084904,&local_60);
    if (-1 < iVar5) {
      pvVar6 = mmap((void *)0x0,local_58[0],3,1,local_5c,0);
      if (pvVar6 != (void *)0xffffffffffffffff) {
        puVar7 = (undefined8 *)calloc(1,0x28);
        puVar7[3] = param_1;
        *(int *)(puVar7 + 2) = local_5c;
        *puVar7 = pvVar6;
        puVar7[1] = local_58[0];
        *(undefined4 *)(puVar7 + 4) = local_40;
        goto LAB_00103754;
      }
      close(local_5c);
    }
    local_68[0] = local_40;
    ioctl(*(int *)(param_1 + 8),0xc0044901,local_68);
  }
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  puVar7 = (undefined8 *)0x0;
LAB_00103754:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar7);
}


// ==== 0010377c  mmgr_map_fd  size=220


void mmgr_map_fd(long param_1,size_t param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined4 local_50;
  int iStack_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  piVar1 = (int *)(param_1 + 4);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  local_50 = 0;
  iStack_4c = param_3;
  iVar5 = ioctl(*(int *)(param_1 + 8),0xc0084905,&local_50);
  if ((iVar5 < 0) ||
     (pvVar6 = mmap((void *)0x0,param_2,3,1,param_3,0), pvVar6 == (void *)0xffffffffffffffff)) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = (undefined8 *)calloc(1,0x28);
    *(int *)(puVar7 + 2) = param_3;
    *puVar7 = pvVar6;
    puVar7[1] = param_2;
    puVar7[3] = param_1;
    *(undefined4 *)(puVar7 + 4) = local_50;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar7);
}


// ==== 00103858  mmgr_free  size=248


int mmgr_free(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined4 local_40 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 != (undefined8 *)0x0) {
    piVar1 = (int *)((long)param_1 + 0x24);
    do {
      if (*piVar1 != 0) {
        ClearExclusiveLocal();
        goto LAB_00103920;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = -0x5a5a5a5b;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (((void *)*param_1 == (void *)0xffffffffffffffff) ||
       (iVar5 = munmap((void *)*param_1,param_1[1]), -1 < iVar5)) {
      *param_1 = 0xffffffffffffffff;
      if ((*(int *)(param_1 + 2) < 0) || (iVar5 = close(*(int *)(param_1 + 2)), -1 < iVar5)) {
        local_40[0] = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        iVar5 = ioctl(*(int *)(param_1[3] + 8),0xc0044901,local_40);
        piVar1 = (int *)(param_1[3] + 4);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        free(param_1);
        goto LAB_00103924;
      }
    }
  }
LAB_00103920:
  iVar5 = -1;
LAB_00103924:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103950  mmgr_unmap  size=140


undefined8 mmgr_unmap(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  if (param_1 != (undefined8 *)0x0) {
    piVar1 = (int *)((long)param_1 + 0x24);
    do {
      if (*piVar1 != 0) {
        ClearExclusiveLocal();
        return 0xffffffff;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = -0x5a5a5a5b;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (((void *)*param_1 == (void *)0xffffffffffffffff) ||
       (iVar4 = munmap((void *)*param_1,param_1[1]), -1 < iVar4)) {
      *param_1 = 0xffffffffffffffff;
      piVar1 = (int *)(param_1[3] + 4);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      free(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 001039dc  mmgr_invalidate  size=12


void mmgr_invalidate(undefined8 param_1)

{
  do_cache_op(param_1,0xc0184d01);
  return;
}


// ==== 001039e8  do_cache_op  size=156


void do_cache_op(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_50 [2];
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == (undefined8 *)0x0) {
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 0x16;
    iVar2 = -1;
  }
  else {
    local_40 = *(undefined4 *)(param_1 + 4);
    local_48 = &local_40;
    local_3c = *(undefined4 *)(param_1 + 2);
    local_38 = *param_1;
    uStack_2c = (undefined4)param_1[1];
    local_30 = 0;
    local_50[0] = param_2;
    iVar2 = ioctl(*(int *)(param_1[3] + 8),0xc0104906,local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00103a84  mmgr_flush  size=12


void mmgr_flush(undefined8 param_1)

{
  do_cache_op(param_1,0xc0184d02);
  return;
}


// ==== 00103a90  mmgr_clean  size=12


void mmgr_clean(undefined8 param_1)

{
  do_cache_op(param_1,0xc0184d00);
  return;
}


// ==== 00103a9c  qcamera_open  size=268


void * qcamera_open(int param_1)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  undefined4 *puVar4;
  
  pvVar2 = calloc(1,0x70);
  if (pvVar2 == (void *)0x0) {
    __android_log_assert("hal == NULL","QCameraOculusHAL","Failed to allocate memory");
  }
  pthread_mutex_init((pthread_mutex_t *)((long)pvVar2 + 4),(pthread_mutexattr_t *)0x0);
  if ((param_1 != 1) && (param_1 != 0)) {
    __android_log_assert(0,"QCameraOculusHAL","%s: Invalid BPP configuration","qcamera_open");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  control_init(param_1);
  cVar1 = control_get_num_of_cameras();
  *(char *)((long)pvVar2 + 0x48) = cVar1;
  if (3 < (byte)(cVar1 - 1U)) {
    __android_log_assert
              ("hal->num_sensors == 0 || hal->num_sensors > MAX_NUM_SENSORS","QCameraOculusHAL",
               "Expected 0 < num_sensors <= %d, found %d",4,cVar1);
  }
  lVar3 = mmgr_open();
  *(long *)((long)pvVar2 + 0x30) = lVar3;
  if (lVar3 == 0) {
    puVar4 = (undefined4 *)__errno();
    __android_log_assert
              ("hal->mmgr == NULL","QCameraOculusHAL","Failed to open memory manager: %d",*puVar4);
  }
  return pvVar2;
}


// ==== 00103ba8  qcamera_close  size=112


void qcamera_close(int *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = (pthread_mutex_t *)(param_1 + 1);
  pthread_mutex_lock(__mutex);
  if (*param_1 != 0) {
    __android_log_assert("hal->sensor_alloc_mask != 0","QCameraOculusHAL","Cameras still in use!");
  }
  pthread_mutex_unlock(__mutex);
  iVar1 = pthread_mutex_destroy(__mutex);
  control_deinit(iVar1);
  mmgr_close(*(undefined8 *)(param_1 + 0xc));
  free(param_1);
  return;
}


// ==== 00103c18  qcamera_num_sensors  size=24


undefined1 qcamera_num_sensors(void)

{
  undefined1 uVar1;
  
  uVar1 = control_get_num_of_cameras();
  return uVar1;
}


// ==== 00103c30  qcamera_read_temperature  size=136


undefined8 qcamera_read_temperature(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (DAT_00107b20 == 0) {
      DAT_00107b20 = parse_thermal_sysfs(&DAT_00107b24,&DAT_00107c24);
    }
    if (DAT_00107b20 == 2) {
      uVar1 = 0xfffffffa;
    }
    else {
      if (DAT_00107b20 == 1) {
        uVar1 = get_camera_temperature(param_1,&DAT_00107b24,&DAT_00107c24);
        return uVar1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ==== 00103cb8  qcamera_get_sensor  size=636


long * qcamera_get_sensor(uint *param_1,ulong param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  long *__ptr;
  undefined8 uVar10;
  ulong uVar11;
  pthread_condattr_t apStack_60 [2];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar8 = (int)param_2;
  if (-1 < iVar8) {
    bVar2 = control_get_num_of_cameras();
    if (iVar8 < (int)(uint)bVar2) {
      __mutex = (pthread_mutex_t *)(param_1 + 1);
      iVar3 = pthread_mutex_lock(__mutex);
      uVar11 = 1L << (param_2 & 0x3f);
      if ((uVar11 & *param_1) == 0) {
        uVar5 = (uint)uVar11;
        *param_1 = *param_1 | uVar5;
        pthread_mutex_unlock(__mutex);
        __ptr = (long *)calloc(1,0x10c8);
        if (__ptr == (long *)0x0) {
          puVar6 = (undefined4 *)__errno();
          *puVar6 = 0xc;
        }
        else {
          *__ptr = (long)param_1;
          *(int *)(__ptr + 1) = iVar8;
          pthread_mutex_lock(__mutex);
          iVar3 = control_camera_open(param_2 & 0xffffffff);
          iVar4 = pthread_mutex_unlock(__mutex);
          if (iVar3 == 0) {
            uVar10 = *(undefined8 *)(*__ptr + 0x30);
            lVar7 = mmgr_alloc(uVar10,0x4b8);
            __ptr[3] = lVar7;
            if (lVar7 != 0) {
              lVar7 = mmgr_alloc(uVar10,1);
              __ptr[4] = lVar7;
              if (lVar7 != 0) {
                puVar9 = (undefined8 *)__ptr[3];
                iVar3 = control_map_buf((int)__ptr[1],0,*(undefined4 *)(puVar9 + 2),puVar9[1],
                                        *puVar9);
                if (iVar3 == 0) {
                  puVar9 = (undefined8 *)__ptr[4];
                  iVar3 = control_map_buf((int)__ptr[1],1,*(undefined4 *)(puVar9 + 2),puVar9[1],
                                          *puVar9);
                  if (iVar3 == 0) {
                    pthread_condattr_init(apStack_60);
                    pthread_condattr_setclock(apStack_60,0);
                    __ptr[0xe] = (long)__ptr;
                    iVar3 = control_query_capability((int)__ptr[1]);
                    if (iVar3 == 0) {
                      uVar5 = pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xf),
                                                 (pthread_mutexattr_t *)0x0);
                      puVar6 = (undefined4 *)(ulong)uVar5;
                      *(undefined4 *)(__ptr + 0x14) = 0;
                      *(long **)(param_1 + (long)iVar8 * 2 + 0x14) = __ptr;
                      goto LAB_00103eb0;
                    }
                    puVar6 = (undefined4 *)__errno();
                    *puVar6 = 5;
                    goto LAB_00103e80;
                  }
                  puVar6 = (undefined4 *)__errno();
                  *puVar6 = 5;
                  __android_log_print(6,"QCameraOculusHAL",
                                      "Camera %d: Unable to map parameter buffer",(int)__ptr[1]);
                  control_unmap_buf((int)__ptr[1],0);
                }
                else {
                  puVar6 = (undefined4 *)__errno();
                  *puVar6 = 5;
                  __android_log_print(6,"QCameraOculusHAL",
                                      "Camera %d: Unable to map capability buffer",(int)__ptr[1]);
                }
                mmgr_free(__ptr[4]);
              }
              mmgr_free(__ptr[3]);
            }
LAB_00103e80:
            control_camera_close(param_2 & 0xffffffff);
          }
          else {
            puVar6 = (undefined4 *)__errno(iVar4);
            *puVar6 = 5;
          }
          free(__ptr);
        }
        pthread_mutex_lock(__mutex);
        *param_1 = *param_1 & (uVar5 ^ 0xffffffff);
      }
      else {
        puVar6 = (undefined4 *)__errno(iVar3);
        *puVar6 = 0x10;
      }
      uVar5 = pthread_mutex_unlock(__mutex);
      puVar6 = (undefined4 *)(ulong)uVar5;
      __ptr = (long *)0x0;
      goto LAB_00103eb0;
    }
  }
  puVar6 = (undefined4 *)__errno();
  __ptr = (long *)0x0;
  *puVar6 = 0x16;
LAB_00103eb0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar6);
}


// ==== 00103f34  qcamera_get_sensor_dim  size=8


long qcamera_get_sensor_dim(long param_1)

{
  return param_1 + 0x10;
}


// ==== 00103f3c  qcamera_release_sensor  size=240


void qcamera_release_sensor(undefined8 *param_1)

{
  ulong uVar1;
  uint *puVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    if (*(int *)((long)param_1 + 0xc) != 0) {
      __android_log_assert("sensor->sensor_started","QCameraOculusHAL","Sensor not stopped");
    }
    puVar2 = (uint *)*param_1;
    uVar1 = (ulong)*(uint *)(param_1 + 1);
    if ((*puVar2 >> (uVar1 & 0x3f) & 1) == 0) {
      __android_log_assert
                ("!(hal->sensor_alloc_mask & sensor_bit(sensor->id))","QCameraOculusHAL",
                 "Sensor free");
      uVar1 = (ulong)*(uint *)(param_1 + 1);
    }
    control_unmap_buf(uVar1,1);
    control_unmap_buf(*(undefined4 *)(param_1 + 1),0);
    mmgr_free(param_1[4]);
    mmgr_free(param_1[3]);
    control_camera_close(*(undefined4 *)(param_1 + 1));
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf));
    pthread_mutex_lock((pthread_mutex_t *)(puVar2 + 1));
    *puVar2 = *puVar2 & ((uint)(1L << ((ulong)*(uint *)(param_1 + 1) & 0x3f)) ^ 0xffffffff);
    pthread_mutex_unlock((pthread_mutex_t *)(puVar2 + 1));
    free(param_1);
    return;
  }
  return;
}


// ==== 0010402c  qcamera_query_sensor_info  size=56


undefined8 qcamera_query_sensor_info(long param_1,long param_2)

{
  extract_sensor_info(**(undefined8 **)(param_1 + 0x18));
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 8);
  return 0;
}


// ==== 00104064  qcamera_query_buffer_dimensions  size=140


void qcamera_query_buffer_dimensions
               (undefined4 param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  long lVar1;
  undefined4 local_590;
  int local_58c;
  undefined1 auStack_500 [1208];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  control_get_capability(auStack_500,param_1);
  extract_sensor_info(auStack_500,&local_590);
  *param_3 = local_590;
  *param_4 = local_58c + (param_2 & 1);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001040f0  qcamera_start_sensor  size=284


undefined8
qcamera_start_sensor
          (long *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
          undefined8 param_5,uint param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_38;
  
  local_38 = *param_2;
  if ((param_6 & 1) != 0) {
    local_38 = CONCAT44((int)((ulong)local_38 >> 0x20) + 1,(undefined4)local_38);
  }
  if (*(int *)((long)param_1 + 0xc) != 0) {
    __android_log_assert("sensor->sensor_started","QCameraOculusHAL","Sensor already started!");
  }
  pthread_mutex_lock((pthread_mutex_t *)(*param_1 + 4));
  iVar1 = qcamera_prepare_start_sensor_serial(param_1,&local_38,param_3,param_4,param_5);
  if (iVar1 == 0) {
    __android_log_print(4,"QCameraOculusHAL","Camera %d: Starting camera",(int)param_1[1]);
    iVar1 = control_start_streaming((int)param_1[1]);
    if (iVar1 == 0) {
      __android_log_print(4,"QCameraOculusHAL","Camera %d: Started camera",(int)param_1[1]);
      uVar2 = 0;
      goto LAB_001041b0;
    }
    __android_log_print(6,"QCameraOculusHAL","Camera %d: Unable to start camera",(int)param_1[1]);
    del_stream(param_1 + 10);
  }
  uVar2 = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
LAB_001041b0:
  pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 4));
  return uVar2;
}


// ==== 0010420c  qcamera_start_all_sensors  size=376


undefined8
qcamera_start_all_sensors
          (long param_1,long param_2,long param_3,undefined4 param_4,long param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_68;
  
  __android_log_print(4,"QCameraOculusHAL","Qcamera starting all sensors with I2C broadcast...");
  uVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  uVar3 = (ulong)uVar2;
  if (*(char *)(param_1 + 0x48) != '\0') {
    uVar6 = 0;
    lVar1 = param_1 + 0x50;
    do {
      lVar5 = *(long *)(lVar1 + uVar6 * 8);
      if (lVar5 == 0) {
        __android_log_assert
                  ("!hal->sensors[i]","QCameraOculusHAL","Sensor %d not initialized.",
                   uVar6 & 0xffffffff);
        lVar5 = *(long *)(lVar1 + uVar6 * 8);
      }
      if (*(int *)(lVar5 + 0xc) != 0) {
        __android_log_assert
                  ("hal->sensors[i]->sensor_started","QCameraOculusHAL","Sensor %d already started!"
                   ,uVar6 & 0xffffffff);
      }
      local_68 = *(undefined8 *)(param_2 + uVar6 * 8);
      if ((param_6 & 1) != 0) {
        local_68 = CONCAT44((int)((ulong)local_68 >> 0x20) + 1,(undefined4)local_68);
      }
      if (param_5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(param_5 + uVar6 * 8);
      }
      uVar3 = qcamera_prepare_start_sensor_serial
                        (*(undefined8 *)(lVar1 + uVar6 * 8),&local_68,param_3,param_4,uVar4);
      if ((int)uVar3 != 0) {
        uVar3 = __android_log_assert
                          ("rc != 0","QCameraOculusHAL","Preparation of starting sensor %d failed.",
                           uVar6 & 0xffffffff);
      }
      uVar6 = uVar6 + 1;
      param_3 = param_3 + 0x1c;
    } while (uVar6 < *(byte *)(param_1 + 0x48));
  }
  control_start_streaming_all_sensors(uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return 0;
}


// ==== 00104384  qcamera_prepare_start_sensor_serial  size=720


void qcamera_prepare_start_sensor_serial
               (long param_1,undefined8 *param_2,undefined8 *param_3,int param_4,void *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  void *__s;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  code *local_90;
  code *pcStack_88;
  code *local_80;
  code *pcStack_78;
  code *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(long *)(param_1 + 0x70) = param_1;
  uVar2 = *(undefined4 *)(**(long **)(param_1 + 0x18) + 0x4a8);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(**(long **)(param_1 + 0x18) + 0x4a0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar9 = param_3[1];
  uVar8 = *param_3;
  uVar12 = *(undefined8 *)((long)param_3 + 0x14);
  uVar11 = *(undefined8 *)((long)param_3 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar8;
  *(undefined8 *)(param_1 + 0x3c) = uVar12;
  *(undefined8 *)(param_1 + 0x34) = uVar11;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x78),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  plVar10 = *(long **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  uVar2 = *(undefined4 *)param_3;
  uVar9 = *param_2;
  uVar8 = *(undefined8 *)(*plVar10 + 0x30);
  uVar4 = control_add_stream((int)plVar10[1]);
  *(undefined4 *)(param_1 + 0x68) = uVar4;
  puVar6 = (undefined8 *)mmgr_alloc(uVar8,0x2c8);
  *(undefined8 **)(param_1 + 0x58) = puVar6;
  if (puVar6 == (undefined8 *)0x0) {
    puVar7 = (undefined4 *)__errno();
    *puVar7 = 0xc;
  }
  else {
    iVar5 = control_map_stream_buf
                      ((int)plVar10[1],5,0,0xffffffff,*(undefined4 *)(puVar6 + 2),
                       *(undefined4 *)(puVar6 + 1),*puVar6);
    if (iVar5 == 0) {
      __s = (void *)**(undefined8 **)(param_1 + 0x58);
      uStack_b0 = *(undefined8 *)(*(long *)plVar10[3] + 0x4a0);
      local_a8 = *(undefined4 *)(*(long *)plVar10[3] + 0x4a8);
      uStack_98 = 0;
      local_90 = get_bufs;
      pcStack_88 = put_bufs;
      pcStack_78 = clean_invalidate_buf;
      local_80 = invalidate_buf;
      *(long *)(param_1 + 0x60) = (long)param_4;
      local_b8 = __s;
      local_a0 = (undefined8 *)(param_1 + 0x50);
      memset(__s,0,0x2c8);
      *(undefined4 *)((long)__s + 4) = uVar2;
      *(undefined8 *)((long)__s + 8) = uVar9;
      local_70 = clean_buf;
      *(int *)((long)__s + 0x19c) = param_4;
      __android_log_print(4,"QCameraOculusHAL","Camera %d: Setting num_bufs as %d",(int)plVar10[1],
                          param_4);
      if (param_5 != (void *)0x0) {
        memcpy((void *)((long)__s + 0x1a0),param_5,(long)param_4 << 2);
      }
      *(uint *)((long)__s + 0x198) = (uint)(param_5 != (void *)0x0);
      uVar8 = control_config_stream((int)plVar10[1],&local_b8);
      if ((int)uVar8 == 0) goto LAB_00104620;
      puVar7 = (undefined4 *)__errno();
      *puVar7 = 5;
      pcVar1 = "rdi";
      if (*(long *)(param_1 + 0x70) != param_1) {
        pcVar1 = "unknown";
      }
      __android_log_print(6,"QCameraOculusHAL","Camera %d: Unable to configure %s stream",
                          (int)plVar10[1],pcVar1);
      control_unmap_stream_buf((int)plVar10[1],5,0,0xffffffff);
    }
    else {
      puVar7 = (undefined4 *)__errno();
      *puVar7 = 5;
      pcVar1 = "rdi";
      if (*(long *)(param_1 + 0x70) != param_1) {
        pcVar1 = "unknown";
      }
      __android_log_print(6,"QCameraOculusHAL","Camera %d: Failed to map %s stream info",
                          (int)plVar10[1],pcVar1);
    }
    mmgr_free(*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  control_del_stream((int)plVar10[1]);
  uVar8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0;
LAB_00104620:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


// ==== 00104654  qcamera_stop_sensor  size=168


undefined4 qcamera_stop_sensor(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_assert("!sensor->sensor_started","QCameraOculusHAL","Sensor already stopped");
  }
  pthread_mutex_lock((pthread_mutex_t *)(*param_1 + 4));
  iVar1 = control_stop_streaming((int)param_1[1]);
  if (iVar1 == 0) {
    uVar2 = qcamera_cleanup_sensor_serial(param_1);
  }
  else {
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 5;
    __android_log_print(6,"QCameraOculusHAL","Camera %d: Unable to stop camera",(int)param_1[1]);
    uVar2 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 4));
  return uVar2;
}


// ==== 001046fc  qcamera_stop_all_sensors  size=344


int qcamera_stop_all_sensors(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  __android_log_print(4,"QCameraOculusHAL","Qcamera stopping all sensors with I2C broadcast...");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  iVar2 = control_stop_streaming_all_sensors(iVar2);
  if (iVar2 != 0) {
    __android_log_assert
              ("rc != 0","QCameraOculusHAL","Unable to stop all sensors through I2C broadcast.");
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    uVar4 = 0;
    lVar1 = param_1 + 0x50;
    do {
      lVar3 = *(long *)(lVar1 + uVar4 * 8);
      if (lVar3 == 0) {
        __android_log_assert
                  ("!hal->sensors[i]","QCameraOculusHAL","Sensor %d not initialized.",
                   uVar4 & 0xffffffff);
        lVar3 = *(long *)(lVar1 + uVar4 * 8);
      }
      if (*(int *)(lVar3 + 0xc) == 0) {
        __android_log_assert
                  ("!hal->sensors[i]->sensor_started","QCameraOculusHAL","Sensor %d not started!",
                   uVar4 & 0xffffffff);
        lVar3 = *(long *)(lVar1 + uVar4 * 8);
      }
      iVar2 = qcamera_cleanup_sensor_serial(lVar3);
      if (iVar2 != 0) {
        __android_log_assert
                  ("rc != 0","QCameraOculusHAL","Cleanup of stopping sensor %d failed.",
                   uVar4 & 0xffffffff);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(byte *)(param_1 + 0x48));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return iVar2;
}


// ==== 00104854  qcamera_cleanup_sensor_serial  size=168


undefined8 qcamera_cleanup_sensor_serial(long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = control_free_bufs(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    __android_log_assert("rc != 0","QCameraOculusHAL","control_free_bufs failed");
  }
  iVar1 = del_stream(param_1 + 0x50);
  if (iVar1 == 0) {
    __android_log_print(4,"QCameraOculusHAL","Camera %d: qcamera sensor stopped.",
                        *(undefined4 *)(param_1 + 8));
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 5;
    __android_log_print(6,"QCameraOculusHAL","Camera %d: Unable to unconfigure streaming",
                        *(undefined4 *)(param_1 + 8));
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== 001048fc  qcamera_get_fd  size=72


void qcamera_get_fd(long param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    __android_log_assert("!sensor->sensor_started","QCameraOculusHAL","Sensor not started");
  }
  control_get_fd(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 00104944  qcamera_dequeue_nonblocking  size=100


void qcamera_dequeue_nonblocking(long param_1)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __android_log_assert("!sensor->sensor_started","QCameraOculusHAL","Sensor not started");
  }
  lVar1 = control_dqbuf_nonblocking(*(undefined4 *)(param_1 + 8));
  if (lVar1 != 0) {
    get_qframe_container(param_1,lVar1);
    return;
  }
  return;
}


// ==== 001049a8  get_qframe_container  size=208


long * get_qframe_container(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar1 = (long *)calloc(1,0x50);
  if (plVar1 == (long *)0x0) {
    __android_log_print(6,"QCameraOculusHAL","Camera %d: Out of memory in %s",
                        *(undefined4 *)(param_1 + 8),"get_qframe_container");
    control_qbuf(*(undefined4 *)(param_1 + 8),param_2);
    plVar2 = (long *)0x0;
  }
  else {
    *plVar1 = param_2;
    if (*(char *)(param_2 + 0x20) != '\x01') {
      __android_log_assert
                ("qf->mm_buffer->planes_buf.num_planes != 1","QCameraOculusHAL","Multiple planes");
    }
    lVar4 = *(long *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 8);
    plVar1[3] = param_1 + 0x28;
    plVar2 = plVar1 + 1;
    plVar1[2] = lVar4;
    plVar1[1] = lVar3;
    *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(param_2 + 0x18);
    plVar1[7] = *(long *)(param_2 + 0x230);
    *(undefined4 *)(plVar1 + 8) = *(undefined4 *)(param_2 + 0x228);
  }
  return plVar2;
}


// ==== 00104a78  qcamera_dequeue  size=108


void qcamera_dequeue(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __android_log_assert("!sensor->sensor_started","QCameraOculusHAL","Sensor not started");
  }
  lVar1 = control_dqbuf(*(undefined4 *)(param_1 + 8),param_2);
  if (lVar1 != 0) {
    get_qframe_container(param_1,lVar1);
    return;
  }
  return;
}


// ==== 00104ae4  qcamera_enqueue  size=136


undefined8 qcamera_enqueue(long param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_2 + 0x40) != 0) {
    __android_log_assert("qf->poison","QCameraOculusHAL","Frame already enqueued");
  }
  iVar1 = control_qbuf(*(undefined4 *)(param_1 + 8),*(undefined8 *)(param_2 + -8));
  *(undefined4 *)(param_2 + 0x40) = 0xa5a5a5a5;
  free((undefined8 *)(param_2 + -8));
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 5;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== 00104b6c  qcamera_get_telemetry_stats  size=136


char * qcamera_get_telemetry_stats(long param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  uint extraout_w1;
  undefined4 extraout_var;
  char *pcVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x78));
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x78));
  uVar2 = get_telemetry_stats(*(undefined4 *)(param_1 + 8));
  if ((extraout_w1 == 0 && (int)uVar2 == 0) && (int)(uVar2 >> 0x20) == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)(param_1 + 0xa4);
    snprintf(pcVar3,CONCAT44(extraout_var,extraout_w1),param_3,param_4,(ulong)*(uint *)(param_1 + 8)
             ,uVar2,uVar2 >> 0x20,(ulong)extraout_w1,uVar1);
  }
  return pcVar3;
}


// ==== 00104bf4  snprintf  size=156


/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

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
  iVar2 = vsnprintf(param_1,0x1000,
                    "Camera %d: VIDIOC_DQBUF failures: %d, VIDIOC_QBUF failures: %d, cache_ops failures: %d, dequeued null frames: %d"
                    ,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00104c90  del_stream  size=192


undefined4 del_stream(long param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x20);
  uVar4 = 0xffffffff;
  iVar2 = control_unmap_stream_buf(*(undefined4 *)(lVar6 + 8),5,0,0xffffffff);
  if (iVar2 == 0) {
    mmgr_free(*(undefined8 *)(param_1 + 8));
    iVar2 = control_del_stream(*(undefined4 *)(lVar6 + 8));
    uVar4 = 0;
    if (iVar2 == 0) {
      return 0;
    }
    pcVar5 = "Camera %d: Unable to delete %s stream";
  }
  else {
    pcVar5 = "Camera %d: Unable to unmap %s stream buffer";
  }
  puVar3 = (undefined4 *)__errno();
  *puVar3 = 5;
  pcVar1 = "rdi";
  if (*(long *)(param_1 + 0x20) + 0x50 != param_1) {
    pcVar1 = "unknown";
  }
  __android_log_print(6,"QCameraOculusHAL",pcVar5,*(undefined4 *)(lVar6 + 8),pcVar1);
  return uVar4;
}


// ==== 00104d50  get_bufs  size=820


undefined8
get_bufs(uint *param_1,undefined1 *param_2,undefined8 *param_3,undefined8 *param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__ptr;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  uint *puVar13;
  size_t __nmemb;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  size_t sVar17;
  int *piVar18;
  
  plVar14 = (long *)param_5[4];
  __nmemb = param_5[2];
  uVar16 = *(undefined8 *)(*plVar14 + 0x30);
  if (*param_5 != 0) {
    __android_log_assert("stream->buffers","QCameraOculusHAL","Buffers already allocated!");
  }
  if (__nmemb == 0) {
    puVar7 = (undefined4 *)__errno();
    uVar8 = 0x16;
  }
  else {
    __android_log_print(3,"QCameraOculusHAL","Camera %d: %s stream:%d len:%d planes:%d offset:%d",
                        (int)plVar14[1],"get_bufs",(int)param_5[3],param_1[0x61],*param_1,
                        param_1[0xe]);
    __ptr = calloc(__nmemb,0x250);
    if (__ptr != (void *)0x0) {
      pvVar5 = calloc(__nmemb,8);
      *param_5 = (long)pvVar5;
      if (pvVar5 == (void *)0x0) {
        puVar7 = (undefined4 *)__errno();
        *puVar7 = 0xc;
      }
      else {
        sVar17 = 0;
        lVar15 = *(long *)param_5[1];
        piVar18 = (int *)((long)__ptr + 0x3c);
        while( true ) {
          if (*(int *)(lVar15 + 0x198) == 1) {
            uVar6 = mmgr_map_fd(uVar16,param_1[0x61],
                                *(undefined4 *)(lVar15 + ((long)(sVar17 << 0x20) >> 0x1e) + 0x1a0));
          }
          else {
            if (*(int *)(lVar15 + 0x198) != 0) {
              __android_log_assert(0,"QCameraOculusHAL","Invalid stream buf type: %d");
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar6 = mmgr_alloc(uVar16);
          }
          *(undefined8 *)(*param_5 + sVar17 * 8) = uVar6;
          lVar11 = *param_5;
          if (*(long *)(lVar11 + sVar17 * 8) == 0) break;
          *(int *)((long)__ptr + sVar17 * 0x250 + 4) = (int)sVar17;
          uVar1 = *param_1;
          *(char *)((long)__ptr + sVar17 * 0x250 + 0x20) = (char)uVar1;
          iVar4 = *(int *)(*(long *)(lVar11 + sVar17 * 8) + 0x10);
          *(int *)((long)__ptr + sVar17 * 0x250 + 0x228) = iVar4;
          uVar8 = *(undefined4 *)(*(long *)(lVar11 + sVar17 * 8) + 8);
          *(undefined4 *)((long)__ptr + sVar17 * 0x250 + 0x238) = uVar8;
          uVar6 = **(undefined8 **)(lVar11 + sVar17 * 8);
          *(undefined8 *)((long)__ptr + sVar17 * 0x250 + 0x230) = uVar6;
          *(undefined8 *)((long)__ptr + sVar17 * 0x250 + 0x240) =
               *(undefined8 *)(lVar11 + sVar17 * 8);
          if (0 < (int)(uVar1 * 0x1000000)) {
            uVar9 = 0;
            iVar10 = 0;
            piVar12 = piVar18;
            puVar13 = param_1 + 2;
            do {
              uVar2 = puVar13[-1];
              uVar9 = uVar9 + 1;
              piVar12[-4] = uVar2;
              uVar3 = *puVar13;
              *(long *)(piVar12 + -3) = (long)iVar4;
              piVar12[-1] = uVar3;
              *piVar12 = iVar10;
              iVar10 = iVar10 + uVar2;
              piVar12 = piVar12 + 0x10;
              puVar13 = puVar13 + 0xc;
            } while (uVar9 < ((ulong)uVar1 & 0xff));
            uVar8 = *(undefined4 *)((long)__ptr + sVar17 * 0x250 + 0x238);
            uVar6 = *(undefined8 *)((long)__ptr + sVar17 * 0x250 + 0x230);
          }
          iVar4 = (*(code *)*param_4)(sVar17 & 0xffffffff,0xffffffff,(long)iVar4,uVar8,uVar6,4,
                                      param_4[2]);
          if (iVar4 != 0) {
            puVar7 = (undefined4 *)__errno();
            *puVar7 = 5;
            delete_buffer(*(undefined8 *)(*param_5 + sVar17 * 8),*(undefined4 *)(lVar15 + 0x198));
            *(undefined8 *)(*param_5 + sVar17 * 8) = 0;
            __android_log_print(6,"QCameraOculusHAL","Camera %d: Unable to map buffer %zu",
                                (int)plVar14[1],sVar17);
            goto LAB_00104fb8;
          }
          sVar17 = sVar17 + 1;
          piVar18 = piVar18 + 0x94;
          if (sVar17 == __nmemb) {
            *param_3 = __ptr;
            *param_2 = (char)__nmemb;
            return 0;
          }
        }
        puVar7 = (undefined4 *)__errno();
        *puVar7 = 0xc;
LAB_00104fb8:
        sVar17 = 0;
        puVar7 = (undefined4 *)((long)__ptr + 4);
        do {
          if (*(long *)(*param_5 + sVar17 * 8) == 0) break;
          (*(code *)param_4[1])(*puVar7,0xffffffff,4,param_4[2]);
          delete_buffer(*(undefined8 *)(*param_5 + sVar17 * 8),*(undefined4 *)(lVar15 + 0x198));
          sVar17 = sVar17 + 1;
          puVar7 = puVar7 + 0x94;
        } while (__nmemb != sVar17);
        free((void *)*param_5);
        *param_5 = 0;
      }
      free(__ptr);
      return 0xffffffff;
    }
    puVar7 = (undefined4 *)__errno();
    uVar8 = 0xc;
  }
  *puVar7 = uVar8;
  return 0xffffffff;
}


// ==== 00105084  put_bufs  size=140


undefined8 put_bufs(long param_1,long *param_2)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  
  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    if (param_2[2] != 0) {
      uVar1 = 0;
      lVar2 = *(long *)param_2[1];
      do {
        (**(code **)(param_1 + 8))(uVar1 & 0xffffffff,0xffffffff,4,*(undefined8 *)(param_1 + 0x10));
        delete_buffer(*(undefined8 *)(*param_2 + uVar1 * 8),*(undefined4 *)(lVar2 + 0x198));
        uVar1 = uVar1 + 1;
      } while (uVar1 < (ulong)param_2[2]);
      __ptr = (void *)*param_2;
    }
    free(__ptr);
    *param_2 = 0;
  }
  return 0;
}


// ==== 00105110  invalidate_buf  size=128


void invalidate_buf(uint param_1,long *param_2)

{
  if (*param_2 == 0) {
    __android_log_assert("!stream->buffers","QCameraOculusHAL","Buffers not allocated");
  }
  if ((ulong)param_2[2] <= (ulong)param_1) {
    __android_log_assert("index >= stream->num_buffers","QCameraOculusHAL","Invalid buffer index");
  }
  mmgr_invalidate(*(undefined8 *)(*param_2 + (ulong)param_1 * 8));
  return;
}


// ==== 00105190  clean_invalidate_buf  size=128


void clean_invalidate_buf(uint param_1,long *param_2)

{
  if (*param_2 == 0) {
    __android_log_assert("!stream->buffers","QCameraOculusHAL","Buffers not allocated");
  }
  if ((ulong)param_2[2] <= (ulong)param_1) {
    __android_log_assert("index >= stream->num_buffers","QCameraOculusHAL","Invalid buffer index");
  }
  mmgr_flush(*(undefined8 *)(*param_2 + (ulong)param_1 * 8));
  return;
}


// ==== 00105210  clean_buf  size=128


void clean_buf(uint param_1,long *param_2)

{
  if (*param_2 == 0) {
    __android_log_assert("!stream->buffers","QCameraOculusHAL","Buffers not allocated");
  }
  if ((ulong)param_2[2] <= (ulong)param_1) {
    __android_log_assert("index >= stream->num_buffers","QCameraOculusHAL","Invalid buffer index");
  }
  mmgr_clean(*(undefined8 *)(*param_2 + (ulong)param_1 * 8));
  return;
}


// ==== 00105290  delete_buffer  size=60


void delete_buffer(undefined8 param_1,int param_2)

{
  if (param_2 == 1) {
    mmgr_unmap();
    return;
  }
  if (param_2 == 0) {
    mmgr_free();
    return;
  }
  __android_log_assert(0,"QCameraOculusHAL","Invalid stream buf type: %d",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001052cc  extract_sensor_info  size=460


void extract_sensor_info(long param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  memset(param_2,0,0x8c);
  *param_2 = *(undefined4 *)(param_1 + 0x20);
  param_2[1] = *(undefined4 *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x164);
  param_2[2] = iVar3;
  switch(iVar3) {
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
    param_2[4] = 0;
    break;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
    param_2[4] = 1;
    break;
  default:
    __android_log_print(5,"QCameraOculusHAL","Unknown pixel processing for format %d\n");
    iVar3 = param_2[2];
  }
  iVar3 = iVar3 + -0xc;
  uVar5 = 8;
  switch(iVar3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x60:
  case 100:
  case 0x68:
  case 0x6c:
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x61:
  case 0x65:
  case 0x69:
  case 0x6d:
    uVar5 = 10;
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x62:
  case 0x66:
  case 0x6a:
  case 0x6e:
    uVar5 = 0xc;
    break;
  default:
    pcVar2 = "Unknown bpp for format %d\n";
    goto LAB_00105488;
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 99:
  case 0x67:
  case 0x6b:
  case 0x6f:
    uVar5 = 0xe;
  }
  param_2[3] = uVar5;
  switch(iVar3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    param_2[7] = 0;
    uVar6 = 0x40;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar6 = *(uint *)(&UNK_00101de8 + (ulong)(uVar5 - 8) * 4);
    param_2[7] = 1;
    break;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
    param_2[7] = 2;
    uVar6 = uVar5;
    if (uVar5 != 8) {
      uVar6 = 0x10;
    }
    break;
  default:
    pcVar2 = "Unknown code unit for format %d\n";
    goto LAB_00105488;
  }
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = (uVar6 & 0xff) / uVar5;
  }
  param_2[5] = uVar6;
  param_2[6] = uVar1;
  switch(iVar3) {
  case 0:
  case 4:
  case 8:
  case 0xc:
  case 0x10:
  case 0x14:
  case 0x18:
  case 0x1c:
  case 0x20:
  case 0x24:
  case 0x28:
  case 0x2c:
  case 0x43:
  case 0x47:
  case 0x4b:
  case 0x4f:
    uVar4 = 2;
    break;
  case 1:
  case 5:
  case 9:
  case 0xd:
  case 0x11:
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x21:
  case 0x25:
  case 0x29:
  case 0x2d:
  case 0x44:
  case 0x48:
  case 0x4c:
  case 0x50:
    uVar4 = 3;
    break;
  case 2:
  case 6:
  case 10:
  case 0xe:
  case 0x12:
  case 0x16:
  case 0x1a:
  case 0x1e:
  case 0x22:
  case 0x26:
  case 0x2a:
  case 0x2e:
  case 0x45:
  case 0x49:
  case 0x4d:
  case 0x51:
    param_2[8] = 0;
    return;
  case 3:
  case 7:
  case 0xb:
  case 0xf:
  case 0x13:
  case 0x17:
  case 0x1b:
  case 0x1f:
  case 0x23:
  case 0x27:
  case 0x2b:
  case 0x2f:
  case 0x46:
  case 0x4a:
  case 0x4e:
  case 0x52:
    uVar4 = 1;
    break;
  default:
    pcVar2 = "Unknown bayer order for format %d\n";
LAB_00105488:
    __android_log_print(5,"QCameraOculusHAL",pcVar2);
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    goto switchD_00105400_caseD_60;
  }
  param_2[8] = uVar4;
switchD_00105400_caseD_60:
  return;
}


// ==== 001054a0  FUN_001054a0  size=20


void FUN_001054a0(void)

{
  (*(code *)PTR_00106998)();
  return;
}


