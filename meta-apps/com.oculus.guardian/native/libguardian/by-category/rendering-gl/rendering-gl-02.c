// rendering-gl part 2 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004f19b4  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion  [symbol]
//   004f8c80  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor  [symbol]
//   004f7098  (anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::PointerToMemberConversionExpr  [symbol]
//   004f713c  (anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr  [symbol]
//   004f68b0  (anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr  [symbol]
//   004f6ac8  (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName  [symbol]
//   004f1954  (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName  [symbol]
//   004f326c  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution  [symbol]
//   004f3bd4  (anonymous_namespace)::itanium_demangle::StructuredBindingName::StructuredBindingName  [symbol]
//   004f74b4  (anonymous_namespace)::itanium_demangle::SubobjectExpr::SubobjectExpr  [symbol]
//   004f3418  (anonymous_namespace)::itanium_demangle::TemplateArgs::TemplateArgs  [symbol]
//   004f8234  (anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::TemplateTemplateParamDecl  [symbol]
//   0030584c  BoundaryRenderer::ReleaseGlResources  [checklist]
//   00305bb4  BoundaryRenderer::RebuildSegmentMeshes  [checklist]
//   00305da8  BoundaryRenderer::BuildFloorOutlineMesh  [checklist]
//   00305dbc  BoundaryRenderer::ResetSubRenderer  [checklist]
//   00305dc4  BoundaryRenderer::DrawPassA  [checklist]
//   00305e70  BoundaryRenderer::DrawPassB  [checklist]
//   00306134  BoundaryRenderer::SetColorParams  [checklist]
//   003cc4b0  BoundaryRenderer::SetWallShaders  [checklist]
//   002cd988  DebugDraw::CreateLineProgram  [checklist]
//   002cda18  DebugDraw::BuildLineMesh  [checklist]
//   002d7c18  DebugText::Init  [checklist]
//   002d7dd8  DebugText::BuildMesh  [checklist]
//   00305744  FloorBuilder::StartThread  [checklist]
//   00305894  FloorBuilder::StopThread  [checklist]
//   00306820  FloorBuilder::ThreadEntry  [checklist]
//   00306860  FloorBuilder::RunLoop  [checklist]
//   00306a2c  FloorBuilder::ComputeFloorMeshIndices  [tag]
//   002dc568  GlProgram__FUN_002dc568  [neighbor]
//   002da778  GlUtil::DrainGlErrors  [checklist]
//   002dc054  GlUtil::CompileProgramWrapper  [checklist]
//   002dc07c  GlUtil::BuildShaderProgram  [checklist]
//   002dc5bc  GlUtil::CompileShader  [checklist]
//   0039e4b4  GlUtil::CompileProgramEs300  [checklist]
//   003c2cd0  GlUtil::CreateSrgbRepeatTexture  [checklist]
//   003c2e00  GlUtil::LoadTextureFromImageBuffer  [checklist]
//   002e53c8  Glue::ClearRingVector  [checklist]
//   002eb95c  Glue::RegisterSpatialAnchorLogCategory  [checklist]
//   002ecbf4  Glue::StdFunctionTarget  [checklist]
//   002ecdac  Glue::StdFunctionTarget  [checklist]
//   002f4508  Glue::StdFunctionTarget  [checklist]
//   002f6494  Glue::DispatchReflectionEvent  [checklist]
//   002f6578  Glue::StdFunctionTarget  [checklist]
//   002f89e8  Glue::Thunk  [checklist]
//   002ffbbc  Glue::StdFunctionTarget  [checklist]
//   00301c34  Glue::StdFunctionTarget  [checklist]
//   0030c704  Glue::StdFunctionTarget  [checklist]
//   00314be8  Glue::StdFunctionTarget  [checklist]
//   00314e18  Glue::StdFunctionTarget  [checklist]
//   00314f5c  Glue::StdFunctionTarget  [checklist]
//   003150a0  Glue::StdFunctionTarget  [checklist]
//   00328914  Glue::StdFunctionTarget  [checklist]
//   003336b4  Glue::StoreComputedValue  [checklist]
//   00333930  Glue::StdFunctionTarget  [checklist]
//   00333f1c  Glue::StdFunctionTarget  [checklist]
//   00336bf8  Glue::StdFunctionTarget  [checklist]
//   0033ea84  Glue::StdFunctionTarget_PassthroughMgrCallback  [checklist]
//   0033f940  Glue::StdFunctionTarget_OnDemandCallback  [checklist]
//   00354850  Glue::Thunk  [checklist]
//   0035eeec  Glue::SerializeGuardianRemoteInfo  [checklist]
//   003619f4  Glue::ServerStateGetter  [checklist]
//   003620a8  Glue::ServerStateGetter  [checklist]
//   0036285c  Glue::ServerStateGetter  [checklist]
//   003631cc  Glue::ServerStateGetter  [checklist]
//   00363c78  Glue::SerializeGuardianPackageInfo  [checklist]
//   00363ec0  Glue::SerializeGuardianSystemAndMapState  [checklist]
//   00364350  Glue::SerializeGuardianParamValues  [checklist]

// ==== 004f19b4  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion  size=2388

/* WARNING: Type propagation algorithm not settling */

