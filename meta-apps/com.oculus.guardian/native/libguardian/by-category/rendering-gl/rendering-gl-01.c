// rendering-gl part 1 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004f6840  (anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr  [symbol]
//   004f5504  (anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr  [symbol]
//   004f6f1c  (anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr  [symbol]
//   004f7870  (anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName  [symbol]
//   004f6910  (anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr  [symbol]
//   004f0918  (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix  [symbol]
//   004f95cc  (anonymous_namespace)::itanium_demangle::DtorName::DtorName  [symbol]
//   004fbcb4  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType  [symbol]
//   004f0fcc  (anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr  [symbol]
//   004f2ba4  (anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr  [symbol]
//   004f5494  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  [symbol]
//   004f7458  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  [symbol]
//   004f766c  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  [symbol]
//   004f5c54  (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr  [symbol]
//   004f3800  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference  [symbol]
//   004f77dc  (anonymous_namespace)::itanium_demangle::IntegerLiteral::IntegerLiteral  [symbol]
//   004f6eac  (anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr  [symbol]
//   004f37ac  (anonymous_namespace)::itanium_demangle::NameType::NameType  [symbol]
//   004f76c8  (anonymous_namespace)::itanium_demangle::NameType::NameType  [symbol]
//   004fbaac  (anonymous_namespace)::itanium_demangle::NameType::NameType  [symbol]
//   004f9544  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs  [symbol]
//   004f2308  (anonymous_namespace)::itanium_demangle::NestedName::NestedName  [symbol]
//   004f719c  (anonymous_namespace)::itanium_demangle::NewExpr::NewExpr  [symbol]
//   004f4094  (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode  [symbol]

// ==== 004f6840  (anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr
          (BinaryExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NodeArrayNode *pNVar1;
  NodeArrayNode *pNVar2;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  long lVar4;
  
  lVar4 = param_2;
  pNVar1 = NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  if ((pNVar1 != (NodeArrayNode *)0x0) &&
     (pNVar2 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,extraout_x1,lVar4,param_3,param_4,param_5,param_6,
                          param_7), pNVar2 != (NodeArrayNode *)0x0)) {
    puVar3 = FUN_004f304c((long)(this + 0x11),0x30,lVar4,param_3,param_4,param_5,param_6,param_7);
    puVar3[2] = pNVar1;
    puVar3[3] = param_1;
    puVar3[4] = param_2;
    puVar3[5] = pNVar2;
    *(undefined4 *)(puVar3 + 1) = 0x101012f;
    *puVar3 = &vftable;
  }
  return;
}


// ==== 004f5504  (anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr  size=1488

/* WARNING: Type propagation algorithm not settling */

BoolExpr * __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr
          (BoolExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  BoolExpr_vftable *pBVar1;
  BoolExpr_vftable *pBVar2;
  int iVar3;
  BoolExpr_vftable *pBVar4;
  BoolExpr *pBVar5;
  NameType *pNVar6;
  IntegerLiteral *pIVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  EnumLiteral_vftable *pEVar12;
  LambdaExpr_vftable *pLVar13;
  FloatLiteralImpl<float>_vftable *pFVar14;
  ulong uVar15;
  BoolExpr_vftable *pBVar16;
  long lVar17;
  undefined1 auVar18 [16];
  char *local_50;
  char *pcStack_48;
  
  pBVar4 = this->vftablePtr;
  pBVar2 = this[1].vftablePtr;
  if (pBVar4 == pBVar2) {
    return (BoolExpr *)0x0;
  }
  if (*(char *)&pBVar4->vfunction5 != 'L') {
    return (BoolExpr *)0x0;
  }
  pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 1);
  uVar15 = (long)pBVar2 - (long)pBVar1;
  this->vftablePtr = pBVar1;
  if (pBVar2 == pBVar1) {
switchD_004f556c_caseD_42:
    pBVar4 = (BoolExpr_vftable *)
             ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    if (pBVar4 == (BoolExpr_vftable *)0x0) {
      return (BoolExpr *)0x0;
    }
    auVar18 = FUN_004f18cc((long *)this,1);
    if (auVar18._0_8_ == auVar18._8_8_) {
      return (BoolExpr *)0x0;
    }
    pBVar2 = this->vftablePtr;
    if (pBVar2 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar2->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction5 + 1);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7);
    pEVar12 = &EnumLiteral::vftable;
    uVar10 = 0x1010145;
    pBVar5[2].vftablePtr = pBVar4;
    *(undefined1 (*) [16])(pBVar5 + 3) = auVar18;
LAB_004f562c:
    *(undefined4 *)&pBVar5[1].vftablePtr = uVar10;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pEVar12;
    return pBVar5;
  }
  switch(*(undefined1 *)&pBVar1->vfunction5) {
  case 0x41:
    pBVar4 = (BoolExpr_vftable *)
             ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    if (pBVar4 == (BoolExpr_vftable *)0x0) {
      return (BoolExpr *)0x0;
    }
    pBVar2 = this->vftablePtr;
    if (pBVar2 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar2->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction5 + 1);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x143;
    pLVar13 = (LambdaExpr_vftable *)&StringLiteral::vftable;
    goto LAB_004f56f4;
  default:
    goto switchD_004f556c_caseD_42;
  case 0x44:
    if (uVar15 < 3) {
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    do {
      if ((&DAT_00226d3f)[lVar17] != *(char *)((long)&pBVar1->vfunction5 + lVar17)) {
        return (BoolExpr *)0x0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 3);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 4);
    pNVar6 = NameType::NameType((NameType *)this,"nullptr",param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (BoolExpr *)pNVar6;
  case 0x54:
    return (BoolExpr *)0x0;
  case 0x55:
    if (uVar15 < 2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)((long)&pBVar4->vfunction5 + 2) != 'l') {
      return (BoolExpr *)0x0;
    }
    pBVar4 = (BoolExpr_vftable *)
             ClosureTypeName::ClosureTypeName
                       ((ClosureTypeName *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pBVar4 == (BoolExpr_vftable *)0x0) {
      return (BoolExpr *)0x0;
    }
    pBVar2 = this->vftablePtr;
    if (pBVar2 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar2->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction5 + 1);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x144;
    pLVar13 = &LambdaExpr::vftable;
LAB_004f56f4:
    *(uint *)&pBVar5[1].vftablePtr = uVar11 | 0x1010000;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pLVar13;
    pBVar5[2].vftablePtr = pBVar4;
    return pBVar5;
  case 0x5f:
    if (uVar15 < 2) {
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    do {
      if ((&DAT_00225d44)[lVar17] != *(char *)((long)&pBVar1->vfunction5 + lVar17)) {
        return (BoolExpr *)0x0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 2);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 3);
    pBVar5 = (BoolExpr *)
             EnableIfAttr::EnableIfAttr
                       ((EnableIfAttr *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7
                       );
    if (pBVar5 == (BoolExpr *)0x0) {
      return (BoolExpr *)0x0;
    }
    pBVar4 = this->vftablePtr;
    if (pBVar4 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar4->vfunction5 == 'E') {
      this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 1);
      return pBVar5;
    }
    return (BoolExpr *)0x0;
  case 0x61:
    pcVar8 = "signed char";
    pcVar9 = "";
    break;
  case 0x62:
    if (uVar15 < 3) {
LAB_004f5788:
      FUN_004f0f9c(&local_50,"b1E");
      pBVar4 = this->vftablePtr;
      uVar15 = (long)pcStack_48 - (long)local_50;
      pBVar2 = pBVar4;
      if ((ulong)((long)this[1].vftablePtr - (long)pBVar4) < uVar15) {
        return (BoolExpr *)0x0;
      }
      while( true ) {
        if (local_50 == pcStack_48) {
          this->vftablePtr = (BoolExpr_vftable *)((long)pBVar4 + uVar15);
          pBVar5 = (BoolExpr *)
                   FUN_004f304c((long)(this + 0x66),0x10,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          *(undefined4 *)&pBVar5[1].vftablePtr = 0x1010142;
          pBVar5->vftablePtr = &vftable;
          *(undefined1 *)((long)&pBVar5[1].vftablePtr + 4) = 1;
          return pBVar5;
        }
        if (*local_50 != *(char *)&pBVar2->vfunction5) break;
        local_50 = local_50 + 1;
        pBVar2 = (BoolExpr_vftable *)((long)&pBVar2->vfunction5 + 1);
      }
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    do {
      if ((&DAT_0022705c)[lVar17] != *(char *)((long)&pBVar1->vfunction5 + lVar17))
      goto LAB_004f5788;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 3);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 4);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x10,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar10 = 0x1010142;
    *(undefined1 *)((long)&pBVar5[1].vftablePtr + 4) = 0;
    pEVar12 = (EnumLiteral_vftable *)&vftable;
    goto LAB_004f562c;
  case 99:
    pcVar8 = "char";
    pcVar9 = "";
    break;
  case 100:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 0x11) {
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    pBVar16 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction5 + lVar17));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 0x10);
    this->vftablePtr = pBVar16;
    if (pBVar16 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar16->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 3);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x148;
    pFVar14 = (FloatLiteralImpl<float>_vftable *)&FloatLiteralImpl<double>::vftable;
    goto LAB_004f5ac0;
  case 0x65:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 0x21) {
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    pBVar16 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction5 + lVar17));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 0x20);
    this->vftablePtr = pBVar16;
    if (pBVar16 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar16->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 3);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x149;
    pFVar14 = (FloatLiteralImpl<float>_vftable *)&FloatLiteralImpl<long_double>::vftable;
    goto LAB_004f5ac0;
  case 0x66:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 9) {
      return (BoolExpr *)0x0;
    }
    lVar17 = 0;
    pBVar16 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction5 + lVar17));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 8);
    this->vftablePtr = pBVar16;
    if (pBVar16 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar16->vfunction5 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 3);
    pBVar5 = (BoolExpr *)
             FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x147;
    pFVar14 = &FloatLiteralImpl<float>::vftable;
LAB_004f5ac0:
    *(uint *)&pBVar5[1].vftablePtr = uVar11 | 0x1010000;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pFVar14;
    pBVar5[2].vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    pBVar5[3].vftablePtr = pBVar16;
    return pBVar5;
  case 0x68:
    pcVar8 = "unsigned char";
    pcVar9 = "";
    break;
  case 0x69:
    pcVar8 = "";
    pcVar9 = pcVar8;
    break;
  case 0x6a:
    pcVar8 = "u";
    goto LAB_004f5970;
  case 0x6c:
    pcVar8 = "l";
LAB_004f5970:
    pcVar9 = pcVar8 + 1;
    break;
  case 0x6d:
    pcVar8 = "ul";
    goto LAB_004f59dc;
  case 0x6e:
    pcVar8 = "__int128";
    pcVar9 = "";
    break;
  case 0x6f:
    pcVar8 = "unsigned __int128";
    pcVar9 = "";
    break;
  case 0x73:
    pcVar8 = "short";
    pcVar9 = "";
    break;
  case 0x74:
    pcVar8 = "unsigned short";
    pcVar9 = "";
    break;
  case 0x77:
    pcVar8 = "wchar_t";
    pcVar9 = "";
    break;
  case 0x78:
    pcVar8 = "ll";
LAB_004f59dc:
    pcVar9 = pcVar8 + 2;
    break;
  case 0x79:
    pcVar8 = "ull";
    pcVar9 = "";
  }
  this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
  pIVar7 = IntegerLiteral::IntegerLiteral
                     ((IntegerLiteral *)this,pcVar8,pcVar9,param_3,param_4,param_5,param_6,param_7);
  return (BoolExpr *)pIVar7;
}


// ==== 004f6f1c  (anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr  size=380

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr
          (BracedExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  NameType *pNVar2;
  long extraout_x0;
  undefined8 *puVar3;
  NodeArrayNode *pNVar4;
  long extraout_x0_00;
  NodeArrayNode *pNVar5;
  long extraout_x0_01;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined4 uVar6;
  BracedExpr_vftable *pBVar7;
  
  pBVar7 = this->vftablePtr;
  if ((this[1].vftablePtr != pBVar7) &&
     (*(char *)&pBVar7->vfunction5 == 'd' && 1 < (ulong)((long)this[1].vftablePtr - (long)pBVar7)))
  {
    cVar1 = *(char *)((long)&pBVar7->vfunction5 + 1);
    if (cVar1 == 'X') {
      this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction5 + 2);
      pNVar5 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
      if (pNVar5 == (NodeArrayNode *)0x0) {
        return;
      }
      pNVar4 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,extraout_x1_00,param_2,param_3,param_4,param_5,
                          param_6,param_7);
      if (pNVar4 == (NodeArrayNode *)0x0) {
        return;
      }
      BracedExpr(this,extraout_x1_01,param_2,param_3,param_4,param_5,param_6,param_7);
      if (extraout_x0_00 == 0) {
        return;
      }
      puVar3 = FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar6 = 0x101014b;
      puVar3[2] = pNVar5;
      puVar3[3] = pNVar4;
      puVar3[4] = extraout_x0_00;
      pBVar7 = (BracedExpr_vftable *)&BracedRangeExpr::vftable;
    }
    else {
      if (cVar1 == 'x') {
        this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction5 + 2);
        pNVar5 = NodeArrayNode::NodeArrayNode
                           ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                            param_7);
        if (pNVar5 == (NodeArrayNode *)0x0) {
          return;
        }
        BracedExpr(this,extraout_x1_02,param_2,param_3,param_4,param_5,param_6,param_7);
        if (extraout_x0_01 == 0) {
          return;
        }
        puVar3 = FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        puVar3[2] = pNVar5;
        puVar3[3] = extraout_x0_01;
        *(undefined4 *)(puVar3 + 1) = 0x101014a;
        *puVar3 = &vftable;
        *(undefined1 *)(puVar3 + 4) = 1;
        return;
      }
      if (cVar1 != 'i') goto LAB_004f6f48;
      this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction5 + 2);
      pNVar2 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      if (pNVar2 == (NameType *)0x0) {
        return;
      }
      BracedExpr(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (extraout_x0 == 0) {
        return;
      }
      puVar3 = FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      pBVar7 = &vftable;
      uVar6 = 0x101014a;
      puVar3[2] = pNVar2;
      puVar3[3] = extraout_x0;
      *(undefined1 *)(puVar3 + 4) = 0;
    }
    *(undefined4 *)(puVar3 + 1) = uVar6;
    *puVar3 = pBVar7;
    return;
  }
LAB_004f6f48:
  NodeArrayNode::NodeArrayNode
            ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f7870  (anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName  size=1096

ClosureTypeName * __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName
          (ClosureTypeName *this,long param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ClosureTypeName *pCVar1;
  size_t __n;
  undefined *puVar2;
  NameType *pNVar3;
  uint __c;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 extraout_x1_00;
  ClosureTypeName_vftable *pCVar5;
  ClosureTypeName_vftable *pCVar6;
  ClosureTypeName_vftable *pCVar7;
  ClosureTypeName_vftable *pCVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  ClosureTypeName_vftable *pCVar13;
  ClosureTypeName_vftable *pCVar14;
  ClosureTypeName_vftable *pCVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ParameterPackExpansion local_b8;
  ParameterPackExpansion_vftable *pPStack_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ParameterPackExpansion *local_58;
  
  if (param_1 != 0) {
    this[0x54].vftablePtr = this[0x53].vftablePtr;
  }
  pCVar7 = this->vftablePtr;
  uVar9 = (long)this[1].vftablePtr - (long)pCVar7;
  if (uVar9 < 2) {
    return (ClosureTypeName *)0x0;
  }
  lVar11 = 0;
  while ((&DAT_00215dc3)[lVar11] == *(char *)((long)&pCVar7->vfunction5 + lVar11)) {
    lVar11 = lVar11 + 1;
    if (lVar11 == 2) {
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 2);
      auVar16 = FUN_004f18cc((long *)this,0);
      pCVar7 = this->vftablePtr;
      if (pCVar7 == this[1].vftablePtr) {
        return (ClosureTypeName *)0x0;
      }
      if (*(char *)&pCVar7->vfunction5 != '_') {
        return (ClosureTypeName *)0x0;
      }
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 1);
      pCVar1 = (ClosureTypeName *)
               FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      *(undefined1 (*) [16])(pCVar1 + 2) = auVar16;
      *(undefined4 *)&pCVar1[1].vftablePtr = 0x101012c;
      pCVar1->vftablePtr = (ClosureTypeName_vftable *)&UnnamedTypeName::vftable;
      return pCVar1;
    }
  }
  if (uVar9 < 2) {
    return (ClosureTypeName *)0x0;
  }
  lVar11 = 0;
  do {
    if ((&DAT_0021d519)[lVar11] != *(char *)((long)&pCVar7->vfunction5 + lVar11)) {
      if (uVar9 < 2) {
        return (ClosureTypeName *)0x0;
      }
      lVar11 = 0;
      do {
        if ((&DAT_002250dd)[lVar11] != *(char *)((long)&pCVar7->vfunction5 + lVar11)) {
          return (ClosureTypeName *)0x0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 2);
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 2);
      FUN_004f18cc((long *)this,0);
      pCVar7 = this->vftablePtr;
      if ((pCVar7 != this[1].vftablePtr) && (*(char *)&pCVar7->vfunction5 == '_')) {
        this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 1);
        pNVar3 = NameType::NameType((NameType *)this,"\'block-literal\'",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ClosureTypeName *)pNVar3;
      }
      return (ClosureTypeName *)0x0;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 2);
  this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 2);
  pCVar15 = this[0x62].vftablePtr;
  pCVar6 = (ClosureTypeName_vftable *)
           ((long)this[0x54].vftablePtr - (long)this[0x53].vftablePtr >> 3);
  local_a8 = &stack0xffffffffffffffa0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  this[0x62].vftablePtr = pCVar6;
  local_58 = &local_b8;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_b8.vftablePtr = (ParameterPackExpansion_vftable *)&local_a0;
  pPStack_b0 = (ParameterPackExpansion_vftable *)&local_a0;
  FUN_004f2d28(this + 0x53,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
  pCVar14 = this[3].vftablePtr;
  pCVar7 = this->vftablePtr;
  pCVar1 = this + 2;
  pCVar13 = pCVar1->vftablePtr;
  pCVar5 = pCVar14;
  pCVar8 = pCVar13;
  if (this[1].vftablePtr != pCVar7) {
    while (*(char *)&pCVar7->vfunction5 == 'T') {
                    /* try { // try from 004f79f4 to 004f79ff has its CatchHandler @ 004f7cc0 */
      __n = __strlen_chk(&DAT_0021b4a1,5);
      if ((ulong)((long)this[1].vftablePtr - (long)this->vftablePtr) < 2) {
        __c = 0;
      }
      else {
        __c = (uint)*(byte *)((long)&this->vftablePtr->vfunction5 + 1);
      }
      if (((__n == 0) ||
          (puVar2 = (undefined *)memchr(&DAT_0021b4a1,__c,__n), puVar2 == (undefined *)0x0)) ||
         (puVar2 == &UNK_0021b4a0)) break;
                    /* try { // try from 004f7a3c to 004f7a43 has its CatchHandler @ 004f7cbc */
      local_58 = (ParameterPackExpansion *)
                 TemplateTemplateParamDecl::TemplateTemplateParamDecl
                           ((TemplateTemplateParamDecl *)this,extraout_x1,__n,param_3,param_4,
                            param_5,param_6,param_7);
      if (local_58 == (ParameterPackExpansion *)0x0) goto LAB_004f7c8c;
      FUN_004f2d28(pCVar1,&local_58,__n,param_3,param_4,param_5,param_6,param_7);
      pCVar7 = this->vftablePtr;
      if (this[1].vftablePtr == pCVar7) break;
    }
    pCVar5 = this[3].vftablePtr;
    pCVar8 = this[2].vftablePtr;
  }
  lVar11 = (long)pCVar14 - (long)pCVar13 >> 3;
  auVar16 = FUN_004f7790((long)this,&pCVar8->vfunction5 + lVar11,(long)pCVar5,param_3,param_4,
                         param_5,param_6,param_7);
  this[3].vftablePtr = (ClosureTypeName_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar11);
  if (auVar16._8_8_ == 0) {
    this[0x54].vftablePtr = (ClosureTypeName_vftable *)&this[0x54].vftablePtr[-1].operator_delete;
  }
                    /* try { // try from 004f7b64 to 004f7b73 has its CatchHandler @ 004f7cb8 */
  auVar17 = __strlen_chk(&DAT_00226d3c,3);
  uVar4 = auVar17._8_8_;
  uVar9 = auVar17._0_8_;
  pCVar7 = this->vftablePtr;
  if ((ulong)((long)this[1].vftablePtr - (long)pCVar7) < uVar9) {
LAB_004f7b84:
    do {
                    /* try { // try from 004f7b84 to 004f7b8b has its CatchHandler @ 004f7cc4 */
      local_58 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,uVar4,(long)pCVar5,param_3,param_4,
                            param_5,param_6,param_7);
      if (local_58 == (ParameterPackExpansion *)0x0) goto LAB_004f7c8c;
      FUN_004f2d28(pCVar1,&local_58,pCVar5,param_3,param_4,param_5,param_6,param_7);
      pCVar7 = this->vftablePtr;
      uVar4 = extraout_x1_00;
    } while ((pCVar7 == this[1].vftablePtr) || (*(char *)&pCVar7->vfunction5 != 'E'));
    pCVar7 = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 1);
  }
  else {
    if (uVar9 != 0) {
      pcVar12 = "vE";
      uVar10 = uVar9;
      pCVar8 = pCVar7;
      do {
        if (*pcVar12 != *(char *)&pCVar8->vfunction5) goto LAB_004f7b84;
        pcVar12 = pcVar12 + 1;
        pCVar8 = (ClosureTypeName_vftable *)((long)&pCVar8->vfunction5 + 1);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    pCVar7 = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + uVar9);
  }
  pCVar5 = this[3].vftablePtr;
  this->vftablePtr = pCVar7;
  auVar17 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar11,(long)pCVar5,param_3,
                         param_4,param_5,param_6,param_7);
  this[3].vftablePtr = (ClosureTypeName_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar11);
  auVar18 = FUN_004f18cc((long *)this,0);
  pCVar7 = this->vftablePtr;
  if ((pCVar7 == this[1].vftablePtr) || (*(char *)&pCVar7->vfunction5 != '_')) {
LAB_004f7c8c:
    pCVar1 = (ClosureTypeName *)0x0;
  }
  else {
    this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction5 + 1);
    pCVar1 = (ClosureTypeName *)
             FUN_004f304c((long)(this + 0x66),0x40,pCVar5,param_3,param_4,param_5,param_6,param_7);
    *(undefined1 (*) [16])(pCVar1 + 2) = auVar16;
    *(undefined1 (*) [16])(pCVar1 + 4) = auVar17;
    *(undefined4 *)&pCVar1[1].vftablePtr = 0x101012d;
    pCVar1->vftablePtr = &vftable;
    *(undefined1 (*) [16])(pCVar1 + 6) = auVar18;
  }
  this[0x54].vftablePtr =
       (ClosureTypeName_vftable *)(&(this[0x53].vftablePtr)->vfunction5 + (long)pCVar6);
  if (local_b8.vftablePtr != (ParameterPackExpansion_vftable *)&local_a0) {
    free(local_b8.vftablePtr);
  }
  this[0x62].vftablePtr = pCVar15;
  return pCVar1;
}


