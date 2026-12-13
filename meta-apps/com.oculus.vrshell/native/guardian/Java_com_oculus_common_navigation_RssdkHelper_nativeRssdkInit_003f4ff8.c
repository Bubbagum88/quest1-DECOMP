// libshell.so  003f4ff8  depth=1
// calls FUN_00271b30

int * Java_com_oculus_common_navigation_RssdkHelper_nativeRssdkInit
                (int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  (**(code **)(*param_1 + 0x36c))(param_1,&local_24);
  piVar1 = (int *)__wrap__Znwj(0x528);
  FUN_0057a3f4(piVar1,0x528);
  FUN_00271b30(piVar1);
  *piVar1 = DAT_003f5094 + 0x3f5038;
  iVar2 = FUN_00271290(piVar1,local_24,param_1,param_3,0,0x40240000);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    iVar2 = DAT_003f5098 + 0x3f5058;
    FUN_004fdb5c(iVar2,DAT_003f509c + 0x3f505a,1);
    local_1c = 0;
    local_20 = 100000000;
    std::__ndk1::this_thread::sleep_for((duration *)&local_20);
    FUN_004fdb5c(iVar2,DAT_003f50a0 + 0x3f507a,1);
  }
  return piVar1;
}

