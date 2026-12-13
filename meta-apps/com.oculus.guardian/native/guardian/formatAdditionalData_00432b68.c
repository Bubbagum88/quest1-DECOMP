// libguardian.so  00432b68  depth=0
// refs "isActiveGuardianTracked"
// refs "wasActiveGuardianTracked"

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x28);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x29);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

