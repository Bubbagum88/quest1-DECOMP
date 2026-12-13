// libguardian.so  002e41f4  depth=0
// calls FUN_002e3a68
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e41f4(undefined8 param_1,byte *param_2)

{
  long lVar1;
  size_t sVar2;
  byte *pbVar3;
  folly afStack_98 [48];
  undefined4 local_68 [2];
  undefined8 local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68[0] = 0;
  local_60 = 0;
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: %s",pbVar3);
  pbVar3 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    pbVar3 = *(byte **)(param_2 + 0x10);
  }
  sVar2 = strlen((char *)pbVar3);
  folly::parseJson(afStack_98,pbVar3,pbVar3 + sVar2);
  folly::dynamic::operator=((dynamic *)local_68,(dynamic *)afStack_98);
  folly::dynamic::destroy((dynamic *)afStack_98);
  FUN_002e3a68(param_1,local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

