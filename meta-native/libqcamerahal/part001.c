// libqcamerahal decompiled by Ghidra; functions in address order

// ==== 00105b24  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00109f20);
  return;
}


// ==== 00105b30  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00105b38  CameraHal::QCamera::QCamera::QCamera  size=196

/* CameraHal::QCamera::QCamera::QCamera(unsigned int, unsigned int, qcamera_hal*,
   OSSDK::Sensors::v3::PixelFormat) */

void __thiscall
CameraHal::QCamera::QCamera::QCamera
          (QCamera *this,undefined4 param_1,uint param_2,undefined8 param_3,undefined2 param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  *(undefined4 *)(this + 8) = param_1;
  uVar4 = (ulong)param_2;
  puVar1 = PTR_vtable_0010a2c8 + 0x10;
  *(undefined8 *)(this + 0x10) = param_3;
  *(undefined2 *)(this + 0x18) = param_4;
  *(undefined4 *)(this + 0xa8) = 0x3f800000;
  *(ulong *)(this + 0x50) = uVar4;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  if (param_2 != 0) {
    std::vector<qframe*,std::allocator<qframe*>>::__vallocate
              ((vector<qframe*,std::allocator<qframe*>> *)(this + 0xb0),uVar4);
    puVar2 = *(undefined8 **)(this + 0xb8);
    uVar3 = uVar4;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 - 1;
      puVar2 = (undefined8 *)(*(long *)(this + 0xb8) + 8);
      *(undefined8 **)(this + 0xb8) = puVar2;
    } while (uVar3 != 0);
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (QCamera)0x0;
  std::
  vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
  ::vector((vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
            *)(this + 0x130),uVar4);
  *(undefined8 *)(this + 0x150) = 0;
  this[0x158] = (QCamera)0x0;
  return;
}


// ==== 00105bfc  std::vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>::vector  size=76

/* std::vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,
   std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState> > >::vector(unsigned long)
    */

void __thiscall
std::
vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
::vector(vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
         *this,ulong param_1)

