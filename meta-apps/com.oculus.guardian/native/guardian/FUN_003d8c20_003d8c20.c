// libguardian.so  003d8c20  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_scene_recovery_complete"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d8c20(long param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 local_224;
  void *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,100,8);
  lVar8 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar8 + 0x128);
  uVar6 = *(ulong *)(lVar8 + 0x130);
  uVar7 = (ulong)(bVar2 >> 1);
  uVar1 = uVar7;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar6;
  }
  if (uVar1 == 0x21) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar8 + 0x128),0,0xffffffffffffffff,"sceneRecoveryCancelRoomAdjustment",
                       0x21);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
      local_224 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
      local_130 = (void *)0x0;
      pvStack_128 = (void *)0x0;
      local_120 = 0;
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_cancel",&local_224,100,&local_130,0);
      if (local_130 != (void *)0x0) {
        pvStack_128 = local_130;
        operator_delete(local_130);
      }
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineCancelAdjustRoom");
      goto LAB_003d8dd8;
    }
    bVar2 = *(byte *)(lVar8 + 0x128);
    uVar6 = *(ulong *)(lVar8 + 0x130);
    uVar7 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar7 = uVar6;
  }
  if ((uVar7 == 0x18) &&
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar8 + 0x128),0,0xffffffffffffffff,"sceneRecoveryConfirmRoom",0x18),
     iVar4 == 0)) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x70))(&local_130);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
    local_224 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_scene_recovery_complete",&local_224,0xffffffff,
               &local_130,0);
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineConfirmRoom");
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      operator_delete(local_130);
    }
  }
LAB_003d8dd8:
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  pvStack_128 = (void *)_UNK_0020f568;
  local_130 = _DAT_0020f560;
  local_120 = 0;
  uStack_108 = 0x3f800000;
  uStack_e4 = (undefined4)_UNK_0020f3a8;
  uStack_e0 = (undefined4)((ulong)_UNK_0020f3a8 >> 0x20);
  uStack_ec = (undefined4)_DAT_0020f3a0;
  uStack_e8 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
  local_104 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_d8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  local_8c = 0;
  uStack_80 = 0x3f800000;
  local_74 = 0;
  uStack_70 = 0;
  local_7c = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
  FUN_003d7eb8(*(undefined8 *)(param_1 + 8),&local_130);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uStack_218 = pvStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_16c = local_7c;
  local_164 = local_74;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_150 = local_60;
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*plVar5 + 0x40))(plVar5,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

