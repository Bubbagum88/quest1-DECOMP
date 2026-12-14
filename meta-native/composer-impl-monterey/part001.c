// vendor__lib64__hw__vendor.oculus.hardware.graphics.composer@1.1-impl-monterey.so decompiled by Ghidra; functions in address order

// ==== 001044ac  __on_dlclose  size=12


void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00106490);
  return;
}


// ==== 001044b8  __emutls_unregister_key  size=4


void __emutls_unregister_key(void)

{
  return;
}


// ==== 001044c0  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer  size=208


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer(android::sp<vendor::display::config::V1_0::IDisplayConfig>)
    */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer
          (Composer *this,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = param_2[3];
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[4];
  lVar2 = param_2[2];
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[5];
  lVar2 = param_2[1];
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[6];
  lVar2 = *param_2;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_2[7];
  puVar1 = (undefined8 *)operator_new(8);
  *(undefined8 **)(this + 8) = puVar1;
  *puVar1 = 0x3c00000048;
  *(undefined8 **)(this + 0x18) = puVar1 + 1;
  *(undefined8 **)(this + 0x10) = puVar1 + 1;
  param_3 = (long *)*param_3;
  *(long **)(this + 0x20) = param_3;
  if (param_3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_3 + *(long *)(*param_3 + -0x18)));
    return;
  }
  return;
}


// ==== 00104590  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer  size=160


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer(android::sp<vendor::display::config::V1_0::IDisplayConfig>)
    */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer
          (Composer *this,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar1 = PTR_vtable_00106bf8 + 0x128;
  *(undefined **)this = PTR_vtable_00106bf8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  puVar2 = (undefined8 *)operator_new(8);
  *(undefined8 **)(this + 8) = puVar2;
  *puVar2 = 0x3c00000048;
  *(undefined8 **)(this + 0x18) = puVar2 + 1;
  *(undefined8 **)(this + 0x10) = puVar2 + 1;
  param_2 = (long *)*param_2;
  *(long **)(this + 0x20) = param_2;
  if (param_2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
    return;
  }
  return;
}


// ==== 00104630  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::debug  size=216


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::debug(android::hardware::hidl_handle
   const&, android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

ulong __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::debug
          (Composer *this,hidl_handle *param_1,hidl_vec *param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *in_x8;
  uint *puVar5;
  
  uVar3 = android::hardware::hidl_handle::getNativeHandle();
  if (((uVar3 != 0) &&
      (uVar3 = android::hardware::hidl_handle::operator->(param_1), *(int *)(uVar3 + 4) == 1)) &&
     (*(long *)(this + 0x20) != 0)) {
    lVar4 = android::hardware::hidl_handle::operator->(param_1);
    dprintf(*(int *)(lVar4 + 0xc),"Display config count: %zu\n",
            *(long *)(this + 0x10) - *(long *)(this + 8) >> 2);
    lVar4 = android::hardware::hidl_handle::operator->(param_1);
    uVar2 = dprintf(*(int *)(lVar4 + 0xc),"Available refresh rates:\n");
    puVar1 = *(uint **)(this + 0x10);
    for (puVar5 = *(uint **)(this + 8); uVar3 = (ulong)uVar2, puVar5 != puVar1; puVar5 = puVar5 + 1)
    {
      lVar4 = android::hardware::hidl_handle::operator->(param_1);
      uVar2 = dprintf(*(int *)(lVar4 + 0xc),"  %d\n",(ulong)*puVar5);
    }
  }
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return uVar3;
}


// ==== 00104708  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getConfigCount  size=16


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getConfigCount() */

long __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getConfigCount
          (Composer *this)

{
  return *(long *)(this + 0x10) - *(long *)(this + 8) >> 2;
}


// ==== 00104718  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::isVariableRefreshRateSupported  size=32


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::isVariableRefreshRateSupported()
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     isVariableRefreshRateSupported(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x20);
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(bool *)((long)in_x8 + 0x21) = lVar1 != 0;
  return;
}


