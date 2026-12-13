// libguardian.so  003bd234  depth=0
// refs "guardian_floor_height_from_eye"
// refs "oculus_guardian_periodic"

void FUN_003bd234(long *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_a0 [2];
  void *local_90;
  JsonBuilder local_88 [8];
  ulong local_80;
  undefined8 local_78;
  void *local_70;
  basic_string local_68 [16];
  void *local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar3 = FUN_003bd404(uVar1,param_1[0x13],param_1[0x14],*(undefined8 *)(param_2 + 0x10));
  FUN_00318c20(auStack_50,uVar1,uVar3);
  FUN_002ca5f0(local_68,local_40);
  local_88[0] = (JsonBuilder)0x0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0;
  JsonBuilder::Begin(local_88);
  FUN_002ca5f0(local_a0,"app_name");
  JsonBuilder::Append(local_88,(basic_string *)local_a0,local_68);
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_floor_height_from_eye");
                    /* WARNING: Load size is inaccurate */
  JsonBuilder::Append(*(JsonBuilder **)(param_3 + 0xd4),local_88,0,local_a0);
  if (((byte)local_a0[0]._0_1_ & 1) != 0) {
    operator_delete(local_90);
  }
  JsonBuilder::End(local_88);
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_90 = (void *)0x0;
  JsonBuilder::GetJsonStr(local_88,(basic_string *)local_a0);
  (**(code **)(*param_1 + 0x58))(param_1,"oculus_guardian_periodic",local_a0);
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  FUN_00318ca4(auStack_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