// ==== 004f6910  (anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr  size=432

ConversionExpr * __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr
          (ConversionExpr *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 uVar1;
  ParameterPackExpansion *pPVar2;
  ConversionExpr *pCVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 extraout_x1_00;
  ConversionExpr_vftable *pCVar5;
  long lVar6;
  ConversionExpr_vftable *pCVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 **ppuVar10;
  undefined1 auVar11 [16];
  ConversionExpr *local_38;
  
  pCVar7 = this->vftablePtr;
  if (1 < (ulong)(*(long *)&this->data - (long)pCVar7)) {
    lVar6 = 0;
    do {
      if ((&DAT_00212a99)[lVar6] != *(char *)((long)&pCVar7->vfunction5 + lVar6)) {
        return (ConversionExpr *)0x0;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    uVar1 = *(undefined1 *)&this[0x13].data.offset_0x8;
    *(undefined1 *)&this[0x13].data.offset_0x8 = 0;
    this->vftablePtr = (ConversionExpr_vftable *)((long)&pCVar7->vfunction5 + 2);
                    /* try { // try from 004f6984 to 004f698b has its CatchHandler @ 004f6ac0 */
    pPVar2 = ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    *(undefined1 *)&this[0x13].data.offset_0x8 = uVar1;
    if (pPVar2 != (ParameterPackExpansion *)0x0) {
      pCVar7 = this->vftablePtr;
      pCVar5 = *(ConversionExpr_vftable **)&this->data;
      if ((pCVar7 != pCVar5) && (*(char *)&pCVar7->vfunction5 == '_')) {
        puVar9 = (this->data).offset_0x10;
        pCVar7 = (ConversionExpr_vftable *)((long)&pCVar7->vfunction5 + 1);
        ppuVar10 = &(this->data).offset_0x8;
        puVar8 = *ppuVar10;
        this->vftablePtr = pCVar7;
        lVar6 = (long)puVar9 - (long)puVar8 >> 3;
        uVar4 = extraout_x1;
        while ((pCVar7 == pCVar5 || (*(char *)&pCVar7->vfunction5 != 'E'))) {
          local_38 = (ConversionExpr *)
                     NodeArrayNode::NodeArrayNode
                               ((NodeArrayNode *)this,uVar4,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          if (local_38 == (ConversionExpr *)0x0) {
            return (ConversionExpr *)0x0;
          }
          FUN_004f2d28(ppuVar10,&local_38,param_2,param_3,param_4,param_5,param_6,param_7);
          pCVar5 = *(ConversionExpr_vftable **)&this->data;
          uVar4 = extraout_x1_00;
          pCVar7 = this->vftablePtr;
        }
        puVar8 = (this->data).offset_0x8;
        puVar9 = (this->data).offset_0x10;
        this->vftablePtr = (ConversionExpr_vftable *)((long)&pCVar7->vfunction5 + 1);
        auVar11 = FUN_004f7790((long)this,puVar8 + lVar6,(long)puVar9,param_3,param_4,param_5,
                               param_6,param_7);
        (this->data).offset_0x10 = (this->data).offset_0x8 + lVar6;
        pCVar3 = (ConversionExpr *)
                 FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,puVar9,param_3,param_4,param_5,
                              param_6,param_7);
        (pCVar3->data).offset_0x8 = pPVar2;
        (pCVar3->data).offset_0x10 = (undefined8 *)auVar11._0_8_;
        (pCVar3->data).offset_0x18 = auVar11._8_8_;
        (pCVar3->data).offset_0x0 = 0x101013d;
        pCVar3->vftablePtr = &vftable;
        return pCVar3;
      }
      local_38 = (ConversionExpr *)
                 NodeArrayNode::NodeArrayNode
                           ((NodeArrayNode *)this,extraout_x1,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      if (local_38 != (ConversionExpr *)0x0) {
        ppuVar10 = &this[0x14].data.offset_0x8;
        puVar8 = FUN_004f304c((long)ppuVar10,8,param_2,param_3,param_4,param_5,param_6,param_7);
        *puVar8 = local_38;
        pCVar3 = (ConversionExpr *)
                 FUN_004f304c((long)ppuVar10,0x28,param_2,param_3,param_4,param_5,param_6,param_7);
        (pCVar3->data).offset_0x8 = pPVar2;
        (pCVar3->data).offset_0x10 = puVar8;
        (pCVar3->data).offset_0x0 = 0x101013d;
        pCVar3->vftablePtr = &vftable;
        (pCVar3->data).offset_0x18 = 1;
        return pCVar3;
      }
      return (ConversionExpr *)0x0;
    }
  }
  return (ConversionExpr *)0x0;
}


// ==== 004f0918  (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix  size=1388

DotSuffix * __thiscall
(anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix
          (DotSuffix *this,void *param_1,long *param_2,undefined4 *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  size_t sVar6;
  SpecialName *pSVar7;
  SpecialName *this_00;
  undefined8 extraout_x1;
  EnableIfAttr **ppEVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  ParameterPackExpansion_vftable *pPVar13;
  ParameterPackExpansion_vftable *pPVar14;
  ParameterPackExpansion_vftable *pPVar15;
  DotSuffix *pDVar16;
  DotSuffix *local_13d8;
  long local_13d0;
  long local_13c8;
  undefined8 local_13c0;
  EnableIfAttr *local_13b8;
  undefined1 local_13b0 [16];
  char *local_13a0;
  char *pcStack_1398;
  undefined1 **local_1390;
  char acStack_1388 [256];
  undefined1 *local_1288;
  undefined1 *puStack_1280;
  undefined8 **local_1278;
  undefined1 auStack_1270 [256];
  undefined8 *local_1170;
  undefined8 *local_1168;
  undefined8 **local_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 local_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 local_1128;
  undefined8 uStack_1120;
  undefined8 *local_1118;
  undefined8 *local_1110;
  undefined8 **local_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined8 uStack_10e8;
  undefined8 *local_10e0;
  undefined8 *local_10d8;
  undefined2 *local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined2 local_10a8 [4];
  undefined8 local_10a0;
  undefined8 local_1098;
  undefined4 local_1090;
  long local_1080;
  undefined8 uStack_1078;
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((this == (DotSuffix *)0x0) || ((param_1 != (void *)0x0 && (param_2 == (long *)0x0)))) {
    if (param_3 == (undefined4 *)0x0) {
      pDVar16 = (DotSuffix *)0x0;
    }
    else {
      pDVar16 = (DotSuffix *)0x0;
      *param_3 = 0xfffffffd;
    }
    goto LAB_004f0c2c;
  }
  puVar9 = param_3;
  sVar6 = strlen((char *)this);
  local_13b0._8_8_ = (long)&this->vftablePtr + sVar6;
  local_1390 = &local_1288;
  local_13b0._0_8_ = this;
  local_13a0 = acStack_1388;
  pcStack_1398 = acStack_1388;
  memset(acStack_1388,0,0x100);
  local_1278 = &local_1170;
  ppEVar8 = (EnableIfAttr **)0x100;
  local_1288 = auStack_1270;
  puStack_1280 = auStack_1270;
  memset(auStack_1270,0,0x100);
  local_1160 = &local_1118;
  local_1090 = 0;
  local_10a8[0] = 1;
  uStack_1140 = 0;
  local_1148 = 0;
  uStack_1130 = 0;
  local_1138 = 0;
  uStack_1120 = 0;
  local_1128 = 0;
  local_1108 = &local_10e0;
  local_10d0 = local_10a8;
  uStack_1150 = 0;
  local_1158 = 0;
  uStack_10b0 = 0;
  local_10b8 = 0;
  uStack_10f8 = 0;
  local_1100 = 0;
  uStack_10e8 = 0;
  uStack_10f0 = 0;
  uStack_10c0 = 0;
  local_10c8 = 0;
  uStack_1078 = 0;
  local_1080 = 0;
  local_10a0 = 0xffffffffffffffff;
  local_1098 = 0;
  local_13d8 = (DotSuffix *)0x0;
  local_13d0 = 0;
  local_13c8 = 0;
  local_13c0 = 0xffffffffffffffff;
  local_1170 = &local_1158;
  local_1168 = &local_1158;
  local_1118 = &local_1100;
  local_1110 = &local_1100;
  local_10e0 = &local_10c8;
  local_10d8 = &local_10c8;
  local_80 = &local_1080;
  if (1 < sVar6) {
    lVar12 = 0;
    lVar11 = 2;
    do {
      if ((&DAT_00225d44)[lVar12] != *(char *)((long)&this->vftablePtr + lVar12)) {
        if (sVar6 < 3) goto LAB_004f0b7c;
        lVar12 = 0;
        lVar11 = 3;
        goto LAB_004f0ab8;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 2);
    goto LAB_004f0ad4;
  }
LAB_004f0b7c:
  this_00 = (SpecialName *)
            ParameterPackExpansion::ParameterPackExpansion
                      ((ParameterPackExpansion *)local_13b0,extraout_x1,(long)ppEVar8,puVar9,param_4
                       ,param_5,param_6,param_7);
  if (local_13b0._8_8_ != local_13b0._0_8_) goto LAB_004f0b90;
  goto LAB_004f0dd8;
  while (lVar12 = lVar12 + 1, lVar12 != 3) {
LAB_004f0ab8:
    if ((&DAT_00225d43)[lVar12] != *(char *)((long)&this->vftablePtr + lVar12)) {
      if (sVar6 < 4) goto LAB_004f0b7c;
      lVar12 = 0;
      lVar11 = 4;
      goto LAB_004f0b54;
    }
  }
LAB_004f0ad4:
  local_13b0._0_8_ = (long)&this->vftablePtr + lVar11;
                    /* try { // try from 004f0adc to 004f0e37 has its CatchHandler @ 004f0e84 */
  pSVar7 = (SpecialName *)
           EnableIfAttr::EnableIfAttr
                     ((EnableIfAttr *)local_13b0,extraout_x1,(long)ppEVar8,puVar9,param_4,param_5,
                      param_6,param_7);
  uVar4 = local_13b0._8_8_;
  uVar3 = local_13b0._0_8_;
  if (pSVar7 == (SpecialName *)0x0) goto LAB_004f0b90;
  this_00 = pSVar7;
  if (local_13b0._8_8_ != local_13b0._0_8_) {
    if (*(char *)(DotSuffix_vftable **)local_13b0._0_8_ != '.') goto LAB_004f0b90;
    this_00 = (SpecialName *)
              FUN_004f304c((long)&local_1080,0x28,ppEVar8,puVar9,param_4,param_5,param_6,param_7);
    (this_00->data).offset_0x8 = (char *)pSVar7;
    (this_00->data).offset_0x10 = (char *)uVar3;
    (this_00->data).offset_0x18 = uVar4;
    (this_00->data).offset_0x0 = 0x1010101;
    this_00->vftablePtr = (SpecialName_vftable *)&vftable;
    local_13b0._0_8_ = local_13b0._8_8_;
  }
  goto LAB_004f0ddc;
  while (lVar12 = lVar12 + 1, lVar12 != 4) {
LAB_004f0b54:
    if ((&DAT_00225d42)[lVar12] != *(char *)((long)&this->vftablePtr + lVar12)) {
      if (sVar6 < 5) goto LAB_004f0b7c;
      lVar12 = 0;
      lVar11 = 5;
      goto LAB_004f0c74;
    }
  }
  goto LAB_004f0c90;
  while (lVar12 = lVar12 + 1, lVar12 != 5) {
LAB_004f0c74:
    if ((&DAT_00225d41)[lVar12] != *(char *)((long)&this->vftablePtr + lVar12)) goto LAB_004f0b7c;
  }
LAB_004f0c90:
  local_13b0._0_8_ = (long)&this->vftablePtr + lVar11;
  local_13b8 = EnableIfAttr::EnableIfAttr
                         ((EnableIfAttr *)local_13b0,extraout_x1,(long)ppEVar8,puVar9,param_4,
                          param_5,param_6,param_7);
  if ((local_13b8 == (EnableIfAttr *)0x0) || ((ulong)(local_13b0._8_8_ - local_13b0._0_8_) < 0xd)) {
LAB_004f0cb8:
    this_00 = (SpecialName *)0x0;
  }
  else {
    lVar12 = 0;
    do {
      if ("_block_invoke"[lVar12] !=
          *(char *)((long)(DotSuffix_vftable **)local_13b0._0_8_ + lVar12)) goto LAB_004f0cb8;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0xd);
    pPVar13 = (ParameterPackExpansion_vftable *)
              &((DotSuffix_data *)(local_13b0._0_8_ + 8))->field_0x5;
    pPVar14 = pPVar13;
    if (pPVar13 != (ParameterPackExpansion_vftable *)local_13b0._8_8_) {
      if (*(byte *)pPVar13 == 0x5f) {
        puVar1 = &((DotSuffix_data *)(local_13b0._0_8_ + 8))->field_0x6;
        local_13b0._0_8_ = puVar1;
        if ((undefined1 *)local_13b0._8_8_ == puVar1) {
          pPVar13 = (ParameterPackExpansion_vftable *)local_13b0._8_8_;
          pPVar14 = (ParameterPackExpansion_vftable *)0x0;
          pPVar15 = (ParameterPackExpansion_vftable *)0x0;
        }
        else if ((byte)*puVar1 - 0x30 < 10) {
          do {
            pPVar13 = (ParameterPackExpansion_vftable *)local_13b0._0_8_;
            pPVar14 = (ParameterPackExpansion_vftable *)local_13b0._0_8_;
            pPVar15 = (ParameterPackExpansion_vftable *)puVar1;
            if (9 < *(byte *)&((ParameterPackExpansion_vftable *)local_13b0._0_8_)->vfunction5 -
                    0x30) break;
            local_13b0._0_8_ =
                 (long)&((ParameterPackExpansion_vftable *)local_13b0._0_8_)->vfunction5 + 1;
            pPVar13 = (ParameterPackExpansion_vftable *)local_13b0._8_8_;
            pPVar14 = (ParameterPackExpansion_vftable *)local_13b0._8_8_;
          } while (local_13b0._0_8_ != local_13b0._8_8_);
        }
        else {
          pPVar13 = (ParameterPackExpansion_vftable *)puVar1;
          pPVar14 = (ParameterPackExpansion_vftable *)0x0;
          pPVar15 = (ParameterPackExpansion_vftable *)0x0;
        }
        if (pPVar14 == pPVar15) goto LAB_004f0cb8;
      }
      else {
        local_13b0._0_8_ = pPVar13;
        if (*(byte *)pPVar13 - 0x30 < 10) {
          do {
            local_13b0._0_8_ = pPVar13;
            if (9 < *(byte *)&pPVar13->vfunction5 - 0x30) goto LAB_004f0da8;
            pPVar13 = (ParameterPackExpansion_vftable *)((long)&pPVar13->vfunction5 + 1);
            pPVar14 = pPVar13;
          } while (pPVar13 != (ParameterPackExpansion_vftable *)local_13b0._8_8_);
          goto LAB_004f0dc0;
        }
      }
LAB_004f0da8:
      pPVar14 = (ParameterPackExpansion_vftable *)local_13b0._0_8_;
      if ((ParameterPackExpansion_vftable *)local_13b0._8_8_ != pPVar13) {
        if (*(char *)&pPVar13->vfunction5 != '.') goto LAB_004f0cb8;
        local_13b0._0_8_ = local_13b0._8_8_;
        pPVar14 = (ParameterPackExpansion_vftable *)local_13b0._0_8_;
      }
    }
LAB_004f0dc0:
    local_13b0._0_8_ = pPVar14;
    ppEVar8 = &local_13b8;
    this_00 = SpecialName::SpecialName
                        ((SpecialName *)local_13b0,"invocation function for block in ",ppEVar8,
                         puVar9,param_4,param_5,param_6,param_7);
  }
LAB_004f0dd8:
  if (this_00 == (SpecialName *)0x0) {
LAB_004f0b90:
    uVar10 = 0xfffffffe;
LAB_004f0b98:
    pDVar16 = (DotSuffix *)0x0;
  }
  else {
LAB_004f0ddc:
    if (param_1 == (void *)0x0) {
      lVar12 = 0x400;
      param_1 = malloc(0x400);
      if ((DotSuffix *)param_1 == (DotSuffix *)0x0) {
        uVar10 = 0xffffffff;
        goto LAB_004f0b98;
      }
    }
    else {
      lVar12 = *param_2;
    }
    local_13d0 = 0;
    local_13d8 = (DotSuffix *)param_1;
    local_13c8 = lVar12;
    (*((ParameterPackExpansion_vftable *)this_00->vftablePtr)->vfunction5)(this_00);
    if (*(char *)((long)&(this_00->data).offset_0x0 + 1) != '\x01') {
      (*((ParameterPackExpansion_vftable *)this_00->vftablePtr)->~OSDialogDisplayingState)(this_00);
    }
    FUN_004f0f58(&local_13d8,1,ppEVar8,puVar9,param_4,param_5,param_6,param_7);
    *(undefined1 *)((long)&local_13d8->vftablePtr + local_13d0) = 0;
    if (param_2 != (long *)0x0) {
      *param_2 = local_13d0 + 1;
    }
    uVar10 = 0;
    pDVar16 = local_13d8;
    local_13d0 = local_13d0 + 1;
  }
  plVar5 = local_80;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar10;
  }
  while (local_80 = plVar5, local_80 != (long *)0x0) {
    while (plVar5 = (long *)*local_80, local_80 != &local_1080) {
      plVar5 = local_80;
      local_80 = (long *)*local_80;
      free(plVar5);
      if (local_80 == (long *)0x0) goto LAB_004f0bd4;
    }
  }
LAB_004f0bd4:
  local_1080 = 0;
  uStack_1078 = 0;
  local_80 = &local_1080;
  if (local_10e0 != &local_10c8) {
    free(local_10e0);
  }
  if (local_1118 != &local_1100) {
    free(local_1118);
  }
  if (local_1170 != &local_1158) {
    free(local_1170);
  }
  if (local_1288 != auStack_1270) {
    free(local_1288);
  }
  if (local_13a0 != acStack_1388) {
    free(local_13a0);
  }
LAB_004f0c2c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pDVar16;
}


// ==== 004f95cc  (anonymous_namespace)::itanium_demangle::DtorName::DtorName  size=392

DtorName * __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::DtorName
          (DtorName *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NameWithTemplateArgs *pNVar1;
  DtorName_vftable *pDVar2;
  DtorName_vftable *pDVar3;
  DtorName *pDVar4;
  undefined4 uVar5;
  long lVar6;
  
  pDVar2 = this->vftablePtr;
  pDVar3 = this[1].vftablePtr;
  if ((pDVar3 != pDVar2) && (*(byte *)&pDVar2->vfunction5 - 0x30 < 10)) {
    pNVar1 = NameWithTemplateArgs::NameWithTemplateArgs
                       ((NameWithTemplateArgs *)this,param_1,param_2,param_3,param_4,param_5,param_6
                        ,param_7);
    return (DtorName *)pNVar1;
  }
  if (1 < (ulong)((long)pDVar3 - (long)pDVar2)) {
    lVar6 = 0;
    do {
      if ((&DAT_0021c636)[lVar6] != *(char *)((long)&pDVar2->vfunction5 + lVar6)) {
        if ((ulong)((long)pDVar3 - (long)pDVar2) < 2) goto LAB_004f9698;
        lVar6 = 0;
        goto LAB_004f9674;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    pDVar2 = (DtorName_vftable *)((long)&pDVar2->vfunction5 + 2);
    this->vftablePtr = pDVar2;
    if ((pDVar3 == pDVar2) || (9 < *(byte *)&pDVar2->vfunction5 - 0x30)) {
      pDVar2 = (DtorName_vftable *)
               FUN_004f94cc((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      pDVar2 = (DtorName_vftable *)
               NameWithTemplateArgs::NameWithTemplateArgs
                         ((NameWithTemplateArgs *)this,param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    }
    if (pDVar2 == (DtorName_vftable *)0x0) {
      return (DtorName *)0x0;
    }
    pDVar4 = (DtorName *)
             FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    pDVar3 = &vftable;
    uVar5 = 0x101012b;
    pDVar4[2].vftablePtr = pDVar2;
    goto LAB_004f9734;
  }
  goto LAB_004f9698;
  while (lVar6 = lVar6 + 1, lVar6 != 2) {
LAB_004f9674:
    if ("HmdTelemetry_Enter_VR_From_Don"[lVar6 + 0x1c] !=
        *(char *)((long)&pDVar2->vfunction5 + lVar6)) goto LAB_004f9698;
  }
  this->vftablePtr = (DtorName_vftable *)((long)&pDVar2->vfunction5 + 2);
LAB_004f9698:
  pDVar2 = (DtorName_vftable *)
           ConversionOperatorType::ConversionOperatorType
                     ((ConversionOperatorType *)this,(undefined1 *)0x0,param_2,param_3,param_4,
                      param_5,param_6,param_7);
  if (pDVar2 == (DtorName_vftable *)0x0) {
    return (DtorName *)0x0;
  }
  if (this[1].vftablePtr == this->vftablePtr) {
    return (DtorName *)pDVar2;
  }
  if (*(char *)&this->vftablePtr->vfunction5 != 'I') {
    return (DtorName *)pDVar2;
  }
  pDVar3 = (DtorName_vftable *)
           TemplateArgs::TemplateArgs
                     ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
  if (pDVar3 == (DtorName_vftable *)0x0) {
    return (DtorName *)0x0;
  }
  pDVar4 = (DtorName *)
           FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar5 = 0x1010125;
  pDVar4[2].vftablePtr = pDVar2;
  pDVar4[3].vftablePtr = pDVar3;
  pDVar3 = (DtorName_vftable *)&NameWithTemplateArgs::vftable;
LAB_004f9734:
  *(undefined4 *)&pDVar4[1].vftablePtr = uVar5;
  pDVar4->vftablePtr = pDVar3;
  return pDVar4;
}


// ==== 004fbcb4  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType  size=340

ElaboratedTypeSpefType * __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType
          (ElaboratedTypeSpefType *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ElaboratedTypeSpefType_vftable *pEVar1;
  ElaboratedTypeSpefType *pEVar2;
  ElaboratedTypeSpefType *pEVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  
  pEVar1 = this->vftablePtr;
  uVar4 = *(long *)&this->data - (long)pEVar1;
  if (uVar4 < 2) {
LAB_004fbd54:
    pEVar3 = (ElaboratedTypeSpefType *)
             NestedName::NestedName
                       ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,param_6
                        ,param_7);
    return pEVar3;
  }
  lVar5 = 0;
  pcVar6 = "struct";
  do {
    if ((&DAT_0021713c)[lVar5] != *(char *)((long)&pEVar1->vfunction5 + lVar5)) {
      if (uVar4 < 2) goto LAB_004fbd54;
      lVar5 = 0;
      pcVar6 = "union";
      goto LAB_004fbd28;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  pcVar7 = "";
LAB_004fbda0:
  this->vftablePtr = (ElaboratedTypeSpefType_vftable *)((long)&pEVar1->vfunction5 + 2);
  pEVar2 = (ElaboratedTypeSpefType *)
           NestedName::NestedName
                     ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,param_6,
                      param_7);
  pEVar3 = pEVar2;
  if ((pEVar2 != (ElaboratedTypeSpefType *)0x0) && (pcVar6 != pcVar7)) {
    pEVar3 = (ElaboratedTypeSpefType *)
             FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    (pEVar3->data).offset_0x10 = pcVar7;
    (pEVar3->data).offset_0x18 = (undefined8 *)pEVar2;
    (pEVar3->data).offset_0x8 = pcVar6;
    (pEVar3->data).offset_0x0 = 0x1010106;
    pEVar3->vftablePtr = &vftable;
  }
  return pEVar3;
  while (lVar5 = lVar5 + 1, lVar5 != 2) {
LAB_004fbd28:
    if ((&DAT_00212bd3)[lVar5] != *(char *)((long)&pEVar1->vfunction5 + lVar5)) {
      if (uVar4 < 2) goto LAB_004fbd54;
      lVar5 = 0;
      pcVar6 = "enum";
      goto LAB_004fbd80;
    }
  }
  pcVar7 = "";
  goto LAB_004fbda0;
  while (lVar5 = lVar5 + 1, lVar5 != 2) {
LAB_004fbd80:
    if ((&DAT_00222491)[lVar5] != *(char *)((long)&pEVar1->vfunction5 + lVar5)) goto LAB_004fbd54;
  }
  pcVar7 = "";
  goto LAB_004fbda0;
}


// ==== 004f0fcc  (anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr  size=2264

EnableIfAttr * __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr
          (EnableIfAttr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  SpecialName *pSVar4;
  ulong uVar5;
  ParameterPackExpansion *pPVar6;
  SpecialName *pSVar7;
  EnableIfAttr *pEVar8;
  ParameterPackExpansion *pPVar9;
  undefined8 extraout_x1;
  undefined8 uVar10;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  EnableIfAttr_vftable *pEVar11;
  EnableIfAttr_vftable *pEVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  EnableIfAttr_vftable *pEVar16;
  char *pcVar17;
  vfunction5 *pvVar18;
  vfunction5 **ppvVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined8 local_a8;
  undefined1 local_a0;
  ulong local_98;
  EnableIfAttr *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined1 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ParameterPackExpansion *local_48;
  
  puStack_88 = &local_70;
  puStack_78 = &stack0xffffffffffffffb0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_90 = this;
  local_80 = puStack_88;
  FUN_004f2e1c(&puStack_88,this + 0x53);
  local_90[0x54].vftablePtr = local_90[0x53].vftablePtr;
  pEVar12 = this->vftablePtr;
  pEVar11 = this[1].vftablePtr;
  if (pEVar11 == pEVar12) {
LAB_004f10c0:
    local_a8 = (NestedName *)(((ulong)local_a8 >> 0x10 & 0xffff) << 0x10);
    local_a0 = 0;
    local_98 = (long)this[0x5b].vftablePtr - (long)this[0x5a].vftablePtr >> 3;
                    /* try { // try from 004f10e0 to 004f10eb has its CatchHandler @ 004f18b8 */
    pSVar4 = (SpecialName *)
             NestedName::NestedName
                       ((NestedName *)this,(undefined1 *)&local_a8,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    pSVar7 = pSVar4;
    if (pSVar4 == (SpecialName *)0x0) goto LAB_004f1820;
    pEVar12 = this[0x5a].vftablePtr;
    uVar5 = (long)this[0x5b].vftablePtr - (long)pEVar12 >> 3;
    if (local_98 < uVar5) {
      if ((this[0x53].vftablePtr != this[0x54].vftablePtr) &&
         (pvVar18 = (this[0x53].vftablePtr)->vfunction5, pvVar18 != (vfunction5 *)0x0)) {
        ppvVar19 = &pEVar12->vfunction5 + local_98;
        bVar2 = true;
        uVar15 = local_98;
        uVar13 = local_98;
        do {
          uVar13 = uVar13 + 1;
          uVar20 = *(ulong *)(*ppvVar19 + 0x10);
          if ((ulong)(*(long *)(pvVar18 + 8) - *(long *)pvVar18 >> 3) <= uVar20) break;
          *(undefined8 *)(*ppvVar19 + 0x18) = *(undefined8 *)(*(long *)pvVar18 + uVar20 * 8);
          if (uVar5 == uVar13) {
            pEVar12 = this[0x5a].vftablePtr;
            goto LAB_004f12b0;
          }
          bVar2 = uVar13 < uVar5;
          if (this[0x53].vftablePtr == this[0x54].vftablePtr) break;
          pvVar18 = (this[0x53].vftablePtr)->vfunction5;
          ppvVar19 = &(this[0x5a].vftablePtr)->vfunction5 + uVar15;
          uVar15 = uVar15 + 1;
        } while (pvVar18 != (vfunction5 *)0x0);
        if (!bVar2) goto LAB_004f12b8;
      }
    }
    else {
LAB_004f12b0:
      this[0x5b].vftablePtr = (EnableIfAttr_vftable *)(&pEVar12->vfunction5 + local_98);
LAB_004f12b8:
      if ((this[1].vftablePtr == this->vftablePtr) ||
         ((uVar3 = *(byte *)&this->vftablePtr->vfunction5 - 0x2e, uVar3 < 0x32 &&
          ((1L << ((ulong)uVar3 & 0x3f) & 0x2000000800001U) != 0)))) goto LAB_004f1820;
                    /* try { // try from 004f12f0 to 004f12ff has its CatchHandler @ 004f18a8 */
      auVar23 = __strlen_chk("Ua9enable_ifI",0xe);
      uVar10 = auVar23._8_8_;
      uVar5 = auVar23._0_8_;
      pEVar12 = this->vftablePtr;
      pEVar11 = this[1].vftablePtr;
      if ((ulong)((long)pEVar11 - (long)pEVar12) < uVar5) {
LAB_004f1310:
        puVar21 = (undefined8 *)0x0;
LAB_004f1314:
        pPVar6 = (ParameterPackExpansion *)0x0;
                    /* try { // try from 004f1328 to 004f132f has its CatchHandler @ 004f18a4 */
        if ((((char)local_a8 != '\0') || (local_a8._1_1_ == '\0')) ||
           (pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                               ((ParameterPackExpansion *)this,uVar10,param_2,param_3,param_4,
                                param_5,param_6,param_7), uVar10 = extraout_x1_00,
           pPVar6 != (ParameterPackExpansion *)0x0)) {
          pEVar12 = this->vftablePtr;
          if ((pEVar12 == this[1].vftablePtr) || (*(char *)&pEVar12->vfunction5 != 'v')) {
            lVar22 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
            do {
                    /* try { // try from 004f143c to 004f1443 has its CatchHandler @ 004f18ac */
              local_48 = ParameterPackExpansion::ParameterPackExpansion
                                   ((ParameterPackExpansion *)this,uVar10,param_2,param_3,param_4,
                                    param_5,param_6,param_7);
              if (local_48 == (ParameterPackExpansion *)0x0) goto LAB_004f181c;
              FUN_004f2d28(this + 2,&local_48,param_2,param_3,param_4,param_5,param_6,param_7);
            } while ((this[1].vftablePtr != this->vftablePtr) &&
                    ((uVar3 = *(byte *)&this->vftablePtr->vfunction5 - 0x2e, uVar10 = extraout_x1_02
                     , 0x31 < uVar3 || ((1L << ((ulong)uVar3 & 0x3f) & 0x2000000800001U) == 0))));
            pEVar12 = this[3].vftablePtr;
            auVar23 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar22,
                                   (long)pEVar12,param_3,param_4,param_5,param_6,param_7);
            this[3].vftablePtr =
                 (EnableIfAttr_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar22);
            pSVar7 = (SpecialName *)
                     FUN_004f304c((long)(this + 0x66),0x40,pEVar12,param_3,param_4,param_5,param_6,
                                  param_7);
            *(undefined1 *)((long)&(pSVar7->data).offset_0x0 + 3) = 0;
            (pSVar7->data).offset_0x8 = (char *)pPVar6;
            (pSVar7->data).offset_0x10 = (char *)pSVar4;
            *(undefined1 *)&(pSVar7->data).offset_0x0 = 0x12;
            *(undefined2 *)((long)&(pSVar7->data).offset_0x0 + 1) = 0x100;
            *(undefined1 (*) [16])&(pSVar7->data).offset_0x18 = auVar23;
          }
          else {
            this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 1);
            pSVar7 = (SpecialName *)
                     FUN_004f304c((long)(this + 0x66),0x40,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
            *(undefined1 *)((long)&(pSVar7->data).offset_0x0 + 3) = 0;
            (pSVar7->data).offset_0x8 = (char *)pPVar6;
            (pSVar7->data).offset_0x10 = (char *)pSVar4;
            *(undefined1 *)&(pSVar7->data).offset_0x0 = 0x12;
            *(undefined2 *)((long)&(pSVar7->data).offset_0x0 + 1) = 0x100;
            (pSVar7->data).offset_0x18 = 0;
            pSVar7[1].vftablePtr = (SpecialName_vftable *)0x0;
          }
          pSVar7->vftablePtr = (SpecialName_vftable *)&FunctionEncoding::vftable;
          *(undefined8 **)&pSVar7[1].data = puVar21;
          *(undefined4 *)&pSVar7[1].data.offset_0x8 = local_a8._4_4_;
          *(undefined1 *)((long)&pSVar7[1].data.offset_0x8 + 4) = local_a0;
          goto LAB_004f1820;
        }
      }
      else {
        if (uVar5 != 0) {
          pcVar14 = "Ua9enable_ifI";
          uVar13 = uVar5;
          pEVar16 = pEVar12;
          do {
            if (*pcVar14 != *(char *)&pEVar16->vfunction5) goto LAB_004f1310;
            pcVar14 = pcVar14 + 1;
            pEVar16 = (EnableIfAttr_vftable *)((long)&pEVar16->vfunction5 + 1);
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        pEVar12 = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + uVar5);
        this->vftablePtr = pEVar12;
        lVar22 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
        while( true ) {
          if ((pEVar12 != pEVar11) && (*(char *)&pEVar12->vfunction5 == 'E')) {
            param_2 = (long)this[3].vftablePtr;
            this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 1);
            auVar23 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar22,param_2,
                                   param_3,param_4,param_5,param_6,param_7);
            this[3].vftablePtr =
                 (EnableIfAttr_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar22);
            puVar21 = FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
            *(undefined1 (*) [16])(puVar21 + 2) = auVar23;
            *(undefined4 *)(puVar21 + 1) = 0x1010109;
            *puVar21 = &vftable;
            uVar10 = extraout_x1_05;
            goto LAB_004f1314;
          }
                    /* try { // try from 004f13f8 to 004f13ff has its CatchHandler @ 004f18b4 */
          local_48 = (ParameterPackExpansion *)
                     EnableIfAttr(this,uVar10,param_2,param_3,param_4,param_5,param_6,param_7);
          if (local_48 == (ParameterPackExpansion *)0x0) break;
          FUN_004f2d28(this + 2,&local_48,param_2,param_3,param_4,param_5,param_6,param_7);
          pEVar12 = this->vftablePtr;
          pEVar11 = this[1].vftablePtr;
          uVar10 = extraout_x1_01;
        }
      }
    }
    goto LAB_004f181c;
  }
  if (*(char *)&pEVar12->vfunction5 == 'G') {
    if (1 < (ulong)((long)pEVar11 - (long)pEVar12)) {
      cVar1 = *(char *)((long)&pEVar12->vfunction5 + 1);
      if (cVar1 == 'R') {
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
        pPVar6 = (ParameterPackExpansion *)
                 NestedName::NestedName
                           ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,
                            param_6,param_7);
        if (pPVar6 != (ParameterPackExpansion *)0x0) {
          uVar5 = FUN_004f2fc0((long *)this,&local_a8);
          pEVar12 = this->vftablePtr;
          if ((pEVar12 == this[1].vftablePtr) || (*(char *)&pEVar12->vfunction5 != '_')) {
            if ((uVar5 & 1) == 0) goto LAB_004f181c;
          }
          else {
            this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 1);
          }
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "reference temporary for ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
      }
      else if (cVar1 == 'V') {
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
                    /* try { // try from 004f11bc to 004f1273 has its CatchHandler @ 004f18b0 */
        pPVar6 = (ParameterPackExpansion *)
                 NestedName::NestedName
                           ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,
                            param_6,param_7);
        if (pPVar6 != (ParameterPackExpansion *)0x0) {
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "guard variable for ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
      }
    }
    goto LAB_004f181c;
  }
  if (*(char *)&pEVar12->vfunction5 != 'T') goto LAB_004f10c0;
  if ((ulong)((long)pEVar11 - (long)pEVar12) < 2) {
switchD_004f1074_caseD_55:
    pEVar12 = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 1);
    this->vftablePtr = pEVar12;
    if (pEVar11 == pEVar12) {
      bVar2 = false;
    }
    else {
      bVar2 = *(char *)&pEVar12->vfunction5 == 'v';
    }
    uVar3 = FUN_004f2efc((long *)this);
    if (((uVar3 & 1) == 0) &&
       (pEVar8 = EnableIfAttr(this,extraout_x1_04,param_2,param_3,param_4,param_5,param_6,param_7),
       pEVar8 != (EnableIfAttr *)0x0)) {
      pSVar7 = (SpecialName *)
               FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      (pSVar7->data).offset_0x0 = 0x1010114;
      pSVar7->vftablePtr = &SpecialName::vftable;
      if (bVar2) {
        pcVar14 = "virtual thunk to ";
      }
      else {
        pcVar14 = "non-virtual thunk to ";
      }
      (pSVar7->data).offset_0x8 = pcVar14;
      (pSVar7->data).offset_0x10 = "";
      (pSVar7->data).offset_0x18 = pEVar8;
      goto LAB_004f1820;
    }
  }
  else {
    cVar1 = *(char *)((long)&pEVar12->vfunction5 + 1);
    switch(cVar1) {
    case 'A':
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
      pPVar6 = (ParameterPackExpansion *)
               EnableIfAttr(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pPVar6 != (ParameterPackExpansion *)0x0) {
        pSVar7 = (SpecialName *)
                 FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        pcVar14 = "template parameter object for ";
        pcVar17 = "";
LAB_004f17d0:
        (pSVar7->data).offset_0x0 = 0x1010114;
        pSVar7->vftablePtr = &SpecialName::vftable;
        (pSVar7->data).offset_0x8 = pcVar14;
        (pSVar7->data).offset_0x10 = pcVar17;
        (pSVar7->data).offset_0x18 = pPVar6;
        goto LAB_004f1820;
      }
      break;
    case 'B':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
      goto switchD_004f1074_caseD_55;
    case 'C':
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
      pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5
                          ,param_6,param_7);
      if (pPVar6 != (ParameterPackExpansion *)0x0) {
        auVar23 = FUN_004f18cc((long *)this,1);
        if (((auVar23._0_8_ != auVar23._8_8_) &&
            (pEVar12 = this->vftablePtr, pEVar12 != this[1].vftablePtr)) &&
           (*(char *)&pEVar12->vfunction5 == '_')) {
          this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 1);
          pPVar9 = ParameterPackExpansion::ParameterPackExpansion
                             ((ParameterPackExpansion *)this,auVar23._8_8_,param_2,param_3,param_4,
                              param_5,param_6,param_7);
          if (pPVar9 != (ParameterPackExpansion *)0x0) {
            pSVar7 = (SpecialName *)
                     FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
            (pSVar7->data).offset_0x8 = (char *)pPVar9;
            (pSVar7->data).offset_0x10 = (char *)pPVar6;
            (pSVar7->data).offset_0x0 = 0x1010115;
            pSVar7->vftablePtr = (SpecialName_vftable *)&CtorVtableSpecialName::vftable;
            goto LAB_004f1820;
          }
        }
      }
      break;
    case 'H':
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
      pPVar6 = (ParameterPackExpansion *)
               NestedName::NestedName
                         ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,
                          param_6,param_7);
      if (pPVar6 != (ParameterPackExpansion *)0x0) {
        pSVar7 = (SpecialName *)
                 FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        pcVar14 = "thread-local initialization routine for ";
        pcVar17 = "";
        goto LAB_004f17d0;
      }
      break;
    case 'I':
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
      pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5
                          ,param_6,param_7);
      if (pPVar6 != (ParameterPackExpansion *)0x0) {
        pSVar7 = (SpecialName *)
                 FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        pcVar14 = "typeinfo for ";
        pcVar17 = "";
        goto LAB_004f17d0;
      }
      break;
    default:
      switch(cVar1) {
      case 'S':
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
                    /* try { // try from 004f1080 to 004f1087 has its CatchHandler @ 004f18b0 */
        pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,
                            param_5,param_6,param_7);
        if (pPVar6 != (ParameterPackExpansion *)0x0) {
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "typeinfo name for ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
        break;
      case 'T':
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
        pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,
                            param_5,param_6,param_7);
        if (pPVar6 != (ParameterPackExpansion *)0x0) {
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "VTT for ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
        break;
      case 'U':
        goto switchD_004f1074_caseD_55;
      case 'V':
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
        pPVar6 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,
                            param_5,param_6,param_7);
        if (pPVar6 != (ParameterPackExpansion *)0x0) {
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "vtable for ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
        break;
      case 'W':
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
        local_a8 = NestedName::NestedName
                             ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,
                              param_6,param_7);
        if (local_a8 != (NestedName *)0x0) {
          pSVar7 = SpecialName::SpecialName
                             ((SpecialName *)this,"thread-local wrapper routine for ",&local_a8,
                              param_3,param_4,param_5,param_6,param_7);
          goto LAB_004f1820;
        }
        break;
      default:
        if (cVar1 != 'c') goto switchD_004f1074_caseD_55;
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar12->vfunction5 + 2);
        uVar3 = FUN_004f2efc((long *)this);
                    /* try { // try from 004f1550 to 004f1813 has its CatchHandler @ 004f18b0 */
        if ((((uVar3 & 1) == 0) && (uVar3 = FUN_004f2efc((long *)this), (uVar3 & 1) == 0)) &&
           (pPVar6 = (ParameterPackExpansion *)
                     EnableIfAttr(this,extraout_x1_03,param_2,param_3,param_4,param_5,param_6,
                                  param_7), pPVar6 != (ParameterPackExpansion *)0x0)) {
          pSVar7 = (SpecialName *)
                   FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          pcVar14 = "covariant return thunk to ";
          pcVar17 = "";
          goto LAB_004f17d0;
        }
      }
    }
  }
LAB_004f181c:
  pSVar7 = (SpecialName *)0x0;
LAB_004f1820:
  FUN_004f2de4((long *)&local_90);
  return (EnableIfAttr *)pSVar7;
}


