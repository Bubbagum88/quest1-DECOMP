// libguardian.so  0035cb00  depth=1
// calls FloodFillTiles

void FUN_0035cb00(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0035c184();
  if (*(char *)(param_4 + 0x6d) != '\0') {
    local_60 = *(undefined4 *)(param_4 + 0x94);
    local_68 = *(undefined8 *)(param_4 + 0x8c);
    fVar7 = (float)FUN_0035ca7c(param_4 + 0x48,&local_68);
    uVar9 = NEON_fmov(0x41400000,4);
    uVar8 = *(undefined8 *)(param_4 + 100);
    fVar11 = (param_3 * 3.28084 * (float)uVar9) / 1.6 + 128.0;
    fVar12 = (fVar7 * 3.28084 * (float)((ulong)uVar9 >> 0x20)) / 1.6 + 128.0;
    fVar7 = (float)uVar8 - fVar11;
    fVar10 = (float)((ulong)uVar8 >> 0x20) - fVar12;
    iVar4 = (int)(SQRT(fVar7 * fVar7 + fVar10 * fVar10) / DAT_00233520);
    if (99 < iVar4) {
      iVar4 = 100;
    }
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    uVar5 = 0;
    iVar6 = 1;
    while( true ) {
      fVar7 = (float)((ulong)uVar8 >> 0x20);
      local_68 = CONCAT44(fVar7 + (fVar12 - fVar7) * ((float)iVar6 / (float)iVar4),
                          (float)uVar8 + (fVar11 - (float)uVar8) * ((float)iVar6 / (float)iVar4));
      uVar2 = OVR::Guardian::PaintBuffers::PaintCoordinate
                        (*(PaintBuffers **)(param_4 + 0x40),(Vector2 *)&local_68);
      uVar5 = uVar5 | uVar2;
      if (iVar4 == iVar6) break;
      uVar8 = *(undefined8 *)(param_4 + 100);
      iVar6 = iVar6 + 1;
    }
    if ((uVar5 & 1) != 0) {
      OVR::Guardian::PaintBuffers::FloodFillTiles(*(PaintBuffers **)(param_4 + 0x40));
      (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(auStack_78);
      FUN_0035c924(param_4,auStack_78);
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)local_70 + 0x10))(local_70);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      (**(code **)(**(long **)(param_4 + 0x28) + 0x238))();
    }
    *(ulong *)(param_4 + 100) = CONCAT44(fVar12,fVar11);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

