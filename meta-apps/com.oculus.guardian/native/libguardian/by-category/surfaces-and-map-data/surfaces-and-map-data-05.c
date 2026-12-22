// surfaces-and-map-data part 5 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042e120  getSurfaceDataFromType  [symbol]
//   0042e488  getSurfaceDataFromType  [symbol]
//   00492124  ipc_GetSurfaceAsClient  [symbol]
//   004921a8  ipc_GetSurfaceAsServer  [symbol]
//   00491ff4  ipc_SetSurfaceAsClient  [symbol]
//   00492088  ipc_SetSurfaceAsServer  [symbol]
//   00465488  removeGeometryInstanceFromProjectionSurface  [symbol]
//   00465540  removeGeometryInstanceFromProjectionSurface  [symbol]
//   0046a074  removeGeometryInstanceFromSurface  [symbol]
//   0046a314  removeGeometryInstanceFromSurface  [symbol]
//   0042df2c  reserve  [symbol]
//   004113bc  setGuardianData  [symbol]
//   00466c54  setGuardianSurfaces  [symbol]
//   00466cfc  setGuardianSurfaces  [symbol]
//   00468c08  setGuardianSurfaces  [symbol]
//   0046a264  setGuardianSurfaces  [symbol]
//   0041149c  setSurfaceData  [symbol]
//   00329ea8  FUN_00329ea8  [none]
//   00329eb8  FUN_00329eb8  [none]
//   00329ef4  FUN_00329ef4  [none]
//   0032a100  FUN_0032a100  [none]
//   0032a13c  FUN_0032a13c  [none]
//   0032a270  FUN_0032a270  [none]
//   0032a470  FUN_0032a470  [none]
//   0032a53c  FUN_0032a53c  [none]
//   0032a67c  FUN_0032a67c  [none]
//   0032a7ac  FUN_0032a7ac  [none]
//   0032ad08  FUN_0032ad08  [none]
//   0032aeec  FUN_0032aeec  [none]
//   0032b018  FUN_0032b018  [none]
//   0032b47c  FUN_0032b47c  [none]
//   0032b750  FUN_0032b750  [none]
//   0032b81c  FUN_0032b81c  [none]
//   0032ba44  FUN_0032ba44  [none]
//   0032bb74  FUN_0032bb74  [none]
//   0032f3f8  FUN_0032f3f8  [none]
//   0032f514  FUN_0032f514  [none]
//   0032f750  FUN_0032f750  [none]
//   0032fa08  FUN_0032fa08  [none]
//   0032fa94  FUN_0032fa94  [none]
//   00330e7c  FUN_00330e7c  [none]
//   00330eb0  FUN_00330eb0  [none]
//   00330eec  FUN_00330eec  [none]
//   00331078  FUN_00331078  [none]
//   00331150  FUN_00331150  [none]
//   003311c4  FUN_003311c4  [none]
//   00331250  FUN_00331250  [none]
//   0033130c  FUN_0033130c  [none]
//   0033198c  FUN_0033198c  [none]
//   00331aa8  FUN_00331aa8  [none]
//   00331be0  FUN_00331be0  [none]
//   00331d04  FUN_00331d04  [none]
//   00332714  FUN_00332714  [none]
//   0033271c  FUN_0033271c  [none]
//   00332738  FUN_00332738  [none]
//   00332748  FUN_00332748  [none]
//   00335618  FUN_00335618  [none]
//   00335628  FUN_00335628  [none]
//   0033567c  FUN_0033567c  [none]
//   0033568c  FUN_0033568c  [none]
//   003356fc  FUN_003356fc  [none]
//   0033570c  FUN_0033570c  [none]
//   0033577c  FUN_0033577c  [none]
//   0033578c  FUN_0033578c  [none]
//   003357d4  FUN_003357d4  [none]
//   003357ec  FUN_003357ec  [none]
//   00335808  FUN_00335808  [none]
//   00338728  FUN_00338728  [none]
//   00338750  FUN_00338750  [none]
//   00338780  FUN_00338780  [none]
//   00338788  FUN_00338788  [none]
//   00338798  FUN_00338798  [none]
//   00338bb8  FUN_00338bb8  [none]
//   00338bec  FUN_00338bec  [none]
//   00338cac  FUN_00338cac  [none]
//   00338cb4  FUN_00338cb4  [none]
//   00338d04  FUN_00338d04  [none]
//   00338d14  FUN_00338d14  [none]
//   00338d28  FUN_00338d28  [none]
//   00338d48  FUN_00338d48  [none]
//   00338d58  FUN_00338d58  [none]
//   003396bc  FUN_003396bc  [none]
//   00339828  FUN_00339828  [none]
//   0033a410  FUN_0033a410  [none]
//   0033a4d0  FUN_0033a4d0  [none]
//   0034c26c  FUN_0034c26c  [none]
//   0036933c  FUN_0036933c  [none]
//   00369368  FUN_00369368  [none]
//   0036979c  FUN_0036979c  [none]
//   00369ab0  FUN_00369ab0  [none]
//   00369cb4  FUN_00369cb4  [none]
//   0038c0e4  FUN_0038c0e4  [none]
//   0038c18c  FUN_0038c18c  [none]
//   0038c3c0  FUN_0038c3c0  [none]
//   0038c588  FUN_0038c588  [none]
//   0038c6a8  FUN_0038c6a8  [none]
//   0038c754  FUN_0038c754  [none]
//   0038ca28  FUN_0038ca28  [none]
//   0038ca80  FUN_0038ca80  [none]
//   0038cb04  FUN_0038cb04  [none]
//   0038cb98  FUN_0038cb98  [none]
//   0038cc7c  FUN_0038cc7c  [none]
//   0038ce14  FUN_0038ce14  [none]
//   0038feb8  FUN_0038feb8  [none]
//   0038ff34  FUN_0038ff34  [none]
//   0038ffa4  FUN_0038ffa4  [none]
//   00390378  FUN_00390378  [none]
//   00390580  FUN_00390580  [none]
//   00390db4  FUN_00390db4  [none]
//   00390f24  FUN_00390f24  [none]
//   003994e4  FUN_003994e4  [none]
//   003994ec  FUN_003994ec  [none]
//   00399930  FUN_00399930  [none]
//   00399a74  FUN_00399a74  [none]
//   00399a98  FUN_00399a98  [none]
//   00399aa0  FUN_00399aa0  [none]
//   00399acc  FUN_00399acc  [none]
//   00399af8  FUN_00399af8  [none]
//   00399b24  FUN_00399b24  [none]
//   00399b50  FUN_00399b50  [none]
//   00399b98  FUN_00399b98  [none]
//   00399bb8  FUN_00399bb8  [none]
//   00399bc0  FUN_00399bc0  [none]
//   00399bc8  FUN_00399bc8  [none]
//   00399bd0  FUN_00399bd0  [none]
//   00399bdc  FUN_00399bdc  [none]
//   00399be8  FUN_00399be8  [none]
//   00399bf4  FUN_00399bf4  [none]
//   00399c00  FUN_00399c00  [none]
//   00399c0c  FUN_00399c0c  [none]
//   00399c18  FUN_00399c18  [none]
//   00399c24  FUN_00399c24  [none]
//   00399c30  FUN_00399c30  [none]
//   00399c3c  FUN_00399c3c  [none]
//   00399c44  FUN_00399c44  [none]
//   00399c4c  FUN_00399c4c  [none]
//   00399c54  FUN_00399c54  [none]
//   00399c5c  FUN_00399c5c  [none]
//   00399c64  FUN_00399c64  [none]
//   00399c6c  FUN_00399c6c  [none]
//   00399c74  FUN_00399c74  [none]
//   00399c7c  FUN_00399c7c  [none]
//   00399c84  FUN_00399c84  [none]
//   003dbe38  FUN_003dbe38  [none]
//   003dc494  FUN_003dc494  [none]
//   003dc4fc  FUN_003dc4fc  [none]
//   003dc504  FUN_003dc504  [none]
//   003dc510  FUN_003dc510  [none]
//   003dc6f8  FUN_003dc6f8  [none]
//   003dc700  FUN_003dc700  [none]
//   003dc7f8  FUN_003dc7f8  [none]
//   003dc83c  FUN_003dc83c  [none]
//   003dc888  FUN_003dc888  [none]
//   003dc8cc  FUN_003dc8cc  [none]
//   003dc918  FUN_003dc918  [none]
//   003dc928  FUN_003dc928  [none]
//   003dd130  FUN_003dd130  [none]
//   003dd13c  FUN_003dd13c  [none]
//   003dd14c  FUN_003dd14c  [none]
//   003dd44c  FUN_003dd44c  [none]
//   003dd4a8  FUN_003dd4a8  [none]
//   003dd4b4  FUN_003dd4b4  [none]
//   003dd4c4  FUN_003dd4c4  [none]
//   003dd7f0  FUN_003dd7f0  [none]
//   003dd7fc  FUN_003dd7fc  [none]
//   003dd80c  FUN_003dd80c  [none]
//   003ddb9c  FUN_003ddb9c  [none]
//   003ddce4  FUN_003ddce4  [none]
//   003dddc0  FUN_003dddc0  [none]
//   003dddcc  FUN_003dddcc  [none]
//   003ddddc  FUN_003ddddc  [none]

// ==== 0042e120  getSurfaceDataFromType  size=756

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType(gssdk::GuardianSurfaceType)
    */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType
               (vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
                *param_1,long param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_78;
  __shared_weak_count *local_70;
  long local_68;
  
                    /* try { // try from 0042e128 to 0052e1e3 has its CatchHandler @ 0042dd78 */
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  for (lVar10 = *(long *)(param_2 + 0x10); lVar10 != param_2 + 8; lVar10 = *(long *)(lVar10 + 8)) {
    lVar9 = *(long *)(lVar10 + 0x10);
    p_Var4 = *(__shared_weak_count **)(lVar10 + 0x18);
    if (p_Var4 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var4 + 8);
    }
    piVar1 = *(int **)(lVar9 + 0x40);
    p_Var5 = *(__shared_weak_count **)(lVar9 + 0x48);
    if (p_Var5 == (__shared_weak_count *)0x0) {
      iVar6 = *piVar1;
    }
    else {
      FUN_00506170(1,p_Var5 + 8);
      iVar6 = *piVar1;
      lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
      if (lVar8 == 0) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
    if (iVar6 == param_3) {
                    /* try { // try from 0042e1e4 to 0052e1eb has its CatchHandler @ 0042f108 */
      uVar2 = *(undefined8 *)(lVar9 + 0x40);
      local_70 = *(__shared_weak_count **)(lVar9 + 0x48);
      local_78 = uVar2;
      if (local_70 != (__shared_weak_count *)0x0) {
                    /* try { // try from 0042e1f4 to 0052e1ff has its CatchHandler @ 0042f0f0 */
        FUN_00506170(1,local_70 + 8);
      }
      puVar3 = *(undefined8 **)(param_1 + 8);
                    /* try { // try from 0042e200 to 0052e24b has its CatchHandler @ 0042dd78 */
      if (puVar3 < *(undefined8 **)(param_1 + 0x10)) {
        *puVar3 = uVar2;
        puVar3[1] = local_70;
        *(undefined8 **)(param_1 + 8) = puVar3 + 2;
      }
      else {
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>
                  (param_1,(shared_ptr *)&local_78);
        p_Var5 = local_70;
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
      }
    }
                    /* try { // try from 0042e24c to 0052e26f has its CatchHandler @ 0042f108 */
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 0042e270 to 0052e27b has its CatchHandler @ 0042efc8 */
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
                    /* try { // try from 0042e27c to 0052e28b has its CatchHandler @ 0042efb4 */
  }
  for (lVar10 = *(long *)(param_2 + 0x28); lVar10 != param_2 + 0x20; lVar10 = *(long *)(lVar10 + 8))
  {
    lVar9 = *(long *)(lVar10 + 0x10);
    p_Var4 = *(__shared_weak_count **)(lVar10 + 0x18);
    if (p_Var4 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var4 + 8);
    }
    piVar1 = *(int **)(lVar9 + 0x40);
    p_Var5 = *(__shared_weak_count **)(lVar9 + 0x48);
    if (p_Var5 == (__shared_weak_count *)0x0) {
      iVar6 = *piVar1;
    }
    else {
                    /* try { // try from 0042e2d0 to 0052e2eb has its CatchHandler @ 0042ef9c */
      FUN_00506170(1,p_Var5 + 8);
      iVar6 = *piVar1;
      lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
      if (lVar8 == 0) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
    if (iVar6 == param_3) {
                    /* try { // try from 0042e324 to 0052e34b has its CatchHandler @ 0042f0d8 */
      uVar2 = *(undefined8 *)(lVar9 + 0x40);
      local_70 = *(__shared_weak_count **)(lVar9 + 0x48);
      local_78 = uVar2;
      if (local_70 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_70 + 8);
      }
      puVar3 = *(undefined8 **)(param_1 + 8);
      if (puVar3 < *(undefined8 **)(param_1 + 0x10)) {
        *puVar3 = uVar2;
                    /* try { // try from 0042e354 to 0052e35f has its CatchHandler @ 0042ef98 */
        puVar3[1] = local_70;
        *(undefined8 **)(param_1 + 8) = puVar3 + 2;
      }
      else {
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>
                  (param_1,(shared_ptr *)&local_78);
        p_Var5 = local_70;
                    /* try { // try from 0042e380 to 0052e38b has its CatchHandler @ 0042ef60 */
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
                    /* try { // try from 0042e3d4 to 0052e3df has its CatchHandler @ 0042ee7c */
        }
      }
    }
                    /* try { // try from 0042e38c to 0052e3d3 has its CatchHandler @ 0042dd78 */
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
                    /* try { // try from 0042e3e0 to 0052e3ef has its CatchHandler @ 0042ee64 */
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e488  getSurfaceDataFromType  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType(gssdk::GuardianSurfaceType)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType
          (SpatialAnchorSurfaceContainer *this)

{
                    /* try { // try from 0042e48c to 0052e49b has its CatchHandler @ 0042f108 */
  getSurfaceDataFromType(this + -200);
  return;
}


// ==== 00492124  ipc_GetSurfaceAsClient  size=108

void ipc_GetSurfaceAsClient(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531e0)(param_1,param_2);
  return;
}


// ==== 004921a8  ipc_GetSurfaceAsServer  size=124

void ipc_GetSurfaceAsServer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004921f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531e8)(param_1,param_2,param_3);
  return;
}


// ==== 00491ff4  ipc_SetSurfaceAsClient  size=124

void ipc_SetSurfaceAsClient(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531d0)(param_1,param_2,param_3);
  return;
}


// ==== 00492088  ipc_SetSurfaceAsServer  size=132

void ipc_SetSurfaceAsServer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004920dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531d8)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00465488  removeGeometryInstanceFromProjectionSurface  size=184

/* mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
  MrCompositionLayerMrService *pMVar1;
  int iVar2;
  MrCompositionLayerMrService *pMVar3;
  
                    /* try { // try from 0046549c to 005654bf has its CatchHandler @ 0046557c */
  if (*(int *)(this + 0x38) == 1) {
    pMVar3 = *(MrCompositionLayerMrService **)(this + 0x70);
    pMVar1 = this + 0x68;
    if (pMVar3 == pMVar1) {
LAB_004654d4:
      if (pMVar3 != pMVar1) {
                    /* try { // try from 004654f4 to 0056553f has its CatchHandler @ 0046557c */
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x58))
                          (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),
                           *(undefined4 *)(param_1 + 0x18));
        if (iVar2 < 0) {
          return iVar2;
        }
        *(long *)(*(long *)pMVar3 + 8) = *(long *)(pMVar3 + 8);
        **(long **)(pMVar3 + 8) = *(long *)pMVar3;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + -1;
        operator_delete(pMVar3);
        return iVar2;
      }
    }
    else {
      do {
                    /* try { // try from 004654c0 to 005654f3 has its CatchHandler @ 00465428 */
        if (*(TriangleMeshGeometryInstance **)(pMVar3 + 0x10) == param_1) goto LAB_004654d4;
        pMVar3 = *(MrCompositionLayerMrService **)(pMVar3 + 8);
      } while (pMVar3 != pMVar1);
    }
  }
  return -3;
}


// ==== 00465540  removeGeometryInstanceFromProjectionSurface  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

void __thiscall
mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
                    /* try { // try from 00465540 to 0056558f has its CatchHandler @ 00465428 */
  removeGeometryInstanceFromProjectionSurface(this + -0x18,param_1);
  return;
}


// ==== 0046a074  removeGeometryInstanceFromSurface  size=224

/* mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 10;
  local_40 = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
  uVar3 = MrServiceIPCClient::instance();
                    /* catch() { ... } // from try @ 0046a014 with catch @ 0046a0b4 */
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else if (iVar2 == 9) {
                    /* catch() { ... } // from try @ 00469fec with catch @ 0046a0d8 */
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046a114 to 0056a17f has its CatchHandler @ 0046a114
                       catch() { ... } // from try @ 0046a114 with catch @ 0046a114
                       catch() { ... } // from try @ 0046a2f8 with catch @ 0046a114 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a314  removeGeometryInstanceFromSurface  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface(int, int)
    */

void __thiscall
mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  removeGeometryInstanceFromSurface(this + -0x10,param_1,param_2);
  return;
}


// ==== 0042df2c  reserve  size=268

/* std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > >::reserve(unsigned
   long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
::reserve(vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
          *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0042df50 to 0052df97 has its CatchHandler @ 0042dd78 */
  lVar5 = *(long *)(this + 0x10);
  puVar6 = *(undefined8 **)this;
  if ((ulong)(lVar5 - (long)puVar6 >> 4) < param_1) {
    puVar7 = *(undefined8 **)(this + 8);
    local_50 = this + 0x10;
    if (param_1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar3 = operator_new(param_1 << 4);
    lVar1 = (long)pvVar3 + ((long)puVar7 - (long)puVar6);
    lVar4 = lVar1;
    puStack_60 = puVar6;
                    /* try { // try from 0042df98 to 0052dfdb has its CatchHandler @ 0042f0f4 */
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar8 = puVar7 + -2;
        *(undefined8 *)(lVar4 + -0x10) = *puVar8;
        *(undefined8 *)(lVar4 + -8) = puVar7[-1];
        *puVar8 = 0;
        puVar7[-1] = 0;
        lVar4 = lVar4 + -0x10;
        puVar7 = puVar8;
      } while (puVar6 != puVar8);
      puVar6 = *(undefined8 **)this;
      lVar5 = *(long *)(this + 0x10);
      puStack_60 = *(undefined8 **)(this + 8);
    }
                    /* try { // try from 0042dfe4 to 0052dff7 has its CatchHandler @ 0042f108 */
    *(long *)this = lVar4;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_1 * 0x10);
    local_70 = puVar6;
    local_68 = puVar6;
    local_58 = lVar5;
    FUN_002d26e8(&local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0042e01c to 0052e037 has its CatchHandler @ 0042f09c */
  return;
}


// ==== 004113bc  setGuardianData  size=224

/* OVR::Guardian::SpatialAnchor::setGuardianData(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setGuardianData(SpatialAnchor *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = uVar1;
  *(long *)(this + 0x38) = lVar2;
                    /* try { // try from 004113f4 to 0051140b has its CatchHandler @ 00411470 */
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x48);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x58);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
                    /* try { // try from 00411454 to 0051145b has its CatchHandler @ 004114a0 */
                    /* try { // try from 0041145c to 00511463 has its CatchHandler @ 00411498 */
                    /* try { // try from 00411464 to 0051146b has its CatchHandler @ 00411494 */
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
                    /* catch() { ... } // from try @ 00411170 with catch @ 00411478 */
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
                    /* catch() { ... } // from try @ 004111c8 with catch @ 00411490 */
                    /* catch() { ... } // from try @ 004110ec with catch @ 00411494
                       catch() { ... } // from try @ 004113b0 with catch @ 00411494
                       catch() { ... } // from try @ 00411464 with catch @ 00411494 */
                    /* catch() { ... } // from try @ 004110b0 with catch @ 00411498
                       catch() { ... } // from try @ 00411348 with catch @ 00411498
                       catch() { ... } // from try @ 0041145c with catch @ 00411498 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
                    /* try { // try from 0041146c to 005114bb has its CatchHandler @ 00411010 */
                    /* catch() { ... } // from try @ 004113f4 with catch @ 00411470 */
                    /* catch() { ... } // from try @ 0041138c with catch @ 00411474 */
  return;
}


