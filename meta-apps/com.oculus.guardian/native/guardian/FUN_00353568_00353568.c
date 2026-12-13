// libguardian.so  00353568  depth=1
// calls FUN_003dec5c
// calls GetSurfaceTypeAttributes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00353568(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 local_164 [4];
  undefined4 local_160 [2];
  char local_155;
  char local_154;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_118 = _UNK_0020f568;
  local_120 = _DAT_0020f560;
  local_108 = 0;
  uStack_100 = 0;
  local_110 = 0;
  local_f8 = 0x3f800000;
  local_f4 = 0;
  local_ec = 0;
  uStack_d4 = _UNK_0020f3a8;
  local_dc = _DAT_0020f3a0;
  local_e4 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_c8 = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_84 = 0;
  local_8c = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  local_70 = 0x3f800000;
  local_64 = 0;
  local_6c = 0;
  local_5c = 0;
  local_54 = 0x3f800000;
  uStack_40 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_43 = 0;
  FUN_00353724(param_1,&local_120);
  uVar4 = FUN_00353bc0(param_1);
  if (((uVar4 & 1) == 0) &&
     (iVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0xf8))
                        (*(long **)(param_1 + 0x130),&local_120), iVar2 == 2)) {
    uVar3 = (**(code **)(**(long **)(param_1 + 0x138) + 200))();
    uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),0x15);
    if (((uVar4 & 1) == 0) ||
       (OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_160,uVar3), local_155 == '\0')) {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),2);
      if (((uVar4 & 1) == 0) ||
         (OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_160,uVar3), local_154 == '\0'))
      {
        pcVar5 = "showModifyDialog";
      }
      else {
        local_164[0] = 1;
        local_160[0] = *(undefined4 *)(param_1 + 700);
        (**(code **)(**(long **)(param_1 + 0x130) + 0x1c8))
                  (*(long **)(param_1 + 0x130),local_164,local_160);
        pcVar5 = "refineFurnishingStart";
      }
    }
    else {
      pcVar5 = "refineWallsStart";
    }
    FUN_003dec5c(param_1,pcVar5);
  }
  (**(code **)(**(long **)(param_1 + 0xf8) + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

