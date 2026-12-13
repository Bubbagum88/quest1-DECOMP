// libguardian.so  0042f564  depth=0
// calls ConfigureView
// calls CreateXrInstance
// calls CreateXrSession
// calls InitFunctionPointers
// calls LogApiLayers
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OVR::Guardian::GuardianOpenXrMgr::Init(_JavaVM*, _jobject*, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   bool) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::Init
          (GuardianOpenXrMgr *this,_JavaVM *param_1,_jobject *param_2,void *param_3,void *param_4,
          void *param_5,basic_string *param_6,bool param_7)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  GuardianOpenXrMgr *pGVar5;
  undefined4 local_90 [2];
  undefined8 local_88;
  _JavaVM *p_Stack_80;
  _jobject *local_78;
  code *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pGVar5 = this + 0x10;
  this[0x79] = (GuardianOpenXrMgr)param_7;
  if (*(long *)pGVar5 == 0) {
    local_70 = (code *)0x0;
    xrGetInstanceProcAddr(0,"xrInitializeLoaderKHR",&local_70);
    if (local_70 == (code *)0x0) {
      pcVar4 = "Can not get xrInitializeLoaderKHR pointer";
    }
    else {
      local_88 = 0;
      local_90[0] = 0x3b9c25a8;
      p_Stack_80 = param_1;
      local_78 = param_2;
      iVar2 = (*local_70)(local_90);
      if (iVar2 == 0) {
        uVar3 = LogApiLayers();
        if (((uVar3 & 1) != 0) &&
           (uVar3 = CreateXrInstance(this,param_1,param_2,(XrInstance_T **)pGVar5), (uVar3 & 1) != 0
           )) {
          *(undefined8 *)PTR_checkErrorsInstance_00523320 = *(undefined8 *)(this + 0x10);
          uVar3 = CreateXrSession(this,(XrInstance_T **)pGVar5,param_3,param_4,param_5,param_6,
                                  (XrSession_T **)(this + 0x18));
          if (((uVar3 & 1) != 0) &&
             (uVar3 = ConfigureView(this,(XrInstance_T **)pGVar5,*(ulong *)(this + 0x20),
                                    (XrViewConfigurationProperties *)(this + 0x28)),
             (uVar3 & 1) != 0)) {
            InitFunctionPointers(this,(XrInstance_T **)pGVar5);
          }
        }
        goto LAB_0042f5bc;
      }
      pcVar4 = "xr loader init failed";
    }
  }
  else {
    pcVar4 = "already initialized";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               pcVar4);
LAB_0042f5bc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

