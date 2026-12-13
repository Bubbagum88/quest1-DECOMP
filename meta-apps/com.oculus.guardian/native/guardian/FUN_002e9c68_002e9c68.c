// libguardian.so  002e9c68  depth=0
// refs "GuardianBoundaryChecking::CalculateAllDeviceTriggerDistance"

float FUN_002e9c68(undefined1 param_1 [16],ulong param_2,undefined8 param_3,long param_4,
                  long param_5,undefined8 param_6,long param_7,byte *param_8)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  float fVar8;
  float *pfVar9;
  __shared_weak_count *this;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  bool bVar15;
  long lVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  int local_c0;
  undefined1 auStack_bc [8];
  float local_b4;
  long local_b0;
  
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  uVar10 = ATrace_isEnabled();
  if ((uVar10 & 1) != 0) {
    ATrace_beginSection("GuardianBoundaryChecking::CalculateAllDeviceTriggerDistance");
  }
  (**(code **)(**(long **)(param_4 + 0x20) + 0x150))(&local_140);
  this = (__shared_weak_count *)CONCAT44(uStack_134,local_138);
  uVar26 = *(undefined4 *)(CONCAT44(uStack_13c,local_140) + 0x34);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar12 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  fVar19 = DAT_002335f4;
  fVar27 = DAT_0023357c;
  iVar17 = 0;
  lVar12 = 0;
  lVar16 = 0x140;
  do {
    (**(code **)(**(long **)(param_4 + 0x10) + 0x138))(&local_140,*(long **)(param_4 + 0x10),iVar17)
    ;
    if (0 < local_c0) {
      uVar13 = (**(code **)(**(long **)(param_4 + 8) + 0x180))();
      pfVar9 = (float *)(param_5 + 0x10);
      if (lVar12 != 0) {
        pfVar9 = (float *)(param_5 + 0x14);
      }
      fVar8 = *pfVar9;
      if ((uVar13 & 1) == 0) {
        fVar8 = fVar19;
      }
      (**(code **)(**(long **)(param_4 + 0x10) + 0x138))
                (&local_140,*(long **)(param_4 + 0x10),iVar17);
      lVar1 = param_4 + lVar12;
      fVar18 = (float)FUN_002eb1b0(param_6,auStack_bc,lVar1 + 0x58,lVar1 + 0x60);
      fVar31 = *(float *)(param_4 + lVar16);
      fVar30 = ((float *)(param_4 + lVar16))[1];
      fVar28 = *(float *)(lVar1 + 0x58);
      fVar29 = *(float *)(lVar1 + 0x5c);
      (**(code **)(**(long **)(param_4 + 0x10) + 0x138))
                (&local_140,*(long **)(param_4 + 0x10),iVar17);
      fVar21 = local_b4;
      fVar29 = fVar29 - fVar30;
      fVar28 = fVar28 - fVar31;
      fVar29 = SQRT(fVar29 * fVar29 + fVar28 * fVar28);
      lVar2 = param_4 + lVar12;
      fVar28 = fVar18;
      if (fVar29 <= fVar18) {
        fVar28 = fVar29;
      }
      *(float *)(lVar2 + 0x50) = fVar18;
      *(float *)(lVar2 + 0x54) = fVar28;
      param_3 = *(undefined8 *)(lVar2 + 0x5c);
      param_2 = (ulong)*(uint *)(lVar2 + 100);
      *(undefined4 *)(lVar2 + 0x80) = 0;
      *(undefined8 *)(lVar2 + 0x78) = param_3;
      *(undefined4 *)(lVar2 + 0x70) = *(undefined4 *)(lVar1 + 0x58);
      *(undefined4 *)(lVar2 + 0x74) = uVar26;
      *(uint *)(lVar2 + 0x84) = *(uint *)(lVar2 + 100);
      *(float *)(lVar2 + 0x88) = fVar18;
      uVar11 = (**(code **)(**(long **)(param_4 + 8) + 0xa8))();
      if ((lVar12 == 0) || (((uVar11 ^ 1) & 1) != 0)) {
        if (fVar8 <= *(float *)(lVar2 + 0x54)) {
          param_3 = 0;
          fVar21 = fVar27 - fVar21;
          if (fVar21 <= 0.0) {
            fVar21 = 0.0;
          }
          param_2 = (ulong)(uint)fVar21;
          bVar15 = *(float *)(lVar2 + 0x50) < fVar21;
        }
        else {
          bVar15 = true;
        }
      }
      else {
        bVar15 = false;
      }
      *(bool *)(param_4 + lVar12 + 0x8c) = bVar15;
    }
    uVar25 = (undefined4)param_3;
    uVar22 = (undefined4)param_2;
    lVar12 = lVar12 + 0x40;
    iVar17 = iVar17 + 1;
    lVar16 = lVar16 + 0x20;
  } while (lVar12 != 0xc0);
  fVar27 = *(float *)(param_4 + 0x50);
  uVar13 = FUN_002eb400(uVar26,param_4,param_7 + 0x10,(float *)(param_4 + 0x120));
  if (DAT_00233564 < fVar27) {
    fVar27 = DAT_00233564;
  }
  if (((uVar13 & 1) != 0) && (fVar19 = -*(float *)(param_4 + 0x120), fVar19 <= fVar27)) {
    fVar27 = fVar19;
  }
  local_150 = 0;
  local_148 = 0xbf800000;
  local_140 = FUN_002d1ec8(param_7,&local_150);
  *param_8 = *param_8 | *(byte *)(param_4 + 0x8c);
  fVar19 = DAT_0023354c;
  param_8[2] = param_8[2] | *(float *)(param_4 + 0x50) < DAT_0023354c;
  uStack_13c = uVar22;
  local_138 = uVar25;
  plVar14 = (long *)(**(code **)(**(long **)(param_4 + 0x38) + 0x270))();
  (**(code **)(*plVar14 + 0x60))(plVar14,*param_8,&local_140,param_4 + 0x7c,param_4 + 0x58);
  lVar12 = 0;
  bVar5 = param_8[1] | *(byte *)(param_4 + 0xcc);
  param_8[1] = bVar5;
  bVar6 = param_8[3] | *(float *)(param_4 + 0x90) < fVar19;
  param_8[3] = bVar6;
  param_8[1] = *(byte *)(param_4 + 0x10c) | bVar5;
  param_8[3] = bVar6 | *(float *)(param_4 + 0xd0) < fVar19;
  lVar16 = 0xc510;
  do {
    puVar3 = (undefined8 *)(param_4 + 0x70 + lVar12);
    uVar20 = *(undefined8 *)((long)puVar3 + 0xd);
    uVar24 = puVar3[1];
    uVar23 = *puVar3;
    lVar12 = lVar12 + 0x40;
    puVar4 = (undefined8 *)(*(long *)(param_4 + 0x48) + lVar16);
    lVar16 = lVar16 + 0x20;
    *(undefined8 *)((long)puVar4 + 0x15) = *(undefined8 *)((long)puVar3 + 0x15);
    *(undefined8 *)((long)puVar4 + 0xd) = uVar20;
    puVar4[1] = uVar24;
    *puVar4 = uVar23;
  } while (lVar12 != 0xc0);
  if ((uVar10 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
    return fVar27;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