// ==== 004f2ba4  (anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr  size=388

EnableIfAttr * __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::EnableIfAttr
          (EnableIfAttr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  EnableIfAttr *pEVar2;
  ParameterPackExpansion *pPVar3;
  BoolExpr *pBVar4;
  undefined8 extraout_x1;
  EnableIfAttr_vftable *pEVar5;
  EnableIfAttr_vftable *pEVar6;
  long lVar7;
  undefined1 auVar8 [16];
  EnableIfAttr *local_28;
  
  pEVar6 = this->vftablePtr;
  pEVar5 = this[1].vftablePtr;
  if (pEVar5 == pEVar6) {
LAB_004f2c14:
    pPVar3 = ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    return (EnableIfAttr *)pPVar3;
  }
  cVar1 = *(char *)&pEVar6->vfunction5;
  if (cVar1 == 'J') {
    pEVar6 = (EnableIfAttr_vftable *)((long)&pEVar6->vfunction5 + 1);
    this->vftablePtr = pEVar6;
    lVar7 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
    while ((pEVar6 == pEVar5 || (*(char *)&pEVar6->vfunction5 != 'E'))) {
      local_28 = EnableIfAttr(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_28 == (EnableIfAttr *)0x0) {
        return (EnableIfAttr *)0x0;
      }
      FUN_004f2d28(this + 2,&local_28,param_2,param_3,param_4,param_5,param_6,param_7);
      pEVar5 = this[1].vftablePtr;
      param_1 = extraout_x1;
      pEVar6 = this->vftablePtr;
    }
    pEVar5 = this[3].vftablePtr;
    this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar6->vfunction5 + 1);
    auVar8 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar7,(long)pEVar5,param_3,
                          param_4,param_5,param_6,param_7);
    this[3].vftablePtr = (EnableIfAttr_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar7);
    pEVar2 = (EnableIfAttr *)
             FUN_004f304c((long)(this + 0x66),0x20,pEVar5,param_3,param_4,param_5,param_6,param_7);
    *(undefined1 (*) [16])(pEVar2 + 2) = auVar8;
    *(undefined4 *)&pEVar2[1].vftablePtr = 0x1010121;
    pEVar2->vftablePtr = (EnableIfAttr_vftable *)&TemplateArgumentPack::vftable;
  }
  else {
    if (cVar1 == 'L') {
      if (((ulong)((long)pEVar5 - (long)pEVar6) < 2) ||
         (*(char *)((long)&pEVar6->vfunction5 + 1) != 'Z')) {
        pBVar4 = BoolExpr::BoolExpr((BoolExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
        return (EnableIfAttr *)pBVar4;
      }
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar6->vfunction5 + 2);
      pEVar2 = EnableIfAttr(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      if (cVar1 != 'X') goto LAB_004f2c14;
      this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar6->vfunction5 + 1);
      pEVar2 = (EnableIfAttr *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    }
    if (pEVar2 != (EnableIfAttr *)0x0) {
      pEVar6 = this->vftablePtr;
      if ((pEVar6 == this[1].vftablePtr) || (*(char *)&pEVar6->vfunction5 != 'E')) {
        pEVar2 = (EnableIfAttr *)0x0;
      }
      else {
        this->vftablePtr = (EnableIfAttr_vftable *)((long)&pEVar6->vfunction5 + 1);
      }
    }
  }
  return pEVar2;
}


// ==== 004f5494  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=112

EnclosingExpr * __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,char *param_1,undefined8 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  EnclosingExpr *pEVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pEVar1 = (EnclosingExpr *)
           FUN_004f304c((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  sVar2 = strlen(param_1);
  uVar3 = *param_2;
  (pEVar1->data).offset_0x8 = param_1;
  (pEVar1->data).offset_0x10 = param_1 + sVar2;
  (pEVar1->data).offset_0x0 = 0x1010135;
  pEVar1->vftablePtr = &vftable;
  (pEVar1->data).offset_0x18 = uVar3;
  (pEVar1->data).offset_0x20 = ")";
  (pEVar1->data).offset_0x28 = "";
  return pEVar1;
}


// ==== 004f7458  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_004f304c((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  uVar2 = *param_1;
  *(undefined4 *)(puVar1 + 1) = 0x1010135;
  *puVar1 = &vftable;
  puVar1[2] = "noexcept (";
  puVar1[3] = "";
  puVar1[4] = uVar2;
  puVar1[5] = ")";
  puVar1[6] = "";
  return;
}


// ==== 004f766c  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_004f304c((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  uVar2 = *param_1;
  *(undefined4 *)(puVar1 + 1) = 0x1010135;
  *puVar1 = &vftable;
  puVar1[2] = "sizeof... (";
  puVar1[3] = "";
  puVar1[4] = uVar2;
  puVar1[5] = ")";
  puVar1[6] = "";
  return;
}