// ==== 00466c54  setGuardianSurfaces  size=168

/* mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces(int, float const*, int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,float *param_2,int *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int local_3c;
  long local_38;
  
                    /* catch() { ... } // from try @ 004669c8 with catch @ 00466c5c */
                    /* catch() { ... } // from try @ 00466970 with catch @ 00466c60 */
                    /* catch() { ... } // from try @ 00466934 with catch @ 00466c64 */
                    /* catch() { ... } // from try @ 004668e0 with catch @ 00466c68 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00466ad4 with catch @ 00466c7c */
  if ((param_1 < 0) || ((param_1 != 0 && (param_2 == (float *)0x0)))) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_3c = 0;
    auVar3 = makeVector3Span<XrVector3f,float>(param_2,param_1 * 3);
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x18))
                      (*(long **)(this + 0x28),auVar3._0_8_,auVar3._8_8_,&local_3c);
    if ((param_3 != (int *)0x0) && (-1 < (int)uVar2)) {
      *param_3 = local_3c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00466eb0 with catch @ 00466c9c
                       catch() { ... } // from try @ 00466f28 with catch @ 00466c9c
                       catch() { ... } // from try @ 00466f7c with catch @ 00466c9c
                       catch() { ... } // from try @ 00467018 with catch @ 00466c9c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00466cfc  setGuardianSurfaces  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces(int, float const*,
   int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,float *param_2,int *param_3)

{
  setGuardianSurfaces(this + -0x18,param_1,param_2,param_3);
  return;
}


// ==== 00468c08  setGuardianSurfaces  size=232

/* mr::InternalServiceClientImpl::setGuardianSurfaces(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void mr::InternalServiceClientImpl::setGuardianSurfaces
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0xffffffff;
  local_38 = param_3;
  uStack_30 = param_2;
                    /* catch() { ... } // from try @ 00468bdc with catch @ 00468c34 */
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced(uVar3,&local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
    if (-1 < (int)local_40) {
      *param_4 = local_40._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED",0x40);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00468d74 with catch @ 00468cdc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a264  setGuardianSurfaces  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGuardianSurfaces(gsl::span<XrVector3f
   const, 18446744073709551615ul>, int*) */

void __thiscall mr::InternalServiceClientImpl::setGuardianSurfaces(InternalServiceClientImpl *this)

{
  setGuardianSurfaces(this + -8);
  return;
}


// ==== 0041149c  setSurfaceData  size=224

/* OVR::Guardian::SpatialAnchor::setSurfaceData(std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setSurfaceData(SpatialAnchor *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  
                    /* catch() { ... } // from try @ 004112e0 with catch @ 0041149c */
                    /* catch() { ... } // from try @ 00411068 with catch @ 004114a0
                       catch() { ... } // from try @ 0041112c with catch @ 004114a0
                       catch() { ... } // from try @ 00411454 with catch @ 004114a0 */
                    /* catch() { ... } // from try @ 0041122c with catch @ 004114a4 */
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
                    /* try { // try from 004114bc to 005114f3 has its CatchHandler @ 004114bc
                       catch() { ... } // from try @ 004114bc with catch @ 004114bc
                       catch() { ... } // from try @ 0041156c with catch @ 004114bc */
    FUN_00506170(1,lVar2 + 8);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x48);
  *(undefined8 *)(this + 0x40) = uVar1;
  *(long *)(this + 0x48) = lVar2;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
                    /* try { // try from 004114f4 to 0051156b has its CatchHandler @ 00411588 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x58);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
                    /* try { // try from 0041156c to 0051159f has its CatchHandler @ 004114bc */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
  return;
}


// ==== 00329ea8  FUN_00329ea8  size=16

void FUN_00329ea8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00329eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  return;
}


// ==== 00329eb8  FUN_00329eb8  size=60

void FUN_00329eb8(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  (**(code **)(*param_1 + 0x118))(param_1);
  *(undefined1 *)(param_1 + 0x42) = 0;
  return;
}


// ==== 00329ef4  FUN_00329ef4  size=448

void FUN_00329ef4(long *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  undefined8 local_60;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)param_2[0x18] + 0x58))((long *)param_2[0x18],0xe);
  if ((uVar2 & 1) == 0) {
    plVar3 = (long *)(**(code **)(*param_2 + 0x140))(param_2);
    local_60 = (**(code **)(*(long *)param_2[0x1d] + 0x20))();
    uVar4 = (**(code **)(*(long *)param_2[0x1d] + 0x28))();
    dVar6 = (double)FUN_0032a100(param_2);
    (**(code **)(*plVar3 + 200))
              (&local_58,plVar3,&local_60,uVar4,(long)(dVar6 * 1000000000.0),param_3);
  }
  else {
    plVar3 = (long *)(**(code **)(*param_2 + 0x140))(param_2);
    local_60 = (**(code **)(*(long *)param_2[0x1d] + 0x20))();
    uVar4 = (**(code **)(*(long *)param_2[0x1d] + 0x28))();
    dVar6 = (double)FUN_0032a100(param_2);
    (**(code **)(*plVar3 + 0xd0))
              (&local_58,plVar3,&local_60,uVar4,(long)(dVar6 * 1000000000.0),param_3);
  }
  if (local_58 == 0) {
    (**(code **)(*param_2 + 0x150))(param_1,param_2);
    if (p_Stack_50 == (__shared_weak_count *)0x0) goto LAB_0032a088;
  }
  else {
    *param_1 = local_58;
    param_1[1] = (long)p_Stack_50;
    if (p_Stack_50 == (__shared_weak_count *)0x0) goto LAB_0032a088;
    FUN_00506170(1,p_Stack_50 + 8);
  }
  lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8);
  if (lVar5 == 0) {
    (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
LAB_0032a088:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032a100  FUN_0032a100  size=60

undefined1  [16] FUN_0032a100(long param_1)

{
  long lVar1;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar2;
  
  lVar1 = *(long *)(param_1 + 0xa8);
  auVar3 = FUN_003e1e78();
  dVar2 = auVar3._0_8_;
  if ((lVar1 != 0) &&
     (dVar4 = *(double *)(*(long *)(param_1 + 0xa8) + 0xc5c8), auVar3._8_8_ = 0,
     auVar3._0_8_ = dVar4, dVar4 <= dVar2)) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar2;
  }
  return auVar3;
}


// ==== 0032a13c  FUN_0032a13c  size=288

void FUN_0032a13c(long *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x140))();
  uVar2 = (**(code **)(*(long *)param_2[0x1d] + 0x20))((long *)param_2[0x1d]);
  uVar3 = (**(code **)(*(long *)param_2[0x1d] + 0x30))((long *)param_2[0x1d]);
  uVar4 = (**(code **)(*(long *)param_2[0x1d] + 0x30))((long *)param_2[0x1d]);
  dVar5 = (double)FUN_0032a100(param_2);
  (**(code **)(*plVar1 + 0xf8))
            (param_1,plVar1,uVar2,uVar3,uVar4,(long)(dVar5 * 1000000000.0),param_3);
  if ((*param_1 != 0) && ((param_4 & 1) != 0)) {
    plVar1 = (long *)(**(code **)(*param_2 + 0x140))(param_2);
    uVar2 = (**(code **)(*(long *)param_2[0x1d] + 0x20))();
    (**(code **)(*plVar1 + 0x50))
              (plVar1,uVar2,*(undefined8 *)(*param_1 + 0x40),*(undefined8 *)(*param_1 + 0x48));
  }
  return;
}


// ==== 0032a270  FUN_0032a270  size=376

void FUN_0032a270(undefined8 param_1,long *param_2)

{
  char *__s;
  long lVar1;
  size_t sVar2;
  byte local_168 [16];
  char *local_158;
  undefined **local_150;
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_2 == 0) {
    FUN_002ca5f0(param_1,&DAT_00232a58);
  }
  else {
    FUN_002fd910(&local_150,0x10);
    FUN_002debcc(local_168,*param_2 + 0xa0);
    __s = (char *)((ulong)local_168 | 1);
    if ((local_168[0] & 1) != 0) {
      __s = local_158;
    }
    sVar2 = strlen(__s);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)&local_150,__s,sVar2);
    if ((local_168[0] & 1) != 0) {
      operator_delete(local_158);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)&local_150," (",2);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150,*(uint *)*param_2);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)&local_150,")",1);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    local_150 = &PTR_FUN_0051c730;
    appuStack_e0[0] = &PTR_FUN_0051c758;
    local_148[0] = &PTR_FUN_0051c210;
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_148);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032a470  FUN_0032a470  size=144

void FUN_0032a470(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_38 [8];
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x150))(auStack_38);
  FUN_0032a270(param_1,auStack_38);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032a53c  FUN_0032a53c  size=320

void FUN_0032a53c(long *param_1,uint *param_2,undefined4 param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  uVar1 = FUN_003c8bec(param_3,0x40);
  uVar2 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0x14);
  plVar3 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  uVar4 = (**(code **)(*plVar3 + 0x108))();
  if ((uVar2 & 1) == 0) {
    if ((uVar4 & 1) == 0) {
      pcVar7 = *(code **)(*(long *)param_1[0x19] + 0xe0);
      goto LAB_0032a5d0;
    }
  }
  else if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    pcVar7 = *(code **)(*plVar3 + 0x118);
LAB_0032a5d0:
    uVar2 = (*pcVar7)();
    if ((uVar2 & 1) != 0) {
      *param_2 = *param_2 | 0x40;
      if ((uVar1 & 1) != 0) {
        return;
      }
      if ((DAT_005267c0 & 0xf) < 3) {
        return;
      }
      pcVar5 = "{}: Relocalization started";
      uVar6 = 0x1a;
      goto LAB_0032a658;
    }
  }
  if (((uVar1 & 1) == 0) || ((DAT_005267c0 & 0xf) < 3)) {
    return;
  }
  pcVar5 = "{}: Relocalization done";
  uVar6 = 0x17;
LAB_0032a658:
  FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,pcVar5,uVar6,"CheckRelocalizationStatus",0x19);
  return;
}


// ==== 0032a67c  FUN_0032a67c  size=244

undefined1  [16] FUN_0032a67c(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_48);
  uVar3 = DAT_0052ba10;
  uVar4 = DAT_0052ba18;
  if (local_48 != 0) {
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    uVar3 = *(undefined8 *)(local_58 + 0xa0);
    uVar4 = *(undefined8 *)(local_58 + 0xa8);
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = uVar3;
  return auVar5;
}


// ==== 0032a7ac  FUN_0032a7ac  size=632

long * FUN_0032a7ac(long *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long local_78;
  __shared_weak_count *p_Stack_70;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_58);
  p_Var4 = local_50;
  lVar7 = local_58;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (lVar7 != 0) {
    uVar6 = (**(code **)(*param_1 + 0x38))(param_1);
    if ((uVar6 & 1) == 0) {
      param_1 = param_1 + 0x3c;
      goto LAB_0032a9f4;
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    if (*(int *)(local_58 + 0x138) < 0) {
      bVar1 = false;
    }
    else {
      (**(code **)(*param_1 + 0x150))(&local_68,param_1);
      iVar2 = *(int *)(local_68 + 0x138);
      (**(code **)(*param_1 + 0x150))(&local_78,param_1);
      bVar1 = iVar2 < (int)((ulong)(*(long *)(local_78 + 0x128) - *(long *)(local_78 + 0x120)) >> 3)
                      * -0x55555555;
      if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_70 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Stack_70 + 0x10))(p_Stack_70);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_70);
      }
      p_Var4 = local_60;
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
      }
    }
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    if (bVar1) {
      (**(code **)(*param_1 + 0x150))(&local_58,param_1);
      (**(code **)(*param_1 + 0x150))(&local_68,param_1);
      lVar7 = *(long *)(local_58 + 0x120);
      iVar2 = *(int *)(local_68 + 0x138);
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
      param_1 = (long *)(lVar7 + (long)iVar2 * 0x18);
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      goto LAB_0032a9f4;
    }
  }
  param_1 = param_1 + 0x3f;
LAB_0032a9f4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032ad08  FUN_0032ad08  size=484

