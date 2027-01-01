// libvrshelldogfoodpanel decompiled by Ghidra; functions in address order

// ==== 00010760  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000119e0)((int)&DAT_0001076c + DAT_0001076c);
  return;
}


// ==== 00010770  FUN_00010770  size=4

void FUN_00010770(void)

{
  return;
}


// ==== 000107c8  Java_com_oculus_panelapp_dogfood_DogfoodPanelApp_nativeCreateInstance  size=54

AndroidPanelApp *
Java_com_oculus_panelapp_dogfood_DogfoodPanelApp_nativeCreateInstance
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  AndroidPanelApp *pAVar1;
  
  pAVar1 = (AndroidPanelApp *)operator_new(0x90);
  AndroidPanelApp::AndroidPanelApp(pAVar1,param_1,param_2,param_3,param_5,2);
  *(undefined **)pAVar1 = &UNK_000107fe + DAT_0001080c;
  return pAVar1;
}