// ==== 004f5c54  (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr  size=3052

FoldExpr * __thiscall
(anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr
          (FoldExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FoldExpr_vftable *pFVar1;
  FoldExpr_vftable *pFVar2;
  byte bVar3;
  bool bVar4;
  FoldExpr *pFVar5;
  FoldExpr *pFVar6;
  char *pcVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  FoldExpr_vftable *pFVar8;
  ulong uVar9;
  long lVar10;
  FoldExpr *pFVar11;
  FoldExpr *pFVar12;
  char *pcVar13;
  char *local_1b0;
  char *pcStack_1a8;
  char *local_1a0;
  char *pcStack_198;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  char *pcStack_178;
  char *local_170;
  char *pcStack_168;
  char *local_160;
  char *pcStack_158;
  char *local_150;
  char *pcStack_148;
  char *local_140;
  char *pcStack_138;
  char *local_130;
  char *pcStack_128;
  char *local_120;
  char *pcStack_118;
  char *local_110;
  char *pcStack_108;
  char *local_100;
  char *pcStack_f8;
  char *local_f0;
  char *pcStack_e8;
  char *local_e0;
  char *pcStack_d8;
  char *local_d0;
  char *pcStack_c8;
  char *local_c0;
  char *pcStack_b8;
  char *local_b0;
  char *pcStack_a8;
  char *local_a0;
  char *pcStack_98;
  char *local_90;
  char *pcStack_88;
  char *local_80;
  char *pcStack_78;
  char *local_70;
  char *pcStack_68;
  char *local_60;
  char *pcStack_58;
  char *local_50;
  char *pcStack_48;
  
  pFVar8 = this->vftablePtr;
  pFVar2 = *(FoldExpr_vftable **)&this->data;
  if (pFVar8 == pFVar2) {
    return (FoldExpr *)0x0;
  }
  if (*(char *)&pFVar8->vfunction5 != 'f') {
    return (FoldExpr *)0x0;
  }
  pFVar1 = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 1);
  this->vftablePtr = pFVar1;
  if (pFVar2 == pFVar1) {
    return (FoldExpr *)0x0;
  }
  bVar3 = *(byte *)&pFVar1->vfunction5;
  bVar4 = true;
  if (bVar3 < 0x6c) {
    if (bVar3 != 0x4c) {
      if (bVar3 != 0x52) {
        return (FoldExpr *)0x0;
      }
LAB_004f5ccc:
      bVar4 = false;
    }
  }
  else if (bVar3 != 0x6c) {
    if (bVar3 != 0x72) {
      return (FoldExpr *)0x0;
    }
    goto LAB_004f5ccc;
  }
  pFVar1 = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 2);
  uVar9 = (long)pFVar2 - (long)pFVar1;
  this->vftablePtr = pFVar1;
  if (1 < uVar9) {
    lVar10 = 0;
    do {
      if ((&DAT_00225776)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
        lVar10 = 0;
        goto LAB_004f60f0;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 2);
    pcVar7 = "&&";
    goto LAB_004f618c;
  }
LAB_004f5ce4:
  FUN_004f0f9c(&local_60,"eO");
  pFVar8 = this->vftablePtr;
  uVar9 = (long)pcStack_58 - (long)local_60;
  pFVar2 = pFVar8;
  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5d0c:
    FUN_004f0f9c(&local_70,"eq");
    pFVar8 = this->vftablePtr;
    uVar9 = (long)pcStack_68 - (long)local_70;
    pFVar2 = pFVar8;
    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5d34:
      FUN_004f0f9c(&local_80,"ge");
      pFVar8 = this->vftablePtr;
      uVar9 = (long)pcStack_78 - (long)local_80;
      pFVar2 = pFVar8;
      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5d5c:
        FUN_004f0f9c(&local_90,"gt");
        pFVar8 = this->vftablePtr;
        uVar9 = (long)pcStack_88 - (long)local_90;
        pFVar2 = pFVar8;
        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5d84:
          FUN_004f0f9c(&local_a0,"le");
          pFVar8 = this->vftablePtr;
          uVar9 = (long)pcStack_98 - (long)local_a0;
          pFVar2 = pFVar8;
          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5dac:
            FUN_004f0f9c(&local_b0,"ls");
            pFVar8 = this->vftablePtr;
            uVar9 = (long)pcStack_a8 - (long)local_b0;
            pFVar2 = pFVar8;
            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5dd4:
              FUN_004f0f9c(&local_c0,"lS");
              pFVar8 = this->vftablePtr;
              uVar9 = (long)pcStack_b8 - (long)local_c0;
              pFVar2 = pFVar8;
              if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5dfc:
                FUN_004f0f9c(&local_d0,"lt");
                pFVar8 = this->vftablePtr;
                uVar9 = (long)pcStack_c8 - (long)local_d0;
                pFVar2 = pFVar8;
                if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5e24:
                  FUN_004f0f9c(&local_e0,"mi");
                  pFVar8 = this->vftablePtr;
                  uVar9 = (long)pcStack_d8 - (long)local_e0;
                  pFVar2 = pFVar8;
                  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5e4c:
                    FUN_004f0f9c(&local_f0,"mI");
                    pFVar8 = this->vftablePtr;
                    uVar9 = (long)pcStack_e8 - (long)local_f0;
                    pFVar2 = pFVar8;
                    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5e74:
                      FUN_004f0f9c(&local_100,"ml");
                      pFVar8 = this->vftablePtr;
                      uVar9 = (long)pcStack_f8 - (long)local_100;
                      pFVar2 = pFVar8;
                      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5e9c:
                        FUN_004f0f9c(&local_110,"mL");
                        pFVar8 = this->vftablePtr;
                        uVar9 = (long)pcStack_108 - (long)local_110;
                        pFVar2 = pFVar8;
                        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5ec4:
                          FUN_004f0f9c(&local_120,"ne");
                          pFVar8 = this->vftablePtr;
                          uVar9 = (long)pcStack_118 - (long)local_120;
                          pFVar2 = pFVar8;
                          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5eec:
                            FUN_004f0f9c(&local_130,"oo");
                            pFVar8 = this->vftablePtr;
                            uVar9 = (long)pcStack_128 - (long)local_130;
                            pFVar2 = pFVar8;
                            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5f14:
                              FUN_004f0f9c(&local_140,"or");
                              pFVar8 = this->vftablePtr;
                              uVar9 = (long)pcStack_138 - (long)local_140;
                              pFVar2 = pFVar8;
                              if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5f3c:
                                FUN_004f0f9c(&local_150,"oR");
                                pFVar8 = this->vftablePtr;
                                uVar9 = (long)pcStack_148 - (long)local_150;
                                pFVar2 = pFVar8;
                                if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5f64:
                                  FUN_004f0f9c(&local_160,"pl");
                                  pFVar8 = this->vftablePtr;
                                  uVar9 = (long)pcStack_158 - (long)local_160;
                                  pFVar2 = pFVar8;
                                  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5f8c:
                                    FUN_004f0f9c(&local_170,"pL");
                                    pFVar8 = this->vftablePtr;
                                    uVar9 = (long)pcStack_168 - (long)local_170;
                                    pFVar2 = pFVar8;
                                    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5fb4:
                                      FUN_004f0f9c(&local_180,"rm");
                                      pFVar8 = this->vftablePtr;
                                      uVar9 = (long)pcStack_178 - (long)local_180;
                                      pFVar2 = pFVar8;
                                      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f5fdc:
                                        FUN_004f0f9c(&local_190,"rM");
                                        pFVar8 = this->vftablePtr;
                                        uVar9 = (long)pcStack_188 - (long)local_190;
                                        pFVar2 = pFVar8;
                                        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_004f6004:
                                          FUN_004f0f9c(&local_1a0,"rs");
                                          pFVar8 = this->vftablePtr;
                                          uVar9 = (long)pcStack_198 - (long)local_1a0;
                                          pFVar2 = pFVar8;
                                          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9)
                                          {
LAB_004f602c:
                                            FUN_004f0f9c(&local_1b0,"rS");
                                            pFVar8 = this->vftablePtr;
                                            uVar9 = (long)pcStack_1a8 - (long)local_1b0;
                                            pFVar2 = pFVar8;
                                            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9
                                               ) {
                                              return (FoldExpr *)0x0;
                                            }
                                            for (; local_1b0 != pcStack_1a8;
                                                local_1b0 = local_1b0 + 1) {
                                              if (*local_1b0 != *(char *)&pFVar2->vfunction5) {
                                                return (FoldExpr *)0x0;
                                              }
                                              pFVar2 = (FoldExpr_vftable *)
                                                       ((long)&pFVar2->vfunction5 + 1);
                                            }
                                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                            pcVar7 = ">>=";
                                          }
                                          else {
                                            for (; local_1a0 != pcStack_198;
                                                local_1a0 = local_1a0 + 1) {
                                              if (*local_1a0 != *(char *)&pFVar2->vfunction5)
                                              goto LAB_004f602c;
                                              pFVar2 = (FoldExpr_vftable *)
                                                       ((long)&pFVar2->vfunction5 + 1);
                                            }
                                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                            pcVar7 = ">>";
                                          }
                                        }
                                        else {
                                          for (; local_190 != pcStack_188; local_190 = local_190 + 1
                                              ) {
                                            if (*local_190 != *(char *)&pFVar2->vfunction5)
                                            goto LAB_004f6004;
                                            pFVar2 = (FoldExpr_vftable *)
                                                     ((long)&pFVar2->vfunction5 + 1);
                                          }
                                          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                          pcVar7 = "%=";
                                        }
                                      }
                                      else {
                                        for (; local_180 != pcStack_178; local_180 = local_180 + 1)
                                        {
                                          if (*local_180 != *(char *)&pFVar2->vfunction5)
                                          goto LAB_004f5fdc;
                                          pFVar2 = (FoldExpr_vftable *)
                                                   ((long)&pFVar2->vfunction5 + 1);
                                        }
                                        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                        pcVar7 = "%";
                                      }
                                    }
                                    else {
                                      for (; local_170 != pcStack_168; local_170 = local_170 + 1) {
                                        if (*local_170 != *(char *)&pFVar2->vfunction5)
                                        goto LAB_004f5fb4;
                                        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1)
                                        ;
                                      }
                                      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                      pcVar7 = "+=";
                                    }
                                  }
                                  else {
                                    for (; local_160 != pcStack_158; local_160 = local_160 + 1) {
                                      if (*local_160 != *(char *)&pFVar2->vfunction5)
                                      goto LAB_004f5f8c;
                                      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                                    }
                                    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                    pcVar7 = "+";
                                  }
                                }
                                else {
                                  for (; local_150 != pcStack_148; local_150 = local_150 + 1) {
                                    if (*local_150 != *(char *)&pFVar2->vfunction5)
                                    goto LAB_004f5f64;
                                    pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                                  }
                                  pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                  pcVar7 = "|=";
                                }
                              }
                              else {
                                for (; local_140 != pcStack_138; local_140 = local_140 + 1) {
                                  if (*local_140 != *(char *)&pFVar2->vfunction5) goto LAB_004f5f3c;
                                  pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                                }
                                pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                pcVar7 = "|";
                              }
                            }
                            else {
                              for (; local_130 != pcStack_128; local_130 = local_130 + 1) {
                                if (*local_130 != *(char *)&pFVar2->vfunction5) goto LAB_004f5f14;
                                pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                              }
                              pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                              pcVar7 = "||";
                            }
                          }
                          else {
                            for (; local_120 != pcStack_118; local_120 = local_120 + 1) {
                              if (*local_120 != *(char *)&pFVar2->vfunction5) goto LAB_004f5eec;
                              pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                            }
                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                            pcVar7 = "!=";
                          }
                        }
                        else {
                          for (; local_110 != pcStack_108; local_110 = local_110 + 1) {
                            if (*local_110 != *(char *)&pFVar2->vfunction5) goto LAB_004f5ec4;
                            pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                          }
                          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                          pcVar7 = "*=";
                        }
                      }
                      else {
                        for (; local_100 != pcStack_f8; local_100 = local_100 + 1) {
                          if (*local_100 != *(char *)&pFVar2->vfunction5) goto LAB_004f5e9c;
                          pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                        }
                        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                        pcVar7 = "*";
                      }
                    }
                    else {
                      for (; local_f0 != pcStack_e8; local_f0 = local_f0 + 1) {
                        if (*local_f0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5e74;
                        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                      }
                      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                      pcVar7 = "-=";
                    }
                  }
                  else {
                    for (; local_e0 != pcStack_d8; local_e0 = local_e0 + 1) {
                      if (*local_e0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5e4c;
                      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                    }
                    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                    pcVar7 = "-";
                  }
                }
                else {
                  for (; local_d0 != pcStack_c8; local_d0 = local_d0 + 1) {
                    if (*local_d0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5e24;
                    pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                  }
                  pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                  pcVar7 = "<";
                }
              }
              else {
                for (; local_c0 != pcStack_b8; local_c0 = local_c0 + 1) {
                  if (*local_c0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5dfc;
                  pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
                }
                pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                pcVar7 = "<<=";
              }
            }
            else {
              for (; local_b0 != pcStack_a8; local_b0 = local_b0 + 1) {
                if (*local_b0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5dd4;
                pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
              }
              pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
              pcVar7 = "<<";
            }
          }
          else {
            for (; local_a0 != pcStack_98; local_a0 = local_a0 + 1) {
              if (*local_a0 != *(char *)&pFVar2->vfunction5) goto LAB_004f5dac;
              pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
            }
            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
            pcVar7 = "<=";
          }
        }
        else {
          for (; local_90 != pcStack_88; local_90 = local_90 + 1) {
            if (*local_90 != *(char *)&pFVar2->vfunction5) goto LAB_004f5d84;
            pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
          }
          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
          pcVar7 = ">";
        }
      }
      else {
        for (; local_80 != pcStack_78; local_80 = local_80 + 1) {
          if (*local_80 != *(char *)&pFVar2->vfunction5) goto LAB_004f5d5c;
          pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
        }
        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
        pcVar7 = ">=";
      }
    }
    else {
      for (; local_70 != pcStack_68; local_70 = local_70 + 1) {
        if (*local_70 != *(char *)&pFVar2->vfunction5) goto LAB_004f5d34;
        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
      }
      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
      pcVar7 = "==";
    }
  }
  else {
    for (; local_60 != pcStack_58; local_60 = local_60 + 1) {
      if (*local_60 != *(char *)&pFVar2->vfunction5) goto LAB_004f5d0c;
      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction5 + 1);
    }
    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
    pcVar7 = "^=";
  }
  goto LAB_004f67b8;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f60f0:
    if ((&DAT_0021c9cd)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      lVar10 = 0;
      goto LAB_004f6164;
    }
  }
  pcVar7 = "&";
  goto LAB_004f6240;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6164:
    if ((&DAT_00226796)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      lVar10 = 0;
      goto LAB_004f6218;
    }
  }
  pcVar7 = "&=";
  goto LAB_004f618c;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6218:
    if ((&DAT_00226398)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      lVar10 = 0;
      goto LAB_004f6294;
    }
  }
  pcVar7 = "=";
  goto LAB_004f6240;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6294:
    if ("com.oculus.os.cm"[lVar10 + 0xe] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      if (uVar9 < 2) goto LAB_004f5ce4;
      lVar10 = 0;
      goto LAB_004f634c;
    }
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 4);
  pcVar7 = ",";
  goto LAB_004f67b8;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f634c:
    if ("orderedWallSurfaceIds"[lVar10 + 0x13] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      if (uVar9 < 2) goto LAB_004f5ce4;
      lVar10 = 0;
      goto LAB_004f6440;
    }
  }
  pcVar7 = ".*";
