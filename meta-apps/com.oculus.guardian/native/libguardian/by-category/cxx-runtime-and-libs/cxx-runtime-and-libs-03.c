// cxx-runtime-and-libs part 3 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0049437c  IPCVtable::ipc_SetCustomServerData::{lambda(unsigned_int,unsigned_char_const*,unsigned_int)#1}::__invoke  [symbol]
//   00494acc  IPCVtable::ipc_SetFdAsClient::{lambda(unsigned_int,unsigned_int,int)#1}::__invoke  [symbol]
//   00494b00  IPCVtable::ipc_SetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,int)#1}::__invoke  [symbol]
//   00494fb8  IPCVtable::ipc_SetGlobalCustomOptions::{lambda(ipcGlobalCustomOptions_const*)#1}::__invoke  [symbol]
//   00494ff8  IPCVtable::ipc_SetServerBuildType::{lambda(unsigned_int,buildType)#1}::__invoke  [symbol]
//   00494fd8  IPCVtable::ipc_SetServerPackageVersion::{lambda(unsigned_int,char_const*)#1}::__invoke  [symbol]
//   004945b8  IPCVtable::ipc_SetServerStateCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   00494550  IPCVtable::ipc_SetServerStateCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke  [symbol]
//   00494584  IPCVtable::ipc_SetServerStateCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   00494654  IPCVtable::ipc_SetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   004945ec  IPCVtable::ipc_SetServerStateHistoryCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke  [symbol]
//   00494620  IPCVtable::ipc_SetServerStateHistoryCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   00494f98  IPCVtable::ipc_SetSocketServerOptions::{lambda(bool,bool,bool,char_const*)#1}::__invoke  [symbol]
//   00494b9c  IPCVtable::ipc_SetSurfaceAsClient::{lambda(unsigned_int,unsigned_int,_jobject*)#1}::__invoke  [symbol]
//   00494bd0  IPCVtable::ipc_SetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,_jobject*)#1}::__invoke  [symbol]
//   00494044  IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke  [symbol]
//   0049451c  IPCVtable::ipc_SubscribeToClientEventNotifications::{lambda(unsigned_int,void(*)(unsigned_int,void*),IPCVtable::ipc_SubscribeToClientEventNotifications)#1}::__invoke  [symbol]
//   004944e8  IPCVtable::ipc_SubscribeToServerStateNotifications::{lambda(unsigned_int,char_const*const*,unsigned_int_const*,unsigned_int,void(*)(unsigned_int,void*),unsigned_int_const*)#1}::__invoke  [symbol]
//   00494e0c  IPCVtable::ipc_SyncServerStateWithServer::{lambda(unsigned_int,unsigned_int*,int&)#1}::__invoke  [symbol]
//   00494174  IPCVtable::ipc_UnregisterServer::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   002d46b0  OVR::Guardian::BackMenuItem::BackMenuItem  [symbol]
//   002d20e4  OVR::Guardian::CategoryMenuItem::CategoryMenuItem  [symbol]
//   0030c570  OVR::Guardian::ClearFeatureOverridesMenuItem::ClearFeatureOverridesMenuItem  [symbol]
//   002cb62c  OVR::Guardian::ControllerRequiredStateMachine::vfunction10_for_StateMachine  [symbol]
//   002cb768  OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   002caccc  OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_StateMachine  [symbol]
//   002cb624  OVR::Guardian::ControllerRequiredStateMachine::vfunction4_for_DialogHandlerInterface  [symbol]
//   002cb66c  OVR::Guardian::ControllerRequiredStateMachine::vfunction5_for_DialogHandlerInterface  [symbol]
//   002cb598  OVR::Guardian::ControllerRequiredStateMachine::vfunction6_for_StateMachine  [symbol]
//   002cb6ac  OVR::Guardian::ControllerRequiredStateMachine::vfunction8_for_StateMachine  [symbol]
//   002cb5b4  OVR::Guardian::ControllerRequiredStateMachine::vfunction9_for_StateMachine  [symbol]
//   002d6f28  OVR::Guardian::CycleLogSpaceMenuItem::CycleLogSpaceMenuItem  [symbol]
//   002d2248  OVR::Guardian::CycleLogSpaceMenuItem::deleting_destructor  [symbol]
//   002d21f4  OVR::Guardian::CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem  [symbol]
//   002ccf20  OVR::Guardian::DebugErrorStateMachine::vfunction1_for_DialogHandlerInterface  [symbol]
//   002ccf28  OVR::Guardian::DebugErrorStateMachine::vfunction2_for_DialogHandlerInterface  [symbol]
//   002ccf50  OVR::Guardian::DebugErrorStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   002cca98  OVR::Guardian::DebugErrorStateMachine::vfunction3_for_StateMachine  [symbol]
//   002ccfbc  OVR::Guardian::DebugErrorStateMachine::vfunction4_for_DialogHandlerInterface  [symbol]
//   002cceb4  OVR::Guardian::DebugErrorStateMachine::vfunction6_for_StateMachine  [symbol]
//   002ccee8  OVR::Guardian::DebugErrorStateMachine::vfunction8_for_StateMachine  [symbol]
//   0030c264  OVR::Guardian::FeatureMenuItem::FeatureMenuItem  [symbol]
//   0030c39c  OVR::Guardian::FeatureMenuItem::~FeatureMenuItem  [symbol]
//   0030c3e8  OVR::Guardian::FeatureMenuItem::~FeatureMenuItem  [symbol]
//   002e3f44  OVR::Guardian::GuardianADBCommands::vfunction1_for_IGuardianADBCommands  [symbol]
//   002e4074  OVR::Guardian::GuardianADBCommands::vfunction2_for_IGuardianADBCommands  [symbol]
//   002e4318  OVR::Guardian::GuardianADBCommands::vfunction3_for_LifecycleEventInterface  [symbol]
//   002e42e0  OVR::Guardian::GuardianADBCommands::vfunction5_for_IGuardianADBCommands  [symbol]
//   002f829c  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  [symbol]
//   003833b0  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject  [symbol]
//   003833c8  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject  [symbol]
//   00421074  OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs  [symbol]
//   002fc68c  OVR::Guardian::GuardianDebugUIMgr::GuardianDebugUIMgr  [symbol]
//   003017cc  OVR::Guardian::GuardianDialogMgr::vfunction10_for_IGuardianDialogMgr  [symbol]
//   00301624  OVR::Guardian::GuardianDialogMgr::vfunction11_for_IGuardianDialogMgr  [symbol]
//   00301558  OVR::Guardian::GuardianDialogMgr::vfunction12_for_IGuardianDialogMgr  [symbol]
//   003018a4  OVR::Guardian::GuardianDialogMgr::vfunction13_for_IGuardianDialogMgr  [symbol]
//   00300c78  OVR::Guardian::GuardianDialogMgr::vfunction14_for_IGuardianDialogMgr  [symbol]
//   00301a14  OVR::Guardian::GuardianDialogMgr::vfunction15_for_IGuardianDialogMgr  [symbol]
//   00301a20  OVR::Guardian::GuardianDialogMgr::vfunction16_for_IGuardianDialogMgr  [symbol]
//   003015d8  OVR::Guardian::GuardianDialogMgr::vfunction17_for_IGuardianDialogMgr  [symbol]
//   003012cc  OVR::Guardian::GuardianDialogMgr::vfunction18_for_IGuardianDialogMgr  [symbol]
//   00301adc  OVR::Guardian::GuardianDialogMgr::vfunction1_for_LifecycleEventInterface  [symbol]
//   00301ab8  OVR::Guardian::GuardianDialogMgr::vfunction20_for_IGuardianDialogMgr  [symbol]
//   00301934  OVR::Guardian::GuardianDialogMgr::vfunction21_for_IGuardianDialogMgr  [symbol]
//   003019c0  OVR::Guardian::GuardianDialogMgr::vfunction2_for_IGuardianDialogMgr  [symbol]
//   00301ae4  OVR::Guardian::GuardianDialogMgr::vfunction2_for_LifecycleEventInterface  [symbol]
//   00301078  OVR::Guardian::GuardianDialogMgr::vfunction3_for_IGuardianDialogMgr  [symbol]
//   003019b8  OVR::Guardian::GuardianDialogMgr::vfunction3_for_LifecycleEventInterface  [symbol]
//   00301108  OVR::Guardian::GuardianDialogMgr::vfunction4_for_IGuardianDialogMgr  [symbol]
//   00300eec  OVR::Guardian::GuardianDialogMgr::vfunction6_for_IGuardianDialogMgr  [symbol]
//   00300cdc  OVR::Guardian::GuardianDialogMgr::vfunction7_for_IGuardianDialogMgr  [symbol]
//   00300fd8  OVR::Guardian::GuardianDialogMgr::vfunction8_for_IGuardianDialogMgr  [symbol]
//   00300cf0  OVR::Guardian::GuardianDialogMgr::vfunction9_for_IGuardianDialogMgr  [symbol]
//   00301a28  OVR::Guardian::GuardianDialogMgr::~GuardianDialogMgr  [symbol]
//   004306bc  OVR::Guardian::GuardianOpenXrMgr::BeginSession  [symbol]
//   00430850  OVR::Guardian::GuardianOpenXrMgr::EndSession  [symbol]
//   00430934  OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace  [symbol]
//   00430924  OVR::Guardian::GuardianOpenXrMgr::GetInstance  [symbol]
//   00430944  OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace  [symbol]
//   0043093c  OVR::Guardian::GuardianOpenXrMgr::GetRawSpace  [symbol]
//   0043092c  OVR::Guardian::GuardianOpenXrMgr::GetSession  [symbol]
//   00430430  OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers  [symbol]
//   00430654  OVR::Guardian::GuardianOpenXrMgr::Shutdown  [symbol]
//   0033e398  OVR::Guardian::GuardianPassthroughMgr::vfunction10_for_IGuardianPassthroughMgr  [symbol]
//   0033e508  OVR::Guardian::GuardianPassthroughMgr::vfunction11_for_IGuardianPassthroughMgr  [symbol]
//   0033ceb4  OVR::Guardian::GuardianPassthroughMgr::vfunction12_for_IGuardianPassthroughMgr  [symbol]
//   0033cebc  OVR::Guardian::GuardianPassthroughMgr::vfunction13_for_IGuardianPassthroughMgr  [symbol]
//   0033cff8  OVR::Guardian::GuardianPassthroughMgr::vfunction14_for_IGuardianPassthroughMgr  [symbol]
//   0033d0e8  OVR::Guardian::GuardianPassthroughMgr::vfunction15_for_IGuardianPassthroughMgr  [symbol]
//   0033d0f8  OVR::Guardian::GuardianPassthroughMgr::vfunction16_for_IGuardianPassthroughMgr  [symbol]
//   0033d104  OVR::Guardian::GuardianPassthroughMgr::vfunction17_for_IGuardianPassthroughMgr  [symbol]
//   0033d110  OVR::Guardian::GuardianPassthroughMgr::vfunction18_for_IGuardianPassthroughMgr  [symbol]
//   0033d11c  OVR::Guardian::GuardianPassthroughMgr::vfunction19_for_IGuardianPassthroughMgr  [symbol]
//   0033ce74  OVR::Guardian::GuardianPassthroughMgr::vfunction1_for_IGuardianPassthroughMgr  [symbol]
//   0033d128  OVR::Guardian::GuardianPassthroughMgr::vfunction20_for_IGuardianPassthroughMgr  [symbol]
//   0033d2d8  OVR::Guardian::GuardianPassthroughMgr::vfunction21_for_IGuardianPassthroughMgr  [symbol]
//   0033d134  OVR::Guardian::GuardianPassthroughMgr::vfunction22_for_IGuardianPassthroughMgr  [symbol]
//   0033d154  OVR::Guardian::GuardianPassthroughMgr::vfunction23_for_IGuardianPassthroughMgr  [symbol]
//   0033d168  OVR::Guardian::GuardianPassthroughMgr::vfunction24_for_IGuardianPassthroughMgr  [symbol]
//   0033d1f8  OVR::Guardian::GuardianPassthroughMgr::vfunction25_for_IGuardianPassthroughMgr  [symbol]
//   0033e1a0  OVR::Guardian::GuardianPassthroughMgr::vfunction26_for_IGuardianPassthroughMgr  [symbol]
//   0033e1c4  OVR::Guardian::GuardianPassthroughMgr::vfunction27_for_IGuardianPassthroughMgr  [symbol]
//   0033e1b0  OVR::Guardian::GuardianPassthroughMgr::vfunction28_for_IGuardianPassthroughMgr  [symbol]
//   0033e1d4  OVR::Guardian::GuardianPassthroughMgr::vfunction29_for_IGuardianPassthroughMgr  [symbol]
//   0033ce94  OVR::Guardian::GuardianPassthroughMgr::vfunction2_for_IGuardianPassthroughMgr  [symbol]
//   0033e614  OVR::Guardian::GuardianPassthroughMgr::vfunction30_for_IGuardianPassthroughMgr  [symbol]
//   0033e634  OVR::Guardian::GuardianPassthroughMgr::vfunction31_for_IGuardianPassthroughMgr  [symbol]
//   0033e780  OVR::Guardian::GuardianPassthroughMgr::vfunction32_for_IGuardianPassthroughMgr  [symbol]
//   0033e890  OVR::Guardian::GuardianPassthroughMgr::vfunction35_for_IGuardianPassthroughMgr  [symbol]
//   0033cea4  OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_IGuardianPassthroughMgr  [symbol]
//   0033e954  OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_LifecycleEventInterface  [symbol]
//   0033e95c  OVR::Guardian::GuardianPassthroughMgr::vfunction4_for_IGuardianPassthroughMgr  [symbol]
//   0033e96c  OVR::Guardian::GuardianPassthroughMgr::vfunction5_for_IGuardianPassthroughMgr  [symbol]
//   0033e1f0  OVR::Guardian::GuardianPassthroughMgr::vfunction6_for_IGuardianPassthroughMgr  [symbol]
//   0033e188  OVR::Guardian::GuardianPassthroughMgr::vfunction7_for_IGuardianPassthroughMgr  [symbol]
//   0033e144  OVR::Guardian::GuardianPassthroughMgr::vfunction8_for_IGuardianPassthroughMgr  [symbol]
//   0033e260  OVR::Guardian::GuardianPassthroughMgr::vfunction9_for_IGuardianPassthroughMgr  [symbol]
//   003421d0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_IGuardianPreferenceStoreListener  [symbol]
//   003420ac  OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_PreferencesListener  [symbol]
//   003421d8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_IGuardianPreferenceStoreListener  [symbol]
//   003420b4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_PreferencesListener  [symbol]
//   003421e0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_IGuardianPreferenceStoreListener  [symbol]
//   003420bc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_PreferencesListener  [symbol]
//   003420c4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction13_for_PreferencesListener  [symbol]
//   003421e8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_IGuardianPreferenceStoreListener  [symbol]
//   003420cc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_PreferencesListener  [symbol]
//   003421f0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_IGuardianPreferenceStoreListener  [symbol]
//   003420d4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_PreferencesListener  [symbol]
//   003421f8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_IGuardianPreferenceStoreListener  [symbol]
//   003420dc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_PreferencesListener  [symbol]
//   00341f7c  OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_IGuardianPreferenceStoreListener  [symbol]
//   00341e64  OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_PreferencesListener  [symbol]
//   00342208  OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_IGuardianPreferenceStoreListener  [symbol]
//   003420e8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_PreferencesListener  [symbol]
//   0034221c  OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_IGuardianPreferenceStoreListener  [symbol]
//   003420f8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_PreferencesListener  [symbol]
//   00341cf8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction1_for_IGuardianPreferenceStoreListener  [symbol]