void FUN_0032ad08(float param_1,float param_2,float *param_3,undefined8 *param_4,undefined8 *param_5
                 ,undefined8 *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  double local_98;
  double dStack_90;
  undefined8 local_88;
  float local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (param_4 != (undefined8 *)0x0) {
    param_4[1] = *param_4;
  }
  if (param_6 != (undefined8 *)0x0) {
    param_6[1] = *param_6;
  }
  iVar3 = (int)((SQRT((param_2 * param_2 + param_1 * param_1) * 0.5) * 6.2831855) / 0.05);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      sincos((double)((float)iVar4 / (float)iVar3) * 6.283185307179586,&dStack_90,&local_98);
      fVar5 = (float)local_98;
      fVar8 = (float)dStack_90;
      if (param_4 != (undefined8 *)0x0) {
        if (param_3 == (float *)0x0) {
          fVar6 = 0.0;
          fVar9 = 0.0;
        }
        else {
          fVar6 = *param_3;
          fVar9 = param_3[1];
        }
        local_88 = CONCAT44(fVar8 * param_2 + fVar9,-fVar5 * param_1 + fVar6);
        puVar1 = (undefined8 *)param_4[1];
        if (puVar1 < (undefined8 *)param_4[2]) {
          *puVar1 = local_88;
          param_4[1] = puVar1 + 1;
        }
        else {
          FUN_002d936c(param_4,&local_88);
        }
      }
      if (param_6 != (undefined8 *)0x0) {
        if (param_5 == (undefined8 *)0x0) {
          uVar7 = 0;
          local_80 = 0.0;
        }
        else {
          uVar7 = *param_5;
          local_80 = *(float *)(param_5 + 1);
        }
        local_80 = fVar8 * param_2 + local_80;
        local_88 = CONCAT44((float)((ulong)uVar7 >> 0x20) + 0.0,-fVar5 * param_1 + (float)uVar7);
        puVar1 = (undefined8 *)param_6[1];
        if (puVar1 < (undefined8 *)param_6[2]) {
          *(float *)(puVar1 + 1) = local_80;
          *puVar1 = local_88;
          param_6[1] = (long)puVar1 + 0xc;
        }
        else {
          FUN_002d9200(param_6,&local_88);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar3 != iVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032aeec  FUN_0032aeec  size=240

bool FUN_0032aeec(long *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_48);
  if (local_48 == 0) {
    bVar2 = true;
  }
  else {
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    bVar2 = *(char *)(local_58 + 0x91) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b018  FUN_0032b018  size=1040

uint FUN_0032b018(long *param_1,byte param_2)

{
  undefined8 uVar1;
  __shared_weak_count *p_Var2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  byte bVar13;
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_70,param_1);
    p_Var2 = (__shared_weak_count *)(ulong)(local_70 >> 1);
    pvVar5 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      p_Var2 = local_68;
      pvVar5 = local_60;
    }
    uVar1 = 4;
    pcVar6 = "IsContextPriorityExtensionPresent: true";
    if ((param_2 & 1) == 0) {
      uVar1 = 5;
      pcVar6 = "IsContextPriorityExtensionPresent: false";
    }
    FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,3,"SetStageActive: {}, {}",0x16,pvVar5,p_Var2,
                 pcVar6 + 0x23,uVar1);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  (**(code **)(*param_1 + 0x150))(&local_70,param_1);
  p_Var2 = local_68;
  lVar8 = CONCAT71(uStack_6f,local_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (lVar8 == 0) {
    uVar12 = 0;
    bVar13 = 0;
    goto LAB_0032b3ec;
  }
  (**(code **)(*param_1 + 0x150))(&local_70,param_1);
  p_Var2 = local_68;
  bVar13 = *(byte *)(CONCAT71(uStack_6f,local_70) + 0x91);
  if ((local_68 == (__shared_weak_count *)0x0) ||
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 != 0)) {
    if ((param_2 & 1) == 0) goto LAB_0032b1d0;
LAB_0032b13c:
    (**(code **)(*param_1 + 0x150))(&local_70,param_1);
    p_Var2 = local_68;
    uVar12 = (uint)(*(long *)(CONCAT71(uStack_6f,local_70) + 0xf8) !=
                   *(long *)(CONCAT71(uStack_6f,local_70) + 0xf0));
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  else {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    if ((param_2 & 1) != 0) goto LAB_0032b13c;
LAB_0032b1d0:
    uVar12 = 1;
  }
  (**(code **)(*param_1 + 0x150))(&local_70,param_1);
  p_Var2 = local_68;
  *(byte *)(CONCAT71(uStack_6f,local_70) + 0x91) = param_2 & 1;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (uVar12 != 0) {
    (**(code **)(*param_1 + 0x150))(&local_70,param_1);
    p_Var2 = local_68;
    cVar3 = *(char *)(CONCAT71(uStack_6f,local_70) + 0x91);
    if ((local_68 == (__shared_weak_count *)0x0) ||
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 != 0)) {
      if (cVar3 == '\0') goto LAB_0032b29c;
LAB_0032b23c:
      (**(code **)(*param_1 + 0x150))(&local_70,param_1);
      *(undefined1 *)(CONCAT71(uStack_6f,local_70) + 0x98) = 1;
    }
    else {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      if (cVar3 != '\0') goto LAB_0032b23c;
LAB_0032b29c:
      (**(code **)(*param_1 + 0x150))(&local_70,param_1);
      *(undefined1 *)(CONCAT71(uStack_6f,local_70) + 0x98) = 0;
    }
    p_Var2 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  (**(code **)(*(long *)param_1[0x1b] + 0x18))(&local_70);
  pbVar9 = (byte *)(**(code **)(*(long *)CONCAT71(uStack_6f,local_70) + 0x28))();
  bVar13 = bVar13 ^ param_2 & 1;
  if ((*pbVar9 & 1) == 0) {
    if (bVar13 == 0) {
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_68 + 0x10))(local_68);
        std::__ndk1::__shared_weak_count::__release_weak(local_68);
      }
      bVar13 = 0;
    }
    else {
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_68 + 0x10))(local_68);
        std::__ndk1::__shared_weak_count::__release_weak(local_68);
      }
      if (uVar12 != 0) {
        uVar10 = (**(code **)(*param_1 + 0x40))(param_1);
        if ((uVar10 & 1) != 0) {
          plVar11 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
          (**(code **)(*plVar11 + 0x48))();
        }
        uVar12 = 1;
      }
    }
  }
  else if ((local_68 != (__shared_weak_count *)0x0) &&
          (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
LAB_0032b3ec:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 | (uint)bVar13 << 8;
}


// ==== 0032b47c  FUN_0032b47c  size=240

bool FUN_0032b47c(long *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_48);
  if (local_48 == 0) {
    bVar2 = false;
  }
  else {
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    bVar2 = *(char *)(local_58 + 0x90) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b750  FUN_0032b750  size=204

void FUN_0032b750(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_002e53c8(param_1 + 0xf0);
  FUN_002e53c8(param_1 + 0x108);
  FUN_002e53c8(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0xec) = 1;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b81c  FUN_0032b81c  size=484

uint FUN_0032b81c(long *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  double dVar7;
  long local_90;
  __shared_weak_count *local_88;
  long local_80;
  __shared_weak_count *local_78;
  undefined8 local_70 [4];
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(**(code **)(*param_1 + 0x140))();
  local_70[0] = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
  uVar5 = (**(code **)(*(long *)param_1[0x1d] + 0x30))();
  dVar7 = (double)FUN_0032a100(param_1);
  local_80 = *param_2;
  local_78 = (__shared_weak_count *)param_2[1];
  if (local_78 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_78 + 8);
  }
  uVar3 = (**(code **)(*plVar4 + 0xd8))
                    (plVar4,local_70,uVar5,(long)(dVar7 * 1000000000.0),&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if ((uVar3 & 1) == 0) {
    if (((byte)DAT_005267c0 & 0xf) != 0) {
      FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,1,"{} Failed to update plane anchor for {}",
                   0x27,"UpdatePlaneAnchor",0x11,*(undefined8 *)(*param_2 + 0xa0),
                   *(undefined8 *)(*param_2 + 0xa8));
    }
  }
  else {
    OVR::Guardian::GobbBuilder::GetGobb();
    if (local_50 != '\0') {
      local_90 = *param_2;
      local_88 = (__shared_weak_count *)param_2[1];
      if (local_88 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_88 + 8);
      }
      (**(code **)(*param_1 + 0x88))(param_1,&local_90,local_70);
      p_Var2 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032ba44  FUN_0032ba44  size=244

void FUN_0032ba44(undefined8 param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  long lVar3;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x150))(&local_58);
  this = local_50;
  lVar3 = local_58;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (lVar3 != 0) {
    (**(code **)(*param_2 + 0x150))(&local_58,param_2);
    FUN_002dfc5c(param_1,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032bb74  FUN_0032bb74  size=536

void FUN_0032bb74(long *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x158))(&local_48);
  lVar3 = local_48;
  (**(code **)(*param_1 + 0x150))(&local_58,param_1);
  FUN_002dfc5c(*(undefined4 *)(local_58 + 0x34),lVar3);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  uVar4 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0xe);
  if ((uVar4 & 1) == 0) {
    plVar5 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    (**(code **)(*plVar5 + 0xa0))();
  }
  else {
    (**(code **)(*param_1 + 0x158))(&local_48,param_1);
    local_68 = local_48;
    local_60 = local_40;
    if (local_40 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_40 + 8);
    }
    (**(code **)(*param_1 + 0x58))(param_1,&local_68);
    p_Var2 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    plVar5 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    (**(code **)(*plVar5 + 0xa8))();
    plVar5 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar6 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
    (**(code **)(*plVar5 + 0x50))
              (plVar5,uVar6,*(undefined8 *)(local_48 + 0xa0),*(undefined8 *)(local_48 + 0xa8));
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_40 + 0x10))(local_40);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032f3f8  FUN_0032f3f8  size=284

void FUN_0032f3f8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 auStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_3 + 4) != '\0') {
    lVar2 = *param_2;
    uVar6 = param_3[1];
    uVar5 = *param_3;
    uVar4 = param_3[3];
    uVar3 = param_3[2];
    *(undefined1 *)(lVar2 + 0x68) = *(undefined1 *)(param_3 + 4);
    *(undefined8 *)(lVar2 + 0x60) = uVar4;
    *(undefined8 *)(lVar2 + 0x58) = uVar3;
    *(undefined8 *)(lVar2 + 0x50) = uVar6;
    *(undefined8 *)(lVar2 + 0x48) = uVar5;
    FUN_002e4804(auStack_58,*param_2 + 0xcc);
    lVar2 = *param_2;
    uVar6 = param_3[1];
    uVar5 = *param_3;
    uVar4 = param_3[3];
    uVar3 = param_3[2];
    *(undefined1 *)(lVar2 + 0x8c) = *(undefined1 *)(param_3 + 4);
    *(undefined8 *)(lVar2 + 0x84) = uVar4;
    *(undefined8 *)(lVar2 + 0x7c) = uVar3;
    *(undefined8 *)(lVar2 + 0x74) = uVar6;
    *(undefined8 *)(lVar2 + 0x6c) = uVar5;
    FUN_0032f514(*param_2 + 0x6c,auStack_58);
    FUN_002dfe88(&local_78,*(undefined4 *)(*param_2 + 0x34),*param_2 + 0x48);
    lVar2 = *param_2;
    if (&local_78 != (undefined8 *)(lVar2 + 0x20)) {
      *(undefined8 *)(lVar2 + 0x28) = uStack_70;
      *(undefined8 *)(lVar2 + 0x20) = local_78;
      *(undefined4 *)(lVar2 + 0x38) = local_60;
      *(undefined8 *)(lVar2 + 0x30) = local_68;
      lVar2 = *param_2;
    }
    *(float *)(lVar2 + 0x3c) = *(float *)(lVar2 + 0x60) - *(float *)(lVar2 + 0x58);
    *(undefined4 *)(*param_2 + 0x40) = 0x40a00000;
    lVar2 = *param_2;
    *(float *)(lVar2 + 0x44) = *(float *)(lVar2 + 100) - *(float *)(lVar2 + 0x5c);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032f514  FUN_0032f514  size=572

void FUN_0032f514(float *param_1,long param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar6;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar7;
  float fVar8;
  float fVar10;
  ulong uVar9;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float local_98 [4];
  ulong local_88;
  float local_80;
  ulong local_78;
  float local_70;
  ulong local_68;
  float local_60;
  ulong local_58;
  float local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = (param_1[6] - param_1[4]) * 0.5;
  local_98[2] = (param_1[7] - param_1[5]) * 0.5;
  fVar3 = (param_1[6] + param_1[4]) * 0.5;
  fVar2 = (param_1[7] + param_1[5]) * 0.5;
  fVar13 = local_70 * *param_1;
  local_70 = local_70 * param_1[1];
  fVar11 = local_98[2] * param_1[2];
  local_98[2] = local_98[2] * param_1[3];
  fVar7 = fVar2 * param_1[2] + *param_1 * fVar3;
  local_50 = fVar2 * param_1[3] + param_1[1] * fVar3;
  fVar2 = fVar7 - fVar13;
  auVar5 = ZEXT416((uint)fVar2);
  local_60 = local_50 - local_70;
  local_70 = local_50 + local_70;
  local_80 = local_50 - local_98[2];
  local_98[0] = fVar7 + fVar11;
  local_98[2] = local_50 + local_98[2];
  local_98[1] = 0.0;
  local_58 = (ulong)(uint)fVar7;
  local_68 = (ulong)(uint)fVar2;
  local_78 = (ulong)(uint)(fVar7 + fVar13);
  local_88 = (ulong)(uint)(fVar7 - fVar11);
  fVar2 = (float)FUN_002d1ec8(param_2,&local_58);
  local_50 = fVar7 + *(float *)(param_2 + 0x18);
  auVar4 = ZEXT416((uint)local_50);
  local_58 = CONCAT44(auVar5._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                      fVar2 + (float)*(undefined8 *)(param_2 + 0x10));
  fVar2 = (float)FUN_002d1ec8(param_2,&local_68);
  local_60 = fVar7 + *(float *)(param_2 + 0x18);
  auVar5 = ZEXT416((uint)local_60);
  local_68 = CONCAT44(auVar4._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                      fVar2 + (float)*(undefined8 *)(param_2 + 0x10));
  fVar2 = (float)FUN_002d1ec8(param_2,&local_78);
  local_70 = fVar7 + *(float *)(param_2 + 0x18);
  auVar4 = ZEXT416((uint)local_70);
  local_78 = CONCAT44(auVar5._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                      fVar2 + (float)*(undefined8 *)(param_2 + 0x10));
  fVar2 = (float)FUN_002d1ec8(param_2,&local_88);
  local_80 = fVar7 + *(float *)(param_2 + 0x18);
  local_88 = CONCAT44(auVar4._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                      fVar2 + (float)*(undefined8 *)(param_2 + 0x10));
  fVar2 = (float)FUN_002d1ec8(param_2,local_98);
  fVar2 = fVar2 + *(float *)(param_2 + 0x10);
  fVar7 = fVar7 + *(float *)(param_2 + 0x18);
  fVar13 = local_70 - local_60;
  fVar6 = fVar7 - local_80;
  fVar3 = (float)local_78 - (float)local_68;
  fVar11 = fVar2 - (float)local_88;
  uVar12 = NEON_fmov(0x3f800000,4);
  fVar8 = SQRT(fVar13 * fVar13 + fVar3 * fVar3);
  fVar10 = SQRT(fVar6 * fVar6 + fVar11 * fVar11);
  uVar9 = CONCAT44(fVar10,fVar8) ^
          (CONCAT44(fVar10,fVar8) ^
          CONCAT44((float)((ulong)uVar12 >> 0x20) / fVar10,(float)uVar12 / fVar8)) &
          ~CONCAT44(-(uint)(fVar10 == 0.0),-(uint)(fVar8 == 0.0));
  fVar8 = (float)uVar9;
  fVar13 = fVar13 * fVar8;
  fVar10 = (float)(uVar9 >> 0x20);
  fVar6 = fVar6 * fVar10;
  fVar3 = fVar3 * fVar8;
  fVar11 = fVar11 * fVar10;
  auVar5._4_4_ = fVar11;
  auVar5._0_4_ = fVar3;
  auVar5._8_4_ = fVar13;
  auVar5._12_4_ = fVar6;
  auVar5 = NEON_rev64(auVar5,4);
  *(ulong *)(param_1 + 4) =
       CONCAT44(local_80 * fVar6 + fVar11 * (float)local_88,
                local_60 * fVar13 + fVar3 * (float)local_68);
  *(ulong *)(param_1 + 6) =
       CONCAT44(fVar7 * fVar6 + fVar11 * fVar2,local_70 * fVar13 + fVar3 * (float)local_78);
  *(ulong *)(param_1 + 2) = CONCAT44(auVar5._8_4_,auVar5._0_4_);
  *(ulong *)param_1 = CONCAT44(fVar13,fVar3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032f750  FUN_0032f750  size=636

undefined4 FUN_0032f750(long *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined8 local_98;
  long local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [32];
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  OVR::Guardian::GobbBuilder::UpdateGuardianValidation
            ((GobbBuilder *)(param_1 + 0x20),(vector *)(*param_2 + 0x120));
  OVR::Guardian::GobbBuilder::GetGobb();
  if ((local_60 == '\0') ||
     (lVar4 = *param_2,
     ((float)auStack_80._24_8_ - (float)auStack_80._16_8_) *
     (SUB84(auStack_80._24_8_,4) - SUB84(auStack_80._16_8_,4)) <=
     ((float)*(undefined8 *)(lVar4 + 0x60) - (float)*(undefined8 *)(lVar4 + 0x58)) *
     ((float)((ulong)*(undefined8 *)(lVar4 + 0x60) >> 0x20) -
     (float)((ulong)*(undefined8 *)(lVar4 + 0x58) >> 0x20)))) {
    uVar6 = 0;
  }
  else {
    local_88 = (__shared_weak_count *)param_2[1];
    local_90 = lVar4;
    if (local_88 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_88 + 8);
    }
    (**(code **)(*param_1 + 0x88))(param_1,&local_90,auStack_80);
    this = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    uVar6 = 1;
  }
  *(undefined4 *)(*param_2 + 0xe8) = 2;
  *(undefined4 *)(*param_2 + 0x138) = 0xffffffff;
  lVar4 = *param_2;
  if (2.0 <= *(float *)(lVar4 + 0x60) - *(float *)(lVar4 + 0x58)) {
    bVar2 = 2.0 <= *(float *)(lVar4 + 100) - *(float *)(lVar4 + 0x5c);
  }
  else {
    bVar2 = false;
  }
  *(bool *)(param_1 + 0x42) = bVar2;
  lVar4 = *param_2;
  if (*(char *)(lVar4 + 0x68) != '\0') {
    fVar10 = (*(float *)(lVar4 + 0x5c) + *(float *)(lVar4 + 100)) * 0.5;
    fVar9 = (*(float *)(lVar4 + 0x58) + *(float *)(lVar4 + 0x60)) * 0.5;
    local_98 = CONCAT44((float)((ulong)*(undefined8 *)(lVar4 + 0x50) >> 0x20) * fVar10 +
                        (float)((ulong)*(undefined8 *)(lVar4 + 0x48) >> 0x20) * fVar9,
                        (float)*(undefined8 *)(lVar4 + 0x50) * fVar10 +
                        (float)*(undefined8 *)(lVar4 + 0x48) * fVar9);
    lVar5 = *(long *)(lVar4 + 0x120);
    if (0 < (int)((ulong)(*(long *)(lVar4 + 0x128) - lVar5) >> 3) * -0x55555555) {
      lVar7 = 0;
      lVar8 = 0;
      do {
        uVar3 = FUN_002eb714(&local_98,lVar5 + lVar7);
        if (((uVar3 & 1) != 0) &&
           (uVar3 = FUN_0032fa08(0x3e19999a,*param_2 + 0x48,*(long *)(*param_2 + 0x120) + lVar7),
           (uVar3 & 1) == 0)) {
          *(int *)(*param_2 + 0x138) = (int)lVar8;
        }
        lVar4 = *param_2;
        lVar8 = lVar8 + 1;
        lVar7 = lVar7 + 0x18;
        lVar5 = *(long *)(lVar4 + 0x120);
      } while (lVar8 < (int)((ulong)(*(long *)(lVar4 + 0x128) - lVar5) >> 3) * -0x55555555);
    }
  }
  if (-1 < *(int *)(lVar4 + 0x138)) {
    *(undefined4 *)(lVar4 + 0xe8) = 1;
    lVar4 = *param_2;
  }
  if (*(int *)(lVar4 + 0xe8) == 1) {
    bVar2 = (char)param_1[0x42] == '\0';
  }
  else {
    bVar2 = false;
  }
  *(bool *)(lVar4 + 0xec) = bVar2;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032fa08  FUN_0032fa08  size=140

uint FUN_0032fa08(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *param_3;
  if ((int)((ulong)(param_3[1] - lVar2) >> 3) < 1) {
    uVar1 = 0;
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    do {
      uVar1 = FUN_00333320(param_1,param_2,lVar2 + lVar3);
      if ((uVar1 & 1) != 0) break;
      lVar2 = *param_3;
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 8;
    } while (lVar4 < (int)((ulong)(param_3[1] - lVar2) >> 3));
  }
  return uVar1 & 1;
}


// ==== 0032fa94  FUN_0032fa94  size=208

void FUN_0032fa94(long *param_1,long *param_2,byte param_3,byte param_4)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OVR::Guardian::GobbBuilder::ValidateGuardian
            ((GobbBuilder *)(param_1 + 0x20),(bool)(param_3 & 1),(bool)(param_4 & 1));
  local_48 = *param_2;
  local_40 = (__shared_weak_count *)param_2[1];
  if (local_40 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_40 + 8);
  }
  (**(code **)(*param_1 + 0x90))(param_1,&local_48);
  this = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(int *)(*param_2 + 0xe8) == 1);
}


// ==== 00330e7c  FUN_00330e7c  size=52

