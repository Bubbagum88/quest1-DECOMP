// libguardian.so  0035c6dc  depth=0
// calls FloodFillTiles
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg"

void FUN_0035c6dc(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  undefined8 uVar7;
  ulong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  void *local_58;
  undefined1 auStack_50 [8];
  __shared_weak_count *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0035c184();
  local_60 = *(undefined4 *)(param_4 + 0x94);
  local_68 = *(ulong *)(param_4 + 0x8c);
  fVar6 = (float)FUN_0035ca7c(param_4 + 0x48,&local_68);
  uVar7 = NEON_fmov(0x41400000,4);
  local_40 = CONCAT44((fVar6 * 3.28084 * (float)((ulong)uVar7 >> 0x20)) / 1.6 + 128.0,
                      (param_3 * 3.28084 * (float)uVar7) / 1.6 + 128.0);
  uVar3 = OVR::Guardian::PaintBuffers::PaintCoordinate
                    (*(PaintBuffers **)(param_4 + 0x40),(Vector2 *)&local_40);
  if ((uVar3 & 1) != 0) {
    OVR::Guardian::PaintBuffers::FloodFillTiles(*(PaintBuffers **)(param_4 + 0x40));
    (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(auStack_50);
    FUN_0035c924(param_4,auStack_50);
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
    (**(code **)(**(long **)(param_4 + 0x28) + 0x238))();
  }
  *(undefined8 *)(param_4 + 100) = local_40;
  (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(&local_68);
  uVar3 = local_68;
  p_Var2 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (uVar3 != 0) {
    (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(&local_68);
    p_Var2 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
    *(undefined1 *)(local_68 + 0x99) = 1;
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  plVar5 = *(long **)(param_4 + 8);
  FUN_002ca5f0(&local_68,
               "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg");
  (**(code **)(*plVar5 + 0x28))(0x3f800000,plVar5,&local_68);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