// ==== 0049437c  IPCVtable::ipc_SetCustomServerData::{lambda(unsigned_int,unsigned_char_const*,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetCustomServerData::{lambda(unsigned int, unsigned char const*, unsigned
   int)#1}::__invoke(unsigned int, unsigned char const, unsigned int) */

undefined8
IPCVtable::ipc_SetCustomServerData::{lambda(unsigned_int,unsigned_char_const*,unsigned_int)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetCustomServerData");
  return 0;
}


// ==== 00494acc  IPCVtable::ipc_SetFdAsClient::{lambda(unsigned_int,unsigned_int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetFdAsClient::{lambda(unsigned int, unsigned int, int)#1}::__invoke(unsigned int,
   unsigned int, int) */

undefined8 IPCVtable::ipc_SetFdAsClient::{lambda(unsigned_int,unsigned_int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetFdAsClient");
  return 0;
}


// ==== 00494b00  IPCVtable::ipc_SetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetFdAsServer::{lambda(unsigned int, unsigned int, unsigned int,
   int)#1}::__invoke(unsigned int, unsigned int, unsigned int, int) */

undefined8
IPCVtable::ipc_SetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetFdAsServer");
  return 0;
}


// ==== 00494fb8  IPCVtable::ipc_SetGlobalCustomOptions::{lambda(ipcGlobalCustomOptions_const*)#1}::__invoke  size=32

/* IPCVtable::ipc_SetGlobalCustomOptions::{lambda(ipcGlobalCustomOptions
   const*)#1}::__invoke(ipcGlobalCustomOptions const) */

void IPCVtable::ipc_SetGlobalCustomOptions::{lambda(ipcGlobalCustomOptions_const*)#1}::__invoke
               (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetGlobalCustomOptions");
  return;
}


// ==== 00494ff8  IPCVtable::ipc_SetServerBuildType::{lambda(unsigned_int,buildType)#1}::__invoke  size=32

/* IPCVtable::ipc_SetServerBuildType::{lambda(unsigned int, buildType)#1}::__invoke(unsigned int,
   IPCVtable::ipc_SetServerBuildType) */

void IPCVtable::ipc_SetServerBuildType::{lambda(unsigned_int,buildType)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerBuildType");
  return;
}


// ==== 00494fd8  IPCVtable::ipc_SetServerPackageVersion::{lambda(unsigned_int,char_const*)#1}::__invoke  size=32

/* IPCVtable::ipc_SetServerPackageVersion::{lambda(unsigned int, char const*)#1}::__invoke(unsigned
   int, char const) */

void IPCVtable::ipc_SetServerPackageVersion::{lambda(unsigned_int,char_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerPackageVersion");
  return;
}


// ==== 004945b8  IPCVtable::ipc_SetServerStateCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateCopy::{lambda(unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_SetServerStateCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateCopy");
  return 0;
}


// ==== 00494550  IPCVtable::ipc_SetServerStateCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateCopyBegin::{lambda(unsigned int, int&)#1}::__invoke(unsigned int,
   IPCVtable::ipc_SetServerStateCopyBegin) */

undefined8 IPCVtable::ipc_SetServerStateCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateCopyBegin");
  return 0;
}


// ==== 00494584  IPCVtable::ipc_SetServerStateCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateCopyEnd::{lambda(unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_SetServerStateCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateCopyEnd");
  return 0;
}


// ==== 00494654  IPCVtable::ipc_SetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateHistoryCopy::{lambda(unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_SetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_char_const*,int)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateHistoryCopy");
  return 0;
}


// ==== 004945ec  IPCVtable::ipc_SetServerStateHistoryCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateHistoryCopyBegin::{lambda(unsigned int, int&)#1}::__invoke(unsigned
   int, IPCVtable::ipc_SetServerStateHistoryCopyBegin) */

undefined8
IPCVtable::ipc_SetServerStateHistoryCopyBegin::{lambda(unsigned_int,int&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateHistoryCopyBegin");
  return 0;
}


// ==== 00494620  IPCVtable::ipc_SetServerStateHistoryCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetServerStateHistoryCopyEnd::{lambda(unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_SetServerStateHistoryCopyEnd::{lambda(unsigned_int,unsigned_char_const*,int)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetServerStateHistoryCopyEnd");
  return 0;
}


// ==== 00494f98  IPCVtable::ipc_SetSocketServerOptions::{lambda(bool,bool,bool,char_const*)#1}::__invoke  size=32

/* IPCVtable::ipc_SetSocketServerOptions::{lambda(bool, bool, bool, char const*)#1}::__invoke(bool,
   bool, bool, char const) */

void IPCVtable::ipc_SetSocketServerOptions::{lambda(bool,bool,bool,char_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetSocketServerOptions");
  return;
}


// ==== 00494b9c  IPCVtable::ipc_SetSurfaceAsClient::{lambda(unsigned_int,unsigned_int,_jobject*)#1}::__invoke  size=52

/* IPCVtable::ipc_SetSurfaceAsClient::{lambda(unsigned int, unsigned int,
   _jobject*)#1}::__invoke(unsigned int, unsigned int, _jobject) */

undefined8
IPCVtable::ipc_SetSurfaceAsClient::{lambda(unsigned_int,unsigned_int,_jobject*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetSurfaceAsClient");
  return 0;
}


// ==== 00494bd0  IPCVtable::ipc_SetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,_jobject*)#1}::__invoke  size=52

/* IPCVtable::ipc_SetSurfaceAsServer::{lambda(unsigned int, unsigned int, unsigned int,
   _jobject*)#1}::__invoke(unsigned int, unsigned int, unsigned int, _jobject) */

undefined8
IPCVtable::ipc_SetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,_jobject*)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetSurfaceAsServer");
  return 0;
}


// ==== 00494044  IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke  size=44

/* IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke() */

void IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke(void)

{
  __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!","ipc_Shutdown");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0049451c  IPCVtable::ipc_SubscribeToClientEventNotifications::{lambda(unsigned_int,void(*)(unsigned_int,void*),IPCVtable::ipc_SubscribeToClientEventNotifications)#1}::__invoke  size=52

/* IPCVtable::ipc_SubscribeToClientEventNotifications::{lambda(unsigned int, void (*)(unsigned int,
   void*), IPCVtable::ipc_SubscribeToClientEventNotifications)#1}::__invoke(unsigned int, void
   (unsigned int, void*), IPCVtable::ipc_SubscribeToClientEventNotifications) */

undefined8
IPCVtable::ipc_SubscribeToClientEventNotifications::
{lambda(unsigned_int,void(*)(unsigned_int,void*),IPCVtable::ipc_SubscribeToClientEventNotifications)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SubscribeToClientEventNotifications");
  return 0;
}


// ==== 004944e8  IPCVtable::ipc_SubscribeToServerStateNotifications::{lambda(unsigned_int,char_const*const*,unsigned_int_const*,unsigned_int,void(*)(unsigned_int,void*),unsigned_int_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_SubscribeToServerStateNotifications::{lambda(unsigned int, char const* const*,
   unsigned int const*, unsigned int, void (*)(unsigned int, void*), unsigned int
   const*)#1}::__invoke(unsigned int, char const* const, unsigned int const, unsigned int, void
   (unsigned int, void*), unsigned int const*) */

undefined8
IPCVtable::ipc_SubscribeToServerStateNotifications::
{lambda(unsigned_int,char_const*const*,unsigned_int_const*,unsigned_int,void(*)(unsigned_int,void*),unsigned_int_const*)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SubscribeToServerStateNotifications");
  return 0;
}


// ==== 00494e0c  IPCVtable::ipc_SyncServerStateWithServer::{lambda(unsigned_int,unsigned_int*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_SyncServerStateWithServer::{lambda(unsigned int, unsigned int*,
   int&)#1}::__invoke(unsigned int, IPCVtable::ipc_SyncServerStateWithServer, unsigned int*) */

undefined8
IPCVtable::ipc_SyncServerStateWithServer::{lambda(unsigned_int,unsigned_int*,int&)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SyncServerStateWithServer");
  return 0;
}


// ==== 00494174  IPCVtable::ipc_UnregisterServer::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_UnregisterServer::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_UnregisterServer::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_UnregisterServer");
  return 0;
}


// ==== 002d46b0  OVR::Guardian::BackMenuItem::BackMenuItem  size=148

void __thiscall
OVR::Guardian::BackMenuItem::BackMenuItem
          (BackMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr =
       (BackMenuItem_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
        ::vftable;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x70 = 0;
  pbVar2 = &(this->data).offset_0x40;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)pbVar2 = 0;
  (this->data).offset_0x10 = &MenuItem::vftable;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = (void *)0x0;
                    /* try { // try from 002d4708 to 002d4717 has its CatchHandler @ 002d475c */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)pbVar2,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002d471c to 002d4727 has its CatchHandler @ 002d4744 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x10 = &vftable;
  return;
}


// ==== 002d20e4  OVR::Guardian::CategoryMenuItem::CategoryMenuItem  size=148

