// libguardian.so  00346820  depth=0
// refs "MrFreespaceSendGuardianEvent failed, error code: %d"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"
// refs "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_ENDED"
// refs "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_STARTED"

void FUN_00346820(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  plVar1 = (long *)(param_1 + 0x1a818);
  if (((*(uint *)(param_1 + 0x1a890) & 0x101) == 0) &&
     ((*(byte *)(param_1 + 0x1a898) >> 2 & 1) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x1a890) >> 0x12 & 1;
  }
  if (*plVar1 != 0) {
    uVar2 = ((uint)(*(ulong *)(param_1 + 0x1a888) >> 2) & 1 |
            (uint)((*(uint *)(param_1 + 0x1a880) & 0x101) != 0)) &
            *(uint *)(param_1 + 0x1a880) >> 0x12;
    if (uVar2 == 0 && uVar5 == 1) {
      *(undefined4 *)(param_1 + 0x1a6f9) = 1;
      iVar3 = MrFreespaceSendGuardianEvent(*plVar1,4);
      *(undefined1 *)(param_1 + 0x1a934) = 0;
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_STARTED";
    }
    else {
      if (uVar5 != 0 || uVar2 != 1) {
        return;
      }
      *(undefined4 *)(param_1 + 0x1a6f9) = 1;
      iVar3 = MrFreespaceSendGuardianEvent(*plVar1,5);
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_ENDED";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",pcVar4);
    if (iVar3 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSendGuardianEvent failed, error code: %d",iVar3);
      return;
    }
  }
  return;
}