// ==== 00104738  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::setVariableRefreshRateEnabled  size=24


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::setVariableRefreshRateEnabled(bool)
    */

undefined1
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
setVariableRefreshRateEnabled(bool param_1)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffa1;
  return param_1;
}


// ==== 00104750  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerVsync  size=24


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerVsync(int)
    */

int vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerVsync
              (int param_1)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffa1;
  return param_1;
}


// ==== 00104768  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::isDynamicRefreshRateSupported  size=40


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::isDynamicRefreshRateSupported()
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     isDynamicRefreshRateSupported(void)

{
  long lVar1;
  long lVar2;
  long in_x0;
  undefined8 *in_x8;
  
  lVar1 = *(long *)(in_x0 + 8);
  lVar2 = *(long *)(in_x0 + 0x10);
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(bool *)((long)in_x8 + 0x21) = 1 < (ulong)(lVar2 - lVar1 >> 2);
  return;
}


// ==== 00104790  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getDefaultRefreshRate  size=44


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getDefaultRefreshRate()
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     getDefaultRefreshRate(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined4 uVar1;
  
  if (*(long *)(in_x0 + 0x20) == 0) {
    uVar1 = 0x48;
  }
  else {
    uVar1 = **(undefined4 **)(in_x0 + 8);
  }
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined4 *)((long)in_x8 + 0x24) = uVar1;
  return;
}


// ==== 001047bc  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getRefreshRates  size=160


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getRefreshRates(std::function<void
   (android::hardware::hidl_vec<int> const&)>) */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getRefreshRates
               (undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  void *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = (void *)0x0;
  uStack_40 = 0x100000000;
  android::hardware::hidl_vec<int>::operator=((hidl_vec<int> *)&local_48,(vector *)(param_2 + 8));
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_48);
    if ((uStack_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010485c  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate  size=276


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     getActiveRefreshRate(void)

{
  long lVar1;
  long in_x0;
  long *plVar2;
  undefined4 uVar3;
  undefined8 *in_x8;
  code *pcVar4;
  int local_a0;
  int local_9c;
  int aiStack_98 [8];
  undefined1 local_78;
  undefined **local_70;
  int *piStack_68;
  undefined1 *local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(in_x0 + 0x20);
  if (plVar2 == (long *)0x0) {
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffa1;
    goto LAB_00104948;
  }
  piStack_68 = &local_9c;
  local_70 = &PTR____base_00106980;
  local_60 = (undefined1 *)&local_a0;
  local_50 = &local_70;
  (**(code **)(*plVar2 + 0x88))(aiStack_98,plVar2,0,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
LAB_00104900:
    (*pcVar4)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_50)[5];
    goto LAB_00104900;
  }
  uVar3 = 0;
  local_78 = 1;
  if ((aiStack_98[0] == 0 && local_9c == 0) && (-1 < local_a0)) {
    uVar3 = *(undefined4 *)(*(long *)(in_x0 + 8) + (long)local_a0 * 4);
  }
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined4 *)((long)in_x8 + 0x24) = uVar3;
  android::hardware::details::return_status::~return_status((return_status *)aiStack_98);
LAB_00104948:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104970  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::setRefreshRate  size=320


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::setRefreshRate(int)
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::setRefreshRate
               (int param_1)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  int in_w1;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 *in_x8;
  int *piVar8;
  return_status arStack_60 [36];
  int local_3c;
  long local_38;
  
  uVar4 = (ulong)(uint)param_1;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(uVar4 + 0x20);
  if (plVar5 == (long *)0x0) {
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    uVar7 = 0xffffffa1;
  }
  else {
    piVar8 = *(int **)(uVar4 + 8);
    piVar2 = *(int **)(uVar4 + 0x10);
    if ((piVar8 != piVar2) && (*piVar8 != in_w1)) {
      do {
        if (piVar2 + -1 == piVar8) goto LAB_00104a44;
        piVar1 = piVar8 + 1;
        piVar8 = piVar8 + 1;
      } while (*piVar1 != in_w1);
    }
    if (piVar8 == piVar2) {
LAB_00104a44:
      pcVar6 = "Invalid requested refresh rate %dHz";
    }
    else {
      (**(code **)(*plVar5 + 0x78))(arStack_60,plVar5,2,in_w1);
      android::hardware::details::return_status::assertOk();
      android::hardware::details::return_status::~return_status(arStack_60);
      if (local_3c == 0) {
        uVar7 = 0;
        *(undefined1 *)(in_x8 + 4) = 0;
        in_x8[1] = 0;
        *in_x8 = 0;
        in_x8[3] = 0;
        in_x8[2] = 0;
        goto LAB_00104a70;
      }
      pcVar6 = "hardware composer failed to set the refresh-rate to %dHz";
    }
    __android_log_print(6,"monterey.composer",pcVar6,in_w1);
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    uVar7 = 0xffffffea;
  }
LAB_00104a70:
  *(undefined4 *)((long)in_x8 + 0x24) = uVar7;
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00104ab0  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerWritebackCac  size=24


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerWritebackCac()
    */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::triggerWritebackCac
          (Composer *this)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffa1;
  return;
}


