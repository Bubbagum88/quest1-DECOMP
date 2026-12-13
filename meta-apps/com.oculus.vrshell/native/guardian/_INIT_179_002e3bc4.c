// libshell.so  002e3bc4  depth=0
// refs "apk://com.oculus.guardianresources/assets/couch.clay"
// refs "apk://com.oculus.guardianresources/assets/desk.clay"
// refs "apk://com.oculus.guardianresources/assets/guardian_couch_v02.gltf.ovrscene"
// refs "apk://com.oculus.guardianresources/assets/guardian_desk_v02.gltf.ovrscene"

void _INIT_179(void)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  void *local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  void *local_70;
  undefined4 local_6c;
  ushort local_68;
  undefined4 local_60;
  byte local_5c;
  undefined4 local_54;
  byte local_50;
  undefined4 local_48;
  byte local_44;
  undefined4 local_3c;
  byte local_38;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  
  iVar1 = DAT_002e3dc4;
  puVar10 = (undefined4 *)(DAT_002e3dc4 + 0x2e3bdc);
  *(undefined4 *)(DAT_002e3dc4 + 0x2e3c04) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2e3c08) = 0x3f424dd3;
  *(undefined4 *)(iVar1 + 0x2e3c0c) = 0x3f79999a;
  *(undefined4 *)(iVar1 + 0x2e3c10) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2e3c14) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2e3bfc) = 0;
  *(undefined4 *)(iVar1 + 0x2e3c00) = 0x3f48f5c3;
  *(undefined4 *)(iVar1 + 0x2e3bf4) = 0;
  *(undefined4 *)(iVar1 + 0x2e3bf8) = 0x3ba3d70a;
  *puVar10 = 0xbb79096c;
  *(undefined4 *)(iVar1 + 0x2e3be0) = 0;
  *(undefined4 *)(iVar1 + 0x2e3be4) = 0x3ca3d70a;
  *(undefined4 *)(iVar1 + 0x2e3be8) = 0x3f833344;
  *(undefined4 *)(iVar1 + 0x2e3bec) = 0x3e99999a;
  *(undefined4 *)(iVar1 + 0x2e3bf0) = 0x3f1eb852;
  puVar3 = (undefined8 *)__wrap__Znwj(0x40);
  uVar12 = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c6a);
  uVar13 = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c72);
  uVar16 = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c62);
  uVar11 = *(undefined4 *)(DAT_002e3dcc + 0x2e3c5e);
  uVar14 = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c4a);
  uVar15 = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c52);
  puVar5 = (undefined8 *)(DAT_002e3dc8 + 0x2e3c79);
  iVar7 = DAT_002e3dd0 + 0x2e3c6e;
  puVar3[2] = *(undefined8 *)(DAT_002e3dc8 + 0x2e3c5a);
  puVar3[3] = uVar16;
  puVar3[4] = uVar12;
  puVar3[5] = uVar13;
  uVar12 = *puVar5;
  *(undefined4 *)(iVar1 + 0x2e3c1c) = 0x37;
  *(undefined8 **)(iVar1 + 0x2e3c20) = puVar3;
  *puVar3 = uVar14;
  puVar3[1] = uVar15;
  *(undefined8 *)((int)puVar3 + 0x2f) = uVar12;
  *(undefined1 *)((int)puVar3 + 0x37) = 0;
  *(undefined4 *)(iVar1 + 0x2e3c18) = 0x41;
  __cxa_atexit(uVar11,(undefined4 *)(iVar1 + 0x2e3c18),iVar7);
  pvVar4 = (void *)__wrap__Znwj(0x50);
  pvVar6 = (void *)(DAT_002e3dd4 + 0x2e3cb6);
  *(undefined4 *)(iVar1 + 0x2e3c28) = 0x43;
  *(void **)(iVar1 + 0x2e3c2c) = pvVar4;
  *(undefined4 *)(iVar1 + 0x2e3c24) = 0x51;
  memcpy(pvVar4,pvVar6,0x43);
  *(undefined1 *)((int)pvVar4 + 0x43) = 0;
  __cxa_atexit(uVar11,(undefined4 *)(iVar1 + 0x2e3c24),iVar7);
  *(undefined4 *)(iVar1 + 0x2e3c31) = 0x616c632e;
  *(undefined1 *)(iVar1 + 0x2e3c30) = 10;
  *(undefined2 *)(iVar1 + 0x2e3c35) = 0x79;
  __cxa_atexit(uVar11,(undefined1 *)(iVar1 + 0x2e3c30),iVar7);
  iVar2 = DAT_002e3dd8;
  puVar10 = (undefined4 *)(DAT_002e3dd8 + 0x2e3d02);
  iVar8 = DAT_002e3dd8 + 0x2e3d26;
  FUN_00236bc4(iVar8,DAT_002e3ddc + 0x2e3d08,0);
  __cxa_atexit(*(undefined4 *)(DAT_002e3de0 + 0x2e3d16),iVar8,iVar7);
  *(undefined1 *)(iVar1 + 0x2e3c3c) = 10;
  *(undefined4 *)(iVar1 + 0x2e3c3d) = 0x63756f43;
  *(undefined2 *)(iVar1 + 0x2e3c41) = 0x68;
  __cxa_atexit(uVar11,(undefined1 *)(iVar1 + 0x2e3c3c),iVar7);
  *(undefined1 *)(iVar1 + 0x2e3c48) = 8;
  *(undefined4 *)(iVar1 + 0x2e3c49) = 0x6b736544;
  *(undefined1 *)(iVar1 + 0x2e3c4d) = 0;
  __cxa_atexit(uVar11,(undefined1 *)(iVar1 + 0x2e3c48),iVar7);
  puVar3 = (undefined8 *)__wrap__Znwj(0x10);
  iVar8 = DAT_002e411c;
  *(undefined8 **)(iVar2 + 0x2e3d0a) = puVar3;
  *puVar10 = 0x11;
  *(undefined4 *)(iVar2 + 0x2e3d06) = 0xb;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  uVar12 = *(undefined8 *)(iVar8 + 0x2e3d6e);
  *(undefined4 *)((int)puVar3 + 7) = 0x656d614e;
  *puVar3 = uVar12;
  __cxa_atexit(uVar11,puVar10,iVar7);
  local_8c = 0;
  pvVar4 = (void *)__wrap__Znwj(0x50);
  local_88 = 0x51;
  local_84 = 0x4a;
  local_80 = pvVar4;
  memcpy(pvVar4,(void *)(DAT_002e4120 + 0x2e3da8),0x4a);
  *(undefined1 *)((int)pvVar4 + 0x4a) = 0;
  local_7c = 1;
  pvVar4 = (void *)__wrap__Znwj(0x50);
  local_78 = 0x51;
  local_74 = 0x49;
  local_70 = pvVar4;
  memcpy(pvVar4,(void *)(DAT_002e4124 + 0x2e3df0),0x49);
  puVar10 = (undefined4 *)(iVar2 + 0x2e3d12);
  *puVar10 = 0;
  *(undefined4 *)(iVar2 + 0x2e3d0e) = puVar10;
  *(undefined1 *)((int)pvVar4 + 0x49) = 0;
  *(undefined4 *)(iVar2 + 0x2e3d16) = 0;
  local_68 = 0;
  local_6c = 4;
  FUN_002e10a8(auStack_2c,(undefined4 *)(iVar2 + 0x2e3d0e),puVar10,&local_8c,&local_8c);
  iVar8 = iVar2 + 0x2e3d0e;
  FUN_002e10a8(auStack_2c,iVar8,iVar2 + 0x2e3d12,&local_7c,&local_7c);
  FUN_002e10a8(auStack_2c,iVar8,iVar2 + 0x2e3d12,&local_6c,&local_6c);
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  __cxa_atexit(DAT_002e4128 + 0x2e3e7e,iVar8,DAT_002e412c + 0x2e3e80);
  pvVar4 = (void *)__wrap__Znwj(0x50);
  pvVar6 = (void *)(DAT_002e4134 + 0x2e3e9a);
  puVar9 = *(undefined4 **)(DAT_002e4130 + 0x2e3e96);
  *puVar9 = 0x51;
  puVar9[1] = 0x4a;
  puVar9[2] = pvVar4;
  memcpy(pvVar4,pvVar6,0x4a);
  *(undefined1 *)((int)pvVar4 + 0x4a) = 0;
  pvVar4 = (void *)__wrap__Znwj(0x50);
  iVar8 = DAT_002e4138;
  puVar9[3] = 0x51;
  puVar9[4] = 0x49;
  puVar9[5] = pvVar4;
  memcpy(pvVar4,(void *)(iVar8 + 0x2e3ec8),0x49);
  iVar8 = DAT_002e4140;
  puVar10 = (undefined4 *)(DAT_002e413c + 0x2e3ed8);
  *(undefined1 *)((int)pvVar4 + 0x49) = 0;
  *(undefined2 *)(puVar9 + 6) = 0;
  uVar11 = *puVar10;
  __cxa_atexit(uVar11,puVar9,iVar8 + 0x2e3ede);
  puVar3 = (undefined8 *)__wrap__Znwj(0x40);
  uVar12 = *(undefined8 *)(DAT_002e4144 + 0x2e3efe);
  uVar13 = *(undefined8 *)(DAT_002e4144 + 0x2e3f06);
  puVar10 = (undefined4 *)(DAT_002e4148 + 0x2e3f0c);
  uVar15 = *(undefined8 *)(DAT_002e4144 + 0x2e3f1e);
  uVar16 = *(undefined8 *)(DAT_002e4144 + 0x2e3f26);
  uVar14 = *(undefined8 *)(DAT_002e4144 + 0x2e3f16);
  puVar3[2] = *(undefined8 *)(DAT_002e4144 + 0x2e3f0e);
  puVar3[3] = uVar14;
  puVar10 = (undefined4 *)*puVar10;
  puVar3[4] = uVar15;
  puVar3[5] = uVar16;
  *puVar3 = uVar12;
  puVar3[1] = uVar13;
  *puVar10 = 0x41;
  puVar10[1] = 0x34;
  puVar10[2] = puVar3;
  *(undefined4 *)(puVar3 + 6) = 0x79616c63;
  *(undefined1 *)((int)puVar3 + 0x34) = 0;
  puVar3 = (undefined8 *)__wrap__Znwj(0x40);
  iVar8 = DAT_002e4150;
  uVar14 = *(undefined8 *)(DAT_002e414c + 0x2e3f66);
  uVar12 = *(undefined8 *)(DAT_002e414c + 0x2e3f4e);
  uVar13 = *(undefined8 *)(DAT_002e414c + 0x2e3f56);
  uVar15 = *(undefined8 *)(DAT_002e414c + 0x2e3f6e);
  uVar16 = *(undefined8 *)(DAT_002e414c + 0x2e3f76);
  puVar3[2] = *(undefined8 *)(DAT_002e414c + 0x2e3f5e);
  puVar3[3] = uVar14;
  puVar3[4] = uVar15;
  puVar3[5] = uVar16;
  *(undefined4 *)((int)puVar3 + 0x2f) = 0x79616c63;
  puVar10[5] = puVar3;
  *puVar3 = uVar12;
  puVar3[1] = uVar13;
  puVar10[3] = 0x41;
  puVar10[4] = 0x33;
  *(undefined1 *)((int)puVar3 + 0x33) = 0;
  *(undefined2 *)(puVar10 + 6) = 0;
  __cxa_atexit(uVar11,puVar10,iVar8 + 0x2e3f6e);
  iVar8 = FUN_002e4188(&local_8c,iVar1 + 0x2e3c18,puVar9);
  FUN_002e4188(iVar8 + 0x30,iVar1 + 0x2e3c24,puVar10);
  puVar10 = (undefined4 *)(iVar2 + 0x2e3d1e);
  *puVar10 = 0;
  *(undefined4 *)(iVar2 + 0x2e3d1a) = puVar10;
  *(undefined4 *)(iVar2 + 0x2e3d22) = 0;
  FUN_002e7202((undefined4 *)(iVar2 + 0x2e3d1a),puVar10,&local_8c);
  FUN_002e7202(iVar2 + 0x2e3d1a,iVar2 + 0x2e3d1e,iVar8 + 0x30);
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_5c & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  if (((uint)local_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_8c & 1) != 0) {
    __wrap__ZdlPv(local_84);
  }
  __cxa_atexit(DAT_002e4154 + 0x2e404a,iVar2 + 0x2e3d1a,DAT_002e4158 + 0x2e404c);
  return;
}