void __thiscall
OVR::Guardian::CategoryMenuItem::CategoryMenuItem
          (CategoryMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr =
       (CategoryMenuItem_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
        ::vftable;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x70 = 0;
  pbVar2 = &(this->data).offset_0x40;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)pbVar2 = 0;
  (this->data).offset_0x10 = &MenuItem::vftable;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = (void *)0x0;
                    /* try { // try from 002d213c to 002d214b has its CatchHandler @ 002d2190 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)pbVar2,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002d2150 to 002d215b has its CatchHandler @ 002d2178 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x10 = &vftable;
  return;
}


// ==== 0030c570  OVR::Guardian::ClearFeatureOverridesMenuItem::ClearFeatureOverridesMenuItem  size=152

void __thiscall
OVR::Guardian::ClearFeatureOverridesMenuItem::ClearFeatureOverridesMenuItem
          (ClearFeatureOverridesMenuItem *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr =
       (ClearFeatureOverridesMenuItem_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
        ::vftable;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x70 = 0;
  pbVar2 = &(this->data).offset_0x40;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)pbVar2 = 0;
  (this->data).offset_0x10 = &MenuItem::vftable;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = (void *)0x0;
                    /* try { // try from 0030c5c8 to 0030c5d7 has its CatchHandler @ 0030c620 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)pbVar2,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0030c5dc to 0030c5e7 has its CatchHandler @ 0030c608 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x10 = &vftable;
  (this->data).offset_0x70 = 0;
  return;
}


// ==== 002cb62c  OVR::Guardian::ControllerRequiredStateMachine::vfunction10_for_StateMachine  size=64

bool __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction10_for_StateMachine
          (ControllerRequiredStateMachine *this)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (**(code **)(*(long *)(this->data).offset_0x20 + 0x88))();
  bVar1 = (this->data).offset_0x28;
  (this->data).offset_0x28 = bVar2 & 1;
  return bVar1 != (bVar2 & 1);
}


// ==== 002cb768  OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_DialogHandlerInterface
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((ControllerRequiredStateMachine *)&this[-1].data.field_0x48,param_1,param_2,param_3,
             param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 002caccc  OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_StateMachine  size=1568

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction3_for_StateMachine
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  __shared_weak_count *p_Var15;
  long *plVar16;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  __shared_weak_count **pp_Var18;
  __shared_weak_count **pp_Var19;
  undefined8 uVar20;
  char *pcVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  void **ppvVar24;
  __shared_weak_count *p_Var25;
  __shared_weak_count *p_Var26;
  __shared_weak_count *p_Var27;
  undefined1 auVar28 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  void *apvStack_c8 [5];
  void *apvStack_a0 [5];
  ulong local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  plVar16 = (long *)(this->data).offset_0x0;
  auVar28 = (**(code **)(*plVar16 + 8))(plVar16,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ControllerRequiredInvalidState,std::__ndk1::allocator<OVR::Guardian::ControllerRequiredInvalidState>>
        ::vftable;
  p_Var27 = this_00 + 3;
  p_Var27->vftablePtr = (__shared_weak_count_vftable *)&ControllerRequiredInvalidState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002cad48 to 002cad53 has its CatchHandler @ 002cb498 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
        ::vftable;
  p_Var25 = this_01 + 3;
  p_Var25->vftablePtr = (__shared_weak_count_vftable *)&ControllerInUseState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002cad88 to 002cad8f has its CatchHandler @ 002cb490 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>
        ::vftable;
  p_Var26 = this_02 + 3;
  p_Var26->vftablePtr = (__shared_weak_count_vftable *)&ControllerNotInUseState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_d8 = p_Var27;
  local_d0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002cadd0 to 002caddb has its CatchHandler @ 002cb458 */
  auVar28._8_8_ = in_register_00005048;
  auVar28._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d8
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_d0 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_e8 = p_Var25;
  local_e0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002cae1c to 002cae27 has its CatchHandler @ 002cb450 */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_e8,
             param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_e0;
  if ((local_e0 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_e0 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_f8 = p_Var26;
  local_f0 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 002cae68 to 002cae73 has its CatchHandler @ 002cb448 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_f8,
             param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_f0;
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_f0 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_108 = p_Var27;
  local_100 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_118 = p_Var25;
  local_110 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002caec4 to 002caedb has its CatchHandler @ 002cb408 */
  pp_Var18 = &local_108;
  pp_Var19 = &local_118;
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2142b1,
             (ulong *)pp_Var18,(long *)pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_110;
  if ((local_110 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_110 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_05,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  p_Var15 = local_100;
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_100 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_06,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_128 = p_Var26;
  local_120 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_138 = p_Var27;
  local_130 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002caf5c to 002caf73 has its CatchHandler @ 002cb3c8 */
  pp_Var18 = &local_128;
  pp_Var19 = &local_138;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222840,
             (ulong *)pp_Var18,(long *)pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_130;
  if ((local_130 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_130 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_07,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  p_Var15 = local_120;
  if ((local_120 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_120 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_08,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_148 = p_Var25;
  local_140 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_158 = p_Var27;
  local_150 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002caff4 to 002cb00b has its CatchHandler @ 002cb388 */
  pp_Var18 = &local_148;
  pp_Var19 = &local_158;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222840,
             (ulong *)pp_Var18,(long *)pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_150;
  if ((local_150 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_150 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_09,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  p_Var15 = local_140;
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_140 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_10,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_168 = p_Var25;
  local_160 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_178 = p_Var26;
  local_170 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 002cb08c to 002cb0a3 has its CatchHandler @ 002cb348 */
  pp_Var18 = &local_168;
  pp_Var19 = &local_178;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x223828,
             (ulong *)pp_Var18,(long *)pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_170 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_11,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  p_Var15 = local_160;
  if ((local_160 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_160 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_12,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  local_188 = p_Var26;
  local_180 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_198 = p_Var25;
  local_190 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002cb124 to 002cb13b has its CatchHandler @ 002cb308 */
  pp_Var18 = &local_188;
  pp_Var19 = &local_198;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_08,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x22383f,
             (ulong *)pp_Var18,(long *)pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var15 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_190 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_13,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  p_Var15 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_180 + 1)), lVar17 == 0)) {
    (*p_Var15->vftablePtr->__cxa_pure_virtual)
              (p_Var15,extraout_x1_14,pp_Var18,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
                    /* try { // try from 002cb1a4 to 002cb1bf has its CatchHandler @ 002cb4a4 */
  local_78 = (*p_Var27->vftablePtr[1].~__shared_weak_count)(p_Var27);
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_09,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_a0,
               &local_78,1,pp_Var19,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 002cb1c0 to 002cb1e3 has its CatchHandler @ 002cb2f8 */
  pcVar21 = "controllerRequiredStart";
  ppvVar24 = apvStack_a0;
  uVar20 = 2;
  uVar22 = 0;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_10,auVar2,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "controllerRequiredStart",0x17,2,0x2142b1,0,ppvVar24,param_4);
  FUN_002cb96c(apvStack_a0);
                    /* try { // try from 002cb1f4 to 002cb20f has its CatchHandler @ 002cb4a0 */
  local_78 = (*p_Var27->vftablePtr[1].~__shared_weak_count)(p_Var27);
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_11,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_c8,
               &local_78,1,uVar20,pcVar21,uVar22,ppvVar24,param_4);
                    /* try { // try from 002cb210 to 002cb233 has its CatchHandler @ 002cb2ec */
  pcVar21 = "controllerRequiredEnd";
  ppvVar24 = apvStack_c8;
  uVar20 = 0x15;
  uVar22 = 2;
  uVar23 = 1;
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_12,auVar3,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "controllerRequiredEnd",0x15,2,0x222840,1,ppvVar24,param_4);
  FUN_002cb96c(apvStack_c8);
  lVar17 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar17 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_15,uVar20,uVar22,pcVar21,uVar23,ppvVar24,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar17 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar17 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_16,uVar20,uVar22,pcVar21,uVar23,ppvVar24,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar17 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar17 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_17,uVar20,uVar22,pcVar21,uVar23,ppvVar24,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cb624  OVR::Guardian::ControllerRequiredStateMachine::vfunction4_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction4_for_DialogHandlerInterface
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction9_for_StateMachine
            ((ControllerRequiredStateMachine *)&this[-1].data.field_0x48,param_1,param_2,param_3,
             param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
             param_14,param_15,param_16);
  return;
}


// ==== 002cb66c  OVR::Guardian::ControllerRequiredStateMachine::vfunction5_for_DialogHandlerInterface  size=64

bool __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction5_for_DialogHandlerInterface
          (ControllerRequiredStateMachine *this)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (**(code **)(**(long **)&(this->data).field_0x20 + 0x88))();
  bVar1 = *(byte *)&(this->data).offset_0x28;
  *(byte *)&(this->data).offset_0x28 = bVar2 & 1;
  return bVar1 != (bVar2 & 1);
}


// ==== 002cb598  OVR::Guardian::ControllerRequiredStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction6_for_StateMachine
          (ControllerRequiredStateMachine *this)

{
  return "ControllerRequired";
}


// ==== 002cb6ac  OVR::Guardian::ControllerRequiredStateMachine::vfunction8_for_StateMachine  size=180

undefined8 __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction8_for_StateMachine
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  bVar2 = *(byte *)param_1._0_8_;
  uVar4 = *(ulong *)(param_1._0_8_ + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x14) {
                    /* try { // try from 002cb6dc to 002cb6f7 has its CatchHandler @ 002cb764 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14,param_4,
                       param_5,param_6);
    auVar6 = extraout_q0;
    if (uVar3 == 0) goto LAB_002cb744;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar5 = (ulong)(bVar2 >> 1);
    in_q0 = extraout_q0;
  }
  if ((bVar2 & 1) != 0) {
    uVar5 = uVar4;
  }
                    /* try { // try from 002cb71c to 002cb737 has its CatchHandler @ 002cb760 */
  if ((uVar5 != 0x13) ||
     (uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_,0,0xffffffffffffffff,"reenableControllers",0x13,param_4,
                      param_5,param_6), auVar6 = extraout_q0_00, uVar3 != 0)) {
    return 0;
  }
LAB_002cb744:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &(this->data).offset_0x30,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            param_1._0_8_);
  return 1;
}


// ==== 002cb5b4  OVR::Guardian::ControllerRequiredStateMachine::vfunction9_for_StateMachine  size=84

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::vfunction9_for_StateMachine
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002cb5e4 to 002cb5fb has its CatchHandler @ 002cb608 */
  uVar1 = (**(code **)(*(long *)(this->data).offset_0x20 + 0x88))();
  if ((uVar1 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
           "&handTrackingGuardianSetup=true");
  }
  return;
}


// ==== 002d6f28  OVR::Guardian::CycleLogSpaceMenuItem::CycleLogSpaceMenuItem  size=148

void __thiscall
OVR::Guardian::CycleLogSpaceMenuItem::CycleLogSpaceMenuItem
          (CycleLogSpaceMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr =
       (CycleLogSpaceMenuItem_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::CycleLogSpaceMenuItem,std::__ndk1::allocator<OVR::Guardian::CycleLogSpaceMenuItem>>
        ::vftable;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x70 = 0;
  pbVar2 = &(this->data).offset_0x40;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)pbVar2 = 0;
  (this->data).offset_0x10 = &MenuItem::vftable;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = (void *)0x0;
                    /* try { // try from 002d6f80 to 002d6f8f has its CatchHandler @ 002d6fd4 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)pbVar2,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002d6f94 to 002d6f9f has its CatchHandler @ 002d6fbc */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x10 = &vftable;
  return;
}


// ==== 002d2248  OVR::Guardian::CycleLogSpaceMenuItem::deleting_destructor  size=36

void __thiscall
OVR::Guardian::CycleLogSpaceMenuItem::deleting_destructor(CycleLogSpaceMenuItem *this)

{
  ~CycleLogSpaceMenuItem(this);
  operator_delete(this);
  return;
}


// ==== 002d21f4  OVR::Guardian::CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem  size=84

void __thiscall
OVR::Guardian::CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem(CycleLogSpaceMenuItem *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x40;
  this->vftablePtr = (CycleLogSpaceMenuItem_vftable *)&MenuItem::vftable;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x50);
  }
  if (((this->data).offset_0x28 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  FUN_002cfa48((long)&(this->data).offset_0x18);
  FUN_002d2030(&(this->data).offset_0x0);
  return;
}


// ==== 002ccf20  OVR::Guardian::DebugErrorStateMachine::vfunction1_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction1_for_DialogHandlerInterface
          (DebugErrorStateMachine *this)

{
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)&this[-1].data.field_0x18);
  return;
}


// ==== 002ccf28  OVR::Guardian::DebugErrorStateMachine::vfunction2_for_DialogHandlerInterface  size=40

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction2_for_DialogHandlerInterface
          (DebugErrorStateMachine *this)

{
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x18;
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 002ccf50  OVR::Guardian::DebugErrorStateMachine::vfunction3_for_DialogHandlerInterface  size=104

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction3_for_DialogHandlerInterface
          (DebugErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = (ulong)(*(byte *)param_1._0_8_ >> 1);
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    uVar1 = *(ulong *)(param_1._0_8_ + 8);
  }
  if (uVar1 == 0x12) {
                    /* try { // try from 002ccf7c to 002ccf97 has its CatchHandler @ 002ccfb8 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"debugErrorComplete",0x12,param_4,
                       param_5,param_6);
    bVar2 = uVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  (this->data).field_0x10 = bVar2;
  return;
}


// ==== 002cca98  OVR::Guardian::DebugErrorStateMachine::vfunction3_for_StateMachine  size=768

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction3_for_StateMachine
          (DebugErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *p_Var5;
  long *plVar6;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  __shared_weak_count **pp_Var8;
  __shared_weak_count **pp_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  undefined1 auVar12 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)(this->data).offset_0x0;
  auVar12 = (**(code **)(*plVar6 + 8))(plVar6,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NoDebugError,std::__ndk1::allocator<OVR::Guardian::NoDebugError>>
        ::vftable;
  p_Var10 = this_00 + 3;
  p_Var10->vftablePtr = (__shared_weak_count_vftable *)&NoDebugError::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002ccb14 to 002ccb1b has its CatchHandler @ 002cce80 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::DisplayingDebugError,std::__ndk1::allocator<OVR::Guardian::DisplayingDebugError>>
        ::vftable;
  p_Var11 = this_01 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&DisplayingDebugError::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var10;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002ccb5c to 002ccb67 has its CatchHandler @ 002cce20 */
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_00,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_88 = p_Var11;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002ccba8 to 002ccbb3 has its CatchHandler @ 002cce18 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_98 = p_Var10;
  local_90 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_a8 = p_Var11;
  local_a0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002ccc04 to 002ccc1b has its CatchHandler @ 002ccdd8 */
  pp_Var8 = &local_98;
  pp_Var9 = &local_a8;
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e9a,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_03,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_04,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_b8 = p_Var11;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_c8 = p_Var10;
  local_c0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002ccc9c to 002cccb3 has its CatchHandler @ 002ccd98 */
  pp_Var8 = &local_b8;
  pp_Var9 = &local_c8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_03,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214eb1,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_05,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_06,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar7 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_07,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar7 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_08,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ccfbc  OVR::Guardian::DebugErrorStateMachine::vfunction4_for_DialogHandlerInterface  size=16

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction4_for_DialogHandlerInterface
          (DebugErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"",param_1._8_8_,param_2,
               param_3,param_4,param_5,param_6);
  return;
}


// ==== 002cceb4  OVR::Guardian::DebugErrorStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction6_for_StateMachine(DebugErrorStateMachine *this)

{
  return "DebugError";
}


// ==== 002ccee8  OVR::Guardian::DebugErrorStateMachine::vfunction8_for_StateMachine  size=56

void __thiscall
OVR::Guardian::DebugErrorStateMachine::vfunction8_for_StateMachine
          (DebugErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  bool bVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  bVar1 = FUN_002ccfd4(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,"debugErrorComplete");
  (this->data).offset_0x10 = bVar1;
  return;
}


// ==== 0030c264  OVR::Guardian::FeatureMenuItem::FeatureMenuItem  size=156

void __thiscall
OVR::Guardian::FeatureMenuItem::FeatureMenuItem
          (FeatureMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr = (FeatureMenuItem_vftable *)&MenuItem::vftable;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x20 = 0;
                    /* try { // try from 0030c29c to 0030c2ab has its CatchHandler @ 0030c340 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&(this->data).offset_0x28,"",param_1._8_8_,param_2,param_3,param_4,
                        param_5,param_6);
                    /* try { // try from 0030c2b0 to 0030c2bb has its CatchHandler @ 0030c328 */
  auVar1 = FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&(this->data).offset_0x40,"",param_1._8_8_,param_2,param_3,param_4,
                        param_5,param_6);
  this->vftablePtr = &vftable;
                    /* try { // try from 0030c2cc to 0030c2db has its CatchHandler @ 0030c318 */
  auVar1 = FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,
                        " - Enabled",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0030c2e0 to 0030c2eb has its CatchHandler @ 0030c300 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x70,
               " - Disabled",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x90 = 0;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 0030c39c  OVR::Guardian::FeatureMenuItem::~FeatureMenuItem  size=76

void __thiscall OVR::Guardian::FeatureMenuItem::~FeatureMenuItem(FeatureMenuItem *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x70;
  this->vftablePtr = &vftable;
  if ((uVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x80);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x68);
  }
  CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem((CycleLogSpaceMenuItem *)this);
  return;
}


// ==== 0030c3e8  OVR::Guardian::FeatureMenuItem::~FeatureMenuItem  size=84

void __thiscall OVR::Guardian::FeatureMenuItem::~FeatureMenuItem(FeatureMenuItem *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x70;
  this->vftablePtr = &vftable;
  if ((uVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x80);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x68);
  }
  CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem((CycleLogSpaceMenuItem *)this);
  operator_delete(this);
  return;
}


// ==== 002e3f44  OVR::Guardian::GuardianADBCommands::vfunction1_for_IGuardianADBCommands  size=232

