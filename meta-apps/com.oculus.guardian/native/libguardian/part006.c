// libguardian decompiled by Ghidra; functions in address order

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


// ==== 004f7790  FUN_004f7790  size=76

undefined1  [16]
FUN_004f7790(long param_1,void *param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  size_t __n;
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = FUN_004f304c(param_1 + 0x330,(int)param_3 - (int)param_2,param_3,param_4,param_5,
                              param_6,param_7,param_8);
  __n = param_3 - (long)param_2;
  if (__n != 0) {
    memmove(auVar1._0_8_,param_2,__n);
  }
  auVar1._8_8_ = (long)__n >> 3;
  return auVar1;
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


// ==== 004f7cf4  (anonymous_namespace)::itanium_demangle::IntegerLiteral::vfunction5  size=184

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::vfunction5
          (IntegerLiteral *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (3 < (ulong)((this->data).offset_0x10 - (this->data).offset_0x8)) {
    plVar3 = FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
    plVar3 = FUN_004f315c(plVar3,(void *)(this->data).offset_0x8,(this->data).offset_0x10,param_3,
                          param_4,param_5,param_6,param_7);
    FUN_004f315c(plVar3,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  }
  pcVar4 = *(char **)(this->data).offset_0x18;
  if (*pcVar4 == 'n') {
    FUN_004f315c(param_1,"-",0x22ad6a,param_3,param_4,param_5,param_6,param_7);
    pcVar4 = *(char **)(this->data).offset_0x18;
    pcVar5 = *(char **)((this->data).offset_0x18 + 8);
    if (pcVar5 != pcVar4) {
      pcVar4 = pcVar4 + 1;
    }
  }
  else {
    pcVar5 = *(char **)((this->data).offset_0x18 + 8);
  }
  FUN_004f315c(param_1,pcVar4,(long)pcVar5,param_3,param_4,param_5,param_6,param_7);
  pvVar1 = (void *)(this->data).offset_0x8;
  lVar2 = (this->data).offset_0x10;
  if (3 < (ulong)(lVar2 - (long)pvVar1)) {
    return;
  }
  FUN_004f315c(param_1,pvVar1,lVar2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f7dac  (anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5
          (BoolExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = "";
  pcVar2 = "IsContextPriorityExtensionPresent: false";
  if (*(char *)((long)&this[1].vftablePtr + 4) != '\0') {
    pcVar1 = "";
    pcVar2 = "IsContextPriorityExtensionPresent: true";
  }
  FUN_004f315c(param_1,pcVar2 + 0x23,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f7de0  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::vfunction5  size=292

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::vfunction5
          (FloatLiteralImpl<float> *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte *pbVar1;
  FloatLiteralImpl<float>_vftable *pFVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  char cVar12;
  char cVar13;
  undefined1 uStack_49;
  float local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  pFVar2 = this[2].vftablePtr;
  if (8 < (ulong)((long)this[3].vftablePtr + (1 - (long)pFVar2))) {
    lVar11 = 0;
    pfVar9 = (float *)&uStack_49;
    do {
      pbVar1 = (byte *)((long)&pFVar2->vfunction5 + lVar11);
      lVar11 = lVar11 + 2;
      bVar3 = *pbVar1;
      bVar4 = pbVar1[1];
      cVar12 = '\0';
      if (9 < bVar3 - 0x30) {
        cVar12 = '\t';
      }
      cVar13 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar13 = -0x57;
      }
      pfVar9 = (float *)((long)pfVar9 + 1);
      *(byte *)pfVar9 = cVar13 + bVar4 + (cVar12 + bVar3) * '\x10';
    } while (lVar11 != 8);
    if (local_48 < pfVar9) {
      pfVar10 = (float *)((ulong)local_48 | 1);
      do {
        cVar12 = *(char *)((long)pfVar10 + -1);
        *(char *)((long)pfVar10 + -1) = *(char *)pfVar9;
        *(char *)pfVar9 = cVar12;
        bVar6 = pfVar10 < (float *)((long)pfVar9 + -1);
        pfVar9 = (float *)((long)pfVar9 + -1);
        pfVar10 = (float *)((long)pfVar10 + 1);
      } while (bVar6);
    }
    puVar8 = &DAT_0021ef71;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    iVar7 = FUN_004f7f04((double)local_48[0],&local_40,0x18,0x18,&DAT_0021ef71,param_4,param_5,
                         param_6,param_7);
    FUN_004f315c(param_1,&local_40,(long)&local_40 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004f7f04  FUN_004f7f04  size=116

void FUN_004f7f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 004f7f78  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::vfunction5  size=288

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::vfunction5
          (FloatLiteralImpl<double> *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte *pbVar1;
  FloatLiteralImpl<double>_vftable *pFVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  char cVar12;
  char cVar13;
  char cStack_59;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  pFVar2 = this[2].vftablePtr;
  if (0x10 < (ulong)((long)this[3].vftablePtr + (1 - (long)pFVar2))) {
    lVar11 = 0;
    pcVar9 = &cStack_59;
    do {
      pbVar1 = (byte *)((long)&pFVar2->vfunction5 + lVar11);
      lVar11 = lVar11 + 2;
      bVar3 = *pbVar1;
      bVar4 = pbVar1[1];
      cVar12 = '\0';
      if (9 < bVar3 - 0x30) {
        cVar12 = '\t';
      }
      cVar13 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar13 = -0x57;
      }
      pcVar9 = pcVar9 + 1;
      *pcVar9 = cVar13 + bVar4 + (cVar12 + bVar3) * '\x10';
    } while (lVar11 != 0x10);
    if (&local_58 < pcVar9) {
      pcVar10 = (char *)((ulong)&local_58 | 1);
      do {
        cVar12 = pcVar10[-1];
        pcVar10[-1] = *pcVar9;
        *pcVar9 = cVar12;
        bVar6 = pcVar10 < pcVar9 + -1;
        pcVar9 = pcVar9 + -1;
        pcVar10 = pcVar10 + 1;
      } while (bVar6);
    }
    puVar8 = &DAT_00225779;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    iVar7 = FUN_004f7f04(local_58,&local_50,0x20,0x20,&DAT_00225779,param_4,param_5,param_6,param_7)
    ;
    FUN_004f315c(param_1,&local_50,(long)&local_50 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004f8098  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::vfunction5  size=292

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::vfunction5
          (FloatLiteralImpl<long_double> *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte *pbVar1;
  FloatLiteralImpl<long_double>_vftable *pFVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  char cVar12;
  char cVar13;
  char cStack_71;
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  pFVar2 = this[2].vftablePtr;
  if (0x20 < (ulong)((long)this[3].vftablePtr + (1 - (long)pFVar2))) {
    lVar11 = 0;
    pcVar9 = &cStack_71;
    do {
      pbVar1 = (byte *)((long)&pFVar2->vfunction5 + lVar11);
      lVar11 = lVar11 + 2;
      bVar3 = *pbVar1;
      bVar4 = pbVar1[1];
      cVar12 = '\0';
      if (9 < bVar3 - 0x30) {
        cVar12 = '\t';
      }
      cVar13 = -0x30;
      if (9 < bVar4 - 0x30) {
        cVar13 = -0x57;
      }
      pcVar9 = pcVar9 + 1;
      *pcVar9 = cVar13 + bVar4 + (cVar12 + bVar3) * '\x10';
    } while (lVar11 != 0x20);
    if (local_70 < pcVar9) {
      pcVar10 = (char *)((ulong)local_70 | 1);
      do {
        cVar12 = pcVar10[-1];
        pcVar10[-1] = *pcVar9;
        *pcVar9 = cVar12;
        bVar6 = pcVar10 < pcVar9 + -1;
        pcVar9 = pcVar9 + -1;
        pcVar10 = pcVar10 + 1;
      } while (bVar6);
    }
    puVar8 = &DAT_0022698d;
    uStack_3e = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_46 = 0;
    uStack_50 = 0;
    iVar7 = FUN_004f7f04(local_70[0],&local_60,0x2a,0x2a,&DAT_0022698d,param_4,param_5,param_6,
                         param_7);
    FUN_004f315c(param_1,&local_60,(long)&local_60 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004f81bc  (anonymous_namespace)::itanium_demangle::StringLiteral::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::StringLiteral::vfunction5
          (StringLiteral *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StringLiteral_vftable *pSVar1;
  
  FUN_004f315c(param_1,&DAT_00228503,0x228505,param_3,param_4,param_5,param_6,param_7);
  pSVar1 = this[2].vftablePtr;
  (**(code **)(pSVar1->vfunction5 + 0x20))(pSVar1,param_1);
  if (*(char *)((long)&pSVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pSVar1->vfunction5 + 0x28))(pSVar1,param_1);
  }
  FUN_004f315c(param_1,&DAT_002300c5,0x2300c7,param_3,param_4,param_5,param_6,param_7);
  return;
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


// ==== 004f8674  (anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5
          (UnnamedTypeName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_004f315c(param_1,"\'unnamed",0x2239e4,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_004f315c(plVar1,*(void **)(this->data).offset_0x8,
                        *(long *)((this->data).offset_0x8 + 8),param_3,param_4,param_5,param_6,
                        param_7);
  FUN_004f315c(plVar1,"\'",0x22fcc3,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f86b8  (anonymous_namespace)::itanium_demangle::SyntheticTemplateParamName::vfunction5  size=272

void __thiscall
(anonymous_namespace)::itanium_demangle::SyntheticTemplateParamName::vfunction5
          (SyntheticTemplateParamName *this,long *param_1,undefined *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  byte abStack_40 [21];
  undefined1 auStack_2b [3];
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  iVar3 = *(int *)((long)&(this->data).offset_0x0 + 4);
  if (iVar3 == 0) {
    puVar6 = &DAT_0022638f;
LAB_004f8714:
    param_2 = puVar6 + 2;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 1) goto LAB_004f8720;
      puVar6 = &DAT_002268cb;
      goto LAB_004f8714;
    }
    puVar6 = &DAT_002260f6;
    param_2 = &DAT_002260f9;
  }
  FUN_004f315c(param_1,puVar6,(long)param_2,param_3,param_4,param_5,param_6,param_7);
LAB_004f8720:
  iVar3 = (this->data).offset_0x8;
  if (iVar3 != 0) {
    uVar4 = iVar3 - 1;
    if (uVar4 == 0) {
      FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
      lVar2 = param_1[1];
      param_1[1] = lVar2 + 1;
      *(undefined1 *)(*param_1 + lVar2) = 0x30;
    }
    else {
      uVar7 = (ulong)uVar4;
      lVar2 = 0x14;
      do {
        lVar8 = lVar2;
        abStack_40[lVar8] = (char)uVar7 + (char)(uVar7 / 10) * -10 | 0x30;
        bVar1 = 9 < uVar7;
        uVar7 = uVar7 / 10;
        lVar2 = lVar8 + -1;
      } while (bVar1);
      FUN_004f315c(param_1,abStack_40 + lVar8,(long)auStack_2b,param_3,param_4,param_5,param_6,
                   param_7);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004f87c8  (anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction5  size=20

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction5
          (TypeTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_004f315c(param_1,"typename ",0x230eff,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f87dc  (anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction6  size=84

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction6
          (TypeTemplateParamDecl *this,undefined8 param_1)

{
  TypeTemplateParamDecl_vftable *pTVar1;
  
  pTVar1 = this[2].vftablePtr;
  (**(code **)(pTVar1->vfunction5 + 0x20))(pTVar1);
  if (*(char *)((long)&pTVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004f882c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pTVar1->vfunction5 + 0x28))(pTVar1,param_1);
  return;
}


// ==== 004f8830  (anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction5
          (NonTypeTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  NonTypeTemplateParamDecl_vftable *pNVar2;
  ulong uVar3;
  
  (**(code **)((this[3].vftablePtr)->vfunction5 + 0x20))();
  pNVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pNVar2->vfunction5 + 1);
  if ((cVar1 != '\0') &&
     ((cVar1 != '\x02' ||
      (uVar3 = (**(code **)pNVar2->vfunction5)(pNVar2,param_1), (uVar3 & 1) == 0)))) {
    FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 004f88a0  (anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction6  size=96

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction6
          (NonTypeTemplateParamDecl *this,undefined8 param_1)

{
  NonTypeTemplateParamDecl_vftable *pNVar1;
  
  pNVar1 = this[2].vftablePtr;
  (**(code **)(pNVar1->vfunction5 + 0x20))(pNVar1);
  if (*(char *)((long)&pNVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pNVar1->vfunction5 + 0x28))(pNVar1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x004f88fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction5 + 0x28))(this[3].vftablePtr,param_1);
  return;
}


// ==== 004f8900  (anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::vfunction5  size=76

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::vfunction5
          (TemplateTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  pcVar1 = "";
  FUN_004f315c(param_1,"template<",0x2284f0,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 3),param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(param_1,"> typename ",0x230eff,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f894c  FUN_004f894c  size=212

void FUN_004f894c(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  if (param_1[1] != 0) {
    lVar3 = 0;
    bVar4 = true;
    lVar5 = param_2[1];
    do {
      lVar6 = lVar5;
      if (!bVar4) {
        FUN_004f315c(param_2,&DAT_002315e4,0x2315e6,param_4,param_5,param_6,param_7,param_8);
        lVar6 = param_2[1];
      }
      plVar2 = *(long **)(*param_1 + lVar3 * 8);
      (**(code **)(*plVar2 + 0x20))(plVar2,param_2);
      if (*(char *)((long)plVar2 + 9) != '\x01') {
        (**(code **)(*plVar2 + 0x28))(plVar2,param_2);
      }
      lVar1 = param_2[1];
      if (lVar6 == lVar1) {
        param_2[1] = lVar5;
        lVar1 = lVar5;
      }
      else {
        bVar4 = false;
      }
      lVar3 = lVar3 + 1;
      lVar5 = lVar1;
    } while (lVar3 != param_1[1]);
  }
  return;
}


// ==== 004f8a20  (anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction5
          (TemplateParamPackDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction5 + 0x20))();
  FUN_004f315c(param_1,&DAT_0022ac9c,0x22ac9f,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f8a50  (anonymous_namespace)::itanium_demangle::QualType::vfunction6  size=16

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction6(QualType *this)

{
                    /* WARNING: Could not recover jumptable at 0x004f8a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))();
  return;
}


// ==== 004f8a60  (anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5  size=80

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5
          (ClosureTypeName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char *pcVar2;
  
  plVar1 = FUN_004f315c(param_1,&DAT_0022574e,0x225755,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_004f315c(plVar1,this[6].vftablePtr,(long)this[7].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  pcVar2 = "";
  FUN_004f315c(plVar1,"\'",0x22fcc3,param_3,param_4,param_5,param_6,param_7);
  FUN_004f8ab0((long)this,param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f8ab0  FUN_004f8ab0  size=140

void FUN_004f8ab0(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  char *pcVar2;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    puVar1 = &DAT_00228505;
    FUN_004f315c(param_2,&DAT_00228504,0x228505,param_4,param_5,param_6,param_7,param_8);
    FUN_004f894c((long *)(param_1 + 0x10),param_2,puVar1,param_4,param_5,param_6,param_7,param_8);
    FUN_004f315c(param_2,">",0x2282fb,param_4,param_5,param_6,param_7,param_8);
  }
  pcVar2 = "";
  FUN_004f315c(param_2,"(",0x22fb02,param_4,param_5,param_6,param_7,param_8);
  FUN_004f894c((long *)(param_1 + 0x20),param_2,pcVar2,param_4,param_5,param_6,param_7,param_8);
  FUN_004f315c(param_2,")",0x22fa97,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 004f8b3c  (anonymous_namespace)::itanium_demangle::LambdaExpr::vfunction5  size=88

void __thiscall
(anonymous_namespace)::itanium_demangle::LambdaExpr::vfunction5
          (LambdaExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  pcVar1 = "";
  FUN_004f315c(param_1,"[]",0x225c38,param_3,param_4,param_5,param_6,param_7);
  if (*(char *)&(this[2].vftablePtr)->vfunction5 == '-') {
    FUN_004f8ab0((long)this[2].vftablePtr,param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f315c(param_1,&DAT_0021193d,0x211942,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f8b94  (anonymous_namespace)::itanium_demangle::EnumLiteral::vfunction5  size=184

void __thiscall
(anonymous_namespace)::itanium_demangle::EnumLiteral::vfunction5
          (EnumLiteral *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  EnumLiteral_vftable *pEVar1;
  EnumLiteral_vftable *pEVar2;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  pEVar2 = this[2].vftablePtr;
  (**(code **)(pEVar2->vfunction5 + 0x20))(pEVar2,param_1);
  if (*(char *)((long)&pEVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pEVar2->vfunction5 + 0x28))(pEVar2,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  pEVar2 = this[3].vftablePtr;
  if (*(char *)&pEVar2->vfunction5 == 'n') {
    FUN_004f315c(param_1,"-",0x22ad6a,param_3,param_4,param_5,param_6,param_7);
    pEVar2 = this[3].vftablePtr;
    pEVar1 = this[4].vftablePtr;
    if (pEVar1 != pEVar2) {
      pEVar2 = (EnumLiteral_vftable *)((long)&pEVar2->vfunction5 + 1);
    }
  }
  else {
    pEVar1 = this[4].vftablePtr;
  }
  FUN_004f315c(param_1,pEVar2,(long)pEVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f8c4c  (anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5
          (FunctionParam *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_004f315c(param_1,&DAT_0021af7e,0x21af80,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,*(void **)(this->data).offset_0x8,*(long *)((this->data).offset_0x8 + 8),
               param_3,param_4,param_5,param_6,param_7);
  return;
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


// ==== 004f8f38  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::vfunction5  size=308

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::vfunction5
          (ParameterPackExpansion *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ParameterPackExpansion_vftable *pPVar4;
  long lVar5;
  uint uVar6;
  
  lVar3 = param_1[3];
  uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
  lVar5 = param_1[1];
  param_1[3] = -1;
  pPVar4 = this[2].vftablePtr;
                    /* try { // try from 004f8f70 to 004f8fc3 has its CatchHandler @ 004f906c */
  (**(code **)(pPVar4->vfunction5 + 0x20))(pPVar4);
  if (*(char *)((long)&pPVar4->vfunction5 + 1) != '\x01') {
    (**(code **)(pPVar4->vfunction5 + 0x28))(pPVar4,param_1);
  }
  uVar2 = *(uint *)((long)param_1 + 0x1c);
  if (uVar2 == 0xffffffff) {
    lVar5 = __strlen_chk(&DAT_0022ac9c,4);
    FUN_004f315c(param_1,&DAT_0022ac9c,(long)(&DAT_0022ac9c + lVar5),param_3,param_4,param_5,param_6
                 ,param_7);
  }
  else if (uVar2 == 0) {
    param_1[1] = lVar5;
  }
  else if (1 < uVar2) {
    uVar6 = 1;
    do {
                    /* try { // try from 004f8fec to 004f9043 has its CatchHandler @ 004f9070 */
      lVar5 = __strlen_chk(&DAT_002315e4,3);
      FUN_004f315c(param_1,&DAT_002315e4,(long)(&DAT_002315e4 + lVar5),param_3,param_4,param_5,
                   param_6,param_7);
      *(uint *)(param_1 + 3) = uVar6;
      pPVar4 = this[2].vftablePtr;
      (**(code **)(pPVar4->vfunction5 + 0x20))(pPVar4,param_1);
      if (*(char *)((long)&pPVar4->vfunction5 + 1) != '\x01') {
        (**(code **)(pPVar4->vfunction5 + 0x28))(pPVar4,param_1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  *(int *)(param_1 + 3) = (int)lVar3;
  *(undefined4 *)((long)param_1 + 0x1c) = uVar1;
  return;
}


// ==== 004f9078  (anonymous_namespace)::itanium_demangle::BinaryExpr::vfunction5  size=400

void __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::vfunction5
          (BinaryExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  long *plVar4;
  
  pcVar2 = (char *)(this->data).offset_0x10;
  pcVar1 = (char *)(this->data).offset_0x18;
  if ((long)pcVar1 - (long)pcVar2 == 1) {
    if (pcVar2 != pcVar1) {
      pcVar3 = ">";
      do {
        if (*pcVar2 != *pcVar3) goto LAB_004f90e0;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (pcVar2 != pcVar1);
    }
    FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  }
LAB_004f90e0:
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar4 = (this->data).offset_0x8;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  plVar4 = FUN_004f315c(param_1,") ",0x231668,param_3,param_4,param_5,param_6,param_7);
  plVar4 = FUN_004f315c(plVar4,(void *)(this->data).offset_0x10,(this->data).offset_0x18,param_3,
                        param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar4," (",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar4 = (this->data).offset_0x20;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  pcVar2 = (char *)(this->data).offset_0x10;
  pcVar1 = (char *)(this->data).offset_0x18;
  if ((long)pcVar1 - (long)pcVar2 != 1) {
    return;
  }
  if (pcVar2 != pcVar1) {
    pcVar3 = ">";
    do {
      if (*pcVar2 != *pcVar3) {
        return;
      }
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (pcVar2 != pcVar1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f9208  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5
          (PrefixExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_004f315c(param_1,(void *)(this->data).offset_0x8,(this->data).offset_0x10,param_3,
                        param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x18;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f9288  (anonymous_namespace)::itanium_demangle::CastExpr::vfunction5  size=132

void __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::vfunction5
          (CastExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_004f315c(param_1,this[2].vftablePtr,(long)this[3].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  FUN_004f315c(plVar1,&DAT_00228504,0x228505,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[4].vftablePtr)->vfunction5 + 0x20))(this[4].vftablePtr,param_1);
  FUN_004f315c(param_1,&DAT_0022fab3,0x22fab5,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[5].vftablePtr)->vfunction5 + 0x20))(this[5].vftablePtr,param_1);
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f930c  (anonymous_namespace)::itanium_demangle::CallExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::CallExpr::vfunction5
          (CallExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  CallExpr_vftable *pCVar2;
  
  pCVar2 = this[2].vftablePtr;
  (**(code **)(pCVar2->vfunction5 + 0x20))(pCVar2);
  if (*(char *)((long)&pCVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pCVar2->vfunction5 + 0x28))(pCVar2,param_1);
  }
  pcVar1 = "";
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 3),param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f938c  (anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5  size=152

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5
          (ConversionExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long *plVar2;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar2 = (this->data).offset_0x8;
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  puVar1 = &DAT_0022fac3;
  FUN_004f315c(param_1,&DAT_0022fac1,0x22fac3,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)&(this->data).offset_0x10,param_1,puVar1,param_3,param_4,param_5,param_6,
               param_7);
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004f9424  (anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5  size=168

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5
          (DeleteExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  if ((this->data).offset_0x10[0] != '\0') {
    FUN_004f315c(param_1,&DAT_00228720,0x228722,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f315c(param_1,"delete",0x22036b,param_3,param_4,param_5,param_6,param_7);
  if ((this->data).offset_0x10[1] != '\0') {
    FUN_004f315c(param_1,&DAT_00230f41,0x230f44,param_3,param_4,param_5,param_6,param_7);
  }
  plVar1 = (this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004f94c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 004f94cc  FUN_004f94cc  size=120

undefined8 *
FUN_004f94cc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ForwardTemplateReference *pFVar2;
  SpecialSubstitution *pSVar3;
  ForwardTemplateReference *local_18;
  
  if ((char *)param_1[1] != (char *)*param_1) {
    cVar1 = *(char *)*param_1;
    if (cVar1 == 'D') {
      pFVar2 = (ForwardTemplateReference *)
               FUN_004f3a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      if (cVar1 != 'T') goto LAB_004f9504;
      pFVar2 = (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::
               ForwardTemplateReference
                         ((ForwardTemplateReference *)param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7,param_8);
    }
    if (pFVar2 != (ForwardTemplateReference *)0x0) {
      local_18 = pFVar2;
      FUN_004f2d28(param_1 + 0x25,&local_18,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    return &pFVar2->vftablePtr;
  }
LAB_004f9504:
  pSVar3 = (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
                     ((SpecialSubstitution *)param_1,param_2,param_3,param_4,param_5,param_6,param_7
                      ,param_8);
  return &pSVar3->vftablePtr;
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


// ==== 004f9754  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType  size=1864

/* WARNING: Type propagation algorithm not settling */

ConversionOperatorType * __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType
          (ConversionOperatorType *this,undefined1 *param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  ulong uVar4;
  ConversionOperatorType_vftable *pCVar5;
  ConversionOperatorType *pCVar6;
  NameType *pNVar7;
  char *pcVar8;
  uint uVar9;
  ConversionOperatorType_vftable *pCVar10;
  
  pCVar5 = this->vftablePtr;
  uVar4 = (long)this[1].vftablePtr - (long)pCVar5;
  if (this[1].vftablePtr == pCVar5) {
    return (ConversionOperatorType *)0x0;
  }
  switch(*(undefined1 *)&pCVar5->vfunction5) {
  case 0x61:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
    if (bVar2 < 0x61) {
      if (bVar2 == 0x4e) {
        pcVar8 = "operator&=";
        goto LAB_004f9e74;
      }
      if (bVar2 != 0x53) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator=";
    }
    else {
      if ((bVar2 != 0x6e) && (bVar2 != 100)) {
        if (bVar2 != 0x61) {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator&&";
        goto LAB_004f9e74;
      }
      pcVar8 = "operator&";
    }
    goto LAB_004f9db8;
  case 99:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
    if (bVar2 < 0x6f) {
      if (bVar2 == 0x6c) {
        pcVar8 = "operator()";
        goto LAB_004f9e74;
      }
      if (bVar2 != 0x6d) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator,";
    }
    else {
      if (bVar2 != 0x6f) {
        if (bVar2 == 0x76) {
          cVar1 = *(char *)((long)&this[0x61].vftablePtr + 1);
          uVar3 = *(undefined1 *)&this[0x61].vftablePtr;
          *(undefined1 *)&this[0x61].vftablePtr = 0;
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
          *(bool *)((long)&this[0x61].vftablePtr + 1) =
               param_1 != (undefined1 *)0x0 || cVar1 != '\0';
                    /* try { // try from 004f9b30 to 004f9b37 has its CatchHandler @ 004f9e9c */
          pCVar5 = (ConversionOperatorType_vftable *)
                   ParameterPackExpansion::ParameterPackExpansion
                             ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5
                              ,param_6,param_7);
          if (pCVar5 == (ConversionOperatorType_vftable *)0x0) {
            pCVar6 = (ConversionOperatorType *)0x0;
          }
          else {
            if (param_1 != (undefined1 *)0x0) {
              *param_1 = 1;
            }
            pCVar6 = (ConversionOperatorType *)
                     FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
            pCVar6[2].vftablePtr = pCVar5;
            *(undefined4 *)&pCVar6[1].vftablePtr = 0x1010104;
            pCVar6->vftablePtr = &vftable;
          }
          *(char *)((long)&this[0x61].vftablePtr + 1) = cVar1;
          *(undefined1 *)&this[0x61].vftablePtr = uVar3;
          return pCVar6;
        }
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator~";
    }
    goto LAB_004f9db8;
  case 100:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
    if (bVar2 < 0x65) {
      if (bVar2 != 0x56) {
        if (bVar2 == 0x61) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
          pNVar7 = NameType::NameType((NameType *)this,"operator delete[]",param_2,param_3,param_4,
                                      param_5,param_6,param_7);
          return (ConversionOperatorType *)pNVar7;
        }
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator/=";
      goto LAB_004f9e74;
    }
    if (bVar2 != 0x65) {
      if (bVar2 == 0x6c) {
        this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
        pNVar7 = NameType::NameType((NameType *)this,"operator delete",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ConversionOperatorType *)pNVar7;
      }
      if (bVar2 != 0x76) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator/";
      goto LAB_004f9db8;
    }
    goto LAB_004f9c6c;
  case 0x65:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction5 + 1);
      if (cVar1 == 'O') {
        pcVar8 = "operator^=";
      }
      else {
        if (cVar1 != 'q') {
          if (cVar1 != 'o') {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator^";
          goto LAB_004f9db8;
        }
        pcVar8 = "operator==";
      }
      goto LAB_004f9e74;
    }
    break;
  case 0x67:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction5 + 1);
      if (cVar1 == 't') {
        pcVar8 = "operator>";
        goto LAB_004f9db8;
      }
      if (cVar1 == 'e') {
        pcVar8 = "operator>=";
        goto LAB_004f9e74;
      }
    }
    break;
  case 0x69:
    if ((1 < uVar4) && (*(char *)((long)&pCVar5->vfunction5 + 1) == 'x')) {
      pcVar8 = "operator[]";
      goto LAB_004f9e74;
    }
    break;
  case 0x6c:
    if (1 < uVar4) {
      bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
      if (bVar2 < 0x69) {
        if (bVar2 == 0x53) {
          pcVar8 = "operator<<=";
          goto LAB_004f9e40;
        }
        if (bVar2 != 0x65) {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator<=";
      }
      else {
        if (bVar2 == 0x69) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
          pCVar5 = (ConversionOperatorType_vftable *)
                   NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,
                                      param_6,param_7);
          if (pCVar5 == (ConversionOperatorType_vftable *)0x0) {
            return (ConversionOperatorType *)0x0;
          }
          pCVar6 = (ConversionOperatorType *)
                   FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          uVar9 = 0x113;
          pCVar10 = (ConversionOperatorType_vftable *)&LiteralOperator::vftable;
          goto LAB_004f9d78;
        }
        if (bVar2 != 0x73) {
          if (bVar2 != 0x74) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator<";
          goto LAB_004f9db8;
        }
        pcVar8 = "operator<<";
      }
      goto LAB_004f9e74;
    }
    break;
  case 0x6d:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
    if (bVar2 < 0x69) {
      if (bVar2 == 0x49) {
        pcVar8 = "operator-=";
      }
      else {
        if (bVar2 != 0x4c) {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator*=";
      }
LAB_004f9e74:
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
      pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ConversionOperatorType *)pNVar7;
    }
    if (bVar2 == 0x6d) {
      pcVar8 = "operator--";
      goto LAB_004f9e74;
    }
    if (bVar2 != 0x6c) {
      if (bVar2 != 0x69) {
        return (ConversionOperatorType *)0x0;
      }
      goto LAB_004f9c7c;
    }
LAB_004f9c6c:
    pcVar8 = "operator*";
    goto LAB_004f9db8;
  case 0x6e:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
    if (bVar2 < 0x67) {
      if (bVar2 == 0x61) {
        this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
        pNVar7 = NameType::NameType((NameType *)this,"operator new[]",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ConversionOperatorType *)pNVar7;
      }
      if (bVar2 != 0x65) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator!=";
      goto LAB_004f9e74;
    }
    if (bVar2 != 0x67) {
      if (bVar2 != 0x74) {
        if (bVar2 == 0x77) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
          pNVar7 = NameType::NameType((NameType *)this,"operator new",param_2,param_3,param_4,
                                      param_5,param_6,param_7);
          return (ConversionOperatorType *)pNVar7;
        }
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator!";
      goto LAB_004f9db8;
    }
LAB_004f9c7c:
    pcVar8 = "operator-";
    goto LAB_004f9db8;
  case 0x6f:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction5 + 1);
      if (cVar1 == 'R') {
        pcVar8 = "operator|=";
      }
      else {
        if (cVar1 == 'r') {
          pcVar8 = "operator|";
          goto LAB_004f9db8;
        }
        if (cVar1 != 'o') {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator||";
      }
      goto LAB_004f9e74;
    }
    break;
  case 0x70:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction5 + 1);
      switch(cVar1) {
      case 'l':
      case 's':
        pcVar8 = "operator+";
        goto LAB_004f9db8;
      case 'm':
        pcVar8 = "operator->*";
        goto LAB_004f9e40;
      case 'n':
      case 'o':
      case 'q':
      case 'r':
        return (ConversionOperatorType *)0x0;
      case 'p':
        pcVar8 = "operator++";
        break;
      case 't':
        pcVar8 = "operator->";
        break;
      default:
        if (cVar1 != 'L') {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator+=";
      }
      goto LAB_004f9e74;
    }
    break;
  case 0x71:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    if (*(char *)((long)&pCVar5->vfunction5 + 1) != 'u') {
      return (ConversionOperatorType *)0x0;
    }
    pcVar8 = "operator?";
LAB_004f9db8:
    this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
    pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ConversionOperatorType *)pNVar7;
  case 0x72:
    if (1 < uVar4) {
      bVar2 = *(byte *)((long)&pCVar5->vfunction5 + 1);
      if (bVar2 < 0x6d) {
        if (bVar2 != 0x4d) {
          if (bVar2 != 0x53) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator>>=";
          goto LAB_004f9e40;
        }
        pcVar8 = "operator%=";
      }
      else {
        if (bVar2 != 0x73) {
          if (bVar2 != 0x6d) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator%";
          goto LAB_004f9db8;
        }
        pcVar8 = "operator>>";
      }
      goto LAB_004f9e74;
    }
    break;
  case 0x73:
    if ((1 < uVar4) && (*(char *)((long)&pCVar5->vfunction5 + 1) == 's')) {
      pcVar8 = "operator<=>";
LAB_004f9e40:
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
      pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ConversionOperatorType *)pNVar7;
    }
    break;
  case 0x76:
    if ((1 < uVar4) && (*(byte *)((long)&pCVar5->vfunction5 + 1) - 0x30 < 10)) {
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction5 + 2);
      pCVar5 = (ConversionOperatorType_vftable *)
               NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      if (pCVar5 == (ConversionOperatorType_vftable *)0x0) {
        return (ConversionOperatorType *)0x0;
      }
      pCVar6 = (ConversionOperatorType *)
               FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar9 = 0x104;
      pCVar10 = &vftable;
LAB_004f9d78:
      *(uint *)&pCVar6[1].vftablePtr = uVar9 | 0x1010000;
      pCVar6->vftablePtr = pCVar10;
      pCVar6[2].vftablePtr = pCVar5;
      return pCVar6;
    }
  }
  return (ConversionOperatorType *)0x0;
}


// ==== 004f9ea8  (anonymous_namespace)::itanium_demangle::DtorName::vfunction5  size=64

void __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::vfunction5
          (DtorName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_004f315c(param_1,"~",0x20fa05,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x004f9ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction5 + 0x20))(this[2].vftablePtr,param_1);
  return;
}


// ==== 004f9ee8  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5
          (ConversionOperatorType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ConversionOperatorType_vftable *pCVar1;
  
  FUN_004f315c(param_1,"operator ",0x230910,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[2].vftablePtr;
  (**(code **)(pCVar1->vfunction5 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004f9f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pCVar1->vfunction5 + 0x28))(pCVar1,param_1);
  return;
}


// ==== 004f9f58  (anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5
          (LiteralOperator *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  LiteralOperator_vftable *pLVar1;
  
  FUN_004f315c(param_1,"operator\"\" ",0x231674,param_3,param_4,param_5,param_6,param_7);
  pLVar1 = this[2].vftablePtr;
  (**(code **)(pLVar1->vfunction5 + 0x20))(pLVar1,param_1);
  if (*(char *)((long)&pLVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004f9fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pLVar1->vfunction5 + 0x28))(pLVar1,param_1);
  return;
}


// ==== 004f9fc8  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5
          (GlobalQualifiedName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  GlobalQualifiedName_vftable *pGVar1;
  
  FUN_004f315c(param_1,&DAT_00228720,0x228722,param_3,param_4,param_5,param_6,param_7);
  pGVar1 = this[2].vftablePtr;
  (**(code **)(pGVar1->vfunction5 + 0x20))(pGVar1,param_1);
  if (*(char *)((long)&pGVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fa034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pGVar1->vfunction5 + 0x28))(pGVar1,param_1);
  return;
}


// ==== 004fa038  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction7  size=16

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction7(GlobalQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x004fa044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction5 + 0x30))();
  return;
}


// ==== 004fa048  (anonymous_namespace)::itanium_demangle::MemberExpr::vfunction5  size=156

void __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::vfunction5
          (MemberExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_004f315c(param_1,(this->data).offset_0x10,(long)(this->data).offset_0x18,param_3,param_4,
               param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x20;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fa0e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 004fa0e4  (anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5  size=196

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5
          (ArraySubscriptExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ArraySubscriptExpr_vftable *pAVar1;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[2].vftablePtr;
  (**(code **)(pAVar1->vfunction5 + 0x20))(pAVar1,param_1);
  if (*(char *)((long)&pAVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pAVar1->vfunction5 + 0x28))(pAVar1,param_1);
  }
  FUN_004f315c(param_1,&DAT_00225d33,0x225d35,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[3].vftablePtr;
  (**(code **)(pAVar1->vfunction5 + 0x20))(pAVar1,param_1);
  if (*(char *)((long)&pAVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pAVar1->vfunction5 + 0x28))(pAVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fa1a8  (anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5
          (BracedExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char cVar2;
  BracedExpr_vftable *pBVar3;
  
  cVar2 = *(char *)&this[4].vftablePtr;
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  if (cVar2 == '\0') {
    *(undefined1 *)(*param_1 + lVar1) = 0x2e;
    pBVar3 = this[2].vftablePtr;
    (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
    if (*(char *)((long)&pBVar3->vfunction5 + 1) != '\x01') {
      (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
    }
  }
  else {
    *(undefined1 *)(*param_1 + lVar1) = 0x5b;
    pBVar3 = this[2].vftablePtr;
    (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
    if (*(char *)((long)&pBVar3->vfunction5 + 1) != '\x01') {
      (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
    }
    FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  }
  pBVar3 = this[3].vftablePtr;
  if (((ulong)pBVar3->vfunction5 & 0xfe) != 0x4a) {
    FUN_004f315c(param_1,&DAT_00230f64,0x230f67,param_3,param_4,param_5,param_6,param_7);
    pBVar3 = this[3].vftablePtr;
  }
  (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fa2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
  return;
}


// ==== 004fa2f0  (anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5
          (BracedRangeExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  BracedRangeExpr_vftable *pBVar3;
  
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5b;
  pBVar3 = this[2].vftablePtr;
  (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction5 + 1) != '\x01') {
    (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
  }
  puVar2 = &DAT_00231489;
  FUN_004f315c(param_1,&DAT_00231484,0x231489,param_3,param_4,param_5,param_6,param_7);
  pBVar3 = this[3].vftablePtr;
  (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction5 + 1) != '\x01') {
    (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
  }
  FUN_004f0f58(param_1,1,puVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  pBVar3 = this[4].vftablePtr;
  if (((ulong)pBVar3->vfunction5 & 0xfe) != 0x4a) {
    FUN_004f315c(param_1,&DAT_00230f64,0x230f67,param_3,param_4,param_5,param_6,param_7);
    pBVar3 = this[4].vftablePtr;
  }
  (**(code **)(pBVar3->vfunction5 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fa434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pBVar3->vfunction5 + 0x28))(pBVar3,param_1);
  return;
}


// ==== 004fa438  (anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5  size=164

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5
          (InitListExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  InitListExpr_vftable *pIVar2;
  
  pIVar2 = this[2].vftablePtr;
  if ((pIVar2 != (InitListExpr_vftable *)0x0) &&
     ((**(code **)(pIVar2->vfunction5 + 0x20))(pIVar2,param_1),
     *(char *)((long)&pIVar2->vfunction5 + 1) != '\x01')) {
    (**(code **)(pIVar2->vfunction5 + 0x28))(pIVar2,param_1);
  }
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x7b;
  FUN_004f894c((long *)(this + 3),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x7d;
  return;
}


// ==== 004fa4dc  (anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::vfunction5  size=196

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::vfunction5
          (PointerToMemberConversionExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_004f315c(param_1,&DAT_0022fac1,0x22fac3,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x10;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fa5a0  (anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5
          (PostfixExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  plVar1 = FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,(this->data).offset_0x10,(long)(this->data).offset_0x18,param_3,param_4,
               param_5,param_6,param_7);
  return;
}


// ==== 004fa620  (anonymous_namespace)::itanium_demangle::NewExpr::vfunction5  size=340

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::vfunction5
          (NewExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  
  if ((this->data).offset_0x30 != false) {
    FUN_004f315c(param_1,"::operator ",0x230910,param_3,param_4,param_5,param_6,param_7);
  }
  pcVar2 = "";
  FUN_004f315c(param_1,"new",0x2128dd,param_3,param_4,param_5,param_6,param_7);
  if ((this->data).offset_0x31 != false) {
    pcVar2 = "";
    FUN_004f315c(param_1,"[]",0x225c38,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f0f58(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x20;
  if (*(long *)((this->data).offset_0x8 + 8) != 0) {
    pcVar2 = "";
    FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
    FUN_004f894c((long *)(this->data).offset_0x8,param_1,pcVar2,param_3,param_4,param_5,param_6,
                 param_7);
    FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  }
  plVar3 = (this->data).offset_0x18;
  (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
  if (*(char *)((long)plVar3 + 9) != '\x01') {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  }
  if ((this->data).offset_0x28 != 0) {
    pcVar2 = "";
    FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
    FUN_004f894c(&(this->data).offset_0x20,param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 004fa774  (anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5
          (EnclosingExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_004f315c(param_1,(this->data).offset_0x8,(long)(this->data).offset_0x10,param_3,param_4,
               param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x18;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_004f315c(param_1,(this->data).offset_0x20,(long)(this->data).offset_0x28,param_3,param_4,
               param_5,param_6,param_7);
  return;
}


// ==== 004fa7dc  (anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5  size=272

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5
          (ConditionalExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ConditionalExpr_vftable *pCVar1;
  
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[2].vftablePtr;
  (**(code **)(pCVar1->vfunction5 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction5 + 0x28))(pCVar1,param_1);
  }
  FUN_004f315c(param_1,&DAT_0022faeb,0x22faf0,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[3].vftablePtr;
  (**(code **)(pCVar1->vfunction5 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction5 + 0x28))(pCVar1,param_1);
  }
  FUN_004f315c(param_1,&DAT_0022faf1,0x22faf6,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[4].vftablePtr;
  (**(code **)(pCVar1->vfunction5 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction5 + 0x28))(pCVar1,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fa8ec  (anonymous_namespace)::itanium_demangle::SubobjectExpr::vfunction5  size=268

void __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::vfunction5
          (SubobjectExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  SubobjectExpr_vftable *pSVar2;
  SubobjectExpr_vftable *pSVar3;
  
  pSVar3 = this[3].vftablePtr;
  (**(code **)(pSVar3->vfunction5 + 0x20))(pSVar3);
  if (*(char *)((long)&pSVar3->vfunction5 + 1) != '\x01') {
    (**(code **)(pSVar3->vfunction5 + 0x28))(pSVar3,param_1);
  }
  FUN_004f315c(param_1,&DAT_00228500,0x228502,param_3,param_4,param_5,param_6,param_7);
  pSVar3 = this[2].vftablePtr;
  (**(code **)(pSVar3->vfunction5 + 0x20))(pSVar3,param_1);
  if (*(char *)((long)&pSVar3->vfunction5 + 1) != '\x01') {
    (**(code **)(pSVar3->vfunction5 + 0x28))(pSVar3,param_1);
  }
  FUN_004f315c(param_1," at offset ",0x2308d4,param_3,param_4,param_5,param_6,param_7);
  pSVar2 = this[4].vftablePtr;
  pSVar3 = this[5].vftablePtr;
  if (pSVar2 == pSVar3) {
    pSVar2 = (SubobjectExpr_vftable *)0x228ddd;
    pSVar3 = (SubobjectExpr_vftable *)0x228dde;
  }
  else if (*(char *)&pSVar2->vfunction5 == 'n') {
    FUN_004f315c(param_1,"-",0x22ad6a,param_3,param_4,param_5,param_6,param_7);
    pSVar2 = this[4].vftablePtr;
    pSVar3 = this[5].vftablePtr;
    if (pSVar3 != pSVar2) {
      pSVar2 = (SubobjectExpr_vftable *)((long)&pSVar2->vfunction5 + 1);
    }
  }
  plVar1 = FUN_004f315c(param_1,pSVar2,(long)pSVar3,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,">",0x2282fb,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fa9f8  (anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::vfunction5  size=116

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::vfunction5
          (SizeofParamPackExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  ParameterPackExpansion local_38;
  undefined4 local_30;
  SizeofParamPackExpr_vftable *local_28;
  
  puVar1 = &DAT_0022fac0;
  FUN_004f315c(param_1,&DAT_0022fab6,0x22fac0,param_3,param_4,param_5,param_6,param_7);
  local_28 = this[2].vftablePtr;
  local_30 = 0x1010122;
  local_38.vftablePtr = &ParameterPackExpansion::vftable;
  ParameterPackExpansion::vfunction5
            (&local_38,param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004faa6c  (anonymous_namespace)::itanium_demangle::NodeArrayNode::vfunction5  size=8

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::vfunction5
          (NodeArrayNode *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_004f894c((long *)(this + 2),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004faa74  (anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5
          (ThrowExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ThrowExpr_vftable *pTVar1;
  
  FUN_004f315c(param_1,"throw ",0x230880,param_3,param_4,param_5,param_6,param_7);
  pTVar1 = this[2].vftablePtr;
  (**(code **)(pTVar1->vfunction5 + 0x20))(pTVar1,param_1);
  if (*(char *)((long)&pTVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004faae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pTVar1->vfunction5 + 0x28))(pTVar1,param_1);
  return;
}


// ==== 004faae4  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction5  size=136

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction5
          (ExpandedSpecialSubstitution *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = "std::allocator";
  pcVar1 = "";
  switch(*(undefined4 *)((long)&this[1].vftablePtr + 4)) {
  case 0:
    break;
  case 1:
    pcVar2 = "std::basic_string";
    pcVar1 = "";
    break;
  case 2:
    pcVar2 = "std::basic_string<char, std::char_traits<char>, std::allocator<char> >";
    pcVar1 = "";
    break;
  case 3:
    pcVar2 = "std::basic_istream<char, std::char_traits<char> >";
    goto LAB_004fab4c;
  case 4:
    pcVar2 = "std::basic_ostream<char, std::char_traits<char> >";
LAB_004fab4c:
    pcVar1 = pcVar2 + 0x31;
    break;
  case 5:
    pcVar2 = "std::basic_iostream<char, std::char_traits<char> >";
    pcVar1 = "";
    break;
  default:
    return;
  }
  FUN_004f315c(param_1,pcVar2,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fab6c  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7  size=44

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7
          (ExpandedSpecialSubstitution *this)

{
                    /* WARNING: Could not recover jumptable at 0x004fab94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_004fab98 +
            (ulong)(byte)(&DAT_0025cc50)[*(uint *)((long)&this[1].vftablePtr + 4)] * 4))
            ("allocator","");
  return;
}


// ==== 004fabd4  (anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5
          (CtorDtorName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  
  if (*(char *)&this[3].vftablePtr != '\0') {
    FUN_004f315c(param_1,"~",0x20fa05,param_3,param_4,param_5,param_6,param_7);
  }
  auVar1 = (**(code **)((this[2].vftablePtr)->vfunction5 + 0x30))();
  FUN_004f315c(param_1,auVar1._0_8_,auVar1._8_8_,auVar1._8_8_,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fac30  FUN_004fac30  size=92

undefined1  [16] FUN_004fac30(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  ulong local_18;
  
  local_18 = 0;
  uVar1 = FUN_004f3e14(param_1,(long *)&local_18);
  lVar2 = 0;
  lVar3 = 0;
  if ((uVar1 & 1) == 0) {
    lVar2 = *param_1;
    if ((ulong)(param_1[1] - lVar2) < local_18) {
      lVar2 = 0;
      lVar3 = 0;
    }
    else {
      lVar3 = lVar2 + local_18;
      *param_1 = lVar3;
    }
  }
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = lVar2;
  return auVar4;
}


// ==== 004fac8c  (anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5  size=84

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5
          (AbiTagAttr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  (**(code **)(*(this->data).offset_0x8 + 0x20))();
  plVar1 = FUN_004f315c(param_1,&DAT_002286ed,0x2286f2,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_004f315c(plVar1,*(void **)(this->data).offset_0x10,
                        *(long *)((this->data).offset_0x10 + 8),param_3,param_4,param_5,param_6,
                        param_7);
  FUN_004f315c(plVar1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004face0  (anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5
          (StructuredBindingName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5b;
  FUN_004f894c((long *)&(this->data).field_0x8,param_1,param_2,param_3,param_4,param_5,param_6,
               param_7);
  FUN_004f0f58(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  return;
}


// ==== 004fad48  FUN_004fad48  size=168

byte * FUN_004fad48(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_1 != param_2) {
    if (*param_1 == 0x5f) {
      if (param_1 + 1 != param_2) {
        uVar2 = (uint)param_1[1];
        if (uVar2 - 0x30 < 10) {
          return param_1 + 2;
        }
        if (uVar2 == 0x5f) {
          for (pbVar3 = param_1 + 2; pbVar3 != param_2; pbVar3 = pbVar3 + 1) {
            if (9 < *pbVar3 - 0x30) {
              if (*pbVar3 == 0x5f) {
                param_1 = pbVar3 + 1;
              }
              return param_1;
            }
          }
        }
      }
    }
    else if (*param_1 - 0x30 < 10) {
      pbVar3 = param_1 + 1;
      do {
        if (pbVar3 == param_2) {
          return param_2;
        }
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 - 0x30 < 10);
    }
  }
  return param_1;
}


// ==== 004fadf0  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction5  size=136

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction5
          (SpecialSubstitution *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = "std::allocator";
  pcVar1 = "";
  switch(*(undefined4 *)&(this->data).offset_0x3) {
  case 0:
    break;
  case 1:
    pcVar2 = "std::basic_string";
    pcVar1 = "";
    break;
  case 2:
    pcVar2 = "std::string";
    pcVar1 = "";
    break;
  case 3:
    pcVar2 = "std::istream";
    goto LAB_004fae58;
  case 4:
    pcVar2 = "std::ostream";
LAB_004fae58:
    pcVar1 = pcVar2 + 0xc;
    break;
  case 5:
    pcVar2 = "std::iostream";
    pcVar1 = "";
    break;
  default:
    return;
  }
  FUN_004f315c(param_1,pcVar2,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fae78  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7  size=44

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7(SpecialSubstitution *this)

{
                    /* WARNING: Could not recover jumptable at 0x004faea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_004faea4 + (ulong)(byte)(&DAT_0025cc56)[*(uint *)&(this->data).offset_0x3] * 4))
            ("allocator","");
  return;
}


// ==== 004faef0  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction1  size=96

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction1(ParameterPack *this,long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar3 = 0;
    lVar4 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < (ulong)(this->data).offset_0x10) {
    puVar2 = (undefined8 *)(this->data).offset_0x8[uVar3];
    cVar1 = *(char *)((long)puVar2 + 9);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004faf38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)*puVar2)();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 004faf50  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction2  size=96

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction2(ParameterPack *this,long param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar3 = 0;
    lVar4 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < (ulong)(this->data).offset_0x10) {
    plVar2 = (long *)(this->data).offset_0x8[uVar3];
    cVar1 = *(char *)((long)plVar2 + 10);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004faf98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 8))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 004fafb0  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction3  size=96

ulong __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction3(ParameterPack *this,long param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar3 = 0;
    lVar4 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar4;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar3 < (ulong)(this->data).offset_0x10) {
    plVar2 = (long *)(this->data).offset_0x8[uVar3];
    cVar1 = *(char *)((long)plVar2 + 0xb);
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004faff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x10))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 004fb010  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction4  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction4(ParameterPack *this,long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar1 = 0;
    lVar2 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < (ulong)(this->data).offset_0x10) {
                    /* WARNING: Could not recover jumptable at 0x004fb04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x18))();
    return;
  }
  return;
}


// ==== 004fb054  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction5  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction5(ParameterPack *this,long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar1 = 0;
    lVar2 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < (ulong)(this->data).offset_0x10) {
                    /* WARNING: Could not recover jumptable at 0x004fb090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x20))();
    return;
  }
  return;
}


// ==== 004fb098  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction6  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction6(ParameterPack *this,long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar1 = 0;
    lVar2 = (this->data).offset_0x10;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = (int)lVar2;
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x18);
  }
  if (uVar1 < (ulong)(this->data).offset_0x10) {
                    /* WARNING: Could not recover jumptable at 0x004fb0d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x28))();
    return;
  }
  return;
}


// ==== 004fb0dc  (anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5  size=124

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5
          (TemplateArgs *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00228505;
  FUN_004f315c(param_1,&DAT_00228504,0x228505,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 2),param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
  if ((param_1[1] != 0) && (*(char *)(param_1[1] + *param_1 + -1) == '>')) {
    FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f315c(param_1,">",0x2282fb,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fb158  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction5  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction5
          (NameWithTemplateArgs *this,undefined8 param_1)

{
  long *plVar1;
  
  plVar1 = (this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  plVar1 = (this->data).offset_0x10;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fb1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 004fb1e8  (anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5
          (StdQualifiedName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StdQualifiedName_vftable *pSVar1;
  
  FUN_004f315c(param_1,&DAT_0022871d,0x228722,param_3,param_4,param_5,param_6,param_7);
  pSVar1 = this[2].vftablePtr;
  (**(code **)(pSVar1->vfunction5 + 0x20))(pSVar1,param_1);
  if (*(char *)((long)&pSVar1->vfunction5 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fb254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pSVar1->vfunction5 + 0x28))(pSVar1,param_1);
  return;
}


// ==== 004fb258  (anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5
          (EnableIfAttr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  
  pcVar2 = "";
  FUN_004f315c(param_1," [enable_if:",0x2286ff,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 2),param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  FUN_004f0f58(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  return;
}


// ==== 004fb2b4  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction5  size=176

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction5
          (FunctionEncoding *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char *pcVar2;
  ulong uVar3;
  
  plVar1 = (long *)(this->data).offset_0x8;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
    pcVar2 = (this->data).offset_0x8;
    if ((pcVar2[9] != '\0') &&
       ((pcVar2[9] != '\x02' ||
        (uVar3 = (*(code *)**(undefined8 **)pcVar2)(pcVar2,param_1), (uVar3 & 1) == 0)))) {
      FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
    }
  }
  plVar1 = (long *)(this->data).offset_0x10;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fb360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 004fb364  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction6  size=324

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction6
          (FunctionEncoding *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  
  pcVar5 = "";
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this->data).offset_0x18,param_1,pcVar5,param_3,param_4,param_5,param_6,
               param_7);
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  plVar3 = (long *)(this->data).offset_0x8;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  }
  uVar1 = (this->data).offset_0x30;
  if ((uVar1 & 1) != 0) {
    FUN_004f315c(param_1," const",0x213de3,param_3,param_4,param_5,param_6,param_7);
    uVar1 = (this->data).offset_0x30;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_004f315c(param_1," volatile",0x221747,param_3,param_4,param_5,param_6,param_7);
    uVar1 = (this->data).offset_0x30;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_004f315c(param_1," restrict",0x215c14,param_3,param_4,param_5,param_6,param_7);
  }
  cVar2 = (this->data).offset_0x34;
  if (cVar2 == '\x01') {
    puVar4 = &DAT_0022fcdd;
    puVar6 = &DAT_0022fcdf;
  }
  else {
    if (cVar2 != '\x02') goto LAB_004fb458;
    puVar4 = &DAT_0022fcd9;
    puVar6 = &DAT_0022fcdc;
  }
  FUN_004f315c(param_1,puVar4,(long)puVar6,param_3,param_4,param_5,param_6,param_7);
LAB_004fb458:
  plVar3 = (this->data).offset_0x28;
  if ((plVar3 != (long *)0x0) &&
     ((**(code **)(*plVar3 + 0x20))(plVar3,param_1), *(char *)((long)plVar3 + 9) != '\x01')) {
                    /* WARNING: Could not recover jumptable at 0x004fb4a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    return;
  }
  return;
}


// ==== 004fb4a8  FUN_004fb4a8  size=120

void FUN_004fb4a8(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  }
  plVar1 = FUN_004f315c(param_2," (",0x22fb02,param_4,param_5,param_6,param_7,param_8);
  plVar1 = FUN_004f315c(plVar1,*(void **)(param_1 + 0x18),*(long *)(param_1 + 0x20),param_4,param_5,
                        param_6,param_7,param_8);
  FUN_004f315c(plVar1,")",0x22fa97,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 004fb520  (anonymous_namespace)::itanium_demangle::FunctionType::FunctionType  size=1000

FunctionType * __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::FunctionType
          (FunctionType *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FunctionType_vftable *pFVar1;
  uint uVar2;
  FunctionType_vftable *pFVar3;
  NodeArrayNode *pNVar4;
  FunctionType_vftable *pFVar5;
  FunctionType *pFVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar7;
  FunctionType_vftable *pFVar8;
  undefined4 uVar9;
  NoexceptSpec_vftable *pNVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 uVar15;
  undefined1 auVar16 [16];
  FunctionType *local_58;
  
  uVar2 = FUN_004f3738((long *)this);
  pFVar3 = this->vftablePtr;
  pFVar5 = this[1].vftablePtr;
  uVar11 = (long)pFVar5 - (long)pFVar3;
  if (uVar11 < 2) {
LAB_004fb634:
    pFVar3 = (FunctionType_vftable *)0x0;
    uVar7 = extraout_x1;
  }
  else {
    lVar13 = 0;
    do {
      if ((&DAT_0021b3fa)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) {
        if (uVar11 < 2) goto LAB_004fb634;
        lVar13 = 0;
        goto LAB_004fb5b0;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 2);
    pFVar3 = (FunctionType_vftable *)
             NameType::NameType((NameType *)this,"noexcept",param_2,param_3,param_4,param_5,param_6,
                                param_7);
    uVar7 = extraout_x1_00;
  }
  goto LAB_004fb638;
  while (lVar13 = lVar13 + 1, lVar13 != 2) {
LAB_004fb5b0:
    if ((&DAT_0022678e)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) {
      if (uVar11 < 2) goto LAB_004fb634;
      lVar13 = 0;
      goto LAB_004fb834;
    }
  }
  this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 2);
  pNVar4 = NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
                      param_7);
  if (pNVar4 == (NodeArrayNode *)0x0) {
    return (FunctionType *)0x0;
  }
  pFVar3 = this->vftablePtr;
  if (pFVar3 == this[1].vftablePtr) {
    return (FunctionType *)0x0;
  }
  if (*(char *)&pFVar3->vfunction1 != 'E') {
    return (FunctionType *)0x0;
  }
  this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 1);
  pFVar3 = (FunctionType_vftable *)
           FUN_004f304c((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  pNVar10 = &NoexceptSpec::vftable;
  uVar9 = 0x1010110;
  pFVar3->vfunction1 = (vfunction1 *)pNVar4;
  uVar7 = extraout_x1_01;
  goto LAB_004fb8fc;
LAB_004fb834:
  do {
    if ((&DAT_00212a22)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) goto LAB_004fb634;
    lVar13 = lVar13 + 1;
  } while (lVar13 != 2);
  pFVar3 = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 2);
  this->vftablePtr = pFVar3;
  lVar13 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
  uVar7 = extraout_x1;
  while ((pFVar3 == pFVar5 || (*(char *)&pFVar3->vfunction1 != 'E'))) {
    local_58 = (FunctionType *)
               ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,uVar7,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    if (local_58 == (FunctionType *)0x0) {
      return (FunctionType *)0x0;
    }
    FUN_004f2d28(this + 2,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
    pFVar5 = this[1].vftablePtr;
    uVar7 = extraout_x1_04;
    pFVar3 = this->vftablePtr;
  }
  param_2 = (long)this[3].vftablePtr;
  this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 1);
  auVar16 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction1 + lVar13,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  this[3].vftablePtr = (FunctionType_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar13);
  pFVar3 = (FunctionType_vftable *)
           FUN_004f304c((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar9 = 0x1010111;
  pFVar3->vfunction1 = (vfunction1 *)auVar16._0_8_;
  pFVar3->~WarningDuringSetup = (~WarningDuringSetup *)auVar16._8_8_;
  uVar7 = extraout_x1_05;
  pNVar10 = (NoexceptSpec_vftable *)&DynamicExceptionSpec::vftable;
LAB_004fb8fc:
  ((NameType_data *)&pFVar3->vfunction5)->offset_0x0 = uVar9;
  pFVar3->vfunction1 = (vfunction1 *)pNVar10;
LAB_004fb638:
  pFVar5 = this->vftablePtr;
  pFVar1 = this[1].vftablePtr;
  if (1 < (ulong)((long)pFVar1 - (long)pFVar5)) {
    lVar13 = 0;
    do {
      if ((&DAT_002127b4)[lVar13] != *(char *)((long)&pFVar5->vfunction1 + lVar13))
      goto LAB_004fb678;
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    pFVar5 = (FunctionType_vftable *)((long)&pFVar5->vfunction1 + 2);
    this->vftablePtr = pFVar5;
  }
LAB_004fb678:
  if ((pFVar5 == pFVar1) || (*(char *)&pFVar5->vfunction1 != 'F')) {
    return (FunctionType *)0x0;
  }
  pFVar8 = (FunctionType_vftable *)((long)&pFVar5->vfunction1 + 1);
  this->vftablePtr = pFVar8;
  if ((pFVar8 != pFVar1) && (*(char *)&pFVar8->vfunction1 == 'Y')) {
    this->vftablePtr = (FunctionType_vftable *)((long)&pFVar5->vfunction1 + 2);
  }
  pFVar5 = (FunctionType_vftable *)
           ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,uVar7,param_2,param_3,param_4,param_5,param_6,
                      param_7);
  if (pFVar5 == (FunctionType_vftable *)0x0) {
    return (FunctionType *)0x0;
  }
  lVar13 = 1;
  lVar14 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
  uVar7 = extraout_x1_02;
  do {
    while( true ) {
      pFVar1 = this->vftablePtr;
      if (pFVar1 != this[1].vftablePtr) break;
LAB_004fb714:
      uVar11 = (long)this[1].vftablePtr - (long)pFVar1;
      if (1 < uVar11) {
        lVar12 = 0;
        while ("SYSTEM_2_ENABLE_GUARDIAN_ON_CAPTURE"[lVar12 + 0x21] ==
               *(char *)((long)&pFVar1->vfunction1 + lVar12)) {
          lVar12 = lVar12 + 1;
          if (lVar12 == 2) {
            uVar15 = 1;
            lVar13 = 2;
            goto LAB_004fb7a8;
          }
        }
        if (1 < uVar11) {
          lVar12 = 0;
          while ((&DAT_00226f34)[lVar12] == *(char *)((long)&pFVar1->vfunction1 + lVar12)) {
            lVar12 = lVar12 + 1;
            if (lVar12 == 2) {
              lVar13 = 2;
              uVar15 = 2;
              goto LAB_004fb7a8;
            }
          }
        }
      }
      local_58 = (FunctionType *)
                 ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,uVar7,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      if (local_58 == (FunctionType *)0x0) {
        return (FunctionType *)0x0;
      }
      FUN_004f2d28(this + 2,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar7 = extraout_x1_03;
    }
    if (*(char *)&pFVar1->vfunction1 == 'E') {
      uVar15 = 0;
LAB_004fb7a8:
      pFVar8 = this[3].vftablePtr;
      this->vftablePtr = (FunctionType_vftable *)((long)&pFVar1->vfunction1 + lVar13);
      auVar16 = FUN_004f7790((long)this,&(this[2].vftablePtr)->vfunction1 + lVar14,(long)pFVar8,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (FunctionType_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar14);
      pFVar6 = (FunctionType *)
               FUN_004f304c((long)(this + 0x66),0x38,pFVar8,param_3,param_4,param_5,param_6,param_7)
      ;
      pFVar6[2].vftablePtr = pFVar5;
      *(undefined1 (*) [16])(pFVar6 + 3) = auVar16;
      *(undefined4 *)&pFVar6[1].vftablePtr = 0x1000f;
      pFVar6->vftablePtr = &vftable;
      *(uint *)&pFVar6[5].vftablePtr = uVar2;
      *(undefined1 *)((long)&pFVar6[5].vftablePtr + 4) = uVar15;
      pFVar6[6].vftablePtr = pFVar3;
      return pFVar6;
    }
    if (*(char *)&pFVar1->vfunction1 != 'v') goto LAB_004fb714;
    this->vftablePtr = (FunctionType_vftable *)((long)&pFVar1->vfunction1 + 1);
  } while( true );
}


// ==== 004fb908  FUN_004fb908  size=420

undefined8 * __thiscall
FUN_004fb908(void *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ParameterPackExpansion *pPVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined4 uVar12;
  ulong uVar13;
  VendorExtQualType_vftable *pVVar14;
  long lVar15;
  undefined1 auVar16 [16];
  
                    /* WARNING: Load size is inaccurate */
  pcVar1 = *this;
  if ((pcVar1 == *(char **)((long)this + 8)) || (*pcVar1 != 'U')) {
    uVar6 = FUN_004f3738((long *)this);
    pPVar10 = (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::
              ParameterPackExpansion
                        ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar10 == (ParameterPackExpansion *)0x0) {
      return (undefined8 *)0x0;
    }
    if (uVar6 == 0) {
      return pPVar10;
    }
    puVar8 = FUN_004f304c((long)this + 0x330,0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar5 = *(undefined2 *)((long)&pPVar10[1].vftablePtr + 1);
    uVar4 = *(undefined1 *)((long)&pPVar10[1].vftablePtr + 3);
    puVar8[2] = pPVar10;
    *(uint *)((long)puVar8 + 0xc) = uVar6;
    *(undefined1 *)(puVar8 + 1) = 3;
    *(undefined2 *)((long)puVar8 + 9) = uVar5;
    *(undefined1 *)((long)puVar8 + 0xb) = uVar4;
    *puVar8 = &(anonymous_namespace)::itanium_demangle::QualType::vftable;
    return puVar8;
  }
  *(char **)this = pcVar1 + 1;
  auVar16 = FUN_004fac30((long *)this);
  lVar11 = auVar16._8_8_;
  lVar7 = auVar16._0_8_;
  if (lVar7 == lVar11) {
LAB_004fba94:
    puVar9 = (undefined8 *)0x0;
  }
  else {
    uVar13 = lVar11 - lVar7;
    if (uVar13 < 9) {
LAB_004fb95c:
      puVar8 = FUN_004fb908(this,lVar11,param_2,param_3,param_4,param_5,param_6,param_7);
      if (puVar8 == (undefined8 *)0x0) goto LAB_004fba94;
      puVar9 = FUN_004f304c((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
      ;
      pVVar14 = &(anonymous_namespace)::itanium_demangle::VendorExtQualType::vftable;
      uVar12 = 0x1010102;
      puVar9[2] = puVar8;
      *(undefined1 (*) [16])(puVar9 + 3) = auVar16;
    }
    else {
      lVar15 = 0;
      do {
        if ("objcproto"[lVar15] != *(char *)(lVar7 + lVar15)) goto LAB_004fb95c;
        lVar15 = lVar15 + 1;
      } while (lVar15 != 9);
      if (8 < uVar13) {
        uVar13 = 9;
      }
                    /* WARNING: Load size is inaccurate */
      uVar2 = *this;
      uVar3 = *(undefined8 *)((long)this + 8);
      *(ulong *)this = lVar7 + uVar13;
      *(long *)((long)this + 8) = lVar11;
      auVar16 = FUN_004fac30((long *)this);
      *(undefined8 *)this = uVar2;
      *(undefined8 *)((long)this + 8) = uVar3;
      if ((auVar16._0_8_ == auVar16._8_8_) ||
         (puVar8 = FUN_004fb908(this,auVar16._8_8_,param_2,param_3,param_4,param_5,param_6,param_7),
         puVar8 == (undefined8 *)0x0)) goto LAB_004fba94;
      puVar9 = FUN_004f304c((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
      ;
      uVar12 = 0x101010a;
      puVar9[2] = puVar8;
      *(undefined1 (*) [16])(puVar9 + 3) = auVar16;
      pVVar14 = (VendorExtQualType_vftable *)
                &(anonymous_namespace)::itanium_demangle::ObjCProtoName::vftable;
    }
    *(undefined4 *)(puVar9 + 1) = uVar12;
    *puVar9 = pVVar14;
  }
  return puVar9;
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


// ==== 004fbe08  (anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5
          (NoexceptSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NoexceptSpec_vftable *pNVar1;
  
  FUN_004f315c(param_1,"noexcept(",0x22faa8,param_3,param_4,param_5,param_6,param_7);
  pNVar1 = this[2].vftablePtr;
  (**(code **)(pNVar1->vfunction5 + 0x20))(pNVar1,param_1);
  if (*(char *)((long)&pNVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pNVar1->vfunction5 + 0x28))(pNVar1,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fbe80  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5
          (DynamicExceptionSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0022fa9e;
  FUN_004f315c(param_1,&DAT_0022fa98,0x22fa9e,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 2),param_1,puVar2,param_3,param_4,param_5,param_6,param_7);
  FUN_004f0f58(param_1,1,puVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x29;
  return;
}


// ==== 004fbedc  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction5
          (FunctionType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fbf0c  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction6  size=356

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction6
          (FunctionType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  char *pcVar5;
  FunctionType_vftable *pFVar6;
  
  pcVar5 = "";
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 3),param_1,pcVar5,param_3,param_4,param_5,param_6,param_7);
  pcVar5 = "";
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  uVar2 = *(uint *)&this[5].vftablePtr;
  if ((uVar2 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," const",0x213de3,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," volatile",0x221747,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," restrict",0x215c14,param_3,param_4,param_5,param_6,param_7);
  }
  cVar3 = *(char *)((long)&this[5].vftablePtr + 4);
  if (cVar3 == '\x01') {
    puVar4 = &DAT_0022fcdd;
    pcVar5 = "";
  }
  else {
    if (cVar3 != '\x02') goto LAB_004fbffc;
    puVar4 = &DAT_0022fcd9;
    pcVar5 = "";
  }
  FUN_004f315c(param_1,puVar4,(long)pcVar5,param_3,param_4,param_5,param_6,param_7);
LAB_004fbffc:
  if (this[6].vftablePtr != (FunctionType_vftable *)0x0) {
    FUN_004f0f58(param_1,1,pcVar5,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    pFVar6 = this[6].vftablePtr;
    (**(code **)(pFVar6->vfunction1 + 0x20))(pFVar6,param_1);
    if (*(char *)((long)&pFVar6->vfunction5 + 1) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004fc06c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(pFVar6->vfunction1 + 0x28))(pFVar6,param_1);
      return;
    }
  }
  return;
}


// ==== 004fc070  (anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5
          (ObjCProtoName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  ObjCProtoName_vftable *pOVar2;
  
  pOVar2 = this[2].vftablePtr;
  (**(code **)(pOVar2->vfunction5 + 0x20))(pOVar2);
  if (*(char *)((long)&pOVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pOVar2->vfunction5 + 0x28))(pOVar2,param_1);
  }
  plVar1 = FUN_004f315c(param_1,&DAT_00228504,0x228505,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_004f315c(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  FUN_004f315c(plVar1,">",0x2282fb,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc0e8  (anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5
          (VendorExtQualType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  VendorExtQualType_vftable *pVVar2;
  
  pVVar2 = this[2].vftablePtr;
  (**(code **)(pVVar2->vfunction5 + 0x20))(pVVar2);
  if (*(char *)((long)&pVVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pVVar2->vfunction5 + 0x28))(pVVar2,param_1);
  }
  plVar1 = FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 004fc150  (anonymous_namespace)::itanium_demangle::QualType::vfunction1  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction1(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[2].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc178  (anonymous_namespace)::itanium_demangle::QualType::vfunction2  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction2(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 2);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 8))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc1a0  (anonymous_namespace)::itanium_demangle::QualType::vfunction3  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction3(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 3);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc1c8  (anonymous_namespace)::itanium_demangle::QualType::vfunction5  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::vfunction5
          (QualType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  if ((uVar1 & 1) != 0) {
    FUN_004f315c(param_1," const",0x213de3,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_004f315c(param_1," volatile",0x221747,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_004f315c(param_1," restrict",0x215c14,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 004fc258  (anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5
          (PixelVectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PixelVectorType_vftable *pPVar1;
  
  FUN_004f315c(param_1,"pixel vector[",0x225d32,param_3,param_4,param_5,param_6,param_7);
  pPVar1 = this[2].vftablePtr;
  (**(code **)(pPVar1->vfunction5 + 0x20))(pPVar1,param_1);
  if (*(char *)((long)&pPVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pPVar1->vfunction5 + 0x28))(pPVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc2d0  (anonymous_namespace)::itanium_demangle::VectorType::vfunction5  size=176

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::vfunction5
          (VectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  VectorType_vftable *pVVar1;
  
  pVVar1 = this[2].vftablePtr;
  (**(code **)(pVVar1->vfunction5 + 0x20))(pVVar1);
  if (*(char *)((long)&pVVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pVVar1->vfunction5 + 0x28))(pVVar1,param_1);
  }
  FUN_004f315c(param_1," vector[",0x225d32,param_3,param_4,param_5,param_6,param_7);
  pVVar1 = this[3].vftablePtr;
  if ((pVVar1 != (VectorType_vftable *)0x0) &&
     ((**(code **)(pVVar1->vfunction5 + 0x20))(pVVar1,param_1),
     *(char *)((long)&pVVar1->vfunction5 + 1) != '\x01')) {
    (**(code **)(pVVar1->vfunction5 + 0x28))(pVVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc380  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5  size=16

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5(ArrayType *this)

{
                    /* WARNING: Could not recover jumptable at 0x004fc38c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  return;
}


// ==== 004fc390  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction6  size=192

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::vfunction6
          (ArrayType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ArrayType_vftable *pAVar1;
  
  if ((param_1[1] == 0) || (*(char *)(param_1[1] + *param_1 + -1) != ']')) {
    FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f315c(param_1,&DAT_00225d37,0x225d38,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[3].vftablePtr;
  if ((pAVar1 != (ArrayType_vftable *)0x0) &&
     ((**(code **)(pAVar1->vfunction1 + 0x20))(pAVar1,param_1),
     *(char *)((long)&pAVar1->vfunction1 + 1) != '\x01')) {
    (**(code **)(pAVar1->vfunction1 + 0x28))(pAVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x004fc44c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 004fc450  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1  size=40

ulong __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1(PointerToMemberType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[3].vftablePtr)->vfunction5 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[3].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc478  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5  size=228

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5
          (PointerToMemberType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  PointerToMemberType_vftable *pPVar2;
  ulong uVar3;
  char *pcVar4;
  
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x20))();
  pPVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pPVar2->vfunction5 + 2);
  pcVar4 = "(";
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_004fc4f8;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction5 + 3);
    pcVar4 = "(";
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0)))) {
      pcVar4 = " ";
    }
  }
LAB_004fc4f8:
  FUN_004f315c(param_1,pcVar4,(long)(pcVar4 + 1),param_3,param_4,param_5,param_6,param_7);
  pPVar2 = this[2].vftablePtr;
  (**(code **)(pPVar2->vfunction1 + 0x20))(pPVar2,param_1);
  if (*(char *)((long)&pPVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pPVar2->vfunction1 + 0x28))(pPVar2,param_1);
  }
  FUN_004f315c(param_1,&DAT_0022ae6b,0x22ae6e,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc55c  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6
          (PointerToMemberType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  PointerToMemberType_vftable *pPVar2;
  ulong uVar3;
  
  pPVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pPVar2->vfunction5 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_004fc5bc;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction5 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0))))
    goto LAB_004fc5d0;
  }
LAB_004fc5bc:
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
LAB_004fc5d0:
                    /* WARNING: Could not recover jumptable at 0x004fc5e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x28))(this[3].vftablePtr,param_1);
  return;
}


// ==== 004fc5ec  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5  size=132

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5
          (ElaboratedTypeSpefType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  
  pcVar3 = (this->data).offset_0x10;
  plVar2 = FUN_004f315c(param_1,(this->data).offset_0x8,(long)pcVar3,param_3,param_4,param_5,param_6
                        ,param_7);
  FUN_004f0f58(plVar2,1,pcVar3,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x20;
  plVar2 = (this->data).offset_0x18;
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fc66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}


// ==== 004fc670  (anonymous_namespace)::itanium_demangle::PointerType::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction5
          (PointerType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  vfunction5 *pvVar4;
  char *pcVar5;
  ~QuickbootDoneDisplayingNUXState *p_Var6;
  char *pcVar7;
  PointerType_vftable *pPVar8;
  
  pPVar8 = this[2].vftablePtr;
  if (*(char *)&pPVar8->vfunction5 == '\n') {
    bVar2 = FUN_004fc86c((long)pPVar8);
    pPVar8 = this[2].vftablePtr;
    if (!bVar2) goto LAB_004fc6cc;
    FUN_004f315c(param_1,&DAT_002284f1,0x2284f4,param_3,param_4,param_5,param_6,param_7);
    p_Var6 = pPVar8->~QuickbootDoneDisplayingNUXState;
    pvVar4 = pPVar8->vfunction5;
    pcVar5 = ">";
    pcVar7 = "";
  }
  else {
LAB_004fc6cc:
    (**(code **)(pPVar8->vfunction1 + 0x20))(pPVar8,param_1);
    pPVar8 = this[2].vftablePtr;
    cVar1 = *(char *)((long)&pPVar8->vfunction5 + 2);
    if ((cVar1 == '\0') ||
       ((cVar1 == '\x02' &&
        (uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1), (uVar3 & 1) != 0)))) {
      FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
    }
    pPVar8 = this[2].vftablePtr;
    pcVar5 = "*";
    p_Var6 = (~QuickbootDoneDisplayingNUXState *)0x22fb01;
    cVar1 = *(char *)((long)&pPVar8->vfunction5 + 2);
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1);
        if ((uVar3 & 1) != 0) goto LAB_004fc78c;
        pPVar8 = this[2].vftablePtr;
      }
      cVar1 = *(char *)((long)&pPVar8->vfunction5 + 3);
      pcVar7 = "";
      if (cVar1 != '\0') {
        if (cVar1 != '\x02') goto LAB_004fc79c;
        uVar3 = (**(code **)(pPVar8->vfunction1 + 0x10))(pPVar8,param_1);
        pcVar7 = "";
        if ((uVar3 & 1) == 0) goto LAB_004fc79c;
      }
    }
LAB_004fc78c:
    pcVar7 = "";
    pvVar4 = (vfunction5 *)0x22fb02;
  }
  FUN_004f315c(param_1,p_Var6,(long)pvVar4,param_3,param_4,param_5,param_6,param_7);
LAB_004fc79c:
  FUN_004f315c(param_1,pcVar5,(long)pcVar7,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc7b8  (anonymous_namespace)::itanium_demangle::PointerType::vfunction6  size=180

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction6
          (PointerType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  PointerType_vftable *pPVar3;
  ulong uVar4;
  
  pPVar3 = this[2].vftablePtr;
  if (*(char *)&pPVar3->vfunction5 == '\n') {
    bVar2 = FUN_004fc86c((long)pPVar3);
    if (bVar2) {
      return;
    }
    pPVar3 = this[2].vftablePtr;
  }
  cVar1 = *(char *)((long)&pPVar3->vfunction5 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar4 = (**(code **)(pPVar3->vfunction1 + 8))(pPVar3,param_1);
      if ((uVar4 & 1) != 0) goto LAB_004fc83c;
      pPVar3 = this[2].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar3->vfunction5 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar4 = (**(code **)(pPVar3->vfunction1 + 0x10))(pPVar3,param_1), (uVar4 & 1) == 0))))
    goto LAB_004fc850;
  }
LAB_004fc83c:
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
LAB_004fc850:
                    /* WARNING: Could not recover jumptable at 0x004fc868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 004fc86c  FUN_004fc86c  size=108

bool FUN_004fc86c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar4 + 8) == '\a') {
    pcVar1 = *(char **)(lVar4 + 0x10);
    pcVar2 = *(char **)(lVar4 + 0x18);
    if ((long)pcVar2 - (long)pcVar1 == 0xb) {
      if (pcVar1 == pcVar2) {
        return true;
      }
      pcVar5 = "objc_object";
      do {
        pcVar6 = pcVar1 + 1;
        bVar3 = *pcVar1 == *pcVar5;
        if (!bVar3) {
          return bVar3;
        }
        pcVar5 = pcVar5 + 1;
        pcVar1 = pcVar6;
      } while (pcVar6 != pcVar2);
      return bVar3;
    }
  }
  return false;
}


// ==== 004fc8d8  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5  size=332

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5
          (ReferenceType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  if (*(char *)((long)&this[3].vftablePtr + 4) != '\0') {
    return;
  }
  *(undefined1 *)((long)&this[3].vftablePtr + 4) = 1;
                    /* try { // try from 004fc8fc to 004fc9ff has its CatchHandler @ 004fca24 */
  auVar5 = FUN_004fcafc((long)this,param_1);
  plVar4 = auVar5._8_8_;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 10) == '\0') {
LAB_004fc944:
    lVar3 = __strlen_chk(" ",2);
    FUN_004f315c(param_1," ",(long)("Event  " + lVar3 + 6),param_3,param_4,param_5,param_6,param_7);
LAB_004fc968:
    if ((*(char *)((long)plVar4 + 10) != '\0') &&
       ((*(char *)((long)plVar4 + 10) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1), (uVar2 & 1) == 0)))) goto LAB_004fc990;
  }
  else {
    if (*(char *)((long)plVar4 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1);
      if ((uVar2 & 1) != 0) goto LAB_004fc944;
      goto LAB_004fc968;
    }
LAB_004fc990:
    if ((*(char *)((long)plVar4 + 0xb) != '\0') &&
       ((*(char *)((long)plVar4 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1), (uVar2 & 1) == 0))))
    goto LAB_004fc9dc;
  }
  lVar3 = __strlen_chk("(",2);
  FUN_004f315c(param_1,"(",(long)("sizeof... (" + lVar3 + 10),param_3,param_4,param_5,param_6,
               param_7);
LAB_004fc9dc:
  puVar1 = &DAT_0022fcde;
  if (auVar5._0_4_ != 0) {
    puVar1 = &DAT_0022fcda;
  }
  lVar3 = __strlen_chk(puVar1,3);
  FUN_004f315c(param_1,puVar1,(long)(puVar1 + lVar3),param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  return;
}


// ==== 004fca2c  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6  size=200

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6
          (ReferenceType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  if (*(char *)((long)&this[3].vftablePtr + 4) == '\0') {
    *(undefined1 *)((long)&this[3].vftablePtr + 4) = 1;
                    /* try { // try from 004fca50 to 004fcadf has its CatchHandler @ 004fcaf4 */
    auVar4 = FUN_004fcafc((long)this,param_1);
    plVar3 = auVar4._8_8_;
    if (((*(char *)((long)plVar3 + 10) == '\0') ||
        (((*(char *)((long)plVar3 + 10) == '\x02' &&
          (uVar1 = (**(code **)(*plVar3 + 8))(plVar3,param_1), (uVar1 & 1) != 0)) ||
         (*(char *)((long)plVar3 + 0xb) == '\0')))) ||
       ((*(char *)((long)plVar3 + 0xb) == '\x02' &&
        (uVar1 = (**(code **)(*plVar3 + 0x10))(plVar3,param_1), (uVar1 & 1) != 0)))) {
      lVar2 = __strlen_chk(")",2);
      FUN_004f315c(param_1,")",
                   (long)(
                         "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"
                         + lVar2 + 0x66),param_3,param_4,param_5,param_6,param_7);
    }
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  }
  return;
}


// ==== 004fcafc  FUN_004fcafc  size=104

undefined1  [16] FUN_004fcafc(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  plVar4 = *(long **)(param_1 + 0x10);
  pcVar3 = *(code **)(*plVar4 + 0x18);
  uVar5 = *(uint *)(param_1 + 0x18);
  while (lVar2 = (*pcVar3)(plVar4,param_2), *(char *)(lVar2 + 8) == '\f') {
    plVar4 = *(long **)(lVar2 + 0x10);
    uVar1 = *(uint *)(lVar2 + 0x18);
    if ((int)uVar5 <= (int)*(uint *)(lVar2 + 0x18)) {
      uVar1 = uVar5;
    }
    pcVar3 = *(code **)(*plVar4 + 0x18);
    uVar5 = uVar1;
  }
  auVar6._4_4_ = 0;
  auVar6._0_4_ = uVar5;
  auVar6._8_8_ = plVar4;
  return auVar6;
}


// ==== 004fcb64  (anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5
          (PostfixQualifiedType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction5 + 0x20))();
  FUN_004f315c(param_1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 004fcb98  FUN_004fcb98  size=8

undefined8 FUN_004fcb98(undefined8 *param_1)

{
  return *param_1;
}


// ==== 004fcba0  FUN_004fcba0  size=32

bool FUN_004fcba0(ulong *param_1)

{
  return *param_1 >> 8 == 0x434c4e47432b2b;
}


// ==== 004fcbc0  __cxa_allocate_exception  size=68

long __cxa_allocate_exception
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *__s;
  ulong __n;
  undefined1 auVar1 [16];
  
  __n = param_1 + 0x8fU & 0xfffffffffffffff0;
                    /* try { // try from 004fcbd0 to 004fcbd7 has its CatchHandler @ 004fcc04 */
  auVar1 = FUN_004fe22c(__n);
  __s = auVar1._0_8_;
  if (__s != (void *)0x0) {
    memset(__s,0,__n);
    return (long)__s + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  std::terminate(0,auVar1._8_8_,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fcc08  __cxa_begin_catch  size=144

ulong * __cxa_begin_catch(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                         )

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  uVar6 = *param_1;
                    /* try { // try from 004fcc18 to 004fcc1b has its CatchHandler @ 004fcc98 */
  auVar7 = __cxa_get_globals();
  plVar3 = auVar7._0_8_;
  puVar5 = param_1 + -0xc;
  if (uVar6 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)param_1[-5];
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + -5) = iVar1 + 1;
    if (puVar5 != (ulong *)*plVar3) {
      param_1[-6] = (ulong)*plVar3;
      *plVar3 = (long)puVar5;
    }
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    puVar4 = (ulong *)param_1[-1];
  }
  else {
    if (*plVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate(plVar3,auVar7._8_8_,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    puVar4 = param_1 + 4;
    *plVar3 = (long)puVar5;
  }
  return puVar4;
}


// ==== 004fcc9c  __cxa_free_exception  size=20

void __cxa_free_exception(long param_1)

{
                    /* try { // try from 004fcca4 to 004fcca7 has its CatchHandler @ 004fccb0 */
  FUN_004fe34c((undefined2 *)(param_1 + -0x80));
  return;
}


// ==== 004fccb4  __cxa_allocate_dependent_exception  size=48

void __cxa_allocate_dependent_exception
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_004fe22c(0x80);
  puVar1 = auVar2._0_8_;
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[0xb] = 0;
    puVar1[10] = 0;
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::terminate(0,auVar2._8_8_,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fcce8  __cxa_throw  size=120

void __cxa_throw(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = param_11;
  lVar2 = __cxa_get_globals();
  puVar3 = std::get_unexpected();
  *(undefined **)(param_9 + -0x60) = puVar3;
  puVar3 = std::get_terminate();
  *(undefined **)(param_9 + -0x58) = puVar3;
  *(undefined8 *)(param_9 + -0x70) = param_10;
  *(undefined8 *)(param_9 + -0x68) = param_11;
  uVar6 = FUN_004fcd60((undefined8 *)(param_9 + -0x20));
  *(undefined8 *)(param_9 + -0x78) = 1;
  uVar1 = *(int *)(lVar2 + 8) + 1;
  *(uint *)(lVar2 + 8) = uVar1;
  *(code **)(param_9 + -0x18) = FUN_004fcd78;
  _Unwind_RaiseException
            ((ulong)uVar1,uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (undefined8 *)(param_9 + -0x20),extraout_x1,uVar5,param_12,param_13,param_14,param_15,
             param_16);
  puVar4 = (undefined8 *)
           FUN_004fcd94(param_9 + -0x80,extraout_x1_00,uVar5,param_12,param_13,param_14,param_15,
                        param_16);
  *puVar4 = 0x434c4e47432b2b00;
  return;
}


// ==== 004fcd60  FUN_004fcd60  size=24

void FUN_004fcd60(undefined8 *param_1)

{
  *param_1 = 0x434c4e47432b2b00;
  return;
}


// ==== 004fcd78  FUN_004fcd78  size=28

void FUN_004fcd78(int param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if (param_1 == 1) {
    __cxa_decrement_exception_refcount(param_2 + 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(*(undefined **)(param_2 + -0x38),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
}


// ==== 004fcd94  FUN_004fcd94  size=24

void FUN_004fcd94(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
  __cxa_begin_catch((ulong *)(param_1 + 0x60),param_2,param_3,param_4,param_5,param_6,param_7,
                    param_8);
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(*(undefined **)(param_1 + 0x28),extraout_x1,param_3,param_4,param_5,param_6,param_7,
               param_8);
}


// ==== 004fcdac  __cxa_get_exception_ptr  size=8

undefined8 __cxa_get_exception_ptr(long param_1)

{
  return *(undefined8 *)(param_1 + -8);
}


// ==== 004fcdb4  __cxa_end_catch  size=164

void __cxa_end_catch(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  puVar2 = (undefined8 *)__cxa_get_globals_fast();
  puVar3 = (undefined2 *)*puVar2;
  if (puVar3 != (undefined2 *)0x0) {
    if (*(ulong *)(puVar3 + 0x30) >> 8 == 0x434c4e47432b2b) {
      iVar1 = *(int *)(puVar3 + 0x1c);
      if (iVar1 < 0) {
        *(int *)(puVar3 + 0x1c) = iVar1 + 1;
        if (iVar1 == -1) {
          *puVar2 = *(undefined8 *)(puVar3 + 0x18);
        }
      }
      else {
        *(int *)(puVar3 + 0x1c) = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          *puVar2 = *(undefined8 *)(puVar3 + 0x18);
          puVar4 = puVar3;
          if (*(char *)(puVar3 + 0x30) == '\x01') {
            puVar4 = (undefined2 *)(*(long *)(puVar3 + 4) + -0x80);
            FUN_004fe34c(puVar3);
          }
          __cxa_decrement_exception_refcount((long)(puVar4 + 0x40));
          return;
        }
      }
    }
    else {
      _Unwind_DeleteException((long)(puVar3 + 0x30));
      *puVar2 = 0;
    }
  }
  return;
}


// ==== 004fce58  __cxa_decrement_exception_refcount  size=64

void __cxa_decrement_exception_refcount(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) && (lVar1 = FUN_005061a0(-1,(long *)(param_1 + -0x78)), lVar1 == 1)) {
    if (*(code **)(param_1 + -0x68) != (code *)0x0) {
                    /* try { // try from 004fce80 to 004fce87 has its CatchHandler @ 004fce98 */
      (**(code **)(param_1 + -0x68))(param_1);
    }
                    /* try { // try from 004fce8c to 004fce8f has its CatchHandler @ 004fce9c */
    FUN_004fe34c((undefined2 *)(param_1 + -0x80));
  }
  return;
}


// ==== 004fcea0  __cxa_current_exception_type  size=68

long * __cxa_current_exception_type(void)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)__cxa_get_globals_fast();
  if (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    if ((lVar2 == 0) || (*(ulong *)(lVar2 + 0x60) >> 8 != 0x434c4e47432b2b)) {
      plVar1 = (long *)0x0;
    }
    else {
      plVar1 = *(long **)(lVar2 + 0x10);
    }
  }
  return plVar1;
}


// ==== 004fcee4  __cxa_rethrow  size=140

void __cxa_rethrow(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 extraout_d0;
  
  puVar2 = (ulong *)__cxa_get_globals();
  uVar7 = *puVar2;
  uVar3 = extraout_x1;
  if (uVar7 != 0) {
    puVar6 = (ulong *)(uVar7 + 0x60);
    uVar4 = *puVar6;
    uVar5 = 0x434c4e47432b2b00;
    if ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      *(int *)(uVar7 + 0x38) = -*(int *)(uVar7 + 0x38);
      uVar1 = (int)puVar2[1] + 1;
      uVar5 = (ulong)uVar1;
      *(uint *)(puVar2 + 1) = uVar1;
    }
    else {
      *puVar2 = 0;
    }
    _Unwind_RaiseException
              (uVar5,extraout_d0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar6,
               extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    puVar2 = __cxa_begin_catch(puVar6,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,
                               param_16);
    uVar3 = extraout_x1_01;
    if ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
                    /* WARNING: Subroutine does not return */
      FUN_004fd4e4(*(undefined **)(uVar7 + 0x28),extraout_x1_01,param_11,param_12,param_13,param_14,
                   param_15,param_16);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate(puVar2,uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004fcf70  __cxa_increment_exception_refcount  size=28

void __cxa_increment_exception_refcount(long param_1)

{
  if (param_1 != 0) {
    FUN_005061a0(1,(long *)(param_1 + -0x78));
  }
  return;
}


// ==== 004fcf8c  __cxa_current_primary_exception  size=104

long __cxa_current_primary_exception(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
                    /* try { // try from 004fcf90 to 004fcf93 has its CatchHandler @ 004fcff4 */
  plVar1 = (long *)__cxa_get_globals_fast();
  if (((plVar1 == (long *)0x0) || (lVar2 = *plVar1, lVar2 == 0)) ||
     (*(ulong *)(lVar2 + 0x60) >> 8 != 0x434c4e47432b2b)) {
    lVar3 = 0;
  }
  else {
    if ((*(ulong *)(lVar2 + 0x60) & 0xff) == 1) {
      lVar2 = *(long *)(lVar2 + 8) + -0x80;
    }
    lVar3 = lVar2 + 0x80;
    FUN_005061a0(1,(long *)(lVar2 + 8));
  }
  return lVar3;
}


// ==== 004fcff8  __cxa_rethrow_primary_exception  size=140

void __cxa_rethrow_primary_exception
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong *puVar4;
  undefined8 extraout_d0;
  
  if (param_9 != 0) {
    lVar1 = __cxa_allocate_dependent_exception
                      (param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    *(long *)(lVar1 + 8) = param_9;
    FUN_005061a0(1,(long *)(param_9 + -0x78));
    *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_9 + -0x70);
    puVar2 = std::get_unexpected();
    *(undefined **)(lVar1 + 0x20) = puVar2;
    puVar2 = std::get_terminate();
    puVar4 = (ulong *)(lVar1 + 0x60);
    *puVar4 = 0x434c4e47432b2b01;
    *(undefined **)(lVar1 + 0x28) = puVar2;
    lVar3 = __cxa_get_globals();
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    *(code **)(lVar1 + 0x68) = FUN_004fd084;
    _Unwind_RaiseException
              (FUN_004fd084,extraout_d0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               puVar4,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    __cxa_begin_catch(puVar4,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 004fd084  FUN_004fd084  size=44

void FUN_004fd084(int param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if (param_1 == 1) {
    __cxa_decrement_exception_refcount(*(long *)(param_2 + -0x58));
    FUN_004fe34c((undefined2 *)(param_2 + -0x60));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(*(undefined **)(param_2 + -0x38),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
}


// ==== 004fd0b0  __cxa_uncaught_exception  size=24

bool __cxa_uncaught_exception(void)

{
  ulong uVar1;
  
  uVar1 = __cxa_uncaught_exceptions();
  return (int)uVar1 != 0;
}


// ==== 004fd0c8  __cxa_uncaught_exceptions  size=24

ulong __cxa_uncaught_exceptions(void)

{
  ulong uVar1;
  
                    /* try { // try from 004fd0cc to 004fd0cf has its CatchHandler @ 004fd0e0 */
  uVar1 = __cxa_get_globals_fast();
  if (uVar1 != 0) {
    uVar1 = (ulong)*(uint *)(uVar1 + 8);
  }
  return uVar1;
}


// ==== 004fd0e4  __cxa_get_globals  size=24

void __cxa_get_globals(void)

{
  __emutls_get_address((size_t *)&DAT_00527340);
  return;
}


// ==== 004fd0fc  __cxa_get_globals_fast  size=24

void __cxa_get_globals_fast(void)

{
  __emutls_get_address((size_t *)&DAT_00527340);
  return;
}


// ==== 004fd114  __cxa_guard_acquire  size=256

undefined4
__cxa_guard_acquire(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar5;
  int unaff_w20;
  undefined4 uVar6;
  char *local_38;
  
  if (*param_1 == '\0') {
    local_38 = "__cxa_guard_acquire";
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00565438);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004fd364("%s failed to acquire mutex","__cxa_guard_acquire",param_3,param_4,param_5,
                   param_6,param_7,param_8);
    }
    bVar1 = param_1[1];
    uVar5 = extraout_x1;
    if ((bVar1 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 4);
                    /* try { // try from 004fd160 to 004fd167 has its CatchHandler @ 004fd214 */
      lVar4 = syscall(0xb2);
      unaff_w20 = (int)lVar4;
      uVar5 = extraout_x1_00;
      if (iVar3 == unaff_w20) {
                    /* try { // try from 004fd208 to 004fd213 has its CatchHandler @ 004fd214 */
                    /* WARNING: Subroutine does not return */
        FUN_004fd364("__cxa_guard_acquire detected recursive initialization",extraout_x1_00,param_3,
                     param_4,param_5,param_6,param_7,param_8);
      }
    }
    while (bVar2 = param_1[1], (bVar2 >> 1 & 1) != 0) {
      param_1[1] = bVar2 | 4;
                    /* try { // try from 004fd194 to 004fd19f has its CatchHandler @ 004fd218 */
      pthread_cond_wait((pthread_cond_t *)&DAT_00565460,(pthread_mutex_t *)&DAT_00565438);
      uVar5 = extraout_x1_01;
    }
    if (bVar2 == 1) {
      uVar6 = 0;
    }
    else {
      if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 004fd1b8 to 004fd1bf has its CatchHandler @ 004fd214 */
        lVar4 = syscall(0xb2);
        unaff_w20 = (int)lVar4;
        uVar5 = extraout_x1_02;
      }
      uVar6 = 1;
      *(int *)(param_1 + 4) = unaff_w20;
      param_1[1] = '\x02';
    }
    FUN_004fd330(&local_38,uVar5,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


// ==== 004fd22c  __cxa_guard_release  size=136

void __cxa_guard_release(undefined4 *param_1,undefined8 param_2,undefined8 param_3,
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 extraout_x1;
  char *local_28;
  
  *param_1 = 1;
  local_28 = "__cxa_guard_release";
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00565438);
  if (iVar2 == 0) {
    bVar1 = *(byte *)((long)param_1 + 1);
    *(undefined1 *)((long)param_1 + 1) = 1;
    FUN_004fd330(&local_28,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00565460), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364(pcVar3,"__cxa_guard_release",param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fd2b4  __cxa_guard_abort  size=124

void __cxa_guard_abort(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 extraout_x1;
  char *local_18;
  
  local_18 = "__cxa_guard_abort";
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00565438);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 1);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_004fd330(&local_18,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00565460), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364(pcVar3,"__cxa_guard_abort",param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fd330  FUN_004fd330  size=48

void FUN_004fd330(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
                    /* try { // try from 004fd338 to 004fd35f has its CatchHandler @ 004fd360 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00565438);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("%s failed to release mutex",*param_1,param_3,param_4,param_5,param_6,param_7,param_8
              );
}


// ==== 004fd364  FUN_004fd364  size=252

void FUN_004fd364(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *__s;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  __s = (FILE *)(PTR___sF_00524990 + 0x130);
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
  fwrite("libc++abi: ",0xb,1,__s);
  uStack_68 = 0xffffff80ffffffc8;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = &local_b0;
  puStack_70 = auStack_f0;
  vfprintf(__s,param_1,&local_80);
  fputc(10,__s);
  uStack_98 = 0xffffff80ffffffc8;
  local_b0 = (undefined1 *)register0x00000008;
  ppuStack_a8 = &local_b0;
  puStack_a0 = auStack_f0;
  vasprintf(&local_88,param_1,&local_b0);
  android_set_abort_message(local_88);
  openlog("libc++abi",0,0);
  syslog(2,"%s",local_88);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004fd460  std::get_unexpected  size=16

/* std::get_unexpected() */

undefined * std::get_unexpected(void)

{
  return *(undefined **)PTR___cxa_unexpected_handler_00524998;
}


// ==== 004fd470  std::terminate  size=56

/* std::terminate() */

void std::terminate(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  
                    /* try { // try from 004fd474 to 004fd49b has its CatchHandler @ 004fd4a8 */
  auVar4 = __cxa_get_globals_fast();
  uVar2 = auVar4._8_8_;
  if (((auVar4._0_8_ != (long *)0x0) && (lVar3 = *auVar4._0_8_, lVar3 != 0)) &&
     (bVar1 = FUN_004fcba0((ulong *)(lVar3 + 0x60)), uVar2 = extraout_x1, bVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd4e4(*(undefined **)(lVar3 + 0x28),extraout_x1,param_3,param_4,param_5,param_6,param_7,
                 param_8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(*(undefined **)PTR___cxa_terminate_handler_005249a0,uVar2,param_3,param_4,param_5,
               param_6,param_7,param_8);
}


// ==== 004fd4ac  FUN_004fd4ac  size=20

void FUN_004fd4ac(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("unexpected_handler unexpectedly returned",extraout_x1,param_3,param_4,param_5,
               param_6,param_7,param_8);
}


// ==== 004fd4c0  std::unexpected  size=20

/* std::unexpected() */

undefined *
std::unexpected(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_004fd4ac(*(undefined **)PTR___cxa_unexpected_handler_00524998,param_2,param_3,param_4,param_5,
               param_6,param_7,param_8);
  return *(undefined **)PTR___cxa_terminate_handler_005249a0;
}


// ==== 004fd4d4  std::get_terminate  size=16

/* std::get_terminate() */

undefined * std::get_terminate(void)

{
  return *(undefined **)PTR___cxa_terminate_handler_005249a0;
}


// ==== 004fd4e4  FUN_004fd4e4  size=20

void FUN_004fd4e4(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
                    /* try { // try from 004fd4e8 to 004fd4f7 has its CatchHandler @ 004fd4f8 */
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("terminate_handler unexpectedly returned",extraout_x1,param_3,param_4,param_5,param_6
               ,param_7,param_8);
}


// ==== 004fd50c  std::set_new_handler  size=24

/* std::set_new_handler(void (*)()) */

void std::set_new_handler(undefined8 param_1)

{
  FUN_005060e0(param_1,(undefined8 *)PTR___cxa_new_handler_005249a8);
  return;
}


// ==== 004fd524  std::get_new_handler  size=16

/* std::get_new_handler() */

undefined8 std::get_new_handler(void)

{
  return *(undefined8 *)PTR___cxa_new_handler_005249a8;
}


// ==== 004fd534  FUN_004fd534  size=280

void FUN_004fd534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  DotSuffix *pDVar4;
  ulong uVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_438;
  undefined1 auStack_42c [1024];
  int local_2c;
  long *local_28;
  
  auVar9 = __cxa_get_globals_fast();
  if ((auVar9._0_8_ == (long *)0x0) || (lVar8 = *auVar9._0_8_, lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd364("terminating",auVar9._8_8_,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  bVar2 = FUN_004fcba0((ulong *)(lVar8 + 0x60));
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd364("terminating with %s foreign exception",PTR_s_uncaught_00527370,param_3,param_4,
                 param_5,param_6,param_7,param_8);
  }
  lVar3 = FUN_004fcb98((ulong *)(lVar8 + 0x60));
  if (lVar3 == 0x434c4e47432b2b01) {
    local_28 = *(long **)(lVar8 + 8);
  }
  else {
    local_28 = (long *)(lVar8 + 0x80);
  }
  lVar8 = *(long *)(lVar8 + 0x10);
  piVar7 = &local_2c;
  local_438 = 0x400;
  pDVar4 = (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix
                     (*(DotSuffix **)(lVar8 + 8),auStack_42c,&local_438,piVar7,param_5,param_6,
                      param_7,param_8);
  if (local_2c != 0) {
    pDVar4 = *(DotSuffix **)(lVar8 + 8);
  }
  uVar5 = (**(code **)(*(long *)PTR_typeinfo_005249b0 + 0x20))
                    (PTR_typeinfo_005249b0,lVar8,&local_28);
  puVar1 = PTR_s_uncaught_00527370;
  if ((uVar5 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd364("terminating with %s exception of type %s",PTR_s_uncaught_00527370,pDVar4,piVar7,
                 param_5,param_6,param_7,param_8);
  }
  uVar6 = (**(code **)(*local_28 + 0x10))();
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("terminating with %s exception of type %s: %s",puVar1,pDVar4,uVar6,param_5,param_6,
               param_7,param_8);
}


// ==== 004fd64c  FUN_004fd64c  size=24

void FUN_004fd64c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  PTR_s_uncaught_00527370 = s_unexpected_002236c5;
                    /* WARNING: Subroutine does not return */
  std::terminate(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fd664  std::set_unexpected  size=40

/* std::set_unexpected(void (*)()) */

void std::set_unexpected(undefined *param_1)

{
  code *pcVar1;
  
  pcVar1 = FUN_004fd64c;
  if (param_1 != (undefined *)0x0) {
    pcVar1 = (code *)param_1;
  }
  FUN_005060e0(pcVar1,(undefined8 *)PTR___cxa_unexpected_handler_00524998);
  return;
}


// ==== 004fd68c  std::set_terminate  size=40

/* std::set_terminate(void (*)()) */

void std::set_terminate(undefined *param_1)

{
  code *pcVar1;
  
  pcVar1 = FUN_004fd534;
  if (param_1 != (undefined *)0x0) {
    pcVar1 = (code *)param_1;
  }
  FUN_005060e0(pcVar1,(undefined8 *)PTR___cxa_terminate_handler_005249a0);
  return;
}


// ==== 004fd6b4  __gxx_personality_v0  size=1268

undefined4
__gxx_personality_v0
          (int param_1,uint param_2,ulong **param_3,ulong *param_4,ulong *param_5,ulong *param_6,
          undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  byte *pbVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long *plVar12;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong *puVar13;
  ulong *puVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  ulong uVar23;
  uint local_cc;
  byte *local_c0;
  ulong local_b0;
  byte *pbStack_a8;
  byte *local_a0;
  ulong uStack_98;
  ulong *local_90;
  undefined4 local_88;
  ulong *local_78;
  byte *local_70;
  byte *local_68;
  
  if (param_1 != 1) {
    return 3;
  }
  if (param_4 == (ulong *)0x0) {
    return 3;
  }
  if (param_5 == (ulong *)0x0) {
    return 3;
  }
  uVar23 = (ulong)param_3 & 0xffffffffffffff00;
  if ((param_2 != 6) || (uVar23 != 0x434c4e47432b2b00)) {
    local_90 = (ulong *)0x0;
    pbStack_a8 = (byte *)0x0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = (byte *)0x0;
    local_88 = 3;
    if ((param_2 & 1) == 0) {
      if ((param_2 >> 1 & 1) != 0) {
        if ((~param_2 & 0xc) != 0) goto LAB_004fd79c;
        local_88 = 2;
        goto LAB_004fd738;
      }
    }
    else if ((param_2 & 0xe) == 0) {
LAB_004fd79c:
      puVar13 = param_4;
      puVar14 = param_5;
      pbVar6 = (byte *)_Unwind_GetLanguageSpecificData((long *)param_5);
      if (pbVar6 == (byte *)0x0) {
        return 8;
      }
      local_cc = (uint)((param_2 & 1) == 0);
      local_a0 = pbVar6;
      lVar7 = _Unwind_GetIP((long *)param_5);
      puVar8 = (ulong *)_Unwind_GetRegionStart((long *)param_5);
      local_68 = pbVar6 + 1;
      puVar9 = FUN_004fde10(&local_68,(uint)*pbVar6);
      puVar1 = puVar8;
      if (puVar9 != (ulong *)0x0) {
        puVar1 = puVar9;
      }
      pbVar20 = local_68 + 1;
      uVar15 = (uint)*local_68;
      if (uVar15 == 0xff) {
        local_c0 = (byte *)0x0;
      }
      else {
        uVar18 = 0;
        uVar16 = 0;
        pbVar21 = pbVar20;
        do {
          pbVar20 = pbVar21 + 1;
          bVar2 = *pbVar21;
          uVar17 = uVar18 & 0x3f;
          uVar18 = uVar18 + 7;
          uVar16 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar16;
          pbVar21 = pbVar20;
        } while ((char)bVar2 < '\0');
        local_c0 = pbVar20 + uVar16;
      }
      uVar18 = 0;
      uVar16 = 0;
      puVar8 = (ulong *)(lVar7 + ~(ulong)puVar8);
      bVar2 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      do {
        pbVar21 = pbVar20 + 1;
        bVar3 = *pbVar20;
        uVar17 = uVar18 & 0x3f;
        uVar18 = uVar18 + 7;
        uVar16 = ((ulong)bVar3 & 0x7f) << uVar17 | uVar16;
        pbVar20 = pbVar21;
      } while ((char)bVar3 < '\0');
      local_70 = pbVar21;
      local_68 = pbVar21;
      do {
        if (pbVar21 + (uVar16 & 0xffffffff) <= local_70) break;
        puVar9 = FUN_004fde10(&local_70,(uint)bVar2);
        puVar10 = FUN_004fde10(&local_70,(uint)bVar2);
        puVar11 = FUN_004fde10(&local_70,(uint)bVar2);
        uVar18 = 0;
        uVar17 = 0;
        pbVar20 = local_70;
        do {
          local_70 = pbVar20 + 1;
          bVar3 = *pbVar20;
          uVar19 = uVar18 & 0x3f;
          uVar18 = uVar18 + 7;
          uVar17 = ((ulong)bVar3 & 0x7f) << uVar19 | uVar17;
          pbVar20 = local_70;
        } while ((char)bVar3 < '\0');
        if ((puVar9 <= puVar8) && (puVar8 < (ulong *)((long)puVar10 + (long)puVar9))) {
          if (puVar11 == (ulong *)0x0) {
            return 8;
          }
          uVar18 = (long)puVar11 + (long)puVar1;
          uStack_98 = uVar18;
          if (uVar17 == 0) goto LAB_004fdae8;
          local_cc = 0;
          pbVar21 = pbVar21 + uVar17 + (uVar16 & 0xffffffff) + -1;
          puVar1 = param_4 + 4;
          goto LAB_004fd934;
        }
      } while (puVar9 <= puVar8);
                    /* WARNING: Subroutine does not return */
      FUN_004fdde8((ulong)(uVar23 == 0x434c4e47432b2b00),param_4,param_3,puVar13,puVar14,param_6,
                   param_7,param_8);
    }
    return 3;
  }
  local_b0 = (ulong)*(int *)((long)param_4 + -0x24);
  pbStack_a8 = (byte *)param_4[-4];
  uStack_98 = param_4[-2];
  local_a0 = (byte *)param_4[-3];
  local_90 = (ulong *)param_4[-1];
  goto LAB_004fd738;
LAB_004fd934:
  uVar16 = 0;
  uVar17 = 0;
  pbVar20 = pbVar21;
  do {
    pbVar22 = pbVar20 + 1;
    bVar2 = *pbVar20;
    uVar19 = uVar16 & 0x3f;
    uVar16 = uVar16 + 7;
    uVar17 = ((ulong)bVar2 & 0x7f) << uVar19 | uVar17;
    pbVar20 = pbVar22;
  } while ((char)bVar2 < '\0');
  uVar19 = -1L << (uVar16 & 0x3f);
  if ((uVar16 < 0x40 & bVar2 >> 6) == 0) {
    uVar19 = 0;
  }
  uVar17 = uVar17 | uVar19;
  puVar8 = puVar1;
  uVar4 = local_cc;
  uVar16 = uVar17;
  pbVar20 = pbVar21;
  if ((long)uVar17 < 1) {
    uVar4 = uVar17 == 0 | local_cc;
    if (((param_2 >> 3 & 1) == 0) && (uVar17 != 0)) {
      if (uVar23 != 0x434c4e47432b2b00) goto LAB_004fdb14;
      lVar7 = FUN_004fcb98(param_4);
      if (lVar7 == 0x434c4e47432b2b01) {
        puVar8 = (ulong *)param_4[-0xb];
      }
      uVar19 = extraout_x1_00;
      if ((puVar8 == (ulong *)0x0) || (puVar13 = (ulong *)param_4[-10], puVar13 == (ulong *)0x0))
      goto LAB_004fdb98;
      param_3 = (ulong **)(ulong)uVar15;
      puVar14 = puVar8;
      param_6 = param_4;
      bVar5 = FUN_004fdf30(uVar17,(long)local_c0,(ulong)param_3,puVar13,puVar8,param_4,param_7,
                           param_8);
      uVar4 = local_cc;
      puVar9 = puVar8;
      if (bVar5) goto LAB_004fdb68;
    }
  }
  else {
    puVar13 = (ulong *)(ulong)(uVar23 == 0x434c4e47432b2b00);
    param_3 = (ulong **)(ulong)uVar15;
    puVar14 = param_4;
    plVar12 = (long *)FUN_004fdff8(uVar17,(long)local_c0,param_3,puVar13,param_4,param_6,param_7,
                                   param_8);
    if (plVar12 == (long *)0x0) {
LAB_004fdb14:
      local_b0 = uVar17;
      pbStack_a8 = pbVar21;
      lVar7 = FUN_004fcb98(param_4);
      uVar16 = local_b0;
      pbVar20 = pbStack_a8;
      puVar9 = puVar1;
      if (lVar7 == 0x434c4e47432b2b01) {
        puVar8 = (ulong *)param_4[-0xb];
        puVar9 = (ulong *)param_4[-0xb];
      }
      goto LAB_004fdb68;
    }
    if (uVar23 == 0x434c4e47432b2b00) {
      lVar7 = FUN_004fcb98(param_4);
      local_78 = puVar1;
      if (lVar7 == 0x434c4e47432b2b01) {
        local_78 = (ulong *)param_4[-0xb];
      }
      uVar19 = extraout_x1;
      if ((local_78 == (ulong *)0x0) || (uVar19 = param_4[-10], uVar19 == 0)) {
LAB_004fdb98:
        __cxa_begin_catch(param_4,uVar19,param_3,puVar13,puVar14,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
        FUN_004fd4e4((undefined *)param_4[-7],extraout_x1_01,param_3,puVar13,puVar14,param_6,param_7
                     ,param_8);
      }
      param_3 = &local_78;
      uVar19 = (**(code **)(*plVar12 + 0x20))(plVar12);
      puVar8 = local_78;
      puVar9 = local_78;
      if ((uVar19 & 1) != 0) goto LAB_004fdb68;
    }
  }
  local_cc = uVar4;
  uVar16 = 0;
  uVar17 = 0;
  pbVar20 = pbVar22;
  do {
    bVar2 = *pbVar20;
    uVar19 = uVar16 & 0x3f;
    uVar16 = uVar16 + 7;
    uVar17 = ((ulong)bVar2 & 0x7f) << uVar19 | uVar17;
    pbVar20 = pbVar20 + 1;
  } while ((char)bVar2 < '\0');
  uVar19 = -1L << (uVar16 & 0x3f);
  if ((uVar16 < 0x40 & bVar2 >> 6) == 0) {
    uVar19 = 0;
  }
  if ((uVar17 | uVar19) == 0) goto LAB_004fdadc;
  pbVar21 = pbVar22 + (uVar17 | uVar19);
  goto LAB_004fd934;
LAB_004fdadc:
  local_cc = local_cc & (param_2 & 2) >> 1;
LAB_004fdae8:
  if (local_cc == 0) {
    return 8;
  }
  uVar17 = 0;
  pbVar21 = (byte *)0x0;
  puVar8 = (ulong *)0x0;
  uVar16 = local_b0;
  pbVar20 = pbStack_a8;
  puVar9 = local_90;
LAB_004fdb68:
  local_90 = puVar9;
  pbStack_a8 = pbVar20;
  local_b0 = uVar16;
  local_88 = 6;
  if ((param_2 & 1) != 0) {
    if (uVar23 != 0x434c4e47432b2b00) {
      return 6;
    }
    *(int *)((long)param_4 + -0x24) = (int)uVar17;
    param_4[-4] = (ulong)pbVar21;
    param_4[-3] = (ulong)pbVar6;
    param_4[-2] = uVar18;
    param_4[-1] = (ulong)puVar8;
    return 6;
  }
LAB_004fd738:
  FUN_004fdba8(param_4,(long *)param_5,&local_b0);
  return 7;
}


// ==== 004fdba8  FUN_004fdba8  size=68

void FUN_004fdba8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  _Unwind_SetGR(param_2,0,param_1);
  _Unwind_SetGR(param_2,1,*param_3);
  _Unwind_SetIP(param_2,param_3[3]);
  return;
}


// ==== 004fdbec  std::bad_exception::~bad_exception  size=456

void __thiscall
std::bad_exception::~bad_exception
          (bad_exception *this,undefined1 param_1 [16],SiClassTypeInfoStructure *param_2,
          undefined ***param_3,bad_exception *param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,ulong *param_9,undefined8 param_10,ulong param_11,
          undefined **param_12,undefined ***param_13,ulong *param_14,undefined8 param_15,
          undefined8 param_16)

{
  bad_exception *pbVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  undefined *puVar5;
  bool bVar6;
  ulong *puVar7;
  bad_exception_vftable *pbVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar12;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  bad_exception_vftable *pbVar13;
  ulong uVar14;
  ulong unaff_x21;
  ulong uVar15;
  bad_exception_vftable *unaff_x23;
  ulong uVar16;
  bad_exception *pbVar17;
  bad_exception_vftable *pbVar18;
  bad_exception *pbVar19;
  byte *pbVar20;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar22 [16];
  undefined **local_68;
  byte *local_58;
  byte *pbVar21;
  
  if (this == (bad_exception *)0x0) {
    puVar7 = __cxa_begin_catch((ulong *)0x0,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,
                               param_5,param_6);
                    /* WARNING: Subroutine does not return */
    terminate(puVar7,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  __cxa_begin_catch((ulong *)this,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                    param_6);
  bVar6 = FUN_004fcba0((ulong *)this);
  if (bVar6) {
    pbVar18 = this[-8].vftablePtr;
    pbVar8 = this[-7].vftablePtr;
    pbVar17 = this + -0xc;
    unaff_x21 = (ulong)*(int *)((long)&this[-5].vftablePtr + 4);
    unaff_x23 = this[-3].vftablePtr;
    uVar12 = extraout_x1_00;
  }
  else {
    pbVar8 = (bad_exception_vftable *)get_terminate();
    pbVar18 = (bad_exception_vftable *)get_unexpected();
    pbVar17 = (bad_exception *)0x0;
    uVar12 = extraout_x1_01;
  }
                    /* try { // try from 004fdc50 to 004fdc53 has its CatchHandler @ 004fdc54 */
  auVar22 = FUN_004fd4ac((undefined *)pbVar18,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,
                         param_6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fdc50 with catch @ 004fdc54
                        */
  __cxa_begin_catch(auVar22._0_8_,auVar22._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                    param_6);
  uVar15 = param_1._8_8_;
  if (bVar6) {
    local_58 = (byte *)((long)&unaff_x23->~bad_exception + 1);
                    /* try { // try from 004fdc64 to 004fdc6b has its CatchHandler @ 004fddd4 */
    FUN_004fde10(&local_58,(uint)*(byte *)&unaff_x23->~bad_exception);
    bVar3 = *local_58;
    uVar15 = (ulong)bVar3;
    uVar12 = extraout_x1_02;
    if (bVar3 == 0xff) goto LAB_004fdd58;
    uVar14 = 0;
    uVar16 = 0;
    pbVar21 = local_58 + 1;
    do {
      pbVar20 = pbVar21 + 1;
      bVar2 = *pbVar21;
      uVar4 = uVar14 & 0x3f;
      uVar14 = uVar14 + 7;
      uVar16 = ((ulong)bVar2 & 0x7f) << uVar4 | uVar16;
      pbVar21 = pbVar20;
    } while ((char)bVar2 < '\0');
                    /* try { // try from 004fdca0 to 004fdca3 has its CatchHandler @ 004fddd0 */
    auVar22 = __cxa_get_globals_fast();
    uVar12 = auVar22._8_8_;
    puVar9 = auVar22._0_8_;
    pbVar19 = (bad_exception *)*puVar9;
    if (pbVar19 == (bad_exception *)0x0) goto LAB_004fdd58;
    pbVar1 = pbVar19 + 0xc;
                    /* try { // try from 004fdcb4 to 004fdcbb has its CatchHandler @ 004fddcc */
    bVar6 = FUN_004fcba0((ulong *)pbVar1);
    if ((bVar6) && (pbVar19 != pbVar17)) {
      pbVar18 = pbVar19[2].vftablePtr;
                    /* try { // try from 004fdcd0 to 004fdd13 has its CatchHandler @ 004fddc8 */
      lVar10 = FUN_004fcb98(pbVar1);
      if (lVar10 == 0x434c4e47432b2b01) {
        pbVar13 = pbVar19[1].vftablePtr;
      }
      else {
        pbVar13 = (bad_exception_vftable *)(pbVar19 + 0x10);
      }
      uVar14 = (ulong)(uint)bVar3;
      pbVar17 = this;
      bVar6 = FUN_004fdf30(unaff_x21,(long)(pbVar20 + uVar16),uVar14,pbVar18,pbVar13,(ulong *)this,
                           param_5,param_6);
      if (!bVar6) {
        *(int *)&pbVar19[7].vftablePtr = -*(int *)&pbVar19[7].vftablePtr;
        *(int *)(puVar9 + 1) = *(int *)(puVar9 + 1) + 1;
                    /* try { // try from 004fdda4 to 004fddb7 has its CatchHandler @ 004fddc8 */
        __cxa_end_catch();
        __cxa_end_catch();
        puVar7 = __cxa_begin_catch((ulong *)pbVar1,extraout_x1_05,uVar14,pbVar18,pbVar13,pbVar17,
                                   param_5,param_6);
                    /* WARNING: Subroutine does not return */
        __cxa_rethrow(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar7,extraout_x1_06
                      ,uVar14,pbVar18,pbVar13,pbVar17,param_5,param_6);
      }
    }
    puVar5 = PTR_vtable_005249b8;
    local_68 = (undefined **)(PTR_vtable_005249b8 + 0x10);
                    /* try { // try from 004fdd28 to 004fdd47 has its CatchHandler @ 004fddb8 */
    param_3 = &local_68;
    param_2 = (SiClassTypeInfoStructure *)PTR_typeinfo_005249c0;
    bVar6 = FUN_004fdf30(unaff_x21,(long)(pbVar20 + uVar16),uVar15,PTR_typeinfo_005249c0,param_3,
                         (ulong *)this,param_5,param_6);
    if (!bVar6) {
                    /* try { // try from 004fdd60 to 004fdd63 has its CatchHandler @ 004fddb8 */
      __cxa_end_catch();
      plVar11 = (long *)__cxa_allocate_exception
                                  (8,extraout_x1_04,uVar15,param_2,param_3,this,param_5,param_6);
      *plVar11 = (long)(puVar5 + 0x10);
                    /* try { // try from 004fdd74 to 004fdd87 has its CatchHandler @ 004fddb8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar11,
                  PTR_typeinfo_005249c0,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_005249c8,param_2,param_3,
                  this,param_5,param_6);
    }
    folly::BadExpectedAccess<folly::json_pointer::parse_error>::
    ~BadExpectedAccess<folly::json_pointer::parse_error>();
    param_4 = this;
  }
  __cxa_end_catch();
  uVar12 = extraout_x1_03;
  param_1._8_8_ = uVar15;
LAB_004fdd58:
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4((undefined *)pbVar8,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 004fdde8  FUN_004fdde8  size=40

void FUN_004fdde8(ulong param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  
  puVar1 = __cxa_begin_catch(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd4e4((undefined *)param_2[-7],extraout_x1,param_3,param_4,param_5,param_6,param_7,
                 param_8);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate(puVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fde10  FUN_004fde10  size=288

ulong * FUN_004fde10(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_2 & 0xff) == 0xff) {
    return (ulong *)0x0;
  }
  if (0xc < (param_2 & 0xf)) {
switchD_004fde44_caseD_5:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar7 = (uint *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar7 + 2;
    puVar3 = *(ulong **)puVar7;
    break;
  case 1:
    uVar8 = 0;
    puVar3 = (ulong *)0x0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      uVar2 = *puVar6;
      uVar4 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      puVar3 = (ulong *)(((ulong)(byte)uVar2 & 0x7f) << uVar4 | (ulong)puVar3);
      puVar6 = puVar5;
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(ulong)(ushort)*puVar7;
    break;
  case 3:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(ulong)*puVar7;
    break;
  default:
    goto switchD_004fde44_caseD_5;
  case 9:
    uVar8 = 0;
    uVar4 = 0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar4 = ((ulong)bVar1 & 0x7f) << uVar9 | uVar4;
      puVar6 = puVar5;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if ((uVar8 < 0x40 & bVar1 >> 6) == 0) {
      uVar9 = 0;
    }
    puVar3 = (ulong *)(uVar4 | uVar9);
    break;
  case 10:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(long)(short)*puVar7;
    break;
  case 0xb:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(long)(int)*puVar7;
  }
  uVar2 = (param_2 & 0xff) >> 4 & 7;
  if (uVar2 != 0) {
    if (uVar2 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar3 == (ulong *)0x0) goto LAB_004fdf18;
    puVar3 = (ulong *)((long)puVar3 + (long)puVar7);
  }
  if ((puVar3 != (ulong *)0x0) && ((param_2 >> 7 & 1) != 0)) {
    puVar3 = (ulong *)*puVar3;
  }
LAB_004fdf18:
  *param_1 = puVar5;
  return puVar3;
}


// ==== 004fdf30  FUN_004fdf30  size=200

bool FUN_004fdf30(ulong param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                 ulong *param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 extraout_x1;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_48;
  
  if (param_2 == 0) {
    puVar2 = __cxa_begin_catch(param_6,0,param_3,param_4,param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
    std::terminate(puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  uVar3 = 0;
  uVar4 = 0;
  uVar5 = ~param_1;
  puVar2 = param_6;
  do {
    uVar4 = ((ulong)*(byte *)(param_2 + uVar5) & 0x7f) << (uVar3 & 0x3f) | uVar4;
    if ((char)*(byte *)(param_2 + uVar5) < '\0') {
      uVar3 = uVar3 + 7;
    }
    else {
      if (uVar4 == 0) {
LAB_004fdfcc:
        return uVar4 == 0;
      }
      plVar1 = (long *)FUN_004fdff8(uVar4,param_2,param_3 & 0xffffffff,1,param_6,puVar2,param_7,
                                    param_8);
      local_48 = param_5;
      uVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,param_4,&local_48);
      if ((uVar3 & 1) != 0) goto LAB_004fdfcc;
      uVar3 = 0;
      uVar4 = 0;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


// ==== 004fdff8  FUN_004fdff8  size=88

void FUN_004fdff8(long param_1,long param_2,undefined8 param_3,undefined8 param_4,ulong *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long local_8;
  
  if (((param_2 != 0) && (uVar1 = (uint)param_3 & 0xf, uVar1 < 0xd)) &&
     ((0x1c1dU >> (ulong)uVar1 & 1) != 0)) {
    local_8 = param_2 + *(long *)(&DAT_0025dbe8 + (ulong)uVar1 * 8) * param_1;
    FUN_004fde10(&local_8,(uint)param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fdde8((ulong)((uint)param_4 & 1),param_5,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fe050  __cxa_thread_atexit  size=256

undefined8
__cxa_thread_atexit(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar8;
  
  if (PTR___cxa_thread_atexit_impl_005249d0 != (undefined *)0x0) {
                    /* try { // try from 004fe06c to 004fe077 has its CatchHandler @ 004fe150 */
    uVar3 = __cxa_thread_atexit_impl(param_1,param_2);
    return uVar3;
  }
  if ((DAT_005654a0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_005654a0,param_2,param_3,param_4,param_5,param_6,
                                param_7,param_8);
    if (uVar2 != 0) {
                    /* try { // try from 004fe120 to 004fe123 has its CatchHandler @ 004fe150 */
      FUN_004fe154((ulong)uVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
      ppuVar8 = &PTR_LOOP_005089e0;
      __cxa_atexit(FUN_004fe184,&DAT_00565498);
      __cxa_guard_release((undefined4 *)&DAT_005654a0,extraout_x1_00,ppuVar8,param_4,param_5,param_6
                          ,param_7,param_8);
    }
  }
  pbVar4 = (byte *)__emutls_get_address((size_t *)&DAT_00527378);
  if ((*pbVar4 & 1) == 0) {
                    /* try { // try from 004fe0ac to 004fe0af has its CatchHandler @ 004fe150 */
    iVar1 = pthread_setspecific(DAT_005654a8,&DAT_005654a8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    puVar5 = (undefined1 *)__emutls_get_address((size_t *)&DAT_00527378);
    *puVar5 = 1;
  }
  puVar6 = (undefined8 *)malloc(0x18);
  if (puVar6 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  *puVar6 = param_1;
  puVar6[1] = param_2;
  puVar7 = (undefined8 *)__emutls_get_address((size_t *)&DAT_00527398);
  uVar3 = *puVar7;
  *puVar7 = puVar6;
  puVar6[2] = uVar3;
  return 0;
}


// ==== 004fe154  FUN_004fe154  size=48

void FUN_004fe154(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  iVar1 = pthread_key_create(&DAT_005654a8,FUN_004fe198);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("std::__libcpp_tls_create() failed in __cxa_thread_atexit()",extraout_x1,param_3,
               param_4,param_5,param_6,param_7,param_8);
}


// ==== 004fe184  FUN_004fe184  size=16

void FUN_004fe184(void)

{
                    /* try { // try from 004fe188 to 004fe18b has its CatchHandler @ 004fe194 */
  FUN_004fe198();
  return;
}


// ==== 004fe198  FUN_004fe198  size=116

void FUN_004fe198(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)__emutls_get_address((size_t *)&DAT_00527398);
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    uVar4 = puVar1[2];
    puVar2 = (undefined8 *)__emutls_get_address((size_t *)&DAT_00527398);
    *puVar2 = uVar4;
    (*(code *)*puVar1)(puVar1[1]);
    free(puVar1);
    puVar1 = (undefined8 *)*puVar2;
  }
  puVar3 = (undefined1 *)__emutls_get_address((size_t *)&DAT_00527378);
  *puVar3 = 0;
  return;
}


// ==== 004fe20c  __cxa_pure_virtual  size=16

void __thiscall
__cxa_pure_virtual(void *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("Pure virtual function called!",param_1,param_2,param_3,param_4,param_5,param_6,
               param_7);
}


// ==== 004fe21c  __cxa_deleted_virtual  size=16

void __cxa_deleted_virtual
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("Deleted virtual function called!",param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
}


// ==== 004fe22c  FUN_004fe22c  size=64

void FUN_004fe22c(size_t param_1)

{
  void *local_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = (void *)0x0;
  posix_memalign(&local_18,0x10,param_1);
  if (local_18 == (void *)0x0) {
    FUN_004fe26c(param_1);
  }
  return;
}


// ==== 004fe26c  FUN_004fe26c  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004fe26c(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_005654ac);
  if (DAT_005654d8 == (ushort *)0x0) {
    DAT_005654d8 = &DAT_005654e0;
    _DAT_005654e0 = 0x800080;
  }
  if (DAT_005654d8 != &DAT_005656e0) {
    uVar1 = (param_1 + 3U >> 2) + 1;
    puVar3 = DAT_005654d8;
    puVar5 = (ushort *)0x0;
    do {
      puVar4 = puVar3;
      uVar2 = puVar4[1];
      if (uVar1 < uVar2) {
        uVar2 = uVar2 - (ushort)uVar1;
        puVar3 = puVar4 + (ulong)uVar2 * 2;
        puVar4[1] = uVar2;
        puVar5 = puVar3 + 2;
        *puVar3 = 0;
        puVar3[1] = (ushort)uVar1;
        goto LAB_004fe330;
      }
      if (uVar1 == uVar2) {
        if (puVar5 == (ushort *)0x0) {
          DAT_005654d8 = &DAT_005654e0 + (ulong)*puVar4 * 2;
        }
        else {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar4 + 2;
        *puVar4 = 0;
        goto LAB_004fe330;
      }
      puVar3 = &DAT_005654e0 + (ulong)*puVar4 * 2;
      puVar5 = puVar4;
    } while ((ulong)*puVar4 != 0x80);
  }
  puVar5 = (ushort *)0x0;
LAB_004fe330:
                    /* try { // try from 004fe330 to 004fe33b has its CatchHandler @ 004fe348 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_005654ac);
  return puVar5;
}


// ==== 004fe34c  FUN_004fe34c  size=40

ulong FUN_004fe34c(undefined2 *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  
  if (((undefined2 *)((long)&DAT_005654d8 + 7U) < param_1) && (param_1 < &DAT_005656e0)) {
    uVar1 = FUN_004fe374((long)param_1);
    return (ulong)uVar1;
  }
  free(param_1);
  return extraout_x0;
}


// ==== 004fe374  FUN_004fe374  size=248

int FUN_004fe374(long param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_005654ac);
  if (DAT_005654d8 != (ushort *)0x0 && DAT_005654d8 != &DAT_005656e0) {
    puVar2 = DAT_005654d8;
    puVar5 = (ushort *)0x0;
    do {
      puVar4 = puVar2;
      uVar1 = puVar4[1];
      if (puVar4 + (ulong)uVar1 * 2 == puVar6) {
        puVar4[1] = *(short *)(param_1 + -2) + uVar1;
        goto LAB_004fe454;
      }
      if (puVar6 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar4) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar5 == (ushort *)0x0) {
          DAT_005654d8 = puVar6;
          *puVar6 = *puVar4;
        }
        else {
          *puVar5 = (ushort)((int)puVar6 - 0x5654e0U >> 2);
        }
        goto LAB_004fe454;
      }
      puVar2 = &DAT_005654e0 + (ulong)*puVar4 * 2;
      puVar5 = puVar4;
    } while ((ulong)*puVar4 != 0x80);
  }
  *puVar6 = (ushort)((int)DAT_005654d8 - 0x5654e0U >> 2);
  DAT_005654d8 = puVar6;
LAB_004fe454:
                    /* try { // try from 004fe454 to 004fe45f has its CatchHandler @ 004fe46c */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_005654ac);
  return iVar3;
}


// ==== 004fe474  __cxxabiv1::__enum_type_info::deleting_destructor  size=24

void __thiscall __cxxabiv1::__enum_type_info::deleting_destructor(__enum_type_info *this)

{
  ~__enum_type_info();
  operator_delete(this);
  return;
}


// ==== 004fe48c  __cxxabiv1::__fundamental_type_info::vfunction5  size=48

bool __thiscall
__cxxabiv1::__fundamental_type_info::vfunction5(__fundamental_type_info *this,long param_1)

{
  bool bVar1;
  int iVar2;
  
  if (this[1].vftablePtr == *(__fundamental_type_info_vftable **)(param_1 + 8)) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp((char *)this[1].vftablePtr,
                   (char *)*(__fundamental_type_info_vftable **)(param_1 + 8));
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 004fe4bc  FUN_004fe4bc  size=184

long * FUN_004fe4bc(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  if ((*(char **)(param_1 + 8) == (char *)param_2[1]) ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),(char *)param_2[1]), iVar1 == 0)) {
    local_70 = (long *)0x1;
  }
  else {
    local_70 = (long *)__dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249e0,0);
    if (local_70 != (long *)0x0) {
      uStack_68 = 0;
      uStack_58 = 0xffffffffffffffff;
      uStack_30 = 0;
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      local_31 = 0;
      local_40 = 0;
      uStack_29 = 0x100;
      local_60 = param_1;
      (**(code **)(*local_70 + 0x38))(local_70,&local_70,*param_3,1);
      local_70 = (long *)(ulong)((int)local_40 == 1);
      if ((int)local_40 == 1) {
        *param_3 = local_50;
      }
    }
  }
  return local_70;
}


// ==== 004fe574  __dynamic_cast  size=296

long __dynamic_cast(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long local_70;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  int iStack_30;
  undefined3 uStack_2c;
  undefined8 uStack_29;
  
  plVar1 = *(long **)(*param_1 + -8);
  lStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  local_40 = 0;
  uStack_29 = 0;
  local_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x10);
  local_70 = param_3;
  local_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_4;
  if (((char *)plVar1[1] == *(char **)(param_3 + 8)) ||
     (iVar2 = strcmp((char *)plVar1[1],*(char **)(param_3 + 8)), iVar2 == 0)) {
    uStack_29._0_5_ = CONCAT41(1,(undefined1)uStack_29);
    (**(code **)(*plVar1 + 0x28))(plVar1,&local_70,lVar3,lVar3,1,0);
    if ((int)local_40 != 1) {
      lVar3 = 0;
    }
  }
  else {
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_70,lVar3,1,0);
    if (local_34 == 1) {
      if (((int)local_40 == 1) ||
         (((lVar3 = 0, iStack_30 == 0 && (local_40._4_4_ == 1)) && (local_38 == 1)))) {
        lVar3 = local_50;
      }
    }
    else if (local_34 == 0) {
      lVar3 = lStack_48;
      if ((local_38 != 1 || local_40._4_4_ != 1) || iStack_30 != 1) {
        lVar3 = 0;
      }
    }
    else {
      lVar3 = 0;
    }
  }
  return lVar3;
}


// ==== 004fe69c  FUN_004fe69c  size=140

void FUN_004fe69c(long param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  char *__s2;
  
  __s2 = *(char **)(*(long *)(param_2 + 0x10) + 8);
  if ((*(char **)(param_1 + 8) == __s2) ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),__s2), iVar1 == 0)) {
    if (*(long *)(param_2 + 0x20) == 0) {
      iVar1 = 1;
      *(long *)(param_2 + 0x20) = param_3;
      *(undefined4 *)(param_2 + 0x30) = param_4;
    }
    else {
      if (*(long *)(param_2 + 0x20) == param_3) {
        if (*(int *)(param_2 + 0x30) != 2) {
          return;
        }
        *(undefined4 *)(param_2 + 0x30) = param_4;
        return;
      }
      iVar1 = *(int *)(param_2 + 0x3c) + 1;
      *(undefined4 *)(param_2 + 0x30) = 2;
      *(undefined1 *)(param_2 + 0x4e) = 1;
    }
    *(int *)(param_2 + 0x3c) = iVar1;
  }
  return;
}


// ==== 004fe728  FUN_004fe728  size=192

void FUN_004fe728(long param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  char *__s2;
  
  __s2 = *(char **)(*(long *)(param_2 + 0x10) + 8);
  if ((*(char **)(param_1 + 8) != __s2) &&
     (iVar1 = strcmp(*(char **)(param_1 + 8),__s2), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004fe784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4);
    return;
  }
  if (*(long *)(param_2 + 0x20) == 0) {
    iVar1 = 1;
    *(long *)(param_2 + 0x20) = param_3;
    *(undefined4 *)(param_2 + 0x30) = param_4;
  }
  else {
    if (*(long *)(param_2 + 0x20) == param_3) {
      if (*(int *)(param_2 + 0x30) != 2) {
        return;
      }
      *(undefined4 *)(param_2 + 0x30) = param_4;
      return;
    }
    iVar1 = *(int *)(param_2 + 0x3c) + 1;
    *(undefined4 *)(param_2 + 0x30) = 2;
    *(undefined1 *)(param_2 + 0x4e) = 1;
  }
  *(int *)(param_2 + 0x3c) = iVar1;
  return;
}


// ==== 004fe7e8  FUN_004fe7e8  size=64

void FUN_004fe7e8(undefined8 *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = param_1[1];
  if (param_3 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (long)uVar2 >> 8;
    if ((uVar2 & 1) != 0) {
      lVar3 = *(long *)(*param_3 + lVar3);
    }
  }
  uVar1 = 2;
  if ((uVar2 & 2) != 0) {
    uVar1 = param_4;
  }
                    /* WARNING: Could not recover jumptable at 0x004fe824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x38))((long *)*param_1,param_2,(long)param_3 + lVar3,uVar1);
  return;
}


// ==== 004fe828  FUN_004fe828  size=244

void FUN_004fe828(long param_1,long param_2,long *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  char *__s2;
  undefined8 *puVar4;
  
  __s2 = *(char **)(*(long *)(param_2 + 0x10) + 8);
  if ((*(char **)(param_1 + 8) == __s2) ||
     (iVar3 = strcmp(*(char **)(param_1 + 8),__s2), iVar3 == 0)) {
    if (*(long **)(param_2 + 0x20) == (long *)0x0) {
      iVar3 = 1;
      *(long **)(param_2 + 0x20) = param_3;
      *(undefined4 *)(param_2 + 0x30) = param_4;
    }
    else {
      if (*(long **)(param_2 + 0x20) == param_3) {
        if (*(int *)(param_2 + 0x30) != 2) {
          return;
        }
        *(undefined4 *)(param_2 + 0x30) = param_4;
        return;
      }
      iVar3 = *(int *)(param_2 + 0x3c) + 1;
      *(undefined4 *)(param_2 + 0x30) = 2;
      *(undefined1 *)(param_2 + 0x4e) = 1;
    }
    *(int *)(param_2 + 0x3c) = iVar3;
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x14) * 2;
    FUN_004fe7e8((undefined8 *)(param_1 + 0x18),param_2,param_3,param_4);
    if ((undefined8 *)(param_1 + 0x28) < puVar1) {
      puVar4 = (undefined8 *)(param_1 + 0x38);
      do {
        FUN_004fe7e8(puVar4 + -2,param_2,param_3,param_4);
        if (*(char *)(param_2 + 0x4e) != '\0') {
          return;
        }
        bVar2 = puVar4 < puVar1;
        puVar4 = puVar4 + 2;
      } while (bVar2);
    }
  }
  return;
}


// ==== 004fe91c  FUN_004fe91c  size=148

bool FUN_004fe91c(long *param_1,long *param_2)

{
  int iVar1;
  char *__s1;
  ulong uVar2;
  char *__s2;
  
  if ((*(byte *)(param_1 + 2) & 0x18) == 0) {
    if (param_2 == (long *)0x0) {
      uVar2 = 0;
      goto LAB_004fe9a4;
    }
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249e8,0);
    if (uVar2 == 0) goto LAB_004fe9a4;
    if ((*(byte *)(uVar2 + 0x10) & 0x18) != 0) goto LAB_004fe938;
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
    if (__s1 == __s2) goto LAB_004fe998;
  }
  else {
LAB_004fe938:
    if (param_1 == param_2) {
LAB_004fe998:
      uVar2 = 1;
      goto LAB_004fe9a4;
    }
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
  }
  iVar1 = strcmp(__s1,__s2);
  uVar2 = (ulong)(iVar1 == 0);
LAB_004fe9a4:
  return SUB81(uVar2,0);
}


// ==== 004fe9b0  FUN_004fe9b0  size=644

bool FUN_004fe9b0(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  char *__s1;
  long *local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined8 uStack_49;
  
  if (((char *)param_2[1] == PTR_typeinfo_name_005249f0) ||
     (iVar3 = strcmp((char *)param_2[1],PTR_typeinfo_name_005249f0), iVar3 == 0)) {
    local_90 = (long *)0x1;
    *param_3 = 0;
    goto LAB_004fea28;
  }
  bVar2 = FUN_004fe91c(param_1,param_2);
  if (bVar2) {
    if ((long *)*param_3 != (long *)0x0) {
      local_70 = *(long *)*param_3;
      local_90 = (long *)0x1;
LAB_004fea18:
      *param_3 = local_70;
      goto LAB_004fea28;
    }
LAB_004feb28:
    local_90 = (long *)0x1;
  }
  else {
    local_90 = (long *)__dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249f8,0);
    if (local_90 == (long *)0x0) goto LAB_004fea28;
    if ((long *)*param_3 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(long *)*param_3;
      *param_3 = lVar5;
    }
    uVar1 = *(uint *)(param_1 + 2);
    if (((*(uint *)(local_90 + 2) & (uVar1 ^ 0xffffffff) & 7) == 0) &&
       ((uVar1 & (*(uint *)(local_90 + 2) ^ 0xffffffff) & 0x60) == 0)) {
      plVar7 = (long *)param_1[3];
      plVar6 = (long *)local_90[3];
      __s1 = (char *)plVar7[1];
      if ((__s1 == (char *)plVar6[1]) || (iVar3 = strcmp(__s1,(char *)plVar6[1]), iVar3 == 0))
      goto LAB_004feb28;
      if ((__s1 == PTR_typeinfo_name_00524a00) ||
         (iVar3 = strcmp(__s1,PTR_typeinfo_name_00524a00), iVar3 == 0)) {
        lVar5 = __dynamic_cast(plVar6,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a08,0);
        local_90 = (long *)(ulong)(lVar5 == 0);
        goto LAB_004fea28;
      }
      lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249f8,0);
      if (lVar4 == 0) {
        lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
        if (lVar4 == 0) {
          local_80 = (long *)__dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249e0
                                            ,0);
          local_90 = local_80;
          if ((local_80 == (long *)0x0) ||
             (local_90 = (long *)__dynamic_cast(plVar6,PTR_typeinfo_005249d8,
                                                (long)PTR_typeinfo_005249e0,0),
             local_90 == (long *)0x0)) goto LAB_004fea28;
          uStack_88 = 0;
          uStack_78 = 0xffffffffffffffff;
          uStack_50 = 0;
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          local_51 = 0;
          local_60 = 0;
          uStack_49 = 0x100;
          (**(code **)(*local_90 + 0x38))(local_90,&local_90,lVar5,1);
          local_90 = (long *)(ulong)((int)local_60 == 1);
          if (((int)local_60 != 1) || (*param_3 == 0)) goto LAB_004fea28;
          goto LAB_004fea18;
        }
        if ((uVar1 & 1) != 0) {
          bVar2 = FUN_004fed20(lVar4,plVar6);
          return bVar2;
        }
      }
      else if ((uVar1 & 1) != 0) {
        bVar2 = FUN_004fec34(lVar4,plVar6);
        return bVar2;
      }
    }
    local_90 = (long *)0x0;
  }
LAB_004fea28:
  return SUB81(local_90,0);
}


// ==== 004fec34  FUN_004fec34  size=236

bool FUN_004fec34(long param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  puVar3 = PTR_typeinfo_005249f8;
  puVar2 = PTR_typeinfo_005249d8;
  do {
    if (param_2 == (long *)0x0) {
LAB_004fed00:
      lVar6 = 0;
      goto LAB_004fed0c;
    }
    lVar6 = __dynamic_cast(param_2,puVar2,(long)puVar3,0);
    if (lVar6 == 0) goto LAB_004fed0c;
    uVar1 = *(uint *)(param_1 + 0x10);
    if ((*(uint *)(lVar6 + 0x10) & (uVar1 ^ 0xffffffff)) != 0) goto LAB_004fed00;
    plVar7 = *(long **)(param_1 + 0x18);
    param_2 = *(long **)(lVar6 + 0x18);
    if (((char *)plVar7[1] == (char *)param_2[1]) ||
       (iVar5 = strcmp((char *)plVar7[1],(char *)param_2[1]), iVar5 == 0)) {
      lVar6 = 1;
      goto LAB_004fed0c;
    }
    if ((uVar1 & 1) == 0) goto LAB_004fed00;
    param_1 = __dynamic_cast(plVar7,puVar2,(long)puVar3,0);
  } while (param_1 != 0);
  lVar6 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
  if (lVar6 != 0) {
    bVar4 = FUN_004fed20(lVar6,param_2);
    return bVar4;
  }
LAB_004fed0c:
  return SUB81(lVar6,0);
}


// ==== 004fed20  FUN_004fed20  size=168

bool FUN_004fed20(long param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_2 != (long *)0x0) {
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
    if (uVar2 == 0) goto LAB_004fed6c;
    if ((*(uint *)(uVar2 + 0x10) & (*(uint *)(param_1 + 0x10) ^ 0xffffffff)) == 0) {
      pcVar3 = *(char **)(*(long *)(param_1 + 0x18) + 8);
      pcVar4 = *(char **)(*(long *)(uVar2 + 0x18) + 8);
      if ((pcVar3 == pcVar4) || (iVar1 = strcmp(pcVar3,pcVar4), iVar1 == 0)) {
        pcVar3 = *(char **)(*(long *)(param_1 + 0x20) + 8);
        pcVar4 = *(char **)(*(long *)(uVar2 + 0x20) + 8);
        if (pcVar3 == pcVar4) {
          uVar2 = 1;
        }
        else {
          iVar1 = strcmp(pcVar3,pcVar4);
          uVar2 = (ulong)(iVar1 == 0);
        }
        goto LAB_004fed6c;
      }
    }
  }
  uVar2 = 0;
LAB_004fed6c:
  return SUB81(uVar2,0);
}


// ==== 004fedc8  FUN_004fedc8  size=308

bool FUN_004fedc8(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  
  if (((char *)param_2[1] == PTR_typeinfo_name_005249f0) ||
     (iVar2 = strcmp((char *)param_2[1],PTR_typeinfo_name_005249f0), iVar2 == 0)) {
    if (((long *)param_1[3] == (long *)0x0) ||
       (lVar4 = __dynamic_cast((long *)param_1[3],PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a08,
                               0), lVar4 == 0)) {
      puVar6 = &DAT_0025dd48;
    }
    else {
      puVar6 = &DAT_0025dd38;
    }
    uVar3 = 1;
    *param_3 = puVar6;
    goto LAB_004fee5c;
  }
  bVar1 = FUN_004fe91c(param_1,param_2);
  if (bVar1) {
LAB_004fee14:
    uVar3 = 1;
  }
  else {
    uVar3 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
    if (uVar3 == 0) goto LAB_004fee5c;
    if (((*(uint *)(uVar3 + 0x10) & (*(uint *)(param_1 + 2) ^ 0xffffffff) & 7) == 0) &&
       ((*(uint *)(param_1 + 2) & (*(uint *)(uVar3 + 0x10) ^ 0xffffffff) & 0x60) == 0)) {
      pcVar5 = *(char **)(*(long *)(uVar3 + 0x18) + 8);
      if ((*(char **)(param_1[3] + 8) == pcVar5) ||
         (iVar2 = strcmp(*(char **)(param_1[3] + 8),pcVar5), iVar2 == 0)) {
        pcVar5 = *(char **)(*(long *)(uVar3 + 0x20) + 8);
        if (*(char **)(param_1[4] + 8) != pcVar5) {
          iVar2 = strcmp(*(char **)(param_1[4] + 8),pcVar5);
          uVar3 = (ulong)(iVar2 == 0);
          goto LAB_004fee5c;
        }
        goto LAB_004fee14;
      }
    }
    uVar3 = 0;
  }
LAB_004fee5c:
  return SUB81(uVar3,0);
}


// ==== 004feefc  FUN_004feefc  size=144

void FUN_004feefc(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0x4d) = 1;
  if (*(long *)(param_2 + 8) == param_4) {
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if (*(long *)(param_2 + 0x20) == 0) {
      *(long *)(param_2 + 0x20) = param_3;
      *(int *)(param_2 + 0x30) = param_5;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      if (param_5 != 1) {
        return;
      }
      iVar1 = *(int *)(param_2 + 0x48);
    }
    else {
      if (*(long *)(param_2 + 0x20) != param_3) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
        goto LAB_004fef80;
      }
      iVar1 = *(int *)(param_2 + 0x30);
      if (*(int *)(param_2 + 0x30) == 2) {
        *(int *)(param_2 + 0x30) = param_5;
        iVar1 = param_5;
      }
      if (*(int *)(param_2 + 0x48) != 1) {
        return;
      }
    }
    if (iVar1 == 1) {
LAB_004fef80:
      *(undefined1 *)(param_2 + 0x4e) = 1;
      return;
    }
  }
  return;
}


// ==== 004fef8c  FUN_004fef8c  size=916

void FUN_004fef8c(long param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *__s2;
  long lVar5;
  ulong uVar6;
  char *__s1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  
  lVar5 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar5 + 8)) || (iVar4 = strcmp(__s1,*(char **)(lVar5 + 8)), iVar4 == 0))
    goto LAB_004ff0dc;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff0fc;
  }
  else {
    if (lVar5 == param_1) {
LAB_004ff0dc:
      if (((long *)param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar4 = strcmp(__s1,*(char **)(lVar5 + 8));
    if (iVar4 == 0) goto LAB_004ff0dc;
    if (*param_2 == param_1) goto LAB_004ff0fc;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar4 = strcmp(__s1,__s2);
  if (iVar4 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    puVar8 = (undefined8 *)(param_1 + (ulong)*(uint *)(param_1 + 0x14) * 0x10 + 0x18);
    lVar5 = (long)uVar6 >> 8;
    if ((uVar6 & 1) != 0) {
      lVar5 = *(long *)(*param_3 + lVar5);
    }
    iVar4 = 2;
    if ((uVar6 & 2) != 0) {
      iVar4 = param_4;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x30))
              (*(long **)(param_1 + 0x18),param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
    puVar9 = (undefined8 *)(param_1 + 0x28);
    if (puVar8 <= puVar9) {
      return;
    }
    if (((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) || (*(int *)((long)param_2 + 0x3c) == 1)) {
      do {
        if (*(char *)((long)param_2 + 0x4e) != '\0') {
          return;
        }
        uVar6 = puVar9[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        puVar7 = puVar9 + 2;
        iVar4 = 2;
        if ((uVar6 & 2) != 0) {
          iVar4 = param_4;
        }
        (**(code **)(*(long *)*puVar9 + 0x30))
                  ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
        puVar9 = puVar7;
      } while (puVar7 < puVar8);
      return;
    }
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      while( true ) {
        if (*(char *)((long)param_2 + 0x4e) != '\0') {
          return;
        }
        if (*(int *)((long)param_2 + 0x3c) == 1) break;
        uVar6 = puVar9[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        puVar7 = puVar9 + 2;
        iVar4 = 2;
        if ((uVar6 & 2) != 0) {
          iVar4 = param_4;
        }
        (**(code **)(*(long *)*puVar9 + 0x30))
                  ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
        puVar9 = puVar7;
        if (puVar8 <= puVar7) {
          return;
        }
      }
      return;
    }
    while( true ) {
      if (*(char *)((long)param_2 + 0x4e) != '\0') {
        return;
      }
      if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 1)) break;
      uVar6 = puVar9[1];
      lVar5 = (long)uVar6 >> 8;
      if ((uVar6 & 1) != 0) {
        lVar5 = *(long *)(*param_3 + lVar5);
      }
      puVar7 = puVar9 + 2;
      iVar4 = 2;
      if ((uVar6 & 2) != 0) {
        iVar4 = param_4;
      }
      (**(code **)(*(long *)*puVar9 + 0x30))
                ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
      puVar9 = puVar7;
      if (puVar8 <= puVar7) {
        return;
      }
    }
    return;
  }
LAB_004ff0fc:
  if (((long *)param_2[4] == param_3) || ((long *)param_2[5] == param_3)) {
    if (param_4 != 1) {
      return;
    }
    *(undefined4 *)(param_2 + 7) = 1;
    return;
  }
  *(int *)(param_2 + 7) = param_4;
  if (*(int *)((long)param_2 + 0x44) != 4) {
    if (*(uint *)(param_1 + 0x14) == 0) {
      *(undefined4 *)((long)param_2 + 0x44) = 4;
    }
    else {
      puVar8 = (undefined8 *)(param_1 + 0x18);
      bVar2 = false;
      bVar1 = false;
      puVar9 = puVar8 + (ulong)*(uint *)(param_1 + 0x14) * 2;
      do {
        *(undefined2 *)((long)param_2 + 0x4c) = 0;
        uVar6 = puVar8[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        uVar10 = 1;
        if ((uVar6 & 2) == 0) {
          uVar10 = 2;
        }
        (**(code **)(*(long *)*puVar8 + 0x28))
                  ((long *)*puVar8,param_2,param_3,(long)param_3 + lVar5,uVar10,param_5 & 1);
        if (*(char *)((long)param_2 + 0x4e) != '\0') break;
        bVar3 = bVar2;
        if (*(char *)((long)param_2 + 0x4d) != '\0') {
          if (*(char *)((long)param_2 + 0x4c) == '\0') {
            if ((*(byte *)(param_1 + 0x10) & 1) == 0) goto LAB_004ff2cc;
            bVar1 = true;
          }
          else {
            if ((int)param_2[6] == 1) {
              bVar2 = true;
              goto LAB_004ff2cc;
            }
            bVar1 = true;
            bVar2 = bVar1;
            bVar3 = true;
            if ((*(byte *)(param_1 + 0x10) >> 1 & 1) == 0) goto LAB_004ff2cc;
          }
        }
        bVar2 = bVar3;
        puVar8 = puVar8 + 2;
      } while (puVar8 < puVar9);
      if (bVar1) {
LAB_004ff2cc:
        uVar10 = 3;
      }
      else {
        uVar10 = 4;
      }
      *(undefined4 *)((long)param_2 + 0x44) = uVar10;
      if (bVar2) {
        return;
      }
    }
  }
  param_2[5] = (long)param_3;
  *(int *)(param_2 + 8) = (int)param_2[8] + 1;
  if (*(int *)((long)param_2 + 0x3c) != 1) {
    return;
  }
  if ((int)param_2[6] != 2) {
    return;
  }
  *(undefined1 *)((long)param_2 + 0x4e) = 1;
  return;
}


// ==== 004ff320  FUN_004ff320  size=428

void FUN_004ff320(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_004ff3e4;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff404;
  }
  else {
    if (lVar2 == param_1) {
LAB_004ff3e4:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_004ff3e4;
    if (*param_2 == param_1) goto LAB_004ff404;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004ff3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5 & 1);
    return;
  }
LAB_004ff404:
  if ((param_2[4] == param_3) || (param_2[5] == param_3)) {
    if (param_4 != 1) {
      return;
    }
    *(undefined4 *)(param_2 + 7) = 1;
    return;
  }
  *(int *)(param_2 + 7) = param_4;
  if (*(int *)((long)param_2 + 0x44) != 4) {
    *(undefined2 *)((long)param_2 + 0x4c) = 0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_3,1,param_5 & 1);
    if (*(char *)((long)param_2 + 0x4d) == '\0') {
      *(undefined4 *)((long)param_2 + 0x44) = 4;
    }
    else {
      *(undefined4 *)((long)param_2 + 0x44) = 3;
      if (*(char *)((long)param_2 + 0x4c) != '\0') {
        return;
      }
    }
  }
  param_2[5] = param_3;
  *(int *)(param_2 + 8) = (int)param_2[8] + 1;
  if (*(int *)((long)param_2 + 0x3c) != 1) {
    return;
  }
  if ((int)param_2[6] != 2) {
    return;
  }
  *(undefined1 *)((long)param_2 + 0x4e) = 1;
  return;
}


// ==== 004ff4cc  FUN_004ff4cc  size=292

void FUN_004ff4cc(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_004ff5b0;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff55c;
  }
  else {
    if (lVar2 == param_1) {
LAB_004ff5b0:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_004ff5b0;
    if (*param_2 == param_1) goto LAB_004ff55c;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
    return;
  }
LAB_004ff55c:
  if ((param_2[4] != param_3) && (param_2[5] != param_3)) {
    *(int *)(param_2 + 7) = param_4;
    param_2[5] = param_3;
    *(int *)(param_2 + 8) = (int)param_2[8] + 1;
    if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 2)) {
      *(undefined1 *)((long)param_2 + 0x4e) = 1;
    }
    *(undefined4 *)((long)param_2 + 0x44) = 4;
    return;
  }
  if (param_4 != 1) {
    return;
  }
  *(undefined4 *)(param_2 + 7) = 1;
  return;
}


// ==== 004ff5f0  FUN_004ff5f0  size=452

void FUN_004ff5f0(char *param_1,long param_2,long param_3,long *param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  char *__s1;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  byte bVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  
  pcVar4 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    pcVar4 = *(char **)(pcVar4 + 8);
    if (__s1 == pcVar4) goto LAB_004ff754;
  }
  else {
    __s1 = param_1;
    if (pcVar4 == param_1) goto LAB_004ff754;
    __s1 = *(char **)(param_1 + 8);
    pcVar4 = *(char **)(pcVar4 + 8);
  }
  uVar2 = strcmp(__s1,pcVar4);
  __s1 = (char *)(ulong)uVar2;
  if (uVar2 != 0) {
    bVar9 = *(byte *)(param_2 + 0x4c);
    uVar2 = *(uint *)(param_1 + 0x14);
    bVar8 = *(byte *)(param_2 + 0x4d);
    *(undefined2 *)(param_2 + 0x4c) = 0;
    uVar5 = *(ulong *)(param_1 + 0x20);
    lVar7 = (long)uVar5 >> 8;
    if ((uVar5 & 1) != 0) {
      lVar7 = *(long *)(*param_4 + lVar7);
    }
    iVar1 = 2;
    if ((uVar5 & 2) != 0) {
      iVar1 = param_5;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
              (*(long **)(param_1 + 0x18),param_2,param_3,(long)param_4 + lVar7,iVar1,param_6 & 1);
    bVar3 = *(byte *)(param_2 + 0x4c);
    bVar6 = *(byte *)(param_2 + 0x4d);
    bVar9 = bVar3 | bVar9;
    bVar8 = bVar6 | bVar8;
    pcVar4 = param_1 + 0x28;
    while (pcVar4 < param_1 + (ulong)uVar2 * 0x10 + 0x18) {
      bVar8 = bVar8 & 1;
      bVar9 = bVar9 & 1;
      if (*(char *)(param_2 + 0x4e) != '\0') break;
      if (bVar3 == 0) {
        if (bVar6 != 0) {
          bVar3 = param_1[0x10];
          goto joined_r0x004ff6fc;
        }
      }
      else {
        if (*(int *)(param_2 + 0x30) == 1) break;
        bVar3 = (byte)param_1[0x10] >> 1;
joined_r0x004ff6fc:
        if ((bVar3 & 1) == 0) break;
      }
      *(undefined2 *)(param_2 + 0x4c) = 0;
      uVar5 = *(ulong *)(pcVar4 + 8);
      lVar7 = (long)uVar5 >> 8;
      if ((uVar5 & 1) != 0) {
        lVar7 = *(long *)(*param_4 + lVar7);
      }
      iVar1 = 2;
      if ((uVar5 & 2) != 0) {
        iVar1 = param_5;
      }
      (**(code **)(**(long **)pcVar4 + 0x28))
                (*(long **)pcVar4,param_2,param_3,(long)param_4 + lVar7,iVar1,param_6 & 1);
      bVar3 = *(byte *)(param_2 + 0x4c);
      bVar6 = *(byte *)(param_2 + 0x4d);
      bVar9 = bVar3 | bVar9;
      bVar8 = bVar6 | bVar8;
      pcVar4 = pcVar4 + 0x10;
    }
    *(bool *)(param_2 + 0x4c) = bVar9 != 0;
    *(bool *)(param_2 + 0x4d) = bVar8 != 0;
    return;
  }
LAB_004ff754:
  FUN_004feefc(__s1,param_2,param_3,(long)param_4,param_5);
  return;
}


// ==== 004ff7b4  FUN_004ff7b4  size=180

void FUN_004ff7b4(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *__s1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (__s1 == pcVar2) goto LAB_004ff844;
  }
  else {
    __s1 = param_1;
    if (pcVar2 == param_1) goto LAB_004ff844;
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(__s1,pcVar2);
  __s1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004ff840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,param_6 & 1);
    return;
  }
LAB_004ff844:
  FUN_004feefc(__s1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004ff868  FUN_004ff868  size=128

void FUN_004ff868(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (param_1 == pcVar2) goto LAB_004ff8c8;
  }
  else {
    if (pcVar2 == param_1) goto LAB_004ff8c8;
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(param_1,pcVar2);
  param_1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
    return;
  }
LAB_004ff8c8:
  FUN_004feefc(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004ff8e8  folly::BadExpectedAccess<folly::json_pointer::parse_error>::~BadExpectedAccess<folly::json_pointer::parse_error>  size=4

/* std::bad_array_new_length::~bad_array_new_length()
   std::bad_alloc member function inherited by std::bad_array_new_length */

void __thiscall
folly::BadExpectedAccess<folly::json_pointer::parse_error>::
~BadExpectedAccess<folly::json_pointer::parse_error>(void)

{
  return;
}


// ==== 004ff8ec  std::exception::deleting_destructor  size=24

/* std::exception::~exception() */

void __thiscall std::exception::deleting_destructor(exception *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff904  std::exception::what  size=12

/* std::exception::what() const
   std::exception member function inherited by std::__ndk1::bad_function_call */

char * __thiscall std::exception::what(exception *this)

{
  return "std::exception";
}


// ==== 004ff910  std::bad_exception::deleting_destructor  size=24

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::deleting_destructor(bad_exception *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff928  std::bad_exception::what  size=12

/* std::bad_exception::what() const */

char * __thiscall std::bad_exception::what(bad_exception *this)

{
  return "std::bad_exception";
}


// ==== 004ff934  std::bad_alloc::bad_alloc  size=20

/* std::bad_alloc::bad_alloc() */

void __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  this->vftablePtr = (bad_alloc_vftable *)(PTR_vtable_005234d8 + 0x10);
  return;
}


// ==== 004ff948  std::bad_alloc::deleting_destructor  size=24

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::deleting_destructor(bad_alloc *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff960  std::bad_alloc::what  size=12

/* std::bad_alloc::what() const */

char * __thiscall std::bad_alloc::what(bad_alloc *this)

{
  return "std::bad_alloc";
}


// ==== 004ff96c  std::bad_array_new_length::bad_array_new_length  size=20

/* std::bad_array_new_length::bad_array_new_length() */

void __thiscall std::bad_array_new_length::bad_array_new_length(bad_array_new_length *this)

{
  this->vftablePtr = (bad_array_new_length_vftable *)(PTR_vtable_00524a18 + 0x10);
  return;
}


// ==== 004ff980  std::bad_array_new_length::deleting_destructor  size=24

/* std::bad_array_new_length::~bad_array_new_length() */

void __thiscall std::bad_array_new_length::deleting_destructor(bad_array_new_length *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff998  std::bad_array_new_length::what  size=12

/* std::bad_array_new_length::what() const */

char * __thiscall std::bad_array_new_length::what(bad_array_new_length *this)

{
  return "bad_array_new_length";
}


// ==== 004ff9a4  std::domain_error::~domain_error  size=76

/* std::logic_error::~logic_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  int iVar1;
  size_t *psVar2;
  
  psVar2 = (this->data).offset_0x0;
  this->vftablePtr = (domain_error_vftable *)(PTR_vtable_00524958 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(psVar2 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar2 + -3);
  }
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 004ff9f0  std::logic_error::deleting_destructor  size=24

/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::deleting_destructor(logic_error *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffa08  std::logic_error::what  size=8

/* std::logic_error::what() const
   std::logic_error member function inherited by std::length_error
   std::logic_error member function inherited by std::invalid_argument
   std::logic_error member function inherited by std::out_of_range
   std::logic_error member function inherited by std::__ndk1::future_error
   std::logic_error member function inherited by folly::BadFormatArg
   std::logic_error member function inherited by folly::FormatKeyNotFoundException
   std::logic_error member function inherited by std::experimental::bad_optional_access
   std::logic_error member function inherited by std::domain_error */

size_t * __thiscall std::logic_error::what(logic_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 004ffa10  folly::ConversionError::~ConversionError  size=76

/* std::runtime_error::~runtime_error() */

void __thiscall folly::ConversionError::~ConversionError(ConversionError *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = (this->data).offset_0x0;
  this->vftablePtr = (ConversionError_vftable *)(PTR_vtable_00524960 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(lVar2 + -8));
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 004ffa5c  std::runtime_error::deleting_destructor  size=24

/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::deleting_destructor(runtime_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004ffa74  std::runtime_error::what  size=8

/* std::runtime_error::what() const
   std::runtime_error member function inherited by std::range_error
   std::runtime_error member function inherited by folly::TypeError
   std::runtime_error member function inherited by fmt::v8::format_error
   std::runtime_error member function inherited by std::underflow_error
   std::runtime_error member function inherited by std::overflow_error
   std::runtime_error member function inherited by folly::json::parse_error
   std::runtime_error member function inherited by folly::json::print_error
   std::runtime_error member function inherited by folly::json_pointer::parse_exception
   std::runtime_error member function inherited by std::__ndk1::system_error
   std::runtime_error member function inherited by folly::ConversionError
   std::runtime_error member function inherited by std::__ndk1::ios_base::failure */

long __thiscall std::runtime_error::what(runtime_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 004ffa7c  std::domain_error::deleting_destructor  size=24

/* std::domain_error::~domain_error() */

void __thiscall std::domain_error::deleting_destructor(domain_error *this)

{
  ~domain_error(this);
  operator_delete(this);
  return;
}


// ==== 004ffa94  std::invalid_argument::deleting_destructor  size=24

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::deleting_destructor(invalid_argument *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffaac  std::length_error::deleting_destructor  size=24

/* std::length_error::~length_error() */

void __thiscall std::length_error::deleting_destructor(length_error *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffac4  std::out_of_range::deleting_destructor  size=24

/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::deleting_destructor(out_of_range *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004ffadc  std::range_error::deleting_destructor  size=24

/* std::range_error::~range_error() */

void __thiscall std::range_error::deleting_destructor(range_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004ffaf4  std::overflow_error::deleting_destructor  size=24

/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::deleting_destructor(overflow_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004ffb0c  std::underflow_error::deleting_destructor  size=24

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::deleting_destructor(underflow_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004ffb24  __cxxabiv1::__enum_type_info::~__enum_type_info  size=4

/* std::type_info::~type_info()
   std::type_info member function inherited by __cxxabiv1::__shim_type_info */

void __thiscall __cxxabiv1::__enum_type_info::~__enum_type_info(void)

{
  return;
}


// ==== 004ffb28  std::type_info::deleting_destructor  size=24

/* std::type_info::~type_info() */

void __thiscall std::type_info::deleting_destructor(type_info *this)

{
  __cxxabiv1::__enum_type_info::~__enum_type_info();
  operator_delete(this);
  return;
}


// ==== 004ffb40  std::bad_cast::bad_cast  size=20

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
  this->vftablePtr = (bad_cast_vftable *)(PTR_vtable_00524a20 + 0x10);
  return;
}


// ==== 004ffb54  std::bad_cast::~bad_cast  size=4

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(void)

{
  return;
}


// ==== 004ffb58  std::bad_cast::deleting_destructor  size=24

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::deleting_destructor(bad_cast *this)

{
  ~bad_cast();
  operator_delete(this);
  return;
}


// ==== 004ffb70  std::bad_cast::what  size=12

/* std::bad_cast::what() const */

char * __thiscall std::bad_cast::what(bad_cast *this)

{
  return "std::bad_cast";
}


// ==== 004ffb7c  std::bad_typeid::bad_typeid  size=20

/* std::bad_typeid::bad_typeid() */

void __thiscall std::bad_typeid::bad_typeid(bad_typeid *this)

{
  this->vftablePtr = (bad_typeid_vftable *)(PTR_vtable_00524a28 + 0x10);
  return;
}


// ==== 004ffb90  std::bad_typeid::~bad_typeid  size=4

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(void)

{
  return;
}


// ==== 004ffb94  std::bad_typeid::deleting_destructor  size=24

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::deleting_destructor(bad_typeid *this)

{
  ~bad_typeid();
  operator_delete(this);
  return;
}


// ==== 004ffbac  std::bad_typeid::what  size=12

/* std::bad_typeid::what() const */

char * __thiscall std::bad_typeid::what(bad_typeid *this)

{
  return "std::bad_typeid";
}


// ==== 004ffbb8  _Unwind_Resume_or_Rethrow  size=24

void _Unwind_Resume_or_Rethrow
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  if (param_9[2] == 0) {
    _Unwind_RaiseException
              (0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(param_9[2],param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ffc08  _Unwind_GetDataRelBase  size=60

void _Unwind_GetDataRelBase(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(PTR___sF_00524990 + 0x130);
  fprintf(__stream,"libunwind: %s - %s\n","_Unwind_GetDataRelBase",
          "_Unwind_GetDataRelBase() not implemented");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004ffc44  _Unwind_GetTextRelBase  size=60

void _Unwind_GetTextRelBase(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(PTR___sF_00524990 + 0x130);
  fprintf(__stream,"libunwind: %s - %s\n","_Unwind_GetTextRelBase",
          "_Unwind_GetTextRelBase() not implemented");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004ffc80  _Unwind_FindEnclosingFunction  size=92

undefined8
_Unwind_FindEnclosingFunction
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  int iVar1;
  undefined8 local_4e8 [9];
  undefined1 auStack_4a0 [528];
  long alStack_290 [78];
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_4a0,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  unw_init_local(alStack_290,auStack_4a0);
  unw_set_reg(alStack_290,-1,param_10);
  iVar1 = unw_get_proc_info(alStack_290,(long)local_4e8);
  if (iVar1 != 0) {
    local_4e8[0] = 0;
  }
  return local_4e8[0];
}


// ==== 004ffcdc  _Unwind_Backtrace  size=96

undefined8
_Unwind_Backtrace(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_4a0 [528];
  long alStack_290 [78];
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_4a0,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  unw_init_local(alStack_290,auStack_4a0);
  do {
    iVar1 = unw_step(alStack_290);
    if (iVar1 < 1) {
      return 5;
    }
    uVar2 = (*(code *)param_10)(alStack_290,param_11);
  } while ((int)uVar2 == 0);
  return uVar2;
}


// ==== 004ffd3c  _Unwind_Find_FDE  size=100

undefined8
_Unwind_Find_FDE(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                undefined8 param_17)

{
  undefined8 local_4e8 [7];
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [528];
  long alStack_290 [78];
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_4a0,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  unw_init_local(alStack_290,auStack_4a0);
  unw_set_reg(alStack_290,-1,param_10);
  unw_get_proc_info(alStack_290,(long)local_4e8);
  *param_11 = uStack_4a8;
  param_11[1] = 0;
  param_11[2] = local_4e8[0];
  return local_4b0;
}


// ==== 004ffda0  _Unwind_GetCFA  size=28

undefined8 _Unwind_GetCFA(long *param_1)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,0xfffffffe,&local_8);
  return local_8;
}


// ==== 004ffdbc  _Unwind_GetIPInfo  size=52

void _Unwind_GetIPInfo(long *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = unw_is_signal_frame(param_1);
  *param_2 = (uint)(0 < (int)uVar1);
  _Unwind_GetIP(param_1);
  return;
}


// ==== 004ffdf8  _Unwind_RaiseException  size=192

undefined8
_Unwind_RaiseException
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  int iVar1;
  undefined8 uVar2;
  long alStack_4e8 [78];
  undefined1 auStack_278 [528];
  undefined1 auStack_68 [24];
  code *local_50;
  undefined8 local_18;
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_278,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  param_10[2] = 0;
  param_10[3] = 0;
  unw_init_local(alStack_4e8,auStack_278);
  do {
    iVar1 = unw_step(alStack_4e8);
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) {
      return 3;
    }
    iVar1 = unw_get_proc_info(alStack_4e8,(long)auStack_68);
    if (iVar1 != 0) {
      return 3;
    }
  } while ((local_50 == (code *)0x0) ||
          (iVar1 = (*local_50)(1,1,*param_10,param_10,alStack_4e8), iVar1 == 8));
  if (iVar1 != 6) {
    return 3;
  }
  unw_get_reg(alStack_4e8,0xfffffffe,&local_18);
  param_10[3] = local_18;
  uVar2 = FUN_004ffeb8(auStack_278,alStack_4e8,param_10);
  return uVar2;
}


// ==== 004ffeb8  FUN_004ffeb8  size=276

undefined8 FUN_004ffeb8(void *param_1,long *param_2,undefined8 *param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [24];
  code *local_60;
  long local_28;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) break;
    unw_get_reg(param_2,0xfffffffe,&local_28);
    iVar1 = unw_get_proc_info(param_2,(long)auStack_78);
    if (iVar1 != 0) {
      return 2;
    }
    if (local_60 != (code *)0x0) {
      uVar2 = 6;
      if (local_28 != param_3[3]) {
        uVar2 = 2;
      }
      iVar1 = (*local_60)(1,uVar2,*param_3,param_3,param_2);
      if (iVar1 != 8) {
        if (iVar1 != 7) {
          return 2;
        }
        unw_resume(param_2);
        return 2;
      }
      if (local_28 == param_3[3]) {
        __stream = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","unwind_phase2",
                "during phase1 personality function said it would stop here, but now in phase2 it did not stop here"
               );
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar1 = unw_step(param_2);
  }
  return 2;
}


// ==== 004fffcc  _Unwind_Resume  size=128

void _Unwind_Resume(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                   undefined8 param_17)

{
  FILE *__stream;
  long alStack_4a0 [78];
  undefined1 auStack_230 [528];
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_230,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  if ((undefined *)param_10[2] == (undefined *)0x0) {
    FUN_004ffeb8(auStack_230,alStack_4a0,param_10);
  }
  else {
    FUN_0050004c(auStack_230,alStack_4a0,param_10,(undefined *)param_10[2],param_10[3]);
  }
  __stream = (FILE *)(PTR___sF_00524990 + 0x130);
  fprintf(__stream,"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can\'t return");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0050004c  FUN_0050004c  size=228

void FUN_0050004c(void *param_1,long *param_2,undefined8 *param_3,undefined *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_78 [24];
  code *local_60;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 < 1) {
      (*(code *)param_4)(1,0x1a,*param_3,param_3,param_2,param_5);
      return;
    }
    iVar1 = unw_get_proc_info(param_2,(long)auStack_78);
    if (iVar1 != 0) break;
    iVar1 = (*(code *)param_4)(1,10,*param_3,param_3,param_2,param_5);
    if (iVar1 != 0) {
      return;
    }
    if ((local_60 != (code *)0x0) &&
       (iVar1 = (*local_60)(1,10,*param_3,param_3,param_2), iVar1 != 8)) {
      if (iVar1 != 7) {
        return;
      }
      unw_resume(param_2);
    }
    iVar1 = unw_step(param_2);
  }
  return;
}


// ==== 00500130  _Unwind_ForcedUnwind  size=88

undefined8
_Unwind_ForcedUnwind
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 *param_10,undefined *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long alStack_4b0 [78];
  undefined1 auStack_240 [528];
  
  unw_getcontext(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)auStack_240,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  param_10[2] = param_11;
  param_10[3] = param_12;
  FUN_0050004c(auStack_240,alStack_4b0,param_10,param_11,param_12);
  return 2;
}


// ==== 00500188  _Unwind_GetLanguageSpecificData  size=40

undefined8 _Unwind_GetLanguageSpecificData(long *param_1)

{
  int iVar1;
  undefined1 auStack_58 [16];
  undefined8 local_48;
  
  iVar1 = unw_get_proc_info(param_1,(long)auStack_58);
  if (iVar1 != 0) {
    local_48 = 0;
  }
  return local_48;
}


// ==== 005001b0  _Unwind_GetRegionStart  size=40

undefined8 _Unwind_GetRegionStart(long *param_1)

{
  int iVar1;
  undefined8 local_58 [9];
  
  iVar1 = unw_get_proc_info(param_1,(long)local_58);
  if (iVar1 != 0) {
    local_58[0] = 0;
  }
  return local_58[0];
}


// ==== 005001d8  _Unwind_DeleteException  size=24

void _Unwind_DeleteException(long param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005001e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


// ==== 005001f0  _Unwind_GetGR  size=24

undefined8 _Unwind_GetGR(long *param_1,undefined4 param_2)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,param_2,&local_8);
  return local_8;
}


// ==== 0050020c  _Unwind_GetIP  size=28

undefined8 _Unwind_GetIP(long *param_1)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,0xffffffff,&local_8);
  return local_8;
}


// ==== 00500228  _Unwind_SetIP  size=12

void _Unwind_SetIP(long *param_1,undefined8 param_2)

{
  unw_set_reg(param_1,-1,param_2);
  return;
}


// ==== 00500234  unw_getcontext  size=152

undefined8
unw_getcontext(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
              undefined8 param_17)

{
  undefined8 in_x9;
  undefined8 in_x10;
  undefined8 in_x11;
  undefined8 in_x12;
  undefined8 in_x13;
  undefined8 in_x14;
  undefined8 in_x15;
  undefined8 in_x16;
  undefined8 in_x17;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *(long *)param_10 = param_10;
  *(undefined8 *)(param_10 + 8) = param_11;
  *(undefined8 *)(param_10 + 0x10) = param_12;
  *(undefined8 *)(param_10 + 0x18) = param_13;
  *(undefined8 *)(param_10 + 0x20) = param_14;
  *(undefined8 *)(param_10 + 0x28) = param_15;
  *(undefined8 *)(param_10 + 0x30) = param_16;
  *(undefined8 *)(param_10 + 0x38) = param_17;
  *(undefined8 *)(param_10 + 0x40) = param_1;
  *(undefined8 *)(param_10 + 0x48) = in_x9;
  *(undefined8 *)(param_10 + 0x50) = in_x10;
  *(undefined8 *)(param_10 + 0x58) = in_x11;
  *(undefined8 *)(param_10 + 0x60) = in_x12;
  *(undefined8 *)(param_10 + 0x68) = in_x13;
  *(undefined8 *)(param_10 + 0x70) = in_x14;
  *(undefined8 *)(param_10 + 0x78) = in_x15;
  *(undefined8 *)(param_10 + 0x80) = in_x16;
  *(undefined8 *)(param_10 + 0x88) = in_x17;
  *(undefined8 *)(param_10 + 0x90) = in_x18;
  *(undefined8 *)(param_10 + 0x98) = unaff_x19;
  *(undefined8 *)(param_10 + 0xa0) = unaff_x20;
  *(undefined8 *)(param_10 + 0xa8) = unaff_x21;
  *(undefined8 *)(param_10 + 0xb0) = unaff_x22;
  *(undefined8 *)(param_10 + 0xb8) = unaff_x23;
  *(undefined8 *)(param_10 + 0xc0) = unaff_x24;
  *(undefined8 *)(param_10 + 200) = unaff_x25;
  *(undefined8 *)(param_10 + 0xd0) = unaff_x26;
  *(undefined8 *)(param_10 + 0xd8) = unaff_x27;
  *(undefined8 *)(param_10 + 0xe0) = unaff_x28;
  *(undefined8 *)(param_10 + 0xe8) = unaff_x29;
  *(undefined8 *)(param_10 + 0xf0) = unaff_x30;
  *(BADSPACEBASE **)(param_10 + 0xf8) = register0x00000008;
  *(undefined8 *)(param_10 + 0x100) = unaff_x30;
  *(undefined8 *)(param_10 + 0x110) = param_2;
  *(undefined8 *)(param_10 + 0x118) = param_3;
  *(undefined8 *)(param_10 + 0x120) = param_4;
  *(undefined8 *)(param_10 + 0x128) = param_5;
  *(undefined8 *)(param_10 + 0x130) = param_6;
  *(undefined8 *)(param_10 + 0x138) = param_7;
  *(undefined8 *)(param_10 + 0x140) = param_8;
  *(undefined8 *)(param_10 + 0x148) = param_9;
  *(undefined8 *)(param_10 + 0x150) = unaff_d8;
  *(undefined8 *)(param_10 + 0x158) = unaff_d9;
  *(undefined8 *)(param_10 + 0x160) = unaff_d10;
  *(undefined8 *)(param_10 + 0x168) = unaff_d11;
  *(undefined8 *)(param_10 + 0x170) = unaff_d12;
  *(undefined8 *)(param_10 + 0x178) = unaff_d13;
  *(undefined8 *)(param_10 + 0x180) = unaff_d14;
  *(undefined8 *)(param_10 + 0x188) = unaff_d15;
  *(undefined8 *)(param_10 + 400) = in_d16;
  *(undefined8 *)(param_10 + 0x198) = in_d17;
  *(undefined8 *)(param_10 + 0x1a0) = in_d18;
  *(undefined8 *)(param_10 + 0x1a8) = in_d19;
  *(undefined8 *)(param_10 + 0x1b0) = in_d20;
  *(undefined8 *)(param_10 + 0x1b8) = in_d21;
  *(undefined8 *)(param_10 + 0x1c0) = in_d22;
  *(undefined8 *)(param_10 + 0x1c8) = in_d23;
  *(undefined8 *)(param_10 + 0x1d0) = in_d24;
  *(undefined8 *)(param_10 + 0x1d8) = in_d25;
  *(undefined8 *)(param_10 + 0x1e0) = in_d26;
  *(undefined8 *)(param_10 + 0x1e8) = in_d27;
  *(undefined8 *)(param_10 + 0x1f0) = in_d28;
  *(undefined8 *)(param_10 + 0x1f8) = in_d29;
  *(undefined8 *)(param_10 + 0x200) = in_d30;
  *(undefined8 *)(param_10 + 0x208) = in_d31;
  return 0;
}


// ==== 005002cc  unw_init_local  size=52

undefined8 unw_init_local(long *param_1,void *param_2)

{
  FUN_00500300(param_1,param_2,&DAT_005656e0);
  (**(code **)(*param_1 + 0x68))(param_1,0);
  return 0;
}


// ==== 00500300  FUN_00500300  size=92

void FUN_00500300(undefined8 *param_1,void *param_2,undefined8 param_3)

{
  *param_1 = &PTR__StableSpaceState_00522640;
  param_1[1] = param_3;
  memcpy(param_1 + 2,param_2,0x110);
  memcpy(param_1 + 0x24,(void *)((long)param_2 + 0x110),0x100);
  *(undefined2 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  param_1[0x4c] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  return;
}


// ==== 0050035c  unw_get_reg  size=88

undefined8 unw_get_reg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    uVar3 = 0;
    *param_3 = uVar2;
  }
  return uVar3;
}


// ==== 005003b4  unw_set_reg  size=196

undefined8 unw_set_reg(long *param_1,int param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [32];
  long local_48;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x48))(param_1,auStack_68);
      (**(code **)(*param_1 + 0x68))(param_1,0);
      if (local_48 != 0) {
        lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xfffffffe);
        (**(code **)(*param_1 + 0x20))(param_1,0xfffffffe,local_48 + lVar2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00500478  unw_get_fpreg  size=84

undefined8 unw_get_fpreg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
    uVar2 = 0;
    *param_3 = uVar3;
  }
  return uVar2;
}


// ==== 005004cc  unw_set_fpreg  size=92

undefined8 unw_set_fpreg(undefined8 param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_1,param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00500528  unw_step  size=12

void unw_step(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00500530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}


// ==== 00500534  unw_get_proc_info  size=44

undefined4 unw_get_proc_info(long *param_1,long param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))();
  uVar1 = 0xffffe66b;
  if (*(long *)(param_2 + 8) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00500560  unw_resume  size=28

undefined8 unw_resume(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


// ==== 0050057c  unw_get_proc_name  size=36

undefined4 unw_get_proc_name(long *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x60))();
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe674;
  }
  return uVar2;
}


// ==== 005005a0  unw_is_fpreg  size=28

uint unw_is_fpreg(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1 & 1;
}


// ==== 005005bc  unw_regname  size=12

void unw_regname(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x005005c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 005005c8  unw_is_signal_frame  size=28

uint unw_is_signal_frame(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x58))();
  return uVar1 & 1;
}


// ==== 005005e8  FUN_005005e8  size=88

int FUN_005005e8(undefined *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  for (puVar2 = (undefined8 *)PTR_DAT_005273c0; puVar2 < PTR_DAT_005273c8; puVar2 = puVar2 + 4) {
    (*(code *)param_1)(puVar2[1],puVar2[2],puVar2[3],*puVar2);
  }
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar1;
}


// ==== 00500640  __unw_add_dynamic_fde  size=64

char * __unw_add_dynamic_fde(uint *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined8 auStack_78 [7];
  undefined8 local_40 [3];
  undefined8 local_28;
  undefined8 uStack_20;
  
  pcVar2 = FUN_00500680(&DAT_005656e0,param_1,local_40,auStack_78);
  if (pcVar2 == (char *)0x0) {
    uVar1 = FUN_00500894(local_40[0],local_28,uStack_20,local_40[0]);
    pcVar2 = (char *)(ulong)uVar1;
  }
  return pcVar2;
}


// ==== 00500680  FUN_00500680  size=532

char * FUN_00500680(undefined8 param_1,uint *param_2,undefined8 *param_3,undefined8 *param_4)

{
  FILE *pFVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  uint *local_58;
  
  puVar13 = param_2 + 1;
  uVar12 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar12 = *(ulong *)(param_2 + 1);
    puVar13 = param_2 + 3;
  }
  if (uVar12 == 0) {
    pcVar4 = "FDE has zero length";
  }
  else if (*puVar13 == 0) {
    pcVar4 = "FDE is really a CIE";
  }
  else {
    pcVar4 = FUN_00504814(param_1,(uint *)((long)puVar13 - (ulong)*puVar13),param_4);
    if (pcVar4 == (char *)0x0) {
      puVar2 = (uint *)((long)puVar13 + uVar12);
      local_58 = puVar13 + 1;
      plVar5 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_4 + 3),0);
      plVar6 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)(param_4 + 3) & 0xf,0);
      param_3[5] = 0;
      puVar13 = local_58;
      if (*(char *)((long)param_4 + 0x31) != '\0') {
        uVar12 = 0;
        uVar8 = 0;
        lVar9 = -(long)local_58;
        do {
          if (puVar13 == puVar2) {
            pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar12) {
LAB_00500824:
            pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar3 = *puVar13;
          uVar11 = (ulong)(byte)uVar3 & 0x7f;
          uVar10 = uVar11 << (uVar12 & 0x3f);
          if (uVar10 >> (uVar12 & 0x3f) != uVar11) goto LAB_00500824;
          uVar8 = uVar10 | uVar8;
          uVar12 = uVar12 + 7;
          puVar13 = (uint *)((long)puVar13 + 1);
          lVar9 = lVar9 + -1;
        } while ((char)(byte)uVar3 < '\0');
        puVar13 = (uint *)(uVar8 - lVar9);
        if ((*(byte *)((long)param_4 + 0x19) != 0xff) &&
           (local_58 = (uint *)-lVar9,
           plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,
                                 *(byte *)((long)param_4 + 0x19) & 0xf,0), plVar7 != (long *)0x0)) {
          local_58 = (uint *)-lVar9;
          plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,
                                (uint)*(byte *)((long)param_4 + 0x19),0);
          param_3[5] = plVar7;
        }
      }
      pcVar4 = (char *)0x0;
      param_3[2] = puVar13;
      param_3[3] = plVar5;
      *param_3 = param_2;
      param_3[1] = (long)puVar2 - (long)param_2;
      param_3[4] = (long)plVar6 + (long)plVar5;
    }
  }
  return pcVar4;
}


// ==== 00500894  FUN_00500894  size=228

int FUN_00500894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *__src;
  int iVar1;
  undefined *__dest;
  size_t __n;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  __src = PTR_DAT_005273c0;
  if (PTR_DAT_005273d0 <= PTR_DAT_005273c8) {
    __n = (long)PTR_DAT_005273d0 - (long)PTR_DAT_005273c0;
    __dest = (undefined *)malloc(__n * 4);
    memcpy(__dest,__src,__n);
    if ((undefined8 *)__src != &DAT_00565720) {
      free(__src);
    }
    PTR_DAT_005273c8 = __dest + ((long)__n >> 5) * 0x20;
    PTR_DAT_005273d0 = __dest + ((long)__n >> 3) * 0x20;
    PTR_DAT_005273c0 = __dest;
  }
  *(undefined8 *)PTR_DAT_005273c8 = param_1;
  *(undefined8 *)(PTR_DAT_005273c8 + 8) = param_2;
  *(undefined8 *)(PTR_DAT_005273c8 + 0x10) = param_3;
  *(undefined8 *)(PTR_DAT_005273c8 + 0x18) = param_4;
  PTR_DAT_005273c8 = PTR_DAT_005273c8 + 0x20;
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar1;
}


// ==== 0050097c  FUN_0050097c  size=120

int FUN_0050097c(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  plVar3 = (long *)PTR_DAT_005273c0;
  for (plVar1 = (long *)PTR_DAT_005273c0; plVar1 < PTR_DAT_005273c8; plVar1 = plVar1 + 4) {
    if (*plVar1 != param_1) {
      if (plVar1 != plVar3) {
        lVar6 = *plVar1;
        lVar5 = plVar1[3];
        lVar4 = plVar1[2];
        plVar3[1] = plVar1[1];
        *plVar3 = lVar6;
        plVar3[3] = lVar5;
        plVar3[2] = lVar4;
      }
      plVar3 = plVar3 + 4;
    }
  }
  PTR_DAT_005273c8 = (undefined *)plVar3;
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar2;
}


// ==== 005009f4  FUN_005009f4  size=60

bool FUN_005009f4(undefined8 param_1,uint param_2)

{
  if (0xfffffffd < param_2) {
    return true;
  }
  if (0x5f < param_2) {
    return false;
  }
  return param_2 == 0x22 || param_2 - 0x40 < 0xffffffe1;
}


// ==== 00500a30  FUN_00500a30  size=180

undefined8 FUN_00500a30(long param_1,uint param_2)

{
  FILE *__stream;
  undefined8 *puVar1;
  
  switch(param_2) {
  case 0x1d:
    puVar1 = (undefined8 *)(param_1 + 0xf8);
    break;
  case 0x1e:
    puVar1 = (undefined8 *)(param_1 + 0x100);
    break;
  case 0x20:
switchD_00500a54_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_00500a54_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8);
    break;
  case 0x22:
    puVar1 = (undefined8 *)(param_1 + 0x118);
    break;
  default:
    if (param_2 != 0xfffffffe) {
      if (param_2 != 0xffffffff) goto switchD_00500a54_caseD_21;
      goto switchD_00500a54_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  return *puVar1;
}


// ==== 00500ae4  FUN_00500ae4  size=180

void FUN_00500ae4(long param_1,uint param_2,undefined8 param_3)

{
  FILE *__stream;
  undefined8 *puVar1;
  
  switch(param_2) {
  case 0x1d:
    puVar1 = (undefined8 *)(param_1 + 0xf8);
    break;
  case 0x1e:
    puVar1 = (undefined8 *)(param_1 + 0x100);
    break;
  case 0x20:
switchD_00500b08_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_00500b08_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8);
    break;
  case 0x22:
    puVar1 = (undefined8 *)(param_1 + 0x118);
    break;
  default:
    if (param_2 != 0xfffffffe) {
      if (param_2 != 0xffffffff) goto switchD_00500b08_caseD_21;
      goto switchD_00500b08_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  *puVar1 = param_3;
  return;
}


// ==== 00500b98  FUN_00500b98  size=16

bool FUN_00500b98(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffffffe0) == 0x40;
}


// ==== 00500ba8  FUN_00500ba8  size=12

undefined1  [16] FUN_00500ba8(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + (long)param_2 * 8 + -0xe0);
  return auVar1;
}


// ==== 00500bb4  FUN_00500bb4  size=12

void FUN_00500bb4(undefined8 param_1,long param_2,int param_3)

{
  *(undefined8 *)(param_2 + (long)param_3 * 8 + -0xe0) = param_1;
  return;
}


// ==== 00500bc0  FUN_00500bc0  size=176

int FUN_00500bc0(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar4;
  undefined1 auStack_230 [528];
  undefined8 uVar3;
  
  if ((char)param_1[0x4d] == '\0') {
    if (*(char *)((long)param_1 + 0x26a) == '\0') {
      lVar1 = param_1[1];
      lVar4 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
      uVar3 = FUN_00500e9c(lVar1,lVar4,(uint *)param_1[0x4b],param_1 + 2,
                           (undefined1 *)((long)param_1 + 0x269));
      iVar2 = (int)uVar3;
    }
    else {
      memset(auStack_230,0,0x210);
      uVar3 = FUN_00500e2c((long)param_1);
      iVar2 = (int)uVar3;
    }
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*param_1 + 0x68))(param_1,1);
    if ((char)param_1[0x4d] == '\0') {
      return 1;
    }
  }
  return 0;
}


// ==== 00500c70  FUN_00500c70  size=48

void FUN_00500c70(long param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 0x268) != '\0') {
    param_2[8] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    return;
  }
  memcpy(param_2,(void *)(param_1 + 0x220),0x48);
  return;
}


// ==== 00500ca0  FUN_00500ca0  size=8

void FUN_00500ca0(long param_1)

{
  FUN_00504ea4((undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 00500ca8  FUN_00500ca8  size=8

undefined1 FUN_00500ca8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x269);
}


// ==== 00500cb0  FUN_00500cb0  size=128

bool FUN_00500cb0(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_d0;
  undefined1 auStack_50 [16];
  long local_40;
  long local_38;
  
  plVar3 = param_4;
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  iVar1 = dladdr(lVar2,auStack_50);
  if (iVar1 != 0 && local_40 != 0) {
    FUN_00503f7c(extraout_d0,param_2,0xffffffffffffffff,param_3,plVar3,local_40,param_6,param_7,
                 param_8);
    *param_4 = lVar2 - local_38;
  }
  return iVar1 != 0 && local_40 != 0;
}


// ==== 00500d30  FUN_00500d30  size=244

void FUN_00500d30(long *param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  char *pcVar7;
  long *plVar8;
  long alStack_290 [6];
  long alStack_260 [2];
  long local_250;
  long local_230;
  long *plStack_228;
  long *local_220;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar4 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar4 != 0) {
    local_230 = param_1[1];
    plStack_228 = alStack_260;
    plVar8 = (long *)(lVar4 - (param_2 & 1));
    local_220 = plVar8;
    iVar2 = dl_iterate_phdr(FUN_00504280,&local_230);
    if (((iVar2 != 0) && (local_250 != 0)) &&
       (uVar5 = FUN_00503ff4((long)param_1,plVar8,alStack_260,0), (uVar5 & 1) != 0)) {
      return;
    }
    puVar6 = (uint *)FUN_00504134(-1,(ulong)plVar8);
    if (((puVar6 != (uint *)0x0) &&
        (pcVar7 = FUN_00500680(param_1[1],puVar6,alStack_290,&local_230), pcVar7 == (char *)0x0)) &&
       (uVar3 = FUN_005041c4((long)param_1,alStack_290,&local_230,(long)plVar8,0), (uVar3 & 1) != 0)
       ) {
      return;
    }
    memset(&local_230,0,0x210);
    bVar1 = FUN_00504dc0(param_1);
    if (bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}


// ==== 00500e24  FUN_00500e24  size=8

void FUN_00500e24(undefined8 param_1,int param_2)

{
  FUN_00504e78(param_2);
  return;
}


// ==== 00500e2c  FUN_00500e2c  size=112

undefined8 FUN_00500e2c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar1 = *(long *)(param_1 + 0x108);
  lVar3 = 0;
  puVar4 = (undefined8 *)(param_1 + 0x10);
  puVar5 = (undefined8 *)(lVar1 + 0x138);
  do {
    puVar6 = (undefined8 *)(param_1 + 0xf8);
    if (((int)lVar3 != 0x1d) && (puVar6 = (undefined8 *)(param_1 + 0x100), (int)lVar3 != 0x1e)) {
      puVar6 = puVar4;
    }
    lVar3 = lVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (lVar3 != 0x1f);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(lVar1 + 0x230);
  uVar2 = *(undefined8 *)(lVar1 + 0x238);
  *(undefined1 *)(param_1 + 0x269) = 1;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  return 1;
}


// ==== 00500e9c  FUN_00500e9c  size=852

undefined8
FUN_00500e9c(undefined8 param_1,long param_2,uint *param_3,void *param_4,undefined1 *param_5)

{
  FILE *pFVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  ulong *puVar10;
  undefined1 auVar11 [16];
  ulong auStack_8f0 [29];
  ulong uStack_808;
  ulong uStack_800;
  ulong local_7f8;
  ulong local_7f0;
  ulong uStack_7e8;
  undefined8 auStack_7e0 [32];
  uint auStack_6e0 [6];
  int local_6c8 [384];
  long alStack_c8 [6];
  undefined1 local_98;
  byte local_96;
  long alStack_90 [6];
  
  pcVar2 = FUN_00500680(param_1,param_3,alStack_90,alStack_c8);
  if (pcVar2 == (char *)0x0) {
    memset(auStack_6e0,0,0x618);
    uVar3 = FUN_005011f0(param_1,alStack_90,alStack_c8,param_2,4,auStack_6e0);
    if ((uVar3 & 1) != 0) {
      uVar4 = FUN_00502da0(param_1,auStack_6e0,(long)param_4);
      memcpy(auStack_8f0,param_4,0x210);
      uVar3 = 0;
      uVar7 = 0;
      piVar8 = local_6c8;
      puVar10 = auStack_8f0;
      do {
        if (*piVar8 == 0) {
          if (uVar3 == local_96) {
            puVar6 = (ulong *)((long)param_4 + 0x100);
            switch(local_96) {
            case 0x1d:
              puVar6 = (ulong *)((long)param_4 + 0xe8);
              break;
            case 0x1e:
              puVar6 = (ulong *)((long)param_4 + 0xf0);
              break;
            case 0x1f:
              puVar6 = (ulong *)((long)param_4 + 0xf8);
              break;
            case 0x20:
              break;
            default:
              if (0x1c < local_96) {
                pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
                fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              puVar6 = (ulong *)((long)param_4 + (ulong)local_96 * 8);
              break;
            case 0x22:
              puVar6 = (ulong *)((long)param_4 + 0x108);
            }
            uVar7 = *puVar6;
          }
        }
        else {
          uVar9 = (uint)uVar3;
          if ((uVar9 & 0x7fffffe0) == 0x40) {
            auVar11 = FUN_00502e80(param_1,(long)param_4,uVar4,piVar8);
            auStack_7e0[uVar9 - 0x40] = auVar11._0_8_;
          }
          else if (uVar3 == local_96) {
            uVar7 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
          }
          else {
            if (uVar3 == 0x22) {
              uVar5 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
              puVar6 = &uStack_7e8;
            }
            else {
              if (0xffffffe0 < uVar9 - 0x40) {
                return 0xffffe672;
              }
              uVar5 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
              puVar6 = &local_7f0;
              switch(uVar9) {
              case 0x1d:
                puVar6 = &uStack_808;
                break;
              case 0x1e:
                puVar6 = &uStack_800;
                break;
              case 0x1f:
                puVar6 = &local_7f8;
                break;
              case 0x20:
                break;
              default:
                puVar6 = puVar10;
                if (0x1c < uVar3) {
                  pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
                  fprintf(pFVar1,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
                  fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
            }
            *puVar6 = uVar5;
          }
        }
        uVar3 = uVar3 + 1;
        piVar8 = piVar8 + 4;
        puVar10 = puVar10 + 1;
      } while (uVar3 != 0x60);
      *param_5 = local_98;
      local_7f8 = uVar4;
      local_7f0 = uVar7;
      memcpy(param_4,auStack_8f0,0x210);
      return 1;
    }
  }
  return 0xffffe66e;
}


// ==== 005011f0  FUN_005011f0  size=7088

void FUN_005011f0(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
                 undefined4 *param_6)

{
  byte *pbVar1;
  FILE *pFVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char *__ptr;
  size_t __size;
  undefined4 uVar8;
  ulong uVar9;
  uint uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined1 auStack_6f0 [8];
  uint **local_6e8;
  undefined8 *puStack_6e0;
  long local_6d8;
  undefined8 local_6d0;
  int local_6c4;
  uint *apuStack_6a8 [193];
  ulong local_a0 [6];
  long local_70;
  
  puVar6 = (undefined8 *)auStack_6f0;
  lVar20 = 0;
  puVar21 = (undefined8 *)0x0;
  local_6c4 = param_5;
  local_6d8 = tpidr_el0;
  local_6d0 = param_1;
  local_70 = *(long *)(local_6d8 + 0x28);
  local_a0[0] = param_3[2];
  local_a0[1] = param_3[1] + *param_3;
  local_a0[2] = 0xffffffffffffffff;
  local_a0[3] = param_2[2];
  local_6e8 = apuStack_6a8 + 0x44;
  puStack_6e0 = (undefined8 *)(param_6 + 0x8e);
  local_a0[4] = param_2[1] + *param_2;
  local_a0[5] = param_4 - param_2[3];
  do {
    apuStack_6a8[0xc0] = (uint *)local_a0[lVar20 * 3];
    puVar3 = (uint *)local_a0[lVar20 * 3 + 1];
    plVar19 = (long *)local_a0[lVar20 * 3 + 2];
    if (apuStack_6a8[0xc0] < puVar3 && plVar19 != (long *)0x0) {
      plVar18 = (long *)0x0;
      puVar23 = apuStack_6a8[0xc0];
      do {
        puVar17 = (uint *)((long)puVar23 + 1);
        bVar4 = (byte)*puVar23;
        apuStack_6a8[0xc0] = puVar17;
        puVar24 = puVar17;
        switch((ulong)bVar4) {
        case 0:
          break;
        case 1:
          plVar18 = FUN_00503058(local_6d0,(long *)(apuStack_6a8 + 0xc0),puVar3,
                                 (uint)*(byte *)(param_3 + 3),0);
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 2:
          uVar10 = (uint)*(byte *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 2);
          goto LAB_0050192c;
        case 3:
          uVar10 = (uint)*(ushort *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 3);
          goto LAB_0050192c;
        case 4:
          uVar10 = *(uint *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 5);
LAB_0050192c:
          plVar18 = (long *)((long)plVar18 + (ulong)((int)param_3[5] * uVar10));
LAB_00501f14:
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 5:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502204:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502204;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005025bc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_005025bc;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar17 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar17;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_0050218c;
          }
          puVar11 = param_6 + uVar13 * 4;
          iVar5 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar11 + 7) == '\0') {
            puVar23 = *(uint **)(puVar11 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
            apuStack_6a8[uVar13 * 2] = puVar23;
            *(char *)(puVar11 + 7) = '\x01';
          }
          lVar14 = uVar9 * (long)iVar5;
LAB_00501e2c:
          uVar8 = 2;
LAB_00501e30:
          puVar11[6] = uVar8;
          *(long *)(puVar11 + 8) = lVar14;
          break;
        case 6:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005022ac:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005022ac;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_0050207c:
            __size = 0x47;
            goto LAB_0050218c;
          }
          puVar17 = puVar23;
          if (*(char *)(param_6 + uVar13 * 4 + 7) != '\0') {
            puVar23 = apuStack_6a8[uVar13 * 2];
            *(uint **)(param_6 + uVar13 * 4 + 8) = apuStack_6a8[uVar13 * 2 + 1];
            *(uint **)(param_6 + uVar13 * 4 + 6) = puVar23;
          }
          break;
        case 7:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005024a4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005024a4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_00502180:
            __size = 0x40;
            goto LAB_0050218c;
          }
          puVar11 = param_6 + uVar13 * 4;
          if (*(char *)(puVar11 + 7) == '\0') {
            puVar24 = *(uint **)(puVar11 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar8 = 1;
LAB_00501c10:
          puVar11[6] = uVar8;
          puVar17 = puVar23;
          break;
        case 8:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502274:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502274;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_00502120:
            __size = 0x41;
            goto LAB_0050218c;
          }
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar24 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          param_6[uVar13 * 4 + 6] = 0;
          puVar17 = puVar23;
          break;
        case 9:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050223c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050223c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005025f4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_005025f4;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar23 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            if (0x5f < uVar9) {
              __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
              goto LAB_00502180;
            }
            puVar11 = param_6 + uVar13 * 4;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar24 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar24;
              *(char *)(puVar11 + 7) = '\x01';
            }
            uVar8 = 4;
            *(ulong *)(puVar11 + 8) = uVar9;
            goto LAB_00501c10;
          }
          __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
          __size = 0x3f;
          goto LAB_0050218c;
        case 10:
          puVar22 = (undefined8 *)((long)puVar6 + -0x620);
          *puVar22 = puVar21;
          memcpy((undefined1 *)((long)puVar6 + -0x618),param_6,0x618);
          puVar6 = puVar22;
          puVar21 = puVar22;
          break;
        case 0xb:
          if (puVar21 != (undefined8 *)0x0) {
            memcpy(param_6,puVar21 + 1,0x618);
            puVar21 = (undefined8 *)*puVar21;
            break;
          }
          goto LAB_00502194;
        case 0xc:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050246c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050246c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502584:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_00502584;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_0050218c;
          }
          *param_6 = (int)uVar13;
          param_6[1] = (int)uVar9;
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0xd:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502354:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502354;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_0050207c;
          }
          *param_6 = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0xe:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005022e4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005022e4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          param_6[1] = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0xf:
          uVar12 = 0;
          uVar13 = 0;
          lVar14 = -(long)puVar17;
          *param_6 = 0;
          *(uint **)(param_6 + 2) = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050254c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050254c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            lVar14 = lVar14 + -1;
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = (uint *)(uVar13 - lVar14);
          goto LAB_00501f14;
        case 0x10:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005021cc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005021cc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar24 = (uint *)((long)puVar24 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar24;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            goto LAB_00502120;
          }
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar23 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar23;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          *(uint **)(param_6 + uVar13 * 4 + 8) = puVar24;
          param_6[uVar13 * 4 + 6] = 5;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502664:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar15 = (ulong)*pbVar1 & 0x7f;
            uVar13 = uVar15 << (uVar12 & 0x3f);
            if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502664;
            uVar9 = uVar13 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
LAB_00501f0c:
          apuStack_6a8[0xc0] = (uint *)((long)puVar24 + lVar14 + uVar9);
          goto LAB_00501f14;
        case 0x11:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050231c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050231c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar4 = *(byte *)((long)puVar17 + lVar14);
              lVar14 = lVar14 + 1;
              uVar15 = uVar12 & 0x3f;
              uVar12 = uVar12 + 7;
              uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
            } while ((char)bVar4 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            uVar15 = -1L << (uVar12 & 0x3f);
            puVar17 = (uint *)((long)puVar23 + lVar14);
            if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
              uVar15 = 0;
            }
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            lVar14 = (uVar9 | uVar15) * (long)iVar5;
            goto LAB_00501e2c;
          }
          __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
          __size = 0x49;
          goto LAB_0050218c;
        case 0x12:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050238c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050238c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              apuStack_6a8[0xc0] = puVar23;
              fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *(byte *)((long)puVar17 + lVar14);
            lVar14 = lVar14 + 1;
            uVar15 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
          } while ((char)bVar4 < '\0');
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            goto LAB_00502120;
          }
          uVar10 = (uint)(-1L << (uVar12 & 0x3f));
          if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar10 = 0;
          }
          iVar5 = *(int *)((long)param_3 + 0x2c);
          *param_6 = (int)uVar13;
          param_6[1] = iVar5 * ((uint)uVar9 | uVar10);
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0x13:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar23 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = (byte)*puVar23;
            puVar17 = (uint *)((long)puVar17 + 1);
            uVar9 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar13 = ((ulong)bVar4 & 0x7f) << uVar9 | uVar13;
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)bVar4 < '\0');
          apuStack_6a8[0xc0] = puVar17;
          uVar10 = (uint)(-1L << (uVar12 & 0x3f));
          if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar10 = 0;
          }
          param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar13 | uVar10);
          break;
        case 0x14:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005023c4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005023c4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            fprintf((FILE *)(PTR___sF_00524990 + 0x130),
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                   );
            goto LAB_00502194;
          }
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050262c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_0050262c;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          iVar5 = *(int *)((long)param_3 + 0x2c);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar24 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          param_6[uVar13 * 4 + 6] = 3;
          *(ulong *)(param_6 + uVar13 * 4 + 8) = uVar9 * (long)iVar5;
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0x15:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502434:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502434;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar4 = *(byte *)((long)puVar17 + lVar14);
              lVar14 = lVar14 + 1;
              uVar15 = uVar12 & 0x3f;
              uVar12 = uVar12 + 7;
              uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
            } while ((char)bVar4 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            uVar15 = -1L << (uVar12 & 0x3f);
            puVar17 = (uint *)((long)puVar23 + lVar14);
            if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
              uVar15 = 0;
            }
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            uVar8 = 3;
            lVar14 = (uVar9 | uVar15) * (long)iVar5;
            goto LAB_00501e30;
          }
          __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
          __size = 0x44;
          goto LAB_0050218c;
        case 0x16:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005023fc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005023fc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar24 = (uint *)((long)puVar24 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar24;
          if (uVar13 < 0x60) {
            if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
              puVar23 = *(uint **)(param_6 + uVar13 * 4 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
            }
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            *(uint **)(param_6 + uVar13 * 4 + 8) = puVar24;
            param_6[uVar13 * 4 + 6] = 6;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_005026d4:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar15 = (ulong)*pbVar1 & 0x7f;
              uVar13 = uVar15 << (uVar12 & 0x3f);
              if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_005026d4;
              uVar9 = uVar13 | uVar9;
              uVar12 = uVar12 + 7;
              lVar14 = lVar14 + 1;
            } while ((char)*pbVar1 < '\0');
            goto LAB_00501f0c;
          }
          __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
          __size = 0x45;
          goto LAB_0050218c;
        default:
          uVar12 = (ulong)bVar4 & 0x3f;
          bVar4 = bVar4 & 0xc0;
          if (bVar4 == 0x40) {
            plVar18 = (long *)((long)plVar18 + (ulong)(uint)((int)param_3[5] * (int)uVar12));
          }
          else if (bVar4 == 0xc0) {
            if (*(char *)(param_6 + uVar12 * 4 + 7) != '\0') {
              puVar23 = apuStack_6a8[uVar12 * 2];
              *(uint **)(param_6 + uVar12 * 4 + 8) = apuStack_6a8[uVar12 * 2 + 1];
              *(uint **)(param_6 + uVar12 * 4 + 6) = puVar23;
            }
          }
          else {
            if (bVar4 != 0x80) goto LAB_00502194;
            uVar13 = 0;
            uVar9 = 0;
            puVar23 = puVar17;
            do {
              if (puVar17 == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar13) {
LAB_00502d2c:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar10 = *puVar17;
              uVar16 = (ulong)(byte)uVar10 & 0x7f;
              uVar15 = uVar16 << (uVar13 & 0x3f);
              if (uVar15 >> (uVar13 & 0x3f) != uVar16) goto LAB_00502d2c;
              uVar9 = uVar15 | uVar9;
              uVar13 = uVar13 + 7;
              puVar17 = (uint *)((long)puVar17 + 1);
              puVar23 = (uint *)((long)puVar23 + 1);
            } while ((char)(byte)uVar10 < '\0');
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar23;
            if (*(char *)(param_6 + uVar12 * 4 + 7) == '\0') {
              puVar24 = *(uint **)(param_6 + uVar12 * 4 + 6);
              apuStack_6a8[uVar12 * 2 + 1] = *(uint **)(param_6 + uVar12 * 4 + 8);
              apuStack_6a8[uVar12 * 2] = puVar24;
              *(char *)(param_6 + uVar12 * 4 + 7) = '\x01';
            }
            param_6[uVar12 * 4 + 6] = 2;
            *(ulong *)(param_6 + uVar12 * 4 + 8) = uVar9 * (long)iVar5;
            puVar17 = puVar23;
          }
          break;
        case 0x2d:
          if (local_6c4 == 4) {
            if (*(char *)(param_6 + 0x8f) == '\0') {
              puVar23 = (uint *)*puStack_6e0;
              local_6e8[1] = (uint *)puStack_6e0[1];
              *local_6e8 = puVar23;
              *(undefined1 *)(param_6 + 0x8f) = 1;
            }
            *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
          }
          break;
        case 0x2e:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502514:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502514;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          param_6[4] = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0x2f:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005024dc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005024dc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_0050269c:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar16 = (ulong)*pbVar1 & 0x7f;
              uVar15 = uVar16 << (uVar12 & 0x3f);
              if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_0050269c;
              uVar9 = uVar15 | uVar9;
              uVar12 = uVar12 + 7;
              lVar14 = lVar14 + 1;
            } while ((char)*pbVar1 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            puVar17 = (uint *)((long)puVar23 + lVar14);
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            lVar14 = -(uVar9 * (long)iVar5);
            goto LAB_00501e2c;
          }
          __ptr = 
          "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
          __size = 0x53;
LAB_0050218c:
          fwrite(__ptr,__size,1,(FILE *)(PTR___sF_00524990 + 0x130));
LAB_00502194:
          uVar7 = 0;
          goto LAB_00502198;
        }
      } while ((puVar17 < puVar3) && (puVar23 = puVar17, plVar18 < plVar19));
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  uVar7 = 1;
LAB_00502198:
  if (*(long *)(local_6d8 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00502da0  FUN_00502da0  size=224

ulong FUN_00502da0(undefined8 param_1,uint *param_2,long param_3)

{
  FILE *__stream;
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x1d) {
    if (uVar1 != 0xfffffffe) {
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 0) {
          uVar2 = FUN_0050339c(*(byte **)(param_2 + 2),param_1,param_3,0);
          return uVar2;
        }
        goto switchD_00502dd0_caseD_21;
      }
      goto switchD_00502dd0_caseD_20;
    }
switchD_00502dd0_caseD_1f:
    plVar3 = (long *)(param_3 + 0xf8);
  }
  else {
    switch(uVar1) {
    case 0x1d:
      plVar3 = (long *)(param_3 + 0xe8);
      break;
    case 0x1e:
      plVar3 = (long *)(param_3 + 0xf0);
      break;
    case 0x1f:
      goto switchD_00502dd0_caseD_1f;
    case 0x20:
switchD_00502dd0_caseD_20:
      plVar3 = (long *)(param_3 + 0x100);
      break;
    default:
switchD_00502dd0_caseD_21:
      if (0x1c < uVar1) {
        __stream = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      plVar3 = (long *)(param_3 + (ulong)uVar1 * 8);
      break;
    case 0x22:
      plVar3 = (long *)(param_3 + 0x108);
    }
  }
  return *plVar3 + (long)(int)param_2[1];
}


// ==== 00502e80  FUN_00502e80  size=128

undefined1  [16] FUN_00502e80(undefined8 param_1,long param_2,ulong param_3,int *param_4)

{
  FILE *__stream;
  undefined1 auVar1 [16];
  ulong *puVar2;
  
  if (*param_4 == 5) {
    puVar2 = (ulong *)FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
  }
  else {
    if (*param_4 != 2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getSavedFloatRegister",
              "unsupported restore location for float register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar2 = (ulong *)(*(long *)(param_4 + 2) + param_3);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *puVar2;
  return auVar1;
}


// ==== 00502f00  FUN_00502f00  size=344

ulong FUN_00502f00(undefined8 param_1,long param_2,ulong param_3,undefined4 *param_4)

{
  FILE *pFVar1;
  ulong uVar2;
  ulong *puVar3;
  uint uVar4;
  
  uVar2 = 0;
  switch(*param_4) {
  case 1:
    break;
  case 2:
    uVar2 = *(ulong *)(*(long *)(param_4 + 2) + param_3);
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getSavedRegister",
            "unsupported restore location for register");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar4 = (uint)*(ulong *)(param_4 + 2);
    switch(uVar4) {
    case 0x1d:
      puVar3 = (ulong *)(param_2 + 0xe8);
      break;
    case 0x1e:
      puVar3 = (ulong *)(param_2 + 0xf0);
      break;
    case 0x20:
switchD_00502f6c_caseD_20:
      puVar3 = (ulong *)(param_2 + 0x100);
      break;
    case 0x21:
switchD_00502f6c_caseD_21:
      if (0x1c < uVar4) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (ulong *)(param_2 + (*(ulong *)(param_4 + 2) & 0xffffffff) * 8);
      break;
    case 0x22:
      puVar3 = (ulong *)(param_2 + 0x108);
      break;
    default:
      if (uVar4 != 0xfffffffe) {
        if (uVar4 != 0xffffffff) goto switchD_00502f6c_caseD_21;
        goto switchD_00502f6c_caseD_20;
      }
    case 0x1f:
      puVar3 = (ulong *)(param_2 + 0xf8);
    }
    uVar2 = *puVar3;
    break;
  case 5:
    puVar3 = (ulong *)FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    uVar2 = *puVar3;
    break;
  case 6:
    uVar2 = FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    return uVar2;
  }
  return uVar2;
}


// ==== 00503058  FUN_00503058  size=836

long * FUN_00503058(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

{
  FILE *pFVar1;
  byte bVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (0xc < (param_4 & 0xf)) {
switchD_00503080_caseD_5:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar4 = (ulong *)*param_2;
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar4 + 1;
    plVar3 = (long *)*puVar4;
    break;
  case 1:
    uVar8 = 0;
    plVar3 = (long *)0x0;
    puVar5 = puVar4;
    do {
      if (puVar5 == (ulong *)param_3) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_005031a4:
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = *puVar5;
      uVar10 = (ulong)(byte)uVar7 & 0x7f;
      uVar9 = uVar10 << (uVar8 & 0x3f);
      if (uVar9 >> (uVar8 & 0x3f) != uVar10) goto LAB_005031a4;
      plVar3 = (long *)(uVar9 | (ulong)plVar3);
      uVar8 = uVar8 + 7;
      puVar5 = (ulong *)((long)puVar5 + 1);
    } while ((char)(byte)uVar7 < '\0');
    break;
  case 2:
    puVar5 = (ulong *)((long)puVar4 + 2);
    plVar3 = (long *)(ulong)(ushort)*puVar4;
    break;
  case 3:
    puVar5 = (ulong *)((long)puVar4 + 4);
    plVar3 = (long *)(ulong)(uint)*puVar4;
    break;
  default:
    goto switchD_00503080_caseD_5;
  case 9:
    uVar8 = 0;
    uVar7 = 0;
    puVar6 = puVar4;
    do {
      if (puVar6 == (ulong *)param_3) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar5 = (ulong *)((long)puVar6 + 1);
      bVar2 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar7 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar7;
      puVar6 = puVar5;
    } while ((char)bVar2 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (((int)uVar8 - 7U < 0x39 & bVar2 >> 6) == 0) {
      uVar9 = 0;
    }
    plVar3 = (long *)(uVar7 | uVar9);
    break;
  case 10:
    puVar5 = (ulong *)((long)puVar4 + 2);
    plVar3 = (long *)(long)(short)*puVar4;
    break;
  case 0xb:
    puVar5 = (ulong *)((long)puVar4 + 4);
    plVar3 = (long *)(long)(int)(uint)*puVar4;
  }
  *param_2 = (long)puVar5;
  switch((param_4 & 0xff) >> 4 & 7) {
  case 0:
    goto switchD_0050317c_caseD_0;
  case 1:
    plVar3 = (long *)((long)plVar3 + (long)puVar4);
switchD_0050317c_caseD_0:
    if ((param_4 >> 7 & 1) != 0) {
LAB_00503188:
      plVar3 = (long *)*plVar3;
    }
    return plVar3;
  case 2:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_5 == 0) {
      pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_datarel is invalid with a datarelBase of 0");
      fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar3 = (long *)((long)plVar3 + param_5);
    if ((param_4 >> 7 & 1) == 0) {
      return plVar3;
    }
    goto LAB_00503188;
  case 4:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}


// ==== 0050339c  FUN_0050339c  size=3040

ulong FUN_0050339c(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  FILE *pFVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  byte *pbVar20;
  ulong *puVar21;
  byte *pbVar22;
  undefined1 auVar23 [16];
  ulong local_338 [99];
  
  uVar15 = 0;
  uVar13 = 0;
  pbVar22 = param_1 + 0x14;
  lVar16 = -(long)param_1;
  do {
    if (param_1 == pbVar22) {
      pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar15) {
LAB_00503b54:
      pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar8 = *param_1;
    uVar18 = (ulong)bVar8 & 0x7f;
    uVar17 = uVar18 << (uVar15 & 0x3f);
    if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503b54;
    uVar13 = uVar17 | uVar13;
    uVar15 = uVar15 + 7;
    param_1 = param_1 + 1;
    lVar16 = lVar16 + -1;
  } while ((char)bVar8 < '\0');
  pbVar22 = (byte *)-lVar16;
  pbVar14 = (byte *)(uVar13 - lVar16);
  local_338[0] = param_4;
  if (pbVar22 < pbVar14) {
    puVar1 = (ulong *)(param_3 + 0xf0);
    puVar2 = (ulong *)(param_3 + 0xe8);
    puVar3 = (ulong *)(param_3 + 0x108);
    puVar4 = (ulong *)(param_3 + 0xf8);
    puVar5 = (ulong *)(param_3 + 0x100);
    puVar19 = local_338;
    do {
      pbVar20 = pbVar22 + 1;
      bVar8 = *pbVar22;
      uVar10 = (uint)bVar8;
      if (0x91 < uVar10 - 3) {
switchD_0050344c_caseD_4:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DWARF opcode not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar11 = (uint)bVar8;
      puVar12 = puVar19;
      switch(uVar10) {
      case 3:
      case 0xe:
      case 0xf:
        uVar15 = *(ulong *)(pbVar22 + 1);
        pbVar22 = pbVar22 + 9;
        goto LAB_00503778;
      case 4:
      case 5:
      case 7:
        goto switchD_0050344c_caseD_4;
      case 6:
        uVar13 = *(ulong *)*puVar19;
        goto LAB_005038b8;
      case 8:
        uVar15 = (ulong)pbVar22[1];
        goto LAB_00503774;
      case 9:
        uVar15 = (ulong)(char)pbVar22[1];
        goto LAB_00503774;
      case 10:
        uVar15 = (ulong)*(ushort *)(pbVar22 + 1);
        goto LAB_00503694;
      case 0xb:
        uVar15 = (ulong)*(short *)(pbVar22 + 1);
LAB_00503694:
        pbVar22 = pbVar22 + 3;
        goto LAB_00503778;
      case 0xc:
        uVar15 = (ulong)*(uint *)(pbVar22 + 1);
        goto LAB_005036a8;
      case 0xd:
        uVar15 = (ulong)*(int *)(pbVar22 + 1);
LAB_005036a8:
        pbVar22 = pbVar22 + 5;
        goto LAB_00503778;
      case 0x10:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar13) {
LAB_00503bfc:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar13 & 0x3f);
          if (uVar17 >> (uVar13 & 0x3f) != uVar18) goto LAB_00503bfc;
          uVar15 = uVar17 | uVar15;
          uVar13 = uVar13 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        goto LAB_00503554;
      case 0x11:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          pbVar22 = pbVar22 + 1;
          uVar17 = uVar13 & 0x3f;
          uVar13 = uVar13 + 7;
          uVar15 = ((ulong)bVar8 & 0x7f) << uVar17 | uVar15;
          pbVar20 = pbVar20 + 1;
        } while ((char)bVar8 < '\0');
        uVar17 = -1L << (uVar13 & 0x3f);
        if (((int)uVar13 - 7U < 0x39 & bVar8 >> 6) == 0) {
          uVar17 = 0;
        }
        uVar15 = uVar15 | uVar17;
        goto LAB_00503554;
      case 0x12:
        uVar15 = *puVar19;
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x13:
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x14:
        uVar15 = puVar19[-1];
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x15:
        uVar15 = puVar19[-(ulong)pbVar22[1]];
LAB_00503774:
        pbVar22 = pbVar22 + 2;
LAB_00503778:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_00503558;
      case 0x16:
        auVar23 = NEON_ext(*(undefined1 (*) [16])(puVar19 + -1),*(undefined1 (*) [16])(puVar19 + -1)
                           ,8,1);
        *puVar19 = auVar23._8_8_;
        puVar19[-1] = auVar23._0_8_;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x17:
        uVar15 = *puVar19;
        *puVar19 = SUB168(*(undefined1 (*) [16])(puVar19 + -2),8);
        puVar19[-1] = SUB168(*(undefined1 (*) [16])(puVar19 + -2),0);
        puVar19[-2] = uVar15;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x18:
        puVar19[-1] = *(ulong *)*puVar19;
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x19:
        uVar13 = *puVar19;
        pbVar22 = pbVar20;
        if ((long)uVar13 < 0) goto LAB_0050382c;
        goto LAB_00503558;
      case 0x1a:
        uVar15 = puVar19[-1] & *puVar19;
        break;
      case 0x1b:
        uVar15 = 0;
        if (*puVar19 != 0) {
          uVar15 = (long)puVar19[-1] / (long)*puVar19;
        }
        break;
      case 0x1c:
        uVar15 = puVar19[-1] - *puVar19;
        break;
      case 0x1d:
        uVar15 = *puVar19;
        lVar16 = 0;
        if (uVar15 != 0) {
          lVar16 = (long)puVar19[-1] / (long)uVar15;
        }
        uVar15 = puVar19[-1] - lVar16 * uVar15;
        break;
      case 0x1e:
        uVar15 = puVar19[-1] * *puVar19;
        break;
      case 0x1f:
        uVar13 = *puVar19;
LAB_0050382c:
        uVar13 = -uVar13;
        goto LAB_005038b8;
      case 0x20:
        uVar13 = ~*puVar19;
        goto LAB_005038b8;
      case 0x21:
        uVar15 = puVar19[-1] | *puVar19;
        break;
      case 0x22:
        uVar15 = puVar19[-1] + *puVar19;
        break;
      case 0x23:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503c34:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503c34;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar13 = *puVar19 + uVar13;
        pbVar20 = pbVar22;
LAB_005038b8:
        *puVar19 = uVar13;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x24:
        uVar15 = puVar19[-1] << (*puVar19 & 0x3f);
        break;
      case 0x25:
        uVar15 = puVar19[-1] >> (*puVar19 & 0x3f);
        break;
      case 0x26:
        uVar15 = (long)puVar19[-1] >> (*puVar19 & 0x3f);
        break;
      case 0x27:
        uVar15 = puVar19[-1] ^ *puVar19;
        break;
      case 0x28:
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar22 + 3;
        if (*puVar19 != 0) {
          pbVar22 = pbVar22 + *(short *)pbVar20;
        }
        goto LAB_00503558;
      case 0x29:
        uVar15 = (ulong)(puVar19[-1] == *puVar19);
        break;
      case 0x2a:
        uVar15 = (ulong)(*puVar19 <= puVar19[-1]);
        break;
      case 0x2b:
        uVar15 = (ulong)(*puVar19 < puVar19[-1]);
        break;
      case 0x2c:
        uVar15 = (ulong)(puVar19[-1] <= *puVar19);
        break;
      case 0x2d:
        uVar15 = (ulong)(puVar19[-1] < *puVar19);
        break;
      case 0x2e:
        uVar15 = (ulong)(puVar19[-1] != *puVar19);
        break;
      case 0x2f:
        pbVar22 = pbVar22 + (long)*(short *)(pbVar22 + 1) + 3;
        goto LAB_00503558;
      default:
        uVar15 = (ulong)(uVar11 - 0x30);
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
        puVar12 = puVar4;
        if (((uVar11 != 0x6f) && (puVar12 = puVar1, bVar8 != 0x6e)) &&
           (puVar12 = puVar2, bVar8 != 0x6d)) {
          puVar12 = (ulong *)(param_3 + (ulong)(uVar11 - 0x50) * 8);
        }
        uVar15 = *puVar12;
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar22 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar22;
          pbVar20 = pbVar20 + 1;
          uVar17 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar13 = ((ulong)bVar7 & 0x7f) << uVar17 | uVar13;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar7 < '\0');
        uVar17 = -1L << (uVar15 & 0x3f);
        if (((int)uVar15 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar17 = 0;
        }
        puVar12 = puVar5;
        switch(bVar8) {
        case 0x8d:
          puVar12 = puVar2;
          break;
        case 0x8e:
          puVar12 = puVar1;
          break;
        case 0x8f:
          puVar12 = puVar4;
          break;
        case 0x90:
          break;
        case 0x91:
switchD_005034cc_caseD_91:
          if (0x1c < uVar10 - 0x70) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (ulong)(uVar10 - 0x70) * 8);
          break;
        case 0x92:
          puVar12 = puVar3;
          break;
        default:
          if ((bVar8 != 0x6f) && (puVar12 = puVar4, uVar11 != 0x6e)) goto switchD_005034cc_caseD_91;
        }
        uVar15 = *puVar12 + (uVar13 | uVar17);
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x90:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503c6c:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503c6c;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar10 = (uint)uVar13;
        puVar12 = puVar5;
        switch(uVar10) {
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503a40_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (uVar13 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        default:
          if ((uVar10 != 0xffffffff) && (puVar12 = puVar4, uVar10 != 0xfffffffe))
          goto switchD_00503a40_caseD_21;
        }
        uVar15 = *puVar12;
        goto LAB_00503554;
      case 0x91:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DW_OP_fbreg not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x92:
        uVar15 = 0;
        uVar13 = 0;
        pbVar9 = pbVar22 + 2;
        do {
          pbVar22 = pbVar9;
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503bc4:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503bc4;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar9 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar15 = 0;
        uVar17 = 0;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          pbVar22 = pbVar22 + 1;
          uVar18 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar17 = ((ulong)bVar8 & 0x7f) << uVar18 | uVar17;
          pbVar20 = pbVar20 + 1;
        } while ((char)bVar8 < '\0');
        uVar18 = -1L << (uVar15 & 0x3f);
        uVar10 = (uint)uVar13;
        if (((int)uVar15 - 7U < 0x39 & bVar8 >> 6) == 0) {
          uVar18 = 0;
        }
        puVar12 = puVar5;
        switch(uVar10) {
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503630_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (uVar13 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        default:
          if ((uVar10 != 0xffffffff) && (puVar12 = puVar4, uVar10 != 0xfffffffe))
          goto switchD_00503630_caseD_21;
        }
        uVar15 = *puVar12 + (uVar17 | uVar18);
LAB_00503554:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_00503558;
      case 0x93:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DW_OP_piece not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        if (7 < pbVar22[1] - 1) {
switchD_005039c8_caseD_3:
          pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
          fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression",
                  "DW_OP_deref_size with bad size");
          fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar21 = (ulong *)*puVar19;
        switch((uint)pbVar22[1]) {
        case 1:
          uVar15 = (ulong)(byte)*puVar21;
          break;
        case 2:
          uVar15 = (ulong)(ushort)*puVar21;
          break;
        default:
          goto switchD_005039c8_caseD_3;
        case 4:
          uVar15 = (ulong)(uint)*puVar21;
          break;
        case 8:
          uVar15 = *puVar21;
        }
        pbVar22 = pbVar22 + 2;
        *puVar19 = uVar15;
        goto LAB_00503558;
      }
      puVar19[-1] = uVar15;
      puVar12 = puVar19 + -1;
      pbVar22 = pbVar20;
LAB_00503558:
      puVar19 = puVar12;
    } while (pbVar22 < pbVar14);
    param_4 = *puVar12;
  }
  return param_4;
}


// ==== 00503f7c  FUN_00503f7c  size=120

void FUN_00503f7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  local_68 = param_7;
  uStack_60 = param_8;
  local_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,&DAT_002184c4,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 00503ff4  FUN_00503ff4  size=320

undefined8 FUN_00503ff4(long param_1,long *param_2,long *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  undefined8 uVar5;
  long alStack_98 [7];
  long local_60 [3];
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (((param_4 == 0) ||
      (uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                            (uint *)(param_3[2] + (ulong)param_4),local_60,alStack_98),
      (uVar3 & 1) == 0)) &&
     (((char *)param_3[4] == (char *)0x0 ||
      (uVar3 = FUN_005046e4(*(undefined8 *)(param_1 + 8),param_2,(char *)param_3[4],
                            (ulong)*(uint *)(param_3 + 5),local_60,alStack_98), (uVar3 & 1) == 0))))
  {
    puVar4 = (uint *)FUN_00504134(*param_3,(ulong)param_2);
    if ((puVar4 == (uint *)0x0) ||
       (uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                             puVar4,local_60,alStack_98), (uVar3 & 1) == 0)) {
      uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                           (uint *)0x0,local_60,alStack_98);
      bVar1 = 0;
      if ((uVar3 & 1) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 0;
  }
  uVar2 = FUN_005041c4(param_1,local_60,alStack_98,(long)param_2,*param_3);
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    if ((!(bool)(param_4 != 0 | bVar1)) && (param_3[4] == 0)) {
      FUN_00500894(*param_3,local_48,uStack_40,local_60[0]);
      uVar5 = 1;
    }
  }
  return uVar5;
}


// ==== 00504134  FUN_00504134  size=144

long FUN_00504134(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_005656e4);
  plVar1 = (long *)PTR_DAT_005273c0;
  do {
    if (PTR_DAT_005273c8 <= plVar1) {
      lVar2 = 0;
LAB_005041a0:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
      return lVar2;
    }
    if ((((param_1 == -1) || (*plVar1 == param_1)) && ((ulong)plVar1[1] <= param_2)) &&
       (param_2 < (ulong)plVar1[2])) {
      lVar2 = plVar1[3];
      goto LAB_005041a0;
    }
    plVar1 = plVar1 + 4;
  } while( true );
}


// ==== 005041c4  FUN_005041c4  size=188

uint FUN_005041c4(long param_1,long *param_2,long *param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined4 auStack_658 [4];
  uint local_648;
  
  memset(auStack_658,0,0x618);
  uVar1 = FUN_005011f0(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,4,auStack_658);
  if ((uVar1 & 1) != 0) {
    *(long *)(param_1 + 0x220) = param_2[3];
    *(long *)(param_1 + 0x228) = param_2[4];
    *(long *)(param_1 + 0x230) = param_2[5];
    lVar2 = param_3[4];
    *(ulong *)(param_1 + 0x240) = (ulong)local_648;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x250) = 0x3000000;
    *(long *)(param_1 + 0x238) = lVar2;
    *(long *)(param_1 + 600) = *param_2;
    lVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0x260) = param_5;
    *(int *)(param_1 + 0x254) = (int)lVar2;
  }
  return uVar1 & 1;
}


// ==== 00504280  FUN_00504280  size=324

undefined8 FUN_00504280(ulong *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  char *pcVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_60 [4];
  
  uVar4 = (ulong)(ushort)param_1[3];
  if (uVar4 != 0) {
    uVar6 = param_3[2];
    uVar8 = *param_1;
    if (uVar8 <= uVar6) {
      plVar7 = (long *)(param_1[2] + 0x28);
      do {
        if ((((int)plVar7[-5] == 1) && (uVar1 = plVar7[-3] + uVar8, uVar1 <= uVar6)) &&
           (uVar6 < *plVar7 + uVar1)) {
          *(ulong *)param_3[1] = uVar1;
          *(long *)(param_3[1] + 8) = *plVar7;
          uVar9 = (uint)(ushort)param_1[3];
          uVar10 = uVar9;
          if (uVar9 == 0) {
            return 0;
          }
          do {
            uVar10 = uVar10 - 1;
            if (*(int *)(param_1[2] + (ulong)uVar10 * 0x38) == 0x6474e550) {
              lVar5 = param_1[2] + (ulong)uVar10 * 0x38;
              pcVar2 = (char *)(*(long *)(lVar5 + 0x10) + uVar8);
              *(char **)(param_3[1] + 0x20) = pcVar2;
              *(undefined8 *)(param_3[1] + 0x28) = *(undefined8 *)(lVar5 + 0x28);
              bVar3 = FUN_005043c4(*param_3,pcVar2,*(uint **)(lVar5 + 0x28),local_60);
              if (bVar3) {
                *(undefined8 *)(param_3[1] + 0x10) = local_60[0];
                *(undefined8 *)(param_3[1] + 0x18) = 0xffffffffffffffff;
                return 1;
              }
            }
            uVar9 = uVar9 - 1;
          } while ((uVar9 & 0xffff) != 0);
          return 0;
        }
        plVar7 = plVar7 + 7;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return 0;
}


// ==== 005043c4  FUN_005043c4  size=196

bool FUN_005043c4(undefined8 param_1,char *param_2,uint *param_3,undefined8 *param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  char *local_38;
  
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    local_38 = param_2 + 4;
    bVar2 = param_2[2];
    bVar3 = param_2[1];
    *(char *)(param_4 + 3) = param_2[3];
    plVar4 = FUN_00503058(param_1,(long *)&local_38,param_3,(uint)bVar3,(long)param_2);
    *param_4 = plVar4;
    if (bVar2 == 0xff) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = FUN_00503058(param_1,(long *)&local_38,param_3,(uint)bVar2,(long)param_2);
    }
    param_4[1] = plVar4;
    param_4[2] = local_38;
  }
  else {
    fwrite("libunwind: Unsupported .eh_frame_hdr version\n",0x2d,1,
           (FILE *)(PTR___sF_00524990 + 0x130));
  }
  return cVar1 == '\x01';
}


// ==== 00504488  FUN_00504488  size=604

undefined8
FUN_00504488(undefined8 param_1,long *param_2,uint *param_3,long param_4,uint *param_5,
            undefined8 *param_6,undefined8 *param_7)

{
  FILE *pFVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  uint *local_58;
  
  puVar15 = (uint *)(param_4 + (long)param_3);
  puVar2 = param_3;
  if (param_5 != (uint *)0x0) {
    puVar2 = param_5;
  }
  if (param_4 == -1) {
    puVar15 = (uint *)0xffffffffffffffff;
  }
  do {
    do {
      puVar3 = puVar2;
      if (puVar15 <= puVar3) {
        return 0;
      }
      local_58 = puVar3 + 1;
      uVar11 = (ulong)*puVar3;
      if (*puVar3 == 0xffffffff) {
        local_58 = puVar3 + 3;
        uVar11 = *(ulong *)(puVar3 + 1);
      }
      if (uVar11 == 0) {
        return 0;
      }
      puVar2 = (uint *)((long)local_58 + uVar11);
    } while ((((*local_58 == 0) ||
              (puVar9 = (uint *)((long)local_58 - (ulong)*local_58), puVar9 < param_3)) ||
             (puVar15 <= puVar9)) ||
            (pcVar5 = FUN_00504814(param_1,puVar9,param_7), pcVar5 != (char *)0x0));
    local_58 = local_58 + 1;
    plVar6 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_7 + 3),0);
    plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)(param_7 + 3) & 0xf,0);
  } while ((param_2 <= plVar6) || ((long *)((long)plVar7 + (long)plVar6) < param_2));
  param_6[5] = 0;
  puVar15 = local_58;
  if (*(char *)((long)param_7 + 0x31) != '\0') {
    uVar11 = 0;
    uVar10 = 0;
    lVar12 = -(long)local_58;
    do {
      if (puVar15 == puVar2) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar11) {
LAB_00504674:
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar15;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar11 & 0x3f);
      if (uVar13 >> (uVar11 & 0x3f) != uVar14) goto LAB_00504674;
      uVar10 = uVar13 | uVar10;
      uVar11 = uVar11 + 7;
      puVar15 = (uint *)((long)puVar15 + 1);
      lVar12 = lVar12 + -1;
    } while ((char)(byte)uVar4 < '\0');
    puVar15 = (uint *)(uVar10 - lVar12);
    if ((*(byte *)((long)param_7 + 0x19) != 0xff) &&
       (local_58 = (uint *)-lVar12,
       plVar8 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)((long)param_7 + 0x19) & 0xf,
                             0), plVar8 != (long *)0x0)) {
      local_58 = (uint *)-lVar12;
      plVar8 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)((long)param_7 + 0x19),0
                           );
      param_6[5] = plVar8;
    }
  }
  param_6[2] = puVar15;
  param_6[3] = plVar6;
  param_6[4] = (long *)((long)plVar7 + (long)plVar6);
  *param_6 = puVar3;
  param_6[1] = (long)puVar2 - (long)puVar3;
  return 1;
}


// ==== 005046e4  FUN_005046e4  size=304

undefined8
FUN_005046e4(undefined8 param_1,long *param_2,char *param_3,ulong param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long local_88;
  undefined8 uStack_80;
  ulong local_78;
  long local_70;
  byte local_68;
  
  puVar1 = (uint *)(param_3 + (param_4 & 0xffffffff));
  bVar3 = FUN_005043c4(param_1,param_3,puVar1,&uStack_80);
  if ((bVar3) && (local_78 != 0)) {
    lVar4 = FUN_00504c88((uint)local_68);
    lVar7 = 0;
    do {
      if (local_78 < 2) {
        lVar8 = lVar7 * lVar4;
        break;
      }
      lVar2 = lVar7 + (local_78 >> 1);
      lVar8 = lVar2 * lVar4;
      local_88 = local_70 + lVar8;
      uVar6 = local_78 >> 1;
      plVar5 = FUN_00503058(param_1,&local_88,puVar1,(uint)local_68,(long)param_3);
      local_78 = local_78 - (local_78 >> 1);
      if (param_2 <= plVar5) {
        local_78 = uVar6;
        lVar2 = lVar7;
      }
      lVar7 = lVar2;
    } while (plVar5 != param_2);
    local_88 = local_70 + lVar8;
    bVar3 = FUN_00504d3c(param_1,&local_88,(long)param_3,puVar1,(uint)local_68,param_5,param_6);
    if (((bVar3) && ((long *)param_5[3] <= param_2)) && (param_2 < (long *)param_5[4])) {
      return 1;
    }
  }
  return 0;
}


// ==== 00504814  FUN_00504814  size=1140

char * FUN_00504814(undefined8 param_1,uint *param_2,undefined8 *param_3)

{
  uint *puVar1;
  FILE *pFVar2;
  uint *puVar3;
  uint uVar4;
  long *plVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  uint *local_48;
  
  *(undefined1 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  *param_3 = param_2;
  puVar15 = param_2 + 1;
  uVar8 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar8 = *(ulong *)(param_2 + 1);
    puVar15 = param_2 + 3;
    puVar3 = (uint *)(uVar8 + (long)puVar15);
  }
  else {
    puVar3 = (uint *)((long)puVar15 + uVar8);
  }
  if (uVar8 == 0) {
    return (char *)0x0;
  }
  if (*puVar15 != 0) {
    return "CIE ID is not zero";
  }
  uVar4 = puVar15[1];
  if (((byte)uVar4 & 0xfd) != 1) {
    return "CIE version is not 1 or 3";
  }
  puVar15 = (uint *)((long)puVar15 + 5);
  puVar6 = puVar15;
  do {
    local_48 = (uint *)((long)puVar6 + 1);
    uVar11 = *puVar6;
    puVar6 = local_48;
  } while ((byte)uVar11 != 0);
  uVar8 = 0;
  uVar12 = 0;
  do {
    if (puVar6 == puVar3) {
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar8) {
LAB_00504b00:
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar11 = *puVar6;
    uVar14 = (ulong)(byte)uVar11 & 0x7f;
    uVar13 = uVar14 << (uVar8 & 0x3f);
    if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_00504b00;
    uVar12 = uVar13 | uVar12;
    uVar8 = uVar8 + 7;
    puVar6 = (uint *)((long)puVar6 + 1);
    local_48 = (uint *)((long)local_48 + 1);
  } while ((char)(byte)uVar11 < '\0');
  uVar8 = 0;
  uVar13 = 0;
  *(int *)(param_3 + 5) = (int)uVar12;
  puVar1 = local_48;
  do {
    puVar7 = puVar1;
    if (puVar6 == puVar3) {
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar9 = (uint *)((long)puVar6 + 1);
    bVar10 = (byte)*puVar6;
    puVar1 = (uint *)((long)puVar7 + 1);
    uVar12 = uVar8 & 0x3f;
    uVar8 = uVar8 + 7;
    uVar13 = ((ulong)bVar10 & 0x7f) << uVar12 | uVar13;
    puVar6 = puVar9;
  } while ((char)bVar10 < '\0');
  uVar11 = (uint)(-1L << (uVar8 & 0x3f));
  if (((int)uVar8 - 7U < 0x39 & bVar10 >> 6) == 0) {
    uVar11 = 0;
  }
  *(uint *)((long)param_3 + 0x2c) = (uint)uVar13 | uVar11;
  if ((byte)uVar4 == 1) {
    puVar7 = (uint *)((long)puVar7 + 2);
    bVar10 = *(byte *)puVar9;
    local_48 = puVar7;
  }
  else {
    uVar8 = 0;
    uVar12 = 0;
    puVar7 = puVar1;
    do {
      local_48 = puVar1;
      if (puVar9 == puVar3) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_00504ba8:
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar9;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar8 & 0x3f);
      if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_00504ba8;
      uVar12 = uVar13 | uVar12;
      bVar10 = (byte)uVar12;
      uVar8 = uVar8 + 7;
      puVar9 = (uint *)((long)puVar9 + 1);
      puVar7 = (uint *)((long)puVar7 + 1);
    } while ((char)(byte)uVar4 < '\0');
  }
  *(byte *)((long)param_3 + 0x32) = bVar10;
  if (*(byte *)puVar15 == 0x7a) {
    uVar8 = 0;
    puVar6 = puVar7;
    do {
      if (puVar6 == puVar3) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((0x3f < uVar8) ||
         (uVar4 = *puVar6, 0xffffffffffffffffU >> (uVar8 & 0x3f) < ((ulong)(byte)uVar4 & 0x7f))) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar8 = uVar8 + 7;
      puVar6 = (uint *)((long)puVar6 + 1);
      puVar7 = (uint *)((long)puVar7 + 1);
    } while ((char)(byte)uVar4 < '\0');
    do {
      local_48 = puVar7;
      bVar10 = (byte)*puVar15;
      if (bVar10 < 0x4c) {
        if (bVar10 == 0x42) {
          *(undefined1 *)((long)param_3 + 0x33) = 1;
        }
        else if (bVar10 == 0) goto LAB_00504ad4;
      }
      else {
        switch(bVar10) {
        case 0x4c:
          *(byte *)((long)param_3 + 0x19) = (byte)*local_48;
          local_48 = (uint *)((long)local_48 + 1);
          break;
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x51:
          break;
        case 0x50:
          uVar4 = *local_48;
          *(byte *)((long)param_3 + 0x1a) = (byte)uVar4;
          *(char *)((long)param_3 + 0x1b) = (char)(uint *)((long)local_48 + 1) - (char)param_2;
          local_48 = (uint *)((long)local_48 + 1);
          plVar5 = FUN_00503058(param_1,(long *)&local_48,puVar3,(uint)(byte)uVar4,0);
          param_3[4] = plVar5;
          break;
        case 0x52:
          *(byte *)(param_3 + 3) = (byte)*local_48;
          local_48 = (uint *)((long)local_48 + 1);
          break;
        case 0x53:
          *(undefined1 *)(param_3 + 6) = 1;
          break;
        default:
          if (bVar10 == 0x7a) {
            *(undefined1 *)((long)param_3 + 0x31) = 1;
          }
        }
      }
      puVar15 = (uint *)((long)puVar15 + 1);
      puVar7 = local_48;
    } while( true );
  }
LAB_00504adc:
  param_3[1] = (long)puVar3 - (long)param_2;
  param_3[2] = puVar7;
  return (char *)0x0;
LAB_00504ad4:
  param_2 = (uint *)*param_3;
  puVar7 = local_48;
  goto LAB_00504adc;
}


// ==== 00504c88  FUN_00504c88  size=180

undefined8 FUN_00504c88(uint param_1)

{
  FILE *pFVar1;
  undefined8 uVar2;
  
  uVar2 = 4;
  switch(param_1 & 0xf) {
  case 1:
  case 9:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Can\'t binary search on variable length encoded data.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
  case 10:
    break;
  case 3:
  case 0xb:
    uVar2 = 8;
    break;
  case 4:
  case 0xc:
    uVar2 = 0x10;
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Unknown DWARF encoding for search table.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar2;
}


// ==== 00504d3c  FUN_00504d3c  size=132

bool FUN_00504d3c(undefined8 param_1,long *param_2,long param_3,uint *param_4,uint param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  uint *puVar1;
  char *pcVar2;
  
  FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  puVar1 = (uint *)FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  pcVar2 = FUN_00500680(param_1,puVar1,param_6,param_7);
  return pcVar2 == (char *)0x0;
}


// ==== 00504dc0  FUN_00504dc0  size=184

bool FUN_00504dc0(long *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long local_48 [2];
  int *local_38;
  undefined8 uStack_30;
  int local_28;
  int iStack_24;
  
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  local_38 = &local_28;
  uStack_30 = 8;
  local_48[1] = 8;
  local_48[0] = lVar2;
  uVar1 = getpid();
  lVar3 = syscall(0x10e,(ulong)uVar1,&local_38,1,local_48,1,0);
  if ((lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff) {
    param_1[0x4c] = 0;
    param_1[0x44] = lVar2;
    param_1[0x45] = lVar2 + 4;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    *(undefined1 *)((long)param_1 + 0x26a) = 1;
  }
  return (lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff;
}


// ==== 00504e78  FUN_00504e78  size=44

char * FUN_00504e78(int param_1)

{
  if (param_1 + 2U < 0x62) {
    return &DAT_0025e224 + *(int *)(&DAT_0025e224 + (long)(int)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


// ==== 00504ea4  FUN_00504ea4  size=140

undefined8 FUN_00504ea4(undefined8 *param_1)

{
  return *param_1;
}


// ==== 00504f30  FUN_00504f30  size=1228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00504f30(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar15 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  uVar8 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar9 = uVar8 & 0x7fffffffffffffff;
  uVar18 = (uVar9 - 1) + (ulong)(uVar10 != 0);
  uVar7 = uVar15 & 0x7fffffffffffffff;
  bVar3 = uVar10 == 0;
  if (uVar18 != 0x7ffeffffffffffff) {
    bVar3 = 0x7ffeffffffffffff < uVar18;
  }
  uVar18 = (uVar7 - 1) + (ulong)(uVar6 != 0);
  if (bVar3) {
LAB_00505078:
    bVar3 = uVar10 == 0;
    if (uVar9 != 0x7fff000000000000) {
      bVar3 = uVar9 < 0x7fff000000000000;
    }
    uVar18 = uVar10;
    if (!bVar3) {
      uVar13 = uVar8 | 0x800000000000;
      goto LAB_005053c8;
    }
    bVar3 = uVar6 == 0;
    if (uVar7 != 0x7fff000000000000) {
      bVar3 = uVar7 < 0x7fff000000000000;
    }
    if (!bVar3) {
      uVar18 = uVar6;
      uVar13 = uVar15 | 0x800000000000;
      goto LAB_005053c8;
    }
    if (uVar10 == 0 && uVar9 == 0x7fff000000000000) {
      uVar13 = uVar8;
      if (uVar6 == uVar10 && (uVar15 ^ uVar8) == 0x8000000000000000) {
        uVar18 = _DAT_0020f1c0;
        uVar13 = _UNK_0020f1c8;
      }
      goto LAB_005053c8;
    }
    uVar18 = uVar6;
    uVar13 = uVar15;
    if (uVar6 == 0 && uVar7 == 0x7fff000000000000) goto LAB_005053c8;
    if (uVar10 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar6 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar18 = uVar6 & uVar10;
        uVar13 = uVar15 & uVar8;
      }
      goto LAB_005053c8;
    }
    uVar18 = uVar10;
    uVar13 = uVar8;
    if (uVar6 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_005053c8;
  }
  else {
    bVar3 = uVar6 != 0;
    if (uVar18 != 0x7ffeffffffffffff) {
      bVar3 = uVar18 < 0x7ffeffffffffffff;
    }
    if (!bVar3) goto LAB_00505078;
  }
  bVar3 = uVar10 < uVar6;
  if (uVar7 != uVar9) {
    bVar3 = uVar9 < uVar7;
  }
  uVar7 = uVar6;
  uVar9 = uVar15;
  if (!bVar3) {
    uVar7 = uVar10;
    uVar9 = uVar8;
    uVar8 = uVar15;
    uVar10 = uVar6;
  }
  uVar6 = uVar9 >> 0x30 & 0x7fff;
  uVar12 = (ushort)(uVar8 >> 0x30) & 0x7fff;
  uVar18 = uVar9 & 0xffffffffffff;
  if ((int)uVar6 == 0) {
    uVar6 = uVar7;
    if (uVar18 != 0) {
      uVar6 = uVar18;
    }
    iVar4 = (int)LZCOUNT(uVar6) + (uint)(uVar18 == 0) * 0x40;
    uVar16 = (ulong)(iVar4 - 0xf);
    uVar15 = uVar7 << (uVar16 & 0x3f);
    uVar13 = uVar18 << (uVar16 & 0x3f);
    uVar18 = uVar7 << (uVar16 & 0x3f);
    uVar6 = 0;
    if (uVar16 != 0) {
      uVar6 = uVar7 >> (-uVar16 & 0x3f);
    }
    bVar3 = (long)(uVar16 - 0x40) < 0;
    uVar7 = 0;
    if (bVar3) {
      uVar7 = uVar15;
    }
    if (bVar3) {
      uVar18 = uVar6 | uVar13;
    }
    uVar6 = (ulong)(0x10 - iVar4);
  }
  uVar15 = uVar8 & 0xffffffffffff;
  if ((uVar8 & 0x7fff000000000000) == 0) {
    uVar13 = uVar8 & 0xffffffffffff;
    uVar15 = uVar10;
    if (uVar13 != 0) {
      uVar15 = uVar13;
    }
    iVar4 = (int)LZCOUNT(uVar15) + (uint)(uVar13 == 0) * 0x40;
    uVar17 = (ulong)(iVar4 - 0xf);
    uVar5 = uVar10 << (uVar17 & 0x3f);
    uVar15 = uVar10 << (uVar17 & 0x3f);
    uVar16 = 0;
    if (uVar17 != 0) {
      uVar16 = uVar10 >> (-uVar17 & 0x3f);
    }
    bVar3 = (long)(uVar17 - 0x40) < 0;
    uVar10 = 0;
    if (bVar3) {
      uVar10 = uVar5;
    }
    if (bVar3) {
      uVar15 = uVar16 | uVar13 << (uVar17 & 0x3f);
    }
    uVar12 = 0x10 - iVar4;
  }
  uVar16 = uVar10 << 3;
  iVar4 = (int)uVar6;
  uVar12 = iVar4 - uVar12;
  uVar13 = (ulong)uVar12;
  uVar10 = uVar10 >> 0x3d | uVar15 << 3 | 0x8000000000000;
  if (uVar12 != 0) {
    if (uVar12 < 0x80) {
      uVar17 = uVar16 << (-uVar13 & 0x3f);
      uVar5 = uVar10 << (-uVar13 & 0x3f);
      uVar15 = 0;
      if (0x80 - uVar13 != 0) {
        uVar15 = uVar16 >> (-(0x80 - uVar13) & 0x3f);
      }
      bVar3 = (long)(0x40 - uVar13) < 0;
      uVar1 = uVar17;
      if (bVar3) {
        uVar1 = uVar15 | uVar5;
      }
      uVar15 = 0;
      if (bVar3) {
        uVar15 = uVar17;
      }
      uVar14 = uVar10 >> (uVar13 & 0x3f);
      uVar17 = 0;
      if (uVar13 != 0) {
        uVar17 = uVar5;
      }
      bVar3 = (long)(uVar13 - 0x40) < 0;
      uVar5 = uVar10 >> (uVar13 & 0x3f);
      if (bVar3) {
        uVar5 = uVar16 >> (uVar13 & 0x3f) | uVar17;
      }
      uVar10 = 0;
      if (bVar3) {
        uVar10 = uVar14;
      }
      uVar16 = uVar5 | (uVar15 != 0 || uVar1 != 0);
    }
    else {
      uVar10 = 0;
      uVar16 = 1;
    }
  }
  uVar15 = uVar7 * 8;
  uVar7 = uVar7 >> 0x3d | uVar18 << 3 | 0x8000000000000;
  if ((long)(uVar9 ^ uVar8) < 0) {
    uVar8 = uVar15 - uVar16;
    uVar7 = uVar7 - (uVar10 + (uVar15 < uVar16));
    uVar18 = _DAT_0020eed0;
    uVar13 = _UNK_0020eed8;
    if (uVar8 == 0 && uVar7 == 0) goto LAB_005053c8;
    if (uVar7 >> 0x33 == 0) {
      uVar10 = uVar8;
      if (uVar7 != 0) {
        uVar10 = uVar7;
      }
      uVar12 = ((int)LZCOUNT(uVar10) + (uint)(uVar7 == 0) * 0x40) - 0xc;
      uVar6 = (ulong)uVar12;
      uVar15 = uVar8 << (uVar6 & 0x3f);
      uVar18 = uVar7 << (uVar6 & 0x3f);
      uVar10 = 0;
      if (uVar6 != 0) {
        uVar10 = uVar8 >> (-uVar6 & 0x3f);
      }
      bVar3 = (long)(uVar6 - 0x40) < 0;
      uVar7 = uVar8 << (uVar6 & 0x3f);
      uVar8 = 0;
      if (bVar3) {
        uVar8 = uVar15;
      }
      if (bVar3) {
        uVar7 = uVar10 | uVar18;
      }
      uVar6 = (ulong)(iVar4 - uVar12);
    }
  }
  else {
    uVar8 = uVar16 + uVar15;
    uVar7 = uVar10 + uVar7 + (ulong)CARRY8(uVar16,uVar15);
    if ((uVar7 >> 0x34 & 1) != 0) {
      uVar10 = uVar7 << 0x3f;
      uVar7 = uVar7 >> 1;
      uVar8 = uVar8 >> 1 | uVar10 | uVar8 & 1;
      uVar6 = (ulong)(iVar4 + 1);
    }
  }
  iVar4 = (int)uVar6;
  uVar9 = uVar9 & 0x8000000000000000;
  if (0x7ffe < iVar4) {
    uVar18 = 0;
    uVar13 = uVar9 | 0x7fff000000000000;
    goto LAB_005053c8;
  }
  if (iVar4 < 1) {
    uVar18 = (ulong)(1U - iVar4);
    lVar11 = (long)(int)(1U - iVar4);
    uVar10 = 0;
    if (0x80 - lVar11 != 0) {
      uVar10 = uVar8 >> (-(0x80 - lVar11) & 0x3fU);
    }
    bVar3 = 0x40 - lVar11 < 0;
    uVar15 = uVar8 << (-lVar11 & 0x3fU);
    uVar6 = uVar15;
    if (bVar3) {
      uVar6 = uVar10 | uVar7 << (-lVar11 & 0x3fU);
    }
    uVar10 = 0;
    if (bVar3) {
      uVar10 = uVar15;
    }
    uVar13 = uVar7 >> (uVar18 & 0x3f);
    uVar15 = 0;
    if (uVar18 != 0) {
      uVar15 = uVar7 << (-uVar18 & 0x3f);
    }
    uVar16 = uVar7 >> (uVar18 & 0x3f);
    uVar7 = 0;
    if ((long)(uVar18 - 0x40) < 0) {
      uVar16 = uVar8 >> (uVar18 & 0x3f) | uVar15;
      uVar7 = uVar13;
    }
    uVar8 = uVar16 | (uVar10 != 0 || uVar6 != 0);
    uVar6 = 0;
  }
  uVar12 = (uint)uVar8 & 7;
  uVar18 = uVar8 >> 3 | uVar7 << 0x3d;
  uVar13 = uVar7 >> 3 & 0xffffffffffff | uVar9 | uVar6 << 0x30;
  iVar4 = FUN_00505ec4();
  if (iVar4 == 2) {
    bVar3 = uVar9 == 0;
LAB_005053a4:
    uVar10 = (ulong)(byte)(bVar3 & (uVar8 & 7) != 0);
    bVar3 = CARRY8(uVar18,uVar10);
    uVar18 = uVar18 + uVar10;
    uVar13 = uVar13 + bVar3;
LAB_005053b8:
    if ((uVar8 & 7) == 0) goto LAB_005053c8;
  }
  else {
    if (iVar4 == 1) {
      bVar3 = uVar9 != 0;
      goto LAB_005053a4;
    }
    if (iVar4 != 0) goto LAB_005053b8;
    uVar10 = (ulong)(4 < uVar12);
    bVar3 = CARRY8(uVar18,uVar10);
    uVar18 = uVar18 + uVar10;
    uVar13 = uVar13 + bVar3;
    if (uVar12 != 4) goto LAB_005053b8;
    bVar3 = CARRY8(uVar18 & 1,uVar18);
    uVar18 = (uVar18 & 1) + uVar18;
    uVar13 = uVar13 + bVar3;
  }
  FUN_00505ef0();
LAB_005053c8:
  auVar2._8_8_ = uVar13;
  auVar2._0_8_ = uVar18;
  return auVar2;
}


// ==== 005053fc  FUN_005053fc  size=228

ulong FUN_005053fc(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  uVar3 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  bVar1 = uVar2 != 0;
  if ((uVar3 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar3 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar4 != 0;
    if ((uVar5 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar5 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar4 == 0 && uVar2 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar5 & uVar3) < 0) {
        bVar1 = uVar4 < uVar2;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar5 < (long)uVar3;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      else {
        bVar1 = uVar2 < uVar4;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar3 < (long)uVar5;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      return 0xffffffff;
    }
  }
  return 1;
}


// ==== 005054e0  FUN_005054e0  size=72

byte FUN_005054e0(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_1._8_8_ & 0x7fffffffffffffff;
  uVar3 = param_2._8_8_ & 0x7fffffffffffffff;
  bVar1 = param_1._0_8_ != 0;
  if (uVar4 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar4;
  }
  bVar2 = param_2._0_8_ != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar2 = 0x7fff000000000000 < uVar3;
  }
  return bVar1 | bVar2;
}


// ==== 00505528  FUN_00505528  size=168

undefined1  [16] FUN_00505528(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar5 = param_1 & 0x7fffffffffffffff;
  if (uVar5 + 0xfff0000000000000 >> 0x35 < 0x3ff) {
    lVar6 = uVar5 << 0x3c;
    uVar5 = (uVar5 >> 4) + 0x3c00000000000000;
  }
  else if (uVar5 >> 0x34 < 0x7ff) {
    if (uVar5 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar5) + 0x31);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar5 >> (-uVar7 & 0x3f);
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = uVar5 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar1;
      }
      lVar6 = 0;
      if (bVar4) {
        lVar6 = uVar5 << (uVar7 & 0x3f);
      }
      uVar5 = uVar2 ^ 0x1000000000000 | (ulong)(0x3c0c - (int)LZCOUNT(uVar5)) << 0x30;
    }
  }
  else {
    lVar6 = param_1 << 0x3c;
    uVar5 = param_1 >> 4 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar5 | param_1 & 0x8000000000000000;
  auVar3._0_8_ = lVar6;
  return auVar3;
}


// ==== 005055d0  FUN_005055d0  size=180

undefined1  [16] FUN_005055d0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = param_1 & 0x7fffffff;
  if (uVar1 - 0x800000 >> 0x18 < 0x7f) {
    lVar5 = 0;
    uVar6 = (ulong)uVar1 * 0x2000000 + 0x3f80000000000000;
  }
  else if (uVar1 >> 0x17 < 0xff) {
    if (uVar1 == 0) {
      lVar5 = 0;
      uVar6 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x51);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = (ulong)(uVar1 >> (-uVar7 & 0x3f));
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = (ulong)uVar1 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar6;
      }
      lVar5 = 0;
      if (bVar4) {
        lVar5 = (ulong)uVar1 << (uVar7 & 0x3f);
      }
      uVar6 = uVar2 ^ 0x1000000000000 | (ulong)(0x3f89 - (int)LZCOUNT(uVar1)) << 0x30;
    }
  }
  else {
    lVar5 = 0;
    uVar6 = (ulong)param_1 << 0x19 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar6 | (ulong)(param_1 & 0x80000000) << 0x20;
  auVar3._0_8_ = lVar5;
  return auVar3;
}


// ==== 00505684  FUN_00505684  size=396

undefined1  [16] FUN_00505684(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  uVar6 = uVar11 & 0x7fffffffffffffff;
  if (uVar6 + 0xc3ff000000000000 < uVar6 + 0xbc01000000000000) {
    uVar7 = uVar8 >> 0x3c | uVar11 << 4;
    if ((uVar8 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar6 = uVar7 + 0x4000000000000000;
      if ((uVar8 & 0xfffffffffffffff) == 0x800000000000000) {
        uVar6 = uVar6 + (uVar8 >> 0x3c & 1);
      }
      goto LAB_005057fc;
    }
    uVar6 = 0x4000000000000001;
  }
  else {
    bVar5 = uVar8 == 0;
    if (uVar6 != 0x7fff000000000000) {
      bVar5 = uVar6 < 0x7fff000000000000;
    }
    if (!bVar5) {
      uVar6 = uVar8 >> 0x3c | (uVar11 & 0x7fffffffffff) << 4 | 0x7ff8000000000000;
      goto LAB_005057fc;
    }
    if (0x43feffffffffffff < uVar6) {
      uVar6 = 0x7ff0000000000000;
      goto LAB_005057fc;
    }
    uVar4 = (ushort)(uVar6 >> 0x30);
    if (uVar4 < 0x3b91) {
      uVar6 = 0;
      goto LAB_005057fc;
    }
    uVar10 = (ulong)(0x3c01 - uVar4);
    uVar7 = (ulong)(uVar4 - 0x3b81);
    uVar9 = uVar11 & 0xffffffffffff | 0x1000000000000;
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar6 = uVar8 >> (-uVar7 & 0x3f);
    }
    bVar5 = (long)(uVar7 - 0x40) < 0;
    uVar1 = uVar8 << (uVar7 & 0x3f);
    if (bVar5) {
      uVar1 = uVar6 | uVar9 << (uVar7 & 0x3f);
    }
    lVar2 = 0;
    if (bVar5) {
      lVar2 = uVar8 << (uVar7 & 0x3f);
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar9 << (-uVar10 & 0x3f);
    }
    bVar5 = (long)(uVar10 - 0x40) < 0;
    uVar7 = uVar9 >> (uVar10 & 0x3f);
    if (bVar5) {
      uVar7 = uVar8 >> (uVar10 & 0x3f) | uVar6;
    }
    uVar8 = uVar7 & 0xfffffffffffffff | (ulong)(lVar2 != 0 || uVar1 != 0);
    uVar6 = 0;
    if (bVar5) {
      uVar6 = uVar9 >> (uVar10 & 0x3f);
    }
    uVar6 = uVar7 >> 0x3c | uVar6 << 4;
    if (0x800000000000000 < uVar8) {
      uVar6 = uVar6 + 1;
      goto LAB_005057fc;
    }
    if (uVar8 != 0x800000000000000) goto LAB_005057fc;
    uVar7 = uVar7 >> 0x3c & 1;
  }
  uVar6 = uVar7 + uVar6;
LAB_005057fc:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar6 | uVar11 & 0x8000000000000000;
  return auVar3;
}


// ==== 00505810  FUN_00505810  size=444

uint FUN_00505810(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar9 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar6 = uVar9 & 0x7fffffffffffffff;
  if (uVar6 + 0xc07f000000000000 < uVar6 + 0xbf81000000000000) {
    uVar6 = uVar11;
    if ((uVar9 & 0x1ffffff) != 0x1000000) {
      uVar6 = uVar9 >> 0x18 & 1;
    }
    uVar8 = (uint)(uVar9 >> 0x19);
    if (uVar6 == 0) {
      uVar5 = uVar8 + 0x40000000;
      if (uVar11 == 0 && (uVar9 & 0x1ffffff) == 0x1000000) {
        uVar5 = uVar5 + (uVar8 & 1);
      }
    }
    else {
      uVar5 = uVar8 + 0x40000001;
    }
  }
  else {
    bVar4 = uVar11 == 0;
    if (uVar6 != 0x7fff000000000000) {
      bVar4 = uVar6 < 0x7fff000000000000;
    }
    if (bVar4) {
      if (uVar6 < 0x407f000000000000) {
        uVar3 = (ushort)(uVar6 >> 0x30);
        if (uVar3 < 0x3f11) {
          uVar5 = 0;
        }
        else {
          uVar10 = (ulong)(0x3f81 - uVar3);
          uVar7 = (ulong)(uVar3 - 0x3f01);
          uVar9 = uVar9 & 0xffffffffffff | 0x1000000000000;
          uVar6 = 0;
          if (uVar7 != 0) {
            uVar6 = uVar11 >> (-uVar7 & 0x3f);
          }
          bVar4 = (long)(uVar7 - 0x40) < 0;
          uVar1 = uVar11 << (uVar7 & 0x3f);
          if (bVar4) {
            uVar1 = uVar6 | uVar9 << (uVar7 & 0x3f);
          }
          lVar2 = 0;
          if (bVar4) {
            lVar2 = uVar11 << (uVar7 & 0x3f);
          }
          uVar6 = 0;
          if (uVar10 != 0) {
            uVar6 = uVar9 << (-uVar10 & 0x3f);
          }
          bVar4 = (long)(uVar10 - 0x40) < 0;
          uVar7 = uVar9 >> (uVar10 & 0x3f);
          if (bVar4) {
            uVar7 = uVar11 >> (uVar10 & 0x3f) | uVar6;
          }
          uVar6 = 0;
          if (bVar4) {
            uVar6 = uVar9 >> (uVar10 & 0x3f);
          }
          bVar4 = uVar7 == 0 && (lVar2 == 0 && uVar1 == 0);
          if ((uVar6 & 0x1ffffff) != 0x1000000) {
            bVar4 = (uVar6 >> 0x18 & 1) == 0;
          }
          uVar5 = (uint)(uVar6 >> 0x19);
          if (bVar4) {
            if ((uVar7 == 0 && (lVar2 == 0 && uVar1 == 0)) && (uVar6 & 0x1ffffff) == 0x1000000) {
              uVar5 = (uVar5 & 1) + uVar5;
            }
          }
          else {
            uVar5 = uVar5 + 1;
          }
        }
      }
      else {
        uVar5 = 0x7f800000;
      }
    }
    else {
      uVar5 = (uint)(uVar9 >> 0x19) & 0x3fffff | 0x7fc00000;
    }
  }
  return uVar5 | param_1._12_4_ & 0x80000000;
}


// ==== 005059cc  FUN_005059cc  size=8

undefined1  [16] FUN_005059cc(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  
  auVar1 = FUN_005059d4(param_1,param_2,param_3,param_4,(ulong *)0x0);
  return auVar1;
}


// ==== 005059d4  FUN_005059d4  size=608

undefined1  [16]
FUN_005059d4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  bVar2 = param_3 <= param_1;
  if (param_4 != param_2) {
    bVar2 = param_4 <= param_2;
  }
  if (bVar2) {
    if (param_4 == 0) {
      uVar8 = param_3;
      if (param_2 < param_3) {
        uVar3 = LZCOUNT(param_3);
        if (uVar3 != 0) {
          uVar8 = param_3 << (uVar3 & 0x3f);
          param_2 = param_2 << (uVar3 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar3 & 0x3f);
          param_1 = param_1 << (uVar3 & 0x3f);
        }
        uVar3 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = param_2 / uVar3;
        }
        uVar6 = param_2 - uVar4 * uVar3;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar10 = uVar4 * (uVar8 & 0xffffffff), uVar9 = param_1 >> 0x20 | uVar6 << 0x20,
             uVar10 < uVar9 || uVar10 - uVar9 == 0)) break;
          uVar6 = uVar6 + uVar3;
          uVar4 = uVar4 - 1;
        } while (uVar6 >> 0x20 == 0);
        uVar9 = (param_1 >> 0x20 | param_2 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = uVar9 / uVar3;
        }
        uVar10 = uVar9 - uVar6 * uVar3;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar11 = uVar6 * (uVar8 & 0xffffffff), uVar12 = param_1 & 0xffffffff | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar3;
          uVar6 = uVar6 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar3 = 0;
        uVar9 = param_1 & 0xffffffff | uVar9 << 0x20;
      }
      else {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = param_2 / param_3;
        }
        uVar4 = LZCOUNT(param_3);
        uVar6 = param_2 - uVar3 * param_3;
        if (uVar4 != 0) {
          uVar8 = param_3 << (uVar4 & 0x3f);
          uVar6 = uVar6 << (uVar4 & 0x3f) | param_1 >> (-uVar4 & 0x3f);
          param_1 = param_1 << (uVar4 & 0x3f);
        }
        uVar9 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar6 / uVar9;
        }
        uVar10 = uVar6 - uVar4 * uVar9;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar11 = uVar4 * (uVar8 & 0xffffffff), uVar12 = param_1 >> 0x20 | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar9;
          uVar4 = uVar4 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar10 = (param_1 >> 0x20 | uVar6 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        uVar12 = uVar10 - uVar6 * uVar9;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar13 = uVar6 * (uVar8 & 0xffffffff), uVar11 = param_1 & 0xffffffff | uVar12 << 0x20,
             uVar13 < uVar11 || uVar13 - uVar11 == 0)) break;
          uVar12 = uVar12 + uVar9;
          uVar6 = uVar6 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar9 = param_1 & 0xffffffff | uVar10 << 0x20;
      }
      lVar5 = uVar6 + (uVar4 << 0x20);
      if (param_5 != (ulong *)0x0) {
        *param_5 = uVar9 - uVar6 * uVar8 >> (LZCOUNT(param_3) & 0x3fU);
        param_5[1] = 0;
      }
      goto LAB_00505a98;
    }
    uVar1 = (int)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    uVar3 = (ulong)uVar1;
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = param_3 >> (-uVar3 & 0x3f);
    }
    bVar2 = (long)(uVar3 - 0x40) < 0;
    uVar4 = 0;
    if (bVar2) {
      uVar4 = param_3 << (uVar3 & 0x3f);
    }
    uVar6 = param_3 << (uVar3 & 0x3f);
    if (bVar2) {
      uVar6 = uVar8 | param_4 << (uVar3 & 0x3f);
    }
    lVar5 = 0;
    if (-1 < (int)uVar1) {
      iVar7 = uVar1 + 1;
      do {
        uVar8 = (long)(uVar6 + ~param_2 + (ulong)CARRY8(uVar4,~param_1)) >> 0x3f;
        lVar5 = lVar5 * 2 - uVar8;
        bVar2 = param_1 < (uVar8 & uVar4);
        param_1 = param_1 - (uVar8 & uVar4);
        param_2 = param_2 - ((uVar8 & uVar6) + (ulong)bVar2);
        iVar7 = iVar7 + -1;
        uVar4 = uVar4 >> 1 | uVar6 << 0x3f;
        uVar6 = uVar6 >> 1;
      } while (0 < iVar7);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  else {
    lVar5 = 0;
    if (param_5 != (ulong *)0x0) {
      uVar3 = 0;
      *param_5 = param_1;
      param_5[1] = param_2;
      goto LAB_00505a98;
    }
  }
  uVar3 = 0;
LAB_00505a98:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = lVar5;
  return auVar14;
}


// ==== 00505c34  __emutls_get_address  size=436

void * __emutls_get_address(size_t *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *__s;
  ulong uVar2;
  size_t __n;
  size_t sVar3;
  long lVar4;
  
  sVar3 = param_1[2];
  if (sVar3 == 0) {
    pthread_once((pthread_once_t *)&DAT_00565f30,FUN_00505e14);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00565f34);
    sVar3 = param_1[2];
    if (sVar3 == 0) {
      sVar3 = DAT_00565f28 + 1;
      DAT_00565f28 = sVar3;
      param_1[2] = sVar3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00565f34);
  }
  __ptr = (undefined8 *)pthread_getspecific(DAT_00565f24);
  if (__ptr == (undefined8 *)0x0) {
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = (undefined8 *)malloc(lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + 2,0,lVar4 * 8);
    *__ptr = 1;
  }
  else {
    uVar2 = __ptr[1];
    if (sVar3 <= uVar2) goto LAB_00505d48;
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = (undefined8 *)realloc(__ptr,lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + uVar2 + 2,0,(lVar4 - uVar2) * 8);
  }
  __ptr[1] = lVar4;
  pthread_setspecific(DAT_00565f24,__ptr);
LAB_00505d48:
  __s = (void *)__ptr[sVar3 + 1];
  if (__s == (void *)0x0) {
    uVar2 = param_1[1];
    if (uVar2 < 9) {
      uVar2 = 8;
    }
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __n = *param_1;
    pvVar1 = malloc(uVar2 + 7 + __n);
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = (void *)((long)pvVar1 + uVar2 + 7 & -uVar2);
    *(void **)((long)__s + -8) = pvVar1;
    if ((void *)param_1[3] == (void *)0x0) {
      memset(__s,0,__n);
    }
    else {
      memcpy(__s,(void *)param_1[3],__n);
    }
    __ptr[sVar3 + 1] = __s;
  }
  return __s;
}


// ==== 00505de8  FUN_00505de8  size=44

ulong FUN_00505de8(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00565f20 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00565f24);
    param_1 = (ulong)uVar1;
    DAT_00565f20 = '\0';
  }
  return param_1;
}


// ==== 00505e14  FUN_00505e14  size=52

void FUN_00505e14(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00565f24,FUN_00505e48);
  if (iVar1 == 0) {
    DAT_00565f20 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00505e48  FUN_00505e48  size=124

ulong FUN_00505e48(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    uVar1 = pthread_setspecific(DAT_00565f24,param_1);
    return (ulong)uVar1;
  }
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      if (param_1[uVar3 + 2] != 0) {
        free(*(void **)(param_1[uVar3 + 2] + -8));
        uVar2 = param_1[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  free(param_1);
  return extraout_x0;
}


// ==== 00505ec4  FUN_00505ec4  size=44

undefined4 FUN_00505ec4(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_0025e3ac + uVar1 * 4);
  }
  return 0;
}


// ==== 00505ef0  FUN_00505ef0  size=20

undefined8 FUN_00505ef0(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 00505f10  FUN_00505f10  size=48

char FUN_00505f10(char param_1,char param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c != '\0') {
    cVar1 = *param_3;
    if (cVar1 == param_1) {
      *param_3 = param_2;
    }
    return cVar1;
  }
  do {
    cVar1 = *param_3;
    if (cVar1 != param_1) {
      return cVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return cVar1;
}


// ==== 00505f40  _INIT_139  size=168

void _INIT_139(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar4 = getauxval(0x10);
  if (((uint)uVar4 >> 8 & 1) == 0) {
    DAT_00565f5c = false;
  }
  else {
    iVar3 = __system_property_get("ro.arch",acStack_84);
    uVar2 = (uint)((ulong)uVar4 >> 8);
    if (iVar3 < 1) {
      uVar5 = uVar2 & 1;
    }
    else {
      iVar3 = strncmp(acStack_84,"exynos9810",10);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = uVar2 & 1;
      }
    }
    DAT_00565f5c = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00505ff0  FUN_00505ff0  size=48

int FUN_00505ff0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c != '\0') {
    iVar1 = *param_3;
    if (iVar1 == param_1) {
      *param_3 = param_2;
    }
    return iVar1;
  }
  do {
    iVar1 = *param_3;
    if (iVar1 != param_1) {
      return iVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return iVar1;
}


// ==== 00506020  FUN_00506020  size=48

long FUN_00506020(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506050  FUN_00506050  size=48

long FUN_00506050(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506080  FUN_00506080  size=40

undefined1 FUN_00506080(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar1;
}


// ==== 005060b0  FUN_005060b0  size=40

undefined4 FUN_005060b0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = param_1;
  return uVar3;
}


// ==== 005060e0  FUN_005060e0  size=40

undefined8 FUN_005060e0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar3;
}


// ==== 00506110  FUN_00506110  size=44

int FUN_00506110(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  return iVar3;
}


// ==== 00506140  FUN_00506140  size=44

int FUN_00506140(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  LOAcquire();
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  LORelease();
  return iVar3;
}


// ==== 00506170  FUN_00506170  size=44

long FUN_00506170(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  return lVar3;
}


// ==== 005061a0  FUN_005061a0  size=44

long FUN_005061a0(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  LOAcquire();
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  LORelease();
  return lVar3;
}


// ==== 005061d0  FUN_005061d0  size=44

uint FUN_005061d0(uint param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = uVar3 & (param_1 ^ 0xffffffff);
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = uVar3 & ~param_1;
  LORelease();
  return uVar3;
}


// ==== 005061fc  FUN_005061fc  size=8

void FUN_005061fc(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0x6e8) = param_2._8_8_;
  *(long *)(param_1 + 0x6e0) = param_2._0_8_;
  FUN_002cf00c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 00506204  FUN_00506204  size=8

void FUN_00506204(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,byte param_19,undefined8 param_20,
                 void *param_21,undefined8 param_22,undefined8 param_23)

{
  *(long *)(param_1 + 0x378) = param_3._8_8_;
  *(long *)(param_1 + 0x370) = param_3._0_8_;
  FUN_002e9008(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22,param_23);
  return;
}


// ==== 0050620c  FUN_0050620c  size=8

void FUN_0050620c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0xd28) = param_3._8_8_;
  *(long *)(param_1 + 0xd20) = param_3._0_8_;
  FUN_002f900c(param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20,param_21,param_22);
  return;
}


// ==== 00506214  FUN_00506214  size=8

void FUN_00506214(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 200) = param_2._8_8_;
  *(long *)(param_1 + 0xc0) = param_2._0_8_;
  FUN_0036c00c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 0050621c  FUN_0050621c  size=8

void FUN_0050621c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0xb88) = param_3._8_8_;
  *(long *)(param_1 + 0xb80) = param_3._0_8_;
  FUN_003d3008(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 00506224  FUN_00506224  size=8

void FUN_00506224(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,byte param_19,undefined8 param_20,
                 void *param_21,undefined8 param_22,undefined8 param_23)

{
  FUN_0043500c(param_2,*(undefined1 (*) [16])(param_1 + 0x620),param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
               param_17,param_18,param_19,param_20,param_21,param_22,param_23);
  return;
}


// ==== 0050622c  FUN_0050622c  size=8

void FUN_0050622c(long param_1)

{
  FUN_0045a008(param_1);
  return;
}


// ==== 00506234  FUN_00506234  size=8

void FUN_00506234(undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9)

{
  FUN_00483004(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


// ==== 00506240  FUN_00506240  size=20

void FUN_00506240(void)

{
  (*(code *)PTR_00524a40)();
  return;
}