void FUN_00330e7c(undefined8 param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x140))();
                    /* WARNING: Could not recover jumptable at 0x00330eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe0))(param_1);
  return;
}


// ==== 00330eb0  FUN_00330eb0  size=60

void FUN_00330eb0(undefined8 param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x140))();
                    /* WARNING: Could not recover jumptable at 0x00330ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe8))(param_1,plVar1,param_3);
  return;
}


// ==== 00330eec  FUN_00330eec  size=328

void FUN_00330eec(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*param_2 + 0x140))();
  (**(code **)(*plVar2 + 0xe8))(&local_48,plVar2,param_3);
  if (local_48 == 0) {
    if ((DAT_005267c0 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianMapDataMgr_005267b0,1,"{} Failed to get surface for id: {}",0x23,
                   "GetSurfacePointsFromId",0x16,param_3);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (4 < (DAT_005267c0 & 0xf)) {
      FUN_00334d6c(&PTR_s_GuardianMapDataMgr_005267b0,5,
                   "{} returning surface points of size {} from surface {}",0x36,
                   "GetSurfacePointsFromId",0x16,
                   (*(long *)(local_48 + 0x10) - *(long *)(local_48 + 8) >> 2) * -0x5555555555555555
                  );
    }
    FUN_002ce240(param_1,local_48 + 8);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331078  FUN_00331078  size=180

void FUN_00331078(undefined8 param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  void **ppvVar3;
  long *local_68;
  long *plStack_60;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
  plVar2 = (long *)(**(code **)(*param_2 + 0x140))();
  (**(code **)(*plVar2 + 0xf0))(&local_68,plVar2,param_3);
  if (local_68 == plStack_60) {
    ppvVar3 = &local_50;
  }
  else {
    ppvVar3 = (void **)(*local_68 + 8);
  }
  FUN_002ce240(param_1,ppvVar3);
  FUN_002d2030(&local_68);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331150  FUN_00331150  size=116

bool FUN_00331150(long *param_1)

{
  long lVar1;
  long *plVar2;
  long local_40;
  long lStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*param_1 + 0x140))();
  (**(code **)(*plVar2 + 0xe0))(&local_40);
  FUN_002d2030(&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_40 != lStack_38;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003311c4  FUN_003311c4  size=140

undefined4 FUN_003311c4(long *param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long *local_40;
  long *plStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*param_1 + 0x140))();
  (**(code **)(*plVar2 + 0xf0))(&local_40,plVar2,param_2);
  if (local_40 == plStack_38) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*local_40 + 4);
  }
  FUN_002d2030(&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331250  FUN_00331250  size=188

undefined1  [16] FUN_00331250(long *param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*param_1 + 0x140))();
  (**(code **)(*plVar2 + 0xe8))(&local_48,plVar2,param_2);
  if (local_48 == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(local_48 + 0x40);
    uVar5 = *(undefined8 *)(local_48 + 0x48);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar6._8_8_ = uVar5;
    auVar6._0_8_ = uVar4;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033130c  FUN_0033130c  size=116

undefined8 FUN_0033130c(long *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*param_1 + 0xf0))();
  if (auVar3._0_8_ != 0 || auVar3._8_8_ != 0) {
    plVar1 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
                    /* WARNING: Could not recover jumptable at 0x00331368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,auVar3._0_8_,auVar3._8_8_);
    return uVar2;
  }
  return 0;
}


// ==== 0033198c  FUN_0033198c  size=224

void FUN_0033198c(long *param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*param_1 + 0x140))();
  (**(code **)(*plVar2 + 0xe8))(&local_48,plVar2,param_2);
  plVar2 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  uVar3 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
  (**(code **)(*plVar2 + 0x58))
            (plVar2,uVar3,*(undefined8 *)(local_48 + 0x40),*(undefined8 *)(local_48 + 0x48));
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331aa8  FUN_00331aa8  size=312

uint FUN_00331aa8(long *param_1,long param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  
  if (param_3 == 1) {
    uVar3 = (**(code **)(*param_1 + 0x38))(param_1);
    if ((uVar3 & 1) == 0) {
LAB_00331af8:
      bVar4 = 0;
    }
    else {
      bVar4 = *(byte *)(param_2 + 8) >> 2 & 1;
    }
    uVar3 = (**(code **)(*param_1 + 0x38))(param_1);
    if ((uVar3 & 1) == 0) {
      bVar5 = *(byte *)(param_2 + 8) >> 2 & 1;
      goto LAB_00331b24;
    }
  }
  else {
    if (param_3 - 1U < 2) goto LAB_00331af8;
    bVar4 = 0;
  }
  bVar5 = 0;
LAB_00331b24:
  uVar3 = (**(code **)(*(long *)param_1[0x1c] + 0x78))();
  if (((uVar3 & 1) == 0) && (((*(byte *)(param_2 + 1) & 1) == 0 & (bVar4 ^ 0xff)) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar3 = (**(code **)(*(long *)param_1[0x1c] + 0x78))();
  if ((((uVar3 & 1) == 0) && (((*(byte *)(param_2 + 1) & 1) == 0 & (bVar5 ^ 0xff)) != 0)) ||
     (uVar3 = (**(code **)(*param_1 + 0x38))(param_1), (uVar3 & 1) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],4);
  }
  return (uVar1 | uVar2) & (param_4 ^ 0xffffffff) & 1;
}


// ==== 00331be0  FUN_00331be0  size=292

uint FUN_00331be0(long *param_1,long param_2)

{
  long lVar1;
  __shared_weak_count *this;
  uint uVar2;
  long lVar3;
  long lVar4;
  long local_80;
  __shared_weak_count *p_Stack_78;
  long local_70;
  __shared_weak_count *p_Stack_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_70);
  this = p_Stack_68;
  lVar4 = local_70;
  if ((p_Stack_68 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_68 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x150))(&local_80,param_1);
    p_Stack_68 = *(__shared_weak_count **)(local_80 + 0xd4);
    local_70 = *(long *)(local_80 + 0xcc);
    local_58 = *(undefined4 *)(local_80 + 0xe4);
    local_60 = *(undefined8 *)(local_80 + 0xdc);
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
    }
    uVar2 = FUN_00331d04(0x3c23d70a,param_2 + 0xc41c,&local_70);
    uVar2 = uVar2 ^ 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331d04  FUN_00331d04  size=136

bool FUN_00331d04(float param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  
  if (((ABS(*(float *)(param_3 + 2) - *(float *)(param_2 + 2)) <= param_1) &&
      (ABS(*(float *)((long)param_3 + 0x14) - *(float *)((long)param_2 + 0x14)) <= param_1)) &&
     (ABS(*(float *)(param_3 + 3) - *(float *)(param_2 + 3)) <= param_1)) {
    fVar1 = (float)*param_2 * (float)*param_3 +
            (float)((ulong)*param_2 >> 0x20) * (float)((ulong)*param_3 >> 0x20) +
            (float)param_2[1] * (float)param_3[1] +
            (float)((ulong)param_2[1] >> 0x20) * (float)((ulong)param_3[1] >> 0x20);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    return 1.0 - param_1 <= fVar1;
  }
  return false;
}


// ==== 00332714  FUN_00332714  size=8

undefined8 FUN_00332714(long param_1)

{
  return *(undefined8 *)(param_1 + 0x218);
}


// ==== 0033271c  FUN_0033271c  size=28

void FUN_0033271c(undefined8 *param_1,long param_2)

{
  if (*(long **)(param_2 + 0x218) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0033272c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_2 + 0x218) + 0x78))();
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00332738  FUN_00332738  size=16

void FUN_00332738(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00332744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x218) + 0x88))();
  return;
}


// ==== 00332748  FUN_00332748  size=16

void FUN_00332748(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00332754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x218) + 0xb8))();
  return;
}


// ==== 00335618  FUN_00335618  size=16

void FUN_00335618(undefined8 param_1)

{
  FUN_002ca5f0(param_1,&DAT_00232a58);
  return;
}


// ==== 00335628  FUN_00335628  size=84

void FUN_00335628(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  
  this = *(__shared_weak_count **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}


// ==== 0033567c  FUN_0033567c  size=16

bool FUN_0033567c(long param_1)

{
  return *(long *)(param_1 + 8) != 0;
}


// ==== 0033568c  FUN_0033568c  size=112

void FUN_0033568c(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x30) == '\0') {
    local_2c = 0;
    plVar3 = *(long **)(param_1 + 8);
    uVar2 = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x40))(plVar3,&local_2c);
      uVar2 = local_2c;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x34);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 003356fc  FUN_003356fc  size=16

void FUN_003356fc(long param_1,byte param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x30) = param_2 & 1;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  return;
}


// ==== 0033570c  FUN_0033570c  size=112

void FUN_0033570c(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x38) == '\0') {
    local_2c = 0;
    plVar3 = *(long **)(param_1 + 8);
    uVar2 = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x58))(plVar3,&local_2c);
      uVar2 = local_2c;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x3c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0033577c  FUN_0033577c  size=16

void FUN_0033577c(long param_1,byte param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x38) = param_2 & 1;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  return;
}


// ==== 0033578c  FUN_0033578c  size=72

bool FUN_0033578c(long param_1,float *param_2)

{
  bool bVar1;
  ulong uVar2;
  
  bVar1 = false;
  if (*(long **)(param_1 + 8) != (long *)0x0) {
    uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x60))();
    if ((uVar2 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = !NAN(*param_2);
    }
  }
  return bVar1;
}


// ==== 003357d4  FUN_003357d4  size=24

void FUN_003357d4(long param_1)

{
  if (*(long **)(param_1 + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003357e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 8) + 0x18))();
    return;
  }
  return;
}


// ==== 003357ec  FUN_003357ec  size=28

void FUN_003357ec(long param_1,uint param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00335800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x70))(plVar1,param_2 & 1);
    return;
  }
  return;
}


// ==== 00335808  FUN_00335808  size=136

uint FUN_00335808(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 8);
  uVar2 = 0;
  if (plVar3 != (long *)0x0) {
    local_2c = 0;
    uVar4 = (**(code **)(*plVar3 + 0x58))(plVar3,&local_2c);
    if (((uVar4 & 1) == 0) || (uVar2 = 0, local_2c == 1)) {
      uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x80))();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00338728  FUN_00338728  size=40

void FUN_00338728(long param_1)

{
  *(undefined1 *)(param_1 + 0x571) = 1;
  *(undefined8 *)(param_1 + 0x438) = *(undefined8 *)(param_1 + 0x430);
  *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x470);
  *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x4a0);
  FUN_00337d04(0);
  return;
}


// ==== 00338750  FUN_00338750  size=48

void FUN_00338750(long param_1)

{
  (**(code **)(**(long **)(param_1 + 800) + 0x50))();
  *(undefined1 *)(param_1 + 0x571) = 0;
  return;
}


// ==== 00338780  FUN_00338780  size=8

undefined1 FUN_00338780(long param_1)

{
  return *(undefined1 *)(param_1 + 0x571);
}


// ==== 00338788  FUN_00338788  size=16

void FUN_00338788(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00338794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 800) + 0x58))();
  return;
}


// ==== 00338798  FUN_00338798  size=16

void FUN_00338798(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x003387a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 800) + 0x60))();
  return;
}


// ==== 00338bb8  FUN_00338bb8  size=52

void FUN_00338bb8(long param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_003e1e78();
  *(float *)(param_1 + 0x578) = (float)dVar1;
  *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(*(long *)(param_1 + 0x430) + 4);
  return;
}


// ==== 00338bec  FUN_00338bec  size=192

void FUN_00338bec(long param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  
  dVar3 = (double)FUN_003e1e78();
  fVar5 = (float)(dVar3 - (double)*(float *)(param_1 + 0x578));
  fVar1 = *(float *)(param_1 + 0x574) + 0.05;
  if (fVar5 <= 0.8) {
    fVar4 = *(float *)(param_1 + 0x57c);
    fVar1 = fVar1 - fVar4;
    fVar2 = 1.0;
    if (fVar5 <= 0.8) {
      fVar2 = (float)FUN_003c9110(fVar5 / 0.8);
      fVar4 = *(float *)(param_1 + 0x57c);
    }
    fVar1 = fVar1 * fVar2;
    *(float *)(*(long *)(param_1 + 0x430) + 4) = fVar4 + fVar1;
    *(float *)(*(long *)(param_1 + 0x430) + 0x10) = fVar1 + *(float *)(param_1 + 0x57c);
  }
  else {
    *(float *)(*(long *)(param_1 + 0x430) + 4) = fVar1;
    *(float *)(*(long *)(param_1 + 0x430) + 0x10) = *(float *)(param_1 + 0x574) + 0.05;
    *(float *)(param_1 + 0x568) = *(float *)(param_1 + 0x574) + 0.05;
  }
  return;
}


// ==== 00338cac  FUN_00338cac  size=8

undefined1 FUN_00338cac(long param_1)

{
  return *(undefined1 *)(param_1 + 0x561);
}


// ==== 00338cb4  FUN_00338cb4  size=80

void FUN_00338cb4(long param_1,char *param_2)

{
  char cVar1;
  
  if (*param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x560) = 0;
    (**(code **)(**(long **)(param_1 + 0x28) + 0x18))(*(long **)(param_1 + 0x28),2);
    cVar1 = *param_2;
  }
  else {
    cVar1 = '\x01';
  }
  *(char *)(param_1 + 0x561) = cVar1;
  return;
}


// ==== 00338d04  FUN_00338d04  size=16

void FUN_00338d04(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00338d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 800) + 0x70))();
  return;
}


// ==== 00338d14  FUN_00338d14  size=20

void FUN_00338d14(long param_1,undefined1 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00338d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 800) + 0x88))(*(long **)(param_1 + 800),*param_2);
  return;
}


// ==== 00338d28  FUN_00338d28  size=32

int FUN_00338d28(long param_1)

{
  return (int)((ulong)(*(long *)(param_1 + 0x4a8) - *(long *)(param_1 + 0x4a0)) >> 2) * -0x55555555;
}


// ==== 00338d48  FUN_00338d48  size=16

void FUN_00338d48(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00338d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 800) + 0x80))();
  return;
}


// ==== 00338d58  FUN_00338d58  size=128

void FUN_00338d58(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x4a8);
  if (puVar2 < *(undefined8 **)(param_1 + 0x4b0)) {
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    *(long *)(param_1 + 0x4a8) = (long)puVar2 + 0xc;
  }
  else {
    FUN_002d9200(param_1 + 0x4a0,&local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003396bc  FUN_003396bc  size=312

void FUN_003396bc(long param_1,long param_2)

{
  long lVar1;
  undefined2 uVar2;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  void *local_68;
  void *local_60;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0038d640(*(undefined1 *)(param_2 + 0xdd),*(undefined1 *)(param_2 + 0xdc),
                       *(undefined1 *)(param_1 + 0x4b8),*(undefined1 *)(param_1 + 0x4b9));
  *(undefined2 *)(param_1 + 0x4b8) = uVar2;
  FUN_002ce240(&local_68,param_1 + 0x430);
  FUN_0038b118(&local_50,&local_68);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
  }
  FUN_00339828(param_1,param_2,&local_50,auStack_6c,auStack_70,auStack_74,auStack_78);
  if ((((*(char *)(param_2 + 0xe0) != '\0') || (*(char *)(param_2 + 0xdf) != '\0')) &&
      (*(char *)(param_1 + 0x4b9) != '\0')) && (*(char *)(param_1 + 0x4b8) != '\0')) {
    FUN_00339c28(param_1,param_2,&local_50,auStack_74,auStack_78);
    FUN_0038d5c0(param_1 + 0x508,param_1 + 0x514,param_2);
    FUN_002fb4e8(param_1 + 0x520,*(undefined8 *)(param_1 + 0x430),*(undefined8 *)(param_1 + 0x438));
  }
  FUN_00339d54(param_1,param_2,&local_50,auStack_6c,auStack_70,auStack_74,auStack_78);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339828  FUN_00339828  size=852

void FUN_00339828(long param_1,long param_2,long *param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  void *local_98;
  void *local_90;
  long local_80;
  
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x4b9) == '\0') {
    FUN_002ce240(&local_98,param_3);
    uVar2 = *(undefined4 *)(param_2 + 0x78);
    uVar11 = *(undefined4 *)(param_2 + 0x7c);
    uVar10 = FUN_0038b298(*(undefined4 *)(param_2 + 0x74),param_1 + 0x4c0,&local_98);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    uVar9 = FUN_0038bbac(uVar10);
    *param_4 = uVar9;
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    piVar8 = *(int **)(param_1 + 0x4c0);
    piVar4 = *(int **)(param_1 + 0x4c8);
    if (piVar8 != piVar4) {
      while( true ) {
        puVar3 = (undefined8 *)(*param_3 + (long)*piVar8 * 0xc);
        if (local_a8 == local_a0) {
          FUN_002ce73c(&local_b0);
        }
        else {
          uVar5 = *puVar3;
          *(undefined4 *)(local_a8 + 1) = *(undefined4 *)(puVar3 + 1);
          *local_a8 = uVar5;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        if (piVar4 + -1 == piVar8) break;
        piVar8 = piVar8 + 1;
      }
    }
    FUN_002ce240(&local_c8,&local_b0);
    uVar9 = FUN_0038bb0c(&local_c8);
    *(undefined4 *)(param_1 + 0x4f0) = uVar9;
    *(undefined4 *)(param_1 + 0x4f4) = uVar2;
    *(undefined4 *)(param_1 + 0x4f8) = uVar11;
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    bVar7 = (float)uVar10 < 0.1 && 0.0 <= (float)uVar10;
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
  }
  else {
    bVar7 = false;
  }
  FUN_0033a6a4(&local_e0,param_1 + 0x4c0);
  uVar2 = FUN_0038c6a8(&local_e0);
  *param_6 = uVar2;
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (*(char *)(param_1 + 0x4b8) == '\0') {
    FUN_002ce240(&local_f8,param_3);
    uVar2 = *(undefined4 *)(param_2 + 0x90);
    uVar11 = *(undefined4 *)(param_2 + 0x94);
    uVar10 = FUN_0038b298(*(undefined4 *)(param_2 + 0x8c),param_1 + 0x4d8,&local_f8);
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    uVar9 = FUN_0038bbac(uVar10);
    *param_5 = uVar9;
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    piVar8 = *(int **)(param_1 + 0x4d8);
    piVar4 = *(int **)(param_1 + 0x4e0);
    if (piVar8 != piVar4) {
      while( true ) {
        puVar3 = (undefined8 *)(*param_3 + (long)*piVar8 * 0xc);
        if (local_a8 == local_a0) {
          FUN_002ce73c(&local_b0);
        }
        else {
          uVar5 = *puVar3;
          *(undefined4 *)(local_a8 + 1) = *(undefined4 *)(puVar3 + 1);
          *local_a8 = uVar5;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        if (piVar4 + -1 == piVar8) break;
        piVar8 = piVar8 + 1;
      }
    }
    FUN_002ce240(&local_110,&local_b0);
    uVar9 = FUN_0038bb0c(&local_110);
    *(undefined4 *)(param_1 + 0x4fc) = uVar9;
    *(undefined4 *)(param_1 + 0x500) = uVar2;
    *(undefined4 *)(param_1 + 0x504) = uVar11;
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    bVar6 = (float)uVar10 < 0.1 && 0.0 <= (float)uVar10;
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
  }
  else {
    bVar6 = false;
  }
  FUN_0033a6a4(&local_128,param_1 + 0x4d8);
  uVar2 = FUN_0038c6a8(&local_128);
  *param_7 = uVar2;
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    operator_delete(local_128);
  }
  if ((*(char *)(param_2 + 0xdf) != '\0') && (*(char *)(param_1 + 0x4b9) == '\0')) {
    *(bool *)(param_1 + 0x4b9) = bVar7;
  }
  if ((*(char *)(param_2 + 0xe0) != '\0') && (*(char *)(param_1 + 0x4b8) == '\0')) {
    *(bool *)(param_1 + 0x4b8) = bVar6;
  }
  if (*(long *)(lVar1 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033a410  FUN_0033a410  size=100

void FUN_0033a410(long *param_1,undefined4 param_2)

{
  (**(code **)(*(long *)param_1[2] + 0x368))((long *)param_1[2],1);
  (**(code **)(*param_1 + 0xf8))(param_1);
  (**(code **)(*param_1 + 0x68))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0033a470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,param_2);
  return;
}


// ==== 0033a4d0  FUN_0033a4d0  size=212

void FUN_0033a4d0(long *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0xf8))();
  (**(code **)(*(long *)param_1[2] + 0x368))((long *)param_1[2],1);
  local_48 = 0;
  local_40 = 0;
  puVar2 = (undefined8 *)param_1[0x87];
  if (puVar2 < (undefined8 *)param_1[0x88]) {
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    param_1[0x87] = (long)puVar2 + 0xc;
  }
  else {
    FUN_002d9200(param_1 + 0x86,&local_48);
  }
  (**(code **)(*param_1 + 0xc0))(param_1,param_2);
  (**(code **)(*param_1 + 0x68))(param_1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034c26c  FUN_0034c26c  size=72

void FUN_0034c26c(undefined8 *param_1,long param_2)

{
  void *__s;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_002ce698();
    __s = (void *)param_1[1];
    memset(__s,0,param_2 << 3);
    param_1[1] = (void *)((long)__s + param_2 * 8);
  }
  return;
}


// ==== 0036933c  FUN_0036933c  size=44

void FUN_0036933c(long *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  FUN_002dc970(param_1 + 2);
  return;
}


// ==== 00369368  FUN_00369368  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00369368(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar1 = *(long *)(param_1 + 0x108);
  lVar9 = *(long *)(param_1 + 0x110);
  if (lVar9 != lVar1) {
    do {
      lVar9 = lVar9 + -0x40;
      FUN_0036a930(param_1 + 0x118,lVar9);
    } while (lVar1 != lVar9);
  }
  *(long *)(param_1 + 0x110) = lVar1;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
  uVar8 = ram0x0052ca38;
  uVar7 = ram0x0052ca30;
  uVar6 = DAT_0052ca20;
  uVar5 = DAT_0052ca18;
  uVar4 = ram0x0052ca10;
  uVar3 = ram0x0052ca08;
  uVar2 = _DAT_0052ca00;
  *(undefined8 *)(param_1 + 0x15c) = _DAT_0052ca28;
  *(undefined8 *)(param_1 + 0x154) = uVar6;
  *(undefined8 *)(param_1 + 0x16c) = uVar8;
  *(undefined8 *)(param_1 + 0x164) = uVar7;
  *(undefined8 *)(param_1 + 0x13c) = uVar3;
  *(undefined8 *)(param_1 + 0x134) = uVar2;
  *(undefined8 *)(param_1 + 0x14c) = uVar5;
  *(undefined8 *)(param_1 + 0x144) = uVar4;
  *(undefined4 *)(param_1 + 0x174) = 0;
  return;
}


// ==== 0036979c  FUN_0036979c  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0036979c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float *local_f8;
  float *local_f0;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  __shared_weak_count *local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_98;
  undefined4 local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  lVar4 = *(long *)(param_1 + 0x108);
  iVar5 = (int)((ulong)(*(long *)(param_1 + 0x110) - lVar4) >> 6);
  uVar16 = ram0x00528264;
  fVar15 = (float)DAT_00528260;
  if (iVar5 + -1 < 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    iVar5 = iVar5 + -2;
    while( true ) {
      puVar1 = (undefined8 *)(lVar4 + (ulong)(iVar5 + 1) * 0x40);
      local_c8 = *puVar1;
      local_c0 = (__shared_weak_count *)puVar1[1];
      if (local_c0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_c0 + 8);
      }
      local_b8 = *(undefined4 *)(puVar1 + 2);
      FUN_002ce240(&local_b0,puVar1 + 3);
      lVar4 = lVar4 + (ulong)(iVar5 + 1) * 0x40;
      local_90 = *(undefined4 *)(lVar4 + 0x38);
      uVar6 = *(undefined8 *)(lVar4 + 0x30);
      local_98._4_4_ = (int)((ulong)uVar6 >> 0x20);
      bVar3 = local_98._4_4_ == 4;
      local_98 = uVar6;
      if (bVar3) {
        FUN_002ce240(&local_f8,&local_b0);
        fVar17 = *local_f8;
        uVar6 = *(undefined8 *)(local_f8 + 1);
        if (local_d8 == local_d0) {
          FUN_002ce73c(&local_e0);
        }
        else {
          uVar7 = *(undefined8 *)local_f8;
          *(float *)(local_d8 + 1) = local_f8[2];
          *local_d8 = uVar7;
          local_d8 = (undefined8 *)((long)local_d8 + 0xc);
        }
        if (local_f8 != (float *)0x0) {
          local_f0 = local_f8;
          operator_delete(local_f8);
        }
        iVar10 = iVar10 + 1;
        fVar15 = fVar15 + fVar17;
        uVar16 = CONCAT44((float)((ulong)uVar16 >> 0x20) + (float)((ulong)uVar6 >> 0x20),
                          (float)uVar16 + (float)uVar6);
      }
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
      this = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      if (iVar5 < 0) break;
      lVar4 = *(long *)(param_1 + 0x108);
      iVar5 = iVar5 + -1;
    }
  }
  fVar17 = 0.0;
  if (local_d8 == local_e0) {
    fVar15 = 0.0;
  }
  else {
    fVar11 = 1.0 / (float)iVar10;
    lVar4 = 0;
    uVar8 = 0;
    uVar9 = ((long)local_d8 - (long)local_e0 >> 2) * -0x5555555555555555;
    fVar17 = 0.0;
    do {
      uVar6 = *(undefined8 *)((float *)((long)local_e0 + lVar4) + 1);
      uVar8 = uVar8 + 1;
      fVar13 = (float)uVar6 - (float)uVar16 * fVar11;
      fVar14 = (float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar16 >> 0x20) * fVar11;
      fVar12 = *(float *)((long)local_e0 + lVar4) - fVar15 * fVar11;
      fVar17 = fVar17 + SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
      lVar4 = lVar4 + 0xc;
    } while (uVar8 < uVar9);
    fVar15 = (float)uVar9;
  }
  *(float *)(param_1 + 0x120) = 0.1 / (fVar17 / fVar15);
  if (local_e0 != (undefined8 *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00369ab0  FUN_00369ab0  size=420

void FUN_00369ab0(long param_1,int param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *this;
  long lVar5;
  ulong uVar6;
  void *local_90;
  void *local_88;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(param_1 + 0x108);
  if (*(long *)(param_1 + 0x110) != lVar4) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      lVar1 = lVar4 + lVar5;
      this = *(__shared_weak_count **)(lVar1 + 8);
      if (this != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this + 8);
      }
      iVar2 = *(int *)(lVar1 + 0x10);
      FUN_002ce240(&local_90,lVar1 + 0x18);
      local_70 = *(undefined4 *)(lVar4 + lVar5 + 0x38);
      local_78 = *(undefined8 *)(lVar4 + lVar5 + 0x30);
      if (iVar2 == param_2) {
        if ((long)param_3 + (-0x18 - *(long *)(param_1 + 0x108)) != lVar5) {
          FUN_002fb4e8(*(long *)(param_1 + 0x108) + lVar5 + 0x18,*param_3,param_3[1]);
        }
        if (local_90 != (void *)0x0) {
          local_88 = local_90;
          operator_delete(local_90);
        }
        if ((this != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        break;
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      if ((this != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      lVar4 = *(long *)(param_1 + 0x108);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x40;
    } while (uVar6 < (ulong)(*(long *)(param_1 + 0x110) - lVar4 >> 6));
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00369cb4  FUN_00369cb4  size=432

undefined1  [16] FUN_00369cb4(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  ulong local_d0;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined4 local_98;
  void *local_90;
  void *local_88;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(param_1 + 0x108);
  uVar8 = DAT_00528260;
  if (*(long *)(param_1 + 0x110) != lVar4) {
    lVar7 = 0;
    uVar8 = 0;
    iVar6 = 0;
    local_d0 = DAT_00528260;
    do {
      puVar1 = (undefined8 *)(lVar4 + lVar7);
      local_a8 = *puVar1;
      local_a0 = (__shared_weak_count *)puVar1[1];
      if (local_a0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_a0 + 8);
      }
      local_98 = *(undefined4 *)(puVar1 + 2);
      FUN_002ce240(&local_90,puVar1 + 3);
      local_70 = *(undefined4 *)(lVar4 + lVar7 + 0x38);
      uVar5 = *(undefined8 *)(lVar4 + lVar7 + 0x30);
      local_78._4_4_ = (int)((ulong)uVar5 >> 0x20);
      bVar3 = local_78._4_4_ == 4;
      local_78 = uVar5;
      if (bVar3) {
        FUN_002ce240(&local_c0,&local_90);
        iVar6 = iVar6 + 1;
        local_b8 = local_c0;
        local_d0 = CONCAT44((float)(local_d0 >> 0x20) +
                            (float)((ulong)*local_c0 >> 0x20) * *(float *)(param_1 + 0x120),
                            (float)local_d0 + (float)*local_c0 * *(float *)(param_1 + 0x120));
        operator_delete(local_c0);
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      this = local_a0;
      if ((local_a0 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      lVar4 = *(long *)(param_1 + 0x108);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x40;
    } while (uVar8 < (ulong)(*(long *)(param_1 + 0x110) - lVar4 >> 6));
    uVar8 = CONCAT44((float)(local_d0 >> 0x20) * (1.0 / (float)iVar6),
                     (float)local_d0 * (1.0 / (float)iVar6));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar8;
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c0e4  FUN_0038c0e4  size=168

void FUN_0038c0e4(long *param_1,undefined8 param_2,float *param_3)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pfVar2 = (float *)*param_1;
  fVar3 = pfVar2[1];
  fStack_44 = pfVar2[3];
  fVar4 = pfVar2[4];
  fStack_3c = pfVar2[5];
  fVar5 = fVar4;
  if (fVar4 <= fVar3) {
    fVar5 = fVar3;
    fVar3 = fVar4;
  }
  local_50 = fStack_44 - (fStack_44 - *pfVar2);
  local_48 = fStack_3c - (fStack_3c - pfVar2[2]);
  fStack_4c = fVar3;
  local_40 = fVar3;
  FUN_002fb4e8(param_2,&local_50,&local_38);
  *param_3 = ABS(fVar5 - fVar3);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0038c18c  FUN_0038c18c  size=564

void FUN_0038c18c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,long *param_7,long *param_8,long param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float local_110;
  float local_f0;
  float fStack_ec;
  undefined8 local_e8;
  float local_e0;
  undefined4 local_dc;
  float local_d8 [3];
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  uVar10 = *(undefined8 *)(param_9 + 0x74);
  uVar16 = *(undefined8 *)(param_9 + 0x8c);
  fVar14 = *(float *)(param_9 + 0x7c);
  fVar11 = *(float *)(param_9 + 0x94);
  fVar8 = (float)uVar10;
  fVar15 = (float)uVar16;
  fVar7 = fVar8 - fVar15;
  fVar5 = 0.0;
  fVar9 = fVar14 - fVar11;
  fVar13 = SQRT(fVar7 * fVar7 + 0.0 + fVar9 * fVar9);
  fVar12 = 1.0 / fVar13;
  if (fVar13 == 0.0) {
    fVar12 = fVar13;
  }
  fVar13 = param_5 * fVar12 * 0.0 + fVar12 * fVar7 * param_4 + fVar9 * fVar12 * param_6;
  if (fVar13 <= 1.0) {
    if (-1.0 <= fVar13) {
      fVar5 = acosf(fVar13);
    }
    else {
      fVar5 = 3.1415927;
    }
  }
  fVar13 = -fVar5;
  if (param_4 * fVar9 * fVar12 - param_6 * fVar12 * fVar7 <= 0.0) {
    fVar13 = fVar5;
  }
  sincosf(fVar13,&fStack_ec,&local_f0);
  lVar4 = 0;
  local_110 = 0.0;
  do {
    uVar6 = *(undefined8 *)(*param_8 + lVar4);
    local_dc = 0x3f800000;
    local_d8[0] = local_f0;
    local_e8 = CONCAT44((float)((ulong)uVar6 >> 0x20) - param_2,(float)uVar6 - param_1);
    local_e0 = *(float *)((undefined8 *)(*param_8 + lVar4) + 1) - param_3;
    local_d8[1] = 0.0;
    local_d8[2] = fStack_ec;
    uStack_c4 = 0x3f800000;
    local_cc = 0;
    local_bc = 0;
    local_b4 = 0;
    local_b0 = local_f0;
    local_ac = 0;
    uStack_a4 = 0;
    local_9c = 0x3f800000;
    local_b8 = -fStack_ec;
    fVar12 = local_e0;
    fVar5 = local_110;
    fVar7 = (float)FUN_0036acc4(local_d8,&local_e8);
    lVar3 = *param_7;
    param_4 = 1.0 / param_4;
    *(undefined8 *)(lVar3 + lVar4) =
         CONCAT44(-param_2 + ((float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar16 >> 0x20)) * 0.5
                  + param_2 + fVar12 * param_4,
                  -param_1 + (fVar8 + fVar15) * 0.5 + param_1 + fVar7 * param_4);
    *(float *)((undefined8 *)(lVar3 + lVar4) + 1) =
         ((fVar14 + fVar11) * 0.5 - param_3) + param_3 + param_4 * fVar5;
    lVar3 = *param_8 + lVar4;
    lVar1 = *param_7 + lVar4;
    lVar4 = lVar4 + 0xc;
    *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar3 + 4);
  } while (lVar4 != 0x30);
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c3c0  FUN_0038c3c0  size=424

void FUN_0038c3c0(undefined8 *param_1,float param_2,undefined4 param_3,long *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_58;
  float local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_40 = *(undefined4 *)((undefined8 *)*param_4 + 1);
  _local_48 = CONCAT44(param_3,(int)*(undefined8 *)*param_4);
  FUN_002ce73c(param_1,&local_48);
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)param_1[2]) {
    FUN_002ce73c(param_1);
    puVar3 = (undefined8 *)param_1[1];
  }
  else {
    uVar5 = *(undefined8 *)*param_4;
    puVar3 = (undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((undefined8 *)*param_4 + 1);
    *puVar2 = uVar5;
    param_1[1] = puVar3;
  }
  if (puVar3 == (undefined8 *)param_1[2]) {
    FUN_002ce73c(param_1);
    puVar2 = (undefined8 *)param_1[1];
  }
  else {
    uVar5 = *(undefined8 *)(*param_4 + 0xc);
    puVar2 = (undefined8 *)((long)puVar3 + 0xc);
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(*param_4 + 0x14);
    *puVar3 = uVar5;
    param_1[1] = puVar2;
  }
  pfVar4 = (float *)*param_4;
  fVar8 = (float)((ulong)*(undefined8 *)(pfVar4 + 3) >> 0x20);
  fVar10 = (float)((ulong)*(undefined8 *)(pfVar4 + 1) >> 0x20) - pfVar4[5];
  fVar7 = (float)*(undefined8 *)(pfVar4 + 3);
  fVar11 = *pfVar4 - fVar7;
  fVar6 = ((float)*(undefined8 *)(pfVar4 + 1) - fVar8) * 0.0;
  fVar12 = fVar11 - fVar6;
  fVar6 = fVar6 - fVar10;
  fVar11 = fVar10 * 0.0 - fVar11 * 0.0;
  fVar9 = SQRT(fVar6 * fVar6 + fVar11 * fVar11 + fVar12 * fVar12);
  fVar10 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar10 = fVar9;
  }
  local_58 = CONCAT44(fVar8 + fVar11 * fVar10 * param_2,fVar7 + fVar6 * fVar10 * param_2);
  local_50 = pfVar4[5] + param_2 * fVar12 * fVar10;
  if (puVar2 == (undefined8 *)param_1[2]) {
    FUN_002ce73c(param_1,&local_58);
  }
  else {
    *(float *)(puVar2 + 1) = local_50;
    *puVar2 = local_58;
    param_1[1] = (long)puVar2 + 0xc;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c588  FUN_0038c588  size=256

void FUN_0038c588(undefined1 *param_1,float *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (undefined8 *)0x0;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  FUN_002ce73c(&local_50,*param_3 + 0xc);
  if (local_48 == local_40) {
    FUN_002ce73c(&local_50);
  }
  else {
    uVar3 = *(undefined8 *)(*param_3 + 0x18);
    *(undefined4 *)(local_48 + 1) = *(undefined4 *)(*param_3 + 0x20);
    *local_48 = uVar3;
    local_48 = (undefined8 *)((long)local_48 + 0xc);
  }
  lVar2 = *param_3;
  fVar4 = *(float *)(lVar2 + 0x24) - *(float *)(lVar2 + 0x18);
  fVar5 = *(float *)(lVar2 + 0x28) - *(float *)(lVar2 + 0x1c);
  fVar6 = *(float *)(lVar2 + 0x2c) - *(float *)(lVar2 + 0x20);
  *param_2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
  if (&local_50 != (undefined8 **)param_1) {
    FUN_002fb4e8(param_1,local_50,local_48);
  }
  if (local_50 != (undefined8 *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c6a8  FUN_0038c6a8  size=172

undefined4 FUN_0038c6a8(long *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)*param_1;
  if (1 < (ulong)(param_1[1] - (long)puVar2 >> 2)) {
    switch(*puVar2) {
    case 0:
      uVar3 = 4;
      if (puVar2[1] != 3) {
        uVar3 = 7;
      }
      uVar1 = 0;
      if (puVar2[1] != 1) {
        uVar1 = uVar3;
      }
      return uVar1;
    case 1:
      if (puVar2[1] == 2) {
        return 3;
      }
      break;
    case 2:
      if (puVar2[1] == 3) {
        return 1;
      }
      break;
    case 3:
      if (puVar2[1] == 0) {
        return 2;
      }
      break;
    case 4:
      if (puVar2[1] == 5) {
        return 5;
      }
    }
  }
  return 7;
}


// ==== 0038c754  FUN_0038c754  size=692

void FUN_0038c754(long *param_1,long *param_2,undefined4 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float local_e0;
  float fStack_dc;
  undefined8 local_d8;
  float local_d0;
  undefined4 local_cc;
  float local_c8 [3];
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(param_1,param_2);
  switch(param_3) {
  case 0:
    lVar8 = *param_2;
    pfVar2 = (float *)(lVar8 + 0xc);
    pfVar4 = (float *)(lVar8 + 0x10);
    pfVar5 = (float *)(lVar8 + 0x14);
    goto LAB_0038c7f0;
  case 1:
    lVar8 = *param_2;
    pfVar2 = (float *)(lVar8 + 0x18);
    pfVar4 = (float *)(lVar8 + 0x1c);
    pfVar5 = (float *)(lVar8 + 0x20);
    pfVar6 = (float *)(lVar8 + 0xc);
    pfVar7 = (float *)(lVar8 + 0x10);
    pfVar9 = (float *)(lVar8 + 0x14);
    break;
  case 2:
    lVar8 = *param_2;
    pfVar2 = (float *)(lVar8 + 0x24);
    pfVar4 = (float *)(lVar8 + 0x28);
    pfVar5 = (float *)(lVar8 + 0x2c);
LAB_0038c7f0:
    pfVar6 = (float *)(lVar8 + 0x18);
    pfVar7 = (float *)(lVar8 + 0x1c);
    pfVar9 = (float *)(lVar8 + 0x20);
    break;
  case 3:
    lVar8 = *param_2;
    pfVar2 = (float *)(lVar8 + 0x18);
    pfVar4 = (float *)(lVar8 + 0x1c);
    pfVar5 = (float *)(lVar8 + 0x20);
    pfVar6 = (float *)(lVar8 + 0x24);
    pfVar7 = (float *)(lVar8 + 0x28);
    pfVar9 = (float *)(lVar8 + 0x2c);
    break;
  default:
    goto switchD_0038c7c8_default;
  }
  fVar14 = *pfVar6 - *pfVar2;
  uVar21 = *param_4;
  fVar13 = *pfVar7 - *pfVar4;
  fVar10 = *pfVar9 - *pfVar5;
  fVar22 = *(float *)(param_4 + 1);
  fVar19 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar10 * fVar10);
  fVar16 = (float)*param_5 - (float)uVar21;
  fVar17 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar21 >> 0x20);
  fVar11 = 1.0 / fVar19;
  if (fVar19 == 0.0) {
    fVar11 = fVar19;
  }
  fVar18 = *(float *)(param_5 + 1) - fVar22;
  fVar20 = SQRT(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
  fVar19 = 1.0 / fVar20;
  if (fVar20 == 0.0) {
    fVar19 = fVar20;
  }
  fVar20 = fVar19 * fVar16;
  fVar17 = acosf(fVar13 * fVar11 * fVar19 * fVar17 + fVar20 * fVar14 * fVar11 +
                 fVar18 * fVar19 * fVar10 * fVar11);
  fVar13 = -fVar17;
  if (0.0 <= fVar10 * fVar11 * fVar20 - fVar14 * fVar11 * fVar18 * fVar19) {
    fVar13 = fVar17;
  }
  sincosf(fVar13,&fStack_dc,&local_e0);
  uVar15 = 0;
  lVar8 = 0;
  local_c8[2] = fStack_dc;
  local_a8 = -fStack_dc;
  local_c8[1] = 0.0;
  local_ac = 0;
  local_a4 = 0;
  local_94 = 0;
  local_9c = 0;
  local_c8[0] = local_e0;
  local_a0 = local_e0;
  uStack_b4 = 0x3f800000;
  local_bc = 0;
  local_8c = 0x3f800000;
  while( true ) {
    uVar12 = *(undefined8 *)(*param_1 + lVar8);
    local_cc = 0x3f800000;
    local_d8 = CONCAT44((float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar21 >> 0x20),
                        (float)uVar12 - (float)uVar21);
    local_d0 = *(float *)((undefined8 *)(*param_1 + lVar8) + 1) - fVar22;
    fVar11 = (float)FUN_0036acc4(local_c8,&local_d8);
    fVar10 = *(float *)(param_4 + 1);
    lVar3 = *param_1;
    fVar16 = 1.0 / fVar16;
    *(undefined8 *)(lVar3 + lVar8) =
         CONCAT44((float)((ulong)*param_4 >> 0x20) + fVar16 * 0.0,(float)*param_4 + fVar11 * fVar16)
    ;
    *(float *)((undefined8 *)(lVar3 + lVar8) + 1) = fVar10 + fVar16 * (float)uVar15;
    *(undefined4 *)(*param_1 + lVar8 + 4) = *(undefined4 *)(*param_2 + lVar8 + 4);
    if (lVar8 == 0x24) break;
    uVar21 = *param_4;
    fVar22 = *(float *)(param_4 + 1);
    lVar8 = lVar8 + 0xc;
  }
switchD_0038c7c8_default:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ca28  FUN_0038ca28  size=88

float FUN_0038ca28(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  fVar1 = param_4;
  if (1e-05 <= ABS(param_2 - param_3)) {
    if (1e-05 <= ABS(param_4 - param_5)) {
      fVar1 = param_4 + (param_5 - param_4) * ((param_1 - param_2) / (param_3 - param_2));
    }
  }
  else if (param_2 <= param_1) {
    fVar1 = param_5;
  }
  if (param_5 <= fVar1) {
    fVar1 = param_5;
  }
  if (param_4 <= fVar1) {
    param_4 = fVar1;
  }
  return param_4;
}


// ==== 0038ca80  FUN_0038ca80  size=132

void FUN_0038ca80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = param_1;
  uStack_44 = param_2;
  local_40 = param_3;
  uStack_3c = param_4;
  FUN_0033426c(&local_48,&local_4c,auStack_50,auStack_54);
  local_60 = 0x3f80000000000000;
  local_58 = 0;
  FUN_0032c5b4(local_4c,&local_38,&local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38,uStack_34,local_30,uStack_2c);
}


// ==== 0038cb04  FUN_0038cb04  size=148

void FUN_0038cb04(undefined4 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_48;
  float local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = param_2[2];
  fVar7 = *(float *)(param_2 + 3);
  uStack_3c = *(undefined4 *)((long)param_2 + 0xc);
  fVar8 = *(float *)(param_3 + 0x18) - fVar7;
  fVar6 = -(float)*param_2;
  local_40 = -*(float *)(param_2 + 1);
  local_48 = CONCAT44(-(float)((ulong)*param_2 >> 0x20),fVar6);
  uVar4 = uStack_3c;
  uVar2 = FUN_002d1f54(&local_48);
  *param_1 = uVar2;
  param_1[1] = uVar4;
  param_1[2] = fVar6;
  param_1[3] = fVar7;
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                (float)uVar3 - (float)uVar5);
  param_1[6] = fVar8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038cb98  FUN_0038cb98  size=228

void FUN_0038cb98(undefined8 *param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 *param_9)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 local_58;
  float local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = CONCAT44((float)((ulong)param_9[2] >> 0x20) - param_3,(float)param_9[2] - param_2);
  fVar6 = *(float *)(param_9 + 3) - param_4;
  local_50 = fVar6;
  local_48 = param_5;
  uStack_44 = param_6;
  local_40 = param_7;
  uStack_3c = param_8;
  fVar2 = param_2;
  fVar4 = (float)FUN_002d1ec8(&local_48,&local_58);
  local_50 = fVar2;
  local_58 = CONCAT44(fVar6,fVar4);
  param_4 = param_4 + local_50;
  *(float *)(param_9 + 3) = param_4;
  fVar6 = param_3 + fVar6;
  *(float *)(param_9 + 2) = param_2 + fVar4;
  *(float *)((long)param_9 + 0x14) = fVar6;
  uVar5 = FUN_002d1f54(param_9,&local_48);
  *(undefined4 *)param_9 = uVar5;
  *(float *)((long)param_9 + 4) = fVar6;
  *(float *)(param_9 + 1) = param_4;
  *(float *)((long)param_9 + 0xc) = param_3;
  uVar3 = *param_9;
  param_1[1] = param_9[1];
  *param_1 = uVar3;
  uVar3 = param_9[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_9 + 3);
  param_1[2] = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038cc7c  FUN_0038cc7c  size=408

void FUN_0038cc7c(long *param_1,float *param_2,float *param_3,undefined8 *param_4,float *param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_68;
  float fStack_64;
  float local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pfVar4 = (float *)*param_1;
  fVar6 = pfVar4[3];
  pfVar5 = pfVar4 + 6;
  fVar12 = fVar6 - *pfVar4;
  fVar6 = *pfVar5 - fVar6;
  fVar9 = pfVar4[4] - pfVar4[1];
  fVar10 = pfVar4[7] - pfVar4[4];
  fVar7 = pfVar4[5] - pfVar4[2];
  fVar8 = pfVar4[8] - pfVar4[5];
  fVar11 = fVar9 * fVar8 - fVar7 * fVar10;
  fVar8 = fVar7 * fVar6 - fVar12 * fVar8;
  fVar7 = fVar12 * fVar10 - fVar9 * fVar6;
  fVar9 = SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar7 * fVar7);
  fVar6 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar6 = fVar9;
  }
  fVar8 = fVar8 * fVar6;
  fVar11 = fVar11 * fVar6;
  fVar7 = fVar7 * fVar6;
  fVar6 = param_3[1] * fVar8 + fVar11 * *param_3 + fVar7 * param_3[2];
  if (fVar6 <= -1.1920929e-07) {
    fVar6 = (fVar8 * (pfVar4[1] - param_2[1]) + (*pfVar4 - *param_2) * fVar11 +
            (pfVar4[2] - param_2[2]) * fVar7) / fVar6;
    local_68 = *param_2 + fVar6 * *param_3;
    fStack_64 = param_2[1] + fVar6 * param_3[1];
    local_60 = param_2[2] + fVar6 * param_3[2];
    uVar3 = FUN_00389ad0(&local_68,pfVar4,pfVar4 + 3,pfVar5);
    if (((uVar3 & 1) != 0) ||
       (uVar3 = FUN_00389ad0(&local_68,pfVar4,pfVar5,pfVar4 + 9), (uVar3 & 1) != 0)) {
      uVar2 = 1;
      *(float *)(param_4 + 1) = local_60;
      *param_4 = CONCAT44(fStack_64,local_68);
      *param_5 = fVar11;
      param_5[1] = fVar8;
      param_5[2] = fVar7;
      goto LAB_0038cde0;
    }
  }
  uVar2 = 0;
LAB_0038cde0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0038ce14  FUN_0038ce14  size=936

uint FUN_0038ce14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e8;
  undefined8 *puStack_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *puStack_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *puStack_198;
  void *local_190;
  void *local_188;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(&local_190,param_1);
  FUN_0038b118(&local_178,&local_190);
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    operator_delete(local_190);
  }
  local_a0 = local_178[6];
  uStack_98 = *(undefined4 *)(local_178 + 7);
  uStack_8c = *(undefined4 *)((long)local_178 + 0x44);
  uStack_94 = (undefined4)*(undefined8 *)((long)local_178 + 0x3c);
  uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x3c) >> 0x20);
  uStack_88 = *(undefined8 *)((long)local_178 + 0xc);
  local_80 = *(undefined4 *)((long)local_178 + 0x14);
  local_74 = *(undefined4 *)(local_178 + 1);
  local_7c = (undefined4)*local_178;
  uStack_78 = (undefined4)((ulong)*local_178 >> 0x20);
  puVar3 = operator_new(0x30);
  local_1a0 = puVar3 + 6;
  puVar3[3] = uStack_88;
  puVar3[2] = CONCAT44(uStack_8c,uStack_90);
  puVar3[5] = CONCAT44(local_74,uStack_78);
  puVar3[4] = CONCAT44(local_7c,local_80);
  puVar3[1] = CONCAT44(uStack_94,uStack_98);
  *puVar3 = local_a0;
  local_1a8 = puVar3;
  puStack_198 = local_1a0;
  uVar4 = FUN_0038cc7c(&local_1a8,param_2,param_3,param_4,param_5);
  if ((uVar4 & 1) == 0) {
    local_d0 = *(undefined8 *)((long)local_178 + 0x3c);
    uStack_c8 = *(undefined4 *)((long)local_178 + 0x44);
    uStack_bc = *(undefined4 *)(local_178 + 10);
    uStack_c4 = (undefined4)local_178[9];
    uStack_c0 = (undefined4)((ulong)local_178[9] >> 0x20);
    uStack_b8 = local_178[3];
    local_b0 = *(undefined4 *)(local_178 + 4);
    local_a4 = *(undefined4 *)((long)local_178 + 0x14);
    local_ac = (undefined4)*(undefined8 *)((long)local_178 + 0xc);
    uStack_a8 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0xc) >> 0x20);
    puVar5 = operator_new(0x30);
    local_1b8 = puVar5 + 6;
    puVar5[3] = uStack_b8;
    puVar5[2] = CONCAT44(uStack_bc,uStack_c0);
    puVar5[5] = CONCAT44(local_a4,uStack_a8);
    puVar5[4] = CONCAT44(local_ac,local_b0);
    puVar5[1] = CONCAT44(uStack_c4,uStack_c8);
    *puVar5 = local_d0;
    local_1c0 = puVar5;
    puStack_1b0 = local_1b8;
    uVar4 = FUN_0038cc7c(&local_1c0,param_2,param_3,param_4,param_5);
    if ((uVar4 & 1) == 0) {
      local_100 = local_178[9];
      uStack_f8 = *(undefined4 *)(local_178 + 10);
      uStack_ec = *(undefined4 *)((long)local_178 + 0x5c);
      uStack_f4 = (undefined4)*(undefined8 *)((long)local_178 + 0x54);
      uStack_f0 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x54) >> 0x20);
      uStack_e8 = *(undefined8 *)((long)local_178 + 0x24);
      local_e0 = *(undefined4 *)((long)local_178 + 0x2c);
      local_d4 = *(undefined4 *)(local_178 + 4);
      local_dc = (undefined4)local_178[3];
      uStack_d8 = (undefined4)((ulong)local_178[3] >> 0x20);
      puVar6 = operator_new(0x30);
      local_1d0 = puVar6 + 6;
      puVar6[3] = uStack_e8;
      puVar6[2] = CONCAT44(uStack_ec,uStack_f0);
      puVar6[5] = CONCAT44(local_d4,uStack_d8);
      puVar6[4] = CONCAT44(local_dc,local_e0);
      puVar6[1] = CONCAT44(uStack_f4,uStack_f8);
      *puVar6 = local_100;
      local_1d8 = puVar6;
      puStack_1c8 = local_1d0;
      uVar4 = FUN_0038cc7c(&local_1d8,param_2,param_3,param_4,param_5);
      if ((uVar4 & 1) == 0) {
        local_130 = *(undefined8 *)((long)local_178 + 0x54);
        uStack_128 = *(undefined4 *)((long)local_178 + 0x5c);
        uStack_11c = *(undefined4 *)(local_178 + 7);
        uStack_124 = (undefined4)local_178[6];
        uStack_120 = (undefined4)((ulong)local_178[6] >> 0x20);
        uStack_118 = *local_178;
        local_110 = *(undefined4 *)(local_178 + 1);
        local_104 = *(undefined4 *)((long)local_178 + 0x2c);
        local_10c = (undefined4)*(undefined8 *)((long)local_178 + 0x24);
        uStack_108 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x24) >> 0x20);
        puVar7 = operator_new(0x30);
        local_1e8 = puVar7 + 6;
        puVar7[3] = uStack_118;
        puVar7[2] = CONCAT44(uStack_11c,uStack_120);
        puVar7[5] = CONCAT44(local_104,uStack_108);
        puVar7[4] = CONCAT44(local_10c,local_110);
        puVar7[1] = CONCAT44(uStack_124,uStack_128);
        *puVar7 = local_130;
        local_1f0 = puVar7;
        puStack_1e0 = local_1e8;
        uVar4 = FUN_0038cc7c(&local_1f0,param_2,param_3,param_4,param_5);
        if ((uVar4 & 1) == 0) {
          local_160 = *local_178;
          uStack_158 = *(undefined4 *)(local_178 + 1);
          uStack_14c = *(undefined4 *)((long)local_178 + 0x14);
          uStack_154 = (undefined4)*(undefined8 *)((long)local_178 + 0xc);
          uStack_150 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0xc) >> 0x20);
          uStack_148 = local_178[3];
          local_140 = *(undefined4 *)(local_178 + 4);
          local_134 = *(undefined4 *)((long)local_178 + 0x2c);
          local_13c = (undefined4)*(undefined8 *)((long)local_178 + 0x24);
          uStack_138 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x24) >> 0x20);
          puVar8 = operator_new(0x30);
          local_200 = puVar8 + 6;
          puVar8[3] = uStack_148;
          puVar8[2] = CONCAT44(uStack_14c,uStack_150);
          puVar8[5] = CONCAT44(local_134,uStack_138);
          puVar8[4] = CONCAT44(local_13c,local_140);
          puVar8[1] = CONCAT44(uStack_154,uStack_158);
          *puVar8 = local_160;
          local_208 = puVar8;
          puStack_1f8 = local_200;
          uVar2 = FUN_0038cc7c(&local_208,param_2,param_3,param_4,param_5);
          operator_delete(puVar8);
        }
        else {
          uVar2 = 1;
        }
        operator_delete(puVar7);
      }
      else {
        uVar2 = 1;
      }
      operator_delete(puVar6);
    }
    else {
      uVar2 = 1;
    }
    operator_delete(puVar5);
  }
  else {
    uVar2 = 1;
  }
  operator_delete(puVar3);
  if (local_178 != (undefined8 *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038feb8  FUN_0038feb8  size=100

void FUN_0038feb8(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
      FUN_00399e20(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0038ff34  FUN_0038ff34  size=92

void FUN_0038ff34(undefined8 *param_1,long param_2,long param_3)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
      FUN_0039a13c(param_1,param_2,param_2);
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0038ffa4  FUN_0038ffa4  size=772

void FUN_0038ffa4(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined8 local_98;
  __shared_weak_count *local_90;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x10))(*(long **)(param_1 + 0x3d8),param_2);
  (**(code **)(**(long **)(param_1 + 1000) + 0x10))(*(long **)(param_1 + 1000),param_2);
  (**(code **)(**(long **)(param_1 + 0x3f8) + 0x10))(*(long **)(param_1 + 0x3f8),param_2);
  (**(code **)(**(long **)(param_1 + 0x408) + 0x10))(*(long **)(param_1 + 0x408),param_2);
  uVar3 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0xa8))(param_2);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  uVar3 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,*(undefined8 *)(param_1 + 0x360));
  local_70 = &PTR_FUN_005119b8;
  uStack_60 = 1;
  local_68 = 0x2b0;
  local_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar3,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0039017c;
    pcVar5 = (code *)(*local_50)[5];
  }
  (*pcVar5)();
LAB_0039017c:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  (**(code **)(**(long **)(param_1 + 0x50) + 8))(*(long **)(param_1 + 0x50),param_1 + 8);
  uVar3 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Debug Draw/Surface Boundaries");
  FUN_002ca5f0(local_c0,"Surface Boundaries");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x599);
  local_90 = local_a0;
  local_98 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar3,local_88,&local_98);
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  *(undefined4 *)(param_1 + 0x358) = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00390378  FUN_00390378  size=520

void FUN_00390378(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auStack_140 [248];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x3c8);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x40))
              (auStack_140,plVar2,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nuniform lowp vec4 UniformColor;\nuniform lowp vec3 UniformValues; // Time, FadeFraction, ShowAsSelected\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\nuniform vec4 UndulateColor3;\nuniform vec4 UndulateColor4;\nuniform vec4 SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4 SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4 SelectiveVisibilityRightData; // Right Position, Strength\nuniform int  SurfaceIdentification;\nuniform int  IsSurfaceBox;\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define OUTLINE_IDENT_MULTIPLIER 1.5\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    float Time = UniformValues.x;\n    float FadeFraction = UniformValues.y;\n    float fraction = sin(Time + oTexCoord[0]) / 2.0 + 0.5;\n    vec4 color1 = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n    vec4 color2 = (UndulateColor4 - UndulateColor3) * fraction + UndulateColor3;\n    lowp vec4 UndulateColorSelected = vec4(1.0, 0.0, 0.0, 1.0);\n\n    vec4 outColor = UniformColor * ((color2 - color1) * FadeFraction + color1);\n    if (UniformValues.z != 0.0) {\n        // Show white when selected. Hardcoded for now, will need to pass in as a\n        // new uniform when more color states are introduced later\n        outColor.xyz = vec3(1.0, 1.0, 1.0);\n    }\n\n    // Highlight the fill of the face that is being dragged\n    // We currently could not set the alpha with mesh alpha directly since the mesh alpha is not taking effects.\n    // Should be refactored i..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UndulateColor1_00526c88,0xb);
    memcpy((void *)(param_1 + 0x70),auStack_140,0xf8);
    (**(code **)(**(long **)(param_1 + 0x3c8) + 0x40))
              (auStack_140,*(long **)(param_1 + 0x3c8),
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n    float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n    oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nvarying lowp vec4      oColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\nuniform float          InnerRadius;\nuniform float          InnerRadiusFade;\nuniform float          OuterRadius;\nuniform float          OuterRadiusFade;\nuniform float          CrosshairAlpha;\nuniform int            HighlightCrosshairs;\nuniform int            SurfaceIdentification;\nuniform vec4           SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4           SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4           SelectiveVisibilityRightData; // Right Position, Strength\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    // calculate the binary alpha value of crosshairs\n    highp float len = distance(oWorldPos.xyz, RemotePos.xyz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n\n    float updatedInnerRadius = max(0.f, InnerRadius);\n    float updatedInnerRadiusFade = max(0.f, InnerRadiusFade);\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    // Desk identification\n    if (..." /* TRUNCATED STRING LITERAL */
               ,&DAT_00526d38,0xf);
    memcpy((void *)(param_1 + 0x168),auStack_140,0xf8);
    (**(code **)(**(long **)(param_1 + 0x3c8) + 0x40))
              (auStack_140,*(long **)(param_1 + 0x3c8),
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526e28,1);
    memcpy((void *)(param_1 + 0x260),auStack_140,0xf8);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x368);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)
              (DAT_0052fa10,DAT_0052fa14,DAT_0052fa18,DAT_0052fa1c,puVar3,param_1 + 0x260,0);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x378);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)
              (DAT_0052fa00,DAT_0052fa04,DAT_0052fa08,DAT_0052fa0c,puVar3,param_1 + 0x260,0);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x388);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)
              (DAT_0052fa10,DAT_0052fa14,DAT_0052fa18,DAT_0052fa1c,puVar3,param_1 + 0x260,1);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x398);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)
              (DAT_0052fa00,DAT_0052fa04,DAT_0052fa08,DAT_0052fa0c,puVar3,param_1 + 0x260,1);
  }
  (**(code **)**(undefined8 **)(param_1 + 0x3b8))
            (*(undefined8 **)(param_1 + 0x3b8),param_1 + 0x168,0);
  (**(code **)(**(long **)(param_1 + 1000) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0x3f8) + 0x18))();
  *(undefined1 *)(param_1 + 0x359) = 1;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00390580  FUN_00390580  size=132

