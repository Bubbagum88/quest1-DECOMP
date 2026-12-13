// libguardian.so  003984c4  depth=1
// calls GetSurfaceTypeAttributes

byte FUN_003984c4(long param_1,int param_2,int param_3)

{
  long lVar1;
  byte bVar2;
  Guardian aGStack_b8 [11];
  char local_ad;
  int local_78 [2];
  char local_6e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 == 2) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,param_2);
    if (local_6e == '\0') {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_b8,param_2);
      if (local_ad == '\0') {
        bVar2 = 0;
      }
      else {
        bVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0x58))(*(long **)(param_1 + 0x30),0x15);
      }
    }
    else {
      bVar2 = 1;
    }
  }
  else if (param_3 == 1) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,param_2);
    bVar2 = local_78[0] == 0;
  }
  else {
    bVar2 = param_2 == 4;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 & 1;
}