void __thiscall
OVR::Guardian::GuardianADBCommands::vfunction1_for_IGuardianADBCommands
          (GuardianADBCommands *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  undefined **ppuVar8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar9;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar10;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  auVar3 = std::__ndk1::mutex::lock
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)(this + 0x10),
                      param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                      param_5);
                    /* try { // try from 002e3f78 to 002e3f87 has its CatchHandler @ 002e4060 */
  auVar3 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,
                        "QueueJsonCmd",param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                        param_5);
  ppuVar8 = *(undefined ***)(param_1._0_8_ + 8);
  pvVar1 = *(void **)(param_1._0_8_ + 0x10);
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    pvVar1 = (void *)(param_1._0_8_ + 1);
    ppuVar8 = (undefined **)(ulong)(*(byte *)param_1._0_8_ >> 1);
  }
                    /* try { // try from 002e3fa0 to 002e3fa7 has its CatchHandler @ 002e4048 */
  pbVar7 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,pvVar1,
                      (ulong)ppuVar8);
  local_40 = *(void **)(pbVar7 + 0x10);
  uStack_48 = *(undefined8 *)(pbVar7 + 8);
  local_50 = *(ulong *)pbVar7;
  auVar3 = *(undefined1 (*) [16])pbVar7;
  *(undefined8 *)(pbVar7 + 8) = 0;
  *(undefined8 *)(pbVar7 + 0x10) = 0;
  *(undefined8 *)pbVar7 = 0;
                    /* try { // try from 002e3fc0 to 002e3fcf has its CatchHandler @ 002e4030 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  FUN_002ebe10(auVar3,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,0x222956,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_50,ppuVar8,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  uVar9 = extraout_d0;
  uVar10 = extraout_var;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
    uVar9 = extraout_d0_00;
    uVar10 = extraout_var_00;
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
    uVar9 = extraout_d0_01;
    uVar10 = extraout_var_01;
  }
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = uVar9;
                    /* try { // try from 002e3ff4 to 002e3ffb has its CatchHandler @ 002e402c */
  FUN_002e6e6c(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0xd),
               (byte *)param_1._0_8_,ppuVar8,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  iVar6 = std::__ndk1::mutex::unlock((mutex *)(this + 0x10));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 002e4074  OVR::Guardian::GuardianADBCommands::vfunction2_for_IGuardianADBCommands  size=312

void __thiscall
OVR::Guardian::GuardianADBCommands::vfunction2_for_IGuardianADBCommands
          (GuardianADBCommands *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_13,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **param_14,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  code *pcVar10;
  int iVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  undefined **ppuVar13;
  ulong uVar14;
  GuardianADBCommands_vftable_for_IGuardianADBCommands *pGVar15;
  ~GuardianADBCommands *p_Var16;
  ~GuardianADBCommands *p_Var17;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar18;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar19;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  auVar2 = std::__ndk1::mutex::lock
                     (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)(this + 0x10),
                      param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_,param_4._0_8_);
  if (this[0xf].vftablePtr != (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0) {
    pGVar15 = this[0xf].vftablePtr;
    p_Var17 = (&(this[0xd].vftablePtr)->~GuardianADBCommands)[(ulong)pGVar15 / 0xaa];
                    /* try { // try from 002e40cc to 002e40db has its CatchHandler @ 002e41dc */
    auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_78,
                          "ProcessJsonCmd",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4._0_8_);
    uVar14 = (ulong)pGVar15 % 0xaa;
    p_Var16 = p_Var17 + uVar14 * 0x18;
    ppuVar13 = (undefined **)(ulong)((byte)*p_Var16 >> 1);
    pcVar10 = p_Var16 + 1;
    if (((byte)*p_Var16 & 1) != 0) {
      ppuVar13 = *(undefined ***)(p_Var17 + uVar14 * 0x18 + 8);
      pcVar10 = *(code **)(p_Var17 + uVar14 * 0x18 + 0x10);
    }
                    /* try { // try from 002e4114 to 002e411b has its CatchHandler @ 002e41c4 */
    pbVar12 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_78,pcVar10,
                         (ulong)ppuVar13);
    local_50 = *(void **)(pbVar12 + 0x10);
    uStack_58 = *(undefined8 *)(pbVar12 + 8);
    local_60 = *(ulong *)pbVar12;
    auVar2 = *(undefined1 (*) [16])pbVar12;
    *(undefined8 *)(pbVar12 + 8) = 0;
    *(undefined8 *)(pbVar12 + 0x10) = 0;
    *(undefined8 *)pbVar12 = 0;
                    /* try { // try from 002e4134 to 002e4143 has its CatchHandler @ 002e41ac */
    auVar5._8_8_ = in_register_00005048;
    auVar5._0_8_ = in_d2;
    FUN_002ebe10(auVar2,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,0x222956,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_60,ppuVar13,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                 param_4._0_8_);
    uVar18 = extraout_d0;
    uVar19 = extraout_var;
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
      uVar18 = extraout_d0_00;
      uVar19 = extraout_var_00;
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
      uVar18 = extraout_d0_01;
      uVar19 = extraout_var_01;
    }
                    /* try { // try from 002e4164 to 002e4177 has its CatchHandler @ 002e41e0 */
    auVar3._8_8_ = uVar19;
    auVar3._0_8_ = uVar18;
    auVar4._8_8_ = in_register_00005028;
    auVar4._0_8_ = in_d1;
    auVar6._8_8_ = in_register_00005048;
    auVar6._0_8_ = in_d2;
    auVar7._8_8_ = in_register_00005068;
    auVar7._0_8_ = in_d3;
    auVar8._8_8_ = in_register_00005088;
    auVar8._0_8_ = in_d4;
    auVar9._8_8_ = in_register_000050a8;
    auVar9._0_8_ = in_d5;
    src_GuardianADBCommands__002e41f4
              (auVar3,auVar4,auVar6,auVar7,auVar8,auVar9,in_d6,in_d7,(long)this,(byte *)p_Var16,
               ppuVar13,param_2._0_8_,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_2._8_8_,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               param_3._0_8_,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_3._8_8_,param_4._0_8_);
    FUN_002e73b4((long)(this + 0xd));
  }
  iVar11 = std::__ndk1::mutex::unlock((mutex *)(this + 0x10));
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 002e4318  OVR::Guardian::GuardianADBCommands::vfunction3_for_LifecycleEventInterface  size=56

bool __thiscall
OVR::Guardian::GuardianADBCommands::vfunction3_for_LifecycleEventInterface
          (GuardianADBCommands *this,int param_1)

{
  if (param_1 == 2) {
    (*(this[-1].vftablePtr)->~GuardianADBCommands)(&this[-1].vftablePtr);
  }
  return param_1 == 2;
}


// ==== 002e42e0  OVR::Guardian::GuardianADBCommands::vfunction5_for_IGuardianADBCommands  size=56
/* decompile failed: 
Low-level Error: Symbol $$undef00000018 extends beyond the end of the address space */

// ==== 002f829c  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  size=104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall OVR::Guardian::GuardianBaseObject::GuardianBaseObject(GuardianBaseObject *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  this->vftablePtr = &vftable;
  uVar3 = DAT_0020f6e8;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x34 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x28 + 4) = 0;
  uVar2 = _UNK_0020f1d8;
  uVar1 = _DAT_0020f1d0;
  (this->data).offset_0x58 = 0xff7fffffff7fffff;
  (this->data).offset_0x3c = uVar3;
  (this->data).offset_0x44 = 0;
  (this->data).offset_0x50 = uVar2;
  (this->data).offset_0x48 = uVar1;
                    /* try { // try from 002f82f4 to 002f82f7 has its CatchHandler @ 002f8304 */
  FUN_002dc568(&(this->data).offset_0x60);
  return;
}


// ==== 003833b0  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject  size=24

/* OVR::Guardian::GuardianBaseObject member function inherited by
   OVR::Guardian::GuardianSurfaceCrosshairs */

int __thiscall OVR::Guardian::GuardianBaseObject::~GuardianBaseObject(GuardianBaseObject *this)

{
  int iVar1;
  
  this[-4].data.offset_0x58 = &vftable;
  iVar1 = FUN_002ce6dc((mutex *)&this[-4].data.offset_0x60);
  return iVar1;
}


// ==== 003833c8  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject  size=52

/* OVR::Guardian::GuardianBaseObject member function inherited by
   OVR::Guardian::GuardianSurfaceCrosshairs */

void __thiscall OVR::Guardian::GuardianBaseObject::~GuardianBaseObject(GuardianBaseObject *this)

{
  undefined8 *this_00;
  
  this_00 = &this[-4].data.offset_0x58;
  *this_00 = &vftable;
  FUN_002ce6dc((mutex *)&this[-4].data.offset_0x60);
  operator_delete(this_00);
  return;
}


// ==== 00421074  OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs  size=220

/* OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs(char const*, bool) */

void __thiscall
OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GuardianBreadcrumbsHelperImpl *this,ulong param_10,undefined8 param_11,undefined8 param_12
          ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  ulong *puVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lStack_90;
  __shared_weak_count *local_88;
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
  local_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  uVar10 = param_3._8_8_;
  uVar9 = param_3._0_8_;
  plVar8 = &lStack_90;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = param_11;
  local_48 = param_10;
  plVar4 = FUN_002ecef4((long *)(this + 0x28),&local_48);
  if (plVar4 == (long *)0x0) {
    local_80[0] = (__shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
                   )((byte)param_11 & 1);
    uStack_50 = 0;
    local_58 = 0;
    uStack_60 = 0;
    local_68 = 0;
    uStack_70 = 0;
    local_78 = 0;
                    /* try { // try from 004210c8 to 004210d7 has its CatchHandler @ 00421188 */
    auVar2 = FUN_00427db8(&lStack_90,ZEXT816(0),param_2,uVar9,param_4,param_5,param_6,param_7,
                          param_8,auStack_40,local_80,uVar6,param_12,param_13,param_14,param_15,
                          param_16);
                    /* try { // try from 004210d8 to 004210eb has its CatchHandler @ 00421150 */
    puVar7 = &local_48;
    auVar3._8_8_ = uVar10;
    auVar3._0_8_ = uVar9;
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
    ::
    __emplace_unique_key_args<char_const*,char_const*&,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>
              (auVar2,param_2,auVar3,param_4,param_5,param_6,param_7,param_8,
               (__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
                *)(this + 0x28),&local_48,(long *)puVar7,&lStack_90,param_13,param_14,param_15,
               param_16);
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar5 == 0)) {
      (*local_88->vftablePtr->__cxa_pure_virtual)
                (local_88,extraout_x1,puVar7,plVar8,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
    FUN_002ed288(&local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002fc68c  OVR::Guardian::GuardianDebugUIMgr::GuardianDebugUIMgr  size=72

void __thiscall
OVR::Guardian::GuardianDebugUIMgr::GuardianDebugUIMgr
          (GuardianDebugUIMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (DAT_0052a000 == (undefined8 *)0x0) {
    auVar1._8_8_ = in_register_00005008;
    auVar1._0_8_ = in_d0;
    DAT_0052a000 = (undefined8 *)
                   operator_new(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,param_1._0_8_,
                                param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    uVar2 = DAT_0020f738;
    *DAT_0052a000 = &vftable;
    DAT_0052a000[1] = uVar2;
  }
  return;
}


// ==== 003017cc  OVR::Guardian::GuardianDialogMgr::vfunction10_for_IGuardianDialogMgr  size=216

byte __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction10_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,int param_1)

{
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar1;
  byte bVar2;
  byte bVar3;
  vfunction3 **ppvVar4;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar5;
  vfunction3 *pvVar6;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar7;
  
  bVar3 = (**(code **)((this[3].vftablePtr)->vfunction1_for_LifecycleEventInterface + 0x88))();
  if (param_1 == 0x41) {
    bVar2 = *(byte *)&this[10].vftablePtr != (bVar3 & 1);
  }
  else {
    bVar2 = false;
  }
  pGVar7 = this[0x12].vftablePtr;
  *(byte *)&this[10].vftablePtr = bVar3 & 1;
  while (pGVar7 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr) {
    bVar3 = (**(code **)(*(long *)pGVar7->vfunction14 + 0x20))();
    pGVar1 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
             pGVar7->vfunction2_for_IGuardianDialogMgr;
    if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
        pGVar7->vfunction2_for_IGuardianDialogMgr ==
        (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0) {
      ppvVar4 = &pGVar7->vfunction3_for_IGuardianDialogMgr;
      pGVar5 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar4;
      if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
          pGVar5->
          __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
          != pGVar7) {
        do {
          pvVar6 = *ppvVar4;
          ppvVar4 = (vfunction3 **)(pvVar6 + 0x10);
          pGVar5 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar4;
        } while ((vfunction3 *)
                 pGVar5->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                 != pvVar6);
      }
    }
    else {
      do {
        pGVar5 = pGVar1;
        pGVar1 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
                 pGVar5->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
        ;
      } while ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
               pGVar5->
               __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
               != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0);
    }
    bVar2 = bVar2 | bVar3;
    pGVar7 = pGVar5;
  }
  return bVar2 & 1;
}


// ==== 00301624  OVR::Guardian::GuardianDialogMgr::vfunction11_for_IGuardianDialogMgr  size=424

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction11_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,uint *param_1,uint *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  
  *param_1 = *param_2;
  *(bool *)(param_1 + 1) = *param_2 != 0xffffffff;
  *(bool *)((long)param_1 + 5) = *param_3 == -1 && *param_2 != 0xffffffff;
  *(bool *)((long)param_1 + 6) = *param_3 != -1 && *param_2 == 0xffffffff;
  uVar2 = FUN_003014e0((long)this,(int *)param_2);
  *(byte *)((long)param_1 + 7) = (byte)uVar2 & 1;
  *(bool *)(param_1 + 2) = *param_2 == 0x5d || *param_2 - 0x11 < 0xc;
  if (*param_2 < 10) {
    bVar3 = 1;
  }
  else {
    uVar2 = *param_2 - 0xf;
    if (uVar2 < 0x17) {
      bVar3 = (byte)(0x600001 >> (ulong)(uVar2 & 0x1f)) & 1;
    }
    else {
      bVar3 = 0;
    }
  }
  *(byte *)((long)param_1 + 9) = bVar3;
  *(bool *)((long)param_1 + 10) = *param_2 == 0x28 || *param_2 == 0x34;
  bVar1 = (*this->vftablePtr->vfunction12_for_IGuardianDialogMgr)(this,param_2);
  *(bool *)((long)param_1 + 0xb) = bVar1;
  uVar2 = *param_2;
  *(bool *)(param_1 + 3) = 0xd < uVar2 - 0x10 && (uVar2 != 0xffffffff && 2 < uVar2 - 10);
  uVar2 = *param_2;
  uVar4 = 1;
  if ((uVar2 != 0x50) && (uVar2 != 0x69)) {
    if (uVar2 - 10 < 3) {
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      if (((uVar2 != 0x1e) && (uVar2 != 0x48)) && (uVar2 != 0x5e)) {
        uVar4 = 0;
      }
    }
  }
  *(undefined1 *)((long)param_1 + 0xd) = uVar4;
  return;
}


