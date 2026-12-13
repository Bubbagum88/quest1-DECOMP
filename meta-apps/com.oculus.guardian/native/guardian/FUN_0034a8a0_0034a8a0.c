// libguardian.so  0034a8a0  depth=0
// calls FUN_0034ab0c
// refs "GuardianRender: Rendering status changed: %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034a8a0(undefined8 *param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *param_1 = &PTR_FUN_0050e018;
  uVar1 = (**(code **)(*(long *)param_1[0x31d] + 0x58))((long *)param_1[0x31d],0x1c);
  if ((uVar1 & 1) == 0) {
    *(undefined1 *)((long)param_1 + 0x1a90d) = 0;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender: Rendering status changed: %s","false");
    FUN_0034592c(param_1);
  }
  FUN_0034ab0c(param_1);
  pvVar2 = (void *)param_1[0x351c];
  if (pvVar2 != (void *)0x0) {
    param_1[0x351d] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_002e5390(param_1 + 0x3519);
  FUN_002e5390(param_1 + 0x3516);
  FUN_002da95c(param_1 + 0x3508);
  lVar4 = -0x18c60;
  puVar3 = param_1 + 0x347d;
  do {
    pvVar2 = (void *)puVar3[0xc];
    if (pvVar2 != (void *)0x0) {
      puVar3[0xd] = pvVar2;
      operator_delete(pvVar2);
    }
    FUN_0034b364(puVar3);
    lVar4 = lVar4 + 0xc630;
    puVar3 = puVar3 + -0x18c6;
  } while (lVar4 != 0);
  param_1[0x2f0] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x2f1);
  pvVar2 = (void *)param_1[0x2cb];
  if (pvVar2 != (void *)0x0) {
    param_1[0x2cc] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_0034ce20(param_1 + 0x2c8);
  FUN_0034d44c(param_1 + 0x2c7,0);
  FUN_0034a7e4(param_1 + 0x23e);
  FUN_0034a7e4(param_1 + 0x1b5);
  param_1[4] = PTR_DAT_00522fb0 + 0x10;
  FUN_002e5390(param_1 + 0x104);
  FUN_002e5390(param_1 + 0x101);
  param_1[0xce] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0xcf);
  FUN_00307494(param_1 + 0xcb);
  FUN_00307508(param_1 + 200);
  param_1[0x94] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x95);
  param_1[0x60] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x61);
  param_1[0x30] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x31);
  param_1[4] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 5);
  return;
}

