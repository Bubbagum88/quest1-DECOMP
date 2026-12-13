// libguardian.so  00312a98  depth=0
// calls OXR_CheckErrors
// refs "GuardianInput::UpdateHandsXr needs a valid OpenXr Session!"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00312a98(double param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_88;
  long local_80;
  
  lVar13 = tpidr_el0;
  local_80 = *(long *)(lVar13 + 0x28);
  uVar9 = (**(code **)(*param_2 + 0x20))();
  if ((uVar9 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::UpdateHandsXr needs a valid OpenXr Session!");
    lVar13 = *(long *)(lVar13 + 0x28);
    goto LAB_00312cb8;
  }
  if ((code *)param_2[0x30] == (code *)0x0) {
LAB_00312b20:
    uVar6 = _UNK_0023a2d0;
    uVar5 = _DAT_0023a2c8;
    uVar4 = _DAT_0023a298;
    uVar3 = _DAT_0023a288;
    param_1 = param_1 * DAT_0020f778;
    lVar16 = 0;
    bVar7 = true;
    do {
      bVar11 = bVar7;
      *(undefined4 *)(param_2 + lVar16 * 9 + 0x13b) = 0x3b9c7b99;
      param_2[lVar16 * 9 + 0x13c] = 0;
      local_a0 = uVar3;
      plStack_98 = param_2 + lVar16 * 9 + 0x13b;
      local_88 = param_2 + lVar16 * 0x82 + 0x36;
      local_90._0_4_ = (int)uVar4;
      local_90 = CONCAT44(0x1a,(int)local_90);
      uStack_b8 = uVar6;
      local_c0 = uVar5;
      local_b0 = param_2[10];
      lStack_a8 = (long)param_1;
      uVar10 = (*(code *)param_2[0x33])(param_2[lVar16 + 0x34],&local_c0,&local_a0);
      OXR_CheckErrors(uVar10,"xrLocateHandJointsEXT_(handTracker_[hand], &locateInfo, &locations)");
      *(bool *)((long)param_2 + lVar16 + 0x9d0) = (int)local_90 != 0;
      if ((int)local_90 == 0) {
        *(undefined1 *)((long)param_2 + lVar16 + 0x9d2) = 0;
      }
      else {
        uVar9 = param_2[lVar16 * 0x82 + 0x3b];
        *(bool *)((long)param_2 + lVar16 + 0x9d2) = (uVar9 & 3) != 0;
        if ((uVar9 & 3) != 0) {
          lVar12 = 0;
          plVar14 = param_2 + lVar16 * 0x82 + 0x37;
          do {
            lVar2 = plVar14[3];
            lVar15 = plVar14[2];
            lVar17 = *plVar14;
            plVar1 = (long *)((long)param_2 + lVar12 + lVar16 * 0x2d8 + 0xa78);
            lVar12 = lVar12 + 0x1c;
            plVar1[-1] = plVar14[1];
            plVar1[-2] = lVar17;
            *(int *)(plVar1 + 1) = (int)lVar2;
            *plVar1 = lVar15;
            plVar14 = plVar14 + 5;
          } while (lVar12 != 0x2d8);
        }
      }
      lVar16 = 1;
      bVar7 = false;
    } while (bVar11);
  }
  else {
    plStack_98 = _UNK_0023a360;
    local_a0 = _DAT_0023a358;
    local_90 = DAT_0023a368;
    iVar8 = (*(code *)param_2[0x30])(param_2[9],2,&local_a0);
    if ((iVar8 != 0) || ((int)local_90 != 0)) goto LAB_00312b20;
    *(undefined4 *)(param_2 + 0x13a) = 0;
  }
  lVar13 = *(long *)(lVar13 + 0x28);
LAB_00312cb8:
  if (lVar13 != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