// ==== 00104ac8  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::allowUidHighPriorityContext  size=272


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::allowUidHighPriorityContext(int)
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     allowUidHighPriorityContext(int param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *in_x8;
  undefined1 local_48 [8];
  int local_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = __open_2("/dev/kgsl-3d0",2);
  local_40[0] = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,iVar2,(void *)0x0);
  if (local_40[0] < 0) {
    __android_log_print(6,"monterey.composer","Unable to open %s","/dev/kgsl-3d0");
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffff;
  }
  else {
    iVar2 = ioctl(local_40[0],0x40040956,local_48);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      __android_log_print(6,"monterey.composer",
                          "Failed to set a privileged UID for GPU context allocation");
      uVar3 = 0xffffffff;
    }
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = uVar3;
  }
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,-1,(void *)0x0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104bd8  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::allowTidMaximumPriorityContext  size=272


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::allowTidMaximumPriorityContext(int)
    */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     allowTidMaximumPriorityContext(int param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *in_x8;
  undefined1 local_48 [8];
  int local_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = __open_2("/dev/kgsl-3d0",2);
  local_40[0] = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,iVar2,(void *)0x0);
  if (local_40[0] < 0) {
    __android_log_print(6,"monterey.composer","Unable to open %s","/dev/kgsl-3d0");
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0xffffffff;
  }
  else {
    iVar2 = ioctl(local_40[0],0x40040957,local_48);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      __android_log_print(6,"monterey.composer",
                          "Failed to set a privileged TID for GPU context allocation");
      uVar3 = 0xffffffff;
    }
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = uVar3;
  }
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,-1,(void *)0x0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104ce8  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::sendBacklightMatrix  size=24


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::sendBacklightMatrix(vendor::oculus::hardware::graphics::composer::V1_1::BacklightMatrix
   const&, vendor::oculus::hardware::graphics::composer::V1_1::Device) */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     sendBacklightMatrix(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffa1;
  return;
}


// ==== 00104d00  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::sendBluDebugSpiMessage  size=24


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::sendBluDebugSpiMessage(vendor::oculus::hardware::graphics::composer::V1_1::SpiMessage
   const&, vendor::oculus::hardware::graphics::composer::V1_1::Device) */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     sendBluDebugSpiMessage(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0xffffffffffffffa1;
  return;
}


// ==== 00104d18  HIDL_FETCH_IComposer  size=192


Composer * HIDL_FETCH_IComposer(void)

{
  long lVar1;
  Composer *pCVar2;
  ulong local_48 [2];
  void *local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pCVar2 = (Composer *)operator_new(0x38);
  local_48[1] = 0;
  local_38 = (void *)0x0;
  local_48[0] = 0x746c75616665640e;
  vendor::display::config::V1_0::IDisplayConfig::getService((string *)local_48,false);
  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::Composer
            (pCVar2,&local_30);
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pCVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104dd8  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getBacklightMatrix  size=4


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getBacklightMatrix(vendor::oculus::hardware::graphics::composer::V1_1::Device,
   std::function<void (android::hardware::hidl_array<unsigned char, 1153ul> const&)>) */

void vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::
     getBacklightMatrix(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x104ddc);
  (*pcVar1)();
}


