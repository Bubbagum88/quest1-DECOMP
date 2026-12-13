// libshell.so  002754f0  depth=2
// calls FUN_00270f38

/* VrPlatformOpenXr::VrPlatformOpenXr(AppJava_ const&, OverlayType) */

VrPlatformOpenXr * __thiscall
VrPlatformOpenXr::VrPlatformOpenXr(VrPlatformOpenXr *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = DAT_002756d0;
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xa0) = 5;
  iVar4 = *(int *)(iVar4 + 0x275500);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int *)this = iVar4 + 8;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x50) = 0x2d;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  FUN_0057a3f4(this + 0xa4,0x124);
  *(undefined4 *)(this + 0x2c4) = 0;
  uVar3 = DAT_002756c8;
  *(undefined8 *)(this + 0x2d4) = DAT_002756c0;
  *(undefined8 *)(this + 0x2dc) = uVar3;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x1c8) = 0x2d;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x2c7) = 0;
  *(undefined4 *)(this + 0x2e4) = param_3;
  uVar5 = __wrap__Znwj(0x528);
  FUN_00270f38();
  *(undefined4 *)(this + 0x2e8) = uVar5;
  uVar5 = __wrap__Znwj(0x20);
  FUN_002798ec(uVar5,this);
  *(undefined4 *)(this + 0x2ec) = uVar5;
  uVar5 = __wrap__Znwj(0x20);
  FUN_00278a14();
  *(undefined4 *)(this + 0x2f0) = uVar5;
  uVar5 = __wrap__Znwj(0x1c);
  FUN_00278cfc(uVar5,this);
  *(undefined4 *)(this + 0x2f4) = uVar5;
  uVar6 = __wrap__Znwj(8);
  FUN_002789b8(uVar6,*(undefined4 *)(this + 0x2f0));
  *(undefined4 *)(this + 0x334) = 0x3f800000;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(this + 0x358) = 1;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x370) = 0;
  this[0x35a] = (VrPlatformOpenXr)0x0;
  *(VrPlatformOpenXr **)(this + 0x348) = this + 0x34c;
  *(undefined4 *)(this + 0x34c) = 0;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x2f8) = uVar6;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = uVar5;
  *(undefined4 *)(this + 0x304) = uVar1;
  *(undefined4 *)(this + 0x308) = uVar2;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = uVar5;
  *(undefined4 *)(this + 0x314) = uVar1;
  *(undefined4 *)(this + 0x318) = uVar2;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = uVar5;
  *(undefined4 *)(this + 0x324) = uVar1;
  *(undefined4 *)(this + 0x328) = uVar2;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = uVar5;
  *(undefined4 *)(this + 0x340) = uVar1;
  *(undefined4 *)(this + 0x344) = uVar2;
  return this;
}

