// libguardian.so  0036810c  depth=0
// refs "GuardianSceneRecoveryMgr"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0036810c(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  float fVar4;
  undefined1 auStack_58 [24];
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x48))();
  (**(code **)(*(long *)param_1[0x6e] + 0x58))(DAT_002334f0);
  FUN_00367cf8(param_1);
  uVar2 = (**(code **)(*param_1 + 0xa0))(param_1,*(undefined4 *)((long)param_1 + 0x3ec));
  if ((uVar2 & 1) == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,_DAT_00526b00,
                         "Failed to create Scene Visualizer",0x21);
    }
  }
  else {
    plVar3 = (long *)param_1[0x6e];
    (**(code **)(*plVar3 + 0x78))(plVar3);
    (**(code **)(*plVar3 + 0x90))(plVar3);
    plVar3 = (long *)param_1[0x6e];
    (**(code **)(*(long *)param_1[3] + 0x70))(auStack_58);
    fVar4 = SUB84(auStack_58._16_8_,4) + (float)((ulong)DAT_0052dd10 >> 0x20);
    (**(code **)(*plVar3 + 0x60))
              (CONCAT44(fVar4,(float)auStack_58._16_8_ + (float)DAT_0052dd10),fVar4,
               local_40 + DAT_0052dd18,plVar3);
    (**(code **)(*(long *)param_1[0x6e] + 0x70))((long *)param_1[0x6e],1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

