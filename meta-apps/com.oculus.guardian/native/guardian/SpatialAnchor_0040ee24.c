// libguardian.so  0040ee24  depth=0
// refs "(guardianData) != nullptr"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (SpatialAnchor *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  SpatialAnchor *pSVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  SpatialAnchor *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  uVar7 = _UNK_0020f568;
  uVar6 = _DAT_0020f560;
                    /* catch() { ... } // from try @ 0040e430 with catch @ 0040ee30 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *(undefined **)this = PTR_vtable_005230e8 + 0x10;
  *(undefined8 *)(this + 8) = param_4;
                    /* catch() { ... } // from try @ 0040e390 with catch @ 0040ee70 */
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = uVar7;
  *(undefined8 *)(this + 0x14) = uVar6;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(long *)(this + 0x30) = *param_5;
  lVar10 = param_5[1];
  *(long *)(this + 0x38) = lVar10;
  if (lVar10 != 0) {
                    /* catch() { ... } // from try @ 0040e2f4 with catch @ 0040eeb0 */
    FUN_00506170(1,lVar10 + 8);
  }
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar9 = uRam0000000000541e58;
  uVar8 = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_2;
                    /* catch() { ... } // from try @ 0040e25c with catch @ 0040eef0 */
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar9;
  *(undefined8 *)(this + 0x78) = uVar8;
  *(undefined8 *)(this + 0x90) = uVar7;
  *(undefined8 *)(this + 0x88) = uVar6;
  *(undefined8 *)(this + 0xb0) = param_3;
  if (*param_5 == 0) {
                    /* catch() { ... } // from try @ 0040deec with catch @ 0040efe0 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"(guardianData) != nullptr",&DAT_00232a58,0);
  }
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
    getDebugTypeStr();
                    /* catch() { ... } // from try @ 0040e1c4 with catch @ 0040ef30 */
    pSVar1 = this + 0xb0;
    pSVar5 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x80;
      pSVar5 = this + 0x78;
    }
    uVar2 = (ulong)(local_80[0] >> 1);
    pvVar4 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      uVar2 = local_78;
      pvVar4 = local_70;
    }
                    /* catch() { ... } // from try @ 0040e128 with catch @ 0040ef70 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
              (PTR_channel_00523168,5,"Created {}  anchor: {} {} {}",0x1c,pvVar4,uVar2,param_4,
               param_8,*(undefined8 *)pSVar5,*(undefined8 *)pSVar1,*(undefined4 *)*param_5);
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
                    /* catch() { ... } // from try @ 0040e0c4 with catch @ 0040efb0 */
                    /* catch() { ... } // from try @ 0040e074 with catch @ 0040efb8 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0040e028 with catch @ 0040efc0 */
                    /* catch() { ... } // from try @ 0040dfd4 with catch @ 0040efc8 */
                    /* catch() { ... } // from try @ 0040df88 with catch @ 0040efd0 */
                    /* catch() { ... } // from try @ 0040df38 with catch @ 0040efd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

