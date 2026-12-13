// libguardian.so  003914f4  depth=0
// calls FUN_00391630
// refs "GuardianSurfaceMgr: initializing all surface markers and bounds polygon."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_003914f4(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_88 [16];
  void *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((*(byte *)(param_1 + 0x358) & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr: initializing all surface markers and bounds polygon.");
    FUN_0039a594(param_1 + 0x460);
    (**(code **)(**(long **)(param_1 + 0x18) + 0xc0))(&local_70);
    for (puVar6 = local_70; puVar6 != local_68; puVar6 = puVar6 + 2) {
      puVar5 = (undefined4 *)*puVar6;
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        uVar7 = puVar5[0xe];
        cVar3 = *(char *)(puVar5 + 0x1b);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_88,(basic_string *)(puVar5 + 0x1c));
        FUN_00391630(uVar7,param_1,uVar2,uVar1,cVar3 != '\0',0,local_88);
        if (((byte)local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
      }
    }
    FUN_002d2030(&local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

