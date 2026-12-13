// libguardian.so  003925f8  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003925f8(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6,ulong param_7)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined1 auVar7 [16];
  Guardian aGStack_e8 [11];
  char local_dd;
  Guardian aGStack_a8 [11];
  char local_9d;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x91));
    plVar1 = param_1 + 0x9e;
    if ((param_7 & 1) == 0) {
      plVar1 = param_1 + 0x9b;
    }
    lVar5 = *plVar1;
    iVar6 = (int)((ulong)(plVar1[1] - lVar5) >> 3);
    if (-1 < iVar6 + -1) {
      iVar6 = iVar6 + -2;
      while( true ) {
        auVar7 = (**(code **)(*param_1 + 0x478))
                           (param_1,*(undefined4 *)(lVar5 + (ulong)(iVar6 + 1) * 8));
        lVar5 = auVar7._0_8_;
        if (((((auVar7._8_8_ & 0xff) != 0) && (*(char *)(lVar5 + 0xc0) != '\0')) &&
            (uVar4 = (**(code **)(**(long **)(lVar5 + 0x98) + 0x68))(), (uVar4 & 1) != 0)) &&
           (*(float *)(lVar5 + 0xa8) != 0.0)) {
          uVar4 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],0x15);
          if ((uVar4 & 1) == 0) {
            bVar3 = false;
          }
          else {
            OVR::Guardian::GetSurfaceTypeAttributes(aGStack_a8,*(undefined4 *)(lVar5 + 0x34));
            bVar3 = false;
            if (local_9d != '\0') {
              (**(code **)(*param_1 + 0x140))(param_1,(int)param_1[0x8b]);
              OVR::Guardian::GetSurfaceTypeAttributes(aGStack_e8);
              bVar3 = local_dd != '\0';
            }
          }
          (**(code **)(**(long **)(lVar5 + 0x98) + 0x48))
                    (*(long **)(lVar5 + 0x98),param_2,param_3,param_4,param_5,param_6,
                     bVar3 | *(char *)(lVar5 + 0xc1) != '\0');
        }
        if (iVar6 < 0) break;
        lVar5 = *plVar1;
        iVar6 = iVar6 + -1;
      }
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x91));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