{
  undefined4 *puVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined4 **)(this + 8);
    do {
      *puVar1 = 0;
      param_1 = param_1 - 1;
      puVar1 = (undefined4 *)(*(long *)(this + 8) + 4);
      *(undefined4 **)(this + 8) = puVar1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00105c48  CameraHal::QCamera::QCamera::Create  size=288

/* CameraHal::QCamera::QCamera::Create(unsigned int, unsigned int, qcamera_hal*,
   OSSDK::Sensors::v3::PixelFormat) */

void __thiscall
CameraHal::QCamera::QCamera::Create
          (undefined8 *param_1_00,undefined4 param_2,uint param_3,undefined8 param_4,
          undefined2 param_5)

{
  undefined *puVar1;
  int iVar2;
  QCamera *this;
  long lVar3;
  
  this = (QCamera *)operator_new(0x160);
  QCamera(this,param_2,param_3,param_4,param_5);
  iVar2 = Initialize(this);
  puVar1 = PTR_gCameraHalLog_0010a2d0;
  if (iVar2 != 0) {
    if ((0 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
       ((((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
         (__android_log_print(6,"libqcamerahal",
                              "%s %s:%s:%d !retErr(camera->Initialize()) evaluated false",
                              "CameraHalLog: ",
                              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                              "Create",0x24), 0 < *(int *)(puVar1 + 4))) &&
        (((byte)*puVar1 >> 1 & 1) != 0)))) {
      fprintf(*(FILE **)(puVar1 + 8),
              "Error:   %s %s:%s:%d !retErr(camera->Initialize()) evaluated false\n",
              "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "Create",0x24);
    }
    lVar3 = *(long *)this;
    *param_1_00 = 0;
                    /* WARNING: Could not recover jumptable at 0x00105d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 8))(this);
    return;
  }
  *param_1_00 = this;
  return;
}


// ==== 00105d68  CameraHal::QCamera::QCamera::Initialize  size=1032

/* CameraHal::QCamera::QCamera::Initialize() */

void __thiscall CameraHal::QCamera::QCamera::Initialize(QCamera *this)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  ImageBuffer *this_00;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  int local_8c;
  ImageBuffer *local_88;
  undefined4 local_80;
  undefined4 auStack_7c [3];
  int *local_70;
  long local_68;
  
  puVar5 = PTR_gCameraHalLog_0010a2d0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
     ((((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
       (__android_log_print(2,"libqcamerahal","%s %s:%s:%d Camera %u creating %zu buffers",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                            "Initialize",0x29,*(undefined4 *)(this + 8),*(undefined8 *)(this + 0x50)
                           ), 3 < *(int *)(puVar5 + 4))) && (((byte)*puVar5 >> 1 & 1) != 0)))) {
    fprintf(*(FILE **)(puVar5 + 8),"Verbose: %s %s:%s:%d Camera %u creating %zu buffers\n",
            "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
            "Initialize",0x29,(ulong)*(uint *)(this + 8),*(undefined8 *)(this + 0x50));
  }
  if (*(long *)(this + 0x50) == 0) {
    uVar9 = 0;
  }
  else {
    uVar11 = 0;
    puVar1 = PTR_vtable_0010a2d8 + 0x10;
    do {
      uVar2 = *(ushort *)(this + 0x18) - 1;
      if ((0x10 < uVar2) || ((0x1ff7fU >> (ulong)(uVar2 & 0x1f) & 1) == 0)) {
        __android_log_assert
                  (0,"libqcamerahal","%s:%d Invalid pixel format %d","pixelFormatToBpp",0xde);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      qcamera_query_buffer_dimensions
                (*(undefined4 *)(&DAT_001040cc + (long)(short)uVar2 * 4),1,auStack_7c,&local_80);
      OVR::Sensors::ImageBuffer::Create
                (&local_88,uVar11,auStack_7c[0],local_80,*(undefined2 *)(this + 0x18),0x20033);
      if (local_88 == (ImageBuffer *)0x0) {
        if (0 < *(int *)(puVar5 + 4)) {
          if ((((*puVar5 & 1) == 0) ||
              (__android_log_print(6,"libqcamerahal","%s %s:%s:%d image evaluated false",
                                   "CameraHalLog: ",
                                   "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp"
                                   ,"Initialize",0x31), 0 < *(int *)(puVar5 + 4))) &&
             (((byte)*puVar5 >> 1 & 1) != 0)) {
            fprintf(*(FILE **)(puVar5 + 8),"Error:   %s %s:%s:%d image evaluated false\n",
                    "CameraHalLog: ",
                    "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp","Initialize",
                    0x31);
          }
          bVar4 = true;
          goto LAB_00106064;
        }
        local_88 = (ImageBuffer *)0x0;
LAB_00106104:
        uVar9 = 0xffffffff;
        goto LAB_00106114;
      }
      lVar6 = android::GraphicBuffer::getNativeBuffer();
      if (lVar6 == 0) {
        __android_log_assert
                  ("nativeBuffer == nullptr","libqcamerahal","Failed to get native buffer");
      }
      lVar10 = *(long *)(lVar6 + 0x60);
      if (*(int *)(lVar10 + 4) < 1) {
        __android_log_assert
                  ("nativeBuffer->handle->numFds <= 0","libqcamerahal",
                   "Failed to get file descriptor");
        lVar10 = *(long *)(lVar6 + 0x60);
      }
      local_8c = *(int *)(lVar10 + 0xc);
      plVar7 = std::
               __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
               ::find<int>((__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                            *)(this + 0x88),&local_8c);
      if (plVar7 != (long *)0x0) {
        __android_log_assert
                  ("bufferFdIdMap_.find(bufferFd) != bufferFdIdMap_.end()","libqcamerahal",
                   "found duplicate buffer fd");
      }
      if (*(int **)(this + 0x78) == *(int **)(this + 0x80)) {
        std::vector<int,std::allocator<int>>::__push_back_slow_path<int_const&>
                  ((vector<int,std::allocator<int>> *)(this + 0x70),&local_8c);
      }
      else {
        **(int **)(this + 0x78) = local_8c;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
      }
      local_70 = &local_8c;
      plVar7 = std::
               __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
               ::
               __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                         ((__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                           *)(this + 0x88),&local_8c,&DAT_001040cb,&local_70);
      *(uint *)((long)plVar7 + 0x14) = uVar11;
      plVar7 = *(long **)(this + 0x60);
      if (plVar7 < *(long **)(this + 0x68)) {
        *plVar7 = (long)local_88;
        if (local_88 == (ImageBuffer *)0x0) {
          plVar7[1] = 0;
        }
        else {
          plVar8 = (long *)operator_new(0x20);
          plVar8[2] = 0;
          plVar8[3] = (long)local_88;
          *plVar8 = (long)puVar1;
          plVar8[1] = 0;
          plVar7[1] = (long)plVar8;
        }
        local_88 = (ImageBuffer *)0x0;
        *(long *)(this + 0x60) = *(long *)(this + 0x60) + 0x10;
      }
      else {
        std::
        vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
        ::
        __emplace_back_slow_path<std::unique_ptr<OVR::Sensors::ImageBuffer,std::default_delete<OVR::Sensors::ImageBuffer>>>
                  ((vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                    *)(this + 0x58),(long *)&local_88);
      }
      bVar4 = false;
LAB_00106064:
      this_00 = local_88;
      local_88 = (ImageBuffer *)0x0;
      if (this_00 != (ImageBuffer *)0x0) {
        OVR::Sensors::ImageBuffer::~ImageBuffer(this_00);
        operator_delete(this_00);
      }
      if (bVar4) goto LAB_00106104;
      uVar11 = uVar11 + 1;
    } while ((ulong)uVar11 < *(ulong *)(this + 0x50));
    uVar9 = 0;
  }
LAB_00106114:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00106170  CameraHal::QCamera::QCamera::SetupCallBack  size=8

/* CameraHal::QCamera::QCamera::SetupCallBack(std::function<void (CameraHal::CameraBase::CameraFrame
   const&, CameraHal::CameraBase::CameraFrameData&)>) */

void __thiscall CameraHal::QCamera::QCamera::SetupCallBack(QCamera *this,long *param_1)

{
  std::
  function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  ::operator=((function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
               *)(this + 0xf0),param_1);
  return;
}


// ==== 00106178  std::function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::operator=  size=144

/* std::function<void (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)> const&) */

function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)> *
__thiscall
std::
function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::
operator=(function<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          *this,long *param_1)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __function::
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  ::__value_func(a_Stack_70,param_1);
  __function::
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  ::swap(a_Stack_70,
         (__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          *)this);
  if (a_Stack_70 ==
      (__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
       *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001061dc;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_001061dc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106208  CameraHal::QCamera::QCamera::EnableCamera  size=376

/* CameraHal::QCamera::QCamera::EnableCamera() */

undefined8 __thiscall CameraHal::QCamera::QCamera::EnableCamera(QCamera *this)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  puVar2 = PTR_gCameraHalLog_0010a2d0;
  if ((*(long *)(this + 0x150) == 0) && (this[0x158] == (QCamera)0x0)) {
    this[0x158] = (QCamera)0x1;
    lVar3 = qcamera_get_sensor(*(undefined8 *)(this + 0x10),*(undefined4 *)(this + 8));
    *(long *)(this + 0x20) = lVar3;
    if (lVar3 == 0) {
      __android_log_assert("sensor_ == nullptr","libqcamerahal","Failed to enable sensor");
      lVar3 = *(long *)(this + 0x20);
    }
    qcamera_query_sensor_info(lVar3,&local_c8);
    *(undefined8 *)(this + 0x28) = local_c8;
    *(undefined8 *)(this + 0x44) = uStack_ac;
    *(ulong *)(this + 0x3c) = CONCAT44(uStack_b0,local_b4);
    *(ulong *)(this + 0x38) = CONCAT44(local_b4,uStack_b8);
    *(undefined8 *)(this + 0x30) = uStack_c0;
  }
  else if (3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) {
    if ((*PTR_gCameraHalLog_0010a2d0 & 1) != 0) {
      __android_log_print(2,"libqcamerahal",
                          "%s %s:%s:%d Ignoring call to EnableCamera for cam %u because already enabled or %zu clients already started"
                          ,"CameraHalLog: ",
                          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                          "EnableCamera",0x4e,*(undefined4 *)(this + 8),*(long *)(this + 0x150));
      if (*(int *)(puVar2 + 4) < 4) goto LAB_00106328;
    }
    if (((byte)*puVar2 >> 1 & 1) != 0) {
      fprintf(*(FILE **)(puVar2 + 8),
              "Verbose: %s %s:%s:%d Ignoring call to EnableCamera for cam %u because already enabled or %zu clients already started\n"
              ,"CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "EnableCamera",0x4e,(ulong)*(uint *)(this + 8),*(undefined8 *)(this + 0x150));
    }
  }
LAB_00106328:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106380  CameraHal::QCamera::QCamera::DisableCamera  size=264

/* CameraHal::QCamera::QCamera::DisableCamera() */

undefined8 __thiscall CameraHal::QCamera::QCamera::DisableCamera(QCamera *this)

{
  undefined *puVar1;
  
  std::mutex::lock();
  puVar1 = PTR_gCameraHalLog_0010a2d0;
  if ((*(long *)(this + 0x150) == 0) && (this[0x158] != (QCamera)0x0)) {
    this[0x158] = (QCamera)0x0;
    qcamera_release_sensor(*(undefined8 *)(this + 0x20));
    *(undefined8 *)(this + 0x20) = 0;
  }
  else if (3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) {
    if ((*PTR_gCameraHalLog_0010a2d0 & 1) != 0) {
      __android_log_print(2,"libqcamerahal",
                          "%s %s:%s:%d Ignoring call to DisableCamera for cam %u because already disabled or %zu clients already started"
                          ,"CameraHalLog: ",
                          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                          "DisableCamera",0x65,*(undefined4 *)(this + 8),*(long *)(this + 0x150));
      if (*(int *)(puVar1 + 4) < 4) goto LAB_00106468;
    }
    if (((byte)*puVar1 >> 1 & 1) != 0) {
      fprintf(*(FILE **)(puVar1 + 8),
              "Verbose: %s %s:%s:%d Ignoring call to DisableCamera for cam %u because already disabled or %zu clients already started\n"
              ,"CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "DisableCamera",0x65,(ulong)*(uint *)(this + 8),*(undefined8 *)(this + 0x150));
    }
  }
LAB_00106468:
  std::mutex::unlock();
  return 0;
}


// ==== 00106488  CameraHal::QCamera::QCamera::StartCamera  size=1128

/* CameraHal::QCamera::QCamera::StartCamera() */

undefined8 __thiscall CameraHal::QCamera::QCamera::StartCamera(QCamera *this)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  __thread_struct *this_00;
  undefined8 *__arg;
  ulong *puVar8;
  byte bVar9;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  pthread_t local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  std::mutex::lock();
  uVar1 = *(long *)(this + 0x150) + 1;
  *(ulong *)(this + 0x150) = uVar1;
  puVar6 = PTR_gCameraHalLog_0010a2d0;
  iVar7 = *(int *)(PTR_gCameraHalLog_0010a2d0 + 4);
  if (iVar7 < 4) {
    bVar9 = 0;
  }
  else {
    bVar9 = *PTR_gCameraHalLog_0010a2d0 & 1;
  }
  if (uVar1 < 2) {
    if (bVar9 != 0) {
      __android_log_print(2,"libqcamerahal","%s %s:%s:%d Starting camera %u","CameraHalLog: ",
                          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                          "StartCamera",0x7a,*(undefined4 *)(this + 8));
      iVar7 = *(int *)(puVar6 + 4);
    }
    if ((3 < iVar7) && (((byte)*puVar6 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar6 + 8),"Verbose: %s %s:%s:%d Starting camera %u\n","CameraHalLog: ",
              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp","StartCamera",0x7a,
              (ulong)*(uint *)(this + 8));
    }
    qcamera_start_sensor
              (*(undefined8 *)(this + 0x20),this + 0x28,this + 0x30,
               (ulong)(*(long *)(this + 0x60) - *(long *)(this + 0x58)) >> 4,
               *(undefined8 *)(this + 0x70),1);
    if (*(long *)(this + 0x110) != 0) {
      if ((3 < *(int *)(puVar6 + 4)) &&
         ((((*puVar6 & 1) == 0 ||
           (__android_log_print(2,"libqcamerahal","%s %s:%s:%d Starting streaming thread for cam %u"
                                ,"CameraHalLog: ",
                                "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                                "StartCamera",0x88,*(undefined4 *)(this + 8)),
           3 < *(int *)(puVar6 + 4))) && (((byte)*puVar6 >> 1 & 1) != 0)))) {
        fprintf(*(FILE **)(puVar6 + 8),"Verbose: %s %s:%s:%d Starting streaming thread for cam %u\n"
                ,"CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                "StartCamera",0x88,(ulong)*(uint *)(this + 8));
      }
      puVar3 = *(undefined4 **)(this + 0x138);
      for (puVar2 = *(undefined4 **)(this + 0x130); puVar2 != puVar3; puVar2 = puVar2 + 1) {
        *puVar2 = 0;
      }
      *(undefined4 *)(this + 0x148) = 0;
      *(undefined4 *)(this + 0x128) = 1;
      this_00 = (__thread_struct *)operator_new(8);
      std::__thread_struct::__thread_struct(this_00);
      __arg = (undefined8 *)operator_new(0x20);
      *__arg = this_00;
      puVar6 = PTR_StreamingThread_0010a2e0;
      __arg[3] = this;
      __arg[2] = 0;
      __arg[1] = puVar6;
      iVar7 = pthread_create(&local_50,(pthread_attr_t *)0x0,
                             (__start_routine *)
                             PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(CameraHal::QCamera::QCamera::*)(),CameraHal::QCamera::QCamera*>>_0010a2e8
                             ,__arg);
      if (iVar7 == 0) {
        if (*(long *)(this + 0x120) == 0) {
          *(pthread_t *)(this + 0x120) = local_50;
          local_50 = 0;
          std::thread::~thread((thread *)&local_50);
          std::to_string(*(uint *)(this + 8));
          puVar8 = (ulong *)std::string::insert((ulong)local_88,(char *)0x0);
          uStack_68 = puVar8[1];
          local_70 = *puVar8;
          local_60 = (void *)puVar8[2];
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8 = (ulong *)std::string::append((char *)&local_70);
          local_40 = (void *)puVar8[2];
          uStack_48 = puVar8[1];
          local_50 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          if ((local_70 & 1) != 0) {
            operator_delete(local_60);
          }
          if ((local_88[0] & 1) != 0) {
            operator_delete(local_78);
          }
          uVar1 = local_50 >> 1 & 0x7f;
          pvVar5 = (void *)((ulong)&local_50 | 1);
          if ((local_50 & 1) != 0) {
            uVar1 = uStack_48;
            pvVar5 = local_40;
          }
          OVR::OS::Thread::setName((thread *)(this + 0x120),pvVar5,uVar1);
          OVR::OS::Thread::setRealTimePriority((thread *)(this + 0x120),0x31);
          if ((local_50 & 1) != 0) {
            operator_delete(local_40);
          }
          goto LAB_001068ac;
        }
      }
      else {
        std::__throw_system_error(iVar7,"thread constructor failed");
      }
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    if (((1 < *(int *)(puVar6 + 4)) &&
        (((*puVar6 & 1) == 0 ||
         (__android_log_print(5,"libqcamerahal",
                              "%s %s:%s:%d Frame callback for cam %u is not set! Starting camera anyway"
                              ,"CameraHalLog: ",
                              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                              "StartCamera",0x85,*(undefined4 *)(this + 8)),
         1 < *(int *)(puVar6 + 4))))) && (((byte)*puVar6 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar6 + 8),
              "Warn:    %s %s:%s:%d Frame callback for cam %u is not set! Starting camera anyway\n",
              "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "StartCamera",0x85,(ulong)*(uint *)(this + 8));
    }
  }
  else {
    if (bVar9 != 0) {
      __android_log_print(2,"libqcamerahal",
                          "%s %s:%s:%d Ignoring call to StartCamera for cam %u because %zu clients already started"
                          ,"CameraHalLog: ",
                          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                          "StartCamera",0x76,*(undefined4 *)(this + 8),uVar1);
      iVar7 = *(int *)(puVar6 + 4);
    }
    if ((3 < iVar7) && (((byte)*puVar6 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar6 + 8),
              "Verbose: %s %s:%s:%d Ignoring call to StartCamera for cam %u because %zu clients already started\n"
              ,"CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "StartCamera",0x76,(ulong)*(uint *)(this + 8),*(undefined8 *)(this + 0x150));
    }
  }
LAB_001068ac:
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001068f0  CameraHal::QCamera::QCamera::StreamingThread  size=788

/* CameraHal::QCamera::QCamera::StreamingThread() */

void __thiscall CameraHal::QCamera::QCamera::StreamingThread(QCamera *this)

{
  QCamera *pQVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = (ulong)*(uint *)(this + 8) << 0x20;
  if (((byte)this[0x128] & 1) != 0) {
    uVar10 = 0;
    pQVar1 = this + 0x148;
    do {
      if (*(long *)(this + 0x50) != 0) {
        uVar11 = 0;
        do {
          if ((int)*(undefined8 *)(*(long *)(this + 0x130) + uVar11 * 4) == 2) {
            lVar9 = *(long *)(*(long *)(this + 0xb0) + uVar11 * 8);
            if (lVar9 == 0) {
              __android_log_assert
                        ("qframes_[bufferId] == nullptr","libqcamerahal",
                         "Invalid buffer %u was marked for return:",uVar11);
              lVar9 = *(long *)(*(long *)(this + 0xb0) + uVar11 * 8);
            }
            iVar7 = qcamera_enqueue(*(undefined8 *)(this + 0x20),lVar9);
            *(undefined8 *)(*(long *)(this + 0xb0) + uVar11 * 8) = 0;
            if (iVar7 != 0) {
              __android_log_assert
                        ("rc != 0","libqcamerahal","cam %u: failed to return buffer %u",
                         *(undefined4 *)(this + 8),uVar11);
            }
            *(undefined4 *)(*(long *)(this + 0x130) + uVar11 * 4) = 0;
          }
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < *(ulong *)(this + 0x50));
      }
      lVar9 = qcamera_dequeue(*(undefined8 *)(this + 0x20),0x21);
      if (lVar9 == 0) {
        __android_log_print(6,"libqcamerahal","cam %u: failed to dequeue frame",
                            *(undefined4 *)(this + 8));
      }
      else {
        piVar2 = (int *)(lVar9 + 0x38);
        plVar8 = std::
                 __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                 ::find<int>((__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                              *)(this + 0x88),piVar2);
        if (plVar8 == (long *)0x0) {
          __android_log_assert
                    ("bufferFdIdMap_.find(qframe->buffer_fd) == bufferFdIdMap_.end()",
                     "libqcamerahal","failed to find buffer fd id mapping");
        }
        local_70 = piVar2;
        plVar8 = std::
                 __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                 ::
                 __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                           ((__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                             *)(this + 0x88),piVar2,&DAT_001040cb,&local_70);
        uVar3 = *(uint *)((long)plVar8 + 0x14);
        local_b0 = CONCAT44(local_b0._4_4_,uVar3);
        if ((int)*(undefined8 *)(*(long *)(this + 0x130) + (ulong)uVar3 * 4) != 0) {
          __android_log_assert
                    ("returnImages_[frame.bufferId] != ImageCirculationState::IMAGE_AVAIL",
                     "libqcamerahal","dequeued buffer should be available, id is %i, state is %i",
                     (ulong)uVar3,*(undefined8 *)(*(long *)(this + 0x130) + (ulong)uVar3 * 4));
        }
        uStack_a8 = uVar10 & 0xff;
        *(long *)(*(long *)(this + 0xb0) + (local_b0 & 0xffffffff) * 8) = lVar9;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
          if (bVar5) {
            *(int *)pQVar1 = *(int *)pQVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        *(undefined4 *)(*(long *)(this + 0x130) + (local_b0 & 0xffffffff) * 4) = 1;
        plVar8 = *(long **)(this + 0x110);
        if (plVar8 == (long *)0x0) {
          std::__throw_bad_function_call();
          goto LAB_00106c00;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        (**(code **)(*plVar8 + 0x30))(plVar8,&local_b0,&local_c0);
      }
    } while (((byte)this[0x128] & 1) != 0);
  }
  if (*(long *)(this + 0x50) != 0) {
    uVar10 = 0;
    do {
      if ((int)*(undefined8 *)(*(long *)(this + 0x130) + uVar10 * 4) != 0) {
        iVar7 = qcamera_enqueue(*(undefined8 *)(this + 0x20),
                                *(undefined8 *)(*(long *)(this + 0xb0) + uVar10 * 8));
        *(undefined8 *)(*(long *)(this + 0xb0) + uVar10 * 8) = 0;
        if (iVar7 != 0) {
          __android_log_assert
                    ("rc != 0","libqcamerahal","cam %u: failed to return buffer %u",
                     *(undefined4 *)(this + 8),uVar10);
        }
        *(undefined4 *)(*(long *)(this + 0x130) + uVar10 * 4) = 0;
      }
      uVar10 = (ulong)((int)uVar10 + 1);
    } while (uVar10 < *(ulong *)(this + 0x50));
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_00106c00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106c04  CameraHal::QCamera::QCamera::StopCamera  size=684

/* CameraHal::QCamera::QCamera::StopCamera(bool) */

undefined8 __thiscall CameraHal::QCamera::QCamera::StopCamera(QCamera *this,ulong param_1)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  
  std::mutex::lock();
  if (*(long *)(this + 0x150) == 0) {
    __android_log_assert
              ("numClientsStarted_ == 0","libqcamerahal",
               "Cannot stop camera when no clients have started it");
  }
  if ((param_1 & 1) == 0) {
    lVar2 = *(long *)(this + 0x150) + -1;
    *(long *)(this + 0x150) = lVar2;
    puVar3 = PTR_gCameraHalLog_0010a2d0;
    if (lVar2 != 0) {
      if ((3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
         ((((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
           (__android_log_print(2,"libqcamerahal",
                                "%s %s:%s:%d Ignoring call to StopCamera for cam %u because %zu clients still active"
                                ,"CameraHalLog: ",
                                "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                                "StopCamera",0x9f,*(undefined4 *)(this + 8),lVar2),
           3 < *(int *)(puVar3 + 4))) && (((byte)*puVar3 >> 1 & 1) != 0)))) {
        fprintf(*(FILE **)(puVar3 + 8),
                "Verbose: %s %s:%s:%d Ignoring call to StopCamera for cam %u because %zu clients still active\n"
                ,"CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                "StopCamera",0x9f,(ulong)*(uint *)(this + 8),*(undefined8 *)(this + 0x150));
      }
      goto LAB_00106d44;
    }
  }
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  if (*(long *)(this + 0x120) != 0) {
    std::thread::join();
  }
  puVar3 = PTR_gCameraHalLog_0010a2d0;
  if (((3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
      (((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
       (__android_log_print(2,"libqcamerahal","%s %s:%s:%d Joined streaming thread for cam %u",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                            "StopCamera",0xa7,*(undefined4 *)(this + 8)), 3 < *(int *)(puVar3 + 4)))
      )) && ((((byte)*puVar3 >> 1 & 1) == 0 ||
             (fprintf(*(FILE **)(puVar3 + 8),
                      "Verbose: %s %s:%s:%d Joined streaming thread for cam %u\n","CameraHalLog: ",
                      "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp","StopCamera"
                      ,0xa7,(ulong)*(uint *)(this + 8)), 3 < *(int *)(puVar3 + 4))))) {
    if ((*puVar3 & 1) != 0) {
      pcVar1 = "Force Stopping";
      if ((param_1 & 1) == 0) {
        pcVar1 = "Stopping";
      }
      __android_log_print(2,"libqcamerahal","%s %s:%s:%d %s camera %u","CameraHalLog: ",
                          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                          "StopCamera",0xa9,pcVar1,*(undefined4 *)(this + 8));
      if (*(int *)(puVar3 + 4) < 4) goto LAB_00106d3c;
    }
    if (((byte)*puVar3 >> 1 & 1) != 0) {
      pcVar1 = "Force Stopping";
      if ((param_1 & 1) == 0) {
        pcVar1 = "Stopping";
      }
      fprintf(*(FILE **)(puVar3 + 8),"Verbose: %s %s:%s:%d %s camera %u\n","CameraHalLog: ",
              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp","StopCamera",0xa9,
              pcVar1,(ulong)*(uint *)(this + 8));
    }
  }
LAB_00106d3c:
  qcamera_stop_sensor(*(undefined8 *)(this + 0x20));
LAB_00106d44:
  std::mutex::unlock();
  return 0;
}


// ==== 00106eb0  CameraHal::QCamera::QCamera::ValidateImage  size=236

/* CameraHal::QCamera::QCamera::ValidateImage(unsigned int) */

undefined8 __thiscall CameraHal::QCamera::QCamera::ValidateImage(QCamera *this,uint param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_gCameraHalLog_0010a2d0;
  if (*(ulong *)(this + 0x50) <= (ulong)param_1) {
    if ((0 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
       ((((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
         (__android_log_print(6,"libqcamerahal","%s %s:%s:%d Invalid buffer passed %u, camId %u",
                              "CameraHalLog: ",
                              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                              "ValidateImage",0xb0,(ulong)param_1,*(undefined4 *)(this + 8)),
         0 < *(int *)(puVar1 + 4))) && (((byte)*puVar1 >> 1 & 1) != 0)))) {
      fprintf(*(FILE **)(puVar1 + 8),"Error:   %s %s:%s:%d Invalid buffer passed %u, camId %u\n",
              "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "ValidateImage",0xb0,(ulong)param_1,(ulong)*(uint *)(this + 8));
    }
    return 0xffffffff;
  }
  return 0;
}


// ==== 00106f9c  CameraHal::QCamera::QCamera::ReturnFrameBuffer  size=924

/* CameraHal::QCamera::QCamera::ReturnFrameBuffer(unsigned int) */

undefined8 __thiscall CameraHal::QCamera::QCamera::ReturnFrameBuffer(QCamera *this,uint param_1)

{
  QCamera *pQVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 uVar6;
  FILE *__stream;
  char *__format;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  puVar5 = PTR_gCameraHalLog_0010a2d0;
  uVar9 = (ulong)param_1;
  if ((3 < *(int *)(PTR_gCameraHalLog_0010a2d0 + 4)) &&
     ((((*PTR_gCameraHalLog_0010a2d0 & 1) == 0 ||
       (__android_log_print(2,"libqcamerahal","%s %s:%s:%d cam %u: scheduled return %u",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                            "ReturnFrameBuffer",0xb7,*(undefined4 *)(this + 8),param_1),
       3 < *(int *)(puVar5 + 4))) && (((byte)*puVar5 >> 1 & 1) != 0)))) {
    fprintf(*(FILE **)(puVar5 + 8),"Verbose: %s %s:%s:%d cam %u: scheduled return %u\n",
            "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
            "ReturnFrameBuffer",0xb7,(ulong)*(uint *)(this + 8),uVar9);
  }
  uVar6 = ValidateImage(this,param_1);
  if ((int)uVar6 != 0) {
    if (((0 < *(int *)(puVar5 + 4)) &&
        (((*puVar5 & 1) == 0 ||
         (__android_log_print(6,"libqcamerahal",
                              "%s %s:%s:%d !retErr(ValidateImage(bufferId)) evaluated false",
                              "CameraHalLog: ",
                              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                              "ReturnFrameBuffer",0xb8), 0 < *(int *)(puVar5 + 4))))) &&
       (((byte)*puVar5 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar5 + 8),
              "Error:   %s %s:%s:%d !retErr(ValidateImage(bufferId)) evaluated false\n",
              "CameraHalLog: ","vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
              "ReturnFrameBuffer",0xb8);
    }
    return 0xffffffff;
  }
  if (((byte)this[0x128] & 1) == 0) {
    if (*(int *)(puVar5 + 4) < 4) {
      return 0;
    }
    if (((*puVar5 & 1) != 0) &&
       (__android_log_print(2,"libqcamerahal",
                            "%s %s:%s:%d cam %u: tried to return buffer %u after streaming stopped",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                            "ReturnFrameBuffer",0xbc,*(undefined4 *)(this + 8),param_1),
       *(int *)(puVar5 + 4) < 4)) {
      return 0;
    }
    if (((byte)*puVar5 >> 1 & 1) == 0) {
      return 0;
    }
    __stream = *(FILE **)(puVar5 + 8);
    uVar2 = *(uint *)(this + 8);
    __format = "Verbose: %s %s:%s:%d cam %u: tried to return buffer %u after streaming stopped\n";
    uVar6 = 0xbc;
  }
  else {
    if ((int)*(undefined8 *)(*(long *)(this + 0x130) + (ulong)param_1 * 4) != 1) {
      if (*(int *)(puVar5 + 4) < 1) {
        return 0;
      }
      if (((*puVar5 & 1) != 0) &&
         (__android_log_print(6,"libqcamerahal",
                              "%s %s:%s:%d Buffer %u already returned for camera %u",
                              "CameraHalLog: ",
                              "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                              "ReturnFrameBuffer",0xc1,uVar9,*(undefined4 *)(this + 8)),
         *(int *)(puVar5 + 4) < 1)) {
        return 0;
      }
      if (((byte)*puVar5 >> 1 & 1) == 0) {
        return 0;
      }
      __stream = *(FILE **)(puVar5 + 8);
      uVar8 = (ulong)*(uint *)(this + 8);
      __format = "Error:   %s %s:%s:%d Buffer %u already returned for camera %u\n";
      uVar6 = 0xc1;
      uVar7 = uVar9;
      goto LAB_0010731c;
    }
    *(undefined4 *)(*(long *)(this + 0x130) + (ulong)param_1 * 4) = 2;
    pQVar1 = this + 0x148;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
      if (bVar4) {
        *(int *)pQVar1 = *(int *)pQVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (*(int *)(puVar5 + 4) < 4) {
      return 0;
    }
    if (((*puVar5 & 1) != 0) &&
       (__android_log_print(2,"libqcamerahal",
                            "%s %s:%s:%d cam %u: scheduled return %u, images still pending %u",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp",
                            "ReturnFrameBuffer",0xca,*(undefined4 *)(this + 8),param_1,
                            (int)*(undefined8 *)(this + 0x148)), *(int *)(puVar5 + 4) < 4)) {
      return 0;
    }
    if (((byte)*puVar5 >> 1 & 1) == 0) {
      return 0;
    }
    __stream = *(FILE **)(puVar5 + 8);
    uVar2 = *(uint *)(this + 8);
    __format = "Verbose: %s %s:%s:%d cam %u: scheduled return %u, images still pending %u\n";
    uVar6 = 0xca;
  }
  uVar7 = (ulong)uVar2;
  uVar8 = uVar9;
LAB_0010731c:
  fprintf(__stream,__format,"CameraHalLog: ",
          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCamera.cpp","ReturnFrameBuffer",
          uVar6,uVar7,uVar8);
  return 0;
}


// ==== 00107338  CameraHal::QCamera::QCamera::GetHardwareCameraId  size=8

/* CameraHal::QCamera::QCamera::GetHardwareCameraId() */

undefined4 __thiscall CameraHal::QCamera::QCamera::GetHardwareCameraId(QCamera *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 00107340  CameraHal::QCamera::QCamera::GetCameraType  size=8

/* CameraHal::QCamera::QCamera::GetCameraType() */

undefined8 CameraHal::QCamera::QCamera::GetCameraType(void)

{
  return 0;
}


// ==== 00107348  CameraHal::QCamera::QCamera::GetImageBufferMetadata  size=112

/* CameraHal::QCamera::QCamera::GetImageBufferMetadata() */

void CameraHal::QCamera::QCamera::GetImageBufferMetadata(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(long *)(param_2 + 0x50) == 0) {
    __android_log_assert("maxImages_ < 1","libqcamerahal","Camera does not have any buffers");
  }
  lVar1 = *(long *)(**(long **)(param_2 + 0x58) + 0x40);
  uVar3 = *(undefined8 *)(lVar1 + 0x30);
  uVar2 = *(undefined8 *)(lVar1 + 0x28);
  uVar5 = *(undefined8 *)(lVar1 + 0x10);
  uVar4 = *(undefined8 *)(lVar1 + 8);
  uVar7 = *(undefined8 *)(lVar1 + 0x20);
  uVar6 = *(undefined8 *)(lVar1 + 0x18);
  param_1[6] = *(undefined8 *)(lVar1 + 0x38);
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[3] = uVar7;
  param_1[2] = uVar6;
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  return;
}


// ==== 001073b8  CameraHal::QCamera::QCamera::GetBufferList  size=12

/* CameraHal::QCamera::QCamera::GetBufferList() */

void CameraHal::QCamera::QCamera::GetBufferList
               (vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                *param_1,long param_2)

{
  std::
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  ::vector(param_1,(long *)(param_2 + 0x58));
  return;
}


// ==== 001073c4  std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::vector  size=140

/* std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >
   >::vector(std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > const&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::vector(vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
         *this,long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 4);
    puVar5 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)param_1[1];
    if (puVar5 != puVar2) {
      puVar6 = *(undefined8 **)(this + 8);
      do {
        *puVar6 = *puVar5;
        lVar7 = puVar5[1];
        puVar6[1] = lVar7;
        if (lVar7 != 0) {
          plVar1 = (long *)(lVar7 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        puVar5 = puVar5 + 2;
        puVar6 = (undefined8 *)(*(long *)(this + 8) + 0x10);
        *(undefined8 **)(this + 8) = puVar6;
      } while (puVar5 != puVar2);
    }
  }
  return;
}


// ==== 00107450  CameraHal::QCamera::QCamera::isRunning  size=16

/* CameraHal::QCamera::QCamera::isRunning() */

byte __thiscall CameraHal::QCamera::QCamera::isRunning(QCamera *this)

{
  return (byte)this[0x128] & 1;
}


// ==== 00107460  CameraHal::QCamera::QCamera::DestroyCamera  size=4

/* CameraHal::QCamera::QCamera::DestroyCamera() */

void CameraHal::QCamera::QCamera::DestroyCamera(void)

{
  return;
}


// ==== 00107464  CameraHal::QCamera::QCamera::~QCamera  size=164

/* CameraHal::QCamera::QCamera::~QCamera() */

void __thiscall CameraHal::QCamera::QCamera::~QCamera(QCamera *this)

{
  void *pvVar1;
  QCamera *pQVar2;
  code *pcVar3;
  
  pvVar1 = *(void **)(this + 0x130);
  *(undefined **)this = PTR_vtable_0010a2c8 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x138) = pvVar1;
    operator_delete(pvVar1);
  }
  std::thread::~thread((thread *)(this + 0x120));
  pQVar2 = *(QCamera **)(this + 0x110);
  if (this + 0xf0 == pQVar2) {
    pcVar3 = *(code **)(*(long *)pQVar2 + 0x20);
  }
  else {
    if (pQVar2 == (QCamera *)0x0) goto LAB_001074c8;
    pcVar3 = *(code **)(*(long *)pQVar2 + 0x28);
  }
  (*pcVar3)();
LAB_001074c8:
  std::mutex::~mutex((mutex *)(this + 200));
  pvVar1 = *(void **)(this + 0xb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0xb8) = pvVar1;
    operator_delete(pvVar1);
  }
  std::
  __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                   *)(this + 0x88));
  pvVar1 = *(void **)(this + 0x70);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  std::
  __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                    *)(this + 0x58));
  return;
}


// ==== 00107508  CameraHal::QCamera::QCamera::~QCamera  size=36

/* CameraHal::QCamera::QCamera::~QCamera() */

void __thiscall CameraHal::QCamera::QCamera::~QCamera(QCamera *this)

{
  ~QCamera(this);
  operator_delete(this);
  return;
}


// ==== 0010752c  CameraHal::CameraBase::GetStatsBufferList  size=12

/* CameraHal::CameraBase::GetStatsBufferList() */

void __thiscall CameraHal::CameraBase::GetStatsBufferList(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00107538  std::__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>::~__hash_table  size=76

/* std::__hash_table<std::__hash_value_type<int, unsigned int>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, unsigned int>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, unsigned int>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, unsigned int> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 00107584  std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                 *this)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  shared_ptr<OVR::Sensors::ImageBuffer> *this_00;
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::Sensors::ImageBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  }
  *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 001075f0  std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr  size=88

/* std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(shared_ptr<OVR::Sensors::ImageBuffer> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00107648  std::vector<qframe*,std::allocator<qframe*>>::__vallocate  size=68

/* std::vector<qframe*, std::allocator<qframe*> >::__vallocate(unsigned long) */

void __thiscall
std::vector<qframe*,std::allocator<qframe*>>::__vallocate
          (vector<qframe*,std::allocator<qframe*>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1 << 3);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0010768c  std::vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>::__vallocate  size=68

/* std::vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,
   std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState> > >::__vallocate(unsigned
   long) */

void __thiscall
std::
vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
::__vallocate(vector<std::atomic<CameraHal::QCamera::ImageCirculationState>,std::allocator<std::atomic<CameraHal::QCamera::ImageCirculationState>>>
              *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1 << 2);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 001076d0  std::__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>::find<int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<int, unsigned int>, void*>*>
   std::__hash_table<std::__hash_value_type<int, unsigned int>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, unsigned int>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, unsigned int>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, unsigned int> > >::find<int>(int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
::find<int>(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
            *this,int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_1) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return plVar5;
    }
  }
  return (long *)0x0;
}


// ==== 00107784  std::vector<int,std::allocator<int>>::__push_back_slow_path<int_const&>  size=284

/* void std::vector<int, std::allocator<int> >::__push_back_slow_path<int const&>(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::__push_back_slow_path<int_const&>
          (vector<int,std::allocator<int>> *this,undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<int,std::allocator<int>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00107810;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x3fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 2);
LAB_00107810:
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001078a0  std::vector<int,std::allocator<int>>::__swap_out_circular_buffer  size=120

/* std::vector<int, std::allocator<int> >::__swap_out_circular_buffer(std::__split_buffer<int,
   std::allocator<int>&>&) */

void __thiscall
std::vector<int,std::allocator<int>>::__swap_out_circular_buffer
          (vector<int,std::allocator<int>> *this,undefined8 *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(param_1[1] - __n);
  param_1[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00107918  std::__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>::__emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>  size=504

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int, unsigned int>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<int, unsigned int>,
   std::__unordered_map_hasher<int, std::__hash_value_type<int, unsigned int>, std::hash<int>,
   true>, std::__unordered_map_equal<int, std::__hash_value_type<int, unsigned int>,
   std::equal_to<int>, true>, std::allocator<std::__hash_value_type<int, unsigned int> >
   >::__emplace_unique_key_args<int, std::piecewise_construct_t const&, std::tuple<int const&>,
   std::tuple<> >(int const&, std::piecewise_construct_t const&, std::tuple<int const&>&&,
   std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
       ::
       __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
                  *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
  *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(param_1 + 8);
  uVar10 = (ulong)*param_2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if ((int)plVar8[2] == *param_2) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar1 = *(undefined4 *)*param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  *(undefined4 *)((long)plVar8 + 0x14) = 0;
  if ((uVar9 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar9 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    rehash(param_1,uVar5);
    uVar9 = *(ulong *)(param_1 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *(long *)param_1;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = param_1 + 0x10;
    *plVar8 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar8;
    *(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
      **)(lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar8 == 0) goto LAB_00107ae8;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar3 = (long *)(*(long *)param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_00107ae8:
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return plVar8;
}


// ==== 00107b10  std::__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<int, unsigned int>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, unsigned int>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, unsigned int>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00107bd4;
    }
    return;
  }
LAB_00107bd4:
  __rehash(this,param_1);
  return;
}


// ==== 00107bf4  std::__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<int, unsigned int>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, unsigned int>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, unsigned int>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<int,unsigned_int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,unsigned_int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,unsigned_int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00107d64  std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::__emplace_back_slow_path<std::unique_ptr<OVR::Sensors::ImageBuffer,std::default_delete<OVR::Sensors::ImageBuffer>>>  size=300

/* void std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >
   >::__emplace_back_slow_path<std::unique_ptr<OVR::Sensors::ImageBuffer,
   std::default_delete<OVR::Sensors::ImageBuffer> > >(std::unique_ptr<OVR::Sensors::ImageBuffer,
   std::default_delete<OVR::Sensors::ImageBuffer> >&&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::
__emplace_back_slow_path<std::unique_ptr<OVR::Sensors::ImageBuffer,std::default_delete<OVR::Sensors::ImageBuffer>>>
          (vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
           *this,long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  void *local_70;
  long *plStack_68;
  long *local_60;
  void *local_58;
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar8 = lVar7 + 1;
  if (uVar8 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar5 >> 4) < 0x7ffffffffffffff) {
    uVar6 = lVar5 >> 3;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    local_58 = (void *)0x0;
    if (uVar8 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00107df0;
    }
    if (uVar8 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar8 = 0xfffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar8 << 4);
LAB_00107df0:
  plVar1 = (long *)((long)local_70 + lVar7 * 0x10);
  local_58 = (void *)((long)local_70 + uVar8 * 0x10);
  lVar7 = *param_1;
  *plVar1 = lVar7;
  plStack_68 = plVar1;
  if (lVar7 == 0) {
    plVar1[1] = 0;
  }
  else {
    local_60 = plVar1;
    plVar4 = (long *)operator_new(0x20);
    puVar3 = PTR_vtable_0010a2d8;
    plVar4[2] = 0;
    plVar4[3] = lVar7;
    *plVar4 = (long)(puVar3 + 0x10);
    plVar4[1] = 0;
    plVar1[1] = (long)plVar4;
  }
  local_60 = plVar1 + 2;
  *param_1 = 0;
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
  ::~__split_buffer((__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
                     *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107e90  std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,
   std::default_delete<CameraHal::QCamera::QCamera>, std::allocator<CameraHal::QCamera::QCamera>
   >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00107eb4  std::__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>::__on_zero_shared  size=56

/* std::__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,
   std::default_delete<OVR::Sensors::ImageBuffer>, std::allocator<OVR::Sensors::ImageBuffer>
   >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>
::__on_zero_shared(__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>
                   *this)

{
  ImageBuffer *this_00;
  
  this_00 = *(ImageBuffer **)(this + 0x18);
  if (this_00 != (ImageBuffer *)0x0) {
    OVR::Sensors::ImageBuffer::~ImageBuffer(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00107eec  std::__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,
   std::default_delete<OVR::Sensors::ImageBuffer>, std::allocator<OVR::Sensors::ImageBuffer>
   >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OVR::Sensors::ImageBuffer*,std::default_delete<OVR::Sensors::ImageBuffer>,std::allocator<OVR::Sensors::ImageBuffer>>
           *this)

{
  (*(code *)PTR_operator_delete_0010a3a0)();
  return;
}


// ==== 00107ef0  std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >&>&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::__swap_out_circular_buffer
          (vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
           *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = *(undefined8 **)this;
  if (*(undefined8 **)(this + 8) == puVar1) {
    lVar3 = param_1[1];
  }
  else {
    lVar3 = param_1[1];
    puVar4 = *(undefined8 **)(this + 8);
    do {
      puVar5 = puVar4 + -2;
      *(undefined8 *)(lVar3 + -0x10) = *puVar5;
      *(undefined8 *)(lVar3 + -8) = puVar4[-1];
      *puVar5 = 0;
      puVar4[-1] = 0;
      lVar3 = param_1[1] + -0x10;
      param_1[1] = lVar3;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
    puVar1 = *(undefined8 **)this;
  }
  *(long *)this = lVar3;
  param_1[1] = puVar1;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 00107f68  std::__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>::~__split_buffer  size=80

/* std::__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
::~__split_buffer(__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 0x10) =
         (shared_ptr<OVR::Sensors::ImageBuffer> *)(lVar2 + -0x10);
    shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr
              ((shared_ptr<OVR::Sensors::ImageBuffer> *)(lVar2 + -0x10));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00107fb8  std::__function::__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::__value_func  size=104

/* std::__function::__value_func<void (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::__value_func(std::__function::__value_func<void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)> const&) */

void __thiscall
std::__function::
__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::__value_func(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
               *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
        **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0010801c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00108020  std::__function::__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::swap  size=352

/* std::__function::__value_func<void (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::swap(std::__function::__value_func<void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)>&) */

void __thiscall
std::__function::
__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::swap(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
       *this,__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
             *param_1)

{
  long lVar1;
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  *p_Var2;
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  *p_Var3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != this) {
    p_Var2 = *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
               **)(this + 0x20);
    if (p_Var2 == this) {
      if (*(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
            **)(param_1 + 0x20) == param_1) {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,local_60);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = 0;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          **)(this + 0x20) = this;
        (**(code **)(local_60[0] + 0x18))(local_60,param_1);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,param_1);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
      }
      *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
        **)(param_1 + 0x20) = param_1;
    }
    else {
      p_Var3 = *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
                 **)(param_1 + 0x20);
      if (param_1 == p_Var3) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3,this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
        *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          **)(this + 0x20) = this;
      }
      else {
        *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          **)(this + 0x20) = p_Var3;
        *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          **)(param_1 + 0x20) = p_Var2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00108180  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(CameraHal::QCamera::QCamera::*)(),CameraHal::QCamera::QCamera*>>  size=100

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (CameraHal::QCamera::QCamera::*)(),
   CameraHal::QCamera::QCamera*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(CameraHal::QCamera::QCamera::*)(),CameraHal::QCamera::QCamera*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  code *pcVar2;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  pcVar2 = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(long *)(*(long *)(param_1 + 0x18) +
                                          ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
  (*pcVar2)();
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 001081e4  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          undefined8 param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00108220  std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::__vallocate  size=68

/* std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >::__vallocate(unsigned long) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::__vallocate(vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
              *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3c == 0) {
    pvVar1 = operator_new(param_1 << 4);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 00108264  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00108270  CameraHal::QCamera::QCameraHal::Initialize  size=520

/* CameraHal::QCamera::QCameraHal::Initialize(std::unordered_map<unsigned int, unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > const&, std::string) */

undefined8
CameraHal::QCamera::QCameraHal::Initialize
          (long param_1,
          __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
          *param_2)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined2 uVar12;
  long *local_78;
  uint local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar6 = property_get_int32("persist.vendor.camera.bpp",8);
  if (iVar6 == 8) {
    uVar8 = 0;
    uVar12 = 1;
  }
  else {
    if (iVar6 != 10) {
      __android_log_assert(0,"libqcamerahal","%d: Invalid BPP configuration",iVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar12 = 7;
    uVar8 = 1;
  }
  uVar8 = qcamera_open(uVar8);
  *(undefined8 *)(param_1 + 0xb0) = uVar8;
  uVar7 = qcamera_num_sensors();
  local_6c = 0;
  if (uVar7 != 0) {
    puVar2 = PTR_vtable_0010a2f0 + 0x10;
    do {
      plVar9 = std::
               __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
               ::find<unsigned_int>(param_2,&local_6c);
      if (plVar9 == (long *)0x0) {
        __android_log_assert
                  ("numBuffIt == buffersConfig.end()","libqcamerahal",
                   "QCameraHal: no configuration recieved for camera=%u. ",local_6c);
      }
      uVar1 = *(int *)((long)plVar9 + 0x14) + 3;
      __android_log_print(4,"libqcamerahal","Camera %u using %u buffers",local_6c,uVar1);
      QCamera::Create(&local_78,local_6c,uVar1,*(undefined8 *)(param_1 + 0xb0),uVar12);
      plVar9 = local_78;
      lVar11 = param_1 + (ulong)local_6c * 0x10;
      if (local_78 == (long *)0x0) {
        plVar10 = (long *)0x0;
      }
      else {
        plVar10 = (long *)operator_new(0x20);
        *plVar10 = (long)puVar2;
        plVar10[1] = 0;
        plVar10[2] = 0;
        plVar10[3] = (long)plVar9;
      }
      local_78 = (long *)0x0;
      *(long **)(lVar11 + 0x10) = plVar9;
      plVar9 = *(long **)(lVar11 + 0x18);
      *(long **)(lVar11 + 0x18) = plVar10;
      if (plVar9 != (long *)0x0) {
        plVar10 = plVar9 + 1;
        do {
          lVar11 = *plVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar4) {
            *plVar10 = lVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (lVar11 == 0) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          std::__shared_weak_count::__release_weak();
        }
      }
      plVar9 = local_78;
      local_78 = (long *)0x0;
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))();
      }
      local_6c = local_6c + 1;
    } while (local_6c < uVar7);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


// ==== 00108478  CameraHal::QCamera::QCameraHal::CreateHal  size=104

/* CameraHal::QCamera::QCameraHal::CreateHal(CameraHal::CameraHalInitData*) */

undefined8 CameraHal::QCamera::QCameraHal::CreateHal(undefined8 *param_1)

{
  long *__s;
  
  __s = (long *)operator_new(0xb8);
  memset(__s,0,0xb8);
  *__s = (long)(PTR_vtable_0010a2f8 + 0x10);
  memset(__s + 2,0,0xa0);
  Initialize((long)__s,
             (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
              *)(param_1 + 2));
  *param_1 = __s;
  return 0;
}


// ==== 001084e0  CameraHal::QCamera::QCameraHal::~QCameraHal  size=68

/* CameraHal::QCamera::QCameraHal::~QCameraHal() */

void __thiscall CameraHal::QCamera::QCameraHal::~QCameraHal(QCameraHal *this)

{
  long lVar1;
  
  lVar1 = 0xa0;
  *(undefined **)this = PTR_vtable_0010a2f8 + 0x10;
  do {
    std::shared_ptr<CameraHal::QCamera::QCamera>::~shared_ptr
              ((shared_ptr<CameraHal::QCamera::QCamera> *)(this + lVar1));
    lVar1 = lVar1 + -0x10;
  } while (lVar1 != 0);
  CameraHal::CameraHalBase::~CameraHalBase((CameraHalBase *)this);
  return;
}


// ==== 00108524  CameraHal::QCamera::QCameraHal::GetSupportedCameraIds  size=172

/* CameraHal::QCamera::QCameraHal::GetSupportedCameraIds() */

void CameraHal::QCamera::QCameraHal::GetSupportedCameraIds
               (vector<unsigned_int,std::allocator<unsigned_int>> *param_1,long param_2)

{
  long lVar1;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_3c = 0;
  do {
    if (*(long *)(param_2 + (ulong)local_3c * 0x10 + 0x10) != 0) {
      if (*(uint **)(param_1 + 8) < *(uint **)(param_1 + 0x10)) {
        **(uint **)(param_1 + 8) = local_3c;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 4;
      }
      else {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::
        __emplace_back_slow_path<unsigned_int&>(param_1,&local_3c);
      }
    }
    local_3c = local_3c + 1;
  } while (local_3c < 10);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001085d0  CameraHal::QCamera::QCameraHal::GetCamera  size=56

/* CameraHal::QCamera::QCameraHal::GetCamera(unsigned int) */

void CameraHal::QCamera::QCameraHal::GetCamera(undefined8 *param_1,long param_2,uint param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  
  if (param_3 < 10) {
    lVar1 = param_2 + (ulong)param_3 * 0x10;
    lVar3 = *(long *)(lVar1 + 0x18);
    *param_1 = *(undefined8 *)(lVar1 + 0x10);
    param_1[1] = lVar3;
    if (lVar3 != 0) {
      plVar2 = (long *)(lVar3 + 8);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00108608  CameraHal::QCamera::QCameraHal::ReturnFrameBuffer  size=360

/* CameraHal::QCamera::QCameraHal::ReturnFrameBuffer(unsigned int, unsigned int) */

undefined8 __thiscall
CameraHal::QCamera::QCameraHal::ReturnFrameBuffer(QCameraHal *this,uint param_1,undefined4 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  FILE *__stream;
  char *__format;
  
  puVar1 = PTR_gCameraHalLog_0010a2d0;
  if (param_1 < 10) {
    plVar2 = *(long **)(this + (ulong)param_1 * 0x10 + 0x10);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010863c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x38))(plVar2,param_2);
      return uVar3;
    }
    if (*(int *)(PTR_gCameraHalLog_0010a2d0 + 4) < 1) {
      return 0xffffffff;
    }
    if (((*PTR_gCameraHalLog_0010a2d0 & 1) != 0) &&
       (__android_log_print(6,"libqcamerahal","%s %s:%s:%d cameras_[cameraId] evaluated false",
                            "CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCameraHal.cpp",
                            "ReturnFrameBuffer",0x5e), *(int *)(puVar1 + 4) < 1)) {
      return 0xffffffff;
    }
    if (((byte)*puVar1 >> 1 & 1) == 0) {
      return 0xffffffff;
    }
    __stream = *(FILE **)(puVar1 + 8);
    __format = "Error:   %s %s:%s:%d cameras_[cameraId] evaluated false\n";
    uVar3 = 0x5e;
  }
  else {
    if (*(int *)(PTR_gCameraHalLog_0010a2d0 + 4) < 1) {
      return 0xffffffff;
    }
    if (((*PTR_gCameraHalLog_0010a2d0 & 1) != 0) &&
       (__android_log_print(6,"libqcamerahal","%s %s:%s:%d cameraId < kMaxNumCamera evaluated false"
                            ,"CameraHalLog: ",
                            "vendor/oculus/device/monterey/camera/qcamerahal/src/QCameraHal.cpp",
                            "ReturnFrameBuffer",0x5d), *(int *)(puVar1 + 4) < 1)) {
      return 0xffffffff;
    }
    if (((byte)*puVar1 >> 1 & 1) == 0) {
      return 0xffffffff;
    }
    __stream = *(FILE **)(puVar1 + 8);
    __format = "Error:   %s %s:%s:%d cameraId < kMaxNumCamera evaluated false\n";
    uVar3 = 0x5d;
  }
  fprintf(__stream,__format,"CameraHalLog: ",
          "vendor/oculus/device/monterey/camera/qcamerahal/src/QCameraHal.cpp","ReturnFrameBuffer",
          uVar3);
  return 0xffffffff;
}


// ==== 00108770  CameraHal::QCamera::QCameraHal::~QCameraHal  size=36

/* CameraHal::QCamera::QCameraHal::~QCameraHal() */

void __thiscall CameraHal::QCamera::QCameraHal::~QCameraHal(QCameraHal *this)

{
  ~QCameraHal(this);
  operator_delete(this);
  return;
}


// ==== 00108794  std::shared_ptr<CameraHal::QCamera::QCamera>::~shared_ptr  size=88

/* std::shared_ptr<CameraHal::QCamera::QCamera>::~shared_ptr() */

void __thiscall
std::shared_ptr<CameraHal::QCamera::QCamera>::~shared_ptr
          (shared_ptr<CameraHal::QCamera::QCamera> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001087ec  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::find<unsigned_int>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int, unsigned int>,
   void*>*> std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::find<unsigned
   int>(unsigned int const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
           *this,uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 001088a0  std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,
   std::default_delete<CameraHal::QCamera::QCamera>, std::allocator<CameraHal::QCamera::QCamera>
   >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
::__on_zero_shared(__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001088b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 001088b8  std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<CameraHal::QCamera::QCamera*,
   std::default_delete<CameraHal::QCamera::QCamera>, std::allocator<CameraHal::QCamera::QCamera>
   >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<CameraHal::QCamera::QCamera*,std::default_delete<CameraHal::QCamera::QCamera>,std::allocator<CameraHal::QCamera::QCamera>>
           *this)

{
  (*(code *)PTR_operator_delete_0010a3a0)();
  return;
}


// ==== 001088bc  std::vector<unsigned_int,std::allocator<unsigned_int>>::__emplace_back_slow_path<unsigned_int&>  size=284

/* void std::vector<unsigned int, std::allocator<unsigned int> >::__emplace_back_slow_path<unsigned
   int&>(unsigned int&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::__emplace_back_slow_path<unsigned_int&>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00108948;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x3fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 2);
LAB_00108948:
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001089d8  std::vector<unsigned_int,std::allocator<unsigned_int>>::__swap_out_circular_buffer  size=120

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::__swap_out_circular_buffer(std::__split_buffer<unsigned int, std::allocator<unsigned int>&>&)
    */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::__swap_out_circular_buffer
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined8 *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(param_1[1] - __n);
  param_1[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00108a60  FUN_00108a60  size=20

void FUN_00108a60(void)

{
  (*(code *)PTR_0010a310)();
  return;
}