void FUN_00390580(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x38))(*(long **)(param_1 + 0x3c8),param_1 + 0x70);
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x38))(*(long **)(param_1 + 0x3c8),param_1 + 0x168);
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x38))(*(long **)(param_1 + 0x3c8),param_1 + 0x260);
  (**(code **)(**(long **)(param_1 + 1000) + 0x20))();
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x20))();
                    /* WARNING: Could not recover jumptable at 0x00390600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3f8) + 0x20))();
  return;
}


// ==== 00390db4  FUN_00390db4  size=244

void FUN_00390db4(long *param_1)

{
  long lVar1;
  long lVar2;
  long *local_e8;
  __shared_weak_count *local_e0;
  undefined1 auStack_d8 [24];
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_60;
  void *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1[0xb] + 0x18))(&local_e8);
  (**(code **)(*param_1 + 0x180))(auStack_d8,param_1);
  (**(code **)(*local_e8 + 0x1a0))(local_e8,auStack_d8);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  FUN_0035e774(auStack_d8);
  if ((local_e0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_e0 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    std::__ndk1::__shared_weak_count::__release_weak(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00390f24  FUN_00390f24  size=348

void FUN_00390f24(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  byte local_a0;
  undefined7 uStack_9f;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0x599) == '\0') {
    uVar3 = FUN_002cd194();
    FUN_002ca5f0(&local_70,"Surface Boundaries");
    FUN_00315850(uVar3,&local_70);
    pvVar4 = local_60;
    if (((ulong)local_70 & 1) == 0) goto LAB_00391058;
  }
  else {
    pvStack_58 = (void *)0x0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    local_70 = (void *)0x0;
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    for (plVar5 = *(long **)(lVar2 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if ((*(char *)(plVar5 + 0x1b) != '\0') && (*(char *)(plVar5 + 0x1c) != '\0')) {
        uVar3 = FUN_002cd194();
        FUN_002fe430(&local_a0,uVar3,plVar5 + 0xd,&DAT_00528218);
        FUN_002fe500(&local_70,&local_a0);
        if (local_88 != (void *)0x0) {
          local_80 = local_88;
          operator_delete(local_88);
        }
        if ((void *)CONCAT71(uStack_9f,local_a0) != (void *)0x0) {
          operator_delete((void *)CONCAT71(uStack_9f,local_a0));
        }
      }
    }
    uVar3 = FUN_002cd194();
    FUN_002ca5f0(&local_a0,"Surface Boundaries");
    FUN_003156c8(uVar3,&local_a0,&local_70);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (pvStack_58 != (void *)0x0) {
      local_50 = pvStack_58;
      operator_delete(pvStack_58);
    }
    if (local_70 == (void *)0x0) goto LAB_00391058;
    pvStack_68 = local_70;
    pvVar4 = local_70;
  }
  operator_delete(pvVar4);
LAB_00391058:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003994e4  FUN_003994e4  size=8

undefined4 FUN_003994e4(long param_1)

{
  return *(undefined4 *)(param_1 + 0x478);
}


// ==== 003994ec  FUN_003994ec  size=956

void FUN_003994ec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long *local_1b0;
  long *plStack_1a8;
  undefined8 local_1a0;
  long *local_190;
  long *plStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [40];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  byte bStack_a4;
  byte bStack_a3;
  byte bStack_a2;
  byte bStack_a1;
  byte bStack_a0;
  byte bStack_9f;
  byte bStack_9e;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  byte local_90;
  byte local_8f;
  undefined2 uStack_8e;
  undefined4 local_8c;
  undefined4 uStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c0 = 0x3f800000;
  uStack_9c = 0;
  uStack_98 = 0;
  local_94 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_80 = (void *)0x0;
  bVar2 = (**(code **)(*param_4 + 0x2a0))();
  local_b8 = CONCAT31(local_b8._1_3_,~bVar2) & 0xffffff01;
  lVar4 = (**(code **)(*param_4 + 0x1f8))(param_4);
  uVar8 = (undefined4)param_3;
  uVar7 = (undefined4)param_2;
  for (plVar6 = *(long **)(lVar4 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    local_190 = (long *)0x0;
    plStack_188 = (long *)0x0;
    local_180 = 0;
    plVar5 = plVar6 + 9;
    (**(code **)(*(long *)param_4[3] + 0xd0))(&local_1b0,(long *)param_4[3],(int)*plVar5);
    if (local_190 != (long *)0x0) {
      operator_delete(local_190);
    }
    plStack_188 = plStack_1a8;
    local_190 = local_1b0;
    local_180 = local_1a0;
    local_178 = *(undefined4 *)((long)plVar6 + 0x4c);
    uStack_174 = (**(code **)(*param_4 + 0x160))(param_4,*(undefined4 *)(plVar6 + 9));
    local_1b0 = plVar5;
    lVar4 = FUN_0039d668(&local_e0,plVar5,&DAT_0024a605,&local_1b0,auStack_168);
    FUN_002fb4e8(lVar4 + 0x18,local_190,plStack_188);
    *(ulong *)(lVar4 + 0x30) = CONCAT44(uStack_174,local_178);
    if (local_190 != (long *)0x0) {
      operator_delete(local_190);
    }
    uVar8 = (undefined4)param_3;
    uVar7 = (undefined4)param_2;
  }
  uStack_b4 = (**(code **)(*(long *)param_4[0x75] + 8))();
  uStack_b0 = (**(code **)(*(long *)param_4[0x75] + 0x10))();
  uStack_ac = (**(code **)(*(long *)param_4[0x75] + 0x18))();
  local_a8 = (**(code **)(*(long *)param_4[0x81] + 0x68))();
  uVar3 = (**(code **)(*(long *)param_4[0x81] + 0x68))();
  bStack_a4 = (**(code **)(*param_4 + 0x220))(param_4,uVar3);
  bStack_a4 = bStack_a4 & 1;
  bStack_a3 = (**(code **)(*(long *)param_4[0x7d] + 0x70))();
  bStack_a3 = bStack_a3 & 1;
  bStack_a2 = (**(code **)(*param_4 + 0x278))(param_4);
  bStack_a2 = bStack_a2 & 1;
  bStack_a1 = (**(code **)(*param_4 + 0x3b0))(param_4);
  bStack_a1 = bStack_a1 & 1;
  bStack_a0 = (**(code **)(*param_4 + 0x3b8))(param_4);
  bStack_a0 = bStack_a0 & 1;
  bStack_9f = (**(code **)(*param_4 + 0x3c0))(param_4);
  bStack_9f = bStack_9f & 1;
  bStack_9e = (**(code **)(*param_4 + 0x2a0))(param_4);
  bStack_9e = bStack_9e & 1;
  uStack_9c = (**(code **)(*param_4 + 0x198))(param_4);
  uStack_98 = uVar7;
  local_94 = uVar8;
  local_90 = (**(code **)(*param_4 + 0x268))(param_4);
  local_90 = local_90 & 1;
  local_8f = (**(code **)(*param_4 + 400))(param_4);
  local_8f = local_8f & 1;
  if ((char)param_4[0x89] != '\0') {
    (**(code **)(*(long *)param_4[0x7d] + 0xd0))(&local_190);
    plVar5 = plStack_188;
    plVar6 = local_190;
    (**(code **)(*(long *)param_4[0x7d] + 0xd0))(&local_190);
    uVar7 = uStack_174;
    if (local_190 != (long *)0x0) {
      plStack_188 = local_190;
      operator_delete(local_190);
    }
    FUN_002fb4e8(&local_80,plVar6,plVar5);
    local_68 = uVar7;
    uStack_64 = 0x3f800000;
    if (plVar6 != (long *)0x0) {
      operator_delete(plVar6);
    }
  }
  local_8c = (undefined4)param_4[0x88];
  uStack_88 = (undefined4)((ulong)param_4[0x88] >> 0x20);
  plVar6 = (long *)param_4[2];
  FUN_00381764(auStack_160,&local_e0);
  uStack_120 = CONCAT44(uStack_9c,
                        CONCAT13(uStack_9d,CONCAT12(bStack_9e,CONCAT11(bStack_9f,bStack_a0))));
  local_128 = CONCAT17(bStack_a1,
                       CONCAT16(bStack_a2,CONCAT15(bStack_a3,CONCAT14(bStack_a4,local_a8))));
  uStack_110 = CONCAT44(local_8c,CONCAT22(uStack_8e,CONCAT11(local_8f,local_90)));
  local_118 = CONCAT44(local_94,uStack_98);
  uStack_130 = CONCAT44(uStack_ac,uStack_b0);
  local_138 = CONCAT44(uStack_b4,local_b8);
  local_108 = uStack_88;
  FUN_002ce240(&local_100,&local_80);
  local_e8 = CONCAT44(uStack_64,local_68);
  (**(code **)(*plVar6 + 0x240))(plVar6,auStack_160);
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    operator_delete(local_100);
  }
  FUN_0034b364(auStack_160);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  FUN_0034b364(&local_e0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00399930  FUN_00399930  size=324

void FUN_00399930(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_00511470;
  param_1[1] = &PTR_FUN_00511938;
  FUN_002e5310(param_1 + 0xc2);
  FUN_0039a0ec(param_1 + 0xbf,param_1[0xc0]);
  FUN_0039a0ec(param_1 + 0xbc,param_1[0xbd]);
  FUN_0039a0ec(param_1 + 0xb9,param_1[0xba]);
  pvVar1 = (void *)param_1[0xb5];
  if (pvVar1 != (void *)0x0) {
    param_1[0xb6] = pvVar1;
    operator_delete(pvVar1);
  }
  if ((*(byte *)(param_1 + 0xb0) & 1) != 0) {
    operator_delete((void *)param_1[0xb2]);
  }
  FUN_002e5310(param_1 + 0xab);
  if ((*(byte *)(param_1 + 0xa7) & 1) != 0) {
    operator_delete((void *)param_1[0xa9]);
  }
  pvVar1 = (void *)param_1[0xa4];
  if (pvVar1 != (void *)0x0) {
    param_1[0xa5] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0xa1];
  if (pvVar1 != (void *)0x0) {
    param_1[0xa2] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x9e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x9f] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x9b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x9c] = pvVar1;
    operator_delete(pvVar1);
  }
  std::__ndk1::recursive_mutex::~recursive_mutex((recursive_mutex *)(param_1 + 0x91));
  FUN_0039a460(param_1 + 0x8c);
  pvVar1 = (void *)param_1[0x83];
  if (pvVar1 != (void *)0x0) {
    param_1[0x84] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002cfa48(param_1 + 0x81);
  FUN_002cfa48(param_1 + 0x7f);
  FUN_002cfa48(param_1 + 0x7d);
  FUN_002cfa48(param_1 + 0x7b);
  FUN_002cfa48(param_1 + 0x79);
  FUN_002cfa48(param_1 + 0x77);
  FUN_002cfa48(param_1 + 0x75);
  FUN_002cfa48(param_1 + 0x73);
  FUN_002cfa48(param_1 + 0x71);
  FUN_002cfa48(param_1 + 0x6f);
  FUN_002cfa48(param_1 + 0x6d);
  return;
}


// ==== 00399a74  FUN_00399a74  size=36

void FUN_00399a74(void *param_1)

{
  FUN_00399930();
  operator_delete(param_1);
  return;
}


// ==== 00399a98  FUN_00399a98  size=8

undefined4 FUN_00399a98(long param_1)

{
  return *(undefined4 *)(param_1 + 0x458);
}


// ==== 00399aa0  FUN_00399aa0  size=44

void FUN_00399aa0(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x3f0);
  *param_1 = *(undefined8 *)(param_2 + 1000);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 00399acc  FUN_00399acc  size=44

void FUN_00399acc(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x3e0);
  *param_1 = *(undefined8 *)(param_2 + 0x3d8);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 00399af8  FUN_00399af8  size=44

void FUN_00399af8(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x400);
  *param_1 = *(undefined8 *)(param_2 + 0x3f8);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 00399b24  FUN_00399b24  size=44

void FUN_00399b24(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x410);
  *param_1 = *(undefined8 *)(param_2 + 0x408);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 00399b50  FUN_00399b50  size=72

bool FUN_00399b50(long param_1,undefined8 param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = FUN_002d70e4(param_1 + 0x5c8);
  if (lVar2 == 0) {
    lVar2 = FUN_002d70e4(param_1 + 0x5e0,param_2);
    bVar1 = lVar2 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00399b98  FUN_00399b98  size=32

bool FUN_00399b98(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_002d70e4(param_1 + 0x5f8);
  return lVar1 != 0;
}


// ==== 00399bb8  FUN_00399bb8  size=8

void FUN_00399bb8(long param_1)

{
  *(undefined4 *)(param_1 + 0x458) = 0;
  return;
}


// ==== 00399bc0  FUN_00399bc0  size=8

void FUN_00399bc0(long param_1,basic_string *param_2)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x580),param_2);
  return;
}


// ==== 00399bc8  FUN_00399bc8  size=8

long FUN_00399bc8(long param_1)

{
  return param_1 + 0x538;
}


// ==== 00399bd0  FUN_00399bd0  size=12

void FUN_00399bd0(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x448) = param_2 & 1;
  return;
}


// ==== 00399bdc  FUN_00399bdc  size=12

void FUN_00399bdc(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x449) = param_2 & 1;
  return;
}


// ==== 00399be8  FUN_00399be8  size=12

void FUN_00399be8(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44a) = param_2 & 1;
  return;
}


// ==== 00399bf4  FUN_00399bf4  size=12

void FUN_00399bf4(long param_1,byte param_2)

{
  *(byte *)(param_1 + 1099) = param_2 & 1;
  return;
}


// ==== 00399c00  FUN_00399c00  size=12

void FUN_00399c00(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44c) = param_2 & 1;
  return;
}


// ==== 00399c0c  FUN_00399c0c  size=12

void FUN_00399c0c(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44d) = param_2 & 1;
  return;
}


// ==== 00399c18  FUN_00399c18  size=12

void FUN_00399c18(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x59e) = param_2 & 1;
  return;
}


// ==== 00399c24  FUN_00399c24  size=12

void FUN_00399c24(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44e) = param_2 & 1;
  return;
}


// ==== 00399c30  FUN_00399c30  size=12

void FUN_00399c30(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44f) = param_2 & 1;
  return;
}


// ==== 00399c3c  FUN_00399c3c  size=8

undefined1 FUN_00399c3c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x448);
}


// ==== 00399c44  FUN_00399c44  size=8

undefined1 FUN_00399c44(long param_1)

{
  return *(undefined1 *)(param_1 + 0x449);
}


// ==== 00399c4c  FUN_00399c4c  size=8

undefined1 FUN_00399c4c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x44a);
}


// ==== 00399c54  FUN_00399c54  size=8

undefined1 FUN_00399c54(long param_1)

{
  return *(undefined1 *)(param_1 + 0x44d);
}


// ==== 00399c5c  FUN_00399c5c  size=8

undefined1 FUN_00399c5c(long param_1)

{
  return *(undefined1 *)(param_1 + 1099);
}


// ==== 00399c64  FUN_00399c64  size=8

undefined1 FUN_00399c64(long param_1)

{
  return *(undefined1 *)(param_1 + 0x44c);
}


// ==== 00399c6c  FUN_00399c6c  size=8

undefined1 FUN_00399c6c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x45e);
}


// ==== 00399c74  FUN_00399c74  size=8

undefined1 FUN_00399c74(long param_1)

{
  return *(undefined1 *)(param_1 + 0x44e);
}


// ==== 00399c7c  FUN_00399c7c  size=8

undefined1 FUN_00399c7c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x44f);
}


// ==== 00399c84  FUN_00399c84  size=12

void FUN_00399c84(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x45e) = param_2 & 1;
  return;
}


// ==== 003dbe38  FUN_003dbe38  size=1628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dbe38(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  code *pcVar16;
  char *__src;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  char cVar23;
  undefined1 uVar24;
  byte bVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 uVar28;
  byte bVar29;
  undefined1 uVar30;
  byte bVar31;
  byte bVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  byte local_b8;
  byte local_b7;
  undefined8 local_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined4 local_88;
  char local_84;
  long local_80;
  
  auVar22 = _DAT_0020f560;
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0x3f800000;
  param_1[1] = auVar22._8_8_;
  *param_1 = auVar22._0_8_;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 003dbe20 with catch @ 003dbe98 */
  *(undefined4 *)(param_1 + 5) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0;
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
                    /* try { // try from 003dbed0 to 004dbfa3 has its CatchHandler @ 003dbed0
                       catch() { ... } // from try @ 003dbed0 with catch @ 003dbed0
                       catch() { ... } // from try @ 003dbfb0 with catch @ 003dbed0 */
  *(undefined4 *)((long)param_1 + 0xcc) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0xdd) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  uStack_e8 = auVar22[8];
  uStack_e7 = auVar22._9_7_;
  lVar9 = (**(code **)(**(long **)(param_2 + 0x108) + 0x1b8))();
  (**(code **)(**(long **)(param_2 + 0x100) + 0xa0))
            (&local_a0,*(undefined8 *)(lVar9 + 0xc5d8),*(long **)(param_2 + 0x100));
  if (&local_a0 != param_1) {
    param_1[1] = CONCAT71(uStack_97,uStack_98);
    *param_1 = local_a0;
    *(undefined4 *)(param_1 + 3) = local_88;
    param_1[2] = local_90;
  }
  uVar8 = (**(code **)(**(long **)(param_2 + 0x100) + 0x30))();
  *(undefined4 *)(param_1 + 0xe) = uVar8;
  uVar10 = (**(code **)(**(long **)(param_2 + 0x100) + 0x88))();
  iVar3 = *(int *)(param_1 + 0xe);
  if ((uVar10 & 1) == 0) {
    plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x50))();
    (**(code **)(*plVar11 + 8))(&local_a0);
                    /* catch() { ... } // from try @ 003dbfa4 with catch @ 003dc01c */
    bVar32 = -(local_84 == '\0');
    auVar19[8] = uStack_98;
    auVar19._0_8_ = local_a0;
    auVar19._9_7_ = uStack_97;
    cVar23 = -(local_84 == '\0');
    auVar6[1] = cVar23;
    auVar6[0] = cVar23;
    auVar6[2] = cVar23;
    auVar6[3] = cVar23;
    auVar6[4] = cVar23;
    auVar6[5] = cVar23;
    auVar6[6] = cVar23;
    auVar6[7] = cVar23;
    auVar6[8] = cVar23;
    auVar6[9] = cVar23;
    auVar6[10] = cVar23;
    auVar6[0xb] = cVar23;
    auVar6[0xc] = cVar23;
    auVar6[0xd] = cVar23;
    auVar6[0xe] = cVar23;
    auVar6[0xf] = cVar23;
    auVar19 = auVar19 ^ (auVar19 ^ auVar22) & auVar6;
    uVar26 = 0;
    uVar28 = 0;
    uVar24 = 0;
    uVar30 = 0;
    if (local_84 != '\0') {
      uVar26 = (undefined1)((uint)local_88 >> 8);
      uVar28 = (undefined1)((uint)local_88 >> 0x10);
      uVar24 = (char)local_88;
      uVar30 = (char)((uint)local_88 >> 0x18);
    }
    *(long *)((long)param_1 + 0x24) = auVar19._8_8_;
    *(long *)((long)param_1 + 0x1c) = auVar19._0_8_;
    *(ulong *)((long)param_1 + 0x2c) =
         CONCAT17((byte)((ulong)local_90 >> 0x38) & ~bVar32,
                  CONCAT16((byte)((ulong)local_90 >> 0x30) & ~bVar32,
                           CONCAT15((byte)((ulong)local_90 >> 0x28) & ~bVar32,
                                    CONCAT14((byte)((ulong)local_90 >> 0x20) & ~bVar32,
                                             CONCAT13((byte)((ulong)local_90 >> 0x18) & ~bVar32,
                                                      CONCAT12((byte)((ulong)local_90 >> 0x10) &
                                                               ~bVar32,CONCAT11((byte)((ulong)
                                                  local_90 >> 8) & ~bVar32,(byte)local_90 & ~bVar32)
                                                  ))))));
    *(uint *)((long)param_1 + 0x34) = CONCAT13(uVar30,CONCAT12(uVar28,CONCAT11(uVar26,uVar24)));
    plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x58))();
    pcVar16 = *(code **)(*plVar11 + 8);
  }
  else {
    *(undefined1 *)((long)param_1 + 0xe2) = 1;
    plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x50))();
    (**(code **)(*plVar11 + 0x20))(&local_a0);
                    /* try { // try from 003dbfa4 to 004dbfaf has its CatchHandler @ 003dc01c */
    bVar32 = -(local_84 == '\0');
    auVar18[8] = uStack_98;
    auVar18._0_8_ = local_a0;
    auVar18._9_7_ = uStack_97;
                    /* try { // try from 003dbfb0 to 004dc053 has its CatchHandler @ 003dbed0 */
    cVar23 = -(local_84 == '\0');
    auVar5[1] = cVar23;
    auVar5[0] = cVar23;
    auVar5[2] = cVar23;
    auVar5[3] = cVar23;
    auVar5[4] = cVar23;
    auVar5[5] = cVar23;
    auVar5[6] = cVar23;
    auVar5[7] = cVar23;
    auVar5[8] = cVar23;
    auVar5[9] = cVar23;
    auVar5[10] = cVar23;
    auVar5[0xb] = cVar23;
    auVar5[0xc] = cVar23;
    auVar5[0xd] = cVar23;
    auVar5[0xe] = cVar23;
    auVar5[0xf] = cVar23;
    auVar18 = auVar18 ^ (auVar18 ^ auVar22) & auVar5;
    uVar26 = 0;
    uVar28 = 0;
    uVar24 = 0;
    uVar30 = 0;
    if (local_84 != '\0') {
      uVar26 = (undefined1)((uint)local_88 >> 8);
      uVar28 = (undefined1)((uint)local_88 >> 0x10);
      uVar24 = (char)local_88;
      uVar30 = (char)((uint)local_88 >> 0x18);
    }
    *(long *)((long)param_1 + 0x24) = auVar18._8_8_;
    *(long *)((long)param_1 + 0x1c) = auVar18._0_8_;
    *(ulong *)((long)param_1 + 0x2c) =
         CONCAT17((byte)((ulong)local_90 >> 0x38) & ~bVar32,
                  CONCAT16((byte)((ulong)local_90 >> 0x30) & ~bVar32,
                           CONCAT15((byte)((ulong)local_90 >> 0x28) & ~bVar32,
                                    CONCAT14((byte)((ulong)local_90 >> 0x20) & ~bVar32,
                                             CONCAT13((byte)((ulong)local_90 >> 0x18) & ~bVar32,
                                                      CONCAT12((byte)((ulong)local_90 >> 0x10) &
                                                               ~bVar32,CONCAT11((byte)((ulong)
                                                  local_90 >> 8) & ~bVar32,(byte)local_90 & ~bVar32)
                                                  ))))));
    *(uint *)((long)param_1 + 0x34) = CONCAT13(uVar30,CONCAT12(uVar28,CONCAT11(uVar26,uVar24)));
    plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x58))();
    pcVar16 = *(code **)(*plVar11 + 0x20);
  }
  (*pcVar16)(&local_a0);
  uVar24 = (undefined1)((uint7)uStack_97 >> 8);
  uVar30 = (undefined1)((uint7)uStack_97 >> 0x10);
  uVar26 = (undefined1)((uint7)uStack_97 >> 0x18);
  uVar28 = (undefined1)((uint7)uStack_97 >> 0x20);
  uVar33 = (undefined1)((uint7)uStack_97 >> 0x28);
  uVar34 = (undefined1)((uint7)uStack_97 >> 0x30);
  auVar21[8] = uStack_98;
  auVar21._0_8_ = local_a0;
  auVar7[8] = uStack_98;
  auVar7._0_8_ = local_a0;
  bVar32 = -(local_84 == '\0');
  auVar20[0] = -(local_84 == '\0');
  auVar20[1] = auVar20[0];
  auVar20[2] = auVar20[0];
  auVar20[3] = auVar20[0];
  auVar20[4] = auVar20[0];
  auVar20[5] = auVar20[0];
  auVar20[6] = auVar20[0];
  auVar20[7] = auVar20[0];
  auVar20[8] = auVar20[0];
  auVar20[9] = auVar20[0];
  auVar20[10] = auVar20[0];
  auVar20[0xb] = auVar20[0];
  auVar20[0xc] = auVar20[0];
  auVar20[0xd] = auVar20[0];
  auVar20[0xe] = auVar20[0];
  auVar20[0xf] = auVar20[0];
  bVar25 = (byte)local_90 & ~bVar32;
  bVar27 = (byte)((ulong)local_90 >> 8) & ~bVar32;
  bVar29 = (byte)((ulong)local_90 >> 0x10) & ~bVar32;
  bVar31 = (byte)((ulong)local_90 >> 0x18) & ~bVar32;
  uVar8 = 0;
  if (local_84 != '\0') {
    uVar8 = local_88;
  }
  param_1[9] = CONCAT17((byte)((ulong)local_90 >> 0x38) & ~bVar32,
                        CONCAT16((byte)((ulong)local_90 >> 0x30) & ~bVar32,
                                 CONCAT15((byte)((ulong)local_90 >> 0x28) & ~bVar32,
                                          CONCAT14((byte)((ulong)local_90 >> 0x20) & ~bVar32,
                                                   CONCAT13(bVar31,CONCAT12(bVar29,CONCAT11(bVar27,
                                                  bVar25)))))));
  *(undefined4 *)(param_1 + 10) = uVar8;
  auVar7[9] = (char)uStack_97;
  auVar7[10] = uVar24;
  auVar7[0xb] = uVar30;
  auVar7[0xc] = uVar26;
  auVar7[0xd] = uVar28;
  auVar7[0xe] = uVar33;
  auVar7[0xf] = uVar34;
  auVar21[9] = (char)uStack_97;
  auVar21[10] = uVar24;
  auVar21[0xb] = uVar30;
  auVar21[0xc] = uVar26;
  auVar21[0xd] = uVar28;
  auVar21[0xe] = uVar33;
  auVar21[0xf] = uVar34;
  auVar21 = auVar21 ^ (auVar7 ^ auVar22) & auVar20;
  param_1[8] = auVar21._8_8_;
  param_1[7] = auVar21._0_8_;
  plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x60))();
  (**(code **)(*plVar11 + 8))(&local_a0);
  __src = (char *)((long)param_1 + 0x54);
  *__src = local_84;
  plVar11 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x68))();
  (**(code **)(*plVar11 + 8))(&local_a0);
  puVar1 = (undefined8 *)((long)param_1 + 0x1c);
  puVar2 = param_1 + 7;
  *(char *)((long)param_1 + 0x55) = local_84;
  puVar12 = puVar1;
  if (*(int *)(param_1 + 0xe) != 2) {
    puVar12 = puVar2;
  }
  uVar14 = *puVar12;
  puVar15 = puVar1;
  if (*(int *)(param_1 + 0xe) != 4) {
    puVar15 = puVar2;
  }
  *(undefined8 *)((long)param_1 + 0xac) = puVar12[1];
  *(undefined8 *)((long)param_1 + 0xa4) = uVar14;
  uVar8 = *(undefined4 *)(puVar12 + 3);
  *(undefined8 *)((long)param_1 + 0xb4) = puVar12[2];
  *(undefined4 *)((long)param_1 + 0xbc) = uVar8;
  uVar14 = *puVar15;
  local_90 = 0;
  local_88 = 0;
  param_1[0x19] = puVar15[1];
  param_1[0x18] = uVar14;
  uVar8 = *(undefined4 *)(puVar15 + 3);
  param_1[0x1a] = puVar15[2];
  *(undefined4 *)(param_1 + 0x1b) = uVar8;
  local_a0 = auVar22._0_8_;
  uStack_98 = uStack_e8;
  uStack_97 = uStack_e7;
  uVar10 = (**(code **)(**(long **)(param_2 + 0x100) + 0x118))();
  if (((uVar10 & 1) == 0) &&
     (puVar12 = (undefined8 *)(**(code **)(**(long **)(param_2 + 0x100) + 200))(),
     puVar12 != &local_a0)) {
    local_a0 = *puVar12;
    uStack_98 = (undefined1)puVar12[1];
    uStack_97 = (undefined7)((ulong)puVar12[1] >> 8);
    local_88 = *(undefined4 *)(puVar12 + 3);
    local_90 = puVar12[2];
  }
  pcVar13 = (char *)(**(code **)(**(long **)(param_2 + 0x100) + 0xd0))();
  (**(code **)(**(long **)(param_2 + 0x100) + 0xd8))(&local_b8,*(long **)(param_2 + 0x100));
  cVar23 = *(char *)(param_2 + 0x216);
  *(bool *)((long)param_1 + 0xde) = pcVar13[3] != '\0' || pcVar13[1] != '\0';
  *(bool *)((long)param_1 + 0xdc) = pcVar13[0x1d] != '\0' || *pcVar13 != '\0';
  *(bool *)((long)param_1 + 0xdd) = pcVar13[0x1c] != '\0' || pcVar13[2] != '\0';
  uVar10 = (**(code **)(**(long **)(param_2 + 0x100) + 0x88))();
  if ((uVar10 & 1) == 0) {
    local_b7 = *(byte *)((long)param_1 + 0xdc);
    local_b8 = *(byte *)((long)param_1 + 0xdd);
  }
  else {
    *(byte *)((long)param_1 + 0xdc) = local_b7;
    *(byte *)((long)param_1 + 0xdd) = local_b8;
  }
  *(byte *)((long)param_1 + 0xe1) = *(byte *)((long)param_1 + 0xde) & cVar23 == '\0';
  *(byte *)((long)param_1 + 0xe4) = local_b8 & 1 | local_b7;
  uVar14 = (**(code **)(**(long **)(param_2 + 0x100) + 0x50))();
  uVar8 = FUN_003876a8(puVar1,uVar14);
  puVar17 = param_1 + 0x10;
  *(undefined4 *)puVar17 = uVar8;
  *(int *)((long)param_1 + 0x84) = auVar22._0_4_;
  *(uint *)(param_1 + 0x11) = CONCAT13(bVar31,CONCAT12(bVar29,CONCAT11(bVar27,bVar25)));
  uVar14 = (**(code **)(**(long **)(param_2 + 0x100) + 0x58))();
  uVar8 = FUN_003876a8(puVar2,uVar14);
  puVar15 = param_1 + 0x13;
  *(undefined4 *)puVar15 = uVar8;
  *(int *)((long)param_1 + 0x9c) = auVar22._0_4_;
  *(uint *)(param_1 + 0x14) = CONCAT13(bVar31,CONCAT12(bVar29,CONCAT11(bVar27,bVar25)));
  puVar12 = puVar17;
  if (iVar3 != 2) {
    puVar12 = puVar15;
  }
  uVar8 = *(undefined4 *)(puVar12 + 1);
  if (iVar3 != 2) {
    puVar15 = puVar17;
  }
  *(undefined8 *)((long)param_1 + 0x74) = *puVar12;
  *(undefined4 *)((long)param_1 + 0x7c) = uVar8;
  uVar8 = *(undefined4 *)(puVar15 + 1);
  *(undefined8 *)((long)param_1 + 0x8c) = *puVar15;
  *(undefined4 *)((long)param_1 + 0x94) = uVar8;
  FUN_00313d30(&local_d8,puVar1,&local_a0);
  if (&local_d8 != puVar1) {
    *(undefined8 *)((long)param_1 + 0x24) = uStack_d0;
    *puVar1 = local_d8;
    *(undefined4 *)((long)param_1 + 0x34) = local_c0;
    *(undefined8 *)((long)param_1 + 0x2c) = local_c8;
  }
  FUN_00313d30(&local_d8,puVar2,&local_a0);
  if (&local_d8 != puVar2) {
    param_1[8] = uStack_d0;
    *puVar2 = local_d8;
    *(undefined4 *)(param_1 + 10) = local_c0;
    param_1[9] = local_c8;
  }
  if ((undefined8 *)(param_2 + 0x138) == param_1) {
    memcpy((void *)(param_2 + 0x18c),__src,0x50);
  }
  else {
    uVar14 = *param_1;
    *(undefined8 *)(param_2 + 0x140) = param_1[1];
    *(undefined8 *)(param_2 + 0x138) = uVar14;
    uVar14 = param_1[2];
    *(undefined4 *)(param_2 + 0x150) = *(undefined4 *)(param_1 + 3);
    *(undefined8 *)(param_2 + 0x148) = uVar14;
    uVar14 = *puVar1;
    *(undefined8 *)(param_2 + 0x15c) = *(undefined8 *)((long)param_1 + 0x24);
    *(undefined8 *)(param_2 + 0x154) = uVar14;
    uVar14 = *(undefined8 *)((long)param_1 + 0x2c);
    *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)((long)param_1 + 0x34);
    *(undefined8 *)(param_2 + 0x164) = uVar14;
    uVar14 = *puVar2;
    *(undefined8 *)(param_2 + 0x178) = param_1[8];
    *(undefined8 *)(param_2 + 0x170) = uVar14;
    uVar14 = param_1[9];
    *(undefined4 *)(param_2 + 0x188) = *(undefined4 *)(param_1 + 10);
    *(undefined8 *)(param_2 + 0x180) = uVar14;
    memcpy((void *)(param_2 + 0x18c),__src,0x50);
    uVar14 = *(undefined8 *)((long)param_1 + 0xa4);
    *(undefined8 *)(param_2 + 0x1e4) = *(undefined8 *)((long)param_1 + 0xac);
    *(undefined8 *)(param_2 + 0x1dc) = uVar14;
    uVar8 = *(undefined4 *)((long)param_1 + 0xbc);
    *(undefined8 *)(param_2 + 0x1ec) = *(undefined8 *)((long)param_1 + 0xb4);
    *(undefined4 *)(param_2 + 500) = uVar8;
    uVar14 = param_1[0x18];
    *(undefined8 *)(param_2 + 0x200) = param_1[0x19];
    *(undefined8 *)(param_2 + 0x1f8) = uVar14;
    uVar8 = *(undefined4 *)(param_1 + 0x1b);
    *(undefined8 *)(param_2 + 0x208) = param_1[0x1a];
    *(undefined4 *)(param_2 + 0x210) = uVar8;
  }
  uVar14 = *(undefined8 *)((long)param_1 + 0xdc);
  *(undefined1 *)(param_2 + 0x21c) = *(undefined1 *)((long)param_1 + 0xe4);
  *(undefined8 *)(param_2 + 0x214) = uVar14;
  if (*(long *)(lVar4 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dc494  FUN_003dc494  size=104

undefined8 FUN_003dc494(long param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_002d70e4(&DAT_005327b8);
  if (((lVar1 != 0) || (lVar1 = FUN_002d70e4(&DAT_005327d0,param_2), lVar1 != 0)) ||
     (lVar1 = FUN_002d70e4(&DAT_005327e8,param_2), uVar2 = 0, lVar1 != 0)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x120),param_2);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 003dc4fc  FUN_003dc4fc  size=8

void FUN_003dc4fc(long param_1)

{
  FUN_003dc494(param_1 + -0xe8);
  return;
}


// ==== 003dc504  FUN_003dc504  size=12

char * FUN_003dc504(void)

{
  return "StandaloneMrSurfaceStateMachine";
}


// ==== 003dc510  FUN_003dc510  size=396

void FUN_003dc510(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  ulong *puVar5;
  long *plVar6;
  undefined1 auVar7 [12];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  auVar7 = (**(code **)(**(long **)(param_2 + 0x108) + 0x298))();
  std::__ndk1::to_string(auVar7._0_8_,auVar7._8_4_);
  puVar5 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_68,0,"&CurrentHMD=");
  local_40 = (char *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar1 = local_50 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    uVar1 = uStack_48;
    pcVar3 = local_40;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_50 & 1) != 0) {
                    /* try { // try from 003dc5bc to 004dc66b has its CatchHandler @ 003dc5bc
                       catch() { ... } // from try @ 003dc5bc with catch @ 003dc5bc
                       catch() { ... } // from try @ 003dc8d0 with catch @ 003dc5bc */
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  plVar6 = (long *)(**(code **)(**(long **)(param_2 + 0x100) + 0x48))();
  auVar7 = (**(code **)(*plVar6 + 0x28))();
  uVar4 = 0;
  if ((auVar7._0_8_ & 0xff00000000) != 0) {
    uVar4 = auVar7._0_4_;
  }
  std::__ndk1::to_string((__ndk1 *)(ulong)uVar4,auVar7._8_4_);
  puVar5 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_68,0,"&CurrentController=");
  local_40 = (char *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar1 = local_50 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    uVar1 = uStack_48;
    pcVar3 = local_40;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
                    /* try { // try from 003dc66c to 004dc683 has its CatchHandler @ 003dc940 */
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003dc698 to 004dc69f has its CatchHandler @ 003dc928 */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dc6f8  FUN_003dc6f8  size=8

void FUN_003dc6f8(long param_1)

{
  FUN_003dc510(param_1 + -0xe8);
  return;
}


// ==== 003dc700  FUN_003dc700  size=248

bool FUN_003dc700(long param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  __shared_weak_count *this;
  bool bVar3;
  long lVar4;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 003dc718 to 004dc74b has its CatchHandler @ 003dc954 */
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x110) + 0x20))(&local_48,*(long **)(param_1 + 0x110),3);
  this = local_40;
  bVar3 = false;
  if (local_48 != 0) {
    if (local_40 == (__shared_weak_count *)0x0) {
      bVar3 = *(char *)(local_48 + 0x130) != '\0';
    }
    else {
      p_Var1 = local_40 + 8;
      FUN_00506170(1,p_Var1);
                    /* try { // try from 003dc760 to 004dc767 has its CatchHandler @ 003dc91c */
      bVar3 = *(char *)(local_48 + 0x130) != '\0';
      lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var1);
      if (lVar4 == 0) {
                    /* try { // try from 003dc774 to 004dc78b has its CatchHandler @ 003dc950 */
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
                    /* try { // try from 003dc78c to 004dc7d7 has its CatchHandler @ 003dc948 */
      }
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dc7f8  FUN_003dc7f8  size=68

void FUN_003dc7f8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00514768;
  param_1[0x1d] = &PTR_FUN_005147c0;
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    operator_delete((void *)param_1[0x26]);
  }
  FUN_003de3d0(param_1);
  return;
}


