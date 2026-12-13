// libguardian.so  003909a0  depth=2
// calls FUN_00391464

void FUN_003909a0(long *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (*(code *)**(undefined8 **)param_1[0xc])((undefined8 *)param_1[0xc],3);
  (*(code *)**(undefined8 **)param_1[0xc])((undefined8 *)param_1[0xc],6);
  (**(code **)(*(long *)param_1[7] + 0xb8))(0,0,(long *)param_1[7],1,0);
  uVar4 = (**(code **)(*(long *)param_1[0x81] + 0xa8))();
  if (((uVar4 & 1) != 0) && (uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1), (uVar4 & 1) == 0)) {
    uVar12 = (**(code **)(*(long *)param_1[0x81] + 0xc0))();
    (**(code **)(*(long *)param_1[0xc] + 0x10))((long *)param_1[0xc],3,1,1);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(uVar12,(long *)param_1[0xc],3,0,1);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(DAT_002334b0,(long *)param_1[0xc],3,3,0);
  }
  uVar4 = (**(code **)(*(long *)param_1[0x81] + 0xa8))();
  if ((uVar4 & 1) == 0) {
    uVar4 = (**(code **)(*(long *)param_1[2] + 0xa8))();
    if (((((uVar4 & 1) != 0) || (uVar4 = FUN_00391464(param_1), (uVar4 & 1) == 0)) ||
        (fVar9 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))(), fVar9 <= DAT_0023359c)) ||
       (iVar3 = (**(code **)(*(long *)param_1[0x81] + 0x50))(), iVar3 == 1)) {
      uVar4 = (**(code **)(*(long *)param_1[2] + 0xa8))();
      if (((uVar4 & 1) == 0) || (uVar4 = FUN_00391464(param_1), (uVar4 & 1) == 0))
      goto LAB_00390c24;
      (**(code **)(*(long *)param_1[0xb] + 0x18))(&local_58);
      pfVar5 = (float *)(**(code **)(*local_58 + 0x78))();
      if (DAT_0023357c <= *pfVar5) {
        fVar9 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))();
        bVar1 = DAT_0023359c < fVar9;
      }
      else {
        bVar1 = true;
      }
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      if (!bVar1) goto LAB_00390c24;
    }
    plVar8 = (long *)param_1[7];
    uVar4 = (ulong)DAT_002334b4;
    uVar12 = 0;
    pcVar7 = *(code **)(*plVar8 + 0xb8);
  }
  else {
    plVar8 = (long *)param_1[7];
    uVar4 = (**(code **)(*(long *)param_1[0x81] + 0xc0))();
    uVar12 = 1;
    pcVar7 = *(code **)(*plVar8 + 0xb8);
  }
  (*pcVar7)(uVar4,0,plVar8,1,uVar12);
LAB_00390c24:
  fVar9 = (float)(**(code **)(*param_1 + 0x178))(param_1);
  if ((fVar9 != 0.0) || (uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1), (uVar4 & 1) != 0)) {
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0x3f800000,(long *)param_1[0xc],3,4,0);
  }
  uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1);
  if ((uVar4 & 1) != 0) {
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0x3f800000,(long *)param_1[0xc],6,1,0);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0,(long *)param_1[0xc],6,0,1);
  }
  iVar3 = (**(code **)(*(long *)param_1[0x81] + 0x50))();
  if ((iVar3 != 0) &&
     (fVar10 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))(), fVar9 = DAT_002335d8,
     DAT_002335d8 < fVar10)) {
    uVar11 = (**(code **)(*(long *)param_1[0x81] + 0x80))();
    fVar10 = (float)NEON_fminnm(uVar11,0);
    if (fVar10 <= fVar9) {
      fVar10 = fVar9;
    }
    fVar9 = (float)NEON_fminnm(ABS(fVar10 / DAT_00233614),0x3f800000);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(1.0 - fVar9,(long *)param_1[0xc],3,6,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