LAB_004f618c:
  pcVar13 = pcVar7 + 2;
  goto LAB_004f6244;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6440:
    if ((&DAT_00212a96)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      if (uVar9 < 2) goto LAB_004f5ce4;
      lVar10 = 0;
      goto LAB_004f6570;
    }
  }
  pcVar7 = "/";
LAB_004f6240:
  pcVar13 = pcVar7 + 1;
LAB_004f6244:
  this->vftablePtr = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 4);
  goto LAB_004f67c8;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6570:
    if ((&DAT_00225f03)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) {
      if (uVar9 < 2) goto LAB_004f5ce4;
      lVar10 = 0;
      goto LAB_004f6664;
    }
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 4);
  pcVar7 = "/=";
  goto LAB_004f67b8;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_004f6664:
    if ((&DAT_0021b3eb)[lVar10] != *(char *)((long)&pFVar1->vfunction5 + lVar10)) goto LAB_004f5ce4;
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction5 + 4);
  pcVar7 = "^";
LAB_004f67b8:
  this->vftablePtr = pFVar8;
  FUN_004f0f9c(&local_50,pcVar7);
  param_1 = extraout_x1;
  pcVar7 = local_50;
  pcVar13 = pcStack_48;
LAB_004f67c8:
  pFVar5 = (FoldExpr *)
           NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  if (pFVar5 != (FoldExpr *)0x0) {
    if ((bVar3 == 0x52) || (bVar3 == 0x4c)) {
      pFVar6 = (FoldExpr *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,extraout_x1_00,param_2,param_3,param_4,param_5,
                          param_6,param_7);
      if (pFVar6 == (FoldExpr *)0x0) {
        return (FoldExpr *)0x0;
      }
      pFVar11 = pFVar6;
      pFVar12 = pFVar5;
      if (!bVar4) {
        pFVar11 = pFVar5;
        pFVar12 = pFVar6;
      }
    }
    else {
      pFVar11 = pFVar5;
      pFVar12 = (FoldExpr *)0x0;
    }
    pFVar5 = (FoldExpr *)
             FUN_004f304c((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    (pFVar5->data).offset_0x8 = (long *)pFVar11;
    (pFVar5->data).offset_0x10 = (long *)pFVar12;
    (pFVar5->data).offset_0x18 = pcVar7;
    (pFVar5->data).offset_0x20 = pcVar13;
    (pFVar5->data).offset_0x0 = 0x1010140;
    pFVar5->vftablePtr = &vftable;
    (pFVar5->data).offset_0x28 = bVar4;
  }
  return pFVar5;
}


// ==== 004f3800  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference  size=616

ForwardTemplateReference * __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference
          (ForwardTemplateReference *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  ForwardTemplateReference *pFVar4;
  ForwardTemplateReference_vftable *pFVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  size_t __n;
  ulong uVar9;
  ForwardTemplateReference_vftable *pFVar10;
  ForwardTemplateReference_vftable *pFVar11;
  undefined8 local_50;
  long local_48;
  long local_38;
  
  pFVar11 = this->vftablePtr;
  pFVar10 = *(ForwardTemplateReference_vftable **)&this->data;
  if (pFVar11 == pFVar10) {
    return (ForwardTemplateReference *)0x0;
  }
  if (*(char *)&pFVar11->vfunction1 != 'T') {
    return (ForwardTemplateReference *)0x0;
  }
  pFVar5 = (ForwardTemplateReference_vftable *)((long)&pFVar11->vfunction1 + 1);
  local_38 = 0;
  this->vftablePtr = pFVar5;
  if (pFVar5 == pFVar10) {
    uVar3 = 0;
LAB_004f38c4:
    local_48 = 0;
    uVar9 = FUN_004f3e14((long *)this,&local_48);
    if (((uVar9 & 1) != 0) ||
       ((pFVar5 = this->vftablePtr, pFVar5 == *(ForwardTemplateReference_vftable **)&this->data ||
        (*(char *)&pFVar5->vfunction1 != '_')))) {
      return (ForwardTemplateReference *)0x0;
    }
    uVar9 = local_48 + 1;
  }
  else {
    if (*(char *)&pFVar5->vfunction1 == 'L') {
      this->vftablePtr = (ForwardTemplateReference_vftable *)((long)&pFVar11->vfunction1 + 2);
      uVar3 = FUN_004f3e14((long *)this,&local_38);
      if ((uVar3 & 1) != 0) {
        return (ForwardTemplateReference *)0x0;
      }
      pFVar11 = this->vftablePtr;
      pFVar10 = *(ForwardTemplateReference_vftable **)&this->data;
      if (pFVar11 == pFVar10) {
        return (ForwardTemplateReference *)0x0;
      }
      if (*(char *)&pFVar11->vfunction1 != '_') {
        return (ForwardTemplateReference *)0x0;
      }
      pFVar5 = (ForwardTemplateReference_vftable *)((long)&pFVar11->vfunction1 + 1);
      uVar3 = local_38 + 1;
      this->vftablePtr = pFVar5;
    }
    else {
      uVar3 = 0;
    }
    local_48 = 0;
    if ((pFVar5 == pFVar10) || (*(char *)&pFVar5->vfunction1 != '_')) goto LAB_004f38c4;
    uVar9 = 0;
  }
  cVar2 = *(char *)((long)&this[0x13].data.offset_0x8 + 1);
  this->vftablePtr = (ForwardTemplateReference_vftable *)((long)&pFVar5->vfunction1 + 1);
  if ((cVar2 == '\0') || (uVar3 != 0)) {
    lVar7 = this[0x10].data.offset_0x10;
    uVar1 = *(long *)&this[0x10].data.offset_0x18 - lVar7 >> 3;
    if ((uVar3 < uVar1) &&
       ((plVar8 = *(long **)(lVar7 + uVar3 * 8), plVar8 != (long *)0x0 &&
        (uVar9 < (ulong)(plVar8[1] - *plVar8 >> 3))))) {
      pFVar4 = *(ForwardTemplateReference **)(*plVar8 + uVar9 * 8);
    }
    else {
      pFVar4 = (ForwardTemplateReference *)0x0;
      if ((this[0x13].data.offset_0x10 == uVar3) && (uVar3 <= uVar1)) {
        if (uVar3 == uVar1) {
          local_50 = 0;
          FUN_004f2d28(&this[0x10].data.offset_0x10,&local_50,param_2,param_3,param_4,param_5,
                       param_6,param_7);
        }
        pFVar4 = (ForwardTemplateReference *)
                 NameType::NameType((NameType *)this,"auto",param_2,param_3,param_4,param_5,param_6,
                                    param_7);
      }
    }
  }
  else {
    pFVar4 = (ForwardTemplateReference *)
             FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    (pFVar4->data).offset_0x8 = uVar9;
    (pFVar4->data).offset_0x10 = 0;
    (pFVar4->data).offset_0x18 = 0;
    (pFVar4->data).offset_0x0 = 0x2020224;
    pFVar4->vftablePtr = &vftable;
    pFVar11 = *(ForwardTemplateReference_vftable **)&this[0x12].data;
    if (pFVar11 == (ForwardTemplateReference_vftable *)this[0x12].data.offset_0x8) {
      pFVar10 = this[0x12].vftablePtr;
      __n = (long)pFVar11 - (long)pFVar10;
      if (pFVar10 == (ForwardTemplateReference_vftable *)&this[0x12].data.offset_0x10) {
        pFVar5 = (ForwardTemplateReference_vftable *)malloc(__n * 2);
        uVar6 = extraout_x1_00;
        if (pFVar5 == (ForwardTemplateReference_vftable *)0x0) goto LAB_004f3a64;
        if (pFVar11 != pFVar10) {
          memmove(pFVar5,pFVar10,__n);
        }
        this[0x12].vftablePtr = pFVar5;
      }
      else {
        pFVar5 = (ForwardTemplateReference_vftable *)realloc(pFVar10,__n * 2);
        this[0x12].vftablePtr = pFVar5;
        if (pFVar5 == (ForwardTemplateReference_vftable *)0x0) {
          pFVar5 = (ForwardTemplateReference_vftable *)0x0;
          uVar6 = extraout_x1;
LAB_004f3a64:
                    /* WARNING: Subroutine does not return */
          std::terminate(pFVar5,uVar6,param_2,param_3,param_4,param_5,param_6,param_7);
        }
      }
      pFVar11 = (ForwardTemplateReference_vftable *)(&pFVar5->vfunction1 + ((long)__n >> 3));
      this[0x12].data.offset_0x8 = (ulong)(&pFVar5->vfunction1 + ((long)__n >> 2));
    }
    *(vfunction2 ***)&this[0x12].data = &pFVar11->vfunction2;
    pFVar11->vfunction1 = (vfunction1 *)pFVar4;
  }
  return pFVar4;
}


// ==== 004f77dc  (anonymous_namespace)::itanium_demangle::IntegerLiteral::IntegerLiteral  size=148

IntegerLiteral * __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::IntegerLiteral
          (IntegerLiteral *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  IntegerLiteral_vftable *pIVar1;
  IntegerLiteral *pIVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = param_2;
  auVar4 = FUN_004f18cc((long *)this,1);
  if (((auVar4._0_8_ == auVar4._8_8_) ||
      (pIVar1 = this->vftablePtr, pIVar1 == *(IntegerLiteral_vftable **)&this->data)) ||
     (*(char *)&pIVar1->vfunction5 != 'E')) {
    pIVar2 = (IntegerLiteral *)0x0;
  }
  else {
    this->vftablePtr = (IntegerLiteral_vftable *)((long)&pIVar1->vfunction5 + 1);
    pIVar2 = (IntegerLiteral *)
             FUN_004f304c((long)(this + 0x11),0x30,uVar3,param_3,param_4,param_5,param_6,param_7);
    (pIVar2->data).offset_0x8 = param_1;
    (pIVar2->data).offset_0x10 = param_2;
    *&(pIVar2->data).offset_0x18 = auVar4;
    (pIVar2->data).offset_0x0 = 0x1010146;
    pIVar2->vftablePtr = &vftable;
  }
  return pIVar2;
}


// ==== 004f6eac  (anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr  size=112

MemberExpr * __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr
          (MemberExpr *this,undefined8 *param_1,char *param_2,undefined8 *param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  MemberExpr *pMVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  pMVar1 = (MemberExpr *)
           FUN_004f304c((long)(this + 0x11),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar4 = *param_1;
  sVar2 = strlen(param_2);
  uVar3 = *param_3;
  (pMVar1->data).offset_0x8 = uVar4;
  (pMVar1->data).offset_0x10 = param_2;
  pMVar1->vftablePtr = &vftable;
  (pMVar1->data).offset_0x0 = 0x1010133;
  (pMVar1->data).offset_0x18 = param_2 + sVar2;
  (pMVar1->data).offset_0x20 = uVar3;
  return pMVar1;
}


// ==== 004f37ac  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=84

NameType * __thiscall
(anonymous_namespace)::itanium_demangle::NameType::NameType
          (NameType *this,char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NameType *pNVar1;
  size_t sVar2;
  
  pNVar1 = (NameType *)
           FUN_004f304c((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  sVar2 = strlen(param_1);
  pNVar1->vftablePtr = &vftable;
  (pNVar1->data).offset_0x0 = 0x1010107;
  (pNVar1->data).offset_0x8 = param_1;
  (pNVar1->data).offset_0x10 = param_1 + sVar2;
  return pNVar1;
}


// ==== 004f76c8  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=200

NameType * __thiscall
(anonymous_namespace)::itanium_demangle::NameType::NameType
          (NameType *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  NameType *pNVar2;
  long lVar3;
  char *pcVar4;
  NameType_vftable *pNVar5;
  ulong local_28;
  
  local_28 = 0;
  uVar1 = FUN_004f3e14((long *)this,(long *)&local_28);
  pNVar2 = (NameType *)0x0;
  if ((uVar1 & 1) == 0) {
    pcVar4 = (char *)this->vftablePtr;
    if (local_28 - 1 < (ulong)(*(long *)&this->data - (long)pcVar4)) {
      pNVar5 = (NameType_vftable *)((long)&((NameType_vftable *)pcVar4)->vfunction5 + local_28);
      this->vftablePtr = pNVar5;
      if (9 < local_28) {
        lVar3 = 0;
        do {
          if ("_GLOBAL__N"[lVar3] !=
              *(char *)((long)&((NameType_vftable *)pcVar4)->vfunction5 + lVar3)) goto LAB_004f7750;
          lVar3 = lVar3 + 1;
        } while (lVar3 != 10);
        pNVar5 = (NameType_vftable *)0x22d0a6;
        pcVar4 = "(anonymous namespace)";
      }
LAB_004f7750:
      pNVar2 = (NameType *)
               FUN_004f304c((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      (pNVar2->data).offset_0x8 = pcVar4;
      (pNVar2->data).offset_0x10 = (char *)pNVar5;
      (pNVar2->data).offset_0x0 = 0x1010107;
      pNVar2->vftablePtr = &vftable;
    }
    else {
      pNVar2 = (NameType *)0x0;
    }
  }
  return pNVar2;
}


// ==== 004fbaac  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=520

NameType * __thiscall
(anonymous_namespace)::itanium_demangle::NameType::NameType
          (NameType *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NameType_vftable *pNVar1;
  char **ppcVar2;
  NameType_vftable *pNVar3;
  byte bVar4;
  NameType *pNVar5;
  char *pcVar6;
  NodeArrayNode *pNVar7;
  ParameterPackExpansion *pPVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 uVar9;
  PixelVectorType_vftable *pPVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  pNVar3 = this->vftablePtr;
  if ((ulong)((long)*(NameType_vftable **)&this->data - (long)pNVar3) < 2) {
LAB_004fbac8:
    pNVar5 = (NameType *)0x0;
  }
  else {
    lVar11 = 0;
    do {
      if ((&DAT_00212aa3)[lVar11] != *(char *)((long)&pNVar3->vfunction5 + lVar11))
      goto LAB_004fbac8;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 2);
    pNVar1 = (NameType_vftable *)((long)&pNVar3->vfunction5 + 2);
    this->vftablePtr = pNVar1;
    if ((*(NameType_vftable **)&this->data == pNVar1) ||
       (bVar4 = *(byte *)&pNVar1->vfunction5, bVar4 < 0x31)) {
LAB_004fbc14:
      pNVar7 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
      if (pNVar7 == (NodeArrayNode *)0x0) {
        return (NameType *)0x0;
      }
      pNVar3 = this->vftablePtr;
      if ((pNVar3 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar3->vfunction5 != '_'))
      goto LAB_004fbac8;
      this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction5 + 1);
      pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,extraout_x1_00,param_2,param_3,param_4,
                          param_5,param_6,param_7);
      if (pPVar8 == (ParameterPackExpansion *)0x0) {
        return (NameType *)0x0;
      }
      pNVar5 = (NameType *)
               FUN_004f304c((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      uVar9 = 0x1010119;
      (pNVar5->data).offset_0x8 = (char *)pPVar8;
      (pNVar5->data).offset_0x10 = (char *)pNVar7;
      pPVar10 = (PixelVectorType_vftable *)&VectorType::vftable;
    }
    else if (bVar4 < 0x3a) {
      auVar12 = FUN_004f18cc((long *)this,0);
      ppcVar2 = &this[0x19].data.offset_0x8;
      pcVar6 = (char *)FUN_004f304c((long)ppcVar2,0x20,param_2,param_3,param_4,param_5,param_6,
                                    param_7);
      *(undefined1 (*) [16])(pcVar6 + 0x10) = auVar12;
      pcVar6[8] = '\a';
      pcVar6[9] = '\x01';
      pcVar6[10] = '\x01';
      pcVar6[0xb] = '\x01';
      *(NameType_vftable **)pcVar6 = &vftable;
      pNVar3 = this->vftablePtr;
      if ((pNVar3 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar3->vfunction5 != '_'))
      goto LAB_004fbac8;
      pNVar1 = (NameType_vftable *)((long)&pNVar3->vfunction5 + 1);
      this->vftablePtr = pNVar1;
      if ((pNVar1 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar1->vfunction5 != 'p')) {
        pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,
                            param_5,param_6,param_7);
        if (pPVar8 == (ParameterPackExpansion *)0x0) {
          return (NameType *)0x0;
        }
        pNVar5 = (NameType *)
                 FUN_004f304c((long)ppcVar2,0x20,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar9 = 0x1010119;
        (pNVar5->data).offset_0x8 = (char *)pPVar8;
        (pNVar5->data).offset_0x10 = pcVar6;
        pPVar10 = (PixelVectorType_vftable *)&VectorType::vftable;
      }
      else {
        this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction5 + 2);
        pNVar5 = (NameType *)
                 FUN_004f304c((long)ppcVar2,0x18,param_2,param_3,param_4,param_5,param_6,param_7);
        pPVar10 = &PixelVectorType::vftable;
        uVar9 = 0x101011a;
        (pNVar5->data).offset_0x8 = pcVar6;
      }
    }
    else {
      if (bVar4 != 0x5f) goto LAB_004fbc14;
      this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction5 + 3);
      pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7);
      if (pPVar8 == (ParameterPackExpansion *)0x0) {
        return (NameType *)0x0;
      }
      pNVar5 = (NameType *)
               FUN_004f304c((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      uVar9 = 0x1010119;
      (pNVar5->data).offset_0x8 = (char *)pPVar8;
      (pNVar5->data).offset_0x10 = (char *)0x0;
      pPVar10 = (PixelVectorType_vftable *)&VectorType::vftable;
    }
    (pNVar5->data).offset_0x0 = uVar9;
    pNVar5->vftablePtr = (NameType_vftable *)pPVar10;
  }
  return pNVar5;
}


// ==== 004f9544  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs  size=136

NameWithTemplateArgs * __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs
          (NameWithTemplateArgs *this,undefined8 param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NameType *pNVar1;
  TemplateArgs *pTVar2;
  NameType *pNVar3;
  
  pNVar1 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                              param_7);
  pNVar3 = pNVar1;
  if (((pNVar1 != (NameType *)0x0) &&
      (*(NameWithTemplateArgs_vftable **)&this->data != this->vftablePtr)) &&
     (*(char *)&this->vftablePtr->vfunction5 == 'I')) {
    pTVar2 = TemplateArgs::TemplateArgs
                       ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pTVar2 == (TemplateArgs *)0x0) {
      pNVar3 = (NameType *)0x0;
    }
    else {
      pNVar3 = (NameType *)
               FUN_004f304c((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      (pNVar3->data).offset_0x8 = (char *)pNVar1;
      (pNVar3->data).offset_0x10 = (char *)pTVar2;
      (pNVar3->data).offset_0x0 = 0x1010125;
      pNVar3->vftablePtr = (NameType_vftable *)&vftable;
    }
  }
  return (NameWithTemplateArgs *)pNVar3;
}


// ==== 004f2308  (anonymous_namespace)::itanium_demangle::NestedName::NestedName  size=2204

/* WARNING: Type propagation algorithm not settling */

NestedName * __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::NestedName
          (NestedName *this,undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NestedName *pNVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  StructuredBindingName *pSVar8;
  TemplateArgs *pTVar9;
  NestedName_vftable *pNVar10;
  NestedName *pNVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar14;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  NestedName_vftable **ppNVar15;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined4 uVar16;
  NestedName_vftable *pNVar17;
  long lVar18;
  NestedName_vftable *pNVar19;
  NameWithTemplateArgs_vftable *pNVar20;
  long lVar21;
  NestedName_vftable *pNVar22;
  NestedName *pNVar23;
  undefined1 uVar24;
  NestedName_vftable *local_70;
  NestedName_vftable *local_68;
  
  pNVar10 = this->vftablePtr;
  pNVar19 = this[1].vftablePtr;
  if ((pNVar10 != pNVar19) && (*(char *)&pNVar10->vfunction5 == 'L')) {
    pNVar10 = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 1);
    this->vftablePtr = pNVar10;
  }
  uVar5 = (long)pNVar19 - (long)pNVar10;
  if (pNVar19 == pNVar10) goto LAB_004f2440;
  cVar3 = *(char *)&pNVar10->vfunction5;
  if (cVar3 == 'Z') {
    this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 1);
    pNVar10 = (NestedName_vftable *)
              EnableIfAttr::EnableIfAttr
                        ((EnableIfAttr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                         param_7);
    if (pNVar10 != (NestedName_vftable *)0x0) {
      pNVar19 = this->vftablePtr;
      pNVar17 = this[1].vftablePtr;
      if ((pNVar19 != pNVar17) && (*(byte *)&pNVar19->vfunction5 == 0x45)) {
        pNVar22 = (NestedName_vftable *)((long)&pNVar19->vfunction5 + 1);
        this->vftablePtr = pNVar22;
        if (pNVar22 == pNVar17) {
LAB_004f2b28:
          pNVar19 = (NestedName_vftable *)
                    NestedName(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
          if (pNVar19 == (NestedName_vftable *)0x0) goto LAB_004f2b7c;
          pNVar17 = (NestedName_vftable *)
                    FUN_004fad48((byte *)this->vftablePtr,(byte *)this[1].vftablePtr);
          this->vftablePtr = pNVar17;
        }
        else {
          if (*(byte *)&pNVar22->vfunction5 != 0x73) {
            if (*(byte *)&pNVar22->vfunction5 == 100) {
              this->vftablePtr = (NestedName_vftable *)((long)&pNVar19->vfunction5 + 2);
              FUN_004f18cc((long *)this,1);
              pNVar19 = this->vftablePtr;
              if ((pNVar19 != this[1].vftablePtr) && (*(char *)&pNVar19->vfunction5 == '_')) {
                this->vftablePtr = (NestedName_vftable *)((long)&pNVar19->vfunction5 + 1);
                pNVar19 = (NestedName_vftable *)
                          NestedName(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
                if (pNVar19 != (NestedName_vftable *)0x0) goto LAB_004f2b50;
              }
              goto LAB_004f2b7c;
            }
            goto LAB_004f2b28;
          }
          pNVar19 = (NestedName_vftable *)((long)&pNVar19->vfunction5 + 2);
          this->vftablePtr = pNVar19;
          pNVar19 = (NestedName_vftable *)FUN_004fad48((byte *)pNVar19,(byte *)pNVar17);
          this->vftablePtr = pNVar19;
          pNVar19 = (NestedName_vftable *)
                    NameType::NameType((NameType *)this,"string literal",param_2,param_3,param_4,
                                       param_5,param_6,param_7);
        }
LAB_004f2b50:
        pNVar23 = (NestedName *)
                  FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        uVar16 = 0x1010118;
        pNVar23[2].vftablePtr = pNVar10;
        pNVar23[3].vftablePtr = pNVar19;
        pNVar20 = (NameWithTemplateArgs_vftable *)&LocalName::vftable;
        goto LAB_004f2b70;
      }
    }
LAB_004f2b7c:
    pNVar23 = (NestedName *)0x0;
  }
  else {
    if (cVar3 == 'S') {
      if ((1 < uVar5) && (*(char *)((long)&pNVar10->vfunction5 + 1) == 't')) goto LAB_004f2440;
      pNVar10 = (NestedName_vftable *)
                SpecialSubstitution::SpecialSubstitution
                          ((SpecialSubstitution *)this,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
      if ((pNVar10 == (NestedName_vftable *)0x0) ||
         (((this[1].vftablePtr == this->vftablePtr ||
           (*(char *)&this->vftablePtr->vfunction5 != 'I')) ||
          (pNVar19 = (NestedName_vftable *)
                     TemplateArgs::TemplateArgs
                               ((TemplateArgs *)this,(ulong)(param_1 != (undefined1 *)0x0),param_2,
                                param_3,param_4,param_5,param_6,param_7),
          pNVar19 == (NestedName_vftable *)0x0)))) goto LAB_004f2b7c;
      if (param_1 != (undefined1 *)0x0) {
        param_1[1] = 1;
      }
      pNVar23 = (NestedName *)
                FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      pNVar20 = &NameWithTemplateArgs::vftable;
      uVar16 = 0x1010125;
      pNVar23[2].vftablePtr = pNVar10;
      pNVar23[3].vftablePtr = pNVar19;
    }
    else {
      if (cVar3 == 'N') {
        this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 1);
        uVar7 = FUN_004f3738((long *)this);
        if (param_1 != (undefined1 *)0x0) {
          *(uint *)(param_1 + 4) = uVar7;
        }
        pNVar10 = this->vftablePtr;
        if (pNVar10 == this[1].vftablePtr) {
LAB_004f2618:
          if (param_1 == (undefined1 *)0x0) goto LAB_004f2624;
          uVar24 = 0;
        }
        else if (*(char *)&pNVar10->vfunction5 == 'O') {
          this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 1);
          if (param_1 == (undefined1 *)0x0) goto LAB_004f2624;
          uVar24 = 2;
        }
        else {
          if (*(char *)&pNVar10->vfunction5 != 'R') goto LAB_004f2618;
          this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 1);
          if (param_1 == (undefined1 *)0x0) goto LAB_004f2624;
          uVar24 = 1;
        }
        param_1[8] = uVar24;
LAB_004f2624:
        pNVar10 = this->vftablePtr;
        local_68 = (NestedName_vftable *)0x0;
        uVar14 = extraout_x1;
        if (1 < (ulong)((long)this[1].vftablePtr - (long)pNVar10)) {
          lVar18 = 0;
          do {
            if ((&DAT_00215dc9)[lVar18] != *(char *)((long)&pNVar10->vfunction5 + lVar18))
            goto LAB_004f268c;
            lVar18 = lVar18 + 1;
          } while (lVar18 != 2);
          this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + 2);
          local_68 = (NestedName_vftable *)
                     NameType::NameType((NameType *)this,"std",param_2,param_3,param_4,param_5,
                                        param_6,param_7);
          uVar14 = extraout_x1_00;
        }
LAB_004f268c:
        pNVar23 = this + 0x66;
        pNVar1 = this + 0x25;
        pNVar10 = local_68;
        do {
          while( true ) {
            pNVar19 = this[1].vftablePtr;
            while( true ) {
              pNVar17 = this->vftablePtr;
              if (pNVar17 != pNVar19) {
                if (*(char *)&pNVar17->vfunction5 == 'E') {
                  this->vftablePtr = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 1);
                  if ((pNVar10 != (NestedName_vftable *)0x0) &&
                     (this[0x25].vftablePtr != this[0x26].vftablePtr)) {
                    this[0x26].vftablePtr =
                         (NestedName_vftable *)&this[0x26].vftablePtr[-1].operator_delete;
                    return (NestedName *)pNVar10;
                  }
                  goto LAB_004f2b7c;
                }
                if (*(char *)&pNVar17->vfunction5 == 'L') {
                  pNVar17 = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 1);
                  this->vftablePtr = pNVar17;
                }
              }
              if (pNVar17 == pNVar19) goto LAB_004f2878;
              if (*(char *)&pNVar17->vfunction5 != 'M') break;
              this->vftablePtr = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 1);
              if (pNVar10 == (NestedName_vftable *)0x0) goto LAB_004f2b7c;
            }
            bVar4 = *(byte *)&pNVar17->vfunction5;
            if (bVar4 < 0x49) break;
            if (bVar4 == 0x49) {
              pTVar9 = TemplateArgs::TemplateArgs
                                 ((TemplateArgs *)this,(ulong)(param_1 != (undefined1 *)0x0),param_2
                                  ,param_3,param_4,param_5,param_6,param_7);
              if (pTVar9 == (TemplateArgs *)0x0) {
                return (NestedName *)0x0;
              }
              if (pNVar10 == (NestedName_vftable *)0x0) {
                return (NestedName *)0x0;
              }
              pNVar19 = (NestedName_vftable *)
                        FUN_004f304c((long)pNVar23,0x20,param_2,param_3,param_4,param_5,param_6,
                                     param_7);
              pNVar19->vfunction5 = (vfunction5 *)&NameWithTemplateArgs::vftable;
              pNVar19->vfunction5 = (vfunction5 *)pNVar10;
              pNVar19->~TooDark = (~TooDark *)pTVar9;
              *(undefined1 *)&pNVar19->vfunction5 = 0x25;
              *(undefined1 *)((long)&pNVar19->vfunction5 + 1) = 1;
              *(undefined2 *)((long)&pNVar19->vfunction5 + 2) = 0x101;
              if (param_1 != (undefined1 *)0x0) {
                param_1[1] = 1;
              }
              local_68 = pNVar19;
              FUN_004f2d28(pNVar1,&local_68,param_2,param_3,param_4,param_5,param_6,param_7);
              uVar14 = extraout_x1_01;
              pNVar10 = pNVar19;
            }
            else {
              if (bVar4 != 0x53) {
                if (bVar4 == 0x54) {
                  pNVar17 = (NestedName_vftable *)
                            ForwardTemplateReference::ForwardTemplateReference
                                      ((ForwardTemplateReference *)this,uVar14,param_2,param_3,
                                       param_4,param_5,param_6,param_7);
                }
                else {
LAB_004f2878:
                  pNVar17 = (NestedName_vftable *)
                            StructuredBindingName::StructuredBindingName
                                      ((StructuredBindingName *)this,param_1,param_2,param_3,param_4
                                       ,param_5,param_6,param_7);
                }
                if (pNVar17 == (NestedName_vftable *)0x0) {
                  return (NestedName *)0x0;
                }
joined_r0x004f277c:
                if (pNVar10 != (NestedName_vftable *)0x0) {
                  pNVar19 = (NestedName_vftable *)
                            FUN_004f304c((long)pNVar23,0x20,param_2,param_3,param_4,param_5,param_6,
                                         param_7);
                  pNVar19->vfunction5 = (vfunction5 *)pNVar10;
                  pNVar19->~TooDark = (~TooDark *)pNVar17;
                  *(undefined1 *)&pNVar19->vfunction5 = 0x17;
                  *(undefined1 *)((long)&pNVar19->vfunction5 + 1) = 1;
                  *(undefined2 *)((long)&pNVar19->vfunction5 + 2) = 0x101;
                  pNVar19->vfunction5 = (vfunction5 *)&vftable;
                  pNVar17 = pNVar19;
                }
                if (param_1 != (undefined1 *)0x0) {
                  param_1[1] = 0;
                }
                ppNVar15 = &local_68;
                goto LAB_004f28bc;
              }
              if ((1 < (ulong)((long)pNVar19 - (long)pNVar17)) &&
                 (*(char *)((long)&pNVar17->vfunction5 + 1) == 't')) goto LAB_004f2878;
              pNVar19 = (NestedName_vftable *)
                        SpecialSubstitution::SpecialSubstitution
                                  ((SpecialSubstitution *)this,uVar14,param_2,param_3,param_4,
                                   param_5,param_6,param_7);
              if (pNVar19 == (NestedName_vftable *)0x0) {
                return (NestedName *)0x0;
              }
              uVar14 = extraout_x1_02;
              pNVar17 = pNVar19;
              local_70 = pNVar19;
              if (pNVar10 != (NestedName_vftable *)0x0) {
                pNVar17 = (NestedName_vftable *)
                          FUN_004f304c((long)pNVar23,0x20,param_2,param_3,param_4,param_5,param_6,
                                       param_7);
                pNVar17->vfunction5 = (vfunction5 *)pNVar10;
                pNVar17->~TooDark = (~TooDark *)pNVar19;
                *(undefined1 *)&pNVar17->vfunction5 = 0x17;
                *(undefined1 *)((long)&pNVar17->vfunction5 + 1) = 1;
                *(undefined2 *)((long)&pNVar17->vfunction5 + 2) = 0x101;
                pNVar17->vfunction5 = (vfunction5 *)&vftable;
                uVar14 = extraout_x1_03;
              }
              if (param_1 != (undefined1 *)0x0) {
                param_1[1] = 0;
              }
              pNVar10 = pNVar17;
              local_68 = pNVar17;
              if (pNVar17 != pNVar19) {
                ppNVar15 = &local_70;
LAB_004f28bc:
                local_68 = pNVar17;
                FUN_004f2d28(pNVar1,ppNVar15,param_2,param_3,param_4,param_5,param_6,param_7);
                uVar14 = extraout_x1_04;
                pNVar10 = pNVar17;
              }
            }
          }
          if (bVar4 != 0x43) {
            if (bVar4 != 0x44) goto LAB_004f2878;
            if (1 < (ulong)((long)pNVar19 - (long)pNVar17)) {
              if ((*(byte *)((long)&pNVar17->vfunction5 + 1) | 0x20) == 0x74) {
                pNVar17 = (NestedName_vftable *)
                          FUN_004f3a68((long *)this,uVar14,param_2,param_3,param_4,param_5,param_6,
                                       param_7);
                if (pNVar17 == (NestedName_vftable *)0x0) {
                  return (NestedName *)0x0;
                }
                goto joined_r0x004f277c;
              }
              if (*(char *)((long)&pNVar17->vfunction5 + 1) == 'C') goto LAB_004f2878;
            }
          }
          if (pNVar10 == (NestedName_vftable *)0x0) goto LAB_004f2b7c;
          if ((((SpecialSubstitution_data *)&pNVar10->vfunction5)->offset_0x0 == ')') &&
             (iVar2 = *(int *)&((SpecialSubstitution_data *)&pNVar10->vfunction5)->offset_0x3,
             iVar2 - 2U < 4)) {
            pNVar10 = (NestedName_vftable *)
                      FUN_004f304c((long)pNVar23,0x10,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
            pNVar10->vfunction5 = (vfunction5 *)&ExpandedSpecialSubstitution::vftable;
            *(undefined1 *)&pNVar10->vfunction5 = 0x28;
            *(undefined1 *)((long)&pNVar10->vfunction5 + 1) = 1;
            *(undefined2 *)((long)&pNVar10->vfunction5 + 2) = 0x101;
            *(int *)&((SpecialSubstitution_data *)&pNVar10->vfunction5)->offset_0x3 = iVar2;
            pNVar17 = this->vftablePtr;
            pNVar19 = this[1].vftablePtr;
            local_68 = pNVar10;
          }
          if (pNVar17 == pNVar19) goto LAB_004f2b7c;
          if (*(char *)&pNVar17->vfunction5 == 'C') {
            pNVar22 = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 1);
            this->vftablePtr = pNVar22;
            if (pNVar22 == pNVar19) {
              bVar6 = false;
              pNVar22 = pNVar19;
            }
            else if (*(char *)&pNVar22->vfunction5 == 'I') {
              pNVar22 = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 2);
              bVar6 = true;
              this->vftablePtr = pNVar22;
            }
            else {
              bVar6 = false;
            }
            if ((pNVar19 == pNVar22) ||
               (uVar7 = (uint)*(byte *)&pNVar22->vfunction5,
               4 < *(byte *)&pNVar22->vfunction5 - 0x31)) goto LAB_004f2b7c;
            this->vftablePtr = (NestedName_vftable *)((long)&pNVar22->vfunction5 + 1);
            if (param_1 != (undefined1 *)0x0) {
              *param_1 = 1;
            }
            if ((bVar6) &&
               (pNVar11 = NestedName(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7),
               pNVar11 == (NestedName *)0x0)) goto LAB_004f2b7c;
            uVar24 = 0;
          }
          else {
            if (*(char *)&pNVar17->vfunction5 != 'D') {
              return (NestedName *)0x0;
            }
            if ((ulong)((long)pNVar19 - (long)pNVar17) < 2) {
              return (NestedName *)0x0;
            }
            bVar4 = *(byte *)((long)&pNVar17->vfunction5 + 1);
            uVar7 = (uint)bVar4;
            if (0x35 < bVar4) {
              return (NestedName *)0x0;
            }
            if ((1L << ((ulong)bVar4 & 0x3f) & 0x37000000000000U) == 0) {
              return (NestedName *)0x0;
            }
            uVar24 = 1;
            this->vftablePtr = (NestedName_vftable *)((long)&pNVar17->vfunction5 + 2);
            if (param_1 != (undefined1 *)0x0) {
              *param_1 = 1;
            }
          }
          puVar12 = FUN_004f304c((long)pNVar23,0x20,param_2,param_3,param_4,param_5,param_6,param_7)
          ;
          *(undefined4 *)(puVar12 + 1) = 0x101012a;
          *puVar12 = &CtorDtorName::vftable;
          puVar12[2] = pNVar10;
          *(undefined1 *)(puVar12 + 3) = uVar24;
          *(uint *)((long)puVar12 + 0x1c) = uVar7 - 0x30;
          puVar13 = FUN_004f304c((long)pNVar23,0x20,param_2,param_3,param_4,param_5,param_6,param_7)
          ;
          *(undefined4 *)(puVar13 + 1) = 0x1010117;
          *puVar13 = &vftable;
          puVar13[2] = pNVar10;
          puVar13[3] = puVar12;
          if (param_1 != (undefined1 *)0x0) {
            param_1[1] = 0;
          }
          pNVar10 = (NestedName_vftable *)
                    AbiTagAttr::AbiTagAttr
                              ((AbiTagAttr *)this,puVar13,param_2,param_3,param_4,param_5,param_6,
                               param_7);
          if (pNVar10 == (NestedName_vftable *)0x0) goto LAB_004f2b7c;
          local_68 = pNVar10;
          FUN_004f2d28(pNVar1,&local_68,param_2,param_3,param_4,param_5,param_6,param_7);
          uVar14 = extraout_x1_05;
        } while( true );
      }
LAB_004f2440:
      if (uVar5 < 3) {
LAB_004f2448:
        if (1 < uVar5) {
          lVar18 = 0;
          lVar21 = 2;
          do {
            if ((&DAT_00215dc9)[lVar18] != *(char *)((long)&pNVar10->vfunction5 + lVar18))
            goto LAB_004f2450;
            lVar18 = lVar18 + 1;
          } while (lVar18 != 2);
          goto LAB_004f24c8;
        }
LAB_004f2450:
        pNVar10 = (NestedName_vftable *)
                  StructuredBindingName::StructuredBindingName
                            ((StructuredBindingName *)this,param_1,param_2,param_3,param_4,param_5,
                             param_6,param_7);
        if (pNVar10 == (NestedName_vftable *)0x0) {
          return (NestedName *)0x0;
        }
      }
      else {
        lVar18 = 0;
        lVar21 = 3;
        do {
          if ((&DAT_00226980)[lVar18] != *(char *)((long)&pNVar10->vfunction5 + lVar18))
          goto LAB_004f2448;
          lVar18 = lVar18 + 1;
        } while (lVar18 != 3);
LAB_004f24c8:
        this->vftablePtr = (NestedName_vftable *)((long)&pNVar10->vfunction5 + lVar21);
        pSVar8 = StructuredBindingName::StructuredBindingName
                           ((StructuredBindingName *)this,param_1,param_2,param_3,param_4,param_5,
                            param_6,param_7);
        if (pSVar8 == (StructuredBindingName *)0x0) goto LAB_004f2b7c;
        pNVar10 = (NestedName_vftable *)
                  FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        pNVar10->vfunction5 = (vfunction5 *)pSVar8;
        *(undefined1 *)&pNVar10->vfunction5 = 0x27;
        *(undefined2 *)((long)&pNVar10->vfunction5 + 1) = 0x101;
        *(undefined1 *)((long)&pNVar10->vfunction5 + 3) = 1;
        pNVar10->vfunction5 = (vfunction5 *)&StdQualifiedName::vftable;
      }
      if (this[1].vftablePtr == this->vftablePtr) {
        return (NestedName *)pNVar10;
      }
      if (*(char *)&this->vftablePtr->vfunction5 != 'I') {
        return (NestedName *)pNVar10;
      }
      local_68 = pNVar10;
      FUN_004f2d28(this + 0x25,&local_68,param_2,param_3,param_4,param_5,param_6,param_7);
      pNVar19 = (NestedName_vftable *)
                TemplateArgs::TemplateArgs
                          ((TemplateArgs *)this,(ulong)(param_1 != (undefined1 *)0x0),param_2,
                           param_3,param_4,param_5,param_6,param_7);
      if (pNVar19 == (NestedName_vftable *)0x0) goto LAB_004f2b7c;
      if (param_1 != (undefined1 *)0x0) {
        param_1[1] = 1;
      }
      pNVar23 = (NestedName *)
                FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      pNVar20 = &NameWithTemplateArgs::vftable;
      uVar16 = 0x1010125;
      pNVar23[2].vftablePtr = pNVar10;
      pNVar23[3].vftablePtr = pNVar19;
    }
LAB_004f2b70:
    *(undefined4 *)&pNVar23[1].vftablePtr = uVar16;
    pNVar23->vftablePtr = (NestedName_vftable *)pNVar20;
  }
  return pNVar23;
}