// ==== 00301558  OVR::Guardian::GuardianDialogMgr::vfunction12_for_IGuardianDialogMgr  size=128

bool __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction12_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,uint *param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  
  uVar1 = *param_1;
  bVar2 = true;
  if ((9 < uVar1) && (2 < uVar1 - 0xd)) {
    if (((uVar1 - 0x24 < 0x39) && ((0x100000000000007U >> ((ulong)(uVar1 - 0x24) & 0x3f) & 1) != 0))
       || (uVar3 = (*this->vftablePtr->vfunction17_for_IGuardianDialogMgr)(this,(int *)param_1),
          (uVar3 & 1) != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = *param_1 == 0x5f;
    }
  }
  return bVar2;
}


// ==== 003018a4  OVR::Guardian::GuardianDialogMgr::vfunction13_for_IGuardianDialogMgr  size=144

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction13_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined4 param_10,int param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar2 [16];
  int local_4c;
  undefined1 auStack_48 [8];
  int *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = &local_4c;
  local_4c = param_1._8_4_;
  auVar2 = FUN_00302240(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 5),&local_4c
                        ,&DAT_002376ba,&local_40,auStack_48,param_4,param_5,param_6);
  *(undefined4 *)(auVar2._0_8_ + 0x20) = param_1._0_4_;
  if (*(int *)((long)&this[4].vftablePtr + 4) < local_4c) {
    *(undefined4 *)&this[4].vftablePtr = param_1._0_4_;
    *(int *)((long)&this[4].vftablePtr + 4) = local_4c;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_,auVar2._8_8_);
}


// ==== 00300c78  OVR::Guardian::GuardianDialogMgr::vfunction14_for_IGuardianDialogMgr  size=100

char * __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction14_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,int param_1)

{
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar1;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar2;
  
  pGVar2 = this[0x16].vftablePtr;
  if (pGVar2 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0) {
    pGVar1 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)(this + 0x16);
    do {
      if (param_1 <= *(int *)&pGVar2->vfunction14) {
        pGVar1 = pGVar2;
      }
      pGVar2 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
               (&pGVar2->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
               )[*(int *)&pGVar2->vfunction14 < param_1];
    } while (pGVar2 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0);
    if ((pGVar1 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)(this + 0x16)) &&
       (*(int *)&pGVar1->vfunction14 <= param_1)) {
      if (((ulong)pGVar1->vfunction6_for_IGuardianDialogMgr & 1) == 0) {
        return (undefined1 *)((long)&pGVar1->vfunction6_for_IGuardianDialogMgr + 1);
      }
      return (char *)pGVar1->vfunction8_for_IGuardianDialogMgr;
    }
  }
  return "UNKNOWN";
}


// ==== 00301a14  OVR::Guardian::GuardianDialogMgr::vfunction15_for_IGuardianDialogMgr  size=12

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction15_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,byte param_1)

{
  *(byte *)((long)&this[10].vftablePtr + 3) = param_1 & 1;
  return;
}


// ==== 00301a20  OVR::Guardian::GuardianDialogMgr::vfunction16_for_IGuardianDialogMgr  size=8

undefined1 __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction16_for_IGuardianDialogMgr(GuardianDialogMgr *this)

{
  return *(undefined1 *)((long)&this[10].vftablePtr + 3);
}


// ==== 003015d8  OVR::Guardian::GuardianDialogMgr::vfunction17_for_IGuardianDialogMgr  size=76

undefined8 __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction17_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 - 0x33;
  if (((0x38 < uVar1) || ((1L << ((ulong)uVar1 & 0x3f) & 0x1400061e0a00017U) == 0)) &&
     (2 < *param_1 - 0x27U)) {
    return 0;
  }
  return 1;
}


// ==== 003012cc  OVR::Guardian::GuardianDialogMgr::vfunction18_for_IGuardianDialogMgr  size=464

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction18_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,ulong param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianDialogMgr_vftable_for_LifecycleEventInterface **ppGVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  vfunction3 **ppvVar6;
  GuardianDialogMgr_vftable_for_LifecycleEventInterface *pGVar7;
  vfunction3 *pvVar8;
  GuardianDialogMgr_vftable_for_LifecycleEventInterface *pGVar9;
  GuardianDialogMgr_vftable_for_LifecycleEventInterface *pGVar10;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  auVar11 = std::__ndk1::mutex::lock
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)(this + 8),
                       param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0030130c to 0030131b has its CatchHandler @ 0030149c */
  auVar11 = FUN_002ca5f0(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",
                         param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (this[6].vftablePtr != (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)(this + 7)) {
    ppGVar1 = &this[0x14].vftablePtr;
    pGVar10 = this[6].vftablePtr;
    do {
                    /* try { // try from 00301350 to 0030135b has its CatchHandler @ 003014a4 */
      auVar11 = FUN_002ca5f0(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_80,
                             "Unknown",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      pGVar9 = *ppGVar1;
      if (pGVar9 != (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0) {
        iVar5 = *(int *)((long)&pGVar10[1].vfunction1_for_LifecycleEventInterface + 4);
        pGVar7 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)ppGVar1;
        do {
          if (iVar5 <= *(int *)&pGVar9[1].vfunction2_for_LifecycleEventInterface) {
            pGVar7 = pGVar9;
          }
          pGVar9 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
                   (&pGVar9->vfunction1_for_LifecycleEventInterface)
                   [*(int *)&pGVar9[1].vfunction2_for_LifecycleEventInterface < iVar5];
        } while (pGVar9 != (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0);
        if ((pGVar7 != (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)ppGVar1) &&
           (*(int *)&pGVar7[1].vfunction2_for_LifecycleEventInterface <= iVar5)) {
                    /* try { // try from 0030139c to 003013fb has its CatchHandler @ 003014ac */
          auVar11 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    operator=(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_80,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)&pGVar7[1].vfunction3_for_LifecycleEventInterface);
        }
      }
      param_1._8_8_ = (ulong)((byte)local_80[0] >> 1);
      pvVar3 = (void *)((ulong)local_80 | 1);
      if (((byte)local_80[0] & 1) != 0) {
        param_1._8_8_ = local_78;
        pvVar3 = local_70;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar3,param_1._8_8_);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,": ");
      uVar4 = (*this->vftablePtr->vfunction14_for_IGuardianDialogMgr)(this);
      auVar11 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                       (char *)(ulong)uVar4);
      auVar11 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"\n");
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
        auVar11 = extraout_q0_01;
      }
      pGVar9 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
               pGVar10->vfunction2_for_LifecycleEventInterface;
      if ((GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
          pGVar10->vfunction2_for_LifecycleEventInterface ==
          (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0) {
        ppvVar6 = &pGVar10->vfunction3_for_LifecycleEventInterface;
        pGVar7 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)*ppvVar6;
        if ((GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
            pGVar7->vfunction1_for_LifecycleEventInterface != pGVar10) {
          do {
            pvVar8 = *ppvVar6;
            ppvVar6 = (vfunction3 **)(pvVar8 + 0x10);
            pGVar7 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)*ppvVar6;
          } while ((vfunction3 *)pGVar7->vfunction1_for_LifecycleEventInterface != pvVar8);
        }
      }
      else {
        do {
          pGVar7 = pGVar9;
          pGVar9 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
                   pGVar7->vfunction1_for_LifecycleEventInterface;
        } while ((GuardianDialogMgr_vftable_for_LifecycleEventInterface *)
                 pGVar7->vfunction1_for_LifecycleEventInterface !=
                 (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0);
      }
      pGVar10 = pGVar7;
    } while (pGVar7 != (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)(this + 7));
  }
  iVar5 = std::__ndk1::mutex::unlock((mutex *)(this + 8));
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 00301adc  OVR::Guardian::GuardianDialogMgr::vfunction1_for_LifecycleEventInterface  size=8

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction1_for_LifecycleEventInterface(GuardianDialogMgr *this)

{
  ~GuardianDialogMgr((GuardianDialogMgr *)&this[-1].vftablePtr);
  return;
}


// ==== 00301ab8  OVR::Guardian::GuardianDialogMgr::vfunction20_for_IGuardianDialogMgr  size=36

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction20_for_IGuardianDialogMgr(GuardianDialogMgr *this)

{
  ~GuardianDialogMgr(this);
  operator_delete(this);
  return;
}


// ==== 00301934  OVR::Guardian::GuardianDialogMgr::vfunction21_for_IGuardianDialogMgr  size=132

bool __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction21_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 5) {
    uVar1 = (*this->vftablePtr->vfunction14)(this);
    (*this->vftablePtr->vfunction7_for_IGuardianDialogMgr)(this);
    (**(code **)((this[1].vftablePtr)->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                + 0x2c0))(this[1].vftablePtr,0xffffffff);
    (**(code **)((this[1].vftablePtr)->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                + 0x2c8))(this[1].vftablePtr,0xffffffff,uVar1);
  }
  return param_1 == 5;
}


// ==== 003019c0  OVR::Guardian::GuardianDialogMgr::vfunction2_for_IGuardianDialogMgr  size=84

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction2_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar2 [16];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar2 = FUN_00301b0c(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0x12),
                        &local_30,(long *)&local_30,param_2,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_,auVar2._8_8_);
}


// ==== 00301ae4  OVR::Guardian::GuardianDialogMgr::vfunction2_for_LifecycleEventInterface  size=40

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction2_for_LifecycleEventInterface(GuardianDialogMgr *this)

{
  ~GuardianDialogMgr((GuardianDialogMgr *)&this[-1].vftablePtr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 00301078  OVR::Guardian::GuardianDialogMgr::vfunction3_for_IGuardianDialogMgr  size=124

int __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction3_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],GuardianDialogMgr *param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          long *param_11,long *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  GuardianDialogMgr *pGVar2;
  undefined1 in_q0 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pGVar2 = param_2;
  auVar3 = std::__ndk1::mutex::lock
                     (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&this[0xf].vftablePtr
                      ,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003010ac to 003010db has its CatchHandler @ 003010f4 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(this + 0xb),
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_);
  if (&this[0xc].vftablePtr !=
      (GuardianDialogMgr_vftable_for_LifecycleEventInterface **)param_1._8_8_) {
    auVar3 = FUN_00302010(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (long *)&this[0xc].vftablePtr,
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)param_1._8_8_,
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)(param_1._8_8_ + 8),pGVar2,param_3,param_4,param_5,param_6);
  }
  if (this + 0xe != param_2) {
    FUN_00302010(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0xe),
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 param_2->vftablePtr,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 param_2->vftablePtr,pGVar2,param_3,param_4,param_5,param_6);
  }
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&this[0xf].vftablePtr);
  return iVar1;
}


// ==== 003019b8  OVR::Guardian::GuardianDialogMgr::vfunction3_for_LifecycleEventInterface  size=8

bool __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction3_for_LifecycleEventInterface
          (GuardianDialogMgr *this,int param_1)

{
  bool bVar1;
  
  bVar1 = vfunction21_for_IGuardianDialogMgr((GuardianDialogMgr *)&this[-1].vftablePtr,param_1);
  return bVar1;
}


