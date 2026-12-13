// libguardian.so  0043ad9c  depth=2
// calls GeneratePreDefinedEdges

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::MarchingSquares::Initialize() */

void OVR::Guardian::MarchingSquares::Initialize(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar4 = PTR_PredefinedCorners_005233b8;
  uVar3 = _UNK_0020f668;
  uVar2 = _DAT_0020f660;
  uVar1 = _DAT_0020f5b0;
  *(undefined8 *)(PTR_PredefinedCorners_005233b8 + 8) = _UNK_0020f5b8;
  *(undefined8 *)puVar4 = uVar1;
  *(undefined8 *)(puVar4 + 0x18) = uVar3;
  *(undefined8 *)(puVar4 + 0x10) = uVar2;
  GeneratePreDefinedEdges();
  return;
}

