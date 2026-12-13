// libguardian.so  00410bd4  depth=0
// refs "Guardian polygon with index {} mismatch in world space and anchor space! AnchorUuid: {}"
// refs "Guardian polygons mismatch in world space and anchor space! AnchorUuid: {}"

/* OVR::Guardian::GuardianData::UpdateWorldSpacePolygons() */

void __thiscall OVR::Guardian::GuardianData::UpdateWorldSpacePolygons(GuardianData *this)

{
  GuardianData *pGVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
                    /* try { // try from 00410bdc to 00510d97 has its CatchHandler @ 00410bdc
                       catch() { ... } // from try @ 00410bdc with catch @ 00410bdc
                       catch() { ... } // from try @ 00410e2c with catch @ 00410bdc */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(long *)(this + 0x110) - *(long *)(this + 0x108) ==
      *(long *)(this + 0xf8) - *(long *)(this + 0xf0)) {
    if ((this[0x68] != (GuardianData)0x0) && (this[0x8c] != (GuardianData)0x0)) {
      pGVar1 = this + 0x48;
      this[0x68] = this[0x8c];
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x74);
      *(undefined8 *)pGVar1 = *(undefined8 *)(this + 0x6c);
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x84);
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x7c);
      FUN_0032f514(pGVar1,this + 0xcc);
      FUN_002dfe88(&local_a8,*(undefined4 *)(this + 0x34),pGVar1);
      if ((GuardianData *)&local_a8 != this + 0x20) {
        *(ulong *)(this + 0x28) = CONCAT44(uStack_9c,uStack_a0);
        *(undefined8 *)(this + 0x20) = local_a8;
        *(undefined4 *)(this + 0x38) = uStack_90;
        *(undefined8 *)(this + 0x30) = local_98;
      }
      *(undefined4 *)(this + 0x40) = 0x40a00000;
      *(float *)(this + 0x3c) = *(float *)(this + 0x60) - *(float *)(this + 0x58);
      *(float *)(this + 0x44) = *(float *)(this + 100) - *(float *)(this + 0x5c);
    }
    FUN_002cec8c(&local_a8,this + 0xcc);
    puVar7 = PTR_PTR_00523178;
    uStack_9c = *(undefined4 *)(this + 0xdc);
    uStack_8c = *(undefined4 *)(this + 0xe0);
    uStack_e8 = CONCAT44(uStack_9c,uStack_a0);
    uStack_7c = *(undefined4 *)(this + 0xe4);
    uStack_d8 = CONCAT44(uStack_8c,uStack_90);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_f0 = local_a8;
    uStack_e0 = local_98;
    local_d0 = local_88;
    uStack_b8 = uStack_70;
    uStack_c0 = local_78;
    lVar8 = *(long *)(this + 0x108);
    if (*(long *)(this + 0x110) != lVar8) {
      uVar12 = 0;
      uVar16 = local_a8;
      uVar17 = local_98;
      do {
        plVar2 = (long *)(lVar8 + uVar12 * 0x18);
        lVar9 = *plVar2;
        lVar5 = plVar2[1];
        plVar2 = (long *)(*(long *)(this + 0xf0) + uVar12 * 0x18);
        if (lVar5 - lVar9 == plVar2[1] - *plVar2) {
          if (lVar5 != lVar9) {
            uVar10 = 1;
            uVar14 = 0;
            do {
              uVar13 = uVar10;
              uVar15 = FUN_002e4894(&local_f0,lVar9 + uVar14 * 0xc);
              puVar3 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0xf0) + uVar12 * 0x18) + uVar14 * 0xc);
              *puVar3 = uVar15;
              puVar3[1] = (int)uVar16;
              puVar3[2] = (int)uVar17;
              puVar3 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0xf0) + uVar12 * 0x18) + uVar14 * 0xc);
              uVar15 = puVar3[2];
              puVar4 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0x120) + uVar12 * 0x18) + uVar14 * 8);
              *puVar4 = *puVar3;
              puVar4[1] = uVar15;
              lVar8 = *(long *)(this + 0x108);
                    /* try { // try from 00410d98 to 00510dc3 has its CatchHandler @ 00410e6c */
              plVar2 = (long *)(lVar8 + uVar12 * 0x18);
              lVar9 = *plVar2;
              uVar11 = (plVar2[1] - lVar9 >> 2) * -0x5555555555555555;
              uVar10 = (ulong)((int)uVar13 + 1);
              uVar14 = uVar13;
            } while (uVar13 <= uVar11 && uVar11 - uVar13 != 0);
          }
        }
        else if ((puVar7[0x10] & 0xe) != 0) {
                    /* try { // try from 00410ddc to 00510e2b has its CatchHandler @ 00410e68 */
          arvr::logging::detail::
          LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
          fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (puVar7,2,
                     "Guardian polygon with index {} mismatch in world space and anchor space! AnchorUuid: {}"
                     ,0x57,uVar12,*(undefined8 *)(this + 0xa0),*(undefined8 *)(this + 0xa8));
          lVar8 = *(long *)(this + 0x108);
        }
        uVar12 = (ulong)((int)uVar12 + 1);
        uVar10 = (*(long *)(this + 0x110) - lVar8 >> 3) * -0x5555555555555555;
      } while (uVar12 <= uVar10 && uVar10 - uVar12 != 0);
    }
  }
  else if ((PTR_PTR_00523178[0x10] & 0xe) != 0) {
                    /* try { // try from 00410e2c to 00510e87 has its CatchHandler @ 00410bdc */
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_PTR_00523178,2,
               "Guardian polygons mismatch in world space and anchor space! AnchorUuid: {}",0x4a,
               *(undefined8 *)(this + 0xa0),*(undefined8 *)(this + 0xa8));
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00410ddc with catch @ 00410e68 */
                    /* catch() { ... } // from try @ 00410d98 with catch @ 00410e6c */
  return;
}