// ==== 00301108  OVR::Guardian::GuardianDialogMgr::vfunction4_for_IGuardianDialogMgr  size=404

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction4_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar3;
  char *pcVar4;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar5;
  byte *pbVar6;
  vfunction3 **ppvVar7;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar8;
  vfunction3 *pvVar9;
  GuardianDialogMgr *this_00;
  long unaff_x22;
  long unaff_x23;
  ulong unaff_x24;
  long unaff_x25;
  ulong unaff_x26;
  byte *unaff_x29;
  basic_ostream<char,std::__ndk1::char_traits<char>> *unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  byte in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  undefined8 in_stack_ffffffffffffff98;
  void *in_stack_ffffffffffffffa0;
  
  lVar1 = tpidr_el0;
  pbVar6 = *(byte **)(lVar1 + 0x28);
  std::__ndk1::mutex::lock
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&this[0xf].vftablePtr,
             param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  this_00 = this + 0xb;
  if ((*(byte *)&this_00->vftablePtr & 1) == 0) {
    if (*(byte *)&this_00->vftablePtr < 2) goto LAB_00301264;
    pGVar5 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)((long)&this[0xb].vftablePtr + 1);
  }
  else {
    if (this[0xb].vftablePtr == (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0)
    goto LAB_00301264;
    pGVar5 = this[0xc].vftablePtr;
  }
                    /* try { // try from 00301168 to 0030118f has its CatchHandler @ 003012b4 */
  pcVar4 = "GuardianDialogMgr::ProcessDialogResult: %s";
  auVar10 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianDialogMgr.cpp",
                         "GuardianDialogMgr::ProcessDialogResult: %s",pGVar5,param_2._8_8_,param_3,
                         param_4,param_5);
  FUN_002ca5f0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xffffffffffffff90,
               "dialog/process dialog result",pcVar4,pGVar5,param_2._8_8_,param_3,param_4,param_5);
  if (((ulong)this_00->vftablePtr & 1) == 0) {
    pGVar3 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)((long)&this[0xb].vftablePtr + 1);
  }
  else {
    pGVar3 = this[0xc].vftablePtr;
  }
                    /* try { // try from 003011a4 to 003011ab has its CatchHandler @ 0030129c */
  auVar10._8_8_ = pcVar4;
  auVar10._0_8_ = pGVar3;
  auVar11._8_8_ = param_2._8_8_;
  auVar11._0_8_ = pGVar5;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff90,auVar10,auVar11,param_3,param_4,param_5,
             CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90),in_stack_ffffffffffffff98
             ,in_stack_ffffffffffffffa0,pbVar6,unaff_x29,unaff_x30,unaff_x26,unaff_x25,unaff_x24,
             unaff_x23,unaff_x22);
  auVar10 = extraout_q0;
  if ((in_stack_ffffffffffffff90 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa0);
    auVar10 = extraout_q0_00;
  }
  if (this[0x12].vftablePtr !=
      (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr) {
    pGVar5 = this[0x12].vftablePtr;
    do {
                    /* try { // try from 003011e0 to 003011ef has its CatchHandler @ 003012b8 */
      auVar10 = (**(code **)(*(long *)pGVar5->vfunction14 + 0x10))
                          (pGVar5->vfunction14,this_00,&this[0xc].vftablePtr,this + 0xe);
      pGVar3 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
               pGVar5->vfunction2_for_IGuardianDialogMgr;
      if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
          pGVar5->vfunction2_for_IGuardianDialogMgr ==
          (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0) {
        ppvVar7 = &pGVar5->vfunction3_for_IGuardianDialogMgr;
        pGVar8 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar7;
        if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
            pGVar8->
            __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
            != pGVar5) {
          do {
            pvVar9 = *ppvVar7;
            ppvVar7 = (vfunction3 **)(pvVar9 + 0x10);
            pGVar8 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar7;
          } while ((vfunction3 *)
                   pGVar8->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                   != pvVar9);
        }
      }
      else {
        do {
          pGVar8 = pGVar3;
          pGVar3 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
                   pGVar8->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
          ;
        } while ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
                 pGVar8->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0);
      }
      pGVar5 = pGVar8;
    } while (pGVar8 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr);
  }
                    /* try { // try from 00301244 to 00301253 has its CatchHandler @ 003012b4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this_00,
         "");
  FUN_002d2414((long *)&this[0xc].vftablePtr);
  FUN_002d2414((long *)(this + 0xe));
LAB_00301264:
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&this[0xf].vftablePtr);
  if (*(byte **)(lVar1 + 0x28) != pbVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


// ==== 00300eec  OVR::Guardian::GuardianDialogMgr::vfunction6_for_IGuardianDialogMgr  size=236

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction6_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,ulong param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar4;
  uint extraout_w1;
  char *pcVar5;
  undefined8 in_x2;
  undefined8 uVar6;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  long unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  ulong in_stack_ffffffffffffffd8;
  
  (**(code **)((this[1].vftablePtr)->
               __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
              + 0x2d0))();
  iVar1 = *(int *)&this[4].vftablePtr;
  *(undefined4 *)&this[4].vftablePtr = 0xffffffff;
  auVar7._8_8_ = in_x2;
  auVar7._0_8_ = 0xffffffff;
  uVar3 = (*this->vftablePtr->vfunction8_for_IGuardianDialogMgr)
                    (this,auVar7,in_x3,in_x4,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                     in_stack_00000000,in_stack_00000008);
  iVar2 = (int)uVar3;
  *(int *)&this[4].vftablePtr = iVar2;
  if (((param_1 & 1) != 0) || ((extraout_w1 >> 5 & 1) != 0)) {
    *(undefined4 *)&this[4].vftablePtr = 0xffffffff;
    return;
  }
  if (iVar1 == iVar2) {
    return;
  }
  if (iVar2 < 0x24) {
    if (iVar2 != 0xd) {
      if (iVar2 != 0xf) {
        return;
      }
      pGVar4 = this[3].vftablePtr;
      pcVar5 = "showGNFDialog";
      uVar6 = 0xd;
      goto LAB_00300fbc;
    }
  }
  else if ((2 < iVar2 - 0x24U) && (iVar2 != 0x62)) {
    return;
  }
  pGVar4 = this[3].vftablePtr;
  pcVar5 = "showGuardianConfirmDialog";
  uVar6 = 0x19;
LAB_00300fbc:
                    /* WARNING: Could not recover jumptable at 0x00300fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pGVar4->
               __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
              + 0x40))(pGVar4,pcVar5,uVar6);
  return;
}


// ==== 00300cdc  OVR::Guardian::GuardianDialogMgr::vfunction7_for_IGuardianDialogMgr  size=12

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction7_for_IGuardianDialogMgr(GuardianDialogMgr *this)

{
  *(undefined4 *)&this[4].vftablePtr = 0xffffffff;
  return;
}


// ==== 00300fd8  OVR::Guardian::GuardianDialogMgr::vfunction8_for_IGuardianDialogMgr  size=140

ulong __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction8_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar2;
  ulong uVar3;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar3 = param_1._0_8_ & 0xffffffff;
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  std::__ndk1::mutex::lock
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)(this + 8),param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (0 < *(int *)((long)&this[4].vftablePtr + 4)) {
    uVar3 = (ulong)*(uint *)&this[4].vftablePtr;
  }
  pGVar2 = this[5].vftablePtr;
  this[4].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0xffffffff;
                    /* try { // try from 00301028 to 0030102f has its CatchHandler @ 00301064 */
  FUN_00301c90(ZEXT816(0xffffffff),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&this[6].vftablePtr,(long *)pGVar2,(long *)&this[5].vftablePtr,param_2,
               param_3,param_4,param_5,param_6);
  FUN_002f3f70(this + 5,&(this[5].vftablePtr)->vfunction1_for_LifecycleEventInterface);
  this[5].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[6].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[5].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[5].vftablePtr;
  std::__ndk1::mutex::unlock((mutex *)(this + 8));
  return uVar3;
}


// ==== 00300cf0  OVR::Guardian::GuardianDialogMgr::vfunction9_for_IGuardianDialogMgr  size=404

void __thiscall
OVR::Guardian::GuardianDialogMgr::vfunction9_for_IGuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined4 param_10,ulong param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  void *pvVar2;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar3;
  uint uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  vfunction3 **ppvVar5;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar6;
  vfunction3 *pvVar7;
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_a8 [8];
  ulong local_a0;
  void *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  ulong local_78 [2];
  void *local_68;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
               "shell_dialog_guardian_setup",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00300d38 to 00300d4f has its CatchHandler @ 00300e90 */
  uVar4 = (*this->vftablePtr->vfunction14_for_IGuardianDialogMgr)(this);
  auVar9 = FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_78,
                        (char *)(ulong)uVar4,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00300d50 to 00300d63 has its CatchHandler @ 00300e88 */
  auVar9 = std::__ndk1::operator+
                     (local_90,auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (__ndk1 *)"?dialogName=",(byte *)local_78,param_1._8_8_,param_2,param_3,
                      param_4,param_5,param_6);
  if (this[0x12].vftablePtr !=
      (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr) {
    pGVar8 = this[0x12].vftablePtr;
    do {
                    /* try { // try from 00300d88 to 00300d93 has its CatchHandler @ 00300eb0 */
      auVar9 = (**(code **)(*(long *)pGVar8->vfunction14 + 0x18))
                         (local_a8,pGVar8->vfunction14,param_1._0_4_);
      param_1._8_8_ = (ulong)(local_a8[0] >> 1);
      pvVar2 = (void *)((ulong)local_a8 | 1);
      if ((local_a8[0] & 1) != 0) {
        param_1._8_8_ = local_a0;
        pvVar2 = local_98;
      }
                    /* try { // try from 00300dac to 00300db3 has its CatchHandler @ 00300e98 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_90,pvVar2,param_1._8_8_);
      auVar9 = extraout_q0_00;
      if ((local_a8[0] & 1) != 0) {
        operator_delete(local_98);
        auVar9 = extraout_q0_01;
      }
      pGVar3 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
               pGVar8->vfunction2_for_IGuardianDialogMgr;
      if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
          pGVar8->vfunction2_for_IGuardianDialogMgr ==
          (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0) {
        ppvVar5 = &pGVar8->vfunction3_for_IGuardianDialogMgr;
        pGVar6 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar5;
        if ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
            pGVar6->
            __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
            != pGVar8) {
          do {
            pvVar7 = *ppvVar5;
            ppvVar5 = (vfunction3 **)(pvVar7 + 0x10);
            pGVar6 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)*ppvVar5;
          } while ((vfunction3 *)
                   pGVar6->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                   != pvVar7);
        }
      }
      else {
        do {
          pGVar6 = pGVar3;
          pGVar3 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
                   pGVar6->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
          ;
        } while ((GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)
                 pGVar6->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0);
      }
      pGVar8 = pGVar6;
    } while (pGVar6 != (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr);
  }
                    /* try { // try from 00300e18 to 00300e27 has its CatchHandler @ 00300e84 */
  FUN_002d5cc0(in_x8,auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(byte *)local_60,
               (byte *)local_90,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00301a28  OVR::Guardian::GuardianDialogMgr::~GuardianDialogMgr  size=144

void __thiscall OVR::Guardian::GuardianDialogMgr::~GuardianDialogMgr(GuardianDialogMgr *this)

{
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar1;
  
  pGVar1 = this[0x16].vftablePtr;
  this->vftablePtr = &vftable_for_IGuardianDialogMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002f3e0c(&this[0x15].vftablePtr,
               &pGVar1->
                __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
              );
  FUN_002f3e0c(this + 0x14,&(this[0x14].vftablePtr)->vfunction1_for_LifecycleEventInterface);
  FUN_002f3f70(this + 0x12,&(this[0x12].vftablePtr)->vfunction1_for_LifecycleEventInterface);
  std::__ndk1::mutex::~mutex((mutex *)&this[0xf].vftablePtr);
  FUN_002d23dc((long *)(this + 0xe));
  FUN_002d23dc((long *)&this[0xc].vftablePtr);
  if (((ulong)this[0xb].vftablePtr & 1) != 0) {
    operator_delete(this[0xc].vftablePtr);
  }
  std::__ndk1::mutex::~mutex((mutex *)(this + 8));
  FUN_002f3f70(&this[6].vftablePtr,
               &(this[7].vftablePtr)->
                __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianDialogMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianDialogMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
              );
  FUN_002f3f70(this + 5,&(this[5].vftablePtr)->vfunction1_for_LifecycleEventInterface);
  return;
}


// ==== 004306bc  OVR::Guardian::GuardianOpenXrMgr::BeginSession  size=404

/* OVR::Guardian::GuardianOpenXrMgr::BeginSession() */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::BeginSession
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GuardianOpenXrMgr *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)
           operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1c0,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar3[0x32] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[0x30] = 0xffffffffffffffff;
  puVar3[0x31] = 0xffffffffffffffff;
  uStack_58 = 0;
  uStack_48 = 0;
  local_50 = 0x3f800000;
  uStack_68 = 0;
  local_70 = 0x25;
  local_60 = 1;
  uStack_5c = 0;
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x48);
  OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &headSpace_)");
  local_60 = 2;
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x50);
  OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localSpace_)");
  local_60 = 0x3b9b71f9;
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x58);
  OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localFloorSpace_)");
  local_60 = 0x3b9b71fa;
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x60);
  OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localTiltedSpace_)");
  local_60 = 0x3b9b71f8;
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x68);
  OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &rawSpace_)");
  _local_60 = CONCAT44(uStack_5c,3);
  uVar2 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x70);
  uVar2 = OXR_CheckErrors(uVar2,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &stageSpace_)");
  uVar4 = *(undefined8 *)(this + 0x68);
  uVar5 = *(undefined8 *)(this + 0x48);
  puVar3[3] = uVar4;
  puVar3[1] = uVar4;
  puVar3[2] = uVar5;
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(this + 0x38);
  *puVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 **)(this + 8) = puVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00430850  OVR::Guardian::GuardianOpenXrMgr::EndSession  size=212

/* OVR::Guardian::GuardianOpenXrMgr::EndSession() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::EndSession(GuardianOpenXrMgr *this)

{
  uint uVar1;
  void *this_00;
  undefined8 *puVar2;
  
  if ((this->data).offset_0x0 != 0) {
    puVar2 = &(this->data).offset_0x40;
    if (*puVar2 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(headSpace_)");
    }
    if ((this->data).offset_0x48 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localSpace_)");
    }
    if ((this->data).offset_0x50 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localFloorSpace_)");
    }
    if ((this->data).offset_0x58 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localTiltedSpace_)");
    }
    if ((this->data).offset_0x60 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(rawSpace_)");
    }
    if ((this->data).offset_0x68 != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(stageSpace_)");
    }
    (this->data).offset_0x58 = 0;
    (this->data).offset_0x50 = 0;
    (this->data).offset_0x68 = 0;
    (this->data).offset_0x60 = 0;
    (this->data).offset_0x48 = 0;
    *puVar2 = 0;
    this_00 = (void *)(this->data).offset_0x0;
    if (this_00 != (void *)0x0) {
      operator_delete(this_00);
    }
    (this->data).offset_0x0 = 0;
  }
  return;
}


// ==== 00430934  OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x40;
}


// ==== 00430924  OVR::Guardian::GuardianOpenXrMgr::GetInstance  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetInstance() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetInstance(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x8;
}


// ==== 00430944  OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x48;
}


// ==== 0043093c  OVR::Guardian::GuardianOpenXrMgr::GetRawSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetRawSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetRawSpace(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x60;
}


// ==== 0043092c  OVR::Guardian::GuardianOpenXrMgr::GetSession  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetSession() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetSession(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x10;
}


// ==== 00430430  OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers  size=548

/* OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers(XrInstance_T* const&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers
          (GuardianOpenXrMgr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined1 auStack_f0 [184];
  long local_38;
  
  puVar2 = PTR_anchorExtFuncs_00523328;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateSpatialAnchorFB",PTR_anchorExtFuncs_00523328,param_3,param_4,param_5,
             param_6,param_7);
  InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>
            (*param_1,"xrEnumerateSupportedComponentsFB",puVar2 + 8,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledFB",puVar2 + 0x10,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
            (*param_1,"xrGetComponentStatusFB",puVar2 + 0x18,param_3,param_4,param_5,param_6,param_7
            );
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
            (*param_1,"xrGetSpatialEntityUuidFB",puVar2 + 0x20,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
            (*param_1,"xrQuerySpatialEntityFB",puVar2 + 0x28,param_3,param_4,param_5,param_6,param_7
            );
  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
            (*param_1,"xrTerminateSpatialEntityQueryFB",puVar2 + 0x30,param_3,param_4,param_5,
             param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntitySaveSpaceFB",puVar2 + 0x38,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityEraseSpaceFB",puVar2 + 0x40,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreatePlaneFB",puVar2 + 0x48,param_3,param_4,param_5,param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateVolumeFB",puVar2 + 0x50,param_3,param_4,param_5,param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
            (*param_1,"xrGetSpaceBoundingBox2DFB",puVar2 + 0x80,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateRoomEntityFB",puVar2 + 0x58,param_3,param_4,param_5,param_6,param_7);
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledPrivilegedFB",puVar2 + 0x60,param_3,param_4,param_5,
             param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityRebaseSpaceFB",puVar2 + 0x68,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
            (*param_1,"xrUpdatePlaneFB",puVar2 + 0x70,param_3,param_4,param_5,param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
            (*param_1,"xrUpdateVolumeFB",puVar2 + 0x78,param_3,param_4,param_5,param_6,param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
            (*param_1,"xrGetSpaceSemanticLabelsFB",puVar2 + 0x90,param_3,param_4,param_5,param_6,
             param_7);
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
            (*param_1,"xrGetSpaceBoundary2DFB",puVar2 + 0x98,param_3,param_4,param_5,param_6,param_7
            );
  if (*(char *)((long)&(this->data).offset_0x70 + 1) != '\0') {
    InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
              (*param_1,"xrCreatePlaneTrackerFB",puVar2 + 0xa8,param_3,param_4,param_5,param_6,
               param_7);
    InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
              (*param_1,"xrDestroyPlaneTrackerFB",puVar2 + 0xb0,param_3,param_4,param_5,param_6,
               param_7);
  }
  memcpy(auStack_f0,PTR_anchorExtFuncs_00523328,0xb8);
  arvr::setAnchorExtFunctionPtrs(auStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430654  OVR::Guardian::GuardianOpenXrMgr::Shutdown  size=104

/* OVR::Guardian::GuardianOpenXrMgr::Shutdown() */

