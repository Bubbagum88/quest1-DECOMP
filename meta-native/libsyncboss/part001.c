// vendor__lib64__libsyncboss.so decompiled by Ghidra; functions in address order

// ==== 001051a0  FUN_001051a0  size=20


void FUN_001051a0(void)

{
  (*(code *)PTR_00145c90)();
  return;
}


// ==== 00105840  __on_dlclose  size=12


void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00146000);
  return;
}


// ==== 00105854  __atexit_handler_wrapper  size=12


void __atexit_handler_wrapper(code *UNRECOVERED_JUMPTABLE)

{
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00105858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 00105860  atexit  size=28


int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(__atexit_handler_wrapper,__func,&PTR_LOOP_00146000);
  return iVar1;
}


// ==== 0010587c  pthread_atfork  size=12


int pthread_atfork(__prepare *__prepare,__parent *__parent,__child *__child)

{
  int iVar1;
  
  iVar1 = __register_atfork((int)__prepare,__parent,__child,&PTR_LOOP_00146000);
  return iVar1;
}


// ==== 00105888  syncboss_camera_probe  size=104


undefined4 syncboss_camera_probe(long param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14[0] = 1;
  uVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x28,0,0,0x46,local_18,local_14);
  *param_2 = local_18[0];
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 001058f0  syncboss_camera_release  size=104


int syncboss_camera_release(long param_1)

{
  int iVar1;
  undefined1 local_18 [4];
  int local_14;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14 = 0;
  local_18[0] = 4;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x29,0,0,0x7d,&local_14,local_18);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    local_14 = iVar1;
  }
  return local_14;
}


// ==== 00105958  syncboss_camera_init  size=136


int syncboss_camera_init(undefined8 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = 0x1002e;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_14 = CONCAT13(param_2,(undefined3)local_14);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x43,
               "Failed to send command camera_initto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 001059e0  syncboss_camera_deinit  size=120


int syncboss_camera_deinit(long param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_24 [4];
  undefined1 local_18 [4];
  int local_14;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14 = 0;
  local_24[0] = 4;
  local_18[0] = param_2;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x2f,local_18,1,0x7d,&local_14,local_24);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    local_14 = iVar1;
  }
  return local_14;
}


// ==== 00105a58  syncboss_camera_start_streaming  size=136


int syncboss_camera_start_streaming(undefined8 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = 0x1002c;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_14 = CONCAT13(param_2,(undefined3)local_14);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",100,
               "Failed to send command camera_start_streamingto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 00105ae0  syncboss_camera_stop_streaming  size=120


int syncboss_camera_stop_streaming(long param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_24 [4];
  undefined1 local_18 [4];
  int local_14;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14 = 0;
  local_24[0] = 4;
  local_18[0] = param_2;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x2d,local_18,1,0x7d,&local_14,local_24);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    local_14 = iVar1;
  }
  return local_14;
}


// ==== 00105b58  syncboss_camera_set_exposure_gain  size=280


int syncboss_camera_set_exposure_gain
              (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,char param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined5 uStack_3d;
  undefined3 uStack_38;
  undefined5 uStack_35;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_4 == '\x04') {
    uVar5 = *param_2;
    uVar6 = *param_3;
    uStack_3f = 0;
    uStack_3d = 0;
    uStack_38 = 0;
    uStack_35 = 0;
    uStack_2e = 0;
    uStack_30 = 0;
    local_40 = 0x2a;
    uStack_3e = 0x10;
    osal_mutex_lock((pthread_mutex_t *)param_1[1]);
    uStack_35 = (undefined5)uVar6;
    uStack_30 = (undefined2)((ulong)uVar6 >> 0x28);
    uStack_2e = (undefined1)((ulong)uVar6 >> 0x38);
    uStack_3d = (undefined5)uVar5;
    uStack_38 = (undefined3)((ulong)uVar5 >> 0x28);
    iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_40);
    uVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
    uVar4 = (ulong)uVar3;
    if (iVar2 != 0) {
      uVar4 = syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x94,
                         "Failed to send command camera_set_exposure_gainto nRF: error %i",iVar2);
    }
  }
  else {
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x8b,
                       "camera_set_exposure_gain not sent. Expect %d cameras. Got %d\n",4,param_4);
    iVar2 = -4;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00105c70  syncboss_camera_set_ctrl_exp  size=196


int syncboss_camera_set_ctrl_exp(long param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint extraout_var;
  ushort local_14 [2];
  
  local_14[0] = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0x88,local_14,2,1);
  uVar2 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  uVar3 = (ulong)uVar2;
  if (iVar1 != 0) {
    uVar3 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0xa5,
                       "syncboss_camera_set_ctrl_exp failed with error %i",iVar1);
  }
  pulsar_mgr_get_led_config(uVar3);
  if (local_14[0] <= extraout_var) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_impl_camera.c",0xad,
               "Exposure time too short for LED on-time. The camera exposure must start before the LED is on and end after the LED is off."
              );
  }
  return iVar1;
}


// ==== 00105d34  syncboss_camera_set_ctrl_exp_gain  size=136


int syncboss_camera_set_ctrl_exp_gain(long param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 local_18;
  undefined2 local_16;
  
  local_18 = param_2;
  local_16 = param_3;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0x87,&local_18,4,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0xc6,
               "syncboss_camera_set_ctrl_exp_gain failed with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00105dbc  is_shutter_sixty_hz  size=24


bool is_shutter_sixty_hz(void)

{
  return DAT_00146148 == 0x8235;
}


// ==== 00105dd4  get_shutter_period_us  size=32


undefined8 get_shutter_period_us(int *param_1)

{
  if (DAT_00146148 != 0) {
    *param_1 = DAT_00146148;
    return 1;
  }
  return 0;
}


// ==== 00105df4  syncboss_camera_set_frame_rate  size=260


int syncboss_camera_set_frame_rate(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 local_14;
  
  local_14 = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0x89,&local_14,4,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = pulsar_mgr_set_led_period_us(local_14);
    if (iVar1 == 0) goto LAB_00105ea0;
    pcVar3 = "syncboss_camera_set_frame_rate failed to set device LED rate with error %i";
    uVar2 = 0xee;
  }
  else {
    pcVar3 = "syncboss_camera_set_frame_rate failed with error %i";
    uVar2 = 0xe6;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",uVar2,pcVar3,iVar1);
LAB_00105ea0:
  DAT_00146148 = local_14;
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"syncboss_hal_impl_camera.c",0xf5,
             "Changing camera frame period to %u (status=%i)",local_14,iVar1);
  syncboss_telemetry_send_camera_rate_change(local_14,iVar1);
  return iVar1;
}


// ==== 00105ef8  syncboss_camera_set_bpp  size=132


int syncboss_camera_set_bpp(long param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  
  local_14[0] = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0x8c,local_14,1,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x103,
               "syncboss_camera_set_bpp failed with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00105f7c  syncboss_camera_serial_num  size=316


int syncboss_camera_serial_num
              (long param_1,undefined1 param_2,undefined8 *param_3,byte param_4,undefined1 *param_5,
              undefined8 *param_6,byte param_7,undefined1 *param_8)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_7c[0] = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_80[0] = 0x20;
  iVar2 = syncboss_get_data(param_1,0x47,local_80,local_7c,1,&local_78);
  if (iVar2 == 0) {
    if (param_4 < 0x10) {
                    /* WARNING: Subroutine does not return */
      __assert2("internal/syncboss_hal_impl_camera.c",0x122,
                "int syncboss_camera_serial_num(syncboss_handle, uint8_t, uint8_t *, uint8_t, uint8_t *, uint8_t *, uint8_t, uint8_t *)"
                ,"sensor_len >= length");
    }
    if (param_3 != (undefined8 *)0x0) {
      param_3[1] = uStack_70;
      *param_3 = local_78;
    }
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0x10;
    }
    if (param_7 < 0x10) {
                    /* WARNING: Subroutine does not return */
      __assert2("internal/syncboss_hal_impl_camera.c",300,
                "int syncboss_camera_serial_num(syncboss_handle, uint8_t, uint8_t *, uint8_t, uint8_t *, uint8_t *, uint8_t, uint8_t *)"
                ,"module_len >= length");
    }
    if (param_6 != (undefined8 *)0x0) {
      param_6[1] = uStack_60;
      *param_6 = local_68;
    }
    if (param_8 != (undefined1 *)0x0) {
      *param_8 = 0x10;
    }
  }
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 001060b8  syncboss_camera_register_write  size=176


int syncboss_camera_register_write
              (undefined8 *param_1,undefined1 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_22;
  
  local_22 = 0;
  local_24 = 0;
  local_28 = 0x40032;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_28 = CONCAT13(param_2,(undefined3)local_28);
  local_24 = param_3;
  local_22 = param_4;
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_28);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x145,
               "Failed to send command camera_reg_writeto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 00106168  syncboss_camera_register_read  size=136


int syncboss_camera_register_read
              (long param_1,undefined1 param_2,undefined2 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 local_38 [8];
  undefined1 local_28;
  undefined2 local_27;
  undefined1 local_24 [4];
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_24[0] = 1;
  local_28 = param_2;
  local_27 = param_3;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x33,&local_28,3,0x48,local_38,local_24);
  if (iVar1 == 0) {
    *param_4 = local_38[0];
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 001061f0  syncboss_camera_temperature  size=60


undefined8 syncboss_camera_temperature(void)

{
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"syncboss_hal_impl_camera.c",0x16b,
             "syncboss_camera_temperature is no longer supported");
  return 0xffffffed;
}


// ==== 0010622c  syncboss_camera_params  size=228


int syncboss_camera_params(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined1 local_54;
  undefined2 local_53;
  undefined1 local_51;
  char acStack_50 [16];
  undefined2 local_40;
  undefined1 local_3e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_74[0] = 0x33;
  iVar2 = syncboss_get_data(param_1,0x4a,local_74,0,0,&local_70);
  if ((param_2 != (undefined4 *)0x0) && (iVar2 == 0)) {
    *param_2 = local_70;
    *(undefined8 *)(param_2 + 3) = uStack_64;
    *(undefined8 *)(param_2 + 1) = local_6c;
    *(undefined8 *)(param_2 + 5) = local_5c;
    *(undefined1 *)(param_2 + 7) = local_54;
    *(undefined2 *)((long)param_2 + 0x1e) = local_53;
    *(undefined1 *)(param_2 + 8) = local_51;
    strncpy((char *)((long)param_2 + 0x21),acStack_50,0x40);
    *(undefined2 *)((long)param_2 + 0x62) = local_40;
    *(undefined1 *)(param_2 + 0x19) = local_3e;
  }
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00106310  syncboss_camera_testpattern  size=164


int syncboss_camera_testpattern(undefined8 *param_1,undefined1 param_2,byte param_3)

{
  int iVar1;
  undefined4 local_28;
  byte local_24;
  
  local_24 = 0;
  local_28 = 0x20034;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_28 = CONCAT13(param_2,(undefined3)local_28);
  local_24 = param_3 & 1;
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_28);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x19a,
               "Failed to send command camera_testpatternto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 001063b4  syncboss_camera_testpattern_solid_color  size=252


int syncboss_camera_testpattern_solid_color
              (undefined8 *param_1,undefined1 param_2,byte param_3,undefined2 param_4,
              undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  byte bStack_64;
  undefined2 uStack_63;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined2 local_5f;
  undefined2 local_5d;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_67 = 0;
  uStack_65 = 0;
  bStack_64 = 0;
  local_68 = 0x35;
  uStack_63 = 0;
  uStack_61 = 0;
  uStack_60 = 0;
  local_5f = 0;
  local_5d = 0;
  uStack_66 = 10;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uStack_61 = (undefined1)param_5;
  uStack_60 = (undefined1)((ushort)param_5 >> 8);
  uStack_65 = param_2;
  bStack_64 = param_3 & 1;
  uStack_63 = param_4;
  local_5f = param_6;
  local_5d = param_7;
  iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_68);
  uVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  uVar4 = (ulong)uVar3;
  if (iVar2 != 0) {
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x1ae,
                       "Failed to send command camera_testpattern_solid_colorto nRF: error %i",iVar2
                      );
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001064b0  syncboss_camera_decode_metadata  size=196


undefined4 syncboss_camera_decode_metadata(long param_1,short *param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = 0xffffffea;
  if (((param_1 != 0) && (param_2 != (short *)0x0)) && (param_3 != 0)) {
    bVar1 = *(byte *)(param_3 + 0x1c);
    if ((bVar1 | 2) != 10) {
      return 0xffffffea;
    }
    bVar2 = bVar1 == 10;
    lVar4 = 6;
    lVar5 = 7;
    if (bVar2) {
      lVar4 = 7;
      lVar5 = 8;
    }
    *param_2 = CONCAT11(*(undefined1 *)(param_1 + lVar4),*(undefined1 *)(param_1 + lVar5)) *
               *(short *)(param_3 + 6);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 3);
    lVar4 = 0x6f;
    if (!bVar2) {
      lVar4 = 0x59;
    }
    lVar5 = 100;
    if (!bVar2) {
      lVar5 = 0x50;
    }
    *(undefined1 *)((long)param_2 + 3) = *(undefined1 *)(param_1 + lVar4);
    if ((*(byte *)(param_1 + lVar5) >> 1 & 1) != 0) {
      *(undefined1 *)(param_2 + 2) = 0;
      return 0;
    }
    lVar4 = 0x66;
    if (bVar1 != 10) {
      lVar4 = 0x52;
    }
    bVar1 = *(byte *)(param_1 + lVar4);
    uVar3 = 0;
    *(byte *)(param_2 + 2) = bVar1 & 0xf;
    *(byte *)((long)param_2 + 5) = bVar1 >> 4;
  }
  return uVar3;
}


// ==== 00106574  syncboss_camera_set_exposure_gain_tag  size=8


void syncboss_camera_set_exposure_gain_tag(undefined8 param_1,undefined8 param_2)

{
  camera_set_exposure_gain_tag_internal(param_1,param_2,0);
  return;
}


// ==== 0010657c  camera_set_exposure_gain_tag_internal  size=312


int camera_set_exposure_gain_tag_internal
              (undefined8 *param_1,undefined2 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  long lVar12;
  undefined6 uVar13;
  int iVar14;
  uint uVar15;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined5 uStack_3d;
  undefined3 uStack_38;
  undefined5 uStack_35;
  undefined3 uStack_30;
  uint5 uStack_2d;
  long local_28;
  
  lVar12 = tpidr_el0;
  local_28 = *(long *)(lVar12 + 0x28);
  if (param_2 == (undefined2 *)0x0) {
    iVar14 = -0x16;
  }
  else {
    uVar5 = *param_2;
    uVar6 = param_2[1];
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar7 = param_2[3];
    uVar8 = param_2[4];
    uVar2 = *(undefined1 *)(param_2 + 5);
    uVar9 = param_2[6];
    uStack_4c = (undefined1)param_2[7];
    uStack_4b = (undefined1)((ushort)param_2[7] >> 8);
    uVar3 = *(undefined1 *)(param_2 + 8);
    uVar10 = param_2[9];
    uVar11 = param_2[10];
    uVar4 = *(undefined1 *)(param_2 + 0xb);
    uStack_3f = 0;
    uStack_3d = 0;
    uStack_38 = 0;
    uStack_35 = 0;
    local_40 = 0x36;
    uStack_30 = 0;
    uStack_2d = 0;
    uStack_3e = 0x15;
    osal_mutex_lock((pthread_mutex_t *)param_1[1]);
    uStack_2d = CONCAT14(param_3,CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)))) &
                0x1ffffffff;
    uStack_35 = CONCAT14(uStack_4c,CONCAT22(uVar8,uVar6));
    uVar13 = CONCAT24(uVar9,CONCAT22(uVar7,uVar5));
    uStack_30 = (undefined3)(CONCAT26(uVar11,CONCAT15(uStack_4b,uStack_35)) >> 0x28);
    uStack_3d = (undefined5)uVar13;
    uStack_38 = (undefined3)(CONCAT26(uVar10,uVar13) >> 0x28);
    iVar14 = syncboss_impl_stage_data_packet(*param_1,&local_40);
    uVar15 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
    param_1 = (undefined8 *)(ulong)uVar15;
    if (iVar14 != 0) {
      param_1 = (undefined8 *)
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x1fe,
                           "Failed to send command camera_set_exposure_gain_tagto nRF: error %i",
                           iVar14);
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_28) {
    return iVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


// ==== 001066b4  syncboss_camera_set_controller_exposure_gain_tag  size=8


void syncboss_camera_set_controller_exposure_gain_tag(undefined8 param_1,undefined8 param_2)

{
  camera_set_exposure_gain_tag_internal(param_1,param_2,1);
  return;
}


// ==== 001066bc  syncboss_camera_set_frame_tag_mode  size=132


int syncboss_camera_set_frame_tag_mode(long param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  
  local_14[0] = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0x8d,local_14,1,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_camera.c",0x21f,
               "syncboss_camera_set_frame_tag_mode failed with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00106740  syncboss_internal_pulsar_write  size=20


void syncboss_internal_pulsar_write
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)

{
  pulsar_mgr_write_sync(param_2,param_3,param_4,param_5);
  return;
}


// ==== 00106754  syncboss_internal_pulsar_read  size=28


void syncboss_internal_pulsar_read
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  pulsar_mgr_read_sync(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00106770  syncboss_internal_pulsar_get_network_id  size=92


undefined4 syncboss_internal_pulsar_get_network_id(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [4];
  
  local_14[0] = 4;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_get_data(param_1,0x7a,local_14,0,0,param_2);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 001067cc  syncboss_internal_pulsar_get_device_performance  size=152


int syncboss_internal_pulsar_get_device_performance
              (long param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
              undefined1 *param_5)

{
  int iVar1;
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined4 uStack_3e;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined8 uStack_28;
  
  uStack_38 = 0;
  local_40 = 0;
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3a = 0;
  local_44[0] = 10;
  uStack_28 = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_get_data(param_1,0x79,local_44,&uStack_28,8,&local_40);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 == 0) {
    *param_3 = uStack_3e;
    *param_4 = CONCAT22(uStack_38,uStack_3a);
    *param_5 = local_40;
  }
  return iVar1;
}


// ==== 00106864  syncboss_internal_input_get_battery_voltage  size=152


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
syncboss_internal_input_get_battery_voltage(undefined8 param_1,undefined8 param_2,float *param_3)

{
  undefined8 uVar1;
  float fVar2;
  undefined1 local_24 [4];
  undefined8 local_20;
  undefined1 local_18;
  
  if (param_3 == (float *)0x0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_internal_api.c",0x4f,
               "Need to provide battery_voltage.");
    uVar1 = 0xffffffea;
  }
  else {
    local_18 = 0;
    local_20 = 0;
    local_24[0] = 9;
    uVar1 = pulsar_mgr_read_sync(param_2,0x2f,0,0,&local_20,local_24);
    if ((int)uVar1 == 0) {
      fVar2 = (float)NEON_ucvtf(local_20._4_4_);
      *param_3 = fVar2 / _DAT_00124a4c;
    }
  }
  return uVar1;
}


// ==== 001068fc  syncboss_internal_pulsar_get_active_frequencies  size=248


int syncboss_internal_pulsar_get_active_frequencies(long param_1,long param_2,int *param_3)

{
  int iVar1;
  ulong uVar2;
  short local_80 [40];
  undefined1 local_24 [4];
  
  local_80[0x1c] = 0;
  local_80[0x1d] = 0;
  local_80[0x1e] = 0;
  local_80[0x1f] = 0;
  local_80[0x18] = 0;
  local_80[0x19] = 0;
  local_80[0x1a] = 0;
  local_80[0x1b] = 0;
  local_80[0x24] = 0;
  local_80[0x25] = 0;
  local_80[0x26] = 0;
  local_80[0x27] = 0;
  local_80[0x20] = 0;
  local_80[0x21] = 0;
  local_80[0x22] = 0;
  local_80[0x23] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[0x14] = 0;
  local_80[0x15] = 0;
  local_80[0x16] = 0;
  local_80[0x17] = 0;
  local_80[0x10] = 0;
  local_80[0x11] = 0;
  local_80[0x12] = 0;
  local_80[0x13] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  if (*param_3 < 0x28) {
    *param_3 = 0x28;
    iVar1 = -0xc;
  }
  else {
    local_24[0] = 0x50;
    osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
    iVar1 = syncboss_get_data(param_1,0x7b,local_24,0,0,local_80);
    osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    if (iVar1 == 0) {
      uVar2 = 0;
      *param_3 = 0;
      do {
        if (local_80[uVar2] == 0) {
          return 0;
        }
        *(short *)(param_2 + uVar2 * 2) = local_80[uVar2];
        uVar2 = uVar2 + 1;
        *param_3 = (int)uVar2;
      } while (uVar2 < 0x28);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_internal_api.c",0x72,
                 "Failed to get active wireless frequencies");
    }
  }
  return iVar1;
}


// ==== 001069f4  syncboss_internal_input_get_assert_info  size=104


void syncboss_internal_input_get_assert_info(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined1 local_24 [4];
  undefined1 local_20;
  undefined4 local_1f;
  undefined2 uStack_1b;
  undefined1 local_19;
  undefined1 uStack_18;
  undefined4 uStack_17;
  undefined2 uStack_13;
  
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_13 = 0;
  local_20 = 0;
  local_1f = 0;
  uStack_1b = 0;
  local_19 = 0;
  local_24[0] = 0xf;
  iVar1 = pulsar_mgr_read_sync(param_2,0x34,0,0,&local_20,local_24);
  if (iVar1 == 0) {
    *(undefined1 *)(param_3 + 1) = local_20;
    *(undefined4 *)(param_3 + 0x10) = local_1f;
    *(ushort *)(param_3 + 0x16) = CONCAT11(uStack_18,local_19);
    *(undefined4 *)(param_3 + 0x20) = uStack_17;
  }
  return;
}


// ==== 00106a5c  syncboss_internal_input_get_crashdump_header  size=160


void syncboss_internal_input_get_crashdump_header
               (undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  long lVar1;
  int iVar2;
  undefined1 local_54 [4];
  undefined1 local_50;
  undefined6 uStack_4f;
  undefined1 uStack_49;
  undefined1 uStack_48;
  undefined6 uStack_47;
  undefined1 uStack_41;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0;
  uStack_47 = 0;
  uStack_41 = 0;
  local_50 = 0;
  uStack_4f = 0;
  uStack_49 = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_54[0] = 0x20;
  iVar2 = pulsar_mgr_read_sync(param_2,0x41,0,0,&local_50,local_54);
  if (iVar2 == 0) {
    *param_3 = local_50;
    param_3[0xf] = uStack_41;
    *(short *)(param_3 + 0x20) = (short)((ulong)uStack_38 >> 0x20);
    *(undefined8 *)(param_3 + 0x18) = uStack_38;
    *(undefined8 *)(param_3 + 0x10) = local_40;
    *(ulong *)(param_3 + 7) = CONCAT62(uStack_47,CONCAT11(uStack_48,uStack_49));
    *(ulong *)(param_3 + 1) = CONCAT17(uStack_48,CONCAT16(uStack_49,uStack_4f));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106afc  fw_assert_impl  size=36


void fw_assert_impl(void)

{
                    /* WARNING: Subroutine does not return */
  __assert2("internal/syncboss_hal_impl_common.c",0x4d,
            "void fw_assert_impl(const char *, const char *, int)","false && msg");
}


// ==== 00106b20  syncboss_version_check  size=536


undefined8 syncboss_version_check(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 local_164 [4];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  char local_b8;
  char local_b7;
  short local_b6;
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_164[0] = 0x69;
  iVar2 = syncboss_get_data(param_1,0x40,local_164,0,0,&local_b8);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x67,
               "Failed to get firmware version with error %i",iVar2);
    uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    uVar4 = (ulong)uVar3;
    uVar5 = 0xffffffac;
    goto LAB_00106d00;
  }
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  syncboss_firmware_version_to_str(&local_b8,&local_160,0xa0);
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"syncboss_hal_impl_common.c",0x6d,"Detected firmware version: %s",
             &local_160);
  if ((local_b8 == '\x02') && (local_b7 == '\x1c')) {
    if (local_b6 != 0) {
      local_b7 = '\x1c';
      goto LAB_00106c3c;
    }
    uVar5 = 0;
  }
  else {
LAB_00106c3c:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x80,
               "Firmware and HAL not version matched.  FW: %i.%i.%i hash: %s, HAL: %i.%i.%i hash: %s.  Please either update your SyncBoss firmware or use the SyncBoss HAL that was built for this specific firmware version"
               ,local_b8,local_b7,local_b6,auStack_64,2,0x1c,0,"5920dd056f75");
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_hal_impl_common.c",0x82,
               "For instructions on how to update your firmware, see: https://our.intern.facebook.com/intern/wiki/Oculus/Firmware/Projects/Monterey/SyncBoss/FWUpdate"
              );
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_hal_impl_common.c",0x86,
               "Alternatively, if you want to disable SyncBoss firmware version checks (not recommended), set the env var SYNCBOSS_DISABLE_FW_VERSION_CHECK to 1 or the sys prop persist.vendor.syncbosshal.disable_fw_version_check to true."
              );
    uVar5 = 0xffffffac;
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  uVar4 = syncboss_telemetry_send_nrf_variant(auStack_54);
LAB_00106d00:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00106d38  syncboss_init  size=792


int syncboss_init(long *param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *__ptr;
  undefined8 uVar5;
  ulong uVar6;
  undefined *local_60;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined *puStack_48;
  undefined *local_40;
  
  if (param_2 == (undefined8 *)0x0) {
    param_2 = (undefined8 *)&UNK_00124ab8;
  }
  else if (*(char *)((long)param_2 + 2) == '\0') {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0xa6,
               "Old syncboss hal interface no longer supported");
    return -0x16;
  }
  syncboss_log_set_android_handler(param_2[1]);
  __ptr = DAT_00146158;
  do {
    iVar4 = DAT_00146160;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x146160,0x10);
    if (bVar2) {
      DAT_00146160 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0' || iVar4 != 0);
  if (DAT_00146158 == (undefined8 *)0x0) {
    if (DAT_00146150 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("internal/syncboss_hal_impl_common.c",0xb9,
                "int syncboss_init(syncboss_handle *, const syncboss_init_options_t *)",
                "m_syncboss_global_data.init_refcount == 0");
    }
    __ptr = (undefined8 *)calloc(0x5630,1);
    if (__ptr == (undefined8 *)0x0) {
      DAT_00146160 = 0;
      return -0xc;
    }
    uVar5 = *param_2;
    __ptr[0x8d3] = param_2[1];
    __ptr[0x8d2] = uVar5;
    iVar4 = syncboss_impl_init();
    if (iVar4 == 0) {
      uVar5 = osal_mutex_create();
      __ptr[0x82a] = uVar5;
      uVar5 = osal_mutex_create();
      __ptr[1] = uVar5;
      uVar5 = osal_mutex_create();
      __ptr[0x8d4] = uVar5;
      uVar5 = osal_cnd_create();
      __ptr[0x8d1] = uVar5;
      syncboss_init_stream_state(__ptr);
      if (*(char *)((long)__ptr + 0x4693) == '\0') {
        local_40 = PTR_syncboss_level_to_str_001457a8;
        puStack_58 = PTR_syncboss_log_raw_info_00145790;
        local_60 = PTR_s_2_28_0_00145788;
        puStack_48 = PTR_syncboss_log_raw_error_001457a0;
        puStack_50 = PTR_syncboss_log_raw_warning_00145798;
        syncboss_telemetry_init(&local_60);
      }
      if (*(char *)(__ptr + 0x8d2) != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"syncboss_hal_impl_common.c",0xdc,
                   "Ignoring reset_hardware init option since it has been deprecated");
      }
      iVar4 = syncboss_start_streaming(__ptr);
      if (iVar4 == 0) {
        iVar4 = syncboss_wait_for_ready(__ptr,1000);
        if (iVar4 == 0) {
          if (((*(char *)((long)__ptr + 0x4691) == '\0') &&
              (uVar6 = syncboss_version_checks_disabled(), (uVar6 & 1) == 0)) &&
             (iVar4 = syncboss_version_check(__ptr), iVar4 != 0)) {
            iVar4 = -0x54;
          }
          else {
            iVar4 = pulsar_mgr_init_and_start(__ptr);
            puVar3 = __ptr;
            if (iVar4 == 0) goto LAB_00106e20;
          }
        }
        osal_msleep(10);
        *(undefined1 *)((long)__ptr + 0x11) = 1;
        syncboss_impl_cancel_control_wait(*__ptr);
        pthread_join(__ptr[0x203],(void **)0x0);
      }
      syncboss_impl_deinit(*__ptr);
      osal_mutex_destroy(__ptr[0x82a]);
      osal_mutex_destroy(__ptr[0x8d4]);
      osal_mutex_destroy(__ptr[1]);
      osal_cnd_destroy(__ptr[0x8d1]);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0xc4,
                 "Failed to initialize syncboss impl with error %i",iVar4);
    }
    free(__ptr);
  }
  else {
    if (DAT_00146150 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert2("internal/syncboss_hal_impl_common.c",0xaf,
                "int syncboss_init(syncboss_handle *, const syncboss_init_options_t *)",
                "m_syncboss_global_data.init_refcount > 0");
    }
    puVar3 = DAT_00146158;
    if ((param_2 != (undefined8 *)0x0) &&
       (iVar4 = memcmp(DAT_00146158 + 0x8d2,param_2,0x10), puVar3 = DAT_00146158, iVar4 != 0)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"syncboss_hal_impl_common.c",0xb6,
                 "Init options not taking effect since syncboss has already been initialized with different options"
                );
      puVar3 = DAT_00146158;
    }
LAB_00106e20:
    DAT_00146158 = puVar3;
    DAT_00146150 = DAT_00146150 + 1;
    double_tap_init();
    iVar4 = 0;
    *param_1 = (long)__ptr;
  }
  DAT_00146160 = 0;
  return iVar4;
}


// ==== 00107050  syncboss_deinit  size=240


void syncboss_deinit(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    do {
      iVar3 = DAT_00146160;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x146160,0x10);
      if (bVar2) {
        DAT_00146160 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0' || iVar3 != 0);
    iVar3 = DAT_00146150 + -1;
    if (DAT_00146150 < 1) {
      DAT_00146150 = iVar3;
                    /* WARNING: Subroutine does not return */
      __assert2("internal/syncboss_hal_impl_common.c",0x118,"void syncboss_deinit(syncboss_handle)",
                "m_syncboss_global_data.init_refcount >= 0");
    }
    DAT_00146150 = iVar3;
    if (iVar3 == 0) {
      pulsar_mgr_stop();
      osal_msleep(10);
      *(undefined1 *)((long)param_1 + 0x11) = 1;
      syncboss_impl_cancel_control_wait(*param_1);
      iVar3 = pthread_join(param_1[0x203],(void **)0x0);
      pulsar_mgr_destroy(iVar3);
      if (*(char *)((long)param_1 + 0x4693) == '\0') {
        syncboss_telemetry_deinit();
      }
      syncboss_impl_deinit(*param_1);
      osal_mutex_destroy(param_1[0x82a]);
      osal_mutex_destroy(param_1[0x8d4]);
      osal_mutex_destroy(param_1[1]);
      osal_cnd_destroy(param_1[0x8d1]);
      free(param_1);
      DAT_00146158 = 0;
      double_tap_deinit();
    }
    DAT_00146160 = 0;
  }
  return;
}


// ==== 00107140  syncboss_get_global_handle  size=44


undefined8 syncboss_get_global_handle(long *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffc3;
  if ((DAT_00146158 != 0) && (DAT_00146150 != 0)) {
    uVar1 = 0;
    *param_1 = DAT_00146158;
  }
  return uVar1;
}


// ==== 0010716c  syncboss_reset  size=8


void syncboss_reset(undefined8 param_1)

{
  syncboss_reset_with_timeout(param_1,1000);
  return;
}


// ==== 00107174  syncboss_send_log_str  size=204


int syncboss_send_log_str(undefined8 *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_50 = 1;
  sVar4 = strlen(param_2);
  local_50._0_3_ = CONCAT12((char)sVar4 + '\x01',(undefined2)local_50);
  strcpy((char *)((ulong)&local_50 | 3),param_2);
  iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_50);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x15f,
               "Failed to send command to nRF: error %i",iVar2);
  }
  iVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00107240  syncboss_get_host_interface_stats  size=136


int syncboss_get_host_interface_stats(long param_1,undefined4 *param_2)

{
  int iVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  *param_2 = (int)*(undefined8 *)(param_1 + 0x302c);
  param_2[1] = (int)*(undefined8 *)(param_1 + 0x3030);
  param_2[2] = (int)*(undefined8 *)(param_1 + 0x3034);
  param_2[3] = (int)*(undefined8 *)(param_1 + 0x3038);
  param_2[4] = (int)*(undefined8 *)(param_1 + 0x303c);
  param_2[5] = (int)*(undefined8 *)(param_1 + 0x3040);
  iVar1 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 001072c8  syncboss_get_nrf_interface_stats  size=92


undefined4 syncboss_get_nrf_interface_stats(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [4];
  
  local_14[0] = 0x20;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_get_data(param_1,0x22,local_14,0,0,param_2);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00107324  syncboss_get_system_stats  size=132


int syncboss_get_system_stats(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_64[0] = 0x38;
  iVar1 = syncboss_get_data(param_1,0x5c,local_64,0,0,&local_60);
  if (iVar1 == 0) {
    *param_2 = local_60._4_4_;
    param_2[1] = local_50._4_4_;
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 001073a8  syncboss_internal_wireless_modulated_carrier  size=208


int syncboss_internal_wireless_modulated_carrier
              (undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined4 uStack_45;
  undefined1 uStack_41;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_47 = 0;
  uStack_45 = 0;
  uStack_41 = 0;
  uStack_3e = 0;
  uStack_40 = 0;
  local_48 = 0x52;
  uStack_46 = 8;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uStack_41 = (undefined1)param_3;
  uStack_40 = (undefined2)((uint)param_3 >> 8);
  uStack_3e = (undefined1)((uint)param_3 >> 0x18);
  uStack_45 = param_2;
  iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_48);
  uVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  uVar4 = (ulong)uVar3;
  if (iVar2 != 0) {
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x198,
                       "Failed to send command modulated_carrierto nRF: error %i",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00107478  syncboss_internal_wireless_clear_carrier  size=208


int syncboss_internal_wireless_clear_carrier
              (undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined4 uStack_45;
  undefined1 uStack_41;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_47 = 0;
  uStack_45 = 0;
  uStack_41 = 0;
  uStack_3e = 0;
  uStack_40 = 0;
  local_48 = 0x53;
  uStack_46 = 8;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uStack_41 = (undefined1)param_3;
  uStack_40 = (undefined2)((uint)param_3 >> 8);
  uStack_3e = (undefined1)((uint)param_3 >> 0x18);
  uStack_45 = param_2;
  iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_48);
  uVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  uVar4 = (ulong)uVar3;
  if (iVar2 != 0) {
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x1a1,
                       "Failed to send command clear_carrierto nRF: error %i",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00107548  syncboss_internal_wireless_disable_carrier  size=132


int syncboss_internal_wireless_disable_carrier(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_14 = 0x54;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x1a6,
               "Failed to send command disable_carrierto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 001075cc  syncboss_firmware_version  size=160


int syncboss_firmware_version(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_ac [4];
  undefined1 auStack_a8 [112];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_ac[0] = 0x69;
  iVar2 = syncboss_get_data(param_1,0x40,local_ac,0,0,auStack_a8);
  if (iVar2 == 0) {
    syncboss_firmware_version_to_str(auStack_a8,param_2,param_3);
  }
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0010766c  syncboss_hal_version  size=12


char * syncboss_hal_version(void)

{
  return "v2.28.0. Built Oct 27 2022 15:34:32 by twsvcscm@twshared43691.0. SHA: 5920dd056f75";
}


// ==== 00107678  syncboss_get_expected_mput_firmware_version  size=32


undefined8 syncboss_get_expected_mput_firmware_version(char *param_1,int param_2)

{
  snprintf(param_1,(long)param_2,
           "vEXPECTED_MPUT_FW_VER_MAJOR.EXPECTED_MPUT_FW_VER_MINOR.EXPECTED_MPUT_FW_VER_UPDATE");
  return 0;
}


// ==== 00107698  syncboss_firmware_build_flavor  size=36


undefined8 syncboss_firmware_build_flavor(undefined8 param_1,char *param_2,int param_3)

{
  strncpy(param_2,"N/A",(long)param_3);
  return 0;
}


// ==== 001076bc  syncboss_get_system_status  size=124


int syncboss_get_system_status(long param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_2c[0] = 3;
  iVar1 = syncboss_get_data(param_1,0x5b,local_2c,0,0,&local_28);
  if (iVar1 == 0) {
    *param_2 = local_28;
    param_2[1] = local_27;
    param_2[2] = local_26;
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 00107738  syncboss_set_factory_mode  size=184


int syncboss_set_factory_mode(undefined8 *param_1,byte param_2)

{
  int iVar1;
  uint local_14;
  
  if ((param_2 & 1) != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_impl_common.c",0x1ea,
               "\n!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n!!  WARNING: SyncBoss factory mode enabled.   !!\n!!    THIS SHOULD NOT BE USED IN PRODUCTION.  !!\n!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!"
              );
  }
  local_14 = 0x10066;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_14 = CONCAT13(param_2,(undefined3)local_14) & 0x1ffffff;
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x1ef,
               "Failed to send command set_factory_modeto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 001077f0  syncboss_internal_toggle_gpio  size=164


int syncboss_internal_toggle_gpio(undefined8 *param_1,undefined1 param_2,byte param_3)

{
  int iVar1;
  undefined4 local_28;
  byte local_24;
  
  local_24 = 0;
  local_28 = 0x20065;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  local_28 = CONCAT13(param_2,(undefined3)local_28);
  local_24 = param_3 & 1;
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_28);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x1f7,
               "Failed to send command factory_test_set_gpioto nRF: error %i",iVar1);
  }
  return iVar1;
}


// ==== 00107894  syncboss_queue_simple_cmd  size=36


void syncboss_queue_simple_cmd(undefined8 *param_1,byte param_2)

{
  ushort local_8;
  undefined1 local_6;
  
  local_6 = 0;
  local_8 = (ushort)param_2;
  syncboss_impl_stage_data_packet(*param_1,&local_8);
  return;
}


// ==== 001078b8  syncboss_cancel_stream_wait  size=8


void syncboss_cancel_stream_wait(undefined8 *param_1)

{
  syncboss_impl_cancel_stream_wait(*param_1);
  return;
}


// ==== 001078c0  syncboss_set_stream_filter  size=344


int syncboss_set_stream_filter(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_3 < 0x11) {
    local_38 = 0;
    uStack_30 = 0;
    if (0 < param_3) {
      lVar9 = 0;
      do {
        uVar1 = *(uint *)(param_2 + lVar9 * 4);
        lVar8 = (long)(int)uVar1;
        if ((0xe < uVar1) || ((0x437fU >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
          pcVar7 = "Cannot find packet mapping for stream type %i";
          uVar5 = 2;
          uVar6 = 0x221;
          uVar4 = 0;
          goto LAB_001079e8;
        }
        *(undefined *)((long)&local_38 + lVar9) =
             (&DAT_00124acc)[*(long *)(&DAT_00124b18 + lVar8 * 8) * 8];
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_3);
    }
    iVar3 = syncboss_impl_set_stream_filter(*param_1,&local_38,param_3);
    if (iVar3 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x23e,
                 "Failed to set stream filter with error %i",iVar3);
    }
  }
  else {
    pcVar7 = "Can only filter up to %i types (%i supplied)";
    uVar4 = 1;
    uVar5 = 4;
    uVar6 = 0x22d;
    lVar8 = 0x10;
LAB_001079e8:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,uVar4,uVar5,"syncboss_hal_impl_common.c",uVar6,pcVar7,lVar8);
    iVar3 = -0x16;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107a18  syncboss_get_sensor_info  size=188


int syncboss_get_sensor_info(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_64 [4];
  char local_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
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
  local_64[0] = 0x20;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar2 = syncboss_get_data(param_1,0xd3,local_64,0,0,local_60);
  uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  pcVar4 = (char *)(ulong)uVar3;
  if (iVar2 == 0) {
    strncpy(param_2,local_60,0x40);
    pcVar4 = strncpy(param_2 + 0x40,local_60 + 0x10,0x40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar4);
}


// ==== 00107ad4  syncboss_get_die_temperature  size=160


int syncboss_get_die_temperature(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_28[0] = 4;
  iVar1 = syncboss_get_data(param_1,0xd6,local_28,0,0,&local_24);
  if (iVar1 == 0) {
    *param_2 = local_24;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x266,
               "Failed to get die temperature: %d\n",iVar1);
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 00107b74  syncboss_internal_get_debug_counter  size=140


int syncboss_internal_get_debug_counter(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14[0] = 4;
  iVar1 = syncboss_get_data(param_1,0xd7,local_14,0,0,param_2);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x277,
               "Failed to get debug counter: %d\n",iVar1);
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 00107c00  syncboss_internal_increment_debug_counter  size=200


int syncboss_internal_increment_debug_counter(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined5 uStack_4d;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined5 local_3d;
  undefined3 uStack_38;
  undefined5 uStack_35;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0;
  uStack_45 = 0;
  uStack_4f = 0;
  uStack_4d = 0;
  uStack_38 = 0;
  uStack_35 = 0;
  uStack_40 = 0;
  local_3d = 0;
  uStack_2e = 0;
  uStack_30 = 0;
  local_50 = 0xe6;
  uStack_4e = 0x20;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uStack_35 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  local_3d = 0;
  uStack_38 = 0;
  uStack_45 = 0;
  uStack_40 = 0;
  uStack_4d = 0;
  uStack_48 = 0;
  iVar2 = syncboss_impl_stage_data_packet(*param_1,&local_50);
  uVar3 = osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  uVar4 = (ulong)uVar3;
  if (iVar2 != 0) {
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x286,
                       "Failed to send command inc_debug_counterto nRF: error %i",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00107cc8  process_syncboss_assert  size=204


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void process_syncboss_assert(undefined8 param_1,ulong *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  
  uRam0000000000146170 = param_2[1];
  _DAT_00146168 = *param_2;
  uRam0000000000146180 = param_2[3];
  _DAT_00146178 = param_2[2];
  _DAT_00146190 = param_2[5];
  uRam00000000001461a0 = param_2[7];
  _DAT_00146198 = param_2[6];
  uVar4 = *(ulong *)((long)param_2 + 0x72);
  uRam00000000001461b0 = param_2[9];
  _DAT_001461a8 = param_2[8];
  uRam00000000001461c0 = param_2[0xb];
  _DAT_001461b8 = param_2[10];
  _DAT_001461c8 = param_2[0xc];
  DAT_001461e4 = DAT_001461e4 + 1;
  uRam00000000001461d8 = (undefined2)((ulong)*(undefined8 *)((long)param_2 + 0x6a) >> 0x30);
  DAT_0014618c = (undefined4)(param_2[4] >> 0x20);
  uVar1 = DAT_0014618c;
  DAT_001461da = (undefined4)uVar4;
  DAT_001461de = (undefined4)(uVar4 >> 0x20);
  uVar2 = DAT_001461de;
  uRam00000000001461d0 = (undefined2)param_2[0xd];
  _DAT_001461d2 = (undefined6)(param_2[0xd] >> 0x10);
  _DAT_00146188 = param_2[4];
  uVar3 = DAT_001461da;
  _DAT_001461da = uVar4;
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x2a5,
             "Assert received from syncboss:\n    id     : %u\n    file   : %s\n    line   : %i\n    message: %s\n    pc     : 0x%x\n    lr     : 0x%x"
             ,_DAT_00146168 & 0xffffffff,&DAT_0014616c,uVar1,&DAT_00146190,uVar3,uVar2);
  syncboss_telemetry_send_assert
            (_DAT_00146168 & 0xffffffff,&DAT_0014616c,DAT_0014618c,&DAT_00146190,
             _DAT_001461da & 0xffffffff,DAT_001461de);
  return;
}


// ==== 00107d94  syncboss_wireless_device_stats_streaming_set_interval  size=132


int syncboss_wireless_device_stats_streaming_set_interval(long param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  
  local_14[0] = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_set_data(param_1,0xda,local_14,1,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_common.c",0x2c0,
               "syncboss_wireless_device_stats_streaming_set_interval failed with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00107e18  process_camera_shutter_v2  size=112


void process_camera_shutter_v2(undefined8 param_1,byte *param_2)

{
  long lVar1;
  ulong local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_20 = 0;
  uStack_28 = 0;
  local_40 = (ulong)*param_2;
  uStack_38 = *(undefined8 *)(param_2 + 1);
  local_30 = (ulong)*(uint5 *)(param_2 + 9);
  add_stream_data_to_history(param_1,0xe,&local_40,0x28);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107e88  syncboss_uart_logging_start  size=52


undefined4 syncboss_uart_logging_start(undefined8 *param_1)

{
  undefined4 uVar1;
  
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  uVar1 = syncboss_impl_uart_logging_start(*param_1);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  return uVar1;
}


// ==== 00107ebc  syncboss_uart_logging_stop  size=44


undefined8 syncboss_uart_logging_stop(undefined8 *param_1)

{
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  syncboss_impl_uart_logging_stop(*param_1);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  return 0;
}


// ==== 00107ee8  mtar_strerror  size=36


char * mtar_strerror(uint param_1)

{
  if (param_1 < 3) {
    return (&PTR_s_MTAR_ERROR_OK_00145880)[(int)param_1];
  }
  return "<UNKNOWN>";
}


// ==== 00107f0c  mtar_get_file  size=796


void mtar_get_file(long *param_1,char *param_2,long *param_3)

{
  char *__s1;
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  byte local_268 [512];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = param_1[1];
  if (0x1ff < uVar10) {
    lVar11 = *param_1;
    lVar7 = 0;
    uVar12 = 0x200;
    do {
      __s1 = (char *)(lVar11 + lVar7);
      bVar2 = __s1[0x94];
      if ((ulong)bVar2 == 0) break;
      memcpy(local_268,__s1,0x200);
      lVar7 = 0;
      iVar5 = 0;
      iVar8 = 0;
      local_268[0x94] = 0x20;
      local_268[0x95] = 0x20;
      local_268[0x96] = 0x20;
      local_268[0x97] = 0x20;
      local_268[0x98] = 0x20;
      local_268[0x99] = 0x20;
      local_268[0x9a] = 0x20;
      local_268[0x9b] = 0x20;
      do {
        pbVar1 = local_268 + lVar7;
        lVar4 = lVar7 + 1;
        lVar7 = lVar7 + 2;
        iVar5 = iVar5 + (uint)*pbVar1;
        iVar8 = iVar8 + (uint)local_268[lVar4];
      } while (lVar7 != 0x200);
      if ((bVar2 & 0xf8) == 0x30) {
        uVar9 = (ulong)bVar2 - 0x30;
        if ((__s1[0x95] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x95] + uVar9 * 8) - 0x30;
        if ((__s1[0x96] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x96] + uVar9 * 8) - 0x30;
        if ((__s1[0x97] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x97] + uVar9 * 8) - 0x30;
        if ((__s1[0x98] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x98] + uVar9 * 8) - 0x30;
        if ((__s1[0x99] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x99] + uVar9 * 8) - 0x30;
        if ((__s1[0x9a] & 0xf8U) != 0x30) goto LAB_0010807c;
        uVar9 = ((ulong)(byte)__s1[0x9a] + uVar9 * 8) - 0x30;
        if ((__s1[0x9b] & 0xf8U) != 0x30) goto LAB_0010807c;
        if (((ulong)(byte)__s1[0x9b] + uVar9 * 8) - 0x30 == (ulong)(uint)(iVar8 + iVar5))
        goto LAB_00108084;
LAB_001081e4:
        uVar6 = 1;
        goto LAB_001081f4;
      }
      uVar9 = 0;
LAB_0010807c:
      if (uVar9 != (uint)(iVar8 + iVar5)) goto LAB_001081e4;
LAB_00108084:
      if ((__s1[0x7c] & 0xf8U) == 0x30) {
        lVar7 = (ulong)(byte)__s1[0x7c] - 0x30;
        if ((__s1[0x7d] & 0xf8U) == 0x30) {
          lVar7 = (ulong)(byte)__s1[0x7d] + lVar7 * 8 + -0x30;
          if ((__s1[0x7e] & 0xf8U) == 0x30) {
            lVar7 = (ulong)(byte)__s1[0x7e] + lVar7 * 8 + -0x30;
            if ((__s1[0x7f] & 0xf8U) == 0x30) {
              lVar7 = (ulong)(byte)__s1[0x7f] + lVar7 * 8 + -0x30;
              if ((__s1[0x80] & 0xf8U) == 0x30) {
                lVar7 = (ulong)(byte)__s1[0x80] + lVar7 * 8 + -0x30;
                if ((__s1[0x81] & 0xf8U) == 0x30) {
                  lVar7 = (ulong)(byte)__s1[0x81] + lVar7 * 8 + -0x30;
                  if ((__s1[0x82] & 0xf8U) == 0x30) {
                    lVar7 = (ulong)(byte)__s1[0x82] + lVar7 * 8 + -0x30;
                    if ((__s1[0x83] & 0xf8U) == 0x30) {
                      lVar7 = (ulong)(byte)__s1[0x83] + lVar7 * 8 + -0x30;
                      if ((__s1[0x84] & 0xf8U) == 0x30) {
                        lVar7 = (ulong)(byte)__s1[0x84] + lVar7 * 8 + -0x30;
                        if ((__s1[0x85] & 0xf8U) == 0x30) {
                          lVar7 = (ulong)(byte)__s1[0x85] + lVar7 * 8 + -0x30;
                          if ((__s1[0x86] & 0xf8U) == 0x30) {
                            lVar7 = (ulong)(byte)__s1[0x86] + lVar7 * 8 + -0x30;
                            if ((__s1[0x87] & 0xf8U) == 0x30) {
                              lVar7 = (ulong)(byte)__s1[0x87] + lVar7 * 8 + -0x30;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        lVar7 = 0;
      }
      if (uVar10 < lVar7 + uVar12) goto LAB_001081e4;
      iVar5 = strncmp(__s1,param_2,100);
      if (iVar5 == 0) {
        *param_3 = lVar11 + uVar12;
        param_3[1] = lVar7;
        uVar6 = 0;
        goto LAB_001081f4;
      }
      lVar7 = (lVar7 + 0x1ffU & 0xfffffffffffffe00) + uVar12;
      uVar12 = lVar7 + 0x200;
    } while (uVar12 <= uVar10);
  }
  uVar6 = 2;
LAB_001081f4:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00108228  ntf_packer_get_iter  size=12


long ntf_packer_get_iter(ulong param_1)

{
  return (param_1 & 0xff) << 8;
}


// ==== 00108234  ntf_packer_reset_reconstructor  size=28


void ntf_packer_reset_reconstructor(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00108250  ntf_packer_next  size=384


ushort * ntf_packer_next(byte *param_1,long param_2,ushort *param_3)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  
  if ((param_3 != (ushort *)0x0) && ((short)*param_3 < 0)) {
    param_3[0x40] = 0;
    param_3[0x34] = 0;
    param_3[0x35] = 0;
    param_3[0x36] = 0;
    param_3[0x37] = 0;
    param_3[0x30] = 0;
    param_3[0x31] = 0;
    param_3[0x32] = 0;
    param_3[0x33] = 0;
    param_3[0x3c] = 0;
    param_3[0x3d] = 0;
    param_3[0x3e] = 0;
    param_3[0x3f] = 0;
    param_3[0x38] = 0;
    param_3[0x39] = 0;
    param_3[0x3a] = 0;
    param_3[0x3b] = 0;
    param_3[0x24] = 0;
    param_3[0x25] = 0;
    param_3[0x26] = 0;
    param_3[0x27] = 0;
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    param_3[0x2c] = 0;
    param_3[0x2d] = 0;
    param_3[0x2e] = 0;
    param_3[0x2f] = 0;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x1c] = 0;
    param_3[0x1d] = 0;
    param_3[0x1e] = 0;
    param_3[0x1f] = 0;
    param_3[0x18] = 0;
    param_3[0x19] = 0;
    param_3[0x1a] = 0;
    param_3[0x1b] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
  }
  if (param_1 == (byte *)0x0) {
    return (ushort *)0x0;
  }
  if (param_2 == 0) {
    return (ushort *)0x0;
  }
  bVar2 = param_1[1];
  bVar3 = *param_1;
  if ((uint)bVar3 < (uint)bVar2) {
    if ((int)(bVar2 - 2) <= (int)(uint)bVar3) {
      return (ushort *)0x0;
    }
    puVar1 = (ushort *)(param_2 + (ulong)bVar3);
    uVar9 = *puVar1 >> 5 & 0x7f;
    if (uVar9 + bVar3 + 2 <= (uint)bVar2) {
      *param_1 = bVar3 + (char)uVar9 + 2;
      if (param_3 == (ushort *)0x0) {
        return puVar1;
      }
      uVar4 = *puVar1;
      if ((uVar4 & 0xf000) == 0x8000) {
        if ((*param_3 & 0xfe0) != 0) {
          param_3[0x40] = 0;
          param_3[0x34] = 0;
          param_3[0x35] = 0;
          param_3[0x36] = 0;
          param_3[0x37] = 0;
          param_3[0x30] = 0;
          param_3[0x31] = 0;
          param_3[0x32] = 0;
          param_3[0x33] = 0;
          param_3[0x3c] = 0;
          param_3[0x3d] = 0;
          param_3[0x3e] = 0;
          param_3[0x3f] = 0;
          param_3[0x38] = 0;
          param_3[0x39] = 0;
          param_3[0x3a] = 0;
          param_3[0x3b] = 0;
          param_3[0x24] = 0;
          param_3[0x25] = 0;
          param_3[0x26] = 0;
          param_3[0x27] = 0;
          param_3[0x20] = 0;
          param_3[0x21] = 0;
          param_3[0x22] = 0;
          param_3[0x23] = 0;
          param_3[0x2c] = 0;
          param_3[0x2d] = 0;
          param_3[0x2e] = 0;
          param_3[0x2f] = 0;
          param_3[0x28] = 0;
          param_3[0x29] = 0;
          param_3[0x2a] = 0;
          param_3[0x2b] = 0;
          param_3[0x14] = 0;
          param_3[0x15] = 0;
          param_3[0x16] = 0;
          param_3[0x17] = 0;
          param_3[0x10] = 0;
          param_3[0x11] = 0;
          param_3[0x12] = 0;
          param_3[0x13] = 0;
          param_3[0x1c] = 0;
          param_3[0x1d] = 0;
          param_3[0x1e] = 0;
          param_3[0x1f] = 0;
          param_3[0x18] = 0;
          param_3[0x19] = 0;
          param_3[0x1a] = 0;
          param_3[0x1b] = 0;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          param_3[0] = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          param_3[0xc] = 0;
          param_3[0xd] = 0;
          param_3[0xe] = 0;
          param_3[0xf] = 0;
          param_3[8] = 0;
          param_3[9] = 0;
          param_3[10] = 0;
          param_3[0xb] = 0;
          return puVar1;
        }
        return puVar1;
      }
      uVar9 = (uint)*param_3;
      uVar7 = uVar4 >> 0xc & 7;
      if (uVar7 == 0) {
        uVar9 = uVar9 & 0xf000 | uVar4 & 0x1f;
        *param_3 = (ushort)uVar9;
      }
      else {
        if ((uVar4 & 0x1f) != (uVar9 & 0x1f)) {
          return (ushort *)0x0;
        }
        if (uVar7 != (ushort)((*param_3 >> 0xc & 7) + 1)) {
          return (ushort *)0x0;
        }
      }
      uVar5 = uVar4 >> 5 & 0x7f;
      uVar6 = uVar9 >> 5 & 0x7f;
      if (uVar6 + uVar5 < 0x81) {
        memcpy((void *)((long)param_3 + (ulong)uVar6 + 2),puVar1 + 1,(ulong)uVar5);
        uVar7 = (ushort)uVar9;
        uVar4 = *puVar1 & 0x7000;
        *param_3 = uVar4 | uVar7 & 0x8fff;
        uVar8 = *puVar1 + (uVar7 & 0xfe0) & 0xfe0;
        *param_3 = uVar8 | uVar4 | uVar7 & 0x801f;
        *param_3 = *puVar1 & 0x8000 | uVar8 | uVar4 | uVar7 & 0x1f;
        if (-1 < (short)*puVar1) {
          return (ushort *)0x0;
        }
        return param_3;
      }
    }
    return (ushort *)0x0;
  }
  return (ushort *)0x0;
}


// ==== 001083d0  ntf_packer_put  size=232


int ntf_packer_put(byte *param_1,long param_2,ushort param_3,void *param_4,uint param_5,
                  undefined1 *param_6)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  if (((param_1 != (byte *)0x0) && (param_2 != 0)) && (param_4 != (void *)0x0)) {
    bVar2 = param_1[1];
    bVar3 = *param_1;
    if ((int)(uint)bVar3 < (int)(bVar2 - 2)) {
      uVar1 = (uint)bVar3 + (param_5 & 0xff) + 2;
      if (uVar1 < bVar2 || uVar1 == bVar2) {
        *(ushort *)(param_2 + (ulong)bVar3) =
             param_3 & 0x1f | (ushort)((param_5 & 0x7f) << 5) | 0x8000;
        memcpy((ushort *)(param_2 + (ulong)bVar3) + 1,param_4,(ulong)param_5 & 0xff);
        *param_1 = ((byte)param_5 & 0x7f) + *param_1 + 2;
        iVar5 = 0;
      }
      else if (param_6 == (undefined1 *)0x0) {
        iVar5 = -3;
      }
      else {
        *param_6 = (char)param_3;
        *(undefined2 *)(param_6 + 1) = 0;
        param_6[3] = (byte)param_5;
        memcpy(param_6 + 4,param_4,(ulong)param_5 & 0xff);
        iVar4 = ntf_packer_fill_from_backlog(param_1,param_2,param_6);
        iVar5 = -5;
        if (iVar4 != 0) {
          iVar5 = iVar4;
        }
      }
    }
    else {
      iVar5 = -2;
    }
  }
  return iVar5;
}


// ==== 001084b8  ntf_packer_fill_from_backlog  size=272


undefined8 ntf_packer_fill_from_backlog(byte *param_1,long param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xffffffff;
  if (((param_1 != (byte *)0x0) && (param_2 != 0)) && (param_3 != (byte *)0x0)) {
    bVar3 = param_3[1];
    if ((uint)bVar3 < (uint)param_3[3]) {
      bVar4 = param_1[1];
      bVar5 = *param_1;
      iVar7 = bVar4 - 2;
      uVar8 = iVar7 - (uint)bVar5;
      if (0 < (int)uVar8) {
        bVar6 = param_3[2];
        uVar9 = (uint)param_3[3] - (uint)bVar3;
        uVar2 = uVar9;
        if ((int)uVar8 < (int)uVar9) {
          uVar2 = uVar8;
        }
        param_3[2] = bVar6 + 1;
        if ((int)uVar2 < 1) {
          return 0xfffffffe;
        }
        if (0x7f < (int)(uVar2 + bVar3)) {
          return 0xfffffffe;
        }
        if ((int)(uint)bVar5 < iVar7) {
          uVar1 = (uint)bVar5 + (uVar2 & 0xff) + 2;
          if (bVar4 <= uVar1 && uVar1 != bVar4) {
            return 0xfffffffd;
          }
          *(ushort *)(param_2 + (ulong)bVar5) =
               (bVar6 & 7) << 0xc | (ushort)((int)uVar9 <= (int)uVar8) << 0xf |
               (ushort)((uVar2 & 0x7f) << 5) | *param_3 & 0x1f;
          memcpy((ushort *)(param_2 + (ulong)bVar5) + 1,param_3 + (ulong)bVar3 + 4,
                 (ulong)(uVar2 & 0xff));
          *param_1 = ((byte)uVar2 & 0x7f) + *param_1 + 2;
          param_3[1] = param_3[1] + (byte)uVar2;
          return 0;
        }
      }
      uVar10 = 0xfffffffe;
    }
    else {
      uVar10 = 0xfffffffc;
    }
  }
  return uVar10;
}


// ==== 001085c8  ntf_packer_is_backlog_empty  size=32


bool ntf_packer_is_backlog_empty(long param_1)

{
  if (param_1 != 0) {
    return *(byte *)(param_1 + 3) <= *(byte *)(param_1 + 1);
  }
  return true;
}


// ==== 001085e8  ntf_packer_reset_backlog  size=8


void ntf_packer_reset_backlog(long param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


// ==== 001085f0  ntf_packer_empty_backlog  size=12


void ntf_packer_empty_backlog(long param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


// ==== 001085fc  ntf_packer_get_len  size=4


void ntf_packer_get_len(void)

{
  return;
}


// ==== 00108600  circular_queue_push  size=96


uint * circular_queue_push(uint *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    uVar2 = param_1[1];
    if (param_1[2] == uVar2) {
      return (uint *)0x0;
    }
    uVar1 = param_1[3] + param_1[2];
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
    memcpy((void *)(*(long *)(param_1 + 4) + (ulong)(*param_1 * (uVar1 - uVar3 * uVar2))),param_2,
           (ulong)*param_1);
    puVar4 = (uint *)0x1;
    param_1[2] = param_1[2] + 1;
  }
  return puVar4;
}


// ==== 00108660  circular_queue_push_multiple_at_index  size=192


uint circular_queue_push_multiple_at_index(int *param_1,void *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong __n;
  
  if (param_1 != (int *)0x0) {
    uVar5 = param_1[1];
    if (param_4 <= uVar5) {
      uVar2 = uVar5 - param_4;
      if (param_3 <= uVar5 - param_4) {
        uVar2 = param_3;
      }
      param_1[2] = param_4;
      if (uVar2 == 0) {
        return 0;
      }
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = (param_1[3] + param_4) / uVar5;
      }
      iVar6 = (param_1[3] + param_4) - uVar3 * uVar5;
      uVar3 = uVar2;
      do {
        uVar1 = uVar3;
        if (uVar5 - iVar6 <= uVar3) {
          uVar1 = uVar5 - iVar6;
        }
        __n = (ulong)(uVar1 * *param_1);
        memcpy((void *)(*(long *)(param_1 + 4) + (ulong)(uint)(*param_1 * iVar6)),param_2,__n);
        uVar5 = param_1[1];
        iVar6 = param_1[2];
        param_2 = (void *)((long)param_2 + __n);
        uVar3 = uVar3 - uVar1;
        param_1[2] = iVar6 + uVar1;
        uVar1 = param_1[3] + iVar6 + uVar1;
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar1 / uVar5;
        }
        iVar6 = uVar1 - uVar4 * uVar5;
      } while (uVar3 != 0);
      return uVar2;
    }
  }
  return 0;
}


// ==== 00108720  circular_queue_push_multiple  size=188


uint circular_queue_push_multiple(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong __n;
  
  if (param_1 != (int *)0x0) {
    uVar5 = param_1[1];
    uVar2 = param_1[2];
    if (uVar2 <= uVar5) {
      uVar1 = uVar5 - uVar2;
      if (param_3 <= uVar5 - uVar2) {
        uVar1 = param_3;
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = (param_1[3] + uVar2) / uVar5;
      }
      iVar6 = (param_1[3] + uVar2) - uVar3 * uVar5;
      uVar2 = uVar1;
      do {
        uVar3 = uVar2;
        if (uVar5 - iVar6 <= uVar2) {
          uVar3 = uVar5 - iVar6;
        }
        __n = (ulong)(uVar3 * *param_1);
        memcpy((void *)(*(long *)(param_1 + 4) + (ulong)(uint)(*param_1 * iVar6)),param_2,__n);
        uVar5 = param_1[1];
        iVar6 = param_1[2];
        param_2 = (void *)((long)param_2 + __n);
        uVar2 = uVar2 - uVar3;
        param_1[2] = iVar6 + uVar3;
        uVar3 = param_1[3] + iVar6 + uVar3;
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        iVar6 = uVar3 - uVar4 * uVar5;
      } while (uVar2 != 0);
      return uVar1;
    }
  }
  return 0;
}


// ==== 001087dc  circular_queue_pop  size=136


uint * circular_queue_pop(uint *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = param_1;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] == 0) {
      return (uint *)0x0;
    }
    if (param_2 != (void *)0x0) {
      memcpy(param_2,(void *)(*(long *)(param_1 + 4) + (ulong)(*param_1 * param_1[3])),
             (ulong)*param_1);
    }
    memset((void *)(*(long *)(param_1 + 4) + (ulong)(*param_1 * param_1[3])),0,(ulong)*param_1);
    uVar1 = param_1[1];
    puVar3 = (uint *)0x1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (param_1[3] + 1) / uVar1;
    }
    param_1[2] = param_1[2] - 1;
    param_1[3] = (param_1[3] + 1) - uVar2 * uVar1;
  }
  return puVar3;
}


// ==== 00108864  circular_queue_peek  size=80


undefined8 circular_queue_peek(uint *param_1,void *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((param_1 != (uint *)0x0) && (param_2 != (void *)0x0)) {
    if (param_1[2] == 0) {
      return 0;
    }
    memcpy(param_2,(void *)(*(long *)(param_1 + 4) + (ulong)(*param_1 * param_1[3])),(ulong)*param_1
          );
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 001088b4  circular_queue_pop_multiple  size=232


uint circular_queue_pop_multiple(int *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar8 = uVar5;
    if (param_3 <= uVar5) {
      uVar8 = param_3;
    }
    param_1[2] = uVar5 - uVar8;
    if (uVar8 != 0) {
      iVar9 = param_1[3];
      uVar5 = param_1[1];
      uVar4 = uVar8;
      do {
        iVar7 = *param_1;
        uVar2 = uVar4;
        if (uVar5 - iVar9 <= uVar4) {
          uVar2 = uVar5 - iVar9;
        }
        uVar3 = uVar2 * iVar7;
        iVar6 = iVar9;
        if (param_2 != (void *)0x0) {
          memcpy(param_2,(void *)(*(long *)(param_1 + 4) + (ulong)(uint)(iVar7 * iVar9)),
                 (ulong)uVar3);
          iVar7 = *param_1;
          iVar6 = param_1[3];
        }
        memset((void *)(*(long *)(param_1 + 4) + (ulong)(uint)(iVar7 * iVar6)),0,(ulong)uVar3);
        uVar5 = param_1[1];
        pvVar1 = (void *)((long)param_2 + (ulong)uVar3);
        if (param_2 == (void *)0x0) {
          pvVar1 = (void *)0x0;
        }
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = (uVar2 + iVar9) / uVar5;
        }
        iVar9 = (uVar2 + iVar9) - uVar3 * uVar5;
        uVar4 = uVar4 - uVar2;
        param_1[3] = iVar9;
        param_2 = pvVar1;
      } while (uVar4 != 0);
    }
  }
  return uVar8;
}


// ==== 0010899c  circular_queue_peek_multiple  size=184


uint circular_queue_peek_multiple(int *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    uVar6 = param_1[2];
    if (param_3 <= (uint)param_1[2]) {
      uVar6 = param_3;
    }
    if (uVar6 != 0) {
      iVar7 = param_1[3];
      uVar5 = param_1[1];
      uVar4 = uVar6;
      do {
        uVar2 = uVar4;
        if (uVar5 - iVar7 <= uVar4) {
          uVar2 = uVar5 - iVar7;
        }
        uVar3 = uVar2 * *param_1;
        if (param_2 != (void *)0x0) {
          memcpy(param_2,(void *)(*(long *)(param_1 + 4) + (ulong)(uint)(*param_1 * iVar7)),
                 (ulong)uVar3);
          uVar5 = param_1[1];
        }
        pvVar1 = (void *)((long)param_2 + (ulong)uVar3);
        if (param_2 == (void *)0x0) {
          pvVar1 = (void *)0x0;
        }
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = (uVar2 + iVar7) / uVar5;
        }
        uVar4 = uVar4 - uVar2;
        iVar7 = (uVar2 + iVar7) - uVar3 * uVar5;
        param_2 = pvVar1;
      } while (uVar4 != 0);
    }
  }
  return uVar6;
}


// ==== 00108a54  circular_queue_get_length  size=12


ulong circular_queue_get_length(ulong param_1)

{
  if (param_1 != 0) {
    param_1 = (ulong)*(uint *)(param_1 + 8);
  }
  return param_1;
}


// ==== 00108a60  circular_queue_clear  size=12


void circular_queue_clear(long param_1)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}


// ==== 00108a6c  atomic_queue_init  size=20


void atomic_queue_init(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 00108a80  atomic_queue_push  size=128


bool atomic_queue_push(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  if ((param_2 != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)*param_1)();
    bVar4 = *(int *)(param_1 + 5) != *(int *)(param_1 + 4);
    if (bVar4) {
      uVar2 = *(uint *)(param_1 + 4);
      uVar1 = *(int *)(param_1 + 5) + *(int *)((long)param_1 + 0x24);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      *(long *)(param_1[3] + (long)(int)(uVar1 - uVar3 * uVar2) * 8) = param_2;
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
    }
    (*(code *)param_1[1])();
  }
  return bVar4;
}


// ==== 00108b00  atomic_queue_pop  size=124


undefined8 atomic_queue_pop(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 2) == '\0') {
    uVar4 = 0;
  }
  else {
    (*(code *)*param_1)();
    if (*(int *)(param_1 + 5) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(param_1[3] + (ulong)*(uint *)((long)param_1 + 0x24) * 8);
      uVar2 = *(uint *)(param_1 + 4);
      uVar1 = *(int *)((long)param_1 + 0x24) + 1;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      *(uint *)((long)param_1 + 0x24) = uVar1 - uVar3 * uVar2;
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + -1;
    }
    (*(code *)param_1[1])();
  }
  return uVar4;
}


// ==== 00108b7c  atomic_queue_clear  size=32


void atomic_queue_clear(undefined8 *param_1)

{
  (*(code *)*param_1)();
  *(undefined4 *)(param_1 + 5) = 0;
                    /* WARNING: Could not recover jumptable at 0x00108b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])();
  return;
}


// ==== 00108b9c  atomic_queue_length  size=8


undefined4 atomic_queue_length(long param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


// ==== 00108ba4  atomic_queue_deinit  size=16


void atomic_queue_deinit(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}


// ==== 00108bb4  ssm_init  size=140


void ssm_init(undefined1 *param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  
  if (param_1 != (undefined1 *)0x0) {
    *(undefined8 *)(param_1 + 8) = param_3;
    *(code **)(param_1 + 0x10) = param_2;
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x18) = 0;
    (*param_2)(param_1,1,0);
    lVar1 = *(long *)(param_1 + 0x18);
    if (lVar1 != 0) {
      (**(code **)(param_1 + 0x10))(param_1,2,0);
      *(undefined8 *)(param_1 + 0x20) = 0;
      (**(code **)(param_1 + 0x18))(param_1,1,0);
      *(long *)(param_1 + 0x10) = lVar1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
             ,10,"instance");
}


// ==== 00108c40  ssm_process_event  size=156


void ssm_process_event(char *param_1)

{
  long lVar1;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
               ,0x14,"instance");
  }
  if (*param_1 != '\0') {
    param_1[0x18] = '\0';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
    (**(code **)(param_1 + 0x10))(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
    if (lVar1 != 0) {
      (**(code **)(param_1 + 0x10))(param_1,2,0);
      param_1[0x20] = '\0';
      param_1[0x21] = '\0';
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
      param_1[0x24] = '\0';
      param_1[0x25] = '\0';
      param_1[0x26] = '\0';
      param_1[0x27] = '\0';
      (**(code **)(param_1 + 0x18))(param_1,1,0);
      *(long *)(param_1 + 0x10) = lVar1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
             ,0x15,"instance->initialized");
}


// ==== 00108cdc  ssm_transition  size=32


void ssm_transition(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  
  plVar1 = (long *)(param_1 + 0x18);
  do {
    if (*plVar1 != 0) {
      ClearExclusiveLocal();
      return;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}


// ==== 00108cfc  ssm_in_state  size=16


bool ssm_in_state(long param_1,long param_2)

{
  return *(long *)(param_1 + 0x10) == param_2;
}


// ==== 00108d0c  ssm_get_state  size=8


undefined8 ssm_get_state(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}


// ==== 00108d14  ssm_set_child  size=212


void ssm_set_child(undefined1 *param_1,undefined1 *param_2,code *param_3)

{
  long lVar1;
  
  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
               ,0x36,"child");
  }
  if (param_1 != (undefined1 *)0x0) {
    if (param_1 != param_2) {
      *(undefined1 **)(param_1 + 0x20) = param_2;
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
      *(code **)(param_2 + 0x10) = param_3;
      *param_2 = 1;
      *(undefined8 *)(param_2 + 0x18) = 0;
      (*param_3)(param_2,1,0);
      lVar1 = *(long *)(param_2 + 0x18);
      if (lVar1 != 0) {
        (**(code **)(param_2 + 0x10))(param_2,2,0);
        *(undefined8 *)(param_2 + 0x20) = 0;
        (**(code **)(param_2 + 0x18))(param_2,1,0);
        *(long *)(param_2 + 0x10) = lVar1;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
               ,0x38,"instance != child");
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/simple_state_machine/simple_state_machine.c"
             ,0x37,"instance");
}


// ==== 00108de8  syncboss_powerstate_init  size=176


undefined8 syncboss_powerstate_init(long *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/powerstate/syncboss_hal_powerstate.c"
              ,0xf,
              "int syncboss_powerstate_init(syncboss_powerstate_handle_t *, syncboss_powerstate_event_t *)"
              ,"handle");
  }
  if (param_2 != 0) {
    lVar1 = syncboss_impl_powerstate_init();
    *param_1 = lVar1;
    if (lVar1 != 0) {
      uVar2 = syncboss_powerstate_wait(lVar1,param_2);
      return uVar2;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_powerstate.c",0x14,
               "Failed to init powerstate session");
    return 0xffffffea;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/powerstate/syncboss_hal_powerstate.c"
            ,0x10,
            "int syncboss_powerstate_init(syncboss_powerstate_handle_t *, syncboss_powerstate_event_t *)"
            ,"latest_event");
}


// ==== 00108e98  syncboss_powerstate_wait  size=248


int syncboss_powerstate_wait(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 != (uint *)0x0) {
    iVar2 = syncboss_impl_powerstate_wait();
    if (iVar2 == 0) {
      uVar1 = *param_2;
      if ((uVar1 < 0x1b) && ((0x7ff000fU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
        puVar3 = (&PTR_s_SYSTEM_UP_00145898)[(int)uVar1];
      }
      else {
        puVar3 = &DAT_001461e8;
        snprintf(&DAT_001461e8,0x7b,"unknown (%d)");
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_powerstate.c",0x32,
                 "Reporting powerstate event: %s",puVar3);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_powerstate.c",0x34,
                 "syncboss_powerstate_wait failed with error %i",iVar2);
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/powerstate/syncboss_hal_powerstate.c"
            ,0x2e,
            "int syncboss_powerstate_wait(syncboss_powerstate_handle_t, syncboss_powerstate_event_t *)"
            ,"new_event");
}


// ==== 00108f90  syncboss_powerstate_evt_to_str  size=88


undefined * syncboss_powerstate_evt_to_str(uint param_1)

{
  if ((param_1 < 0x1b) && ((0x7ff000fU >> (ulong)(param_1 & 0x1f) & 1) != 0)) {
    return (&PTR_s_SYSTEM_UP_00145898)[(int)param_1];
  }
  snprintf(&DAT_001461e8,0x7b,"unknown (%d)");
  return &DAT_001461e8;
}


// ==== 00108ff0  syncboss_internal_get_raw_prox  size=92


undefined4 syncboss_internal_get_raw_prox(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [4];
  
  local_14[0] = 2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_get_data(param_1,0xce,local_14,0,0,param_2);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 0010904c  syncboss_prox_get_state  size=92


undefined4 syncboss_prox_get_state(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [4];
  
  local_14[0] = 1;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_get_data(param_1,0xcf,local_14,0,0,param_2);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 001090a8  process_prox_state  size=44


void process_prox_state(void)

{
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"syncboss_hal_powerstate.c",0x60,
             "Unexpected prox message from driver.  Are you using an old syncboss driver?");
  return;
}


// ==== 001090d4  syncboss_wait_for_ready  size=432


int syncboss_wait_for_ready(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  undefined1 local_e4 [4];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 local_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar4 = osal_get_time_ms();
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar3 = 1;
  do {
    uStack_7f = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_87 = 0;
    uStack_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    local_e4[0] = 0x69;
    syncboss_temporary_thread_logging_policy_change(0);
    iVar2 = syncboss_get_data_with_timeout(param_1,0x40,local_e4,0,0,&local_e0,100);
    syncboss_temporary_thread_logging_policy_change(1);
    lVar5 = osal_get_time_ms();
    uVar10 = lVar5 - lVar4;
    if (iVar2 == 0) {
      pcVar9 = "Got firmware version. Syncboss is ready. Try=%u elapsed_ms=%lu";
      uVar7 = 2;
      uVar8 = 0x2f;
      uVar6 = 0;
LAB_0010923c:
      syncboss_log_fmt_str
                ("SyncBossHAL",0,uVar6,uVar7,"syncboss_hal_impl_internal.c",uVar8,pcVar9,iVar3,
                 uVar10);
      iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return iVar2;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar3);
    }
    if ((ulong)(long)param_2 < uVar10) {
      pcVar9 = 
      "Timed out waiting for FW (no response to version query). Try=%u elapsed_ms=%lu status=%i";
      uVar6 = 1;
      uVar7 = 4;
      uVar8 = 0x37;
      goto LAB_0010923c;
    }
    if (iVar2 != -0x6e) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"syncboss_hal_impl_internal.c",0x42,
                 "Failed to get firmware version. Going to keep trying. Try=%u elapsed_ms=%lu status=%i"
                 ,iVar3,uVar10,iVar2);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


// ==== 00109284  syncboss_reset_with_timeout  size=200


ulong syncboss_reset_with_timeout(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  syncboss_log_fmt_str("SyncBossHAL",0,0,2,"syncboss_hal_impl_internal.c",0x4e,"Resetting SyncBoss")
  ;
  uVar1 = syncboss_impl_reset(*param_1);
  if (uVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_internal.c",0x52,
               "Failed to reset SyncBoss: error %i",(ulong)uVar1);
    syncboss_cancel_all_response_waiters(param_1);
    osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
    return (ulong)uVar1;
  }
  syncboss_cancel_all_response_waiters(param_1);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  uVar2 = syncboss_wait_for_ready(param_1,param_2);
  return uVar2;
}


// ==== 0010934c  syncboss_get_current_app  size=204


int syncboss_get_current_app(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_4f = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_57 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_b4[0] = 0x69;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar2 = syncboss_get_data_with_timeout(param_1,0x40,local_b4,0,0,&local_b0,100);
  uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  uVar4 = (ulong)uVar3;
  uVar5 = 0;
  if (iVar2 == 0) {
    uVar4 = strnlen((char *)((ulong)&local_b0 | 4),0xc);
    uVar5 = 1;
    if (uVar4 != 0) {
      uVar5 = 2;
    }
  }
  *param_2 = uVar5;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return iVar2;
}


// ==== 00109418  syncboss_hostif_loopback  size=124


undefined4
syncboss_hostif_loopback
          (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_send_cmd_and_wait_for_response_with_timeout
                    (param_1,5,param_2,param_3,5,param_4,param_5,param_6);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00109494  syncboss_cancel_all_response_waiters  size=104


undefined8 syncboss_cancel_all_response_waiters(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x46a0));
  lVar2 = 0x20;
  plVar3 = (long *)(param_1 + 0x3058);
  do {
    if ((char)plVar3[-2] != '\0') {
      lVar1 = *plVar3;
      *(undefined4 *)(lVar1 + 0x14) = 0xffffff83;
      osal_event_signal(*(undefined8 *)(lVar1 + 0x18));
    }
    lVar2 = lVar2 + -1;
    plVar3 = plVar3 + 3;
  } while (lVar2 != 0);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x46a0));
  return 0;
}


// ==== 001094fc  syncboss_send_cmd_and_wait_for_response_with_timeout  size=28


void syncboss_send_cmd_and_wait_for_response_with_timeout(void)

{
  syncboss_send_cmd_and_wait_for_response_with_timeout_internal();
  return;
}


// ==== 00109518  syncboss_send_cmd_and_wait_for_response_with_timeout_internal  size=664


void syncboss_send_cmd_and_wait_for_response_with_timeout_internal
               (undefined8 *param_1,undefined4 param_2,void *param_3,byte param_4,byte param_5,
               undefined8 param_6,byte *param_7,undefined4 param_8,byte param_9)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 local_198;
  ulong local_190;
  undefined8 local_188;
  undefined8 local_180;
  char local_174 [4];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  local_174[0] = '\0';
  uVar5 = syncboss_impl_get_next_seq_id(*param_1,local_174);
  if ((int)uVar5 == 0) {
    uVar5 = 0;
    pcVar8 = (char *)(param_1 + 0x609);
    do {
      if (*pcVar8 == local_174[0]) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"syncboss_interface.c",0xaa,
                   "Async waiter for seq %d already exists");
        break;
      }
      uVar5 = uVar5 + 1;
      pcVar8 = pcVar8 + 0x18;
    } while (uVar5 < 0x20);
    uVar6 = local_170;
    local_170._3_5_ = SUB85(uVar6,3);
    local_170._0_3_ = CONCAT12(param_4,CONCAT11(local_174[0],(char)param_2));
    memcpy((void *)((ulong)&local_170 | 3),param_3,(ulong)param_4);
    uVar6 = osal_event_create();
    cVar3 = local_174[0];
    local_190 = (ulong)*param_7;
    local_188 = (ulong)param_5;
    local_198 = param_6;
    local_180 = uVar6;
    osal_mutex_lock((pthread_mutex_t *)param_1[0x8d4]);
    uVar5 = 0;
    pcVar8 = (char *)(param_1 + 0x609);
    do {
      if (*pcVar8 == '\0') {
        *pcVar8 = cVar3;
        *(code **)(pcVar8 + 8) = basic_notifier_callback;
        *(undefined8 **)(pcVar8 + 0x10) = &local_198;
        osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
        uVar4 = syncboss_impl_stage_data_packet(*param_1,&local_170);
        if (uVar4 == 0) {
          if ((param_9 & 1) == 0) {
            osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
          }
          uVar4 = osal_event_wait_for(uVar6,param_8);
          if (uVar4 != 0) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_interface.c",0xdb,
                       "Failed to wait for response with status %i (type: %i, seq: %i)\n",uVar4,
                       param_2,local_174[0]);
          }
          if ((param_9 & 1) == 0) {
            osal_mutex_lock((pthread_mutex_t *)param_1[1]);
          }
        }
        osal_mutex_lock((pthread_mutex_t *)param_1[0x8d4]);
        pcVar8[8] = '\0';
        pcVar8[9] = '\0';
        pcVar8[10] = '\0';
        pcVar8[0xb] = '\0';
        pcVar8[0xc] = '\0';
        pcVar8[0xd] = '\0';
        pcVar8[0xe] = '\0';
        pcVar8[0xf] = '\0';
        pcVar8[0x10] = '\0';
        pcVar8[0x11] = '\0';
        pcVar8[0x12] = '\0';
        pcVar8[0x13] = '\0';
        pcVar8[0x14] = '\0';
        pcVar8[0x15] = '\0';
        pcVar8[0x16] = '\0';
        pcVar8[0x17] = '\0';
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8[4] = '\0';
        pcVar8[5] = '\0';
        pcVar8[6] = '\0';
        pcVar8[7] = '\0';
        osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
        goto LAB_00109760;
      }
      uVar5 = uVar5 + 1;
      pcVar8 = pcVar8 + 0x18;
    } while (uVar5 < 0x20);
    osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_interface.c",0xc1,"No async waiters available for call"
              );
    uVar4 = 0xffffff97;
LAB_00109760:
    osal_event_destroy(uVar6);
    *param_7 = (byte)local_190;
    uVar1 = local_188._4_4_;
    if (uVar4 != 0) {
      uVar1 = uVar4;
    }
    uVar5 = (ulong)uVar1;
  }
  if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 001097b0  syncboss_send_cmd_and_wait_for_response  size=32


void syncboss_send_cmd_and_wait_for_response(void)

{
  syncboss_send_cmd_and_wait_for_response_with_timeout_internal();
  return;
}


// ==== 001097d0  syncboss_send_cmd_and_wait_for_response_hold_lock  size=36


void syncboss_send_cmd_and_wait_for_response_hold_lock(void)

{
  syncboss_send_cmd_and_wait_for_response_with_timeout_internal();
  return;
}


// ==== 001097f4  syncboss_get_data_with_timeout  size=180


void syncboss_get_data_with_timeout
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,void *param_4,ulong param_5
               ,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  ulong local_70 [5];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70[1] = 0;
  local_70[3] = 0;
  local_70[2] = 0;
  local_70[0] = (ulong)(byte)param_2;
  if ((param_5 & 0xff) != 0) {
    memcpy((void *)((ulong)local_70 | 1),param_4,param_5 & 0xff);
  }
  syncboss_send_cmd_and_wait_for_response_with_timeout_internal
            (param_1,2,local_70,(int)param_5 + 1,param_2,param_6,param_3,param_7,0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001098a8  syncboss_get_data  size=176


void syncboss_get_data(undefined8 param_1,undefined4 param_2,undefined8 param_3,void *param_4,
                      ulong param_5,undefined8 param_6)

{
  long lVar1;
  ulong local_70 [5];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70[1] = 0;
  local_70[3] = 0;
  local_70[2] = 0;
  local_70[0] = (ulong)(byte)param_2;
  if ((param_5 & 0xff) != 0) {
    memcpy((void *)((ulong)local_70 | 1),param_4,param_5 & 0xff);
  }
  syncboss_send_cmd_and_wait_for_response_with_timeout_internal
            (param_1,2,local_70,(int)param_5 + 1,param_2,param_6,param_3,300,0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109958  syncboss_set_data_with_timeout  size=448


int syncboss_set_data_with_timeout
              (undefined8 *param_1,byte param_2,void *param_3,int param_4,ulong param_5,
              undefined4 param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  undefined1 *__s;
  undefined1 local_180 [16];
  undefined8 local_170;
  undefined1 local_168 [4];
  int local_164;
  ulong local_160 [29];
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  undefined8 uStack_69;
  
  lVar1 = tpidr_el0;
  local_170 = *(long *)(lVar1 + 0x28);
  iVar4 = param_4 + 1;
  local_160[1] = 0;
  local_160[3] = 0;
  local_160[2] = 0;
  uStack_69 = 0;
  uStack_70 = 0;
  local_160[0x1b] = 0;
  local_160[0x1a] = 0;
  uStack_78 = 0;
  local_71 = 0;
  local_160[0x1c] = 0;
  local_160[0x17] = 0;
  local_160[0x16] = 0;
  local_160[0x19] = 0;
  local_160[0x18] = 0;
  local_160[0x13] = 0;
  local_160[0x12] = 0;
  local_160[0x15] = 0;
  local_160[0x14] = 0;
  local_160[0x11] = 0;
  local_160[0x10] = 0;
  local_160[0xd] = 0;
  local_160[0xc] = 0;
  local_160[0xf] = 0;
  local_160[0xe] = 0;
  local_160[9] = 0;
  local_160[8] = 0;
  local_160[0xb] = 0;
  local_160[10] = 0;
  local_160[5] = 0;
  local_160[4] = 0;
  local_160[7] = 0;
  local_160[6] = 0;
  local_160[0] = (ulong)param_2;
  if (0xff < iVar4) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/sb_core/syncboss_interface.c"
              ,0x16f,
              "int syncboss_set_data_with_timeout(syncboss_handle, int, uint8_t *, int, _Bool, uint32_t)"
              ,"size_to_send <= MAX_SET_DATA_BUF_SIZE");
  }
  memcpy((void *)((ulong)local_160 | 1),param_3,(long)param_4);
  if ((param_5 & 1) == 0) {
    __n = (size_t)iVar4;
    lVar2 = -(__n + 0x12 & 0xfffffffffffffff0);
    __s = local_168 + lVar2 + -8;
    memset(__s,0,__n + 3);
    local_168[lVar2 + -6] = (char)iVar4;
    *__s = 3;
    memcpy(local_168 + lVar2 + -5,local_160,__n);
    iVar4 = syncboss_impl_stage_data_packet(*param_1,__s);
    if (iVar4 != 0) {
      *(int *)(local_180 + lVar2) = iVar4;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x18b,
                 "Failed to send command %i to nRF: error %i",3);
    }
  }
  else {
    local_164 = 0;
    local_168[0] = 4;
    local_180[0] = 0;
    iVar3 = syncboss_send_cmd_and_wait_for_response_with_timeout_internal
                      (param_1,3,local_160,iVar4,0x7d,&local_164,local_168,param_6);
    iVar4 = local_164;
    if (iVar3 != 0) {
      iVar4 = iVar3;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_170) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 00109b18  syncboss_set_data  size=12


void syncboss_set_data(void)

{
  syncboss_set_data_with_timeout();
  return;
}


// ==== 00109b24  syncboss_init_stream_state  size=176


void syncboss_init_stream_state(long param_1)

{
  *(undefined1 *)(param_1 + 0x3044) = 1;
  *(undefined1 *)(param_1 + 0x4148) = 0xff;
  *(undefined8 *)(param_1 + 0x4158) = 0;
  *(undefined8 *)(param_1 + 0x3020) = 0;
  *(undefined1 *)(param_1 + 0x3028) = 0xff;
  *(undefined8 *)(param_1 + 0x3348) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x33b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3428) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3498) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3508) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3578) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x35e8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3658) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x36c8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3738) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x37a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3818) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3888) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3968) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x39d8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3a48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3ab8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3b28) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3b98) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3c08) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3c78) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3ce8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3d58) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3dc8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3e38) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3ea8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3f18) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3f88) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3ff8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4068) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x40d8) = 0xffffffffffffffff;
  return;
}


// ==== 00109bd4  syncboss_start_streaming  size=348


int syncboss_start_streaming(void *param_1)

{
  int iVar1;
  sched_param local_18 [2];
  
  *(undefined1 *)((long)param_1 + 0x3044) = 1;
  *(undefined1 *)((long)param_1 + 0x4148) = 0xff;
  *(undefined8 *)((long)param_1 + 0x4158) = 0;
  *(undefined8 *)((long)param_1 + 0x3020) = 0;
  *(undefined1 *)((long)param_1 + 0x3028) = 0xff;
  *(undefined8 *)((long)param_1 + 0x3348) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x33b8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3428) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3498) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3508) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3578) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x35e8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3658) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x36c8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3738) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x37a8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3818) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3888) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x38f8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3968) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x39d8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3a48) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3ab8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3b28) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3b98) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3c08) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3c78) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3ce8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3d58) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3dc8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3e38) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3ea8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3f18) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3f88) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3ff8) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x4068) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x40d8) = 0xffffffffffffffff;
  *(undefined1 *)((long)param_1 + 0x10) = 1;
  *(undefined1 *)((long)param_1 + 0x11) = 0;
  iVar1 = pthread_create((pthread_t *)((long)param_1 + 0x1018),(pthread_attr_t *)0x0,
                         syncboss_control_reader_thread,param_1);
  local_18[0].__sched_priority = 0x2e;
  pthread_setschedparam(*(pthread_t *)((long)param_1 + 0x1018),0x40000001,local_18);
  if (iVar1 == 0) {
    pthread_setname_np(*(pthread_t *)((long)param_1 + 0x1018),"sb_control");
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x20f,
               "Failed to create stream control reader thread with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00109d30  syncboss_control_reader_thread  size=468


undefined8 syncboss_control_reader_thread(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long local_48;
  
  local_48 = 0;
  if (*(char *)((long)param_1 + 0x11) == '\0') {
    do {
      while (iVar2 = syncboss_impl_get_next_control_response
                               (*param_1,param_1 + 0x204,0x1000,&local_48), lVar6 = local_48,
            iVar2 == -0xc || iVar2 + 0xc < 0 != SCARRY4(iVar2,0xc)) {
        if ((iVar2 != -0x7d) && (iVar2 != -0x6e)) {
LAB_00109e14:
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,3,"syncboss_interface.c",499,
                     "Error returned from syncboss_impl_get_next_control_response: %i");
        }
LAB_00109e34:
        cVar1 = *(char *)((long)param_1 + 0x11);
joined_r0x00109e9c:
        if (cVar1 != '\0') goto LAB_00109ea0;
      }
      if (iVar2 == -0xb) goto LAB_00109e34;
      if (iVar2 != 0) goto LAB_00109e14;
      if (*(char *)(local_48 + 1) != '\0') {
        if ((byte)(*(char *)(local_48 + 1) + 1U) < 2) {
          process_streaming_data(param_1,local_48);
          cVar1 = *(char *)((long)param_1 + 0x11);
        }
        else {
          osal_mutex_lock((pthread_mutex_t *)param_1[0x8d4]);
          uVar3 = 0;
          puVar5 = param_1 + 0x60b;
          do {
            if (*(char *)(puVar5 + -2) == *(char *)(lVar6 + 1)) {
              (*(code *)puVar5[-1])(lVar6,*puVar5);
              break;
            }
            uVar3 = uVar3 + 1;
            puVar5 = puVar5 + 3;
          } while (uVar3 < 0x20);
          osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
          cVar1 = *(char *)((long)param_1 + 0x11);
        }
        goto joined_r0x00109e9c;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x1c2,
                 "Non-control packet received in the control pipe");
    } while (*(char *)((long)param_1 + 0x11) == '\0');
  }
LAB_00109ea0:
  osal_mutex_lock((pthread_mutex_t *)param_1[0x8d4]);
  lVar6 = 0x20;
  plVar7 = param_1 + 0x60b;
  do {
    if ((char)plVar7[-2] != '\0') {
      lVar4 = *plVar7;
      *(undefined4 *)(lVar4 + 0x14) = 0xffffff83;
      osal_event_signal(*(undefined8 *)(lVar4 + 0x18));
    }
    lVar6 = lVar6 + -1;
    plVar7 = plVar7 + 3;
  } while (lVar6 != 0);
  osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
  *(undefined1 *)(param_1 + 2) = 0;
  return 0;
}


// ==== 00109f04  syncboss_wait_on_stream_data_exclusive  size=1252


int syncboss_wait_on_stream_data_exclusive(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  byte bVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong local_68;
  
  uVar8 = osal_get_time_ms();
  uVar1 = uVar8 + (param_2 & 0xffffffff);
  osal_mutex_lock((pthread_mutex_t *)param_1[0x82a]);
  pbVar3 = (byte *)(param_1 + 0x605);
  uVar13 = param_1[0x604];
  uVar11 = (ulong)(*pbVar3 + 1 & 0x1f);
  uVar16 = param_1[uVar11 * 0xe + 0x669];
  if (uVar16 == uVar13 + 1) {
LAB_0010a008:
    uVar17 = param_1[uVar11 * 0xe + 0x66e];
    uVar9 = param_1[uVar11 * 0xe + 0x66d];
    uVar18 = param_1[uVar11 * 0xe + 0x669];
    uVar20 = param_1[uVar11 * 0xe + 0x66c];
    uVar19 = param_1[uVar11 * 0xe + 0x66b];
    param_3[1] = param_1[uVar11 * 0xe + 0x66a];
    *param_3 = uVar18;
    iVar6 = 0;
    param_3[3] = uVar20;
    param_3[2] = uVar19;
    param_3[5] = uVar17;
    param_3[4] = uVar9;
    uVar17 = param_1[uVar11 * 0xe + 0x670];
    uVar9 = param_1[uVar11 * 0xe + 0x66f];
    uVar18 = param_1[uVar11 * 0xe + 0x673];
    uVar20 = param_1[uVar11 * 0xe + 0x676];
    uVar19 = param_1[uVar11 * 0xe + 0x675];
    uVar22 = param_1[uVar11 * 0xe + 0x672];
    uVar21 = param_1[uVar11 * 0xe + 0x671];
    bVar5 = true;
    param_3[0xb] = param_1[uVar11 * 0xe + 0x674];
    param_3[10] = uVar18;
    param_3[0xd] = uVar20;
    param_3[0xc] = uVar19;
    param_3[7] = uVar17;
    param_3[6] = uVar9;
    param_3[9] = uVar22;
    param_3[8] = uVar21;
    param_1[0x604] = *param_3;
    *pbVar3 = (byte)uVar11;
  }
  else {
    if (uVar13 != param_1[0x82b]) {
      bVar15 = 0;
      uVar12 = uVar11;
      uVar11 = 0xff;
      while( true ) {
        if (((uVar16 != 0xffffffffffffffff) && (uVar13 < uVar16)) &&
           (((~(uint)uVar11 & 0xff) == 0 || (uVar16 < (ulong)param_1[uVar11 * 0xe + 0x669])))) {
          uVar11 = uVar12;
        }
        bVar15 = bVar15 + 1;
        if (0x1f < bVar15) break;
        uVar12 = (ulong)((int)uVar12 + 1U & 0x1f);
        uVar16 = param_1[uVar12 * 0xe + 0x669];
      }
      if ((~(uint)uVar11 & 0xff) != 0) goto LAB_0010a008;
    }
    bVar5 = false;
    iVar6 = -0xb;
  }
  osal_mutex_unlock((pthread_mutex_t *)param_1[0x82a]);
  if ((uVar1 <= uVar8) || (bVar5)) {
    return iVar6;
  }
  do {
    uVar16 = syncboss_impl_get_next_stream_data
                       (*param_1,(int)uVar1 - (int)uVar8,param_1 + 0x404,0x1000,&local_68);
    iVar6 = (int)uVar16;
    if (iVar6 != -0xb) {
      puVar2 = param_1 + 0x404;
      if (iVar6 != 0) {
        return iVar6;
      }
      while (3 < local_68) {
        uVar16 = syncboss_warn_if_header_mismatch(param_1,puVar2);
        uVar11 = (ulong)*(byte *)((long)puVar2 + 1);
        if ((uVar16 & 1) != 0) {
          uVar16 = 1;
LAB_0010a1bc:
          uVar9 = 0x284;
          uVar8 = (ulong)*(byte *)((long)puVar2 + 1);
          pcVar10 = "mismatch=%u header_length=%u bytes_read=%zu";
LAB_0010a250:
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"syncboss_interface.c",uVar9,pcVar10,uVar16,uVar8);
          break;
        }
        uVar8 = local_68 - uVar11;
        if (local_68 < uVar11 || uVar8 == 0) {
          uVar16 = 0;
          goto LAB_0010a1bc;
        }
        if (uVar8 < 3) {
          local_68 = uVar8;
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x28c,"spi_data=%zu bytes_read=%zu",
                     3,uVar8);
          break;
        }
        lVar4 = (long)puVar2 + uVar11;
        uVar8 = uVar8 - 3;
        uVar16 = (ulong)*(byte *)(lVar4 + 2);
        local_68 = uVar8 - uVar16;
        if (uVar8 < uVar16) {
          uVar9 = 0x297;
          pcVar10 = "spi_data_len=%u bytes_read=%zu";
          local_68 = uVar8;
          goto LAB_0010a250;
        }
        puVar2 = (undefined8 *)(lVar4 + uVar16 + 3);
        if ((byte)(*(char *)(lVar4 + 1) + 1U) < 2) {
          process_streaming_data(param_1,lVar4);
        }
        else {
          osal_mutex_lock((pthread_mutex_t *)param_1[0x8d4]);
          uVar16 = 0;
          puVar14 = param_1 + 0x60b;
          do {
            if (*(char *)(puVar14 + -2) == *(char *)(lVar4 + 1)) {
              (*(code *)puVar14[-1])(lVar4,*puVar14);
              break;
            }
            uVar16 = uVar16 + 1;
            puVar14 = puVar14 + 3;
          } while (uVar16 < 0x20);
          osal_mutex_unlock((pthread_mutex_t *)param_1[0x8d4]);
        }
      }
      if (local_68 != 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x2a1,
                   "bytes_read=%zu of buffer data got discarded");
      }
      osal_mutex_lock((pthread_mutex_t *)param_1[0x82a]);
      uVar8 = param_1[0x604];
      uVar11 = (ulong)(*pbVar3 + 1 & 0x1f);
      uVar16 = param_1[uVar11 * 0xe + 0x669];
      if (uVar16 == uVar8 + 1) {
LAB_0010a340:
        uVar17 = param_1[uVar11 * 0xe + 0x66e];
        uVar9 = param_1[uVar11 * 0xe + 0x66d];
        uVar18 = param_1[uVar11 * 0xe + 0x669];
        uVar20 = param_1[uVar11 * 0xe + 0x66c];
        uVar19 = param_1[uVar11 * 0xe + 0x66b];
        param_3[1] = param_1[uVar11 * 0xe + 0x66a];
        *param_3 = uVar18;
        iVar6 = 0;
        param_3[3] = uVar20;
        param_3[2] = uVar19;
        param_3[5] = uVar17;
        param_3[4] = uVar9;
        uVar17 = param_1[uVar11 * 0xe + 0x670];
        uVar9 = param_1[uVar11 * 0xe + 0x66f];
        uVar18 = param_1[uVar11 * 0xe + 0x673];
        uVar20 = param_1[uVar11 * 0xe + 0x676];
        uVar19 = param_1[uVar11 * 0xe + 0x675];
        uVar22 = param_1[uVar11 * 0xe + 0x672];
        uVar21 = param_1[uVar11 * 0xe + 0x671];
        bVar5 = true;
        param_3[0xb] = param_1[uVar11 * 0xe + 0x674];
        param_3[10] = uVar18;
        param_3[0xd] = uVar20;
        param_3[0xc] = uVar19;
        param_3[7] = uVar17;
        param_3[6] = uVar9;
        param_3[9] = uVar22;
        param_3[8] = uVar21;
        param_1[0x604] = *param_3;
        *pbVar3 = (byte)uVar11;
      }
      else {
        if (uVar8 != param_1[0x82b]) {
          bVar15 = 0;
          uVar13 = uVar11;
          uVar11 = 0xff;
          while( true ) {
            if (((uVar16 != 0xffffffffffffffff) && (uVar8 < uVar16)) &&
               (((~(uint)uVar11 & 0xff) == 0 || (uVar16 < (ulong)param_1[uVar11 * 0xe + 0x669])))) {
              uVar11 = uVar13;
            }
            bVar15 = bVar15 + 1;
            if (0x1f < bVar15) break;
            uVar13 = (ulong)((int)uVar13 + 1U & 0x1f);
            uVar16 = param_1[uVar13 * 0xe + 0x669];
          }
          if ((~(uint)uVar11 & 0xff) != 0) goto LAB_0010a340;
        }
        iVar6 = -0xb;
      }
      uVar7 = osal_mutex_unlock((pthread_mutex_t *)param_1[0x82a]);
      uVar16 = (ulong)uVar7;
    }
    uVar8 = osal_get_time_ms(uVar16);
    if (uVar1 <= uVar8) {
      return iVar6;
    }
    if (bVar5) {
      return iVar6;
    }
  } while( true );
}


// ==== 0010a3e8  basic_notifier_callback  size=292


void basic_notifier_callback(char *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  ulong __n;
  
  cVar2 = *param_1;
  if (cVar2 == *(char *)(param_2 + 2)) {
    __n = (ulong)(byte)param_1[2];
    if ((ulong)param_2[1] < __n) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x81,
                 "Unexpected data size %u.  Expected <= %zu",__n,param_2[1]);
      bVar3 = param_1[2];
      *(undefined4 *)((long)param_2 + 0x14) = 0xffffffac;
      param_2[1] = (ulong)bVar3;
    }
    else {
      param_2[1] = __n;
      memcpy((void *)*param_2,param_1 + 3,__n);
    }
  }
  else if (cVar2 == '}') {
    uVar1 = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)((long)param_2 + 0x14) = uVar1;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x79,
               "Firmware returned status code %i for call with seq id %i",uVar1,param_1[1]);
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_interface.c",0x7c,
               "Unexpected response type %i.  Expected %i",cVar2,*(char *)(param_2 + 2));
    *(undefined4 *)((long)param_2 + 0x14) = 0xffffffea;
  }
  osal_event_signal(param_2[3]);
  return;
}


// ==== 0010a50c  add_stream_data_to_history  size=144


int add_stream_data_to_history(long param_1,undefined4 param_2,void *param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x4150));
  uVar2 = 0;
  if (((*(byte *)(param_1 + 0x4148) ^ 0xffffffff) & 0xff) != 0) {
    uVar2 = *(byte *)(param_1 + 0x4148) + 1 & 0x1f;
  }
  lVar1 = *(long *)(param_1 + 0x4158) + 1;
  lVar4 = param_1 + (ulong)uVar2 * 0x70;
  *(long *)(param_1 + 0x4158) = lVar1;
  *(long *)(lVar4 + 0x3348) = lVar1;
  *(undefined4 *)(lVar4 + 0x3350) = param_2;
  memcpy((void *)(lVar4 + 0x3358),param_3,(long)param_4);
  *(char *)(param_1 + 0x4148) = (char)uVar2;
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x4150));
  return iVar3;
}


// ==== 0010a59c  process_streaming_data  size=428


void process_streaming_data(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  undefined2 uVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar14;
  
  uVar11 = DAT_00146298;
  uVar2 = DAT_00146288;
  uVar14 = (undefined4)((ulong)in_stack_ffffffffffffffb8 >> 0x20);
  bVar1 = *param_2;
  if (*(long *)(PTR_DAT_00145ff0 + 8) == 0) {
LAB_0010a66c:
    if (bVar1 == 0x7d) {
      DAT_00146278 = DAT_00146278 + 1;
      uVar12 = syncboss_logging_should_rate_limit(&DAT_00146280,600000);
      if ((uVar12 & 1) != 0) {
        return;
      }
      uVar10 = *(uint *)(param_2 + 3);
      uVar12 = CONCAT44(uVar14,(uint)param_2[1]);
      pcVar9 = "s:%u Invalid command call_status received: status: %d, sequence_id: %u, count: %u";
      uVar7 = 4;
      uVar8 = 0x163;
      uVar11 = uVar2;
    }
    else {
      uVar12 = syncboss_logging_should_rate_limit(&DAT_00146290,5000);
      if ((uVar12 & 1) != 0) {
        return;
      }
      uVar10 = (uint)*param_2;
      uVar12 = CONCAT44(uVar14,(uint)param_2[1]);
      pcVar9 = "s:%u Unhandled data packet type received: type: %i, sequence_id %u";
      uVar7 = 4;
      uVar8 = 0x16b;
    }
  }
  else {
    plVar13 = (long *)(PTR_DAT_00145ff0 + 8);
    if (*(uint *)PTR_DAT_00145ff0 != (uint)bVar1) {
      plVar3 = (long *)(PTR_DAT_00145ff0 + 0x18);
      do {
        plVar13 = plVar3;
        if (*plVar13 == 0) goto LAB_0010a66c;
        plVar3 = plVar13 + 2;
      } while (*(uint *)(plVar13 + -1) != (uint)bVar1);
    }
    lVar4 = osal_get_time_us();
    (*(code *)*plVar13)(param_1,param_2 + 3,param_2[2]);
    lVar5 = osal_get_time_us();
    uVar11 = DAT_00146270;
    uVar12 = lVar5 - lVar4;
    if (uVar12 < 0x3e9) {
      return;
    }
    uVar6 = syncboss_logging_should_rate_limit(&DAT_00146268,5000);
    if ((uVar6 & 1) != 0) {
      return;
    }
    uVar10 = (uint)*param_2;
    pcVar9 = "s:%u Long processing time detected for streaming packet type %i (%luus)";
    uVar7 = 3;
    uVar8 = 0x14d;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,uVar7,"syncboss_hal_data_handlers.c",uVar8,pcVar9,uVar11,uVar10,
             uVar12);
  return;
}


// ==== 0010a748  syncboss_version_checks_disabled  size=276


void syncboss_version_checks_disabled(void)

{
  long lVar1;
  int iVar2;
  char *__s1;
  undefined1 auStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_001462a0 & 1) == 0) {
    __s1 = getenv("SYNCBOSS_DISABLE_FW_VERSION_CHECK");
    if ((__s1 != (char *)0x0) && (iVar2 = strcmp(__s1,"1"), iVar2 == 0)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_fw_version_helpers.c",0x13,
                 "Skipping firmware version check since SYNCBOSS_DISABLE_FW_VERSION_CHECK environmental variable is set"
                );
      DAT_001462a1 = 1;
    }
    iVar2 = syncboss_get_str_prop("persist.vendor.syncbosshal.disable_fw_version_check",auStack_84);
    if ((iVar2 == 0) && (iVar2 = memcmp(auStack_84,&DAT_00125f0f,5), iVar2 == 0)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_fw_version_helpers.c",0x1c,
                 "Skipping firmware version check since persist.vendor.syncbosshal.disable_fw_version_check system property is set"
                );
      DAT_001462a1 = 1;
    }
    DAT_001462a0 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_001462a1);
}


// ==== 0010a85c  syncboss_firmware_version_to_str  size=224


undefined8 syncboss_firmware_version_to_str(byte *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  
  sVar1 = strnlen((char *)(param_1 + 4),0xc);
  if (sVar1 != 0) {
    sVar1 = strnlen((char *)(param_1 + 0x2a),0x10);
    if (sVar1 != 0) {
      sVar1 = strnlen((char *)(param_1 + 0x3a),0x12);
      if (sVar1 != 0) {
        snprintf(param_2,(long)param_3,"v%d.%d.%d. Built %s %s by %s@%s with %s %s. Git SHA %s",
                 (ulong)*param_1,(ulong)param_1[1],(ulong)*(ushort *)(param_1 + 2),param_1 + 4,
                 param_1 + 0x10,param_1 + 0x2a,param_1 + 0x1a,param_1 + 0x3a,param_1 + 0x4c,
                 param_1 + 0x54);
        return 0;
      }
    }
  }
  snprintf(param_2,(long)param_3,"v%d.%d.%d. Git SHA %s",(ulong)*param_1,(ulong)param_1[1],
           (ulong)*(ushort *)(param_1 + 2),param_1 + 0x54);
  return 0;
}


// ==== 0010a93c  get_hw_rev_id  size=168


int get_hw_rev_id(long *param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = DAT_001462a8;
  if ((DAT_001462a8 == 0) &&
     (lVar1 = syncboss_get_ulong_prop("ro.vendor.hw.deviceid"), DAT_001462a8 = lVar1, lVar1 == 0)) {
    piVar2 = (int *)__errno();
    if (*piVar2 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_hw_rev.c",0xf,
                 "Failed to read property %s with error %i","ro.vendor.hw.deviceid",*piVar2);
      return -*piVar2;
    }
    lVar1 = 0;
  }
  *param_1 = lVar1;
  return 0;
}


// ==== 0010a9e4  syncboss_temporary_thread_logging_policy_change  size=40


undefined8 syncboss_temporary_thread_logging_policy_change(byte param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)__emutls_get_address(&DAT_00146018);
  *pbVar1 = ~param_1 & 1;
  return 0;
}


// ==== 0010aa0c  syncboss_level_to_str  size=32


char * syncboss_level_to_str(uint param_1)

{
  param_1 = param_1 & ((int)param_1 >> 0x1f ^ 0xffffffffU);
  if (3 < (int)param_1) {
    param_1 = 4;
  }
  return "trace" + (ulong)param_1 * 8;
}


// ==== 0010aa2c  syncboss_log_set_android_handler  size=12


void syncboss_log_set_android_handler(undefined8 param_1)

{
  DAT_001462b8 = param_1;
  return;
}


// ==== 0010aa38  syncboss_log_str  size=272


void syncboss_log_str(undefined8 param_1,code *param_2,ulong param_3,uint param_4,undefined8 param_5
                     ,undefined4 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = (char *)__emutls_get_address(&DAT_00146018);
  if (*pcVar2 == '\0') {
    uVar3 = param_4;
    if (3 < param_4) {
      uVar3 = 4;
    }
    uVar1 = 0;
    if (-1 < (int)param_4) {
      uVar1 = uVar3;
    }
    DAT_001462b0 = DAT_001462b0 + 1;
    if (DAT_001462b8 == (code *)0x0) {
      __android_log_print(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,"%s",param_7);
    }
    else {
      (*DAT_001462b8)(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,param_7);
    }
    if (param_2 != (code *)0x0) {
      (*param_2)(param_7);
    }
    if (DAT_001462c0 != (code *)0x0) {
      (*DAT_001462c0)(param_7);
    }
    if ((param_3 & 1) != 0) {
      syncboss_telemetry_send_error_log(param_5,param_6,uVar1,param_8,param_9);
      DAT_001462b4 = DAT_001462b4 + 1;
    }
  }
  return;
}


// ==== 0010ab48  syncboss_log_fmt_str_internal  size=532


void syncboss_log_fmt_str_internal
               (undefined8 param_1,code *param_2,ulong param_3,uint param_4,undefined8 param_5,
               ulong param_6,char *param_7,undefined8 *param_8)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  char acStack_468 [1024];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar5 = (char *)__emutls_get_address(&DAT_00146018);
  if (*pcVar5 == '\0') {
    uVar3 = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    if (3 < (int)uVar3) {
      uVar3 = 4;
    }
    uVar3 = snprintf(acStack_468,0x400,"[%-7s] %s(%i): ","trace" + (ulong)uVar3 * 8,param_5,
                     param_6 & 0xffffffff);
    if ((0 < (int)uVar3) && (uVar3 < 0x400)) {
      uStack_488 = param_8[1];
      local_490 = *param_8;
      uStack_478 = param_8[3];
      uStack_480 = param_8[2];
      iVar4 = vsnprintf(acStack_468 + (int)uVar3,0x400 - (long)(int)uVar3,param_7,&local_490);
      if (0 < iVar4) {
        if (0x3ff < iVar4 + uVar3) {
          __android_log_print(5,param_1,
                              "Warning: SyncBoss log truncated (need %i bytes for fmt string \"%s\")"
                              ,iVar4 + uVar3,param_7);
        }
        pcVar5 = (char *)__emutls_get_address(&DAT_00146018);
        if (*pcVar5 == '\0') {
          uVar6 = param_4;
          if (3 < param_4) {
            uVar6 = 4;
          }
          uVar1 = 0;
          if (-1 < (int)param_4) {
            uVar1 = uVar6;
          }
          DAT_001462b0 = DAT_001462b0 + 1;
          if (DAT_001462b8 == (code *)0x0) {
            __android_log_print(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,"%s",
                                acStack_468);
          }
          else {
            (*DAT_001462b8)(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,acStack_468);
          }
          if (param_2 != (code *)0x0) {
            (*param_2)(acStack_468);
          }
          if (DAT_001462c0 != (code *)0x0) {
            (*DAT_001462c0)(acStack_468);
          }
          if ((param_3 & 1) != 0) {
            syncboss_telemetry_send_error_log
                      (param_5,param_6 & 0xffffffff,uVar1,acStack_468 + (int)uVar3,param_7);
            DAT_001462b4 = DAT_001462b4 + 1;
          }
        }
        goto LAB_0010acc4;
      }
    }
    __android_log_print(5,param_1,"Warning: Failed to log with format \"%s\"",param_7);
  }
LAB_0010acc4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ad5c  syncboss_log_fmt_str  size=100


void syncboss_log_fmt_str(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined1 *local_50;
  undefined1 *puStack_48;
  undefined1 **ppuStack_40;
  undefined8 uStack_38;
  
  ppuStack_40 = &local_50;
  uStack_38 = 0xffffff80fffffff8;
  local_50 = (undefined1 *)register0x00000008;
  puStack_48 = (undefined1 *)register0x00000008;
  syncboss_log_fmt_str_internal(param_1,param_2,param_3 & 1);
  return;
}


// ==== 0010adc0  syncboss_log_raw_info  size=144


void syncboss_log_raw_info
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_90;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffc8;
  local_88 = param_3;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  syncboss_log_fmt_str_internal(&DAT_0012c3f2,0,0,2,&DAT_0012c3f2,0,param_2,&local_50,param_1);
  return;
}


// ==== 0010ae50  syncboss_log_raw_warning  size=144


void syncboss_log_raw_warning
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_90;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffc8;
  local_88 = param_3;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  syncboss_log_fmt_str_internal(&DAT_0012c3f2,0,0,3,&DAT_0012c3f2,0,param_2,&local_50,param_1);
  return;
}


// ==== 0010aee0  syncboss_log_raw_error  size=144


void syncboss_log_raw_error
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_90;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffc8;
  local_88 = param_3;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  syncboss_log_fmt_str_internal(&DAT_0012c3f2,0,0,4,&DAT_0012c3f2,0,param_2,&local_50,param_1);
  return;
}


// ==== 0010af70  syncboss_log_lcon_str  size=532


void syncboss_log_lcon_str
               (undefined8 param_1,code *param_2,ulong param_3,uint param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,uint param_8,undefined8 param_9,
               undefined8 param_10,undefined4 param_11)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char acStack_468 [1024];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar5 = (char *)__emutls_get_address(&DAT_00146018);
  if (*pcVar5 == '\0') {
    uVar3 = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    if (3 < (int)uVar3) {
      uVar3 = 4;
    }
    uVar3 = snprintf(acStack_468,0x400,"[%-7s] ","trace" + (ulong)uVar3 * 8);
    if ((0 < (int)uVar3) && (uVar3 < 0x400)) {
      pcVar5 = "(corrupted log?) ";
      if ((param_8 & 1) == 0) {
        pcVar5 = "";
      }
      iVar4 = snprintf(acStack_468 + (int)uVar3,0x400 - (long)(int)uVar3,"[%s (%5s) %s]: %s%s",
                       param_5,param_6,param_7,pcVar5,param_9);
      if (0 < iVar4) {
        if (0x3ff < iVar4 + uVar3) {
          __android_log_print(5,param_1,"Warning: SyncBoss LCON log truncated (need %i bytes)");
        }
        pcVar5 = (char *)__emutls_get_address(&DAT_00146018);
        if (*pcVar5 == '\0') {
          uVar3 = param_4;
          if (3 < param_4) {
            uVar3 = 4;
          }
          uVar1 = 0;
          if (-1 < (int)param_4) {
            uVar1 = uVar3;
          }
          DAT_001462b0 = DAT_001462b0 + 1;
          if (DAT_001462b8 == (code *)0x0) {
            __android_log_print(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,"%s",
                                acStack_468);
          }
          else {
            (*DAT_001462b8)(*(undefined4 *)(&DAT_00126050 + (ulong)uVar1 * 4),param_1,acStack_468);
          }
          if (param_2 != (code *)0x0) {
            (*param_2)(acStack_468);
          }
          if (DAT_001462c0 != (code *)0x0) {
            (*DAT_001462c0)(acStack_468);
          }
        }
        if ((param_3 & 1) != 0) {
          syncboss_telemetry_send_input_log(param_5,param_6,param_10,param_11,param_4,param_8 & 1);
        }
        goto LAB_0010b0f8;
      }
    }
    __android_log_print(5,param_1,"Warning: Failed to LCON log");
  }
LAB_0010b0f8:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b184  syncboss_logging_should_rate_limit  size=88


undefined8 syncboss_logging_should_rate_limit(ulong *param_1,uint param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = osal_get_time_ms();
  if ((uVar1 < *param_1) || ((ulong)param_2 <= uVar1 - *param_1)) {
    uVar2 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *param_1 = uVar1;
  }
  else {
    uVar2 = 1;
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  return uVar2;
}


// ==== 0010b1dc  syncboss_telemetry_init  size=1068


void syncboss_telemetry_init(long *param_1)

{
  char *pcVar1;
  code *pcVar2;
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
              ,0x4d,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
              "init_data");
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
              ,0x4e,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
              "init_data->hal_ver_str");
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
              ,0x4f,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
              "init_data->log_info");
  }
  if (param_1[2] != 0) {
    if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
                ,0x51,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
                "init_data->log_error");
    }
    if (param_1[4] != 0) {
      DAT_00146358 = 0;
      DAT_00146350 = 0;
      DAT_00146368 = 0;
      DAT_00146360 = 0;
      DAT_00146338 = 0;
      DAT_00146330 = 0;
      DAT_00146348 = 0;
      DAT_00146340 = 0;
      DAT_00146318 = (code *)0x0;
      DAT_00146310 = (code *)0x0;
      DAT_00146328 = 0;
      DAT_00146320 = 0;
      DAT_00146308 = (code *)0x0;
      DAT_001462d8 = 0;
      DAT_001462d0 = 0;
      DAT_00146300 = param_1[4];
      DAT_001462e8 = (code *)param_1[1];
      DAT_001462e0 = *param_1;
      DAT_001462f8 = (code *)param_1[3];
      DAT_001462f0 = (code *)param_1[2];
      DAT_001462d0 = dlopen("libtelemetry.so",0x102);
      if (DAT_001462d0 == 0) {
        pcVar1 = "Failed to load libtelemetry.so";
        pcVar2 = DAT_001462f0;
      }
      else {
        DAT_00146308 = (code *)dlsym(DAT_001462d0,"TelemetryGetVersion");
        if (DAT_00146308 == (code *)0x0) {
          pcVar1 = "Failed to load sym for function fn_TelemetryGetVersion";
          pcVar2 = DAT_001462f8;
        }
        else {
          DAT_00146310 = (code *)dlsym(DAT_001462d0,"TelemetryCreate");
          if (DAT_00146310 == (code *)0x0) {
            pcVar1 = "Failed to load sym for function fn_TelemetryCreate";
            pcVar2 = DAT_001462f8;
          }
          else {
            DAT_00146318 = (code *)dlsym(DAT_001462d0,"TelemetryRelease");
            if (DAT_00146318 == (code *)0x0) {
              pcVar1 = "Failed to load sym for function fn_TelemetryRelease";
              pcVar2 = DAT_001462f8;
            }
            else {
              DAT_00146320 = dlsym(DAT_001462d0,"TelemetryEventCreate");
              if (DAT_00146320 == 0) {
                pcVar1 = "Failed to load sym for function fn_TelemetryEventCreate";
                pcVar2 = DAT_001462f8;
              }
              else {
                DAT_00146328 = dlsym(DAT_001462d0,"TelemetryEventRelease");
                if (DAT_00146328 == 0) {
                  pcVar1 = "Failed to load sym for function fn_TelemetryEventRelease";
                  pcVar2 = DAT_001462f8;
                }
                else {
                  DAT_00146330 = dlsym(DAT_001462d0,"TelemetryEventGetName");
                  if (DAT_00146330 == 0) {
                    pcVar1 = "Failed to load sym for function fn_TelemetryEventGetName";
                    pcVar2 = DAT_001462f8;
                  }
                  else {
                    DAT_00146338 = dlsym(DAT_001462d0,"TelemetryEventGetSerializedContent");
                    if (DAT_00146338 == 0) {
                      pcVar1 = 
                      "Failed to load sym for function fn_TelemetryEventGetSerializedContent";
                      pcVar2 = DAT_001462f8;
                    }
                    else {
                      DAT_00146340 = dlsym(DAT_001462d0,"TelemetryEventSetString");
                      if (DAT_00146340 == 0) {
                        pcVar1 = "Failed to load sym for function fn_TelemetryEventSetString";
                        pcVar2 = DAT_001462f8;
                      }
                      else {
                        DAT_00146348 = dlsym(DAT_001462d0,"TelemetryEventSetDouble");
                        if (DAT_00146348 == 0) {
                          pcVar1 = "Failed to load sym for function fn_TelemetryEventSetDouble";
                          pcVar2 = DAT_001462f8;
                        }
                        else {
                          DAT_00146350 = dlsym(DAT_001462d0,"TelemetryEventSetFloat");
                          if (DAT_00146350 == 0) {
                            pcVar1 = "Failed to load sym for function fn_TelemetryEventSetFloat";
                            pcVar2 = DAT_001462f8;
                          }
                          else {
                            DAT_00146358 = dlsym(DAT_001462d0,"TelemetryEventSetInt");
                            if (DAT_00146358 == 0) {
                              pcVar1 = "Failed to load sym for function fn_TelemetryEventSetInt";
                              pcVar2 = DAT_001462f8;
                            }
                            else {
                              DAT_00146360 = dlsym(DAT_001462d0,"TelemetryEventRecord");
                              if (DAT_00146360 == 0) {
                                pcVar1 = "Failed to load sym for function fn_TelemetryEventRecord";
                                pcVar2 = DAT_001462f8;
                              }
                              else {
                                DAT_00146368 = dlsym(DAT_001462d0,"TelemetryEventRecordWithCallback"
                                                    );
                                if (DAT_00146368 != 0) {
                                  local_18 = 0;
                                  (*DAT_00146308)((long)&local_18 + 4,&local_18);
                                  (*DAT_001462e8)("Successfully loaded telmetry library (v%i.%i)",
                                                  local_18._4_4_,local_18 & 0xffffffff);
                                  DAT_001462d8 = (*DAT_00146310)();
                                  return;
                                }
                                pcVar1 = 
                                "Failed to load sym for function fn_TelemetryEventRecordWithCallback"
                                ;
                                DAT_00146368 = 0;
                                pcVar2 = DAT_001462f8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      (*pcVar2)(pcVar1);
      (*DAT_001462f8)("Telemetry init failed.  Continuing with telemetry disabled.");
      if (DAT_001462d8 != 0) {
        (*DAT_00146318)();
      }
      if (DAT_001462d0 != 0) {
        dlclose();
      }
      DAT_00146368 = 0;
      DAT_00146360 = 0;
      DAT_00146358 = 0;
      DAT_00146350 = 0;
      DAT_00146348 = 0;
      DAT_00146340 = 0;
      DAT_00146338 = 0;
      DAT_00146330 = 0;
      DAT_00146328 = 0;
      DAT_00146320 = 0;
      DAT_00146318 = (code *)0x0;
      DAT_00146310 = (code *)0x0;
      DAT_00146308 = (code *)0x0;
      DAT_00146300 = 0;
      DAT_001462f8 = (code *)0x0;
      DAT_001462f0 = (code *)0x0;
      DAT_001462e8 = (code *)0x0;
      DAT_001462e0 = 0;
      DAT_001462d8 = 0;
      DAT_001462d0 = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
              ,0x52,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
              "init_data->log_level_to_str");
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_telemetry.c"
            ,0x50,"void syncboss_telemetry_init(const syncboss_telemetry_init_data_t *)",
            "init_data->log_warning");
}


// ==== 0010b608  syncboss_telemetry_deinit  size=84


void syncboss_telemetry_deinit(void)

{
  if (DAT_001462d8 != 0) {
    (*DAT_00146318)();
  }
  if (DAT_001462d0 != 0) {
    dlclose();
  }
  DAT_00146358 = 0;
  DAT_00146350 = 0;
  DAT_00146368 = 0;
  DAT_00146360 = 0;
  DAT_00146338 = 0;
  DAT_00146330 = 0;
  DAT_00146348 = 0;
  DAT_00146340 = 0;
  DAT_00146318 = (code *)0x0;
  DAT_00146310 = 0;
  DAT_00146328 = 0;
  DAT_00146320 = 0;
  DAT_001462f8 = 0;
  DAT_001462f0 = 0;
  DAT_00146308 = 0;
  DAT_00146300 = 0;
  DAT_001462d8 = 0;
  DAT_001462d0 = 0;
  DAT_001462e8 = 0;
  DAT_001462e0 = 0;
  return;
}


// ==== 0010b65c  telem_unmarshal_uint32_t  size=72


uint * telem_unmarshal_uint32_t
                 (undefined8 param_1,undefined8 param_2,uint *param_3,long param_4,
                 undefined1 *param_5)

{
  uint *puVar1;
  
  if ((param_3 == (uint *)0x0) || ((ulong)(param_4 - (long)param_3) < 4)) {
    puVar1 = (uint *)0x0;
    *param_5 = 1;
  }
  else {
    puVar1 = param_3 + 1;
    (*DAT_00146348)((double)*param_3);
  }
  return puVar1;
}


// ==== 0010b6a4  telem_unmarshal_int32_t  size=68


undefined4 *
telem_unmarshal_int32_t
          (undefined8 param_1,undefined8 param_2,undefined4 *param_3,long param_4,
          undefined1 *param_5)

{
  undefined4 *puVar1;
  
  if ((param_3 == (undefined4 *)0x0) || ((ulong)(param_4 - (long)param_3) < 4)) {
    puVar1 = (undefined4 *)0x0;
    *param_5 = 1;
  }
  else {
    puVar1 = param_3 + 1;
    (*DAT_00146358)(param_1,param_2,*param_3);
  }
  return puVar1;
}


// ==== 0010b6e8  telem_unmarshal_uint16_t  size=68


undefined2 *
telem_unmarshal_uint16_t
          (undefined8 param_1,undefined8 param_2,undefined2 *param_3,long param_4,
          undefined1 *param_5)

{
  undefined2 *puVar1;
  
  if ((param_3 == (undefined2 *)0x0) || ((ulong)(param_4 - (long)param_3) < 2)) {
    puVar1 = (undefined2 *)0x0;
    *param_5 = 1;
  }
  else {
    puVar1 = param_3 + 1;
    (*DAT_00146358)(param_1,param_2,*param_3);
  }
  return puVar1;
}


// ==== 0010b72c  telem_unmarshal_int16_t  size=68


short * telem_unmarshal_int16_t
                  (undefined8 param_1,undefined8 param_2,short *param_3,long param_4,
                  undefined1 *param_5)

{
  short *psVar1;
  
  if ((param_3 == (short *)0x0) || ((ulong)(param_4 - (long)param_3) < 2)) {
    psVar1 = (short *)0x0;
    *param_5 = 1;
  }
  else {
    psVar1 = param_3 + 1;
    (*DAT_00146358)(param_1,param_2,(long)*param_3);
  }
  return psVar1;
}


// ==== 0010b770  telem_unmarshal_int8_t  size=64


char * telem_unmarshal_int8_t
                 (undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                 undefined1 *param_5)

{
  char *pcVar1;
  
  if ((param_3 == (char *)0x0) || (param_4 == param_3)) {
    pcVar1 = (char *)0x0;
    *param_5 = 1;
  }
  else {
    pcVar1 = param_3 + 1;
    (*DAT_00146358)(param_1,param_2,(long)*param_3);
  }
  return pcVar1;
}


// ==== 0010b7b0  telem_unmarshal_float  size=68


undefined4 *
telem_unmarshal_float
          (undefined8 param_1,undefined8 param_2,undefined4 *param_3,long param_4,
          undefined1 *param_5)

{
  undefined4 *puVar1;
  
  if ((param_3 == (undefined4 *)0x0) || ((ulong)(param_4 - (long)param_3) < 4)) {
    puVar1 = (undefined4 *)0x0;
    *param_5 = 1;
  }
  else {
    puVar1 = param_3 + 1;
    (*DAT_00146350)(*param_3);
  }
  return puVar1;
}


// ==== 0010b7f4  telem_unmarshal_uint32_t_array  size=336


void telem_unmarshal_uint32_t_array
               (undefined8 param_1,undefined8 param_2,long param_3,long param_4,int param_5,
               undefined1 *param_6)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  char *__s;
  long lVar4;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  char acStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_3 == 0) || (param_4 - param_3 < (long)(param_5 << 2))) {
    param_3 = 0;
    *param_6 = 1;
  }
  else {
    uStack_168 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    local_170 = 0x5b;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    if (0 < param_5) {
      lVar4 = 0;
      __s = (char *)((ulong)&local_170 | 1);
      do {
        pcVar1 = ", ";
        if (param_5 + -1 <= lVar4) {
          pcVar1 = "]";
        }
        iVar3 = snprintf(__s,(long)(int)(~(uint)__s + (int)acStack_70),"%i%s",
                         (ulong)*(uint *)(param_3 + lVar4 * 4),pcVar1);
        if (iVar3 < 0) {
          param_3 = 0;
          goto LAB_0010b910;
        }
        __s = __s + iVar3;
      } while ((__s < acStack_70) && (lVar4 = lVar4 + 1, lVar4 < param_5));
    }
    (*DAT_00146340)(param_1,param_2,&local_170);
    param_3 = param_3 + (param_5 << 2);
  }
LAB_0010b910:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_3);
}


// ==== 0010b944  telem_unmarshal_uint16_t_array  size=336


void telem_unmarshal_uint16_t_array
               (undefined8 param_1,undefined8 param_2,long param_3,long param_4,int param_5,
               undefined1 *param_6)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  char *__s;
  long lVar4;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  char acStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_3 == 0) || (param_4 - param_3 < (long)(param_5 << 1))) {
    param_3 = 0;
    *param_6 = 1;
  }
  else {
    uStack_168 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    local_170 = 0x5b;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    if (0 < param_5) {
      lVar4 = 0;
      __s = (char *)((ulong)&local_170 | 1);
      do {
        pcVar1 = ", ";
        if (param_5 + -1 <= lVar4) {
          pcVar1 = "]";
        }
        iVar3 = snprintf(__s,(long)(int)(~(uint)__s + (int)acStack_70),"%i%s",
                         (long)*(short *)(param_3 + lVar4 * 2),pcVar1);
        if (iVar3 < 0) {
          param_3 = 0;
          goto LAB_0010ba60;
        }
        __s = __s + iVar3;
      } while ((__s < acStack_70) && (lVar4 = lVar4 + 1, lVar4 < param_5));
    }
    (*DAT_00146340)(param_1,param_2,&local_170);
    param_3 = param_3 + (param_5 << 1);
  }
LAB_0010ba60:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_3);
}


// ==== 0010ba94  telem_unmarshal_char_array  size=84


char * telem_unmarshal_char_array
                 (undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                 undefined1 *param_5)

{
  if ((param_3 != (char *)0x0) && (param_3 < param_4)) {
    do {
      if (*param_3 == '\0') {
        (*DAT_00146340)();
        return param_3 + 1;
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_4);
  }
  *param_5 = 1;
  return (char *)0x0;
}


// ==== 0010bae8  telem_send_Int  size=12


void telem_send_Int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010baf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00146358)();
  return;
}


// ==== 0010baf4  telem_send_String  size=12


void telem_send_String(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010bafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00146340)();
  return;
}


// ==== 0010bb00  telem_create_event  size=64


long telem_create_event(void)

{
  long lVar1;
  
  lVar1 = (*DAT_00146320)("syncbossfw");
  if (lVar1 == 0) {
    (*DAT_001462f8)("Failed to create telemetry event");
  }
  return lVar1;
}


// ==== 0010bb40  telem_set_event_type  size=24


void telem_set_event_type(undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010bb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00146340)(param_1,"event_type",param_2);
  return;
}


// ==== 0010bb58  is_telemetry_initialized  size=20


bool is_telemetry_initialized(void)

{
  return DAT_001462d8 != 0;
}


// ==== 0010bb6c  telem_send  size=220


void telem_send(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  
  (*DAT_00146340)(param_2,"module",param_1);
  (*DAT_00146340)(param_2,"hal_ver",DAT_001462e0);
  (*DAT_00146340)(param_2,"build_user","twsvcscm");
  if (DAT_001462c8 != '\0') {
    pcVar1 = (char *)(*DAT_00146338)(param_2);
    (*DAT_001462e8)("Sending telemetry json: %s",pcVar1);
    pcVar1 = strncpy(&DAT_00146370,pcVar1,0x100);
    pcVar1[0xff] = '\0';
  }
  (*DAT_00146360)(DAT_001462d8,param_2);
                    /* WARNING: Could not recover jumptable at 0x0010bc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00146328)(param_2);
  return;
}


// ==== 0010bc48  syncboss_telemetry_send_input_battery_telem  size=396


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void syncboss_telemetry_send_input_battery_telem(float param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","input_battery");
      (*DAT_00146348)((double)param_1,pcVar1,"percentage");
      (*DAT_00146348)((double)param_2 / _DAT_00126160,pcVar1,"voltage");
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010bdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010bdd4  syncboss_telemetry_send_assert  size=520


void syncboss_telemetry_send_assert
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_hal_assert");
      (*DAT_00146358)(pcVar1,"assert_id",param_1);
      (*DAT_00146340)(pcVar1,"assert_file",param_2);
      (*DAT_00146358)(pcVar1,"assert_line",param_3);
      (*DAT_00146340)(pcVar1,"assert_message",param_4);
      (*DAT_00146358)(pcVar1,"assert_pc",param_5);
      (*DAT_00146358)(pcVar1,"assert_lr",param_6);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010bfd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010bfdc  syncboss_telemetry_send_error_log  size=580


void syncboss_telemetry_send_error_log
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               long param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_hal_error_log");
      uVar2 = (*DAT_00146300)(param_3);
      (*DAT_00146340)(pcVar1,"syncboss_log_level",uVar2);
      (*DAT_00146358)(pcVar1,"syncboss_log_level_int",param_3);
      (*DAT_00146340)(pcVar1,"syncboss_log_filename",param_1);
      (*DAT_00146358)(pcVar1,"syncboss_log_line",param_2);
      (*DAT_00146340)(pcVar1,"syncboss_log_msg",param_4);
      (*DAT_00146340)(pcVar1,"log",param_4);
      if (param_5 != 0) {
        (*DAT_00146340)(pcVar1,"syncboss_log_fmt",param_5);
        (*DAT_00146340)(pcVar1,"fmt",param_5);
      }
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar3 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar3);
        pcVar3 = strncpy(&DAT_00146370,pcVar3,0x100);
        pcVar3[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c220  syncboss_telemetry_send_input_log  size=520


void syncboss_telemetry_send_input_log
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,uint param_6)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_hal_input_log");
      (*DAT_00146340)(pcVar1,"type",param_1);
      (*DAT_00146340)(pcVar1,"subtype",param_2);
      (*DAT_00146340)(pcVar1,"log",param_3);
      (*DAT_00146358)(pcVar1,"timestamp",param_4);
      (*DAT_00146358)(pcVar1,"log_level",param_5);
      (*DAT_00146358)(pcVar1,"possibly_corrupted",param_6 & 1);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c428  syncboss_telemetry_send_nrf_variant  size=344


void syncboss_telemetry_send_nrf_variant(undefined8 param_1)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_nrf_variant");
      (*DAT_00146340)(pcVar1,"variant",param_1);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c580  syncboss_telemetry_send_camera_rate_change  size=384


void syncboss_telemetry_send_camera_rate_change(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_camera_rate_change");
      (*DAT_00146358)(pcVar1,"new_period",param_1);
      (*DAT_00146358)(pcVar1,"status",param_2);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c6fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c700  syncboss_telemetry_send_input_led_config_change  size=412


void syncboss_telemetry_send_input_led_config_change
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_led_config_change");
      (*DAT_00146358)(pcVar1,"new_period",param_1);
      (*DAT_00146358)(pcVar1,"new_ontime",param_2);
      (*DAT_00146358)(pcVar1,"status",param_3);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c89c  syncboss_telemetry_send_input_change  size=344


void syncboss_telemetry_send_input_change(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_device_change");
      (*DAT_00146358)(pcVar1,"change_counter",param_1);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010c9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010c9f4  syncboss_telemetry_send_input_imu_stall_event  size=384


void syncboss_telemetry_send_input_imu_stall_event(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_imu_stall_event");
      (*DAT_00146358)(pcVar1,"occurrence_count",param_1);
      (*DAT_00146358)(pcVar1,"delta",param_2);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010cb70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010cb74  syncboss_telemetry_send_imu_sample_loss_info  size=384


void syncboss_telemetry_send_imu_sample_loss_info(undefined8 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_imu_sample_loss_event");
      (*DAT_00146358)(pcVar1,"input_imu_samples_dropped",param_2);
      (*DAT_00146350)(param_1,pcVar1,"input_imu_per");
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010ccf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010ccf4  syncboss_telemtry_send_input_imu_health_event  size=344


void syncboss_telemtry_send_input_imu_health_event(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_imu_health_event");
      (*DAT_00146358)(pcVar1,"imu_not_in_ntf",param_1);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010ce48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010ce4c  syncboss_telemetry_send_input_imu_corrupted_event  size=576


void syncboss_telemetry_send_input_imu_corrupted_event
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
               short *param_5)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_imu_corrupted_event");
      (*DAT_00146358)(pcVar1,"imu_corrupted_current_timestamp",param_1);
      (*DAT_00146358)(pcVar1,"imu_corrupted_last_timestamp",param_2);
      (*DAT_00146358)(pcVar1,"imu_corrupted_delta",param_3);
      (*DAT_00146358)(pcVar1,"imu_corrupted_accel_0",(long)*param_4);
      (*DAT_00146358)(pcVar1,"imu_corrupted_accel_1",(long)param_4[1]);
      (*DAT_00146358)(pcVar1,"imu_corrupted_accel_2",(long)param_4[2]);
      (*DAT_00146358)(pcVar1,"imu_corrupted_gyro_0",(long)*param_5);
      (*DAT_00146358)(pcVar1,"imu_corrupted_gyro_1",(long)param_5[1]);
      (*DAT_00146358)(pcVar1,"imu_corrupted_gyro_2",(long)param_5[2]);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010d088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010d08c  syncboss_telemetry_send_input_shutter_irled_mismatch_event  size=412


void syncboss_telemetry_send_input_shutter_irled_mismatch_event
               (uint param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_shutter_irled_mismatch_event");
      (*DAT_00146358)(pcVar1,"is_shutter_sixty_hz",param_1 & 1);
      (*DAT_00146358)(pcVar1,"is_irled_sixty_hz",param_2 & 1);
      (*DAT_00146358)(pcVar1,"shutter_period_us",param_3);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010d224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010d228  syncboss_telemetry_send_input_assert_info  size=588


void syncboss_telemetry_send_input_assert_info
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined2 param_8)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_assert_event");
      (*DAT_00146340)(pcVar1,"type",param_1);
      (*DAT_00146340)(pcVar1,"subtype",param_2);
      (*DAT_00146340)(pcVar1,"input_assert_file_name_str",param_3);
      (*DAT_00146340)(pcVar1,"input_assert_line_num_str",param_4);
      (*DAT_00146340)(pcVar1,"input_assert_message_str",param_5);
      (*DAT_00146340)(pcVar1,"input_assert_app_ver_str",param_6);
      (*DAT_00146340)(pcVar1,"input_assert_spl_ver_str",param_7);
      (*DAT_00146358)(pcVar1,"input_assert_count",param_8);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010d470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010d474  syncboss_telemetry_send_input_dropped_pcm_haptics_packet_event  size=344


void syncboss_telemetry_send_input_dropped_pcm_haptics_packet_event(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_001462d8 != 0) {
    pcVar1 = (char *)(*DAT_00146320)("syncbossfw");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Failed to create telemetry event";
      UNRECOVERED_JUMPTABLE = DAT_001462f8;
    }
    else {
      (*DAT_00146340)(pcVar1,"event_type","syncboss_input_dropped_pcm_haptics_packet_event");
      (*DAT_00146358)(pcVar1,"status",param_1);
      (*DAT_00146340)(pcVar1,"module","SyncBossHAL");
      (*DAT_00146340)(pcVar1,"hal_ver",DAT_001462e0);
      (*DAT_00146340)(pcVar1,"build_user","twsvcscm");
      if (DAT_001462c8 != '\0') {
        pcVar2 = (char *)(*DAT_00146338)(pcVar1);
        (*DAT_001462e8)("Sending telemetry json: %s",pcVar2);
        pcVar2 = strncpy(&DAT_00146370,pcVar2,0x100);
        pcVar2[0xff] = '\0';
      }
      (*DAT_00146360)(DAT_001462d8,pcVar1);
      UNRECOVERED_JUMPTABLE = DAT_00146328;
    }
                    /* WARNING: Could not recover jumptable at 0x0010d5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar1);
    return;
  }
  return;
}


// ==== 0010d5cc  sysfs_read_u8  size=260


int sysfs_read_u8(int param_1,undefined1 *param_2)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  ulong uVar4;
  int iVar5;
  char local_28 [8];
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  _Var1 = lseek(param_1,0,0);
  if ((_Var1 < 0) || (sVar2 = read(param_1,local_28,8), sVar2 < 0)) {
    piVar3 = (int *)__errno();
    if (*piVar3 != 0) {
      iVar5 = -*piVar3;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0xeb,
                 "Failed to read number file with error %i",iVar5);
      return iVar5;
    }
  }
  uVar4 = strtol(local_28,(char **)0x0,10);
  if (uVar4 < 0x100) {
    iVar5 = 0;
    *param_2 = (char)uVar4;
  }
  else {
    piVar3 = (int *)__errno();
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0xf3,
               "Number read from file is out of u8 range (%i).  Error %i",uVar4 & 0xffffffff,*piVar3
              );
    iVar5 = -*piVar3;
  }
  return iVar5;
}


// ==== 0010d6d0  syncboss_get_uart_path  size=136


undefined8 syncboss_get_uart_path(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar1 = syncboss_get_str_prop("vendor.syncbosshal.uart_path",param_1);
  if ((int)uVar1 != 0) {
    uVar2 = strlcpy(param_1,"/dev/ttyHS99",param_2);
    if (uVar2 < param_2) {
      uVar1 = 0;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_impl_android_driver.c",0x1b9,
                 "Default Syncboss UART path \"/dev/ttyHS99\" is longer than %zu!",param_2);
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}


// ==== 0010d758  syncboss_android_start_uart_logging_thread  size=1592


pthread_t *
syncboss_android_start_uart_logging_thread
          (pthread_t param_1,int param_2,char *param_3,char *param_4,byte param_5)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  pthread_t *__newthread;
  int *piVar5;
  undefined8 uVar6;
  speed_t __speed;
  undefined8 local_70;
  ulong uStack_68;
  undefined8 uStack_60;
  cc_t acStack_58 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
              ,0x1cf,
              "syncboss_uart_context_t syncboss_android_start_uart_logging_thread(syncboss_string_printer_t, uint32_t, const char *, const char *, _Bool)"
              ,"syncboss_baud_rate");
  }
  if (param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
              ,0x1d0,
              "syncboss_uart_context_t syncboss_android_start_uart_logging_thread(syncboss_string_printer_t, uint32_t, const char *, const char *, _Bool)"
              ,"syncboss_uart_path");
  }
  if (((param_5 & 1) != 0) ||
     (((pcVar3 = getenv("SYNCBOSS_DISABLE_UART_LOGGING_THREAD"), pcVar3 == (char *)0x0 ||
       (*pcVar3 != '1')) &&
      (uVar4 = syncboss_get_bool_prop("vendor.syncbosshal.disable_uart_thread"), (uVar4 & 1) == 0)))
     ) {
    __newthread = (pthread_t *)calloc(0x248,1);
    if (__newthread == (pthread_t *)0x0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x1d9,
                 "Failed to allocate memory");
      goto LAB_0010dc78;
    }
    *(byte *)(__newthread + 7) = param_5 & 1;
    *(undefined1 *)((long)__newthread + 0x1c) = 0;
    __newthread[6] = param_1;
    __newthread[4] = 0xffffffffffffffff;
    strncpy((char *)(__newthread + 1),param_3,0x14);
    iVar2 = open(param_4,0x902);
    *(int *)(__newthread + 4) = iVar2;
    if (iVar2 == -1) {
      piVar5 = (int *)__errno();
      iVar2 = *piVar5;
      pcVar3 = "Failed to open SyncBoss UART with error %i";
      uVar6 = 0x1e6;
LAB_0010dc44:
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar6,pcVar3,iVar2);
    }
    else {
      iVar2 = pipe((int *)(__newthread + 5));
      if (iVar2 != 0) {
        pcVar3 = "Failed to create uart wait-cancel pipe: %i";
        uVar6 = 0x1f5;
        goto LAB_0010dc44;
      }
      acStack_58[8] = '\0';
      acStack_58[9] = '\0';
      acStack_58[10] = '\0';
      acStack_58[0xb] = '\0';
      uStack_68 = 0;
      local_70._0_4_ = 0;
      local_70._4_4_ = 0;
      acStack_58[0] = '\0';
      acStack_58[1] = '\0';
      acStack_58[2] = '\0';
      acStack_58[3] = '\0';
      acStack_58[4] = '\0';
      acStack_58[5] = '\0';
      acStack_58[6] = '\0';
      acStack_58[7] = '\0';
      uStack_60._0_1_ = '\0';
      uStack_60._1_1_ = '\0';
      uStack_60._2_1_ = '\0';
      uStack_60._3_1_ = '\0';
      uStack_60._4_1_ = '\0';
      uStack_60._5_1_ = '\0';
      uStack_60._6_1_ = '\0';
      uStack_60._7_1_ = '\0';
      iVar2 = tcgetattr((int)__newthread[4],(termios *)&local_70);
      if (iVar2 != 0) {
        piVar5 = (int *)__errno();
        iVar2 = *piVar5;
        pcVar3 = "Failed to get SyncBoss UART attributes with error %i";
        uVar6 = 0x1fc;
        goto LAB_0010dc44;
      }
      if (param_2 < 0xe1000) {
        if (param_2 < 0x1c200) {
          if (param_2 < 0x9600) {
            if (param_2 == 0x2580) {
              __speed = 0xd;
              cfsetospeed((termios *)&local_70,0xd);
            }
            else if (param_2 == 0x4b00) {
              __speed = 0xe;
              cfsetospeed((termios *)&local_70,0xe);
            }
            else {
LAB_0010dbd4:
              cfsetospeed((termios *)&local_70,0);
              __speed = 0;
            }
          }
          else if (param_2 == 0x9600) {
            __speed = 0xf;
            cfsetospeed((termios *)&local_70,0xf);
          }
          else {
            if (param_2 != 0xe100) goto LAB_0010dbd4;
            __speed = 0x1001;
            cfsetospeed((termios *)&local_70,0x1001);
          }
        }
        else if (param_2 < 0x70800) {
          if (param_2 == 0x1c200) {
            __speed = 0x1002;
            cfsetospeed((termios *)&local_70,0x1002);
          }
          else {
            if (param_2 != 0x38400) goto LAB_0010dbd4;
            __speed = 0x1003;
            cfsetospeed((termios *)&local_70,0x1003);
          }
        }
        else if (param_2 == 0x70800) {
          __speed = 0x1004;
          cfsetospeed((termios *)&local_70,0x1004);
        }
        else if (param_2 == 500000) {
          __speed = 0x1005;
          cfsetospeed((termios *)&local_70,0x1005);
        }
        else {
          if (param_2 != 0x8ca00) goto LAB_0010dbd4;
          __speed = 0x1006;
          cfsetospeed((termios *)&local_70,0x1006);
        }
      }
      else if (param_2 < 2000000) {
        if (param_2 < 0x119400) {
          if (param_2 == 0xe1000) {
            __speed = 0x1007;
            cfsetospeed((termios *)&local_70,0x1007);
          }
          else {
            if (param_2 != 1000000) goto LAB_0010dbd4;
            __speed = 0x1008;
            cfsetospeed((termios *)&local_70,0x1008);
          }
        }
        else if (param_2 == 0x119400) {
          __speed = 0x1009;
          cfsetospeed((termios *)&local_70,0x1009);
        }
        else {
          if (param_2 != 1500000) goto LAB_0010dbd4;
          __speed = 0x100a;
          cfsetospeed((termios *)&local_70,0x100a);
        }
      }
      else if (param_2 < 3000000) {
        if (param_2 == 2000000) {
          __speed = 0x100b;
          cfsetospeed((termios *)&local_70,0x100b);
        }
        else {
          if (param_2 != 2500000) goto LAB_0010dbd4;
          __speed = 0x100c;
          cfsetospeed((termios *)&local_70,0x100c);
        }
      }
      else if (param_2 == 3000000) {
        __speed = 0x100d;
        cfsetospeed((termios *)&local_70,0x100d);
      }
      else if (param_2 == 3500000) {
        __speed = 0x100e;
        cfsetospeed((termios *)&local_70,0x100e);
      }
      else {
        if (param_2 != 4000000) goto LAB_0010dbd4;
        __speed = 0x100f;
        cfsetospeed((termios *)&local_70,0x100f);
      }
      cfsetispeed((termios *)&local_70,__speed);
      local_70._0_4_ = 0;
      local_70._4_4_ = 0;
      uStack_68 = uStack_68 & 0xffffffb4ffffffff;
      iVar2 = tcsetattr((int)__newthread[4],0,(termios *)&local_70);
      if (iVar2 != 0) {
        piVar5 = (int *)__errno();
        iVar2 = *piVar5;
        pcVar3 = "Failed to set SyncBoss UART attributes with error %i";
        uVar6 = 0x211;
        goto LAB_0010dc44;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_impl_android_driver.c",0x216,
                 "Starting logging thread from UART path %s",param_4);
      iVar2 = pthread_create(__newthread,(pthread_attr_t *)0x0,syncboss_uart_logging_thread,
                             __newthread);
      if (iVar2 == 0) {
        pthread_setname_np(*__newthread,"sb_uart");
        goto LAB_0010dc78;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x21d,
                 "Failed to create uart logging thread");
      iVar2 = (int)__newthread[5];
      if (iVar2 != 0) {
        close(iVar2);
      }
      if (*(int *)((long)__newthread + 0x2c) != 0) {
        close(*(int *)((long)__newthread + 0x2c));
      }
    }
    if ((int)__newthread[4] != -1) {
      close((int)__newthread[4]);
    }
    if (*(int *)((long)__newthread + 0x24) != -1) {
      close(*(int *)((long)__newthread + 0x24));
    }
    free(__newthread);
  }
  __newthread = (pthread_t *)0x0;
LAB_0010dc78:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return __newthread;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dd90  syncboss_uart_logging_thread  size=1056


undefined8 syncboss_uart_logging_thread(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  size_t __n;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  int *piVar7;
  ssize_t sVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 *__s;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined1 auStack_74 [4];
  pollfd local_70;
  undefined4 local_68;
  uint uStack_64;
  
  __s = (undefined8 *)(param_1 + 0x39);
  *(undefined8 *)(param_1 + 0x41) = 0;
  *__s = 0;
  *(undefined8 *)(param_1 + 0x221) = 0;
  *(undefined8 *)(param_1 + 0x219) = 0;
  *(undefined8 *)(param_1 + 0x231) = 0;
  *(undefined8 *)(param_1 + 0x229) = 0;
  *(undefined8 *)(param_1 + 0x201) = 0;
  *(undefined8 *)(param_1 + 0x1f9) = 0;
  *(undefined8 *)(param_1 + 0x211) = 0;
  *(undefined8 *)(param_1 + 0x209) = 0;
  *(undefined8 *)(param_1 + 0x1e1) = 0;
  *(undefined8 *)(param_1 + 0x1d9) = 0;
  *(undefined8 *)(param_1 + 0x1f1) = 0;
  *(undefined8 *)(param_1 + 0x1e9) = 0;
  *(undefined8 *)(param_1 + 0x1c1) = 0;
  *(undefined8 *)(param_1 + 0x1b9) = 0;
  *(undefined8 *)(param_1 + 0x1d1) = 0;
  *(undefined8 *)(param_1 + 0x1c9) = 0;
  *(undefined8 *)(param_1 + 0x1a1) = 0;
  *(undefined8 *)(param_1 + 0x199) = 0;
  *(undefined8 *)(param_1 + 0x1b1) = 0;
  *(undefined8 *)(param_1 + 0x1a9) = 0;
  *(undefined8 *)(param_1 + 0x181) = 0;
  *(undefined8 *)(param_1 + 0x179) = 0;
  *(undefined8 *)(param_1 + 0x191) = 0;
  *(undefined8 *)(param_1 + 0x189) = 0;
  *(undefined8 *)(param_1 + 0x161) = 0;
  *(undefined8 *)(param_1 + 0x159) = 0;
  *(undefined8 *)(param_1 + 0x171) = 0;
  *(undefined8 *)(param_1 + 0x169) = 0;
  *(undefined8 *)(param_1 + 0x141) = 0;
  *(undefined8 *)(param_1 + 0x139) = 0;
  *(undefined8 *)(param_1 + 0x151) = 0;
  *(undefined8 *)(param_1 + 0x149) = 0;
  *(undefined8 *)(param_1 + 0x121) = 0;
  *(undefined8 *)(param_1 + 0x119) = 0;
  *(undefined8 *)(param_1 + 0x131) = 0;
  *(undefined8 *)(param_1 + 0x129) = 0;
  *(undefined8 *)(param_1 + 0x101) = 0;
  *(undefined8 *)(param_1 + 0xf9) = 0;
  *(undefined8 *)(param_1 + 0x111) = 0;
  *(undefined8 *)(param_1 + 0x109) = 0;
  *(undefined8 *)(param_1 + 0xe1) = 0;
  *(undefined8 *)(param_1 + 0xd9) = 0;
  *(undefined8 *)(param_1 + 0xf1) = 0;
  *(undefined8 *)(param_1 + 0xe9) = 0;
  *(undefined8 *)(param_1 + 0xc1) = 0;
  *(undefined8 *)(param_1 + 0xb9) = 0;
  *(undefined8 *)(param_1 + 0xd1) = 0;
  *(undefined8 *)(param_1 + 0xc9) = 0;
  *(undefined8 *)(param_1 + 0xa1) = 0;
  *(undefined8 *)(param_1 + 0x99) = 0;
  *(undefined8 *)(param_1 + 0xb1) = 0;
  *(undefined8 *)(param_1 + 0xa9) = 0;
  *(undefined8 *)(param_1 + 0x81) = 0;
  *(undefined8 *)(param_1 + 0x79) = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *(undefined8 *)(param_1 + 0x89) = 0;
  *(undefined8 *)(param_1 + 0x61) = 0;
  *(undefined8 *)(param_1 + 0x59) = 0;
  *(undefined8 *)(param_1 + 0x71) = 0;
  *(undefined8 *)(param_1 + 0x69) = 0;
  *(undefined8 *)(param_1 + 0x51) = 0;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined8 **)(param_1 + 0x240) = __s;
  local_70.fd = *(int *)(param_1 + 0x20);
  local_70.events = 1;
  local_70.revents = 0;
  local_68 = *(undefined4 *)(param_1 + 0x28);
  uStack_64 = 1;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    puVar1 = (undefined8 *)(param_1 + 0x238);
    lVar2 = param_1 + 8;
    do {
      while( true ) {
        if (*(char *)(param_1 + 0x38) == '\0') {
          pcVar5 = getenv("SYNCBOSS_DISABLE_UART_LOGGING_THREAD");
          if ((pcVar5 != (char *)0x0) && (*pcVar5 == '1')) {
            return 0;
          }
          uVar6 = syncboss_get_bool_prop("vendor.syncbosshal.disable_uart_thread");
          if ((uVar6 & 1) != 0) {
            return 0;
          }
        }
        iVar4 = poll(&local_70,2,-1);
        if (-1 < iVar4) break;
        piVar7 = (int *)__errno();
        if (*piVar7 != 4) {
          pcVar5 = strerror(*piVar7);
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x19c,
                     "Failed waiting on uart %s",pcVar5);
          return 0;
        }
LAB_0010dec8:
        cVar3 = *(char *)(param_1 + 0x1c);
joined_r0x0010deb0:
        if (cVar3 != '\0') {
          return 0;
        }
      }
      if (iVar4 == 0) goto LAB_0010dec8;
      if ((local_70._4_4_ & 0x10000) == 0) {
        if ((uStack_64 & 0x10000) == 0) goto LAB_0010dec8;
        read(*(int *)(param_1 + 0x28),auStack_74,1);
        cVar3 = *(char *)(param_1 + 0x1c);
        goto joined_r0x0010deb0;
      }
      sVar8 = read(*(int *)(param_1 + 0x20),*(void **)(param_1 + 0x240),
                   (long)puVar1 - (long)*(void **)(param_1 + 0x240));
      if ((int)sVar8 < 1) goto LAB_0010dec8;
      puVar11 = (undefined8 *)(*(long *)(param_1 + 0x240) + (long)(int)sVar8);
      *(undefined8 **)(param_1 + 0x240) = puVar11;
      if (puVar1 < puVar11) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
                  ,0x15c,"int syncboss_uart_read(syncboss_uart_context_impl_t *)",
                  "uart_context->buf_unused <= END");
      }
      *(undefined1 *)puVar11 = 0;
      puVar13 = *(undefined8 **)(param_1 + 0x240);
      puVar11 = __s;
      if (__s < puVar13) {
        puVar9 = (undefined8 *)memchr(__s,10,0x1ff);
        if (puVar9 != (undefined8 *)0x0) {
          do {
            if (puVar13 <= puVar9) {
                    /* WARNING: Subroutine does not return */
              __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
                        ,0x167,"int syncboss_uart_read(syncboss_uart_context_impl_t *)",
                        "q < uart_context->buf_unused");
            }
            *(undefined1 *)puVar9 = 0;
            if ((ulong)((long)puVar9 - (long)puVar11) < 0xc) {
              uVar12 = 4;
            }
            else {
              uVar12 = 4;
              pvVar10 = memchr(puVar11 + 1,0x5b,4);
              if (pvVar10 != (void *)0x0) {
                pcVar5 = (char *)((long)pvVar10 + 1);
                iVar4 = strncmp(pcVar5,"trace",5);
                if (iVar4 == 0) {
                  uVar12 = 0;
                }
                else {
                  iVar4 = strncmp(pcVar5,"debug",5);
                  if (iVar4 == 0) {
                    uVar12 = 1;
                  }
                  else {
                    iVar4 = strncmp(pcVar5,"info",4);
                    if (iVar4 == 0) {
                      uVar12 = 2;
                    }
                    else {
                      iVar4 = strncmp(pcVar5,"warning",7);
                      uVar12 = 3;
                      if (iVar4 != 0) {
                        uVar12 = 4;
                      }
                    }
                  }
                }
              }
            }
            syncboss_log_str(lVar2,*(undefined8 *)(param_1 + 0x30),0,uVar12,&DAT_00126ee3,0,puVar11,
                             puVar11,0);
            puVar13 = *(undefined8 **)(param_1 + 0x240);
            puVar11 = (undefined8 *)((long)puVar9 + 1);
          } while ((puVar11 < puVar13) &&
                  (puVar9 = (undefined8 *)memchr(puVar11,10,(long)puVar1 - (long)puVar11),
                  puVar9 != (undefined8 *)0x0));
          goto LAB_0010e044;
        }
        if (puVar13 < __s) goto LAB_0010e0f8;
      }
      else {
LAB_0010e044:
        if (puVar13 < puVar11) {
LAB_0010e0f8:
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
                    ,0x171,"int syncboss_uart_read(syncboss_uart_context_impl_t *)",
                    "p <= uart_context->buf_unused");
        }
      }
      if ((puVar13 == puVar1) && (puVar11 == __s)) {
        syncboss_log_str(lVar2,*(undefined8 *)(param_1 + 0x30),0,4,&DAT_00126ee3,0,
                         "malformed log msg (did not detect line ending)",
                         "malformed log msg (did not detect line ending)",0);
        syncboss_log_str(lVar2,*(undefined8 *)(param_1 + 0x30),0,4,&DAT_00126ee3,0,__s,__s,0);
        *(undefined8 **)(param_1 + 0x240) = __s;
        cVar3 = *(char *)(param_1 + 0x1c);
        goto joined_r0x0010deb0;
      }
      __n = (long)puVar13 - (long)puVar11;
      if (__n != 0) {
        memmove(__s,puVar11,__n);
      }
      *(size_t *)(param_1 + 0x240) = param_1 + __n + 0x39;
    } while (*(char *)(param_1 + 0x1c) == '\0');
  }
  return 0;
}


// ==== 0010e1b0  syncboss_impl_uart_logging_start  size=384


undefined4 syncboss_impl_uart_logging_start(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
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
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
              ,0x23e,"int syncboss_impl_uart_logging_start(void *)","impl_context");
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_54 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  if (*(long *)(param_1 + 0x28) == 0) {
    iVar2 = syncboss_get_str_prop("vendor.syncbosshal.uart_path",&local_a0);
    if ((iVar2 == 0) || (uVar3 = strlcpy(&local_a0,"/dev/ttyHS99",0x5c), uVar3 < 0x5c)) {
      uVar4 = syncboss_android_start_uart_logging_thread(0,0x70800,&DAT_00126edb,&local_a0,0);
      uVar5 = 0;
      *(undefined8 *)(param_1 + 0x28) = uVar4;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_impl_android_driver.c",0x1b9,
                 "Default Syncboss UART path \"/dev/ttyHS99\" is longer than %zu!",0x5c);
      uVar5 = 0xffffffea;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x246,
                 "Failed to get syncboss uart path (errno %i)",0xffffffea);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_impl_android_driver.c",0x254,
               "Logging thread already running");
    uVar5 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e330  syncboss_android_stop_uart_logging_thread  size=112


void syncboss_android_stop_uart_logging_thread(pthread_t *param_1)

{
  undefined1 local_14 [4];
  
  if (param_1 != (pthread_t *)0x0) {
    *(undefined1 *)((long)param_1 + 0x1c) = 1;
    local_14[0] = 0x46;
    write(*(int *)((long)param_1 + 0x2c),local_14,1);
    pthread_join(*param_1,(void **)0x0);
    if ((int)param_1[5] != 0) {
      close((int)param_1[5]);
    }
    if (*(int *)((long)param_1 + 0x2c) != 0) {
      close(*(int *)((long)param_1 + 0x2c));
    }
    close((int)param_1[4]);
    free(param_1);
  }
  return;
}


// ==== 0010e3a0  syncboss_impl_uart_logging_stop  size=68


void syncboss_impl_uart_logging_stop(long param_1)

{
  if (param_1 != 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      syncboss_android_stop_uart_logging_thread();
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
            ,0x292,"void syncboss_impl_uart_logging_stop(void *)","impl_context");
}


// ==== 0010e3e4  syncboss_impl_deinit  size=224


void syncboss_impl_deinit(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[3] != 0) {
      close(param_1[3]);
    }
    if (param_1[4] != 0) {
      close(param_1[4]);
    }
    if (param_1[5] != 0) {
      close(param_1[5]);
    }
    if (param_1[6] != 0) {
      close(param_1[6]);
    }
    if (param_1[7] != 0) {
      close(param_1[7]);
    }
    if (param_1[8] != 0) {
      close(param_1[8]);
    }
    close(*param_1);
    if (param_1[1] != 0) {
      close(param_1[1]);
    }
    if (param_1[2] != 0) {
      close(param_1[2]);
    }
    if (*(long *)(param_1 + 10) != 0) {
      syncboss_android_stop_uart_logging_thread();
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    if (param_1[0xd] != 0) {
      close(param_1[0xd]);
    }
    if (param_1[0xe] != 0) {
      close(param_1[0xe]);
    }
    if (param_1[0xf] != 0) {
      close(param_1[0xf]);
    }
    if (param_1[0x10] != 0) {
      close(param_1[0x10]);
    }
    free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
            ,0x2db,"void syncboss_impl_deinit(void *)","impl_context");
}


// ==== 0010e4c4  syncboss_impl_init  size=1200


int syncboss_impl_init(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
              ,0x2f7,"int syncboss_impl_init(void **)",&DAT_00126f74);
  }
  *param_1 = 0;
  piVar2 = (int *)calloc(0x48,1);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/spi_max_clk_rate",2);
  piVar2[3] = iVar1;
  if (iVar1 == -1) {
    piVar3 = (int *)__errno();
    iVar1 = -*piVar3;
    pcVar5 = "Failed to open control file: spi_max_clk_rate with error %i";
LAB_0010e6c8:
    uVar4 = 0x307;
  }
  else {
    iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/reset",1);
    piVar2[4] = iVar1;
    if (iVar1 == -1) {
      piVar3 = (int *)__errno();
      iVar1 = -*piVar3;
      pcVar5 = "Failed to open control file: reset with error %i";
      goto LAB_0010e6c8;
    }
    iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/transaction_period_us",2);
    piVar2[5] = iVar1;
    if (iVar1 == -1) {
      piVar3 = (int *)__errno();
      iVar1 = -*piVar3;
      pcVar5 = "Failed to open control file: transaction_period_us with error %i";
      goto LAB_0010e6c8;
    }
    iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/transaction_length",2);
    piVar2[6] = iVar1;
    if (iVar1 == -1) {
      piVar3 = (int *)__errno();
      iVar1 = -*piVar3;
      pcVar5 = "Failed to open control file: transaction_length with error %i";
      goto LAB_0010e6c8;
    }
    iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/minimum_time_between_transactions_us"
                 ,2);
    piVar2[7] = iVar1;
    if (iVar1 == -1) {
      piVar3 = (int *)__errno();
      iVar1 = -*piVar3;
      pcVar5 = "Failed to open control file: minimum_time_between_transactions_us with error %i";
      goto LAB_0010e6c8;
    }
    iVar1 = open("/sys/devices/virtual/misc/syncboss0/spi/control/next_avail_seq_num",0);
    piVar2[8] = iVar1;
    if (iVar1 == -1) {
      piVar3 = (int *)__errno();
      iVar1 = -*piVar3;
      pcVar5 = "Failed to open control file: next_avail_seq_num with error %i";
      goto LAB_0010e6c8;
    }
    iVar1 = sysfs_write_u32(piVar2[3],8000000);
    if (iVar1 == 0) {
      iVar1 = sysfs_write_u32(piVar2[5],1000);
      if (iVar1 != 0) {
        pcVar5 = "Failed to set the transaction period with error %i";
        uVar4 = 0x2c5;
        goto LAB_0010e7a8;
      }
      iVar1 = sysfs_write_u32(piVar2[6],0xf8);
      if (iVar1 != 0) {
        pcVar5 = "Failed to set the transaction length with error %i";
        uVar4 = 0x2cd;
        goto LAB_0010e7a8;
      }
      iVar1 = sysfs_write_u32(piVar2[7],0x1e);
      if (iVar1 != 0) {
        pcVar5 = "Failed to set the min time between transactions with error %i";
        uVar4 = 0x2d4;
        goto LAB_0010e7a8;
      }
      iVar1 = syncboss_impl_uart_logging_start(piVar2);
      if (iVar1 != 0) goto LAB_0010e6e0;
      iVar1 = open("/dev/syncboss0",2);
      *piVar2 = iVar1;
      if (iVar1 == -1) {
        piVar3 = (int *)__errno();
        iVar1 = -*piVar3;
        pcVar5 = "Failed to open handle to syncboss driver (errno %i)";
        uVar4 = 0x31d;
      }
      else {
        iVar1 = open("/dev/syncboss_stream0",2);
        piVar2[1] = iVar1;
        if (iVar1 == -1) {
          piVar3 = (int *)__errno();
          iVar1 = -*piVar3;
          pcVar5 = "Failed to open handle to syncboss stream file (errno %i)";
          uVar4 = 0x324;
        }
        else {
          iVar1 = open("/dev/syncboss_control0",2);
          piVar2[2] = iVar1;
          if (iVar1 == -1) {
            piVar3 = (int *)__errno();
            iVar1 = -*piVar3;
            pcVar5 = "Failed to open handle to syncboss control file (errno %i)";
            uVar4 = 0x32b;
          }
          else {
            iVar1 = pipe(piVar2 + 0xd);
            if (iVar1 == 0) {
              iVar1 = pipe(piVar2 + 0xf);
              if (iVar1 == 0) {
                *param_1 = piVar2;
                return 0;
              }
              pcVar5 = "Failed to create control wait-cancel pipe: %i";
              uVar4 = 0x337;
            }
            else {
              pcVar5 = "Failed to create stream wait-cancel pipe: %i";
              uVar4 = 0x331;
            }
          }
        }
      }
    }
    else {
      pcVar5 = "Failed to set the spi max clk rate with error %i";
      uVar4 = 0x2be;
LAB_0010e7a8:
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar4,pcVar5,iVar1);
      pcVar5 = "Failed to configure streaming (errno %i)";
      uVar4 = 0x30f;
    }
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar4,pcVar5,iVar1);
LAB_0010e6e0:
  syncboss_impl_deinit(piVar2);
  return iVar1;
}


// ==== 0010e974  syncboss_impl_stage_data_packet  size=244


int syncboss_impl_stage_data_packet(int *param_1,void *param_2)

{
  size_t __n;
  undefined2 uVar1;
  int iVar2;
  ssize_t sVar3;
  ulong uVar4;
  int *piVar5;
  
  __n = (ulong)*(byte *)((long)param_2 + 2) + 3;
  sVar3 = write(*param_1,param_2,__n);
  uVar1 = DAT_00146478;
  iVar2 = (int)sVar3;
  if (iVar2 == -1) {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_00146470,5000);
    if ((uVar4 & 1) == 0) {
      piVar5 = (int *)__errno();
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x34d,
                 "s:%u Failed to stage data packet with error %i",uVar1,*piVar5);
    }
    else {
      piVar5 = (int *)__errno();
    }
    iVar2 = -*piVar5;
  }
  else if ((int)__n == iVar2) {
    iVar2 = 0;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x351,
               "Tried to write %i bytes but got back %i",__n,iVar2);
    iVar2 = -0x83;
  }
  return iVar2;
}


// ==== 0010ea68  syncboss_warn_if_header_mismatch  size=124


undefined4 syncboss_warn_if_header_mismatch(long param_1,char *param_2)

{
  undefined4 uVar1;
  
  if ((*param_2 == '\x01') || (*(char *)(param_1 + 0x30) != '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_impl_android_driver.c",0x39d,
               "Expected driver header version %i, but got version %i.  Perhaps your SyncBoss HAL is out-of-date"
               ,1,*param_2);
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return uVar1;
}


// ==== 0010eae4  syncboss_impl_get_next_control_response  size=400


undefined8
syncboss_impl_get_next_control_response(long param_1,char *param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/os_interface/syncboss_hal_impl_android_driver.c"
              ,0x3b1,"int syncboss_impl_get_next_control_response(void *, void *, size_t, void **)",
              "buf_start");
  }
  *param_4 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x3b5,
               "Cannot use the new API since the SyncBoss driver seems to be old");
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = get_next_packet_from_fd
                      (*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x3c),0xffffffff,param_2,
                       param_3);
    iVar1 = (int)uVar2;
    while (-1 < iVar1) {
      if ((*param_2 != '\x01') && (*(char *)(param_1 + 0x30) == '\0')) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"syncboss_hal_impl_android_driver.c",0x39d,
                   "Expected driver header version %i, but got version %i.  Perhaps your SyncBoss HAL is out-of-date"
                   ,1,*param_2);
        *(undefined1 *)(param_1 + 0x30) = 1;
      }
      if (param_2[2] == '\0') {
        *param_4 = (long)(param_2 + (byte)param_2[1]);
        return 0;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"syncboss_hal_impl_android_driver.c",0x3cb,
                 "Unrecognized driver message type %u",*(undefined4 *)(param_2 + 3));
      if (param_2[2] == '\0') {
        return 0;
      }
      uVar2 = get_next_packet_from_fd
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x3c),0xffffffff,
                         param_2,param_3);
      iVar1 = (int)uVar2;
    }
  }
  return uVar2;
}


// ==== 0010ec74  get_next_packet_from_fd  size=372


int get_next_packet_from_fd(int param_1,undefined4 param_2,int param_3,void *param_4,size_t param_5)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  pollfd local_30;
  undefined8 local_28;
  
  local_30.revents = 0;
  local_30.events = 1;
  local_30.fd = param_1;
  local_28 = (ulong)CONCAT24(1,param_2);
  iVar1 = poll(&local_30,2,param_3);
  if (iVar1 == 0) {
    return -0x6e;
  }
  if (iVar1 < 0) {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    pcVar5 = "Failed to wait for something to read with error %i";
    uVar4 = 0x37a;
LAB_0010ed28:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar4,pcVar5,iVar1);
    iVar1 = -iVar1;
  }
  else {
    if ((local_28 & 0x1000000000000) != 0) {
      read((int)local_28,param_4,param_5);
      return -0x7d;
    }
    if (((uint)(int)local_30.revents >> 3 & 1) == 0) {
      if (((int)local_30.revents & 1U) != 0) {
        sVar2 = read(param_1,param_4,param_5);
        iVar1 = (int)sVar2;
        if (-1 < iVar1) {
          if (iVar1 == 0) {
            return -0xb;
          }
          return iVar1;
        }
        piVar3 = (int *)__errno();
        iVar1 = *piVar3;
        pcVar5 = "Failed to read from SyncBoss with error %i";
        uVar4 = 0x38a;
        goto LAB_0010ed28;
      }
      pcVar5 = "Unexpected result returned from poll";
      uVar4 = 0x391;
    }
    else {
      pcVar5 = "Driver returned an error from poll";
      uVar4 = 0x381;
    }
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar4,pcVar5);
    iVar1 = -5;
  }
  return iVar1;
}


// ==== 0010ede8  syncboss_impl_get_next_stream_data  size=120


undefined8
syncboss_impl_get_next_stream_data
          (long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = get_next_packet_from_fd
                      (*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4
                      );
    iVar1 = (int)uVar2;
    if (-1 < iVar1) {
      uVar2 = 0;
      *param_5 = (long)iVar1;
    }
    return uVar2;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x3dc,
             "Cannot use the new API since the SyncBoss driver seems to be old");
  return 0xffffffea;
}


// ==== 0010ee60  syncboss_impl_reset  size=136


int syncboss_impl_reset(long param_1)

{
  int iVar1;
  __off_t _Var2;
  ssize_t sVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _Var2 = lseek(iVar1,0,0);
  if ((_Var2 < 0) || (sVar3 = write(iVar1,"1",1), sVar3 < 0)) {
    piVar4 = (int *)__errno();
    if (*piVar4 != 0) {
      iVar1 = -*piVar4;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x3f3,
                 "Failed to reset SyncBoss with error %i",iVar1);
      return iVar1;
    }
  }
  return 0;
}


// ==== 0010eee8  syncboss_impl_get_next_seq_id  size=112


int syncboss_impl_get_next_seq_id(long param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  
  local_14[0] = 0;
  iVar1 = sysfs_read_u8(*(undefined4 *)(param_1 + 0x20),local_14);
  if (iVar1 == 0) {
    *param_2 = local_14[0];
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",0x3fe,
               "Failed to read next_avail_seq_num file with error %i",iVar1);
  }
  return iVar1;
}


// ==== 0010ef58  syncboss_impl_cancel_stream_wait  size=36


void syncboss_impl_cancel_stream_wait(long param_1)

{
  undefined1 local_4 [4];
  
  local_4[0] = 1;
  write(*(int *)(param_1 + 0x38),local_4,1);
  return;
}


// ==== 0010ef7c  syncboss_impl_cancel_control_wait  size=36


void syncboss_impl_cancel_control_wait(long param_1)

{
  undefined1 local_4 [4];
  
  local_4[0] = 1;
  write(*(int *)(param_1 + 0x40),local_4,1);
  return;
}


// ==== 0010efa0  syncboss_impl_set_stream_filter  size=156


void syncboss_impl_set_stream_filter(long param_1,void *param_2,uint param_3)

{
  size_t __n;
  long lVar1;
  int iVar2;
  size_t __n_00;
  undefined1 auStack_50 [16];
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __n_00 = (size_t)(int)param_3;
  __n = 0;
  if (param_3 < 0x11) {
    __n = 0x11 - __n_00;
  }
  memset(auStack_50 + __n_00,0,__n);
  memcpy(auStack_50,param_2,__n_00);
  local_40 = (undefined1)param_3;
  iVar2 = ioctl(*(int *)(param_1 + 4),0x40110a01,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010f03c  syncboss_impl_powerstate_deinit  size=64


void syncboss_impl_powerstate_deinit(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      close(*param_1);
    }
    if (param_1[1] != 0) {
      close(param_1[1]);
    }
    if (param_1[2] != 0) {
      close(param_1[2]);
    }
    free(param_1);
    return;
  }
  return;
}


// ==== 0010f07c  syncboss_impl_powerstate_init  size=224


int * syncboss_impl_powerstate_init(void)

{
  undefined4 uVar1;
  int iVar2;
  int *__ptr;
  undefined4 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  __ptr = (int *)calloc(0xc,1);
  if (__ptr != (int *)0x0) {
    iVar2 = open("/dev/syncboss_powerstate0",2);
    *__ptr = iVar2;
    if (iVar2 == -1) {
      puVar3 = (undefined4 *)__errno();
      uVar1 = *puVar3;
      pcVar5 = "Failed to open handle to syncboss powerstate device (errno %i)";
      uVar4 = 0x438;
    }
    else {
      iVar2 = pipe(__ptr + 1);
      if (iVar2 == 0) {
        return __ptr;
      }
      puVar3 = (undefined4 *)__errno();
      uVar1 = *puVar3;
      pcVar5 = "Failed to create powerstate wait-cancel pipe: %i";
      uVar4 = 0x43e;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_android_driver.c",uVar4,pcVar5,uVar1);
    if (*__ptr != 0) {
      close(*__ptr);
    }
    if (__ptr[1] != 0) {
      close(__ptr[1]);
    }
    if (__ptr[2] != 0) {
      close(__ptr[2]);
    }
    free(__ptr);
    __ptr = (int *)0x0;
  }
  return __ptr;
}


// ==== 0010f15c  syncboss_impl_powerstate_wait  size=236


void syncboss_impl_powerstate_wait(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  char local_70 [3];
  int iStack_6d;
  undefined4 uStack_69;
  undefined5 uStack_65;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_65 = 0;
  local_70[0] = '\0';
  local_70[1] = '\0';
  local_70[2] = '\0';
  iStack_6d = 0;
  uStack_69 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uVar2 = get_next_packet_from_fd(*param_1,param_1[1],0xffffffff,local_70,0x40);
  if (-1 < (int)uVar2) {
    if (local_70[0] == '\x01') {
      if (iStack_6d == 2) {
        uVar2 = 0;
        *param_2 = uStack_69;
        goto LAB_0010f224;
      }
      pcVar3 = "Unexpected message type received from powerstate device: %i";
      uVar2 = 0x466;
    }
    else {
      pcVar3 = "Unexpected powerstate message header version %i";
      uVar2 = 0x45c;
    }
    syncboss_log_fmt_str("SyncBossHAL",0,1,3,"syncboss_hal_impl_android_driver.c",uVar2,pcVar3);
    uVar2 = 0xffffffea;
  }
LAB_0010f224:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0010f248  syncboss_impl_powerstate_cancel_wait  size=36


void syncboss_impl_powerstate_cancel_wait(long param_1)

{
  undefined1 local_4 [4];
  
  local_4[0] = 1;
  write(*(int *)(param_1 + 8),local_4,1);
  return;
}


// ==== 0010f26c  sysfs_write_u32  size=160


void sysfs_write_u32(int param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  size_t __n;
  __off_t _Var3;
  ssize_t sVar4;
  int *piVar5;
  char acStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_48,0x20,"%u\n",param_2 & 0xffffffff);
  __n = strlen(acStack_48);
  _Var3 = lseek(param_1,0,0);
  if ((_Var3 < 0) || (sVar4 = write(param_1,acStack_48,__n), sVar4 < 0)) {
    piVar5 = (int *)__errno();
    iVar2 = -*piVar5;
  }
  else {
    iVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010f30c  syncboss_get_str_prop  size=28


undefined4 syncboss_get_str_prop(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __system_property_get();
  uVar2 = 0xffffffea;
  if (0 < iVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010f32c  syncboss_clear_str_prop  size=12


void syncboss_clear_str_prop(undefined8 param_1)

{
  __system_property_set(param_1,&DAT_0012c3f2);
  return;
}


// ==== 0010f338  syncboss_set_bool_prop  size=28


void syncboss_set_bool_prop(undefined8 param_1,ulong param_2)

{
  char *pcVar1;
  
  pcVar1 = "true";
  if ((param_2 & 1) == 0) {
    pcVar1 = "false";
  }
  __system_property_set(param_1,pcVar1);
  return;
}


// ==== 0010f354  syncboss_get_bool_prop  size=116


void syncboss_get_bool_prop(undefined8 param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  iVar3 = __system_property_get(param_1,&local_80);
  if (iVar3 < 1) {
    bVar2 = false;
  }
  else {
    bVar2 = (int)local_80 == 0x65757274;
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 0010f3c8  syncboss_get_ulong_prop  size=128


void syncboss_get_ulong_prop(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  char local_80 [104];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_80[0x54] = '\0';
  local_80[0x55] = '\0';
  local_80[0x56] = '\0';
  local_80[0x57] = '\0';
  local_80[0x58] = '\0';
  local_80[0x59] = '\0';
  local_80[0x5a] = '\0';
  local_80[0x5b] = '\0';
  local_80[0x50] = '\0';
  local_80[0x51] = '\0';
  local_80[0x52] = '\0';
  local_80[0x53] = '\0';
  local_80[0x38] = '\0';
  local_80[0x39] = '\0';
  local_80[0x3a] = '\0';
  local_80[0x3b] = '\0';
  local_80[0x3c] = '\0';
  local_80[0x3d] = '\0';
  local_80[0x3e] = '\0';
  local_80[0x3f] = '\0';
  local_80[0x30] = '\0';
  local_80[0x31] = '\0';
  local_80[0x32] = '\0';
  local_80[0x33] = '\0';
  local_80[0x34] = '\0';
  local_80[0x35] = '\0';
  local_80[0x36] = '\0';
  local_80[0x37] = '\0';
  local_80[0x48] = '\0';
  local_80[0x49] = '\0';
  local_80[0x4a] = '\0';
  local_80[0x4b] = '\0';
  local_80[0x4c] = '\0';
  local_80[0x4d] = '\0';
  local_80[0x4e] = '\0';
  local_80[0x4f] = '\0';
  local_80[0x40] = '\0';
  local_80[0x41] = '\0';
  local_80[0x42] = '\0';
  local_80[0x43] = '\0';
  local_80[0x44] = '\0';
  local_80[0x45] = '\0';
  local_80[0x46] = '\0';
  local_80[0x47] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x28] = '\0';
  local_80[0x29] = '\0';
  local_80[0x2a] = '\0';
  local_80[0x2b] = '\0';
  local_80[0x2c] = '\0';
  local_80[0x2d] = '\0';
  local_80[0x2e] = '\0';
  local_80[0x2f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  iVar2 = __system_property_get(param_1,local_80);
  if (iVar2 < 1) {
    puVar4 = (undefined4 *)__errno();
    uVar3 = 0;
    *puVar4 = 0x16;
  }
  else {
    uVar3 = strtoul(local_80,(char **)0x0,10);
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0010f448  osal_mutex_create_with_options  size=300


pthread_mutex_t * osal_mutex_create_with_options(char *param_1)

{
  char *pcVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  pthread_mutexattr_t apStack_18 [2];
  
  __mutex = (pthread_mutex_t *)malloc(0x28);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pcVar1 = "";
    if (param_1 != (char *)0x0) {
      pcVar1 = param_1;
    }
    if (*pcVar1 == '\0') {
      iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/osal//functions/posix/posix_mutex.c"
                  ,0x27,"osal_mutex_t osal_mutex_create_with_options(const osal_mutex_options_t *)",
                  "status == 0");
      }
    }
    else {
      iVar2 = pthread_mutexattr_init(apStack_18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/osal//functions/posix/posix_mutex.c"
                  ,0x1e,"osal_mutex_t osal_mutex_create_with_options(const osal_mutex_options_t *)",
                  "status == 0");
      }
      iVar2 = pthread_mutexattr_setprotocol(apStack_18,1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/osal//functions/posix/posix_mutex.c"
                  ,0x20,"osal_mutex_t osal_mutex_create_with_options(const osal_mutex_options_t *)",
                  "status == 0");
      }
      iVar2 = pthread_mutex_init(__mutex,apStack_18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/osal//functions/posix/posix_mutex.c"
                  ,0x22,"osal_mutex_t osal_mutex_create_with_options(const osal_mutex_options_t *)",
                  "status == 0");
      }
      iVar2 = pthread_mutexattr_destroy(apStack_18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/osal//functions/posix/posix_mutex.c"
                  ,0x24,"osal_mutex_t osal_mutex_create_with_options(const osal_mutex_options_t *)",
                  "status == 0");
      }
    }
  }
  return __mutex;
}


// ==== 0010f574  osal_mutex_create  size=8


void osal_mutex_create(void)

{
  osal_mutex_create_with_options(0);
  return;
}


// ==== 0010f57c  osal_mutex_destroy  size=32


void osal_mutex_destroy(pthread_mutex_t *param_1)

{
  if (param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(param_1);
    free(param_1);
    return;
  }
  return;
}


// ==== 0010f5a4  osal_cnd_create  size=76


pthread_cond_t * osal_cnd_create(void)

{
  pthread_cond_t *__attr;
  pthread_cond_t *__cond;
  
  __cond = (pthread_cond_t *)malloc(0x38);
  if (__cond != (pthread_cond_t *)0x0) {
    __attr = __cond + 1;
    pthread_condattr_init((pthread_condattr_t *)__attr);
    pthread_condattr_setclock((pthread_condattr_t *)__attr,1);
    pthread_cond_init(__cond,(pthread_condattr_t *)__attr);
  }
  return __cond;
}


// ==== 0010f5f0  osal_cnd_destroy  size=32


void osal_cnd_destroy(pthread_cond_t *param_1)

{
  if (param_1 != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(param_1);
    free(param_1);
    return;
  }
  return;
}


// ==== 0010f614  osal_posix_cond_var_wait_relative_timeout  size=188


int osal_posix_cond_var_wait_relative_timeout
              (pthread_cond_t *param_1,pthread_mutex_t *param_2,long param_3)

{
  int iVar1;
  timespec local_30;
  
  local_30.tv_sec = 0;
  local_30.tv_nsec = 0;
  clock_gettime(1,&local_30);
  local_30.tv_nsec = local_30.tv_nsec + (ulong)(param_3 * 1000000) % 1000000000;
  local_30.tv_sec = local_30.tv_sec + (ulong)(param_3 * 1000000) / 1000000000;
  if (1000000000 < local_30.tv_nsec) {
    local_30.tv_sec = local_30.tv_sec + 1;
    local_30.tv_nsec = local_30.tv_nsec + -1000000000;
  }
  iVar1 = pthread_cond_timedwait(param_1,param_2,&local_30);
  if ((iVar1 != 0) && (iVar1 == 0x6e)) {
    iVar1 = -0x6e;
  }
  return iVar1;
}


// ==== 0010f6d0  osal_cnd_wait_for  size=236


int osal_cnd_wait_for(pthread_cond_t *param_1,pthread_mutex_t *param_2,uint param_3)

{
  int iVar1;
  timespec local_30;
  
  if (param_3 != 0xffffffff) {
    local_30.tv_sec = 0;
    local_30.tv_nsec = 0;
    clock_gettime(1,&local_30);
    local_30.tv_sec = local_30.tv_sec + (ulong)param_3 / 1000;
    local_30.tv_nsec = local_30.tv_nsec + ((ulong)param_3 * 1000000) % 1000000000;
    if (1000000000 < local_30.tv_nsec) {
      local_30.tv_sec = local_30.tv_sec + 1;
      local_30.tv_nsec = local_30.tv_nsec + -1000000000;
    }
    iVar1 = pthread_cond_timedwait(param_1,param_2,&local_30);
    if ((iVar1 != 0) && (iVar1 == 0x6e)) {
      iVar1 = -0x6e;
    }
    return iVar1;
  }
  iVar1 = pthread_cond_wait(param_1,param_2);
  return iVar1;
}


// ==== 0010f7c4  osal_msleep  size=12


int osal_msleep(int param_1)

{
  int iVar1;
  
  iVar1 = usleep(param_1 * 1000);
  return iVar1;
}


// ==== 0010f7d0  osal_get_time_us  size=64


long osal_get_time_us(void)

{
  int iVar1;
  long lVar2;
  timeval local_20;
  
  local_20.tv_usec = 0;
  local_20.tv_sec = 0;
  iVar1 = gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = local_20.tv_usec + local_20.tv_sec * 1000000;
  }
  return lVar2;
}


// ==== 0010f810  osal_get_time_ms  size=92


ulong osal_get_time_ms(void)

{
  int iVar1;
  ulong uVar2;
  timeval local_20;
  
  local_20.tv_usec = 0;
  local_20.tv_sec = 0;
  iVar1 = gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = (ulong)(local_20.tv_usec + local_20.tv_sec * 1000000) / 1000;
  }
  return uVar2;
}


// ==== 0010f86c  sidechannel_log_fn  size=52


void sidechannel_log_fn(undefined8 param_1)

{
  syncboss_log_fmt_str("SyncBossHAL",0,0,2,"pulsar_manager.c",0x105,"Sidechannel: %s",param_1);
  return;
}


// ==== 0010f8a0  pulsar_mgr_input_release_cached_data  size=204


int pulsar_mgr_input_release_cached_data(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
              ,0x295,"void pulsar_mgr_input_release_cached_data(input_metadata_t *)","cached_data");
  }
  osal_mutex_lock(DAT_0015a2d8);
  if (0 < (int)param_1[6]) {
    uVar1 = param_1[6] - 1;
    param_1[6] = uVar1;
    if ((*param_1 & 0xfffffffe) == 2) {
      if ((uVar1 == 0) && (*param_1 == 2)) {
        memset(param_1,0,0x4a8);
      }
      iVar2 = osal_mutex_unlock(DAT_0015a2d8);
      return iVar2;
    }
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
              ,0x29d,"void pulsar_mgr_input_release_cached_data(input_metadata_t *)",
              "(cached_data->cache_state == STATE_READY) || (cached_data->cache_state == STATE_TO_BE_DELETED)"
             );
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
            ,0x298,"void pulsar_mgr_input_release_cached_data(input_metadata_t *)",
            "cached_data->usage_ref_count > 0");
}


// ==== 0010f96c  pulsar_mgr_input_get_cached_data_with_type  size=736


ulong pulsar_mgr_input_get_cached_data_with_type
                (ulong param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  uint *__s;
  uint uVar1;
  long lVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint *puVar7;
  
  if ((DAT_0015fe94 | 2) != 2) {
    param_4 = (undefined8 *)0xfffffff5;
    goto LAB_0010fb98;
  }
  osal_mutex_lock(DAT_0015a2d8);
  uVar6 = 0;
  puVar4 = &DAT_0015b408;
  puVar7 = (uint *)0x0;
  do {
    uVar1 = *puVar4;
    if (((uVar1 | 2) != 2) && (*(ulong *)(puVar4 + 2) == param_1)) goto joined_r0x0010fad8;
    uVar6 = uVar6 + 1;
    __s = puVar4;
    if (uVar1 != 0) {
      __s = (uint *)0x0;
    }
    if (puVar7 != (uint *)0x0) {
      __s = puVar7;
    }
    puVar4 = puVar4 + 0x12a;
    puVar7 = __s;
  } while (uVar6 < 0x10);
  if (param_2 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x2cd,
               "No cache entry for device %08xxxxxxxxx with unknown type",param_1 >> 0x20);
LAB_0010fb4c:
    param_4 = (undefined8 *)0xfffffff5;
  }
  else if (__s == (uint *)0x0) {
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager.c",0x2e5,"Input cache full");
    param_4 = (undefined8 *)0xfffffff4;
  }
  else {
    memset(__s,0,0x4a8);
    *(ulong *)(__s + 2) = param_1;
    __s[4] = param_2;
    __s[5] = param_3;
    *__s = 1;
    *(undefined1 *)(__s + 7) = 1;
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      param_4 = (undefined8 *)0xfffffff4;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x2dd,
                 "Failed to queue cache update with error %i",0xfffffff4);
      memset(__s,0,0x4a8);
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 8;
      uVar5 = *(undefined8 *)(__s + 2);
      *(uint **)(&DAT_0015a318 + lVar2) = __s;
      *(uint **)(&DAT_0015a320 + lVar2) = __s;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = uVar5;
      *(code **)(&DAT_0015a310 + lVar2) = input_cache_data_cb;
      uVar1 = *__s;
      puVar4 = __s;
joined_r0x0010fad8:
      if (uVar1 == 1) goto LAB_0010fb4c;
      if (uVar1 == 2) {
        param_4 = (undefined8 *)0xffffffea;
      }
      else {
        if (uVar1 != 3) {
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                    ,0x302,
                    "int pulsar_mgr_input_get_cached_data_with_type(syncboss_input_id_t, pulsar_device_type_t, uint32_t, input_metadata_t **)"
                    ,"false");
        }
        if (puVar4[4] == 0) {
          puVar4[4] = param_2;
        }
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = puVar4;
          uVar1 = puVar4[6];
          puVar4[6] = uVar1 + 1;
          if (0x1f < (int)(uVar1 + 1)) {
                    /* WARNING: Subroutine does not return */
            __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                      ,0x2fa,
                      "int pulsar_mgr_input_get_cached_data_with_type(syncboss_input_id_t, pulsar_device_type_t, uint32_t, input_metadata_t **)"
                      ,"this_item->usage_ref_count < INPUT_CACHE_ENTRY_REF_COUNT_UPPER_LIMIT");
          }
          param_4 = (undefined8 *)0x0;
        }
      }
    }
  }
  osal_mutex_unlock(DAT_0015a2d8);
LAB_0010fb98:
  return (ulong)param_4 & 0xffffffff;
}


// ==== 0010fc4c  pulsar_mgr_input_get_cached_data  size=16


void pulsar_mgr_input_get_cached_data(undefined8 param_1,undefined8 param_2)

{
  pulsar_mgr_input_get_cached_data_with_type(param_1,0,0,param_2);
  return;
}


// ==== 0010fc5c  syncboss_wireless_command_thread  size=3552


undefined8 syncboss_wireless_command_thread(long param_1)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  ulong uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  ulong uVar14;
  int *piVar15;
  char cVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  int *piVar20;
  long lVar21;
  ulong *puVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined5 uStack_138;
  undefined3 local_133;
  undefined5 uStack_130;
  undefined3 uStack_12b;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  code *pcStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  osal_mutex_lock(DAT_0015a2d8);
  if (DAT_0015a2f1 != '\0') {
LAB_00110988:
    iVar7 = osal_mutex_unlock(DAT_0015a2d8);
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar7);
    }
    return 0;
  }
  lVar1 = (long)&uStack_c8 + 1;
LAB_001108ac:
  do {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    pcStack_d8 = (code *)0x0;
    local_e0 = 0;
    if (DAT_0015b3f8 == DAT_0015b3fc) goto LAB_00110970;
    uVar18 = DAT_0015b3fc + 0x20;
    if (-1 < DAT_0015b3fc + 1) {
      uVar18 = DAT_0015b3fc + 1;
    }
    DAT_0015b3fc = (DAT_0015b3fc + 1) - (uVar18 & 0xffffffe0);
    lVar21 = (long)DAT_0015b3fc * 0x88;
    uStack_e8 = *(undefined8 *)(&DAT_0015a300 + lVar21);
    local_f0 = *(undefined8 *)(&DAT_0015a2f8 + lVar21);
    pcStack_d8 = *(code **)(&DAT_0015a310 + lVar21);
    local_e0 = *(ulong *)(&DAT_0015a308 + lVar21);
    uStack_c8 = *(ulong *)(&DAT_0015a320 + lVar21);
    local_d0 = *(undefined8 *)(&DAT_0015a318 + lVar21);
    uStack_b8 = *(undefined8 *)(&DAT_0015a330 + lVar21);
    local_c0 = *(undefined8 *)(&DAT_0015a328 + lVar21);
    local_70 = *(undefined8 *)(&DAT_0015a378 + lVar21);
    uStack_a8 = *(undefined8 *)(lVar21 + 0x15a340);
    local_b0 = *(undefined8 *)(&DAT_0015a338 + lVar21);
    uStack_98 = *(undefined8 *)(lVar21 + 0x15a350);
    local_a0 = *(undefined8 *)(&DAT_0015a348 + lVar21);
    uStack_88 = *(undefined8 *)(lVar21 + 0x15a360);
    local_90 = *(undefined8 *)(&DAT_0015a358 + lVar21);
    uStack_78 = *(undefined8 *)(&DAT_0015a370 + lVar21);
    local_80 = *(undefined8 *)(&DAT_0015a368 + lVar21);
    if ((int)local_f0 == 0) goto LAB_00110970;
    osal_mutex_unlock(DAT_0015a2d8);
    uVar17 = uStack_c8;
    switch((int)local_f0) {
    case 1:
      iVar7 = pulsar_read(param_1,uStack_e8,uStack_c8 & 0xff,lVar1,uStack_88._1_1_,local_80,
                          uStack_78);
      break;
    case 2:
      iVar7 = pulsar_write(param_1,uStack_e8,uStack_c8 & 0xff,lVar1,uStack_88._1_1_,
                           local_e0 & 0xffff);
      break;
    case 3:
      iVar7 = pulsar_enqueue_write
                        (param_1,uStack_e8,uStack_c8 & 0xff,lVar1,uStack_88._1_1_,local_e0 & 0xffff)
      ;
      break;
    case 4:
      iVar7 = input_pair(param_1,uStack_e8);
      break;
    case 5:
      iVar7 = enumerate_advertising_devices(param_1,uStack_c8,local_c0);
      break;
    case 6:
      DAT_0015fe94 = 3;
      iVar7 = input_update_firmware(param_1,uStack_e8,uStack_c8,local_c0,uStack_b8,local_b0);
      DAT_0015fe94 = 1;
      break;
    case 7:
      uVar18 = (uint)uStack_c8;
      if ((uint)uStack_c8 != 0xffffffff) {
        osal_mutex_lock(DAT_0015a2d8);
        uVar6 = DAT_0015b400;
        osal_mutex_unlock(DAT_0015a2d8);
        if (uVar18 <= uVar6) {
          iVar7 = 0;
          break;
        }
      }
      uStack_130 = 0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_133 = 0;
      uStack_140 = 0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_158 = 0;
      uStack_160 = 0;
      osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
      iVar7 = syncboss_pulsar_get_connected_devices(param_1,&local_170);
      osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
      if (iVar7 == 0) {
        osal_mutex_lock(DAT_0015a2d8);
        uVar17 = 0;
        bVar5 = false;
        do {
          if ((&DAT_0015b408)[uVar17 * 0x12a] == 3) {
            pcVar2 = &DAT_0015b424 + uVar17 * 0x4a8;
            uVar19 = local_170 >> 0x20 & 0xff;
            cVar3 = *pcVar2;
            piVar20 = &DAT_0015b408 + uVar17 * 0x12a;
            if (uVar19 != 0) {
              uVar11 = (&DAT_0015b410)[uVar17 * 0x95];
              uVar14 = 0;
              piVar15 = (int *)((long)&uStack_160 + 1);
              do {
                if (*(ulong *)(piVar15 + -3) == uVar11) {
                  *pcVar2 = '\x01';
                  if ((int)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
                    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                              ,0x24b,"int input_refresh_cache(syncboss_handle, uint32_t)",
                              "idx_in_connected_list >= 0");
                  }
                  if (*piVar15 != (&DAT_0015b41c)[uVar17 * 0x12a]) {
                    cVar16 = '\x01';
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x253,
                               "Controller %08xxxxxxxxx connection id changed.  Forcing refresh of cache due to likely controller reset"
                               ,uVar11 >> 0x20);
                    if (*piVar20 == 3) goto LAB_00110208;
                    goto LAB_00110290;
                  }
                  cVar16 = '\x01';
                  goto LAB_001102a4;
                }
                uVar14 = uVar14 + 1;
                piVar15 = piVar15 + 4;
              } while (uVar14 < uVar19);
            }
            cVar16 = '\0';
            *pcVar2 = '\0';
LAB_00110208:
            if ((int)(&DAT_0015b420)[uVar17 * 0x12a] < 1) {
LAB_00110290:
              memset(piVar20,0,0x4a8);
            }
            else {
              *piVar20 = 2;
            }
LAB_001102a4:
            bVar5 = (bool)(bVar5 | cVar16 != cVar3);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < 0x10);
        osal_mutex_unlock(DAT_0015a2d8);
        if (local_170._4_1_ != '\0') {
          uVar17 = 0;
          piVar20 = (int *)((long)&uStack_160 + 1);
          do {
            pulsar_mgr_input_get_cached_data_with_type
                      (*(undefined8 *)(piVar20 + -3),piVar20[-1],*piVar20,0);
            uVar17 = uVar17 + 1;
            piVar20 = piVar20 + 4;
          } while (uVar17 < (local_170 >> 0x20 & 0xff));
        }
        osal_mutex_lock(DAT_0015a2d8);
        DAT_0015b400 = (uint)local_170;
        if (bVar5) {
          DAT_0015b404 = DAT_0015b404 + 1;
          osal_cnd_signal(DAT_0015fe88);
        }
        osal_mutex_unlock(DAT_0015a2d8);
      }
      else {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x234,
                   "Failed to get connected devices: %d",iVar7);
      }
      break;
    case 8:
      lVar21 = get_syncboss_pulsar_type_info(*(undefined4 *)(uStack_c8 + 0x10));
      if (lVar21 == 0) {
        iVar7 = -0x16;
      }
      else {
        uVar9 = sidechannel_client_init
                          (uVar17 + 0x20,0x80,*(undefined1 *)(lVar21 + 8),sidechannel_log_fn);
        *(undefined8 *)(uVar17 + 0xa0) = uVar9;
        local_170 = CONCAT71(local_170._1_7_,0x1c);
        iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x24,0,0,
                            (undefined8 *)(uVar17 + 0x3f2),&local_170);
        if (DAT_00146480 == '\0') {
          if (iVar7 == 0) {
            uVar19 = pulsar_mgr_input_fw_up_to_date_by_cache(uVar17);
            local_170 = CONCAT71(local_170._1_7_,0x1c);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x25,0,0,uVar17 + 0x41d,
                                &local_170);
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register fwver_dm read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,0x10);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x32,0,0,uVar17 + 0x439,
                                &local_170);
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register imu_config read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,0x10);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x31,0,0,uVar17 + 0x449,
                                &local_170);
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register imu_info read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,0x10);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),3,0,0,uVar17 + 0x459,&local_170)
            ;
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register assembly_sn read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,0x10);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),2,0,0,uVar17 + 0x469,&local_170)
            ;
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register pcb_sn read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,0x20);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),1,0,0,uVar17 + 0x479,&local_170)
            ;
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register device_desc read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            local_170 = CONCAT71(local_170._1_7_,9);
            iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x2f,0,0,uVar17 + 0x499,
                                &local_170);
            if (iVar7 != 0) {
              if ((uVar19 & 1) != 0) break;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1f8,
                         "Ignoring register battery_info read failure (%i) since the firmware is not up-to-date"
                         ,iVar7);
            }
            cVar3 = *(char *)(lVar21 + 1);
            if (cVar3 == '\x14') {
              local_170 = CONCAT71(local_170._1_7_,6);
              iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x10,0,0,uVar17 + 0x4a2,
                                  &local_170);
              if (iVar7 != 0) {
                if ((uVar19 & 1) != 0) break;
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x1fc,
                           "Ignoring register peripheral_mcu_metadata read failure (%i) since the firmware is not up-to-date"
                           ,iVar7);
              }
              cVar3 = *(char *)(lVar21 + 1);
            }
            if ((cVar3 == '\x14') || (cVar3 == '\x11')) {
              local_170 = CONCAT71(local_170._1_7_,0xf);
              iVar7 = pulsar_read(param_1,*(undefined8 *)(uVar17 + 8),0x34,0,0,uVar17 + 0x40e,
                                  &local_170);
              if (iVar7 != 0) {
                if ((uVar19 & 1) != 0) break;
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x203,
                           "Ignoring register assert_info read failure (%i) since the firmware is not up-to-date"
                           ,iVar7);
              }
              iVar7 = syncboss_hal_input_check_for_assert(param_1,uVar17);
              if (iVar7 != 0) {
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x206,
                           "Failed reading assert data from input device");
              }
            }
            else {
              iVar7 = 0;
            }
            if (*(int *)(lVar21 + 0x94) == 1) {
              if (*(char *)(lVar21 + 1) == '\x14') {
                DAT_00146038._4_4_ = 0x22;
              }
              else if (*(char *)(lVar21 + 1) == '\x11') {
                DAT_00146038._4_4_ = 0x13;
              }
              else {
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x193,
                           "Attempting to set IRLED config for invalid controller type");
              }
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x19c,
                         "%08xxxxxxxxx: Configuring IR LED to ontime = %d, period = %d, delay = %d",
                         *(undefined4 *)(uVar17 + 0xc),DAT_00146038._4_4_,(undefined4)DAT_00146038,
                         DAT_00146040);
              iVar7 = pulsar_write(param_1,*(undefined8 *)(uVar17 + 8),0x28,&DAT_00146038,0xc,0x960)
              ;
            }
            break;
          }
          uVar10 = *(undefined1 *)(uVar17 + 0x3f2);
          uVar12 = *(undefined1 *)(uVar17 + 0x3f3);
          uVar13 = *(undefined2 *)(uVar17 + 0x3f4);
        }
        else {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x1cc,
                     "Simulating fw version read failure");
          uVar13 = 0;
          uVar12 = 0;
          uVar10 = 0;
          *(undefined4 *)(uVar17 + 0x40a) = 0;
          *(undefined8 *)(uVar17 + 0x3fa) = 0;
          *(undefined8 *)(uVar17 + 0x402) = 0;
          *(undefined8 *)(uVar17 + 0x3f2) = 0;
          DAT_00146480 = '\0';
          iVar7 = -1;
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x1d8,
                   "Failed to read firmware version register with error %i, version: %i.%i.%i",iVar7
                   ,uVar10,uVar12,uVar13);
      }
      break;
    case 9:
      DAT_0015fe94 = 2;
      iVar7 = syncboss_pulsar_start_bm(param_1);
      break;
    case 10:
      DAT_0015fe94 = 1;
      iVar7 = syncboss_pulsar_stop_bm(param_1);
      osal_mutex_lock(DAT_0015a2d8);
      piVar20 = &DAT_0015b408;
      lVar21 = 0x10;
      do {
        if ((*piVar20 == 3) && (0 < piVar20[6])) {
          *piVar20 = 2;
        }
        else {
          memset(piVar20,0,0x4a8);
        }
        lVar21 = lVar21 + -1;
        piVar20 = piVar20 + 0x12a;
      } while (lVar21 != 0);
      osal_mutex_unlock(DAT_0015a2d8);
      break;
    case 0xb:
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      uStack_128 = 0;
      uStack_130 = 0;
      uStack_12b = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_133 = 0;
      uStack_140 = 0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_158 = 0;
      uStack_160 = 0;
      osal_mutex_lock(DAT_0015a2d8);
      if ((char)uStack_c8 != '\0') {
        DAT_00146038._0_4_ = uStack_c8._4_4_;
      }
      if ((char)local_c0 != '\0') {
        DAT_00146038._4_4_ = local_c0._4_4_;
      }
      if ((char)uStack_b8 != '\0') {
        DAT_00146040 = uStack_b8._4_4_;
      }
      uVar18 = 0;
      lVar21 = 0x10;
      puVar23 = &DAT_0015b418;
      do {
        if (((puVar23[-4] == 3) && (lVar8 = get_syncboss_pulsar_type_info(*puVar23), lVar8 != 0)) &&
           (*(int *)(lVar8 + 0x94) == 1)) {
          (&local_170)[(int)uVar18] = *(undefined8 *)(puVar23 + -2);
          uVar18 = uVar18 + 1;
        }
        lVar21 = lVar21 + -1;
        puVar23 = puVar23 + 0x12a;
      } while (lVar21 != 0);
      osal_mutex_unlock(DAT_0015a2d8);
      if (uVar18 == 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x331,
                   "No IRLED tracked controllers connected/ready");
      }
      else {
        uVar24 = DAT_00146038._4_4_;
        uVar25 = DAT_00146040;
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x33a,
                   "Setting controller LED config to period: %uus, on-time: %uus, delay: %dus",
                   (undefined4)DAT_00146038,DAT_00146038._4_4_,DAT_00146040);
        if (0 < (int)uVar18) {
          uVar17 = (ulong)uVar18;
          puVar22 = &local_170;
          do {
            uVar19 = *puVar22;
            iVar7 = pulsar_write(param_1,uVar19,0x28,&DAT_00146038,0xc,0x960);
            if (iVar7 != 0) {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x349,
                         "Failed to update input led config for controller %08xxxxxxxxx",
                         uVar19 >> 0x20,uVar24,uVar25);
            }
            uVar17 = uVar17 - 1;
            puVar22 = puVar22 + 1;
          } while (uVar17 != 0);
        }
      }
      iVar7 = 0;
      break;
    case 0xc:
      uVar9 = 0x4b;
      goto LAB_0010fd00;
    case 0xd:
      uVar9 = 0x4d;
LAB_0010fd00:
      iVar7 = pulsar_mgr_set_tx_power_internal(param_1,&uStack_c8,uVar9);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0x412,"void *syncboss_wireless_command_thread(void *)","false");
    }
    if (pcStack_d8 != (code *)0x0) {
      (*pcStack_d8)(iVar7,local_d0);
    }
    osal_mutex_lock(DAT_0015a2d8);
  } while (DAT_0015a2f1 == '\0');
  goto LAB_00110988;
LAB_00110970:
  iVar7 = osal_cnd_wait_for(DAT_0015a2e0,DAT_0015a2d8,0xffffffff);
  if (iVar7 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x3ba,"Failed to wait for command work");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_0015a2f1 != '\0') goto LAB_00110988;
  goto LAB_001108ac;
}


// ==== 00110a3c  pulsar_mgr_set_tx_power_internal  size=476


undefined8 pulsar_mgr_set_tx_power_internal(undefined8 param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  char local_d8 [8];
  undefined8 local_d0 [16];
  
  local_d0[0xd] = 0;
  local_d0[0xc] = 0;
  local_d0[0xf] = 0;
  local_d0[0xe] = 0;
  local_d0[9] = 0;
  local_d0[8] = 0;
  local_d0[0xb] = 0;
  local_d0[10] = 0;
  local_d0[5] = 0;
  local_d0[4] = 0;
  local_d0[7] = 0;
  local_d0[6] = 0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  local_d0[3] = 0;
  local_d0[2] = 0;
  if (((param_3 & 0xff) == 0x4b) || ((param_3 & 0xff) == 0x4d)) {
    local_d8[0] = *param_2;
    osal_mutex_lock(DAT_0015a2d8);
    uVar5 = 0;
    lVar3 = 0x10;
    puVar4 = &DAT_0015b410;
    do {
      if (*(int *)(puVar4 + -1) == 3) {
        local_d0[(int)uVar5] = *puVar4;
        uVar5 = uVar5 + 1;
      }
      lVar3 = lVar3 + -1;
      puVar4 = puVar4 + 0x95;
    } while (lVar3 != 0);
    pcVar1 = "";
    if ((param_3 & 0xff) != 0x4b) {
      pcVar1 = "filter ";
    }
    osal_mutex_unlock(DAT_0015a2d8);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x372,
               "Setting %stransmit power for all connected controllers to %d dBm",pcVar1,
               (int)*param_2);
    if (0 < (int)uVar5) {
      uVar7 = (ulong)uVar5;
      puVar4 = local_d0;
      do {
        uVar6 = *puVar4;
        iVar2 = pulsar_write(param_1,uVar6,param_3,local_d8,1,0x960);
        if (iVar2 != 0) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x380,
                     "Failed to update %stransmit power for controller %08xxxxxxxxx",pcVar1,
                     (int)((ulong)uVar6 >> 0x20));
        }
        uVar7 = uVar7 - 1;
        puVar4 = puVar4 + 1;
      } while (uVar7 != 0);
    }
    uVar6 = 0;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x358,"Invalid register: %d",param_3 & 0xff);
    uVar6 = 0xffffffea;
  }
  return uVar6;
}


// ==== 00110c18  pulsar_mgr_init_and_start  size=396


int pulsar_mgr_init_and_start(void *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_28 [8];
  
  memset(&DAT_0015a2d8,0,0x5bf0);
  local_28[0] = 1;
  DAT_0015a2d8 = (pthread_mutex_t *)osal_mutex_create_with_options(local_28);
  if (DAT_0015a2d8 == (pthread_mutex_t *)0x0) {
    pcVar3 = "Failed to allocate pulsar manager mutex";
    uVar2 = 0x428;
  }
  else {
    DAT_0015a2e0 = (pthread_cond_t *)osal_cnd_create();
    if (DAT_0015a2e0 != (pthread_cond_t *)0x0) {
      DAT_0015fe88 = osal_cnd_create();
      iVar1 = pthread_create(&DAT_0015a2e8,(pthread_attr_t *)0x0,syncboss_wireless_command_thread,
                             param_1);
      if (iVar1 == 0) {
        DAT_0015a2f0 = 1;
        pthread_setname_np(DAT_0015a2e8,"sb_pulsar");
        DAT_0015fe98 = 1;
        pulsar_mgr_refresh_device_cache(0,1);
        return 0;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x438,
                 "Failed to create wireless manager thread with error %i",iVar1);
      goto LAB_00110d24;
    }
    pcVar3 = "Failed to allocate pulsar manager condition";
    uVar2 = 0x42e;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager.c",uVar2,pcVar3);
  iVar1 = -0xc;
LAB_00110d24:
  if (DAT_0015a2f0 != '\0') {
    osal_mutex_lock(DAT_0015a2d8);
    DAT_0015a2f1 = 1;
    osal_cnd_signal(DAT_0015a2e0);
    osal_mutex_unlock(DAT_0015a2d8);
    pthread_join(DAT_0015a2e8,(void **)0x0);
    DAT_0015a2f0 = '\0';
  }
  return iVar1;
}


// ==== 00110da4  pulsar_mgr_refresh_device_cache  size=408


ulong pulsar_mgr_refresh_device_cache(undefined4 param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar3 = DAT_00146590;
  if (DAT_0015fe98 != '\0') {
    osal_mutex_lock(DAT_0015a2d8);
    if ((DAT_0015fe94 == 2) || ((param_2 & 1) != 0)) {
      uVar4 = DAT_0015b3f8 + 0x20;
      if (-1 < DAT_0015b3f8 + 1) {
        uVar4 = DAT_0015b3f8 + 1;
      }
      iVar2 = (DAT_0015b3f8 + 1) - (uVar4 & 0xffffffe0);
      if (iVar2 == DAT_0015b3fc) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                   "No more room in wireless work queue, dropping request");
      }
      else {
        lVar1 = (long)iVar2 * 0x88;
        *(undefined8 *)(&DAT_0015a378 + lVar1) = 0;
        *(undefined8 *)(lVar1 + 0x15a360) = 0;
        *(undefined8 *)(&DAT_0015a358 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a370 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a368 + lVar1) = 0;
        *(undefined8 *)(lVar1 + 0x15a340) = 0;
        *(undefined8 *)(&DAT_0015a338 + lVar1) = 0;
        *(undefined8 *)(lVar1 + 0x15a350) = 0;
        *(undefined8 *)(&DAT_0015a348 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a320 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a318 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a330 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a328 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a300 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a2f8 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a310 + lVar1) = 0;
        *(undefined8 *)(&DAT_0015a308 + lVar1) = 0;
        DAT_0015b3f8 = iVar2;
        osal_cnd_signal(DAT_0015a2e0);
        *(undefined4 *)(&DAT_0015a2f8 + lVar1) = 7;
        if ((param_2 & 1) != 0) {
          param_1 = 0xffffffff;
        }
        *(undefined4 *)(&DAT_0015a320 + lVar1) = param_1;
      }
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x790,
                 "Skipping full cache update since we\'re not in beacon mode");
    }
    uVar4 = osal_mutex_unlock(DAT_0015a2d8);
    return (ulong)uVar4;
  }
  uVar5 = syncboss_logging_should_rate_limit(&DAT_00146588,5000);
  if ((uVar5 & 1) == 0) {
    uVar5 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x78a,
                       "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                       "pulsar_mgr_refresh_device_cache");
  }
  return uVar5;
}


// ==== 00110f3c  pulsar_mgr_stop  size=80


ulong pulsar_mgr_stop(ulong param_1)

{
  uint uVar1;
  
  if (DAT_0015a2f0 != '\0') {
    osal_mutex_lock(DAT_0015a2d8);
    DAT_0015a2f1 = 1;
    osal_cnd_signal(DAT_0015a2e0);
    osal_mutex_unlock(DAT_0015a2d8);
    uVar1 = pthread_join(DAT_0015a2e8,(void **)0x0);
    param_1 = (ulong)uVar1;
    DAT_0015a2f0 = '\0';
  }
  return param_1;
}


// ==== 00110f8c  pulsar_mgr_destroy  size=116


void pulsar_mgr_destroy(void)

{
  if (DAT_0015a2f0 == '\0') {
    osal_cnd_destroy(DAT_0015fe88);
    if (DAT_0015a2e0 != 0) {
      osal_cnd_destroy();
    }
    if (DAT_0015a2d8 != 0) {
      osal_mutex_destroy();
    }
    memset(&DAT_0015a2d8,0,0x5bf0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
            ,0x45a,"void pulsar_mgr_destroy(void)","!m_state.thread_valid");
}


// ==== 00111000  pulsar_mgr_queue_write_with_pulsar_timeout  size=552


undefined4
pulsar_mgr_queue_write_with_pulsar_timeout
          (undefined8 param_1,undefined1 param_2,void *param_3,byte param_4,undefined8 param_5,
          undefined8 param_6,undefined2 param_7)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_00146490;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146488,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x4b3,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_queue_write_with_pulsar_timeout");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    if (0x40 < param_4) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0x4b8,
                "int pulsar_mgr_queue_write_with_pulsar_timeout(syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, wireless_callback_fn, void *, uint16_t)"
                ,"len <= WRITE_BUF_SIZE");
    }
    osal_mutex_lock(DAT_0015a2d8);
    uVar4 = DAT_001465e0;
    if (DAT_0015fe98 == '\0') {
      uVar5 = syncboss_logging_should_rate_limit(&DAT_001465d8,5000);
      if ((uVar5 & 1) == 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x46f,
                   "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                   "pulsar_mgr_queue_write_nolock");
      }
      uVar6 = 0xfffffff3;
    }
    else {
      uVar1 = DAT_0015b3f8 + 0x20;
      if (-1 < DAT_0015b3f8 + 1) {
        uVar1 = DAT_0015b3f8 + 1;
      }
      iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
      if (iVar3 == DAT_0015b3fc) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                   "No more room in wireless work queue, dropping request");
        uVar6 = 0xfffffff4;
      }
      else {
        lVar2 = (long)iVar3 * 0x88;
        *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
        *(undefined8 *)(lVar2 + 0x15a360) = 0;
        *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
        *(undefined8 *)(lVar2 + 0x15a340) = 0;
        *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
        *(undefined8 *)(lVar2 + 0x15a350) = 0;
        *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
        *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
        DAT_0015b3f8 = iVar3;
        osal_cnd_signal(DAT_0015a2e0);
        *(undefined8 *)(&DAT_0015a300 + lVar2) = param_1;
        *(undefined2 *)(&DAT_0015a308 + lVar2) = param_7;
        *(undefined8 *)(&DAT_0015a310 + lVar2) = param_5;
        *(undefined8 *)(&DAT_0015a318 + lVar2) = param_6;
        (&DAT_0015a320)[lVar2] = param_2;
        *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 2;
        memcpy((void *)(lVar2 + 0x15a321),param_3,(ulong)param_4);
        uVar6 = 0;
        (&DAT_0015a361)[lVar2] = param_4;
      }
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00111228  pulsar_mgr_queue_lowpri_write_with_pulsar_timeout  size=948


undefined4
pulsar_mgr_queue_lowpri_write_with_pulsar_timeout
          (undefined8 param_1,undefined1 param_2,void *param_3,byte param_4,undefined8 param_5,
          undefined8 param_6,undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 in_stack_ffffffffffffff50;
  
  uVar5 = DAT_001464a0;
  uVar8 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  if (DAT_0015fe98 == '\0') {
    uVar9 = syncboss_logging_should_rate_limit(&DAT_00146498,5000);
    if ((uVar9 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x4cc,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar5,
                 "pulsar_mgr_queue_lowpri_write_with_pulsar_timeout");
      uVar8 = 0xfffffff3;
    }
    else {
      uVar8 = 0xfffffff3;
    }
  }
  else {
    if (0x40 < param_4) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0x4d1,
                "int pulsar_mgr_queue_lowpri_write_with_pulsar_timeout(syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, wireless_callback_fn, void *, uint16_t)"
                ,"len <= WRITE_BUF_SIZE");
    }
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3fc;
    uVar6 = DAT_001465f0;
    uVar5 = DAT_001464b0;
    uVar9 = (ulong)DAT_0015b3fc;
    iVar4 = DAT_0015b3f8 - DAT_0015b3fc;
    iVar2 = iVar4 + 0x20;
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0xf1,"int work_queue_fill_level(void)","fill >= 0");
    }
    if (0x1f < iVar2) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0xf2,"int work_queue_fill_level(void)","fill < MAX_OUTSTANDING_WORK_ITEMS");
    }
    if (iVar2 < 0x19) {
      if (DAT_0015fe98 == '\0') {
        uVar9 = syncboss_logging_should_rate_limit(&DAT_001465e8,5000);
        if ((uVar9 & 1) == 0) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x491,
                     "s:%u Attempted call to %s before pulsar_manager initialized.",uVar6,
                     "pulsar_mgr_queue_write_queue_nolock");
        }
        uVar8 = 0xfffffff3;
      }
      else {
        uVar1 = DAT_0015b3f8 + 0x20;
        if (-1 < (int)(DAT_0015b3f8 + 1)) {
          uVar1 = DAT_0015b3f8 + 1;
        }
        uVar1 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
        if (uVar1 == DAT_0015b3fc) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                     "No more room in wireless work queue, dropping request");
          uVar8 = 0xfffffff4;
        }
        else {
          lVar3 = (long)(int)uVar1 * 0x88;
          *(undefined8 *)(&DAT_0015a378 + lVar3) = 0;
          *(undefined8 *)(lVar3 + 0x15a360) = 0;
          *(undefined8 *)(&DAT_0015a358 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a370 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a368 + lVar3) = 0;
          *(undefined8 *)(lVar3 + 0x15a340) = 0;
          *(undefined8 *)(&DAT_0015a338 + lVar3) = 0;
          *(undefined8 *)(lVar3 + 0x15a350) = 0;
          *(undefined8 *)(&DAT_0015a348 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a320 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a318 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a330 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a328 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a300 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a2f8 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a310 + lVar3) = 0;
          *(undefined8 *)(&DAT_0015a308 + lVar3) = 0;
          DAT_0015b3f8 = uVar1;
          osal_cnd_signal(DAT_0015a2e0);
          *(undefined8 *)(&DAT_0015a300 + lVar3) = param_1;
          *(undefined2 *)(&DAT_0015a308 + lVar3) = param_7;
          *(undefined8 *)(&DAT_0015a310 + lVar3) = param_5;
          *(undefined8 *)(&DAT_0015a318 + lVar3) = param_6;
          (&DAT_0015a320)[lVar3] = param_2;
          *(undefined4 *)(&DAT_0015a2f8 + lVar3) = 3;
          memcpy((void *)(lVar3 + 0x15a321),param_3,(ulong)param_4);
          uVar8 = 0;
          (&DAT_0015a361)[lVar3] = param_4;
        }
      }
    }
    else {
      uVar7 = syncboss_logging_should_rate_limit(&DAT_001464a8,5000);
      if ((uVar7 & 1) == 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x4ea,
                   "s:%u Dropping low-pri write due to high pulsar manager queue fill level: {%u, %u, %u, %u, %u, %u, %u, %u, %u, %u, ...}"
                   ,uVar5,CONCAT44(uVar8,*(undefined4 *)(&DAT_0015a2f8 + (uVar9 & 0x1f) * 0x88)),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 1 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 2 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 3 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 4 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 5 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 6 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 7 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 8 & 0x1f) * 0x88),
                   *(undefined4 *)(&DAT_0015a2f8 + (ulong)(uVar1 + 9 & 0x1f) * 0x88));
      }
      uVar8 = 0;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar8;
}


// ==== 001115dc  pulsar_mgr_queue_write  size=128


undefined8 pulsar_mgr_queue_write(void)

{
  undefined2 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar1 = DAT_001464c0;
  if (DAT_0015fe98 != '\0') {
    uVar2 = pulsar_mgr_queue_write_with_pulsar_timeout();
    return uVar2;
  }
  uVar3 = syncboss_logging_should_rate_limit(&DAT_001464b8,5000);
  if ((uVar3 & 1) == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x4f9,
               "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
               "pulsar_mgr_queue_write");
  }
  return 0xfffffff3;
}


// ==== 0011165c  pulsar_mgr_queue_read  size=464


undefined4
pulsar_mgr_queue_read
          (undefined8 param_1,undefined1 param_2,void *param_3,byte param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_001464d0;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_001464c8,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x50a,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_queue_read");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    if (0x40 < param_4) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0x50f,
                "int pulsar_mgr_queue_read(syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, uint8_t *, uint8_t *, wireless_callback_fn, void *)"
                ,"in_len <= WRITE_BUF_SIZE");
    }
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      *(undefined8 *)(&DAT_0015a300 + lVar2) = param_1;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = param_7;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = param_8;
      (&DAT_0015a320)[lVar2] = param_2;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 1;
      *(undefined2 *)(&DAT_0015a308 + lVar2) = 0x960;
      memcpy((void *)(lVar2 + 0x15a321),param_3,(ulong)param_4);
      uVar6 = 0;
      (&DAT_0015a361)[lVar2] = param_4;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = param_5;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = param_6;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 0011182c  pulsar_mgr_queue_read_no_out_len  size=468


undefined4
pulsar_mgr_queue_read_no_out_len
          (undefined8 param_1,undefined1 param_2,void *param_3,byte param_4,undefined8 param_5,
          undefined1 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  
  uVar4 = DAT_001464e0;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_001464d8,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x535,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_queue_read_no_out_len");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    if (0x40 < param_4) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_manager.c"
                ,0x53a,
                "int pulsar_mgr_queue_read_no_out_len(syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, uint8_t *, uint8_t, wireless_callback_fn, void *)"
                ,"in_len <= WRITE_BUF_SIZE");
    }
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      puVar7 = (undefined8 *)(&DAT_0015a378 + lVar2);
      *puVar7 = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      *(undefined8 *)(&DAT_0015a300 + lVar2) = param_1;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = param_7;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = param_8;
      (&DAT_0015a320)[lVar2] = param_2;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 1;
      *(undefined2 *)(&DAT_0015a308 + lVar2) = 0x960;
      memcpy((void *)(lVar2 + 0x15a321),param_3,(ulong)param_4);
      uVar6 = 0;
      (&DAT_0015a361)[lVar2] = param_4;
      *(undefined1 *)puVar7 = param_6;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = param_5;
      *(undefined8 **)(&DAT_0015a370 + lVar2) = puVar7;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00111a00  sync_wireless_cb  size=16


void sync_wireless_cb(undefined4 param_1,undefined8 *param_2)

{
  *(undefined4 *)(param_2 + 1) = param_1;
  osal_event_signal(*param_2);
  return;
}


// ==== 00111a10  pulsar_mgr_write_sync  size=356


int pulsar_mgr_write_sync
              (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_40;
  ulong local_38;
  
  uVar1 = DAT_001464f0;
  if (DAT_0015fe98 == '\0') {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_001464e8,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x56e,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
                 "pulsar_mgr_write_sync");
      iVar2 = -0xd;
    }
    else {
      iVar2 = -0xd;
    }
  }
  else {
    local_40 = 0;
    local_38 = 0;
    local_40 = osal_event_create();
    uVar1 = DAT_001464c0;
    local_38 = local_38 & 0xffffffff00000000;
    if (DAT_0015fe98 == '\0') {
      uVar4 = syncboss_logging_should_rate_limit(&DAT_001464b8,5000);
      if ((uVar4 & 1) == 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x4f9,
                   "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
                   "pulsar_mgr_queue_write");
      }
      iVar2 = -0xd;
    }
    else {
      iVar2 = pulsar_mgr_queue_write_with_pulsar_timeout
                        (param_1,param_2,param_3,param_4,sync_wireless_cb,&local_40,0x960);
      if (iVar2 == 0) {
        iVar3 = osal_event_wait(local_40);
        iVar2 = (int)local_38;
        if (iVar3 != 0) {
          iVar2 = iVar3;
        }
      }
    }
    osal_event_destroy(local_40);
  }
  return iVar2;
}


// ==== 00111b74  pulsar_mgr_read_sync  size=268


int pulsar_mgr_read_sync
              (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_50;
  ulong local_48;
  
  uVar1 = DAT_00146500;
  if (DAT_0015fe98 == '\0') {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_001464f8,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x590,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
                 "pulsar_mgr_read_sync");
    }
    iVar2 = -0xd;
  }
  else {
    local_50 = 0;
    local_48 = 0;
    local_50 = osal_event_create();
    local_48 = local_48 & 0xffffffff00000000;
    iVar2 = pulsar_mgr_queue_read
                      (param_1,param_2,param_3,param_4,param_5,param_6,sync_wireless_cb,&local_50);
    if (iVar2 == 0) {
      iVar3 = osal_event_wait(local_50);
      iVar2 = (int)local_48;
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
    }
    osal_event_destroy(local_50);
  }
  return iVar2;
}


// ==== 00111c80  pulsar_mgr_pair  size=392


int pulsar_mgr_pair(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_30;
  ulong local_28;
  
  uVar3 = DAT_00146510;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146508,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x5ad,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                 "pulsar_mgr_pair");
    }
    local_28._0_4_ = -0xd;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      osal_mutex_unlock(DAT_0015a2d8);
      local_28._0_4_ = -0xc;
    }
    else {
      lVar2 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar4;
      iVar4 = osal_cnd_signal(DAT_0015a2e0);
      local_30 = 0;
      local_28 = 0;
      local_30 = osal_event_create(iVar4);
      *(undefined8 *)(&DAT_0015a300 + lVar2) = param_1;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 4;
      *(code **)(&DAT_0015a310 + lVar2) = sync_wireless_cb;
      *(undefined8 **)(&DAT_0015a318 + lVar2) = &local_30;
      local_28 = local_28 & 0xffffffff00000000;
      osal_mutex_unlock(DAT_0015a2d8);
      iVar4 = osal_event_wait(local_30);
      osal_event_destroy(local_30);
      if (iVar4 != 0) {
        local_28._0_4_ = iVar4;
      }
    }
  }
  return (int)local_28;
}


// ==== 00111e08  pulsar_mgr_enumerate_advertising_devices  size=404


int pulsar_mgr_enumerate_advertising_devices(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_40;
  ulong local_38;
  
  uVar3 = DAT_00146520;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146518,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x5d2,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                 "pulsar_mgr_enumerate_advertising_devices");
    }
    local_38._0_4_ = -0xd;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      osal_mutex_unlock(DAT_0015a2d8);
      local_38._0_4_ = -0xc;
    }
    else {
      lVar2 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar4;
      iVar4 = osal_cnd_signal(DAT_0015a2e0);
      local_40 = 0;
      local_38 = 0;
      local_40 = osal_event_create(iVar4);
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 5;
      *(code **)(&DAT_0015a310 + lVar2) = sync_wireless_cb;
      *(undefined8 **)(&DAT_0015a318 + lVar2) = &local_40;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = param_1;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = param_2;
      local_38 = local_38 & 0xffffffff00000000;
      osal_mutex_unlock(DAT_0015a2d8);
      iVar4 = osal_event_wait(local_40);
      osal_event_destroy(local_40);
      if (iVar4 != 0) {
        local_38._0_4_ = iVar4;
      }
    }
  }
  return (int)local_38;
}


// ==== 00111f9c  pulsar_mgr_input_update_firmware  size=432


int pulsar_mgr_input_update_firmware
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 local_50;
  ulong local_48;
  
  uVar3 = DAT_00146530;
  if (DAT_0015fe98 == '\0') {
    uVar6 = syncboss_logging_should_rate_limit(&DAT_00146528,5000);
    if ((uVar6 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x5fd,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                 "pulsar_mgr_input_update_firmware");
    }
    iVar4 = -0xd;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      osal_mutex_unlock(DAT_0015a2d8);
      iVar4 = -0xc;
    }
    else {
      lVar2 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar4;
      iVar4 = osal_cnd_signal(DAT_0015a2e0);
      local_50 = 0;
      local_48 = 0;
      local_50 = osal_event_create(iVar4);
      *(undefined8 *)(&DAT_0015a300 + lVar2) = param_1;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = param_2;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = param_3;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 6;
      *(code **)(&DAT_0015a310 + lVar2) = sync_wireless_cb;
      *(undefined8 **)(&DAT_0015a318 + lVar2) = &local_50;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = param_4;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = param_5;
      local_48 = local_48 & 0xffffffff00000000;
      osal_mutex_unlock(DAT_0015a2d8);
      iVar5 = osal_event_wait(local_50);
      iVar4 = (int)local_48;
      if (iVar5 != 0) {
        iVar4 = iVar5;
      }
      osal_event_destroy(local_50);
    }
  }
  return iVar4;
}


// ==== 0011214c  pulsar_mgr_input_fw_up_to_date_by_cache  size=836


/* WARNING: Type propagation algorithm not settling */

byte pulsar_mgr_input_fw_up_to_date_by_cache(int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  char *pcVar8;
  long lVar9;
  short sVar10;
  char cVar11;
  char *pcVar12;
  
  if (*param_1 == 3) {
    bVar2 = *(char *)((long)param_1 + 0x1e) == '\0';
  }
  else {
    bVar2 = false;
  }
  lVar4 = get_syncboss_pulsar_type_info(param_1[4]);
  if (lVar4 == 0) {
    return 0;
  }
  pcVar8 = *(char **)(lVar4 + 0x10);
  cVar5 = *(char *)((long)param_1 + 0x3f2);
  pcVar12 = *(char **)(lVar4 + 0x20);
  cVar6 = *pcVar8;
  if (cVar5 == cVar6) {
    cVar1 = *(char *)((long)param_1 + 0x3f3);
    if (cVar1 != pcVar8[1]) goto LAB_00112224;
    if (*(ushort *)(param_1 + 0xfd) <= *(ushort *)(pcVar8 + 2)) {
      sVar10 = (short)param_1[0xfd];
      sVar7 = *(short *)(pcVar8 + 2);
      bVar3 = sVar10 == sVar7;
      if ((!bVar3) && (cVar11 = cVar1, bVar2)) goto LAB_00112238;
      goto LAB_0011228c;
    }
    bVar3 = true;
    if (!bVar2) goto LAB_00112338;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x642,
               "Controller %08xxxxxxxxx patch version (%i.%i.%i) newer than expected (%i.%i.%i) - no updated needed"
               ,param_1[3],cVar5,cVar1,*(ushort *)(param_1 + 0xfd),cVar6,pcVar8[1],
               *(ushort *)(pcVar8 + 2));
    *(undefined1 *)((long)param_1 + 0x1e) = 1;
LAB_00112290:
    if (*(char *)((long)param_1 + 0x41d) == *pcVar12) {
      cVar5 = *(char *)((long)param_1 + 0x41e);
      cVar6 = pcVar12[1];
      if ((cVar5 == pcVar12[1]) &&
         (cVar6 = cVar5, *(short *)((long)param_1 + 0x41f) == *(short *)(pcVar12 + 2)))
      goto LAB_00112338;
    }
    else {
      cVar6 = pcVar12[1];
      cVar5 = *(char *)((long)param_1 + 0x41e);
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x66a,
               "Controller %08xxxxxxxxx SPL version mismatch.  Expected: %i.%i.%i, Actual: %i.%i.%i"
               ,param_1[3],*pcVar12,cVar6,*(undefined2 *)(pcVar12 + 2),
               *(char *)((long)param_1 + 0x41d),cVar5,*(undefined2 *)((long)param_1 + 0x41f));
    *(undefined1 *)((long)param_1 + 0x1e) = 1;
  }
  else {
LAB_00112224:
    if (bVar2) {
      sVar7 = *(short *)(pcVar8 + 2);
      cVar1 = *(char *)((long)param_1 + 0x3f3);
      sVar10 = (short)param_1[0xfd];
      cVar11 = pcVar8[1];
LAB_00112238:
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager.c",0x655,
                 "Controller %08xxxxxxxxx firmware version mismatch.  Expected: %i.%i.%i, Actual: %i.%i.%i"
                 ,param_1[3],cVar6,cVar11,sVar7,cVar5,cVar1,sVar10);
      bVar3 = false;
      *(undefined1 *)((long)param_1 + 0x1e) = 1;
LAB_0011228c:
      if (bVar2) goto LAB_00112290;
    }
    else {
      bVar3 = false;
    }
  }
LAB_00112338:
  if (*(char *)(lVar4 + 1) == '\x14') {
    lVar9 = *(long *)(lVar4 + 0x28);
    if ((*(char *)((long)param_1 + 0x4a5) == *(char *)(lVar9 + 3)) &&
       (cVar5 = *(char *)((long)param_1 + 0x4a6), cVar5 == *(char *)(lVar9 + 4))) {
      cVar6 = *(char *)((long)param_1 + 0x4a7);
      cVar1 = *(char *)(lVar9 + 5);
      bVar3 = (bool)(bVar3 & cVar6 == cVar1);
      if ((cVar6 != cVar1) && (cVar11 = cVar5, bVar2)) goto LAB_001123a4;
      goto LAB_001123f8;
    }
    if (bVar2) {
      cVar1 = *(char *)(lVar9 + 5);
      cVar5 = *(char *)((long)param_1 + 0x4a6);
      cVar6 = *(char *)((long)param_1 + 0x4a7);
      cVar11 = *(char *)(lVar9 + 4);
LAB_001123a4:
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x680,
                 "Controller %08xxxxxxxxx captouch version mismatch.  Expected: %i.%i.%i, Actual: %i.%i.%i. Captouch update required."
                 ,param_1[3],*(char *)(lVar9 + 3),cVar11,cVar1,*(char *)((long)param_1 + 0x4a5),
                 cVar5,cVar6);
      bVar3 = false;
      *(undefined1 *)((long)param_1 + 0x1e) = 1;
      goto LAB_001123f8;
    }
  }
  else {
LAB_001123f8:
    if ((!bVar2) || (bVar3 != false || *(char *)(lVar4 + 0x90) == '\0')) goto LAB_00112444;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x689,
               "Controller %08xxxxxxxxx version mismatch ignored.",param_1[3]);
  }
  bVar3 = false;
LAB_00112444:
  return bVar3 | *(char *)(lVar4 + 0x90) != '\0';
}


// ==== 00112490  pulsar_mgr_input_fw_up_to_date  size=192


int pulsar_mgr_input_fw_up_to_date(undefined8 param_1,byte *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_18;
  
  uVar1 = DAT_00146540;
  if (DAT_0015fe98 == '\0') {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_00146538,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x691,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
                 "pulsar_mgr_input_fw_up_to_date");
    }
    iVar3 = -0xd;
  }
  else {
    local_18 = 0;
    iVar3 = pulsar_mgr_input_get_cached_data_with_type(param_1,0,0,&local_18);
    if (iVar3 == 0) {
      bVar2 = pulsar_mgr_input_fw_up_to_date_by_cache(local_18);
      *param_2 = bVar2 & 1;
      pulsar_mgr_input_release_cached_data(local_18);
    }
  }
  return iVar3;
}


// ==== 00112550  process_pulsar_advertisement  size=412


ulong process_pulsar_advertisement(long param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (*(int *)(param_1 + 0x4160) != 1) {
    pcVar7 = "Ignoring pulsar advertisement since we\'re not in DMM";
    uVar6 = 0x6ac;
LAB_00112670:
    uVar9 = syncboss_log_fmt_str("SyncBossHAL",0,1,3,"pulsar_manager.c",uVar6,pcVar7);
    return uVar9;
  }
  if (1 < *param_2 - 1) {
    pcVar7 = "Unrecognized device advertisement version";
    uVar6 = 0x6b1;
    goto LAB_00112670;
  }
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  lVar4 = get_uuid_from_adv(param_2);
  pbVar1 = (byte *)(param_1 + 0x4684);
  if (*pbVar1 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    lVar8 = param_1 + 0x4164;
    do {
      lVar5 = get_uuid_from_adv(lVar8);
      if (lVar5 == lVar4) goto LAB_001126a4;
      bVar2 = *pbVar1;
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x29;
    } while (uVar9 < bVar2);
    uVar9 = (ulong)bVar2;
    if (bVar2 == 0x20) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x6cc,
                 "Number of advertising devices exceeded the allowed maximum of %i, dropping advertisement for device with id %08xxxxxxxxx"
                 ,0x20,(int)((ulong)lVar4 >> 0x20));
      goto LAB_001126d0;
    }
  }
  *pbVar1 = (char)uVar9 + 1;
  osal_cnd_signal(*(pthread_cond_t **)(param_1 + 0x4688));
LAB_001126a4:
  uVar10 = *(undefined8 *)(param_2 + 8);
  uVar6 = *(undefined8 *)param_2;
  uVar12 = *(undefined8 *)(param_2 + 0x18);
  uVar11 = *(undefined8 *)(param_2 + 0x10);
  uVar13 = *(undefined8 *)(param_2 + 0x19);
  lVar4 = param_1 + (uVar9 & 0xffffffff) * 0x29;
  *(undefined8 *)(lVar4 + 0x4185) = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(lVar4 + 0x417d) = uVar13;
  *(undefined8 *)(lVar4 + 0x417c) = uVar12;
  *(undefined8 *)(lVar4 + 0x4174) = uVar11;
  *(undefined8 *)(lVar4 + 0x416c) = uVar10;
  *(undefined8 *)(lVar4 + 0x4164) = uVar6;
LAB_001126d0:
  uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return (ulong)uVar3;
}


// ==== 001126ec  pulsar_mgr_set_led_config  size=348


undefined4 pulsar_mgr_set_led_config(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  
  uVar5 = DAT_00146550;
  if (DAT_0015fe98 == '\0') {
    uVar6 = syncboss_logging_should_rate_limit(&DAT_00146548,5000);
    if ((uVar6 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x6dc,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar5,
                 "pulsar_mgr_set_led_config");
    }
    uVar7 = 0xfffffff3;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar7 = 0xfffffff4;
    }
    else {
      lVar3 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar3) = 0;
      *(undefined8 *)(lVar3 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar3) = 0;
      *(undefined8 *)(lVar3 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar3) = 0;
      *(undefined8 *)(lVar3 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar3) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar3) = 0;
      DAT_0015b3f8 = iVar4;
      osal_cnd_signal(DAT_0015a2e0);
      *(undefined4 *)(&DAT_0015a2f8 + lVar3) = 0xb;
      (&DAT_0015a320)[lVar3] = 1;
      uVar2 = *param_1;
      (&DAT_0015a328)[lVar3] = 1;
      uVar7 = 0;
      *(undefined4 *)(&DAT_0015a324 + lVar3) = uVar2;
      uVar2 = param_1[1];
      (&DAT_0015a330)[lVar3] = 0;
      *(undefined4 *)(&DAT_0015a32c + lVar3) = uVar2;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar7;
}


// ==== 00112848  pulsar_mgr_set_led_period_us  size=336


undefined4 pulsar_mgr_set_led_period_us(undefined4 param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_00146560;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146558,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x6f6,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_set_led_period_us");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      uVar6 = 0;
      (&DAT_0015a328)[lVar2] = 0;
      *(undefined4 *)(&DAT_0015a324 + lVar2) = param_1;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 0xb;
      (&DAT_0015a320)[lVar2] = 1;
      (&DAT_0015a330)[lVar2] = 0;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00112998  pulsar_mgr_set_led_ontime_us  size=336


undefined4 pulsar_mgr_set_led_ontime_us(undefined4 param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_00146570;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146568,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x70f,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_set_led_ontime_us");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      uVar6 = 0;
      *(undefined4 *)(&DAT_0015a32c + lVar2) = param_1;
      (&DAT_0015a320)[lVar2] = 0;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 0xb;
      (&DAT_0015a328)[lVar2] = 1;
      (&DAT_0015a330)[lVar2] = 0;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00112ae8  pulsar_mgr_set_led_delay_us  size=336


undefined4 pulsar_mgr_set_led_delay_us(undefined4 param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_00146580;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146578,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x728,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,
                 "pulsar_mgr_set_led_delay_us");
    }
    uVar6 = 0xfffffff3;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      uVar6 = 0;
      (&DAT_0015a328)[lVar2] = 0;
      (&DAT_0015a320)[lVar2] = 0;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 0xb;
      (&DAT_0015a330)[lVar2] = 1;
      *(undefined4 *)(&DAT_0015a334 + lVar2) = param_1;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00112c38  pulsar_mgr_set_tx_power  size=8


void pulsar_mgr_set_tx_power(undefined8 param_1)

{
  set_tx_power(param_1,0xc);
  return;
}


// ==== 00112c40  set_tx_power  size=328


undefined4 set_tx_power(undefined1 param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_00146600;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_001465f8,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x741,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar4,"set_tx_power"
                );
    }
    uVar6 = 0xfffffff3;
  }
  else {
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar3 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar3 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      uVar6 = 0xfffffff4;
    }
    else {
      lVar2 = (long)iVar3 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar3;
      osal_cnd_signal(DAT_0015a2e0);
      uVar6 = 0;
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = param_2;
      (&DAT_0015a320)[lVar2] = param_1;
    }
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return uVar6;
}


// ==== 00112d88  pulsar_mgr_set_tx_power_filter  size=8


void pulsar_mgr_set_tx_power_filter(undefined8 param_1)

{
  set_tx_power(param_1,0xd);
  return;
}


// ==== 00112d90  pulsar_mgr_get_tx_power  size=8


void pulsar_mgr_get_tx_power(undefined8 param_1,undefined8 param_2)

{
  get_tx_power(param_1,param_2,0x4b);
  return;
}


// ==== 00112d98  get_tx_power  size=412


int get_tx_power(undefined8 param_1,int *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined1 local_2c [4];
  char local_28 [8];
  
  uVar3 = DAT_00146610;
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffffc0 >> 0x20);
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_00146608,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x75f,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,"get_tx_power"
                );
      iVar4 = -0xd;
    }
    else {
      iVar4 = -0xd;
    }
  }
  else {
    uVar1 = param_3 & 0xff;
    if ((uVar1 == 0x4b) || (uVar1 == 0x4d)) {
      pcVar2 = "";
      if (uVar1 != 0x4b) {
        pcVar2 = "filter ";
      }
      if (param_2 == (int *)0x0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x76b,"Need to provide tx_power.");
        iVar4 = -0x16;
      }
      else {
        local_28[0] = '\0';
        local_2c[0] = 1;
        iVar4 = pulsar_mgr_read_sync(param_1,param_3,0,0,local_28,local_2c);
        if (iVar4 == 0) {
          *param_2 = (int)local_28[0];
        }
        else {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x77b,
                     "Failed to read %stransmit power: %d",pcVar2,CONCAT44(uVar6,iVar4));
        }
      }
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x764,"Invalid register: %d",param_3 & 0xff)
      ;
      iVar4 = -0x16;
    }
  }
  return iVar4;
}


// ==== 00112f34  pulsar_mgr_get_tx_power_filter  size=8


void pulsar_mgr_get_tx_power_filter(undefined8 param_1,undefined8 param_2)

{
  get_tx_power(param_1,param_2,0x4d);
  return;
}


// ==== 00112f3c  pulsar_mgr_get_devices  size=764


int pulsar_mgr_get_devices(void *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  
  iVar1 = *param_2;
  *param_2 = 0;
  osal_mutex_lock(DAT_0015a2d8);
  iVar8 = 0;
  lVar11 = 0x10;
  piVar12 = &DAT_0015b408;
  do {
    if (*piVar12 == 3) {
      lVar9 = (long)*param_2;
      if (*param_2 < iVar1) {
        puVar10 = (undefined8 *)((long)param_1 + lVar9 * 0x148);
        puVar10[0x28] = 0;
        puVar10[0x27] = 0;
        puVar10[0x26] = 0;
        puVar10[0x25] = 0;
        puVar10[0x24] = 0;
        puVar10[0x23] = 0;
        puVar10[0x20] = 0;
        puVar10[0x1f] = 0;
        puVar10[0x1e] = 0;
        puVar10[0x1d] = 0;
        puVar10[0x1c] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x19] = 0;
        puVar10[0x18] = 0;
        puVar10[0x17] = 0;
        puVar10[0x16] = 0;
        puVar10[0x15] = 0;
        puVar10[0x14] = 0;
        puVar10[0x13] = 0;
        puVar10[0x12] = 0;
        puVar10[0x11] = 0;
        puVar10[0x10] = 0;
        puVar10[0xf] = 0;
        puVar10[0xe] = 0;
        puVar10[0xd] = 0;
        puVar10[0xc] = 0;
        puVar10[0xb] = 0;
        puVar10[10] = 0;
        puVar10[9] = 0;
        puVar10[8] = 0;
        puVar10[7] = 0;
        puVar10[6] = 0;
        puVar10[5] = 0;
        puVar10[4] = 0;
        puVar10[3] = 0;
        puVar10[2] = 0;
        puVar10[1] = 0;
        puVar10[0x22] = 0;
        puVar10[0x21] = 0;
        *puVar10 = *(undefined8 *)(piVar12 + 2);
        *(char *)(puVar10 + 1) = (char)piVar12[7];
        *(undefined1 *)((long)puVar10 + 9) = *(undefined1 *)((long)piVar12 + 0x1d);
        bVar3 = pulsar_mgr_input_fw_up_to_date_by_cache(piVar12);
        *(byte *)((long)puVar10 + 10) = bVar3 & 1;
        puVar10[0x28] = (double)*(float *)((long)piVar12 + 0x499);
        uVar4 = pulsar_type_to_syncboss_type(piVar12[4]);
        *(undefined4 *)((long)puVar10 + 0xc) = uVar4;
        uVar4 = pulsar_type_to_syncboss_subtype(piVar12[4]);
        *(undefined4 *)(puVar10 + 2) = uVar4;
        strncpy((char *)((long)puVar10 + 0x14),(char *)((long)piVar12 + 0x491),0x40);
        strncpy((char *)((long)puVar10 + 0x54),(char *)((long)piVar12 + 0x459),0x10);
        strncpy((char *)((long)puVar10 + 100),(char *)((long)piVar12 + 0x469),0x10);
        uVar6 = (ulong)*(byte *)((long)piVar12 + 0x3f3);
        if (*(byte *)((long)piVar12 + 0x3f3) == 0 && *(byte *)((long)piVar12 + 0x3f2) == 0) {
          if ((short)piVar12[0xfd] != 0) {
            uVar6 = 0;
            goto LAB_00113118;
          }
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x7c3,
                     "Input %08xxxxxxxxx of type 0x%x has 0.0.0 application firmware version and may not enumerate correctly"
                     ,piVar12[3],piVar12[4]);
          uVar2 = s__unknown__0012923f._0_8_;
          *(undefined2 *)((long)param_1 + lVar9 * 0x148 + 0x7c) = 0x29;
          *(undefined8 *)((long)param_1 + lVar9 * 0x148 + 0x74) = uVar2;
        }
        else {
LAB_00113118:
          snprintf((char *)((long)param_1 + lVar9 * 0x148 + 0x74),0x40,"%i.%i.%i",
                   (ulong)*(byte *)((long)piVar12 + 0x3f2),uVar6);
        }
        strcpy((char *)((long)param_1 + lVar9 * 0x148 + 0xf4),(char *)((long)piVar12 + 0x449));
        *(undefined8 *)((long)param_1 + lVar9 * 0x148 + 0x134) =
             *(undefined8 *)((long)piVar12 + 0x441);
        *(undefined4 *)((long)param_1 + lVar9 * 0x148 + 0x13c) = 2000;
        lVar5 = get_syncboss_pulsar_type_info(piVar12[4]);
        if (lVar5 == 0) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x7e7,
                     "Failed to get type info for input with type 0x%x",piVar12[4]);
        }
        else {
          pbVar7 = *(byte **)(lVar5 + 0x10);
          snprintf((char *)((long)param_1 + lVar9 * 0x148 + 0xb4),0x40,"%i.%i.%i",(ulong)*pbVar7,
                   (ulong)pbVar7[1],(ulong)*(ushort *)(pbVar7 + 2));
        }
      }
      else {
        iVar8 = -0xc;
      }
      *param_2 = *param_2 + 1;
    }
    lVar11 = lVar11 + -1;
    piVar12 = piVar12 + 0x12a;
    if (lVar11 == 0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = DAT_0015b404;
      }
      osal_mutex_unlock(DAT_0015a2d8);
      if (iVar8 == 0) {
        qsort(param_1,(long)*param_2,0x148,controller_cmp);
      }
      return iVar8;
    }
  } while( true );
}


// ==== 00113238  pulsar_mgr_wait_for_device_change  size=340


int pulsar_mgr_wait_for_device_change(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = DAT_001465a0;
  if (DAT_0015fe98 == '\0') {
    uVar3 = syncboss_logging_should_rate_limit(&DAT_00146598,5000);
    if ((uVar3 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x814,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar1,
                 "pulsar_mgr_wait_for_device_change");
      iVar2 = -0xd;
    }
    else {
      iVar2 = -0xd;
    }
  }
  else {
    iVar2 = osal_mutex_lock(DAT_0015a2d8);
    if (DAT_0015fe90 == '\0') {
      if (DAT_0015b404 == param_1) {
        uVar4 = osal_get_time_ms(iVar2);
        uVar3 = uVar4 + param_2;
        if (uVar4 < uVar3) {
          do {
            iVar2 = osal_cnd_wait_for(DAT_0015fe88,DAT_0015a2d8,(int)uVar3 - (int)uVar4);
            if (iVar2 != 0) break;
            if (DAT_0015b404 != param_1) goto LAB_0011334c;
            if (DAT_0015fe90 != '\0') goto LAB_0011327c;
            uVar4 = osal_get_time_ms();
            iVar2 = 0;
          } while (uVar4 < uVar3);
        }
        else {
          iVar2 = -0x6e;
        }
      }
      else {
LAB_0011334c:
        iVar2 = 0;
      }
    }
    else {
LAB_0011327c:
      iVar2 = -0x7d;
    }
    DAT_0015fe90 = '\0';
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return iVar2;
}


// ==== 0011338c  pulsar_mgr_cancel_device_change_wait  size=52


int pulsar_mgr_cancel_device_change_wait(void)

{
  int iVar1;
  
  osal_mutex_lock(DAT_0015a2d8);
  DAT_0015fe90 = 1;
  osal_cnd_signal(DAT_0015fe88);
  iVar1 = osal_mutex_unlock(DAT_0015a2d8);
  return iVar1;
}


// ==== 001133c0  pulsar_mgr_trigger_device_change  size=52


int pulsar_mgr_trigger_device_change(void)

{
  int iVar1;
  
  osal_mutex_lock(DAT_0015a2d8);
  DAT_0015b404 = DAT_0015b404 + 1;
  osal_cnd_signal(DAT_0015fe88);
  iVar1 = osal_mutex_unlock(DAT_0015a2d8);
  return iVar1;
}


// ==== 001133f4  pulsar_mgr_get_led_config  size=64


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] pulsar_mgr_get_led_config(void)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  
  osal_mutex_lock(DAT_0015a2d8);
  auVar1 = _DAT_00146038;
  osal_mutex_unlock(DAT_0015a2d8);
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar1;
  return auVar2;
}


// ==== 00113434  pulsar_mgr_start_bm  size=388


int pulsar_mgr_start_bm(void)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 local_30;
  ulong local_28;
  
  uVar3 = DAT_001465b0;
  if (DAT_0015fe98 == '\0') {
    uVar6 = syncboss_logging_should_rate_limit(&DAT_001465a8,5000);
    if ((uVar6 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x86b,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                 "pulsar_mgr_start_bm");
    }
    iVar4 = -0xd;
  }
  else {
    local_30 = 0;
    local_28 = 0;
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      iVar4 = -0xc;
    }
    else {
      lVar2 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar4;
      iVar4 = osal_cnd_signal(DAT_0015a2e0);
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 9;
      *(code **)(&DAT_0015a310 + lVar2) = sync_wireless_cb;
      *(undefined8 **)(&DAT_0015a318 + lVar2) = &local_30;
      local_30 = osal_event_create(iVar4);
      iVar4 = 0;
      local_28 = local_28 & 0xffffffff00000000;
    }
    DAT_0015fe90 = 0;
    osal_mutex_unlock(DAT_0015a2d8);
    if (iVar4 == 0) {
      iVar5 = osal_event_wait(local_30);
      osal_event_destroy(local_30);
      iVar4 = (int)local_28;
      if (iVar5 != 0) {
        iVar4 = iVar5;
      }
    }
  }
  return iVar4;
}


// ==== 001135b8  pulsar_mgr_stop_bm  size=384


int pulsar_mgr_stop_bm(void)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_30;
  ulong local_28;
  
  uVar3 = DAT_001465c0;
  if (DAT_0015fe98 == '\0') {
    uVar5 = syncboss_logging_should_rate_limit(&DAT_001465b8,5000);
    if ((uVar5 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x894,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar3,
                 "pulsar_mgr_stop_bm");
    }
    local_28._0_4_ = -0xd;
  }
  else {
    local_30 = 0;
    local_28 = 0;
    osal_mutex_lock(DAT_0015a2d8);
    uVar1 = DAT_0015b3f8 + 0x20;
    if (-1 < DAT_0015b3f8 + 1) {
      uVar1 = DAT_0015b3f8 + 1;
    }
    iVar4 = (DAT_0015b3f8 + 1) - (uVar1 & 0xffffffe0);
    if (iVar4 == DAT_0015b3fc) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0xdb,
                 "No more room in wireless work queue, dropping request");
      osal_mutex_unlock(DAT_0015a2d8);
      local_28._0_4_ = -0xc;
    }
    else {
      lVar2 = (long)iVar4 * 0x88;
      *(undefined8 *)(&DAT_0015a378 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a360) = 0;
      *(undefined8 *)(&DAT_0015a358 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a370 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a368 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a340) = 0;
      *(undefined8 *)(&DAT_0015a338 + lVar2) = 0;
      *(undefined8 *)(lVar2 + 0x15a350) = 0;
      *(undefined8 *)(&DAT_0015a348 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a320 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a318 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a330 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a328 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a300 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a2f8 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a310 + lVar2) = 0;
      *(undefined8 *)(&DAT_0015a308 + lVar2) = 0;
      DAT_0015b3f8 = iVar4;
      iVar4 = osal_cnd_signal(DAT_0015a2e0);
      *(undefined4 *)(&DAT_0015a2f8 + lVar2) = 10;
      *(code **)(&DAT_0015a310 + lVar2) = sync_wireless_cb;
      *(undefined8 **)(&DAT_0015a318 + lVar2) = &local_30;
      local_30 = osal_event_create(iVar4);
      local_28 = local_28 & 0xffffffff00000000;
      osal_mutex_unlock(DAT_0015a2d8);
      iVar4 = osal_event_wait(local_30);
      osal_event_destroy(local_30);
      if (iVar4 != 0) {
        local_28._0_4_ = iVar4;
      }
    }
  }
  return (int)local_28;
}


// ==== 00113738  DEBUG_ONLY_pulsar_mgr_invalidate_cache_entry  size=180


int DEBUG_ONLY_pulsar_mgr_invalidate_cache_entry(ulong param_1)

{
  int iVar1;
  ulong uVar2;
  uint *__s;
  
  osal_mutex_lock(DAT_0015a2d8);
  uVar2 = 0;
  __s = &DAT_0015b408;
  while (((*__s | 2) == 2 || (*(ulong *)(__s + 2) != param_1))) {
    uVar2 = uVar2 + 1;
    __s = __s + 0x12a;
    if (0xf < uVar2) {
LAB_001137d8:
      iVar1 = osal_mutex_unlock(DAT_0015a2d8);
      return iVar1;
    }
  }
  printf("DBG: Marking device %08xxxxxxxxx invalid\n",param_1 >> 0x20);
  if ((*__s == 3) && (0 < (int)__s[6])) {
    *__s = 2;
  }
  else {
    memset(__s,0,0x4a8);
  }
  goto LAB_001137d8;
}


// ==== 001137ec  pulsar_mgr_set_state_timeout  size=364


int pulsar_mgr_set_state_timeout
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar7;
  undefined8 uVar6;
  undefined1 auStack_68 [28];
  undefined4 local_4c;
  long local_48;
  
  uVar2 = DAT_001465d0;
  uVar7 = (undefined4)((ulong)in_stack_ffffffffffffff80 >> 0x20);
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0015fe98 == '\0') {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_001465c8,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x8d0,
                 "s:%u Attempted call to %s before pulsar_manager initialized.",uVar2,
                 "pulsar_mgr_set_state_timeout");
    }
    iVar3 = -0xd;
  }
  else {
    strlcpy(auStack_68,param_3,0x1c);
    uVar5 = (undefined4)((ulong)param_2 >> 0x20);
    uVar6 = CONCAT44(uVar7,uVar5);
    local_4c = param_4;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x8dc,
               "Setting %s timeout on controller %08xxxxxxxxx to %d",param_3,uVar6,param_4);
    iVar3 = pulsar_write(param_1,param_2,0x49,auStack_68,0x20,0x960);
    if (iVar3 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x8e7,
                 "Failed to update state timeout for controller %08xxxxxxxxx",uVar5,uVar6,param_4);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113958  pulsar_manager_enter_dm_connect  size=424


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pulsar_manager_enter_dm_connect(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 local_4f;
  undefined1 uStack_48;
  undefined8 uStack_47;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(DAT_0015a2d8);
  if (*(int *)(param_1 + 0x4160) == 0) {
    iVar2 = syncboss_pulsar_start_dmm(param_1);
    if (iVar2 == 0) {
      iVar2 = wait_for_dm_device(param_1,param_2,1000,&local_68);
      if (iVar2 == 0) {
        iVar2 = syncboss_pulsar_dmm_connect(param_1,param_2);
        if (iVar2 == 0) {
          uRam000000000015feba = uStack_47;
          _DAT_0015fea9 = uStack_58;
          uRam000000000015fea1 = uStack_60;
          _DAT_0015fe99 = local_68;
          uRam000000000015feb9 = uStack_48;
          uRam000000000015feb1 = uStack_50;
          _DAT_0015feb2 = local_4f;
          DAT_0015fec2 = 1;
          goto LAB_00113aa4;
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x90e,
                   "ENTER_DMM: Failed to establish a DM session to controller");
      }
      else {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x906,
                   "ENTER_DMM: Failed to wait for DM device up with error %i",iVar2);
      }
      syncboss_pulsar_stop_dmm(param_1);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x8fe,
                 "ENTER_DMM: Failed to start headset DM mode");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x8f6,
               "ENTER_DMM: Cannot connect to device while wireless is running");
    iVar2 = -1;
  }
LAB_00113aa4:
  iVar3 = osal_mutex_unlock(DAT_0015a2d8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00113b00  pulsar_manager_exit_dm_connect  size=108


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 pulsar_manager_exit_dm_connect(undefined8 param_1)

{
  if (DAT_0015fec2 != '\0') {
    osal_mutex_lock(DAT_0015a2d8);
    syncboss_pulsar_dmm_disconnect(param_1);
    syncboss_pulsar_stop_dmm(param_1);
    uRam000000000015febb = 0;
    uRam000000000015feb9 = 0;
    uRam000000000015feb1 = 0;
    _DAT_0015feb3 = 0;
    _DAT_0015fea9 = 0;
    uRam000000000015fea1 = 0;
    _DAT_0015fe99 = 0;
    osal_mutex_unlock(DAT_0015a2d8);
  }
  return 0;
}


// ==== 00113b6c  pulsar_manager_device_reset_to_app  size=160


int pulsar_manager_device_reset_to_app(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_0015fec2 == '\0') {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x932,
               "Trying to reset device to app, but not in DM mode. Invalid Request");
    iVar1 = 0;
  }
  else {
    iVar1 = pulsar_write_nolock(param_1,0,0x15,0,0,0x960);
    if (iVar1 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x939,
                 "Failed to reset controller with status %i",iVar1);
    }
  }
  return iVar1;
}


// ==== 00113c0c  pulsar_manager_is_device_dm_connected  size=36


bool pulsar_manager_is_device_dm_connected(long param_1)

{
  long lVar1;
  
  lVar1 = get_uuid_from_adv(&DAT_0015fe99);
  return lVar1 == param_1;
}


// ==== 00113c30  input_cache_data_cb  size=736


ulong input_cache_data_cb(int param_1,int *param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar14;
  undefined8 uVar13;
  char *__string;
  long lVar15;
  
  uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  uVar14 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
  osal_mutex_lock(DAT_0015a2d8);
  if (((*(char *)((long)param_2 + 0x3f2) == '\0') && (*(char *)((long)param_2 + 0x3f3) == '\0')) &&
     ((short)param_2[0xfd] == 0)) {
    uVar11 = CONCAT44(uVar12,param_2[4]);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",299,
               "Failed to read valid application firmware version for %08xxxxxxxxx of type 0x%x",
               param_2[3],uVar11);
    uVar12 = (undefined4)((ulong)uVar11 >> 0x20);
    param_1 = -1;
  }
  __string = (char *)((long)param_2 + 0x459);
  sVar2 = strnlen(__string,0x10);
  if ((sVar2 == 0) || (sVar3 = strnlen((char *)((long)param_2 + 0x469),0x10), sVar3 == 0)) {
    iVar10 = param_2[3];
    sVar3 = strnlen((char *)((long)param_2 + 0x469),0x10);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x137,
               "Failed to retrieve serial numbers in the HAL for controller %08xxxxxxxxx, assembly_sn_len = %lu, pcb_sn_len = %lu"
               ,iVar10,sVar2,sVar3);
    param_1 = -1;
  }
  else if (param_1 == 0) {
    *param_2 = 3;
    DAT_0015b404 = DAT_0015b404 + 1;
    osal_cnd_signal(DAT_0015fe88);
    osal_mutex_unlock(DAT_0015a2d8);
    lVar15 = (long)param_2 + 0x489;
    iVar10 = (int)*(float *)((long)param_2 + 0x499);
    uVar9 = (uint)*(ushort *)((long)param_2 + 0x41f);
    uVar8 = (uint)*(byte *)((long)param_2 + 0x41e);
    uVar7 = (uint)*(byte *)((long)param_2 + 0x41d);
    uVar6 = (uint)*(ushort *)(param_2 + 0xfd);
    uVar5 = (uint)*(byte *)((long)param_2 + 0x3f3);
    uVar1 = (uint)*(byte *)((long)param_2 + 0x3f2);
    uVar13 = CONCAT44(uVar14,param_2[5]);
    uVar11 = CONCAT44(uVar12,param_2[4]);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x167,
               "Finished getting cache data for controller\n    id            : %08xxxxxxxxx\n    pulsar_type   : 0x%08x\n    connection id : 0x%x\n    fw ver        : %i.%i.%i\n    spl ver       : %i.%i.%i\n    serial        : %.16s\n    handedness    : %s\n    battery state : %i%%"
               ,param_2[3],uVar11,uVar13,uVar1,uVar5,uVar6,uVar7,uVar8,uVar9,__string,lVar15,iVar10)
    ;
    uVar12 = (undefined4)((ulong)uVar11 >> 0x20);
    uVar14 = (undefined4)((ulong)uVar13 >> 0x20);
    uVar4 = get_syncboss_pulsar_type_info(param_2[4]);
    if (uVar4 != 0) {
      if (*(char *)(uVar4 + 1) == '\x14') {
        uVar4 = syncboss_log_fmt_str
                          ("SyncBossHAL",0,0,2,"pulsar_manager.c",0x178,
                           "Jedi-specific cache data:\n    captouch ver  : %i.%i.%i",
                           *(undefined1 *)((long)param_2 + 0x4a5),
                           CONCAT44(uVar12,(uint)*(byte *)((long)param_2 + 0x4a6)),
                           CONCAT44(uVar14,(uint)*(byte *)((long)param_2 + 0x4a7)),uVar1,uVar5,uVar6
                           ,uVar7,uVar8,uVar9,__string,lVar15,iVar10);
      }
      return uVar4;
    }
    uVar4 = syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x16e,
                       "Failed to retrieve Pulsar type info for connected device on cache callback")
    ;
    return uVar4;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"pulsar_manager.c",0x146,
             "Failed to get all cache data for controller %08xxxxxxxxx with error %i.  Marking cache entry as invalid"
             ,param_2[3],param_1);
  if ((*param_2 == 3) && (0 < param_2[6])) {
    *param_2 = 2;
  }
  else {
    memset(param_2,0,0x4a8);
  }
  uVar1 = osal_mutex_unlock(DAT_0015a2d8);
  return (ulong)uVar1;
}


// ==== 00113f10  controller_cmp  size=24


uint controller_cmp(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(*param_1 != *param_2);
  if (*param_1 < *param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00113f28  pulsar_write_nolock  size=8


void pulsar_write_nolock(void)

{
  pulsar_write_nolock_internal();
  return;
}


// ==== 00113f30  pulsar_write_nolock_internal  size=436


uint pulsar_write_nolock_internal
               (undefined8 param_1,undefined8 param_2,uint param_3,void *param_4,byte param_5,
               undefined2 param_6,int param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (ulong)param_5 + 0x13;
  if (0x60 < uVar4) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_utils.c"
              ,0x24,
              "int pulsar_write_nolock_internal(syncboss_handle, syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, uint16_t, pulsar_write_type_t)"
              ,"(sizeof(spi_data_pulsar_data_t) + len) <= WIRELESS_MAX_PAYLOAD_SIZE");
  }
  local_40 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_88 = (ulong)CONCAT12((char)param_3,param_6);
  local_98 = param_2;
  if ((param_4 != (void *)0x0) && (param_5 != 0)) {
    memcpy((void *)((long)&uStack_88 + 3),param_4,(ulong)param_5);
  }
  if (param_7 == 1) {
    uVar2 = syncboss_set_data(param_1,0xe2,&local_98,uVar4,0);
  }
  else {
    uVar2 = syncboss_set_data_with_timeout(param_1,0x8f,&local_98,uVar4,1,3000);
  }
  if (uVar2 != 0) {
    iVar3 = pulsar_reg_log_get_type(param_3);
    if (iVar3 == 1) {
      uVar7 = (uint)DAT_00146620;
      uVar4 = syncboss_logging_should_rate_limit(&DAT_00146618,5000);
      if ((uVar4 & 1) != 0) goto LAB_00114098;
      pcVar6 = "s:%u pulsar_set_data failed for reg %i with error %i";
      uVar5 = 0x41;
      uVar8 = param_3 & 0xff;
    }
    else {
      iVar3 = pulsar_reg_log_get_type(param_3);
      if (iVar3 != 0) goto LAB_00114098;
      uVar7 = param_3 & 0xff;
      pcVar6 = "pulsar_set_data failed for reg %i with error %i";
      uVar5 = 0x43;
      uVar8 = uVar2;
    }
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",uVar5,pcVar6,uVar7,uVar8);
  }
LAB_00114098:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001140e4  pulsar_enqueue_write_nolock  size=8


void pulsar_enqueue_write_nolock(void)

{
  pulsar_write_nolock_internal();
  return;
}


// ==== 001140ec  pulsar_set_data  size=16


void pulsar_set_data(undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  syncboss_set_data_with_timeout(param_1,param_2,param_3,param_4,1,3000);
  return;
}


// ==== 001140fc  pulsar_read  size=124


undefined4
pulsar_read(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5
           ,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = pulsar_read_nolock(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00114178  pulsar_read_nolock  size=420


int pulsar_read_nolock(undefined8 param_1,undefined8 param_2,byte param_3,void *param_4,
                      ulong param_5,void *param_6,byte *param_7)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  char local_ac [4];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined2 uStack_98;
  undefined1 auStack_96 [6];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  _uStack_98 = CONCAT62((uint6)param_3,0x960);
  local_a8 = param_2;
  if ((param_5 & 0xff) != 0) {
    if (0x4d < ((uint)param_5 & 0xff)) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_utils.c"
                ,0x16e,
                "int pulsar_read_nolock(syncboss_handle, syncboss_input_id_t, uint8_t, const uint8_t *, uint8_t, uint8_t *, uint8_t *)"
                ,"(sizeof(spi_data_pulsar_data_t) + in_len) <= WIRELESS_MAX_PAYLOAD_SIZE");
    }
    memcpy(auStack_96 + 1,param_4,param_5 & 0xff);
  }
  local_ac[0] = '`';
  iVar3 = syncboss_get_data_with_timeout
                    (param_1,0x8f,local_ac,&local_a8,(uint)param_5 + 0x13,&local_a8,3000);
  if (iVar3 == 0) {
    bVar1 = local_ac[0] - 0x13;
    if (*param_7 < bVar1) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x185,
                 "Output buffer too small.  Must be at least %i bytes (provided %i byte buffer)",
                 bVar1,*param_7);
      iVar3 = -0xc;
    }
    else {
      memcpy(param_6,auStack_96 + 1,(ulong)bVar1);
      iVar3 = 0;
    }
    *param_7 = bVar1;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x179,
               "pulsar_get_data failed for reg %i with error %i",param_3,iVar3);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011431c  syncboss_pulsar_send_cmd_and_wait_for_response  size=16


void syncboss_pulsar_send_cmd_and_wait_for_response
               (undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5,undefined8 param_6,undefined8 param_7)

{
  syncboss_send_cmd_and_wait_for_response_with_timeout
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,3000);
  return;
}


// ==== 0011432c  syncboss_pulsar_is_host_idle  size=20


bool syncboss_pulsar_is_host_idle(long param_1)

{
  return *(int *)(param_1 + 0x4160) != 0;
}


// ==== 00114340  syncboss_pulsar_get_connected_devices  size=204


undefined8 syncboss_pulsar_get_connected_devices(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  char local_14 [4];
  
  local_14[0] = 'E';
  uVar1 = syncboss_get_data(param_1,0x7e,local_14,0,0,param_2);
  if (local_14[0] == 'E') {
    if (4 < *(byte *)(param_2 + 4)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xa4,
                 "Packet indicates more devices (%u) than handleable (%zu)",*(byte *)(param_2 + 4),4
                );
      uVar1 = 0xffffffde;
      *(undefined1 *)(param_2 + 4) = 4;
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x9b,"Unexpected packet size (%u)");
    *(undefined1 *)(param_2 + 4) = 0;
    uVar1 = 0xffffffa6;
  }
  return uVar1;
}


// ==== 0011440c  syncboss_pulsar_start_dmm  size=132


int syncboss_pulsar_start_dmm(long param_1)

{
  int iVar1;
  
  memset((void *)(param_1 + 0x4164),0,0x521);
  iVar1 = syncboss_queue_simple_cmd(param_1,0x8a);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4160) = 1;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xb5,
               "Failed to enter pulsar dmm with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00114490  clear_advertisements  size=32


void clear_advertisements(long param_1)

{
  memset((void *)(param_1 + 0x4164),0,0x521);
  return;
}


// ==== 001144b0  syncboss_pulsar_stop_dmm  size=104


int syncboss_pulsar_stop_dmm(long param_1)

{
  int iVar1;
  
  iVar1 = syncboss_queue_simple_cmd(param_1,0x8b);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4160) = 0;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xbf,
               "Failed to exit pulsar dmm with error %i",iVar1);
  }
  return iVar1;
}


// ==== 00114518  syncboss_pulsar_dmm_connect  size=204


int syncboss_pulsar_dmm_connect(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_2c [4];
  int local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  
  local_28[0] = 0;
  local_18 = 3000;
  local_2c[0] = 4;
  local_20 = param_2;
  iVar1 = syncboss_send_cmd_and_wait_for_response_with_timeout
                    (param_1,200,&local_20,0xc,0x7d,local_28,local_2c,3000);
  if (iVar1 == 0) {
    if (local_28[0] == 0) {
      local_28[0] = 0;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xda,
                 "Firmware failed to dm connect to device with status %i");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xd7,
               "Failed to dm connect to device with status %i",iVar1);
    local_28[0] = iVar1;
  }
  return local_28[0];
}


// ==== 001145e4  syncboss_pulsar_dmm_disconnect  size=8


void syncboss_pulsar_dmm_disconnect(undefined8 param_1)

{
  syncboss_queue_simple_cmd(param_1,0xc9);
  return;
}


// ==== 001145ec  syncboss_pulsar_put_device_into_dmm  size=684


int syncboss_pulsar_put_device_into_dmm(long param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 local_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  undefined1 local_28 [4];
  uint local_24;
  
  iVar1 = syncboss_pulsar_start_bm_nolock();
  if (iVar1 != 0) {
    return iVar1;
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  osal_msleep(2000);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_33 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  local_70 = (undefined1  [8])0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_24 = CONCAT31(local_24._1_3_,0x45);
  iVar1 = syncboss_get_data(param_1,0x7e,&local_24,0,0,local_70);
  if ((char)local_24 != 'E') {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x9b,"Unexpected packet size (%u)");
    iVar1 = -0x5a;
    local_70[4] = 0;
LAB_001146f0:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xfc,
               "Failed to get connected devices: %d",iVar1);
    return iVar1;
  }
  if (4 < local_70[4]) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xa4,
               "Packet indicates more devices (%u) than handleable (%zu)",(ulong)local_70[4],4);
    local_70[4] = 4;
    iVar1 = -0x22;
    goto LAB_001146f0;
  }
  if (iVar1 != 0) goto LAB_001146f0;
  if (local_70[4] != 0) {
    uVar5 = 0;
    puVar6 = (ulong *)((ulong)local_70 | 5);
    do {
      if (*puVar6 == param_2) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_utils.c",0x10b,
                   "Resetting controller %08xxxxxxxxx into DM mode",param_2 >> 0x20);
        iVar1 = pulsar_write_nolock_internal(param_1,param_2,0x16,0,0,0x960,0);
        goto LAB_001147f0;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (uVar5 < local_70[4]);
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_utils.c",0x116,
             "Controller %08xxxxxxxxx not found in app mode, assuming it\'s in DM mode",
             param_2 >> 0x20);
  iVar1 = 0;
LAB_001147f0:
  local_24 = 0;
  local_28[0] = 4;
  uVar2 = syncboss_send_cmd_and_wait_for_response(param_1,0x86,0,0,0x7d,&local_24,local_28);
  *(undefined4 *)(param_1 + 0x4160) = 0;
  if (uVar2 == 0) {
    if (local_24 == 0) goto LAB_0011488c;
    pcVar4 = "Failed to stop beacon mode in fw with error %i";
    uVar3 = 0x2ce;
    uVar2 = local_24;
  }
  else {
    pcVar4 = "Failed to stop beacon mode with error %i";
    uVar3 = 0x2cb;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",uVar3,pcVar4,uVar2);
  local_24 = uVar2;
LAB_0011488c:
  if (iVar1 == 0) {
    return local_24;
  }
  return iVar1;
}


// ==== 00114898  syncboss_pulsar_start_bm_nolock  size=220


int syncboss_pulsar_start_bm_nolock(long param_1)

{
  int iVar1;
  undefined1 local_18 [4];
  int local_14;
  
  local_14 = 0;
  local_18[0] = 4;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x85,0,0,0x7d,&local_14,local_18);
  if (iVar1 == 0) {
    if (local_14 == 0) {
      local_14 = 0;
      *(undefined4 *)(param_1 + 0x4160) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x4160) = 0;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x2aa,
                 "Failed to start beacon mode in fw with error %i");
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4160) = 0;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x2a6,
               "Failed to start beacon mode with error %i",iVar1);
    local_14 = iVar1;
  }
  return local_14;
}


// ==== 00114974  sleep_ms_outside_of_api_lock  size=48


int sleep_ms_outside_of_api_lock(long param_1,undefined4 param_2)

{
  int iVar1;
  
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  osal_msleep(param_2);
  iVar1 = osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 001149a4  syncboss_pulsar_stop_bm_nolock  size=180


int syncboss_pulsar_stop_bm_nolock(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_18 [4];
  int local_14;
  
  local_14 = 0;
  local_18[0] = 4;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x86,0,0,0x7d,&local_14,local_18);
  *(undefined4 *)(param_1 + 0x4160) = 0;
  if (iVar1 == 0) {
    if (local_14 == 0) {
      return 0;
    }
    pcVar3 = "Failed to stop beacon mode in fw with error %i";
    uVar2 = 0x2ce;
    iVar1 = local_14;
  }
  else {
    pcVar3 = "Failed to stop beacon mode with error %i";
    uVar2 = 0x2cb;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",uVar2,pcVar3,iVar1);
  return iVar1;
}


// ==== 00114a58  wait_for_dm_device  size=372


undefined4 wait_for_dm_device(long param_1,long param_2,int param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar4 = osal_get_time_ms();
  do {
    if ((ulong)*(byte *)(param_1 + 0x4684) != 0) {
      uVar7 = 0;
      plVar8 = (long *)(param_1 + 0x4169);
      do {
        plVar9 = plVar8;
        if (*(char *)((long)plVar8 + -5) == '\x02') {
LAB_00114ad0:
          if (*plVar9 == param_2) {
LAB_00114b38:
            bVar1 = false;
            bVar2 = false;
            if (param_4 != (undefined8 *)0x0) {
              uVar10 = *(undefined8 *)((long)plVar8 + 0x14);
              uVar14 = *(undefined8 *)((long)plVar8 + 3);
              uVar13 = *(undefined8 *)((long)plVar8 + -5);
              uVar12 = *(undefined8 *)((long)plVar8 + 0x13);
              uVar11 = *(undefined8 *)((long)plVar8 + 0xb);
              *(undefined8 *)((long)param_4 + 0x21) = *(undefined8 *)((long)plVar8 + 0x1c);
              *(undefined8 *)((long)param_4 + 0x19) = uVar10;
              param_4[1] = uVar14;
              *param_4 = uVar13;
              param_4[3] = uVar12;
              param_4[2] = uVar11;
            }
            goto LAB_00114b58;
          }
        }
        else {
          if (*(char *)((long)plVar8 + -5) == '\x01') {
            plVar9 = (long *)(param_1 + uVar7 * 0x29 + 0x416a);
            goto LAB_00114ad0;
          }
          if (param_2 == 0) goto LAB_00114b38;
        }
        uVar7 = uVar7 + 1;
        plVar8 = (long *)((long)plVar8 + 0x29);
      } while (uVar7 < *(byte *)(param_1 + 0x4684));
    }
    uVar5 = osal_get_time_ms();
    uVar7 = lVar4 + param_3;
    if ((ulong)(lVar4 + param_3) <= uVar5) {
      uVar7 = uVar5;
    }
    if (uVar7 - uVar5 == 0) {
      bVar2 = false;
      bVar1 = true;
      goto LAB_00114b58;
    }
    iVar3 = osal_cnd_wait_for(*(undefined8 *)(param_1 + 0x4688),*(undefined8 *)(param_1 + 8),
                              uVar7 - uVar5);
    if (iVar3 != 0) {
      if (iVar3 == -0x6e) {
        bVar1 = true;
        bVar2 = true;
      }
      else {
        bVar1 = true;
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x146,
                   "Got a bad status while waiting for device advertisement: %i",iVar3);
        bVar2 = iVar3 != 0;
      }
LAB_00114b58:
      uVar6 = 0xfffefffe;
      if (!bVar1 && !bVar2) {
        uVar6 = 0;
      }
      return uVar6;
    }
  } while( true );
}


// ==== 00114bcc  get_uuid_from_adv  size=52


undefined8 get_uuid_from_adv(char *param_1)

{
  if (*param_1 == '\x02') {
    return *(undefined8 *)(param_1 + 5);
  }
  if (*param_1 == '\x01') {
    return *(undefined8 *)(param_1 + 6);
  }
  return 0;
}


// ==== 00114c00  pulsar_get_data  size=12


void pulsar_get_data(undefined8 param_1,undefined1 param_2)

{
  syncboss_get_data_with_timeout(param_1,param_2);
  return;
}


// ==== 00114c0c  pulsar_write  size=120


undefined4
pulsar_write(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = pulsar_write_nolock_internal(param_1,param_2,param_3,param_4,param_5,param_6,0);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00114c84  pulsar_enqueue_write  size=120


undefined4
pulsar_enqueue_write
          (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = pulsar_write_nolock_internal(param_1,param_2,param_3,param_4,param_5,param_6,1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00114cfc  get_device_type_from_adv  size=120


ulong get_device_type_from_adv(char *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  
  if (*param_1 == '\x02') {
    pbVar1 = (byte *)(param_1 + 1);
    pbVar3 = (byte *)(param_1 + 2);
    pbVar5 = (byte *)(param_1 + 3);
    pbVar7 = (byte *)(param_1 + 4);
  }
  else {
    if (*param_1 != '\x01') {
      uVar6 = 0;
      uVar8 = 0;
      uVar2 = 0;
      uVar4 = 0;
      goto LAB_00114d64;
    }
    pbVar1 = (byte *)(param_1 + 2);
    pbVar3 = (byte *)(param_1 + 3);
    pbVar5 = (byte *)(param_1 + 4);
    pbVar7 = (byte *)(param_1 + 5);
  }
  uVar2 = (ulong)*pbVar1;
  uVar4 = (ulong)*pbVar7 << 0x18;
  uVar6 = (ulong)*pbVar5 << 0x10;
  uVar8 = (ulong)*pbVar3 << 8;
LAB_00114d64:
  return uVar8 | uVar6 | uVar2 | uVar4;
}


// ==== 00114d74  enumerate_advertising_devices  size=1484


int enumerate_advertising_devices(long param_1,void *param_2,int *param_3)

{
  int *piVar1;
  void *__s;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  size_t sVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  undefined1 local_b0 [4];
  undefined1 local_ac [4];
  int local_a8 [2];
  ulong local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  piVar1 = (int *)(param_1 + 0x4160);
  if (*piVar1 == 0) {
    memset(param_2,0,(long)*param_3 * 0x28);
    __s = (void *)(param_1 + 0x4164);
    memset(__s,0,0x521);
    iVar8 = syncboss_queue_simple_cmd(param_1,0x8a);
    if (iVar8 == 0) {
      *piVar1 = 1;
      osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
      osal_msleep(0xfa);
      osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
      bVar2 = *(byte *)(param_1 + 0x4684);
      uVar16 = (ulong)bVar2;
      if ((bVar2 != 0) && (0 < *param_3)) {
        uVar15 = 0;
        lVar18 = param_1 + 0x4175;
        do {
          pcVar20 = (char *)((long)__s + uVar15 * 0x29);
          if (*pcVar20 == '\x02') {
            cVar3 = pcVar20[2];
            uVar4 = *(undefined1 *)((long)__s + uVar15 * 0x29 + 1);
            cVar5 = pcVar20[3];
            cVar6 = pcVar20[4];
            lVar19 = uVar15 * 0x29 + 5;
LAB_00114f0c:
            uVar10 = CONCAT13(cVar6,CONCAT12(cVar5,CONCAT11(cVar3,uVar4)));
            uVar16 = *(ulong *)((long)__s + lVar19);
          }
          else {
            if (*pcVar20 == '\x01') {
              cVar3 = pcVar20[3];
              uVar4 = *(undefined1 *)((long)__s + uVar15 * 0x29 + 2);
              cVar5 = pcVar20[4];
              cVar6 = *(char *)((long)__s + uVar15 * 0x29 + 5);
              lVar19 = uVar15 * 0x29 + 6;
              goto LAB_00114f0c;
            }
            uVar10 = 0;
            uVar16 = 0;
          }
          puVar17 = (ulong *)((long)param_2 + uVar15 * 0x28);
          *puVar17 = uVar16;
          uVar9 = pulsar_type_to_syncboss_type(uVar10);
          *(undefined4 *)(puVar17 + 1) = uVar9;
          uVar10 = pulsar_type_to_syncboss_subtype(uVar10);
          *(undefined4 *)((long)puVar17 + 0xc) = uVar10;
          *(undefined1 *)((long)puVar17 + 0x24) = *(undefined1 *)((long)__s + uVar15 * 0x29 + 0x28);
          cVar3 = *pcVar20;
          if (cVar3 == '\x02') {
            uVar14 = (uint)*(byte *)((long)__s + uVar15 * 0x29 + 0x1f);
          }
          else {
            uVar14 = 0;
          }
          *(byte *)((long)param_2 + uVar15 * 0x28 + 0x20) = (byte)uVar14 & 1;
          *(byte *)((long)param_2 + uVar15 * 0x28 + 0x21) = (byte)(uVar14 >> 1) & 1;
          *(byte *)((long)param_2 + uVar15 * 0x28 + 0x22) = (byte)(uVar14 >> 2) & 1;
          *(byte *)((long)param_2 + uVar15 * 0x28 + 0x23) = (byte)(uVar14 >> 3) & 1;
          if (cVar3 == '\x02') {
            pcVar20 = (char *)((long)__s + uVar15 * 0x29 + 0x11);
            sVar13 = strnlen(pcVar20,0xe);
            if (4 < (int)sVar13) {
              lVar19 = 0;
              do {
                iVar8 = isprint((uint)*(byte *)(lVar18 + lVar19));
                if (iVar8 == 0) goto LAB_001150e8;
                lVar19 = lVar19 + 1;
              } while (lVar19 < (int)sVar13);
              strncpy((char *)((long)param_2 + uVar15 * 0x28 + 0x10),pcVar20,0x10);
              *(undefined1 *)((long)param_2 + uVar15 * 0x28 + 0x1e) = 0;
            }
          }
          else {
            if (cVar3 == '\x01') {
              uVar16 = *puVar17;
              local_98 = 3000;
              local_a8[0] = 0;
              local_ac[0] = 4;
              local_a0 = uVar16;
              iVar8 = syncboss_send_cmd_and_wait_for_response_with_timeout
                                (param_1,200,&local_a0,0xc,0x7d,local_a8,local_ac,3000);
              if (iVar8 == 0) {
                if (local_a8[0] == 0) {
                  uStack_88 = 0;
                  local_90 = 0;
                  uStack_78 = 0;
                  uStack_80 = 0;
                  local_b0[0] = 0x20;
                  iVar12 = pulsar_read_nolock(param_1,uVar16,3,0,0,&local_90,local_b0);
                  if (iVar12 == 0) {
                    sVar13 = strnlen((char *)&local_90,0x20);
                    if ((int)sVar13 < 5) {
LAB_00115218:
                      syncboss_log_fmt_str
                                ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x1ff,
                                 "Serial for device %08xxxxxxxxx doesn\'t look like a serial (probably pre-EVT controller)"
                                 ,uVar16 >> 0x20);
                    }
                    else {
                      lVar19 = 0;
                      do {
                        iVar8 = isprint((uint)*(byte *)((long)&local_90 + lVar19));
                        if (iVar8 == 0) goto LAB_00115218;
                        lVar19 = lVar19 + 1;
                      } while (lVar19 < (int)sVar13);
                      strncpy((char *)((long)param_2 + uVar15 * 0x28 + 0x10),(char *)&local_90,0x10)
                      ;
                    }
                  }
                  else {
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x1f8,
                               "Failed to read serial from DM mode device");
                  }
                  iVar11 = syncboss_queue_simple_cmd(param_1,0xc9);
                  iVar8 = iVar12;
                  if ((iVar11 != 0) &&
                     (syncboss_log_fmt_str
                                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x206,
                                 "Failed to disconnect dm from device with status %i",iVar11),
                     iVar8 = iVar11, iVar12 != 0)) {
                    iVar8 = iVar12;
                  }
                }
                else {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x1ee,
                             "Firmware failed to dm connect to device with status %i");
                  iVar8 = local_a8[0];
                }
              }
              else {
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x1ea,
                           "Failed to dm connect to device with status %i",iVar8);
              }
              if (iVar8 == 0) goto LAB_001150e8;
            }
            else {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x224,
                         "Unrecognized advertisement version %i");
            }
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x273,
                       "Failed to get DM info for device %08xxxxxxxxx",
                       *(undefined4 *)((long)puVar17 + 4));
          }
LAB_001150e8:
          uVar15 = uVar15 + 1;
          uVar16 = (ulong)*(byte *)(param_1 + 0x4684);
        } while ((uVar15 < uVar16) && (lVar18 = lVar18 + 0x29, (long)uVar15 < (long)*param_3));
      }
      iVar12 = *param_3;
      *param_3 = (int)uVar16;
      iVar11 = syncboss_queue_simple_cmd(param_1,0x8b);
      if (iVar11 == 0) {
        *piVar1 = 0;
      }
      else {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xbf,
                   "Failed to exit pulsar dmm with error %i",iVar11);
      }
      iVar8 = -0xc;
      if ((int)uVar16 <= iVar12) {
        iVar8 = iVar11;
      }
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0xb5,
                 "Failed to enter pulsar dmm with error %i",iVar8);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x248,
               "Cannot enumerate advertising devices while wireless is running");
    iVar8 = -0x16;
  }
  iVar12 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return iVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar12);
}


// ==== 00115340  syncboss_pulsar_start_bm  size=52


undefined4 syncboss_pulsar_start_bm(long param_1)

{
  undefined4 uVar1;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_pulsar_start_bm_nolock(param_1);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return uVar1;
}


// ==== 00115374  syncboss_pulsar_stop_bm  size=200


int syncboss_pulsar_stop_bm(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_18 [4];
  int local_14;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_14 = 0;
  local_18[0] = 4;
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x86,0,0,0x7d,&local_14,local_18);
  *(undefined4 *)(param_1 + 0x4160) = 0;
  if (iVar1 == 0) {
    iVar1 = local_14;
    if (local_14 == 0) goto LAB_00115424;
    pcVar3 = "Failed to stop beacon mode in fw with error %i";
    uVar2 = 0x2ce;
  }
  else {
    pcVar3 = "Failed to stop beacon mode with error %i";
    uVar2 = 0x2cb;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",uVar2,pcVar3,iVar1);
LAB_00115424:
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 0011543c  get_dm_fw_version  size=336


int get_dm_fw_version(long param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4,
                     undefined1 *param_5)

{
  long lVar1;
  int iVar2;
  undefined1 local_5c [4];
  undefined1 local_58;
  undefined1 local_57;
  ushort local_56;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_5c[0] = 0x20;
  if (*(int *)(param_1 + 0x4160) - 1U < 2) {
    iVar2 = pulsar_read_nolock(param_1,param_2,0x25,0,0,&local_58,local_5c);
    if (iVar2 == 0) {
      *param_3 = local_58;
      *param_4 = local_57;
      *param_5 = (char)local_56;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_utils.c",0x309,"Device DM FW version v%d.%d.%d"
                 ,*param_3,*param_4,local_56 & 0xff);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x2ee,
                 "Failed to read FW version from device");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x2e7,
               "Cannot get controller version when wireless isn\'t running");
    iVar2 = -0x1000a;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011558c  get_app_fw_version  size=336


int get_app_fw_version(long param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4,
                      undefined1 *param_5)

{
  long lVar1;
  int iVar2;
  undefined1 local_5c [4];
  undefined1 local_58;
  undefined1 local_57;
  ushort local_56;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_5c[0] = 0x20;
  if (*(int *)(param_1 + 0x4160) - 1U < 2) {
    iVar2 = pulsar_read_nolock(param_1,param_2,0x24,0,0,&local_58,local_5c);
    if (iVar2 == 0) {
      *param_3 = local_58;
      *param_4 = local_57;
      *param_5 = (char)local_56;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_utils.c",0x319,
                 "Device APP FW version v%d.%d.%d",*param_3,*param_4,local_56 & 0xff);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager_utils.c",0x2ee,
                 "Failed to read FW version from device");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_utils.c",0x2e7,
               "Cannot get controller version when wireless isn\'t running");
    iVar2 = -0x1000a;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001156dc  input_get_unlock_info  size=668


int input_get_unlock_info
              (long param_1,ulong param_2,char *param_3,undefined4 *param_4,ulong *param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 local_5c [4];
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xa4,
             "DEVLOCK: Getting lock info for controller 0x%08xxxxxxxxx",param_2 >> 0x20);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar2 = connect_to_device_in_dm(param_1,param_2);
  if (iVar2 != 0) goto LAB_00115908;
  local_58 = local_58 & 0xffffffffffffff00;
  local_5c[0] = 1;
  iVar2 = pulsar_read_nolock(param_1,param_2,0x3d,0,0,&local_58,local_5c);
  if (iVar2 == 0) {
    pcVar5 = "UNLOCKED";
    if ((char)local_58 != '\0') {
      pcVar5 = "LOCKED";
    }
    *param_3 = (char)local_58;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xb3,"DEVLOCK: Lock state = %s",
               pcVar5);
    local_58 = 0;
    uStack_50 = 0;
    local_5c[0] = 0x10;
    iVar2 = pulsar_read_nolock(param_1,param_2,3,0,0,&local_58,local_5c);
    if (iVar2 != 0) {
      pcVar5 = "DEVLOCK: Failed to read assembly SN";
      uVar4 = 0xb8;
      goto LAB_001158f0;
    }
    param_5[1] = uStack_50;
    *param_5 = local_58;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xbb,"DEVLOCK: Assembly SN %14s",
               param_5);
    local_58 = local_58 & 0xffffffff00000000;
    local_5c[0] = 4;
    iVar2 = pulsar_read_nolock(param_1,param_2,0x3e,0,0,&local_58,local_5c);
    if (iVar2 != 0) {
      pcVar5 = "DEVLOCK: Failed to read assembly SN";
      uVar4 = 0xc0;
      goto LAB_001158f0;
    }
    *param_4 = (undefined4)local_58;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xc3,"DEVLOCK: Nonce %08x");
  }
  else {
    pcVar5 = "DEVLOCK: Failed to read lock state";
    uVar4 = 0xb0;
LAB_001158f0:
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",uVar4,pcVar5);
  }
  syncboss_pulsar_dmm_disconnect(param_1);
  syncboss_pulsar_stop_dmm(param_1);
LAB_00115908:
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00115978  connect_to_device_in_dm  size=548


int connect_to_device_in_dm(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  uVar2 = syncboss_pulsar_is_host_idle();
  if ((uVar2 & 1) == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0x13,
               "DEVLOCK: Cannot connect to device while wireless is running");
    return -1;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0x18,
             "DEVLOCK: Ensuring controller in DM mode");
  iVar1 = syncboss_pulsar_put_device_into_dmm(param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0x1f,
             "DEVLOCK: Starting headset DM mode");
  iVar1 = syncboss_pulsar_start_dmm(param_1);
  if (iVar1 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0x27,
               "DEVLOCK: Waiting for DM advertisement from controller");
    iVar1 = wait_for_dm_device(param_1,param_2,1000,0);
    if (iVar1 == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0x30,
                 "DEVLOCK: Establishing a DM session to controller");
      iVar1 = syncboss_pulsar_dmm_connect(param_1,param_2);
      if (iVar1 == 0) {
        pcVar6 = "DEVLOCK: Established a DM session to controller";
        uVar4 = 2;
        uVar5 = 0x39;
        uVar3 = 0;
        goto LAB_00115a34;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0x33,
                 "DEVLOCK: Failed to establish a DM session to controller");
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0x2a,
                 "DEVLOCK: Failed to wait for DM device up with error %i",iVar1);
    }
    syncboss_pulsar_stop_dmm(param_1);
  }
  else {
    pcVar6 = "DEVLOCK: Failed to start headset DM mode";
    uVar3 = 1;
    uVar4 = 4;
    uVar5 = 0x22;
LAB_00115a34:
    syncboss_log_fmt_str("SyncBossHAL",0,uVar3,uVar4,"pulsar_manager_dev_unlock.c",uVar5,pcVar6);
  }
  return iVar1;
}


// ==== 00115b9c  input_lock  size=212


int input_lock(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [8];
  
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xd5,
             "DEVLOCK: Locking controller 0x%08xxxxxxxxx",param_2 >> 0x20);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = connect_to_device_in_dm(param_1,param_2);
  if (iVar1 == 0) {
    local_18[0] = 0;
    iVar2 = pulsar_write_nolock(param_1,0,0x3c,local_18,1,0x960);
    if (iVar2 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0xe0,
                 "DEVLOCK: Failed to issue lock command");
    }
    syncboss_pulsar_dmm_disconnect(param_1);
    syncboss_pulsar_stop_dmm(param_1);
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 00115c70  input_unlock  size=732


int input_unlock(long param_1,ulong param_2,char *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *__src;
  undefined1 local_94 [4];
  ulong local_90 [5];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  sVar5 = strlen(param_3);
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0xf6,
             "DEVLOCK: Unlocking controller 0x%08xxxxxxxxx",param_2 >> 0x20);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar3 = connect_to_device_in_dm(param_1,param_2);
  if (iVar3 != 0) goto LAB_00115eb0;
  local_90[0] = local_90[0] & 0xffffffffffffff00;
  local_94[0] = 1;
  iVar3 = pulsar_read_nolock(param_1,param_2,0x3d,0,0,local_90,local_94);
  if (iVar3 == 0) {
    if ((char)local_90[0] == '\0') {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_dev_unlock.c",0x10b,
                 "DEVLOCK: Device is currently locked");
      if (0 < (long)sVar5) {
        pcVar9 = param_3 + sVar5;
        __src = param_3;
        do {
          uVar1 = (int)pcVar9 - (int)__src;
          if (__src + 0x1f <= pcVar9) {
            uVar1 = 0x1f;
          }
          if (0x1f < (uVar1 & 0xff)) {
                    /* WARNING: Subroutine does not return */
            __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_dev_unlock.c"
                      ,0x61,"int write_token_block(syncboss_handle, uint8_t, const char *, uint8_t)"
                      ,"bytes <= MAX_TOKEN_CHUNK_LEN");
          }
          iVar4 = (int)__src - (int)param_3;
          local_90[1] = 0;
          local_90[3] = 0;
          local_90[2] = 0;
          local_90[0] = (ulong)(byte)iVar4;
          memcpy((void *)((ulong)local_90 | 1),__src,(ulong)uVar1 & 0xff);
          iVar3 = pulsar_write_nolock(param_1,0,0x3b,local_90,0x20,0x960);
          if (iVar3 != 0) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0x11c,
                       "DEVLOCK: Failed to write token at offset %d with error %d",iVar4,iVar3);
            goto LAB_00115ea0;
          }
          __src = __src + ((ulong)uVar1 & 0xff);
        } while (__src < pcVar9);
      }
      local_90[0] = CONCAT71(local_90[0]._1_7_,1);
      iVar3 = pulsar_write_nolock(param_1,0,0x3c,local_90,1,0x960);
      if (iVar3 != 0) {
        pcVar9 = "DEVLOCK: Failed to issue unlock command";
        uVar6 = 1;
        uVar7 = 4;
        uVar8 = 0x124;
        goto LAB_00115e98;
      }
    }
    else {
      pcVar9 = "DEVLOCK: Device already unlocked";
      uVar7 = 2;
      uVar8 = 0x108;
      uVar6 = 0;
LAB_00115e98:
      syncboss_log_fmt_str("SyncBossHAL",0,uVar6,uVar7,"pulsar_manager_dev_unlock.c",uVar8,pcVar9);
    }
    iVar3 = 0;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_dev_unlock.c",0x103,
               "DEVLOCK: Failed to read lock state");
  }
LAB_00115ea0:
  syncboss_pulsar_dmm_disconnect(param_1);
  syncboss_pulsar_stop_dmm(param_1);
LAB_00115eb0:
  iVar4 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 00115f4c  fw_update_telem_init  size=132


undefined * fw_update_telem_init(void)

{
  memset(&DAT_00146628,0,0x20a0);
  DAT_001486a0 = &DAT_001466a0;
  DAT_00146694 = 0xffffffff;
  if ((DAT_001486c8 & 1) == 0) {
    DAT_001486d0 = osal_mutex_create();
    DAT_001486c8 = 1;
    *(code **)PTR_DAT_00145ff8 = telem_log_printer;
  }
  DAT_001486d8 = 1;
  return &DAT_00146628;
}


// ==== 00115fd0  telem_log_printer  size=152


int telem_log_printer(char *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  
  osal_mutex_lock(DAT_001486d0);
  pcVar1 = DAT_001486a0;
  if (DAT_001486d8 == '\x01') {
    iVar2 = (int)DAT_001486a0;
    sVar3 = strlen(param_1);
    if ((int)sVar3 + 1 < 0x1486a0 - iVar2) {
      strcpy(pcVar1,param_1);
      pcVar1 = DAT_001486a0 + (int)sVar3;
      DAT_001486a0 = pcVar1 + 1;
      *pcVar1 = '\n';
    }
  }
  iVar2 = osal_mutex_unlock(DAT_001486d0);
  return iVar2;
}


// ==== 00116068  syncboss_pmgr_fwupdate_telemetry_struct_send_input_fw_update  size=500


void syncboss_pmgr_fwupdate_telemetry_struct_send_input_fw_update(undefined4 *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update_telemetry.def"
              ,0x15,
              "void syncboss_pmgr_fwupdate_telemetry_struct_send_input_fw_update(fw_update_telem_t *)"
              ,"input_telem");
  }
  uVar1 = is_telemetry_initialized();
  if (((uVar1 & 1) != 0) && (lVar2 = telem_create_event(), lVar2 != 0)) {
    telem_set_event_type(lVar2,"input_fw_update");
    telem_send_Int(lVar2,"status",*param_1);
    telem_send_Int(lVar2,"hw_type",param_1[1]);
    telem_send_String(lVar2,"archive_spl_ver",param_1 + 2);
    telem_send_String(lVar2,"archive_expl_dev_spl_ver",param_1 + 6);
    telem_send_String(lVar2,"archive_app_ver",param_1 + 10);
    telem_send_Int(lVar2,"archive_has_expl_dev_spl",*(undefined1 *)(param_1 + 0xe));
    telem_send_String(lVar2,"prev_spl_ver",(long)param_1 + 0x39);
    telem_send_String(lVar2,"prev_app_ver",(long)param_1 + 0x49);
    telem_send_Int(lVar2,"found_input_in_app_mode",*(undefined1 *)((long)param_1 + 0x59));
    telem_send_Int(lVar2,"will_use_expl_dev_spl",*(undefined1 *)((long)param_1 + 0x5b));
    telem_send_Int(lVar2,"will_update_spl",*(undefined1 *)((long)param_1 + 0x5a));
    telem_send_Int(lVar2,"spl_update_time_ms",param_1[0x17]);
    telem_send_Int(lVar2,"app_update_time_ms",param_1[0x18]);
    telem_send_Int(lVar2,"spl_chunks_sent",param_1[0x19]);
    telem_send_Int(lVar2,"app_chunks_sent",param_1[0x1a]);
    telem_send_Int(lVar2,"battery_percent",param_1[0x1b]);
    telem_send_Int(lVar2,"rssi",param_1[0x1c]);
    telem_send_String(lVar2,"log",param_1 + 0x1e);
    telem_send_String(lVar2,"peripheral_update_status",param_1 + 0x820);
    telem_send("pmgr_fwupdate",lVar2);
    return;
  }
  return;
}


// ==== 0011625c  fw_update_telem_send_and_destroy  size=60


void fw_update_telem_send_and_destroy(undefined8 param_1)

{
  osal_mutex_lock(DAT_001486d0);
  DAT_001486d8 = 0;
  osal_mutex_unlock(DAT_001486d0);
  syncboss_pmgr_fwupdate_telemetry_struct_send_input_fw_update(param_1);
  return;
}


// ==== 00116298  fw_update_telem_set_ver  size=32


int fw_update_telem_set_ver(ulong param_1,ulong param_2,ulong param_3,char *param_4)

{
  int iVar1;
  
  iVar1 = sprintf(param_4,"%i.%i.%i",param_1 & 0xffffffff,param_2 & 0xffffffff,param_3 & 0xffffffff)
  ;
  return iVar1;
}


// ==== 001162b8  syncboss_internal_input_force_spl_update  size=16


void syncboss_internal_input_force_spl_update(byte param_1)

{
  DAT_001486dc = param_1 & 1;
  return;
}


// ==== 001162c8  syncboss_internal_input_force_peripheral_spl_update  size=16


void syncboss_internal_input_force_peripheral_spl_update(byte param_1)

{
  DAT_001486e0 = param_1 & 1;
  return;
}


// ==== 001162d8  syncboss_internal_input_force_peripheral_app_update  size=16


void syncboss_internal_input_force_peripheral_app_update(byte param_1)

{
  DAT_001486e4 = param_1 & 1;
  return;
}


// ==== 001162e8  syncboss_internal_input_update_target_userdev  size=16


void syncboss_internal_input_update_target_userdev(byte param_1)

{
  DAT_0015fec8 = param_1 & 1;
  return;
}


// ==== 001162f8  input_update_firmware  size=8384


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint input_update_firmware
               (long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,code *param_5,
               undefined8 param_6)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined *puVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  uint uVar23;
  ulong uVar24;
  long *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  int local_1c4;
  undefined1 local_1a0;
  undefined1 local_19f;
  undefined1 local_19e;
  uint local_19c;
  char local_198;
  char cStack_197;
  undefined8 local_190;
  code *pcStack_188;
  byte local_17c [4];
  byte local_178 [4];
  byte local_174 [4];
  long local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 uStack_158;
  long local_150 [7];
  undefined8 uStack_118;
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined8 local_100;
  undefined1 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined5 uStack_b8;
  undefined3 local_b3;
  undefined5 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 local_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  
  cVar4 = DAT_0015fec8;
  lVar3 = tpidr_el0;
  lVar18 = *(long *)(lVar3 + 0x28);
  uStack_7f = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_87 = 0;
  uStack_90 = 0;
  local_150[4] = 0;
  local_150[5] = 0;
  local_150[2] = 0;
  local_150[3] = 0;
  local_150[0] = 0;
  local_150[1] = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_174[0] = 0;
  local_178[0] = 0;
  local_17c[0] = 0;
  local_198 = '\0';
  cStack_197 = '\x01';
  uVar1 = 0x1020304;
  if (DAT_0015fec8 != '\0') {
    uVar1 = 0xf5f6f7f8;
  }
  local_190 = param_6;
  pcStack_188 = param_5;
  local_150[6] = param_3;
  uStack_118 = param_4;
  iVar5 = osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  puVar11 = (uint *)fw_update_telem_init(iVar5);
  if (puVar11 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
              ,0x1cf,
              "int input_update_firmware(syncboss_handle, syncboss_input_id_t, const uint8_t *, size_t, syncboss_fw_update_progress_fn, void *)"
              ,"telem != NULL");
  }
  uVar24 = param_2 >> 0x20;
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x1d2,
             "Starting update of controller 0x%08xxxxxxxxx",uVar24);
  if (*(int *)(param_1 + 0x4160) != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x1d7,
               "Cannot update firmware devices while wireless is running");
    uVar6 = 0xffff0000;
    goto LAB_001168e4;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x1dc,"Ensuring controller in DM mode"
            );
  uVar6 = syncboss_pulsar_start_bm_nolock(param_1);
  if (uVar6 != 0) goto LAB_001168e4;
  sleep_ms_outside_of_api_lock(param_1,2000);
  uStack_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_b3 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uVar6 = syncboss_pulsar_get_connected_devices(param_1,&local_f0);
  if (uVar6 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x12f,
               "Failed to get connected devices: %d",uVar6);
    goto LAB_001168e4;
  }
  uVar19 = local_f0 >> 0x20 & 0xff;
  if (uVar19 != 0) {
    uVar21 = 0;
    puVar22 = (ulong *)((ulong)&local_f0 | 5);
    do {
      if (*puVar22 == param_2) {
        *(undefined1 *)((long)puVar11 + 0x59) = 1;
        local_f8 = 0;
        local_100 = 0;
        local_1a0 = 9;
        iVar5 = pulsar_read_nolock(param_1,param_2,0x2f,0,0,&local_100,&local_1a0);
        if (iVar5 == 0) {
          puVar11[0x1b] = (int)(float)local_100;
        }
        else {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,3,"pulsar_manager_fw_update.c",0x145,
                     "Failed to get battery percentage with error %i",iVar5);
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x14c,"Checking app version");
        iVar5 = get_app_fw_version(param_1,param_2,local_104,local_108,local_10c);
        if (iVar5 == 0) {
          fw_update_telem_set_ver(local_104[0],local_108[0],local_10c[0],(long)puVar11 + 0x49);
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x150,
                     "Controller found with app ver: %s",(long)puVar11 + 0x49);
        }
        else {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x153,
                     "Failed to get controller app version with error %i",iVar5);
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x157,"Checking SPL version");
        iVar5 = get_dm_fw_version(param_1,param_2,local_104,local_108,local_10c);
        if (iVar5 == 0) {
          fw_update_telem_set_ver(local_104[0],local_108[0],local_10c[0],(long)puVar11 + 0x39);
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x15b,
                     "Controller found with SPL ver: %s",(long)puVar11 + 0x39);
        }
        else {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x15d,
                     "Failed to read SPL version (%d).",iVar5);
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x164,
                   "Resetting controller %08xxxxxxxxx into DM mode",uVar24);
        local_19c = local_19c & 0xffffff00;
        uVar6 = pulsar_write_nolock(param_1,param_2,0x16,&local_19c,1,0x960);
        uVar7 = syncboss_pulsar_stop_bm_nolock(param_1);
        if (uVar6 == 0) goto LAB_0011651c;
        goto LAB_001168e4;
      }
      uVar21 = uVar21 + 1;
      puVar22 = puVar22 + 2;
    } while (uVar21 < uVar19);
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x169,
             "Controller %08xxxxxxxxx not found in app mode, assuming it\'s in DM mode",uVar24);
  uVar7 = syncboss_pulsar_stop_bm_nolock(param_1);
LAB_0011651c:
  uVar6 = uVar7;
  if (uVar7 != 0) goto LAB_001168e4;
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x1e3,"Starting headset DM mode");
  uVar6 = syncboss_pulsar_start_dmm(param_1);
  if (uVar6 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x1e6,
               "Failed to start headset DM mode");
    goto LAB_001168e4;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x1eb,
             "Waiting for DM advertisement from controller");
  uVar7 = wait_for_dm_device(param_1,param_2,3000,&local_a0);
  if (uVar7 == 0) {
    puVar11[0x1c] = (int)uStack_7f._7_1_;
    uVar9 = get_device_type_from_adv(&local_a0);
    lVar12 = get_syncboss_pulsar_type_info(uVar9);
    if (lVar12 == 0) {
      uVar7 = 0xfffeffff;
    }
    else {
      uVar6 = *(uint *)(lVar12 + 4);
      puVar11[1] = uVar6;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x201,
                 "Hardware type from advertisement: %d",uVar6);
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x203,
                 "Establishing a DM session to controller");
      uVar7 = syncboss_pulsar_dmm_connect(param_1,param_2);
      if (uVar7 == 0) {
        if (uVar6 == 6) {
          local_f0 = local_f0 & 0xffffffffffffff00;
          pulsar_write_nolock(param_1,0,0x20,&local_f0,1,0x960);
        }
        pcVar15 = "USER";
        if (DAT_0015fec8 != '\0') {
          pcVar15 = "USERDEV";
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x212,
                   "Attempting to get %s image from archive",pcVar15);
        lVar20 = 0x50;
        if (DAT_0015fec8 != '\0') {
          lVar20 = 0x58;
        }
        uVar9 = 0x1020304;
        if (DAT_0015fec8 != '\0') {
          uVar9 = 0xf5f6f7f8;
        }
        uVar7 = archive_get_validated_image
                          (local_150 + 6,*(undefined8 *)(lVar12 + lVar20),uVar9,local_150 + 4);
        if (uVar7 == 0) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x221,
                     "Archive app version: %u.%u.%u",*(undefined1 *)(local_150[4] + 0x1c),
                     *(undefined1 *)(local_150[4] + 0x1d),*(undefined2 *)(local_150[4] + 0x1e));
          if (local_150[4] == 0) {
LAB_00118338:
                    /* WARNING: Subroutine does not return */
            __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
                      ,0x191,"void telem_set_ver_from_image(const mtar_file_t *const, char *)",
                      "image && image->data && str");
          }
          fw_update_telem_set_ver
                    (*(undefined1 *)(local_150[4] + 0x1c),*(undefined1 *)(local_150[4] + 0x1d),
                     *(undefined2 *)(local_150[4] + 0x1e),puVar11 + 10);
          puVar26 = (undefined8 *)(lVar12 + 0x60);
          uVar7 = archive_get_validated_image(local_150 + 6,*puVar26,0xeeddccbb,local_150 + 2);
          if (uVar7 != 0) {
            pcVar15 = "Failed to get valid SPL updater from the archive";
            uVar13 = 0x231;
            goto LAB_00116bc0;
          }
          uVar17 = (uint)*(ushort *)(local_150[2] + 0x1e);
          uVar8 = (uint)*(byte *)(local_150[2] + 0x1d);
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x236,
                     "Archive SPL version: %u.%u.%u",*(undefined1 *)(local_150[2] + 0x1c),uVar8,
                     uVar17);
          if (local_150[2] == 0) goto LAB_00118338;
          fw_update_telem_set_ver
                    (*(undefined1 *)(local_150[2] + 0x1c),*(undefined1 *)(local_150[2] + 0x1d),
                     *(undefined2 *)(local_150[2] + 0x1e),puVar11 + 2);
          puVar27 = (undefined8 *)(lVar12 + 0x68);
          iVar5 = archive_get_image(local_150 + 6,*puVar27,local_150);
          if (iVar5 == 0) {
            uVar7 = validate_image(*puVar27,local_150,0xeeddccbb);
            if (uVar7 == 0) {
              uVar17 = (uint)*(ushort *)(local_150[0] + 0x1e);
              uVar8 = (uint)*(byte *)(local_150[0] + 0x1d);
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x254,
                         "Archive SPL (explicitly-named developer-signed) version: %u.%u.%u",
                         *(undefined1 *)(local_150[0] + 0x1c),uVar8,uVar17);
              if (local_150[2] == 0) goto LAB_00118338;
              fw_update_telem_set_ver
                        (*(undefined1 *)(local_150[2] + 0x1c),*(undefined1 *)(local_150[2] + 0x1d),
                         *(undefined2 *)(local_150[2] + 0x1e),puVar11 + 6);
              *(undefined1 *)(puVar11 + 0xe) = 1;
              if ((local_150[0] == 0) || (local_150[2] == 0)) goto LAB_00118358;
              if (((uint)*(byte *)(local_150[0] + 0x1d) << 0x10 |
                   (uint)*(byte *)(local_150[0] + 0x1c) << 0x18 |
                  (uint)*(ushort *)(local_150[0] + 0x1e)) ==
                  ((uint)*(byte *)(local_150[2] + 0x1c) << 0x18 |
                   (uint)*(byte *)(local_150[2] + 0x1d) << 0x10 |
                  (uint)*(ushort *)(local_150[2] + 0x1e))) goto LAB_00116da8;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x264,
                         "Archive includes mismatched SPL updaters. %s: %u.%u.%u %s: %u.%u.%u",
                         *puVar26,*(byte *)(local_150[2] + 0x1c),
                         (uint)*(byte *)(local_150[2] + 0x1d),(uint)*(ushort *)(local_150[2] + 0x1e)
                         ,*puVar27,*(byte *)(local_150[0] + 0x1c),
                         (uint)*(byte *)(local_150[0] + 0x1d),(uint)*(ushort *)(local_150[0] + 0x1e)
                        );
              uVar7 = 0xfffefffd;
            }
            else {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x24e,
                         "Explicitly-named developer-signed SPL updater (%s) from the archive is invalid"
                         ,*puVar27,uVar8,uVar17);
            }
            goto LAB_00116bc8;
          }
          local_150[0] = 0;
          local_150[1] = 0;
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x243,
                     "Archive does not include explicitly-named developer-signed SPL updater (%s).",
                     *puVar27,uVar8,uVar17);
LAB_00116da8:
          iVar5 = get_app_fw_version(param_1,param_2,local_174,local_178,local_17c);
          if (iVar5 == 0) {
            fw_update_telem_set_ver(local_174[0],local_178[0],local_17c[0],(long)puVar11 + 0x49);
          }
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x270,"Checking SPL version");
          iVar5 = get_dm_fw_version(param_1,param_2,local_174,local_178,local_17c);
          if (iVar5 == 0) {
            uVar17 = (uint)local_17c[0];
            uVar8 = (uint)local_178[0];
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x277,
                       "Running SPL version: %d.%d.%d",local_174[0],uVar8,uVar17);
            fw_update_telem_set_ver(local_174[0],local_178[0],local_17c[0],(long)puVar11 + 0x39);
            if (local_150[2] == 0) goto LAB_00118358;
            DAT_001486dc = DAT_001486dc |
                           (*(ushort *)(local_150[2] + 0x1e) != 99 &&
                           ((uint)local_178[0] << 0x10 | (uint)local_174[0] << 0x18 |
                           (uint)local_17c[0]) <
                           ((uint)*(byte *)(local_150[2] + 0x1c) << 0x18 |
                            (uint)*(byte *)(local_150[2] + 0x1d) << 0x10 |
                           (uint)*(ushort *)(local_150[2] + 0x1e)));
            puVar16 = &UNK_0012a468;
            if (DAT_001486dc != 0) {
              puVar16 = &DAT_0012c3f2;
            }
          }
          else {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x273,
                       "Failed to read SPL version (%d).",iVar5);
            DAT_001486dc = 1;
            puVar16 = &DAT_0012c3f2;
          }
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x27e,"SPL will %sbe updated",
                     puVar16,uVar8,uVar17);
          if (uVar6 == 4) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x284,
                       "Checking captouch version");
            local_100 = local_100 & 0xffff000000000000;
            local_19c = CONCAT31(local_19c._1_3_,6);
            iVar10 = pulsar_read_nolock(param_1,0,0x10,0,0,&local_100,&local_19c);
            if (iVar10 != 0) {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x291,
                         "Failed to read captouch firmware version on-controller, updating");
            }
            uVar17 = (uint)local_100._5_1_;
            uVar8 = (uint)local_100._4_1_;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x297,
                       "On-chip captouch version: %u.%u.%u",local_100._3_1_,uVar8,uVar17);
            local_f0 = 0;
            uStack_e8 = 0;
            local_1c4 = archive_get_image(local_150 + 6,*(undefined8 *)(lVar12 + 0x70),&local_f0);
            uVar24 = local_f0;
            if (local_1c4 == 0) {
              uVar17 = (uint)*(ushort *)(local_f0 + 0x1e);
              uVar7 = (uint)*(byte *)(local_f0 + 0x1d);
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2a6,
                         "Archive captouch version: %u.%u.%u",*(undefined1 *)(local_f0 + 0x1c),uVar7
                         ,uVar17);
              if (DAT_001486e4 == '\0') {
                cVar2 = *(char *)(uVar24 + 0x1c);
                uVar8 = (uint)*(byte *)(uVar24 + 0x1d);
                if (((cVar2 == local_100._3_1_) && (uVar8 == local_100._4_1_)) &&
                   (*(ushort *)(uVar24 + 0x1e) == (ushort)local_100._5_1_)) {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2b0,
                             "Captouch up-to-date. No update needed",cVar2,uVar7,uVar17);
                  puVar11[0x820] = 0x70696b53;
                  puVar11[0x821] = 0x646570;
                  uVar8 = uVar7;
                }
                else {
                  uVar17 = (uint)*(ushort *)(uVar24 + 0x1e);
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2b8,
                             "Updating captouch version to: %u.%u.%u",cVar2,uVar8,uVar17);
                  DAT_001486e4 = '\x01';
                  DAT_00146044 = 0x4b;
                }
              }
              else {
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2bd,
                           "Forcing captouch update");
                DAT_00146044 = 0x4b;
                uVar8 = uVar7;
              }
            }
            else {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x29e,"Unable to fetch %s"
                         ,*(undefined8 *)(lVar12 + 0x70),uVar8,uVar17);
            }
            uVar23 = 0x1000002;
          }
          else {
            local_1c4 = 0;
            uVar23 = 0x1080000;
          }
          if (uVar6 == 6) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2c4,
                       "Checking secondary MCU firmware versions");
            local_f0._0_1_ = 1;
            pulsar_write_nolock(param_1,0,0x20,&local_f0,1,0x960);
            local_f0 = (ulong)local_f0._1_7_ << 8;
            uVar7 = pulsar_write_nolock(param_1,0,0x16,&local_f0,1,0x960);
            if (uVar7 != 0) {
              pcVar15 = "Failed to reset peripheral MCU to DM";
              uVar13 = 0x2c8;
              goto LAB_001173f8;
            }
            lVar20 = 0x70;
            if (DAT_0015fec8 != '\0') {
              lVar20 = 0x78;
            }
            uVar13 = *(undefined8 *)(lVar12 + lVar20);
            uVar7 = archive_get_validated_image(local_150 + 6,uVar13,uVar1,&local_160);
            if (uVar7 == 0) {
              iVar5 = get_app_fw_version(param_1,0,local_174,local_178,local_17c);
              if (iVar5 == 0) {
                uVar17 = (uint)local_17c[0];
                uVar8 = (uint)local_178[0];
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2db,
                           "Peripheral App version: %d.%d.%d",local_174[0],uVar8,uVar17);
                if (local_160 == 0) goto LAB_00118358;
                if (((uint)local_174[0] << 0x18 | (uint)local_178[0] << 0x10 | (uint)local_17c[0]) <
                    ((uint)*(byte *)(local_160 + 0x1c) << 0x18 |
                     (uint)*(byte *)(local_160 + 0x1d) << 0x10 | (uint)*(ushort *)(local_160 + 0x1e)
                    )) goto LAB_0011753c;
              }
              else {
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x2d8,
                           "Failed to get peripheral app version");
LAB_0011753c:
                DAT_001486e4 = '\x01';
              }
              uVar7 = archive_get_validated_image
                                (local_150 + 6,*(undefined8 *)(lVar12 + 0x80),0xeeddccbb,&local_170)
              ;
              if (uVar7 == 0) {
                iVar5 = get_dm_fw_version(param_1,0,local_174,local_178,local_17c);
                if (iVar5 == 0) {
                  uVar17 = (uint)local_17c[0];
                  uVar8 = (uint)local_178[0];
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x2f2,
                             "Peripheral SPL version: %d.%d.%d",local_174[0],uVar8,uVar17);
                  if (local_170 == 0) {
LAB_00118358:
                    /* WARNING: Subroutine does not return */
                    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
                              ,0x188,"uint32_t image_composite_version(const mtar_file_t *const)",
                              "image && image->data");
                  }
                  DAT_001486e0 = DAT_001486e0 |
                                 (*(ushort *)(local_170 + 0x1e) != 99 &&
                                 ((uint)local_178[0] << 0x10 | (uint)local_174[0] << 0x18 |
                                 (uint)local_17c[0]) <
                                 ((uint)*(byte *)(local_170 + 0x1c) << 0x18 |
                                  (uint)*(byte *)(local_170 + 0x1d) << 0x10 |
                                 (uint)*(ushort *)(local_170 + 0x1e)));
                  if (DAT_001486e0 != 0) goto LAB_001176d4;
                  if (DAT_001486e4 != '\0') goto LAB_001176ec;
                }
                else {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x2ef,
                             "Failed to get peripheral spl version");
                  DAT_001486e0 = 1;
LAB_001176d4:
                  DAT_001486e4 = '\x01';
                  cStack_197 = cStack_197 + '\x01';
LAB_001176ec:
                  cStack_197 = cStack_197 + '\x01';
                }
                local_f0 = local_f0 & 0xffffffffffffff00;
                pulsar_write_nolock(param_1,0,0x20,&local_f0,1,0x960);
                goto LAB_00117714;
              }
              uVar13 = *(undefined8 *)(lVar12 + 0x80);
              uVar14 = 0x2e9;
            }
            else {
              uVar14 = 0x2d2;
            }
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar14,"Unable to fetch %s",
                       uVar13,uVar8,uVar17);
            goto LAB_001175a0;
          }
LAB_00117714:
          if (DAT_001486dc != 0) {
            cStack_197 = cStack_197 + '\x01';
            *(undefined1 *)((long)puVar11 + 0x5a) = 1;
            if (((iVar5 == 0) &&
                (((uint)local_174[0] << 0x18 | (uint)local_178[0] << 0x10 | (uint)local_17c[0]) <
                 uVar23)) && (local_150[0] != 0)) {
              plVar25 = local_150;
              *(undefined1 *)((long)puVar11 + 0x5b) = 1;
            }
            else {
              plVar25 = local_150 + 2;
            }
            if (plVar25 != local_150) {
              puVar27 = puVar26;
            }
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x31e,
                       "Using %s for SPL update.",*puVar27,uVar8,uVar17);
            if (*plVar25 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
                        ,800,
                        "int input_update_firmware(syncboss_handle, syncboss_input_id_t, const uint8_t *, size_t, syncboss_fw_update_progress_fn, void *)"
                        ,"spl_udp_file_to_use && spl_udp_file_to_use->data");
            }
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x321,"Updating SPL");
            iVar5 = osal_get_time_ms();
            uVar7 = input_flash_firmware
                              (param_1,*plVar25,plVar25[1],intermediate_progress_callback,&local_198
                               ,puVar11 + 0x19,2,1);
            iVar10 = osal_get_time_ms();
            puVar11[0x17] = iVar10 - iVar5;
            puVar11[0x1d] = uVar7;
            if (uVar7 == 0) {
              local_198 = local_198 + '\x01';
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x337,
                         "Disconnecting device DM session");
              uVar7 = syncboss_pulsar_dmm_disconnect(param_1);
              if (uVar7 == 0) {
                clear_advertisements(param_1);
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x342,
                           "Waiting for DM advertisement from controller");
                iVar5 = wait_for_dm_device(param_1,param_2,5000,0);
                if (iVar5 == 0) {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x34b,
                             "Establishing a DM session to controller");
                  uVar7 = syncboss_pulsar_dmm_connect(param_1,param_2);
                  if (uVar7 == 0) goto LAB_001179cc;
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x34e,
                             "Failed to establish a DM session to controller");
                }
                else {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x345,
                             "Failed to wait for DM device up with error %i",iVar5);
                  uVar7 = 0xfffefffb;
                }
                goto LAB_00116870;
              }
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x33a,
                         "Failed to disconnect dm from device with status %i",local_1c4);
              goto LAB_00116bc8;
            }
            pcVar15 = "Failed to update SPL";
            uVar13 = 0x330;
LAB_00117a6c:
            syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar13,pcVar15);
            goto LAB_00116bc8;
          }
LAB_001179cc:
          if (local_150[4] == 0) {
                    /* WARNING: Subroutine does not return */
            __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
                      ,0x353,
                      "int input_update_firmware(syncboss_handle, syncboss_input_id_t, const uint8_t *, size_t, syncboss_fw_update_progress_fn, void *)"
                      ,"app_file.data");
          }
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x354,"Updating app");
          iVar5 = osal_get_time_ms();
          uVar7 = input_flash_firmware
                            (param_1,local_150[4],local_150[5],intermediate_progress_callback,
                             &local_198,puVar11 + 0x1a,cVar4,uVar6 == 2);
          iVar10 = osal_get_time_ms();
          puVar11[0x18] = iVar10 - iVar5;
          if (uVar7 != 0) {
            pcVar15 = "Failed to update APP";
            uVar13 = 0x362;
            goto LAB_00117a6c;
          }
          local_198 = local_198 + '\x01';
          if ((DAT_001486e4 == '\0') || (uVar6 != 4)) {
LAB_00117f8c:
            if (uVar6 == 6) {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x412,
                         "Selecting peripheral MCU and resetting peripheral MCU to DM.");
              local_f0._0_1_ = 1;
              pulsar_write_nolock(param_1,0,0x20,&local_f0,1,0x960);
              local_f0 = (ulong)local_f0._1_7_ << 8;
              uVar7 = pulsar_write_nolock(param_1,0,0x16,&local_f0,1,0x960);
              if (uVar7 == 0) {
                if (DAT_001486e0 == 0) {
LAB_00118184:
                  if (DAT_001486e4 == '\0') {
                    uVar7 = 0;
                  }
                  else {
                    local_f0 = local_f0 & 0xffffffff00000000;
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x43a,
                               "Updating peripheral App");
                    uVar7 = input_flash_firmware
                                      (param_1,local_160,uStack_158,intermediate_progress_callback,
                                       &local_198,&local_f0,cVar4,1);
                    if (uVar7 != 0) {
                      pcVar15 = "Failed to flash peripheral App Updater";
                      uVar13 = 0x445;
                      goto LAB_001173f8;
                    }
                    uVar7 = get_app_fw_version(param_1,0,local_174,local_178,local_17c);
                    if (uVar7 != 0) {
                      pcVar15 = "Failed to read peripheral App version: %d";
                      uVar13 = 0x44a;
                      goto LAB_0011825c;
                    }
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x44d,
                               "Peripheral App version post-update: %u.%u.%u",local_174[0],
                               local_178[0],local_17c[0]);
                    local_198 = local_198 + '\x01';
                  }
                }
                else {
                  local_f0 = local_f0 & 0xffffffff00000000;
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x41e,
                             "Updating peripheral SPL");
                  uVar7 = input_flash_firmware
                                    (param_1,local_170,uStack_168,intermediate_progress_callback,
                                     &local_198,&local_f0,2,1);
                  if (uVar7 != 0) {
                    pcVar15 = "Failed to update peripheral SPL";
                    uVar13 = 0x429;
                    goto LAB_001173f8;
                  }
                  uVar7 = get_dm_fw_version(param_1,0,local_174,local_178,local_17c);
                  if (uVar7 == 0) {
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x431,
                               "Peripheral SPL version post-update: %u.%u.%u",local_174[0],
                               local_178[0],local_17c[0]);
                    local_198 = local_198 + '\x01';
                    goto LAB_00118184;
                  }
                  pcVar15 = "Failed to read peripheral SPL version: %d";
                  uVar13 = 0x42e;
LAB_0011825c:
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar13,pcVar15,uVar7);
                }
              }
              else {
                pcVar15 = "Failed to reset peripheral MCU to DM";
                uVar13 = 0x416;
LAB_001173f8:
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar13,pcVar15);
              }
LAB_001175a0:
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x455,"Resetting device");
              goto LAB_00116bfc;
            }
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x455,"Resetting device");
            uVar7 = 0;
            goto LAB_00116c1c;
          }
          local_f0 = 0;
          uStack_e8 = 0;
          local_19c = 0;
          uVar7 = archive_get_image(local_150 + 6,*(undefined8 *)(lVar12 + 0x70),&local_f0);
          if (uVar7 == 0) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x377,
                       "Attempting to flash captouch region on Nordic");
            uVar24 = local_f0;
            uVar7 = input_flash_firmware(param_1,local_f0,uStack_e8,0,0,&local_19c,3,1);
            if (uVar7 == 0) {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x390,
                         "Successfully flashed captouch region on Nordic");
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x394,
                         "Flashing captouch image from Nordic->Atmel");
              local_1a0 = *(undefined1 *)(uVar24 + 0x1c);
              local_19f = *(undefined1 *)(uVar24 + 0x1d);
              local_19e = *(undefined1 *)(uVar24 + 0x1e);
              uVar7 = pulsar_write_nolock(param_1,0,0xf,&local_1a0,3,0x960);
              if (uVar7 == 0) {
                uVar7 = 0;
                iVar5 = 0x13;
                DAT_00146044 = 0x5f;
                while( true ) {
                  uVar7 = (int)(DAT_00146044 - 0x4b) / 0x14 + (uVar7 & 0xff);
                  (*pcStack_188)((float)((uVar7 & 0xff) + 0x4b),local_190);
                  sleep_ms_outside_of_api_lock(param_1,1000);
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                }
                syncboss_log_fmt_str
                          ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x3bb,
                           "Waiting for DM advertisement from controller for captouch update");
                uVar7 = wait_for_dm_device(param_1,param_2,3000,&local_a0);
                if (uVar7 == 0) {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x3c9,
                             "Establishing a DM session for captouch update");
                  uVar7 = syncboss_pulsar_dmm_connect(param_1,param_2);
                  if (uVar7 == 0) {
                    local_100 = local_100 & 0xffff000000000000;
                    local_104[0] = 6;
                    uVar7 = pulsar_read_nolock(param_1,0,0x10,0,0,&local_100,local_104);
                    if (uVar7 == 0) {
                      syncboss_log_fmt_str
                                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x3ed,
                                 "Successfully updated captouch");
                      if ((local_100._1_1_ == '\0') || (local_100._2_1_ == '\0')) {
                        syncboss_log_fmt_str
                                  ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x3f3,
                                   "Failed to update captouch firmware version from Nordic->Atmel. image_valid = %u, update_success = %u"
                                   ,local_100._1_1_,local_100._2_1_);
                        snprintf((char *)(puVar11 + 0x820),0x20,"Fail: valid: %u, success: %u",
                                 local_100 >> 8 & 0xff,local_100 >> 0x10 & 0xff);
                        uVar7 = 0xffffffff;
                        goto LAB_00116bc8;
                      }
                      syncboss_log_fmt_str
                                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x402,
                                 "On-chip captouch version post-update: %u.%u.%u",local_100._3_1_,
                                 local_100._4_1_,local_100._5_1_);
                      snprintf((char *)(puVar11 + 0x820),0x20,"Success: %u.%u.%u",
                               local_100 >> 0x18 & 0xff,local_100 >> 0x20 & 0xff,
                               local_100 >> 0x28 & 0xff);
                      syncboss_log_fmt_str
                                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x40c,
                                 "Successfully updated captouch");
                      (*pcStack_188)(_DAT_0012a068,local_190);
                      goto LAB_00117f8c;
                    }
                    syncboss_log_fmt_str
                              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x3e3,
                               "Failed to read captouch firmware version");
                    pcVar15 = "Fail: FW Version - %i";
                    goto LAB_00117c90;
                  }
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x3cc,
                             "Failed to establish a DM session for captouch update");
                  pcVar15 = "Fail: DM connection - %i";
                }
                else {
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x3c0,
                             "Failed to wait for DM device during captouch update up with error %i",
                             uVar7);
                  pcVar15 = "Fail: no DM device - %i";
                }
                snprintf((char *)(puVar11 + 0x820),0x20,pcVar15,(ulong)uVar7);
                goto LAB_00116870;
              }
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x3a3,
                         "Failed on flash_peripheral_mcu command with status: %i",uVar7);
              pcVar15 = "Fail: Flash Peripheral - %i";
            }
            else {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x387,
                         "Failed to flash captouch region");
              pcVar15 = "Fail: Image upload - %i";
            }
LAB_00117c90:
            snprintf((char *)(puVar11 + 0x820),0x20,pcVar15,(ulong)uVar7);
            goto LAB_00116bc8;
          }
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x36e,"Unable to fetch %s",
                     *(undefined8 *)(lVar12 + 0x70));
          snprintf((char *)(puVar11 + 0x820),0x20,"Fail: Bad archive - %i",(ulong)uVar7);
          uVar6 = 0;
        }
        else {
          pcVar15 = "Failed to get valid app from the archive";
          uVar13 = 0x21c;
LAB_00116bc0:
          syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar13,pcVar15);
LAB_00116bc8:
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x455,"Resetting device");
          if (uVar6 == 6) {
LAB_00116bfc:
            local_f0 = local_f0 & 0xffffffffffffff00;
            pulsar_write_nolock(param_1,0,0x20,&local_f0,1,0x960);
          }
LAB_00116c1c:
          local_f0 = local_f0 & 0xffffffffffffff00;
          uVar8 = pulsar_write_nolock(param_1,0,0x15,&local_f0,1,0x960);
          uVar6 = uVar7;
          if ((uVar8 != 0) &&
             (syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x45b,
                         "Failed to reset controller with status %i",uVar7), uVar6 = uVar8,
             uVar7 != 0)) {
            uVar6 = uVar7;
          }
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x464,
                   "Disconnecting device DM session");
        uVar8 = syncboss_pulsar_dmm_disconnect(param_1);
        uVar7 = uVar6;
        if ((uVar8 != 0) &&
           (syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x467,
                       "Failed to disconnect dm from device with status %i",uVar8), uVar7 = uVar8,
           uVar6 != 0)) {
          uVar7 = uVar6;
        }
      }
      else {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x206,
                   "Failed to establish a DM session to controller");
      }
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x1ef,
               "Failed to wait for DM device up with error %i",uVar7);
  }
LAB_00116870:
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x470,"Stopping headset DM mode");
  uVar8 = syncboss_pulsar_stop_dmm(param_1);
  uVar6 = uVar7;
  if ((uVar8 != 0) &&
     (syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x473,
                 "Failed to stop headset DM mode with status %i",uVar8), uVar6 = uVar8, uVar7 != 0))
  {
    uVar6 = uVar7;
  }
LAB_001168e4:
  *puVar11 = uVar6;
  fw_update_telem_send_and_destroy(puVar11);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  pcVar15 = "SUCCEEDED";
  if (uVar6 != 0) {
    pcVar15 = "FAILED";
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x480,"Update %s (status %i)",pcVar15,
             uVar6);
  if (*(long *)(lVar3 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 001183b8  input_flash_firmware  size=768


int input_flash_firmware
              (undefined8 param_1,long param_2,ulong param_3,code *param_4,undefined8 param_5,
              int *param_6,undefined1 param_7,uint param_8)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uStack_78;
  undefined1 local_74;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0xfa,"Preparing firmware update");
  local_68[0] = param_7;
  iVar3 = pulsar_write_nolock(param_1,0,0x21,local_68,1,0x960);
  if (iVar3 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x100,"Writing firmware data");
    if (param_4 != (code *)0x0) {
      (*param_4)(0,param_5);
    }
    uStack_78 = 0;
    local_74 = 0;
    iVar3 = pulsar_write_nolock(param_1,0,0x23,&uStack_78,5,0x960);
    if (iVar3 == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x91,
                 "Using extended FW update mode");
      uVar7 = 0x40;
      pcVar1 = syncboss_send_fw_chunk_extended;
    }
    else {
      uVar7 = 0x1b;
      pcVar1 = syncboss_send_fw_chunk;
    }
    if (param_3 != 0) {
      uVar6 = 0;
      do {
        uVar2 = (int)param_3 - (int)uVar6;
        if ((int)uVar7 <= (int)uVar2) {
          uVar2 = uVar7;
        }
        iVar3 = (*pcVar1)(param_1,param_2 + uVar6,uVar2,uVar6 & 0xffffffff);
        if (iVar3 != 0) {
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x9d,
                     "Failed to write firmware chunk @ offset %i",uVar6 & 0xffffffff);
          syncboss_log_fmt_str
                    ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x108,
                     "Failed to write firmware");
          return -0x10004;
        }
        uVar6 = uVar6 + (uVar2 & 0xff);
        *param_6 = *param_6 + 1;
        if (param_4 != (code *)0x0) {
          fVar8 = (float)NEON_ucvtf((uint)DAT_00146044);
          (*param_4)(((float)uVar6 / (float)param_3) * fVar8,param_5);
        }
      } while (uVar6 < param_3);
    }
    if ((param_8 & 1) == 0) {
      return 0;
    }
    syncboss_log_fmt_str("SyncBossHAL",0,0,2,"pulsar_manager_fw_update.c",0x10d,"Resetting device");
    local_64[0] = 0;
    iVar3 = pulsar_write_nolock(param_1,0,0x15,local_64,1,0x960);
    if (iVar3 == 0) {
      return 0;
    }
    pcVar5 = "Failed to reset controller with status %i";
    uVar4 = 0x110;
  }
  else {
    pcVar5 = "Failed to erase application with status %i";
    uVar4 = 0xb6;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",uVar4,pcVar5,iVar3);
  return iVar3;
}


// ==== 001186b8  intermediate_progress_callback  size=96


void intermediate_progress_callback(float param_1,byte *param_2)

{
  float fVar1;
  
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
              ,0xbd,"void intermediate_progress_callback(void *, float)","context");
  }
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    fVar1 = (float)NEON_ucvtf((uint)param_2[1]);
                    /* WARNING: Could not recover jumptable at 0x001186ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x10))
              (((float)((uint)DAT_00146044 * (uint)*param_2) + param_1) / fVar1,
               *(undefined8 *)(param_2 + 8));
    return;
  }
  return;
}


// ==== 00118718  syncboss_send_fw_chunk_extended  size=232


int syncboss_send_fw_chunk_extended
              (undefined8 param_1,void *param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined4 local_138;
  undefined1 local_134;
  undefined1 auStack_133 [251];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0x40 < (param_3 & 0xff)) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
              ,0x66,
              "int syncboss_send_fw_chunk_extended(syncboss_handle_impl_t *, const uint8_t *, uint8_t, uint32_t)"
              ,"size <= FW_UPDATE_MAX_CHUNK_SIZE_EXTENDED_MODE");
  }
  local_134 = (undefined1)param_3;
  local_138 = param_4;
  memcpy(auStack_133,param_2,(ulong)param_3 & 0xff);
  iVar2 = pulsar_write_nolock(param_1,0,0x23,&local_138,param_3 + 5,0x960);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x77,
               "Failed to write fw chunk with status %i",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118800  syncboss_send_fw_chunk  size=236


int syncboss_send_fw_chunk(undefined8 param_1,void *param_2,byte param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (0x1b < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_fw_update.c"
              ,0x4e,
              "int syncboss_send_fw_chunk(syncboss_handle_impl_t *, const uint8_t *, uint8_t, uint32_t)"
              ,"size <= FW_UPDATE_MAX_CHUNK_SIZE");
  }
  local_50[1] = 0;
  local_50[3] = 0;
  local_50[2] = 0;
  local_50[0] = (ulong)CONCAT14(param_3,param_4);
  memcpy((void *)((ulong)local_50 | 5),param_2,(ulong)param_3);
  iVar2 = pulsar_write_nolock(param_1,0,0x22,local_50,0x20,0x960);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_fw_update.c",0x5c,
               "Failed to write fw chunk with status %i",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001188ec  get_syncboss_pulsar_type_info  size=124


byte * get_syncboss_pulsar_type_info(uint param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  
  pbVar1 = *(byte **)PTR_PTR_00145fe0;
  if (pbVar1 != (byte *)0x0) {
    puVar2 = (undefined8 *)PTR_PTR_00145fe0;
    do {
      puVar2 = puVar2 + 1;
      if (((uint)*pbVar1 == (param_1 & 0xff)) && (pbVar1[1] == (byte)(param_1 >> 8))) {
        return pbVar1;
      }
      pbVar1 = (byte *)*puVar2;
    } while (pbVar1 != (byte *)0x0);
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"pulsar_manager_type_info.c",0x17,
             "Unexpected pulsar hardware type received: %i.  Cannot retrieve type info (old unsupported device?)"
             ,param_1 >> 8 & 0xff);
  return (byte *)0x0;
}


// ==== 00118968  pulsar_type_to_syncboss_subtype  size=196


undefined4 pulsar_type_to_syncboss_subtype(uint param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  pbVar1 = *(byte **)PTR_PTR_00145fe0;
  if (pbVar1 != (byte *)0x0) {
    puVar3 = (undefined8 *)PTR_PTR_00145fe0;
    do {
      puVar3 = puVar3 + 1;
      if (((uint)*pbVar1 == (param_1 & 0xff)) && (pbVar1[1] == (byte)(param_1 >> 8))) {
        if ((ulong)pbVar1[0x48] == 0) {
          return 0;
        }
        uVar4 = 0;
        puVar2 = (undefined4 *)(*(long *)(pbVar1 + 0x40) + 4);
        do {
          if ((uint)*(byte *)(puVar2 + -1) == (param_1 >> 0x10 & 0xff)) {
            return *puVar2;
          }
          uVar4 = uVar4 + 1;
          puVar2 = puVar2 + 2;
        } while (uVar4 < pbVar1[0x48]);
        return 0;
      }
      pbVar1 = (byte *)*puVar3;
    } while (pbVar1 != (byte *)0x0);
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"pulsar_manager_type_info.c",0x17,
             "Unexpected pulsar hardware type received: %i.  Cannot retrieve type info (old unsupported device?)"
             ,param_1 >> 8 & 0xff);
  return 0;
}


// ==== 00118a2c  pulsar_type_to_syncboss_type  size=128


undefined4 pulsar_type_to_syncboss_type(uint param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  
  pbVar1 = *(byte **)PTR_PTR_00145fe0;
  if (pbVar1 != (byte *)0x0) {
    puVar2 = (undefined8 *)PTR_PTR_00145fe0;
    do {
      puVar2 = puVar2 + 1;
      if (((uint)*pbVar1 == (param_1 & 0xff)) && (pbVar1[1] == (byte)(param_1 >> 8))) {
        return *(undefined4 *)(pbVar1 + 4);
      }
      pbVar1 = (byte *)*puVar2;
    } while (pbVar1 != (byte *)0x0);
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"pulsar_manager_type_info.c",0x17,
             "Unexpected pulsar hardware type received: %i.  Cannot retrieve type info (old unsupported device?)"
             ,param_1 >> 8 & 0xff);
  return 0;
}


// ==== 00118aac  input_pair  size=1052


uint input_pair(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 local_9c [4];
  uint local_98 [2];
  undefined8 local_90;
  undefined4 local_88;
  uint local_80 [2];
  char local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(int *)(param_1 + 0x4160) != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x17,
               "Cannot pair devices while wireless is running");
    uVar2 = 0xffffffea;
    goto LAB_00118d18;
  }
  uVar2 = syncboss_pulsar_start_dmm(param_1);
  if (uVar2 != 0) goto LAB_00118d18;
  uStack_4f = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_57 = 0;
  uStack_60 = 0;
  uVar3 = wait_for_dm_device(param_1,param_2,1000,&local_70);
  if (uVar3 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x26,"Failed to wait for DM device ad");
    goto LAB_00118d04;
  }
  uVar2 = get_device_type_from_adv(&local_70);
  local_80[1] = 0;
  local_78 = '\0';
  local_80[0] = uVar2;
  lVar6 = get_syncboss_pulsar_type_info(uVar2);
  if (lVar6 == 0) {
    pcVar8 = "Failed to get Pulsar type info for device type 0x%x.";
    uVar7 = 0x39;
LAB_00118cf4:
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",uVar7,pcVar8,uVar2);
    uVar3 = 0xffffff99;
  }
  else {
    if (1 < *(int *)(lVar6 + 0x98) - 1U) {
      pcVar8 = "Pulsar device type 0x%x does not support legacy or ECDH pairing.";
      uVar7 = 0x42;
      goto LAB_00118cf4;
    }
    pcVar8 = "legacy";
    if (*(int *)(lVar6 + 0x98) == 2) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager_pair.c",0x52,
                 "Device type 0x%x supports secure pairing but host does not.",uVar2);
      if (local_78 != '\0') {
        pcVar8 = "secure";
      }
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_pair.c",0x56,"Using %s pairing.",pcVar8);
    local_98[0] = 0;
    local_88 = 3000;
    local_9c[0] = 4;
    local_90 = param_2;
    uVar3 = syncboss_pulsar_send_cmd_and_wait_for_response
                      (param_1,200,&local_90,0xc,0x7d,local_98,local_9c);
    if (uVar3 == 0) {
      if (local_98[0] == 0) {
        local_98[0] = 0;
        local_9c[0] = 4;
        uVar2 = syncboss_send_cmd_and_wait_for_response_with_timeout
                          (param_1,0xca,local_80,9,0x7d,local_98,local_9c,3000);
        if (uVar2 == 0) {
          if (local_98[0] == 0) {
            uVar2 = pulsar_write_nolock(param_1,0,0x15,0,0,0x960);
            if (uVar2 != 0) {
              pcVar8 = "Failed to reset controller with status %i";
              uVar7 = 0x8a;
              goto LAB_00118de0;
            }
          }
          else {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x81,
                       "Failed to pair with device with fw status %i");
            uVar2 = local_98[0];
          }
        }
        else {
          pcVar8 = "Failed to pair with device with status %i";
          uVar7 = 0x7e;
LAB_00118de0:
          syncboss_log_fmt_str("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",uVar7,pcVar8,uVar2);
        }
        uVar5 = syncboss_queue_simple_cmd(param_1,0xc9);
        uVar3 = uVar2;
        if ((uVar5 != 0) &&
           (syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x97,
                       "Failed to disconnect dm from device with status %i",uVar5), uVar3 = uVar5,
           uVar2 != 0)) {
          uVar3 = uVar2;
        }
      }
      else {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x6c,
                   "Firmware failed to dm connect to device with status %i");
        uVar3 = local_98[0];
      }
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_pair.c",0x68,
                 "Failed to dm connect to device with status %i",uVar3);
    }
  }
LAB_00118d04:
  uVar2 = syncboss_pulsar_stop_dmm(param_1);
  if (uVar2 == 0 || uVar3 != 0) {
    uVar2 = uVar3;
  }
LAB_00118d18:
  iVar4 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return uVar2;
}


// ==== 00118ec8  archive_get_image  size=148


undefined8 archive_get_image(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar1 = mtar_get_file(param_1,param_2);
    if ((int)uVar1 != 0) {
      uVar1 = mtar_strerror();
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_archive_helpers.c",0x12,
                 "Failed to get image \"%s\" from archive (%s)",param_2,uVar1);
      uVar1 = 0xfffefffd;
    }
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_archive_helpers.c"
            ,0xd,"int archive_get_image(const mtar_t *const, const char *const, mtar_file_t *const)"
            ,"archive && name && image");
}


// ==== 00118f5c  validate_image  size=216


undefined4 validate_image(undefined8 param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if ((param_2 != (long *)0x0) && (*param_2 != 0)) {
    if ((ulong)param_2[1] < 0x2e) {
      pcVar3 = "Invalid image \"%s\" size (%zu)";
      uVar2 = 0x20;
    }
    else {
      uVar1 = image_is_valid(*param_2,param_3);
      if ((uVar1 & 1) != 0) {
        return 0;
      }
      pcVar3 = "Image \"%s\" is not valid";
      uVar2 = 0x25;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_archive_helpers.c",uVar2,pcVar3,param_1);
    return 0xfffefffd;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_archive_helpers.c"
            ,0x1d,
            "int validate_image(const char *const, const mtar_file_t *const, const image_header_type_t)"
            ,"image && image->data");
}


// ==== 00119034  archive_get_validated_image  size=196


undefined8 archive_get_validated_image(long param_1,long param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    iVar1 = mtar_get_file(param_1,param_2,param_4);
    if (iVar1 != 0) {
      uVar2 = mtar_strerror();
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_archive_helpers.c",0x12,
                 "Failed to get image \"%s\" from archive (%s)",param_2,uVar2);
      return 0xfffefffd;
    }
    uVar2 = validate_image(param_2,param_4,param_3);
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/pulsar_manager/pulsar_impl/pulsar_manager_archive_helpers.c"
            ,0xd,"int archive_get_image(const mtar_t *const, const char *const, mtar_file_t *const)"
            ,"archive && name && image");
}


// ==== 001190f8  syncboss_hal_input_check_for_assert  size=4128


int syncboss_hal_input_check_for_assert(undefined8 param_1,long param_2)

{
  long lVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ushort *puVar17;
  undefined8 in_stack_fffffffffffffaa0;
  undefined4 uVar18;
  undefined8 *puVar19;
  uint local_4e8;
  undefined8 local_4e0;
  undefined1 local_4d8 [4];
  undefined1 local_4d4 [4];
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  char local_4b0 [40];
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  ulong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffaa0 >> 0x20);
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (*(char *)(param_2 + 0x40e) == '\0') {
    iVar9 = 0;
    goto LAB_00119fdc;
  }
  uStack_408 = 0;
  local_410 = 0;
  local_3f8 = 0;
  local_400 = 0;
  local_4d8[0] = 0x20;
  iVar9 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x41,0,0,&local_410,local_4d8);
  cVar6 = crash_report_init();
  pulsar_type_to_syncboss_type(*(undefined4 *)(param_2 + 0x10));
  uVar12 = hw_type_to_str();
  if (cVar6 == '\0') {
    cVar6 = crash_report_create(&DAT_001486e8,param_2 + 0x459,uVar12,(ulong)&local_410 | 1,
                                local_3f8._4_4_,uStack_408._7_1_);
  }
  puVar19 = &local_3f0;
  snprintf((char *)&local_3f0,8,"%i",(ulong)*(uint *)(param_2 + 0x417));
  uVar14 = CONCAT44(uVar18,(uint)*(ushort *)(param_2 + 0x415));
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x2eb,
             "Assert is set. Assert information: \n    stack_top_address: 0x%08x\n    debug_log_char_count: %i\n    timestamp: %s\n"
             ,*(undefined4 *)(param_2 + 0x40f),uVar14,puVar19);
  uVar13 = is_crashreport_valid(DAT_001486e8);
  if (((uVar13 & 1) != 0) &&
     (cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,3,&local_3f0), cVar7 != '\0')) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x2f4,
               "Unable to include uptime in input device crashreport. (status=%d)",cVar7,uVar14,
               puVar19);
  }
  local_4e0 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  local_3d8 = 0;
  local_3e0 = 0;
  local_90 = CONCAT71(local_90._1_7_,0x20);
  iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x39,0,0,&local_3f0,&local_90);
  if (iVar10 == 0) {
    uVar14 = (ulong)&local_3f0 | 2;
    snprintf((char *)&local_430,0x20,"%s",uVar14);
    snprintf((char *)&local_4e0,8,"%d",local_3f0 & 0xffff);
    uVar15 = local_3f0 & 0xffff;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x79,
               "Input assert location: [%s] %s:%d",param_2 + 0x481,uVar14,uVar15);
    uVar13 = is_crashreport_valid(DAT_001486e8);
    if ((uVar13 & 1) != 0) {
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,1,&local_430);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x82,
                   "Unable to include file name in input device crashreport. (status=%d)",cVar7,
                   uVar14,uVar15);
      }
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,2,&local_4e0);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x8a,
                   "Unable to include line number in input device crashreport. (status=%d)",cVar7);
      }
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x33b,
               "Input assert: failed to read file and line number");
    iVar9 = iVar10;
  }
  uStack_448 = 0;
  local_450 = 0;
  uStack_438 = 0;
  uStack_440 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  local_3d8 = 0;
  local_3e0 = 0;
  local_90 = CONCAT71(local_90._1_7_,0x20);
  iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x45,0,0,&local_3f0,&local_90);
  if (iVar10 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x22f,"Input assert message: %s",
               &local_3f0,uVar14);
    snprintf((char *)&local_450,0x20,"%s",&local_3f0);
    uVar13 = is_crashreport_valid(DAT_001486e8);
    if (((uVar13 & 1) != 0) &&
       (cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,6,&local_3f0), cVar7 != '\0'))
    {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x239,
                 "Unable to include assert message in input device crashreport. (status=%d)",cVar7);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x344,
               "Input assert: failed to read assert message");
    iVar9 = iVar10;
  }
  local_460 = 0;
  uStack_458 = 0;
  local_470 = 0;
  uStack_468 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  local_3d8 = 0;
  local_3e0 = 0;
  local_90 = CONCAT71(local_90._1_7_,0x20);
  iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x46,0,0,&local_3f0,&local_90);
  if (iVar10 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",599,
               "Input assert build flavor: %s",&local_3f0);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",600,"Input assert app id: %s",
               &local_3e0);
    snprintf((char *)&local_460,0x10,"%s",&local_3f0);
    snprintf((char *)&local_470,0x10,"%s",&local_3e0);
    uVar13 = is_crashreport_valid(DAT_001486e8);
    if ((uVar13 & 1) != 0) {
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,9,&local_3f0);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x265,
                   "Unable to include assert flavor in input device crashreport. (status=%d)",cVar7)
        ;
      }
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,10,&local_3e0);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x26d,
                   "Unable to include assert app id in input device crashreport. (status=%d)",cVar7)
        ;
      }
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x353,
               "Input assert: failed to read assert source variant");
    iVar9 = iVar10;
  }
  local_488 = 0;
  uStack_480 = 0;
  local_478 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = uStack_78 & 0xffffffffffff0000;
  local_80 = 0;
  local_b0 = CONCAT71(local_b0._1_7_,0x1a);
  iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x3a,0,0,&local_90,&local_b0);
  if (iVar10 == 0) {
    snprintf((char *)&local_3f0,0x40,"Active threads mask: 0x%08x",local_90 & 0xffff);
    uVar18 = (undefined4)(uVar14 >> 0x20);
    uVar15 = (ulong)&local_90 | 2;
    snprintf((char *)&local_488,0x18,"%s",uVar15);
    local_4e8 = (uint)(ushort)local_90;
    uVar14 = CONCAT44(uVar18,local_4e8);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x297,
               "Input assert thread info: thread=\"%s\", mask=0x%08x",uVar15,uVar14);
    uVar13 = is_crashreport_valid(DAT_001486e8);
    if ((uVar13 & 1) != 0) {
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,4,uVar15);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x2a2,
                   "Unable to include thread info in input device crashreport. (status=%d)",cVar7,
                   uVar14);
      }
      cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,5,&local_3f0);
      if (cVar7 != '\0') {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x2aa,
                   "Unable to include active threads mask in input device crashreport. (status=%d)",
                   cVar7);
      }
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x35d,
               "Input assert: failed to read assert thread info");
    local_4e8 = 0;
    iVar9 = iVar10;
  }
  uStack_3e8 = 0;
  local_3f0 = 0;
  local_3d8 = 0;
  local_3e0 = 0;
  local_90 = CONCAT71(local_90._1_7_,0x20);
  memset(&DAT_001486f0,0,0x400);
  iVar10 = 0;
  uVar16 = 0;
  do {
    iVar11 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x38,0,0,&local_3f0,&local_90);
    if (iVar11 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x364,
                 "Input assert: failed to read backtrace");
      sVar2 = *(short *)(param_2 + 0x415);
      iVar9 = iVar11;
      goto joined_r0x00119bb0;
    }
    if ((int)local_3f0 == 0) break;
    iVar11 = sprintf(&DAT_001486f0 + iVar10,"\t#%i: 0x%08x\n",(ulong)uVar16);
    if (local_3f0._4_4_ == 0) break;
    lVar1 = (long)iVar10 + (long)iVar11;
    iVar10 = sprintf(&DAT_001486f0 + lVar1,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 1));
    if ((int)uStack_3e8 == 0) break;
    iVar10 = iVar10 + (int)lVar1;
    iVar11 = sprintf(&DAT_001486f0 + iVar10,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 2));
    if (uStack_3e8._4_4_ == 0) break;
    iVar11 = iVar11 + iVar10;
    iVar10 = sprintf(&DAT_001486f0 + iVar11,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 3));
    if ((int)local_3e0 == 0) break;
    iVar10 = iVar10 + iVar11;
    iVar11 = sprintf(&DAT_001486f0 + iVar10,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 4));
    if (local_3e0._4_4_ == 0) break;
    iVar11 = iVar11 + iVar10;
    iVar10 = sprintf(&DAT_001486f0 + iVar11,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 5));
    if ((int)local_3d8 == 0) break;
    iVar10 = iVar10 + iVar11;
    iVar11 = sprintf(&DAT_001486f0 + iVar10,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 6));
    if (local_3d8._4_4_ == 0) break;
    iVar11 = iVar11 + iVar10;
    iVar10 = sprintf(&DAT_001486f0 + iVar11,"\t#%i: 0x%08x\n",(ulong)(uVar16 + 7));
    uVar16 = uVar16 + 8;
    iVar10 = iVar10 + iVar11;
  } while (uVar16 < 0x20);
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"pulsar_manager_input_errors.c",0x2da,"Input assert backtrace:\n%s"
             ,&DAT_001486f0);
  sVar2 = *(short *)(param_2 + 0x415);
joined_r0x00119bb0:
  if (sVar2 == 0) {
LAB_00119bb4:
    uVar18 = (undefined4)(uVar14 >> 0x20);
    if ((char)local_410 != '\0') goto LAB_00119dc0;
LAB_00119bbc:
    uVar13 = is_crashreport_valid(DAT_001486e8);
    uVar18 = (undefined4)(uVar14 >> 0x20);
    if ((uVar13 & 1) == 0) goto LAB_00119dc0;
    uStack_3e8 = 0;
    local_3f0 = 0;
    local_3d8 = 0;
    local_3e0 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_88 = 0;
    local_90 = 0;
    iVar10 = get_and_output_registers(param_1,param_2,0);
    uVar18 = (undefined4)(uVar14 >> 0x20);
    if (iVar10 != 0) goto joined_r0x0011a0e8;
    local_4d0 = CONCAT71(local_4d0._1_7_,0x20);
    iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x42,0,0,&local_3f0,&local_4d0);
    uVar18 = (undefined4)(uVar14 >> 0x20);
    if (iVar10 != 0) goto joined_r0x0011a0e8;
    if (uStack_408._7_1_ != '\0') {
      uVar13 = 0;
      while( true ) {
        puVar17 = (ushort *)((long)&local_400 + uVar13 * 2);
        uVar3 = *puVar17;
        uStack_a8 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        local_b0 = uVar13 & 0xff;
        iVar10 = pulsar_write(param_1,*(undefined8 *)(param_2 + 8),0x43,&local_b0,1,0x960);
        uVar18 = (undefined4)(uVar14 >> 0x20);
        if (iVar10 != 0) break;
        cVar7 = *(char *)((long)&local_3f8 + uVar13);
        if (cVar7 == '\x03') {
          snprintf(local_4b0,0x10,"%i",(ulong)*puVar17);
          cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,7,local_4b0);
          if (cVar7 != '\0') {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x191,
                       "Unable to include remaining memory in input device crashreport. (status=%d)"
                       ,cVar7);
          }
          cVar7 = *(char *)((long)&local_3f8 + uVar13);
        }
        cVar8 = crash_report_include_mem_region_desc
                          (DAT_001486e8,*(undefined4 *)((long)&local_3f0 + uVar13 * 4),
                           *(undefined4 *)((long)&local_3e0 + uVar13 * 4));
        uVar18 = (undefined4)(uVar14 >> 0x20);
        if ((cVar7 == '\x04') && (cVar8 != '\0')) {
          crash_report_destroy(&DAT_001486e8);
          DAT_001486e8 = 0;
          goto LAB_00119e08;
        }
        local_4d0 = CONCAT71(local_4d0._1_7_,0x20);
        if (uVar3 != 0) {
          uVar16 = 0;
          do {
            iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x43,0,0,&local_90,&local_4d0)
            ;
            uVar18 = (undefined4)(uVar14 >> 0x20);
            if (iVar10 != 0) goto joined_r0x0011a0e8;
            uVar4 = uVar3 - uVar16;
            if (0x1e < (int)uVar4) {
              uVar4 = 0x1f;
            }
            cVar7 = crash_report_include_ram(DAT_001486e8,uVar4 & 0xffff,(ulong)&local_90 | 1);
            if (cVar7 != '\0') {
              crash_report_destroy(&DAT_001486e8);
              DAT_001486e8 = 0;
            }
            uVar16 = uVar4 + uVar16 & 0xffff;
          } while (uVar16 < uVar3);
        }
        uVar18 = (undefined4)(uVar14 >> 0x20);
        iVar10 = 0;
        uVar13 = uVar13 + 1;
        if (uStack_408 >> 0x38 <= uVar13) break;
      }
      goto joined_r0x0011a0e8;
    }
  }
  else {
    uStack_78 = 0;
    local_80 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_b0._1_7_ = (undefined7)(local_b0 >> 8);
    local_b0 = CONCAT71(local_b0._1_7_,0x20);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x1e8,"Input debug log:\n");
    memset(&local_3f0,0,0x340);
    uVar13 = 0;
    do {
      iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x37,0,0,&local_90,&local_b0);
      if (iVar10 != 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x36c,
                   "Input assert: failed to read debug log");
        uVar18 = (undefined4)(uVar14 >> 0x20);
        iVar9 = iVar10;
        goto joined_r0x00119aac;
      }
      if (0x33f < uVar13) {
        uVar14 = CONCAT44((int)(uVar14 >> 0x20),800);
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x202,
                   "Input assert: truncating assert log data since it\'s too long. (len=%i, max=%i)"
                   ,*(undefined2 *)(param_2 + 0x415),uVar14);
        break;
      }
      memcpy((void *)((long)&local_3f0 + uVar13),&local_90,local_b0 & 0xff);
      uVar13 = uVar13 + 0x20;
    } while (uStack_78._7_1_ != '\0');
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x20a,"%s",&local_3f0,uVar14);
    uVar13 = is_crashreport_valid(DAT_001486e8);
    if (((uVar13 & 1) == 0) ||
       (cVar7 = crash_report_include_logs(DAT_001486e8,&local_3f0), cVar7 == '\0'))
    goto LAB_00119bb4;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x213,
               "Unable to include assert logs in input device crashreport. (status=%d)",cVar7);
    uVar18 = (undefined4)(uVar14 >> 0x20);
joined_r0x00119aac:
    if ((char)local_410 == '\0') goto LAB_00119bbc;
LAB_00119dc0:
    iVar10 = get_and_output_registers(param_1,param_2,1);
joined_r0x0011a0e8:
    if (iVar10 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x374,
                 "Input assert: failed to read registers/ram");
      iVar9 = iVar10;
    }
  }
LAB_00119e08:
  local_4b0[8] = '\0';
  local_4b0[9] = '\0';
  local_4b0[10] = '\0';
  local_4b0[0xb] = '\0';
  local_4b0[0xc] = '\0';
  local_4b0[0xd] = '\0';
  local_4b0[0xe] = '\0';
  local_4b0[0xf] = '\0';
  local_4b0[0] = '\0';
  local_4b0[1] = '\0';
  local_4b0[2] = '\0';
  local_4b0[3] = '\0';
  local_4b0[4] = '\0';
  local_4b0[5] = '\0';
  local_4b0[6] = '\0';
  local_4b0[7] = '\0';
  local_4b0[0x18] = '\0';
  local_4b0[0x19] = '\0';
  local_4b0[0x1a] = '\0';
  local_4b0[0x1b] = '\0';
  local_4b0[0x1c] = '\0';
  local_4b0[0x1d] = '\0';
  local_4b0[0x1e] = '\0';
  local_4b0[0x1f] = '\0';
  local_4b0[0x10] = '\0';
  local_4b0[0x11] = '\0';
  local_4b0[0x12] = '\0';
  local_4b0[0x13] = '\0';
  local_4b0[0x14] = '\0';
  local_4b0[0x15] = '\0';
  local_4b0[0x16] = '\0';
  local_4b0[0x17] = '\0';
  uStack_4c8 = 0;
  local_4d0 = 0;
  uStack_4b8 = 0;
  uStack_4c0 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_4d4[0] = 0x20;
  iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x40,0,0,&local_90,local_4d4);
  if (iVar10 == 0) {
    uStack_98 = 0;
    local_a0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_4d4[0] = 0x20;
    iVar10 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x3f,0,0,&local_b0,local_4d4);
    if (iVar10 != 0) goto LAB_00119e7c;
    snprintf((char *)&local_3f0,0x100,"app=%s, spl=%s",&local_b0,&local_90);
    snprintf(local_4b0,0x20,"%s",&local_b0);
    snprintf((char *)&local_4d0,0x20,"%s",&local_90);
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x4b,
               "Input assert build version: %s",&local_3f0);
    uVar14 = is_crashreport_valid(DAT_001486e8);
    if (((uVar14 & 1) != 0) &&
       (cVar7 = crash_report_include_meta_info_attribute(DAT_001486e8,0,&local_3f0), cVar7 != '\0'))
    {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x54,
                 "Unable to include assert version in input device crashreport. (status=%d)",cVar7);
    }
  }
  else {
LAB_00119e7c:
    iVar9 = iVar10;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x37e,
               "Input assert: failed to read input assert SPL/app build versions");
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"pulsar_manager_input_errors.c",0x399,
             "Input assert is set. Assert information: \nstack_top_address: 0x%08x\ntimestamp: %i\nlocation: [%s/%s] %s:%s\nmessage: %s\nbuild flavor: %s\napp id: %s\nthread: %s\nmask: 0x%08x\napp version: %s\nspl version: %s\n"
             ,*(undefined4 *)(param_2 + 0x40f),CONCAT44(uVar18,*(undefined4 *)(param_2 + 0x417)),
             param_2 + 0x481,param_2 + 0x489,&local_430,&local_4e0,&local_450,&local_460,&local_470,
             &local_488,local_4e8,local_4b0,&local_4d0);
  syncboss_telemetry_send_input_assert_info
            (param_2 + 0x481,param_2 + 0x489,&local_430,&local_4e0,&local_450,local_4b0,&local_4d0,
             *(undefined2 *)(param_2 + 0x41b));
  iVar10 = pulsar_write(param_1,*(undefined8 *)(param_2 + 8),0x34,0,0,0x960);
  if (iVar10 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"pulsar_manager_input_errors.c",0x3a9,
               "Input assert: failed to clear input assert");
    iVar9 = iVar10;
  }
  uVar14 = is_crashreport_valid(DAT_001486e8);
  if ((cVar6 == '\0') && ((uVar14 & 1) != 0)) {
    crash_report_send(DAT_001486e8);
  }
  crash_report_destroy(&DAT_001486e8);
  DAT_001486e8 = 0;
  crash_report_deinit();
LAB_00119fdc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


// ==== 0011a118  get_and_output_registers  size=780


uint get_and_output_registers(undefined8 param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_154 [4];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  char acStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar6 = pulsar_type_to_syncboss_type(*(undefined4 *)(param_2 + 0x10));
  uVar7 = 0;
  if ((7 < uVar6) || ((1 << (ulong)(uVar6 & 0x1f) & 0xd4U) == 0)) goto LAB_0011a234;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  local_154[0] = 0x20;
  uVar7 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x36,0,0,&local_180,local_154);
  if (uVar7 == 0) {
    local_190 = 0;
    uStack_188 = 0;
    local_154[0] = 0x10;
    uVar7 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x44,0,0,&local_190,local_154);
    if (uVar7 != 0) {
      pcVar10 = "Failed to read assert_espr_registers with status: %i";
      uVar9 = 0xf7;
      goto LAB_0011a228;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"pulsar_manager_input_errors.c",0x106,
               "Input registers: SP:  %08X, LR:  %08X, PC:  %08X\n                 PSR: %08X, MSP: %08X, PSP: %08X, XPSR: %08X"
               ,uStack_170._4_4_,(undefined4)uStack_168,uStack_168._4_4_,(undefined4)local_190,
               local_190._4_4_,(undefined4)uStack_188,uStack_188._4_4_);
    if ((param_3 & 1) != 0) {
      uVar7 = 0;
      goto LAB_0011a234;
    }
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    local_154[0] = 0x20;
    uVar7 = pulsar_read(param_1,*(undefined8 *)(param_2 + 8),0x35,0,0,&local_1b0,local_154);
    if (uVar7 != 0) {
      pcVar10 = "Failed to read assert_low_registers with status: %i";
      uVar9 = 0x11a;
      goto LAB_0011a228;
    }
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_148 = uStack_1a8;
    local_150 = local_1b0;
    uStack_138 = uStack_198;
    uStack_140 = uStack_1a0;
    uStack_128 = uStack_178;
    local_130 = local_180;
    uStack_118 = uStack_168;
    uStack_120 = uStack_170;
    uStack_108 = uStack_188;
    local_110 = local_190;
    cVar4 = crash_report_include_registers(DAT_001486e8,0x14,&local_150);
    if (cVar4 != '\0') {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"pulsar_manager_input_errors.c",0xbe,
                 "Failed to include registers- aborting crash report.");
      crash_report_destroy(&DAT_001486e8);
      DAT_001486e8 = 0;
    }
    lVar2 = (ulong)*(uint *)(param_2 + 0x40f) - (uStack_170 >> 0x20);
    lVar1 = -lVar2;
    if (-1 < lVar2) {
      lVar1 = lVar2;
    }
    snprintf(acStack_50,8,"%zu",lVar1);
    bVar5 = crash_report_include_meta_info_attribute(DAT_001486e8,8,acStack_50);
    if (bVar5 == 0) goto LAB_0011a234;
    uVar6 = (uint)bVar5;
    pcVar10 = "Unable to include used stack size in input device crashreport. (status=%d)";
    uVar8 = 3;
    uVar9 = 0xd0;
  }
  else {
    pcVar10 = "Failed to read assert_additional_registers with status: %i";
    uVar9 = 0xe7;
LAB_0011a228:
    uVar8 = 4;
    uVar6 = uVar7;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,uVar8,"pulsar_manager_input_errors.c",uVar9,pcVar10,uVar6);
LAB_0011a234:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a424  print_active_frequencies  size=376


void print_active_frequencies(long param_1,int param_2)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  char *__s;
  undefined8 *puVar8;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  char local_f0 [136];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar4 = 0;
  uVar5 = 0;
  bVar6 = 0;
  uVar7 = 0;
  do {
    if (((int)(uint)bVar6 < param_2) && (uVar4 == *(ushort *)(param_1 + (ulong)bVar6 * 2) - 0x960))
    {
      uVar7 = 1L << (uVar5 & 0x3f) | uVar7;
      bVar6 = bVar6 + 1;
    }
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 + 2;
  } while (uVar5 != 0x25);
  printf("channel map: %05X%08X, ",uVar7 >> 0x20,uVar7 & 0xffffffff);
  puts("active channels:");
  uVar5 = 0;
  __s = local_f0;
  local_f0[0x68] = '\0';
  local_f0[0x69] = '\0';
  local_f0[0x6a] = '\0';
  local_f0[0x6b] = '\0';
  local_f0[0x6c] = '\0';
  local_f0[0x6d] = '\0';
  local_f0[0x6e] = '\0';
  local_f0[0x6f] = '\0';
  local_f0[0x60] = '\0';
  local_f0[0x61] = '\0';
  local_f0[0x62] = '\0';
  local_f0[99] = '\0';
  local_f0[100] = '\0';
  local_f0[0x65] = '\0';
  local_f0[0x66] = '\0';
  local_f0[0x67] = '\0';
  local_f0[0x78] = '\0';
  local_f0[0x79] = '\0';
  local_f0[0x7a] = '\0';
  local_f0[0x7b] = '\0';
  local_f0[0x7c] = '\0';
  local_f0[0x7d] = '\0';
  local_f0[0x7e] = '\0';
  local_f0[0x7f] = '\0';
  local_f0[0x70] = '\0';
  local_f0[0x71] = '\0';
  local_f0[0x72] = '\0';
  local_f0[0x73] = '\0';
  local_f0[0x74] = '\0';
  local_f0[0x75] = '\0';
  local_f0[0x76] = '\0';
  local_f0[0x77] = '\0';
  local_f0[0x48] = '\0';
  local_f0[0x49] = '\0';
  local_f0[0x4a] = '\0';
  local_f0[0x4b] = '\0';
  local_f0[0x4c] = '\0';
  local_f0[0x4d] = '\0';
  local_f0[0x4e] = '\0';
  local_f0[0x4f] = '\0';
  local_f0[0x40] = '\0';
  local_f0[0x41] = '\0';
  local_f0[0x42] = '\0';
  local_f0[0x43] = '\0';
  local_f0[0x44] = '\0';
  local_f0[0x45] = '\0';
  local_f0[0x46] = '\0';
  local_f0[0x47] = '\0';
  local_f0[0x58] = '\0';
  local_f0[0x59] = '\0';
  local_f0[0x5a] = '\0';
  local_f0[0x5b] = '\0';
  local_f0[0x5c] = '\0';
  local_f0[0x5d] = '\0';
  local_f0[0x5e] = '\0';
  local_f0[0x5f] = '\0';
  local_f0[0x50] = '\0';
  local_f0[0x51] = '\0';
  local_f0[0x52] = '\0';
  local_f0[0x53] = '\0';
  local_f0[0x54] = '\0';
  local_f0[0x55] = '\0';
  local_f0[0x56] = '\0';
  local_f0[0x57] = '\0';
  local_f0[0x28] = '\0';
  local_f0[0x29] = '\0';
  local_f0[0x2a] = '\0';
  local_f0[0x2b] = '\0';
  local_f0[0x2c] = '\0';
  local_f0[0x2d] = '\0';
  local_f0[0x2e] = '\0';
  local_f0[0x2f] = '\0';
  local_f0[0x20] = '\0';
  local_f0[0x21] = '\0';
  local_f0[0x22] = '\0';
  local_f0[0x23] = '\0';
  local_f0[0x24] = '\0';
  local_f0[0x25] = '\0';
  local_f0[0x26] = '\0';
  local_f0[0x27] = '\0';
  local_f0[0x38] = '\0';
  local_f0[0x39] = '\0';
  local_f0[0x3a] = '\0';
  local_f0[0x3b] = '\0';
  local_f0[0x3c] = '\0';
  local_f0[0x3d] = '\0';
  local_f0[0x3e] = '\0';
  local_f0[0x3f] = '\0';
  local_f0[0x30] = '\0';
  local_f0[0x31] = '\0';
  local_f0[0x32] = '\0';
  local_f0[0x33] = '\0';
  local_f0[0x34] = '\0';
  local_f0[0x35] = '\0';
  local_f0[0x36] = '\0';
  local_f0[0x37] = '\0';
  local_f0[8] = '\0';
  local_f0[9] = '\0';
  local_f0[10] = '\0';
  local_f0[0xb] = '\0';
  local_f0[0xc] = '\0';
  local_f0[0xd] = '\0';
  local_f0[0xe] = '\0';
  local_f0[0xf] = '\0';
  local_f0[0] = '\0';
  local_f0[1] = '\0';
  local_f0[2] = '\0';
  local_f0[3] = '\0';
  local_f0[4] = '\0';
  local_f0[5] = '\0';
  local_f0[6] = '\0';
  local_f0[7] = '\0';
  local_f0[0x18] = '\0';
  local_f0[0x19] = '\0';
  local_f0[0x1a] = '\0';
  local_f0[0x1b] = '\0';
  local_f0[0x1c] = '\0';
  local_f0[0x1d] = '\0';
  local_f0[0x1e] = '\0';
  local_f0[0x1f] = '\0';
  local_f0[0x10] = '\0';
  local_f0[0x11] = '\0';
  local_f0[0x12] = '\0';
  local_f0[0x13] = '\0';
  local_f0[0x14] = '\0';
  local_f0[0x15] = '\0';
  local_f0[0x16] = '\0';
  local_f0[0x17] = '\0';
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  puVar8 = &local_170;
  do {
    iVar3 = sprintf(__s,"%2d ",(ulong)(uint)(&DAT_0012bcd8)[uVar5]);
    uVar4 = uVar5 & 0x3f;
    uVar5 = uVar5 + 1;
    uVar1 = 0x202020;
    if ((1L << uVar4 & uVar7) != 0) {
      uVar1 = 0x202b20;
    }
    __s = __s + iVar3;
    *(undefined4 *)puVar8 = uVar1;
    puVar8 = (undefined8 *)((long)puVar8 + 3);
  } while (uVar5 != 0x25);
  printf("%s",local_f0);
  putchar(10);
  printf("%s",&local_170);
  iVar3 = putchar(10);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0011a59c  print_wireless_stats  size=292


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int print_wireless_stats(undefined8 *param_1)

{
  float fVar1;
  int iVar2;
  
  printf("\"uuid\":%016lx,",*param_1);
  printf("\"rssi\":%d,",(long)*(char *)(param_1 + 3));
  printf("\"pre_ack_dropped_interval\":%u,\"pre_ack_received_interval\":%u,",
         (ulong)*(uint *)(param_1 + 1),(ulong)*(uint *)((long)param_1 + 0xc));
  printf("\"post_ack_dropped_interval\":%u,\"post_ack_received_interval\":%u,",
         (ulong)*(uint *)((long)param_1 + 0x1c),(ulong)*(uint *)(param_1 + 4));
  printf("\"pre_ack_dropped_total\":%u,\"pre_ack_received_total\":%u,",(ulong)*(uint *)(param_1 + 2)
         ,(ulong)*(uint *)((long)param_1 + 0x14));
  printf("\"post_ack_dropped_total\":%u,\"post_ack_received_total\":%u,",
         (ulong)*(uint *)((long)param_1 + 0x24),(ulong)*(uint *)(param_1 + 5));
  fVar1 = _DAT_0012a068;
  printf("\"pre_ack_interval_per\":%3.2f%%,",
         (double)(((float)*(uint *)(param_1 + 1) /
                  (float)(*(int *)((long)param_1 + 0xc) + *(uint *)(param_1 + 1))) * _DAT_0012a068))
  ;
  printf("\"post_ack_interval_per\":%3.2f%%,",
         (double)(((float)*(uint *)((long)param_1 + 0x1c) /
                  (float)(*(int *)(param_1 + 4) + *(uint *)((long)param_1 + 0x1c))) * fVar1));
  printf("\"pre_ack_total_per\":%3.2f%%,",
         (double)(((float)*(uint *)(param_1 + 2) /
                  (float)(*(int *)((long)param_1 + 0x14) + *(uint *)(param_1 + 2))) * fVar1));
  printf("\"post_ack_total_per\":%3.4f%%,",
         (double)(((float)*(uint *)((long)param_1 + 0x24) /
                  (float)(*(int *)(param_1 + 5) + *(uint *)((long)param_1 + 0x24))) * fVar1));
  iVar2 = putchar(10);
  return iVar2;
}


// ==== 0011a6c0  dbg_print_bin  size=132


int dbg_print_bin(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  
  printf("%s (%i bytes):\n",param_1);
  if (0 < (int)param_3) {
    uVar2 = 0;
    do {
      while( true ) {
        printf("%02x ",(ulong)*(byte *)(param_2 + uVar2));
        uVar2 = uVar2 + 1;
        if ((uVar2 & 0xf) == 0) break;
        if (param_3 == uVar2) goto LAB_0011a730;
      }
      putchar(10);
    } while (param_3 != uVar2);
  }
LAB_0011a730:
  iVar1 = putchar(10);
  return iVar1;
}


// ==== 0011a744  print_decoded_lcon_input  size=200


int print_decoded_lcon_input(long param_1)

{
  int iVar1;
  
  printf("\tbutton     : {ax:%i, by:%i, sys:%i, ts:%i}\n",(ulong)*(byte *)(param_1 + 0x20),
         (ulong)*(byte *)(param_1 + 0x21),(ulong)*(byte *)(param_1 + 0x22),
         (ulong)*(byte *)(param_1 + 0x23));
  printf("\ttrig       : {fore:%0.3f, grip:%0.3f}\n",(double)*(float *)(param_1 + 0x44),
         (double)*(float *)(param_1 + 0x40));
  printf("\tthumbstick : {x:%0.3f, y:%0.3f}\n",(double)*(float *)(param_1 + 0x38),
         (double)*(float *)(param_1 + 0x3c));
  printf("\tbat        : %d%%\n",(ulong)*(byte *)(param_1 + 0x48));
  printf("\ttouch      : {ax:%i, by:%i, trig:%i, ts:%i, tr:%i}\n",(ulong)*(byte *)(param_1 + 0x24),
         (ulong)*(byte *)(param_1 + 0x25),(ulong)*(byte *)(param_1 + 0x26),
         (ulong)*(byte *)(param_1 + 0x27),(ulong)*(byte *)(param_1 + 0x28));
  printf("\tprox       : {ax:%i, by:%i, trig:%i, ts:%i, tr:%i}\n",(ulong)*(byte *)(param_1 + 0x29),
         (ulong)*(byte *)(param_1 + 0x2a),(ulong)*(byte *)(param_1 + 0x2b),
         (ulong)*(byte *)(param_1 + 0x2c),(ulong)*(byte *)(param_1 + 0x2d));
  iVar1 = printf("\tanalog_captouch: {ax:%i, by:%i, trig:%i, ts:%i, tr:%i}\n",
                 (long)*(short *)(param_1 + 0x2e),(long)*(short *)(param_1 + 0x30),
                 (long)*(short *)(param_1 + 0x32),(long)*(short *)(param_1 + 0x34),
                 (long)*(short *)(param_1 + 0x36));
  return iVar1;
}


// ==== 0011a80c  print_decoded_precision_touch_input  size=56


int print_decoded_precision_touch_input(long param_1)

{
  int iVar1;
  
  iVar1 = printf("\tprecision_touch   : {x_abs:%0.1f, x_filt:%0.1f, y_abs:%0.1f, y_filt:%0.1f, status:0x%X, area:%0.1f, pinch:%0.3f}\n"
                 ,(double)*(float *)(param_1 + 0x20),(double)*(float *)(param_1 + 0x24),
                 (double)*(float *)(param_1 + 0x28),(double)*(float *)(param_1 + 0x2c),
                 (double)*(float *)(param_1 + 0x30),(double)*(float *)(param_1 + 0x38),
                 (ulong)*(byte *)(param_1 + 0x34));
  return iVar1;
}


// ==== 0011a844  print_decoded_stylus_input  size=16


int print_decoded_stylus_input(long param_1)

{
  int iVar1;
  
  iVar1 = printf("\tstylus     : {stylus:%i}\n",(ulong)*(ushort *)(param_1 + 0x20));
  return iVar1;
}


// ==== 0011a854  print_decoded_idxcurl_input  size=120


int print_decoded_idxcurl_input(long param_1)

{
  int iVar1;
  
  printf("\tidxcurl (old) : {fore_trigger:%0.3f, curl:%0.3f}\n",(double)*(float *)(param_1 + 0x20),
         (double)*(float *)(param_1 + 0x24));
  printf("\tidxcurl    : {curl1d:%0.3f, idx_slider:%0.3f}\n",(double)*(float *)(param_1 + 0x28),
         (double)*(float *)(param_1 + 0x2c));
  printf("\tidxcurl joints: {0_z:%0.3f, 0_y:%0.3f, 1:%0.3f, 2:%0.3f}\n",
         (double)*(float *)(param_1 + 0x30),(double)*(float *)(param_1 + 0x34),
         (double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c));
  iVar1 = printf("\tidx_pressure: {pressure: %0.3f, pressureMaxNewtons: %0.3f}\n",
                 (double)*(float *)(param_1 + 0x40),(double)*(float *)(param_1 + 0x44));
  return iVar1;
}


// ==== 0011a8cc  print_decoded_collision_event  size=20


int print_decoded_collision_event(long param_1)

{
  int iVar1;
  
  iVar1 = printf("\tcollision: {time: %lu, dur: %f, mag: %f}\n",*(undefined8 *)(param_1 + 0x20),
                 *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18));
  return iVar1;
}


// ==== 0011a8e0  sum_imu_accel  size=28


undefined1  [16] sum_imu_accel(double param_1,double param_2,double param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = SQRT(param_1 * param_1 + param_2 * param_2 + param_3 * param_3);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 0011a8fc  print_raw_pulsar_data  size=112


int print_raw_pulsar_data(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  printf("dev: %lx, reg: 0x%x, data: (%i bytes): ",*(undefined8 *)(param_1 + 0x10),
         (ulong)*(byte *)(param_1 + 0x18),(ulong)*(byte *)(param_1 + 0x19));
  if (*(char *)(param_1 + 0x19) != '\0') {
    uVar2 = 0;
    do {
      printf("%02x ",(ulong)*(byte *)(param_1 + 0x1a + uVar2));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(byte *)(param_1 + 0x19));
  }
  iVar1 = putchar(10);
  return iVar1;
}


// ==== 0011a96c  print_wireless_device_stats  size=28


int print_wireless_device_stats(long param_1)

{
  int iVar1;
  
  iVar1 = printf("timestamp us: %lu\tdev: %lx,\ttype: 0x%x,\tconn: %u,\trssi: %d,\trx: %u,\tmiss: %u\n"
                 ,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                 (ulong)*(uint *)(param_1 + 0x20),(ulong)*(uint *)(param_1 + 0x24),
                 (long)*(char *)(param_1 + 0x28),(ulong)*(uint *)(param_1 + 0x2c),
                 (ulong)*(uint *)(param_1 + 0x30));
  return iVar1;
}


// ==== 0011a988  print_decoded_controller_imu  size=216


int print_decoded_controller_imu(long param_1)

{
  int iVar1;
  long lVar2;
  
  printf("%10lu ",*(undefined8 *)(param_1 + 0x18));
  printf("acc: % 4.2f % 4.2f % 4.2f (%4.2fm/s^2)");
  printf("\tgyro: % 4.2f % 4.2f % 4.2f",(double)*(float *)(param_1 + 0x30),
         (double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x38));
  lVar2 = *(long *)(param_1 + 0x18);
  if (DAT_00148af0 == lVar2) {
    DAT_00148af8 = DAT_00148af8 + 1;
    puts("!!!repeated timestamp detected");
    lVar2 = *(long *)(param_1 + 0x18);
  }
  iVar1 = printf("\trepeated: %u\tdelta: %lu\n",(ulong)DAT_00148af8,lVar2 - DAT_00148af0);
  DAT_00148af0 = *(undefined8 *)(param_1 + 0x18);
  return iVar1;
}


// ==== 0011aa60  print_decoded_raven_input  size=284


ulong print_decoded_raven_input(ulong param_1)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  
  bVar2 = *(byte *)(param_1 + 0x22);
  if ((bVar2 >> 3 & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 0x2c);
    uVar4 = param_1;
  }
  else {
    puVar1 = &UNK_0012c2fc;
    if ((bVar2 & 1) != 0) {
      puVar1 = &DAT_0012d81c;
    }
    uVar3 = printf("\tmultitouch : {id:%i, status:%s, x:%i, y:%i, pressure:%i}\n",
                   (ulong)(bVar2 >> 1 & 3),puVar1,(ulong)*(ushort *)(param_1 + 0x24),
                   (ulong)*(ushort *)(param_1 + 0x26),(ulong)*(byte *)(param_1 + 0x2a));
    bVar2 = *(byte *)(param_1 + 0x2c);
    uVar4 = (ulong)uVar3;
  }
  if ((bVar2 >> 3 & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 0x36);
  }
  else {
    puVar1 = &UNK_0012c2fc;
    if ((bVar2 & 1) != 0) {
      puVar1 = &DAT_0012d81c;
    }
    uVar3 = printf("\tmultitouch : {id:%i, status:%s, x:%i, y:%i, pressure:%i}\n",
                   (ulong)(bVar2 >> 1 & 3),puVar1,(ulong)*(ushort *)(param_1 + 0x2e),
                   (ulong)*(ushort *)(param_1 + 0x30),(ulong)*(byte *)(param_1 + 0x34));
    uVar4 = (ulong)uVar3;
    bVar2 = *(byte *)(param_1 + 0x36);
  }
  if ((bVar2 >> 3 & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 0x40);
  }
  else {
    puVar1 = &UNK_0012c2fc;
    if ((bVar2 & 1) != 0) {
      puVar1 = &DAT_0012d81c;
    }
    uVar3 = printf("\tmultitouch : {id:%i, status:%s, x:%i, y:%i, pressure:%i}\n",
                   (ulong)(bVar2 >> 1 & 3),puVar1,(ulong)*(ushort *)(param_1 + 0x38),
                   (ulong)*(ushort *)(param_1 + 0x3a),(ulong)*(byte *)(param_1 + 0x3e));
    uVar4 = (ulong)uVar3;
    bVar2 = *(byte *)(param_1 + 0x40);
  }
  if ((bVar2 >> 3 & 1) != 0) {
    puVar1 = &UNK_0012c2fc;
    if ((bVar2 & 1) != 0) {
      puVar1 = &DAT_0012d81c;
    }
    uVar3 = printf("\tmultitouch : {id:%i, status:%s, x:%i, y:%i, pressure:%i}\n",
                   (ulong)(bVar2 >> 1 & 3),puVar1,(ulong)*(ushort *)(param_1 + 0x42),
                   (ulong)*(ushort *)(param_1 + 0x44),(ulong)*(byte *)(param_1 + 0x48));
    return (ulong)uVar3;
  }
  return uVar4;
}


// ==== 0011ab7c  hw_type_to_str  size=84


undefined * hw_type_to_str(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 2;
  if ((uVar1 < 7) && ((0x7dU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    return (&PTR_DAT_00145970)[(int)uVar1];
  }
  sprintf(&DAT_00148afc,"(unknown type %i)",(ulong)param_1);
  return &DAT_00148afc;
}


// ==== 0011abd0  hw_subtype_to_str  size=68


undefined * hw_subtype_to_str(uint param_1)

{
  if (param_1 < 5) {
    return *(undefined **)(&DAT_001459a8 + (long)(int)param_1 * 8);
  }
  sprintf(&DAT_00148b3c,"(unknown subtype %i)");
  return &DAT_00148b3c;
}


// ==== 0011ac14  print_advertising_info  size=360


int print_advertising_info(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  putchar(9);
  if (param_2 != (uint *)0x0) {
    printf("%2i: ",(ulong)*param_2);
  }
  printf("%016lx\t",*param_1);
  uVar1 = *(int *)(param_1 + 1) - 2;
  if ((uVar1 < 7) && ((0x7dU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    puVar4 = (&PTR_DAT_00145970)[(int)uVar1];
  }
  else {
    puVar4 = &DAT_00148afc;
    sprintf(&DAT_00148afc,"(unknown type %i)");
  }
  if (*(uint *)((long)param_1 + 0xc) < 5) {
    puVar5 = *(undefined **)(&DAT_001459a8 + (long)(int)*(uint *)((long)param_1 + 0xc) * 8);
  }
  else {
    puVar5 = &DAT_00148b3c;
    sprintf(&DAT_00148b3c,"(unknown subtype %i)");
  }
  printf("%s\t%s\t",puVar4,puVar5);
  sVar3 = strlen((char *)(param_1 + 2));
  if (sVar3 == 0) {
    printf("(pre-EVT?)");
  }
  else {
    printf("%s",param_1 + 2);
  }
  printf("\trssi: %idBm",(long)*(char *)((long)param_1 + 0x24));
  if (*(char *)(param_1 + 4) != '\0') {
    printf("\t*CORRUPT_APP*");
  }
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    printf("\t*ASSERT_DETECTED*");
  }
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    printf("\t*USER_REQUESTED*");
  }
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    printf("\t*APP_REQUESTED*");
  }
  iVar2 = putchar(10);
  return iVar2;
}


// ==== 0011ad7c  print_paired_input_info  size=412


int print_paired_input_info(undefined8 *param_1,uint *param_2)

{
  undefined *puVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  putchar(9);
  if (param_2 != (uint *)0x0) {
    printf("%2i: ",(ulong)*param_2);
  }
  printf("%016lx\t",*param_1);
  cVar3 = *(char *)(param_1 + 1);
  uVar4 = *(int *)((long)param_1 + 0xc) - 2;
  if ((uVar4 < 7) && ((0x7dU >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
    puVar7 = (&PTR_DAT_00145970)[(int)uVar4];
  }
  else {
    puVar7 = &DAT_00148afc;
    sprintf(&DAT_00148afc,"(unknown type %i)");
  }
  if (cVar3 == '\0') {
    if (*(uint *)(param_1 + 2) < 5) {
      puVar8 = *(undefined **)(&DAT_001459a8 + (long)(int)*(uint *)(param_1 + 2) * 8);
    }
    else {
      puVar8 = &DAT_00148b3c;
      sprintf(&DAT_00148b3c,"(unknown subtype %i)");
    }
    printf("%s\t%s\t",puVar7,puVar8);
  }
  else {
    sVar6 = strlen((char *)((long)param_1 + 0x54));
    pcVar2 = "(no serial)";
    if (sVar6 != 0) {
      pcVar2 = (char *)((long)param_1 + 0x54);
    }
    if (*(uint *)(param_1 + 2) < 5) {
      puVar8 = *(undefined **)(&DAT_001459a8 + (long)(int)*(uint *)(param_1 + 2) * 8);
    }
    else {
      puVar8 = &DAT_00148b3c;
      sprintf(&DAT_00148b3c,"(unknown subtype %i)");
    }
    puVar1 = &UNK_0012c3ff;
    if (*(char *)((long)param_1 + 10) != '\0') {
      puVar1 = &DAT_0012c3f2;
    }
    printf("%s\t%s\t%s\t%s\t%s%s\t%i%%\t",puVar7,(long)param_1 + 0x14,pcVar2,puVar8,
           (long)param_1 + 0x74,puVar1,(int)(double)param_1[0x28]);
  }
  pcVar2 = "(not connected)";
  if (*(char *)(param_1 + 1) != '\0') {
    pcVar2 = "connected";
  }
  iVar5 = puts(pcVar2);
  return iVar5;
}


// ==== 0011af18  sidechannel_client_init  size=156


int * sidechannel_client_init(int *param_1,int param_2,int param_3,undefined8 param_4)

{
  if (param_3 == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    memset(param_1,0,(long)param_2);
    if ((ulong)(long)param_2 < (long)param_3 + 0x20U) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/sidechannel/sidechannel_client.c"
                ,0x35,
                "sidechannel_client_t sidechannel_client_init(char *, int, int, sidechannel_logging_fn_t)"
                ,"(size_t)size >= (sizeof(sidechannel_client_impl_t) + chunk_size)");
    }
    *param_1 = param_3;
    param_1[1] = param_2 + -0x20;
    *(undefined8 *)(param_1 + 4) = param_4;
  }
  param_1[3] = 1;
  param_1[7] = -1;
  return param_1;
}


// ==== 0011afb4  sidechannel_client_deinit  size=16


void sidechannel_client_deinit(void *param_1)

{
  memset(param_1,0,(long)*(int *)((long)param_1 + 4) + 0x20);
  return;
}


// ==== 0011afc4  sidechannel_client_process_chunk  size=560


undefined8 sidechannel_client_process_chunk(int *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return 0;
  }
  uVar10 = param_1[7];
  while( true ) {
    if ((uVar10 != 0xffffffff) && (uVar10 != (*param_2 >> 1 & 1))) {
      return 0;
    }
    iVar2 = param_1[3];
    if (iVar2 == 3) break;
    if (iVar2 != 2) {
      if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/sidechannel/sidechannel_client.c"
                  ,0xaa,"_Bool sidechannel_client_process_chunk(sidechannel_client_t, const void *)"
                  ,"false");
      }
      break;
    }
    if ((*param_2 & 1) == 0) {
      bVar3 = *(byte *)((long)param_1 + 9);
      bVar4 = *(byte *)(param_1 + 6);
      uVar6 = (uint)bVar3 - (uint)bVar4;
      if ((iVar8 - 1U & 0xff) <= (uVar6 & 0xff)) {
        uVar6 = iVar8 - 1U;
      }
      memcpy((void *)((long)param_1 + (ulong)bVar4 + 0x20),param_2 + 1,(ulong)uVar6 & 0xff);
      uVar6 = uVar6 + bVar4;
      *(char *)(param_1 + 6) = (char)uVar6;
      param_1[7] = (uint)(uVar10 == 0);
      if ((uint)bVar3 != (uVar6 & 0xff)) {
        return 0;
      }
      goto LAB_0011b164;
    }
    if (*(code **)(param_1 + 4) != (code *)0x0) {
      (**(code **)(param_1 + 4))
                ("Warning: Unexpected start of new message.  Reseting state machine\n");
      iVar8 = *param_1;
    }
    uVar10 = 0xffffffff;
    param_1[3] = 1;
    param_1[7] = -1;
    if (iVar8 == 0) {
      return 0;
    }
  }
  bVar3 = *param_2;
  if ((bVar3 & 1) == 0) {
    if ((0 < iVar8) && (uVar10 != 0xffffffff)) {
      if (bVar3 == 0) {
        lVar9 = 1;
        do {
          if (iVar8 <= lVar9) goto LAB_0011b0b4;
          pbVar1 = param_2 + lVar9;
          lVar9 = lVar9 + 1;
        } while (*pbVar1 == 0);
      }
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        (**(code **)(param_1 + 4))
                  ("Warning: Unexpected chunk data between messages.  Resetting state machine\n");
      }
      param_1[3] = 1;
      param_1[7] = -1;
    }
LAB_0011b0b4:
    iVar8 = 1;
    uVar7 = 0;
  }
  else {
    if (uVar10 == 0xffffffff) {
      uVar10 = bVar3 >> 1 & 1;
      param_1[7] = uVar10;
    }
    if (param_1[1] < (int)(uint)param_2[1]) {
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        (**(code **)(param_1 + 4))
                  ("Warning: Message size too long for sidechannel buffer.  Skipping message\n");
      }
      param_1[3] = 1;
      param_1[7] = -1;
      return 0;
    }
    uVar5 = iVar8 - 2;
    *(byte *)(param_1 + 2) = *param_2 >> 2;
    bVar3 = param_2[1];
    *(undefined1 *)(param_1 + 6) = 0;
    param_1[3] = 2;
    uVar6 = (uint)bVar3;
    if ((uVar5 & 0xff) <= (uint)bVar3) {
      uVar6 = uVar5;
    }
    *(byte *)((long)param_1 + 9) = bVar3;
    memcpy(param_1 + 8,param_2 + 2,(ulong)uVar6 & 0xff);
    *(char *)(param_1 + 6) = (char)uVar6;
    param_1[7] = (uint)(uVar10 == 0);
    if ((uVar5 & 0xff) < (uint)bVar3) {
      return 0;
    }
LAB_0011b164:
    iVar8 = 3;
    uVar7 = 1;
  }
  param_1[3] = iVar8;
  return uVar7;
}


// ==== 0011b1f4  sidechannel_client_get_message  size=56


undefined8
sidechannel_client_get_message(long param_1,undefined1 *param_2,long *param_3,undefined1 *param_4)

{
  if (*(int *)(param_1 + 0xc) == 3) {
    *param_2 = *(undefined1 *)(param_1 + 8);
    *param_4 = *(undefined1 *)(param_1 + 9);
    *param_3 = param_1 + 0x20;
    return 0;
  }
  return 0xffffffea;
}


// ==== 0011b22c  sidechannel_client_get_chunk_size  size=8


undefined4 sidechannel_client_get_chunk_size(undefined4 *param_1)

{
  return *param_1;
}


// ==== 0011b234  is_crashreport_valid  size=20


char * is_crashreport_valid(char *param_1)

{
  if (param_1 != (char *)0x0) {
    param_1 = (char *)(ulong)(*param_1 != '\0');
  }
  return param_1;
}


// ==== 0011b248  crash_report_init  size=348


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crash_report_init(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_00148b80 = dlopen("libovr_crashreporter_remote.so",0x102);
  if (DAT_00148b80 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"crash_report.c",0x38,
               "Crashreporter failed to load library libovr_crashreporter_remote.so");
    uVar3 = 0x15;
  }
  else {
    register0x00004000 = dlsym(DAT_00148b80,"ReportRemoteCrash");
    if (register0x00004000 != 0) {
      DAT_00148b88 = 0;
      return 0;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"crash_report.c",0x42,
               "Crashreporter failed to load function ReportRemoteCrash");
    uVar3 = 0x16;
  }
  uVar2 = dlerror();
  uVar4 = uVar3;
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"crash_report.c",0x50,
             "Crashreporter init failed. (reason=%s)(status=%d)",uVar2,uVar3);
  if ((DAT_00148b80 != 0) && (iVar1 = dlclose(), iVar1 != 0)) {
    uVar2 = dlerror();
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"crash_report.c",0x16c,
               "Failed to unlink crashreporter library (reason:%s)",uVar2,uVar4);
  }
  memset(&DAT_00148b80,0,0x11400);
  return uVar3;
}


// ==== 0011b3a4  crash_report_deinit  size=104


void crash_report_deinit(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((DAT_00148b80 != 0) && (iVar1 = dlclose(), iVar1 != 0)) {
    uVar2 = dlerror();
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"crash_report.c",0x16c,
               "Failed to unlink crashreporter library (reason:%s)",uVar2);
  }
  memset(&DAT_00148b80,0,0x11400);
  return;
}


// ==== 0011b40c  crash_report_create  size=732


undefined4
crash_report_create(undefined8 *param_1,long param_2,long param_3,long param_4,uint param_5,
                   byte param_6)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x5e,
              "crashdump_error_t crash_report_create(crash_report_t **, const char *, const char *, const char *, uint32_t, uint8_t)"
              ,"cr_handle");
  }
  if (((char *)*param_1 != (char *)0x0) && (*(char *)*param_1 != '\0')) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x5f,
              "crashdump_error_t crash_report_create(crash_report_t **, const char *, const char *, const char *, uint32_t, uint8_t)"
              ,"!is_crashreport_valid(*cr_handle)");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x60,
              "crashdump_error_t crash_report_create(crash_report_t **, const char *, const char *, const char *, uint32_t, uint8_t)"
              ,"build_hash");
  }
  puVar1 = &DAT_00148b88;
  if (DAT_00148b88 == '\0') {
    lVar5 = 0;
  }
  else {
    puVar1 = &DAT_00159f73;
    if (DAT_00159f73 != '\0') {
      uVar4 = 0x18;
      goto LAB_0011b62c;
    }
    lVar5 = 1;
  }
  if (param_5 < 0x10001) {
    *(uint *)((long)&DAT_00149537 + lVar5 * 0x113eb) = param_5;
    if ((param_5 == 0) || (param_6 == 0)) {
      uVar4 = 0x20;
    }
    else {
      if (param_6 < 5) {
        lVar2 = lVar5 * 0x113eb;
        *(uint *)(lVar2 + 0x149433) = (uint)param_6;
        *(undefined2 *)(lVar2 + 0x148b89) = 0;
        *(undefined8 *)(lVar2 + 0x148b8b) = 0;
        if (param_3 != 0) {
          snprintf((char *)(lVar5 * 0x113eb + 0x148bd3),0x40,"%s");
        }
        *(undefined8 *)(lVar5 * 0x113eb + 0x148c27) = 0;
        *(undefined4 *)(lVar5 * 0x113eb + 0x148c2f) = 0x14;
        if (param_2 != 0) {
          snprintf((char *)(lVar5 * 0x113eb + 0x148b93),0x40,"%.16s",param_2);
        }
        lVar5 = lVar5 * 0x113eb;
        snprintf((char *)(lVar5 + 0x148c13),0x14,"%s",param_4);
        uVar3 = DAT_0012c670;
        *(undefined4 *)(lVar5 + 0x15953b) = 0;
        *(undefined8 *)(lVar5 + 0x15993f) = uVar3;
        *(undefined4 *)(lVar5 + 0x1599c7) = 0xd;
        *(undefined4 *)(lVar5 + 0x159a4b) = 0xd;
        *(undefined4 *)(lVar5 + 0x159acf) = 0xd;
        *(undefined4 *)(lVar5 + 0x159b53) = 0xd;
        *(undefined4 *)(lVar5 + 0x159bd7) = 0xd;
        *(undefined4 *)(lVar5 + 0x159c5b) = 0xd;
        *(undefined4 *)(lVar5 + 0x159cdf) = 0xd;
        *(undefined4 *)(lVar5 + 0x159d63) = 0xd;
        *(undefined4 *)(lVar5 + 0x159de7) = 0xd;
        *(undefined4 *)(lVar5 + 0x159e6b) = 0xd;
        *(undefined4 *)(lVar5 + 0x159eef) = 0xd;
        *puVar1 = 1;
        *param_1 = puVar1;
        return 0;
      }
      uVar4 = 0x1b;
    }
  }
  else {
    uVar4 = 0x1a;
  }
LAB_0011b62c:
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"crash_report.c",0xbb,"Crashreport create failed. (status=%d)",
             uVar4);
  memset(param_1,0,0x113eb);
  return uVar4;
}


// ==== 0011b6e8  crash_report_include_registers  size=312


undefined4 crash_report_include_registers(char *param_1,uint param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0xc6,
              "crashdump_error_t crash_report_include_registers(crash_report_t *, uint32_t, uint32_t *)"
              ,"is_crashreport_valid(cr_handle)");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,199,
              "crashdump_error_t crash_report_include_registers(crash_report_t *, uint32_t, uint32_t *)"
              ,"new_context");
  }
  uVar2 = *(ushort *)(param_1 + 1);
  uVar6 = (ulong)uVar2;
  if (*(uint *)(param_1 + 0xa7) < uVar2 + param_2) {
    return 0x1c;
  }
  if (param_2 <= uVar2) {
    return 0;
  }
  uVar3 = (ulong)param_2;
  uVar8 = uVar3 - uVar6;
  uVar5 = (uint)uVar2;
  if (((3 < uVar8) && ((uint)(ushort)(~uVar6 + uVar3) <= (uVar5 ^ 0xffff))) &&
     (~uVar6 + uVar3 >> 0x10 == 0)) {
    uVar9 = uVar8 & 0xfffffffffffffffc;
    lVar4 = uVar6 * 4;
    uVar10 = 0;
    uVar6 = uVar9 + uVar6;
    uVar5 = uVar5 + (int)uVar9;
    puVar11 = (ulong *)(param_3 + lVar4 + 8);
    do {
      uVar12 = puVar11[-1];
      uVar13 = *puVar11;
      uVar1 = uVar2 + (short)uVar10;
      uVar10 = uVar10 + 4;
      puVar11 = puVar11 + 2;
      *(ulong *)(param_1 + (ulong)uVar1 * 8 + 0xb3) = uVar12 >> 0x20;
      *(ulong *)(param_1 + (ulong)uVar1 * 8 + 0xab) = uVar12 & 0xffffffff;
      *(ulong *)(param_1 + (ulong)uVar1 * 8 + 0xc3) = uVar13 >> 0x20;
      *(ulong *)(param_1 + (ulong)uVar1 * 8 + 0xbb) = uVar13 & 0xffffffff;
    } while (uVar9 != uVar10);
    if (uVar8 == uVar9) goto LAB_0011b758;
  }
  lVar4 = uVar3 - uVar6;
  puVar7 = (uint *)(param_3 + uVar6 * 4);
  do {
    uVar2 = (ushort)uVar5;
    uVar5 = uVar5 + 1;
    lVar4 = lVar4 + -1;
    *(ulong *)(param_1 + (ulong)uVar2 * 8 + 0xab) = (ulong)*puVar7;
    puVar7 = puVar7 + 1;
  } while (lVar4 != 0);
LAB_0011b758:
  *(short *)(param_1 + 1) = (short)param_2;
  return 0;
}


// ==== 0011b820  crash_report_include_mem_region_desc  size=116


undefined8 crash_report_include_mem_region_desc(char *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = *(uint *)(param_1 + 3);
    if (uVar1 < *(uint *)(param_1 + 0x8ab)) {
      *(undefined4 *)(param_1 + (ulong)uVar1 * 8 + 0x8af) = param_2;
      *(undefined4 *)(param_1 + (ulong)uVar1 * 8 + 0x8b3) = param_3;
      *(uint *)(param_1 + 3) = uVar1 + 1;
      return 0;
    }
    return 0x1b;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
            ,0xd7,
            "crashdump_error_t crash_report_include_mem_region_desc(crash_report_t *, uint32_t, uint32_t)"
            ,"is_crashreport_valid(cr_handle)");
}


// ==== 0011b894  crash_report_include_ram  size=168


undefined8 crash_report_include_ram(char *param_1,uint param_2,void *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (param_3 != (void *)0x0) {
      uVar1 = *(uint *)(param_1 + 7) + param_2;
      if (*(uint *)(param_1 + 0x9af) < uVar1) {
        uVar2 = 0x1a;
      }
      else {
        memcpy(param_1 + (ulong)*(uint *)(param_1 + 7) + 0x9b3,param_3,(ulong)param_2);
        uVar2 = 0;
        *(uint *)(param_1 + 7) = uVar1;
      }
      return uVar2;
    }
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0xe8,
              "crashdump_error_t crash_report_include_ram(crash_report_t *, uint32_t, uint8_t *)",
              "new_ram");
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
            ,0xe7,
            "crashdump_error_t crash_report_include_ram(crash_report_t *, uint32_t, uint8_t *)",
            "is_crashreport_valid(cr_handle)");
}


// ==== 0011b93c  crash_report_include_logs  size=308


undefined8 crash_report_include_logs(char *param_1,char *param_2)

{
  uint *puVar1;
  size_t __maxlen;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (param_2 != (char *)0x0) {
      puVar1 = (uint *)(param_1 + 0x109b3);
      uVar2 = *puVar1;
      if ((uVar2 != 0) && (param_1[(ulong)(uVar2 - 1) + 0x109b7] == '\0')) {
        param_1[(ulong)(uVar2 - 1) + 0x109b7] = '\n';
      }
      sVar3 = strlen(param_2);
      uVar4 = (ulong)(0x400 - uVar2);
      __maxlen = uVar4;
      if (sVar3 <= uVar4) {
        __maxlen = sVar3;
      }
      snprintf(param_1 + (ulong)uVar2 + 0x109b7,__maxlen,"%s",param_2);
      *puVar1 = *puVar1 + (int)__maxlen;
      if (uVar4 < sVar3) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,3,"crash_report.c",0x10b,
                   "Crashreport logs truncated by %zu bytes",sVar3 - __maxlen);
      }
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0xf6,"crashdump_error_t crash_report_include_logs(crash_report_t *, char *)",
              &DAT_0012c9f3);
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
            ,0xf5,"crashdump_error_t crash_report_include_logs(crash_report_t *, char *)",
            "is_crashreport_valid(cr_handle)");
}


// ==== 0011ba70  crash_report_include_meta_info_attribute  size=492


undefined8 crash_report_include_meta_info_attribute(char *param_1,uint param_2,char *param_3)

{
  size_t __maxlen;
  uint uVar1;
  size_t sVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x117,
              "crashdump_error_t crash_report_include_meta_info_attribute(crash_report_t *, REMOTE_CRASH_META_INFO_ATTRIBUTE_TYPE, char *)"
              ,"is_crashreport_valid(cr_handle)");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x118,
              "crashdump_error_t crash_report_include_meta_info_attribute(crash_report_t *, REMOTE_CRASH_META_INFO_ATTRIBUTE_TYPE, char *)"
              ,"att_data");
  }
  if (param_2 < 0xc) {
    uVar1 = *(uint *)(param_1 + 0x10db7);
    uVar5 = (ulong)uVar1;
    if (uVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar3 = 0;
      puVar4 = (uint *)(param_1 + 0x10dbb);
      do {
        if (*puVar4 == param_2) {
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
                    ,0x11a,
                    "crashdump_error_t crash_report_include_meta_info_attribute(crash_report_t *, REMOTE_CRASH_META_INFO_ATTRIBUTE_TYPE, char *)"
                    ,"!attribute_entry_exists(cr_handle, att_type)");
        }
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 0x21;
      } while (uVar3 < uVar5);
      if (0xb < uVar1) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"crash_report.c",0x13a,
                   "Unable to include attribute with type %d",param_2);
        return 0x1d;
      }
    }
    *(uint *)(param_1 + uVar5 * 0x84 + 0x10dbb) = param_2;
    sVar2 = strlen(param_3);
    uVar3 = sVar2 + 1;
    *(uint *)(param_1 + 0x10db7) = uVar1 + 1;
    __maxlen = 0x80;
    if (uVar3 < 0x81) {
      __maxlen = sVar2 + 1;
    }
    snprintf(param_1 + uVar5 * 0x84 + 0x10dbf,__maxlen,"%s",param_3);
    if (0x80 < uVar3) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"crash_report.c",0x134,
                 "Crashreport attribute data for attribute with type %d truncated by %zu bytes",
                 param_2,uVar3 - __maxlen);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
            ,0x119,
            "crashdump_error_t crash_report_include_meta_info_attribute(crash_report_t *, REMOTE_CRASH_META_INFO_ATTRIBUTE_TYPE, char *)"
            ,"att_type < REMOTE_CRASH_NUM_ATTRIBUTE_TYPES");
}


// ==== 0011bc5c  crash_report_send  size=336


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crash_report_send(char *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x141,"crashdump_error_t crash_report_send(crash_report_t *)",
              "is_crashreport_valid(cr_handle)");
  }
  if (ram0x00159f78 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_report/crash_report.c"
              ,0x142,"crashdump_error_t crash_report_send(crash_report_t *)",
              "m_crashreporter_manager_handle.report_crash_fn");
  }
  if (((*(int *)(param_1 + 7) == 0) || (*(int *)(param_1 + 3) == 0)) ||
     (*(ushort *)(param_1 + 1) == 0)) {
    uVar2 = 0x20;
  }
  else {
    if (((*(uint *)(param_1 + 0xa7) != (uint)*(ushort *)(param_1 + 1)) ||
        (*(int *)(param_1 + 3) != *(int *)(param_1 + 0x8ab))) ||
       (*(int *)(param_1 + 7) != *(int *)(param_1 + 0x9af))) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"crash_report.c",0x14f,
                 "Crashreport buffer index inconsistent with buffer length- may be corrupt!");
    }
    uVar1 = (*ram0x00159f78)(param_1 + 0xb);
    if ((uVar1 & 1) != 0) {
      memset(param_1,0,0x113eb);
      return 0;
    }
    uVar2 = 0x21;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"crash_report.c",0x15d,"Crashreport send failed. (status=%d)",uVar2
            );
  return uVar2;
}


// ==== 0011bdac  crash_report_destroy  size=28


void crash_report_destroy(undefined8 *param_1)

{
  char *pcVar1;
  
  if (((param_1 != (undefined8 *)0x0) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    *pcVar1 = '\0';
  }
  return;
}


// ==== 0011bdc8  osal_event_create  size=92


pthread_cond_t * osal_event_create(void)

{
  pthread_cond_t *__attr;
  pthread_cond_t *__cond;
  
  __cond = (pthread_cond_t *)calloc(0x68,1);
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_mutex_init((pthread_mutex_t *)((long)__cond + 0x38),(pthread_mutexattr_t *)0x0);
    __attr = __cond + 1;
    pthread_condattr_init((pthread_condattr_t *)__attr);
    pthread_condattr_setclock((pthread_condattr_t *)__attr,1);
    pthread_cond_init(__cond,(pthread_condattr_t *)__attr);
  }
  return __cond;
}


// ==== 0011be24  osal_event_destroy  size=40


void osal_event_destroy(pthread_cond_t *param_1)

{
  if (param_1 != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(param_1);
    pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x38));
    free(param_1);
    return;
  }
  return;
}


// ==== 0011be4c  osal_event_signal  size=60


int osal_event_signal(pthread_cond_t *param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0x38));
  param_1[2].__data.__lock = param_1[2].__data.__lock + 1;
  pthread_cond_signal(param_1);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0x38));
  return iVar1;
}


// ==== 0011be88  osal_event_wait  size=104


int osal_event_wait(pthread_cond_t *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x38);
  pthread_mutex_lock(__mutex);
  iVar2 = param_1[2].__data.__lock;
  if (iVar2 < 1) {
    iVar1 = pthread_cond_wait(param_1,__mutex);
    if (iVar1 != 0) goto LAB_0011bed0;
    iVar2 = param_1[2].__data.__lock;
  }
  iVar1 = 0;
  param_1[2].__data.__lock = iVar2 + -1;
LAB_0011bed0:
  pthread_mutex_unlock(__mutex);
  return iVar1;
}


// ==== 0011bef0  osal_event_wait_for  size=112


int osal_event_wait_for(long param_1,undefined8 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 < 1) {
    iVar1 = osal_posix_cond_var_wait_relative_timeout(param_1,__mutex,param_2);
    if (iVar1 != 0) goto LAB_0011bf40;
    iVar2 = *(int *)(param_1 + 0x60);
  }
  iVar1 = 0;
  *(int *)(param_1 + 0x60) = iVar2 + -1;
LAB_0011bf40:
  pthread_mutex_unlock(__mutex);
  return iVar1;
}


// ==== 0011bf60  syncboss_imu_enable  size=216


uint syncboss_imu_enable(long param_1)

{
  uint uVar1;
  undefined1 local_18 [4];
  uint local_14;
  
  local_14 = 0;
  local_18[0] = 4;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0x6e,0,0,0x7d,&local_14,local_18);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (uVar1 == 0) {
    if (local_14 == 0) {
      local_14 = 0;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_imu.c",0x1f,
                 "Firmware failed to enable IMU with status %i");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_imu.c",0x1d,"Failed to enable IMU with status %i",uVar1
              );
    local_14 = uVar1;
  }
  return local_14;
}


// ==== 0011c038  syncboss_imu_disable  size=136


int syncboss_imu_disable(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_14 = 0x6f;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_imu.c",0x28,
               "Failed to send command %i to nRF: error %i",0x6f,iVar1);
  }
  return iVar1;
}


// ==== 0011c0c0  process_imu_data  size=340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void process_imu_data(long param_1,long *param_2)

{
  long local_70;
  undefined4 local_68;
  int iStack_64;
  undefined8 local_60;
  long lStack_58;
  undefined4 local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  ulong local_38;
  
  local_60 = 0;
  lStack_58 = *param_2;
  local_50 = (undefined4)param_2[4];
  fStack_4c = (float)param_2[1] * 9.80665;
  fStack_48 = (float)((ulong)param_2[1] >> 0x20) * 9.80665;
  local_40 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20) * 0.017453292,
                      (float)*(undefined8 *)((long)param_2 + 0x14) * 0.017453292);
  fStack_44 = *(float *)(param_2 + 2) * DAT_0012cc7c;
  local_38 = (ulong)(uint)(float)((double)*(float *)((long)param_2 + 0x1c) * _DAT_0012cc80);
  if (lStack_58 == DAT_00159f80) {
    syncboss_log_fmt_str("SyncBossHAL",0,1,3,"syncboss_imu.c",0x71,"Repeated IMU timestamp: %lu");
  }
  else {
    DAT_00159f80 = lStack_58;
    *(long *)(param_1 + 0x46c0) = lStack_58;
    add_stream_data_to_history(param_1,0,&local_60,0x30);
    iStack_64 = double_tap_update(0,*param_2,&fStack_4c,&local_40);
    if (iStack_64 != 0) {
      local_70 = *param_2;
      local_68 = 0;
      add_stream_data_to_history(param_1,0xc,&local_70,0x10);
    }
  }
  return;
}


// ==== 0011c214  syncboss_mag_enable  size=332


uint syncboss_mag_enable(long param_1)

{
  char *pcVar1;
  uint uVar2;
  uint local_28 [2];
  char local_18 [4];
  undefined1 local_14 [4];
  
  local_18[0] = '\0';
  local_28[0] = 0;
  local_14[0] = 4;
  if (DAT_00159f88 == '\0') {
    local_18[0] = '\x01';
  }
  else {
    pcVar1 = "disabled";
    if (DAT_00159f8c != '\0') {
      pcVar1 = "enabled";
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_mag.c",0x16,
               "Overriding mag temperature comp enable heuristic since m_mag_override_temp_comp_enable is set.  Temperature comp: %s"
               ,pcVar1);
    local_18[0] = DAT_00159f8c;
  }
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar2 = syncboss_send_cmd_and_wait_for_response(param_1,0x74,local_18,1,0x7d,local_28,local_14);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (uVar2 == 0) {
    if (local_28[0] == 0) {
      local_28[0] = 0;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_mag.c",0x2a,
                 "Firmware failed to enable mag with status %i");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_mag.c",0x28,"Failed to enable mag with status %i",uVar2
              );
    local_28[0] = uVar2;
  }
  return local_28[0];
}


// ==== 0011c360  syncboss_mag_disable  size=136


int syncboss_mag_disable(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_14 = 0x75;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_mag.c",0x33,
               "Failed to send command %i to nRF: error %i",0x75,iVar1);
  }
  return iVar1;
}


// ==== 0011c3e8  syncboss_mag_set_data_rate  size=8


undefined8 syncboss_mag_set_data_rate(void)

{
  return 0xffffffa1;
}


// ==== 0011c3f0  process_mag_data  size=72


void process_mag_data(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  
  local_28 = *param_2;
  local_20 = param_2[1];
  local_18 = (ulong)*(uint6 *)(param_2 + 2);
  add_stream_data_to_history(param_1,6,&local_28,0x18);
  return;
}


// ==== 0011c438  syncboss_disp_enable  size=136


int syncboss_disp_enable(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_14 = 0x72;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_disp.c",8,
               "Failed to send command %i to nRF: error %i",0x72,iVar1);
  }
  return iVar1;
}


// ==== 0011c4c0  syncboss_disp_disable  size=136


int syncboss_disp_disable(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_14 = 0x73;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_disp.c",0xd,
               "Failed to send command %i to nRF: error %i",0x73,iVar1);
  }
  return iVar1;
}


// ==== 0011c548  process_display_frame  size=56


void process_display_frame(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_20;
  ulong local_18;
  
  local_20 = *param_2;
  local_18 = (ulong)*(uint *)(param_2 + 1);
  add_stream_data_to_history(param_1,2,&local_20,0x10);
  return;
}


// ==== 0011c580  process_camera_shutter  size=56


void process_camera_shutter(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_20;
  ulong local_18;
  
  local_20 = *param_2;
  local_18 = (ulong)*(uint *)(param_2 + 1);
  add_stream_data_to_history(param_1,1,&local_20,0x10);
  return;
}


// ==== 0011c5b8  populate_telem_event_for_syncboss_fw_error_log_firmware  size=132


undefined4
populate_telem_event_for_syncboss_fw_error_log_firmware
          (undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_int8_t(param_1,"syncboss_log_level_int",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_char_array(param_1,"syncboss_log_msg",uVar2,lVar1,local_14);
  telem_unmarshal_char_array(param_1,"syncboss_log_fmt",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011c63c  populate_telem_event_for_periodic_syncboss_stats_firmware  size=440


undefined4
populate_telem_event_for_periodic_syncboss_stats_firmware
          (undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_sent",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_dropped",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_time_gaps",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_time_repeated",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"mag_sent",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"mag_dropped",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"disp_sent",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"disp_late",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"cam_sync_sent",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"pulsar_notifications",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"pulsar_timeouts",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"hostif_rx_drops",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"hostif_tx_drops",uVar2,lVar1,local_14);
  telem_unmarshal_uint32_t(param_1,"prox_events_sent",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011c7f4  populate_telem_event_for_wireless_device_firmware  size=216


undefined4
populate_telem_event_for_wireless_device_firmware(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"wireless_device_type",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_int8_t(param_1,"wireless_afh_enabled",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int8_t(param_1,"wireless_blocklist_set",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int8_t(param_1,"wireless_device_rssi",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"wireless_device_packets_rx",uVar2,lVar1,local_14);
  telem_unmarshal_uint32_t(param_1,"wireless_device_packets_missed",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011c8cc  syncboss_firmware_telemetry_send  size=616


void syncboss_firmware_telemetry_send(char *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  char local_28 [4];
  char local_24 [4];
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_hal_telemetry.template"
              ,0x33,"void syncboss_firmware_telemetry_send(uint8_t *, uint8_t)","telem_buf");
  }
  uVar4 = is_telemetry_initialized();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = telem_create_event();
  if (lVar5 == 0) {
    return;
  }
  cVar2 = *param_1;
  if (cVar2 == '\x03') {
    telem_set_event_type(lVar5,"wireless_device");
    pcVar1 = param_1 + 1 + (byte)((char)param_2 - 1);
    local_24[0] = '\0';
    uVar6 = telem_unmarshal_uint32_t(lVar5,"wireless_device_type",param_1 + 1,pcVar1,local_24);
    uVar6 = telem_unmarshal_int8_t(lVar5,"wireless_afh_enabled",uVar6,pcVar1,local_24);
    uVar6 = telem_unmarshal_int8_t(lVar5,"wireless_blocklist_set",uVar6,pcVar1,local_24);
    uVar6 = telem_unmarshal_int8_t(lVar5,"wireless_device_rssi",uVar6,pcVar1,local_24);
    uVar6 = telem_unmarshal_uint32_t(lVar5,"wireless_device_packets_rx",uVar6,pcVar1,local_24);
    telem_unmarshal_uint32_t(lVar5,"wireless_device_packets_missed",uVar6,pcVar1,local_24);
    cVar2 = local_24[0];
  }
  else {
    if (cVar2 == '\x02') {
      telem_set_event_type(lVar5,"periodic_syncboss_stats");
      iVar3 = populate_telem_event_for_periodic_syncboss_stats_firmware
                        (lVar5,param_1 + 1,param_2 - 1);
      if (iVar3 == 0) goto LAB_0011caf4;
      goto LAB_0011ca8c;
    }
    if (cVar2 != '\x01') {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_fw_telemetry.c",0x52,
                 "firmware: No handler for type: %i (buf: 0x%p, size: %i)",cVar2,param_1,
                 param_2 & 0xff);
      goto LAB_0011caf4;
    }
    telem_set_event_type(lVar5,"syncboss_fw_error_log");
    pcVar1 = param_1 + 1 + (byte)((char)param_2 - 1);
    local_28[0] = '\0';
    uVar6 = telem_unmarshal_int8_t(lVar5,"syncboss_log_level_int",param_1 + 1,pcVar1,local_28);
    uVar6 = telem_unmarshal_char_array(lVar5,"syncboss_log_msg",uVar6,pcVar1,local_28);
    telem_unmarshal_char_array(lVar5,"syncboss_log_fmt",uVar6,pcVar1,local_28);
    cVar2 = local_28[0];
  }
  if (cVar2 == '\0') {
LAB_0011caf4:
    telem_send("firmware",lVar5);
    return;
  }
  iVar3 = -0x16;
LAB_0011ca8c:
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"syncboss_fw_telemetry.c",0x58,
             "Failed to send telemetry event for module firmware with error %i",iVar3);
  return;
}


// ==== 0011cb34  process_telemetry  size=12


void process_telemetry(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  syncboss_firmware_telemetry_send(param_2,param_3);
  return;
}


// ==== 0011cb40  LCON_process_notification  size=164


void LCON_process_notification(void)

{
  byte in_w3;
  
  if (in_w3 < 0x13) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_lcon.c",0xa5,
               "Controller notification data length too small");
    return;
  }
  if (0x34 < (byte)(in_w3 - 0x13)) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_lcon.c",0xad,
               "Bad controller notification data size expected: %i, got %i",0x34,in_w3 - 0x13);
    return;
  }
  controller_process_notification();
  return;
}


// ==== 0011cbe4  populate_telem_event_for_general_lcon  size=328


undefined4 populate_telem_event_for_general_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"pulsar_notifications",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"pulsar_lp_notifications",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"synctrig_updates",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_samples_read",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"adc_samples",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"captouch_samples",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"captouch_read_failures",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_packet_loss_errors",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"imu_thread_timeout_errors",uVar2,lVar1,local_14);
  telem_unmarshal_uint32_t(param_1,"timestamp_ms",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011cd2c  populate_telem_event_for_wireless_lcon  size=220


undefined4 populate_telem_event_for_wireless_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"beacons_rx",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"beacons_missed",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"beacons_corrupted",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"late_tx_data",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int8_t(param_1,"average_rssi",uVar2,lVar1,local_14);
  telem_unmarshal_uint16_t_array(param_1,"consecutive_pkt_losses",uVar2,lVar1,0x19,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011ce08  populate_telem_event_for_haptics_lcon  size=440


undefined4 populate_telem_event_for_haptics_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"state_updates",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"state_update_appends",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"steps",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"non_zero_steps",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"timestamp_error",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"max_samples_in_past",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"samples_in_past_event_occurred",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"running_total_samples_in_past",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"update_out_of_window_error_past",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"pwm_running_sum",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"state_updates_simple",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"non_zero_steps_simple",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"pwm_running_sum_simple",uVar2,lVar1,local_14);
  telem_unmarshal_uint32_t(param_1,"timestamp_ms",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011cfc0  populate_telem_event_for_one_time_lcon  size=160


undefined4 populate_telem_event_for_one_time_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"mcu_variant",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"chip_variant",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"board_rev",uVar2,lVar1,local_14);
  telem_unmarshal_int32_t(param_1,"board_rev_mv",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011d060  populate_telem_event_for_adc_lcon  size=972


undefined4 populate_telem_event_for_adc_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint16_t(param_1,"grip_trig_min",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"grip_trig_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"fore_trig_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"fore_trig_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"grip_trig_cal_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"grip_trig_cal_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"fore_trig_cal_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"fore_trig_cal_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_cal_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_cal_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_cal_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_cal_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int16_t(param_1,"grip_trig_offset_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int16_t(param_1,"grip_trig_offset_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int16_t(param_1,"fore_trig_offset_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int16_t(param_1,"fore_trig_offset_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"battery_mv",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_dynamic_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_dynamic_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_dynamic_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_dynamic_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_num_updates",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_num_flash_writes",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_dynamic_db_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_x_dynamic_db_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_dynamic_db_min",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_y_dynamic_db_max",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_dynamic_db_percent_inner",uVar2,lVar1,local_14);
  telem_unmarshal_uint16_t(param_1,"ts_dynamic_db_percent_outer",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011d42c  populate_telem_event_for_rtx_os_info_lcon  size=384


undefined4 populate_telem_event_for_rtx_os_info_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_int32_t(param_1,"timer_stack_remaining",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"main_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"console_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"buttons_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"wireless_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"adc_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"irled_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"captouch_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"imu_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_int32_t(param_1,"haptics_stack_remaining",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"os_uptime",uVar2,lVar1,local_14);
  telem_unmarshal_uint32_t(param_1,"os_sleep_time",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011d5ac  populate_telem_event_for_captouch_lcon  size=300


undefined4 populate_telem_event_for_captouch_lcon(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char local_14 [4];
  
  lVar1 = param_2 + (ulong)param_3;
  local_14[0] = '\0';
  uVar2 = telem_unmarshal_uint32_t(param_1,"ax_touch_cnt",param_2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"by_touch_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"ts_touch_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint32_t(param_1,"tr_touch_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ax_max_delta_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"by_max_delta_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"ts_max_delta_cnt",uVar2,lVar1,local_14);
  uVar2 = telem_unmarshal_uint16_t(param_1,"tr_max_delta_cnt",uVar2,lVar1,local_14);
  telem_unmarshal_uint16_t(param_1,"ts_during_axby_max_delta_cnt",uVar2,lVar1,local_14);
  uVar3 = 0;
  if (local_14[0] != '\0') {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011d6d8  syncboss_lcon_telemetry_send  size=836


void syncboss_lcon_telemetry_send(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  char local_28 [4];
  char local_24 [4];
  
  if (param_1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/telemetry/syncboss_hal_telemetry.template"
              ,0x33,"void syncboss_lcon_telemetry_send(uint8_t *, uint8_t)","telem_buf");
  }
  uVar4 = is_telemetry_initialized();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = telem_create_event();
  if (lVar5 == 0) {
    return;
  }
  switch(*param_1) {
  case 1:
    telem_set_event_type(lVar5,"general");
    iVar3 = populate_telem_event_for_general_lcon(lVar5,param_1 + 1,param_2 - 1);
    break;
  case 2:
    telem_set_event_type(lVar5,"wireless");
    puVar1 = param_1 + 1 + (byte)((char)param_2 - 1);
    local_28[0] = '\0';
    uVar6 = telem_unmarshal_uint32_t(lVar5,"beacons_rx",param_1 + 1,puVar1,local_28);
    uVar6 = telem_unmarshal_uint32_t(lVar5,"beacons_missed",uVar6,puVar1,local_28);
    uVar6 = telem_unmarshal_uint32_t(lVar5,"beacons_corrupted",uVar6,puVar1,local_28);
    uVar6 = telem_unmarshal_uint32_t(lVar5,"late_tx_data",uVar6,puVar1,local_28);
    uVar6 = telem_unmarshal_int8_t(lVar5,"average_rssi",uVar6,puVar1,local_28);
    telem_unmarshal_uint16_t_array(lVar5,"consecutive_pkt_losses",uVar6,puVar1,0x19,local_28);
    cVar2 = local_28[0];
    goto joined_r0x0011d950;
  case 3:
    telem_set_event_type(lVar5,"haptics");
    iVar3 = populate_telem_event_for_haptics_lcon(lVar5,param_1 + 1,param_2 - 1);
    break;
  case 4:
    telem_set_event_type(lVar5,"one_time");
    puVar1 = param_1 + 1 + (byte)((char)param_2 - 1);
    local_24[0] = '\0';
    uVar6 = telem_unmarshal_uint32_t(lVar5,"mcu_variant",param_1 + 1,puVar1,local_24);
    uVar6 = telem_unmarshal_uint32_t(lVar5,"chip_variant",uVar6,puVar1,local_24);
    uVar6 = telem_unmarshal_int32_t(lVar5,"board_rev",uVar6,puVar1,local_24);
    telem_unmarshal_int32_t(lVar5,"board_rev_mv",uVar6,puVar1,local_24);
    cVar2 = local_24[0];
joined_r0x0011d950:
    if (cVar2 == '\0') goto LAB_0011d9dc;
    iVar3 = -0x16;
    goto LAB_0011d984;
  case 5:
    telem_set_event_type(lVar5,&DAT_0012d785);
    iVar3 = populate_telem_event_for_adc_lcon(lVar5,param_1 + 1,param_2 - 1);
    break;
  case 6:
    telem_set_event_type(lVar5,"rtx_os_info");
    iVar3 = populate_telem_event_for_rtx_os_info_lcon(lVar5,param_1 + 1,param_2 - 1);
    break;
  case 7:
    telem_set_event_type(lVar5,"captouch");
    iVar3 = populate_telem_event_for_captouch_lcon(lVar5,param_1 + 1,param_2 - 1);
    break;
  default:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_lcon.c",0x52,
               "lcon: No handler for type: %i (buf: 0x%p, size: %i)",*param_1,param_1,param_2 & 0xff
              );
    goto LAB_0011d9dc;
  }
  if (iVar3 == 0) {
LAB_0011d9dc:
    telem_send(&DAT_0012d81a,lVar5);
  }
  else {
LAB_0011d984:
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_lcon.c",0x58,
               "Failed to send telemetry event for module lcon with error %i",iVar3);
  }
  return;
}


// ==== 0011da1c  lcon_push_ntf_to_cache  size=572


undefined8 lcon_push_ntf_to_cache(undefined4 *param_1,undefined1 param_2,undefined8 *param_3)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)param_3;
    param_1[0x3a] = param_1[0x3a] + 1;
    param_1[0x3b] = *param_1;
    return 0;
  case 1:
    uVar3 = param_3[1];
    uVar2 = *param_3;
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(param_3 + 2);
    *(undefined8 *)(param_1 + 0x3e) = uVar3;
    *(undefined8 *)(param_1 + 0x3c) = uVar2;
    param_1[0x41] = param_1[0x41] + 1;
    param_1[0x42] = *param_1;
    return 0;
  case 2:
    param_1[0x43] = *(undefined4 *)param_3;
    param_1[0x44] = param_1[0x44] + 1;
    param_1[0x45] = *param_1;
    return 0;
  case 3:
    uVar1 = *(undefined2 *)param_3;
    *(undefined1 *)((long)param_1 + 0x11a) = *(undefined1 *)((long)param_3 + 2);
    *(undefined2 *)(param_1 + 0x46) = uVar1;
    param_1[0x47] = param_1[0x47] + 1;
    param_1[0x48] = *param_1;
    return 0;
  case 4:
    *(undefined1 *)(param_1 + 0x49) = *(undefined1 *)param_3;
    param_1[0x4a] = param_1[0x4a] + 1;
    param_1[0x4b] = *param_1;
    return 0;
  case 5:
    *(undefined1 *)(param_1 + 100) = *(undefined1 *)param_3;
    param_1[0x65] = param_1[0x65] + 1;
    param_1[0x66] = *param_1;
    return 0;
  case 6:
    *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)param_3;
    param_1[0x4d] = param_1[0x4d] + 1;
    param_1[0x4e] = *param_1;
    return 0;
  case 7:
    param_1[0x67] = *(undefined4 *)param_3;
    param_1[0x68] = param_1[0x68] + 1;
    param_1[0x69] = *param_1;
    return 0;
  case 8:
    uVar1 = *(undefined2 *)(param_3 + 1);
    *(undefined8 *)(param_1 + 0x4f) = *param_3;
    *(undefined2 *)(param_1 + 0x51) = uVar1;
    param_1[0x52] = param_1[0x52] + 1;
    param_1[0x53] = *param_1;
    return 0;
  case 9:
    uVar2 = *param_3;
    *(undefined8 *)(param_1 + 0x56) = param_3[1];
    *(undefined8 *)(param_1 + 0x54) = uVar2;
    param_1[0x58] = param_1[0x58] + 1;
    param_1[0x59] = *param_1;
    return 0;
  case 10:
    param_1[0x6a] = *(undefined4 *)param_3;
    param_1[0x6b] = param_1[0x6b] + 1;
    param_1[0x6c] = *param_1;
    return 0;
  case 0xb:
    uVar4 = param_3[1];
    uVar3 = *param_3;
    uVar2 = param_3[2];
    *(undefined8 *)(param_1 + 0x60) = param_3[3];
    *(undefined8 *)(param_1 + 0x5e) = uVar2;
    *(undefined8 *)(param_1 + 0x5c) = uVar4;
    *(undefined8 *)(param_1 + 0x5a) = uVar3;
    param_1[0x62] = param_1[0x62] + 1;
    param_1[99] = *param_1;
    return 0;
  default:
    syncboss_log_fmt_str("SyncBossHAL",0,1,3,"syncboss_hal_lcon.c",0x6b,"Unknown chunk type %d");
    return 0xffffffac;
  }
}


// ==== 0011dc58  lcon_handle_telemetry  size=12


void lcon_handle_telemetry
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  syncboss_lcon_telemetry_send(param_3,param_4);
  return;
}


// ==== 0011dc64  lcon_send_input_data  size=172


void lcon_send_input_data(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x14) = *(byte *)(param_3 + 400) & 1;
  *(byte *)(param_1 + 0x15) = *(byte *)(param_3 + 400) >> 1 & 1;
  *(byte *)(param_1 + 0x16) = *(byte *)(param_3 + 400) >> 3 & 1;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_3 + 400) >> 2 & 1;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_3 + 400) >> 4 & 1;
  *(byte *)(param_1 + 0x1a) = *(byte *)(param_3 + 400) >> 5 & 1;
  *(byte *)(param_1 + 0x1b) = *(byte *)(param_3 + 400) >> 7;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_3 + 400) >> 6 & 1;
  *(ushort *)(param_1 + 0x1e) = (ushort)*(byte *)(param_3 + 0x19c);
  *(ushort *)(param_1 + 0x20) = (ushort)*(byte *)(param_3 + 0x19d);
  *(ushort *)(param_1 + 0x22) = (ushort)*(byte *)(param_3 + 0x19f);
  *(ushort *)(param_1 + 0x24) = (ushort)*(byte *)(param_3 + 0x19e);
  if (*(int *)(param_3 + 0x194) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x19) = 0;
    iVar1 = *(int *)(param_3 + 0x1a0);
  }
  else {
    iVar1 = *(int *)(param_3 + 0x1a0);
  }
  if (iVar1 != 0) {
    return;
  }
  *(undefined8 *)(param_1 + 0x1e) = 0;
  return;
}


// ==== 0011dd10  merge_whitelist_with_controllers  size=388


undefined8 merge_whitelist_with_controllers(long *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  
  bVar1 = *param_3;
  uVar4 = (ulong)bVar1;
  if (6 < bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/input/syncboss_hal_impl_input.c"
              ,0x2e,
              "int merge_whitelist_with_controllers(syncboss_input_device_info_t *, int *, pulsar_whitelist_t *, int)"
              ,"whitelist->num_devices <= ARRAY_LENGTH(whitelist->list)");
  }
  if (bVar1 != 0) {
    iVar3 = *param_2;
    uVar8 = 0;
    do {
      if (iVar3 < 1) {
LAB_0011dd9c:
        if (param_4 < 1) {
          return 0xfffffff4;
        }
        plVar6 = param_1 + (long)iVar3 * 0x29;
        plVar6[0x28] = 0;
        plVar6[0x27] = 0;
        plVar6[0x26] = 0;
        plVar6[0x25] = 0;
        plVar6[0x24] = 0;
        plVar6[0x23] = 0;
        plVar6[0x20] = 0;
        plVar6[0x1f] = 0;
        plVar6[0x1e] = 0;
        plVar6[0x1d] = 0;
        plVar6[0x1c] = 0;
        plVar6[0x1b] = 0;
        plVar6[0x1a] = 0;
        plVar6[0x19] = 0;
        plVar6[0x18] = 0;
        plVar6[0x17] = 0;
        plVar6[0x16] = 0;
        plVar6[0x15] = 0;
        plVar6[0x14] = 0;
        plVar6[0x13] = 0;
        plVar6[0x12] = 0;
        plVar6[0x11] = 0;
        plVar6[0x10] = 0;
        plVar6[0xf] = 0;
        plVar6[0xe] = 0;
        plVar6[0xd] = 0;
        plVar6[0xc] = 0;
        plVar6[0xb] = 0;
        plVar6[10] = 0;
        plVar6[9] = 0;
        plVar6[8] = 0;
        plVar6[7] = 0;
        plVar6[6] = 0;
        plVar6[5] = 0;
        plVar6[4] = 0;
        plVar6[3] = 0;
        plVar6[2] = 0;
        plVar6[1] = 0;
        plVar6[0x22] = 0;
        plVar6[0x21] = 0;
        lVar5 = *(long *)(param_3 + uVar8 * 0x10 + 1);
        *(undefined1 *)(plVar6 + 1) = 0;
        *plVar6 = lVar5;
        uVar2 = pulsar_type_to_syncboss_type(*(undefined4 *)(param_3 + uVar8 * 0x10 + 9));
        *(undefined4 *)((long)plVar6 + 0xc) = uVar2;
        uVar2 = pulsar_type_to_syncboss_subtype(*(undefined4 *)(param_3 + uVar8 * 0x10 + 9));
        *(undefined4 *)(plVar6 + 2) = uVar2;
        iVar3 = *param_2 + 1;
        *param_2 = iVar3;
        uVar4 = (ulong)*param_3;
        param_4 = param_4 + -1;
      }
      else if (*param_1 != *(long *)(param_3 + uVar8 * 0x10 + 1)) {
        lVar5 = 0;
        plVar6 = param_1 + 0x29;
        do {
          lVar5 = lVar5 + 1;
          if (iVar3 <= lVar5) goto LAB_0011dd9c;
          lVar7 = *plVar6;
          plVar6 = plVar6 + 0x29;
        } while (lVar7 != *(long *)(param_3 + uVar8 * 0x10 + 1));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  return 0;
}


// ==== 0011de94  syncboss_input_enumerate  size=268


int syncboss_input_enumerate(long param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 auStack_a8 [104];
  undefined1 local_34 [4];
  
  iVar3 = *param_3;
  iVar2 = pulsar_mgr_get_devices(param_2,param_3,param_4);
  if (iVar2 == 0) {
    iVar1 = *param_3;
    local_34[0] = 0x61;
    osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
    iVar2 = syncboss_get_data(param_1,0x7c,local_34,0,0,auStack_a8);
    osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    if (iVar2 == 0) {
      iVar3 = merge_whitelist_with_controllers(param_2,param_3,auStack_a8,iVar3 - iVar1);
      return iVar3;
    }
    pcVar5 = "Failed to get whitelisted devices";
    uVar4 = 0x6e;
  }
  else {
    pcVar5 = "Failed to query for mput controllers";
    uVar4 = 0x5e;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",uVar4,pcVar5);
  return iVar2;
}


// ==== 0011dfa0  syncboss_input_wait_for_device_change  size=12


void syncboss_input_wait_for_device_change(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  pulsar_mgr_wait_for_device_change(param_2,param_3);
  return;
}


// ==== 0011dfb0  syncboss_input_wait_for_device_change_and_enumerate  size=96


void syncboss_input_wait_for_device_change_and_enumerate
               (undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5)

{
  int iVar1;
  
  iVar1 = pulsar_mgr_wait_for_device_change(*param_2,param_3);
  if (iVar1 != 0) {
    return;
  }
  syncboss_input_enumerate(param_1,param_4,param_5,param_2);
  return;
}


// ==== 0011e010  syncboss_input_enumerate_advertising_devices  size=12


void syncboss_input_enumerate_advertising_devices
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  pulsar_mgr_enumerate_advertising_devices(param_2,param_3);
  return;
}


// ==== 0011e01c  syncboss_input_pair  size=8


void syncboss_input_pair(undefined8 param_1,undefined8 param_2)

{
  pulsar_mgr_pair(param_2);
  return;
}


// ==== 0011e024  syncboss_input_unpair  size=252


uint syncboss_input_unpair(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 local_2c [4];
  uint local_28 [2];
  undefined8 local_18;
  
  pulsar_mgr_write_sync(param_2,0x13,0,0);
  local_28[0] = 0;
  local_2c[0] = 4;
  local_18 = param_2;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0xd1,&local_18,8,0x7d,local_28,local_2c);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (uVar1 == 0) {
    if (local_28[0] == 0) {
      local_28[0] = 0;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0xbd,
                 "Failed to unpair with firmware error %i");
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0xba,"Failed to unpair with error %i"
               ,uVar1);
    local_28[0] = uVar1;
  }
  return local_28[0];
}


// ==== 0011e120  syncboss_input_set_wireless_frequency_blocklist  size=252


undefined4
syncboss_input_set_wireless_frequency_blocklist(long param_1,ushort param_2,ushort param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_a0 [52];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_a0[0x2a] = 0;
  local_a0[0x2b] = 0;
  local_a0[0x2c] = 0;
  local_a0[0x2d] = 0;
  local_a0[0x28] = 0;
  local_a0[0x29] = 0;
  local_a0[0x1c] = 0;
  local_a0[0x1d] = 0;
  local_a0[0x1e] = 0;
  local_a0[0x1f] = 0;
  local_a0[0x18] = 0;
  local_a0[0x19] = 0;
  local_a0[0x1a] = 0;
  local_a0[0x1b] = 0;
  local_a0[0x24] = 0;
  local_a0[0x25] = 0;
  local_a0[0x26] = 0;
  local_a0[0x27] = 0;
  local_a0[0x20] = 0;
  local_a0[0x21] = 0;
  local_a0[0x22] = 0;
  local_a0[0x23] = 0;
  local_a0[0xc] = 0;
  local_a0[0xd] = 0;
  local_a0[0xe] = 0;
  local_a0[0xf] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_a0[10] = 0;
  local_a0[0xb] = 0;
  local_a0[0x14] = 0;
  local_a0[0x15] = 0;
  local_a0[0x16] = 0;
  local_a0[0x17] = 0;
  local_a0[0x10] = 0;
  local_a0[0x11] = 0;
  local_a0[0x12] = 0;
  local_a0[0x13] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  sprintf((char *)local_a0,"%i, %i",(ulong)param_2,(ulong)param_3);
  iVar2 = syncboss_set_str_prop("vendor.syncbosshal.pulsar_blocklist",local_a0);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0xc9,
               "Failed to set vendor.syncbosshal.pulsar_blocklist: %i",iVar2);
  }
  local_a0[1] = param_3;
  local_a0[0] = param_2;
  uVar3 = syncboss_set_data(param_1,0x7f,local_a0,4,1);
  iVar2 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0011e21c  syncboss_input_get_wireless_frequency_blocklist  size=128


int syncboss_input_get_wireless_frequency_blocklist
              (long param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  local_24 = 0;
  local_28[0] = 4;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_get_data(param_1,0x7f,local_28,0,0,&local_24);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 == 0) {
    *param_2 = (undefined2)local_24;
    *param_3 = local_24._2_2_;
  }
  return iVar1;
}


// ==== 0011e29c  syncboss_input_clear_wireless_frequency_blocklist  size=200


int syncboss_input_clear_wireless_frequency_blocklist(undefined8 *param_1)

{
  int iVar1;
  undefined2 local_14;
  undefined1 local_12;
  
  iVar1 = syncboss_clear_str_prop("vendor.syncbosshal.pulsar_blocklist");
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0xd0,
               "Failed to clear vendor.syncbosshal.pulsar_blocklist: %i",iVar1);
  }
  local_12 = 0;
  local_14 = 0x8e;
  osal_mutex_lock((pthread_mutex_t *)param_1[1]);
  iVar1 = syncboss_impl_stage_data_packet(*param_1,&local_14);
  osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x10e,
               "Failed to send command %i to nRF: error %i",0x8e,iVar1);
  }
  return iVar1;
}


// ==== 0011e364  syncboss_input_start  size=1040


void syncboss_input_start(long param_1)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  ushort local_11c [2];
  ushort local_118 [4];
  ulong local_110 [9];
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  ushort local_b0 [52];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(int *)(param_1 + 0x4160) != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x16d,
               "Pulsar must be idle when starting input.  Current state is %i");
    osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    uVar5 = 0xffffffea;
    goto LAB_0011e748;
  }
  uStack_bc = 0;
  uStack_c0 = 0;
  local_110[7] = 0;
  local_110[6] = 0;
  uStack_c8 = 0;
  local_c4 = 0;
  local_110[8] = 0;
  local_110[3] = 0;
  local_110[2] = 0;
  local_110[5] = 0;
  local_110[4] = 0;
  local_110[1] = 0;
  local_110[0] = 0;
  iVar4 = syncboss_get_str_prop("vendor.syncbosshal.pulsar_blocklist",local_110);
  if (iVar4 == 0) {
    local_118[0] = 0;
    local_11c[0] = 0;
    iVar4 = sscanf((char *)local_110,"%hu , %hu",local_118,local_11c);
    if (iVar4 == 2) {
      uVar7 = (uint)local_11c[0];
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x129,
                 "Restoring blocklist to property values: %u - %u",local_118[0],uVar7);
      uVar3 = local_118[0];
      uVar2 = local_11c[0];
      local_b0[0x2a] = 0;
      local_b0[0x2b] = 0;
      local_b0[0x2c] = 0;
      local_b0[0x2d] = 0;
      local_b0[0x28] = 0;
      local_b0[0x29] = 0;
      local_b0[0x1c] = 0;
      local_b0[0x1d] = 0;
      local_b0[0x1e] = 0;
      local_b0[0x1f] = 0;
      local_b0[0x18] = 0;
      local_b0[0x19] = 0;
      local_b0[0x1a] = 0;
      local_b0[0x1b] = 0;
      local_b0[0x24] = 0;
      local_b0[0x25] = 0;
      local_b0[0x26] = 0;
      local_b0[0x27] = 0;
      local_b0[0x20] = 0;
      local_b0[0x21] = 0;
      local_b0[0x22] = 0;
      local_b0[0x23] = 0;
      local_b0[0x14] = 0;
      local_b0[0x15] = 0;
      local_b0[0x16] = 0;
      local_b0[0x17] = 0;
      local_b0[0x10] = 0;
      local_b0[0x11] = 0;
      local_b0[0x12] = 0;
      local_b0[0x13] = 0;
      local_b0[4] = 0;
      local_b0[5] = 0;
      local_b0[6] = 0;
      local_b0[7] = 0;
      local_b0[0] = 0;
      local_b0[1] = 0;
      local_b0[2] = 0;
      local_b0[3] = 0;
      local_b0[0xc] = 0;
      local_b0[0xd] = 0;
      local_b0[0xe] = 0;
      local_b0[0xf] = 0;
      local_b0[8] = 0;
      local_b0[9] = 0;
      local_b0[10] = 0;
      local_b0[0xb] = 0;
      sprintf((char *)local_b0,"%i, %i",(ulong)local_118[0],(ulong)local_11c[0]);
      iVar4 = syncboss_set_str_prop("vendor.syncbosshal.pulsar_blocklist",local_b0);
      if (iVar4 != 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0xc9,
                   "Failed to set vendor.syncbosshal.pulsar_blocklist: %i",iVar4,uVar7);
      }
      local_b0[1] = uVar2;
      local_b0[0] = uVar3;
      syncboss_set_data(param_1,0x7f,local_b0,4,1);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x124,
                 "Failed to parse blocklist frequencies out of \"%s\", not setting blocklist",
                 local_110);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x116,
               "No pulsar frequency blocklist set");
  }
  local_b0[0x2a] = 0;
  local_b0[0x2b] = 0;
  local_b0[0x2c] = 0;
  local_b0[0x2d] = 0;
  local_b0[0x28] = 0;
  local_b0[0x29] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x24] = 0;
  local_b0[0x25] = 0;
  local_b0[0x26] = 0;
  local_b0[0x27] = 0;
  local_b0[0x20] = 0;
  local_b0[0x21] = 0;
  local_b0[0x22] = 0;
  local_b0[0x23] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  iVar4 = syncboss_get_str_prop("vendor.syncbosshal.pulsar_afh",local_b0);
  if (iVar4 == 0) {
    local_110[0] = local_110[0] & 0xffffffff00000000;
    iVar4 = sscanf((char *)local_b0,"%i",local_110);
    if (iVar4 == 1) {
      pcVar6 = "disabled";
      if ((int)local_110[0] != 0) {
        pcVar6 = "enabled";
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x13d,
                 "Restoring adaptive frequency hopping setting (%s)",pcVar6);
      local_118[0] = CONCAT11(local_118[0]._1_1_,(int)local_110[0] != 0);
      syncboss_set_data(param_1,0x96,local_118,1,1);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x138,
                 "Failed to parse AFH setting out of \"%s\", AFH enabled",local_b0);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x131,
               "No AFH behavior specified, enabled by default");
  }
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  iVar4 = get_hw_rev_id(local_b0);
  if (iVar4 == 0) {
    local_110[0] = local_110[0] & 0xffffffffffffff00;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x159,
               "Input device auto-whitelisting %s","disabled");
    iVar4 = syncboss_set_data(param_1,0xd5,local_110,1,0);
    if (iVar4 != 0) {
      pcVar6 = "Failed to configure whitelist mode";
      uVar5 = 0x162;
      goto LAB_0011e72c;
    }
  }
  else {
    pcVar6 = "Failed to get hardware rev, not configuring whitelist mode";
    uVar5 = 0x152;
LAB_0011e72c:
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",uVar5,pcVar6);
  }
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  pulsar_mgr_start_bm(param_1);
  uVar5 = 0;
LAB_0011e748:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011e774  syncboss_input_stop  size=124


undefined8 syncboss_input_stop(long param_1)

{
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(int *)(param_1 + 0x4160) == 2) {
    osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    pulsar_mgr_stop_bm(param_1);
    return 0;
  }
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x189,
             "Pulsar must be in beacon mode when stopping input.  Current state is %i");
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return 0xffffffea;
}


// ==== 0011e7f0  syncboss_input_get_calibration_data  size=688


int syncboss_input_get_calibration_data
              (undefined8 param_1,ulong param_2,undefined2 *param_3,long param_4,ulong *param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  size_t __n;
  ulong uVar4;
  int iVar5;
  undefined1 local_ac [4];
  long local_a8;
  ulong local_a0 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a8 = 0;
  iVar2 = pulsar_mgr_input_get_cached_data(param_2,&local_a8);
  if (iVar2 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x19f,
               "Failure to read cache when getting calibration data for %08xxxxxxxxx",
               param_2 >> 0x20);
    iVar2 = -1;
    goto LAB_0011ea6c;
  }
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_a0[3] = 0;
  local_a0[2] = 0;
  local_ac[0] = 0;
  iVar2 = -1;
  local_a0[0]._0_2_ = 0;
  iVar5 = 0;
  uVar3 = 0x1fe0;
  switch(*(undefined1 *)(local_a8 + 0x11)) {
  case 0x11:
    local_80 = DAT_0012d888;
    local_ac[0] = 0x20;
    iVar2 = pulsar_mgr_read_sync(param_2,0x2b,&local_80,8,local_a0,local_ac);
    if (iVar2 == 0) {
      uVar3 = local_a0[0] >> 0x10 & 0xffff;
      if (uVar3 != 0xffff) {
        iVar5 = 4;
        goto switchD_0011e8b8_caseD_14;
      }
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x1c0,
                 "Controller configuration data seems corrupt.");
      iVar2 = -0xe;
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x1bd,
                 "Failed to read mput config metadata with error %i",iVar2);
    }
    break;
  case 0x14:
  case 0x16:
  case 0x21:
switchD_0011e8b8_caseD_14:
    *param_3 = (undefined2)local_a0[0];
    uVar4 = *param_5;
    *param_5 = uVar3;
    if (uVar4 < uVar3) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x1dd,
                 "Not enough memory passed to read calibration");
      iVar2 = -0xc;
    }
    else {
      if (uVar3 != 0) {
        uVar4 = 0;
        do {
          __n = uVar3 - uVar4;
          if (0x1f < __n) {
            __n = 0x20;
          }
          local_80 = CONCAT44((int)__n,(int)uVar4 + iVar5);
          local_ac[0] = 0x20;
          iVar2 = pulsar_mgr_read_sync(param_2,0x2b,&local_80,8,local_a0,local_ac);
          if (iVar2 != 0) {
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x1fb,
                       "Failed to read input config at offset %i with error %i",uVar4 & 0xffffffff,
                       iVar2);
            goto switchD_0011e8b8_caseD_12;
          }
          memcpy((void *)(param_4 + uVar4),local_a0,__n);
          uVar3 = *param_5;
          uVar4 = __n + uVar4;
        } while (uVar4 < uVar3);
      }
      iVar2 = 0;
    }
  }
switchD_0011e8b8_caseD_12:
  pulsar_mgr_input_release_cached_data(local_a8);
LAB_0011ea6c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eaa0  syncboss_input_get_led_config  size=136


undefined8 syncboss_input_get_led_config(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 local_24 [4];
  undefined8 local_20;
  undefined4 local_18;
  
  if (param_3 == (undefined8 *)0x0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x20c,"Need to provide led_config.");
    uVar1 = 0xffffffea;
  }
  else {
    local_18 = 0;
    local_20 = 0;
    local_24[0] = 0xc;
    uVar1 = pulsar_mgr_read_sync(param_2,0x28,0,0,&local_20,local_24);
    if ((int)uVar1 == 0) {
      *param_3 = local_20;
    }
  }
  return uVar1;
}


// ==== 0011eb28  syncboss_input_get_battery_voltage  size=152


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 syncboss_input_get_battery_voltage(undefined8 param_1,undefined8 param_2,float *param_3)

{
  undefined8 uVar1;
  float fVar2;
  undefined1 local_24 [4];
  undefined8 local_20;
  undefined1 local_18;
  
  if (param_3 == (float *)0x0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x226,
               "Need to provide battery_voltage.");
    uVar1 = 0xffffffea;
  }
  else {
    local_18 = 0;
    local_20 = 0;
    local_24[0] = 9;
    uVar1 = pulsar_mgr_read_sync(param_2,0x2f,0,0,&local_20,local_24);
    if ((int)uVar1 == 0) {
      fVar2 = (float)NEON_ucvtf(local_20._4_4_);
      *param_3 = fVar2 / _DAT_00124a4c;
    }
  }
  return uVar1;
}


// ==== 0011ebc0  syncboss_input_set_led_config  size=108


undefined4 syncboss_input_set_led_config(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,3,"syncboss_hal_impl_input.c",0x23d,
             "syncboss_input_set_led_config should be used for testing purposes only!  New LED config, period: %u, ontime: %u"
             ,*param_2,param_2[1]);
  uVar1 = pulsar_mgr_set_led_config(param_2);
  syncboss_telemetry_send_input_led_config_change(*param_2,param_2[1],uVar1);
  return uVar1;
}


// ==== 0011ec2c  syncboss_input_set_tx_power  size=8


void syncboss_input_set_tx_power(undefined8 param_1,undefined4 param_2)

{
  pulsar_mgr_set_tx_power(param_2);
  return;
}


// ==== 0011ec34  syncboss_input_get_tx_power  size=12


void syncboss_input_get_tx_power(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  pulsar_mgr_get_tx_power(param_2,param_3);
  return;
}


// ==== 0011ec40  syncboss_input_set_tx_power_filter  size=8


void syncboss_input_set_tx_power_filter(undefined8 param_1,undefined4 param_2)

{
  pulsar_mgr_set_tx_power_filter(param_2);
  return;
}


// ==== 0011ec48  syncboss_input_get_tx_power_filter  size=12


void syncboss_input_get_tx_power_filter(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  pulsar_mgr_get_tx_power_filter(param_2,param_3);
  return;
}


// ==== 0011ec54  syncboss_input_set_thumbstick_user_calibration  size=120


undefined8
syncboss_input_set_thumbstick_user_calibration
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined1 local_18;
  
  uStack_27 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  local_18 = 0;
  local_28 = (undefined1)param_3;
  if ((int)param_3 == 1) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,param_3,4,"syncboss_hal_impl_input.c",0x272,
               "Setting deadband calibration not supported");
  }
  else if ((int)param_3 == 0) {
    uStack_27 = (undefined7)*param_4;
    uStack_20 = (undefined1)((ulong)*param_4 >> 0x38);
    uVar1 = pulsar_mgr_write_sync(param_2,0x4c,&local_28,0x11);
    return uVar1;
  }
  return 0xffffffea;
}


// ==== 0011eccc  syncboss_input_get_thumbstick_user_calibration  size=156


int syncboss_input_get_thumbstick_user_calibration
              (undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined7 uStack_37;
  undefined1 uStack_30;
  undefined7 local_2f;
  undefined1 uStack_28;
  
  local_38 = 0;
  uStack_37 = 0;
  uStack_30 = 0;
  local_2f = 0;
  uStack_28 = 0;
  local_3c[0] = 0x11;
  iVar1 = pulsar_mgr_read_sync(param_2,0x4c,0,0,&local_38,local_3c);
  if (iVar1 == 0) {
    *param_3 = CONCAT17(uStack_30,uStack_37);
    *param_4 = CONCAT17(uStack_28,local_2f);
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x291,
               "Failed to read thumbstick calibration");
  }
  return iVar1;
}


// ==== 0011ed68  syncboss_input_clear_thumbstick_user_calibration  size=36


void syncboss_input_clear_thumbstick_user_calibration
               (undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined1 local_8 [8];
  
  local_8[0] = param_3;
  pulsar_mgr_write_sync(param_2,0x4e,local_8,1);
  return;
}


// ==== 0011ed8c  syncboss_input_set_thumbstick_user_deadband_percentage  size=76


undefined8
syncboss_input_set_thumbstick_user_deadband_percentage
          (undefined8 param_1,undefined8 param_2,int param_3,byte param_4)

{
  undefined8 uVar1;
  undefined1 local_8;
  ushort local_7;
  
  local_8 = (undefined1)param_3;
  if (param_3 == 1) {
    local_7 = (ushort)param_4 << 8;
  }
  else {
    if (param_3 != 0) {
      return 0xffffffea;
    }
    local_7 = (ushort)param_4;
  }
  uVar1 = pulsar_mgr_write_sync(param_2,0x4f,&local_8,3);
  return uVar1;
}


// ==== 0011edd8  syncboss_input_get_thumbstick_user_deadband_percentage  size=156


int syncboss_input_get_thumbstick_user_deadband_percentage
              (undefined8 param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined2 local_28;
  undefined1 local_26;
  
  local_26 = 0;
  local_28 = 0;
  local_2c[0] = 3;
  iVar1 = pulsar_mgr_read_sync(param_2,0x4f,0,0,&local_28,local_2c);
  if (iVar1 == 0) {
    *param_3 = local_28._1_1_;
    *param_4 = local_26;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x2df,
               "Failed to read thumbstick calibration");
  }
  return iVar1;
}


// ==== 0011ee74  syncboss_input_set_adc_stream_enable  size=40


void syncboss_input_set_adc_stream_enable(undefined8 param_1,undefined8 param_2,byte param_3)

{
  byte local_8 [8];
  
  local_8[0] = param_3 & 1;
  pulsar_mgr_write_sync(param_2,0x50,local_8,1);
  return;
}


// ==== 0011ee9c  syncboss_input_get_adc_stream_enable  size=132


int syncboss_input_get_adc_stream_enable(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  
  local_18[0] = 0;
  local_14[0] = 1;
  iVar1 = pulsar_mgr_read_sync(param_2,0x50,0,0,local_18,local_14);
  if (iVar1 == 0) {
    *param_3 = local_18[0];
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x306,
               "Failed to read ADC stream enable");
  }
  return iVar1;
}


// ==== 0011ef20  syncboss_input_set_led_period  size=8


void syncboss_input_set_led_period(undefined8 param_1,undefined4 param_2)

{
  pulsar_mgr_set_led_period_us(param_2);
  return;
}


// ==== 0011ef28  syncboss_input_set_led_ontime  size=8


void syncboss_input_set_led_ontime(undefined8 param_1,undefined4 param_2)

{
  pulsar_mgr_set_led_ontime_us(param_2);
  return;
}


// ==== 0011ef30  syncboss_input_send_haptic_syncbuffer  size=308


void syncboss_input_send_haptic_syncbuffer(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar4 = is_input_awake(param_2);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    bVar2 = (byte)param_3[1];
    if (bVar2 < 0x1d) {
      uStack_48 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      uVar1 = bVar2 & 0x1f;
      local_50 = (ulong)CONCAT21((short)(*param_3 / 1000),
                                 bVar2 & 0x1f | *(char *)((long)param_3 + 9) << 5);
      if (0x1d < uVar1) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/input/syncboss_hal_impl_input.c"
                  ,0x333,
                  "int syncboss_input_send_haptic_syncbuffer(syncboss_handle, syncboss_input_id_t, syncboss_input_haptic_sample_buffer_t *)"
                  ,"cmd.control.num_samples <= ARRAY_LENGTH(cmd.samples)");
      }
      memcpy((void *)((ulong)&local_50 | 3),param_3 + 2,(ulong)uVar1);
      uVar5 = pulsar_mgr_queue_lowpri_write_with_pulsar_timeout(param_2,0x96,&local_50,0x20,0,0,4);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x327,
                 "Invalid number of haptic sampels: %d.  Max is %d.",bVar2,0x1d);
      uVar5 = 0xffffffea;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011f064  syncboss_input_set_haptic  size=84


undefined8 syncboss_input_set_haptic(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined1 local_18 [8];
  
  uVar1 = is_input_awake(param_2);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = param_3;
    uVar2 = pulsar_mgr_queue_lowpri_write_with_pulsar_timeout(param_2,0x97,local_18,1,0,0,4);
  }
  return uVar2;
}


// ==== 0011f0b8  syncboss_input_append_haptic_syncbuffer  size=156


void syncboss_input_append_haptic_syncbuffer(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = is_input_awake(param_2);
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_50[1] = 0;
    local_50[3] = 0;
    local_50[2] = 0;
    local_50[0] = (ulong)*(byte *)(param_3 + 8) & 0x1f;
    memcpy((void *)((ulong)local_50 | 1),(void *)(param_3 + 0x10),local_50[0]);
    uVar3 = pulsar_mgr_queue_lowpri_write_with_pulsar_timeout(param_2,0x9b,local_50,0x20,0,0,4);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011f154  syncboss_input_send_pcm_haptics  size=408


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void syncboss_input_send_pcm_haptics
               (undefined8 param_1,undefined8 param_2,undefined1 *param_3,byte param_4)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_80;
  undefined1 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined2 local_5c [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [7];
  undefined1 local_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = is_input_awake(param_2);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar4 = is_device_type(param_2,0x15);
    if (((uVar4 & 1) == 0) &&
       (uVar4 = is_device_type(param_2,0x16), uVar2 = DAT_00159f98, (uVar4 & 1) == 0)) {
      uVar4 = syncboss_logging_should_rate_limit(&DAT_00159f90,1000);
      if ((uVar4 & 1) == 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x3a8,
                   "s:%u Attempting to send pcm haptics to incompatible device",uVar2);
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
    else {
      uStack_50 = 0;
      uStack_40 = 0;
      auStack_48 = (undefined1  [7])0x0;
      local_41 = 0;
      local_58 = (ulong)(CONCAT13(*param_3,(uint3)param_4) & 0xffffff01);
      local_5c[0] = 0;
      adpcm_get_config(param_3,0x48,local_5c);
      local_80 = (ulong)&local_58 | 4;
      puStack_78 = auStack_48 + 6;
      uStack_68 = _UNK_0012d8b8;
      local_70 = _DAT_0012d8b0;
      iVar3 = adpcm_encode(local_5c,param_3,0x48,&local_80);
      if (iVar3 != 0) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x3b9,
                   "Failed to compress pcm haptics packet");
      }
      local_58._0_3_ = CONCAT21(local_5c[0],(undefined1)local_58);
      uVar5 = pulsar_mgr_queue_write_with_pulsar_timeout
                        (param_2,0x9d,&local_58,0x1f,syncboss_input_send_pcm_haptics_cb,param_2,10);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011f2ec  syncboss_input_send_pcm_haptics_cb  size=132


void syncboss_input_send_pcm_haptics_cb(int param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  
  if (param_1 != 0) {
    iVar1 = syncboss_get_global_handle(&local_18);
    if (iVar1 == 0) {
      uStack_28 = 0;
      local_30 = param_2;
      add_stream_data_to_history(local_18,0x16,&local_30,0x10);
      syncboss_telemetry_send_input_dropped_pcm_haptics_packet_event(param_1);
    }
    else {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",899,
                 "Unable to retrieve global syncboss handle on PCM haptics callback");
    }
  }
  return;
}


// ==== 0011f370  syncboss_input_get_imu_temp  size=72


void syncboss_input_get_imu_temp(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_1c [4];
  undefined4 local_18 [2];
  
  local_1c[0] = 4;
  iVar1 = pulsar_mgr_read_sync(param_2,0x33,0,0,local_18,local_1c);
  if (iVar1 == 0) {
    *param_3 = local_18[0];
  }
  return;
}


// ==== 0011f3b8  syncboss_input_set_carrier  size=60


undefined8
syncboss_input_set_carrier
          (undefined8 param_1,undefined8 param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  byte local_20;
  undefined4 local_1f;
  undefined4 local_1b;
  
  local_20 = param_3 & 1;
  local_1f = param_5;
  local_1b = param_4;
  pulsar_mgr_write_sync(param_2,0x1c,&local_20,9);
  return 0;
}


// ==== 0011f3f4  syncboss_input_update_firmware  size=24


void syncboss_input_update_firmware
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  pulsar_mgr_input_update_firmware(param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0011f40c  process_pulsar_data  size=480


void process_pulsar_data(long param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long local_28;
  
  if (*(int *)(param_1 + 0x4160) == 1) {
    if ((*(char *)((long)param_2 + 0x12) == '\b') &&
       (iVar1 = blob_manager_process(param_1,*param_2,(long)param_2 + 0x13,param_3 & 0xff),
       iVar1 != 0)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"syncboss_hal_impl_input.c",0x45f,
                 "Failed to handle push (reg %d) with status %d",
                 *(undefined1 *)((long)param_2 + 0x12),iVar1);
    }
  }
  else {
    if (*(int *)(param_1 + 0x4160) != 2) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x46c,
                 "Received pulsar_data packet in unknown Pulsar mode");
      return;
    }
    local_28 = 0;
    iVar1 = pulsar_mgr_input_get_cached_data_with_type
                      (*param_2,*(undefined4 *)(param_2 + 1),*(undefined4 *)((long)param_2 + 0xc),
                       &local_28);
    if (iVar1 == 0) {
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/input/syncboss_hal_impl_input.c"
                  ,0x441,
                  "void process_beacon_mode_pulsar_data(syncboss_handle_impl_t *, spi_data_pulsar_data_t *, uint8_t)"
                  ,"input_cached_data");
      }
      uVar2 = syncboss_version_checks_disabled();
      if (((uVar2 & 1) != 0) ||
         (uVar2 = pulsar_mgr_input_fw_up_to_date_by_cache(local_28), (uVar2 & 1) != 0)) {
        if ((*(uint *)(param_2 + 1) & 0xff) == 1) {
          lVar4 = *(long *)PTR_PTR_00145fe0;
          if (lVar4 != 0) {
            plVar5 = (long *)PTR_PTR_00145fe0;
            do {
              plVar5 = plVar5 + 1;
              if ((uint)*(byte *)(lVar4 + 1) == (*(uint *)(param_2 + 1) >> 8 & 0xff)) {
                (**(code **)(lVar4 + 0x88))(param_1,local_28,param_2,param_3);
                goto LAB_0011f59c;
              }
              lVar4 = *plVar5;
            } while (lVar4 != 0);
          }
          uVar3 = 0x427;
        }
        else {
          uVar3 = 0x416;
        }
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",uVar3,
                   "Unknown Pulsar device type %0x");
      }
LAB_0011f59c:
      pulsar_mgr_input_release_cached_data(local_28);
    }
  }
  return;
}


// ==== 0011f5ec  process_pulsar_devices_changed  size=80


void process_pulsar_devices_changed(undefined8 param_1,undefined4 *param_2)

{
  syncboss_log_fmt_str
            ("SyncBossHAL",0,0,2,"syncboss_hal_impl_input.c",0x474,
             "Pulsar connected devices state change: %i",*param_2);
  pulsar_mgr_refresh_device_cache(*param_2,0);
  syncboss_telemetry_send_input_change(*param_2);
  return;
}


// ==== 0011f63c  syncboss_input_shutdown  size=20


void syncboss_input_shutdown(undefined8 param_1,undefined8 param_2)

{
  pulsar_mgr_write_sync(param_2,5,0,0);
  return;
}


// ==== 0011f650  syncboss_input_sleep  size=40


void syncboss_input_sleep(undefined8 param_1,undefined8 param_2)

{
  undefined1 local_4 [4];
  
  local_4[0] = 1;
  pulsar_mgr_write_sync(param_2,6,local_4,1);
  return;
}


// ==== 0011f678  syncboss_input_wake  size=36


void syncboss_input_wake(undefined8 param_1,undefined8 param_2)

{
  undefined1 local_4 [4];
  
  local_4[0] = 0;
  pulsar_mgr_write_sync(param_2,6,local_4,1);
  return;
}


// ==== 0011f69c  syncboss_is_input_started  size=116


int syncboss_is_input_started(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_18 [4];
  char local_14 [4];
  
  local_14[0] = '\0';
  local_18[0] = 1;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_get_data(param_1,0xd2,local_18,0,0,local_14);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 == 0) {
    *(bool *)param_2 = local_14[0] == '\x02';
  }
  return iVar1;
}


// ==== 0011f710  syncboss_input_get_device_info  size=228


int syncboss_input_get_device_info(undefined8 param_1,long param_2,void *param_3)

{
  int iVar1;
  long *__src;
  long lVar2;
  long local_14b0 [656];
  int local_24;
  
  __src = local_14b0;
  memset(local_14b0,0,0x1480);
  local_24 = 0x10;
  iVar1 = pulsar_mgr_get_devices(local_14b0,&local_24,0);
  if (iVar1 == 0) {
    if (0 < local_24) {
      lVar2 = 0;
      do {
        if (*__src == param_2) {
          memcpy(param_3,__src,0x148);
          return 0;
        }
        lVar2 = lVar2 + 1;
        __src = __src + 0x29;
      } while (lVar2 < local_24);
    }
    iVar1 = -0x16;
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_impl_input.c",0x4ac,
               "Failed to query for mput controllers");
  }
  return iVar1;
}


// ==== 0011f7f4  syncboss_input_get_backtrace  size=80


void syncboss_input_get_backtrace(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_28 = 0;
  local_30 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  local_34[0] = 0x20;
  iVar1 = pulsar_mgr_read_sync(param_2,0x38,0,0,&local_30,local_34);
  if (iVar1 == 0) {
    param_3[1] = uStack_28;
    *param_3 = local_30;
    param_3[3] = uStack_18;
    param_3[2] = uStack_20;
  }
  return;
}


// ==== 0011f844  syncboss_input_imu_integration_uplink  size=76


void syncboss_input_imu_integration_uplink
               (undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  undefined1 local_30;
  undefined8 local_2f;
  undefined4 local_27;
  undefined8 local_23;
  undefined4 local_1b;
  
  local_2f = *param_4;
  local_27 = *(undefined4 *)(param_4 + 1);
  local_23 = *param_5;
  local_1b = *(undefined4 *)(param_5 + 1);
  local_30 = param_3;
  pulsar_mgr_write_sync(param_2,0x9f,&local_30,0x19);
  return;
}


// ==== 0011f894  get_controller_cache_from_metadata  size=8


long get_controller_cache_from_metadata(long param_1)

{
  return param_1 + 0x12a;
}


// ==== 0011f89c  controller_handle_sidechannel_chunk  size=336


void controller_handle_sidechannel_chunk
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char local_34 [4];
  long local_30;
  char local_24 [4];
  
  uVar2 = sidechannel_client_process_chunk(*(undefined8 *)(param_2 + 0xa0),param_3);
  if ((uVar2 & 1) == 0) {
    return;
  }
  local_24[0] = '\0';
  local_30 = 0;
  local_34[0] = '\0';
  iVar1 = sidechannel_client_get_message
                    (*(undefined8 *)(param_2 + 0xa0),local_24,&local_30,local_34);
  if (iVar1 == 0) {
    if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/input/syncboss_hal_input_controller.c"
                ,0x1ff,
                "void controller_handle_sidechannel_chunk(syncboss_handle_impl_t *, input_metadata_t *, char *, const controller_handlers_t *)"
                ,"buf != NULL");
    }
    if (local_34[0] == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/input/syncboss_hal_input_controller.c"
                ,0x200,
                "void controller_handle_sidechannel_chunk(syncboss_handle_impl_t *, input_metadata_t *, char *, const controller_handlers_t *)"
                ,"len > 0");
    }
    if (local_24[0] == '\x02') {
      if (*(code **)(param_4 + 0x10) == (code *)0x0) {
        return;
      }
      (**(code **)(param_4 + 0x10))(param_1,param_2);
      return;
    }
    if (local_24[0] == '\x01') {
      handle_input_msg_log(param_2,local_30,local_34[0]);
      return;
    }
    iVar1 = *(int *)(param_2 + 0xc);
    pcVar4 = "Unhandled sidechannel type received from %08xxxxxxxxx (type %i)";
    uVar3 = 0x20f;
  }
  else {
    pcVar4 = "sidechannel_client_get_message failed with error %i";
    uVar3 = 0x1fc;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_input_controller.c",uVar3,pcVar4,iVar1);
  return;
}


// ==== 0011f9ec  controller_is_valid_reg_id  size=16


bool controller_is_valid_reg_id(byte param_1)

{
  return param_1 < 2;
}


// ==== 0011f9fc  controller_check_imu_health  size=128


void controller_check_imu_health(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char *)(param_2 + 0x1d) == '\0') && (0xf9 < *(uint *)(param_1 + 0x24))) {
    iVar1 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iVar1;
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x231,
               "No IMU data in notifications received from %08xxxxxxxxx\noccurrence count = %u",
               *(undefined4 *)(param_2 + 0xc),iVar1);
    *(undefined4 *)(param_1 + 0x24) = 0;
    syncboss_telemtry_send_input_imu_health_event(*(undefined4 *)(param_1 + 0x28));
    return;
  }
  return;
}


// ==== 0011fa7c  controller_process_notification  size=3484


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void controller_process_notification
               (long param_1,long param_2,long param_3,long param_4,undefined8 param_5,int param_6,
               undefined8 *param_7)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  bool bVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  uint3 uVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  undefined2 uVar17;
  byte bVar18;
  int iVar19;
  ushort *puVar20;
  long lVar21;
  ulong *puVar22;
  undefined *puVar23;
  undefined8 uVar24;
  ushort uVar25;
  int iVar26;
  ulong *puVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  float fVar30;
  ulong uVar31;
  undefined8 uVar32;
  ulong uVar33;
  float fVar34;
  ulong in_stack_fffffffffffffe60;
  undefined *in_stack_fffffffffffffe68;
  undefined4 uVar35;
  ulong local_e0;
  ulong uStack_d8;
  byte local_d0;
  byte bStack_cf;
  byte bStack_ce;
  byte bStack_cd;
  float fStack_cc;
  undefined4 local_c8;
  float local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong local_a8;
  ulong local_a0;
  undefined4 local_98;
  int local_94;
  undefined2 local_84 [2];
  
  if (*(byte *)(param_3 + 0x12) < 2) {
    piVar2 = (int *)(param_2 + 0x12a);
    iVar19 = sidechannel_client_get_chunk_size(*(undefined8 *)(param_2 + 0xa0));
    *piVar2 = *piVar2 + 1;
    local_84[0] = ntf_packer_get_iter(param_6 - iVar19);
    puVar20 = (ushort *)ntf_packer_next(local_84,param_5,param_2 + 0xa8);
    dVar16 = _DAT_0012cc80;
    fVar15 = DAT_0012cc7c;
    fVar14 = _DAT_0012a068;
    uVar28 = (undefined4)(in_stack_fffffffffffffe60 >> 0x20);
    if (puVar20 == (ushort *)0x0) {
      bVar18 = *(byte *)(param_2 + 0x1d);
    }
    else {
      pbVar3 = (byte *)(param_2 + 0x1d);
      fVar34 = local_c8;
      do {
        local_c8._2_2_ = (undefined2)((uint)fVar34 >> 0x10);
        puVar27 = (ulong *)(puVar20 + 1);
        uVar25 = *puVar20;
        uVar35 = (undefined4)((ulong)in_stack_fffffffffffffe68 >> 0x20);
        uVar28 = (undefined4)(in_stack_fffffffffffffe60 >> 0x20);
        local_c8 = fVar34;
        switch(uVar25 & 0x1f) {
        case 0:
          if ((uint)(byte)*puVar27 != (uint)*(byte *)(param_2 + 0x162)) {
            in_stack_fffffffffffffe68 = (undefined *)CONCAT44(uVar35,(uint)(byte)*puVar27);
            in_stack_fffffffffffffe60 = CONCAT44(uVar28,(uint)*(byte *)(param_2 + 0x162));
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xc3,
                       "Controller %08xxxxxxxxx battery level changed: %u%% -> %u%%",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            uVar28 = NEON_ucvtf((uint)(byte)*puVar27);
            *(undefined4 *)(param_2 + 0x499) = uVar28;
            pulsar_mgr_trigger_device_change();
          }
          break;
        case 1:
          *(undefined4 *)(param_2 + 0x14e) = 0;
          uVar33 = *puVar27;
          puVar23 = *(undefined **)(param_2 + 0x13a);
          uVar31 = (ulong)(uint6)uVar33;
          lVar10 = uVar31 - (long)puVar23;
          lVar21 = -lVar10;
          if (-1 < lVar10) {
            lVar21 = lVar10;
          }
          if (lVar21 < 0xbb81) {
            if (0 < lVar10) {
              *(undefined4 *)(param_2 + 0x14a) = 0;
              *(undefined2 *)(param_2 + 0x156) = 0;
              iVar26 = 0;
              iVar19 = *(int *)(param_2 + 0x142) + 1;
              *(int *)(param_2 + 0x142) = iVar19;
              if ((puVar23 != (undefined *)0x0) && (0x833 < lVar10)) {
                if (*pbVar3 == 0) {
                  auVar7 = SEXT816(lVar10 + 1000) * SEXT816(0x20c49ba5e353f7cf);
                  iVar26 = (auVar7._9_4_ - (auVar7._12_4_ >> 0x1f)) + -1;
                }
                else {
                  iVar26 = 0;
                }
              }
              uVar1 = *(int *)(param_2 + 0x15a) + 1;
              uVar5 = *(int *)(param_2 + 0x146) + iVar26;
              *(uint *)(param_2 + 0x146) = uVar5;
              *(uint *)(param_2 + 0x15a) = uVar1;
              if (89999 < uVar1) {
                uVar1 = uVar5 + iVar19;
                fVar34 = ((float)uVar5 * fVar14) / (float)uVar1;
                in_stack_fffffffffffffe68 = (undefined *)CONCAT44(uVar35,uVar1);
                in_stack_fffffffffffffe60 = CONCAT44(uVar28,uVar5);
                syncboss_log_fmt_str
                          ((double)fVar34,"SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0x3d
                           ,"%08xxxxxxxxx: %d missed/%d expected (PER %3.2f%%)",
                           *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                           in_stack_fffffffffffffe68);
                syncboss_telemetry_send_imu_sample_loss_info
                          (fVar34,*(undefined4 *)(param_2 + 0x146));
                *(undefined4 *)(param_2 + 0x15a) = 0;
              }
              *(ulong *)(param_2 + 0x13a) = (ulong)*(uint6 *)(puVar20 + 1);
              local_e0 = *(ulong *)(param_2 + 8);
              uStack_d8 = (ulong)*(uint6 *)(puVar20 + 1);
              bStack_cd = 0;
              bStack_ce = 0;
              bStack_cf = 0;
              local_d0 = 0;
              fVar34 = *(float *)(param_2 + 0x441);
              fVar30 = *(float *)(param_2 + 0x445);
              uVar29 = NEON_scvtf(CONCAT44((int)(short)puVar20[5],(int)(short)puVar20[4]),4);
              fStack_cc = (float)uVar29 * fVar34 * 9.80665;
              local_c8 = (float)((ulong)uVar29 >> 0x20) * fVar34 * 9.80665;
              uVar29 = NEON_scvtf(CONCAT44((int)(short)puVar20[8],(int)(short)puVar20[7]),4);
              dVar11 = (double)((float)uVar29 * fVar30) * 0.017453292519943295;
              dVar12 = (double)((float)((ulong)uVar29 >> 0x20) * fVar30) * 0.017453292519943295;
              auVar7._8_4_ = SUB84(dVar12,0);
              auVar7._0_8_ = dVar11;
              auVar7._12_4_ = (int)((ulong)dVar12 >> 0x20);
              local_c0 = CONCAT44((float)auVar7._8_8_,(float)dVar11);
              local_c4 = fVar34 * (float)(int)(short)puVar20[6] * fVar15;
              uStack_b8 = CONCAT44(uStack_b8._4_4_,
                                   (float)((double)(fVar30 * (float)(int)(short)puVar20[9]) * dVar16
                                          ));
              add_stream_data_to_history(param_1,3,&local_e0,0x30);
              local_a0 = *(ulong *)(param_2 + 8);
              uVar29 = 0x14;
              puVar22 = &local_a0;
              local_98 = 1;
              uVar32 = 0x10;
              local_94 = iVar26;
              goto LAB_00120470;
            }
            uVar1 = *(int *)(param_2 + 0x14a) + 1;
            *(uint *)(param_2 + 0x14a) = uVar1;
            if (uVar1 % 0xd == 0) {
              in_stack_fffffffffffffe60 = (ulong)(uint6)*puVar27;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x51,
                         "%08xxxxxxxxx: IMU stall, cur = %lu, last = %lu, delta = %ld, iter = %u",
                         *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,puVar23,lVar10,
                         uVar1);
              syncboss_telemetry_send_input_imu_stall_event
                        (*(undefined4 *)(param_2 + 0x14a),
                         (int)(SUB168(SEXT816(lVar10) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
                         (SUB164(SEXT816(lVar10) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f));
              in_stack_fffffffffffffe68 = puVar23;
            }
          }
          else {
            uVar25 = *(ushort *)(param_2 + 0x156);
            if (((puVar23 != (undefined *)0x0) &&
                (((uint)uVar25 + (uVar25 / 0xfa) * -0xfa & 0xffff) == 0)) && (*pbVar3 == 0)) {
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"syncboss_hal_input_controller.c",0x6f,
                         "%08xxxxxxxxx: IMU corrupt: cur = %lu, last = %lu, delta = %ld, a = {%d, %d, %d}, g = {%d, %d, %d}"
                         ,*(undefined4 *)(param_2 + 0xc),uVar31,puVar23,lVar10,
                         (int)(short)puVar20[4],(int)(short)puVar20[5],(int)(short)puVar20[6],
                         (int)(short)puVar20[7],(int)(short)puVar20[8],(int)(short)puVar20[9]);
              in_stack_fffffffffffffe60 = uVar31;
              syncboss_telemetry_send_input_imu_corrupted_event
                        ((ulong)((uint6)uVar33 >> 3) / 0x7d,*(ulong *)(param_2 + 0x13a) / 1000,
                         (int)(SUB168(SEXT816(lVar10) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
                         (SUB164(SEXT816(lVar10) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f),
                         puVar20 + 4,puVar20 + 7);
              uVar25 = *(ushort *)(param_2 + 0x156);
              uVar31 = (ulong)*(uint6 *)(puVar20 + 1);
              in_stack_fffffffffffffe68 = puVar23;
            }
            *(ulong *)(param_2 + 0x13a) = uVar31;
            *(ushort *)(param_2 + 0x156) = uVar25 + 1;
          }
          break;
        default:
          if ((code *)*param_7 != (code *)0x0) {
            (*(code *)*param_7)(param_1,piVar2,param_2,uVar25 & 0x1f,puVar27,uVar25 >> 5 & 0x7f);
          }
          break;
        case 4:
          lVar21 = get_syncboss_pulsar_type_info(*(undefined4 *)(param_2 + 0x10));
          uVar17 = DAT_00159fa8;
          if (lVar21 == 0) {
            uVar31 = syncboss_logging_should_rate_limit(&DAT_00159fa0,600000);
            if ((uVar31 & 1) == 0) {
              in_stack_fffffffffffffe60 =
                   CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),*(undefined4 *)(param_2 + 0x10)
                           );
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,4,"syncboss_hal_input_controller.c",0x144,
                         "s:%u Failed to retrieve Pulsar type info for Pulsar type 0x%08x",uVar17,
                         in_stack_fffffffffffffe60);
            }
          }
          else if (*(int *)(lVar21 + 0x94) == 1) {
            bVar18 = is_shutter_sixty_hz();
            if ((bVar18 & 1) == ((byte)*puVar27 >> 4 & 1)) {
              *(undefined2 *)(param_2 + 0x158) = 0;
            }
            else {
              local_e0 = CONCAT44(local_e0._4_4_,0x8235);
              if ((uint)*(ushort *)(param_2 + 0x158) + (*(ushort *)(param_2 + 0x158) / 500) * -500
                  == 0) {
                uVar33 = get_shutter_period_us(&local_e0);
                uVar31 = local_e0;
                if ((uVar33 & 1) != 0) {
                  uVar33 = *puVar27;
                  in_stack_fffffffffffffe68 = &UNK_0012e688;
                  if ((bVar18 & 1) == 0) {
                    in_stack_fffffffffffffe68 = &DAT_0012e68d;
                  }
                  puVar23 = &UNK_0012e688;
                  if (((byte)uVar33 & 0x10) == 0) {
                    puVar23 = &DAT_0012e68d;
                  }
                  in_stack_fffffffffffffe60 =
                       CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(undefined4)local_e0);
                  syncboss_log_fmt_str
                            ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x8b,
                             "%08xxxxxxxxx: Shutter / IRLED mismatch, shutter period = %u, shutter framerate = %s, IRLED framerate = %s"
                             ,*(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                             in_stack_fffffffffffffe68,puVar23);
                  syncboss_telemetry_send_input_shutter_irled_mismatch_event
                            (bVar18 & 1,(byte)uVar33 >> 4 & 1,uVar31 & 0xffffffff);
                  pulsar_mgr_set_led_period_us(local_e0 & 0xffffffff);
                }
              }
              *(short *)(param_2 + 0x158) = *(short *)(param_2 + 0x158) + 1;
            }
          }
          break;
        case 6:
          bVar18 = (byte)*puVar27;
          bVar6 = *(byte *)(param_2 + 0x1ae);
          if ((bVar18 & 1) != (bVar6 & 1)) {
            in_stack_fffffffffffffe68 =
                 (undefined *)(CONCAT44(uVar35,(uint)bVar18) & 0xffffffff00000001);
            in_stack_fffffffffffffe60 = CONCAT44(uVar28,(uint)bVar6) & 0xffffffff00000001;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xb5,
                       "Controller %08xxxxxxxxx state change: low_power %i -> %i",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            bVar18 = (byte)*puVar27;
            bVar6 = *(byte *)(param_2 + 0x1ae);
          }
          if ((bVar18 >> 1 & 1) != (bVar6 >> 1 & 1)) {
            in_stack_fffffffffffffe68 =
                 (undefined *)
                 (CONCAT44((int)((ulong)in_stack_fffffffffffffe68 >> 0x20),(uint)(bVar18 >> 1)) &
                 0xffffffff00000001);
            in_stack_fffffffffffffe60 =
                 CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(uint)(bVar6 >> 1)) &
                 0xffffffff00000001;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xb5,
                       "Controller %08xxxxxxxxx state change: assert %i -> %i",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            bVar18 = (byte)*puVar27;
            bVar6 = *(byte *)(param_2 + 0x1ae);
          }
          if ((bVar18 >> 2 & 1) != (bVar6 >> 2 & 1)) {
            in_stack_fffffffffffffe68 =
                 (undefined *)
                 (CONCAT44((int)((ulong)in_stack_fffffffffffffe68 >> 0x20),(uint)(bVar18 >> 2)) &
                 0xffffffff00000001);
            in_stack_fffffffffffffe60 =
                 CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(uint)(bVar6 >> 2)) &
                 0xffffffff00000001;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xb5,
                       "Controller %08xxxxxxxxx state change: cap_touch_err %i -> %i",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            bVar18 = (byte)*puVar27;
            bVar6 = *(byte *)(param_2 + 0x1ae);
          }
          if ((bVar18 >> 3 & 1) != (bVar6 >> 3 & 1)) {
            in_stack_fffffffffffffe68 =
                 (undefined *)
                 (CONCAT44((int)((ulong)in_stack_fffffffffffffe68 >> 0x20),(uint)(bVar18 >> 3)) &
                 0xffffffff00000001);
            in_stack_fffffffffffffe60 =
                 CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(uint)(bVar6 >> 3)) &
                 0xffffffff00000001;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xb5,
                       "Controller %08xxxxxxxxx state change: imu_err %i -> %i",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            bVar18 = (byte)*puVar27;
            bVar6 = *(byte *)(param_2 + 0x1ae);
          }
          if ((bVar18 >> 4 & 1) != (bVar6 >> 4 & 1)) {
            in_stack_fffffffffffffe68 =
                 (undefined *)
                 (CONCAT44((int)((ulong)in_stack_fffffffffffffe68 >> 0x20),(uint)(bVar18 >> 4)) &
                 0xffffffff00000001);
            in_stack_fffffffffffffe60 =
                 CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(uint)(bVar6 >> 4)) &
                 0xffffffff00000001;
            syncboss_log_fmt_str
                      ("SyncBossHAL",0,0,2,"syncboss_hal_input_controller.c",0xb5,
                       "Controller %08xxxxxxxxx state change: asleep %i -> %i",
                       *(undefined4 *)(param_2 + 0xc),in_stack_fffffffffffffe60,
                       in_stack_fffffffffffffe68);
            bVar18 = (byte)*puVar27 >> 4 & 1;
            if (bVar18 != (*(byte *)(param_2 + 0x1ae) >> 4 & 1)) {
              *pbVar3 = bVar18;
              pulsar_mgr_trigger_device_change();
            }
          }
          break;
        case 8:
          local_e0 = *(ulong *)(param_2 + 8);
          uVar29 = 0x18;
          puVar22 = &local_e0;
          uVar32 = 0x20;
          uStack_d8 = (ulong)*(uint6 *)(param_2 + 0x16e);
          uVar24 = *(undefined8 *)(puVar20 + 1);
          local_d0 = (byte)uVar24;
          bStack_cf = (byte)((ulong)uVar24 >> 8);
          bStack_ce = (byte)((ulong)uVar24 >> 0x10);
          bStack_cd = (byte)((ulong)uVar24 >> 0x18);
          fStack_cc = (float)((ulong)uVar24 >> 0x20);
          local_c8 = (float)CONCAT22(local_c8._2_2_,puVar20[5]);
LAB_00120470:
          add_stream_data_to_history(param_1,uVar29,puVar22,uVar32);
          break;
        case 0xb:
          if (0 < (long)((*puVar27 & 0xffffffffffff) - *(long *)(param_2 + 0x13a))) {
            *(ulong *)(param_2 + 0x13a) = *puVar27 & 0xffffffffffff;
            local_e0 = *(ulong *)(param_2 + 8);
            uVar29 = 0xb;
            puVar22 = &local_e0;
            uVar32 = 0x30;
            uVar31 = *(ulong *)(puVar20 + 1);
            uStack_d8 = uVar31 & 0xffffffffffff;
            uVar25 = (ushort)(uVar31 >> 0x30) & 0x3ff;
            local_d0 = (byte)uVar25;
            bStack_cf = (byte)(uVar25 >> 8);
            bStack_ce = (byte)(uVar31 >> 0x3a);
            fStack_cc = *(float *)(puVar20 + 5);
            local_c8 = *(float *)(puVar20 + 7);
            local_c4 = *(float *)(puVar20 + 9);
            local_c0 = *(undefined8 *)(puVar20 + 0xb);
            uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(puVar20 + 0xf));
            goto LAB_00120470;
          }
        }
        uVar17 = DAT_00159fb8;
        uVar25 = *puVar20;
        switch(uVar25 & 0x1f) {
        case 0:
          *(byte *)(param_2 + 0x162) = (byte)*puVar27;
          *(int *)(param_2 + 0x166) = *(int *)(param_2 + 0x166) + 1;
          *(int *)(param_2 + 0x16a) = *piVar2;
          break;
        case 1:
          uVar29 = *(undefined8 *)(puVar20 + 5);
          uVar31 = *puVar27;
          *(ushort *)(param_2 + 0x17e) = puVar20[9];
          *(undefined8 *)(param_2 + 0x176) = uVar29;
          *(ulong *)(param_2 + 0x16e) = uVar31;
          *(int *)(param_2 + 0x182) = *(int *)(param_2 + 0x182) + 1;
          *(int *)(param_2 + 0x186) = *piVar2;
          break;
        case 2:
          *(int *)(param_2 + 0x18a) = (int)*puVar27;
          *(int *)(param_2 + 0x18e) = *(int *)(param_2 + 0x18e) + 1;
          *(int *)(param_2 + 0x192) = *piVar2;
          break;
        case 3:
          uVar31 = *puVar27;
          *(char *)(param_2 + 0x198) = (char)puVar20[2];
          *(ushort *)(param_2 + 0x196) = (ushort)uVar31;
          *(int *)(param_2 + 0x19a) = *(int *)(param_2 + 0x19a) + 1;
          *(int *)(param_2 + 0x19e) = *piVar2;
          break;
        case 4:
          *(byte *)(param_2 + 0x1a2) = (byte)*puVar27;
          *(int *)(param_2 + 0x1a6) = *(int *)(param_2 + 0x1a6) + 1;
          *(int *)(param_2 + 0x1aa) = *piVar2;
          break;
        default:
          if ((code *)param_7[1] == (code *)0x0) {
            uVar31 = syncboss_logging_should_rate_limit(&DAT_00159fb0,5000);
            if ((uVar31 & 1) == 0) {
              in_stack_fffffffffffffe60 =
                   CONCAT44((int)(in_stack_fffffffffffffe60 >> 0x20),(uint)uVar25) &
                   0xffffffff0000001f;
              syncboss_log_fmt_str
                        ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x1cc,
                         "s:%u Unknown chunk type %d",uVar17,in_stack_fffffffffffffe60);
            }
          }
          else {
            (*(code *)param_7[1])(piVar2,uVar25 & 0x1f,puVar27);
          }
          break;
        case 6:
          *(byte *)(param_2 + 0x1ae) = (byte)*puVar27;
          *(int *)(param_2 + 0x1b2) = *(int *)(param_2 + 0x1b2) + 1;
          *(int *)(param_2 + 0x1b6) = *piVar2;
          break;
        case 8:
          uVar31 = *puVar27;
          *(ushort *)(param_2 + 0x1c2) = puVar20[5];
          *(ulong *)(param_2 + 0x1ba) = uVar31;
          *(int *)(param_2 + 0x1c6) = *(int *)(param_2 + 0x1c6) + 1;
          *(int *)(param_2 + 0x1ca) = *piVar2;
          break;
        case 9:
          uVar31 = *puVar27;
          *(undefined8 *)(param_2 + 0x1d6) = *(undefined8 *)(puVar20 + 5);
          *(ulong *)(param_2 + 0x1ce) = uVar31;
          *(int *)(param_2 + 0x1de) = *(int *)(param_2 + 0x1de) + 1;
          *(int *)(param_2 + 0x1e2) = *piVar2;
          break;
        case 0xb:
          uVar31 = *puVar27;
          uVar32 = *(undefined8 *)(puVar20 + 0xd);
          uVar29 = *(undefined8 *)(puVar20 + 9);
          *(undefined8 *)(param_2 + 0x1ee) = *(undefined8 *)(puVar20 + 5);
          *(ulong *)(param_2 + 0x1e6) = uVar31;
          *(undefined8 *)(param_2 + 0x1fe) = uVar32;
          *(undefined8 *)(param_2 + 0x1f6) = uVar29;
          *(int *)(param_2 + 0x206) = *(int *)(param_2 + 0x206) + 1;
          *(int *)(param_2 + 0x20a) = *piVar2;
        }
        puVar20 = (ushort *)ntf_packer_next(local_84,param_5,param_2 + 0xa8);
        uVar28 = (undefined4)(in_stack_fffffffffffffe60 >> 0x20);
        fVar34 = local_c8;
      } while (puVar20 != (ushort *)0x0);
      bVar18 = *pbVar3;
    }
    if ((bVar18 == 0) && (0xf9 < *(uint *)(param_2 + 0x14e))) {
      piVar4 = (int *)(param_2 + 0x152);
      iVar19 = *piVar4;
      *piVar4 = iVar19 + 1;
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x231,
                 "No IMU data in notifications received from %08xxxxxxxxx\noccurrence count = %u",
                 *(undefined4 *)(param_2 + 0xc),CONCAT44(uVar28,iVar19 + 1));
      *(undefined4 *)(param_2 + 0x14e) = 0;
      syncboss_telemtry_send_input_imu_health_event(*piVar4);
    }
    local_c0 = 0;
    local_c8._0_2_ = 0;
    local_c8._2_2_ = 0;
    local_c4 = 0.0;
    fStack_cc = 0.0;
    local_e0 = *(ulong *)(param_2 + 8);
    uStack_d8 = (ulong)*(uint6 *)(param_2 + 0x16e);
    bVar18 = *(byte *)(param_2 + 0x1a2);
    local_d0 = bVar18 & 1;
    bStack_cf = bVar18 >> 1 & 1;
    bStack_ce = bVar18 >> 3 & 1;
    bStack_cd = bVar18 >> 2 & 1;
    uVar13 = *(uint3 *)(param_2 + 0x196);
    uVar33 = CONCAT44(-(uint)(0 < *(short *)(param_2 + 0x18c)),
                      -(uint)(0 < *(short *)(param_2 + 0x18a))) & 0x1fffe0001fffe00 ^
             0x4700000047000000;
    uVar31 = (ulong)CONCAT34(uVar13,(uint)uVar13) & 0xfff00000fff;
    uVar29 = NEON_ushl((ulong)CONCAT34(uVar13,(uint)uVar13),
                       CONCAT44(-(int)((ulong)DAT_0012e200 >> 0x20),-(int)DAT_0012e200),4);
    local_a8._0_1_ = *(byte *)(param_2 + 0x162);
    uVar32 = NEON_scvtf(CONCAT44((int)*(short *)(param_2 + 0x18c),(int)*(short *)(param_2 + 0x18a)),
                        4);
    uStack_b8 = CONCAT44((float)((ulong)uVar32 >> 0x20) / (float)(uVar33 >> 0x20),
                         (float)uVar32 / (float)uVar33);
    uVar29 = NEON_ucvtf(CONCAT44((int)(uVar31 >> 0x20),(int)uVar29) & 0xffffff00ffffff,4);
    local_b0 = CONCAT44((float)((ulong)uVar29 >> 0x20) * 0.00024420026 + 0.0,
                        (float)uVar29 * 0.00024420026 + 0.0);
    if (*(int *)(param_2 + 0x1a6) == 0) {
      local_d0 = 0;
      bStack_cf = 0;
      bStack_ce = 0;
      bStack_cd = 0;
    }
    if (*(int *)(param_2 + 0x18e) == 0) {
      uStack_b8 = 0;
    }
    if (*(int *)(param_2 + 0x19a) == 0) {
      local_b0 = NEON_fmov(0x3f800000,4);
    }
    if (*(int *)(param_2 + 0x166) == 0) {
      local_a8._0_1_ = 100;
    }
    local_a8 = (ulong)(byte)local_a8;
    if ((code *)param_7[3] != (code *)0x0) {
      (*(code *)param_7[3])(local_b0,uVar31,&local_e0,param_1,piVar2,param_2);
    }
    add_stream_data_to_history(param_1,8,&local_e0,0x40);
    if (param_4 != 0) {
      controller_handle_sidechannel_chunk(param_1,param_2,param_4,param_7);
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,3,"syncboss_hal_input_controller.c",0x273,
               "Unexpected LCON notification register %i");
    piVar2 = (int *)(param_1 + 0x3040);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = *piVar2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
  }
  return;
}


// ==== 00120818  parse_input_log  size=424


undefined8 parse_input_log(byte *param_1,undefined8 *param_2,undefined8 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  
  pbVar1 = param_1;
  do {
    pbVar5 = pbVar1;
    bVar2 = *pbVar5;
    iVar3 = isspace((uint)bVar2);
    if (bVar2 == 0) break;
    pbVar1 = pbVar5 + 1;
  } while (iVar3 != 0);
  if ((bVar2 != 0) && (iVar3 = sscanf((char *)pbVar5,"%u",param_3), pbVar1 = pbVar5 + 1, iVar3 == 1)
     ) {
    do {
      pbVar5 = pbVar1;
      bVar2 = pbVar5[-1];
      pbVar1 = pbVar5 + 1;
      if (bVar2 == 0) break;
    } while (bVar2 - 0x30 < 10);
    if ((bVar2 == 0x20) && (*pbVar5 == 0x5b)) {
      iVar3 = strncmp((char *)pbVar1,"trace",5);
      if (iVar3 == 0) {
        *param_4 = 0;
      }
      else {
        iVar3 = strncmp((char *)pbVar1,"debug",5);
        if (iVar3 == 0) {
          *param_4 = 1;
        }
        else {
          iVar3 = strncmp((char *)pbVar1,"info",4);
          if (iVar3 == 0) {
            *param_4 = 2;
          }
          else {
            iVar3 = strncmp((char *)pbVar1,"warning",7);
            if (iVar3 == 0) {
              *param_4 = 3;
            }
            else {
              iVar3 = strncmp((char *)pbVar1,"error",5);
              if (iVar3 != 0) goto LAB_00120958;
              *param_4 = 4;
            }
          }
        }
      }
      if (param_1 != (byte *)0x0) {
        pcVar4 = strchr((char *)pbVar1,0x7b);
        *param_2 = pcVar4;
        return 0;
      }
    }
  }
LAB_00120958:
  syncboss_log_fmt_str
            ("SyncBossHAL",0,1,4,"syncboss_hal_input_helpers.c",0x53,
             "Failed to parse input log string: \"%s\"",param_1);
  return 0xffffffea;
}


// ==== 001209c0  handle_input_msg_log  size=328


void handle_input_msg_log(long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  char local_90 [72];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar6 = (param_3 & 0xff) - 1;
  uVar7 = *(ulong *)(param_1 + 8);
  bVar2 = *(char *)(param_2 + lVar6) != '\0';
  if (bVar2) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_input_helpers.c",0x60,
               "Log from controller %08xxxxxxxxx, not null-terminated so it may be corrupted",
               uVar7 >> 0x20);
    *(undefined1 *)(param_2 + lVar6) = 0;
  }
  local_a0 = 0;
  uStack_9c = 0;
  local_98 = 0;
  iVar5 = parse_input_log(param_2,&local_98,&uStack_9c,&local_a0);
  if (iVar5 != 0) {
    local_a0 = 4;
  }
  iVar4 = local_a0;
  bVar1 = 2 < local_a0;
  local_90[0x40] = 0;
  local_90[0x28] = '\0';
  local_90[0x29] = '\0';
  local_90[0x2a] = '\0';
  local_90[0x2b] = '\0';
  local_90[0x2c] = '\0';
  local_90[0x2d] = '\0';
  local_90[0x2e] = '\0';
  local_90[0x2f] = '\0';
  local_90[0x20] = '\0';
  local_90[0x21] = '\0';
  local_90[0x22] = '\0';
  local_90[0x23] = '\0';
  local_90[0x24] = '\0';
  local_90[0x25] = '\0';
  local_90[0x26] = '\0';
  local_90[0x27] = '\0';
  local_90[0x38] = '\0';
  local_90[0x39] = '\0';
  local_90[0x3a] = '\0';
  local_90[0x3b] = '\0';
  local_90[0x3c] = '\0';
  local_90[0x3d] = '\0';
  local_90[0x3e] = '\0';
  local_90[0x3f] = '\0';
  local_90[0x30] = '\0';
  local_90[0x31] = '\0';
  local_90[0x32] = '\0';
  local_90[0x33] = '\0';
  local_90[0x34] = '\0';
  local_90[0x35] = '\0';
  local_90[0x36] = '\0';
  local_90[0x37] = '\0';
  local_90[8] = '\0';
  local_90[9] = '\0';
  local_90[10] = '\0';
  local_90[0xb] = '\0';
  local_90[0xc] = '\0';
  local_90[0xd] = '\0';
  local_90[0xe] = '\0';
  local_90[0xf] = '\0';
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_90[4] = '\0';
  local_90[5] = '\0';
  local_90[6] = '\0';
  local_90[7] = '\0';
  local_90[0x18] = '\0';
  local_90[0x19] = '\0';
  local_90[0x1a] = '\0';
  local_90[0x1b] = '\0';
  local_90[0x1c] = '\0';
  local_90[0x1d] = '\0';
  local_90[0x1e] = '\0';
  local_90[0x1f] = '\0';
  local_90[0x10] = '\0';
  local_90[0x11] = '\0';
  local_90[0x12] = '\0';
  local_90[0x13] = '\0';
  local_90[0x14] = '\0';
  local_90[0x15] = '\0';
  local_90[0x16] = '\0';
  local_90[0x17] = '\0';
  snprintf(local_90,0x41,"%08xxxxxxxxx",uVar7 >> 0x20);
  syncboss_log_lcon_str
            ("SyncBossInput",0,iVar5 == 0 && bVar1,iVar4,param_1 + 0x481,param_1 + 0x489,local_90,
             bVar2,param_2,local_98,uStack_9c);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00120b08  pulsar_reg_log_get_type  size=68


undefined8 pulsar_reg_log_get_type(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 & 0xff) - 0x96;
  if ((uVar1 < 8) && ((1 << (ulong)(uVar1 & 0x1f) & 0xc3U) != 0)) {
    return 2;
  }
  if ((param_1 & 0xff) == 8) {
    return 1;
  }
  return 0;
}


// ==== 00120b4c  is_input_awake  size=112


bool is_input_awake(undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  long local_18;
  
  local_18 = 0;
  iVar2 = pulsar_mgr_input_get_cached_data(param_1,&local_18);
  if (iVar2 == 0) {
    bVar1 = *(char *)(local_18 + 0x1d) == '\0';
    pulsar_mgr_input_release_cached_data();
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_input_helpers.c",0x9f,
               "Failure reading cache data when attempting to check if input is awake");
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00120bbc  is_device_type  size=184


bool is_device_type(undefined8 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long local_18;
  
  local_18 = 0;
  iVar2 = pulsar_mgr_input_get_cached_data(param_1,&local_18);
  if (iVar2 == 0) {
    lVar3 = get_syncboss_pulsar_type_info(*(undefined4 *)(local_18 + 0x10));
    if (lVar3 == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"syncboss_hal_input_helpers.c",0xb7,
                 "Unable to get type info while checking device type");
      bVar1 = false;
    }
    else {
      bVar1 = *(byte *)(lVar3 + 1) == param_2;
    }
    pulsar_mgr_input_release_cached_data(local_18);
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_input_helpers.c",0xb1,
               "Failure reading controller cache data while checking device type");
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00120c74  ext_sync_health_check  size=108


void ext_sync_health_check(void)

{
  if ((DAT_00159fc0 == '\x01') && (DAT_00159fc4 % 0x3c == 0)) {
    if (DAT_00159fc8 == DAT_00159fcc) {
      DAT_00159fc0 = '\0';
      DAT_00159fe0 = DAT_00159fe0 + 1;
    }
    DAT_00159fcc = DAT_00159fc8;
    return;
  }
  return;
}


// ==== 00120ce0  ext_sync_start  size=32


void ext_sync_start(void)

{
  DAT_00159fc0 = 1;
  DAT_00159fd8 = DAT_00159fd8 + 1;
  return;
}


// ==== 00120d00  ext_sync_stop  size=28


void ext_sync_stop(void)

{
  DAT_00159fc0 = 0;
  DAT_00159fdc = DAT_00159fdc + 1;
  return;
}


// ==== 00120d1c  ext_sync_update  size=64


void ext_sync_update(undefined8 param_1,undefined8 param_2)

{
  DAT_00159fd0 = param_2;
  if ((DAT_00159fc0 & 1) == 0) {
    DAT_00159fd8 = DAT_00159fd8 + 1;
  }
  DAT_00159fc0 = 1;
  DAT_00159fc8 = DAT_00159fc8 + 1;
  return;
}


// ==== 00120d5c  ext_sync_get_shifted_phase_offset  size=76


int ext_sync_get_shifted_phase_offset(uint param_1,long param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = 0;
    if ((ulong)param_1 != 0) {
      iVar1 = (int)((ulong)(DAT_00159fd0 - param_2) / (ulong)param_1);
    }
    DAT_00159fc4 = DAT_00159fc4 + 1;
    return (int)(DAT_00159fd0 - param_2) - iVar1 * param_1;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/ext_sync/ext_sync.c",
             0x3d,"Period must be > 0");
}


// ==== 00120da8  ext_sync_is_connected  size=12


undefined1 ext_sync_is_connected(void)

{
  return DAT_00159fc0;
}


// ==== 00120db4  adpcm_encode  size=544


undefined4 adpcm_encode(byte *param_1,byte *param_2,ulong param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  
  uVar15 = 1;
  if ((((param_4 != (long *)0x0) && (param_2 != (byte *)0x0)) && (param_1 != (byte *)0x0)) &&
     (param_3 != 0)) {
    if ((*param_4 == 0) || (param_4[1] == 0)) {
      uVar15 = 1;
    }
    else {
      uVar16 = (ulong)*param_1;
      if ((*param_1 < 0x25) && (bVar7 = param_1[1], bVar7 - 1 < 7)) {
        if ((ulong)(param_4[2] * 4) < param_3 - 1) {
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/adpcm/adpcm.c",
                    0x8e,
                    "adpcm_errcode_t adpcm_encode(const adpcm_config_t *, const int8_t *, size_t, adpcm_encoding_t *)"
                    ,"out->codes_len * 4 >= num_samples - 1");
        }
        if ((ulong)(param_4[3] * 8) < param_3 - 1) {
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/adpcm/adpcm.c",
                    0x8f,
                    "adpcm_errcode_t adpcm_encode(const adpcm_config_t *, const int8_t *, size_t, adpcm_encoding_t *)"
                    ,"out->signs_len * 8 >= num_samples - 1");
        }
        if (1 < param_3) {
          uVar14 = (uint)*param_2;
          lVar17 = 0;
          while( true ) {
            cVar8 = (&DAT_0012eadf)[uVar16 & 0xff];
            iVar10 = (int)(char)param_2[lVar17 + 1] - (int)(char)uVar14;
            iVar3 = -iVar10;
            if (-1 < iVar10) {
              iVar3 = iVar10;
            }
            iVar19 = (int)cVar8;
            iVar5 = 0;
            if (iVar19 <= iVar3) {
              iVar5 = (int)cVar8;
            }
            iVar2 = (int)cVar8 >> 1;
            iVar9 = iVar3 - iVar5;
            uVar18 = 0;
            if (iVar19 <= iVar3) {
              uVar18 = 2;
            }
            iVar6 = 0;
            if (iVar2 <= iVar9) {
              iVar6 = iVar2;
            }
            uVar18 = uVar18 | iVar2 <= iVar9;
            iVar4 = -(iVar6 + iVar5);
            if (-(iVar10 >> 0x1f) == 0) {
              iVar4 = iVar6 + iVar5;
            }
            uVar14 = iVar4 + (char)uVar14;
            if (0x7e < (int)uVar14) {
              uVar14 = 0x7f;
            }
            uVar13 = (uint)bVar7;
            uVar12 = (uint)lVar17;
            if (uVar14 == 0xffffff80 || (int)(uVar14 + 0x80) < 0 != SCARRY4(uVar14,0x80)) {
              uVar14 = 0xffffff80;
            }
            uVar1 = (int)(char)(bVar7 * (&DAT_0012eb03)[uVar18]) + (uint)(byte)uVar16;
            if ((int)uVar1 < 0) {
              uVar16 = 0;
            }
            else {
              uVar11 = 0;
              if (uVar13 != 0) {
                uVar11 = 0x24 / uVar13;
              }
              uVar13 = uVar11 * uVar13 - 1 & 0xff;
              if ((int)uVar1 <= (int)uVar13) {
                uVar13 = uVar1;
              }
              uVar16 = (ulong)uVar13;
            }
            uVar20 = (ulong)(uVar12 >> 2) & 0x3f;
            uVar1 = (uVar12 & 3) << 1;
            uVar13 = 0;
            if (iVar19 <= iVar3 || iVar2 <= iVar9) {
              uVar13 = uVar18;
            }
            *(byte *)(*param_4 + uVar20) =
                 *(byte *)(*param_4 + uVar20) & ((byte)(3 << (ulong)uVar1) ^ 0xff) |
                 (byte)(uVar13 << (ulong)uVar1);
            uVar20 = (ulong)(uVar12 >> 3) & 0x1f;
            *(byte *)(param_4[1] + uVar20) =
                 *(byte *)(param_4[1] + uVar20) & ((byte)(1 << (ulong)(uVar12 & 7)) ^ 0xff) |
                 (byte)(-(iVar10 >> 0x1f) << (ulong)(uVar12 & 7));
            if (param_3 - 2 == lVar17) break;
            bVar7 = param_1[1];
            lVar17 = lVar17 + 1;
          }
        }
        uVar15 = 0;
      }
      else {
        uVar15 = 2;
      }
    }
  }
  return uVar15;
}


// ==== 00120fd4  adpcm_decode  size=428


undefined4
adpcm_decode(byte *param_1,int param_2,long *param_3,ulong param_4,long param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined4 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  uVar8 = 1;
  if ((param_1 != (byte *)0x0) && (param_3 != (long *)0x0)) {
    lVar11 = *param_3;
    if (lVar11 == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
      if (((param_5 != 0) && (param_4 != 0)) && (lVar7 = param_3[1], lVar7 != 0)) {
        uVar9 = (ulong)*param_1;
        if ((*param_1 < 0x25) && (param_1[1] - 1 < 7)) {
          if (param_6 < param_4) {
                    /* WARNING: Subroutine does not return */
            __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/adpcm/adpcm.c"
                      ,0xaf,
                      "adpcm_errcode_t adpcm_decode(const adpcm_config_t *, int8_t, const adpcm_encoding_t *, size_t, int8_t *, size_t)"
                      ,"out_len >= num_codes");
          }
          uVar10 = 0;
          while( true ) {
            lVar5 = (uVar10 & 3) << 1;
            uVar12 = ((ulong)(uint)(3 << lVar5) & (ulong)*(byte *)(lVar11 + (uVar10 >> 2 & 0x3f)))
                     >> lVar5;
            iVar1 = (int)(char)((&DAT_0012eadf)[uVar9 & 0xff] &
                               (byte)((uint)(int)(char)((uint)uVar12 << 6) >> 7)) +
                    (int)(char)(-((byte)uVar12 & 1) &
                               (byte)((uint)(int)(char)(&DAT_0012eadf)[uVar9 & 0xff] >> 1));
            iVar3 = -iVar1;
            if ((1 << (uVar10 & 7) & (uint)*(byte *)(lVar7 + (uVar10 >> 3 & 0x1f))) >> (uVar10 & 7)
                == 0) {
              iVar3 = iVar1;
            }
            param_2 = iVar3 + (char)param_2;
            if (0x7e < param_2) {
              param_2 = 0x7f;
            }
            if (param_2 == -0x80 || param_2 + 0x80 < 0 != SCARRY4(param_2,0x80)) {
              param_2 = -0x80;
            }
            if (3 < ((uint)uVar12 & 0xff)) {
                    /* WARNING: Subroutine does not return */
              __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/adpcm/adpcm.c"
                        ,0x41,
                        "void adjust(const adpcm_config_t *, adpcm_state_t *, int16_t, uint8_t)",
                        "code < (sizeof(IDX_ADJUST_TABLE) / sizeof(*(IDX_ADJUST_TABLE)))");
            }
            bVar4 = param_1[1];
            uVar2 = (int)(char)(bVar4 * (&DAT_0012eb03)[uVar12]) + (uint)(byte)uVar9;
            if ((int)uVar2 < 0) {
              uVar9 = 0;
            }
            else {
              uVar6 = 0;
              if (bVar4 != 0) {
                uVar6 = 0x24 / bVar4;
              }
              uVar6 = uVar6 * bVar4 - 1 & 0xff;
              if ((int)uVar2 <= (int)uVar6) {
                uVar6 = uVar2;
              }
              uVar9 = (ulong)uVar6;
            }
            *(char *)(param_5 + uVar10) = (char)param_2;
            uVar10 = uVar10 + 1;
            if (param_4 <= uVar10) break;
            lVar11 = *param_3;
            lVar7 = param_3[1];
          }
          uVar8 = 0;
        }
        else {
          uVar8 = 2;
        }
      }
    }
  }
  return uVar8;
}


// ==== 00121180  adpcm_get_config  size=144


undefined8 adpcm_get_config(char *param_1,long param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar5 = 1;
  if (((param_2 != 0) && (param_1 != (char *)0x0)) && (param_3 != (char *)0x0)) {
    iVar2 = (int)param_1[1] - (int)*param_1;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar3 = (int)param_1[2] - (int)param_1[1];
    iVar2 = -iVar3;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar4 = (int)param_1[3] - (int)param_1[2];
    iVar3 = -iVar4;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    uVar6 = 1;
    do {
      if ((int)((uint)(iVar3 + iVar2 + iVar1) / 3) <= (int)(char)(&DAT_0012eadf)[uVar6]) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x24);
    uVar5 = 0;
    *param_3 = (char)uVar6 + -1;
    param_3[1] = '\x01';
  }
  return uVar5;
}


// ==== 00121210  syncboss_perf_get_cpu_load  size=116


int syncboss_perf_get_cpu_load(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_14 [4];
  
  uStack_28 = 0;
  local_30 = 0;
  local_14[0] = 0x10;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_get_data(param_1,0xe5,local_14,0,0,&local_30);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 == 0) {
    param_2[1] = uStack_28;
    *param_2 = local_30;
  }
  return iVar1;
}


// ==== 00121284  syncboss_perf_reset_cpu_load  size=104


int syncboss_perf_reset_cpu_load(long param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18 [2];
  
  local_18[0] = 0;
  local_1c[0] = 4;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar1 = syncboss_send_cmd_and_wait_for_response(param_1,0xe4,0,0,0x7d,local_18,local_1c);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (iVar1 != 0) {
    local_18[0] = iVar1;
  }
  return local_18[0];
}


// ==== 001212ec  process_wireless_device_stats  size=80


void process_wireless_device_stats(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_30 = param_2[2];
  local_28 = (uint)*(byte *)(param_2 + 3);
  uStack_24 = (undefined4)*(undefined8 *)((long)param_2 + 0x19);
  local_20 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x19) >> 0x20);
  add_stream_data_to_history(param_1,9,&local_40,0x28);
  return;
}


// ==== 0012133c  blob_manager_send_blob  size=144


undefined8
blob_manager_send_blob(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = pulsar_write(param_1,param_2,8,param_3,param_4,0x14);
  if ((iVar1 != 0) && (iVar1 = pulsar_write(param_1,param_2,8,param_3,param_4,0x14), iVar1 != 0)) {
    uVar2 = pulsar_write(param_1,param_2,8,param_3,param_4,0x14);
    return uVar2;
  }
  return 0;
}


// ==== 001213cc  syncboss_hal_blob_enqueue  size=296


undefined8 *
syncboss_hal_blob_enqueue(undefined8 param_1,undefined8 param_2,undefined8 *param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  
  __ptr = (undefined8 *)malloc((ulong)*(uint *)((long)param_3 + 0xc) + 0x60);
  if (__ptr == (undefined8 *)0x0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_blobs_impl.c",0x5a,
               "Failed to malloc memory for blob transfer");
  }
  else {
    *__ptr = param_1;
    syncboss_future_config
              (__ptr + 1,param_2,__ptr,blob_task_cancel,blob_task_get_result,blob_task_destroy);
    *(byte *)(__ptr + 9) = param_4 & 1;
    uVar1 = *(uint *)((long)param_3 + 0xc);
    __ptr[0xb] = (ulong)uVar1;
    uVar3 = *param_3;
    *(undefined4 *)(__ptr + 7) = 1;
    __ptr[8] = uVar3;
    memcpy(__ptr + 0xc,(void *)param_3[2],(ulong)uVar1);
    iVar2 = worker_thread_enqueue(param_1,blob_task_run,__ptr);
    if (iVar2 == 0) {
      return __ptr + 1;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_blobs_impl.c",0x70,
               "Failed to enqueue blob transfer!");
    free(__ptr);
  }
  return (undefined8 *)0x0;
}


// ==== 001214f4  blob_task_cancel  size=44


undefined8 blob_task_cancel(long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x38) - 3U < 2) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x54) = 0xffffff83;
  *(undefined4 *)(param_1 + 0x38) = 4;
  uVar1 = blob_manager_cancel_send();
  return uVar1;
}


// ==== 00121520  blob_task_get_result  size=40


undefined8 blob_task_get_result(long param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x38) == 3) {
    *param_2 = *(undefined4 *)(param_1 + 0x54);
    return 0;
  }
  return 0xffffffea;
}


// ==== 00121548  blob_task_destroy  size=44


undefined8 blob_task_destroy(void *param_1)

{
  if (*(int *)((long)param_1 + 0x38) - 3U < 2) {
    free(param_1);
    return 0;
  }
  return 0xffffffea;
}


// ==== 00121574  blob_task_run  size=100


void blob_task_run(undefined8 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 7) == 4) {
    *(undefined4 *)((long)param_1 + 0x54) = 0xffffff83;
  }
  else {
    *(undefined4 *)(param_1 + 7) = 2;
    uVar1 = blob_manager_send(*param_1,param_1[8],param_1[0xb],param_1 + 0xc,
                              *(undefined1 *)(param_1 + 9));
    *(undefined4 *)((long)param_1 + 0x54) = uVar1;
    if (*(int *)(param_1 + 7) != 4) {
      *(undefined4 *)(param_1 + 7) = 3;
    }
  }
  syncboss_promise_signal(param_1 + 1);
  return;
}


// ==== 001215d8  syncboss_hal_blob_enqueue_v2  size=8


undefined8 syncboss_hal_blob_enqueue_v2(void)

{
  return 0;
}


// ==== 001215e0  syncboss_hal_blob_free  size=8


void syncboss_hal_blob_free(undefined8 param_1,undefined8 param_2)

{
  blob_manager_free(param_2);
  return;
}


// ==== 001215e8  blob_manager_send  size=840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blob_manager_send(long param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  void *local_190;
  size_t local_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [32];
  byte local_158;
  undefined4 local_157;
  undefined4 local_153;
  long local_58;
  
  iVar3 = DAT_00146048;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_manager_producer.c"
              ,0xdd,
              "int blob_manager_send(syncboss_handle, syncboss_input_id_t, size_t, const uint8_t *, _Bool)"
              ,"message");
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_manager_producer.c"
              ,0xde,
              "int blob_manager_send(syncboss_handle, syncboss_input_id_t, size_t, const uint8_t *, _Bool)"
              ,"handle");
  }
  DAT_00146048 = DAT_00146048 + 1;
  local_153 = crc32(0,param_4);
  bVar1 = (byte)(iVar3 << 2);
  local_157 = (undefined4)param_3;
  local_158 = bVar1;
  iVar3 = send_with_error_checks(param_1,param_2,&local_158,9);
  uVar7 = DAT_00159ff0;
  if (iVar3 == 0) {
    iVar3 = chunky_producer_init(auStack_178,param_4,param_3);
    if (iVar3 == 0) {
      do {
        uVar4 = chunky_producer_next(auStack_178,0x1c,&local_190);
        if ((uVar4 & 1) == 0) {
          local_158 = bVar1 | 2;
          local_157 = 0;
          iVar3 = send_with_error_checks(param_1,param_2,&local_158,5);
          uVar7 = DAT_0015a010;
          if (iVar3 != 0) {
            uVar4 = syncboss_logging_should_rate_limit(&DAT_0015a008,5000);
            if ((uVar4 & 1) != 0) goto LAB_00121774;
            pcVar6 = "s:%u Failed to complete blob with status %d";
            uVar5 = 0xf9;
            goto LAB_00121764;
          }
          if ((param_5 & 1) == 0) {
            iVar3 = 0;
            goto LAB_00121774;
          }
          if ((_DAT_0015a030 & 1) != 0) goto LAB_0012183c;
          iVar3 = -199;
          goto LAB_00121824;
        }
        iVar3 = (int)local_188;
        local_157._0_3_ = CONCAT12((char)local_188,(short)uStack_180);
        local_158 = bVar1 | 1;
        memcpy((void *)((long)&local_157 + 3),local_190,local_188);
        iVar3 = send_with_error_checks(param_1,param_2,&local_158,iVar3 + 4);
      } while (iVar3 == 0);
    }
    else {
      iVar3 = -1;
    }
    uVar7 = DAT_0015a000;
    uVar4 = syncboss_logging_should_rate_limit(&DAT_00159ff8,5000);
    if ((uVar4 & 1) != 0) goto LAB_00121774;
    pcVar6 = "s:%u Failed to send blob with status %d";
    uVar5 = 0xf0;
  }
  else {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_00159fe8,5000);
    if ((uVar4 & 1) != 0) goto LAB_00121774;
    pcVar6 = "s:%u Failed to prepare blob with status %d";
    uVar5 = 0xe9;
  }
  goto LAB_00121764;
  while (iVar3 = iVar3 + 1, (_DAT_0015a030 & 1) == 0) {
LAB_00121824:
    osal_msleep(1);
    if (iVar3 == 0) break;
  }
LAB_0012183c:
  uVar7 = DAT_0015a050;
  if ((_DAT_0015a030 & 1) == 0) {
    uVar4 = syncboss_logging_should_rate_limit(&DAT_0015a048,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"blob_manager_producer.c",199,
                 "s:%u Timed out waiting for a status from the blob consumer",uVar7);
    }
    iVar3 = -0x6e;
  }
  else {
    _DAT_0015a030 = 0;
    iVar3 = DAT_0015a028;
    if (DAT_0015a028 == 0) goto LAB_00121774;
  }
  uVar7 = DAT_0015a020;
  uVar4 = syncboss_logging_should_rate_limit(0x15a018,5000);
  if ((uVar4 & 1) != 0) goto LAB_00121774;
  pcVar6 = "s:%u Failed to send blob with status %d";
  uVar5 = 0x103;
LAB_00121764:
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"blob_manager_producer.c",uVar5,pcVar6,uVar7,iVar3);
LAB_00121774:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00121930  blob_producer_status_received  size=44


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
blob_producer_status_received
          (undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  DAT_0015a028 = *param_3;
  DAT_0015a02c = param_4;
  _DAT_0015a030 = 1;
  return 0;
}


// ==== 0012195c  blob_manager_cancel_send  size=24


undefined8 blob_manager_cancel_send(void)

{
  DAT_0015a034 = 1;
  return 0;
}


// ==== 00121974  send_with_error_checks  size=336


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong send_with_error_checks(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  byte local_40 [16];
  
  uVar2 = DAT_0015a040;
  if ((DAT_0015a034 & 1) == 0) {
    if (((_DAT_0015a030 & 1) == 0) || (DAT_0015a02c != *param_3 >> 2)) {
      uVar4 = blob_manager_send_blob(param_1,param_2,param_3);
      return uVar4;
    }
    _DAT_0015a030 = 0;
    uVar4 = syncboss_logging_should_rate_limit(&DAT_0015a038,5000);
    if ((uVar4 & 1) == 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"blob_manager_producer.c",0x4e,
                 "s:%u Received blob error from consumer (status=%d)",uVar2,DAT_0015a028);
    }
    local_40[0] = *param_3 & 0xfc | 2;
    local_40[1] = 1;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    blob_manager_send_blob(param_1,param_2,local_40,5);
    uVar1 = DAT_0015a028;
  }
  else {
    DAT_0015a034 = 0;
    local_40[0] = *param_3 & 0xfc | 2;
    local_40[1] = 1;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    uVar3 = blob_manager_send_blob(param_1,param_2,local_40,5);
    uVar1 = 0xffffff83;
    if (uVar3 != 0) {
      uVar1 = uVar3;
    }
  }
  return (ulong)uVar1;
}


// ==== 00121ac4  blob_consumer_prepare  size=200


undefined8 blob_consumer_prepare(undefined4 *param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = new_blob(param_2,param_3,param_1[1],*param_1);
  if (lVar1 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x1e,
               "Failed to start a new blob (id=%d, cid=%08xxxxxxxxx)",param_2,
               (int)((ulong)param_3 >> 0x20));
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = chunky_consumer_init
                      (lVar1 + 0x28,*(undefined8 *)(lVar1 + 0x18),*(undefined8 *)(lVar1 + 0x20));
    if ((int)uVar2 != 0) {
      clear_blob(lVar1,1);
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x25,"Failed to init chunky");
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


// ==== 00121b8c  blob_consumer_handle_message  size=208


undefined8 blob_consumer_handle_message(ushort *param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long local_38;
  ulong local_30;
  ulong local_28;
  
  lVar1 = get_blob(param_2,param_3);
  if (lVar1 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x35,
               "Blob message received for un-initialized blob (id=%u, cid=%08xxxxxxxxx)",param_2,
               (int)((ulong)param_3 >> 0x20));
    uVar2 = 0xffffffff;
  }
  else {
    local_38 = (long)param_1 + 3;
    local_30 = (ulong)(byte)param_1[1];
    local_28 = (ulong)*param_1;
    uVar2 = chunky_consumer_write(lVar1 + 0x28,&local_38);
    if ((int)uVar2 != 0) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x3b,"Failed to write chunky chunk");
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}


// ==== 00121c5c  blob_consumer_complete  size=268


long blob_consumer_complete(long param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 local_48;
  undefined1 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  lVar2 = get_blob(param_4);
  if (lVar2 != 0) {
    if (*param_3 == 1) {
      clear_blob(lVar2,1);
    }
    else {
      iVar1 = crc32(0,*(undefined8 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x20));
      if (iVar1 != *(int *)(lVar2 + 0x10)) {
        syncboss_log_fmt_str
                  ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x6e,
                   "Blob did not pass CRC check (id=%u, cid=%08xxxxxxxxx)",param_4,
                   (int)((ulong)param_2 >> 0x20));
        finish_blob(lVar2);
        return 0xfffffffd;
      }
      local_40 = *(int *)(param_1 + 0x4160) == 1;
      local_3c = (undefined4)*(undefined8 *)(lVar2 + 0x20);
      local_38 = *(undefined8 *)(lVar2 + 0x18);
      local_48 = param_2;
      add_stream_data_to_history(param_1,0x1a,&local_48,0x18);
      finish_blob(lVar2);
    }
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00121d68  blob_consumer_send_status_to_producer  size=108


int blob_consumer_send_status_to_producer
              (undefined8 param_1,undefined8 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  byte local_20;
  undefined4 local_1f;
  
  local_20 = param_3 << 2 | 3;
  local_1f = param_4;
  iVar1 = blob_manager_send_blob(param_1,param_2,&local_20,5);
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_consumer.c",0x98,
               "Unable to send error to blob producer (%d)",iVar1);
  }
  return iVar1;
}


// ==== 00121dd4  blob_manager_free  size=96


undefined8 blob_manager_free(long param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_manager_consumer.c"
              ,0x9e,"int blob_manager_free(syncboss_blob_data_t *)",&DAT_0012eefa);
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_manager_consumer.c"
            ,0x9f,"int blob_manager_free(syncboss_blob_data_t *)","blob->message");
}


// ==== 00121e34  blob_manager_process  size=400


ulong blob_manager_process(undefined8 param_1,undefined8 param_2,byte *param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  if (param_3 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_manager_stream_processor.c"
              ,0x24,
              "int blob_manager_process(syncboss_handle, syncboss_input_id_t, const uint8_t *, size_t)"
              ,"data");
  }
  if (param_4 == 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_stream_processor.c",0x27,"Invalid blob packet size"
              );
    uVar5 = 0xffffffff;
  }
  else {
    bVar2 = *param_3;
    bVar1 = bVar2 & 3;
    if (bVar1 == 1) {
      uVar3 = blob_consumer_handle_message(param_3 + 1,bVar2 >> 2,param_2);
    }
    else if (bVar1 == 2) {
      uVar3 = blob_consumer_complete(param_1,param_2,param_3 + 1,bVar2 >> 2);
    }
    else if (bVar1 == 3) {
      uVar3 = blob_producer_status_received(param_1,param_2,param_3 + 1,bVar2 >> 2);
    }
    else {
      uVar3 = blob_consumer_prepare(param_3 + 1,bVar2 >> 2,param_2);
    }
    bVar2 = *param_3;
    bVar1 = bVar2 & 3;
    if (uVar3 == 0) {
      if (bVar1 != 2) {
        return 0;
      }
    }
    else if (bVar1 == 3) {
      return (ulong)uVar3;
    }
    puVar4 = (undefined8 *)malloc(0x18);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_1;
      puVar4[1] = param_2;
      *(uint *)(puVar4 + 2) = (uint)(bVar2 >> 2);
      *(uint *)((long)puVar4 + 0x14) = uVar3;
      uVar5 = worker_thread_enqueue(param_1,send_blob_status,puVar4);
      return uVar5;
    }
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_stream_processor.c",0x4e,
               "Failed to alloc mem for blob_status");
    uVar5 = 0xfffffff4;
  }
  return uVar5;
}


// ==== 00121fc4  send_blob_status  size=84


void send_blob_status(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = blob_consumer_send_status_to_producer
                    (*param_1,param_1[1],*(undefined4 *)(param_1 + 2),
                     *(undefined4 *)((long)param_1 + 0x14));
  if (iVar1 != 0) {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"blob_manager_stream_processor.c",0x1a,
               "Failed to send blob status");
  }
  free(param_1);
  return;
}


// ==== 00122018  blob_manager_process_stream  size=20


void blob_manager_process_stream(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  blob_manager_process(param_1,0,param_2,param_3);
  return;
}


// ==== 0012202c  new_blob  size=248


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * new_blob(undefined4 param_1,long param_2,undefined4 param_3,size_t param_4)

{
  void *pvVar1;
  long lVar2;
  undefined1 *puVar3;
  
  if (_DAT_0015a060 == param_2) {
    lVar2 = 0;
  }
  else {
    if (DAT_0015a098 != param_2) {
      puVar3 = &DAT_0015a058;
      if ((DAT_0015a058 != '\0') && (puVar3 = &DAT_0015a090, DAT_0015a090 != '\0')) {
        return (undefined1 *)0x0;
      }
      goto LAB_001220a8;
    }
    lVar2 = 1;
  }
  puVar3 = &DAT_0015a058 + lVar2 * 0x38;
  *puVar3 = 0;
  *(undefined8 *)(&DAT_0015a064 + lVar2 * 0x38) = 0;
  *(undefined8 *)(&DAT_0015a05c + lVar2 * 0xe) = 0;
  pvVar1 = (void *)(&DAT_0015a070)[lVar2 * 7];
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  (&DAT_0015a070)[lVar2 * 7] = 0;
LAB_001220a8:
  pvVar1 = malloc(param_4);
  *(void **)(puVar3 + 0x18) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 0xc) = 0;
    *(undefined8 *)(puVar3 + 4) = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    return (undefined1 *)0x0;
  }
  *(undefined4 *)(puVar3 + 4) = param_1;
  *(long *)(puVar3 + 8) = param_2;
  *(undefined4 *)(puVar3 + 0x10) = param_3;
  *puVar3 = 1;
  *(size_t *)(puVar3 + 0x20) = param_4;
  return puVar3;
}


// ==== 00122124  clear_blob  size=84


void clear_blob(undefined1 *param_1,ulong param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    if (((param_2 & 1) != 0) && (*(void **)(param_1 + 0x18) != (void *)0x0)) {
      free(*(void **)(param_1 + 0x18));
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_allocator.c"
            ,0x45,"void clear_blob(active_blob_t *, _Bool)",&DAT_0012eefa);
}


// ==== 00122178  get_blob  size=92


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * get_blob(int param_1,long param_2)

{
  undefined1 *puVar1;
  
  if (((_DAT_0015a060 == param_2) && (DAT_0015a05c == param_1)) && (DAT_0015a058 != '\0')) {
    return &DAT_0015a058;
  }
  puVar1 = (undefined1 *)0x0;
  if ((DAT_0015a090 != '\0' && DAT_0015a094 == param_1) && DAT_0015a098 == param_2) {
    puVar1 = &DAT_0015a090;
  }
  return puVar1;
}


// ==== 001221d4  finish_blob  size=60


void finish_blob(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/blob_manager/internal/blob_allocator.c"
            ,0x45,"void clear_blob(active_blob_t *, _Bool)",&DAT_0012eefa);
}


// ==== 00122210  crc32  size=196


uint crc32(uint param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  param_1 = ~param_1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      param_1 = param_1 ^ *param_2;
      uVar1 = -(param_1 & 1) & 0xedb88320 ^ param_1 >> 1;
      uVar2 = -(param_1 >> 1 & 1) & 0xedb88320 ^ uVar1 >> 1;
      uVar1 = -(uVar1 >> 1 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 >> 1 & 1) & 0xedb88320 ^ uVar1 >> 1;
      uVar1 = -(uVar1 >> 1 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 >> 1 & 1) & 0xedb88320 ^ uVar1 >> 1;
      param_1 = -(uVar2 >> 1 & 1) & 0xedb88320 ^ (-(uVar1 >> 1 & 1) & 0xedb88320 ^ uVar2 >> 1) >> 1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return ~param_1;
}


// ==== 001222d4  chunky_producer_init  size=84


undefined8 chunky_producer_init(long *param_1,long param_2,long param_3)

{
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_producer.c"
               ,9,"handle");
  }
  if (param_2 != 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_producer.c"
             ,10,"data");
}


// ==== 00122328  chunky_producer_cancel  size=16


undefined8 chunky_producer_cancel(long param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  return 0;
}


// ==== 00122338  chunky_producer_next  size=176


undefined8 chunky_producer_next(long *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_producer.c"
               ,0x1a,"handle");
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_producer.c"
               ,0x1b,"chunk");
  }
  if ((char)param_1[3] != '\0') {
    return 0;
  }
  uVar1 = param_1[2];
  uVar2 = param_1[1] - uVar1;
  if (uVar2 == 0) {
    return 0;
  }
  if (uVar1 <= (ulong)param_1[1] && uVar2 != 0) {
    lVar3 = *param_1;
    if (uVar2 <= param_2) {
      param_2 = uVar2;
    }
    param_3[2] = uVar1;
    *param_3 = lVar3 + uVar1;
    param_3[1] = param_2;
    param_1[2] = param_2 + uVar1;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_producer.c"
             ,0x20,"handle->bytes_popped < handle->data_len");
}


// ==== 001223e8  chunky_consumer_init  size=76


undefined8 chunky_consumer_init(long *param_1,long param_2,long param_3)

{
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_consumer.c"
               ,9,"handle");
  }
  if (param_2 != 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fw_assert_impl_internal
            ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_consumer.c"
             ,10,"buffer");
}


// ==== 00122434  chunky_consumer_write  size=176


undefined8 chunky_consumer_write(long *param_1,undefined8 *param_2)

{
  ulong __n;
  ulong uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_consumer.c"
               ,0x15,"chunk");
  }
  if ((void *)*param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_consumer.c"
               ,0x16,"chunk->data");
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_assert_impl_internal
              ("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/chunky/chunky_consumer.c"
               ,0x17,"handle");
  }
  __n = param_2[1];
  uVar1 = param_2[2];
  if (~__n < uVar1) {
    return 3;
  }
  if ((ulong)param_1[1] < __n + uVar1) {
    return 3;
  }
  memcpy((void *)(*param_1 + uVar1),(void *)*param_2,__n);
  return 0;
}


// ==== 001224e4  worker_thread_init  size=56


void worker_thread_init(long param_1)

{
  int iVar1;
  
  iVar1 = workly_init(param_1 + 0x46c8,&DAT_0015a0c8,0x19);
  if (iVar1 != 0) {
    return;
  }
  workly_start(param_1 + 0x46c8);
  return;
}


// ==== 0012251c  worker_thread_deinit  size=12


void worker_thread_deinit(long param_1)

{
  workly_deinit(param_1 + 0x46c8);
  return;
}


// ==== 00122528  worker_thread_enqueue  size=48


int worker_thread_enqueue(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_3;
  uVar1 = workly_enqueue(param_1 + 0x46c8,&local_20);
  return -(~uVar1 & 1);
}


// ==== 00122558  workly_init  size=180


undefined8 workly_init(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x1e
              ,"int workly_init(workly_handle_t *, workly_work_item_t *, size_t)","handle");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x1f
              ,"int workly_init(workly_handle_t *, workly_work_item_t *, size_t)","work_items");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x20
              ,"int workly_init(workly_handle_t *, workly_work_item_t *, size_t)",
              "num_work_items > 0");
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(long *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0x10;
  *(int *)(param_1 + 0x24) = (int)param_3;
  *(undefined1 *)(param_1 + 0x18) = 0;
  lVar1 = osal_mutex_create();
  *(long *)(param_1 + 8) = lVar1;
  if (lVar1 != 0) {
    uVar2 = osal_cnd_create();
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    return 0;
  }
  return 0xfffffff5;
}


// ==== 0012260c  workly_deinit  size=164


undefined8 workly_deinit(pthread_t *param_1)

{
  if (param_1 == (pthread_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x35
              ,"int workly_deinit(workly_handle_t *)","handle");
  }
  if (*param_1 != 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    osal_mutex_lock((pthread_mutex_t *)param_1[1]);
    osal_cnd_signal((pthread_cond_t *)param_1[2]);
    osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
    pthread_join(*param_1,(void **)0x0);
    *param_1 = 0;
  }
  osal_cnd_destroy(param_1[2]);
  osal_mutex_destroy(param_1[1]);
  param_1[1] = 0;
  param_1[2] = 0;
  return 0;
}


// ==== 001226b0  workly_stop  size=124


undefined8 workly_stop(pthread_t *param_1)

{
  if (param_1 == (pthread_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x4b
              ,"int workly_stop(workly_handle_t *)","handle");
  }
  if (*param_1 != 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    osal_mutex_lock((pthread_mutex_t *)param_1[1]);
    osal_cnd_signal((pthread_cond_t *)param_1[2]);
    osal_mutex_unlock((pthread_mutex_t *)param_1[1]);
    pthread_join(*param_1,(void **)0x0);
    *param_1 = 0;
    return 0;
  }
  return 0xfffffff5;
}


// ==== 0012272c  workly_start  size=60


int workly_start(pthread_t *param_1)

{
  int iVar1;
  
  if (param_1 != (pthread_t *)0x0) {
    iVar1 = pthread_create(param_1,(pthread_attr_t *)0x0,workly_run,param_1);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x45,
            "int workly_start(workly_handle_t *)","handle");
}


// ==== 00122768  workly_run  size=168


undefined8 workly_run(long param_1)

{
  ulong uVar1;
  code *local_30;
  undefined8 local_28;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    do {
      while( true ) {
        osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
        uVar1 = circular_queue_pop(param_1 + 0x20,&local_30);
        if ((uVar1 & 1) == 0) break;
        osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
        if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c"
                    ,0x11,"void *workly_run(void *)","work_item.fn");
        }
        (*local_30)(local_28);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return 0;
        }
      }
      osal_cnd_wait_for(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8),0xffffffff);
      osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    } while (*(char *)(param_1 + 0x18) == '\0');
  }
  return 0;
}


// ==== 00122810  workly_enqueue  size=148


uint workly_enqueue(long param_1,long param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x5e
              ,"_Bool workly_enqueue(workly_handle_t *, workly_work_item_t *)","handle");
  }
  if (param_2 != 0) {
    osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
    uVar1 = circular_queue_push(param_1 + 0x20,param_2);
    osal_cnd_signal(*(pthread_cond_t **)(param_1 + 0x10));
    osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/workly/workly.c",0x5f,
            "_Bool workly_enqueue(workly_handle_t *, workly_work_item_t *)","work");
}


// ==== 001228a4  syncboss_promise_signal  size=120


undefined4 syncboss_promise_signal(int *param_1)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
              ,0xd,"int syncboss_promise_signal(syncboss_promise_t *)","promise");
  }
  do {
    sVar2 = write(*param_1,param_1 + 2,8);
    if ((int)sVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  uVar1 = 0;
  if ((int)sVar2 != 8) {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}


// ==== 0012291c  syncboss_future_get_result  size=92


void syncboss_future_get_result(long param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
              ,0x19,"int syncboss_future_get_result(syncboss_future_t *, void *)","future");
  }
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00122934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
            ,0x1a,"int syncboss_future_get_result(syncboss_future_t *, void *)","future->get_result"
           );
}


// ==== 00122978  syncboss_future_cancel  size=92


void syncboss_future_cancel(long param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
              ,0x1f,"int syncboss_future_cancel(syncboss_future_t *)","future");
  }
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00122990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
            ,0x20,"int syncboss_future_cancel(syncboss_future_t *)","future->cancel");
}


// ==== 001229d4  syncboss_future_destroy  size=92


void syncboss_future_destroy(long param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
              ,0x25,"int syncboss_future_destroy(syncboss_future_t *)","future");
  }
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001229ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
            ,0x26,"int syncboss_future_destroy(syncboss_future_t *)","future->destroy");
}


// ==== 00122a30  syncboss_future_config  size=100


void syncboss_future_config
               (undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
              ,0x31,
              "void syncboss_future_config(syncboss_future_t *, const syncboss_promise_t *, void *, int (*)(void *), int (*)(void *, void *), int (*)(void *))"
              ,"future");
  }
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    uVar1 = *param_2;
    param_1[2] = param_3;
    param_1[3] = param_4;
    param_1[4] = param_5;
    param_1[5] = param_6;
    param_1[1] = uVar2;
    *param_1 = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
            ,0x32,
            "void syncboss_future_config(syncboss_future_t *, const syncboss_promise_t *, void *, int (*)(void *), int (*)(void *, void *), int (*)(void *))"
            ,"promise");
}


// ==== 00122a94  syncboss_future_new  size=112


void syncboss_future_new(undefined8 *param_1,undefined8 param_2,undefined8 param_3,
                        undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)malloc(0x30);
  if (puVar1 != (undefined8 *)0x0) {
    if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/futures/syncboss_hal_futures.c"
                ,0x32,
                "void syncboss_future_config(syncboss_future_t *, const syncboss_promise_t *, void *, int (*)(void *), int (*)(void *, void *), int (*)(void *))"
                ,"promise");
    }
    uVar3 = param_1[1];
    uVar2 = *param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    puVar1[5] = param_5;
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
  }
  return;
}


// ==== 00122b04  fw_assert_impl_internal  size=136


bool fw_assert_impl_internal
               (undefined8 param_1,undefined4 param_2,char *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [12];
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  vsnprintf(&DAT_0015a258,0x40,param_3,&local_70);
  auVar4 = fw_assert_impl(&DAT_0015a258,param_1,param_2);
  lVar3 = auVar4._0_8_;
  if ((*(int *)(lVar3 + 0xc) == auVar4._8_4_) && (uVar2 = *(uint *)(lVar3 + 8), 0x2d < uVar2)) {
    uVar1 = *(int *)(lVar3 + 0x10) + uVar2;
    return uVar2 < uVar1 && uVar1 < 0x989681;
  }
  return false;
}


// ==== 00122b8c  image_header_is_valid  size=72


bool image_header_is_valid(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0xc) == param_2) && (uVar2 = *(uint *)(param_1 + 8), 0x2d < uVar2)) {
    uVar1 = *(int *)(param_1 + 0x10) + uVar2;
    return uVar2 < uVar1 && uVar1 < 0x989681;
  }
  return false;
}


// ==== 00122bd4  image_is_valid  size=124


bool image_is_valid(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xc) != param_2) {
    return false;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < 0x2e) {
    return false;
  }
  bVar4 = false;
  uVar1 = *(int *)(param_1 + 0x10) + uVar3;
  if ((uVar3 < uVar1) && (uVar1 < 0x989681)) {
    iVar2 = *(int *)(param_1 + 4);
    iVar5 = crc32(0,(uint *)(param_1 + 8),uVar3 + *(int *)(param_1 + 0x10) + -8);
    bVar4 = iVar2 == iVar5;
  }
  return bVar4;
}


// ==== 00122c50  syncboss_get_wakeup_reason  size=104


undefined4 syncboss_get_wakeup_reason(long param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  byte local_14 [4];
  
  local_14[0] = 0;
  local_18[0] = 1;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  uVar1 = syncboss_get_data(param_1,0xf4,local_18,0,0,local_14);
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  *param_2 = (uint)local_14[0];
  return uVar1;
}


// ==== 00122cb8  syncboss_get_crashdump_info  size=340


int syncboss_get_crashdump_info(long param_1,byte *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 local_b4 [12];
  undefined8 uStack_a8;
  uint local_9f [4];
  uint auStack_8f [3];
  undefined3 uStack_83;
  undefined5 uStack_80;
  byte local_70 [8];
  undefined8 uStack_68;
  undefined7 local_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined4 uStack_43;
  int iStack_3f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_b4[0] = 0x35;
  iVar2 = syncboss_get_data(param_1,0xf1,local_b4,0,0,local_70);
  if (iVar2 == 0) {
    if ((local_70[0] != 0) && (iStack_3f != 0)) {
      uStack_a8 = uStack_68;
      uStack_80 = (undefined5)(CONCAT44(iStack_3f,uStack_43) >> 0x18);
      uStack_83 = (undefined3)uStack_43;
      if ((ulong)local_70[0] < 5) {
        if (local_70[0] != 0) {
          uVar4 = 0;
          do {
            if (auStack_8f[uVar4] <= local_9f[uVar4]) goto LAB_00122d40;
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_70[0]);
        }
        *param_2 = local_70[0];
        *(int *)(param_2 + 0x34) = iStack_3f;
        *(ulong *)(param_2 + 0x1c) = CONCAT17(uStack_50,uStack_57);
        *(ulong *)(param_2 + 0x14) = CONCAT17(uStack_58,local_5f);
        *(ulong *)(param_2 + 0x2c) = CONCAT44(uStack_43,uStack_47);
        *(ulong *)(param_2 + 0x24) = CONCAT17(uStack_48,uStack_4f);
        strncpy((char *)(param_2 + 5),(char *)((ulong)local_70 | 5),0xb);
        param_2[0x10] = 0;
      }
    }
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_crashdump.c",0x24,
               "Failed to get crashdump info: %d\n",iVar2);
  }
LAB_00122d40:
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00122e0c  syncboss_get_crashdump_registers  size=296


int syncboss_get_crashdump_registers(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_64[0] = 0x34;
  local_68[0] = 1;
  iVar1 = syncboss_get_data(param_1,0xf2,local_64,local_68,1,&local_60);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 6) = local_30;
    param_2[3] = CONCAT44(uStack_44,uStack_48);
    param_2[2] = CONCAT44(uStack_4c,local_50);
    param_2[5] = uStack_38;
    param_2[4] = local_40;
    param_2[1] = CONCAT44(uStack_54,uStack_58);
    *param_2 = local_60;
    local_30 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_38 = 0;
    local_40 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_60 = 0;
    local_68[0] = 0;
    iVar1 = syncboss_get_data(param_1,0xf2,local_64,local_68,1,&local_60);
    if (iVar1 == 0) {
      param_2[9] = CONCAT44(uStack_48,uStack_4c);
      param_2[8] = CONCAT44(local_50,uStack_54);
      *(ulong *)((long)param_2 + 0x3c) = CONCAT44(uStack_54,uStack_58);
      *(undefined8 *)((long)param_2 + 0x34) = local_60;
      goto LAB_00122f04;
    }
    pcVar3 = "Failed to get crashdump upper registers: %d\n";
    uVar2 = 0x69;
  }
  else {
    pcVar3 = "Failed to get crashdump lower registers: %d\n";
    uVar2 = 0x56;
  }
  syncboss_log_fmt_str("SyncBossHAL",0,1,4,"syncboss_hal_crashdump.c",uVar2,pcVar3,iVar1);
LAB_00122f04:
  osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  return iVar1;
}


// ==== 00122f34  syncboss_get_crashdump_ram_bytes  size=276


int syncboss_get_crashdump_ram_bytes(long param_1,void *param_2,byte param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_94 [4];
  byte local_90;
  undefined4 local_8f;
  undefined1 auStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  local_94[0] = 0x40;
  local_90 = param_3;
  local_8f = param_4;
  if (0x40 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/crash_reporting/syncboss_hal_crashdump.c"
              ,0x87,
              "int syncboss_get_crashdump_ram_bytes(syncboss_handle, syncboss_crashdump_ram_t *, const uint8_t, const uint32_t)"
              ,"crashdump_ram_data_size >= len && sizeof(crashdump_ram_dest->data) >= len");
  }
  iVar2 = syncboss_get_data(param_1,0xf3,local_94,&local_90,5,auStack_88);
  if (iVar2 == 0) {
    memcpy(param_2,auStack_88,(ulong)param_3);
  }
  else {
    syncboss_log_fmt_str
              ("SyncBossHAL",0,1,4,"syncboss_hal_crashdump.c",0x92,
               "Failed to get crashdump ram: %d\n",iVar2);
  }
  iVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00123048  syncboss_get_assert_report  size=324


int syncboss_get_assert_report(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_148 [4];
  undefined1 local_144 [4];
  undefined1 auStack_140 [104];
  ushort local_d8;
  undefined1 auStack_d6 [14];
  undefined4 local_c8 [9];
  undefined4 local_a4;
  undefined1 auStack_a0 [74];
  undefined8 local_56;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_144[0] = 0x7a;
  local_148[0] = 0x77;
  osal_mutex_lock(*(pthread_mutex_t **)(param_1 + 8));
  iVar2 = syncboss_get_data(param_1,0xd8,local_144,0,0,local_c8);
  if (iVar2 == 0) {
    iVar2 = syncboss_get_data(param_1,0xee,local_148,0,0,auStack_140);
    uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    uVar4 = (ulong)uVar3;
    if (iVar2 == 0) {
      *param_2 = local_c8[0];
      strlcpy(param_2 + 1,(ulong)local_c8 | 4,0x20);
      param_2[9] = local_a4;
      strlcpy(param_2 + 10,auStack_a0,0x4a);
      *(undefined8 *)(param_2 + 0x1d) = local_56;
      uVar4 = (ulong)local_d8;
      if (0x19 < uVar4) {
        local_d8 = 0x1a;
      }
      *(ushort *)(param_2 + 0x39) = local_d8;
      memcpy(param_2 + 0x1f,auStack_140,uVar4 << 2);
      uVar4 = strlcpy((long)param_2 + 0xe6,auStack_d6,0xd);
    }
  }
  else {
    uVar3 = osal_mutex_unlock(*(pthread_mutex_t **)(param_1 + 8));
    uVar4 = (ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0012318c  double_tap_init  size=52


void double_tap_init(void)

{
  DAT_001460a8 = 0;
  DAT_00146110 = 0;
  DAT_001460d4 = 0;
  DAT_001460cc = 0;
  DAT_001460dc = 0;
  DAT_001460c4 = 0;
  DAT_00146130 = 0;
  DAT_00146138 = 0;
  DAT_00146128 = 0;
  DAT_00146140 = 1;
  return;
}


// ==== 001231c0  double_tap_deinit  size=12


void double_tap_deinit(void)

{
  DAT_00146140 = 0;
  return;
}


// ==== 001231cc  double_tap_update  size=444


undefined8
double_tap_update(int param_1,ulong param_2,double_tap_vector3f_t *param_3,
                 double_tap_vector3f_t *param_4)

{
  ulong uVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_00146140 == '\0') {
    syncboss_log_fmt_str("SyncBossHAL",0,1,4,"double_tap.cpp",0x3a,"Updated before initialized.");
  }
  else {
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/double_tap/double_tap.cpp"
                ,0x3e,
                "uint32_t double_tap_update(double_tap_device_t, uint64_t, const double_tap_vector3f_t *, const double_tap_vector3f_t *)"
                ,"double_tap_device_hmd == source");
    }
    if (param_3 == (double_tap_vector3f_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/double_tap/double_tap.cpp"
                ,0x3f,
                "uint32_t double_tap_update(double_tap_device_t, uint64_t, const double_tap_vector3f_t *, const double_tap_vector3f_t *)"
                ,"nullptr != accel");
    }
    if (param_4 == (double_tap_vector3f_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert2("/data/sandcastle/boxes/trunk-hg-full-fbsource/arvr/firmware/lib/syncboss/libsyncboss/double_tap/double_tap.cpp"
                ,0x40,
                "uint32_t double_tap_update(double_tap_device_t, uint64_t, const double_tap_vector3f_t *, const double_tap_vector3f_t *)"
                ,"nullptr != gyro");
    }
    if ((param_2 <= DAT_00146138) && (DAT_00146138 != 0)) {
      syncboss_log_fmt_str
                ("SyncBossHAL",0,1,4,"double_tap.cpp",0x48,
                 "DoubleTap: Detected non-monotonic timestamp (%lu <= %lu)",param_2,DAT_00146138);
      DAT_001460a8 = 0;
      DAT_001460c4 = 0;
      DAT_001460cc = 0;
      DAT_001460d4 = 0;
      DAT_001460dc = 0;
      DAT_00146110 = 0;
      DAT_00146128 = 0;
      DAT_00146130 = 0;
      DAT_00146138 = 0;
      return 0;
    }
    DAT_00146138 = param_2;
    local_38 = viper::DoubleTapTypes::Timestamp::fromMicroseconds(param_2);
    uVar1 = viper::ShockTapEstimator<(viper::ShockAxis)1>::estimate
                      ((ShockTapEstimator<(viper::ShockAxis)1> *)&DAT_00146050,
                       (Timestamp *)&local_38,param_3,param_4);
    local_28 = local_38;
    local_30 = viper::DoubleTapTypes::operator-((Timestamp *)&local_28,(Timestamp *)&DAT_00146130);
    if (((uVar1 & 1) != 0) &&
       (uVar1 = viper::DoubleTapTypes::operator<((Duration *)&DAT_0012f8c0,(Duration *)&local_30),
       (uVar1 & 1) != 0)) {
      DAT_00146130 = local_28;
      return 1;
    }
  }
  return 0;
}


// ==== 00123388  viper::ShockTapEstimator<(viper::ShockAxis)1>::estimate  size=356


/* viper::ShockTapEstimator<(viper::ShockAxis)1>::estimate(viper::DoubleTapTypes::Timestamp const&,
   double_tap_vector3f_t const&, double_tap_vector3f_t const&) */

undefined8 __thiscall
viper::ShockTapEstimator<(viper::ShockAxis)1>::estimate
          (ShockTapEstimator<(viper::ShockAxis)1> *this,Timestamp *param_1,
          double_tap_vector3f_t *param_2,double_tap_vector3f_t *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  double_tap_vector3f_t *pdVar4;
  undefined8 local_40;
  float local_38;
  undefined8 local_28;
  
  if (*(int *)(this + 0x58) != 0) {
    local_40 = *(undefined8 *)param_1;
    if (*(double *)(this + 200) * *(double *)(this + 200) <
        (double)(*(float *)param_3 * *(float *)param_3 +
                 *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
                *(float *)(param_3 + 8) * *(float *)(param_3 + 8))) {
      *(undefined8 *)(this + 0xd8) = local_40;
    }
    local_28 = DoubleTapTypes::operator-((Timestamp *)&local_40,(Timestamp *)(this + 0xd8));
    uVar2 = DoubleTapTypes::operator<((Duration *)(this + 0xd0),(Duration *)&local_28);
    if ((uVar2 & 1) != 0) {
      pdVar4 = (double_tap_vector3f_t *)(this + 0x5c);
      local_40 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                          (float)((ulong)*(undefined8 *)pdVar4 >> 0x20),
                          (float)*(undefined8 *)param_2 - (float)*(undefined8 *)pdVar4);
      local_38 = *(float *)(param_2 + 8) - *(float *)(this + 100);
      uVar2 = detectShock(this,param_2,pdVar4,(double_tap_vector3f_t *)&local_40,param_1);
      uVar3 = *(undefined8 *)param_2;
      *(undefined4 *)(this + 100) = *(undefined4 *)(param_2 + 8);
      *(undefined8 *)pdVar4 = uVar3;
      *(float *)(this + 0x70) = local_38;
      *(undefined8 *)(this + 0x68) = local_40;
      if ((uVar2 & 1) != 0) {
        local_28 = DoubleTapTypes::operator-(param_1,(Timestamp *)(this + 0xc0));
        *(undefined8 *)(this + 0xc0) = *(undefined8 *)param_1;
        uVar2 = DoubleTapTypes::operator<((Duration *)(this + 0x18),(Duration *)&local_28);
        if (((uVar2 & 1) != 0) &&
           (uVar2 = DoubleTapTypes::operator<((Duration *)&local_28,(Duration *)(this + 0x20)),
           (uVar2 & 1) != 0)) {
          return 1;
        }
      }
      return 0;
    }
  }
  *(undefined4 *)(this + 0x58) = 1;
  uVar3 = *(undefined8 *)param_2;
  uVar1 = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x5c) = uVar3;
  *(undefined4 *)(this + 100) = uVar1;
  *(undefined4 *)(this + 0x70) = 0;
  return 0;
}


// ==== 001234ec  viper::ShockTapEstimator<(viper::ShockAxis)1>::detectShock  size=580


/* viper::ShockTapEstimator<(viper::ShockAxis)1>::detectShock(double_tap_vector3f_t const&,
   double_tap_vector3f_t const&, double_tap_vector3f_t const&, viper::DoubleTapTypes::Timestamp
   const&) */

undefined8 __thiscall
viper::ShockTapEstimator<(viper::ShockAxis)1>::detectShock
          (ShockTapEstimator<(viper::ShockAxis)1> *this,double_tap_vector3f_t *param_1,
          double_tap_vector3f_t *param_2,double_tap_vector3f_t *param_3,Timestamp *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_60;
  float local_58;
  
  dVar5 = *(double *)this * *(double *)this;
  dVar4 = dot<(viper::ShockAxis)1>(param_3,param_3);
  if (*(int *)(this + 0x58) != 1) {
    local_60 = DoubleTapTypes::operator-(param_4,(Timestamp *)(this + 0x88));
    uVar2 = DoubleTapTypes::operator<((Duration *)(this + 0x10),(Duration *)&local_60);
    if ((uVar2 & 1) == 0) {
      iVar1 = *(int *)(this + 0x58);
      if (iVar1 == 3) {
        if (dVar4 <= dVar5 * *(double *)(this + 0x28) * *(double *)(this + 0x28)) {
          return 0;
        }
        dVar4 = dot<(viper::ShockAxis)1>(param_3,(double_tap_vector3f_t *)(this + 0x90));
        if (0.0 < dVar4) {
          return 0;
        }
        local_60 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0xb0) >> 0x20) -
                            (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                            (float)*(undefined8 *)(this + 0xb0) - (float)*(undefined8 *)param_1);
        local_58 = *(float *)(this + 0xb8) - *(float *)(param_1 + 8);
        dVar4 = dot<(viper::ShockAxis)1>
                          ((double_tap_vector3f_t *)&local_60,(double_tap_vector3f_t *)&local_60);
        if (dVar4 + *(double *)(this + 0xa8) < *(double *)(this + 8) * *(double *)(this + 8)) {
          return 0;
        }
        *(undefined4 *)(this + 0x58) = 1;
        return 1;
      }
      if (iVar1 == 2) {
        dVar4 = dot<(viper::ShockAxis)1>(param_3,(double_tap_vector3f_t *)(this + 0x68));
        if (0.0 <= dVar4) {
          return 0;
        }
        *(undefined4 *)(this + 0x58) = 3;
        uVar3 = *(undefined8 *)param_2;
        *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_2 + 8);
        *(undefined8 *)(this + 0xb0) = uVar3;
        local_60 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x9c) >> 0x20) -
                            (float)((ulong)*(undefined8 *)(this + 0xb0) >> 0x20),
                            (float)*(undefined8 *)(this + 0x9c) -
                            (float)*(undefined8 *)(this + 0xb0));
        local_58 = *(float *)(this + 0xa4) - *(float *)(this + 0xb8);
        dVar4 = dot<(viper::ShockAxis)1>
                          ((double_tap_vector3f_t *)&local_60,(double_tap_vector3f_t *)&local_60);
        *(double *)(this + 0xa8) = dVar4;
        return 0;
      }
      if (iVar1 != 1) {
        return 0;
      }
    }
    else {
      *(undefined4 *)(this + 0x58) = 1;
    }
  }
  if ((dVar5 < dVar4) && (*(double *)(this + 0x80) < dVar4 * *(double *)(this + 0x40))) {
    *(undefined4 *)(this + 0x58) = 2;
    *(undefined8 *)(this + 0x88) = *(undefined8 *)param_4;
    uVar3 = *(undefined8 *)param_3;
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_3 + 8);
    *(undefined8 *)(this + 0x90) = uVar3;
    uVar3 = *(undefined8 *)param_2;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_2 + 8);
    *(undefined8 *)(this + 0x9c) = uVar3;
    return 0;
  }
  uVar3 = *(undefined8 *)(this + 0x74);
  local_60 = CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) - (float)((ulong)uVar3 >> 0x20)
                      ,(float)*(undefined8 *)param_1 - (float)uVar3);
  local_58 = *(float *)(param_1 + 8) - *(float *)(this + 0x7c);
  dVar4 = dot<(viper::ShockAxis)1>
                    ((double_tap_vector3f_t *)&local_60,(double_tap_vector3f_t *)&local_60);
  learningUpdate((double_tap_vector3f_t *)(this + 0x74),param_1,*(double *)(this + 0x30));
  learningUpdate((double *)(this + 0x80),dVar4,*(double *)(this + 0x38));
  return 0;
}


// ==== 00123730  viper::dot<(viper::ShockAxis)2>  size=32


/* double viper::dot<(viper::ShockAxis)2>(double_tap_vector3f_t const&, double_tap_vector3f_t
   const&) */

double viper::dot<(viper::ShockAxis)2>
                 (double_tap_vector3f_t *param_1,double_tap_vector3f_t *param_2)

{
  return (double)*(float *)(param_1 + 8) * 3.0 * (double)*(float *)(param_2 + 8);
}


// ==== 00123750  viper::dot<(viper::ShockAxis)1>  size=32


/* double viper::dot<(viper::ShockAxis)1>(double_tap_vector3f_t const&, double_tap_vector3f_t
   const&) */

double viper::dot<(viper::ShockAxis)1>
                 (double_tap_vector3f_t *param_1,double_tap_vector3f_t *param_2)

{
  return (double)*(float *)(param_1 + 4) * 3.0 * (double)*(float *)(param_2 + 4);
}


// ==== 00123770  viper::dot<(viper::ShockAxis)0>  size=32


/* double viper::dot<(viper::ShockAxis)0>(double_tap_vector3f_t const&, double_tap_vector3f_t
   const&) */

double viper::dot<(viper::ShockAxis)0>
                 (double_tap_vector3f_t *param_1,double_tap_vector3f_t *param_2)

{
  return (double)*(float *)param_1 * 3.0 * (double)*(float *)param_2;
}


// ==== 00123790  viper::dot<(viper::ShockAxis)3>  size=44


/* double viper::dot<(viper::ShockAxis)3>(double_tap_vector3f_t const&, double_tap_vector3f_t
   const&) */

double viper::dot<(viper::ShockAxis)3>
                 (double_tap_vector3f_t *param_1,double_tap_vector3f_t *param_2)

{
  return (double)(*(float *)param_1 * *(float *)param_2 +
                  (float)*(undefined8 *)(param_1 + 4) * (float)*(undefined8 *)(param_2 + 4) +
                 (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20));
}


// ==== 001237bc  viper::learningUpdate  size=108


/* viper::learningUpdate(double_tap_vector3f_t&, double_tap_vector3f_t const&, double) */

void viper::learningUpdate
               (double_tap_vector3f_t *param_1,double_tap_vector3f_t *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  fVar3 = *(float *)(param_1 + 8);
  dVar4 = 1.0 - param_3;
  fVar1 = (float)((double)(float)*(undefined8 *)param_1 * dVar4);
  fVar2 = (float)((double)(float)((ulong)*(undefined8 *)param_1 >> 0x20) * dVar4);
  *(ulong *)param_1 = CONCAT44(fVar2,fVar1);
  *(float *)(param_1 + 8) = (float)(dVar4 * (double)fVar3);
  *(ulong *)param_1 =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)param_2 >> 0x20) * param_3 +
                       (double)fVar2),
                (float)((double)(float)*(undefined8 *)param_2 * param_3 + (double)fVar1));
  *(float *)(param_1 + 8) =
       (float)((double)*(float *)(param_2 + 8) * param_3 + (double)(float)(dVar4 * (double)fVar3));
  return;
}


// ==== 00123828  viper::learningUpdate  size=32


/* viper::learningUpdate(double&, double, double) */

void viper::learningUpdate(double *param_1,double param_2,double param_3)

{
  *param_1 = param_2 * param_3 + (1.0 - param_3) * *param_1;
  return;
}


// ==== 00123848  viper::DoubleTapTypes::Timestamp::asSeconds  size=24


/* viper::DoubleTapTypes::Timestamp::asSeconds() const */

undefined1  [16] __thiscall viper::DoubleTapTypes::Timestamp::asSeconds(Timestamp *this)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = (double)*(long *)this * DAT_0012f8c8;
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00123860  viper::DoubleTapTypes::Timestamp::fromMicroseconds  size=32


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* viper::DoubleTapTypes::Timestamp::fromMicroseconds(unsigned long) */

void viper::DoubleTapTypes::Timestamp::fromMicroseconds(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = __floatunditf();
  __multf3(auVar1,_DAT_0012f8d0);
  __fixtfdi();
  return;
}


// ==== 00123880  viper::DoubleTapTypes::Duration::asSeconds  size=24


/* viper::DoubleTapTypes::Duration::asSeconds() const */

undefined1  [16] __thiscall viper::DoubleTapTypes::Duration::asSeconds(Duration *this)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = (double)*(long *)this * DAT_0012f8c8;
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00123898  viper::DoubleTapTypes::operator-  size=16


/* viper::DoubleTapTypes::TEMPNAMEPLACEHOLDERVALUE(viper::DoubleTapTypes::Timestamp const&,
   viper::DoubleTapTypes::Timestamp const&) */

long viper::DoubleTapTypes::operator-(Timestamp *param_1,Timestamp *param_2)

{
  return *(long *)param_1 - *(long *)param_2;
}


// ==== 001238a8  viper::DoubleTapTypes::operator<  size=20


/* viper::DoubleTapTypes::TEMPNAMEPLACEHOLDERVALUE(viper::DoubleTapTypes::Timestamp const&,
   viper::DoubleTapTypes::Timestamp const&) */

bool viper::DoubleTapTypes::operator<(Timestamp *param_1,Timestamp *param_2)

{
  return *(long *)param_1 < *(long *)param_2;
}


// ==== 001238bc  viper::DoubleTapTypes::operator<  size=20


/* viper::DoubleTapTypes::TEMPNAMEPLACEHOLDERVALUE(viper::DoubleTapTypes::Duration const&,
   viper::DoubleTapTypes::Duration const&) */

bool viper::DoubleTapTypes::operator<(Duration *param_1,Duration *param_2)

{
  return *(long *)param_1 < *(long *)param_2;
}


// ==== 001238d0  __multf3  size=1760


undefined1  [16] __multf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  
  uVar8 = param_2._8_8_;
  uVar11 = param_2._0_8_;
  uVar9 = param_1._8_8_;
  uVar6 = param_1._0_8_;
  uVar16 = fpcr;
  uVar21 = uVar9 >> 0x30 & 0x7fff;
  uVar15 = uVar9 & 0xffffffffffff;
  uVar9 = uVar9 >> 0x3f;
  if ((int)uVar21 == 0) {
    if ((param_1 & (undefined1  [16])0xffffffffffff) != (undefined1  [16])0x0 || uVar6 != 0) {
      if ((param_1 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0) {
        lVar13 = LZCOUNT(uVar6) + 0x40;
      }
      else {
        lVar13 = LZCOUNT(uVar15);
      }
      iVar4 = (int)(lVar13 + -0xf);
      if (lVar13 + -0xf < 0x3d) {
        uVar5 = uVar6 << ((ulong)(iVar4 + 3) & 0x3f);
        uVar15 = uVar6 >> ((ulong)(0x3d - iVar4) & 0x3f) | uVar15 << ((ulong)(iVar4 + 3) & 0x3f);
      }
      else {
        uVar5 = 0;
        uVar15 = uVar6 << ((ulong)(iVar4 - 0x3d) & 0x3f);
      }
      uVar21 = uVar21 + (-0x3fef - lVar13);
      goto LAB_001239ac;
    }
    uVar15 = 0;
    uVar5 = 0;
    uVar22 = 1;
LAB_001239ec:
    uVar3 = 0;
    uVar6 = uVar5;
  }
  else {
    if ((int)uVar21 != 0x7fff) {
      uVar15 = uVar6 >> 0x3d | (uVar15 | 0x1000000000000) << 3;
      uVar5 = uVar6 << 3;
      uVar21 = uVar21 - 0x3fff;
LAB_001239ac:
      uVar22 = 0;
      goto LAB_001239ec;
    }
    if ((param_1 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0 && uVar6 == 0) {
      uVar15 = 0;
      uVar5 = 0;
      uVar22 = 2;
      goto LAB_001239ec;
    }
    uVar22 = 3;
    uVar3 = (uint)(uVar15 >> 0x2f) ^ 1;
  }
  uVar5 = uVar8 >> 0x30 & 0x7fff;
  uVar17 = uVar8 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    if ((param_2 & (undefined1  [16])0xffffffffffff) != (undefined1  [16])0x0 || uVar11 != 0) {
      lVar13 = LZCOUNT(uVar17);
      if ((param_2 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0) {
        lVar13 = LZCOUNT(uVar11) + 0x40;
      }
      iVar4 = (int)(lVar13 + -0xf);
      if (lVar13 + -0xf < 0x3d) {
        uVar17 = uVar11 >> ((ulong)(0x3d - iVar4) & 0x3f) | uVar17 << ((ulong)(iVar4 + 3) & 0x3f);
        uVar10 = uVar11 << ((ulong)(iVar4 + 3) & 0x3f);
      }
      else {
        uVar10 = 0;
        uVar17 = uVar11 << ((ulong)(iVar4 - 0x3d) & 0x3f);
      }
      uVar5 = uVar5 + (-0x3fef - lVar13);
      goto LAB_00123a98;
    }
    uVar17 = 0;
    uVar11 = 0;
    uVar7 = 1;
  }
  else if ((int)uVar5 == 0x7fff) {
    if ((param_2 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0 && uVar11 == 0) {
      uVar17 = 0;
      uVar11 = 0;
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
      if ((param_2 & (undefined1  [16])0x800000000000) == (undefined1  [16])0x0) {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar17 = uVar11 >> 0x3d | (uVar17 | 0x1000000000000) << 3;
    uVar10 = uVar11 << 3;
    uVar5 = uVar5 - 0x3fff;
LAB_00123a98:
    uVar7 = 0;
    uVar11 = uVar10;
  }
  uVar19 = (uVar7 | uVar22 << 2) - 1;
  uVar10 = (ulong)((byte)(param_2[0xf] ^ param_1[0xf]) >> 7);
  lVar13 = uVar21 + uVar5 + 1;
  if (0xe < uVar19) {
switchD_00123b14_default:
    uVar8 = uVar6 >> 0x20;
    uVar22 = uVar11 & 0xffffffff;
    uVar6 = uVar6 & 0xffffffff;
    uVar11 = uVar11 >> 0x20;
    lVar14 = uVar11 * uVar8;
    uVar9 = uVar22 * uVar8 + uVar11 * uVar6 + (uVar22 * uVar6 >> 0x20);
    if (uVar9 < uVar22 * uVar8) {
      lVar14 = lVar14 + 0x100000000;
    }
    uVar19 = uVar17 >> 0x20;
    uVar17 = uVar17 & 0xffffffff;
    lVar20 = uVar19 * uVar8;
    uVar7 = uVar17 * uVar8 + uVar19 * uVar6 + (uVar17 * uVar6 >> 0x20);
    if (uVar7 < uVar17 * uVar8) {
      lVar20 = lVar20 + 0x100000000;
    }
    uVar23 = uVar15 >> 0x20;
    uVar15 = uVar15 & 0xffffffff;
    uVar8 = lVar20 + (uVar7 >> 0x20);
    uVar7 = (uVar17 * uVar6 & 0xffffffff) + (uVar7 << 0x20);
    uVar12 = uVar22 * uVar23 + uVar11 * uVar15 + (uVar22 * uVar15 >> 0x20);
    lVar20 = uVar11 * uVar23;
    if (uVar12 < uVar22 * uVar23) {
      lVar20 = lVar20 + 0x100000000;
    }
    uVar11 = lVar20 + (uVar12 >> 0x20);
    uVar1 = uVar17 * uVar23 + uVar19 * uVar15 + (uVar17 * uVar15 >> 0x20);
    uVar12 = (uVar22 * uVar15 & 0xffffffff) + (uVar12 << 0x20);
    lVar20 = uVar19 * uVar23;
    if (uVar1 < uVar17 * uVar23) {
      lVar20 = lVar20 + 0x100000000;
    }
    uVar19 = uVar7 + (uVar9 >> 0x20) + lVar14;
    uVar18 = (ulong)(uVar19 < uVar7);
    uVar15 = (uVar17 * uVar15 & 0xffffffff) + (uVar1 << 0x20) + uVar8;
    uVar19 = uVar19 + uVar12;
    uVar17 = uVar15 + uVar18;
    uVar7 = uVar11 + uVar17;
    uVar12 = (ulong)(uVar19 < uVar12);
    uVar23 = uVar7 + uVar12;
    uVar6 = (ulong)((uVar22 * uVar6 & 0xffffffff) + (uVar9 << 0x20) != 0 ||
                   (uVar19 & 0x7ffffffffffff) != 0);
    uVar9 = ((ulong)(uVar17 < uVar18 || uVar15 < uVar8) + (uVar1 >> 0x20) +
             (ulong)(uVar23 < uVar12 || uVar7 < uVar11) + lVar20) * 0x2000;
    uVar12 = uVar23 >> 0x33 | uVar9;
    uVar15 = uVar6 | uVar19 >> 0x33 | uVar23 * 0x2000;
    lVar14 = uVar21 + uVar5;
    if ((uVar9 >> 0x34 & 1) != 0) {
      uVar12 = uVar12 >> 1;
      uVar15 = uVar6 | uVar19 >> 0x33 & 1 | uVar15 >> 1 | (uVar23 >> 0x33) << 0x3f;
      lVar14 = lVar13;
    }
    goto LAB_00123cfc;
  }
  uVar23 = uVar11;
  uVar12 = uVar17;
  switch(uVar19 & 0xffffffff) {
  case 0:
  case 1:
    break;
  case 2:
  case 6:
  case 10:
    uVar10 = uVar8 >> 0x3f;
    break;
  case 3:
  case 4:
  case 7:
  case 9:
    uVar7 = uVar22;
    uVar23 = uVar6;
    uVar12 = uVar15;
    break;
  case 5:
  case 8:
    uVar3 = 1;
    uVar23 = 0xffffffffffffffff;
    uVar10 = 0;
    uVar12 = 0xffffffffffff;
    goto LAB_00123f60;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar7 = uVar22;
    uVar23 = uVar6;
    uVar10 = uVar9;
    uVar12 = uVar15;
    break;
  case 0xe:
    uVar23 = uVar6;
    uVar10 = uVar9;
    uVar12 = uVar15;
    if (((uVar15 >> 0x2f & 1) != 0) && ((uVar17 & 0x800000000000) == 0)) {
      uVar23 = uVar11;
      uVar10 = uVar8 >> 0x3f;
      uVar12 = uVar17;
    }
    goto LAB_00123f60;
  default:
    goto switchD_00123b14_default;
  }
  if (uVar7 == 2) {
    uVar21 = 0;
    uVar23 = 0;
  }
  else {
    if (uVar7 != 3) {
      uVar15 = uVar23;
      lVar14 = lVar13;
      if (uVar7 == 1) {
        uVar23 = 0;
      }
      else {
LAB_00123cfc:
        uVar9 = lVar14 + 0x3fff;
        if (0 < (long)uVar9) {
          uVar21 = uVar15;
          if ((uVar15 & 7) != 0) {
            uVar6 = uVar16 & 0xc00000;
            uVar3 = uVar3 | 0x10;
            if (uVar6 == 0x400000) {
              if (uVar10 == 0) {
LAB_00123d50:
                uVar21 = uVar15 + 8;
LAB_00123d54:
                if (uVar21 < uVar15) {
                  uVar12 = uVar12 + 1;
                }
              }
            }
            else if (uVar6 == 0x800000) {
              if (uVar10 != 0) goto LAB_00123d50;
            }
            else if ((uVar6 == 0) && ((uVar15 & 0xf) != 4)) {
              uVar21 = uVar15 + 4;
              goto LAB_00123d54;
            }
          }
          if ((uVar12 >> 0x34 & 1) != 0) {
            uVar12 = uVar12 & 0xffefffffffffffff;
            uVar9 = lVar14 + 0x4000;
          }
          if ((long)uVar9 < 0x7fff) {
            uVar23 = uVar21 >> 3 | uVar12 << 0x3d;
            uVar21 = uVar12 >> 3;
          }
          else {
            uVar16 = uVar16 & 0xc00000;
            uVar21 = uVar10;
            if ((uVar16 == 0x400000) || (uVar21 = uVar16, uVar16 != 0x800000)) {
              bVar2 = uVar21 != 0;
              uVar9 = 0x7fff;
              if (uVar21 != 0) {
                uVar9 = 0x7ffe;
              }
            }
            else {
              bVar2 = uVar10 == 0;
              uVar9 = 0x7fff;
              if (uVar10 == 0) {
                uVar9 = 0x7ffe;
              }
            }
            uVar23 = -(ulong)bVar2;
            uVar3 = uVar3 | 0x14;
            uVar21 = uVar23;
          }
          goto LAB_00123f7c;
        }
        uVar9 = -lVar14 - 0x3ffe;
        if ((long)uVar9 < 0x75) {
          iVar4 = (int)uVar9;
          if ((long)uVar9 < 0x40) {
            uVar21 = uVar12 >> (uVar9 & 0x3f);
            uVar9 = uVar12 << ((ulong)(0x40 - iVar4) & 0x3f) | uVar15 >> (uVar9 & 0x3f) |
                    (ulong)(uVar15 << ((ulong)(0x40 - iVar4) & 0x3f) != 0);
          }
          else {
            lVar13 = 0;
            if (uVar9 != 0x40) {
              lVar13 = uVar12 << ((ulong)(0x80 - iVar4) & 0x3f);
            }
            uVar21 = 0;
            uVar9 = (ulong)(lVar13 != 0 || uVar15 != 0) | uVar12 >> ((ulong)(iVar4 - 0x40) & 0x3f);
          }
          uVar15 = uVar9;
          if ((uVar9 & 7) != 0) {
            uVar6 = uVar16 & 0xc00000;
            uVar3 = uVar3 | 0x10;
            if (uVar6 == 0x400000) {
              if (uVar10 == 0) {
LAB_00123ea0:
                uVar15 = uVar9 + 8;
LAB_00123ea4:
                if (uVar15 < uVar9) {
                  uVar21 = uVar21 + 1;
                }
              }
            }
            else if (uVar6 == 0x800000) {
              if (uVar10 != 0) goto LAB_00123ea0;
            }
            else if ((uVar6 == 0) && ((uVar9 & 0xf) != 4)) {
              uVar15 = uVar9 + 4;
              goto LAB_00123ea4;
            }
          }
          bVar2 = (uVar21 >> 0x33 & 1) == 0;
          if (bVar2) {
            uVar23 = uVar15 >> 3 | uVar21 << 0x3d;
            uVar21 = uVar21 >> 3;
          }
          else {
            uVar3 = uVar3 | 0x10;
            uVar21 = 0;
            uVar23 = 0;
          }
          uVar9 = (ulong)!bVar2;
          if ((uVar3 >> 4 != 0) || (((uint)uVar16 >> 0xb & 1) != 0)) {
            uVar3 = uVar3 | 8;
          }
          goto LAB_00123f7c;
        }
        uVar23 = 0;
        if (uVar12 != 0 || uVar15 != 0) {
          uVar16 = uVar16 & 0xc00000;
          uVar3 = uVar3 | 0x10;
          if (uVar16 == 0x400000) {
            uVar23 = 9;
            uVar16 = uVar10;
LAB_00123f1c:
            if (uVar16 != 0) {
              uVar23 = 0;
            }
          }
          else {
            if (uVar16 != 0x800000) {
              uVar23 = 0;
              goto LAB_00123f1c;
            }
            uVar23 = 9;
            if (uVar10 == 0) {
              uVar23 = 0;
            }
          }
          uVar23 = uVar23 >> 3;
        }
        uVar3 = uVar3 | 8;
      }
      uVar21 = 0;
      uVar9 = 0;
      goto LAB_00123f7c;
    }
LAB_00123f60:
    uVar21 = uVar12 | 0x800000000000;
  }
  uVar9 = 0x7fff;
LAB_00123f7c:
  if (uVar3 != 0) {
    __sfp_handle_exceptions();
  }
  auVar24._8_8_ = uVar21 & 0xffffffffffff | (uVar9 & 0x7fff) << 0x30 | uVar10 << 0x3f;
  auVar24._0_8_ = uVar23;
  return auVar24;
}


// ==== 00123fb0  __fixtfdi  size=328


ulong __fixtfdi(undefined1 param_1 [16])

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  uVar1 = fpcr;
  uVar3 = uVar7 >> 0x30 & 0x7fff;
  if (uVar3 < 0x3fff) {
    if (uVar3 == 0) {
      uVar2 = uVar7 & 0xffffffffffff | uVar2;
      uVar6 = 0;
      goto LAB_00124034;
    }
    uVar6 = 0;
  }
  else {
    if (uVar3 < 0x403e) {
      uVar6 = uVar7 & 0xffffffffffff | 0x1000000000000;
      iVar5 = (int)uVar3;
      if ((long)(0x406f - uVar3) < 0x40) {
        uVar4 = uVar2 << ((ulong)(iVar5 - 0x402f) & 0x3f);
        uVar6 = uVar2 >> ((ulong)(0x406f - iVar5) & 0x3f) |
                uVar6 << ((ulong)(iVar5 - 0x402f) & 0x3f);
      }
      else {
        uVar4 = 0;
        if (0x406f - uVar3 != 0x40) {
          uVar4 = uVar6 << ((ulong)(iVar5 - 0x3fef) & 0x3f);
        }
        uVar4 = uVar4 | uVar2;
        uVar6 = uVar6 >> ((ulong)(0x402f - iVar5) & 0x3f);
      }
      if (uVar4 == 0) {
        if (-1 < (long)uVar7) {
          return uVar6;
        }
        iVar5 = 0;
      }
      else {
        if (-1 < (long)uVar7) goto LAB_001240e0;
        iVar5 = 0x10;
      }
      uVar6 = -uVar6;
      if (iVar5 == 0) {
        return uVar6;
      }
      goto LAB_001240c8;
    }
    uVar6 = 0x7fffffffffffffff - ((long)uVar7 >> 0x3f);
    if (((uVar3 != 0x403e) || (-1 < (long)uVar7)) ||
       (uVar2 >> 0x31 != 0 || (param_1 & (undefined1  [16])0xffffffffffff) != (undefined1  [16])0x0)
       ) {
      iVar5 = 1;
      goto LAB_001240c8;
    }
    uVar2 = uVar2 << 0xf;
LAB_00124034:
    if (uVar2 == 0) {
      return uVar6;
    }
  }
LAB_001240e0:
  iVar5 = 0x10;
LAB_001240c8:
  __sfp_handle_exceptions(iVar5);
  return uVar6;
}


// ==== 001240f8  __floatunditf  size=116


undefined1  [16] __floatunditf(ulong param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if (param_1 == 0) {
    uVar3 = 0;
    uVar4 = 0;
    lVar2 = 0;
  }
  else {
    iVar1 = -(int)LZCOUNT(param_1) + 0x403e;
    uVar4 = (ulong)iVar1;
    if ((long)(0x406f - uVar4) < 0x40) {
      uVar3 = param_1 >> ((ulong)(-(int)LZCOUNT(param_1) + 0xf) & 0x3f);
      lVar2 = param_1 << ((ulong)(0x406f - iVar1) & 0x3f);
    }
    else {
      uVar3 = param_1 << ((ulong)(0x402f - iVar1) & 0x3f);
      lVar2 = 0;
    }
  }
  auVar5._8_8_ = uVar3 & 0xffffffffffff | (uVar4 & 0x7fff) << 0x30;
  auVar5._0_8_ = lVar2;
  return auVar5;
}


// ==== 0012416c  emutls_init  size=64


void emutls_init(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_0015a298,emutls_destroy);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_0015a29c = 1;
  return;
}


// ==== 001241ac  emutls_destroy  size=128


ulong emutls_destroy(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  long lVar2;
  long lVar3;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    uVar1 = pthread_setspecific(DAT_0015a298,param_1);
    return (ulong)uVar1;
  }
  lVar3 = param_1[1];
  for (lVar2 = 0; lVar2 != lVar3; lVar2 = lVar2 + 1) {
    if (param_1[lVar2 + 2] != 0) {
      free(*(void **)(param_1[lVar2 + 2] + -8));
    }
  }
  free(param_1);
  return extraout_x0;
}


// ==== 0012422c  emutls_alloc  size=152


void * emutls_alloc(size_t *param_1)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  
  uVar3 = param_1[1];
  if (uVar3 < 9) {
    pvVar1 = malloc(*param_1 + 8);
    if (pvVar1 != (void *)0x0) {
      *(void **)pvVar1 = pvVar1;
      pvVar1 = (void *)((long)pvVar1 + 8);
LAB_00124290:
      if ((void *)param_1[3] == (void *)0x0) {
        memset(pvVar1,0,*param_1);
      }
      else {
        memcpy(pvVar1,(void *)param_1[3],*param_1);
      }
      return pvVar1;
    }
  }
  else {
    pvVar2 = malloc(uVar3 + *param_1 + 7);
    if (pvVar2 != (void *)0x0) {
      pvVar1 = (void *)((long)pvVar2 + uVar3 + 7 & -uVar3);
      *(void **)((long)pvVar1 - 8) = pvVar2;
      goto LAB_00124290;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001242c4  __emutls_unregister_key  size=32


int __emutls_unregister_key(void)

{
  int iVar1;
  
  if (DAT_0015a29c != 0) {
    DAT_0015a29c = 0;
    iVar1 = pthread_key_delete(DAT_0015a298);
    return iVar1;
  }
  return 0x15a000;
}


// ==== 001242e4  __emutls_get_address  size=344


long __emutls_get_address(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *__ptr;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (PTR_pthread_create_00145fe8 == (undefined *)0x0) {
    if (*(long *)(param_1 + 0x10) == 0) {
      uVar2 = emutls_alloc();
      *(undefined8 *)(param_1 + 0x10) = uVar2;
    }
    return *(long *)(param_1 + 0x10);
  }
  uVar4 = *(ulong *)(param_1 + 0x10);
  if (uVar4 == 0) {
    pthread_once((pthread_once_t *)&DAT_0015a2a0,emutls_init);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0015a2a8);
    uVar4 = *(ulong *)(param_1 + 0x10);
    if (uVar4 == 0) {
      uVar4 = DAT_0015a2d0 + 1;
      DAT_0015a2d0 = uVar4;
      *(ulong *)(param_1 + 0x10) = uVar4;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0015a2a8);
  }
  __ptr = (undefined8 *)pthread_getspecific(DAT_0015a298);
  if (__ptr == (undefined8 *)0x0) {
    __ptr = (undefined8 *)calloc(uVar4 + 0x22,8);
    if (__ptr == (undefined8 *)0x0) {
LAB_0012439c:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *__ptr = 1;
    __ptr[1] = uVar4 + 0x20;
  }
  else {
    uVar5 = __ptr[1];
    if (uVar4 <= uVar5) goto LAB_00124410;
    uVar1 = uVar4 + 0x20;
    if (uVar4 <= uVar5 * 2) {
      uVar1 = uVar5 * 2;
    }
    __ptr = (undefined8 *)realloc(__ptr,(uVar1 + 2) * 8);
    if (__ptr == (undefined8 *)0x0) goto LAB_0012439c;
    __ptr[1] = uVar1;
    memset(__ptr + uVar5 + 2,0,(uVar1 - uVar5) * 8);
  }
  pthread_setspecific(DAT_0015a298,__ptr);
LAB_00124410:
  lVar3 = __ptr[uVar4 + 1];
  if (lVar3 == 0) {
    lVar3 = emutls_alloc(param_1);
    __ptr[uVar4 + 1] = lVar3;
  }
  return lVar3;
}


// ==== 0012443c  __emutls_register_common  size=60


void __emutls_register_common(ulong *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
    param_1[3] = 0;
  }
  if (param_1[1] < param_3) {
    param_1[1] = param_3;
  }
  if ((param_4 != 0) && (param_2 == *param_1)) {
    param_1[3] = param_4;
  }
  return;
}


// ==== 00124478  __sfp_handle_exceptions  size=96


ulong __sfp_handle_exceptions(ulong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if ((param_1 & 1) != 0) {
    uVar1 = fpsr;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    uVar1 = fpsr;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    uVar1 = fpsr;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    uVar1 = fpsr;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    param_1 = fpsr;
  }
  return param_1;
}