// ==== 003dc83c  FUN_003dc83c  size=76

void FUN_003dc83c(undefined8 *param_1)

{
                    /* try { // try from 003dc840 to 004dc857 has its CatchHandler @ 003dc944 */
  *param_1 = &PTR_FUN_00514768;
  param_1[0x1d] = &PTR_FUN_005147c0;
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    operator_delete((void *)param_1[0x26]);
  }
  FUN_003de3d0(param_1);
                    /* try { // try from 003dc87c to 004dc8cf has its CatchHandler @ 003dc94c */
  operator_delete(param_1);
  return;
}


// ==== 003dc888  FUN_003dc888  size=68

void FUN_003dc888(undefined8 *param_1)

{
  param_1[-0x1d] = &PTR_FUN_00514768;
  *param_1 = &PTR_FUN_005147c0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    operator_delete((void *)param_1[9]);
  }
  FUN_003de3d0(param_1 + -0x1d);
  return;
}


// ==== 003dc8cc  FUN_003dc8cc  size=76

void FUN_003dc8cc(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + -0x1d;
                    /* try { // try from 003dc8d0 to 004dc96f has its CatchHandler @ 003dc5bc */
  *puVar1 = &PTR_FUN_00514768;
  *param_1 = &PTR_FUN_005147c0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    operator_delete((void *)param_1[9]);
  }
  FUN_003de3d0(puVar1);
  operator_delete(puVar1);
  return;
}