ulong __thiscall OVR::Guardian::GuardianOpenXrMgr::Shutdown(GuardianOpenXrMgr *this)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = &(this->data).offset_0x8;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    lVar3 = (this->data).offset_0x10;
    if (lVar3 != 0) {
      uVar1 = xrDestroySession(lVar3);
      OXR_CheckErrors(uVar1,"xrDestroySession(session_)");
      uVar2 = *puVar4;
    }
    uVar1 = xrDestroyInstance(uVar2);
    uVar1 = OXR_CheckErrors(uVar1,"xrDestroyInstance(instance_)");
    uVar2 = (ulong)uVar1;
    *(undefined8 *)PTR_checkErrorsInstance_00523320 = 0;
    *puVar4 = 0;
    (this->data).offset_0x10 = 0;
  }
  return uVar2;
}


// ==== 0033e398  OVR::Guardian::GuardianPassthroughMgr::vfunction10_for_IGuardianPassthroughMgr  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction10_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,long *param_1)

{
  long lVar1;
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *pGVar2;
  byte bVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *in_d0;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(float *)((long)&this[1].vftablePtr[0x83a].vfunction3_for_LifecycleEventInterface + 4) <=
       0.0) || (bVar3 = (*this->vftablePtr->vfunction18_for_IGuardianPassthroughMgr)(this),
               (bVar3 & 1) != 0)) {
LAB_0033e3ec:
    pGVar2 = _DAT_0020f050;
    this[0x2b].vftablePtr = _UNK_0020f058;
    this[0x2a].vftablePtr = pGVar2;
  }
  else {
    uVar4 = (*this->vftablePtr->vfunction4_for_IGuardianPassthroughMgr)(this);
    if ((uVar4 & 1) == 0) {
      (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_58);
                    /* try { // try from 0033e458 to 0033e473 has its CatchHandler @ 0033e4cc */
      pcVar5 = (char *)(**(code **)(*local_58 + 0x30))();
      if (*pcVar5 == '\0') {
        uVar4 = 0;
      }
      else {
        uVar4 = (*this->vftablePtr->vfunction11_for_IGuardianPassthroughMgr)(this);
        uVar4 = uVar4 & 0xffffffff;
      }
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar6 == 0)) {
        (*local_50->vftablePtr->__cxa_pure_virtual)
                  (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      if ((uVar4 & 1) == 0) goto LAB_0033e3ec;
    }
    if ((double)this[0x2a].vftablePtr == 0.0) {
      this[0x2a].vftablePtr = in_d0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033e508  OVR::Guardian::GuardianPassthroughMgr::vfunction11_for_IGuardianPassthroughMgr  size=208

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction11_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar6;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)((this[1].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0xa8))();
  if ((uVar2 & 1) != 0) {
    (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_48);
                    /* try { // try from 0033e560 to 0033e563 has its CatchHandler @ 0033e5d8 */
    pfVar3 = (float *)(**(code **)(*local_48 + 0x78))();
    fVar6 = *pfVar3;
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
      (*local_40->vftablePtr->__cxa_pure_virtual)
                (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
    if (-0.125 <= fVar6) {
      uVar5 = 0;
      goto LAB_0033e5b0;
    }
  }
  uVar5 = 1;
LAB_0033e5b0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0033ceb4  OVR::Guardian::GuardianPassthroughMgr::vfunction12_for_IGuardianPassthroughMgr  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction12_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(undefined4 *)((long)&this[0x2b].vftablePtr + 4);
}


// ==== 0033cebc  OVR::Guardian::GuardianPassthroughMgr::vfunction13_for_IGuardianPassthroughMgr  size=316

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction13_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
  ulong uVar1;
  long lVar2;
  vfunction24 *UNRECOVERED_JUMPTABLE;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar3;
  float fVar4;
  
  *(uint *)((long)&this[0x2b].vftablePtr + 4) =
       *(uint *)((long)&this[0x2b].vftablePtr + 4) | param_1;
  if (0xf < (int)param_1) {
    if (param_1 == 0x10) {
      pGVar3 = this->vftablePtr;
      lVar2 = 6;
    }
    else if (param_1 == 0x20) {
      pGVar3 = this->vftablePtr;
      lVar2 = 7;
    }
    else {
      if (param_1 != 0x40) {
        return;
      }
      pGVar3 = this->vftablePtr;
      lVar2 = 8;
    }
    goto LAB_0033cfd4;
  }
  switch(param_1) {
  case 1:
    pGVar3 = this->vftablePtr;
    lVar2 = 2;
    break;
  case 2:
    UNRECOVERED_JUMPTABLE = this->vftablePtr->vfunction24_for_IGuardianPassthroughMgr;
    lVar2 = 3;
    fVar4 = DAT_00233614;
    goto LAB_0033cfd8;
  default:
    return;
  case 4:
    uVar1 = (**(code **)((this[2].vftablePtr)->~GuardianPassthroughMgr + 0x58))
                      (this[2].vftablePtr,1);
    UNRECOVERED_JUMPTABLE = this->vftablePtr->vfunction24_for_IGuardianPassthroughMgr;
    fVar4 = 0.0;
    if ((uVar1 & 1) == 0) {
      fVar4 = DAT_00233614;
    }
    lVar2 = 4;
    goto LAB_0033cfd8;
  case 8:
    pGVar3 = this->vftablePtr;
    lVar2 = 5;
  }
LAB_0033cfd4:
  UNRECOVERED_JUMPTABLE = pGVar3->vfunction24_for_IGuardianPassthroughMgr;
  fVar4 = 0.0;
LAB_0033cfd8:
                    /* WARNING: Could not recover jumptable at 0x0033cfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,1.0,fVar4,lVar2,0,(int)UNRECOVERED_JUMPTABLE);
  return;
}


// ==== 0033cff8  OVR::Guardian::GuardianPassthroughMgr::vfunction14_for_IGuardianPassthroughMgr  size=240

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction14_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
  long lVar1;
  vfunction24 *UNRECOVERED_JUMPTABLE;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar2;
  float fVar3;
  
  *(uint *)((long)&this[0x2b].vftablePtr + 4) =
       *(uint *)((long)&this[0x2b].vftablePtr + 4) & (param_1 ^ 0xffffffff);
  if ((int)param_1 < 0x10) {
    switch(param_1) {
    case 1:
      pGVar2 = this->vftablePtr;
      lVar1 = 2;
      break;
    case 2:
      UNRECOVERED_JUMPTABLE = this->vftablePtr->vfunction24_for_IGuardianPassthroughMgr;
      lVar1 = 3;
      fVar3 = DAT_00233614;
      goto LAB_0033d0dc;
    default:
      return;
    case 4:
      pGVar2 = this->vftablePtr;
      lVar1 = 4;
      break;
    case 8:
      pGVar2 = this->vftablePtr;
      lVar1 = 5;
    }
  }
  else if (param_1 == 0x10) {
    pGVar2 = this->vftablePtr;
    lVar1 = 6;
  }
  else if (param_1 == 0x20) {
    pGVar2 = this->vftablePtr;
    lVar1 = 7;
  }
  else {
    if (param_1 != 0x40) {
      return;
    }
    pGVar2 = this->vftablePtr;
    lVar1 = 8;
  }
  UNRECOVERED_JUMPTABLE = pGVar2->vfunction24_for_IGuardianPassthroughMgr;
  fVar3 = 0.0;
LAB_0033d0dc:
                    /* WARNING: Could not recover jumptable at 0x0033d0e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,0.0,fVar3,lVar1,0,(int)UNRECOVERED_JUMPTABLE);
  return;
}


// ==== 0033d0e8  OVR::Guardian::GuardianPassthroughMgr::vfunction15_for_IGuardianPassthroughMgr  size=16

bool __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction15_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(int *)((long)&this[0x2b].vftablePtr + 4) != 0;
}


// ==== 0033d0f8  OVR::Guardian::GuardianPassthroughMgr::vfunction16_for_IGuardianPassthroughMgr  size=12

uint __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction16_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(uint *)((long)&this[0x2b].vftablePtr + 4) & 1;
}


// ==== 0033d104  OVR::Guardian::GuardianPassthroughMgr::vfunction17_for_IGuardianPassthroughMgr  size=12

byte __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction17_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(byte *)((long)&this[0x2b].vftablePtr + 4) >> 1 & 1;
}


// ==== 0033d110  OVR::Guardian::GuardianPassthroughMgr::vfunction18_for_IGuardianPassthroughMgr  size=12

byte __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction18_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(byte *)((long)&this[0x2b].vftablePtr + 4) >> 2 & 1;
}


// ==== 0033d11c  OVR::Guardian::GuardianPassthroughMgr::vfunction19_for_IGuardianPassthroughMgr  size=12

byte __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction19_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(byte *)((long)&this[0x2b].vftablePtr + 4) >> 3 & 1;
}


// ==== 0033ce74  OVR::Guardian::GuardianPassthroughMgr::vfunction1_for_IGuardianPassthroughMgr  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction1_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *pGVar1;
  
  pGVar1 = _DAT_0020f050;
  this[0x2b].vftablePtr = _UNK_0020f058;
  this[0x2a].vftablePtr = pGVar1;
                    /* WARNING: Could not recover jumptable at 0x0033ce90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr)();
  return;
}


// ==== 0033d128  OVR::Guardian::GuardianPassthroughMgr::vfunction20_for_IGuardianPassthroughMgr  size=12

byte __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction20_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return *(byte *)((long)&this[0x2b].vftablePtr + 4) >> 6 & 1;
}


// ==== 0033d2d8  OVR::Guardian::GuardianPassthroughMgr::vfunction21_for_IGuardianPassthroughMgr  size=236

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction21_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_4c;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x58))
            (this[4].vftablePtr,param_1._0_8_);
  FUN_0033d208((long *)this);
  FUN_0033d400((long)this);
  auVar3 = FUN_0033d49c((long)this);
  FUN_0033d654(auVar3,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,param_1._8_8_
               ,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_48);
                    /* try { // try from 0033d34c to 0033d36b has its CatchHandler @ 0033d3c4 */
  local_4c = (*this->vftablePtr->vfunction12_for_IGuardianPassthroughMgr)(this);
  (**(code **)(*local_48 + 0x180))(local_48,&local_4c);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033d134  OVR::Guardian::GuardianPassthroughMgr::vfunction22_for_IGuardianPassthroughMgr  size=32

float __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction22_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((int)param_1 < 0xc) {
    fVar1 = (float)(double)this[(ulong)param_1 * 3 + 6].vftablePtr;
  }
  return fVar1;
}


// ==== 0033d154  OVR::Guardian::GuardianPassthroughMgr::vfunction23_for_IGuardianPassthroughMgr  size=20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction23_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *pGVar1;
  
  pGVar1 = _DAT_0020f050;
  this[0x2b].vftablePtr = _UNK_0020f058;
  this[0x2a].vftablePtr = pGVar1;
  return;
}


// ==== 0033d168  OVR::Guardian::GuardianPassthroughMgr::vfunction24_for_IGuardianPassthroughMgr  size=144

undefined8 __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction24_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,float param_1,float param_2,long param_3,uint param_4,
          undefined4 param_5)

{
  ulong uVar1;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar2;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar3;
  undefined1 auVar4 [16];
  
  uVar1 = param_3 & 0xffffffff;
  *(uint *)((long)&this[uVar1 * 3 + 7].vftablePtr + 4) = param_4;
  auVar4 = GuardianSystem::vfunction47((GuardianSystem *)this);
  pGVar3 = (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)
           this[uVar1 * 3 + 6].vftablePtr;
  pGVar2 = (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)(double)param_1;
  this[uVar1 * 3 + 7].vftablePtr =
       (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)
       CONCAT44(extraout_var,extraout_s0);
  this[uVar1 * 3 + 8].vftablePtr = pGVar3;
  this[uVar1 * 3 + 8].vftablePtr =
       (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)(double)param_2;
  this[uVar1 * 3 + 9].vftablePtr = pGVar2;
  if ((double)pGVar3 == (double)pGVar2) {
    *(undefined1 *)&this[(param_3 & 0xffffffffU) * 3 + 7].vftablePtr = 0;
  }
  else {
    *(bool *)&this[(param_3 & 0xffffffffU) * 3 + 7].vftablePtr = 0.0 < param_2;
    if (0.0 < param_2) {
      return auVar4._0_8_;
    }
  }
  this[uVar1 * 3 + 6].vftablePtr =
       (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)pGVar2;
  return auVar4._0_8_;
}


// ==== 0033d1f8  OVR::Guardian::GuardianPassthroughMgr::vfunction25_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction25_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
  *(undefined4 *)((long)&this[(ulong)param_1 * 3 + 7].vftablePtr + 4) = 0;
  return;
}


// ==== 0033e1a0  OVR::Guardian::GuardianPassthroughMgr::vfunction26_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction26_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033e1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x40))();
  return;
}


