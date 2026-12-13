// libguardian.so  0030add4  depth=0
// refs "persist.oculus.guardian_spatial_anchor_max_count"

void FUN_0030add4(long *param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_78 [8];
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_0052af88 != (long *)0x0) {
    plVar7 = DAT_0052af88;
    do {
      uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
      if (((uVar5 & 1) == 0) || (lVar6 = FUN_002f75b0(param_1 + 0x22,plVar7 + 2), lVar6 == 0)) {
        plVar1 = plVar7 + 2;
        lVar6 = FUN_002f75b0(param_1 + 0x27,plVar1);
        if (lVar6 == 0) {
          bVar3 = FUN_0030b814(param_1,(int)*plVar1);
          local_70 = plVar1;
          lVar6 = FUN_0030bfac(param_1 + 0x1d,plVar1,&DAT_00239960,&local_70,auStack_78);
          *(byte *)(lVar6 + 0x14) = bVar3 & 1;
        }
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  uVar4 = FUN_0030b8e0(param_1,"persist.oculus.guardian_spatial_anchor_max_count","-1");
  *(undefined4 *)(param_1 + 0x31) = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

