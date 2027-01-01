// libvrshellgauntlettestpanel decompiled by Ghidra; functions in address order

// ==== 00010770  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000119f0)((int)&DAT_0001077c + DAT_0001077c);
  return;
}


// ==== 00010780  FUN_00010780  size=4

void FUN_00010780(void)

{
  return;
}


// ==== 000107d8  Java_com_oculus_panelapp_gauntlettest_GauntletTestPanelApp_nativeCreateInstance  size=54

AndroidPanelApp *
Java_com_oculus_panelapp_gauntlettest_GauntletTestPanelApp_nativeCreateInstance
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  AndroidPanelApp *pAVar1;
  
  pAVar1 = (AndroidPanelApp *)operator_new(0x90);
  AndroidPanelApp::AndroidPanelApp(pAVar1,param_1,param_2,param_3,param_5,2);
  *(undefined **)pAVar1 = &UNK_0001080e + DAT_0001081c;
  return pAVar1;
}