// ==== 004f719c  (anonymous_namespace)::itanium_demangle::NewExpr::NewExpr  size=700

/* WARNING: Type propagation algorithm not settling */

NewExpr * __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::NewExpr
          (NewExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ParameterPackExpansion *pPVar4;
  NewExpr *pNVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  long lVar7;
  NewExpr_vftable *pNVar8;
  NewExpr_vftable *pNVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  NewExpr *local_58;
  
  pNVar9 = this->vftablePtr;
  pNVar8 = *(NewExpr_vftable **)&this->data;
  uVar10 = (long)pNVar8 - (long)pNVar9;
  if (uVar10 < 2) {
    return (NewExpr *)0x0;
  }
  lVar12 = 0;
  do {
    cVar2 = "Misc/System State Flags"[lVar12 + 0x15];
    cVar3 = *(char *)((long)&pNVar9->vfunction5 + lVar12);
    if (cVar2 != cVar3) goto LAB_004f71fc;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 2);
  pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 2);
  uVar10 = (long)pNVar8 - (long)pNVar9;
  this->vftablePtr = pNVar9;
LAB_004f71fc:
  if (uVar10 < 2) {
    return (NewExpr *)0x0;
  }
  cVar1 = *(char *)((long)&pNVar9->vfunction5 + 1);
  lVar12 = 0;
  while ((&DAT_002128ce)[lVar12] == *(char *)((long)&pNVar9->vfunction5 + lVar12)) {
    lVar12 = lVar12 + 1;
    if (lVar12 == 2) goto LAB_004f726c;
  }
  lVar12 = 0;
  do {
    if ((&DAT_00225694)[lVar12] != *(char *)((long)&pNVar9->vfunction5 + lVar12)) {
      return (NewExpr *)0x0;
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 2);
LAB_004f726c:
  lVar11 = *(long *)((this->data).offset_0x8 + 8);
  pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 2);
  puVar13 = (this->data).offset_0x8;
  lVar12 = *(long *)puVar13;
  this->vftablePtr = pNVar9;
  lVar12 = lVar11 - lVar12 >> 3;
  while ((pNVar9 == pNVar8 || (*(char *)&pNVar9->vfunction5 != '_'))) {
    local_58 = (NewExpr *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    if (local_58 == (NewExpr *)0x0) {
      return (NewExpr *)0x0;
    }
    FUN_004f2d28((undefined8 *)puVar13,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
    pNVar8 = *(NewExpr_vftable **)&this->data;
    param_1 = extraout_x1;
    pNVar9 = this->vftablePtr;
  }
  lVar11 = *(long *)(this->data).offset_0x8;
  lVar7 = *(long *)((this->data).offset_0x8 + 8);
  this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 1);
  auVar14 = FUN_004f7790((long)this,(void *)(lVar11 + lVar12 * 8),lVar7,param_3,param_4,param_5,
                         param_6,param_7);
  *(long *)((this->data).offset_0x8 + 8) = *(long *)(this->data).offset_0x8 + lVar12 * 8;
  pPVar4 = ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,auVar14._8_8_,lVar7,param_3,param_4,param_5,
                      param_6,param_7);
  if (pPVar4 == (ParameterPackExpansion *)0x0) {
    return (NewExpr *)0x0;
  }
  pNVar9 = this->vftablePtr;
  pNVar8 = *(NewExpr_vftable **)&this->data;
  if (1 < (ulong)((long)pNVar8 - (long)pNVar9)) {
    lVar12 = 0;
    while ("sceneApi"[lVar12 + 6] == *(char *)((long)&pNVar9->vfunction5 + lVar12)) {
      lVar12 = lVar12 + 1;
      if (lVar12 == 2) {
        lVar12 = *(long *)(this->data).offset_0x8;
        lVar11 = *(long *)((this->data).offset_0x8 + 8);
        pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 2);
        this->vftablePtr = pNVar9;
        lVar12 = lVar11 - lVar12 >> 3;
        uVar6 = extraout_x1_00;
        while ((pNVar9 == pNVar8 || (*(char *)&pNVar9->vfunction5 != 'E'))) {
          local_58 = (NewExpr *)
                     NodeArrayNode::NodeArrayNode
                               ((NodeArrayNode *)this,uVar6,lVar7,param_3,param_4,param_5,param_6,
                                param_7);
          if (local_58 == (NewExpr *)0x0) {
            return (NewExpr *)0x0;
          }
          FUN_004f2d28((undefined8 *)puVar13,&local_58,lVar7,param_3,param_4,param_5,param_6,param_7
                      );
          pNVar8 = *(NewExpr_vftable **)&this->data;
          uVar6 = extraout_x1_01;
          pNVar9 = this->vftablePtr;
        }
        lVar11 = *(long *)(this->data).offset_0x8;
        lVar7 = *(long *)((this->data).offset_0x8 + 8);
        this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 1);
        auVar15 = FUN_004f7790((long)this,(void *)(lVar11 + lVar12 * 8),lVar7,param_3,param_4,
                               param_5,param_6,param_7);
        *(long *)((this->data).offset_0x8 + 8) = *(long *)(this->data).offset_0x8 + lVar12 * 8;
        pNVar5 = (NewExpr *)
                 FUN_004f304c((long)&this[0xc].data.offset_0x28,0x40,lVar7,param_3,param_4,param_5,
                              param_6,param_7);
        *&(pNVar5->data).offset_0x8 = auVar14;
        (pNVar5->data).offset_0x18 = pPVar4;
        (pNVar5->data).offset_0x20 = auVar15._0_8_;
        (pNVar5->data).offset_0x0 = 0x1010139;
        pNVar5->vftablePtr = &vftable;
        (pNVar5->data).offset_0x28 = auVar15._8_8_;
        goto LAB_004f744c;
      }
    }
  }
  if ((pNVar9 == pNVar8) || (*(char *)&pNVar9->vfunction5 != 'E')) {
    return (NewExpr *)0x0;
  }
  this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction5 + 1);
  pNVar5 = (NewExpr *)
           FUN_004f304c((long)&this[0xc].data.offset_0x28,0x40,lVar7,param_3,param_4,param_5,param_6
                        ,param_7);
  *&(pNVar5->data).offset_0x8 = auVar14;
  (pNVar5->data).offset_0x20 = 0;
  (pNVar5->data).offset_0x28 = 0;
  (pNVar5->data).offset_0x0 = 0x1010139;
  pNVar5->vftablePtr = &vftable;
  (pNVar5->data).offset_0x18 = pPVar4;
