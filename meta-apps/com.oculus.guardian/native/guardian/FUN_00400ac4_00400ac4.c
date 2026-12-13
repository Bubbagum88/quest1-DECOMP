// libguardian.so  00400ac4  depth=0
// refs "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30"

long FUN_00400ac4(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 00400ad0 to 00500bbf has its CatchHandler @ 00400ad0
                       catch() { ... } // from try @ 00400ad0 with catch @ 00400ad0
                       catch() { ... } // from try @ 00400bd0 with catch @ 00400ad0 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