// ==== 003dc918  FUN_003dc918  size=16

void FUN_003dc918(__shared_weak_count *param_1)

{
                    /* catch() { ... } // from try @ 003dc760 with catch @ 003dc91c */
                    /* catch() { ... } // from try @ 003dc6f4 with catch @ 003dc920 */
  *(undefined ***)param_1 = &PTR_FUN_00514830;
                    /* catch() { ... } // from try @ 003dc6cc with catch @ 003dc924 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003dc928  FUN_003dc928  size=48

void FUN_003dc928(__shared_weak_count *param_1)

{
                    /* catch() { ... } // from try @ 003dc698 with catch @ 003dc928 */
                    /* catch() { ... } // from try @ 003dc66c with catch @ 003dc940 */
  *(undefined ***)param_1 = &PTR_FUN_00514830;
                    /* catch() { ... } // from try @ 003dc840 with catch @ 003dc944 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* catch() { ... } // from try @ 003dc78c with catch @ 003dc948 */
                    /* catch() { ... } // from try @ 003dc87c with catch @ 003dc94c */
                    /* catch() { ... } // from try @ 003dc774 with catch @ 003dc950 */
                    /* catch() { ... } // from try @ 003dc6b4 with catch @ 003dc954
                       catch() { ... } // from try @ 003dc718 with catch @ 003dc954 */
  operator_delete(param_1);
  return;
}


