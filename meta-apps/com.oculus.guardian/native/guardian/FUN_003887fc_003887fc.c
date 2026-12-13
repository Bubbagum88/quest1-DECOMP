// libguardian.so  003887fc  depth=1
// calls FUN_00388998
// calls FUN_00388bf0

void FUN_003887fc(float *param_1,undefined1 param_2 [16],undefined4 param_3,float param_4,
                 undefined8 *param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  undefined1 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_6[1] - *param_6 >> 2) * -0x5555555555555555) < 2) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = 3.4028235e+38;
    param_1[4] = 3.4028235e+38;
  }
  else {
    uStack_78 = param_5[1];
    local_80 = *param_5;
    local_68 = *(undefined4 *)(param_5 + 3);
    local_70 = param_5[2];
    uStack_5c = *(undefined8 *)((long)param_5 + 0x24);
    local_64 = *(undefined8 *)((long)param_5 + 0x1c);
    local_4c = *(undefined4 *)((long)param_5 + 0x34);
    local_54 = *(undefined8 *)((long)param_5 + 0x2c);
    uStack_40 = (undefined5)((ulong)*(undefined8 *)((long)param_5 + 0x3d) >> 0x18);
    uStack_48 = (undefined5)param_5[7];
    local_43 = (undefined3)((ulong)param_5[7] >> 0x28);
    uVar2 = FUN_00388998(&local_80);
    if (((uVar2 & 0xff00) == 0) || ((uVar2 & 0xff) == 0)) {
      if ((uVar2 & 0xff00) != 0) {
        if (*(char *)((long)param_5 + 0x3c) == '\0') goto LAB_00388990;
        param_4 = *(float *)(param_5 + 3);
        uVar6 = param_5[2];
        fVar7 = *(float *)(param_5 + 7);
        goto LAB_00388934;
      }
      if ((uVar2 & 0xff) != 0) {
        if (*(char *)((long)param_5 + 0x44) == '\0') goto LAB_00388990;
        param_4 = *(float *)((long)param_5 + 0x34);
        uVar6 = *(undefined8 *)((long)param_5 + 0x2c);
        fVar7 = *(float *)(param_5 + 8);
        goto LAB_00388934;
      }
      uVar5 = FUN_00388bf0(0,param_6,1);
      uVar3 = 0;
      uVar6 = CONCAT44(param_3,uVar5);
      fVar7 = *(float *)(*param_6 + 4);
    }
    else {
      if ((*(char *)((long)param_5 + 0x3c) == '\0') || (*(char *)((long)param_5 + 0x44) == '\0')) {
LAB_00388990:
        FUN_00314a60();
        goto LAB_00388994;
      }
      fVar4 = *(float *)(param_5 + 7);
      fVar7 = fVar4;
      if (*(float *)(param_5 + 8) <= fVar4) {
        fVar7 = *(float *)(param_5 + 8);
      }
      if (fVar7 == fVar4) {
        uVar6 = param_5[2];
        param_4 = *(float *)(param_5 + 3);
      }
      else {
        uVar6 = *(undefined8 *)((long)param_5 + 0x2c);
        param_4 = *(float *)((long)param_5 + 0x34);
      }
LAB_00388934:
      uVar3 = 1;
    }
    *param_1 = fVar7;
    *(undefined1 *)(param_1 + 1) = uVar3;
    *(undefined8 *)(param_1 + 2) = uVar6;
    param_1[4] = param_4;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00388994:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