// ==== 0033e1c4  OVR::Guardian::GuardianPassthroughMgr::vfunction27_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction27_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033e1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x48))();
  return;
}


// ==== 0033e1b0  OVR::Guardian::GuardianPassthroughMgr::vfunction28_for_IGuardianPassthroughMgr  size=20

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction28_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0033e1c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x50))
            (this[4].vftablePtr,param_1 & 1);
  return;
}


// ==== 0033e1d4  OVR::Guardian::GuardianPassthroughMgr::vfunction29_for_IGuardianPassthroughMgr  size=28

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction29_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033e1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x60))
            ((float)(double)this[0xf].vftablePtr,this[4].vftablePtr);
  return;
}


// ==== 0033ce94  OVR::Guardian::GuardianPassthroughMgr::vfunction2_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction2_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033cea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 8))();
  return;
}


// ==== 0033e614  OVR::Guardian::GuardianPassthroughMgr::vfunction30_for_IGuardianPassthroughMgr  size=32

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction30_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,ulong param_1)

{
  if ((param_1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0033e624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction13_for_IGuardianPassthroughMgr)(this,4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0033e630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction14_for_IGuardianPassthroughMgr)(this,4);
  return;
}


// ==== 0033e634  OVR::Guardian::GuardianPassthroughMgr::vfunction31_for_IGuardianPassthroughMgr  size=272

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction31_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  ulong uVar6;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar7;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_48);
                    /* try { // try from 0033e678 to 0033e67b has its CatchHandler @ 0033e744 */
  lVar4 = (**(code **)(*local_48 + 0x68))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar5 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  iVar1 = *(int *)(lVar4 + 0x34);
  if (*(int *)&this[0x2b].vftablePtr != iVar1) {
    pGVar7 = this->vftablePtr;
    *(int *)&this[0x2b].vftablePtr = iVar1;
    bVar3 = (*pGVar7->vfunction18_for_IGuardianPassthroughMgr)(this);
    if (iVar1 < 1) {
      if ((bVar3 & 1) == 0) goto LAB_0033e708;
      pGVar7 = this->vftablePtr;
      uVar6 = 0;
    }
    else {
      if ((bVar3 & 1) != 0) goto LAB_0033e708;
      pGVar7 = this->vftablePtr;
      uVar6 = 1;
    }
    (*pGVar7->vfunction30_for_IGuardianPassthroughMgr)(this,uVar6);
  }
LAB_0033e708:
  (**(code **)((this[2].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x88))
            (this[2].vftablePtr,iVar1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033e780  OVR::Guardian::GuardianPassthroughMgr::vfunction32_for_IGuardianPassthroughMgr  size=212

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction32_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)((this[6].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0xd0))();
  if ((uVar2 & 1) != 0) {
    (*this->vftablePtr->vfunction30_for_IGuardianPassthroughMgr)(this,0);
    (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_38);
                    /* try { // try from 0033e7e0 to 0033e7e7 has its CatchHandler @ 0033e854 */
    lVar3 = FUN_0035fa28(local_38);
    *(undefined4 *)(lVar3 + 600) = 0;
    *(undefined1 *)(local_38 + 0x1df0) = 1;
    *(undefined1 *)(local_38 + 0x1e01) = 1;
    if ((local_30 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar3 == 0)) {
      (*local_30->vftablePtr->__cxa_pure_virtual)
                (local_30,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033e890  OVR::Guardian::GuardianPassthroughMgr::vfunction35_for_IGuardianPassthroughMgr  size=196

undefined4 __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction35_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,undefined4 param_1)

{
  ulong uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *unaff_x19;
  undefined4 uVar3;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  uVar3 = 0;
  switch(param_1) {
  case 1:
    auVar5 = (**(code **)((this[6].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0xd0))();
    uVar2 = auVar5._8_8_;
    if ((auVar5 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      (*this->vftablePtr->vfunction31_for_IGuardianPassthroughMgr)(this);
      uVar2 = extraout_x1;
    }
    auVar5._8_8_ = in_x2;
    auVar5._0_8_ = uVar2;
    auVar4._8_8_ = in_x4;
    auVar4._0_8_ = in_x3;
    (*this->vftablePtr->vfunction21_for_IGuardianPassthroughMgr)
              (this,auVar5,auVar4,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x20,unaff_x19,
               in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
               in_stack_00000020,in_stack_00000028,in_stack_00000030);
    break;
  default:
    goto switchD_0033e8c4_caseD_2;
  case 3:
    (*this->vftablePtr->vfunction26_for_IGuardianPassthroughMgr)(this);
    uVar1 = (**(code **)((this[6].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x80))();
    if ((uVar1 & 1) != 0) goto switchD_0033e8c4_caseD_5;
    break;
  case 5:
  case 6:
switchD_0033e8c4_caseD_5:
    uVar3 = 1;
    (*this->vftablePtr->vfunction27_for_IGuardianPassthroughMgr)(this);
    goto switchD_0033e8c4_caseD_2;
  }
  uVar3 = 1;
switchD_0033e8c4_caseD_2:
  return uVar3;
}


// ==== 0033cea4  OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033ceb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x10))();
  return;
}


// ==== 0033e954  OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_LifecycleEventInterface  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction3_for_LifecycleEventInterface
          (GuardianPassthroughMgr *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = vfunction35_for_IGuardianPassthroughMgr
                    ((GuardianPassthroughMgr *)&this[-1].vftablePtr,param_1);
  return uVar1;
}


// ==== 0033e95c  OVR::Guardian::GuardianPassthroughMgr::vfunction4_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction4_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033e968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x20))();
  return;
}


// ==== 0033e96c  OVR::Guardian::GuardianPassthroughMgr::vfunction5_for_IGuardianPassthroughMgr  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction5_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033e978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[4].vftablePtr)->vfunction1_for_IGuardianPassthroughMgr + 0x30))();
  return;
}


// ==== 0033e1f0  OVR::Guardian::GuardianPassthroughMgr::vfunction6_for_IGuardianPassthroughMgr  size=112

uint __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction6_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this,uint param_1)

{
  byte bVar1;
  uint uVar2;
  double extraout_d0;
  
  bVar1 = (*this->vftablePtr->vfunction18_for_IGuardianPassthroughMgr)(this);
  if (((double)this[0x2a].vftablePtr == 0.0) ||
     (GuardianSystem::vfunction47((GuardianSystem *)(ulong)bVar1),
     extraout_d0 - (double)this[0x2a].vftablePtr <= (double)this[0x2b].vftablePtr)) {
    uVar2 = 0;
  }
  else {
    uVar2 = bVar1 ^ 1 | param_1;
  }
  return uVar2 & 1;
}


// ==== 0033e188  OVR::Guardian::GuardianPassthroughMgr::vfunction7_for_IGuardianPassthroughMgr  size=24

bool __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction7_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  return 0.0 < *(float *)((long)&this[1].vftablePtr[0x83a].vfunction3_for_LifecycleEventInterface +
                         4);
}


// ==== 0033e144  OVR::Guardian::GuardianPassthroughMgr::vfunction8_for_IGuardianPassthroughMgr  size=68

bool __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction8_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  ulong uVar1;
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface **ppGVar2;
  ulong uVar3;
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *pGVar4;
  
  if (0.0 < (double)this[0xc].vftablePtr) {
    return true;
  }
  ppGVar2 = &this[0xf].vftablePtr;
  uVar1 = 2;
  do {
    uVar3 = uVar1;
    if (uVar3 == 0xb) break;
    pGVar4 = *ppGVar2;
    ppGVar2 = ppGVar2 + 6;
    uVar1 = uVar3 + 1;
  } while ((double)pGVar4 <= 0.0);
  return uVar3 < 0xb;
}


// ==== 0033e260  OVR::Guardian::GuardianPassthroughMgr::vfunction9_for_IGuardianPassthroughMgr  size=252

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::vfunction9_for_IGuardianPassthroughMgr
          (GuardianPassthroughMgr *this)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *pGVar5;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this[0x2a].vftablePtr = (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)0x0;
  pGVar5 = DAT_0020f700;
  if (0.0 < *(float *)((long)&this[1].vftablePtr[0x83a].vfunction3_for_LifecycleEventInterface + 4))
  {
    (**(code **)((this[3].vftablePtr)->~GuardianPassthroughMgr + 0x18))(&local_48);
                    /* try { // try from 0033e2bc to 0033e2d7 has its CatchHandler @ 0033e35c */
    pcVar2 = (char *)(**(code **)(*local_48 + 0x30))();
    if (*pcVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = (*this->vftablePtr->vfunction11_for_IGuardianPassthroughMgr)(this);
      uVar3 = uVar3 & 0xffffffff;
    }
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
      (*local_40->vftablePtr->__cxa_pure_virtual)
                (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
    pGVar5 = DAT_0020f700;
    if ((uVar3 & 1) != 0) {
      pGVar5 = (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)0x404e000000000000;
    }
  }
  this[0x2b].vftablePtr = pGVar5;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003421d0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_IGuardianPreferenceStoreListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[2].vftablePtr + 3);
}


// ==== 003420ac  OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_PreferencesListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction10_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[3].vftablePtr + 2);
}


// ==== 003421d8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_IGuardianPreferenceStoreListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[2].vftablePtr + 7);
}


// ==== 003420b4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_PreferencesListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction11_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[3].vftablePtr + 3);
}


// ==== 003421e0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_IGuardianPreferenceStoreListener  size=8

undefined1  [16] __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  undefined8 in_x1;
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = in_x1;
  auVar1._0_8_ = this;
  return auVar1;
}


// ==== 003420bc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_PreferencesListener  size=8

undefined1  [16] __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction12_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  undefined8 in_x1;
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = in_x1;
  auVar1._0_8_ = this;
  return auVar1;
}


// ==== 003420c4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction13_for_PreferencesListener  size=8

undefined1  [16] __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction13_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  undefined8 in_x1;
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = in_x1;
  auVar1._0_8_ = this;
  return auVar1;
}


// ==== 003421e8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_IGuardianPreferenceStoreListener  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined4 *)&this[2].vftablePtr;
}


// ==== 003420cc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_PreferencesListener  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction14_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined4 *)&this[2].vftablePtr;
}


// ==== 003421f0  OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_IGuardianPreferenceStoreListener  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  return (int)this;
}


// ==== 003420d4  OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_PreferencesListener  size=8

undefined4 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction15_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  return (int)this;
}


// ==== 003421f8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_IGuardianPreferenceStoreListener  size=16

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  src_GuardianPreferenceStoreListener__00341d78
            ((long)&this[-1].vftablePtr,"world_from_imu_y_offset",param_2,param_3,param_4,param_5,
             param_6,param_7);
  return;
}


// ==== 003420dc  OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_PreferencesListener  size=12

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction16_for_PreferencesListener
          (GuardianPreferenceStoreListener *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  src_GuardianPreferenceStoreListener__00341d78
            ((long)this,"world_from_imu_y_offset",param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00341f7c  OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_IGuardianPreferenceStoreListener  size=8

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  vfunction17_for_PreferencesListener
            ((GuardianPreferenceStoreListener *)&this[-1].vftablePtr,param_1,param_2,param_3,param_4
             ,param_5,param_6,param_7);
  return;
}


// ==== 00341e64  OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_PreferencesListener  size=280

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction17_for_PreferencesListener
          (GuardianPreferenceStoreListener *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"intrusion_detection_enabled",(byte *)(this + 1),param_3,param_4,param_5,
             param_6,param_7);
  src_GuardianPreferenceStoreListener__00341bd0
            ((long)this,"intrusion_detection_area_sensitivity",&this[1].vftablePtr,param_3,param_4,
             param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341bd0
            ((long)this,"intrusion_detection_boundary_sensitivity",&this[2].vftablePtr,param_3,
             param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341c30
            ((long)this,"intrusion_detection_distance",(undefined4 *)&this[2].vftablePtr,param_3,
             param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341c94
            ((long)this,"world_from_imu_y_offset",(undefined4 *)((long)&this[2].vftablePtr + 4),
             param_3,param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"passthrough_on_demand_enabled",(byte *)(this + 3),param_3,param_4,param_5,
             param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"guardian_paused",(byte *)((long)&this[3].vftablePtr + 1),param_3,param_4,
             param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"first_time_nux_allow_guardian",(byte *)((long)&this[3].vftablePtr + 2),
             param_3,param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"first_time_nux_complete",(byte *)((long)&this[3].vftablePtr + 3),param_3,
             param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"seen_room_capture_privacy_dialog",(byte *)((long)&this[3].vftablePtr + 4),
             param_3,param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"intrusion_detection_has_seen_nux",(byte *)((long)&this[3].vftablePtr + 5),
             param_3,param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"guardian_debug_ui_enabled",(byte *)((long)&this[3].vftablePtr + 6),param_3,
             param_4,param_5,param_6,param_7);
  src_GuardianPreferenceStoreListener__00341b6c
            ((long)this,"guardian_debug_always_show_enabled",(byte *)((long)&this[3].vftablePtr + 7)
             ,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00342208  OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_IGuardianPreferenceStoreListener  size=20

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  src_GuardianPreferenceStoreListener__00341d00
            ((long)&this[-1].vftablePtr,"guardian_paused",param_1 & 1,param_3,param_4,param_5,
             param_6,param_7);
  return;
}


// ==== 003420e8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_PreferencesListener  size=16

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction18_for_PreferencesListener
          (GuardianPreferenceStoreListener *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  src_GuardianPreferenceStoreListener__00341d00
            ((long)this,"guardian_paused",param_1 & 1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0034221c  OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_IGuardianPreferenceStoreListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[2].vftablePtr + 4);
}


// ==== 003420f8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_PreferencesListener  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction19_for_PreferencesListener
          (GuardianPreferenceStoreListener *this)

{
  return *(undefined1 *)((long)&this[3].vftablePtr + 4);
}


// ==== 00341cf8  OVR::Guardian::GuardianPreferenceStoreListener::vfunction1_for_IGuardianPreferenceStoreListener  size=8

int __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::vfunction1_for_IGuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  
  iVar1 = vfunction1_for_PreferencesListener
                    ((GuardianPreferenceStoreListener *)&this[-1].vftablePtr,param_1,param_2,param_3
                     ,param_4,param_5,param_6,param_7,param_8,(long *)param_9,param_10,param_11,
                     param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


