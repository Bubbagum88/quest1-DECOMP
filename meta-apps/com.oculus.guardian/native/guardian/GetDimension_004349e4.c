// libguardian.so  004349e4  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianData.cpp"

/* OVR::Guardian::SurfaceData::GetDimension() const */

float __thiscall OVR::Guardian::SurfaceData::GetDimension(SurfaceData *this)

{
  long lVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Guardian aGStack_78 [4];
  undefined4 local_74;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianData.cpp",
                 "[SurfaceData::GetDimension surface points size is 0");
LAB_00434a98:
    fVar5 = 0.0;
  }
  else {
    GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)this);
                    /* catch() { ... } // from try @ 004349b4 with catch @ 00434a20 */
                    /* catch() { ... } // from try @ 00434b0c with catch @ 00434a40 */
    switch(local_74) {
    case 0:
      pfVar3 = *(float **)(this + 8);
      fVar5 = (float)*(undefined8 *)(pfVar3 + 1) - (float)*(undefined8 *)(pfVar3 + 4);
      fVar6 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
              (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      fVar5 = SQRT(fVar5 * fVar5 + (*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar6 * fVar6);
      break;
    case 1:
      pfVar3 = *(float **)(this + 8);
      fVar5 = pfVar3[4] - pfVar3[4];
      fVar5 = SQRT((*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar5 * fVar5 +
                   (pfVar3[2] - pfVar3[5]) * (pfVar3[2] - pfVar3[5]));
      break;
    case 2:
      lVar4 = *(long *)(this + 8);
                    /* try { // try from 00434b0c to 00534b6b has its CatchHandler @ 00434a40 */
      fVar9 = *(float *)(lVar4 + 0xc) - *(float *)(lVar4 + 0x18);
      fVar5 = *(float *)(lVar4 + 0x10) - *(float *)(lVar4 + 0x1c);
                    /* catch() { ... } // from try @ 00434adc with catch @ 00434b4c */
      fVar6 = *(float *)(lVar4 + 0x14) - *(float *)(lVar4 + 0x20);
                    /* catch() { ... } // from try @ 00434c0c with catch @ 00434b6c */
      fVar5 = SQRT(fVar5 * fVar5 + fVar9 * fVar9 + fVar6 * fVar6);
      break;
    case 3:
      pfVar3 = *(float **)(this + 8);
      if (pfVar3 == *(float **)(this + 0x10)) {
                    /* catch() { ... } // from try @ 00434d0c with catch @ 00434c6c */
        fVar5 = 0.0;
      }
      else {
        fVar5 = *pfVar3;
                    /* try { // try from 00434be0 to 00534c0b has its CatchHandler @ 00434c4c */
        fVar6 = pfVar3[2];
        fVar9 = fVar5;
        fVar2 = fVar6;
        while (pfVar3 = pfVar3 + 3, pfVar3 != *(float **)(this + 0x10)) {
          fVar7 = *pfVar3;
          fVar8 = pfVar3[2];
          if (fVar7 <= fVar5) {
            fVar5 = fVar7;
          }
                    /* try { // try from 00434c0c to 00534c6b has its CatchHandler @ 00434b6c */
          if (fVar8 <= fVar6) {
            fVar6 = fVar8;
          }
          if (fVar9 <= fVar7) {
            fVar9 = fVar7;
          }
          if (fVar2 <= fVar8) {
            fVar2 = fVar8;
          }
        }
        fVar5 = ABS(fVar9 - fVar5);
      }
      break;
    case 4:
      pfVar3 = *(float **)(this + 8);
                    /* try { // try from 00434adc to 00534b0b has its CatchHandler @ 00434b4c */
      fVar5 = (float)*(undefined8 *)(pfVar3 + 1) - (float)*(undefined8 *)(pfVar3 + 4);
      fVar6 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
              (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      fVar5 = SQRT(fVar5 * fVar5 + (*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar6 * fVar6);
      break;
    default:
      if ((PTR_channel_00523168[0x10] & 0xe) != 0) {
                    /* catch() { ... } // from try @ 00434be0 with catch @ 00434c4c */
        arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::
        fmtAndLog<gssdk::GuardianSurfaceType>
                  ((LogFormatter<gssdk::GuardianSurfaceType> *)PTR_channel_00523168,2,
                   "Unknown SurfaceType: {}",0x17,*(undefined4 *)this);
      }
      goto LAB_00434a98;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return fVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