LAB_004f744c:
  (pNVar5->data).offset_0x30 = cVar2 == cVar3;
  (pNVar5->data).offset_0x31 = cVar1 == 'a';
  return pNVar5;
}


// ==== 004f4094  (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode  size=5120

/* WARNING: Type propagation algorithm not settling */

NodeArrayNode * __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode
          (NodeArrayNode *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  NodeArrayNode_vftable *pNVar4;
  QualifiedName *pQVar5;
  BoolExpr *pBVar6;
  ForwardTemplateReference *pFVar7;
  ConversionExpr *pCVar8;
  FunctionParam *pFVar9;
  NodeArrayNode_vftable *pNVar10;
  PointerToMemberConversionExpr *pPVar11;
  NodeArrayNode *pNVar12;
  SubobjectExpr *pSVar13;
  NodeArrayNode_vftable *pNVar14;
  NewExpr *pNVar15;
  ParameterPackExpansion *pPVar16;
  FoldExpr *pFVar17;
  long extraout_x0;
  NodeArrayNode *pNVar18;
  long extraout_x0_00;
  NameType *pNVar19;
  NodeArrayNode_vftable *extraout_x0_01;
  NodeArrayNode *extraout_x0_02;
  NodeArrayNode *extraout_x0_03;
  NodeArrayNode *extraout_x0_04;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar20;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  uint uVar21;
  undefined4 uVar22;
  CallExpr_vftable *pCVar23;
  ArraySubscriptExpr_vftable *pAVar24;
  ThrowExpr_vftable *pTVar25;
  ulong uVar26;
  char *pcVar27;
  ~WarningDuringSetup *p_Var28;
  long lVar29;
  undefined1 auVar30 [16];
  NodeArrayNode_vftable *local_2c0;
  NodeArrayNode_vftable NStack_2b8;
  undefined8 local_270;
  long lStack_268;
  undefined8 local_260;
  long lStack_258;
  vfunction5 *local_250;
  vfunction7 *pvStack_248;
  vfunction5 *local_240;
  vfunction7 *pvStack_238;
  vfunction5 *local_230;
  vfunction7 *pvStack_228;
  vfunction5 *local_220;
  vfunction7 *pvStack_218;
  vfunction5 *local_210;
  vfunction7 *pvStack_208;
  vfunction5 *local_200;
  vfunction7 *pvStack_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  undefined8 local_1e0;
  long lStack_1d8;
  vfunction5 *local_1d0;
  vfunction7 *pvStack_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  vfunction5 *local_1b0;
  vfunction7 *pvStack_1a8;
  vfunction5 *local_1a0;
  vfunction7 *pvStack_198;
  vfunction5 *local_190;
  vfunction7 *pvStack_188;
  vfunction5 *local_180;
  vfunction7 *pvStack_178;
  vfunction5 *local_170;
  vfunction7 *pvStack_168;
  vfunction5 *local_160;
  vfunction7 *pvStack_158;
  vfunction5 *local_150;
  vfunction7 *pvStack_148;
  vfunction5 *local_140;
  vfunction7 *pvStack_138;
  vfunction5 *local_130;
  vfunction7 *pvStack_128;
  vfunction5 *local_120;
  vfunction7 *pvStack_118;
  vfunction5 *local_110;
  vfunction7 *pvStack_108;
  vfunction5 *local_100;
  vfunction7 *pvStack_f8;
  vfunction5 *local_f0;
  vfunction7 *pvStack_e8;
  vfunction5 *local_e0;
  vfunction7 *pvStack_d8;
  vfunction5 *local_d0;
  vfunction7 *pvStack_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  vfunction5 *local_a0;
  vfunction7 *local_98;
  vfunction5 *local_90;
  vfunction7 *local_88;
  vfunction5 *local_80;
  vfunction7 *local_78;
  vfunction5 *local_70;
  vfunction7 *local_68;
  undefined8 local_60;
  long local_58;
  vfunction5 *local_50;
  vfunction7 *local_48;
  NodeArrayNode_vftable *local_38;
  
  pNVar14 = this->vftablePtr;
  pNVar10 = this[1].vftablePtr;
  uVar26 = (long)pNVar10 - (long)pNVar14;
  if (uVar26 < 2) goto LAB_004f4100;
  lVar29 = 0;
  do {
    cVar2 = "Misc/System State Flags"[lVar29 + 0x15];
    cVar3 = *(char *)((long)&pNVar14->vfunction5 + lVar29);
    if (cVar2 != cVar3) goto LAB_004f40f0;
    lVar29 = lVar29 + 1;
  } while (lVar29 != 2);
  pNVar14 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
  uVar26 = (long)pNVar10 - (long)pNVar14;
  this->vftablePtr = pNVar14;
LAB_004f40f0:
  if (uVar26 < 2) goto LAB_004f4100;
  pNVar4 = (NodeArrayNode_vftable *)0x0;
  switch(*(undefined1 *)&pNVar14->vfunction5) {
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_004f4144_caseD_31:
    pQVar5 = QualifiedName::QualifiedName
                       ((QualifiedName *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7);
    return (NodeArrayNode *)pQVar5;
  case 0x4c:
    pBVar6 = BoolExpr::BoolExpr((BoolExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (NodeArrayNode *)pBVar6;
  case 0x54:
    pFVar7 = ForwardTemplateReference::ForwardTemplateReference
                       ((ForwardTemplateReference *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    return (NodeArrayNode *)pFVar7;
  case 0x61:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    if (bVar1 < 100) {
      if (bVar1 == 0x4e) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_80,"&=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_80;
        NStack_2b8.operator_delete = (operator_delete *)local_78;
      }
      else if (bVar1 == 0x53) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_90,"=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_90;
        NStack_2b8.operator_delete = (operator_delete *)local_88;
      }
      else {
        if (bVar1 != 0x61) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_50,"&&");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_50;
        NStack_2b8.operator_delete = (operator_delete *)local_48;
      }
      goto LAB_004f5378;
    }
    if (bVar1 < 0x74) {
      if (bVar1 == 100) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_60,"&");
        local_1e0 = local_60;
        lStack_1d8 = local_58;
        goto LAB_004f5254;
      }
      if (bVar1 == 0x6e) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_70,"&");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_70;
        NStack_2b8.operator_delete = (operator_delete *)local_68;
        goto LAB_004f5378;
      }
    }
    else {
      if (bVar1 == 0x74) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar4 = (NodeArrayNode_vftable *)
                 ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      }
      else {
        if (bVar1 != 0x7a) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar4 = (NodeArrayNode_vftable *)
                 NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      if (pNVar4 != (NodeArrayNode_vftable *)0x0) {
        local_2c0 = pNVar4;
        pNVar4 = (NodeArrayNode_vftable *)
                 EnclosingExpr::EnclosingExpr
                           ((EnclosingExpr *)this,"alignof (",&local_2c0,param_3,param_4,param_5,
                            param_6,param_7);
      }
    }
    break;
  case 99:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (0x6c < bVar1) {
      if (bVar1 != 0x6d) {
        if (bVar1 != 0x6f) {
          if (bVar1 == 0x76) {
            pCVar8 = ConversionExpr::ConversionExpr
                               ((ConversionExpr *)this,param_1,param_2,param_3,param_4,param_5,
                                param_6,param_7);
            return (NodeArrayNode *)pCVar8;
          }
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_b0,"~");
        local_1e0 = local_b0;
        lStack_1d8 = local_a8;
        goto LAB_004f5254;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_a0,",");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_a0;
      NStack_2b8.operator_delete = (operator_delete *)local_98;
      goto LAB_004f5378;
    }
    if (bVar1 != 99) {
      if (bVar1 != 0x6c) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      pNVar14 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      lVar29 = (long)this[3].vftablePtr - (long)this[2].vftablePtr;
      uVar20 = extraout_x1_05;
      while ((pNVar10 = this->vftablePtr, pNVar10 == this[1].vftablePtr ||
             (*(char *)&pNVar10->vfunction5 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,uVar20,param_2,param_3,param_4,param_5,param_6,param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_004f2d28(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar20 = extraout_x1_06;
      }
      goto LAB_004f4b68;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
    pPVar16 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar16 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar18 = NodeArrayNode(this,extraout_x1_12,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar18 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_004f304c((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar27 = "const_cast";
    p_Var28 = (~WarningDuringSetup *)0x214078;
    goto LAB_004f4da8;
  case 100:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (100 < bVar1) {
      switch(bVar1) {
      case 0x6c:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar14 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar14 != (NodeArrayNode_vftable *)0x0) {
          pNVar18 = (NodeArrayNode *)
                    FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          pNVar18[2].vftablePtr = pNVar14;
          *(bool *)&pNVar18[3].vftablePtr = cVar2 == cVar3;
          *(undefined4 *)&pNVar18[1].vftablePtr = 0x101013a;
          pNVar18->vftablePtr = (NodeArrayNode_vftable *)&DeleteExpr::vftable;
          *(undefined1 *)((long)&pNVar18[3].vftablePtr + 1) = 0;
          return pNVar18;
        }
        return (NodeArrayNode *)0x0;
      case 0x6d:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x75:
        return (NodeArrayNode *)0x0;
      case 0x6e:
        goto switchD_004f4144_caseD_31;
      case 0x73:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        local_38 = (NodeArrayNode_vftable *)
                   NodeArrayNode(this,extraout_x1_15,param_2,param_3,param_4,param_5,param_6,param_7
                                );
        if (local_38 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pcVar27 = ".*";
        goto LAB_004f52e4;
      case 0x74:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar14 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar10 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,extraout_x1_16,param_2,param_3,param_4,param_5,param_6,param_7)
        ;
        if (pNVar10 != (NodeArrayNode_vftable *)0x0) {
          pNVar18 = (NodeArrayNode *)
                    FUN_004f304c((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          *(undefined4 *)&pNVar18[1].vftablePtr = 0x1010133;
          pNVar18->vftablePtr = (NodeArrayNode_vftable *)&MemberExpr::vftable;
          pNVar18[2].vftablePtr = pNVar14;
          pNVar18[3].vftablePtr = (NodeArrayNode_vftable *)0x22acf2;
          pNVar18[4].vftablePtr = (NodeArrayNode_vftable *)0x22acf3;
          pNVar18[5].vftablePtr = pNVar10;
          return pNVar18;
        }
        return (NodeArrayNode *)0x0;
      case 0x76:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_d0,"/");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_d0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_c8;
        goto LAB_004f5378;
      default:
        if (bVar1 != 0x65) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_c0,"*");
        local_1e0 = local_c0;
        lStack_1d8 = local_b8;
        goto LAB_004f5254;
      }
    }
    if (bVar1 == 0x56) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_e0,"/=");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_e0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_d8;
      goto LAB_004f5378;
    }
    if (bVar1 == 0x61) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      pNVar14 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar14 != (NodeArrayNode_vftable *)0x0) {
        pNVar18 = (NodeArrayNode *)
                  FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        pNVar18[2].vftablePtr = pNVar14;
        *(bool *)&pNVar18[3].vftablePtr = cVar2 == cVar3;
        *(undefined4 *)&pNVar18[1].vftablePtr = 0x101013a;
        pNVar18->vftablePtr = (NodeArrayNode_vftable *)&DeleteExpr::vftable;
        *(undefined1 *)((long)&pNVar18[3].vftablePtr + 1) = 1;
        return pNVar18;
      }
      return (NodeArrayNode *)0x0;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
    pPVar16 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar16 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar18 = NodeArrayNode(this,extraout_x1_04,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar18 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_004f304c((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar27 = "dynamic_cast";
    p_Var28 = (~WarningDuringSetup *)0x2140b0;
    goto LAB_004f4da8;
  case 0x65:
    cVar2 = *(char *)((long)&pNVar14->vfunction5 + 1);
    if (cVar2 == 'O') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_100,"^=");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_100;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_f8;
      goto LAB_004f5378;
    }
    if (cVar2 == 'q') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_110,"==");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_110;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_108;
      goto LAB_004f5378;
    }
    if (cVar2 == 'o') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_f0,"^");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_f0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_e8;
      goto LAB_004f5378;
    }
    goto LAB_004f4100;
  case 0x66:
    cVar2 = *(char *)((long)&pNVar14->vfunction5 + 1);
    if ((cVar2 != 'p') &&
       (((cVar2 != 'L' || (uVar26 < 3)) || (9 < *(byte *)((long)&pNVar14->vfunction5 + 2) - 0x30))))
    {
      pFVar17 = FoldExpr::FoldExpr((FoldExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
      return (NodeArrayNode *)pFVar17;
    }
    pFVar9 = FunctionParam::FunctionParam
                       ((FunctionParam *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7);
    return (NodeArrayNode *)pFVar9;
  case 0x67:
    cVar2 = *(char *)((long)&pNVar14->vfunction5 + 1);
    if (cVar2 == 't') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_130,">");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_130;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_128;
      goto LAB_004f5378;
    }
    if (cVar2 == 'e') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_120,">=");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_120;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_118;
      goto LAB_004f5378;
    }
    goto LAB_004f4100;
  case 0x69:
    cVar2 = *(char *)((long)&pNVar14->vfunction5 + 1);
    if (cVar2 == 'l') {
      pNVar14 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      this->vftablePtr = pNVar14;
      lVar29 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      while ((pNVar14 == pNVar10 || (*(char *)&pNVar14->vfunction5 != 'E'))) {
        BracedExpr::BracedExpr
                  ((BracedExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (extraout_x0 == 0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_004f2d28(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        pNVar10 = this[1].vftablePtr;
        param_1 = extraout_x1_08;
        pNVar14 = this->vftablePtr;
      }
      pNVar10 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 1);
      auVar30 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar29,(long)pNVar10,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar29);
      pNVar18 = (NodeArrayNode *)
                FUN_004f304c((long)(this + 0x66),0x28,pNVar10,param_3,param_4,param_5,param_6,
                             param_7);
      uVar22 = 0x101013f;
      pNVar18[2].vftablePtr = (NodeArrayNode_vftable *)0x0;
      *(undefined1 (*) [16])(pNVar18 + 3) = auVar30;
      pAVar24 = (ArraySubscriptExpr_vftable *)&InitListExpr::vftable;
LAB_004f5058:
      *(undefined4 *)&pNVar18[1].vftablePtr = uVar22;
      pNVar18->vftablePtr = (NodeArrayNode_vftable *)pAVar24;
      return pNVar18;
    }
    if (cVar2 == 'x') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      pNVar14 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar10 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar10 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar18 = (NodeArrayNode *)
                FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      pAVar24 = &ArraySubscriptExpr::vftable;
      uVar22 = 0x1010130;
      pNVar18[2].vftablePtr = pNVar14;
      pNVar18[3].vftablePtr = pNVar10;
      goto LAB_004f5058;
    }
    goto LAB_004f4100;
  case 0x6c:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (bVar1 < 0x73) {
      if (bVar1 == 0x53) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_160,"<<=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_160;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_158;
      }
      else {
        if (bVar1 != 0x65) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_140,"<=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_140;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_138;
      }
    }
    else if (bVar1 == 0x73) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_150,"<<");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_150;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_148;
    }
    else {
      if (bVar1 != 0x74) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_170,"<");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_170;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_168;
    }
    goto LAB_004f5378;
  case 0x6d:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (bVar1 < 0x69) {
      if (bVar1 == 0x49) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_190,"-=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_190;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_188;
      }
      else {
        if (bVar1 != 0x4c) {
          if (bVar1 == 99) {
            this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
            pPVar11 = PointerToMemberConversionExpr::PointerToMemberConversionExpr
                                ((PointerToMemberConversionExpr *)this,param_1,param_2,param_3,
                                 param_4,param_5,param_6,param_7);
            return (NodeArrayNode *)pPVar11;
          }
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_1b0,"*=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_1b0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_1a8;
      }
      goto LAB_004f5378;
    }
    if (bVar1 == 0x69) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_180,"-");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_180;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_178;
      goto LAB_004f5378;
    }
    if (bVar1 == 0x6c) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_1a0,"*");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_1a0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_198;
      goto LAB_004f5378;
    }
    if (bVar1 != 0x6d) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
    this->vftablePtr = pNVar4;
    if ((pNVar4 != pNVar10) && (*(char *)&pNVar4->vfunction5 == '_')) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 3);
      FUN_004f0f9c(&local_1c0,"--");
      local_1e0 = local_1c0;
      lStack_1d8 = lStack_1b8;
      goto LAB_004f5254;
    }
    local_2c0 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pcVar27 = "--";