ParameterPackExpansion * __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion
          (ParameterPackExpansion *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ParameterPackExpansion_vftable *pPVar1;
  ParameterPackExpansion_vftable *pPVar2;
  char cVar3;
  undefined1 uVar4;
  ulong uVar5;
  NodeArrayNode *pNVar6;
  ParameterPackExpansion *pPVar7;
  ParameterPackExpansion *pPVar8;
  NameType *pNVar9;
  FunctionType_vftable *pFVar10;
  TemplateArgs *pTVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar12;
  undefined8 extraout_x1_01;
  undefined4 uVar13;
  vfunction5 *pvVar14;
  ParameterPackExpansion_vftable *pPVar15;
  NameType_vftable *pNVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  FunctionType_vftable *local_28;
  
  pPVar15 = this->vftablePtr;
  pPVar2 = this[1].vftablePtr;
  local_28 = (FunctionType_vftable *)0x0;
  uVar5 = (long)pPVar2 - (long)pPVar15;
  if (pPVar2 == pPVar15) goto switchD_004f19f8_caseD_42;
  cVar3 = *(char *)&pPVar15->vfunction5;
  switch(cVar3) {
  case 'A':
    pPVar1 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    this->vftablePtr = pPVar1;
    if (pPVar2 == pPVar1) {
LAB_004f2184:
      pNVar6 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
      param_1 = extraout_x1_01;
      if (pNVar6 == (NodeArrayNode *)0x0) goto LAB_004f21f4;
LAB_004f2190:
      pPVar15 = this->vftablePtr;
      if ((pPVar15 == this[1].vftablePtr) || (*(char *)&pPVar15->vfunction5 != '_'))
      goto LAB_004f21f4;
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    }
    else {
      if (*(byte *)&pPVar1->vfunction5 - 0x30 < 10) {
        auVar19 = FUN_004f18cc((long *)this,0);
        pNVar6 = (NodeArrayNode *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        *(undefined1 (*) [16])(pNVar6 + 2) = auVar19;
        *(undefined4 *)&pNVar6[1].vftablePtr = 0x1010107;
        pNVar6->vftablePtr = (NodeArrayNode_vftable *)&NameType::vftable;
        param_1 = extraout_x1;
        goto LAB_004f2190;
      }
      if (*(char *)&pPVar1->vfunction5 != '_') goto LAB_004f2184;
      pNVar6 = (NodeArrayNode *)0x0;
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
    }
    this->vftablePtr = pPVar15;
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
LAB_004f21f4:
      local_28 = (FunctionType_vftable *)0x0;
    }
    else {
      local_28 = (FunctionType_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      local_28->vfunction1 = (vfunction1 *)pPVar8;
      local_28->~WarningDuringSetup = (~WarningDuringSetup *)pNVar6;
      *(undefined1 *)&local_28->vfunction5 = 0xe;
      *(undefined1 *)((long)&local_28->vfunction5 + 1) = 0;
      *(undefined2 *)((long)&local_28->vfunction5 + 2) = 0x100;
      local_28->vfunction1 = (vfunction1 *)&ArrayType::vftable;
    }
    goto LAB_004f21f8;
  default:
    goto switchD_004f19f8_caseD_42;
  case 'C':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    pcVar12 = " complex";
    *(undefined1 *)&local_28->vfunction5 = 5;
    *(undefined1 *)((long)&local_28->vfunction5 + 1) = 1;
    *(undefined2 *)((long)&local_28->vfunction5 + 2) = 0x101;
    pvVar14 = (vfunction5 *)0x21269a;
    goto LAB_004f1bdc;
  case 'D':
    if (uVar5 < 2) {
      return (ParameterPackExpansion *)0x0;
    }
    switch(*(undefined1 *)((long)&pPVar15->vfunction5 + 1)) {
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto switchD_004f19f8_caseD_46;
    default:
      goto switchD_004f1b84_caseD_50;
    case 0x54:
    case 0x74:
      local_28 = (FunctionType_vftable *)
                 FUN_004f3a68((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      goto LAB_004f1de0;
    case 0x61:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "auto";
      goto LAB_004f2034;
    case 99:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "decltype(auto)";
      goto LAB_004f1fbc;
    case 100:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "decimal64";
      break;
    case 0x65:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "decimal128";
      goto LAB_004f1eb4;
    case 0x66:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "decimal32";
      break;
    case 0x68:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "decimal16";
      break;
    case 0x69:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "char32_t";
      goto LAB_004f1f50;
    case 0x6e:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "std::nullptr_t";
LAB_004f1fbc:
      this->vftablePtr = pPVar15;
      pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ParameterPackExpansion *)pNVar9;
    case 0x70:
      this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pPVar8 == (ParameterPackExpansion *)0x0) {
        return (ParameterPackExpansion *)0x0;
      }
      local_28 = (FunctionType_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      *(undefined1 *)&local_28->vfunction5 = 0x22;
      *(undefined1 *)((long)&local_28->vfunction5 + 1) = 1;
      *(undefined2 *)((long)&local_28->vfunction5 + 2) = 0x101;
      local_28->vfunction1 = (vfunction1 *)&vftable;
      goto LAB_004f1cf8;
    case 0x73:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "char16_t";
LAB_004f1f50:
      this->vftablePtr = pPVar15;
      pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ParameterPackExpansion *)pNVar9;
    case 0x75:
      pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 2);
      pcVar12 = "char8_t";
      goto LAB_004f2058;
    case 0x76:
      local_28 = (FunctionType_vftable *)
                 NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
      goto LAB_004f1de0;
    }
LAB_004f207c:
    this->vftablePtr = pPVar15;
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'F':
    goto switchD_004f19f8_caseD_46;
  case 'G':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    pcVar12 = " imaginary";
    *(undefined1 *)&local_28->vfunction5 = 5;
    *(undefined1 *)((long)&local_28->vfunction5 + 1) = 1;
    *(undefined2 *)((long)&local_28->vfunction5 + 2) = 0x101;
    pvVar14 = (vfunction5 *)0x211f32;
LAB_004f1bdc:
    local_28->vfunction1 = (vfunction1 *)&PostfixQualifiedType::vftable;
    local_28->vfunction1 = (vfunction1 *)pPVar8;
    local_28->~WarningDuringSetup = (~WarningDuringSetup *)pcVar12;
    local_28->vfunction5 = pvVar14;
    goto LAB_004f1dec;
  case 'K':
  case 'V':
  case 'r':
    uVar18 = (ulong)(cVar3 == 'r');
    if (uVar18 < uVar5) {
      uVar17 = 1;
      if (cVar3 == 'r') {
        uVar17 = 2;
      }
      if (*(char *)((long)&pPVar15->vfunction5 + uVar18) != 'V') {
        uVar17 = (uint)(cVar3 == 'r');
      }
      uVar18 = (ulong)uVar17;
    }
    if (uVar18 < uVar5) {
      uVar17 = (uint)uVar18;
      if (*(char *)((long)&pPVar15->vfunction5 + uVar18) == 'K') {
        uVar17 = uVar17 + 1;
      }
      uVar18 = (ulong)uVar17;
    }
    if ((uVar5 <= uVar18) ||
       ((cVar3 = *(char *)((long)&pPVar15->vfunction5 + uVar18), cVar3 != 'F' &&
        ((((cVar3 != 'D' || (uVar5 <= uVar18 + 1)) ||
          (uVar17 = *(byte *)((long)&pPVar15->vfunction5 + uVar18 + 1) - 0x4f, 0x29 < uVar17)) ||
         ((1L << ((ulong)uVar17 & 0x3f) & 0x30100000001U) == 0)))))) goto switchD_004f19f8_caseD_55;
    goto switchD_004f19f8_caseD_46;
  case 'M':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if ((pPVar8 == (ParameterPackExpansion *)0x0) ||
       (pPVar7 = ParameterPackExpansion
                           (this,extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7),
       pPVar7 == (ParameterPackExpansion *)0x0)) goto LAB_004f21f4;
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    uVar4 = *(undefined1 *)((long)&pPVar7[1].vftablePtr + 1);
    local_28->vfunction1 = (vfunction1 *)pPVar8;
    local_28->~WarningDuringSetup = (~WarningDuringSetup *)pPVar7;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x0 = 0xd;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->field_0x1 = uVar4;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x1 = 0x101;
    local_28->vfunction1 = (vfunction1 *)&PointerToMemberType::vftable;
LAB_004f21f8:
    if (local_28 == (FunctionType_vftable *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    goto LAB_004f1dec;
  case 'O':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    uVar4 = *(undefined1 *)((long)&pPVar8[1].vftablePtr + 1);
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x0 = 0xc;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->field_0x1 = uVar4;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x1 = 0x101;
    local_28->vfunction1 = (vfunction1 *)&ReferenceType::vftable;
    local_28->vfunction1 = (vfunction1 *)pPVar8;
    *(undefined4 *)&local_28->~WarningDuringSetup = 1;
    goto LAB_004f1d54;
  case 'P':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    uVar4 = *(undefined1 *)((long)&pPVar8[1].vftablePtr + 1);
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x0 = 0xb;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->field_0x1 = uVar4;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x1 = 0x101;
    local_28->vfunction1 = (vfunction1 *)&PointerType::vftable;
LAB_004f1cf8:
    local_28->vfunction1 = (vfunction1 *)pPVar8;
    goto LAB_004f1dec;
  case 'R':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = ParameterPackExpansion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pPVar8 == (ParameterPackExpansion *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    uVar4 = *(undefined1 *)((long)&pPVar8[1].vftablePtr + 1);
    local_28->vfunction1 = (vfunction1 *)pPVar8;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x0 = 0xc;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->field_0x1 = uVar4;
    ((SpecialSubstitution_data *)&local_28->vfunction5)->offset_0x1 = 0x101;
    *(undefined4 *)&local_28->~WarningDuringSetup = 0;
    local_28->vfunction1 = (vfunction1 *)&ReferenceType::vftable;
LAB_004f1d54:
    *(undefined1 *)((long)&local_28->~WarningDuringSetup + 4) = 0;
    goto LAB_004f1dec;
  case 'S':
    if (((1 < uVar5) && (cVar3 = *(char *)((long)&pPVar15->vfunction5 + 1), cVar3 != '\0')) &&
       (cVar3 != 't')) {
      pFVar10 = (FunctionType_vftable *)
                SpecialSubstitution::SpecialSubstitution
                          ((SpecialSubstitution *)this,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
      if (pFVar10 == (FunctionType_vftable *)0x0) {
        return (ParameterPackExpansion *)0x0;
      }
      if (*(char *)&this[0x61].vftablePtr == '\0') {
        return (ParameterPackExpansion *)pFVar10;
      }
      if (this[1].vftablePtr == this->vftablePtr) {
        return (ParameterPackExpansion *)pFVar10;
      }
      if (*(char *)&this->vftablePtr->vfunction5 != 'I') {
        return (ParameterPackExpansion *)pFVar10;
      }
LAB_004f2130:
      pTVar11 = TemplateArgs::TemplateArgs
                          ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pTVar11 == (TemplateArgs *)0x0) {
switchD_004f1b84_caseD_50:
        return (ParameterPackExpansion *)0x0;
      }
      local_28 = (FunctionType_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      uVar13 = 0x1010125;
      local_28->vfunction1 = (vfunction1 *)pFVar10;
      local_28->~WarningDuringSetup = (~WarningDuringSetup *)pTVar11;
      pNVar16 = (NameType_vftable *)&NameWithTemplateArgs::vftable;
      goto LAB_004f2018;
    }
    goto switchD_004f19f8_caseD_42;
  case 'T':
    if (((uVar5 < 2) || (uVar17 = *(byte *)((long)&pPVar15->vfunction5 + 1) - 0x65, 0x10 < uVar17))
       || ((1 << (ulong)(uVar17 & 0x1f) & 0x14001U) == 0)) {
      pFVar10 = (FunctionType_vftable *)
                ForwardTemplateReference::ForwardTemplateReference
                          ((ForwardTemplateReference *)this,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
      if (pFVar10 == (FunctionType_vftable *)0x0) {
        return (ParameterPackExpansion *)0x0;
      }
      local_28 = pFVar10;
      if (((*(char *)&this[0x61].vftablePtr == '\0') || (this[1].vftablePtr == this->vftablePtr)) ||
         (*(char *)&this->vftablePtr->vfunction5 != 'I')) goto LAB_004f1dec;
      goto LAB_004f2130;
    }
switchD_004f19f8_caseD_42:
    local_28 = (FunctionType_vftable *)
               ElaboratedTypeSpefType::ElaboratedTypeSpefType
                         ((ElaboratedTypeSpefType *)this,param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7);
LAB_004f1de0:
    if (local_28 == (FunctionType_vftable *)0x0) {
      return (ParameterPackExpansion *)0x0;
    }
LAB_004f1dec:
    pFVar10 = local_28;
    FUN_004f2d28(this + 0x25,&local_28,param_2,param_3,param_4,param_5,param_6,param_7);
    return (ParameterPackExpansion *)pFVar10;
  case 'U':
switchD_004f19f8_caseD_55:
    local_28 = (FunctionType_vftable *)
               FUN_004fb908(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    goto LAB_004f1de0;
  case 'a':
    pcVar12 = "signed char";
    goto LAB_004f1e80;
  case 'b':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "bool";
    break;
  case 'c':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "char";
    break;
  case 'd':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = (ParameterPackExpansion *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar12 = "double";
    pPVar15 = (ParameterPackExpansion_vftable *)0x221866;
    goto LAB_004f20c8;
  case 'e':
    pcVar12 = "long double";
LAB_004f1e80:
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'f':
    pcVar12 = "float";
    goto LAB_004f1f98;
  case 'g':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "__float128";
LAB_004f1eb4:
    this->vftablePtr = pPVar15;
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'h':
    pcVar12 = "unsigned char";
    goto LAB_004f1f2c;
  case 'i':
    pcVar12 = "int";
    goto LAB_004f20e4;
  case 'j':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,"unsigned int",param_2,param_3,param_4,param_5,
                                param_6,param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'l':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "long";
    break;
  case 'm':
    pcVar12 = "unsigned long";
LAB_004f1f2c:
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'n':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "__int128";
    goto LAB_004f1f50;
  case 'o':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,"unsigned __int128",param_2,param_3,param_4,param_5
                                ,param_6,param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 's':
    pcVar12 = "short";
LAB_004f1f98:
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 't':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "unsigned short";
    goto LAB_004f1fbc;
  case 'u':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    auVar19 = FUN_004fac30((long *)this);
    if (auVar19._0_8_ == auVar19._8_8_) {
      return (ParameterPackExpansion *)0x0;
    }
    local_28 = (FunctionType_vftable *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
    uVar13 = 0x1010107;
    pNVar16 = &NameType::vftable;
    local_28->vfunction1 = (vfunction1 *)auVar19._0_8_;
    local_28->~WarningDuringSetup = (~WarningDuringSetup *)auVar19._8_8_;
LAB_004f2018:
    *(undefined1 *)&local_28->vfunction5 = (char)uVar13;
    *(char *)((long)&local_28->vfunction5 + 1) = (char)((uint)uVar13 >> 8);
    *(short *)((long)&local_28->vfunction5 + 2) = (short)((uint)uVar13 >> 0x10);
    local_28->vfunction1 = (vfunction1 *)pNVar16;
    goto LAB_004f1dec;
  case 'v':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "void";
    break;
  case 'w':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "wchar_t";
LAB_004f2058:
    this->vftablePtr = pPVar15;
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  case 'x':
    pPVar15 = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pcVar12 = "long long";
    goto LAB_004f207c;
  case 'y':
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pPVar8 = (ParameterPackExpansion *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar12 = "unsigned long long";
    pPVar15 = (ParameterPackExpansion_vftable *)0x21e4cb;
LAB_004f20c8:
    *(undefined4 *)&pPVar8[1].vftablePtr = 0x1010107;
    pPVar8->vftablePtr = (ParameterPackExpansion_vftable *)&NameType::vftable;
    pPVar8[2].vftablePtr = (ParameterPackExpansion_vftable *)pcVar12;
    pPVar8[3].vftablePtr = pPVar15;
    return pPVar8;
  case 'z':
    pcVar12 = "...";
LAB_004f20e4:
    this->vftablePtr = (ParameterPackExpansion_vftable *)((long)&pPVar15->vfunction5 + 1);
    pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ParameterPackExpansion *)pNVar9;
  }
LAB_004f2034:
  this->vftablePtr = pPVar15;
  pNVar9 = NameType::NameType((NameType *)this,pcVar12,param_2,param_3,param_4,param_5,param_6,
                              param_7);
  return (ParameterPackExpansion *)pNVar9;
switchD_004f19f8_caseD_46:
  local_28 = (FunctionType_vftable *)
             FunctionType::FunctionType
                       ((FunctionType *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7
                       );
  goto LAB_004f1de0;
}


// ==== 004f8c80  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor  size=696

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::
ParameterPackExpansion_Constructor_or_Destructor
          (ParameterPackExpansion *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  ParameterPackExpansion_vftable *pPVar3;
  ParameterPackExpansion_vftable *pPVar4;
  ParameterPackExpansion local_38;
  undefined4 local_30;
  ParameterPackExpansion_vftable *local_28;
  
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x28;
  if (*(char *)&this[6].vftablePtr == '\0') {
    FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    local_30 = 0x1010122;
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x28;
    local_28 = this[2].vftablePtr;
    local_38.vftablePtr = &vftable;
    vfunction5(&local_38,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x29;
    FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    plVar2 = FUN_004f315c(param_1,this[4].vftablePtr,(long)this[5].vftablePtr,param_3,param_4,
                          param_5,param_6,param_7);
    pPVar4 = (ParameterPackExpansion_vftable *)&DAT_0022ac9f;
    FUN_004f315c(plVar2,&DAT_0022ac9b,0x22ac9f,param_3,param_4,param_5,param_6,param_7);
    if (this[3].vftablePtr != (ParameterPackExpansion_vftable *)0x0) {
      FUN_004f0f58(param_1,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      pPVar4 = this[5].vftablePtr;
      plVar2 = FUN_004f315c(param_1,this[4].vftablePtr,(long)pPVar4,param_3,param_4,param_5,param_6,
                            param_7);
      FUN_004f0f58(plVar2,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      pPVar3 = this[3].vftablePtr;
      (**(code **)(pPVar3->vfunction5 + 0x20))(pPVar3,param_1);
      if (*(char *)((long)&pPVar3->vfunction5 + 1) != '\x01') {
        (**(code **)(pPVar3->vfunction5 + 0x28))(pPVar3,param_1);
      }
    }
  }
  else {
    pPVar4 = this[3].vftablePtr;
    if (pPVar4 != (ParameterPackExpansion_vftable *)0x0) {
      (**(code **)(pPVar4->vfunction5 + 0x20))(pPVar4,param_1);
      if (*(char *)((long)&pPVar4->vfunction5 + 1) != '\x01') {
        (**(code **)(pPVar4->vfunction5 + 0x28))(pPVar4,param_1);
      }
      FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      pPVar4 = this[5].vftablePtr;
      plVar2 = FUN_004f315c(param_1,this[4].vftablePtr,(long)pPVar4,param_3,param_4,param_5,param_6,
                            param_7);
      FUN_004f0f58(plVar2,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
    }
    plVar2 = FUN_004f315c(param_1,&DAT_00231485,0x231489,param_3,param_4,param_5,param_6,param_7);
    pPVar4 = this[5].vftablePtr;
    plVar2 = FUN_004f315c(plVar2,this[4].vftablePtr,(long)pPVar4,param_3,param_4,param_5,param_6,
                          param_7);
    FUN_004f0f58(plVar2,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    FUN_004f0f58(param_1,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    local_30 = 0x1010122;
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x28;
    local_28 = this[2].vftablePtr;
    local_38.vftablePtr = &vftable;
    vfunction5(&local_38,param_1,pPVar4,param_3,param_4,param_5,param_6,param_7);
    FUN_004f0f58(param_1,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x29;
  }
  FUN_004f0f58(param_1,1,pPVar4,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x29;
  return;
}


// ==== 004f7098  (anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::PointerToMemberConversionExpr  size=164

PointerToMemberConversionExpr * __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::
PointerToMemberConversionExpr
          (PointerToMemberConversionExpr *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PointerToMemberConversionExpr_vftable *pPVar1;
  PointerToMemberConversionExpr *pPVar2;
  PointerToMemberConversionExpr *pPVar3;
  PointerToMemberConversionExpr *pPVar4;
  undefined8 extraout_x1;
  undefined1 auVar5 [16];
  
  pPVar2 = (PointerToMemberConversionExpr *)
           ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,param_6
                      ,param_7);
  pPVar4 = pPVar2;
  if ((pPVar2 != (PointerToMemberConversionExpr *)0x0) &&
     (pPVar3 = (PointerToMemberConversionExpr *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
                          param_7), pPVar4 = pPVar3, pPVar3 != (PointerToMemberConversionExpr *)0x0)
     ) {
    auVar5 = FUN_004f18cc((long *)this,1);
    pPVar1 = this->vftablePtr;
    if ((pPVar1 == *(PointerToMemberConversionExpr_vftable **)&this->data) ||
       (*(char *)&pPVar1->vfunction5 != 'E')) {
      pPVar4 = (PointerToMemberConversionExpr *)0x0;
    }
    else {
      this->vftablePtr = (PointerToMemberConversionExpr_vftable *)((long)&pPVar1->vfunction5 + 1);
      pPVar4 = (PointerToMemberConversionExpr *)
               FUN_004f304c((long)(this + 0x11),0x30,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      (pPVar4->data).offset_0x8 = (long *)pPVar2;
      (pPVar4->data).offset_0x10 = (long *)pPVar3;
      *&(pPVar4->data).offset_0x18 = auVar5;
      (pPVar4->data).offset_0x0 = 0x101013e;
      pPVar4->vftablePtr = &vftable;
    }
  }
  return pPVar4;
}


// ==== 004f713c  (anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr  size=96

PostfixExpr * __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr
          (PostfixExpr *this,undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PostfixExpr *pPVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pPVar1 = (PostfixExpr *)
           FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  uVar3 = *param_1;
  sVar2 = strlen(param_2);
  (pPVar1->data).offset_0x8 = uVar3;
  (pPVar1->data).offset_0x10 = param_2;
  pPVar1->vftablePtr = &vftable;
  (pPVar1->data).offset_0x0 = 0x1010131;
  (pPVar1->data).offset_0x18 = param_2 + sVar2;
  return pPVar1;
}


// ==== 004f68b0  (anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr  size=96

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr
          (PrefixExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NodeArrayNode *pNVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = param_2;
  pNVar1 = NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  if (pNVar1 != (NodeArrayNode *)0x0) {
    puVar2 = FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,lVar3,param_3,param_4,param_5,
                          param_6,param_7);
    puVar2[2] = param_1;
    puVar2[3] = param_2;
    puVar2[4] = pNVar1;
    *(undefined4 *)(puVar2 + 1) = 0x101013b;
    *puVar2 = &vftable;
  }
  return;
}


// ==== 004f6ac8  (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName  size=996

/* WARNING: Type propagation algorithm not settling */

QualifiedName * __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName
          (QualifiedName *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  QualifiedName_vftable *pQVar1;
  char cVar2;
  char cVar3;
  DtorName *pDVar4;
  NameWithTemplateArgs *pNVar5;
  DtorName DVar6;
  DtorName_vftable *pDVar7;
  DtorName_vftable *pDVar8;
  TemplateArgs *pTVar9;
  DtorName DVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar11;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined4 uVar12;
  QualifiedName_vftable *pQVar13;
  vfunction5 **ppvVar14;
  GlobalQualifiedName_vftable *pGVar15;
  ulong uVar16;
  long lVar17;
  
  pQVar13 = this->vftablePtr;
  pQVar1 = this[1].vftablePtr;
  uVar16 = (long)pQVar1 - (long)pQVar13;
  if (uVar16 < 3) {
LAB_004f6af4:
    if (uVar16 < 2) {
      pDVar4 = DtorName::DtorName((DtorName *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (QualifiedName *)pDVar4;
    }
    lVar17 = 0;
    do {
      cVar2 = "Misc/System State Flags"[lVar17 + 0x15];
      cVar3 = *(char *)((long)&pQVar13->vfunction5 + lVar17);
      if (cVar2 != cVar3) goto LAB_004f6c44;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 2);
    pQVar13 = (QualifiedName_vftable *)((long)&pQVar13->vfunction5 + 2);
    uVar16 = (long)pQVar1 - (long)pQVar13;
    this->vftablePtr = pQVar13;
LAB_004f6c44:
    if (uVar16 < 2) {
LAB_004f6c4c:
      DVar6.vftablePtr =
           (DtorName_vftable *)
           DtorName::DtorName((DtorName *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      if (cVar2 != cVar3) {
        return (QualifiedName *)DVar6.vftablePtr;
      }
      if (DVar6.vftablePtr == (DtorName_vftable *)0x0) {
        return (QualifiedName *)(DtorName *)0x0;
      }
      pDVar7 = (DtorName_vftable *)
               FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      pGVar15 = &GlobalQualifiedName::vftable;
      uVar12 = 0x1010126;
      pDVar7->vfunction5 = (vfunction5 *)DVar6.vftablePtr;
LAB_004f6c88:
      *(undefined4 *)&pDVar7->vfunction5 = uVar12;
      pDVar7->vfunction5 = (vfunction5 *)pGVar15;
      return (QualifiedName *)pDVar7;
    }
    lVar17 = 0;
    do {
      if ((&DAT_00218714)[lVar17] != *(char *)((long)&pQVar13->vfunction5 + lVar17))
      goto LAB_004f6c4c;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 2);
    pQVar13 = (QualifiedName_vftable *)((long)&pQVar13->vfunction5 + 2);
    this->vftablePtr = pQVar13;
    if ((pQVar1 == pQVar13) || (9 < *(byte *)&pQVar13->vfunction5 - 0x30)) {
      pDVar7 = (DtorName_vftable *)
               FUN_004f94cc((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pDVar7 != (DtorName_vftable *)0x0) {
        uVar11 = extraout_x1_06;
        DVar6.vftablePtr = pDVar7;
        if ((this[1].vftablePtr != this->vftablePtr) &&
           (*(char *)&this->vftablePtr->vfunction5 == 'I')) {
          pTVar9 = TemplateArgs::TemplateArgs
                             ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7
                             );
          if (pTVar9 == (TemplateArgs *)0x0) {
            return (QualifiedName *)(DtorName_vftable *)0x0;
          }
          DVar6.vftablePtr =
               (DtorName_vftable *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
          (DVar6.vftablePtr)->vfunction5 = (vfunction5 *)pDVar7;
          (DVar6.vftablePtr)->~EarlyPTDefaultMountedState = (~EarlyPTDefaultMountedState *)pTVar9;
          *(undefined4 *)&(DVar6.vftablePtr)->vfunction5 = 0x1010125;
          (DVar6.vftablePtr)->vfunction5 = (vfunction5 *)&NameWithTemplateArgs::vftable;
          uVar11 = extraout_x1_07;
        }
LAB_004f6e50:
        DVar10.vftablePtr =
             (DtorName_vftable *)
             DtorName::DtorName((DtorName *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                                param_7);
        if (DVar10.vftablePtr != (DtorName_vftable *)0x0) {
          pDVar7 = (DtorName_vftable *)
                   FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          uVar12 = 0x1010116;
          pDVar7->vfunction5 = (vfunction5 *)DVar6.vftablePtr;
          pDVar7->~EarlyPTDefaultMountedState = (~EarlyPTDefaultMountedState *)DVar10.vftablePtr;
          pGVar15 = (GlobalQualifiedName_vftable *)&vftable;
          goto LAB_004f6c88;
        }
      }
    }
    else {
      DVar6.vftablePtr =
           (DtorName_vftable *)
           NameWithTemplateArgs::NameWithTemplateArgs
                     ((NameWithTemplateArgs *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                      param_7);
      if (DVar6.vftablePtr != (DtorName_vftable *)0x0) {
        uVar11 = extraout_x1_02;
        pDVar7 = (DtorName_vftable *)0x0;
        do {
          if (pDVar7 == (DtorName_vftable *)0x0) {
            if (cVar2 == cVar3) {
              pDVar8 = (DtorName_vftable *)
                       FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
              ppvVar14 = &pDVar8->vfunction5;
              *(undefined4 *)&pDVar8->vfunction5 = 0x1010126;
              pDVar8->vfunction5 = (vfunction5 *)&GlobalQualifiedName::vftable;
              uVar11 = extraout_x1_04;
              goto LAB_004f6d60;
            }
          }
          else {
            pDVar8 = (DtorName_vftable *)
                     FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
            ppvVar14 = (vfunction5 **)&pDVar8->~EarlyPTDefaultMountedState;
            pDVar8->vfunction5 = (vfunction5 *)pDVar7;
            *(undefined4 *)&pDVar8->vfunction5 = 0x1010116;
            pDVar8->vfunction5 = (vfunction5 *)&vftable;
            uVar11 = extraout_x1_03;
LAB_004f6d60:
            *ppvVar14 = (vfunction5 *)DVar6.vftablePtr;
            DVar6.vftablePtr = pDVar8;
          }
          pQVar13 = this->vftablePtr;
          if ((pQVar13 != this[1].vftablePtr) && (*(char *)&pQVar13->vfunction5 == 'E')) {
            this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction5 + 1);
            goto LAB_004f6e50;
          }
          pDVar8 = (DtorName_vftable *)
                   NameWithTemplateArgs::NameWithTemplateArgs
                             ((NameWithTemplateArgs *)this,uVar11,param_2,param_3,param_4,param_5,
                              param_6,param_7);
          uVar11 = extraout_x1_05;
          pDVar7 = DVar6.vftablePtr;
          DVar6.vftablePtr = pDVar8;
          if (pDVar8 == (DtorName_vftable *)0x0) {
            return (QualifiedName *)(DtorName_vftable *)0x0;
          }
        } while( true );
      }
    }
  }
  else {
    lVar17 = 0;
    do {
      if ((&DAT_00226791)[lVar17] != *(char *)((long)&pQVar13->vfunction5 + lVar17))
      goto LAB_004f6af4;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 3);
    this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction5 + 3);
    pDVar7 = (DtorName_vftable *)
             FUN_004f94cc((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pDVar7 != (DtorName_vftable *)0x0) {
      uVar11 = extraout_x1;
      DVar6.vftablePtr = pDVar7;
      if ((this[1].vftablePtr != this->vftablePtr) &&
         (*(char *)&this->vftablePtr->vfunction5 == 'I')) {
        pTVar9 = TemplateArgs::TemplateArgs
                           ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pTVar9 == (TemplateArgs *)0x0) {
          return (QualifiedName *)(DtorName_vftable *)0x0;
        }
        DVar6.vftablePtr =
             (DtorName_vftable *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
        (DVar6.vftablePtr)->vfunction5 = (vfunction5 *)pDVar7;
        (DVar6.vftablePtr)->~EarlyPTDefaultMountedState = (~EarlyPTDefaultMountedState *)pTVar9;
        *(undefined4 *)&(DVar6.vftablePtr)->vfunction5 = 0x1010125;
        (DVar6.vftablePtr)->vfunction5 = (vfunction5 *)&NameWithTemplateArgs::vftable;
        uVar11 = extraout_x1_00;
      }
      while ((pQVar13 = this->vftablePtr, pQVar13 == this[1].vftablePtr ||
             (*(char *)&pQVar13->vfunction5 != 'E'))) {
        pNVar5 = NameWithTemplateArgs::NameWithTemplateArgs
                           ((NameWithTemplateArgs *)this,uVar11,param_2,param_3,param_4,param_5,
                            param_6,param_7);
        if (pNVar5 == (NameWithTemplateArgs *)0x0) {
          return (QualifiedName *)(DtorName_vftable *)0x0;
        }
        pDVar7 = (DtorName_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        *(undefined4 *)&pDVar7->vfunction5 = 0x1010116;
        pDVar7->vfunction5 = (vfunction5 *)DVar6.vftablePtr;
        pDVar7->~EarlyPTDefaultMountedState = (~EarlyPTDefaultMountedState *)pNVar5;
        pDVar7->vfunction5 = (vfunction5 *)&vftable;
        uVar11 = extraout_x1_01;
        DVar6.vftablePtr = pDVar7;
      }
      this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction5 + 1);
      DVar10.vftablePtr =
           (DtorName_vftable *)
           DtorName::DtorName((DtorName *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      if (DVar10.vftablePtr != (DtorName_vftable *)0x0) {
        pDVar7 = (DtorName_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        pDVar7->vfunction5 = (vfunction5 *)&vftable;
        pDVar7->vfunction5 = (vfunction5 *)DVar6.vftablePtr;
        pDVar7->~EarlyPTDefaultMountedState = (~EarlyPTDefaultMountedState *)DVar10.vftablePtr;
        *(undefined4 *)&pDVar7->vfunction5 = 0x1010116;
        return (QualifiedName *)pDVar7;
      }
    }
  }
  return (QualifiedName *)(DtorName_vftable *)0x0;
}


// ==== 004f1954  (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName  size=96

SpecialName * __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
          (SpecialName *this,char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  SpecialName *pSVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pSVar1 = (SpecialName *)
           FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  sVar2 = strlen(param_1);
  uVar3 = *param_2;
  (pSVar1->data).offset_0x8 = param_1;
  (pSVar1->data).offset_0x10 = param_1 + sVar2;
  pSVar1->vftablePtr = &vftable;
  (pSVar1->data).offset_0x0 = 0x1010114;
  (pSVar1->data).offset_0x18 = uVar3;
  return pSVar1;
}


// ==== 004f326c  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution  size=428

SpecialSubstitution * __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
          (SpecialSubstitution *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  SpecialSubstitution_vftable *pSVar1;
  undefined1 *puVar2;
  SpecialSubstitution_vftable *pSVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  SpecialSubstitution *pSVar11;
  SpecialSubstitution *pSVar12;
  undefined4 uVar13;
  SpecialSubstitution *local_28;
  
  pSVar3 = this->vftablePtr;
  if ((pSVar3 != *(SpecialSubstitution_vftable **)&this->data) &&
     (*(char *)&pSVar3->vfunction5 == 'S')) {
    pSVar1 = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction5 + 1);
    this->vftablePtr = pSVar1;
    if (*(SpecialSubstitution_vftable **)&this->data == pSVar1) {
      iVar9 = islower(0);
      if (iVar9 != 0) {
        return (SpecialSubstitution *)0x0;
      }
    }
    else {
      bVar8 = *(byte *)&pSVar1->vfunction5;
      iVar9 = islower((uint)bVar8);
      if (iVar9 != 0) {
        uVar13 = 0;
        switch(bVar8) {
        case 0x61:
          break;
        case 0x62:
          uVar13 = 1;
          break;
        case 99:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
          return (SpecialSubstitution *)0x0;
        case 100:
          uVar13 = 5;
          break;
        case 0x69:
          uVar13 = 3;
          break;
        default:
          if (bVar8 == 0x6f) {
            uVar13 = 4;
          }
          else {
            if (bVar8 != 0x73) {
              return (SpecialSubstitution *)0x0;
            }
            uVar13 = 2;
          }
        }
        this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction5 + 2);
        pSVar11 = (SpecialSubstitution *)
                  FUN_004f304c((long)(this + 0x11),0x10,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        pSVar11->vftablePtr = &vftable;
        (pSVar11->data).offset_0x0 = 0x29;
        (pSVar11->data).field_0x1 = 1;
        (pSVar11->data).offset_0x1 = 0x101;
        *(undefined4 *)&(pSVar11->data).offset_0x3 = uVar13;
        pSVar12 = (SpecialSubstitution *)
                  AbiTagAttr::AbiTagAttr
                            ((AbiTagAttr *)this,(undefined8 *)pSVar11,param_2,param_3,param_4,
                             param_5,param_6,param_7);
        if (pSVar12 != pSVar11) {
          local_28 = pSVar12;
          FUN_004f2d28((undefined8 *)&this[6].data,&local_28,param_2,param_3,param_4,param_5,param_6
                       ,param_7);
          return pSVar12;
        }
        return pSVar11;
      }
      if (*(char *)&pSVar1->vfunction5 == '_') {
        puVar4 = *(undefined8 **)&this[6].data;
        puVar6 = *(undefined8 **)&this[6].data.offset_0x4;
        this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction5 + 2);
        if (puVar4 == puVar6) {
          return (SpecialSubstitution *)0x0;
        }
        return (SpecialSubstitution *)*puVar4;
      }
    }
    local_28 = (SpecialSubstitution *)0x0;
    uVar10 = FUN_004f2fc0((long *)this,(long *)&local_28);
    if ((uVar10 & 1) != 0) {
      return (SpecialSubstitution *)0x0;
    }
    pSVar3 = this->vftablePtr;
    if ((pSVar3 != *(SpecialSubstitution_vftable **)&this->data) &&
       (*(char *)&pSVar3->vfunction5 == '_')) {
      lVar5 = *(long *)&this[6].data;
      lVar7 = *(long *)&this[6].data.offset_0x4;
      this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction5 + 1);
      puVar2 = (undefined1 *)((long)&local_28->vftablePtr + 1);
      if (puVar2 < (undefined1 *)(lVar7 - lVar5 >> 3)) {
        return *(SpecialSubstitution **)(lVar5 + (long)puVar2 * 8);
      }
    }
  }
  return (SpecialSubstitution *)0x0;
}


// ==== 004f3bd4  (anonymous_namespace)::itanium_demangle::StructuredBindingName::StructuredBindingName  size=368

StructuredBindingName * __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::StructuredBindingName
          (StructuredBindingName *this,undefined1 *param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StructuredBindingName_vftable *pSVar1;
  NameType *pNVar2;
  StructuredBindingName *pSVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  NameType *local_28;
  
  pSVar1 = this->vftablePtr;
  if (*(StructuredBindingName_vftable **)&this->data == pSVar1) {
LAB_004f3c20:
    if (1 < (ulong)((long)*(StructuredBindingName_vftable **)&this->data - (long)pSVar1)) {
      lVar4 = 0;
      do {
        if ((&DAT_00227da9)[lVar4] != *(char *)((long)&pSVar1->vfunction5 + lVar4))
        goto LAB_004f3c28;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 2);
      lVar6 = *(long *)(this->data).offset_0x10;
      puVar5 = &(this->data).field_0x8;
      lVar4 = *(long *)puVar5;
      this->vftablePtr = (StructuredBindingName_vftable *)((long)&pSVar1->vfunction5 + 2);
      local_28 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
      if (local_28 == (NameType *)0x0) {
        return (StructuredBindingName *)0x0;
      }
      lVar4 = lVar6 - lVar4 >> 3;
      while( true ) {
        FUN_004f2d28((undefined8 *)puVar5,&local_28,param_2,param_3,param_4,param_5,param_6,param_7)
        ;
        pSVar1 = this->vftablePtr;
        if ((pSVar1 != *(StructuredBindingName_vftable **)&this->data) &&
           (*(char *)&pSVar1->vfunction5 == 'E')) break;
        local_28 = NameType::NameType((NameType *)this,extraout_x1,param_2,param_3,param_4,param_5,
                                      param_6,param_7);
        if (local_28 == (NameType *)0x0) {
          return (StructuredBindingName *)0x0;
        }
      }
      lVar6 = *(long *)&(this->data).field_0x8;
      param_2 = *(long *)(this->data).offset_0x10;
      this->vftablePtr = (StructuredBindingName_vftable *)((long)&pSVar1->vfunction5 + 1);
      auVar7 = FUN_004f7790((long)this,(void *)(lVar6 + lVar4 * 8),param_2,param_3,param_4,param_5,
                            param_6,param_7);
      *(long *)(this->data).offset_0x10 = *(long *)&(this->data).field_0x8 + lVar4 * 8;
      pNVar2 = (NameType *)
               FUN_004f304c((long)&this[0x14].data.field_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      (pNVar2->data).offset_0x8 = (char *)auVar7._0_8_;
      (pNVar2->data).offset_0x10 = (char *)auVar7._8_8_;
      (pNVar2->data).offset_0x0 = 0x101012e;
      pNVar2->vftablePtr = (NameType_vftable *)&vftable;
      goto LAB_004f3c38;
    }
LAB_004f3c28:
    pNVar2 = (NameType *)
             ConversionOperatorType::ConversionOperatorType
                       ((ConversionOperatorType *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  else if (*(byte *)&pSVar1->vfunction5 == 0x55) {
    pNVar2 = (NameType *)
             ClosureTypeName::ClosureTypeName
                       ((ClosureTypeName *)this,(long)param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  else {
    if (8 < *(byte *)&pSVar1->vfunction5 - 0x31) goto LAB_004f3c20;
    pNVar2 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                param_7);
  }
  if (pNVar2 == (NameType *)0x0) {
    return (StructuredBindingName *)0x0;
  }
LAB_004f3c38:
  pSVar3 = (StructuredBindingName *)
           AbiTagAttr::AbiTagAttr
                     ((AbiTagAttr *)this,&pNVar2->vftablePtr,param_2,param_3,param_4,param_5,param_6
                      ,param_7);
  return pSVar3;
}


// ==== 004f74b4  (anonymous_namespace)::itanium_demangle::SubobjectExpr::SubobjectExpr  size=440

/* WARNING: Type propagation algorithm not settling */

SubobjectExpr * __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::SubobjectExpr
          (SubobjectExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ParameterPackExpansion PVar1;
  ParameterPackExpansion PVar2;
  ParameterPackExpansion_vftable *pPVar3;
  undefined8 extraout_x1;
  SubobjectExpr_vftable *pSVar4;
  SubobjectExpr_vftable *pSVar5;
  SubobjectExpr_vftable *pSVar6;
  SubobjectExpr_vftable *pSVar7;
  undefined1 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 *local_68;
  
  PVar1.vftablePtr =
       (ParameterPackExpansion_vftable *)
       ParameterPackExpansion::ParameterPackExpansion
                 ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                  param_7);
  PVar2.vftablePtr = PVar1.vftablePtr;
  if ((PVar1.vftablePtr != (ParameterPackExpansion_vftable *)0x0) &&
     (PVar2.vftablePtr =
           (ParameterPackExpansion_vftable *)
           NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
                      param_7), PVar2.vftablePtr != (ParameterPackExpansion_vftable *)0x0)) {
    auVar10 = FUN_004f18cc((long *)this,1);
    pSVar5 = this->vftablePtr;
    pSVar4 = this[1].vftablePtr;
    if (pSVar5 != pSVar4) {
      pSVar7 = this[3].vftablePtr;
      pSVar6 = this[2].vftablePtr;
      if (*(char *)&pSVar5->vfunction5 == '_') {
        do {
          this->vftablePtr = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction5 + 1);
          auVar11 = FUN_004f18cc((long *)this,0);
          local_68 = FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
          *(undefined4 *)(local_68 + 1) = 0x1010107;
          *local_68 = &NameType::vftable;
          *(undefined1 (*) [16])(local_68 + 2) = auVar11;
          FUN_004f2d28(this + 2,&local_68,param_2,param_3,param_4,param_5,param_6,param_7);
          pSVar5 = this->vftablePtr;
          pSVar4 = this[1].vftablePtr;
          if (pSVar5 == pSVar4) goto LAB_004f7648;
        } while (*(char *)&pSVar5->vfunction5 == '_');
      }
      if ((pSVar5 == pSVar4) || (*(char *)&pSVar5->vfunction5 != 'p')) {
        uVar8 = 0;
      }
      else {
        pSVar5 = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction5 + 1);
        uVar8 = 1;
        this->vftablePtr = pSVar5;
      }
      if ((pSVar5 != pSVar4) && (*(char *)&pSVar5->vfunction5 == 'E')) {
        pSVar4 = this[3].vftablePtr;
        lVar9 = (long)pSVar7 - (long)pSVar6 >> 3;
        this->vftablePtr = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction5 + 1);
        auVar11 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar9,(long)pSVar4,
                               param_3,param_4,param_5,param_6,param_7);
        this[3].vftablePtr = (SubobjectExpr_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar9);
        pPVar3 = (ParameterPackExpansion_vftable *)
                 FUN_004f304c((long)(this + 0x66),0x48,pSVar4,param_3,param_4,param_5,param_6,
                              param_7);
        pPVar3->vfunction5 = (vfunction5 *)PVar1.vftablePtr;
        pPVar3->~OSDialogDisplayingState = (~OSDialogDisplayingState *)PVar2.vftablePtr;
        pPVar3->vfunction5 = (vfunction5 *)auVar10._0_8_;
        pPVar3->~OSDialogDisplayingState = (~OSDialogDisplayingState *)auVar10._8_8_;
        *(undefined4 *)&pPVar3->vfunction5 = 0x1010134;
        pPVar3->vfunction5 = (vfunction5 *)&vftable;
        pPVar3->vfunction7 = (vfunction7 *)auVar11._0_8_;
        pPVar3->~OSDialogDisplayingState = (~OSDialogDisplayingState *)auVar11._8_8_;
        *(undefined1 *)&pPVar3->operator_delete = uVar8;
        return (SubobjectExpr *)pPVar3;
      }
    }
LAB_004f7648:
    PVar2.vftablePtr = (ParameterPackExpansion_vftable *)0x0;
  }
  return (SubobjectExpr *)PVar2.vftablePtr;
}


// ==== 004f3418  (anonymous_namespace)::itanium_demangle::TemplateArgs::TemplateArgs  size=768

/* WARNING: Type propagation algorithm not settling */

TemplateArgs * __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::TemplateArgs
          (TemplateArgs *this,ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  EnableIfAttr_vftable *pEVar1;
  EnableIfAttr_vftable *pEVar2;
  EnableIfAttr_vftable *pEVar3;
  long lVar4;
  long lVar5;
  EnableIfAttr_vftable *pEVar6;
  EnableIfAttr_vftable *pEVar7;
  EnableIfAttr_vftable *pEVar8;
  EnableIfAttr *pEVar9;
  TemplateArgs *pTVar10;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  ulong uVar11;
  TemplateArgs_vftable *pTVar12;
  long lVar13;
  TemplateArgs_vftable *pTVar14;
  long lVar15;
  TemplateArgs_vftable *pTVar16;
  undefined1 auVar17 [16];
  EnableIfAttr *local_a8;
  EnableIfAttr *local_a0;
  TemplateArgs_vftable *local_98;
  TemplateArgs_vftable *local_90;
  TemplateArgs_vftable *local_88;
  vfunction5 *local_80;
  vfunction5 *pvStack_78;
  vfunction5 *pvStack_70;
  ~GuardianNotFoundState *p_Stack_68;
  
  pTVar12 = this->vftablePtr;
  if ((pTVar12 == this[1].vftablePtr) || (*(char *)&pTVar12->vfunction5 != 'I')) {
    return (TemplateArgs *)0x0;
  }
  this->vftablePtr = (TemplateArgs_vftable *)((long)&pTVar12->vfunction5 + 1);
  uVar11 = param_1;
  if ((param_1 & 1) != 0) {
    local_98 = (TemplateArgs_vftable *)(this + 0x48);
    this[0x54].vftablePtr = this[0x53].vftablePtr;
    FUN_004f2d28(this + 0x53,&local_98,param_2,param_3,param_4,param_5,param_6,param_7);
    this[0x49].vftablePtr = this[0x48].vftablePtr;
    uVar11 = extraout_x1;
  }
  pTVar10 = this + 2;
  pTVar12 = (TemplateArgs_vftable *)(this + 0x56);
  lVar13 = (long)this[3].vftablePtr - (long)pTVar10->vftablePtr >> 3;
LAB_004f34b4:
  while( true ) {
    pTVar14 = this->vftablePtr;
    if ((pTVar14 != this[1].vftablePtr) && (*(char *)&pTVar14->vfunction5 == 'E')) {
      pTVar12 = this[3].vftablePtr;
      this->vftablePtr = (TemplateArgs_vftable *)((long)&pTVar14->vfunction5 + 1);
      auVar17 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar13,(long)pTVar12,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (TemplateArgs_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar13);
      pTVar10 = (TemplateArgs *)
                FUN_004f304c((long)(this + 0x66),0x20,pTVar12,param_3,param_4,param_5,param_6,
                             param_7);
      *(undefined1 (*) [16])(pTVar10 + 2) = auVar17;
      *(undefined4 *)&pTVar10[1].vftablePtr = 0x1010123;
      pTVar10->vftablePtr = &vftable;
      return pTVar10;
    }
    if ((param_1 & 1) != 0) break;
    local_98 = (TemplateArgs_vftable *)
               EnableIfAttr::EnableIfAttr
                         ((EnableIfAttr *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    if (local_98 == (TemplateArgs_vftable *)0x0) {
      return (TemplateArgs *)0x0;
    }
    FUN_004f2d28(pTVar10,&local_98,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = extraout_x1_00;
  }
  local_98 = this[0x53].vftablePtr;
  pvStack_78 = (vfunction5 *)0x0;
  local_80 = (vfunction5 *)0x0;
  p_Stack_68 = (~GuardianNotFoundState *)0x0;
  pvStack_70 = (vfunction5 *)0x0;
  if (local_98 == pTVar12) {
    param_2 = (long)this[0x54].vftablePtr - (long)pTVar12;
    pTVar14 = pTVar12;
    pTVar16 = pTVar12;
    local_98 = (TemplateArgs_vftable *)&local_80;
    local_88 = (TemplateArgs_vftable *)&stack0xffffffffffffffa0;
    if (param_2 != 0) {
      param_3 = 0x20;
      local_90 = (TemplateArgs_vftable *)&local_80;
      __memmove_chk((TemplateArgs_vftable *)&local_80,pTVar12);
      pTVar16 = this[0x54].vftablePtr;
      pTVar14 = this[0x53].vftablePtr;
      uVar11 = extraout_x1_01;
    }
    this[0x54].vftablePtr = pTVar14;
    local_90 = (TemplateArgs_vftable *)((long)local_98 + ((long)pTVar16 - (long)pTVar14));
  }
  else {
    local_90 = this[0x54].vftablePtr;
    this[0x53].vftablePtr = pTVar12;
    local_88 = this[0x55].vftablePtr;
    this[0x54].vftablePtr = pTVar12;
    this[0x55].vftablePtr = (TemplateArgs_vftable *)(this + 0x5a);
  }
                    /* try { // try from 004f3570 to 004f3577 has its CatchHandler @ 004f3718 */
  pEVar9 = EnableIfAttr::EnableIfAttr
                     ((EnableIfAttr *)this,uVar11,param_2,param_3,param_4,param_5,param_6,param_7);
  local_a0 = pEVar9;
  FUN_004f2e1c(this + 0x53,&local_98);
  uVar11 = extraout_x1_02;
  if (pEVar9 != (EnableIfAttr *)0x0) {
    FUN_004f2d28(pTVar10,&local_a0,param_2,param_3,param_4,param_5,param_6,param_7);
    local_a8 = pEVar9;
    if (*(char *)&pEVar9[1].vftablePtr == '!') {
      pEVar2 = pEVar9[2].vftablePtr;
      pEVar3 = pEVar9[3].vftablePtr;
      local_a8 = (EnableIfAttr *)
                 FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      lVar15 = (long)pEVar3 << 3;
      local_a8[2].vftablePtr = pEVar2;
      local_a8[3].vftablePtr = pEVar3;
      *(undefined1 *)&local_a8[1].vftablePtr = 0x20;
      local_a8->vftablePtr = (EnableIfAttr_vftable *)&ParameterPack::vftable;
      *(undefined2 *)((long)&local_a8[1].vftablePtr + 1) = 0x202;
      *(undefined1 *)((long)&local_a8[1].vftablePtr + 3) = 2;
      pEVar1 = pEVar2;
      lVar4 = lVar15;
      pEVar7 = pEVar3;
      while (pEVar6 = pEVar2, lVar5 = lVar15, pEVar8 = pEVar3, pEVar7 != (EnableIfAttr_vftable *)0x0
            ) {
        if (pEVar1->vfunction5[10] != (vfunction5)0x1) goto joined_r0x004f3618;
        pEVar1 = (EnableIfAttr_vftable *)&pEVar1->vfunction5;
        lVar4 = lVar4 + -8;
        pEVar7 = (EnableIfAttr_vftable *)lVar4;
      }
      *(undefined1 *)((long)&local_a8[1].vftablePtr + 2) = 1;
joined_r0x004f3618:
      do {
        if (pEVar8 == (EnableIfAttr_vftable *)0x0) goto LAB_004f3640;
        if (pEVar6->vfunction5[0xb] != (vfunction5)0x1) goto joined_r0x004f3648;
        lVar5 = lVar5 + -8;
        pEVar6 = (EnableIfAttr_vftable *)&pEVar6->vfunction5;
        pEVar8 = (EnableIfAttr_vftable *)lVar5;
      } while( true );
    }
    goto LAB_004f3674;
  }
  goto LAB_004f3684;
LAB_004f3640:
  *(undefined1 *)((long)&local_a8[1].vftablePtr + 3) = 1;
joined_r0x004f3648:
  do {
    if (pEVar3 == (EnableIfAttr_vftable *)0x0) break;
    if (pEVar2->vfunction5[9] != (vfunction5)0x1) goto LAB_004f3674;
    pEVar2 = (EnableIfAttr_vftable *)&pEVar2->vfunction5;
    lVar15 = lVar15 + -8;
    pEVar3 = (EnableIfAttr_vftable *)lVar15;
  } while( true );
  *(undefined1 *)((long)&local_a8[1].vftablePtr + 1) = 1;
LAB_004f3674:
  FUN_004f2d28((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_a8,param_2,param_3,
               param_4,param_5,param_6,param_7);
  uVar11 = extraout_x1_03;
LAB_004f3684:
  if (local_98 != (TemplateArgs_vftable *)&local_80) {
    free(local_98);
    uVar11 = extraout_x1_04;
  }
  if (pEVar9 == (EnableIfAttr *)0x0) {
    return (TemplateArgs *)0x0;
  }
  goto LAB_004f34b4;
}


// ==== 004f8234  (anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::TemplateTemplateParamDecl  size=1040

TemplateTemplateParamDecl * __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::TemplateTemplateParamDecl
          (TemplateTemplateParamDecl *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  char *pcVar2;
  TemplateTemplateParamDecl_vftable *pTVar3;
  TemplateTemplateParamDecl *pTVar4;
  TemplateTemplateParamDecl_vftable *pTVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  TemplateTemplateParamDecl_vftable *pTVar7;
  undefined4 uVar8;
  ulong uVar9;
  TypeTemplateParamDecl_vftable *pTVar10;
  long lVar11;
  undefined1 auVar12 [16];
  TemplateTemplateParamDecl_vftable *local_b0;
  long lStack_a8;
  TemplateTemplateParamDecl local_a0;
  TemplateTemplateParamDecl_vftable *local_98;
  operator_delete **ppoStack_90;
  TemplateTemplateParamDecl_vftable local_88;
  
  pTVar3 = this->vftablePtr;
  uVar9 = (long)this[1].vftablePtr - (long)pTVar3;
  if (uVar9 < 2) {
    return (TemplateTemplateParamDecl *)0x0;
  }
  lVar11 = 0;
  do {
    if ((&DAT_00212552)[lVar11] != *(char *)((long)&pTVar3->vfunction5 + lVar11)) {
      if (uVar9 < 2) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      lVar11 = 0;
      goto LAB_004f831c;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 2);
  iVar1 = *(int *)&this[99].vftablePtr;
  this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction5 + 2);
  *(int *)&this[99].vftablePtr = iVar1 + 1;
  pTVar3 = (TemplateTemplateParamDecl_vftable *)
           FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  *(int *)&pTVar3->vfunction5 = iVar1;
  pTVar3->vfunction5 = (vfunction5 *)&SyntheticTemplateParamName::vftable;
  pTVar3->vfunction5 = (vfunction5 *)0x101011b;
  local_b0 = pTVar3;
  FUN_004f2d28((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,param_3,
               param_4,param_5,param_6,param_7);
  pTVar4 = (TemplateTemplateParamDecl *)
           FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  pTVar10 = &TypeTemplateParamDecl::vftable;
  uVar8 = 0x101001c;
  pTVar4[2].vftablePtr = pTVar3;
  goto LAB_004f82fc;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_004f831c:
    if ((&DAT_0021c9d3)[lVar11] != *(char *)((long)&pTVar3->vfunction5 + lVar11)) {
      if (uVar9 < 2) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      lVar11 = 0;
      while ((&DAT_00215dc6)[lVar11] == *(char *)((long)&pTVar3->vfunction5 + lVar11)) {
        lVar11 = lVar11 + 1;
        if (lVar11 == 2) {
          iVar1 = *(int *)&this[100].vftablePtr;
          this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction5 + 2);
          *(int *)&this[100].vftablePtr = iVar1 + 1;
          pTVar3 = (TemplateTemplateParamDecl_vftable *)
                   FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          *(int *)&pTVar3->vfunction5 = iVar1;
          pTVar3->vfunction5 = (vfunction5 *)&SyntheticTemplateParamName::vftable;
          pTVar3->vfunction5 = (vfunction5 *)0x20101011b;
          local_b0 = pTVar3;
          FUN_004f2d28((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,
                       param_3,param_4,param_5,param_6,param_7);
          ppoStack_90 = &local_88.operator_delete;
          lStack_a8 = (long)this[0x54].vftablePtr - (long)this[0x53].vftablePtr >> 3;
          local_88.vfunction5 = (vfunction5 *)0x0;
          local_88.vfunction5 = (vfunction5 *)0x0;
          local_88.~SceneRecoveryPlaceHolderState = (~SceneRecoveryPlaceHolderState *)0x0;
          local_88.vfunction5 = (vfunction5 *)0x0;
          local_88.vfunction6 = (vfunction6 *)0x0;
          local_88.vfunction5 = (vfunction5 *)0x0;
          local_88.operator_delete = (operator_delete *)&local_a0;
          lVar11 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
          local_88.~SceneRecoveryPlaceHolderState = (~SceneRecoveryPlaceHolderState *)0x0;
          local_88.vfunction7 = (vfunction7 *)0x0;
          local_b0 = (TemplateTemplateParamDecl_vftable *)this;
          local_a0.vftablePtr = &local_88;
          local_98 = &local_88;
          FUN_004f2d28(this + 0x53,&local_88.operator_delete,param_2,param_3,param_4,param_5,param_6
                       ,param_7);
          while( true ) {
                    /* try { // try from 004f84c0 to 004f84cb has its CatchHandler @ 004f8648 */
            auVar12 = __strlen_chk(&DAT_0022705e,2);
            uVar6 = auVar12._0_8_;
            pTVar5 = this->vftablePtr;
            pcVar2 = "E";
            pTVar7 = pTVar5;
            uVar9 = uVar6;
            if (uVar6 <= (ulong)((long)this[1].vftablePtr - (long)pTVar5)) {
              while( true ) {
                if (uVar9 == 0) {
                  pTVar7 = this[3].vftablePtr;
                  this->vftablePtr =
                       (TemplateTemplateParamDecl_vftable *)((long)&pTVar5->vfunction5 + uVar6);
                  auVar12 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar11,
                                         (long)pTVar7,param_3,param_4,param_5,param_6,param_7);
                  this[3].vftablePtr =
                       (TemplateTemplateParamDecl_vftable *)
                       (&(this[2].vftablePtr)->vfunction5 + lVar11);
                  pTVar4 = (TemplateTemplateParamDecl *)
                           FUN_004f304c((long)(this + 0x66),0x28,pTVar7,param_3,param_4,param_5,
                                        param_6,param_7);
                  pTVar4[2].vftablePtr = pTVar3;
                  *(undefined1 (*) [16])(pTVar4 + 3) = auVar12;
                  *(undefined4 *)&pTVar4[1].vftablePtr = 0x101001e;
                  pTVar4->vftablePtr = &vftable;
                  goto LAB_004f8588;
                }
                if (*pcVar2 != *(char *)&pTVar7->vfunction5) break;
                pcVar2 = pcVar2 + 1;
                pTVar7 = (TemplateTemplateParamDecl_vftable *)((long)&pTVar7->vfunction5 + 1);
                uVar9 = uVar9 - 1;
              }
            }
                    /* try { // try from 004f84dc to 004f84e3 has its CatchHandler @ 004f8644 */
            local_88.operator_delete =
                 (operator_delete *)
                 TemplateTemplateParamDecl
                           (this,auVar12._8_8_,param_2,param_3,param_4,param_5,param_6,param_7);
            if ((TemplateTemplateParamDecl *)local_88.operator_delete ==
                (TemplateTemplateParamDecl *)0x0) break;
            FUN_004f2d28(this + 2,&local_88.operator_delete,param_2,param_3,param_4,param_5,param_6,
                         param_7);
          }
          pTVar4 = (TemplateTemplateParamDecl *)0x0;
LAB_004f8588:
          local_b0[9].~SceneRecoveryPlaceHolderState =
               (~SceneRecoveryPlaceHolderState *)(local_b0[9].vfunction5 + lStack_a8 * 8);
          if (local_a0.vftablePtr != &local_88) {
            free(local_a0.vftablePtr);
            return pTVar4;
          }
          return pTVar4;
        }
      }
      if (uVar9 < 2) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      lVar11 = 0;
      do {
        if ((&DAT_0021b04d)[lVar11] != *(char *)((long)&pTVar3->vfunction5 + lVar11)) {
          return (TemplateTemplateParamDecl *)0x0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 2);
      this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction5 + 2);
      pTVar3 = (TemplateTemplateParamDecl_vftable *)
               TemplateTemplateParamDecl
                         (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pTVar3 == (TemplateTemplateParamDecl_vftable *)0x0) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      pTVar4 = (TemplateTemplateParamDecl *)
               FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar8 = 0x101001f;
      pTVar4[2].vftablePtr = pTVar3;
      pTVar10 = (TypeTemplateParamDecl_vftable *)&TemplateParamPackDecl::vftable;
      goto LAB_004f82fc;
    }
  }
  iVar1 = *(int *)((long)&this[99].vftablePtr + 4);
  this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction5 + 2);
  *(int *)((long)&this[99].vftablePtr + 4) = iVar1 + 1;
  pTVar3 = (TemplateTemplateParamDecl_vftable *)
           FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  *(int *)&pTVar3->vfunction5 = iVar1;
  pTVar3->vfunction5 = (vfunction5 *)&SyntheticTemplateParamName::vftable;
  pTVar3->vfunction5 = (vfunction5 *)0x10101011b;
  local_b0 = pTVar3;
  FUN_004f2d28((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,param_3,
               param_4,param_5,param_6,param_7);
  pTVar5 = (TemplateTemplateParamDecl_vftable *)
           ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  if (pTVar5 == (TemplateTemplateParamDecl_vftable *)0x0) {
    return (TemplateTemplateParamDecl *)0x0;
  }
  pTVar4 = (TemplateTemplateParamDecl *)
           FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar8 = 0x101001d;
  pTVar4[2].vftablePtr = pTVar3;
  pTVar4[3].vftablePtr = pTVar5;
  pTVar10 = (TypeTemplateParamDecl_vftable *)&NonTypeTemplateParamDecl::vftable;
LAB_004f82fc:
  *(undefined4 *)&pTVar4[1].vftablePtr = uVar8;
  pTVar4->vftablePtr = (TemplateTemplateParamDecl_vftable *)pTVar10;
  return pTVar4;
}


// ==== 0030584c  FUN_0030584c  size=72

void FUN_0030584c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
  FUN_002dc970((int *)(param_1 + 0x8a4));
  FUN_002dc970((int *)(param_1 + 0x99c));
  FUN_002dc970((int *)(param_1 + 0xa94));
  FUN_002dc970((int *)(param_1 + 0xb8c));
  FUN_002dc970((int *)(param_1 + 0xc84));
  src_FloorBuilder__00305894
            (param_1 + 0x7e0,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00305bb4  FUN_00305bb4  size=348

void FUN_00305bb4(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],
                 undefined8 param_8,long param_9,long param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar15;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar21 = param_7._8_8_;
  uVar20 = param_7._0_8_;
  uVar19 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  uVar17 = param_2._8_8_;
  uVar16 = param_2._0_8_;
  uVar13 = param_1._0_4_;
  uVar14 = param_1._4_4_;
  uVar15 = param_1._8_8_;
  plVar6 = param_11;
  if (*(char *)(param_10 + 0xc47e) == '\0') {
    puVar8 = *(undefined8 **)(param_9 + 0x620);
    puVar7 = *(undefined8 **)(param_9 + 0x628);
    *(undefined1 *)(param_9 + 0xd7c) = 0;
    while (puVar7 != puVar8) {
      puVar7 = puVar7 + -0x2f;
      (**(code **)*puVar7)(puVar7);
      uVar13 = extraout_s0;
      uVar14 = extraout_var;
      uVar15 = extraout_var_02;
    }
    puVar9 = *(undefined8 **)(param_9 + 0x638);
    puVar7 = *(undefined8 **)(param_9 + 0x640);
    *(undefined8 **)(param_9 + 0x628) = puVar8;
    while (puVar7 != puVar9) {
      puVar7 = puVar7 + -0x31;
      (**(code **)*puVar7)(puVar7);
      uVar13 = extraout_s0_00;
      uVar14 = extraout_var_00;
      uVar15 = extraout_var_03;
    }
    *(undefined8 **)(param_9 + 0x640) = puVar9;
  }
  else {
    *(undefined1 *)(param_9 + 0xd7c) = 1;
  }
  auVar1._4_4_ = uVar14;
  auVar1._0_4_ = uVar13;
  auVar1._8_8_ = uVar15;
  FUN_00305d10(auVar1,uVar16,uVar18,param_4,param_5,param_6,uVar20,param_8,(long *)(param_9 + 0x638)
               ,(param_11[1] - *param_11 >> 3) * -0x5555555555555555,plVar6,param_12,param_13,
               param_14,param_15,param_16);
  if (0 < (int)((ulong)(param_11[1] - *param_11) >> 3) * -0x55555555) {
    lVar10 = 0;
    lVar11 = 0;
    lVar12 = 0;
    do {
      FUN_002e7ff4(*(undefined4 *)(param_9 + 0x8a0),*(long *)(param_9 + 0x638) + lVar10,
                   (void *)(param_9 + 0xc84),0);
      auVar2._4_4_ = extraout_var_01;
      auVar2._0_4_ = extraout_s0_01;
      auVar2._8_8_ = extraout_var_04;
      auVar3._8_8_ = uVar17;
      auVar3._0_8_ = uVar16;
      auVar4._8_8_ = uVar19;
      auVar4._0_8_ = uVar18;
      auVar5._8_8_ = uVar21;
      auVar5._0_8_ = uVar20;
      FUN_002e8034(auVar2,auVar3,auVar4,param_4,param_5,param_6,auVar5,param_8,
                   *(long *)(param_9 + 0x638) + lVar10,(long *)(*param_11 + lVar11),param_10,
                   param_12,param_13,param_14,param_15,param_16);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 0x18;
      lVar10 = lVar10 + 0x188;
    } while (lVar12 < (int)((ulong)(param_11[1] - *param_11) >> 3) * -0x55555555);
  }
  return;
}


// ==== 00305da8  FUN_00305da8  size=20

void FUN_00305da8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],
                 undefined8 param_8,long param_9,long param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FUN_002e8034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x650,
               param_11,param_10,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00305dbc  FUN_00305dbc  size=8

void FUN_00305dbc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long param_10,long param_11,ulong param_12,ulong param_13,
                 float *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  long in_stack_00000018;
  long in_stack_00000020;
  ulong in_stack_00000028;
  undefined8 in_stack_00000030;
  float *in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  OVR::Guardian::GuardianFloorPlane::vfunction3
            ((GuardianFloorPlane *)(param_9 + 0x160),auVar1,param_12,param_13,param_14,param_15,
             param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048);
  return;
}


// ==== 00305dc4  FUN_00305dc4  size=172

void FUN_00305dc4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 *param_10,long param_11,undefined8 param_12,ulong param_13,
                 ulong param_14,float *param_15,undefined8 param_16)

{
  bool bVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  long in_stack_00000018;
  undefined8 in_stack_00000020;
  ulong in_stack_00000028;
  undefined8 in_stack_00000030;
  float *in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  pfVar2 = param_15;
  bVar1 = FUN_00308cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x160,param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if ((bVar1) && (*(char *)(param_11 + 0xc482) != '\0')) {
    uVar3 = *(undefined8 *)((long)param_10 + 0x1c);
    uVar5 = param_10[1];
    uVar4 = *param_10;
    uVar7 = param_10[3];
    uVar6 = param_10[2];
    *(undefined8 *)(param_9 + 0x474) = *(undefined8 *)((long)param_10 + 0x24);
    *(undefined8 *)(param_9 + 0x46c) = uVar3;
    *(undefined8 *)(param_9 + 0x468) = uVar7;
    *(undefined8 *)(param_9 + 0x460) = uVar6;
    *(undefined8 *)(param_9 + 0x458) = uVar5;
    *(undefined8 *)(param_9 + 0x450) = uVar4;
    auVar8._8_8_ = param_12;
    auVar8._0_8_ = param_11;
    OVR::Guardian::GuardianFloorPointer::vfunction3
              ((GuardianFloorPointer *)(param_9 + 0x2e0),auVar8,param_13 & 0xffffffff,
               param_14 & 0xffffffff,param_15,pfVar2,param_16,in_stack_00000000,in_stack_00000008,
               in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
               in_stack_00000030,in_stack_00000038,in_stack_00000040,in_stack_00000048);
    return;
  }
  return;
}


// ==== 00305e70  FUN_00305e70  size=220

void FUN_00305e70(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 *param_10,long param_11,undefined8 param_12,ulong param_13,
                 ulong param_14,float *param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  bool bVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = param_1._8_8_;
  pfVar3 = param_15;
  bVar2 = FUN_00308cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x160,param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if ((bVar2) && (*(char *)(param_11 + 0xc482) != '\0')) {
    uVar4 = *(undefined8 *)((long)param_10 + 0x1c);
    uVar7 = param_10[1];
    uVar6 = *param_10;
    uVar9 = param_10[3];
    uVar8 = param_10[2];
    *(undefined8 *)(param_9 + 0x614) = *(undefined8 *)((long)param_10 + 0x24);
    *(undefined8 *)(param_9 + 0x60c) = uVar4;
    *(undefined8 *)(param_9 + 0x608) = uVar9;
    *(undefined8 *)(param_9 + 0x600) = uVar8;
    *(undefined8 *)(param_9 + 0x5f8) = uVar7;
    *(undefined8 *)(param_9 + 0x5f0) = uVar6;
    auVar1._8_8_ = uVar5;
    auVar1._0_8_ = param_1._0_8_;
    FUN_00309278(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x480,
                 param_11,param_12,param_13 & 0xffffffff,param_14 & 0xffffffff,param_15,pfVar3,
                 param_16);
    return;
  }
  return;
}


// ==== 00306134  FUN_00306134  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00306134(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long param_10,undefined8 param_11,ulong param_12,ulong param_13,
                 float *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  ulong unaff_x30;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffd4;
  float *in_stack_fffffffffffffff8;
  
  uVar3 = _DAT_0020f560;
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_10 + 0xc41c);
  uVar5 = *(undefined8 *)(param_10 + 0xc414);
  *(undefined8 *)(param_9 + 0x7bc) = _UNK_0020f568;
  *(undefined8 *)(param_9 + 0x7b4) = uVar3;
  *(undefined4 *)(param_9 + 0x7cc) = uVar1;
  *(undefined8 *)(param_9 + 0x7c4) = uVar5;
  *(undefined1 *)(param_9 + 0x7b1) = 1;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  OVR::Guardian::GuardianBoundary::vfunction3
            ((GuardianBoundary *)(param_9 + 0x650),auVar6,param_12,param_13,param_14,param_15,
             param_16,in_stack_ffffffffffffffc0,uVar5,CONCAT44(in_stack_ffffffffffffffd4,uVar1),
             lVar4,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,
             in_stack_00000008);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cc4b0  FUN_003cc4b0  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc4b0(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar5 [16];
  undefined8 auStack_130 [31];
  long local_38;
  
  uVar4 = _DAT_0020f2f0;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = _UNK_0020f2f8;
  auVar3._0_8_ = _DAT_0020f2f0;
  auVar5 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_9 + 0x16c) = _UNK_0020f2f8;
  *(undefined8 *)(param_9 + 0x164) = uVar4;
  *(long *)(param_9 + 0x17c) = auVar5._8_8_;
  *(long *)(param_9 + 0x174) = auVar5._0_8_;
  FUN_002dc054(auStack_130,auVar3,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D      Texture0;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      UniformColor2;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform lowp vec2      UniformValues; // crosshairValue, maxWallheight\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE_FINAL    0.2\n#define HEIGHT_FADE_INITIAL    10.0\n\nfloat linstep(float edge0, float edge1, float x) {\n    if (edge1 <= edge0) {\n        return 0.0;\n    }\n    return clamp((x - edge0) / (edge1 - edge0), 0.0, 1.0);\n}\n\nvoid main()\n{\n    // len is the distance, in world units (meters), from the guardian surface to the nearest\n    // controller or the headset.\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n\n    // Procedurally fade the grid edges.\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy));\n    highp float minAlpha = linstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y));\n    highp float maxAlpha = linstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y));\n\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) *\n        max(minAlpha, maxAlpha);\n\n    // Fade out more at the bounds of the crosses as they grow towards each other.\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float crossDelta = length(fwidth(lent));\n    lowp float crosshairValue = UniformVal..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526e58,7,300,1);
  memcpy((void *)(param_9 + 0x184),auStack_130,0xf8);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002dc054(auStack_130,auVar2,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE    0.2\n\nvoid main()\n{\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n    highp float globalFade = UniformColor1.w * 2.0;\n    highp float crossThreshold = UniformColor1.w / 1.5;\n    highp float crossScale = lent <= crossThreshold ? 1.0 : 0.0;\n    highp float redScale = 0.0;\n\n    if (len <= RADIUS3) {\n        redScale = 1.0;\n    } else if (len > RADIUS3 && len < RADIUS4) {\n        redScale = 1.0 - ((len - RADIUS3) / (RADIUS4 - RADIUS3));\n    } else if (len >= RADIUS4) {\n        redScale = 0.0;\n    }\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    highp vec4 red = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( 1.0, 0.0, 0.0, globalFade );\n    highp vec4 normal = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( UniformColor1.xyz, globalFade );\n    gl_FragColor = normal + (red - normal) * redScale;\n\n    if (len > RADIUS1 && len < RADIUS2) {\n        gl_FragColor = ..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526ec8,5,300,1);
  memcpy((void *)(param_9 + 0x27c),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cd988  FUN_002cd988  size=136

void FUN_002cd988(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9)

{
  long lVar1;
  undefined8 auStack_130 [31];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002dc054(auStack_130,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526630,1,300,1);
  memcpy((void *)(param_9 + 0x68),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cda18  FUN_002cda18  size=532

void FUN_002cda18(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  long *plVar10;
  int iVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar12 [16];
  void *local_258;
  void *local_250;
  long alStack_240 [27];
  undefined2 local_164 [2];
  undefined2 *local_160;
  undefined2 *local_158;
  undefined2 *local_150;
  long local_148;
  undefined8 *local_140;
  undefined8 *local_138;
  long lStack_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_10[1] == *param_10) {
    FUN_002da95c((int *)(param_9 + 0x30));
  }
  else {
    uVar2 = ATrace_isEnabled(param_1._0_8_);
    if ((uVar2 & 1) != 0) {
      ATrace_beginSection("GuardianDebugLines::BuildFromPoints");
    }
    uVar3 = 0xd8;
    memset(&local_148,0,0xd8);
    auVar12._8_8_ = extraout_var;
    auVar12._0_8_ = extraout_d0;
    local_160 = (undefined2 *)0x0;
    local_158 = (undefined2 *)0x0;
    local_150 = (undefined2 *)0x0;
    plVar10 = (long *)*param_10;
    plVar5 = (long *)param_10[1];
    if (plVar10 != plVar5) {
      puVar4 = (undefined8 *)0x0;
      lVar6 = 0;
      do {
        puVar8 = (undefined8 *)*plVar10;
        if (puVar8 != (undefined8 *)plVar10[1]) {
          pauVar9 = (undefined1 (*) [16])plVar10[3];
          iVar11 = (int)((ulong)((long)puVar4 - lVar6) >> 2) * 0xaaab;
          while( true ) {
            if (puVar4 == local_138) {
                    /* try { // try from 002cdaf0 to 002cdb27 has its CatchHandler @ 002cdc64 */
              auVar12 = FUN_002ce73c(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,&local_148,puVar8,uVar3,param_12,param_13,param_14,param_15,
                                     param_16);
            }
            else {
              uVar7 = *puVar8;
              local_140 = (undefined8 *)((long)puVar4 + 0xc);
              *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar8 + 1);
              *puVar4 = uVar7;
            }
            if (local_e0 == puStack_d8) {
              auVar12 = FUN_002ce9a8(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,&lStack_e8,(undefined8 *)pauVar9,uVar3,param_12,param_13,
                                     param_14,param_15,param_16);
            }
            else {
              uVar7 = *(undefined8 *)*pauVar9;
              auVar12 = *pauVar9;
              local_e0[1] = *(undefined8 *)(*pauVar9 + 8);
              *local_e0 = uVar7;
              local_e0 = local_e0 + 2;
            }
            local_164[0] = (undefined2)iVar11;
            if (local_158 < local_150) {
              *local_158 = local_164[0];
              local_158 = local_158 + 1;
            }
            else {
                    /* try { // try from 002cdb44 to 002cdb4f has its CatchHandler @ 002cdc60 */
              auVar12 = FUN_002ceb00(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,(long *)&local_160,local_164,uVar3,param_12,param_13,param_14,
                                     param_15,param_16);
            }
            puVar8 = (undefined8 *)((long)puVar8 + 0xc);
            if (puVar8 == (undefined8 *)plVar10[1]) break;
            pauVar9 = pauVar9 + 1;
            iVar11 = iVar11 + 1;
            puVar4 = local_140;
          }
          plVar5 = (long *)param_10[1];
        }
        plVar10 = plVar10 + 6;
        puVar4 = local_140;
        lVar6 = local_148;
      } while (plVar10 != plVar5);
    }
                    /* try { // try from 002cdb88 to 002cdb93 has its CatchHandler @ 002cdc5c */
    auVar12 = FUN_002cdd70(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           alStack_240,&local_148,uVar3,param_12,param_13,param_14,param_15,param_16
                          );
                    /* try { // try from 002cdb94 to 002cdb9f has its CatchHandler @ 002cdc4c */
    FUN_002cdef8(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_258,
                 (long *)&local_160,uVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cdba4 to 002cdbb3 has its CatchHandler @ 002cdc30 */
    FUN_002cdc94(param_9 + 8,alStack_240,(long *)&local_258,1,param_13,param_14,param_15,param_16);
    if (local_258 != (void *)0x0) {
      local_250 = local_258;
      operator_delete(local_258);
    }
    FUN_002cdfb4(alStack_240);
    if (local_160 != (undefined2 *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    if ((uVar2 & 1) != 0) {
                    /* try { // try from 002cdbe8 to 002cdbeb has its CatchHandler @ 002cdc2c */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d7c18  FUN_002d7c18  size=300

void FUN_002d7c18(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,long *param_11,undefined8 param_12,
                 char *param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_170 [16];
  void *local_160;
  uint local_158 [2];
  long local_150;
  uint uStack_148;
  uint uStack_144;
  undefined8 auStack_140 [31];
  long local_48;
  
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  uVar11 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar8 = param_11;
  auVar9 = FUN_002ca5f0(param_1,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_170,"Roboto.png",param_11,param_12,param_13,param_14,param_15
                        ,param_16);
  if (*(char *)(param_9 + 0x138) == '\0') {
                    /* try { // try from 002d7c64 to 002d7cc7 has its CatchHandler @ 002d7d48 */
    auVar9 = src_ApkLoader__004a9da4
                       (param_10,param_11,plVar8,param_12,param_13,param_14,param_15,param_16);
    *(undefined1 *)(param_9 + 0x138) = 1;
  }
  pvVar1 = (void *)((ulong)local_170 | 1);
  if ((local_170[0] & 1) != 0) {
    pvVar1 = local_160;
  }
  auVar3._8_8_ = uVar11;
  auVar3._0_8_ = uVar10;
  auVar5._8_8_ = uVar13;
  auVar5._0_8_ = uVar12;
  bVar6 = FUN_004a9c98(auVar9,auVar3,auVar5,param_4,param_5,param_6,param_7,param_8,
                       "com.oculus.guardianresources",pvVar1,&local_150,(size_t *)local_158,param_13
                       ,param_14,param_15,param_16);
  auVar9 = extraout_q0;
  if (bVar6) {
    pvVar1 = (void *)((ulong)local_170 | 1);
    if ((local_170[0] & 1) != 0) {
      pvVar1 = local_160;
    }
    iVar7 = src_GuardianTextures__003c2e00
                      ((long)pvVar1,local_150,local_158[0],&uStack_144,&uStack_148,param_14,param_15
                       ,param_16);
    *(int *)(param_9 + 0x134) = iVar7;
    auVar9 = extraout_q0_00;
  }
                    /* try { // try from 002d7ccc to 002d7cf7 has its CatchHandler @ 002d7d44 */
  auVar4._8_8_ = uVar11;
  auVar4._0_8_ = uVar10;
  FUN_002dc054(auStack_140,auVar9,auVar4,uVar12,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform sampler2D Texture1;\nuniform lowp vec4 UniformColor;\n\nvarying highp vec2 oTexCoord1;\n\nvoid main()\n{\n    vec4 sampleTexture = texture2D(Texture1, oTexCoord1);\n    gl_FragColor = vec4(UniformColor.xyz, sampleTexture.w);\n}\n"
               ,&PTR_s_UniformColor_00526640,1,300,1);
  memcpy((void *)(param_9 + 0x3c),auStack_140,0xf8);
  if ((local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d7dd8  FUN_002d7dd8  size=2360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d7dd8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,long *param_10,void **param_11,long *param_12,
                 char *param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  long *extraout_x0;
  undefined8 extraout_x1;
  long *plVar24;
  long *plVar25;
  mutex *pmVar26;
  int iVar27;
  undefined8 *puVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  uint uVar32;
  undefined1 *puVar33;
  long lVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  uint uVar38;
  undefined4 uVar39;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar40;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 uVar41;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar42;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar43;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined8 uVar44;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 uVar45;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  void *local_450;
  void *local_448;
  long alStack_438 [27];
  undefined2 local_35c [2];
  undefined8 local_358;
  long *local_350;
  long *local_348;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_340 [16];
  char *local_330;
  undefined2 *local_328;
  undefined2 *local_320;
  undefined8 local_318;
  long lStack_310;
  long *local_308;
  long *local_300;
  long lStack_280;
  long *local_278;
  long *local_270;
  undefined1 local_238;
  long local_230;
  long local_228;
  undefined1 local_218;
  undefined8 local_214;
  undefined8 uStack_20c;
  undefined8 local_204;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1dc;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1d0 [16];
  void *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 *local_1a0;
  undefined4 local_198;
  long local_b0;
  long *plVar23;
  
  auVar52._8_8_ = param_10;
  auVar52._0_8_ = param_9;
  fVar46 = param_3._0_4_;
  uVar48 = param_3._4_4_;
  fVar40 = param_2._0_4_;
  uVar47 = param_2._4_4_;
  lVar4 = tpidr_el0;
  local_b0 = *(long *)(lVar4 + 0x28);
  plVar25 = param_12;
  if (*(int *)((long)param_9 + 0x134) == -1) {
    auVar52 = FUN_002d7c18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long)param_9,param_10,(long *)param_11,param_12,param_13,param_14,
                           param_15,param_16);
  }
  uVar20 = DAT_0020f6e8;
  uVar19 = _UNK_0020f568;
  uVar45 = _DAT_0020f560;
  uVar18 = _UNK_0020f1d8;
  uVar17 = _DAT_0020f1d0;
  plVar23 = auVar52._0_8_;
  pmVar26 = (mutex *)param_9[1];
  iVar27 = (int)((ulong)(param_12[1] - *param_12) >> 3);
  iVar35 = iVar27 * -0xf0f0f0f;
  iVar29 = (int)((ulong)((long)pmVar26 - *param_9) >> 5);
  uVar21 = iVar29 * -0x55555555;
  iVar29 = iVar35 + iVar29 * 0x55555555;
  if (iVar29 == 0 || iVar35 < (int)uVar21) {
    iVar29 = uVar21 + iVar27 * 0xf0f0f0f;
    if ((iVar29 != 0 && iVar35 <= (int)uVar21) && (0 < iVar29)) {
      do {
        pmVar26 = pmVar26 + -0x60;
        uVar21 = FUN_002ce6dc(pmVar26);
        plVar23 = (long *)(ulong)uVar21;
        param_9[1] = (long)pmVar26;
        iVar29 = iVar29 + -1;
        param_9[4] = param_9[4] + -0x1c;
      } while (iVar29 != 0);
    }
  }
  else if (0 < iVar29) {
    iVar35 = ~uVar21 + iVar35;
    uVar39 = (undefined4)_DAT_0020f560;
    uVar41 = (undefined4)((ulong)_DAT_0020f560 >> 0x20);
    uVar43 = uVar39;
    uVar42 = uVar41;
    uVar44 = _UNK_0020f568;
    while( true ) {
      if (pmVar26 < (mutex *)param_9[2]) {
        *(undefined8 *)(pmVar26 + 0x34) = 0;
        *(undefined8 *)(pmVar26 + 0x2c) = 0;
        *(undefined8 *)(pmVar26 + 0x18) = 0;
        *(undefined8 *)(pmVar26 + 0x10) = 0;
        *(undefined8 *)(pmVar26 + 0x28) = 0;
        *(undefined8 *)(pmVar26 + 0x20) = 0;
        *(undefined8 *)(pmVar26 + 8) = 0;
        *(undefined8 *)pmVar26 = 0;
        *(undefined8 *)(pmVar26 + 0x3c) = uVar20;
        *(undefined4 *)(pmVar26 + 0x44) = 0;
        *(undefined8 *)(pmVar26 + 0x58) = 0xff7fffffff7fffff;
        *(undefined8 *)(pmVar26 + 0x50) = uVar18;
        *(undefined8 *)(pmVar26 + 0x48) = uVar17;
        param_9[1] = (long)(pmVar26 + 0x60);
      }
      else {
        param_11 = (void **)(((long)pmVar26 - *param_9 >> 5) * -0x5555555555555555);
        uVar36 = (long)param_11 + 1;
        if (0x2aaaaaaaaaaaaaa < uVar36) {
          auVar5._4_4_ = uVar42;
          auVar5._0_4_ = uVar43;
          auVar5._8_8_ = uVar44;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error
                    (auVar5,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6,
                     param_7,param_8,param_9,auVar52._8_8_,param_11,plVar25,param_13,param_14,
                     param_15,param_16);
        }
        lVar31 = param_9[2] - *param_9 >> 5;
        uVar37 = lVar31 * 0x5555555555555556;
        if (uVar36 <= uVar37) {
          uVar36 = uVar37;
        }
        if (0x155555555555554 < (ulong)(lVar31 * -0x5555555555555555)) {
          uVar36 = 0x2aaaaaaaaaaaaaa;
        }
        auVar6._4_4_ = uVar42;
        auVar6._0_4_ = uVar43;
        plVar25 = param_9 + 2;
        auVar6._8_8_ = uVar44;
        FUN_002d8dfc(auVar6,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6,
                     param_7,param_8,&local_1b0,uVar36,(long)param_11,param_9 + 2,param_13,param_14,
                     param_15,param_16);
        *(undefined8 *)((long)local_1a0 + 0x34) = 0;
        *(undefined8 *)((long)local_1a0 + 0x2c) = 0;
        local_1a0[3] = 0;
        local_1a0[2] = 0;
        local_1a0[5] = 0;
        local_1a0[4] = 0;
        local_1a0[1] = 0;
        *local_1a0 = 0;
        *(undefined8 *)((long)local_1a0 + 0x3c) = uVar20;
        *(undefined4 *)((long)local_1a0 + 0x44) = 0;
        local_1a0[0xb] = 0xff7fffffff7fffff;
        local_1a0[10] = uVar18;
        local_1a0[9] = uVar17;
        local_1a0 = local_1a0 + 0xc;
                    /* try { // try from 002d7f7c to 002d7f87 has its CatchHandler @ 002d8710 */
        FUN_002d8e78(param_9,&local_1b0);
        auVar52 = FUN_002d8f08(&local_1b0);
      }
      plVar23 = auVar52._0_8_;
      auVar16._8_8_ = uVar19;
      auVar16._0_8_ = uVar45;
      local_1a0 = (undefined8 *)0x0;
      local_198 = 0;
      uStack_1a8 = uVar19;
      local_1b0 = uVar45;
      puVar28 = (undefined8 *)param_9[4];
      if (puVar28 < (undefined8 *)param_9[5]) {
        puVar28[1] = uVar19;
        *puVar28 = uVar45;
        *(undefined4 *)(puVar28 + 3) = 0;
        puVar28[2] = 0;
        param_9[4] = (long)puVar28 + 0x1c;
        uVar43 = uVar39;
        uVar42 = uVar41;
        uVar44 = uVar19;
      }
      else {
        FUN_002d8fdc(auVar16,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6
                     ,param_7,param_8,param_9 + 3,&local_1b0,param_11,plVar25,param_13,param_14,
                     param_15,param_16);
        auVar52._8_8_ = extraout_x1;
        auVar52._0_8_ = extraout_x0;
        plVar23 = extraout_x0;
        uVar43 = extraout_s0;
        uVar42 = extraout_var;
        uVar44 = extraout_var_12;
      }
      if (iVar35 == 0) break;
      pmVar26 = (mutex *)param_9[1];
      iVar35 = iVar35 + -1;
    }
  }
  uVar18 = _UNK_0020f568;
  uVar17 = _DAT_0020f560;
  lVar31 = *param_12;
  if (param_12[1] != lVar31) {
    uVar43 = (undefined4)_DAT_0020f560;
    uVar42 = (undefined4)((ulong)_DAT_0020f560 >> 0x20);
    plVar23 = &local_230;
    uVar36 = 0;
    uVar45 = _UNK_0020f568;
    do {
      puVar33 = (undefined1 *)(lVar31 + uVar36 * 0x88);
      local_238 = *puVar33;
      auVar7._4_4_ = uVar42;
      auVar7._0_4_ = uVar43;
      auVar7._8_8_ = uVar45;
      FUN_002d2938(auVar7,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6,
                   param_7,param_8,plVar23,(long *)(puVar33 + 8),param_11,plVar25,param_13,param_14,
                   param_15,param_16);
      local_218 = puVar33[0x20];
      uStack_20c = *(undefined8 *)(puVar33 + 0x2c);
      local_214 = *(undefined8 *)(puVar33 + 0x24);
      local_1fc = *(undefined4 *)(puVar33 + 0x3c);
      local_204 = *(undefined8 *)(puVar33 + 0x34);
      uStack_1f0 = *(undefined8 *)(puVar33 + 0x48);
      local_1f8 = *(undefined8 *)*(undefined1 (*) [16])(puVar33 + 0x40);
      local_1e0 = *(undefined4 *)(puVar33 + 0x58);
      local_1e8 = *(undefined8 *)(puVar33 + 0x50);
      local_1dc = *(undefined8 *)(puVar33 + 0x5c);
                    /* try { // try from 002d8114 to 002d811b has its CatchHandler @ 002d8758 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(*(undefined1 (*) [16])(puVar33 + 0x40),CONCAT44(uVar47,fVar40),
                   CONCAT44(uVar48,fVar46),param_4,param_5,param_6,param_7,param_8,local_1d0,
                   puVar33 + 0x68,param_11,plVar25,param_13,param_14,param_15,param_16);
      lVar34 = local_230;
      local_1b8 = *(undefined4 *)(lVar31 + uVar36 * 0x88 + 0x80);
      uVar37 = (local_228 - local_230 >> 3) * -0x5555555555555555;
      if ((int)uVar37 == 0) {
                    /* try { // try from 002d8650 to 002d8653 has its CatchHandler @ 002d8720 */
        FUN_002da95c((int *)(*param_9 + uVar36 * 0x60 + 0x28));
        puVar28 = (undefined8 *)(param_9[3] + uVar36 * 0x1c);
        puVar28[1] = uVar18;
        *puVar28 = uVar17;
        puVar28[2] = 0;
        *(undefined4 *)(puVar28 + 3) = 0;
      }
      else {
        plVar24 = (long *)0xd8;
        memset(&lStack_310,0,0xd8);
        uVar30 = 0;
        uVar21 = 0;
        local_328 = (undefined2 *)0x0;
        local_320 = (undefined2 *)0x0;
        local_318 = 0;
        uVar43 = extraout_s0_00;
        uVar42 = extraout_var_00;
        uVar45 = extraout_var_13;
        while( true ) {
                    /* try { // try from 002d8184 to 002d818b has its CatchHandler @ 002d8764 */
          auVar8._4_4_ = uVar42;
          auVar8._0_4_ = uVar43;
          auVar8._8_8_ = uVar45;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(auVar8,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,
                       param_6,param_7,param_8,local_340,(byte *)(lVar34 + uVar30 * 0x18),plVar24,
                       plVar25,param_13,param_14,param_15,param_16);
          param_13 = (char *)((ulong)local_340 | 1);
          if (((byte)local_340[0] & 1) != 0) {
            param_13 = local_330;
          }
          FUN_002d8804((char *)&local_1b0);
                    /* try { // try from 002d81a8 to 002d81b3 has its CatchHandler @ 002d8760 */
          uVar22 = __strlen_chk(&local_1b0,0x100);
          uVar43 = extraout_s0_01;
          uVar42 = extraout_var_01;
          uVar45 = extraout_var_14;
          if (uVar22 != 0) {
            fVar49 = (float)(uVar30 & 0xffffffff);
            uVar32 = 1;
            uVar38 = uVar21;
            do {
              fVar40 = *(float *)((long)param_9 + 0x34);
              fVar50 = (float)uVar32;
              local_350._0_4_ = 0xbe19999a;
              fVar46 = fVar40 * fVar50 - fVar40;
              uVar47 = 0;
              fVar40 = fVar40 - fVar49 * *(float *)(param_9 + 7);
              local_358 = (long *)CONCAT44(fVar40,fVar46);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = (long)local_358;
                local_308 = (long *)((long)local_308 + 0xc);
              }
              else {
                    /* try { // try from 002d820c to 002d8217 has its CatchHandler @ 002d879c */
                FUN_002d9200(ZEXT416((uint)fVar40),(ulong)(uint)*(float *)(param_9 + 7),
                             (ulong)(uint)fVar46,param_4,param_5,param_6,param_7,param_8,&lStack_310
                             ,&local_358,plVar24,plVar25,param_13,param_14,param_15,param_16);
              }
              fVar40 = *(float *)((long)param_9 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              fVar46 = fVar40 + fVar50 * fVar40;
              fVar40 = fVar40 - fVar49 * *(float *)(param_9 + 7);
              local_358 = (long *)CONCAT44(fVar40,fVar46);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = (long)local_358;
                local_308 = (long *)((long)local_308 + 0xc);
              }
              else {
                    /* try { // try from 002d825c to 002d8267 has its CatchHandler @ 002d8780 */
                FUN_002d9200(ZEXT416((uint)fVar40),(ulong)(uint)*(float *)(param_9 + 7),
                             CONCAT44(uVar47,fVar46),param_4,param_5,param_6,param_7,param_8,
                             &lStack_310,&local_358,plVar24,plVar25,param_13,param_14,param_15,
                             param_16);
              }
              fVar40 = *(float *)((long)param_9 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              fVar46 = fVar40 + fVar50 * fVar40;
              fVar40 = -(*(float *)(param_9 + 7) * fVar49) - fVar40;
              local_358 = (long *)CONCAT44(fVar40,fVar46);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = (long)local_358;
                local_308 = (long *)((long)local_308 + 0xc);
              }
              else {
                    /* try { // try from 002d82ac to 002d82b7 has its CatchHandler @ 002d8798 */
                FUN_002d9200(ZEXT416((uint)fVar40),(ulong)(uint)*(float *)(param_9 + 7),
                             CONCAT44(uVar47,fVar46),param_4,param_5,param_6,param_7,param_8,
                             &lStack_310,&local_358,plVar24,plVar25,param_13,param_14,param_15,
                             param_16);
              }
              fVar40 = *(float *)((long)param_9 + 0x34);
              local_350 = (long *)CONCAT44(local_350._4_4_,0xbe19999a);
              fVar46 = fVar40 * fVar50 - fVar40;
              uVar48 = 0;
              fVar40 = -(*(float *)(param_9 + 7) * fVar49) - fVar40;
              local_358 = (long *)CONCAT44(fVar40,fVar46);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = (long)local_358;
                local_308 = (long *)((long)local_308 + 0xc);
              }
              else {
                    /* try { // try from 002d82fc to 002d8307 has its CatchHandler @ 002d8770 */
                FUN_002d9200(ZEXT416((uint)fVar40),(ulong)(uint)*(float *)(param_9 + 7),
                             (ulong)(uint)fVar46,param_4,param_5,param_6,param_7,param_8,&lStack_310
                             ,&local_358,plVar24,plVar25,param_13,param_14,param_15,param_16);
              }
              bVar1 = *(byte *)((long)&local_1b0 + (ulong)(uVar32 - 1));
              iVar35 = (uint)bVar1 + ((uint)(int)(char)bVar1 >> 0xb & 0xf);
              fVar51 = (float)(iVar35 * 0x1000000 >> 0x1c) * 0.0625;
              fVar40 = (float)(int)(char)(bVar1 - ((byte)iVar35 & 0xf0));
              uVar47 = 0;
              fVar50 = fVar40 * 0.0625;
              local_358 = (long *)CONCAT44(fVar51,fVar50);
              if (local_278 < local_270) {
                *local_278 = (long)local_358;
                local_278 = local_278 + 1;
              }
              else {
                    /* try { // try from 002d8368 to 002d8373 has its CatchHandler @ 002d878c */
                FUN_002d936c(ZEXT416(0x3d800000),(ulong)(uint)fVar40,CONCAT44(uVar48,fVar46),param_4
                             ,param_5,param_6,param_7,param_8,&lStack_280,&local_358,plVar24,plVar25
                             ,param_13,param_14,param_15,param_16);
              }
              local_358 = (long *)CONCAT44(fVar51,fVar50 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = (long)local_358;
                local_278 = local_278 + 1;
              }
              else {
                    /* try { // try from 002d83a4 to 002d83af has its CatchHandler @ 002d877c */
                FUN_002d936c(ZEXT416(0x3d800000),CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),
                             param_4,param_5,param_6,param_7,param_8,&lStack_280,&local_358,plVar24,
                             plVar25,param_13,param_14,param_15,param_16);
              }
              uVar43 = 0x3d800000;
              uVar42 = 0;
              uVar45 = 0;
              local_358 = (long *)CONCAT44(fVar51 + 0.0625,fVar50 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = (long)local_358;
                local_278 = local_278 + 1;
              }
              else {
                    /* try { // try from 002d83e0 to 002d83eb has its CatchHandler @ 002d8788 */
                FUN_002d936c(ZEXT416(0x3d800000),CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),
                             param_4,param_5,param_6,param_7,param_8,&lStack_280,&local_358,plVar24,
                             plVar25,param_13,param_14,param_15,param_16);
                uVar43 = extraout_s0_02;
                uVar42 = extraout_var_02;
                uVar45 = extraout_var_15;
              }
              local_358 = (long *)CONCAT44(fVar51 + 0.0625,fVar50);
              if (local_278 < local_270) {
                *local_278 = (long)local_358;
                local_278 = local_278 + 1;
              }
              else {
                    /* try { // try from 002d8414 to 002d841f has its CatchHandler @ 002d876c */
                auVar9._4_4_ = uVar42;
                auVar9._0_4_ = uVar43;
                auVar9._8_8_ = uVar45;
                FUN_002d936c(auVar9,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,
                             param_6,param_7,param_8,&lStack_280,&local_358,plVar24,plVar25,param_13
                             ,param_14,param_15,param_16);
                uVar43 = extraout_s0_03;
                uVar42 = extraout_var_03;
                uVar45 = extraout_var_16;
              }
              local_358 = (long *)0x0;
              local_350 = (long *)0x0;
              local_348 = (long *)0x0;
              uVar2 = (undefined2)uVar38;
                    /* try { // try from 002d842c to 002d8437 has its CatchHandler @ 002d87a4 */
              auVar10._4_4_ = uVar42;
              auVar10._0_4_ = uVar43;
              auVar10._8_8_ = uVar45;
              local_35c[0] = uVar2;
              FUN_002ceb00(auVar10,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,
                           param_6,param_7,param_8,&local_358,local_35c,plVar24,plVar25,param_13,
                           param_14,param_15,param_16);
              fVar50 = (float)uVar38;
              local_35c[0] = (undefined2)(int)(fVar50 + 1.0);
              if (local_350 < local_348) {
                *(undefined2 *)local_350 = local_35c[0];
                local_350 = (long *)((long)local_350 + 2);
              }
              else {
                    /* try { // try from 002d8460 to 002d846b has its CatchHandler @ 002d8794 */
                FUN_002ceb00(ZEXT416((uint)(fVar50 + 1.0)),CONCAT44(uVar47,fVar40),
                             CONCAT44(uVar48,fVar46),param_4,param_5,param_6,param_7,param_8,
                             &local_358,local_35c,plVar24,local_350,param_13,param_14,param_15,
                             param_16);
              }
              fVar51 = fVar50 + 2.0;
              uVar43 = 0;
              uVar45 = 0;
              uVar3 = (undefined2)(int)fVar51;
              if (local_350 < local_348) {
                *(undefined2 *)local_350 = uVar3;
                local_350 = (long *)((long)local_350 + 2);
              }
              else {
                    /* try { // try from 002d8494 to 002d849f has its CatchHandler @ 002d8774 */
                local_35c[0] = uVar3;
                FUN_002ceb00(ZEXT416((uint)fVar51),CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),
                             param_4,param_5,param_6,param_7,param_8,&local_358,local_35c,plVar24,
                             local_350,param_13,param_14,param_15,param_16);
                fVar51 = extraout_s0_04;
                uVar43 = extraout_var_04;
                uVar45 = extraout_var_17;
              }
              if (local_350 < local_348) {
                *(undefined2 *)local_350 = uVar2;
                local_350 = (long *)((long)local_350 + 2);
              }
              else {
                    /* try { // try from 002d84c0 to 002d84cb has its CatchHandler @ 002d8784 */
                auVar11._4_4_ = uVar43;
                auVar11._0_4_ = fVar51;
                auVar11._8_8_ = uVar45;
                local_35c[0] = uVar2;
                FUN_002ceb00(auVar11,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5
                             ,param_6,param_7,param_8,&local_358,local_35c,plVar24,local_350,
                             param_13,param_14,param_15,param_16);
                fVar51 = extraout_s0_05;
                uVar43 = extraout_var_05;
                uVar45 = extraout_var_18;
              }
              if (local_350 < local_348) {
                *(undefined2 *)local_350 = uVar3;
                local_350 = (long *)((long)local_350 + 2);
              }
              else {
                    /* try { // try from 002d84ec to 002d84f7 has its CatchHandler @ 002d8778 */
                auVar12._4_4_ = uVar43;
                auVar12._0_4_ = fVar51;
                auVar12._8_8_ = uVar45;
                local_35c[0] = uVar3;
                FUN_002ceb00(auVar12,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5
                             ,param_6,param_7,param_8,&local_358,local_35c,plVar24,local_350,
                             param_13,param_14,param_15,param_16);
              }
              fVar50 = fVar50 + 3.0;
              uVar43 = 0;
              uVar45 = 0;
              local_35c[0] = (undefined2)(int)fVar50;
              if (local_350 < local_348) {
                *(undefined2 *)local_350 = local_35c[0];
                local_350 = (long *)((long)local_350 + 2);
              }
              else {
                    /* try { // try from 002d8520 to 002d852b has its CatchHandler @ 002d8790 */
                FUN_002ceb00(ZEXT416((uint)fVar50),CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),
                             param_4,param_5,param_6,param_7,param_8,&local_358,local_35c,plVar24,
                             local_350,param_13,param_14,param_15,param_16);
                fVar50 = extraout_s0_06;
                uVar43 = extraout_var_06;
                uVar45 = extraout_var_19;
              }
                    /* try { // try from 002d8538 to 002d853f has its CatchHandler @ 002d87a8 */
              auVar13._4_4_ = uVar43;
              auVar13._0_4_ = fVar50;
              plVar24 = local_358;
              plVar25 = local_350;
              auVar13._8_8_ = uVar45;
              FUN_002d88a0(auVar13,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,
                           param_6,param_7,param_8,(long *)&local_328,local_320,
                           (undefined2 *)local_358,(undefined2 *)local_350,param_13,param_14,
                           param_15,param_16);
              uVar43 = extraout_s0_07;
              uVar42 = extraout_var_07;
              uVar45 = extraout_var_20;
              if (local_358 != (long *)0x0) {
                local_350 = local_358;
                operator_delete(local_358);
                uVar43 = extraout_s0_08;
                uVar42 = extraout_var_08;
                uVar45 = extraout_var_21;
              }
              uVar32 = uVar32 + 1;
              uVar38 = uVar38 + 4;
            } while (uVar32 <= uVar22);
          }
          if (((byte)local_340[0] & 1) != 0) {
            operator_delete(local_330);
            uVar43 = extraout_s0_09;
            uVar42 = extraout_var_09;
            uVar45 = extraout_var_22;
          }
          uVar30 = uVar30 + 1;
          if (uVar30 == (uVar37 & 0xffffffff)) break;
          uVar21 = uVar21 + uVar22 * 4;
          lVar34 = local_230;
        }
        lVar31 = *param_9;
                    /* try { // try from 002d8598 to 002d85a3 has its CatchHandler @ 002d8754 */
        auVar14._4_4_ = uVar42;
        auVar14._0_4_ = uVar43;
        auVar14._8_8_ = uVar45;
        FUN_002cdd70(auVar14,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6
                     ,param_7,param_8,alStack_438,&lStack_310,plVar24,plVar25,param_13,param_14,
                     param_15,param_16);
                    /* try { // try from 002d85a4 to 002d85af has its CatchHandler @ 002d8728 */
        auVar15._4_4_ = extraout_var_10;
        auVar15._0_4_ = extraout_s0_10;
        auVar15._8_8_ = extraout_var_23;
        FUN_002cdef8(auVar15,CONCAT44(uVar47,fVar40),CONCAT44(uVar48,fVar46),param_4,param_5,param_6
                     ,param_7,param_8,&local_450,(long *)&local_328,plVar24,plVar25,param_13,
                     param_14,param_15,param_16);
                    /* try { // try from 002d85c0 to 002d85cf has its CatchHandler @ 002d8730 */
        param_11 = &local_450;
        plVar25 = (long *)0x4;
        FUN_002cdc94(lVar31 + uVar36 * 0x60,alStack_438,(long *)param_11,4,param_13,param_14,
                     param_15,param_16);
        if (local_450 != (void *)0x0) {
          local_448 = local_450;
          operator_delete(local_450);
        }
        FUN_002cdfb4(alStack_438);
        puVar28 = (undefined8 *)(param_9[3] + uVar36 * 0x1c);
        if (&local_1f8 != puVar28) {
          lVar31 = param_9[3] + uVar36 * 0x1c;
          puVar28[1] = uStack_1f0;
          *puVar28 = local_1f8;
          *(undefined4 *)(lVar31 + 0x18) = local_1e0;
          *(undefined8 *)(lVar31 + 0x10) = local_1e8;
        }
        if (local_328 != (undefined2 *)0x0) {
          local_320 = local_328;
          operator_delete(local_328);
        }
        FUN_002cdfb4(&lStack_310);
      }
      if (((byte)local_1d0[0] & 1) != 0) {
        operator_delete(local_1c0);
      }
      FUN_002d23dc(plVar23);
      uVar36 = uVar36 + 1;
      lVar31 = *param_12;
      uVar37 = (param_12[1] - lVar31 >> 3) * -0xf0f0f0f0f0f0f0f;
      uVar43 = extraout_s0_11;
      uVar42 = extraout_var_11;
      uVar45 = extraout_var_24;
    } while (uVar36 <= uVar37 && uVar37 - uVar36 != 0);
  }
  if (*(long *)(lVar4 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar23);
}


// ==== 00305744  src_FloorBuilder__00305744  size=264

void src_FloorBuilder__00305744
               (undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  pthread_t *__newthread;
  long lVar1;
  int iVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  sched_param local_78 [2];
  pthread_attr_t pStack_70;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar3 = "FloorBuilder::StartThread";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::StartThread",param_4,param_5,param_6,param_7,param_8);
  src_FloorBuilder__00305894
            ((ulong)param_1,extraout_x1,pcVar3,param_4,param_5,param_6,param_7,param_8);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x12),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x1c),(pthread_condattr_t *)0x0);
  param_1[0xf] = 1;
  *param_1 = 0;
  param_1[0xe] = 0xffffffff;
  pthread_attr_init(&pStack_70);
  pthread_attr_getschedparam(&pStack_70,local_78);
  local_78[0].__sched_priority = sched_get_priority_min(0);
  pthread_attr_setschedparam(&pStack_70,local_78);
  __newthread = (pthread_t *)(param_1 + 0x10);
  iVar2 = pthread_create(__newthread,&pStack_70,src_FloorBuilder__00306820,param_1);
  if (iVar2 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
                 "GuardianRender::StartThread: pthread_create failed",param_1,param_5,param_6,
                 param_7,param_8);
    *__newthread = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305894  src_FloorBuilder__00305894  size=108

ulong src_FloorBuilder__00305894
                (ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"
                       ,"FloorBuilder::StopThread",param_4,param_5,param_6,param_7,param_8);
  if (*(long *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_00305b6c(param_1);
    pthread_join(*(pthread_t *)(param_1 + 0x40),(void **)0x0);
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x48));
    uVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x70));
    uVar2 = (ulong)uVar1;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return uVar2;
}


// ==== 00306820  src_FloorBuilder__00306820  size=64

undefined8
src_FloorBuilder__00306820
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined4 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  char *pcVar1;
  undefined1 auVar2 [16];
  
  pcVar1 = "FloorBuilder::ThreadEntryStatic";
  auVar2 = FUN_002d140c(4,
                        "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
                        "FloorBuilder::ThreadEntryStatic",param_12,param_13,param_14,param_15,
                        param_16);
  src_FloorBuilder__00306860
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
             pcVar1,param_12,param_13,param_14,param_15,param_16);
  return 0;
}


// ==== 00306860  src_FloorBuilder__00306860  size=312

int src_FloorBuilder__00306860
              (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined4 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  pthread_mutex_t *__mutex;
  undefined1 auVar1 [16];
  int iVar2;
  pthread_t __target_thread;
  char *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = param_2._8_8_;
  uVar8 = param_2._0_8_;
  pcVar3 = "FloorBuilder::ThreadEntry";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::ThreadEntry",param_12,param_13,param_14,param_15,param_16);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"FloorBuilder");
  __mutex = (pthread_mutex_t *)(param_9 + 0x12);
  pthread_mutex_lock(__mutex);
  if ((*(byte *)(param_9 + 0xf) & 1) != 0) {
    auVar7 = extraout_q0;
    do {
      *param_9 = 1;
      auVar7 = FUN_00306998(auVar7,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                            (long *)(param_9 + 8),
                            (*(long *)(param_9 + 4) - *(long *)(param_9 + 2) >> 3) *
                            -0x5555555555555555,pcVar3,param_12,param_13,param_14,param_15,param_16)
      ;
      lVar4 = *(long *)(param_9 + 2);
      if (0 < (int)((ulong)(*(long *)(param_9 + 4) - lVar4) >> 3) * -0x55555555) {
        lVar5 = 0;
        lVar6 = 0;
        do {
          pcVar3 = (char *)(*(long *)(param_9 + 8) + lVar5);
          auVar1._8_8_ = uVar9;
          auVar1._0_8_ = uVar8;
          FUN_00306a2c(auVar7,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       (long *)(lVar4 + lVar5),(float *)pcVar3,param_12,param_13,param_14,param_15,
                       param_16);
          lVar4 = *(long *)(param_9 + 2);
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 0x18;
          auVar7 = extraout_q0_00;
        } while (lVar6 < (int)((ulong)(*(long *)(param_9 + 4) - lVar4) >> 3) * -0x55555555);
      }
      param_9[0xe] = (int)*(undefined8 *)(param_9 + 0xe) + 1;
      *param_9 = 0;
      pthread_cond_wait((pthread_cond_t *)(param_9 + 0x1c),__mutex);
      auVar7 = extraout_q0_01;
    } while ((*(byte *)(param_9 + 0xf) & 1) != 0);
  }
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}


// ==== 00306a2c  FUN_00306a2c  size=420

void FUN_00306a2c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long *param_10,float *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined2 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  void *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint extraout_s0;
  uint extraout_s0_00;
  uint uVar11;
  uint extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar12;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar13;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar14;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  uint uVar15;
  undefined4 uVar16;
  undefined2 local_8c [2];
  uint local_88;
  uint uStack_84;
  void *local_80;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  uVar16 = param_2._4_4_;
  uVar15 = param_2._0_4_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pfVar7 = param_11;
  uVar5 = ATrace_isEnabled(param_1._0_4_);
  uVar6 = extraout_x1;
  uVar11 = extraout_s0;
  uVar12 = extraout_var;
  uVar14 = extraout_var_04;
  if ((uVar5 & 1) != 0) {
    ATrace_beginSection("FloorBuilder::ComputeFloorMeshIndices");
    uVar6 = extraout_x1_00;
    uVar11 = extraout_s0_00;
    uVar12 = extraout_var_00;
    uVar14 = extraout_var_05;
  }
  *(undefined8 *)(param_11 + 2) = *(undefined8 *)param_11;
  lVar8 = *param_10;
  if (param_10[1] - lVar8 != 0) {
    local_70 = (undefined8 *)0x0;
    local_68 = (undefined8 *)0x0;
    local_60 = (undefined8 *)0x0;
    if (0 < (int)((ulong)(param_10[1] - lVar8) >> 2) * -0x55555555) {
      lVar9 = 0;
      lVar10 = 1;
      while( true ) {
        uVar11 = *(uint *)(lVar8 + lVar9);
        uVar12 = 0;
        uVar14 = 0;
        uVar15 = ((uint *)(lVar8 + lVar9))[2];
        uVar16 = 0;
        local_88 = uVar11;
        uStack_84 = uVar15;
        if (local_68 < local_60) {
          *local_68 = CONCAT44(uVar15,uVar11);
          local_68 = local_68 + 1;
        }
        else {
                    /* try { // try from 00306ae0 to 00306aeb has its CatchHandler @ 00306bf4 */
          FUN_002d936c(ZEXT416(uVar11),(ulong)uVar15,param_3,param_4,param_5,param_6,param_7,param_8
                       ,(long *)&local_70,(undefined8 *)&local_88,pfVar7,param_12,param_13,param_14,
                       param_15,param_16);
          uVar6 = extraout_x1_01;
          uVar11 = extraout_s0_01;
          uVar12 = extraout_var_01;
          uVar14 = extraout_var_06;
        }
        lVar8 = *param_10;
        if ((int)((ulong)(param_10[1] - lVar8) >> 2) * -0x55555555 <= lVar10) break;
        lVar9 = lVar9 + 0xc;
        lVar10 = lVar10 + 1;
      }
    }
                    /* try { // try from 00306b14 to 00306b1f has its CatchHandler @ 00306bd4 */
    auVar3._4_4_ = uVar12;
    auVar3._0_4_ = uVar11;
    auVar3._8_8_ = uVar14;
    FUN_00306e24((long *)&local_88,auVar3,CONCAT44(uVar16,uVar15),param_3,param_4,param_5,param_6,
                 param_7,param_8,(long *)&local_70,uVar6,pfVar7,param_12,param_13,param_14,param_15,
                 param_16);
    this = (void *)CONCAT44(uStack_84,local_88);
    if (0 < (int)((ulong)((long)local_80 - (long)this) >> 2)) {
      lVar8 = 0;
      uVar12 = extraout_s0_02;
      uVar13 = extraout_var_02;
      uVar6 = extraout_var_07;
      do {
        local_8c[0] = (undefined2)*(undefined4 *)((long)this + lVar8 * 4);
        puVar1 = *(undefined2 **)(param_11 + 2);
        if (puVar1 < *(undefined2 **)(param_11 + 4)) {
          *puVar1 = local_8c[0];
          *(undefined2 **)(param_11 + 2) = puVar1 + 1;
        }
        else {
                    /* try { // try from 00306b58 to 00306b63 has its CatchHandler @ 00306bd8 */
          auVar4._4_4_ = uVar13;
          auVar4._0_4_ = uVar12;
          auVar4._8_8_ = uVar6;
          FUN_002ceb00(auVar4,CONCAT44(uVar16,uVar15),param_3,param_4,param_5,param_6,param_7,
                       param_8,(long *)param_11,local_8c,pfVar7,param_12,param_13,param_14,param_15,
                       param_16);
          uVar12 = extraout_s0_03;
          uVar13 = extraout_var_03;
          uVar6 = extraout_var_08;
        }
        this = (void *)CONCAT44(uStack_84,local_88);
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)((ulong)((long)local_80 - (long)this) >> 2));
    }
    if (this != (void *)0x0) {
      local_80 = this;
      operator_delete(this);
    }
    if (local_70 != (undefined8 *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 00306b9c to 00306b9f has its CatchHandler @ 00306bd0 */
    ATrace_endSection();
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dc568  FUN_002dc568  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dc568(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar2 = _UNK_0020f698;
  uVar1 = _DAT_0020f690;
  puVar3 = param_1 + 6;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x14) = 0xb;
  param_1[3] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 4) = 0xb;
  *(undefined8 *)((long)param_1 + 0x24) = 0xffffffffffffffff;
  *(undefined1 *)((long)param_1 + 0x2c) = 0xb;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  do {
    *puVar3 = 0xffffffffffffffff;
    *(undefined1 *)(puVar3 + 1) = 0xb;
    puVar3 = (undefined8 *)((long)puVar3 + 0xc);
  } while (puVar3 != param_1 + 0x1e);
  param_1[0x1e] = 0;
  return;
}


// ==== 002da778  src_GL_Utils__002da778  size=332

bool src_GL_Utils__002da778(undefined *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  iVar1 = glGetError();
  if (iVar1 != 0) {
    pcVar3 = "<untitled>";
    if (param_1 != (undefined *)0x0) {
      pcVar3 = param_1;
    }
    iVar2 = iVar1;
    do {
      pcVar4 = "GL_INVALID_ENUM";
      switch(iVar2) {
      case 0x500:
        break;
      case 0x501:
        pcVar4 = "GL_INVALID_VALUE";
        break;
      case 0x502:
        pcVar4 = "GL_INVALID_OPERATION";
        break;
      default:
        pcVar4 = "Unknown gl error code";
        goto LAB_002da854;
      case 0x505:
        pcVar4 = "GL_OUT_OF_MEMORY";
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "%s GL Error: %s",pcVar3,"GL_OUT_OF_MEMORY",in_x5,in_x6,in_x7);
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "GL_OUT_OF_MEMORY",pcVar3,pcVar4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x506:
        pcVar4 = "GL_INVALID_FRAMEBUFFER_OPERATION";
      }
LAB_002da854:
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                   "%s GL Error: %s",pcVar3,pcVar4,in_x5,in_x6,in_x7);
      iVar2 = glGetError();
    } while (iVar2 != 0);
  }
  return iVar1 != 0;
}


// ==== 002dc054  FUN_002dc054  size=40

void FUN_002dc054(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,char *param_10,char *param_11,
                 undefined8 *param_12,uint param_13,ulong param_14,uint param_15)

{
  src_GlProgram__002dc07c
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)0x0,
             param_10,(char *)0x0,param_11,param_12,(ulong)param_13,param_14 & 0xffffffff,
             (ulong)(param_15 & 1));
  return;
}


// ==== 002dc07c  src_GlProgram__002dc07c  size=1260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GlProgram__002dc07c
               (undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,char *param_10,char *param_11,char *param_12,
               char *param_13,undefined8 *param_14,ulong param_15,ulong param_16,ulong param_17)

{
  char cVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  int *piVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined1 auVar20 [16];
  int local_574;
  undefined1 auStack_570 [1024];
  undefined8 local_170;
  undefined1 auStack_168 [8];
  undefined4 local_160;
  undefined1 local_15c;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_14c;
  undefined1 local_144;
  int local_140 [48];
  undefined8 local_80;
  long local_78;
  
  iVar7 = (int)param_15;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar17 = param_15 & 0xffffffff;
  auStack_168 = (undefined1  [8])_UNK_0020f698;
  local_170 = _DAT_0020f690;
  uVar19 = 0xffffffffffffffff;
  local_160 = 0xffffffff;
  lVar15 = 0x30;
  local_15c = 0xb;
  local_158 = 0xffffffffffffffff;
  local_150 = 0xb;
  local_14c = 0xffffffffffffffff;
  local_144 = 0xb;
  do {
    *(undefined8 *)((long)&local_170 + lVar15) = 0xffffffffffffffff;
    auStack_168[lVar15] = 0xb;
    lVar3 = lVar15 + 4;
    lVar15 = lVar15 + 0xc;
  } while ((undefined8 *)(auStack_168 + lVar3) != &local_80);
  local_80 = 0;
  puVar12 = param_14;
  uVar13 = param_16;
  uVar14 = param_17;
  if ((int)param_16 < 300) {
    puVar12 = (undefined8 *)0x12c;
    uVar19 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                          "GlProgram: Program GLSL version requested %d, but does not meet required minimum %d"
                          ,param_16 & 0xffffffff,300,param_15,param_16,param_17);
  }
  uVar10 = param_16 & 0xffffffff;
  uVar8 = src_GlProgram__002dc5bc
                    (uVar19,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x8b31,param_10,
                     param_11,uVar10,puVar12,param_15,uVar13,uVar14);
  iVar5 = (int)uVar8;
  local_170._4_4_ = iVar5;
  if (iVar5 == 0) {
    FUN_002dc970((int *)&local_170);
    if ((param_17 & 1) != 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Failed to compile vertex shader",uVar10,puVar12,param_15,uVar13,uVar14);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar10 = param_16 & 0xffffffff;
    uVar8 = src_GlProgram__002dc5bc
                      (extraout_d0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x8b30,
                       param_12,param_13,uVar10,puVar12,param_15,uVar13,uVar14);
    auStack_168._0_4_ = (int)uVar8;
    if ((int)uVar8 == 0) {
      FUN_002dc970((int *)&local_170);
      if ((param_17 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to compile fragment shader",uVar10,puVar12,param_15,uVar13,uVar14);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      uVar19 = glCreateProgram();
      local_170._0_4_ = (uint)uVar19;
      glAttachShader(uVar19,local_170._4_4_);
      glAttachShader((uint)local_170,(ulong)auStack_168 & 0xffffffff);
      glBindAttribLocation((uint)local_170,0,"Position");
      glBindAttribLocation((uint)local_170,1,"Normal");
      glBindAttribLocation((uint)local_170,2,"Tangent");
      glBindAttribLocation((uint)local_170,3,"Binormal");
      glBindAttribLocation((uint)local_170,4,"VertexColor");
      glBindAttribLocation((uint)local_170,5,"TexCoord");
      glBindAttribLocation((uint)local_170,6,"TexCoord1");
      glBindAttribLocation((uint)local_170,7,"JointIndices");
      glBindAttribLocation((uint)local_170,8,"JointWeights");
      glBindAttribLocation((uint)local_170,9,"FontParms");
      glBindAttribLocation((uint)local_170,10,"VoxelPosition");
      glBindAttribLocation((uint)local_170,0xb,"FadeValue");
      glLinkProgram((uint)local_170);
      piVar9 = &local_574;
      glGetProgramiv((uint)local_170,0x8b82);
      if (local_574 != 0) {
        local_80 = 0;
        local_15c = 0;
        local_160 = glGetUniformLocation((uint)local_170,"ViewID");
        auStack_168._4_4_ = local_160;
        local_144 = 10;
        iVar5 = glGetUniformBlockIndex((uint)local_170,"SceneMatrices");
        local_14c = CONCAT44(local_14c._4_4_,iVar5);
        if (-1 < iVar5) {
          uVar16 = local_80._4_4_;
          piVar9 = (int *)(ulong)local_80._4_4_;
          local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
          local_14c = CONCAT44(uVar16,iVar5);
          glUniformBlockBinding((uint)local_170,iVar5);
        }
        local_150 = 8;
        uVar6 = glGetUniformLocation((uint)local_170,"ModelMatrix");
        local_158 = CONCAT44(uVar6,uVar6);
        glUseProgram((uint)local_170);
        uVar19 = extraout_x1;
        if (0 < iVar7) {
          uVar8 = 0;
          piVar18 = local_140;
          do {
            cVar1 = *(char *)(param_14 + 1);
            *(char *)(piVar18 + 2) = cVar1;
            if (cVar1 == '\n') {
              iVar7 = glGetUniformBlockIndex((uint)local_170,*param_14);
              *piVar18 = iVar7;
              uVar16 = local_80._4_4_;
              piVar9 = (int *)(ulong)local_80._4_4_;
              local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
              piVar18[1] = uVar16;
              glUniformBlockBinding((uint)local_170,iVar7);
              uVar19 = extraout_x1_01;
            }
            else if (cVar1 == '\t') {
              sVar4 = glGetUniformLocation((uint)local_170,*param_14);
              *piVar18 = (int)sVar4;
              iVar7 = (int)local_80;
              local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
              piVar18[1] = iVar7;
              glUniform1i(*piVar18);
              uVar19 = extraout_x1_00;
            }
            else {
              sVar4 = glGetUniformLocation((uint)local_170,*param_14);
              *piVar18 = (int)sVar4;
              piVar18[1] = (int)sVar4;
              uVar19 = extraout_x1_02;
            }
            if ((*piVar18 < 0) || (piVar18[1] < 0)) {
              puVar12 = (undefined8 *)(uVar8 & 0xffffffff);
              piVar9 = (int *)"GlProgram[ %d ]: Uniforms[%d] NOT BOUND / USED";
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                           "GlProgram[ %d ]: Uniforms[%d] NOT BOUND / USED",(ulong)(uint)local_170,
                           puVar12,param_15,uVar13,uVar14);
              uVar19 = extraout_x1_03;
            }
            uVar8 = uVar8 + 1;
            param_14 = param_14 + 2;
            piVar18 = piVar18 + 3;
          } while (uVar17 != uVar8);
        }
        uVar16 = 0;
        do {
          FUN_002dc9c0(auStack_570,uVar19,piVar9,(ulong)uVar16,puVar12,param_15,uVar13,uVar14);
          auVar20 = glGetUniformLocation((uint)local_170,auStack_570);
          uVar19 = auVar20._8_8_;
          if (auVar20._0_4_ != -1) {
            glUniform1i(auVar20._0_8_,uVar16);
            uVar19 = extraout_x1_04;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0x10);
        glUseProgram(0);
        memcpy(param_1,&local_170,0xf8);
        goto LAB_002dc518;
      }
      glGetProgramInfoLog((uint)local_170,0x400,0,auStack_570);
      FUN_002dc970((int *)&local_170);
      puVar11 = auStack_570;
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Linking program failed: %s\n",puVar11,puVar12,param_15,uVar13,uVar14);
      if ((param_17 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to link program",puVar11,puVar12,param_15,uVar13,uVar14);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  FUN_002dc568(param_1);
LAB_002dc518:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dc5bc  src_GlProgram__002dc5bc  size=864

ulong src_GlProgram__002dc5bc
                (undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,char *param_10,char *param_11,ulong param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  char *pcVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar15;
  uint uVar16;
  long lVar17;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar19 [16];
  undefined8 extraout_d0_01;
  undefined8 uVar18;
  undefined8 extraout_d0_02;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar20 [16];
  undefined8 extraout_d0_03;
  undefined8 extraout_var_02;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  int local_48c;
  ulong local_488 [2];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_478;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_470 [16];
  char *local_460;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_70;
  long local_68;
  
  uVar23 = param_2._8_8_;
  uVar22 = param_2._0_8_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar13 = param_12 & 0xffffffff;
  if (param_11 == (char *)0x0) {
    pcVar14 = (char *)0x0;
    pcVar9 = (char *)0x0;
  }
  else {
    pcVar9 = (char *)0x9;
    iVar8 = strncmp(param_11,"#version ",9);
    pcVar14 = param_11;
    param_1 = extraout_d0;
    if (iVar8 != 0) goto LAB_002dc664;
    for (; (cVar3 = *pcVar14, cVar3 != '\0' && (cVar3 != '\n')); pcVar14 = pcVar14 + 1) {
    }
    if (cVar3 == '\n') {
      pcVar14 = pcVar14 + 1;
    }
  }
  if (pcVar14 != param_11) {
    pcVar9 = "GlProgram: #version in source is not supported. Specify at program build time.";
    param_1 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                           "GlProgram: #version in source is not supported. Specify at program build time."
                           ,param_12,param_13,param_14,param_15,param_16);
    param_11 = pcVar14;
  }
LAB_002dc664:
  local_488[0] = 0;
  local_488[1] = 0;
  local_478 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
                    /* try { // try from 002dc66c to 002dc683 has its CatchHandler @ 002dc940 */
  auVar21._8_8_ = uVar23;
  auVar21._0_8_ = uVar22;
  FUN_002dca74(local_470,param_1,auVar21,param_3,param_4,param_5,param_6,param_7,param_8,
               "#version %d es\n",uVar13,pcVar9,param_12,param_13,param_14,param_15,param_16);
  pcVar14 = (char *)((ulong)local_470 | 1);
  if (((byte)local_470[0] & 1) != 0) {
    pcVar14 = local_460;
  }
                    /* try { // try from 002dc698 to 002dc69f has its CatchHandler @ 002dc928 */
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0_00;
  auVar19 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      (auVar5,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_488,pcVar14);
  if (((byte)local_470[0] & 1) != 0) {
    operator_delete(local_460);
    auVar19._8_8_ = extraout_var_00;
    auVar19._0_8_ = extraout_d0_01;
  }
  uVar18 = auVar19._0_8_;
  if (param_10 != (char *)0x0) {
                    /* try { // try from 002dc6b4 to 002dc6bf has its CatchHandler @ 002dc954 */
    uVar18 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar19,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_488,param_10);
  }
                    /* try { // try from 002dc6cc to 002dc6df has its CatchHandler @ 002dc924 */
  auVar7._8_8_ = uVar23;
  auVar7._0_8_ = uVar22;
  FUN_002dca74(local_470,uVar18,auVar7,param_3,param_4,param_5,param_6,param_7,param_8,
               "#define DISABLE_MULTIVIEW %d\n",(ulong)(DAT_00528db8 ^ 1),pcVar9,param_12,param_13,
               param_14,param_15,param_16);
  pcVar9 = (char *)((ulong)local_470 | 1);
  if (((byte)local_470[0] & 1) != 0) {
    pcVar9 = local_460;
  }
                    /* try { // try from 002dc6f4 to 002dc6fb has its CatchHandler @ 002dc920 */
  auVar6._8_8_ = extraout_var_01;
  auVar6._0_8_ = extraout_d0_02;
  auVar20 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar6,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_488,pcVar9);
  if (((byte)local_470[0] & 1) != 0) {
    operator_delete(local_460);
    auVar20._8_8_ = extraout_var_02;
    auVar20._0_8_ = extraout_d0_03;
  }
  if (param_9 == 0x8b31) {
                    /* try { // try from 002dc718 to 002dc74b has its CatchHandler @ 002dc954 */
    auVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar20,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)local_488,
                         "\n#ifndef DISABLE_MULTIVIEW\n #define DISABLE_MULTIVIEW 0\n#endif\n#define NUM_VIEWS 2\n#define attribute in\n#define varying out\n#if defined( GL_OVR_multiview2 ) && ! DISABLE_MULTIVIEW\n  #extension GL_OVR_multiview2 : require\n  layout(num_views=NUM_VIEWS) in;\n  #define VIEW_ID gl_ViewID_OVR\n#else\n  uniform lowp int ViewID;\n  #define VIEW_ID ViewID\n#endif\n\nuniform highp mat4 ModelMatrix;\n\n// Use a ubo in v300 path to workaround corruption issue on Adreno 420+v300\n// when uniform array of matrices used.\nuniform SceneMatrices\n{\n\thighp mat4 ViewMatrix[NUM_VIEWS];\n\thighp mat4 ProjectionMatrix[NUM_VIEWS];\n} sm;\n// Use a function macro for TransformVertex to workaround an issue on exynos8890+Android-M driver:\n// gl_ViewID_OVR outside of the vertex main block causes VIEW_ID to be 0 for every view.\n// NOTE: Driver fix has landed with Android-N.\n//highp vec4 TransformVertex( highp vec4 oPos )\n//{\n//\thighp vec4 hPos = sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * oPos ) );\n//\treturn hPos;\n//}\n#define TransformVertex(localPos) (sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * localPos )))\n"
                        );
  }
  else {
    auVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar20,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)local_488,
                         "\n#if __VERSION__ < 300\n\t#define in varying\n#else\n\t#define varying in\n\t#define gl_FragColor fragColor\n\tout mediump vec4 fragColor;\n\t#define texture2D texture\n\t#define textureCube texture\n#endif\n"
                        );
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar21,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,param_11);
  pbVar15 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            ((ulong)local_488 | 1);
  if ((local_488[0] & 1) != 0) {
    pbVar15 = local_478;
  }
                    /* try { // try from 002dc760 to 002dc767 has its CatchHandler @ 002dc91c */
  uVar13 = glCreateShader(param_9);
  uVar12 = uVar13 & 0xffffffff;
                    /* try { // try from 002dc774 to 002dc78b has its CatchHandler @ 002dc950 */
  local_70 = pbVar15;
  glShaderSource(uVar13,1,&local_70,0);
  glCompileShader(uVar12);
                    /* try { // try from 002dc78c to 002dc7d7 has its CatchHandler @ 002dc948 */
  glGetShaderiv(uVar12,0x8b81,&local_48c);
  if (local_48c == 0) {
    pcVar9 = "vertex";
    if (param_9 != 0x8b31) {
      pcVar9 = "fragment";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "Compiling %s shader: ****** failed ******\n",pcVar9,param_13,param_14,param_15,
                 param_16);
    bVar11 = *pbVar15;
    uVar16 = 0;
    do {
      lVar17 = 0;
      while (bVar11 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        )0xa) {
        local_470[lVar17] = bVar11;
        local_470[lVar17 + 1] =
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
        if (((pbVar15[lVar17] ==
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0)
            || ((int)lVar17 == 0x3fe)) ||
           (pbVar15[lVar17] ==
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa))
        break;
        bVar11 = pbVar15[lVar17 + 1];
        lVar17 = lVar17 + 1;
        if (bVar11 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x0) {
                    /* try { // try from 002dc87c to 002dc8cf has its CatchHandler @ 002dc94c */
          pbVar10 = local_470;
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                       "%03d  %s",(ulong)(uVar16 + 1),pbVar10,param_14,param_15,param_16);
          goto LAB_002dc898;
        }
      }
                    /* try { // try from 002dc840 to 002dc857 has its CatchHandler @ 002dc944 */
      pbVar10 = local_470;
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp","%03d  %s",
                   (ulong)(uVar16 + 1),pbVar10,param_14,param_15,param_16);
      local_470[0] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x0;
      pbVar1 = pbVar15 + lVar17;
      pbVar15 = pbVar15 + lVar17 + 1;
      bVar11 = *pbVar15;
      uVar2 = uVar16 + 1;
      if (*pbVar1 !=
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa) {
        uVar2 = uVar16;
      }
      uVar16 = uVar2;
    } while (bVar11 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        )0x0);
LAB_002dc898:
    glGetShaderInfoLog(uVar12,0x400,0,local_470);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp","%s\n",
                 local_470,pbVar10,param_14,param_15,param_16);
    glDeleteShader(uVar12);
    uVar12 = 0;
  }
  if ((local_488[0] & 1) != 0) {
    operator_delete(local_478);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}


// ==== 0039e4b4  OVR::Guardian::GuardianSurfaceUtil::vfunction9  size=32

void __thiscall
OVR::Guardian::GuardianSurfaceUtil::vfunction9
          (GuardianSurfaceUtil *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,char *param_10,char *param_11,
          undefined8 *param_12,uint param_13)

{
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002dc054(in_x8,in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
               (char *)param_1._8_8_,(undefined8 *)param_2._0_8_,param_2._8_4_,300,1);
  return;
}


// ==== 003c2cd0  src_GuardianTextures__003c2cd0  size=304

void src_GuardianTextures__003c2cd0
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((int)param_7 < 1) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                 ,"%s: Invalid mip count %d",param_1,param_7 & 0xffffffff,param_6,param_7,param_8);
    uVar2 = 0;
  }
  else {
    glGenTextures(1,&local_4c,param_3,param_4);
    glBindTexture(0xde1,local_4c);
    glTexImage2D(0xde1,0,0x8c43,param_3,param_4,0,0x1908,0x1401,param_5);
    glTexParameteri(0xde1,0x2802,0x2901);
    glTexParameteri(0xde1,0x2803,0x2901);
    uVar2 = 0x2601;
    if ((int)param_7 != 1) {
      uVar2 = 0x2703;
    }
    glTexParameteri(0xde1,0x2801,uVar2);
    glTexParameteri(0xde1,0x2800,0x2601);
    glBindTexture(0xde1,0);
    uVar2 = local_4c;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 003c2e00  src_GuardianTextures__003c2e00  size=356

int src_GuardianTextures__003c2e00
              (long param_1,long param_2,uint param_3,uint *param_4,uint *param_5,undefined8 param_6
              ,ulong param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint *__ptr;
  uint *puVar5;
  uint *puVar6;
  undefined1 auVar7 [16];
  uint uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  puVar6 = (uint *)(ulong)param_3;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Loading texture buffer %s, length %i",param_1,puVar6,param_6,param_7,param_8);
  *param_4 = 0;
  *param_5 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (0 < (int)param_3)) {
    puVar6 = &uStack_4c;
    param_6 = 4;
    puVar5 = param_5;
    auVar7 = stbi_load_from_memory(param_2,param_3,param_4,param_5,puVar6,4);
    __ptr = auVar7._0_8_;
    if (__ptr == (uint *)0x0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                   ,"stbi_load_from_memory() failed!",puVar5,puVar6,param_6,param_7,param_8);
    }
    else {
      uVar1 = *param_4;
      uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      param_7 = LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
      param_8 = 0;
      puVar6 = __ptr;
      iVar4 = src_GuardianTextures__003c2cd0
                        (param_1,auVar7._8_8_,uVar1,*param_5,__ptr,param_6,param_7,0);
      free(__ptr);
      glBindTexture(0xde1,iVar4);
      glGenerateMipmap(0xde1);
      glTexParameteri(0xde1,0x2801,0x2703);
      glBindTexture(0xde1,0);
      if (iVar4 != 0) goto LAB_003c2f34;
    }
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Failed to load %s",param_1,puVar6,param_6,param_7,param_8);
  iVar4 = 0;
LAB_003c2f34:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 002e53c8  FUN_002e53c8  size=84

void FUN_002e53c8(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *this;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
  while (puVar2 = puVar3, puVar2 != puVar1) {
    puVar3 = puVar2 + -3;
    this = (void *)*puVar3;
    if (this != (void *)0x0) {
      puVar2[-2] = this;
      operator_delete(this);
    }
  }
  param_1[1] = (long)puVar1;
  return;
}


// ==== 002eb95c  FUN_002eb95c  size=44

void FUN_002eb95c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_9,undefined8 param_10,undefined **param_11,undefined1 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  mutex *pmVar1;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar2 [16];
  undefined **in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
  pmVar1 = (mutex *)FUN_002eb988(param_9,auVar2,param_12,param_13,param_14,param_15,param_16,
                                 unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,
                                 in_stack_00000000,in_stack_00000008,in_stack_00000010,
                                 in_stack_00000018,in_stack_00000020,in_stack_00000028);
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>_Constructor_or_Destructor
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar1,0x218bb4,
             param_9,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 002ecbf4  FUN_002ecbf4  size=80

long FUN_002ecbf4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 002ecdac  FUN_002ecdac  size=80

long FUN_002ecdac(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 002f4508  FUN_002f4508  size=80

long FUN_002f4508(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInput15InputSourceViewEKFKNS_8optionalINS1_4PoseIfEEEEvEJPS4_EEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInput15InputSourceViewEKFKNS_8optionalINS1_4PoseIfEEEEvEJPS4_EEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 002f6494  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::vfunction3  size=228

uint __thiscall
reflect::EventHandler<rssdk::ForceShowGuardianEventData>::vfunction3
          (EventHandler<rssdk::ForceShowGuardianEventData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined4 in_stack_ffffffffffffff98;
  int iVar8;
  undefined1 uVar9;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)FUN_003a2a08(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar8 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffff9c,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_002f6544;
    if ((int)plVar4[3] == iVar8) {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      auVar7 = (**(code **)(*plVar4 + 0x28))(plVar4,&stack0xffffffffffffffa0);
      auVar6._0_8_ = auVar7._8_8_;
      uVar3 = auVar7._0_4_;
      if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        plVar4 = (long *)(this->data).offset_0x38;
        if (plVar4 == (long *)0x0) {
          auVar6._8_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,
                     param_5,in_stack_ffffffffffffff90,CONCAT44(iVar8,in_stack_ffffffffffffff98),
                     CONCAT71(in_stack_ffffffffffffffa1,uVar9),uVar10,
                     CONCAT71(in_stack_ffffffffffffffb1,uVar11),lVar5,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffffa0);
      }
      goto LAB_002f6544;
    }
  }
  uVar3 = 0;
LAB_002f6544:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f6578  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::ForceShowGuardianEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::ForceShowGuardianEventData>,reflect::EventHandler<rssdk::ForceShowGuardianEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<rssdk::ForceShowGuardianEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::ForceShowGuardianEventData>,reflect::EventHandler<rssdk::ForceShowGuardianEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<rssdk::ForceShowGuardianEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::ForceShowGuardianEventData>,reflect::EventHandler<rssdk::ForceShowGuardianEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<rssdk::ForceShowGuardianEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::ForceShowGuardianEventData>,reflect::EventHandler<rssdk::ForceShowGuardianEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk26ForceShowGuardianEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk26ForceShowGuardianEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<rssdk::ForceShowGuardianEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::ForceShowGuardianEventData>,reflect::EventHandler<rssdk::ForceShowGuardianEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::ForceShowGuardianEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 002f89e8  OVR::Guardian::GuardianSurfaceComponent::vfunction3  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceComponent::vfunction3
          (GuardianSurfaceComponent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long param_9,long param_10,long param_11,
          ulong param_12,undefined8 param_13,float *param_14,undefined8 param_15,undefined8 param_16
          )

{
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_0037fb8c(in_q0,in_q1,in_q2,in_d3,in_q4,in_q5,in_d6,in_d7,(long)this,param_1._0_8_,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,(float *)param_3._0_8_,0,param_4);
  return;
}


// ==== 002ffbbc  FUN_002ffbbc  size=80

long FUN_002ffbbc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian10DebugUtilsEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian10DebugUtilsEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00301c34  FUN_00301c34  size=80

long FUN_00301c34(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian17GuardianDialogMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian17GuardianDialogMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0030c704  FUN_0030c704  size=80

long FUN_0030c704(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian31GuardianGatekeeperAndSysPropMgrEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian31GuardianGatekeeperAndSysPropMgrEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00314be8  FUN_00314be8  size=80

long FUN_00314be8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInputEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInputEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00314e18  FUN_00314e18  size=80

long FUN_00314e18(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_0"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_0"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00314f5c  FUN_00314f5c  size=80

long FUN_00314f5c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_1"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_1"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003150a0  FUN_003150a0  size=80

long FUN_003150a0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_2"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_2"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00328914  FUN_00328914  size=80

long FUN_00328914(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian20GuardianLifecycleMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian20GuardianLifecycleMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003336b4  FUN_003336b4  size=84

void FUN_003336b4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,uint *param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = FUN_00333708(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_30,
                         param_9,param_11);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333930  FUN_00333930  size=80

long FUN_00333930(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianMapDataMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianMapDataMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00333f1c  FUN_00333f1c  size=80

long FUN_00333f1c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian18GuardianMapDataMgr24InitializeAnchorPipelineEvE4$_68") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian18GuardianMapDataMgr24InitializeAnchorPipelineEvE4$_68"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00336bf8  FUN_00336bf8  size=80

long FUN_00336bf8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian14GuardianMapMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian14GuardianMapMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0033ea84  FUN_0033ea84  size=80

long FUN_0033ea84(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian22GuardianPassthroughMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian22GuardianPassthroughMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0033f940  FUN_0033f940  size=80

long FUN_0033f940(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian27GuardianPassthroughOnDemandEFviEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian27GuardianPassthroughOnDemandEFviEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00354850  OVR::Guardian::RoomCaptureInvalidState::vfunction3  size=8

void __thiscall
OVR::Guardian::RoomCaptureInvalidState::vfunction3
          (RoomCaptureInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00353eec(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr);
  return;
}


// ==== 0035eeec  FUN_0035eeec  size=164

uint FUN_0035eeec(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e7304(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003619f4  FUN_003619f4  size=144

uint FUN_003619f4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_00361a58;
    }
  }
  uVar2 = 0;
LAB_00361a58:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003620a8  FUN_003620a8  size=144

uint FUN_003620a8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_0036210c;
    }
  }
  uVar2 = 0;
LAB_0036210c:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036285c  FUN_0036285c  size=144

uint FUN_0036285c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_003628c0;
    }
  }
  uVar2 = 0;
LAB_003628c0:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003631cc  FUN_003631cc  size=144

uint FUN_003631cc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_00363230;
    }
  }
  uVar2 = 0;
LAB_00363230:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363c78  FUN_00363c78  size=164

uint FUN_00363c78(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e84d4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363ec0  FUN_00363ec0  size=164

uint FUN_00363ec0(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e85e8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364350  FUN_00364350  size=164

uint FUN_00364350(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e8764(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


