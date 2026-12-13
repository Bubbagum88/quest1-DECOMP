// libguardian.so  002e794c  depth=0
// refs "SetGuardianAudio: Requesting playback of on-demand looping audio"
// refs "SetGuardianAudio: Requesting playback of on-demand one shot audio"
// refs "SetGuardianAudio: Requesting playback of persistent audio"
// refs "SetGuardianAudio: Requesting stop of on-demand looping audio"
// refs "SetGuardianAudio: Requesting stop of persistent audio"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp"

void FUN_002e794c(long param_1,int param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    switch(param_2) {
    case 0:
      pcVar1 = "SetGuardianAudio: Requesting stop of persistent audio";
      break;
    case 1:
      pcVar1 = "SetGuardianAudio: Requesting playback of persistent audio";
      break;
    case 2:
      pcVar1 = "SetGuardianAudio: Requesting stop of on-demand looping audio";
      break;
    case 3:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand looping audio";
      break;
    case 4:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand one shot audio";
      break;
    default:
      goto switchD_002e798c_default;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",pcVar1
                );
  }
switchD_002e798c_default:
  *(int *)(param_1 + 8) = param_2;
  return;
}

