// libguardian.so  0031790c  depth=0
// refs "com/oculus/vrguardianservice/VrGuardianService"

void FUN_0031790c(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x128))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_3 + 0xa8))(param_3,param_5);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  (**(code **)(*param_3 + 0x6d8))(param_3,param_1 + 0x40);
  uStack_50 = (**(code **)(*param_3 + 0xf8))(param_3,param_4);
  local_58 = param_3;
  uVar2 = (**(code **)(*param_3 + 0x108))
                    (param_3,uStack_50,"getClassLoader","()Ljava/lang/ClassLoader;");
  lVar3 = FUN_00318b84(param_3,param_4,uVar2);
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "getClassLoaderFailed failed");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00318d18(&local_58);
  uStack_50 = FUN_0031b268(param_3,lVar3,"com/oculus/vrguardianservice/VrGuardianService",1,1);
  local_58 = param_3;
  uVar2 = (**(code **)(*param_3 + 0xa8))(param_3,uStack_50);
  FUN_00318d18(&local_58);
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,uVar2,"writeUserJSONFile","(ILjava/lang/String;Ljava/lang/String;)Z");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","writeUserJSONFile",
                 "(ILjava/lang/String;Ljava/lang/String;)Z");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x28) = lVar3;
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,uVar2,"readUserJSONFile","(ILjava/lang/String;)Ljava/lang/String;");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","readUserJSONFile","(ILjava/lang/String;)Ljava/lang/String;"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x30) = lVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

