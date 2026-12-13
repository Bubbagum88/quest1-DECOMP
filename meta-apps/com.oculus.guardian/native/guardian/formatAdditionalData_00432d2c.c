// libguardian.so  00432d2c  depth=0
// refs "Guardian Roomscale"
// refs "Guardian Stationary"
// refs "guardianAnchors"

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData(void)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  long in_x0;
  dynamic *pdVar5;
  long lVar6;
  undefined4 *in_x8;
  long *plVar7;
  undefined4 local_c8 [2];
  long local_c0 [5];
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  in_x8[10] = 0x3f800000;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
  pdVar5 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar5,(dynamic *)local_98);
  folly::dynamic::destroy((dynamic *)local_98);
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
  pdVar5 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar5,(dynamic *)local_98);
  folly::dynamic::destroy((dynamic *)local_98);
  plVar3 = *(long **)(in_x0 + 0x30);
  if (*(long **)(in_x0 + 0x28) != plVar3) {
    plVar7 = *(long **)(in_x0 + 0x28) + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(plVar7 + -2) & 1) == 0) {
        lVar6 = (long)plVar7 + -0xf;
      }
      else {
        lVar6 = *plVar7;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,lVar6);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"uuid","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      local_c8[0] = 6;
      pcVar2 = "Guardian Stationary";
      if ((char)plVar7[1] != '\0') {
        pcVar2 = "Guardian Roomscale";
      }
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,pcVar2);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"stage","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      pdVar5 = (dynamic *)folly::dynamic::operator[]();
      folly::dynamic::push_back(pdVar5,(dynamic *)local_98);
      folly::dynamic::destroy((dynamic *)local_98);
      plVar1 = plVar7 + 2;
      plVar7 = plVar7 + 4;
    } while (plVar1 != plVar3);
  }
  plVar3 = *(long **)(in_x0 + 0x48);
  if (*(long **)(in_x0 + 0x40) != plVar3) {
    plVar7 = *(long **)(in_x0 + 0x40) + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(plVar7 + -2) & 1) == 0) {
        lVar6 = (long)plVar7 + -0xf;
      }
      else {
        lVar6 = *plVar7;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,lVar6);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"uuid","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      local_c0[0] = (long)(int)plVar7[1];
      local_c8[0] = 4;
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"type","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      pdVar5 = (dynamic *)folly::dynamic::operator[]();
      folly::dynamic::push_back(pdVar5,(dynamic *)local_98);
      folly::dynamic::destroy((dynamic *)local_98);
      plVar1 = plVar7 + 2;
      plVar7 = plVar7 + 4;
    } while (plVar1 != plVar3);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