// ==== 00104ddc  android::hidl::base::V1_0::IBase::isRemote  size=8


/* android::hidl::base::V1_0::IBase::isRemote() const */

undefined8 android::hidl::base::V1_0::IBase::isRemote(void)

{
  return 0;
}


// ==== 00104de4  vendor::oculus::hardware::graphics::composer::V1_1::IComposer::~IComposer  size=4


/* virtual thunk to vendor::oculus::hardware::graphics::composer::V1_1::IComposer::~IComposer() */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::IComposer::~IComposer(IComposer *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x104de8);
  (*pcVar1)();
}


// ==== 00104de8  android::hidl::base::V1_0::IBase::~IBase  size=8


/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 00104df0  android::hidl::base::V1_0::IBase::~IBase  size=40


/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00104e18  android::hidl::base::V1_0::IBase::~IBase  size=20


/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 00104e2c  android::hidl::base::V1_0::IBase::~IBase  size=48


/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 00104e5c  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer  size=104


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer() */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer
          (Composer *this)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00106bf8 + 0x128;
  *(undefined **)this = PTR_vtable_00106bf8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  plVar3 = *(long **)(this + 0x20);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  pvVar2 = *(void **)(this + 8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar2;
    operator_delete(pvVar2);
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00104ec4  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer  size=112


/* vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer() */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer
          (Composer *this)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00106bf8 + 0x128;
  *(undefined **)this = PTR_vtable_00106bf8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  plVar3 = *(long **)(this + 0x20);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  pvVar2 = *(void **)(this + 8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar2;
    operator_delete(pvVar2);
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  operator_delete(this);
  return;
}


// ==== 00104f34  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer  size=112


/* virtual thunk to
   vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer() */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer
          (Composer *this)

{
  undefined *puVar1;
  Composer *pCVar2;
  void *pvVar3;
  long *plVar4;
  
  pCVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00106bf8 + 0x128;
  *(undefined **)pCVar2 = PTR_vtable_00106bf8 + 0x18;
  *(undefined **)(pCVar2 + 0x28) = puVar1;
  plVar4 = *(long **)(pCVar2 + 0x20);
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  pvVar3 = *(void **)(pCVar2 + 8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(pCVar2 + 0x10) = pvVar3;
    operator_delete(pvVar3);
  }
  android::RefBase::~RefBase((RefBase *)(pCVar2 + 0x28));
  return;
}


// ==== 00104fa4  vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer  size=120


/* virtual thunk to
   vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer() */

void __thiscall
vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::~Composer
          (Composer *this)

{
  undefined *puVar1;
  Composer *pCVar2;
  void *pvVar3;
  long *plVar4;
  
  pCVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00106bf8 + 0x128;
  *(undefined **)pCVar2 = PTR_vtable_00106bf8 + 0x18;
  *(undefined **)(pCVar2 + 0x28) = puVar1;
  plVar4 = *(long **)(pCVar2 + 0x20);
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  pvVar3 = *(void **)(pCVar2 + 8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(pCVar2 + 0x10) = pvVar3;
    operator_delete(pvVar3);
  }
  android::RefBase::~RefBase((RefBase *)(pCVar2 + 0x28));
  operator_delete(pCVar2);
  return;
}


// ==== 0010501c  std::__throw_bad_function_call  size=12


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00105028  android::hardware::hidl_vec<int>::operator=  size=80


/* android::hardware::hidl_vec<int>::TEMPNAMEPLACEHOLDERVALUE(std::vector<int, std::allocator<int> >
   const&) */

hidl_vec<int> * __thiscall
android::hardware::hidl_vec<int>::operator=(hidl_vec<int> *this,vector *param_1)

{
  if ((this[0xc] != (hidl_vec<int>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  copyFrom<std::vector<int,std::allocator<int>>>
            (this,param_1,*(long *)(param_1 + 8) - *(long *)param_1 >> 2);
  return this;
}


// ==== 00105078  android::hardware::hidl_vec<int>::copyFrom<std::vector<int,std::allocator<int>>>  size=172


/* void android::hardware::hidl_vec<int>::copyFrom<std::vector<int, std::allocator<int> >
   >(std::vector<int, std::allocator<int> > const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<int>::copyFrom<std::vector<int,std::allocator<int>>>
          (hidl_vec<int> *this,vector *param_1,ulong param_2)

{
  undefined4 *__s;
  ulong uVar1;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<int>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    uVar1 = param_2 << 2;
    if (param_2 >> 0x3e != 0) {
      uVar1 = 0xffffffffffffffff;
    }
    __s = (undefined4 *)operator_new__(uVar1);
    memset(__s,0,uVar1);
    *(undefined4 **)this = __s;
    if ((param_2 != 0) && (*__s = **(undefined4 **)param_1, param_2 != 1)) {
      uVar1 = 1;
      do {
        *(undefined4 *)(*(long *)this + uVar1 * 4) = *(undefined4 *)(*(long *)param_1 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
    }
  }
  return;
}


// ==== 00105124  std::__function::__base<void(int,unsigned_int)>::~__base  size=4


/* std::__function::__base<void (int, unsigned int)>::~__base() */

void __thiscall
std::__function::__base<void(int,unsigned_int)>::~__base(__base<void(int,unsigned_int)> *this)

{
  return;
}


// ==== 00105128  std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>::~__func  size=4


/* std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,
   std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,
   void (int, unsigned int)>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>
::~__func(__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0>,void(int,unsigned_int)>
          *this)

{
  (*(code *)PTR_operator_delete_00106cb0)();
  return;
}


// ==== 0010512c  std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>::__clone  size=56


/* std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,
   std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,
   void (int, unsigned int)>::__clone() const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>
::__clone(__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0>,void(int,unsigned_int)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_00106980;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00105164  std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>::__clone  size=24


/* std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,
   std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,
   void (int, unsigned int)>::__clone(std::__function::__base<void (int, unsigned int)>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>
::__clone(__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0>,void(int,unsigned_int)>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_00106980;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010517c  std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>::operator()  size=28


/* std::__function::__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,
   std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,
   void (int, unsigned int)>::TEMPNAMEPLACEHOLDERVALUE(int&&, unsigned int&&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::$_0>,void(int,unsigned_int)>
::operator()(__func<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0,std::allocator<vendor::oculus::hardware::graphics::composer::V1_1::implementation::Composer::getActiveRefreshRate()::__0>,void(int,unsigned_int)>
             *this,int *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  **(int **)(this + 8) = *param_1;
  **(uint **)(this + 0x10) = uVar1;
  return;
}


// ==== 00105198  android::base::unique_fd_impl<android::base::DefaultCloser>::reset  size=120


/* android::base::unique_fd_impl<android::base::DefaultCloser>::reset(int, void*) */

void __thiscall
android::base::unique_fd_impl<android::base::DefaultCloser>::reset
          (unique_fd_impl<android::base::DefaultCloser> *this,int param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)__errno();
  uVar1 = *puVar2;
  if (*(int *)this != -1) {
    DefaultCloser::Close(*(int *)this,this);
  }
  *(int *)this = param_1;
  if (param_1 != -1) {
    DefaultCloser::Tag(param_1,param_2,this);
  }
  *puVar2 = uVar1;
  return;
}


// ==== 00105210  android::base::DefaultCloser::Close  size=76


/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1,void *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_00106c00 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 0010525c  android::base::DefaultCloser::Tag  size=92


/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(int param_1,void *param_2,void *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_00106c08 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 001052c0  FUN_001052c0  size=20


void FUN_001052c0(void)

{
  (*(code *)PTR_00106c20)();
  return;
}