// ==== 003dd130  FUN_003dd130  size=12

char * FUN_003dd130(void)

{
  return "StandaloneInvalidState";
}


// ==== 003dd13c  FUN_003dd13c  size=16

void FUN_003dd13c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005148f0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003dd14c  FUN_003dd14c  size=48

void FUN_003dd14c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005148f0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003dd44c  FUN_003dd44c  size=92

void FUN_003dd44c(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  local_2c[0] = 0;
                    /* try { // try from 003dd478 to 004dd4af has its CatchHandler @ 003dd384 */
  (**(code **)(*plVar2 + 0x260))(plVar2,local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003dd3f8 with catch @ 003dd49c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dd4a8  FUN_003dd4a8  size=12

char * FUN_003dd4a8(void)

{
                    /* try { // try from 003dd4b0 to 004dd517 has its CatchHandler @ 003dd4b0
                       catch() { ... } // from try @ 003dd4b0 with catch @ 003dd4b0
                       catch() { ... } // from try @ 003dd520 with catch @ 003dd4b0
                       catch() { ... } // from try @ 003dd56c with catch @ 003dd4b0
                       catch() { ... } // from try @ 003dd5b8 with catch @ 003dd4b0
                       catch() { ... } // from try @ 003dd620 with catch @ 003dd4b0
                       catch() { ... } // from try @ 003dd6b8 with catch @ 003dd4b0 */
  return "SurfaceTwoPointDrawingState";
}


// ==== 003dd4b4  FUN_003dd4b4  size=16

void FUN_003dd4b4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514998;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003dd4c4  FUN_003dd4c4  size=48

void FUN_003dd4c4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514998;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003dd7f0  FUN_003dd7f0  size=12

char * FUN_003dd7f0(void)

{
  return "SurfaceFoundState";
}


// ==== 003dd7fc  FUN_003dd7fc  size=16

void FUN_003dd7fc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514a40;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003dd80c  FUN_003dd80c  size=48

void FUN_003dd80c(__shared_weak_count *param_1)

{
                    /* catch() { ... } // from try @ 003dd5ac with catch @ 003dd81c */
                    /* catch() { ... } // from try @ 003dd560 with catch @ 003dd824 */
  *(undefined ***)param_1 = &PTR_FUN_00514a40;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003ddb9c  FUN_003ddb9c  size=264

void FUN_003ddb9c(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  undefined1 local_4c [4];
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ddbbc to 004ddd0f has its CatchHandler @ 003ddbbc
                       catch() { ... } // from try @ 003ddbbc with catch @ 003ddbbc
                       catch() { ... } // from try @ 003ddd1c with catch @ 003ddbbc
                       catch() { ... } // from try @ 003ddd58 with catch @ 003ddbbc */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  (**(code **)(*local_48 + 0x100))();
  this = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 1;
  (**(code **)(*local_48 + 0x138))(local_48,local_4c);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ddce4  FUN_003ddce4  size=160

void FUN_003ddce4(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 local_3c [4];
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ddd10 to 004ddd1b has its CatchHandler @ 003dde88 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_38);
                    /* try { // try from 003ddd1c to 004ddd4b has its CatchHandler @ 003ddbbc */
  local_3c[0] = 0;
  (**(code **)(*local_38 + 0x138))(local_38,local_3c);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar2 == 0)) {
                    /* try { // try from 003ddd4c to 004ddd57 has its CatchHandler @ 003dde84 */
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
                    /* try { // try from 003ddd58 to 004ddea3 has its CatchHandler @ 003ddbbc */
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dddc0  FUN_003dddc0  size=12

char * FUN_003dddc0(void)

{
  return "SurfaceAdjustHeightState";
}


// ==== 003dddcc  FUN_003dddcc  size=16

void FUN_003dddcc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514ae8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003ddddc  FUN_003ddddc  size=48

void FUN_003ddddc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514ae8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