LAB_004f52a4:
    pNVar4 = (NodeArrayNode_vftable *)
             PostfixExpr::PostfixExpr
                       ((PostfixExpr *)this,&local_2c0,pcVar27,param_3,param_4,param_5,param_6,
                        param_7);
    break;
  case 0x6e:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    if (bVar1 < 0x74) {
      if (bVar1 == 0x61) {
LAB_004f47a8:
        pNVar15 = NewExpr::NewExpr((NewExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
        return (NodeArrayNode *)pNVar15;
      }
      if (bVar1 == 0x65) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_1d0,"!=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_1d0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_1c8;
        goto LAB_004f5378;
      }
      if (bVar1 == 0x67) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_1e0,"-");
        goto LAB_004f5254;
      }
    }
    else {
      if (bVar1 == 0x74) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_1f0,"!");
        local_1e0 = local_1f0;
        lStack_1d8 = lStack_1e8;
        goto LAB_004f5254;
      }
      if (bVar1 == 0x78) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar4 = (NodeArrayNode_vftable *)
                 NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar4 != (NodeArrayNode_vftable *)0x0) {
          local_2c0 = pNVar4;
          EnclosingExpr::EnclosingExpr
                    ((EnclosingExpr *)this,&local_2c0,param_2,param_3,param_4,param_5,param_6,
                     param_7);
          pNVar4 = extraout_x0_01;
        }
      }
      else if (bVar1 == 0x77) goto LAB_004f47a8;
    }
    break;
  case 0x6f:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (bVar1 < 0x6f) {
      if (bVar1 != 0x52) {
        if (bVar1 != 0x6e) {
          return (NodeArrayNode *)0x0;
        }
        goto switchD_004f4144_caseD_31;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_220,"|=");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_220;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_218;
    }
    else if (bVar1 == 0x6f) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_200,"||");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_200;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_1f8;
    }
    else {
      if (bVar1 != 0x72) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_210,"|");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_210;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_208;
    }
LAB_004f5378:
    BinaryExpr::BinaryExpr
              ((BinaryExpr *)this,NStack_2b8.~WarningDuringSetup,(long)NStack_2b8.operator_delete,
               param_3,param_4,param_5,param_6,param_7);
    return extraout_x0_03;
  case 0x70:
    cVar2 = *(char *)((long)&pNVar14->vfunction5 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    switch(cVar2) {
    case 'l':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_240,"+");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_240;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_238;
      goto LAB_004f5378;
    case 'm':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_230,"->*");
      NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_230;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_228;
      goto LAB_004f5378;
    case 'n':
    case 'o':
    case 'q':
    case 'r':
      break;
    case 'p':
      pNVar4 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      this->vftablePtr = pNVar4;
      if ((pNVar4 != pNVar10) && (*(char *)&pNVar4->vfunction5 == '_')) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 3);
        FUN_004f0f9c(&local_260,"++");
        local_1e0 = local_260;
        lStack_1d8 = lStack_258;
        goto LAB_004f5254;
      }
      local_2c0 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pcVar27 = "++";
      goto LAB_004f52a4;
    case 's':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&local_270,"+");
      local_1e0 = local_270;
      lStack_1d8 = lStack_268;
LAB_004f5254:
      PrefixExpr::PrefixExpr
                ((PrefixExpr *)this,local_1e0,lStack_1d8,param_3,param_4,param_5,param_6,param_7);
      return extraout_x0_02;
    case 't':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      local_2c0 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      local_38 = (NodeArrayNode_vftable *)
                 NodeArrayNode(this,extraout_x1_13,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_38 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pcVar27 = "->";
LAB_004f52e4:
      pNVar14 = (NodeArrayNode_vftable *)
                MemberExpr::MemberExpr
                          ((MemberExpr *)this,&local_2c0,pcVar27,&local_38,param_4,param_5,param_6,
                           param_7);
      return (NodeArrayNode *)pNVar14;
    default:
      if (cVar2 == 'L') {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&local_250,"+=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)local_250;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_248;
        goto LAB_004f5378;
      }
    }
    break;
  case 0x71:
    if (*(char *)((long)&pNVar14->vfunction5 + 1) == 'u') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      pNVar14 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar18 = NodeArrayNode(this,extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar18 == (NodeArrayNode *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar12 = NodeArrayNode(this,extraout_x1_01,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar12 == (NodeArrayNode *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      auVar30._8_8_ = pNVar12;
      auVar30._0_8_ = pNVar18;
      pNVar18 = (NodeArrayNode *)
                FUN_004f304c((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      uVar21 = 0x132;
      pCVar23 = (CallExpr_vftable *)&ConditionalExpr::vftable;
      goto LAB_004f4bac;
    }
LAB_004f4100:
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    break;
  case 0x72:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (bVar1 < 99) {
      if (bVar1 == 0x4d) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&NStack_2b8.~WarningDuringSetup,"%=");
        NStack_2b8.~WarningDuringSetup = NStack_2b8.~WarningDuringSetup;
        NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction7;
      }
      else {
        if (bVar1 != 0x53) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        FUN_004f0f9c(&NStack_2b8.vfunction5,">>=");
        NStack_2b8.~WarningDuringSetup = (~WarningDuringSetup *)NStack_2b8.vfunction5;
        NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction5;
      }
      goto LAB_004f5378;
    }
    if (bVar1 == 0x73) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&NStack_2b8.~WarningDuringSetup,">>");
      NStack_2b8.~WarningDuringSetup = NStack_2b8.~WarningDuringSetup;
      NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction5;
      goto LAB_004f5378;
    }
    if (bVar1 == 0x6d) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      FUN_004f0f9c(&NStack_2b8.~WarningDuringSetup,"%");
      goto LAB_004f5378;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
    pPVar16 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar16 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar18 = NodeArrayNode(this,extraout_x1_02,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar18 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_004f304c((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar27 = "reinterpret_cast";
    p_Var28 = (~WarningDuringSetup *)0x214089;
    goto LAB_004f4da8;
  case 0x73:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (0x6e < bVar1) {
      switch(bVar1) {
      case 0x6f:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pSVar13 = SubobjectExpr::SubobjectExpr
                            ((SubobjectExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                             param_7);
        return (NodeArrayNode *)pSVar13;
      case 0x70:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar14 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar18 = (NodeArrayNode *)
                  FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        uVar21 = 0x122;
        pTVar25 = (ThrowExpr_vftable *)&ParameterPackExpansion::vftable;
LAB_004f5130:
        *(uint *)&pNVar18[1].vftablePtr = uVar21 | 0x1010000;
        pNVar18->vftablePtr = (NodeArrayNode_vftable *)pTVar25;
        pNVar18[2].vftablePtr = pNVar14;
        return pNVar18;
      default:
        return (NodeArrayNode *)0x0;
      case 0x72:
        goto switchD_004f4144_caseD_31;
      case 0x74:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        local_2c0 = (NodeArrayNode_vftable *)
                    ParameterPackExpansion::ParameterPackExpansion
                              ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,
                               param_5,param_6,param_7);
        break;
      case 0x7a:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pcVar27 = "sizeof (";
      goto LAB_004f5178;
    }
    if (bVar1 == 0x50) {
      pNVar14 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      this->vftablePtr = pNVar14;
      lVar29 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      while ((pNVar14 == pNVar10 || (*(char *)&pNVar14->vfunction5 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    EnableIfAttr::EnableIfAttr
                              ((EnableIfAttr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_004f2d28(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        pNVar10 = this[1].vftablePtr;
        param_1 = extraout_x1_14;
        pNVar14 = this->vftablePtr;
      }
      param_2 = (long)this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 1);
      auVar30 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar29,param_2,param_3,
                             param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar29);
      local_2c0 = (NodeArrayNode_vftable *)
                  FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
      local_2c0->vfunction5 = (vfunction5 *)auVar30._0_8_;
      local_2c0->~WarningDuringSetup = (~WarningDuringSetup *)auVar30._8_8_;
      ((FunctionParam_data *)&local_2c0->vfunction5)->offset_0x0 = 0x1010100;
      local_2c0->vfunction5 = (vfunction5 *)&vftable;
LAB_004f5484:
      EnclosingExpr::EnclosingExpr
                ((EnclosingExpr *)this,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
      return extraout_x0_04;
    }
    if (bVar1 == 0x5a) {
      pNVar14 = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      this->vftablePtr = pNVar14;
      if (pNVar10 != pNVar14) {
        if (*(char *)&pNVar14->vfunction5 == 'f') {
          local_2c0 = (NodeArrayNode_vftable *)
                      FunctionParam::FunctionParam
                                ((FunctionParam *)this,param_1,param_2,param_3,param_4,param_5,
                                 param_6,param_7);
          if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
            return (NodeArrayNode *)0x0;
          }
          goto LAB_004f5484;
        }
        if (*(char *)&pNVar14->vfunction5 == 'T') {
          pNVar14 = (NodeArrayNode_vftable *)
                    ForwardTemplateReference::ForwardTemplateReference
                              ((ForwardTemplateReference *)this,param_1,param_2,param_3,param_4,
                               param_5,param_6,param_7);
          if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
            return (NodeArrayNode *)0x0;
          }
          pNVar18 = (NodeArrayNode *)
                    FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          uVar21 = 0x137;
          pTVar25 = (ThrowExpr_vftable *)&SizeofParamPackExpr::vftable;
          goto LAB_004f5130;
        }
      }
      goto LAB_004f4100;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
    pPVar16 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar16 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar18 = NodeArrayNode(this,extraout_x1_07,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar18 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_004f304c((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar27 = "static_cast";
    p_Var28 = (~WarningDuringSetup *)0x2140a3;
LAB_004f4da8:
    ((EnclosingExpr_data *)&pNVar4->vfunction5)->offset_0x0 = 0x1010136;
    pNVar4->vfunction5 = (vfunction5 *)&CastExpr::vftable;
    pNVar4->vfunction5 = (vfunction5 *)pcVar27;
    pNVar4->~WarningDuringSetup = p_Var28;
    pNVar4->vfunction5 = (vfunction5 *)pPVar16;
    pNVar4->~WarningDuringSetup = (~WarningDuringSetup *)pNVar18;
    break;
  case 0x74:
    bVar1 = *(byte *)((long)&pNVar14->vfunction5 + 1);
    if (0x6b < bVar1) {
      if (bVar1 != 0x6c) {
        if (bVar1 == 0x72) {
          this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
          pNVar19 = NameType::NameType((NameType *)this,"throw",param_2,param_3,param_4,param_5,
                                       param_6,param_7);
          return (NodeArrayNode *)pNVar19;
        }
        if (bVar1 != 0x77) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
        pNVar14 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar18 = (NodeArrayNode *)
                  FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        uVar21 = 0x141;
        pTVar25 = &ThrowExpr::vftable;
        goto LAB_004f5130;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      pNVar14 = (NodeArrayNode_vftable *)
                ParameterPackExpansion::ParameterPackExpansion
                          ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
      if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      lVar29 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      uVar20 = extraout_x1_10;
      while ((pNVar10 = this->vftablePtr, pNVar10 == this[1].vftablePtr ||
             (*(char *)&pNVar10->vfunction5 != 'E'))) {
        BracedExpr::BracedExpr
                  ((BracedExpr *)this,uVar20,param_2,param_3,param_4,param_5,param_6,param_7);
        if (extraout_x0_00 == 0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_004f2d28(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar20 = extraout_x1_11;
      }
      pNVar4 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar10->vfunction5 + 1);
      auVar30 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + lVar29,(long)pNVar4,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction5 + lVar29);
      pNVar18 = (NodeArrayNode *)
                FUN_004f304c((long)(this + 0x66),0x28,pNVar4,param_3,param_4,param_5,param_6,param_7
                            );
      uVar21 = 0x13f;
      pCVar23 = (CallExpr_vftable *)&InitListExpr::vftable;
      goto LAB_004f4bac;
    }
    if (bVar1 == 0x65) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      local_2c0 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      if (bVar1 != 0x69) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 2);
      local_2c0 = (NodeArrayNode_vftable *)
                  ParameterPackExpansion::ParameterPackExpansion
                            ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                             param_6,param_7);
    }
    if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pcVar27 = "typeid (";
LAB_004f5178:
    pNVar4 = (NodeArrayNode_vftable *)
             EnclosingExpr::EnclosingExpr
                       ((EnclosingExpr *)this,pcVar27,&local_2c0,param_3,param_4,param_5,param_6,
                        param_7);
    break;
  case 0x75:
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar14->vfunction5 + 1);
    pNVar14 = (NodeArrayNode_vftable *)
              NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
    if (pNVar14 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    auVar30 = (**(code **)(pNVar14->vfunction5 + 0x30))();
    pcVar27 = auVar30._0_8_;
    FUN_004f0f9c(&local_2c0,"__uuidof");
    pNVar10 = local_2c0;
    if ((long)auVar30._8_8_ - (long)pcVar27 == (long)NStack_2b8.vfunction5 - (long)local_2c0) {
      for (; pcVar27 != auVar30._8_8_; pcVar27 = pcVar27 + 1) {
        if (*pcVar27 != *(char *)&pNVar10->vfunction5) goto LAB_004f4b20;
        pNVar10 = (NodeArrayNode_vftable *)((long)&pNVar10->vfunction5 + 1);
      }
      pNVar10 = this->vftablePtr;
      if ((ulong)((long)this[1].vftablePtr - (long)pNVar10) < 2) goto LAB_004f4100;
      if (*(char *)&pNVar10->vfunction5 == 'z') {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar10->vfunction5 + 1);
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,extraout_x1_03,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      }
      else {
        if (*(char *)&pNVar10->vfunction5 != 't') goto LAB_004f4b20;
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar10->vfunction5 + 1);
        local_2c0 = (NodeArrayNode_vftable *)
                    ParameterPackExpansion::ParameterPackExpansion
                              ((ParameterPackExpansion *)this,extraout_x1_03,param_2,param_3,param_4
                               ,param_5,param_6,param_7);
      }
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar4 = &NStack_2b8;
      auVar30 = FUN_004f7790((long)this,&local_2c0,(long)pNVar4,param_3,param_4,param_5,param_6,
                             param_7);
    }
    else {
LAB_004f4b20:
      lVar29 = (long)this[3].vftablePtr - (long)this[2].vftablePtr;
      uVar20 = extraout_x1_03;
      while ((pNVar10 = this->vftablePtr, pNVar10 == this[1].vftablePtr ||
             (*(char *)&pNVar10->vfunction5 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    EnableIfAttr::EnableIfAttr
                              ((EnableIfAttr *)this,uVar20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_004f2d28(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar20 = extraout_x1_09;
      }
LAB_004f4b68:
      pNVar4 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar10->vfunction5 + 1);
      auVar30 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction5 + (lVar29 >> 3),
                             (long)pNVar4,param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr =
           (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction5 + (lVar29 >> 3));
    }
    pNVar18 = (NodeArrayNode *)
              FUN_004f304c((long)(this + 0x66),0x28,pNVar4,param_3,param_4,param_5,param_6,param_7);
    uVar21 = 0x138;
    pCVar23 = &CallExpr::vftable;
LAB_004f4bac:
    *(uint *)&pNVar18[1].vftablePtr = uVar21 | 0x1010000;
    pNVar18->vftablePtr = (NodeArrayNode_vftable *)pCVar23;
    pNVar18[2].vftablePtr = pNVar14;
    *(undefined1 (*) [16])(pNVar18 + 3) = auVar30;
    return pNVar18;
  }
  return (NodeArrayNode *)pNVar4;
}


