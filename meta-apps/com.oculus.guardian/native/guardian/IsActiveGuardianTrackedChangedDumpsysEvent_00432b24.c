// libguardian.so  00432b24  depth=0
// refs "IsActiveGuardianTrackedChanged"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::IsActiveGuardianTrackedChangedDumpsysEvent(bool,
   bool) */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::
IsActiveGuardianTrackedChangedDumpsysEvent
          (IsActiveGuardianTrackedChangedDumpsysEvent *this,bool param_1,bool param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "IsActiveGuardianTrackedChanged";
  puVar3 = PTR_vtable_00523378;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  this[0x28] = (IsActiveGuardianTrackedChangedDumpsysEvent)param_1;
  *(undefined **)this = puVar3 + 0x10;
  *(undefined8 *)(this + 0x20) = uVar2;
  *(undefined8 *)(this + 0x18) = uVar1;
  this[0x29] = (IsActiveGuardianTrackedChangedDumpsysEvent)param_2;
  return;
}

