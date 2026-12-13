// libguardian.so  003b1bc8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)"

void FUN_003b1bc8(long *param_1,byte *param_2)

{
  size_t __n;
  size_t sVar1;
  byte *__s1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *__s2;
  void *pvVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = (**(code **)(*param_1 + 0x50))();
  if ((uVar7 & 1) == 0) goto LAB_003b1e38;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)";
  uStack_88 = 0x56;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) goto LAB_003b1e68;
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003b1c74;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = uVar11 | 1;
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003b1c74:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
  pbVar9 = *(byte **)(param_2 + 0x10);
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  if ((*param_2 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar10,pbVar9);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  bVar3 = *param_2;
  sVar8 = (size_t)(bVar3 >> 1);
  __n = sVar8;
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = param_1[0x1a];
  }
  if (__n != sVar1) goto LAB_003b1e38;
  __s2 = (byte *)param_1[0x1b];
  pbVar9 = param_2 + 1;
  __s1 = pbVar9;
  if ((bVar3 & 1) != 0) {
    __s1 = *(byte **)(param_2 + 0x10);
  }
  if ((bVar2 & 1) == 0) {
    __s2 = (byte *)((long)param_1 + 0xc9);
  }
  pbVar5 = pbVar9;
  if ((bVar3 & 1) == 0) {
    while (__n != 0) {
      if (*pbVar5 != *__s2) goto LAB_003b1e38;
      __s2 = __s2 + 1;
      sVar8 = sVar8 - 1;
      pbVar5 = pbVar5 + 1;
      __n = sVar8;
    }
  }
  else if ((__n != 0) && (iVar6 = memcmp(__s1,__s2,__n), iVar6 != 0)) goto LAB_003b1e38;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)";
  uStack_88 = 0x56;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) {
LAB_003b1e68:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003b1dc4;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = uVar11 | 1;
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003b1dc4:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  if ((*param_2 & 1) != 0) {
    pbVar9 = *(byte **)(param_2 + 0x10);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Clearing return package because owning client was destroyed: %s",pvVar10,pbVar9
              );
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  (**(code **)(*param_1 + 0xe8))(param_1);
LAB_003b1e38:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

