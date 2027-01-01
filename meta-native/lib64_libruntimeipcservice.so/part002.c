// lib64_libruntimeipcservice.so decompiled by Ghidra; functions in address order

// ==== 001ed918  (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode  size=388

NodeArrayNode * __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode
          (NodeArrayNode *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  NodeArrayNode *pNVar2;
  ParameterPackExpansion *pPVar3;
  BoolExpr *pBVar4;
  undefined8 extraout_x1;
  NodeArrayNode_vftable *pNVar5;
  NodeArrayNode_vftable *pNVar6;
  long lVar7;
  undefined1 auVar8 [16];
  NodeArrayNode *local_28;
  
  pNVar6 = this->vftablePtr;
  pNVar5 = this[1].vftablePtr;
  if (pNVar5 == pNVar6) {
LAB_001ed988:
    pPVar3 = ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    return (NodeArrayNode *)pPVar3;
  }
  cVar1 = *(char *)&pNVar6->vfunction1;
  if (cVar1 == 'J') {
    pNVar6 = (NodeArrayNode_vftable *)((long)&pNVar6->vfunction1 + 1);
    this->vftablePtr = pNVar6;
    lVar7 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
    while ((pNVar6 == pNVar5 || (*(char *)&pNVar6->vfunction1 != 'E'))) {
      local_28 = NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_28 == (NodeArrayNode *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      FUN_001eda9c(this + 2,&local_28,param_2,param_3,param_4,param_5,param_6,param_7);
      pNVar5 = this[1].vftablePtr;
      param_1 = extraout_x1;
      pNVar6 = this->vftablePtr;
    }
    pNVar5 = this[3].vftablePtr;
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar6->vfunction1 + 1);
    auVar8 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar7,(long)pNVar5,param_3,
                          param_4,param_5,param_6,param_7);
    this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar7);
    pNVar2 = (NodeArrayNode *)
             FUN_001eddc0((long)(this + 0x66),0x20,pNVar5,param_3,param_4,param_5,param_6,param_7);
    *(undefined1 (*) [16])(pNVar2 + 2) = auVar8;
    *(undefined4 *)&pNVar2[1].vftablePtr = 0x1010121;
    pNVar2->vftablePtr = (NodeArrayNode_vftable *)&TemplateArgumentPack::vftable;
  }
  else {
    if (cVar1 == 'L') {
      if (((ulong)((long)pNVar5 - (long)pNVar6) < 2) ||
         (*(char *)((long)&pNVar6->vfunction1 + 1) != 'Z')) {
        pBVar4 = BoolExpr::BoolExpr((BoolExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
        return (NodeArrayNode *)pBVar4;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar6->vfunction1 + 2);
      pNVar2 = (NodeArrayNode *)
               EnableIfAttr::EnableIfAttr
                         ((EnableIfAttr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    }
    else {
      if (cVar1 != 'X') goto LAB_001ed988;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar6->vfunction1 + 1);
      pNVar2 = NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    if (pNVar2 != (NodeArrayNode *)0x0) {
      pNVar6 = this->vftablePtr;
      if ((pNVar6 == this[1].vftablePtr) || (*(char *)&pNVar6->vfunction1 != 'E')) {
        pNVar2 = (NodeArrayNode *)0x0;
      }
      else {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar6->vfunction1 + 1);
      }
    }
  }
  return pNVar2;
}


// ==== 001eda9c  FUN_001eda9c  size=188

void FUN_001eda9c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *__dest;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar1;
  size_t __n;
  undefined8 *__src;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)param_1[2]) {
    __src = (undefined8 *)*param_1;
    __n = (long)puVar2 - (long)__src;
    if (__src == param_1 + 3) {
      __dest = malloc(__n * 2);
      uVar1 = extraout_x1_00;
      if (__dest == (void *)0x0) goto LAB_001edb54;
      if (puVar2 != __src) {
        memmove(__dest,__src,__n);
      }
      *param_1 = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *param_1 = __dest;
      if (__dest == (void *)0x0) {
        __dest = (void *)0x0;
        uVar1 = extraout_x1;
LAB_001edb54:
                    /* WARNING: Subroutine does not return */
        std::terminate(__dest,uVar1,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
    param_1[1] = puVar2;
    param_1[2] = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  uVar1 = *param_2;
  param_1[1] = puVar2 + 1;
  *puVar2 = uVar1;
  return;
}


// ==== 001edb58  FUN_001edb58  size=56

void FUN_001edb58(long *param_1)

{
  FUN_001edb90((undefined8 *)(*param_1 + 0x298),param_1 + 1);
  if ((long *)param_1[1] != param_1 + 4) {
    free((long *)param_1[1]);
    return;
  }
  return;
}


// ==== 001edb90  FUN_001edb90  size=224

void FUN_001edb90(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *__src;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *__dest;
  
  puVar2 = param_2 + 3;
  __src = (undefined8 *)*param_2;
  __dest = param_1 + 3;
  puVar1 = (undefined8 *)*param_1;
  if (__src == puVar2) {
    if (puVar1 != __dest) {
      free(puVar1);
      *param_1 = __dest;
      param_1[1] = __dest;
      param_1[2] = param_1 + 7;
      __src = (undefined8 *)*param_2;
    }
    puVar1 = __src;
    if (param_2[1] - (long)__src != 0) {
      memmove(__dest,__src,param_2[1] - (long)__src);
      __src = (undefined8 *)*param_2;
      __dest = (undefined8 *)*param_1;
      puVar1 = (undefined8 *)param_2[1];
    }
    param_1[1] = (long)__dest + ((long)puVar1 - (long)__src);
    uVar3 = *param_2;
  }
  else {
    *param_1 = __src;
    if (puVar1 == __dest) {
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      *param_2 = puVar2;
      param_2[1] = puVar2;
      param_2[2] = param_2 + 7;
      return;
    }
    *param_2 = puVar1;
    uVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar3;
    uVar4 = param_1[2];
    param_1[2] = param_2[2];
    uVar3 = *param_2;
    param_2[2] = uVar4;
  }
  param_2[1] = uVar3;
  return;
}


// ==== 001edc70  FUN_001edc70  size=196

undefined4 FUN_001edc70(long *param_1)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  
  pcVar1 = (char *)*param_1;
  if (pcVar1 == (char *)param_1[1]) {
    return 1;
  }
  if (*pcVar1 != 'h') {
    if (*pcVar1 != 'v') {
      return 1;
    }
    *param_1 = (long)(pcVar1 + 1);
    auVar2 = FUN_001ec640(param_1,1);
    if (auVar2._0_8_ == auVar2._8_8_) {
      return 1;
    }
    pcVar1 = (char *)*param_1;
    if (pcVar1 == (char *)param_1[1]) {
      return 1;
    }
    if (*pcVar1 != '_') {
      return 1;
    }
  }
  *param_1 = (long)(pcVar1 + 1);
  auVar2 = FUN_001ec640(param_1,1);
  if (auVar2._0_8_ == auVar2._8_8_) {
    return 1;
  }
  pcVar1 = (char *)*param_1;
  if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == '_')) {
    *param_1 = (long)(pcVar1 + 1);
    return 0;
  }
  return 1;
}


// ==== 001edd34  FUN_001edd34  size=140

undefined8 FUN_001edd34(long *param_1,long *param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  
  pbVar2 = (byte *)*param_1;
  if ((byte *)param_1[1] != pbVar2) {
    bVar1 = *pbVar2;
    if ((0x2f < bVar1) && ((bVar1 < 0x3a || (bVar1 - 0x41 < 0x1a)))) {
      lVar3 = 0;
      do {
        bVar1 = *pbVar2;
        if (bVar1 < 0x30) break;
        if (bVar1 < 0x3a) {
          lVar4 = -0x30;
        }
        else {
          if (0x19 < bVar1 - 0x41) break;
          lVar4 = -0x37;
        }
        pbVar2 = pbVar2 + 1;
        lVar3 = lVar4 + lVar3 * 0x24 + (ulong)bVar1;
        *param_1 = (long)pbVar2;
      } while (pbVar2 != (byte *)param_1[1]);
      *param_2 = lVar3;
      return 0;
    }
  }
  return 1;
}


// ==== 001eddc0  FUN_001eddc0  size=156

undefined8 *
FUN_001eddc0(long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  puVar4 = *(undefined8 **)(param_1 + 0x1000);
  uVar5 = (ulong)(param_2 + 0xf) & 0xfffffff0;
  lVar3 = puVar4[1];
  puVar1 = puVar4;
  if (0xfef < lVar3 + uVar5) {
    if (0xff0 < uVar5) {
      puVar1 = (undefined8 *)malloc(uVar5 + 0x10);
      uVar2 = extraout_x1;
      if (puVar1 == (undefined8 *)0x0) {
LAB_001ede58:
                    /* WARNING: Subroutine does not return */
        std::terminate(puVar1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      *puVar1 = *puVar4;
      puVar1[1] = 0;
      *puVar4 = puVar1;
      goto LAB_001ede48;
    }
    puVar1 = (undefined8 *)malloc(0x1000);
    uVar2 = extraout_x1_00;
    if (puVar1 == (undefined8 *)0x0) goto LAB_001ede58;
    lVar3 = 0;
    *puVar1 = puVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1000) = puVar1;
  }
  puVar1[1] = lVar3 + uVar5;
  puVar1 = (undefined8 *)
           ((*(long *)(param_1 + 0x1000) + *(long *)(*(long *)(param_1 + 0x1000) + 8)) - uVar5);
LAB_001ede48:
  return puVar1 + 2;
}


// ==== 001ede5c  (anonymous_namespace)::itanium_demangle::CastExpr::vfunction1  size=8

undefined8 __thiscall (anonymous_namespace)::itanium_demangle::CastExpr::vfunction1(CastExpr *this)

{
  return 0;
}


// ==== 001ede64  (anonymous_namespace)::itanium_demangle::SpecialName::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::vfunction5
          (SpecialName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_001eded8(param_1,(this->data).offset_0x8,(long)(this->data).offset_0x10,param_3,param_4,
               param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x18;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001edec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001edecc  (anonymous_namespace)::itanium_demangle::CastExpr::vfunction7  size=12

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::vfunction7(CastExpr *this)

{
  return ZEXT816(0);
}


// ==== 001eded8  FUN_001eded8  size=84

long * FUN_001eded8(long *param_1,void *param_2,long param_3,undefined8 param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  size_t __n;
  
  __n = param_3 - (long)param_2;
  if (__n != 0) {
    FUN_001ebccc(param_1,__n,param_3,param_4,param_5,param_6,param_7,param_8);
    memmove((void *)(*param_1 + param_1[1]),param_2,__n);
    param_1[1] = param_1[1] + __n;
  }
  return param_1;
}


// ==== 001edf2c  (anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::vfunction5  size=188

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::vfunction5
          (CtorVtableSpecialName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  CtorVtableSpecialName_vftable *pCVar1;
  
  FUN_001eded8(param_1,"construction vtable for ",0x16872f,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[2].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_00167f1f,0x167f23,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[3].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001edfe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  return;
}


// ==== 001edfe8  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution  size=428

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
     (*(char *)&pSVar3->vfunction1 == 'S')) {
    pSVar1 = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction1 + 1);
    this->vftablePtr = pSVar1;
    if (*(SpecialSubstitution_vftable **)&this->data == pSVar1) {
      iVar9 = islower(0);
      if (iVar9 != 0) {
        return (SpecialSubstitution *)0x0;
      }
    }
    else {
      bVar8 = *(byte *)&pSVar1->vfunction1;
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
        this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction1 + 2);
        pSVar11 = (SpecialSubstitution *)
                  FUN_001eddc0((long)(this + 0x11),0x10,param_2,param_3,param_4,param_5,param_6,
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
          FUN_001eda9c((undefined8 *)&this[6].data,&local_28,param_2,param_3,param_4,param_5,param_6
                       ,param_7);
          return pSVar12;
        }
        return pSVar11;
      }
      if (*(char *)&pSVar1->vfunction1 == '_') {
        puVar4 = *(undefined8 **)&this[6].data;
        puVar6 = *(undefined8 **)&this[6].data.offset_0x4;
        this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction1 + 2);
        if (puVar4 == puVar6) {
          return (SpecialSubstitution *)0x0;
        }
        return (SpecialSubstitution *)*puVar4;
      }
    }
    local_28 = (SpecialSubstitution *)0x0;
    uVar10 = FUN_001edd34((long *)this,(long *)&local_28);
    if ((uVar10 & 1) != 0) {
      return (SpecialSubstitution *)0x0;
    }
    pSVar3 = this->vftablePtr;
    if ((pSVar3 != *(SpecialSubstitution_vftable **)&this->data) &&
       (*(char *)&pSVar3->vfunction1 == '_')) {
      lVar5 = *(long *)&this[6].data;
      lVar7 = *(long *)&this[6].data.offset_0x4;
      this->vftablePtr = (SpecialSubstitution_vftable *)((long)&pSVar3->vfunction1 + 1);
      puVar2 = (undefined1 *)((long)&local_28->vftablePtr + 1);
      if (puVar2 < (undefined1 *)(lVar7 - lVar5 >> 3)) {
        return *(SpecialSubstitution **)(lVar5 + (long)puVar2 * 8);
      }
    }
  }
  return (SpecialSubstitution *)0x0;
}


// ==== 001ee194  (anonymous_namespace)::itanium_demangle::TemplateArgs::TemplateArgs  size=768

/* WARNING: Type propagation algorithm not settling */

TemplateArgs * __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::TemplateArgs
          (TemplateArgs *this,ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NodeArrayNode_vftable *pNVar1;
  NodeArrayNode_vftable *pNVar2;
  NodeArrayNode_vftable *pNVar3;
  long lVar4;
  long lVar5;
  NodeArrayNode_vftable *pNVar6;
  NodeArrayNode_vftable *pNVar7;
  NodeArrayNode_vftable *pNVar8;
  NodeArrayNode *pNVar9;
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
  NodeArrayNode *local_a8;
  NodeArrayNode *local_a0;
  TemplateArgs_vftable *local_98;
  TemplateArgs_vftable *local_90;
  TemplateArgs_vftable *local_88;
  vfunction1 *local_80;
  vfunction1 *pvStack_78;
  vfunction1 *pvStack_70;
  vfunction4 *pvStack_68;
  
  pTVar12 = this->vftablePtr;
  if ((pTVar12 == this[1].vftablePtr) || (*(char *)&pTVar12->vfunction1 != 'I')) {
    return (TemplateArgs *)0x0;
  }
  this->vftablePtr = (TemplateArgs_vftable *)((long)&pTVar12->vfunction1 + 1);
  uVar11 = param_1;
  if ((param_1 & 1) != 0) {
    local_98 = (TemplateArgs_vftable *)(this + 0x48);
    this[0x54].vftablePtr = this[0x53].vftablePtr;
    FUN_001eda9c(this + 0x53,&local_98,param_2,param_3,param_4,param_5,param_6,param_7);
    this[0x49].vftablePtr = this[0x48].vftablePtr;
    uVar11 = extraout_x1;
  }
  pTVar10 = this + 2;
  pTVar12 = (TemplateArgs_vftable *)(this + 0x56);
  lVar13 = (long)this[3].vftablePtr - (long)pTVar10->vftablePtr >> 3;
LAB_001ee230:
  while( true ) {
    pTVar14 = this->vftablePtr;
    if ((pTVar14 != this[1].vftablePtr) && (*(char *)&pTVar14->vfunction1 == 'E')) {
      pTVar12 = this[3].vftablePtr;
      this->vftablePtr = (TemplateArgs_vftable *)((long)&pTVar14->vfunction1 + 1);
      auVar17 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar13,(long)pTVar12,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (TemplateArgs_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar13);
      pTVar10 = (TemplateArgs *)
                FUN_001eddc0((long)(this + 0x66),0x20,pTVar12,param_3,param_4,param_5,param_6,
                             param_7);
      *(undefined1 (*) [16])(pTVar10 + 2) = auVar17;
      *(undefined4 *)&pTVar10[1].vftablePtr = 0x1010123;
      pTVar10->vftablePtr = &vftable;
      return pTVar10;
    }
    if ((param_1 & 1) != 0) break;
    local_98 = (TemplateArgs_vftable *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    if (local_98 == (TemplateArgs_vftable *)0x0) {
      return (TemplateArgs *)0x0;
    }
    FUN_001eda9c(pTVar10,&local_98,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = extraout_x1_00;
  }
  local_98 = this[0x53].vftablePtr;
  pvStack_78 = (vfunction1 *)0x0;
  local_80 = (vfunction1 *)0x0;
  pvStack_68 = (vfunction4 *)0x0;
  pvStack_70 = (vfunction1 *)0x0;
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
                    /* try { // try from 001ee2ec to 001ee2f3 has its CatchHandler @ 001ee494 */
  pNVar9 = NodeArrayNode::NodeArrayNode
                     ((NodeArrayNode *)this,uVar11,param_2,param_3,param_4,param_5,param_6,param_7);
  local_a0 = pNVar9;
  FUN_001edb90(this + 0x53,&local_98);
  uVar11 = extraout_x1_02;
  if (pNVar9 != (NodeArrayNode *)0x0) {
    FUN_001eda9c(pTVar10,&local_a0,param_2,param_3,param_4,param_5,param_6,param_7);
    local_a8 = pNVar9;
    if (*(char *)&pNVar9[1].vftablePtr == '!') {
      pNVar2 = pNVar9[2].vftablePtr;
      pNVar3 = pNVar9[3].vftablePtr;
      local_a8 = (NodeArrayNode *)
                 FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      lVar15 = (long)pNVar3 << 3;
      local_a8[2].vftablePtr = pNVar2;
      local_a8[3].vftablePtr = pNVar3;
      *(undefined1 *)&local_a8[1].vftablePtr = 0x20;
      local_a8->vftablePtr = (NodeArrayNode_vftable *)&ParameterPack::vftable;
      *(undefined2 *)((long)&local_a8[1].vftablePtr + 1) = 0x202;
      *(undefined1 *)((long)&local_a8[1].vftablePtr + 3) = 2;
      pNVar1 = pNVar2;
      lVar4 = lVar15;
      pNVar7 = pNVar3;
      while (pNVar6 = pNVar2, lVar5 = lVar15, pNVar8 = pNVar3,
            pNVar7 != (NodeArrayNode_vftable *)0x0) {
        if (pNVar1->vfunction1[10] != (vfunction1)0x1) goto joined_r0x001ee394;
        pNVar1 = (NodeArrayNode_vftable *)&pNVar1->vfunction1;
        lVar4 = lVar4 + -8;
        pNVar7 = (NodeArrayNode_vftable *)lVar4;
      }
      *(undefined1 *)((long)&local_a8[1].vftablePtr + 2) = 1;
joined_r0x001ee394:
      do {
        if (pNVar8 == (NodeArrayNode_vftable *)0x0) goto LAB_001ee3bc;
        if (pNVar6->vfunction1[0xb] != (vfunction1)0x1) goto joined_r0x001ee3c4;
        lVar5 = lVar5 + -8;
        pNVar6 = (NodeArrayNode_vftable *)&pNVar6->vfunction1;
        pNVar8 = (NodeArrayNode_vftable *)lVar5;
      } while( true );
    }
    goto LAB_001ee3f0;
  }
  goto LAB_001ee400;
LAB_001ee3bc:
  *(undefined1 *)((long)&local_a8[1].vftablePtr + 3) = 1;
joined_r0x001ee3c4:
  do {
    if (pNVar3 == (NodeArrayNode_vftable *)0x0) break;
    if (pNVar2->vfunction1[9] != (vfunction1)0x1) goto LAB_001ee3f0;
    pNVar2 = (NodeArrayNode_vftable *)&pNVar2->vfunction1;
    lVar15 = lVar15 + -8;
    pNVar3 = (NodeArrayNode_vftable *)lVar15;
  } while( true );
  *(undefined1 *)((long)&local_a8[1].vftablePtr + 1) = 1;
LAB_001ee3f0:
  FUN_001eda9c((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_a8,param_2,param_3,
               param_4,param_5,param_6,param_7);
  uVar11 = extraout_x1_03;
LAB_001ee400:
  if (local_98 != (TemplateArgs_vftable *)&local_80) {
    free(local_98);
    uVar11 = extraout_x1_04;
  }
  if (pNVar9 == (NodeArrayNode *)0x0) {
    return (TemplateArgs *)0x0;
  }
  goto LAB_001ee230;
}


// ==== 001ee4b4  FUN_001ee4b4  size=116

uint FUN_001ee4b4(long *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  pcVar1 = (char *)param_1[1];
  if ((pcVar3 == pcVar1) || (*pcVar3 != 'r')) {
    uVar2 = 0;
  }
  else {
    pcVar3 = pcVar3 + 1;
    uVar2 = 4;
    *param_1 = (long)pcVar3;
  }
  if (pcVar3 != pcVar1) {
    if (*pcVar3 == 'V') {
      pcVar3 = pcVar3 + 1;
      uVar2 = uVar2 | 2;
      *param_1 = (long)pcVar3;
    }
    if ((pcVar3 != pcVar1) && (*pcVar3 == 'K')) {
      uVar2 = uVar2 | 1;
      *param_1 = (long)(pcVar3 + 1);
    }
  }
  return uVar2;
}


// ==== 001ee528  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=84

NameType * __thiscall
(anonymous_namespace)::itanium_demangle::NameType::NameType
          (NameType *this,char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NameType *pNVar1;
  size_t sVar2;
  
  pNVar1 = (NameType *)
           FUN_001eddc0((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  sVar2 = strlen(param_1);
  pNVar1->vftablePtr = &vftable;
  (pNVar1->data).offset_0x0 = 0x1010107;
  (pNVar1->data).offset_0x8 = param_1;
  (pNVar1->data).offset_0x10 = param_1 + sVar2;
  return pNVar1;
}


// ==== 001ee57c  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference  size=616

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
LAB_001ee640:
    local_48 = 0;
    uVar9 = FUN_001eeb90((long *)this,&local_48);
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
      uVar3 = FUN_001eeb90((long *)this,&local_38);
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
    if ((pFVar5 == pFVar10) || (*(char *)&pFVar5->vfunction1 != '_')) goto LAB_001ee640;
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
          FUN_001eda9c(&this[0x10].data.offset_0x10,&local_50,param_2,param_3,param_4,param_5,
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
             FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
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
        if (pFVar5 == (ForwardTemplateReference_vftable *)0x0) goto LAB_001ee7e0;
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
LAB_001ee7e0:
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


// ==== 001ee7e4  FUN_001ee7e4  size=172

undefined8 *
FUN_001ee7e4(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  char *pcVar2;
  EnclosingExpr *pEVar3;
  NodeArrayNode *local_18;
  
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'D')) {
    pcVar1 = pcVar2 + 1;
    *param_1 = (long)pcVar1;
    if ((pcVar1 != (char *)param_1[1]) && ((*pcVar1 == 't' || (*pcVar1 == 'T')))) {
      *param_1 = (long)(pcVar2 + 2);
      local_18 = (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode
                           ((NodeArrayNode *)param_1,param_2,param_3,param_4,param_5,param_6,param_7
                            ,param_8);
      if (local_18 == (NodeArrayNode *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        pEVar3 = (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
                           ((EnclosingExpr *)param_1,"decltype(",&local_18,param_4,param_5,param_6,
                            param_7,param_8);
        return &pEVar3->vftablePtr;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 001ee890  (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr  size=192

AbiTagAttr * __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr
          (AbiTagAttr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  AbiTagAttr_vftable *pAVar3;
  AbiTagAttr *pAVar4;
  undefined1 auVar5 [16];
  
  pAVar3 = this->vftablePtr;
  if (pAVar3 != *(AbiTagAttr_vftable **)&this->data) {
    pAVar4 = (AbiTagAttr *)param_1;
    do {
      if (*(char *)&pAVar3->vfunction1 != 'B') {
        return pAVar4;
      }
      this->vftablePtr = (AbiTagAttr_vftable *)((long)&pAVar3->vfunction1 + 1);
      auVar5 = FUN_001f59ac((long *)this);
      if (auVar5._0_8_ == auVar5._8_8_) {
        return (AbiTagAttr *)0x0;
      }
      param_1 = FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                             param_6,param_7);
      uVar2 = (pAVar4->data).offset_0x1;
      uVar1 = (pAVar4->data).offset_0x3;
      (((AbiTagAttr *)param_1)->data).offset_0x0 = 8;
      ((AbiTagAttr *)param_1)->vftablePtr = &vftable;
      (((AbiTagAttr *)param_1)->data).offset_0x1 = uVar2;
      (((AbiTagAttr *)param_1)->data).offset_0x3 = uVar1;
      (((AbiTagAttr *)param_1)->data).offset_0x8 = &pAVar4->vftablePtr;
      *&(((AbiTagAttr *)param_1)->data).offset_0x10 = auVar5;
      pAVar3 = this->vftablePtr;
      pAVar4 = (AbiTagAttr *)param_1;
    } while (pAVar3 != *(AbiTagAttr_vftable **)&this->data);
  }
  return (AbiTagAttr *)param_1;
}


// ==== 001ee950  (anonymous_namespace)::itanium_demangle::StructuredBindingName::StructuredBindingName  size=368

StructuredBindingName * __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::StructuredBindingName
          (StructuredBindingName *this,undefined1 *param_1,long param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StructuredBindingName_vftable *pSVar1;
  NameType *pNVar2;
  AbiTagAttr *pAVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  NameType *local_28;
  
  pSVar1 = this->vftablePtr;
  if (*(StructuredBindingName_vftable **)&this->data == pSVar1) {
LAB_001ee99c:
    if (1 < (ulong)((long)*(StructuredBindingName_vftable **)&this->data - (long)pSVar1)) {
      lVar4 = 0;
      do {
        if ((&DAT_0016784c)[lVar4] != *(char *)((long)&pSVar1->vfunction1 + lVar4))
        goto LAB_001ee9a4;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 2);
      lVar6 = *(long *)(this->data).offset_0x10;
      puVar5 = &(this->data).field_0x8;
      lVar4 = *(long *)puVar5;
      this->vftablePtr = (StructuredBindingName_vftable *)((long)&pSVar1->vfunction1 + 2);
      local_28 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
      if (local_28 == (NameType *)0x0) {
        return (StructuredBindingName *)0x0;
      }
      lVar4 = lVar6 - lVar4 >> 3;
      while( true ) {
        FUN_001eda9c((undefined8 *)puVar5,&local_28,param_2,param_3,param_4,param_5,param_6,param_7)
        ;
        pSVar1 = this->vftablePtr;
        if ((pSVar1 != *(StructuredBindingName_vftable **)&this->data) &&
           (*(char *)&pSVar1->vfunction1 == 'E')) break;
        local_28 = NameType::NameType((NameType *)this,extraout_x1,param_2,param_3,param_4,param_5,
                                      param_6,param_7);
        if (local_28 == (NameType *)0x0) {
          return (StructuredBindingName *)0x0;
        }
      }
      lVar6 = *(long *)&(this->data).field_0x8;
      param_2 = *(long *)(this->data).offset_0x10;
      this->vftablePtr = (StructuredBindingName_vftable *)((long)&pSVar1->vfunction1 + 1);
      auVar7 = FUN_001f250c((long)this,(void *)(lVar6 + lVar4 * 8),param_2,param_3,param_4,param_5,
                            param_6,param_7);
      *(long *)(this->data).offset_0x10 = *(long *)&(this->data).field_0x8 + lVar4 * 8;
      pNVar2 = (NameType *)
               FUN_001eddc0((long)&this[0x14].data.field_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      (pNVar2->data).offset_0x8 = (char *)auVar7._0_8_;
      (pNVar2->data).offset_0x10 = (char *)auVar7._8_8_;
      (pNVar2->data).offset_0x0 = 0x101012e;
      pNVar2->vftablePtr = (NameType_vftable *)&vftable;
      goto LAB_001ee9b4;
    }
LAB_001ee9a4:
    pNVar2 = (NameType *)
             ConversionOperatorType::ConversionOperatorType
                       ((ConversionOperatorType *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  else if (*(byte *)&pSVar1->vfunction1 == 0x55) {
    pNVar2 = (NameType *)
             ClosureTypeName::ClosureTypeName
                       ((ClosureTypeName *)this,(long)param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  else {
    if (8 < *(byte *)&pSVar1->vfunction1 - 0x31) goto LAB_001ee99c;
    pNVar2 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                param_7);
  }
  if (pNVar2 == (NameType *)0x0) {
    return (StructuredBindingName *)0x0;
  }
LAB_001ee9b4:
  pAVar3 = AbiTagAttr::AbiTagAttr
                     ((AbiTagAttr *)this,&pNVar2->vftablePtr,param_2,param_3,param_4,param_5,param_6
                      ,param_7);
  return (StructuredBindingName *)pAVar3;
}


// ==== 001eeac0  (anonymous_namespace)::itanium_demangle::NameType::vfunction5  size=16

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::vfunction5
          (NameType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_001eded8(param_1,(this->data).offset_0x8,(long)(this->data).offset_0x10,param_3,param_4,
               param_5,param_6,param_7);
  return;
}


// ==== 001eead0  (anonymous_namespace)::itanium_demangle::NameType::vfunction7  size=12

undefined1  [16] __thiscall
(anonymous_namespace)::itanium_demangle::NameType::vfunction7(NameType *this)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = (this->data).offset_0x8;
  auVar1._8_8_ = (this->data).offset_0x10;
  return auVar1;
}


// ==== 001eeadc  (anonymous_namespace)::itanium_demangle::LocalName::vfunction5  size=164

void __thiscall
(anonymous_namespace)::itanium_demangle::LocalName::vfunction5
          (LocalName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  LocalName_vftable *pLVar1;
  
  pLVar1 = this[2].vftablePtr;
  (**(code **)(pLVar1->vfunction1 + 0x20))(pLVar1);
  if (*(char *)((long)&pLVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pLVar1->vfunction1 + 0x28))(pLVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_00167a81,0x167a83,param_3,param_4,param_5,param_6,param_7);
  pLVar1 = this[3].vftablePtr;
  (**(code **)(pLVar1->vfunction1 + 0x20))(pLVar1,param_1);
  if (*(char *)((long)&pLVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001eeb7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pLVar1->vfunction1 + 0x28))(pLVar1,param_1);
  return;
}


// ==== 001eeb80  (anonymous_namespace)::itanium_demangle::NestedName::vfunction7  size=16

void __thiscall (anonymous_namespace)::itanium_demangle::NestedName::vfunction7(NestedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x001eeb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x30))();
  return;
}


// ==== 001eeb90  FUN_001eeb90  size=152

undefined8 FUN_001eeb90(long *param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  
  *param_2 = 0;
  if (((byte *)param_1[1] != (byte *)*param_1) &&
     (uVar3 = (uint)*(byte *)*param_1, 0xfffffff5 < uVar3 - 0x3a)) {
    if (uVar3 - 0x30 < 10) {
      lVar2 = 0;
      do {
        lVar2 = lVar2 * 10;
        *param_2 = lVar2;
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar3 = 0;
        }
        else {
          *param_1 = (long)(pbVar1 + 1);
          uVar3 = (uint)*pbVar1;
          lVar2 = *param_2;
        }
        lVar2 = lVar2 + (ulong)uVar3 + -0x30;
        *param_2 = lVar2;
      } while (((byte *)param_1[1] != (byte *)*param_1) && (*(byte *)*param_1 - 0x30 < 10));
    }
    return 0;
  }
  return 1;
}


// ==== 001eec28  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction1  size=92

byte __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction1
          (ForwardTemplateReference *this)

{
  char cVar1;
  byte bVar2;
  undefined8 *puVar3;
  
  if ((this->data).offset_0x18 == '\0') {
    puVar3 = (undefined8 *)(this->data).offset_0x10;
    (this->data).offset_0x18 = 1;
    cVar1 = *(char *)((long)puVar3 + 9);
    if (cVar1 == '\x02') {
                    /* try { // try from 001eec60 to 001eec63 has its CatchHandler @ 001eec84 */
      bVar2 = (**(code **)*puVar3)();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    (this->data).offset_0x18 = 0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 001eec8c  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction2  size=92

byte __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction2
          (ForwardTemplateReference *this)

{
  char cVar1;
  byte bVar2;
  long *plVar3;
  
  if ((this->data).offset_0x18 == '\0') {
    plVar3 = (long *)(this->data).offset_0x10;
    (this->data).offset_0x18 = 1;
    cVar1 = *(char *)((long)plVar3 + 10);
    if (cVar1 == '\x02') {
                    /* try { // try from 001eecc4 to 001eecc7 has its CatchHandler @ 001eece8 */
      bVar2 = (**(code **)(*plVar3 + 8))();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    (this->data).offset_0x18 = 0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 001eecf0  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction3  size=92

byte __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction3
          (ForwardTemplateReference *this)

{
  char cVar1;
  byte bVar2;
  long *plVar3;
  
  if ((this->data).offset_0x18 == '\0') {
    plVar3 = (long *)(this->data).offset_0x10;
    (this->data).offset_0x18 = 1;
    cVar1 = *(char *)((long)plVar3 + 0xb);
    if (cVar1 == '\x02') {
                    /* try { // try from 001eed28 to 001eed2b has its CatchHandler @ 001eed4c */
      bVar2 = (**(code **)(*plVar3 + 0x10))();
    }
    else {
      bVar2 = cVar1 == '\0';
    }
    (this->data).offset_0x18 = 0;
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}


// ==== 001eed54  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction4  size=60

long __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction4
          (ForwardTemplateReference *this)

{
  ForwardTemplateReference *pFVar1;
  
  pFVar1 = this;
  if ((this->data).offset_0x18 == '\0') {
    (this->data).offset_0x18 = 1;
                    /* try { // try from 001eed78 to 001eed7b has its CatchHandler @ 001eed90 */
    pFVar1 = (ForwardTemplateReference *)(**(code **)(*(long *)(this->data).offset_0x10 + 0x18))();
    (this->data).offset_0x18 = 0;
  }
  return (long)pFVar1;
}


// ==== 001eed98  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction5
          (ForwardTemplateReference *this)

{
  if ((this->data).offset_0x18 == '\0') {
    (this->data).offset_0x18 = 1;
                    /* try { // try from 001eedbc to 001eedbf has its CatchHandler @ 001eedcc */
    (**(code **)(*(long *)(this->data).offset_0x10 + 0x20))();
    (this->data).offset_0x18 = 0;
  }
  return;
}


// ==== 001eedd4  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction6  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction6
          (ForwardTemplateReference *this)

{
  if ((this->data).offset_0x18 == '\0') {
    (this->data).offset_0x18 = 1;
                    /* try { // try from 001eedf8 to 001eedfb has its CatchHandler @ 001eee08 */
    (**(code **)(*(long *)(this->data).offset_0x10 + 0x28))();
    (this->data).offset_0x18 = 0;
  }
  return;
}


// ==== 001eee10  (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode  size=5120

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
  BoolExpr *pBVar5;
  ForwardTemplateReference *pFVar6;
  ConversionExpr *pCVar7;
  FunctionParam *pFVar8;
  NodeArrayNode_vftable *pNVar9;
  PointerToMemberConversionExpr *pPVar10;
  NodeArrayNode *pNVar11;
  SubobjectExpr *pSVar12;
  NodeArrayNode_vftable *pNVar13;
  NewExpr *pNVar14;
  ParameterPackExpansion *pPVar15;
  FoldExpr *pFVar16;
  long extraout_x0;
  NodeArrayNode *pNVar17;
  long extraout_x0_00;
  NameType *pNVar18;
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
  undefined8 uVar19;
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
  uint uVar20;
  undefined4 uVar21;
  CallExpr_vftable *pCVar22;
  ArraySubscriptExpr_vftable *pAVar23;
  ThrowExpr_vftable *pTVar24;
  ulong uVar25;
  char *pcVar26;
  vfunction4 *pvVar27;
  long lVar28;
  undefined1 auVar29 [16];
  NodeArrayNode_vftable *local_2c0;
  NodeArrayNode_vftable NStack_2b8;
  undefined8 local_270;
  long lStack_268;
  undefined8 local_260;
  long lStack_258;
  vfunction1 *local_250;
  vfunction5 *pvStack_248;
  vfunction1 *local_240;
  vfunction5 *pvStack_238;
  vfunction1 *local_230;
  vfunction5 *pvStack_228;
  vfunction1 *local_220;
  vfunction5 *pvStack_218;
  vfunction1 *local_210;
  vfunction5 *pvStack_208;
  vfunction1 *local_200;
  vfunction5 *pvStack_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  undefined8 local_1e0;
  long lStack_1d8;
  vfunction1 *local_1d0;
  vfunction5 *pvStack_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  vfunction1 *local_1b0;
  vfunction5 *pvStack_1a8;
  vfunction1 *local_1a0;
  vfunction5 *pvStack_198;
  vfunction1 *local_190;
  vfunction5 *pvStack_188;
  vfunction1 *local_180;
  vfunction5 *pvStack_178;
  vfunction1 *local_170;
  vfunction5 *pvStack_168;
  vfunction1 *local_160;
  vfunction5 *pvStack_158;
  vfunction1 *local_150;
  vfunction5 *pvStack_148;
  vfunction1 *local_140;
  vfunction5 *pvStack_138;
  vfunction1 *local_130;
  vfunction5 *pvStack_128;
  vfunction1 *local_120;
  vfunction5 *pvStack_118;
  vfunction1 *local_110;
  vfunction5 *pvStack_108;
  vfunction1 *local_100;
  vfunction5 *pvStack_f8;
  vfunction1 *local_f0;
  vfunction5 *pvStack_e8;
  vfunction1 *local_e0;
  vfunction5 *pvStack_d8;
  vfunction1 *local_d0;
  vfunction5 *pvStack_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  vfunction1 *local_a0;
  vfunction5 *local_98;
  vfunction1 *local_90;
  vfunction5 *local_88;
  vfunction1 *local_80;
  vfunction5 *local_78;
  vfunction1 *local_70;
  vfunction5 *local_68;
  undefined8 local_60;
  long local_58;
  vfunction1 *local_50;
  vfunction5 *local_48;
  NodeArrayNode_vftable *local_38;
  
  pNVar13 = this->vftablePtr;
  pNVar9 = this[1].vftablePtr;
  uVar25 = (long)pNVar9 - (long)pNVar13;
  if (uVar25 < 2) goto LAB_001eee7c;
  lVar28 = 0;
  do {
    cVar2 = "ReadFlags"[lVar28 + 7];
    cVar3 = *(char *)((long)&pNVar13->vfunction1 + lVar28);
    if (cVar2 != cVar3) goto LAB_001eee6c;
    lVar28 = lVar28 + 1;
  } while (lVar28 != 2);
  pNVar13 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
  uVar25 = (long)pNVar9 - (long)pNVar13;
  this->vftablePtr = pNVar13;
LAB_001eee6c:
  if (uVar25 < 2) goto LAB_001eee7c;
  pNVar4 = (NodeArrayNode_vftable *)0x0;
  switch(*(undefined1 *)&pNVar13->vfunction1) {
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_001eeec0_caseD_31:
    pNVar17 = (NodeArrayNode *)
              QualifiedName::QualifiedName
                        ((QualifiedName *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                         param_7);
    return pNVar17;
  case 0x4c:
    pBVar5 = BoolExpr::BoolExpr((BoolExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (NodeArrayNode *)pBVar5;
  case 0x54:
    pFVar6 = ForwardTemplateReference::ForwardTemplateReference
                       ((ForwardTemplateReference *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    return (NodeArrayNode *)pFVar6;
  case 0x61:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    if (bVar1 < 100) {
      if (bVar1 == 0x4e) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_80,"&=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_80;
        NStack_2b8.operator_delete = (operator_delete *)local_78;
      }
      else if (bVar1 == 0x53) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_90,"=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_90;
        NStack_2b8.operator_delete = (operator_delete *)local_88;
      }
      else {
        if (bVar1 != 0x61) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_50,"&&");
        NStack_2b8.vfunction4 = (vfunction4 *)local_50;
        NStack_2b8.operator_delete = (operator_delete *)local_48;
      }
      goto LAB_001f00f4;
    }
    if (bVar1 < 0x74) {
      if (bVar1 == 100) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_60,"&");
        local_1e0 = local_60;
        lStack_1d8 = local_58;
        goto LAB_001effd0;
      }
      if (bVar1 == 0x6e) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_70,"&");
        NStack_2b8.vfunction4 = (vfunction4 *)local_70;
        NStack_2b8.operator_delete = (operator_delete *)local_68;
        goto LAB_001f00f4;
      }
    }
    else {
      if (bVar1 == 0x74) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pNVar4 = (NodeArrayNode_vftable *)
                 ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      }
      else {
        if (bVar1 != 0x7a) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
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
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (0x6c < bVar1) {
      if (bVar1 != 0x6d) {
        if (bVar1 != 0x6f) {
          if (bVar1 == 0x76) {
            pCVar7 = ConversionExpr::ConversionExpr
                               ((ConversionExpr *)this,param_1,param_2,param_3,param_4,param_5,
                                param_6,param_7);
            return (NodeArrayNode *)pCVar7;
          }
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_b0,"~");
        local_1e0 = local_b0;
        lStack_1d8 = local_a8;
        goto LAB_001effd0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_a0,",");
      NStack_2b8.vfunction4 = (vfunction4 *)local_a0;
      NStack_2b8.operator_delete = (operator_delete *)local_98;
      goto LAB_001f00f4;
    }
    if (bVar1 != 99) {
      if (bVar1 != 0x6c) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      pNVar13 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      lVar28 = (long)this[3].vftablePtr - (long)this[2].vftablePtr;
      uVar19 = extraout_x1_05;
      while ((pNVar9 = this->vftablePtr, pNVar9 == this[1].vftablePtr ||
             (*(char *)&pNVar9->vfunction1 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,uVar19,param_2,param_3,param_4,param_5,param_6,param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_001eda9c(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar19 = extraout_x1_06;
      }
      goto LAB_001ef8e4;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
    pPVar15 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar15 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar17 = NodeArrayNode(this,extraout_x1_12,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar17 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_001eddc0((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar26 = "const_cast";
    pvVar27 = (vfunction4 *)0x1634e5;
    goto LAB_001efb24;
  case 100:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (100 < bVar1) {
      switch(bVar1) {
      case 0x6c:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pNVar13 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar13 != (NodeArrayNode_vftable *)0x0) {
          pNVar17 = (NodeArrayNode *)
                    FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          pNVar17[2].vftablePtr = pNVar13;
          *(bool *)&pNVar17[3].vftablePtr = cVar2 == cVar3;
          *(undefined4 *)&pNVar17[1].vftablePtr = 0x101013a;
          pNVar17->vftablePtr = (NodeArrayNode_vftable *)&DeleteExpr::vftable;
          *(undefined1 *)((long)&pNVar17[3].vftablePtr + 1) = 0;
          return pNVar17;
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
        goto switchD_001eeec0_caseD_31;
      case 0x73:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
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
        pcVar26 = ".*";
        goto LAB_001f0060;
      case 0x74:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pNVar13 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar9 = (NodeArrayNode_vftable *)
                 NodeArrayNode(this,extraout_x1_16,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar9 != (NodeArrayNode_vftable *)0x0) {
          pNVar17 = (NodeArrayNode *)
                    FUN_001eddc0((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          *(undefined4 *)&pNVar17[1].vftablePtr = 0x1010133;
          pNVar17->vftablePtr = (NodeArrayNode_vftable *)&MemberExpr::vftable;
          pNVar17[2].vftablePtr = pNVar13;
          pNVar17[3].vftablePtr = (NodeArrayNode_vftable *)&DAT_00167f13;
          pNVar17[4].vftablePtr = (NodeArrayNode_vftable *)&DAT_00167f14;
          pNVar17[5].vftablePtr = pNVar9;
          return pNVar17;
        }
        return (NodeArrayNode *)0x0;
      case 0x76:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_d0,"/");
        NStack_2b8.vfunction4 = (vfunction4 *)local_d0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_c8;
        goto LAB_001f00f4;
      default:
        if (bVar1 != 0x65) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_c0,"*");
        local_1e0 = local_c0;
        lStack_1d8 = local_b8;
        goto LAB_001effd0;
      }
    }
    if (bVar1 == 0x56) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_e0,"/=");
      NStack_2b8.vfunction4 = (vfunction4 *)local_e0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_d8;
      goto LAB_001f00f4;
    }
    if (bVar1 == 0x61) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      pNVar13 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar13 != (NodeArrayNode_vftable *)0x0) {
        pNVar17 = (NodeArrayNode *)
                  FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        pNVar17[2].vftablePtr = pNVar13;
        *(bool *)&pNVar17[3].vftablePtr = cVar2 == cVar3;
        *(undefined4 *)&pNVar17[1].vftablePtr = 0x101013a;
        pNVar17->vftablePtr = (NodeArrayNode_vftable *)&DeleteExpr::vftable;
        *(undefined1 *)((long)&pNVar17[3].vftablePtr + 1) = 1;
        return pNVar17;
      }
      return (NodeArrayNode *)0x0;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
    pPVar15 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar15 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar17 = NodeArrayNode(this,extraout_x1_04,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar17 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_001eddc0((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar26 = "dynamic_cast";
    pvVar27 = (vfunction4 *)0x16351d;
    goto LAB_001efb24;
  case 0x65:
    cVar2 = *(char *)((long)&pNVar13->vfunction1 + 1);
    if (cVar2 == 'O') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_100,"^=");
      NStack_2b8.vfunction4 = (vfunction4 *)local_100;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_f8;
      goto LAB_001f00f4;
    }
    if (cVar2 == 'q') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_110,"==");
      NStack_2b8.vfunction4 = (vfunction4 *)local_110;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_108;
      goto LAB_001f00f4;
    }
    if (cVar2 == 'o') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_f0,"^");
      NStack_2b8.vfunction4 = (vfunction4 *)local_f0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_e8;
      goto LAB_001f00f4;
    }
    goto LAB_001eee7c;
  case 0x66:
    cVar2 = *(char *)((long)&pNVar13->vfunction1 + 1);
    if ((cVar2 != 'p') &&
       (((cVar2 != 'L' || (uVar25 < 3)) || (9 < *(byte *)((long)&pNVar13->vfunction1 + 2) - 0x30))))
    {
      pFVar16 = FoldExpr::FoldExpr((FoldExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
      return (NodeArrayNode *)pFVar16;
    }
    pFVar8 = FunctionParam::FunctionParam
                       ((FunctionParam *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7);
    return (NodeArrayNode *)pFVar8;
  case 0x67:
    cVar2 = *(char *)((long)&pNVar13->vfunction1 + 1);
    if (cVar2 == 't') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_130,">");
      NStack_2b8.vfunction4 = (vfunction4 *)local_130;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_128;
      goto LAB_001f00f4;
    }
    if (cVar2 == 'e') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_120,">=");
      NStack_2b8.vfunction4 = (vfunction4 *)local_120;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_118;
      goto LAB_001f00f4;
    }
    goto LAB_001eee7c;
  case 0x69:
    cVar2 = *(char *)((long)&pNVar13->vfunction1 + 1);
    if (cVar2 == 'l') {
      pNVar13 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      this->vftablePtr = pNVar13;
      lVar28 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      while ((pNVar13 == pNVar9 || (*(char *)&pNVar13->vfunction1 != 'E'))) {
        BracedExpr::BracedExpr
                  ((BracedExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (extraout_x0 == 0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_001eda9c(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        pNVar9 = this[1].vftablePtr;
        param_1 = extraout_x1_08;
        pNVar13 = this->vftablePtr;
      }
      pNVar9 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 1);
      auVar29 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar28,(long)pNVar9,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar28);
      pNVar17 = (NodeArrayNode *)
                FUN_001eddc0((long)(this + 0x66),0x28,pNVar9,param_3,param_4,param_5,param_6,param_7
                            );
      uVar21 = 0x101013f;
      pNVar17[2].vftablePtr = (NodeArrayNode_vftable *)0x0;
      *(undefined1 (*) [16])(pNVar17 + 3) = auVar29;
      pAVar23 = (ArraySubscriptExpr_vftable *)&InitListExpr::vftable;
LAB_001efdd4:
      *(undefined4 *)&pNVar17[1].vftablePtr = uVar21;
      pNVar17->vftablePtr = (NodeArrayNode_vftable *)pAVar23;
      return pNVar17;
    }
    if (cVar2 == 'x') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      pNVar13 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar9 = (NodeArrayNode_vftable *)
               NodeArrayNode(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar9 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar17 = (NodeArrayNode *)
                FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      pAVar23 = &ArraySubscriptExpr::vftable;
      uVar21 = 0x1010130;
      pNVar17[2].vftablePtr = pNVar13;
      pNVar17[3].vftablePtr = pNVar9;
      goto LAB_001efdd4;
    }
    goto LAB_001eee7c;
  case 0x6c:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (bVar1 < 0x73) {
      if (bVar1 == 0x53) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_160,"<<=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_160;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_158;
      }
      else {
        if (bVar1 != 0x65) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_140,"<=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_140;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_138;
      }
    }
    else if (bVar1 == 0x73) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_150,"<<");
      NStack_2b8.vfunction4 = (vfunction4 *)local_150;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_148;
    }
    else {
      if (bVar1 != 0x74) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_170,"<");
      NStack_2b8.vfunction4 = (vfunction4 *)local_170;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_168;
    }
    goto LAB_001f00f4;
  case 0x6d:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (bVar1 < 0x69) {
      if (bVar1 == 0x49) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_190,"-=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_190;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_188;
      }
      else {
        if (bVar1 != 0x4c) {
          if (bVar1 == 99) {
            this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
            pPVar10 = PointerToMemberConversionExpr::PointerToMemberConversionExpr
                                ((PointerToMemberConversionExpr *)this,param_1,param_2,param_3,
                                 param_4,param_5,param_6,param_7);
            return (NodeArrayNode *)pPVar10;
          }
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_1b0,"*=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_1b0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_1a8;
      }
      goto LAB_001f00f4;
    }
    if (bVar1 == 0x69) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_180,"-");
      NStack_2b8.vfunction4 = (vfunction4 *)local_180;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_178;
      goto LAB_001f00f4;
    }
    if (bVar1 == 0x6c) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_1a0,"*");
      NStack_2b8.vfunction4 = (vfunction4 *)local_1a0;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_198;
      goto LAB_001f00f4;
    }
    if (bVar1 != 0x6d) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
    this->vftablePtr = pNVar4;
    if ((pNVar4 != pNVar9) && (*(char *)&pNVar4->vfunction1 == '_')) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 3);
      FUN_001ebd10(&local_1c0,"--");
      local_1e0 = local_1c0;
      lStack_1d8 = lStack_1b8;
      goto LAB_001effd0;
    }
    local_2c0 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pcVar26 = "operator--";
LAB_001f0020:
    pNVar4 = (NodeArrayNode_vftable *)
             PostfixExpr::PostfixExpr
                       ((PostfixExpr *)this,&local_2c0,pcVar26 + 8,param_3,param_4,param_5,param_6,
                        param_7);
    break;
  case 0x6e:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    if (bVar1 < 0x74) {
      if (bVar1 == 0x61) {
LAB_001ef524:
        pNVar14 = NewExpr::NewExpr((NewExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                   param_7);
        return (NodeArrayNode *)pNVar14;
      }
      if (bVar1 == 0x65) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_1d0,"!=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_1d0;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_1c8;
        goto LAB_001f00f4;
      }
      if (bVar1 == 0x67) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_1e0,"-");
        goto LAB_001effd0;
      }
    }
    else {
      if (bVar1 == 0x74) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_1f0,"!");
        local_1e0 = local_1f0;
        lStack_1d8 = lStack_1e8;
        goto LAB_001effd0;
      }
      if (bVar1 == 0x78) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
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
      else if (bVar1 == 0x77) goto LAB_001ef524;
    }
    break;
  case 0x6f:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (bVar1 < 0x6f) {
      if (bVar1 != 0x52) {
        if (bVar1 != 0x6e) {
          return (NodeArrayNode *)0x0;
        }
        goto switchD_001eeec0_caseD_31;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_220,"|=");
      NStack_2b8.vfunction4 = (vfunction4 *)local_220;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_218;
    }
    else if (bVar1 == 0x6f) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_200,"||");
      NStack_2b8.vfunction4 = (vfunction4 *)local_200;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_1f8;
    }
    else {
      if (bVar1 != 0x72) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_210,"|");
      NStack_2b8.vfunction4 = (vfunction4 *)local_210;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_208;
    }
LAB_001f00f4:
    BinaryExpr::BinaryExpr
              ((BinaryExpr *)this,NStack_2b8.vfunction4,(long)NStack_2b8.operator_delete,param_3,
               param_4,param_5,param_6,param_7);
    return extraout_x0_03;
  case 0x70:
    cVar2 = *(char *)((long)&pNVar13->vfunction1 + 1);
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    switch(cVar2) {
    case 'l':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_240,"+");
      NStack_2b8.vfunction4 = (vfunction4 *)local_240;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_238;
      goto LAB_001f00f4;
    case 'm':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_230,"->*");
      NStack_2b8.vfunction4 = (vfunction4 *)local_230;
      NStack_2b8.operator_delete = (operator_delete *)pvStack_228;
      goto LAB_001f00f4;
    case 'n':
    case 'o':
    case 'q':
    case 'r':
      break;
    case 'p':
      pNVar4 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      this->vftablePtr = pNVar4;
      if ((pNVar4 != pNVar9) && (*(char *)&pNVar4->vfunction1 == '_')) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 3);
        FUN_001ebd10(&local_260,"++");
        local_1e0 = local_260;
        lStack_1d8 = lStack_258;
        goto LAB_001effd0;
      }
      local_2c0 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pcVar26 = "operator++";
      goto LAB_001f0020;
    case 's':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&local_270,"+");
      local_1e0 = local_270;
      lStack_1d8 = lStack_268;
LAB_001effd0:
      PrefixExpr::PrefixExpr
                ((PrefixExpr *)this,local_1e0,lStack_1d8,param_3,param_4,param_5,param_6,param_7);
      return extraout_x0_02;
    case 't':
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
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
      pcVar26 = "->";
LAB_001f0060:
      pNVar13 = (NodeArrayNode_vftable *)
                MemberExpr::MemberExpr
                          ((MemberExpr *)this,&local_2c0,pcVar26,&local_38,param_4,param_5,param_6,
                           param_7);
      return (NodeArrayNode *)pNVar13;
    default:
      if (cVar2 == 'L') {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&local_250,"+=");
        NStack_2b8.vfunction4 = (vfunction4 *)local_250;
        NStack_2b8.operator_delete = (operator_delete *)pvStack_248;
        goto LAB_001f00f4;
      }
    }
    break;
  case 0x71:
    if (*(char *)((long)&pNVar13->vfunction1 + 1) == 'u') {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      pNVar13 = (NodeArrayNode_vftable *)
                NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar17 = NodeArrayNode(this,extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar17 == (NodeArrayNode *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar11 = NodeArrayNode(this,extraout_x1_01,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pNVar11 == (NodeArrayNode *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      auVar29._8_8_ = pNVar11;
      auVar29._0_8_ = pNVar17;
      pNVar17 = (NodeArrayNode *)
                FUN_001eddc0((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                             param_7);
      uVar20 = 0x132;
      pCVar22 = (CallExpr_vftable *)&ConditionalExpr::vftable;
      goto LAB_001ef928;
    }
LAB_001eee7c:
    pNVar4 = (NodeArrayNode_vftable *)0x0;
    break;
  case 0x72:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (bVar1 < 99) {
      if (bVar1 == 0x4d) {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&NStack_2b8.vfunction4,"%=");
        NStack_2b8.vfunction4 = NStack_2b8.vfunction4;
        NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction7;
      }
      else {
        if (bVar1 != 0x53) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        FUN_001ebd10(&NStack_2b8.vfunction1,">>=");
        NStack_2b8.vfunction4 = (vfunction4 *)NStack_2b8.vfunction1;
        NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction1;
      }
      goto LAB_001f00f4;
    }
    if (bVar1 == 0x73) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&NStack_2b8.vfunction4,">>");
      NStack_2b8.vfunction4 = NStack_2b8.vfunction4;
      NStack_2b8.operator_delete = (operator_delete *)NStack_2b8.vfunction5;
      goto LAB_001f00f4;
    }
    if (bVar1 == 0x6d) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      FUN_001ebd10(&NStack_2b8.vfunction4,"%");
      goto LAB_001f00f4;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
    pPVar15 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar15 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar17 = NodeArrayNode(this,extraout_x1_02,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar17 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_001eddc0((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar26 = "reinterpret_cast";
    pvVar27 = (vfunction4 *)0x1634f6;
    goto LAB_001efb24;
  case 0x73:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (0x6e < bVar1) {
      switch(bVar1) {
      case 0x6f:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pSVar12 = SubobjectExpr::SubobjectExpr
                            ((SubobjectExpr *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                             param_7);
        return (NodeArrayNode *)pSVar12;
      case 0x70:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pNVar13 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar17 = (NodeArrayNode *)
                  FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        uVar20 = 0x122;
        pTVar24 = (ThrowExpr_vftable *)&ParameterPackExpansion::vftable;
LAB_001efeac:
        *(uint *)&pNVar17[1].vftablePtr = uVar20 | 0x1010000;
        pNVar17->vftablePtr = (NodeArrayNode_vftable *)pTVar24;
        pNVar17[2].vftablePtr = pNVar13;
        return pNVar17;
      default:
        return (NodeArrayNode *)0x0;
      case 0x72:
        goto switchD_001eeec0_caseD_31;
      case 0x74:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        local_2c0 = (NodeArrayNode_vftable *)
                    ParameterPackExpansion::ParameterPackExpansion
                              ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,
                               param_5,param_6,param_7);
        break;
      case 0x7a:
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pcVar26 = "sizeof (";
      goto LAB_001efef4;
    }
    if (bVar1 == 0x50) {
      pNVar13 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      this->vftablePtr = pNVar13;
      lVar28 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      while ((pNVar13 == pNVar9 || (*(char *)&pNVar13->vfunction1 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_001eda9c(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        pNVar9 = this[1].vftablePtr;
        param_1 = extraout_x1_14;
        pNVar13 = this->vftablePtr;
      }
      param_2 = (long)this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 1);
      auVar29 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar28,param_2,param_3,
                             param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar28);
      local_2c0 = (NodeArrayNode_vftable *)
                  FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                               param_7);
      local_2c0->vfunction1 = (vfunction1 *)auVar29._0_8_;
      local_2c0->vfunction4 = (vfunction4 *)auVar29._8_8_;
      ((FunctionParam_data *)&local_2c0->vfunction1)->offset_0x0 = 0x1010100;
      local_2c0->vfunction1 = (vfunction1 *)&vftable;
LAB_001f0200:
      EnclosingExpr::EnclosingExpr
                ((EnclosingExpr *)this,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
      return extraout_x0_04;
    }
    if (bVar1 == 0x5a) {
      pNVar13 = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      this->vftablePtr = pNVar13;
      if (pNVar9 != pNVar13) {
        if (*(char *)&pNVar13->vfunction1 == 'f') {
          local_2c0 = (NodeArrayNode_vftable *)
                      FunctionParam::FunctionParam
                                ((FunctionParam *)this,param_1,param_2,param_3,param_4,param_5,
                                 param_6,param_7);
          if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
            return (NodeArrayNode *)0x0;
          }
          goto LAB_001f0200;
        }
        if (*(char *)&pNVar13->vfunction1 == 'T') {
          pNVar13 = (NodeArrayNode_vftable *)
                    ForwardTemplateReference::ForwardTemplateReference
                              ((ForwardTemplateReference *)this,param_1,param_2,param_3,param_4,
                               param_5,param_6,param_7);
          if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
            return (NodeArrayNode *)0x0;
          }
          pNVar17 = (NodeArrayNode *)
                    FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
          uVar20 = 0x137;
          pTVar24 = (ThrowExpr_vftable *)&SizeofParamPackExpr::vftable;
          goto LAB_001efeac;
        }
      }
      goto LAB_001eee7c;
    }
    if (bVar1 != 99) {
      return (NodeArrayNode *)0x0;
    }
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
    pPVar15 = ParameterPackExpansion::ParameterPackExpansion
                        ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar15 == (ParameterPackExpansion *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar17 = NodeArrayNode(this,extraout_x1_07,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pNVar17 == (NodeArrayNode *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pNVar4 = (NodeArrayNode_vftable *)
             FUN_001eddc0((long)(this + 0x66),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
    pcVar26 = "static_cast";
    pvVar27 = (vfunction4 *)0x163510;
LAB_001efb24:
    ((EnclosingExpr_data *)&pNVar4->vfunction1)->offset_0x0 = 0x1010136;
    pNVar4->vfunction1 = (vfunction1 *)&CastExpr::vftable;
    pNVar4->vfunction1 = (vfunction1 *)pcVar26;
    pNVar4->vfunction4 = pvVar27;
    pNVar4->vfunction5 = (vfunction5 *)pPVar15;
    pNVar4->vfunction4 = (vfunction4 *)pNVar17;
    break;
  case 0x74:
    bVar1 = *(byte *)((long)&pNVar13->vfunction1 + 1);
    if (0x6b < bVar1) {
      if (bVar1 != 0x6c) {
        if (bVar1 == 0x72) {
          this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
          pNVar18 = NameType::NameType((NameType *)this,"throw",param_2,param_3,param_4,param_5,
                                       param_6,param_7);
          return (NodeArrayNode *)pNVar18;
        }
        if (bVar1 != 0x77) {
          return (NodeArrayNode *)0x0;
        }
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
        pNVar13 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        pNVar17 = (NodeArrayNode *)
                  FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                               param_7);
        uVar20 = 0x141;
        pTVar24 = &ThrowExpr::vftable;
        goto LAB_001efeac;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      pNVar13 = (NodeArrayNode_vftable *)
                ParameterPackExpansion::ParameterPackExpansion
                          ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
      if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      lVar28 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
      uVar19 = extraout_x1_10;
      while ((pNVar9 = this->vftablePtr, pNVar9 == this[1].vftablePtr ||
             (*(char *)&pNVar9->vfunction1 != 'E'))) {
        BracedExpr::BracedExpr
                  ((BracedExpr *)this,uVar19,param_2,param_3,param_4,param_5,param_6,param_7);
        if (extraout_x0_00 == 0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_001eda9c(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar19 = extraout_x1_11;
      }
      pNVar4 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar9->vfunction1 + 1);
      auVar29 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar28,(long)pNVar4,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar28);
      pNVar17 = (NodeArrayNode *)
                FUN_001eddc0((long)(this + 0x66),0x28,pNVar4,param_3,param_4,param_5,param_6,param_7
                            );
      uVar20 = 0x13f;
      pCVar22 = (CallExpr_vftable *)&InitListExpr::vftable;
      goto LAB_001ef928;
    }
    if (bVar1 == 0x65) {
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      local_2c0 = (NodeArrayNode_vftable *)
                  NodeArrayNode(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      if (bVar1 != 0x69) {
        return (NodeArrayNode *)0x0;
      }
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 2);
      local_2c0 = (NodeArrayNode_vftable *)
                  ParameterPackExpansion::ParameterPackExpansion
                            ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                             param_6,param_7);
    }
    if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    pcVar26 = "typeid (";
LAB_001efef4:
    pNVar4 = (NodeArrayNode_vftable *)
             EnclosingExpr::EnclosingExpr
                       ((EnclosingExpr *)this,pcVar26,&local_2c0,param_3,param_4,param_5,param_6,
                        param_7);
    break;
  case 0x75:
    this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar13->vfunction1 + 1);
    pNVar13 = (NodeArrayNode_vftable *)
              NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                 param_7);
    if (pNVar13 == (NodeArrayNode_vftable *)0x0) {
      return (NodeArrayNode *)0x0;
    }
    auVar29 = (**(code **)(pNVar13->vfunction1 + 0x30))();
    pcVar26 = auVar29._0_8_;
    FUN_001ebd10(&local_2c0,"__uuidof");
    pNVar9 = local_2c0;
    if ((long)auVar29._8_8_ - (long)pcVar26 == (long)NStack_2b8.vfunction1 - (long)local_2c0) {
      for (; pcVar26 != auVar29._8_8_; pcVar26 = pcVar26 + 1) {
        if (*pcVar26 != *(char *)&pNVar9->vfunction1) goto LAB_001ef89c;
        pNVar9 = (NodeArrayNode_vftable *)((long)&pNVar9->vfunction1 + 1);
      }
      pNVar9 = this->vftablePtr;
      if ((ulong)((long)this[1].vftablePtr - (long)pNVar9) < 2) goto LAB_001eee7c;
      if (*(char *)&pNVar9->vfunction1 == 'z') {
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar9->vfunction1 + 1);
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,extraout_x1_03,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      }
      else {
        if (*(char *)&pNVar9->vfunction1 != 't') goto LAB_001ef89c;
        this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar9->vfunction1 + 1);
        local_2c0 = (NodeArrayNode_vftable *)
                    ParameterPackExpansion::ParameterPackExpansion
                              ((ParameterPackExpansion *)this,extraout_x1_03,param_2,param_3,param_4
                               ,param_5,param_6,param_7);
      }
      if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
        return (NodeArrayNode *)0x0;
      }
      pNVar4 = &NStack_2b8;
      auVar29 = FUN_001f250c((long)this,&local_2c0,(long)pNVar4,param_3,param_4,param_5,param_6,
                             param_7);
    }
    else {
LAB_001ef89c:
      lVar28 = (long)this[3].vftablePtr - (long)this[2].vftablePtr;
      uVar19 = extraout_x1_03;
      while ((pNVar9 = this->vftablePtr, pNVar9 == this[1].vftablePtr ||
             (*(char *)&pNVar9->vfunction1 != 'E'))) {
        local_2c0 = (NodeArrayNode_vftable *)
                    NodeArrayNode(this,uVar19,param_2,param_3,param_4,param_5,param_6,param_7);
        if (local_2c0 == (NodeArrayNode_vftable *)0x0) {
          return (NodeArrayNode *)0x0;
        }
        FUN_001eda9c(this + 2,&local_2c0,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar19 = extraout_x1_09;
      }
LAB_001ef8e4:
      pNVar4 = this[3].vftablePtr;
      this->vftablePtr = (NodeArrayNode_vftable *)((long)&pNVar9->vfunction1 + 1);
      auVar29 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + (lVar28 >> 3),
                             (long)pNVar4,param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr =
           (NodeArrayNode_vftable *)(&(this[2].vftablePtr)->vfunction1 + (lVar28 >> 3));
    }
    pNVar17 = (NodeArrayNode *)
              FUN_001eddc0((long)(this + 0x66),0x28,pNVar4,param_3,param_4,param_5,param_6,param_7);
    uVar20 = 0x138;
    pCVar22 = &CallExpr::vftable;
LAB_001ef928:
    *(uint *)&pNVar17[1].vftablePtr = uVar20 | 0x1010000;
    pNVar17->vftablePtr = (NodeArrayNode_vftable *)pCVar22;
    pNVar17[2].vftablePtr = pNVar13;
    *(undefined1 (*) [16])(pNVar17 + 3) = auVar29;
    return pNVar17;
  }
  return (NodeArrayNode *)pNVar4;
}


// ==== 001f0210  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=112

EnclosingExpr * __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,char *param_1,undefined8 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  EnclosingExpr *pEVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pEVar1 = (EnclosingExpr *)
           FUN_001eddc0((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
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


// ==== 001f0280  (anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr  size=1488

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
  EnableIfAttr *pEVar7;
  IntegerLiteral *pIVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  EnumLiteral_vftable *pEVar13;
  LambdaExpr_vftable *pLVar14;
  FloatLiteralImpl<float>_vftable *pFVar15;
  ulong uVar16;
  BoolExpr_vftable *pBVar17;
  long lVar18;
  undefined1 auVar19 [16];
  char *local_50;
  char *pcStack_48;
  
  pBVar4 = this->vftablePtr;
  pBVar2 = this[1].vftablePtr;
  if (pBVar4 == pBVar2) {
    return (BoolExpr *)0x0;
  }
  if (*(char *)&pBVar4->vfunction1 != 'L') {
    return (BoolExpr *)0x0;
  }
  pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 1);
  uVar16 = (long)pBVar2 - (long)pBVar1;
  this->vftablePtr = pBVar1;
  if (pBVar2 == pBVar1) {
switchD_001f02e8_caseD_42:
    pBVar4 = (BoolExpr_vftable *)
             ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    if (pBVar4 == (BoolExpr_vftable *)0x0) {
      return (BoolExpr *)0x0;
    }
    auVar19 = FUN_001ec640((long *)this,1);
    if (auVar19._0_8_ == auVar19._8_8_) {
      return (BoolExpr *)0x0;
    }
    pBVar2 = this->vftablePtr;
    if (pBVar2 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar2->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction1 + 1);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7);
    pEVar13 = &EnumLiteral::vftable;
    uVar11 = 0x1010145;
    pBVar5[2].vftablePtr = pBVar4;
    *(undefined1 (*) [16])(pBVar5 + 3) = auVar19;
LAB_001f03a8:
    *(undefined4 *)&pBVar5[1].vftablePtr = uVar11;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pEVar13;
    return pBVar5;
  }
  switch(*(undefined1 *)&pBVar1->vfunction1) {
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
    if (*(char *)&pBVar2->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction1 + 1);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar12 = 0x143;
    pLVar14 = (LambdaExpr_vftable *)&StringLiteral::vftable;
    goto LAB_001f0470;
  default:
    goto switchD_001f02e8_caseD_42;
  case 0x44:
    if (uVar16 < 3) {
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    do {
      if ((&DAT_001672c1)[lVar18] != *(char *)((long)&pBVar1->vfunction1 + lVar18)) {
        return (BoolExpr *)0x0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 3);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 4);
    pNVar6 = NameType::NameType((NameType *)this,"nullptr",param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (BoolExpr *)pNVar6;
  case 0x54:
    return (BoolExpr *)0x0;
  case 0x55:
    if (uVar16 < 2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)((long)&pBVar4->vfunction1 + 2) != 'l') {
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
    if (*(char *)&pBVar2->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar2->vfunction1 + 1);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar12 = 0x144;
    pLVar14 = &LambdaExpr::vftable;
LAB_001f0470:
    *(uint *)&pBVar5[1].vftablePtr = uVar12 | 0x1010000;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pLVar14;
    pBVar5[2].vftablePtr = pBVar4;
    return pBVar5;
  case 0x5f:
    if (uVar16 < 2) {
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    do {
      if ((&DAT_001670d6)[lVar18] != *(char *)((long)&pBVar1->vfunction1 + lVar18)) {
        return (BoolExpr *)0x0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 2);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 3);
    pEVar7 = EnableIfAttr::EnableIfAttr
                       ((EnableIfAttr *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7
                       );
    if (pEVar7 == (EnableIfAttr *)0x0) {
      return (BoolExpr *)0x0;
    }
    pBVar4 = this->vftablePtr;
    if (pBVar4 == this[1].vftablePtr) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar4->vfunction1 == 'E') {
      this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 1);
      return (BoolExpr *)pEVar7;
    }
    return (BoolExpr *)0x0;
  case 0x61:
    pcVar9 = "signed char";
    pcVar10 = "";
    break;
  case 0x62:
    if (uVar16 < 3) {
LAB_001f0504:
      FUN_001ebd10(&local_50,"b1E");
      pBVar4 = this->vftablePtr;
      uVar16 = (long)pcStack_48 - (long)local_50;
      pBVar2 = pBVar4;
      if ((ulong)((long)this[1].vftablePtr - (long)pBVar4) < uVar16) {
        return (BoolExpr *)0x0;
      }
      while( true ) {
        if (local_50 == pcStack_48) {
          this->vftablePtr = (BoolExpr_vftable *)((long)pBVar4 + uVar16);
          pBVar5 = (BoolExpr *)
                   FUN_001eddc0((long)(this + 0x66),0x10,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          *(undefined4 *)&pBVar5[1].vftablePtr = 0x1010142;
          pBVar5->vftablePtr = &vftable;
          *(undefined1 *)((long)&pBVar5[1].vftablePtr + 4) = 1;
          return pBVar5;
        }
        if (*local_50 != *(char *)&pBVar2->vfunction1) break;
        local_50 = local_50 + 1;
        pBVar2 = (BoolExpr_vftable *)((long)&pBVar2->vfunction1 + 1);
      }
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    do {
      if ((&DAT_001672e9)[lVar18] != *(char *)((long)&pBVar1->vfunction1 + lVar18))
      goto LAB_001f0504;
      lVar18 = lVar18 + 1;
    } while (lVar18 != 3);
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 4);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x10,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar11 = 0x1010142;
    *(undefined1 *)((long)&pBVar5[1].vftablePtr + 4) = 0;
    pEVar13 = (EnumLiteral_vftable *)&vftable;
    goto LAB_001f03a8;
  case 99:
    pcVar9 = "char";
    pcVar10 = "";
    break;
  case 100:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 0x11) {
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    pBVar17 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction1 + lVar18));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0x10);
    this->vftablePtr = pBVar17;
    if (pBVar17 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar17->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 3);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar12 = 0x148;
    pFVar15 = (FloatLiteralImpl<float>_vftable *)&FloatLiteralImpl<double>::vftable;
    goto LAB_001f083c;
  case 0x65:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 0x21) {
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    pBVar17 = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction1 + lVar18));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0x20);
    this->vftablePtr = pBVar17;
    if (pBVar17 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar17->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction5 + 3);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar12 = 0x149;
    pFVar15 = (FloatLiteralImpl<float>_vftable *)&FloatLiteralImpl<long_double>::vftable;
    goto LAB_001f083c;
  case 0x66:
    pBVar1 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    this->vftablePtr = pBVar1;
    if ((ulong)((long)pBVar2 - (long)pBVar1) < 9) {
      return (BoolExpr *)0x0;
    }
    lVar18 = 0;
    pBVar17 = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    do {
      iVar3 = isxdigit((uint)*(byte *)((long)&pBVar1->vfunction1 + lVar18));
      if (iVar3 == 0) {
        return (BoolExpr *)0x0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 8);
    this->vftablePtr = pBVar17;
    if (pBVar17 == pBVar2) {
      return (BoolExpr *)0x0;
    }
    if (*(char *)&pBVar17->vfunction1 != 'E') {
      return (BoolExpr *)0x0;
    }
    this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 3);
    pBVar5 = (BoolExpr *)
             FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar12 = 0x147;
    pFVar15 = &FloatLiteralImpl<float>::vftable;
LAB_001f083c:
    *(uint *)&pBVar5[1].vftablePtr = uVar12 | 0x1010000;
    pBVar5->vftablePtr = (BoolExpr_vftable *)pFVar15;
    pBVar5[2].vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
    pBVar5[3].vftablePtr = pBVar17;
    return pBVar5;
  case 0x68:
    pcVar9 = "unsigned char";
    pcVar10 = "";
    break;
  case 0x69:
    pcVar9 = "";
    pcVar10 = pcVar9;
    break;
  case 0x6a:
    pcVar9 = "u";
    goto LAB_001f06ec;
  case 0x6c:
    pcVar9 = "l";
LAB_001f06ec:
    pcVar10 = pcVar9 + 1;
    break;
  case 0x6d:
    pcVar9 = "ul";
    goto LAB_001f0758;
  case 0x6e:
    pcVar9 = "__int128";
    pcVar10 = "";
    break;
  case 0x6f:
    pcVar9 = "unsigned __int128";
    pcVar10 = "";
    break;
  case 0x73:
    pcVar9 = "short";
    pcVar10 = "";
    break;
  case 0x74:
    pcVar9 = "unsigned short";
    pcVar10 = "";
    break;
  case 0x77:
    pcVar9 = "wchar_t";
    pcVar10 = "";
    break;
  case 0x78:
    pcVar9 = "ll";
LAB_001f0758:
    pcVar10 = pcVar9 + 2;
    break;
  case 0x79:
    pcVar9 = "ull";
    pcVar10 = "";
  }
  this->vftablePtr = (BoolExpr_vftable *)((long)&pBVar4->vfunction1 + 2);
  pIVar8 = IntegerLiteral::IntegerLiteral
                     ((IntegerLiteral *)this,pcVar9,pcVar10,param_3,param_4,param_5,param_6,param_7)
  ;
  return (BoolExpr *)pIVar8;
}


// ==== 001f0850  (anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam  size=384

FunctionParam * __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam
          (FunctionParam *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FunctionParam *pFVar1;
  NameType *pNVar2;
  FunctionParam_vftable *pFVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  pFVar3 = this->vftablePtr;
  uVar4 = *(long *)&this->data - (long)pFVar3;
  if (2 < uVar4) {
    lVar5 = 0;
    while ((&DAT_001670f1)[lVar5] == *(char *)((long)&pFVar3->vfunction1 + lVar5)) {
      lVar5 = lVar5 + 1;
      if (lVar5 == 3) {
        this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction1 + 3);
        pNVar2 = NameType::NameType((NameType *)this,"this",param_2,param_3,param_4,param_5,param_6,
                                    param_7);
        return (FunctionParam *)pNVar2;
      }
    }
  }
  if (uVar4 < 2) {
    return (FunctionParam *)0x0;
  }
  lVar5 = 0;
  do {
    if ((&DAT_001648df)[lVar5] != *(char *)((long)&pFVar3->vfunction1 + lVar5)) {
      if (uVar4 < 2) {
        return (FunctionParam *)0x0;
      }
      lVar5 = 0;
      do {
        if ((&DAT_0016725f)[lVar5] != *(char *)((long)&pFVar3->vfunction1 + lVar5)) {
          return (FunctionParam *)0x0;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 2);
      this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction1 + 2);
      auVar6 = FUN_001ec640((long *)this,0);
      if (auVar6._0_8_ == auVar6._8_8_) {
        return (FunctionParam *)0x0;
      }
      pFVar3 = this->vftablePtr;
      if (pFVar3 == *(FunctionParam_vftable **)&this->data) {
        return (FunctionParam *)0x0;
      }
      if (*(char *)&pFVar3->vfunction1 != 'p') {
        return (FunctionParam *)0x0;
      }
      pFVar3 = (FunctionParam_vftable *)((long)&pFVar3->vfunction1 + 1);
      goto LAB_001f08a0;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  pFVar3 = (FunctionParam_vftable *)((long)&pFVar3->vfunction1 + 2);
LAB_001f08a0:
  this->vftablePtr = pFVar3;
  FUN_001ee4b4((long *)this);
  auVar6 = FUN_001ec640((long *)this,0);
  pFVar3 = this->vftablePtr;
  if ((pFVar3 != *(FunctionParam_vftable **)&this->data) && (*(char *)&pFVar3->vfunction1 == '_')) {
    this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction1 + 1);
    pFVar1 = (FunctionParam *)
             FUN_001eddc0((long)this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    *&(pFVar1->data).offset_0x8 = auVar6;
    (pFVar1->data).offset_0x0 = 0x101013c;
    pFVar1->vftablePtr = &vftable;
    return pFVar1;
  }
  return (FunctionParam *)0x0;
}


// ==== 001f09d0  (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr  size=3052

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
  if (*(char *)&pFVar8->vfunction1 != 'f') {
    return (FoldExpr *)0x0;
  }
  pFVar1 = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 1);
  this->vftablePtr = pFVar1;
  if (pFVar2 == pFVar1) {
    return (FoldExpr *)0x0;
  }
  bVar3 = *(byte *)&pFVar1->vfunction1;
  bVar4 = true;
  if (bVar3 < 0x6c) {
    if (bVar3 != 0x4c) {
      if (bVar3 != 0x52) {
        return (FoldExpr *)0x0;
      }
LAB_001f0a48:
      bVar4 = false;
    }
  }
  else if (bVar3 != 0x6c) {
    if (bVar3 != 0x72) {
      return (FoldExpr *)0x0;
    }
    goto LAB_001f0a48;
  }
  pFVar1 = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 2);
  uVar9 = (long)pFVar2 - (long)pFVar1;
  this->vftablePtr = pFVar1;
  if (1 < uVar9) {
    lVar10 = 0;
    do {
      if ((&DAT_00166f44)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
        lVar10 = 0;
        goto LAB_001f0e6c;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 2);
    pcVar7 = "&&";
    goto LAB_001f0f08;
  }
LAB_001f0a60:
  FUN_001ebd10(&local_60,"eO");
  pFVar8 = this->vftablePtr;
  uVar9 = (long)pcStack_58 - (long)local_60;
  pFVar2 = pFVar8;
  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0a88:
    FUN_001ebd10(&local_70,"eq");
    pFVar8 = this->vftablePtr;
    uVar9 = (long)pcStack_68 - (long)local_70;
    pFVar2 = pFVar8;
    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0ab0:
      FUN_001ebd10(&local_80,"ge");
      pFVar8 = this->vftablePtr;
      uVar9 = (long)pcStack_78 - (long)local_80;
      pFVar2 = pFVar8;
      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0ad8:
        FUN_001ebd10(&local_90,"gt");
        pFVar8 = this->vftablePtr;
        uVar9 = (long)pcStack_88 - (long)local_90;
        pFVar2 = pFVar8;
        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0b00:
          FUN_001ebd10(&local_a0,"le");
          pFVar8 = this->vftablePtr;
          uVar9 = (long)pcStack_98 - (long)local_a0;
          pFVar2 = pFVar8;
          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0b28:
            FUN_001ebd10(&local_b0,"ls");
            pFVar8 = this->vftablePtr;
            uVar9 = (long)pcStack_a8 - (long)local_b0;
            pFVar2 = pFVar8;
            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0b50:
              FUN_001ebd10(&local_c0,"lS");
              pFVar8 = this->vftablePtr;
              uVar9 = (long)pcStack_b8 - (long)local_c0;
              pFVar2 = pFVar8;
              if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0b78:
                FUN_001ebd10(&local_d0,"lt");
                pFVar8 = this->vftablePtr;
                uVar9 = (long)pcStack_c8 - (long)local_d0;
                pFVar2 = pFVar8;
                if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0ba0:
                  FUN_001ebd10(&local_e0,"mi");
                  pFVar8 = this->vftablePtr;
                  uVar9 = (long)pcStack_d8 - (long)local_e0;
                  pFVar2 = pFVar8;
                  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0bc8:
                    FUN_001ebd10(&local_f0,"mI");
                    pFVar8 = this->vftablePtr;
                    uVar9 = (long)pcStack_e8 - (long)local_f0;
                    pFVar2 = pFVar8;
                    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0bf0:
                      FUN_001ebd10(&local_100,"ml");
                      pFVar8 = this->vftablePtr;
                      uVar9 = (long)pcStack_f8 - (long)local_100;
                      pFVar2 = pFVar8;
                      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0c18:
                        FUN_001ebd10(&local_110,"mL");
                        pFVar8 = this->vftablePtr;
                        uVar9 = (long)pcStack_108 - (long)local_110;
                        pFVar2 = pFVar8;
                        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0c40:
                          FUN_001ebd10(&local_120,"ne");
                          pFVar8 = this->vftablePtr;
                          uVar9 = (long)pcStack_118 - (long)local_120;
                          pFVar2 = pFVar8;
                          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0c68:
                            FUN_001ebd10(&local_130,"oo");
                            pFVar8 = this->vftablePtr;
                            uVar9 = (long)pcStack_128 - (long)local_130;
                            pFVar2 = pFVar8;
                            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0c90:
                              FUN_001ebd10(&local_140,"or");
                              pFVar8 = this->vftablePtr;
                              uVar9 = (long)pcStack_138 - (long)local_140;
                              pFVar2 = pFVar8;
                              if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0cb8:
                                FUN_001ebd10(&local_150,"oR");
                                pFVar8 = this->vftablePtr;
                                uVar9 = (long)pcStack_148 - (long)local_150;
                                pFVar2 = pFVar8;
                                if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0ce0:
                                  FUN_001ebd10(&local_160,"pl");
                                  pFVar8 = this->vftablePtr;
                                  uVar9 = (long)pcStack_158 - (long)local_160;
                                  pFVar2 = pFVar8;
                                  if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0d08:
                                    FUN_001ebd10(&local_170,"pL");
                                    pFVar8 = this->vftablePtr;
                                    uVar9 = (long)pcStack_168 - (long)local_170;
                                    pFVar2 = pFVar8;
                                    if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0d30:
                                      FUN_001ebd10(&local_180,"rm");
                                      pFVar8 = this->vftablePtr;
                                      uVar9 = (long)pcStack_178 - (long)local_180;
                                      pFVar2 = pFVar8;
                                      if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0d58:
                                        FUN_001ebd10(&local_190,"rM");
                                        pFVar8 = this->vftablePtr;
                                        uVar9 = (long)pcStack_188 - (long)local_190;
                                        pFVar2 = pFVar8;
                                        if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9) {
LAB_001f0d80:
                                          FUN_001ebd10(&local_1a0,"rs");
                                          pFVar8 = this->vftablePtr;
                                          uVar9 = (long)pcStack_198 - (long)local_1a0;
                                          pFVar2 = pFVar8;
                                          if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9)
                                          {
LAB_001f0da8:
                                            FUN_001ebd10(&local_1b0,"rS");
                                            pFVar8 = this->vftablePtr;
                                            uVar9 = (long)pcStack_1a8 - (long)local_1b0;
                                            pFVar2 = pFVar8;
                                            if ((ulong)(*(long *)&this->data - (long)pFVar8) < uVar9
                                               ) {
                                              return (FoldExpr *)0x0;
                                            }
                                            for (; local_1b0 != pcStack_1a8;
                                                local_1b0 = local_1b0 + 1) {
                                              if (*local_1b0 != *(char *)&pFVar2->vfunction1) {
                                                return (FoldExpr *)0x0;
                                              }
                                              pFVar2 = (FoldExpr_vftable *)
                                                       ((long)&pFVar2->vfunction1 + 1);
                                            }
                                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                            pcVar7 = ">>=";
                                          }
                                          else {
                                            for (; local_1a0 != pcStack_198;
                                                local_1a0 = local_1a0 + 1) {
                                              if (*local_1a0 != *(char *)&pFVar2->vfunction1)
                                              goto LAB_001f0da8;
                                              pFVar2 = (FoldExpr_vftable *)
                                                       ((long)&pFVar2->vfunction1 + 1);
                                            }
                                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                            pcVar7 = ">>";
                                          }
                                        }
                                        else {
                                          for (; local_190 != pcStack_188; local_190 = local_190 + 1
                                              ) {
                                            if (*local_190 != *(char *)&pFVar2->vfunction1)
                                            goto LAB_001f0d80;
                                            pFVar2 = (FoldExpr_vftable *)
                                                     ((long)&pFVar2->vfunction1 + 1);
                                          }
                                          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                          pcVar7 = "%=";
                                        }
                                      }
                                      else {
                                        for (; local_180 != pcStack_178; local_180 = local_180 + 1)
                                        {
                                          if (*local_180 != *(char *)&pFVar2->vfunction1)
                                          goto LAB_001f0d58;
                                          pFVar2 = (FoldExpr_vftable *)
                                                   ((long)&pFVar2->vfunction1 + 1);
                                        }
                                        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                        pcVar7 = "%";
                                      }
                                    }
                                    else {
                                      for (; local_170 != pcStack_168; local_170 = local_170 + 1) {
                                        if (*local_170 != *(char *)&pFVar2->vfunction1)
                                        goto LAB_001f0d30;
                                        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1)
                                        ;
                                      }
                                      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                      pcVar7 = "+=";
                                    }
                                  }
                                  else {
                                    for (; local_160 != pcStack_158; local_160 = local_160 + 1) {
                                      if (*local_160 != *(char *)&pFVar2->vfunction1)
                                      goto LAB_001f0d08;
                                      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                                    }
                                    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                    pcVar7 = "+";
                                  }
                                }
                                else {
                                  for (; local_150 != pcStack_148; local_150 = local_150 + 1) {
                                    if (*local_150 != *(char *)&pFVar2->vfunction1)
                                    goto LAB_001f0ce0;
                                    pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                                  }
                                  pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                  pcVar7 = "|=";
                                }
                              }
                              else {
                                for (; local_140 != pcStack_138; local_140 = local_140 + 1) {
                                  if (*local_140 != *(char *)&pFVar2->vfunction1) goto LAB_001f0cb8;
                                  pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                                }
                                pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                                pcVar7 = "|";
                              }
                            }
                            else {
                              for (; local_130 != pcStack_128; local_130 = local_130 + 1) {
                                if (*local_130 != *(char *)&pFVar2->vfunction1) goto LAB_001f0c90;
                                pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                              }
                              pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                              pcVar7 = "||";
                            }
                          }
                          else {
                            for (; local_120 != pcStack_118; local_120 = local_120 + 1) {
                              if (*local_120 != *(char *)&pFVar2->vfunction1) goto LAB_001f0c68;
                              pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                            }
                            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                            pcVar7 = "!=";
                          }
                        }
                        else {
                          for (; local_110 != pcStack_108; local_110 = local_110 + 1) {
                            if (*local_110 != *(char *)&pFVar2->vfunction1) goto LAB_001f0c40;
                            pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                          }
                          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                          pcVar7 = "*=";
                        }
                      }
                      else {
                        for (; local_100 != pcStack_f8; local_100 = local_100 + 1) {
                          if (*local_100 != *(char *)&pFVar2->vfunction1) goto LAB_001f0c18;
                          pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                        }
                        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                        pcVar7 = "*";
                      }
                    }
                    else {
                      for (; local_f0 != pcStack_e8; local_f0 = local_f0 + 1) {
                        if (*local_f0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0bf0;
                        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                      }
                      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                      pcVar7 = "-=";
                    }
                  }
                  else {
                    for (; local_e0 != pcStack_d8; local_e0 = local_e0 + 1) {
                      if (*local_e0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0bc8;
                      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                    }
                    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                    pcVar7 = "-";
                  }
                }
                else {
                  for (; local_d0 != pcStack_c8; local_d0 = local_d0 + 1) {
                    if (*local_d0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0ba0;
                    pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                  }
                  pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                  pcVar7 = "<";
                }
              }
              else {
                for (; local_c0 != pcStack_b8; local_c0 = local_c0 + 1) {
                  if (*local_c0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0b78;
                  pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
                }
                pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
                pcVar7 = "<<=";
              }
            }
            else {
              for (; local_b0 != pcStack_a8; local_b0 = local_b0 + 1) {
                if (*local_b0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0b50;
                pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
              }
              pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
              pcVar7 = "<<";
            }
          }
          else {
            for (; local_a0 != pcStack_98; local_a0 = local_a0 + 1) {
              if (*local_a0 != *(char *)&pFVar2->vfunction1) goto LAB_001f0b28;
              pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
            }
            pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
            pcVar7 = "<=";
          }
        }
        else {
          for (; local_90 != pcStack_88; local_90 = local_90 + 1) {
            if (*local_90 != *(char *)&pFVar2->vfunction1) goto LAB_001f0b00;
            pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
          }
          pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
          pcVar7 = ">";
        }
      }
      else {
        for (; local_80 != pcStack_78; local_80 = local_80 + 1) {
          if (*local_80 != *(char *)&pFVar2->vfunction1) goto LAB_001f0ad8;
          pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
        }
        pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
        pcVar7 = ">=";
      }
    }
    else {
      for (; local_70 != pcStack_68; local_70 = local_70 + 1) {
        if (*local_70 != *(char *)&pFVar2->vfunction1) goto LAB_001f0ab0;
        pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
      }
      pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
      pcVar7 = "==";
    }
  }
  else {
    for (; local_60 != pcStack_58; local_60 = local_60 + 1) {
      if (*local_60 != *(char *)&pFVar2->vfunction1) goto LAB_001f0a88;
      pFVar2 = (FoldExpr_vftable *)((long)&pFVar2->vfunction1 + 1);
    }
    pFVar8 = (FoldExpr_vftable *)((long)pFVar8 + uVar9);
    pcVar7 = "^=";
  }
  goto LAB_001f1534;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f0e6c:
    if ((&DAT_00164d07)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      lVar10 = 0;
      goto LAB_001f0ee0;
    }
  }
  pcVar7 = "&";
  goto LAB_001f0fbc;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f0ee0:
    if ((&DAT_00167231)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      lVar10 = 0;
      goto LAB_001f0f94;
    }
  }
  pcVar7 = "&=";
  goto LAB_001f0f08;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f0f94:
    if ((&DAT_00167152)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      lVar10 = 0;
      goto LAB_001f1010;
    }
  }
  pcVar7 = "=";
  goto LAB_001f0fbc;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f1010:
    if ((&DAT_00164d58)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      if (uVar9 < 2) goto LAB_001f0a60;
      lVar10 = 0;
      goto LAB_001f10c8;
    }
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 4);
  pcVar7 = ",";
  goto LAB_001f1534;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f10c8:
    if ("GroupIds"[lVar10 + 6] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      if (uVar9 < 2) goto LAB_001f0a60;
      lVar10 = 0;
      goto LAB_001f11bc;
    }
  }
  pcVar7 = ".*";
LAB_001f0f08:
  pcVar13 = pcVar7 + 2;
  goto LAB_001f0fc0;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f11bc:
    if ((&DAT_00162f12)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      if (uVar9 < 2) goto LAB_001f0a60;
      lVar10 = 0;
      goto LAB_001f12ec;
    }
  }
  pcVar7 = "/";
LAB_001f0fbc:
  pcVar13 = pcVar7 + 1;
LAB_001f0fc0:
  this->vftablePtr = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 4);
  goto LAB_001f1544;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f12ec:
    if ((&DAT_001670ee)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) {
      if (uVar9 < 2) goto LAB_001f0a60;
      lVar10 = 0;
      goto LAB_001f13e0;
    }
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 4);
  pcVar7 = "/=";
  goto LAB_001f1534;
  while (lVar10 = lVar10 + 1, lVar10 != 2) {
LAB_001f13e0:
    if ((&DAT_00164a20)[lVar10] != *(char *)((long)&pFVar1->vfunction1 + lVar10)) goto LAB_001f0a60;
  }
  pFVar8 = (FoldExpr_vftable *)((long)&pFVar8->vfunction1 + 4);
  pcVar7 = "^";
LAB_001f1534:
  this->vftablePtr = pFVar8;
  FUN_001ebd10(&local_50,pcVar7);
  param_1 = extraout_x1;
  pcVar7 = local_50;
  pcVar13 = pcStack_48;
LAB_001f1544:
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
             FUN_001eddc0((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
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


// ==== 001f15bc  (anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr  size=112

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
    puVar3 = FUN_001eddc0((long)(this + 0x11),0x30,lVar4,param_3,param_4,param_5,param_6,param_7);
    puVar3[2] = pNVar1;
    puVar3[3] = param_1;
    puVar3[4] = param_2;
    puVar3[5] = pNVar2;
    *(undefined4 *)(puVar3 + 1) = 0x101012f;
    *puVar3 = &vftable;
  }
  return;
}


// ==== 001f162c  (anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr  size=96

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
    puVar2 = FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,lVar3,param_3,param_4,param_5,
                          param_6,param_7);
    puVar2[2] = param_1;
    puVar2[3] = param_2;
    puVar2[4] = pNVar1;
    *(undefined4 *)(puVar2 + 1) = 0x101013b;
    *puVar2 = &vftable;
  }
  return;
}


// ==== 001f168c  (anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr  size=432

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
      if ((&DAT_00162f15)[lVar6] != *(char *)((long)&pCVar7->vfunction1 + lVar6)) {
        return (ConversionExpr *)0x0;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    uVar1 = *(undefined1 *)&this[0x13].data.offset_0x8;
    *(undefined1 *)&this[0x13].data.offset_0x8 = 0;
    this->vftablePtr = (ConversionExpr_vftable *)((long)&pCVar7->vfunction1 + 2);
                    /* try { // try from 001f1700 to 001f1707 has its CatchHandler @ 001f183c */
    pPVar2 = ParameterPackExpansion::ParameterPackExpansion
                       ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
    *(undefined1 *)&this[0x13].data.offset_0x8 = uVar1;
    if (pPVar2 != (ParameterPackExpansion *)0x0) {
      pCVar7 = this->vftablePtr;
      pCVar5 = *(ConversionExpr_vftable **)&this->data;
      if ((pCVar7 != pCVar5) && (*(char *)&pCVar7->vfunction1 == '_')) {
        puVar9 = (this->data).offset_0x10;
        pCVar7 = (ConversionExpr_vftable *)((long)&pCVar7->vfunction1 + 1);
        ppuVar10 = &(this->data).offset_0x8;
        puVar8 = *ppuVar10;
        this->vftablePtr = pCVar7;
        lVar6 = (long)puVar9 - (long)puVar8 >> 3;
        uVar4 = extraout_x1;
        while ((pCVar7 == pCVar5 || (*(char *)&pCVar7->vfunction1 != 'E'))) {
          local_38 = (ConversionExpr *)
                     NodeArrayNode::NodeArrayNode
                               ((NodeArrayNode *)this,uVar4,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          if (local_38 == (ConversionExpr *)0x0) {
            return (ConversionExpr *)0x0;
          }
          FUN_001eda9c(ppuVar10,&local_38,param_2,param_3,param_4,param_5,param_6,param_7);
          pCVar5 = *(ConversionExpr_vftable **)&this->data;
          uVar4 = extraout_x1_00;
          pCVar7 = this->vftablePtr;
        }
        puVar8 = (this->data).offset_0x8;
        puVar9 = (this->data).offset_0x10;
        this->vftablePtr = (ConversionExpr_vftable *)((long)&pCVar7->vfunction1 + 1);
        auVar11 = FUN_001f250c((long)this,puVar8 + lVar6,(long)puVar9,param_3,param_4,param_5,
                               param_6,param_7);
        (this->data).offset_0x10 = (this->data).offset_0x8 + lVar6;
        pCVar3 = (ConversionExpr *)
                 FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,puVar9,param_3,param_4,param_5,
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
        puVar8 = FUN_001eddc0((long)ppuVar10,8,param_2,param_3,param_4,param_5,param_6,param_7);
        *puVar8 = local_38;
        pCVar3 = (ConversionExpr *)
                 FUN_001eddc0((long)ppuVar10,0x28,param_2,param_3,param_4,param_5,param_6,param_7);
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


// ==== 001f1844  (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName  size=996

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
  vfunction1 **ppvVar14;
  GlobalQualifiedName_vftable *pGVar15;
  ulong uVar16;
  long lVar17;
  
  pQVar13 = this->vftablePtr;
  pQVar1 = this[1].vftablePtr;
  uVar16 = (long)pQVar1 - (long)pQVar13;
  if (uVar16 < 3) {
LAB_001f1870:
    if (uVar16 < 2) {
      pDVar4 = DtorName::DtorName((DtorName *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (QualifiedName *)pDVar4;
    }
    lVar17 = 0;
    do {
      cVar2 = "ReadFlags"[lVar17 + 7];
      cVar3 = *(char *)((long)&pQVar13->vfunction1 + lVar17);
      if (cVar2 != cVar3) goto LAB_001f19c0;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 2);
    pQVar13 = (QualifiedName_vftable *)((long)&pQVar13->vfunction1 + 2);
    uVar16 = (long)pQVar1 - (long)pQVar13;
    this->vftablePtr = pQVar13;
LAB_001f19c0:
    if (uVar16 < 2) {
LAB_001f19c8:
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
               FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      pGVar15 = &GlobalQualifiedName::vftable;
      uVar12 = 0x1010126;
      pDVar7->vfunction1 = (vfunction1 *)DVar6.vftablePtr;
LAB_001f1a04:
      *(undefined4 *)&pDVar7->vfunction1 = uVar12;
      pDVar7->vfunction1 = (vfunction1 *)pGVar15;
      return (QualifiedName *)pDVar7;
    }
    lVar17 = 0;
    do {
      if ((&DAT_00164167)[lVar17] != *(char *)((long)&pQVar13->vfunction1 + lVar17))
      goto LAB_001f19c8;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 2);
    pQVar13 = (QualifiedName_vftable *)((long)&pQVar13->vfunction1 + 2);
    this->vftablePtr = pQVar13;
    if ((pQVar1 == pQVar13) || (9 < *(byte *)&pQVar13->vfunction1 - 0x30)) {
      pDVar7 = (DtorName_vftable *)
               FUN_001f4248((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pDVar7 != (DtorName_vftable *)0x0) {
        uVar11 = extraout_x1_06;
        DVar6.vftablePtr = pDVar7;
        if ((this[1].vftablePtr != this->vftablePtr) &&
           (*(char *)&this->vftablePtr->vfunction1 == 'I')) {
          pTVar9 = TemplateArgs::TemplateArgs
                             ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7
                             );
          if (pTVar9 == (TemplateArgs *)0x0) {
            return (QualifiedName *)(DtorName_vftable *)0x0;
          }
          DVar6.vftablePtr =
               (DtorName_vftable *)
               FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
                           );
          (DVar6.vftablePtr)->vfunction1 = (vfunction1 *)pDVar7;
          (DVar6.vftablePtr)->vfunction4 = (vfunction4 *)pTVar9;
          *(undefined4 *)&(DVar6.vftablePtr)->vfunction1 = 0x1010125;
          (DVar6.vftablePtr)->vfunction1 = (vfunction1 *)&NameWithTemplateArgs::vftable;
          uVar11 = extraout_x1_07;
        }
LAB_001f1bcc:
        DVar10.vftablePtr =
             (DtorName_vftable *)
             DtorName::DtorName((DtorName *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                                param_7);
        if (DVar10.vftablePtr != (DtorName_vftable *)0x0) {
          pDVar7 = (DtorName_vftable *)
                   FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          uVar12 = 0x1010116;
          pDVar7->vfunction1 = (vfunction1 *)DVar6.vftablePtr;
          pDVar7->vfunction4 = (vfunction4 *)DVar10.vftablePtr;
          pGVar15 = (GlobalQualifiedName_vftable *)&vftable;
          goto LAB_001f1a04;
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
                       FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6
                                    ,param_7);
              ppvVar14 = &pDVar8->vfunction1;
              *(undefined4 *)&pDVar8->vfunction1 = 0x1010126;
              pDVar8->vfunction1 = (vfunction1 *)&GlobalQualifiedName::vftable;
              uVar11 = extraout_x1_04;
              goto LAB_001f1adc;
            }
          }
          else {
            pDVar8 = (DtorName_vftable *)
                     FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
            ppvVar14 = (vfunction1 **)&pDVar8->vfunction4;
            pDVar8->vfunction1 = (vfunction1 *)pDVar7;
            *(undefined4 *)&pDVar8->vfunction1 = 0x1010116;
            pDVar8->vfunction1 = (vfunction1 *)&vftable;
            uVar11 = extraout_x1_03;
LAB_001f1adc:
            *ppvVar14 = (vfunction1 *)DVar6.vftablePtr;
            DVar6.vftablePtr = pDVar8;
          }
          pQVar13 = this->vftablePtr;
          if ((pQVar13 != this[1].vftablePtr) && (*(char *)&pQVar13->vfunction1 == 'E')) {
            this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction1 + 1);
            goto LAB_001f1bcc;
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
      if ((&DAT_0016722d)[lVar17] != *(char *)((long)&pQVar13->vfunction1 + lVar17))
      goto LAB_001f1870;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 3);
    this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction1 + 3);
    pDVar7 = (DtorName_vftable *)
             FUN_001f4248((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pDVar7 != (DtorName_vftable *)0x0) {
      uVar11 = extraout_x1;
      DVar6.vftablePtr = pDVar7;
      if ((this[1].vftablePtr != this->vftablePtr) &&
         (*(char *)&this->vftablePtr->vfunction1 == 'I')) {
        pTVar9 = TemplateArgs::TemplateArgs
                           ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
        if (pTVar9 == (TemplateArgs *)0x0) {
          return (QualifiedName *)(DtorName_vftable *)0x0;
        }
        DVar6.vftablePtr =
             (DtorName_vftable *)
             FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
        (DVar6.vftablePtr)->vfunction1 = (vfunction1 *)pDVar7;
        (DVar6.vftablePtr)->vfunction4 = (vfunction4 *)pTVar9;
        *(undefined4 *)&(DVar6.vftablePtr)->vfunction1 = 0x1010125;
        (DVar6.vftablePtr)->vfunction1 = (vfunction1 *)&NameWithTemplateArgs::vftable;
        uVar11 = extraout_x1_00;
      }
      while ((pQVar13 = this->vftablePtr, pQVar13 == this[1].vftablePtr ||
             (*(char *)&pQVar13->vfunction1 != 'E'))) {
        pNVar5 = NameWithTemplateArgs::NameWithTemplateArgs
                           ((NameWithTemplateArgs *)this,uVar11,param_2,param_3,param_4,param_5,
                            param_6,param_7);
        if (pNVar5 == (NameWithTemplateArgs *)0x0) {
          return (QualifiedName *)(DtorName_vftable *)0x0;
        }
        pDVar7 = (DtorName_vftable *)
                 FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        *(undefined4 *)&pDVar7->vfunction1 = 0x1010116;
        pDVar7->vfunction1 = (vfunction1 *)DVar6.vftablePtr;
        pDVar7->vfunction4 = (vfunction4 *)pNVar5;
        pDVar7->vfunction1 = (vfunction1 *)&vftable;
        uVar11 = extraout_x1_01;
        DVar6.vftablePtr = pDVar7;
      }
      this->vftablePtr = (QualifiedName_vftable *)((long)&pQVar13->vfunction1 + 1);
      DVar10.vftablePtr =
           (DtorName_vftable *)
           DtorName::DtorName((DtorName *)this,uVar11,param_2,param_3,param_4,param_5,param_6,
                              param_7);
      if (DVar10.vftablePtr != (DtorName_vftable *)0x0) {
        pDVar7 = (DtorName_vftable *)
                 FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        pDVar7->vfunction1 = (vfunction1 *)&vftable;
        pDVar7->vfunction1 = (vfunction1 *)DVar6.vftablePtr;
        pDVar7->vfunction4 = (vfunction4 *)DVar10.vftablePtr;
        *(undefined4 *)&pDVar7->vfunction1 = 0x1010116;
        return (QualifiedName *)pDVar7;
      }
    }
  }
  return (QualifiedName *)(DtorName_vftable *)0x0;
}


// ==== 001f1c28  (anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr  size=112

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
           FUN_001eddc0((long)(this + 0x11),0x30,param_2,param_3,param_4,param_5,param_6,param_7);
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


// ==== 001f1c98  (anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr  size=380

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
     (*(char *)&pBVar7->vfunction1 == 'd' && 1 < (ulong)((long)this[1].vftablePtr - (long)pBVar7)))
  {
    cVar1 = *(char *)((long)&pBVar7->vfunction1 + 1);
    if (cVar1 == 'X') {
      this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction1 + 2);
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
      puVar3 = FUN_001eddc0((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar6 = 0x101014b;
      puVar3[2] = pNVar5;
      puVar3[3] = pNVar4;
      puVar3[4] = extraout_x0_00;
      pBVar7 = (BracedExpr_vftable *)&BracedRangeExpr::vftable;
    }
    else {
      if (cVar1 == 'x') {
        this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction1 + 2);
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
        puVar3 = FUN_001eddc0((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,
                              param_7);
        puVar3[2] = pNVar5;
        puVar3[3] = extraout_x0_01;
        *(undefined4 *)(puVar3 + 1) = 0x101014a;
        *puVar3 = &vftable;
        *(undefined1 *)(puVar3 + 4) = 1;
        return;
      }
      if (cVar1 != 'i') goto LAB_001f1cc4;
      this->vftablePtr = (BracedExpr_vftable *)((long)&pBVar7->vfunction1 + 2);
      pNVar2 = NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      if (pNVar2 == (NameType *)0x0) {
        return;
      }
      BracedExpr(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (extraout_x0 == 0) {
        return;
      }
      puVar3 = FUN_001eddc0((long)(this + 0x66),0x28,param_2,param_3,param_4,param_5,param_6,param_7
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
LAB_001f1cc4:
  NodeArrayNode::NodeArrayNode
            ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f1e14  (anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::PointerToMemberConversionExpr  size=164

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
    auVar5 = FUN_001ec640((long *)this,1);
    pPVar1 = this->vftablePtr;
    if ((pPVar1 == *(PointerToMemberConversionExpr_vftable **)&this->data) ||
       (*(char *)&pPVar1->vfunction1 != 'E')) {
      pPVar4 = (PointerToMemberConversionExpr *)0x0;
    }
    else {
      this->vftablePtr = (PointerToMemberConversionExpr_vftable *)((long)&pPVar1->vfunction1 + 1);
      pPVar4 = (PointerToMemberConversionExpr *)
               FUN_001eddc0((long)(this + 0x11),0x30,param_2,param_3,param_4,param_5,param_6,param_7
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


// ==== 001f1eb8  (anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr  size=96

PostfixExpr * __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr
          (PostfixExpr *this,undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PostfixExpr *pPVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  pPVar1 = (PostfixExpr *)
           FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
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


// ==== 001f1f18  (anonymous_namespace)::itanium_demangle::NewExpr::NewExpr  size=700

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
    cVar2 = "ReadFlags"[lVar12 + 7];
    cVar3 = *(char *)((long)&pNVar9->vfunction1 + lVar12);
    if (cVar2 != cVar3) goto LAB_001f1f78;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 2);
  pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 2);
  uVar10 = (long)pNVar8 - (long)pNVar9;
  this->vftablePtr = pNVar9;
LAB_001f1f78:
  if (uVar10 < 2) {
    return (NewExpr *)0x0;
  }
  cVar1 = *(char *)((long)&pNVar9->vfunction1 + 1);
  lVar12 = 0;
  while ((&DAT_00162e1f)[lVar12] == *(char *)((long)&pNVar9->vfunction1 + lVar12)) {
    lVar12 = lVar12 + 1;
    if (lVar12 == 2) goto LAB_001f1fe8;
  }
  lVar12 = 0;
  do {
    if ((&DAT_00166f39)[lVar12] != *(char *)((long)&pNVar9->vfunction1 + lVar12)) {
      return (NewExpr *)0x0;
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 2);
LAB_001f1fe8:
  lVar11 = *(long *)((this->data).offset_0x8 + 8);
  pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 2);
  puVar13 = (this->data).offset_0x8;
  lVar12 = *(long *)puVar13;
  this->vftablePtr = pNVar9;
  lVar12 = lVar11 - lVar12 >> 3;
  while ((pNVar9 == pNVar8 || (*(char *)&pNVar9->vfunction1 != '_'))) {
    local_58 = (NewExpr *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
    if (local_58 == (NewExpr *)0x0) {
      return (NewExpr *)0x0;
    }
    FUN_001eda9c((undefined8 *)puVar13,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
    pNVar8 = *(NewExpr_vftable **)&this->data;
    param_1 = extraout_x1;
    pNVar9 = this->vftablePtr;
  }
  lVar11 = *(long *)(this->data).offset_0x8;
  lVar7 = *(long *)((this->data).offset_0x8 + 8);
  this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 1);
  auVar14 = FUN_001f250c((long)this,(void *)(lVar11 + lVar12 * 8),lVar7,param_3,param_4,param_5,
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
    while ((&DAT_00164f13)[lVar12] == *(char *)((long)&pNVar9->vfunction1 + lVar12)) {
      lVar12 = lVar12 + 1;
      if (lVar12 == 2) {
        lVar12 = *(long *)(this->data).offset_0x8;
        lVar11 = *(long *)((this->data).offset_0x8 + 8);
        pNVar9 = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 2);
        this->vftablePtr = pNVar9;
        lVar12 = lVar11 - lVar12 >> 3;
        uVar6 = extraout_x1_00;
        while ((pNVar9 == pNVar8 || (*(char *)&pNVar9->vfunction1 != 'E'))) {
          local_58 = (NewExpr *)
                     NodeArrayNode::NodeArrayNode
                               ((NodeArrayNode *)this,uVar6,lVar7,param_3,param_4,param_5,param_6,
                                param_7);
          if (local_58 == (NewExpr *)0x0) {
            return (NewExpr *)0x0;
          }
          FUN_001eda9c((undefined8 *)puVar13,&local_58,lVar7,param_3,param_4,param_5,param_6,param_7
                      );
          pNVar8 = *(NewExpr_vftable **)&this->data;
          uVar6 = extraout_x1_01;
          pNVar9 = this->vftablePtr;
        }
        lVar11 = *(long *)(this->data).offset_0x8;
        lVar7 = *(long *)((this->data).offset_0x8 + 8);
        this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 1);
        auVar15 = FUN_001f250c((long)this,(void *)(lVar11 + lVar12 * 8),lVar7,param_3,param_4,
                               param_5,param_6,param_7);
        *(long *)((this->data).offset_0x8 + 8) = *(long *)(this->data).offset_0x8 + lVar12 * 8;
        pNVar5 = (NewExpr *)
                 FUN_001eddc0((long)&this[0xc].data.offset_0x28,0x40,lVar7,param_3,param_4,param_5,
                              param_6,param_7);
        *&(pNVar5->data).offset_0x8 = auVar14;
        (pNVar5->data).offset_0x18 = pPVar4;
        (pNVar5->data).offset_0x20 = auVar15._0_8_;
        (pNVar5->data).offset_0x0 = 0x1010139;
        pNVar5->vftablePtr = &vftable;
        (pNVar5->data).offset_0x28 = auVar15._8_8_;
        goto LAB_001f21c8;
      }
    }
  }
  if ((pNVar9 == pNVar8) || (*(char *)&pNVar9->vfunction1 != 'E')) {
    return (NewExpr *)0x0;
  }
  this->vftablePtr = (NewExpr_vftable *)((long)&pNVar9->vfunction1 + 1);
  pNVar5 = (NewExpr *)
           FUN_001eddc0((long)&this[0xc].data.offset_0x28,0x40,lVar7,param_3,param_4,param_5,param_6
                        ,param_7);
  *&(pNVar5->data).offset_0x8 = auVar14;
  (pNVar5->data).offset_0x20 = 0;
  (pNVar5->data).offset_0x28 = 0;
  (pNVar5->data).offset_0x0 = 0x1010139;
  pNVar5->vftablePtr = &vftable;
  (pNVar5->data).offset_0x18 = pPVar4;
LAB_001f21c8:
  (pNVar5->data).offset_0x30 = cVar2 == cVar3;
  (pNVar5->data).offset_0x31 = cVar1 == 'a';
  return pNVar5;
}


// ==== 001f21d4  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_001eddc0((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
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


// ==== 001f2230  (anonymous_namespace)::itanium_demangle::SubobjectExpr::SubobjectExpr  size=440

SubobjectExpr * __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::SubobjectExpr
          (SubobjectExpr *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  SubobjectExpr_vftable *pSVar1;
  SubobjectExpr_vftable *pSVar2;
  SubobjectExpr *pSVar3;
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
  
  pSVar1 = (SubobjectExpr_vftable *)
           ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,param_6
                      ,param_7);
  pSVar2 = pSVar1;
  if ((pSVar1 != (SubobjectExpr_vftable *)0x0) &&
     (pSVar2 = (SubobjectExpr_vftable *)
               NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
                          param_7), pSVar2 != (SubobjectExpr_vftable *)0x0)) {
    auVar10 = FUN_001ec640((long *)this,1);
    pSVar5 = this->vftablePtr;
    pSVar4 = this[1].vftablePtr;
    if (pSVar5 != pSVar4) {
      pSVar7 = this[3].vftablePtr;
      pSVar6 = this[2].vftablePtr;
      if (*(char *)&pSVar5->vfunction1 == '_') {
        do {
          this->vftablePtr = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction1 + 1);
          auVar11 = FUN_001ec640((long *)this,0);
          local_68 = FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
          *(undefined4 *)(local_68 + 1) = 0x1010107;
          *local_68 = &NameType::vftable;
          *(undefined1 (*) [16])(local_68 + 2) = auVar11;
          FUN_001eda9c(this + 2,&local_68,param_2,param_3,param_4,param_5,param_6,param_7);
          pSVar5 = this->vftablePtr;
          pSVar4 = this[1].vftablePtr;
          if (pSVar5 == pSVar4) goto LAB_001f23c4;
        } while (*(char *)&pSVar5->vfunction1 == '_');
      }
      if ((pSVar5 == pSVar4) || (*(char *)&pSVar5->vfunction1 != 'p')) {
        uVar8 = 0;
      }
      else {
        pSVar5 = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction1 + 1);
        uVar8 = 1;
        this->vftablePtr = pSVar5;
      }
      if ((pSVar5 != pSVar4) && (*(char *)&pSVar5->vfunction1 == 'E')) {
        pSVar4 = this[3].vftablePtr;
        lVar9 = (long)pSVar7 - (long)pSVar6 >> 3;
        this->vftablePtr = (SubobjectExpr_vftable *)((long)&pSVar5->vfunction1 + 1);
        auVar11 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar9,(long)pSVar4,
                               param_3,param_4,param_5,param_6,param_7);
        this[3].vftablePtr = (SubobjectExpr_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar9);
        pSVar3 = (SubobjectExpr *)
                 FUN_001eddc0((long)(this + 0x66),0x48,pSVar4,param_3,param_4,param_5,param_6,
                              param_7);
        pSVar3[2].vftablePtr = pSVar1;
        pSVar3[3].vftablePtr = pSVar2;
        *(undefined1 (*) [16])(pSVar3 + 4) = auVar10;
        *(undefined4 *)&pSVar3[1].vftablePtr = 0x1010134;
        pSVar3->vftablePtr = &vftable;
        *(undefined1 (*) [16])(pSVar3 + 6) = auVar11;
        *(undefined1 *)&pSVar3[8].vftablePtr = uVar8;
        return pSVar3;
      }
    }
LAB_001f23c4:
    pSVar2 = (SubobjectExpr_vftable *)0x0;
  }
  return (SubobjectExpr *)pSVar2;
}


// ==== 001f23e8  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_001eddc0((long)&this[0xe].data.offset_0x18,0x38,param_2,param_3,param_4,param_5,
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


// ==== 001f2444  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=200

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
  uVar1 = FUN_001eeb90((long *)this,(long *)&local_28);
  pNVar2 = (NameType *)0x0;
  if ((uVar1 & 1) == 0) {
    pcVar4 = (char *)this->vftablePtr;
    if (local_28 - 1 < (ulong)(*(long *)&this->data - (long)pcVar4)) {
      pNVar5 = (NameType_vftable *)((long)&((NameType_vftable *)pcVar4)->vfunction1 + local_28);
      this->vftablePtr = pNVar5;
      if (9 < local_28) {
        lVar3 = 0;
        do {
          if ("_GLOBAL__N"[lVar3] !=
              *(char *)((long)&((NameType_vftable *)pcVar4)->vfunction1 + lVar3)) goto LAB_001f24cc;
          lVar3 = lVar3 + 1;
        } while (lVar3 != 10);
        pNVar5 = (NameType_vftable *)0x167fe3;
        pcVar4 = "(anonymous namespace)";
      }
LAB_001f24cc:
      pNVar2 = (NameType *)
               FUN_001eddc0((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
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


// ==== 001f250c  FUN_001f250c  size=76

undefined1  [16]
FUN_001f250c(long param_1,void *param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  size_t __n;
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = FUN_001eddc0(param_1 + 0x330,(int)param_3 - (int)param_2,param_3,param_4,param_5,
                              param_6,param_7,param_8);
  __n = param_3 - (long)param_2;
  if (__n != 0) {
    memmove(auVar1._0_8_,param_2,__n);
  }
  auVar1._8_8_ = (long)__n >> 3;
  return auVar1;
}


// ==== 001f2558  (anonymous_namespace)::itanium_demangle::IntegerLiteral::IntegerLiteral  size=148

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
  auVar4 = FUN_001ec640((long *)this,1);
  if (((auVar4._0_8_ == auVar4._8_8_) ||
      (pIVar1 = this->vftablePtr, pIVar1 == *(IntegerLiteral_vftable **)&this->data)) ||
     (*(char *)&pIVar1->vfunction1 != 'E')) {
    pIVar2 = (IntegerLiteral *)0x0;
  }
  else {
    this->vftablePtr = (IntegerLiteral_vftable *)((long)&pIVar1->vfunction1 + 1);
    pIVar2 = (IntegerLiteral *)
             FUN_001eddc0((long)(this + 0x11),0x30,uVar3,param_3,param_4,param_5,param_6,param_7);
    (pIVar2->data).offset_0x8 = param_1;
    (pIVar2->data).offset_0x10 = param_2;
    *&(pIVar2->data).offset_0x18 = auVar4;
    (pIVar2->data).offset_0x0 = 0x1010146;
    pIVar2->vftablePtr = &vftable;
  }
  return pIVar2;
}


// ==== 001f25ec  (anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName  size=1096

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
  while ((&DAT_0016370e)[lVar11] == *(char *)((long)&pCVar7->vfunction1 + lVar11)) {
    lVar11 = lVar11 + 1;
    if (lVar11 == 2) {
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 2);
      auVar16 = FUN_001ec640((long *)this,0);
      pCVar7 = this->vftablePtr;
      if (pCVar7 == this[1].vftablePtr) {
        return (ClosureTypeName *)0x0;
      }
      if (*(char *)&pCVar7->vfunction1 != '_') {
        return (ClosureTypeName *)0x0;
      }
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 1);
      pCVar1 = (ClosureTypeName *)
               FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7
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
    if ((&DAT_00164ec6)[lVar11] != *(char *)((long)&pCVar7->vfunction1 + lVar11)) {
      if (uVar9 < 2) {
        return (ClosureTypeName *)0x0;
      }
      lVar11 = 0;
      do {
        if ((&DAT_00166ec3)[lVar11] != *(char *)((long)&pCVar7->vfunction1 + lVar11)) {
          return (ClosureTypeName *)0x0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 2);
      this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 2);
      FUN_001ec640((long *)this,0);
      pCVar7 = this->vftablePtr;
      if ((pCVar7 != this[1].vftablePtr) && (*(char *)&pCVar7->vfunction1 == '_')) {
        this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 1);
        pNVar3 = NameType::NameType((NameType *)this,"\'block-literal\'",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ClosureTypeName *)pNVar3;
      }
      return (ClosureTypeName *)0x0;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 2);
  this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 2);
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
  FUN_001eda9c(this + 0x53,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
  pCVar14 = this[3].vftablePtr;
  pCVar7 = this->vftablePtr;
  pCVar1 = this + 2;
  pCVar13 = pCVar1->vftablePtr;
  pCVar5 = pCVar14;
  pCVar8 = pCVar13;
  if (this[1].vftablePtr != pCVar7) {
    while (*(char *)&pCVar7->vfunction1 == 'T') {
                    /* try { // try from 001f2770 to 001f277b has its CatchHandler @ 001f2a3c */
      __n = __strlen_chk(&DAT_00164a9d,5);
      if ((ulong)((long)this[1].vftablePtr - (long)this->vftablePtr) < 2) {
        __c = 0;
      }
      else {
        __c = (uint)*(byte *)((long)&this->vftablePtr->vfunction1 + 1);
      }
      if (((__n == 0) ||
          (puVar2 = (undefined *)memchr(&DAT_00164a9d,__c,__n), puVar2 == (undefined *)0x0)) ||
         (puVar2 == &UNK_00164a9c)) break;
                    /* try { // try from 001f27b8 to 001f27bf has its CatchHandler @ 001f2a38 */
      local_58 = (ParameterPackExpansion *)
                 TemplateTemplateParamDecl::TemplateTemplateParamDecl
                           ((TemplateTemplateParamDecl *)this,extraout_x1,__n,param_3,param_4,
                            param_5,param_6,param_7);
      if (local_58 == (ParameterPackExpansion *)0x0) goto LAB_001f2a08;
      FUN_001eda9c(pCVar1,&local_58,__n,param_3,param_4,param_5,param_6,param_7);
      pCVar7 = this->vftablePtr;
      if (this[1].vftablePtr == pCVar7) break;
    }
    pCVar5 = this[3].vftablePtr;
    pCVar8 = this[2].vftablePtr;
  }
  lVar11 = (long)pCVar14 - (long)pCVar13 >> 3;
  auVar16 = FUN_001f250c((long)this,&pCVar8->vfunction1 + lVar11,(long)pCVar5,param_3,param_4,
                         param_5,param_6,param_7);
  this[3].vftablePtr = (ClosureTypeName_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar11);
  if (auVar16._8_8_ == 0) {
    this[0x54].vftablePtr = (ClosureTypeName_vftable *)&this[0x54].vftablePtr[-1].operator_delete;
  }
                    /* try { // try from 001f28e0 to 001f28ef has its CatchHandler @ 001f2a34 */
  auVar17 = __strlen_chk(&DAT_001672be,3);
  uVar4 = auVar17._8_8_;
  uVar9 = auVar17._0_8_;
  pCVar7 = this->vftablePtr;
  if ((ulong)((long)this[1].vftablePtr - (long)pCVar7) < uVar9) {
LAB_001f2900:
    do {
                    /* try { // try from 001f2900 to 001f2907 has its CatchHandler @ 001f2a40 */
      local_58 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,uVar4,(long)pCVar5,param_3,param_4,
                            param_5,param_6,param_7);
      if (local_58 == (ParameterPackExpansion *)0x0) goto LAB_001f2a08;
      FUN_001eda9c(pCVar1,&local_58,pCVar5,param_3,param_4,param_5,param_6,param_7);
      pCVar7 = this->vftablePtr;
      uVar4 = extraout_x1_00;
    } while ((pCVar7 == this[1].vftablePtr) || (*(char *)&pCVar7->vfunction1 != 'E'));
    pCVar7 = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 1);
  }
  else {
    if (uVar9 != 0) {
      pcVar12 = "vE";
      uVar10 = uVar9;
      pCVar8 = pCVar7;
      do {
        if (*pcVar12 != *(char *)&pCVar8->vfunction1) goto LAB_001f2900;
        pcVar12 = pcVar12 + 1;
        pCVar8 = (ClosureTypeName_vftable *)((long)&pCVar8->vfunction1 + 1);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    pCVar7 = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + uVar9);
  }
  pCVar5 = this[3].vftablePtr;
  this->vftablePtr = pCVar7;
  auVar17 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar11,(long)pCVar5,param_3,
                         param_4,param_5,param_6,param_7);
  this[3].vftablePtr = (ClosureTypeName_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar11);
  auVar18 = FUN_001ec640((long *)this,0);
  pCVar7 = this->vftablePtr;
  if ((pCVar7 == this[1].vftablePtr) || (*(char *)&pCVar7->vfunction1 != '_')) {
LAB_001f2a08:
    pCVar1 = (ClosureTypeName *)0x0;
  }
  else {
    this->vftablePtr = (ClosureTypeName_vftable *)((long)&pCVar7->vfunction1 + 1);
    pCVar1 = (ClosureTypeName *)
             FUN_001eddc0((long)(this + 0x66),0x40,pCVar5,param_3,param_4,param_5,param_6,param_7);
    *(undefined1 (*) [16])(pCVar1 + 2) = auVar16;
    *(undefined1 (*) [16])(pCVar1 + 4) = auVar17;
    *(undefined4 *)&pCVar1[1].vftablePtr = 0x101012d;
    pCVar1->vftablePtr = &vftable;
    *(undefined1 (*) [16])(pCVar1 + 6) = auVar18;
  }
  this[0x54].vftablePtr =
       (ClosureTypeName_vftable *)(&(this[0x53].vftablePtr)->vfunction1 + (long)pCVar6);
  if (local_b8.vftablePtr != (ParameterPackExpansion_vftable *)&local_a0) {
    free(local_b8.vftablePtr);
  }
  this[0x62].vftablePtr = pCVar15;
  return pCVar1;
}


// ==== 001f2a70  (anonymous_namespace)::itanium_demangle::IntegerLiteral::vfunction5  size=184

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
    plVar3 = FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
    plVar3 = FUN_001eded8(plVar3,(void *)(this->data).offset_0x8,(this->data).offset_0x10,param_3,
                          param_4,param_5,param_6,param_7);
    FUN_001eded8(plVar3,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  }
  pcVar4 = *(char **)(this->data).offset_0x18;
  if (*pcVar4 == 'n') {
    FUN_001eded8(param_1,"-",0x167f3b,param_3,param_4,param_5,param_6,param_7);
    pcVar4 = *(char **)(this->data).offset_0x18;
    pcVar5 = *(char **)((this->data).offset_0x18 + 8);
    if (pcVar5 != pcVar4) {
      pcVar4 = pcVar4 + 1;
    }
  }
  else {
    pcVar5 = *(char **)((this->data).offset_0x18 + 8);
  }
  FUN_001eded8(param_1,pcVar4,(long)pcVar5,param_3,param_4,param_5,param_6,param_7);
  pvVar1 = (void *)(this->data).offset_0x8;
  lVar2 = (this->data).offset_0x10;
  if (3 < (ulong)(lVar2 - (long)pvVar1)) {
    return;
  }
  FUN_001eded8(param_1,pvVar1,lVar2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f2b28  (anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5
          (BoolExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = "";
  pcVar2 = "false";
  if (*(char *)((long)&this[1].vftablePtr + 4) != '\0') {
    pcVar1 = "";
    pcVar2 = "true";
  }
  FUN_001eded8(param_1,pcVar2,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f2b5c  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::vfunction5  size=292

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
      pbVar1 = (byte *)((long)&pFVar2->vfunction1 + lVar11);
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
    puVar8 = &DAT_00165b7c;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    iVar7 = FUN_001f2c80((double)local_48[0],&local_40,0x18,0x18,&DAT_00165b7c,param_4,param_5,
                         param_6,param_7);
    FUN_001eded8(param_1,&local_40,(long)&local_40 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001f2c80  FUN_001f2c80  size=116

void FUN_001f2c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 001f2cf4  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::vfunction5  size=288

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
      pbVar1 = (byte *)((long)&pFVar2->vfunction1 + lVar11);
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
    puVar8 = &DAT_00166f47;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    iVar7 = FUN_001f2c80(local_58,&local_50,0x20,0x20,&DAT_00166f47,param_4,param_5,param_6,param_7)
    ;
    FUN_001eded8(param_1,&local_50,(long)&local_50 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001f2e14  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::vfunction5  size=292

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
      pbVar1 = (byte *)((long)&pFVar2->vfunction1 + lVar11);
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
    puVar8 = &DAT_00167262;
    uStack_3e = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_46 = 0;
    uStack_50 = 0;
    iVar7 = FUN_001f2c80(local_70[0],&local_60,0x2a,0x2a,&DAT_00167262,param_4,param_5,param_6,
                         param_7);
    FUN_001eded8(param_1,&local_60,(long)&local_60 + (long)iVar7,puVar8,param_4,param_5,param_6,
                 param_7);
  }
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001f2f38  (anonymous_namespace)::itanium_demangle::StringLiteral::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::StringLiteral::vfunction5
          (StringLiteral *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StringLiteral_vftable *pSVar1;
  
  FUN_001eded8(param_1,&DAT_00167a68,0x167a6a,param_3,param_4,param_5,param_6,param_7);
  pSVar1 = this[2].vftablePtr;
  (**(code **)(pSVar1->vfunction1 + 0x20))(pSVar1,param_1);
  if (*(char *)((long)&pSVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pSVar1->vfunction1 + 0x28))(pSVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_00168146,0x168148,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f2fb0  (anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::TemplateTemplateParamDecl  size=1040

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
    if ((&DAT_00162db5)[lVar11] != *(char *)((long)&pTVar3->vfunction1 + lVar11)) {
      if (uVar9 < 2) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      lVar11 = 0;
      goto LAB_001f3098;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 2);
  iVar1 = *(int *)&this[99].vftablePtr;
  this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction1 + 2);
  *(int *)&this[99].vftablePtr = iVar1 + 1;
  pTVar3 = (TemplateTemplateParamDecl_vftable *)
           FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  *(int *)&pTVar3->vfunction1 = iVar1;
  pTVar3->vfunction1 = (vfunction1 *)&SyntheticTemplateParamName::vftable;
  pTVar3->vfunction1 = (vfunction1 *)0x101011b;
  local_b0 = pTVar3;
  FUN_001eda9c((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,param_3,
               param_4,param_5,param_6,param_7);
  pTVar4 = (TemplateTemplateParamDecl *)
           FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  pTVar10 = &TypeTemplateParamDecl::vftable;
  uVar8 = 0x101001c;
  pTVar4[2].vftablePtr = pTVar3;
  goto LAB_001f3078;
  while (lVar11 = lVar11 + 1, lVar11 != 2) {
LAB_001f3098:
    if ((&DAT_00164d0a)[lVar11] != *(char *)((long)&pTVar3->vfunction1 + lVar11)) {
      if (uVar9 < 2) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      lVar11 = 0;
      while ((&DAT_00163711)[lVar11] == *(char *)((long)&pTVar3->vfunction1 + lVar11)) {
        lVar11 = lVar11 + 1;
        if (lVar11 == 2) {
          iVar1 = *(int *)&this[100].vftablePtr;
          this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction1 + 2);
          *(int *)&this[100].vftablePtr = iVar1 + 1;
          pTVar3 = (TemplateTemplateParamDecl_vftable *)
                   FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          *(int *)&pTVar3->vfunction1 = iVar1;
          pTVar3->vfunction1 = (vfunction1 *)&SyntheticTemplateParamName::vftable;
          pTVar3->vfunction1 = (vfunction1 *)0x20101011b;
          local_b0 = pTVar3;
          FUN_001eda9c((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,
                       param_3,param_4,param_5,param_6,param_7);
          ppoStack_90 = &local_88.operator_delete;
          lStack_a8 = (long)this[0x54].vftablePtr - (long)this[0x53].vftablePtr >> 3;
          local_88.vfunction1 = (vfunction1 *)0x0;
          local_88.vfunction1 = (vfunction1 *)0x0;
          local_88.vfunction4 = (vfunction4 *)0x0;
          local_88.vfunction1 = (vfunction1 *)0x0;
          local_88.vfunction6 = (vfunction6 *)0x0;
          local_88.vfunction5 = (vfunction5 *)0x0;
          local_88.operator_delete = (operator_delete *)&local_a0;
          lVar11 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
          local_88.vfunction4 = (vfunction4 *)0x0;
          local_88.vfunction7 = (vfunction7 *)0x0;
          local_b0 = (TemplateTemplateParamDecl_vftable *)this;
          local_a0.vftablePtr = &local_88;
          local_98 = &local_88;
          FUN_001eda9c(this + 0x53,&local_88.operator_delete,param_2,param_3,param_4,param_5,param_6
                       ,param_7);
          while( true ) {
                    /* try { // try from 001f323c to 001f3247 has its CatchHandler @ 001f33c4 */
            auVar12 = __strlen_chk(&DAT_001672eb,2);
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
                       (TemplateTemplateParamDecl_vftable *)((long)&pTVar5->vfunction1 + uVar6);
                  auVar12 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar11,
                                         (long)pTVar7,param_3,param_4,param_5,param_6,param_7);
                  this[3].vftablePtr =
                       (TemplateTemplateParamDecl_vftable *)
                       (&(this[2].vftablePtr)->vfunction1 + lVar11);
                  pTVar4 = (TemplateTemplateParamDecl *)
                           FUN_001eddc0((long)(this + 0x66),0x28,pTVar7,param_3,param_4,param_5,
                                        param_6,param_7);
                  pTVar4[2].vftablePtr = pTVar3;
                  *(undefined1 (*) [16])(pTVar4 + 3) = auVar12;
                  *(undefined4 *)&pTVar4[1].vftablePtr = 0x101001e;
                  pTVar4->vftablePtr = &vftable;
                  goto LAB_001f3304;
                }
                if (*pcVar2 != *(char *)&pTVar7->vfunction1) break;
                pcVar2 = pcVar2 + 1;
                pTVar7 = (TemplateTemplateParamDecl_vftable *)((long)&pTVar7->vfunction1 + 1);
                uVar9 = uVar9 - 1;
              }
            }
                    /* try { // try from 001f3258 to 001f325f has its CatchHandler @ 001f33c0 */
            local_88.operator_delete =
                 (operator_delete *)
                 TemplateTemplateParamDecl
                           (this,auVar12._8_8_,param_2,param_3,param_4,param_5,param_6,param_7);
            if ((TemplateTemplateParamDecl *)local_88.operator_delete ==
                (TemplateTemplateParamDecl *)0x0) break;
            FUN_001eda9c(this + 2,&local_88.operator_delete,param_2,param_3,param_4,param_5,param_6,
                         param_7);
          }
          pTVar4 = (TemplateTemplateParamDecl *)0x0;
LAB_001f3304:
          local_b0[9].vfunction4 = (vfunction4 *)(local_b0[9].vfunction1 + lStack_a8 * 8);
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
        if ((&DAT_001648e6)[lVar11] != *(char *)((long)&pTVar3->vfunction1 + lVar11)) {
          return (TemplateTemplateParamDecl *)0x0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 2);
      this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction1 + 2);
      pTVar3 = (TemplateTemplateParamDecl_vftable *)
               TemplateTemplateParamDecl
                         (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (pTVar3 == (TemplateTemplateParamDecl_vftable *)0x0) {
        return (TemplateTemplateParamDecl *)0x0;
      }
      pTVar4 = (TemplateTemplateParamDecl *)
               FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar8 = 0x101001f;
      pTVar4[2].vftablePtr = pTVar3;
      pTVar10 = (TypeTemplateParamDecl_vftable *)&TemplateParamPackDecl::vftable;
      goto LAB_001f3078;
    }
  }
  iVar1 = *(int *)((long)&this[99].vftablePtr + 4);
  this->vftablePtr = (TemplateTemplateParamDecl_vftable *)((long)&pTVar3->vfunction1 + 2);
  *(int *)((long)&this[99].vftablePtr + 4) = iVar1 + 1;
  pTVar3 = (TemplateTemplateParamDecl_vftable *)
           FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  *(int *)&pTVar3->vfunction1 = iVar1;
  pTVar3->vfunction1 = (vfunction1 *)&SyntheticTemplateParamName::vftable;
  pTVar3->vfunction1 = (vfunction1 *)0x10101011b;
  local_b0 = pTVar3;
  FUN_001eda9c((undefined8 *)this[0x54].vftablePtr[-1].operator_delete,&local_b0,param_2,param_3,
               param_4,param_5,param_6,param_7);
  pTVar5 = (TemplateTemplateParamDecl_vftable *)
           ParameterPackExpansion::ParameterPackExpansion
                     ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  if (pTVar5 == (TemplateTemplateParamDecl_vftable *)0x0) {
    return (TemplateTemplateParamDecl *)0x0;
  }
  pTVar4 = (TemplateTemplateParamDecl *)
           FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar8 = 0x101001d;
  pTVar4[2].vftablePtr = pTVar3;
  pTVar4[3].vftablePtr = pTVar5;
  pTVar10 = (TypeTemplateParamDecl_vftable *)&NonTypeTemplateParamDecl::vftable;
LAB_001f3078:
  *(undefined4 *)&pTVar4[1].vftablePtr = uVar8;
  pTVar4->vftablePtr = (TemplateTemplateParamDecl_vftable *)pTVar10;
  return pTVar4;
}


// ==== 001f33f0  (anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5
          (UnnamedTypeName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_001eded8(param_1,"\'unnamed",0x1667d3,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_001eded8(plVar1,*(void **)(this->data).offset_0x8,
                        *(long *)((this->data).offset_0x8 + 8),param_3,param_4,param_5,param_6,
                        param_7);
  FUN_001eded8(plVar1,"\'",0x1680db,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f3434  (anonymous_namespace)::itanium_demangle::SyntheticTemplateParamName::vfunction5  size=272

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
    puVar6 = &DAT_00167149;
LAB_001f3490:
    param_2 = puVar6 + 2;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 1) goto LAB_001f349c;
      puVar6 = &DAT_00167249;
      goto LAB_001f3490;
    }
    puVar6 = &DAT_001670f5;
    param_2 = &DAT_001670f8;
  }
  FUN_001eded8(param_1,puVar6,(long)param_2,param_3,param_4,param_5,param_6,param_7);
LAB_001f349c:
  iVar3 = (this->data).offset_0x8;
  if (iVar3 != 0) {
    uVar4 = iVar3 - 1;
    if (uVar4 == 0) {
      FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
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
      FUN_001eded8(param_1,abStack_40 + lVar8,(long)auStack_2b,param_3,param_4,param_5,param_6,
                   param_7);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001f3544  (anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction5  size=20

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction5
          (TypeTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_001eded8(param_1,"typename ",0x1687ab,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f3558  (anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction6  size=84

void __thiscall
(anonymous_namespace)::itanium_demangle::TypeTemplateParamDecl::vfunction6
          (TypeTemplateParamDecl *this,undefined8 param_1)

{
  TypeTemplateParamDecl_vftable *pTVar1;
  
  pTVar1 = this[2].vftablePtr;
  (**(code **)(pTVar1->vfunction1 + 0x20))(pTVar1);
  if (*(char *)((long)&pTVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f35a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pTVar1->vfunction1 + 0x28))(pTVar1,param_1);
  return;
}


// ==== 001f35ac  (anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction5
          (NonTypeTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  NonTypeTemplateParamDecl_vftable *pNVar2;
  ulong uVar3;
  
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x20))();
  pNVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pNVar2->vfunction1 + 1);
  if ((cVar1 != '\0') &&
     ((cVar1 != '\x02' ||
      (uVar3 = (**(code **)pNVar2->vfunction1)(pNVar2,param_1), (uVar3 & 1) == 0)))) {
    FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 001f361c  (anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction6  size=96

void __thiscall
(anonymous_namespace)::itanium_demangle::NonTypeTemplateParamDecl::vfunction6
          (NonTypeTemplateParamDecl *this,undefined8 param_1)

{
  NonTypeTemplateParamDecl_vftable *pNVar1;
  
  pNVar1 = this[2].vftablePtr;
  (**(code **)(pNVar1->vfunction1 + 0x20))(pNVar1);
  if (*(char *)((long)&pNVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pNVar1->vfunction1 + 0x28))(pNVar1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x001f3678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x28))(this[3].vftablePtr,param_1);
  return;
}


// ==== 001f367c  (anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::vfunction5  size=76

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateTemplateParamDecl::vfunction5
          (TemplateTemplateParamDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  pcVar1 = "";
  FUN_001eded8(param_1,"template<",0x167a55,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 3),param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(param_1,"> typename ",0x1687ab,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f36c8  FUN_001f36c8  size=212

void FUN_001f36c8(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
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
        FUN_001eded8(param_2,&DAT_00168af5,0x168af7,param_4,param_5,param_6,param_7,param_8);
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


// ==== 001f379c  (anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction5
          (TemplateParamPackDecl *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  FUN_001eded8(param_1,&DAT_00167f11,0x167f14,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f37cc  (anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction6  size=16

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateParamPackDecl::vfunction6
          (TemplateParamPackDecl *this)

{
                    /* WARNING: Could not recover jumptable at 0x001f37d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))();
  return;
}


// ==== 001f37dc  (anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5  size=80

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5
          (ClosureTypeName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char *pcVar2;
  
  plVar1 = FUN_001eded8(param_1,&DAT_00166f3c,0x166f43,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_001eded8(plVar1,this[6].vftablePtr,(long)this[7].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  pcVar2 = "";
  FUN_001eded8(plVar1,"\'",0x1680db,param_3,param_4,param_5,param_6,param_7);
  FUN_001f382c((long)this,param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f382c  FUN_001f382c  size=140

void FUN_001f382c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  char *pcVar2;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    puVar1 = &DAT_00167a6a;
    FUN_001eded8(param_2,&DAT_00167a69,0x167a6a,param_4,param_5,param_6,param_7,param_8);
    FUN_001f36c8((long *)(param_1 + 0x10),param_2,puVar1,param_4,param_5,param_6,param_7,param_8);
    FUN_001eded8(param_2,">",0x16798e,param_4,param_5,param_6,param_7,param_8);
  }
  pcVar2 = "";
  FUN_001eded8(param_2,"(",0x1680cb,param_4,param_5,param_6,param_7,param_8);
  FUN_001f36c8((long *)(param_1 + 0x20),param_2,pcVar2,param_4,param_5,param_6,param_7,param_8);
  FUN_001eded8(param_2,")",0x168060,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001f38b8  (anonymous_namespace)::itanium_demangle::LambdaExpr::vfunction5  size=88

void __thiscall
(anonymous_namespace)::itanium_demangle::LambdaExpr::vfunction5
          (LambdaExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  pcVar1 = "";
  FUN_001eded8(param_1,"[]",0x1670a7,param_3,param_4,param_5,param_6,param_7);
  if (*(char *)&(this[2].vftablePtr)->vfunction1 == '-') {
    FUN_001f382c((long)this[2].vftablePtr,param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_001eded8(param_1,&DAT_00162c77,0x162c7c,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f3910  (anonymous_namespace)::itanium_demangle::EnumLiteral::vfunction5  size=184

void __thiscall
(anonymous_namespace)::itanium_demangle::EnumLiteral::vfunction5
          (EnumLiteral *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  EnumLiteral_vftable *pEVar1;
  EnumLiteral_vftable *pEVar2;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  pEVar2 = this[2].vftablePtr;
  (**(code **)(pEVar2->vfunction1 + 0x20))(pEVar2,param_1);
  if (*(char *)((long)&pEVar2->vfunction1 + 1) != '\x01') {
    (**(code **)(pEVar2->vfunction1 + 0x28))(pEVar2,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  pEVar2 = this[3].vftablePtr;
  if (*(char *)&pEVar2->vfunction1 == 'n') {
    FUN_001eded8(param_1,"-",0x167f3b,param_3,param_4,param_5,param_6,param_7);
    pEVar2 = this[3].vftablePtr;
    pEVar1 = this[4].vftablePtr;
    if (pEVar1 != pEVar2) {
      pEVar2 = (EnumLiteral_vftable *)((long)&pEVar2->vfunction1 + 1);
    }
  }
  else {
    pEVar1 = this[4].vftablePtr;
  }
  FUN_001eded8(param_1,pEVar2,(long)pEVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f39c8  (anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5
          (FunctionParam *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_001eded8(param_1,&DAT_001648df,0x1648e1,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar1,*(void **)(this->data).offset_0x8,*(long *)((this->data).offset_0x8 + 8),
               param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f39fc  (anonymous_namespace)::itanium_demangle::FoldExpr::vfunction5  size=696

void __thiscall
(anonymous_namespace)::itanium_demangle::FoldExpr::vfunction5
          (FoldExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  ParameterPackExpansion local_38;
  undefined4 local_30;
  long *local_28;
  
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x28;
  if ((this->data).offset_0x28 == false) {
    FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    local_30 = 0x1010122;
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x28;
    local_28 = (this->data).offset_0x8;
    local_38.vftablePtr = &ParameterPackExpansion::vftable;
    ParameterPackExpansion::vfunction5
              (&local_38,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x29;
    FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    plVar3 = FUN_001eded8(param_1,(this->data).offset_0x18,(long)(this->data).offset_0x20,param_3,
                          param_4,param_5,param_6,param_7);
    pcVar2 = "";
    FUN_001eded8(plVar3,&DAT_00167f10,0x167f14,param_3,param_4,param_5,param_6,param_7);
    if ((this->data).offset_0x10 != (long *)0x0) {
      FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      pcVar2 = (this->data).offset_0x20;
      plVar3 = FUN_001eded8(param_1,(this->data).offset_0x18,(long)pcVar2,param_3,param_4,param_5,
                            param_6,param_7);
      FUN_001ebccc(plVar3,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      plVar3 = (this->data).offset_0x10;
      (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
      if (*(char *)((long)plVar3 + 9) != '\x01') {
        (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
      }
    }
  }
  else {
    plVar3 = (this->data).offset_0x10;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
      if (*(char *)((long)plVar3 + 9) != '\x01') {
        (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
      }
      FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
      pcVar2 = (this->data).offset_0x20;
      plVar3 = FUN_001eded8(param_1,(this->data).offset_0x18,(long)pcVar2,param_3,param_4,param_5,
                            param_6,param_7);
      FUN_001ebccc(plVar3,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
      lVar1 = param_1[1];
      param_1[1] = lVar1 + 1;
      *(undefined1 *)(*param_1 + lVar1) = 0x20;
    }
    plVar3 = FUN_001eded8(param_1,&DAT_00168af0,0x168af4,param_3,param_4,param_5,param_6,param_7);
    pcVar2 = (this->data).offset_0x20;
    plVar3 = FUN_001eded8(plVar3,(this->data).offset_0x18,(long)pcVar2,param_3,param_4,param_5,
                          param_6,param_7);
    FUN_001ebccc(plVar3,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    local_30 = 0x1010122;
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x28;
    local_28 = (this->data).offset_0x8;
    local_38.vftablePtr = &ParameterPackExpansion::vftable;
    ParameterPackExpansion::vfunction5
              (&local_38,param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x29;
  }
  FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x29;
  return;
}


// ==== 001f3cb4  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::vfunction5  size=308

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
                    /* try { // try from 001f3cec to 001f3d3f has its CatchHandler @ 001f3de8 */
  (**(code **)(pPVar4->vfunction1 + 0x20))(pPVar4);
  if (*(char *)((long)&pPVar4->vfunction1 + 1) != '\x01') {
    (**(code **)(pPVar4->vfunction1 + 0x28))(pPVar4,param_1);
  }
  uVar2 = *(uint *)((long)param_1 + 0x1c);
  if (uVar2 == 0xffffffff) {
    lVar5 = __strlen_chk(&DAT_00167f11,4);
    FUN_001eded8(param_1,&DAT_00167f11,(long)(&DAT_00167f11 + lVar5),param_3,param_4,param_5,param_6
                 ,param_7);
  }
  else if (uVar2 == 0) {
    param_1[1] = lVar5;
  }
  else if (1 < uVar2) {
    uVar6 = 1;
    do {
                    /* try { // try from 001f3d68 to 001f3dbf has its CatchHandler @ 001f3dec */
      lVar5 = __strlen_chk(&DAT_00168af5,3);
      FUN_001eded8(param_1,&DAT_00168af5,(long)(&DAT_00168af5 + lVar5),param_3,param_4,param_5,
                   param_6,param_7);
      *(uint *)(param_1 + 3) = uVar6;
      pPVar4 = this[2].vftablePtr;
      (**(code **)(pPVar4->vfunction1 + 0x20))(pPVar4,param_1);
      if (*(char *)((long)&pPVar4->vfunction1 + 1) != '\x01') {
        (**(code **)(pPVar4->vfunction1 + 0x28))(pPVar4,param_1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  *(int *)(param_1 + 3) = (int)lVar3;
  *(undefined4 *)((long)param_1 + 0x1c) = uVar1;
  return;
}


// ==== 001f3df4  (anonymous_namespace)::itanium_demangle::BinaryExpr::vfunction5  size=400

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
        if (*pcVar2 != *pcVar3) goto LAB_001f3e5c;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (pcVar2 != pcVar1);
    }
    FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  }
LAB_001f3e5c:
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar4 = (this->data).offset_0x8;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  plVar4 = FUN_001eded8(param_1,&DAT_00168af8,0x168afa,param_3,param_4,param_5,param_6,param_7);
  plVar4 = FUN_001eded8(plVar4,(void *)(this->data).offset_0x10,(this->data).offset_0x18,param_3,
                        param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar4," (",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar4 = (this->data).offset_0x20;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 9) != '\x01') {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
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
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f3f84  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5
          (PrefixExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_001eded8(param_1,(void *)(this->data).offset_0x8,(this->data).offset_0x10,param_3,
                        param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x18;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f4004  (anonymous_namespace)::itanium_demangle::CastExpr::vfunction5  size=132

void __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::vfunction5
          (CastExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  plVar1 = FUN_001eded8(param_1,this[2].vftablePtr,(long)this[3].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  FUN_001eded8(plVar1,&DAT_00167a69,0x167a6a,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[4].vftablePtr)->vfunction1 + 0x20))(this[4].vftablePtr,param_1);
  FUN_001eded8(param_1,&DAT_0016807c,0x16807e,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[5].vftablePtr)->vfunction1 + 0x20))(this[5].vftablePtr,param_1);
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f4088  (anonymous_namespace)::itanium_demangle::CallExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::CallExpr::vfunction5
          (CallExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  CallExpr_vftable *pCVar2;
  
  pCVar2 = this[2].vftablePtr;
  (**(code **)(pCVar2->vfunction1 + 0x20))(pCVar2);
  if (*(char *)((long)&pCVar2->vfunction1 + 1) != '\x01') {
    (**(code **)(pCVar2->vfunction1 + 0x28))(pCVar2,param_1);
  }
  pcVar1 = "";
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 3),param_1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f4108  (anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5  size=152

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5
          (ConversionExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long *plVar2;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar2 = (this->data).offset_0x8;
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) != '\x01') {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  }
  puVar1 = &DAT_0016808c;
  FUN_001eded8(param_1,&DAT_0016808a,0x16808c,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)&(this->data).offset_0x10,param_1,puVar1,param_3,param_4,param_5,param_6,
               param_7);
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f41a0  (anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5  size=168

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5
          (DeleteExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  if ((this->data).offset_0x10[0] != '\0') {
    FUN_001eded8(param_1,&DAT_00167a81,0x167a83,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_001eded8(param_1,"delete",0x165d1e,param_3,param_4,param_5,param_6,param_7);
  if ((this->data).offset_0x10[1] != '\0') {
    FUN_001eded8(param_1,&DAT_001687ac,0x1687af,param_3,param_4,param_5,param_6,param_7);
  }
  plVar1 = (this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f4244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001f4248  FUN_001f4248  size=120

undefined8 *
FUN_001f4248(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
               FUN_001ee7e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      if (cVar1 != 'T') goto LAB_001f4280;
      pFVar2 = (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::
               ForwardTemplateReference
                         ((ForwardTemplateReference *)param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7,param_8);
    }
    if (pFVar2 != (ForwardTemplateReference *)0x0) {
      local_18 = pFVar2;
      FUN_001eda9c(param_1 + 0x25,&local_18,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    return &pFVar2->vftablePtr;
  }
LAB_001f4280:
  pSVar3 = (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
                     ((SpecialSubstitution *)param_1,param_2,param_3,param_4,param_5,param_6,param_7
                      ,param_8);
  return &pSVar3->vftablePtr;
}


// ==== 001f42c0  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs  size=136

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
     (*(char *)&this->vftablePtr->vfunction1 == 'I')) {
    pTVar2 = TemplateArgs::TemplateArgs
                       ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
    if (pTVar2 == (TemplateArgs *)0x0) {
      pNVar3 = (NameType *)0x0;
    }
    else {
      pNVar3 = (NameType *)
               FUN_001eddc0((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      (pNVar3->data).offset_0x8 = (char *)pNVar1;
      (pNVar3->data).offset_0x10 = (char *)pTVar2;
      (pNVar3->data).offset_0x0 = 0x1010125;
      pNVar3->vftablePtr = (NameType_vftable *)&vftable;
    }
  }
  return (NameWithTemplateArgs *)pNVar3;
}


// ==== 001f4348  (anonymous_namespace)::itanium_demangle::DtorName::DtorName  size=392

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
  if ((pDVar3 != pDVar2) && (*(byte *)&pDVar2->vfunction1 - 0x30 < 10)) {
    pNVar1 = NameWithTemplateArgs::NameWithTemplateArgs
                       ((NameWithTemplateArgs *)this,param_1,param_2,param_3,param_4,param_5,param_6
                        ,param_7);
    return (DtorName *)pNVar1;
  }
  if (1 < (ulong)((long)pDVar3 - (long)pDVar2)) {
    lVar6 = 0;
    do {
      if ((&DAT_00164cef)[lVar6] != *(char *)((long)&pDVar2->vfunction1 + lVar6)) {
        if ((ulong)((long)pDVar3 - (long)pDVar2) < 2) goto LAB_001f4414;
        lVar6 = 0;
        goto LAB_001f43f0;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    pDVar2 = (DtorName_vftable *)((long)&pDVar2->vfunction1 + 2);
    this->vftablePtr = pDVar2;
    if ((pDVar3 == pDVar2) || (9 < *(byte *)&pDVar2->vfunction1 - 0x30)) {
      pDVar2 = (DtorName_vftable *)
               FUN_001f4248((long *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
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
             FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    pDVar3 = &vftable;
    uVar5 = 0x101012b;
    pDVar4[2].vftablePtr = pDVar2;
    goto LAB_001f44b0;
  }
  goto LAB_001f4414;
  while (lVar6 = lVar6 + 1, lVar6 != 2) {
LAB_001f43f0:
    if ((&DAT_00164ce5)[lVar6] != *(char *)((long)&pDVar2->vfunction1 + lVar6)) goto LAB_001f4414;
  }
  this->vftablePtr = (DtorName_vftable *)((long)&pDVar2->vfunction1 + 2);
LAB_001f4414:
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
  if (*(char *)&this->vftablePtr->vfunction1 != 'I') {
    return (DtorName *)pDVar2;
  }
  pDVar3 = (DtorName_vftable *)
           TemplateArgs::TemplateArgs
                     ((TemplateArgs *)this,0,param_2,param_3,param_4,param_5,param_6,param_7);
  if (pDVar3 == (DtorName_vftable *)0x0) {
    return (DtorName *)0x0;
  }
  pDVar4 = (DtorName *)
           FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar5 = 0x1010125;
  pDVar4[2].vftablePtr = pDVar2;
  pDVar4[3].vftablePtr = pDVar3;
  pDVar3 = (DtorName_vftable *)&NameWithTemplateArgs::vftable;
LAB_001f44b0:
  *(undefined4 *)&pDVar4[1].vftablePtr = uVar5;
  pDVar4->vftablePtr = pDVar3;
  return pDVar4;
}


// ==== 001f44d0  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType  size=1864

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
  switch(*(undefined1 *)&pCVar5->vfunction1) {
  case 0x61:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
    if (bVar2 < 0x61) {
      if (bVar2 == 0x4e) {
        pcVar8 = "operator&=";
        goto LAB_001f4bf0;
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
        goto LAB_001f4bf0;
      }
      pcVar8 = "operator&";
    }
    goto LAB_001f4b34;
  case 99:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
    if (bVar2 < 0x6f) {
      if (bVar2 == 0x6c) {
        pcVar8 = "operator()";
        goto LAB_001f4bf0;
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
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
          *(bool *)((long)&this[0x61].vftablePtr + 1) =
               param_1 != (undefined1 *)0x0 || cVar1 != '\0';
                    /* try { // try from 001f48ac to 001f48b3 has its CatchHandler @ 001f4c18 */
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
                     FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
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
    goto LAB_001f4b34;
  case 100:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
    if (bVar2 < 0x65) {
      if (bVar2 != 0x56) {
        if (bVar2 == 0x61) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
          pNVar7 = NameType::NameType((NameType *)this,"operator delete[]",param_2,param_3,param_4,
                                      param_5,param_6,param_7);
          return (ConversionOperatorType *)pNVar7;
        }
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator/=";
      goto LAB_001f4bf0;
    }
    if (bVar2 != 0x65) {
      if (bVar2 == 0x6c) {
        this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
        pNVar7 = NameType::NameType((NameType *)this,"operator delete",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ConversionOperatorType *)pNVar7;
      }
      if (bVar2 != 0x76) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator/";
      goto LAB_001f4b34;
    }
    goto LAB_001f49e8;
  case 0x65:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction1 + 1);
      if (cVar1 == 'O') {
        pcVar8 = "operator^=";
      }
      else {
        if (cVar1 != 'q') {
          if (cVar1 != 'o') {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator^";
          goto LAB_001f4b34;
        }
        pcVar8 = "operator==";
      }
      goto LAB_001f4bf0;
    }
    break;
  case 0x67:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction1 + 1);
      if (cVar1 == 't') {
        pcVar8 = "operator>";
        goto LAB_001f4b34;
      }
      if (cVar1 == 'e') {
        pcVar8 = "operator>=";
        goto LAB_001f4bf0;
      }
    }
    break;
  case 0x69:
    if ((1 < uVar4) && (*(char *)((long)&pCVar5->vfunction1 + 1) == 'x')) {
      pcVar8 = "operator[]";
      goto LAB_001f4bf0;
    }
    break;
  case 0x6c:
    if (1 < uVar4) {
      bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
      if (bVar2 < 0x69) {
        if (bVar2 == 0x53) {
          pcVar8 = "operator<<=";
          goto LAB_001f4bbc;
        }
        if (bVar2 != 0x65) {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator<=";
      }
      else {
        if (bVar2 == 0x69) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
          pCVar5 = (ConversionOperatorType_vftable *)
                   NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,
                                      param_6,param_7);
          if (pCVar5 == (ConversionOperatorType_vftable *)0x0) {
            return (ConversionOperatorType *)0x0;
          }
          pCVar6 = (ConversionOperatorType *)
                   FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,
                                param_7);
          uVar9 = 0x113;
          pCVar10 = (ConversionOperatorType_vftable *)&LiteralOperator::vftable;
          goto LAB_001f4af4;
        }
        if (bVar2 != 0x73) {
          if (bVar2 != 0x74) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator<";
          goto LAB_001f4b34;
        }
        pcVar8 = "operator<<";
      }
      goto LAB_001f4bf0;
    }
    break;
  case 0x6d:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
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
LAB_001f4bf0:
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
      pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ConversionOperatorType *)pNVar7;
    }
    if (bVar2 == 0x6d) {
      pcVar8 = "operator--";
      goto LAB_001f4bf0;
    }
    if (bVar2 != 0x6c) {
      if (bVar2 != 0x69) {
        return (ConversionOperatorType *)0x0;
      }
      goto LAB_001f49f8;
    }
LAB_001f49e8:
    pcVar8 = "operator*";
    goto LAB_001f4b34;
  case 0x6e:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
    if (bVar2 < 0x67) {
      if (bVar2 == 0x61) {
        this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
        pNVar7 = NameType::NameType((NameType *)this,"operator new[]",param_2,param_3,param_4,
                                    param_5,param_6,param_7);
        return (ConversionOperatorType *)pNVar7;
      }
      if (bVar2 != 0x65) {
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator!=";
      goto LAB_001f4bf0;
    }
    if (bVar2 != 0x67) {
      if (bVar2 != 0x74) {
        if (bVar2 == 0x77) {
          this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
          pNVar7 = NameType::NameType((NameType *)this,"operator new",param_2,param_3,param_4,
                                      param_5,param_6,param_7);
          return (ConversionOperatorType *)pNVar7;
        }
        return (ConversionOperatorType *)0x0;
      }
      pcVar8 = "operator!";
      goto LAB_001f4b34;
    }
LAB_001f49f8:
    pcVar8 = "operator-";
    goto LAB_001f4b34;
  case 0x6f:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction1 + 1);
      if (cVar1 == 'R') {
        pcVar8 = "operator|=";
      }
      else {
        if (cVar1 == 'r') {
          pcVar8 = "operator|";
          goto LAB_001f4b34;
        }
        if (cVar1 != 'o') {
          return (ConversionOperatorType *)0x0;
        }
        pcVar8 = "operator||";
      }
      goto LAB_001f4bf0;
    }
    break;
  case 0x70:
    if (1 < uVar4) {
      cVar1 = *(char *)((long)&pCVar5->vfunction1 + 1);
      switch(cVar1) {
      case 'l':
      case 's':
        pcVar8 = "operator+";
        goto LAB_001f4b34;
      case 'm':
        pcVar8 = "operator->*";
        goto LAB_001f4bbc;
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
      goto LAB_001f4bf0;
    }
    break;
  case 0x71:
    if (uVar4 < 2) {
      return (ConversionOperatorType *)0x0;
    }
    if (*(char *)((long)&pCVar5->vfunction1 + 1) != 'u') {
      return (ConversionOperatorType *)0x0;
    }
    pcVar8 = "operator?";
LAB_001f4b34:
    this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
    pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    return (ConversionOperatorType *)pNVar7;
  case 0x72:
    if (1 < uVar4) {
      bVar2 = *(byte *)((long)&pCVar5->vfunction1 + 1);
      if (bVar2 < 0x6d) {
        if (bVar2 != 0x4d) {
          if (bVar2 != 0x53) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator>>=";
          goto LAB_001f4bbc;
        }
        pcVar8 = "operator%=";
      }
      else {
        if (bVar2 != 0x73) {
          if (bVar2 != 0x6d) {
            return (ConversionOperatorType *)0x0;
          }
          pcVar8 = "operator%";
          goto LAB_001f4b34;
        }
        pcVar8 = "operator>>";
      }
      goto LAB_001f4bf0;
    }
    break;
  case 0x73:
    if ((1 < uVar4) && (*(char *)((long)&pCVar5->vfunction1 + 1) == 's')) {
      pcVar8 = "operator<=>";
LAB_001f4bbc:
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
      pNVar7 = NameType::NameType((NameType *)this,pcVar8,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      return (ConversionOperatorType *)pNVar7;
    }
    break;
  case 0x76:
    if ((1 < uVar4) && (*(byte *)((long)&pCVar5->vfunction1 + 1) - 0x30 < 10)) {
      this->vftablePtr = (ConversionOperatorType_vftable *)((long)&pCVar5->vfunction1 + 2);
      pCVar5 = (ConversionOperatorType_vftable *)
               NameType::NameType((NameType *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                                  param_7);
      if (pCVar5 == (ConversionOperatorType_vftable *)0x0) {
        return (ConversionOperatorType *)0x0;
      }
      pCVar6 = (ConversionOperatorType *)
               FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7
                           );
      uVar9 = 0x104;
      pCVar10 = &vftable;
LAB_001f4af4:
      *(uint *)&pCVar6[1].vftablePtr = uVar9 | 0x1010000;
      pCVar6->vftablePtr = pCVar10;
      pCVar6[2].vftablePtr = pCVar5;
      return pCVar6;
    }
  }
  return (ConversionOperatorType *)0x0;
}


// ==== 001f4c24  (anonymous_namespace)::itanium_demangle::DtorName::vfunction5  size=64

void __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::vfunction5
          (DtorName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_001eded8(param_1,&DAT_00162c75,0x162c76,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x001f4c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))(this[2].vftablePtr,param_1);
  return;
}


// ==== 001f4c64  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5
          (ConversionOperatorType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ConversionOperatorType_vftable *pCVar1;
  
  FUN_001eded8(param_1,"operator ",0x16841d,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[2].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f4cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  return;
}


// ==== 001f4cd4  (anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5
          (LiteralOperator *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  LiteralOperator_vftable *pLVar1;
  
  FUN_001eded8(param_1,"operator\"\" ",0x168b06,param_3,param_4,param_5,param_6,param_7);
  pLVar1 = this[2].vftablePtr;
  (**(code **)(pLVar1->vfunction1 + 0x20))(pLVar1,param_1);
  if (*(char *)((long)&pLVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f4d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pLVar1->vfunction1 + 0x28))(pLVar1,param_1);
  return;
}


// ==== 001f4d44  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5
          (GlobalQualifiedName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  GlobalQualifiedName_vftable *pGVar1;
  
  FUN_001eded8(param_1,&DAT_00167a81,0x167a83,param_3,param_4,param_5,param_6,param_7);
  pGVar1 = this[2].vftablePtr;
  (**(code **)(pGVar1->vfunction1 + 0x20))(pGVar1,param_1);
  if (*(char *)((long)&pGVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f4db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pGVar1->vfunction1 + 0x28))(pGVar1,param_1);
  return;
}


// ==== 001f4db4  (anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction7  size=16

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction7(StdQualifiedName *this)

{
                    /* WARNING: Could not recover jumptable at 0x001f4dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x30))();
  return;
}


// ==== 001f4dc4  (anonymous_namespace)::itanium_demangle::MemberExpr::vfunction5  size=156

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
  FUN_001eded8(param_1,(this->data).offset_0x10,(long)(this->data).offset_0x18,param_3,param_4,
               param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x20;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f4e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001f4e60  (anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5  size=196

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5
          (ArraySubscriptExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ArraySubscriptExpr_vftable *pAVar1;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[2].vftablePtr;
  (**(code **)(pAVar1->vfunction1 + 0x20))(pAVar1,param_1);
  if (*(char *)((long)&pAVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pAVar1->vfunction1 + 0x28))(pAVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_001670cd,0x1670cf,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[3].vftablePtr;
  (**(code **)(pAVar1->vfunction1 + 0x20))(pAVar1,param_1);
  if (*(char *)((long)&pAVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pAVar1->vfunction1 + 0x28))(pAVar1,param_1);
  }
  FUN_001eded8(param_1,"]",0x1670bc,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f4f24  (anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5
          (BracedExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char cVar2;
  BracedExpr_vftable *pBVar3;
  
  cVar2 = *(char *)&this[4].vftablePtr;
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  if (cVar2 == '\0') {
    *(undefined1 *)(*param_1 + lVar1) = 0x2e;
    pBVar3 = this[2].vftablePtr;
    (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
    if (*(char *)((long)&pBVar3->vfunction1 + 1) != '\x01') {
      (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
    }
  }
  else {
    *(undefined1 *)(*param_1 + lVar1) = 0x5b;
    pBVar3 = this[2].vftablePtr;
    (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
    if (*(char *)((long)&pBVar3->vfunction1 + 1) != '\x01') {
      (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
    }
    FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  }
  pBVar3 = this[3].vftablePtr;
  if (((ulong)pBVar3->vfunction1 & 0xfe) != 0x4a) {
    FUN_001eded8(param_1,&DAT_001687b0,0x1687b3,param_3,param_4,param_5,param_6,param_7);
    pBVar3 = this[3].vftablePtr;
  }
  (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f5068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
  return;
}


// ==== 001f506c  (anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5
          (BracedRangeExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  BracedRangeExpr_vftable *pBVar3;
  
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5b;
  pBVar3 = this[2].vftablePtr;
  (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction1 + 1) != '\x01') {
    (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
  }
  puVar2 = &DAT_00168af4;
  FUN_001eded8(param_1,&DAT_00168aef,0x168af4,param_3,param_4,param_5,param_6,param_7);
  pBVar3 = this[3].vftablePtr;
  (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction1 + 1) != '\x01') {
    (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
  }
  FUN_001ebccc(param_1,1,puVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  pBVar3 = this[4].vftablePtr;
  if (((ulong)pBVar3->vfunction1 & 0xfe) != 0x4a) {
    FUN_001eded8(param_1,&DAT_001687b0,0x1687b3,param_3,param_4,param_5,param_6,param_7);
    pBVar3 = this[4].vftablePtr;
  }
  (**(code **)(pBVar3->vfunction1 + 0x20))(pBVar3,param_1);
  if (*(char *)((long)&pBVar3->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f51b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pBVar3->vfunction1 + 0x28))(pBVar3,param_1);
  return;
}


// ==== 001f51b4  (anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5  size=164

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5
          (InitListExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  InitListExpr_vftable *pIVar2;
  
  pIVar2 = this[2].vftablePtr;
  if ((pIVar2 != (InitListExpr_vftable *)0x0) &&
     ((**(code **)(pIVar2->vfunction1 + 0x20))(pIVar2,param_1),
     *(char *)((long)&pIVar2->vfunction1 + 1) != '\x01')) {
    (**(code **)(pIVar2->vfunction1 + 0x28))(pIVar2,param_1);
  }
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x7b;
  FUN_001f36c8((long *)(this + 3),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x7d;
  return;
}


// ==== 001f5258  (anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::vfunction5  size=196

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberConversionExpr::vfunction5
          (PointerToMemberConversionExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_0016808a,0x16808c,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (this->data).offset_0x10;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f531c  (anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5
          (PostfixExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x8;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  plVar1 = FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar1,(this->data).offset_0x10,(long)(this->data).offset_0x18,param_3,param_4,
               param_5,param_6,param_7);
  return;
}


// ==== 001f539c  (anonymous_namespace)::itanium_demangle::NewExpr::vfunction5  size=340

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::vfunction5
          (NewExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  
  if ((this->data).offset_0x30 != false) {
    FUN_001eded8(param_1,"::operator ",0x16841d,param_3,param_4,param_5,param_6,param_7);
  }
  pcVar2 = "";
  FUN_001eded8(param_1,"new",0x162e99,param_3,param_4,param_5,param_6,param_7);
  if ((this->data).offset_0x31 != false) {
    pcVar2 = "";
    FUN_001eded8(param_1,"[]",0x1670a7,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x20;
  if (*(long *)((this->data).offset_0x8 + 8) != 0) {
    pcVar2 = "";
    FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
    FUN_001f36c8((long *)(this->data).offset_0x8,param_1,pcVar2,param_3,param_4,param_5,param_6,
                 param_7);
    FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  }
  plVar3 = (this->data).offset_0x18;
  (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
  if (*(char *)((long)plVar3 + 9) != '\x01') {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  }
  if ((this->data).offset_0x28 != 0) {
    pcVar2 = "";
    FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
    FUN_001f36c8(&(this->data).offset_0x20,param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
    FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 001f54f0  (anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5
          (EnclosingExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  FUN_001eded8(param_1,(this->data).offset_0x8,(long)(this->data).offset_0x10,param_3,param_4,
               param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x18;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  }
  FUN_001eded8(param_1,(this->data).offset_0x20,(long)(this->data).offset_0x28,param_3,param_4,
               param_5,param_6,param_7);
  return;
}


// ==== 001f5558  (anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5  size=272

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5
          (ConditionalExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ConditionalExpr_vftable *pCVar1;
  
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[2].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_001680b4,0x1680b9,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[3].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  }
  FUN_001eded8(param_1,&DAT_001680ba,0x1680bf,param_3,param_4,param_5,param_6,param_7);
  pCVar1 = this[4].vftablePtr;
  (**(code **)(pCVar1->vfunction1 + 0x20))(pCVar1,param_1);
  if (*(char *)((long)&pCVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pCVar1->vfunction1 + 0x28))(pCVar1,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f5668  (anonymous_namespace)::itanium_demangle::SubobjectExpr::vfunction5  size=268

void __thiscall
(anonymous_namespace)::itanium_demangle::SubobjectExpr::vfunction5
          (SubobjectExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  SubobjectExpr_vftable *pSVar2;
  SubobjectExpr_vftable *pSVar3;
  
  pSVar3 = this[3].vftablePtr;
  (**(code **)(pSVar3->vfunction1 + 0x20))(pSVar3);
  if (*(char *)((long)&pSVar3->vfunction1 + 1) != '\x01') {
    (**(code **)(pSVar3->vfunction1 + 0x28))(pSVar3,param_1);
  }
  FUN_001eded8(param_1,&DAT_00167a65,0x167a67,param_3,param_4,param_5,param_6,param_7);
  pSVar3 = this[2].vftablePtr;
  (**(code **)(pSVar3->vfunction1 + 0x20))(pSVar3,param_1);
  if (*(char *)((long)&pSVar3->vfunction1 + 1) != '\x01') {
    (**(code **)(pSVar3->vfunction1 + 0x28))(pSVar3,param_1);
  }
  FUN_001eded8(param_1," at offset ",0x168411,param_3,param_4,param_5,param_6,param_7);
  pSVar2 = this[4].vftablePtr;
  pSVar3 = this[5].vftablePtr;
  if (pSVar2 == pSVar3) {
    pSVar2 = (SubobjectExpr_vftable *)0x167cd3;
    pSVar3 = (SubobjectExpr_vftable *)0x167cd4;
  }
  else if (*(char *)&pSVar2->vfunction1 == 'n') {
    FUN_001eded8(param_1,"-",0x167f3b,param_3,param_4,param_5,param_6,param_7);
    pSVar2 = this[4].vftablePtr;
    pSVar3 = this[5].vftablePtr;
    if (pSVar3 != pSVar2) {
      pSVar2 = (SubobjectExpr_vftable *)((long)&pSVar2->vfunction1 + 1);
    }
  }
  plVar1 = FUN_001eded8(param_1,pSVar2,(long)pSVar3,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar1,">",0x16798e,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f5774  (anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::vfunction5  size=116

void __thiscall
(anonymous_namespace)::itanium_demangle::SizeofParamPackExpr::vfunction5
          (SizeofParamPackExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  ParameterPackExpansion local_38;
  undefined4 local_30;
  SizeofParamPackExpr_vftable *local_28;
  
  puVar1 = &DAT_00168089;
  FUN_001eded8(param_1,&DAT_0016807f,0x168089,param_3,param_4,param_5,param_6,param_7);
  local_28 = this[2].vftablePtr;
  local_30 = 0x1010122;
  local_38.vftablePtr = &ParameterPackExpansion::vftable;
  ParameterPackExpansion::vfunction5
            (&local_38,param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f57e8  (anonymous_namespace)::itanium_demangle::TemplateArgumentPack::vfunction5  size=8

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::vfunction5
          (TemplateArgumentPack *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_001f36c8((long *)(this->data).offset_0x8,param_1,param_2,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 001f57f0  (anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5
          (ThrowExpr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ThrowExpr_vftable *pTVar1;
  
  FUN_001eded8(param_1,"throw ",0x168405,param_3,param_4,param_5,param_6,param_7);
  pTVar1 = this[2].vftablePtr;
  (**(code **)(pTVar1->vfunction1 + 0x20))(pTVar1,param_1);
  if (*(char *)((long)&pTVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f585c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pTVar1->vfunction1 + 0x28))(pTVar1,param_1);
  return;
}


// ==== 001f5860  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction5  size=136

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
    goto LAB_001f58c8;
  case 4:
    pcVar2 = "std::basic_ostream<char, std::char_traits<char> >";
LAB_001f58c8:
    pcVar1 = pcVar2 + 0x31;
    break;
  case 5:
    pcVar2 = "std::basic_iostream<char, std::char_traits<char> >";
    pcVar1 = "";
    break;
  default:
    return;
  }
  FUN_001eded8(param_1,pcVar2,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f58e8  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7  size=44

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7
          (ExpandedSpecialSubstitution *this)

{
                    /* WARNING: Could not recover jumptable at 0x001f5910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_001f5914 +
            (ulong)(byte)(&DAT_0016ce68)[*(uint *)((long)&this[1].vftablePtr + 4)] * 4))
            ("allocator","");
  return;
}


// ==== 001f5950  (anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5
          (CtorDtorName *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  
  if (*(char *)&this[3].vftablePtr != '\0') {
    FUN_001eded8(param_1,&DAT_00162c75,0x162c76,param_3,param_4,param_5,param_6,param_7);
  }
  auVar1 = (**(code **)((this[2].vftablePtr)->vfunction1 + 0x30))();
  FUN_001eded8(param_1,auVar1._0_8_,auVar1._8_8_,auVar1._8_8_,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f59ac  FUN_001f59ac  size=92

undefined1  [16] FUN_001f59ac(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  ulong local_18;
  
  local_18 = 0;
  uVar1 = FUN_001eeb90(param_1,(long *)&local_18);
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


// ==== 001f5a08  (anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5  size=84

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5
          (AbiTagAttr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  
  (**(code **)(*(this->data).offset_0x8 + 0x20))();
  plVar1 = FUN_001eded8(param_1,&DAT_00167a6b,0x167a70,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_001eded8(plVar1,*(void **)(this->data).offset_0x10,
                        *(long *)((this->data).offset_0x10 + 8),param_3,param_4,param_5,param_6,
                        param_7);
  FUN_001eded8(plVar1,"]",0x1670bc,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f5a5c  (anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5
          (StructuredBindingName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5b;
  FUN_001f36c8((long *)&(this->data).field_0x8,param_1,param_2,param_3,param_4,param_5,param_6,
               param_7);
  FUN_001ebccc(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  return;
}


// ==== 001f5ac4  FUN_001f5ac4  size=168

byte * FUN_001f5ac4(byte *param_1,byte *param_2)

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


// ==== 001f5b6c  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction5  size=136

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
    goto LAB_001f5bd4;
  case 4:
    pcVar2 = "std::ostream";
LAB_001f5bd4:
    pcVar1 = pcVar2 + 0xc;
    break;
  case 5:
    pcVar2 = "std::iostream";
    pcVar1 = "";
    break;
  default:
    return;
  }
  FUN_001eded8(param_1,pcVar2,(long)pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f5bf4  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7  size=44

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7(SpecialSubstitution *this)

{
                    /* WARNING: Could not recover jumptable at 0x001f5c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_001f5c20 + (ulong)(byte)(&DAT_0016ce6e)[*(uint *)&(this->data).offset_0x3] * 4))
            ("allocator","");
  return;
}


// ==== 001f5c6c  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction1  size=96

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
                    /* WARNING: Could not recover jumptable at 0x001f5cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)*puVar2)();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 001f5ccc  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction2  size=96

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
                    /* WARNING: Could not recover jumptable at 0x001f5d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 8))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 001f5d2c  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction3  size=96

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
                    /* WARNING: Could not recover jumptable at 0x001f5d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x10))();
      return uVar3;
    }
    return (ulong)(cVar1 == '\0');
  }
  return 0;
}


// ==== 001f5d8c  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction4  size=68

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
                    /* WARNING: Could not recover jumptable at 0x001f5dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x18))();
    return;
  }
  return;
}


// ==== 001f5dd0  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction5  size=68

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
                    /* WARNING: Could not recover jumptable at 0x001f5e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x20))();
    return;
  }
  return;
}


// ==== 001f5e14  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction6  size=68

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
                    /* WARNING: Could not recover jumptable at 0x001f5e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(this->data).offset_0x8[uVar1] + 0x28))();
    return;
  }
  return;
}


// ==== 001f5e58  (anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5  size=124

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5
          (TemplateArgs *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00167a6a;
  FUN_001eded8(param_1,&DAT_00167a69,0x167a6a,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 2),param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
  if ((param_1[1] != 0) && (*(char *)(param_1[1] + *param_1 + -1) == '>')) {
    FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_001eded8(param_1,">",0x16798e,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f5ed4  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction5  size=144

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
                    /* WARNING: Could not recover jumptable at 0x001f5f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001f5f64  (anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5  size=112

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5
          (StdQualifiedName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StdQualifiedName_vftable *pSVar1;
  
  FUN_001eded8(param_1,&DAT_00167a7e,0x167a83,param_3,param_4,param_5,param_6,param_7);
  pSVar1 = this[2].vftablePtr;
  (**(code **)(pSVar1->vfunction1 + 0x20))(pSVar1,param_1);
  if (*(char *)((long)&pSVar1->vfunction1 + 1) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f5fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pSVar1->vfunction1 + 0x28))(pSVar1,param_1);
  return;
}


// ==== 001f5fd4  (anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5
          (EnableIfAttr *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  
  pcVar2 = "";
  FUN_001eded8(param_1," [enable_if:",0x167a7d,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 2),param_1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  FUN_001ebccc(param_1,1,pcVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x5d;
  return;
}


// ==== 001f6030  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction1  size=8

undefined8 __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction1(FunctionType *this)

{
  return 1;
}


// ==== 001f6038  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction5  size=176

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
      FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
    }
  }
  plVar1 = (long *)(this->data).offset_0x10;
  (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  if (*(char *)((long)plVar1 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f60e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
  return;
}


// ==== 001f60e8  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction6  size=324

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
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this->data).offset_0x18,param_1,pcVar5,param_3,param_4,param_5,param_6,
               param_7);
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  plVar3 = (long *)(this->data).offset_0x8;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
  }
  uVar1 = (this->data).offset_0x30;
  if ((uVar1 & 1) != 0) {
    FUN_001eded8(param_1," const",0x1633c8,param_3,param_4,param_5,param_6,param_7);
    uVar1 = (this->data).offset_0x30;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_001eded8(param_1," volatile",0x165fc6,param_3,param_4,param_5,param_6,param_7);
    uVar1 = (this->data).offset_0x30;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_001eded8(param_1," restrict",0x163636,param_3,param_4,param_5,param_6,param_7);
  }
  cVar2 = (this->data).offset_0x34;
  if (cVar2 == '\x01') {
    puVar4 = &DAT_001680f5;
    puVar6 = &DAT_001680f7;
  }
  else {
    if (cVar2 != '\x02') goto LAB_001f61dc;
    puVar4 = &DAT_001680f1;
    puVar6 = &DAT_001680f4;
  }
  FUN_001eded8(param_1,puVar4,(long)puVar6,param_3,param_4,param_5,param_6,param_7);
LAB_001f61dc:
  plVar3 = (this->data).offset_0x28;
  if ((plVar3 != (long *)0x0) &&
     ((**(code **)(*plVar3 + 0x20))(plVar3,param_1), *(char *)((long)plVar3 + 9) != '\x01')) {
                    /* WARNING: Could not recover jumptable at 0x001f6228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    return;
  }
  return;
}


// ==== 001f622c  FUN_001f622c  size=120

void FUN_001f622c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (*(char *)((long)plVar1 + 9) != '\x01') {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  }
  plVar1 = FUN_001eded8(param_2," (",0x1680cb,param_4,param_5,param_6,param_7,param_8);
  plVar1 = FUN_001eded8(plVar1,*(void **)(param_1 + 0x18),*(long *)(param_1 + 0x20),param_4,param_5,
                        param_6,param_7,param_8);
  FUN_001eded8(plVar1,")",0x168060,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001f62a4  (anonymous_namespace)::itanium_demangle::FunctionType::FunctionType  size=1000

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
  ParameterPackExpansion *local_58;
  
  uVar2 = FUN_001ee4b4((long *)this);
  pFVar3 = this->vftablePtr;
  pFVar5 = this[1].vftablePtr;
  uVar11 = (long)pFVar5 - (long)pFVar3;
  if (uVar11 < 2) {
LAB_001f63b8:
    pFVar3 = (FunctionType_vftable *)0x0;
    uVar7 = extraout_x1;
  }
  else {
    lVar13 = 0;
    do {
      if ((&DAT_00164a23)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) {
        if (uVar11 < 2) goto LAB_001f63b8;
        lVar13 = 0;
        goto LAB_001f6334;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 2);
    pFVar3 = (FunctionType_vftable *)
             NameType::NameType((NameType *)this,"noexcept",param_2,param_3,param_4,param_5,param_6,
                                param_7);
    uVar7 = extraout_x1_00;
  }
  goto LAB_001f63bc;
  while (lVar13 = lVar13 + 1, lVar13 != 2) {
LAB_001f6334:
    if ((&DAT_0016722a)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) {
      if (uVar11 < 2) goto LAB_001f63b8;
      lVar13 = 0;
      goto LAB_001f65b8;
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
           FUN_001eddc0((long)(this + 0x66),0x18,param_2,param_3,param_4,param_5,param_6,param_7);
  pNVar10 = &NoexceptSpec::vftable;
  uVar9 = 0x1010110;
  pFVar3->vfunction1 = (vfunction1 *)pNVar4;
  uVar7 = extraout_x1_01;
  goto LAB_001f6680;
LAB_001f65b8:
  do {
    if ((&DAT_00162ef7)[lVar13] != *(char *)((long)&pFVar3->vfunction1 + lVar13)) goto LAB_001f63b8;
    lVar13 = lVar13 + 1;
  } while (lVar13 != 2);
  pFVar3 = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 2);
  this->vftablePtr = pFVar3;
  lVar13 = (long)this[3].vftablePtr - (long)this[2].vftablePtr >> 3;
  uVar7 = extraout_x1;
  while ((pFVar3 == pFVar5 || (*(char *)&pFVar3->vfunction1 != 'E'))) {
    local_58 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,uVar7,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    if (local_58 == (ParameterPackExpansion *)0x0) {
      return (FunctionType *)0x0;
    }
    FUN_001eda9c(this + 2,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
    pFVar5 = this[1].vftablePtr;
    uVar7 = extraout_x1_04;
    pFVar3 = this->vftablePtr;
  }
  param_2 = (long)this[3].vftablePtr;
  this->vftablePtr = (FunctionType_vftable *)((long)&pFVar3->vfunction1 + 1);
  auVar16 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar13,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  this[3].vftablePtr = (FunctionType_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar13);
  pFVar3 = (FunctionType_vftable *)
           FUN_001eddc0((long)(this + 0x66),0x20,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar9 = 0x1010111;
  pFVar3->vfunction1 = (vfunction1 *)auVar16._0_8_;
  pFVar3->vfunction4 = (vfunction4 *)auVar16._8_8_;
  uVar7 = extraout_x1_05;
  pNVar10 = (NoexceptSpec_vftable *)&DynamicExceptionSpec::vftable;
LAB_001f6680:
  ((NameType_data *)&pFVar3->vfunction1)->offset_0x0 = uVar9;
  pFVar3->vfunction1 = (vfunction1 *)pNVar10;
LAB_001f63bc:
  pFVar5 = this->vftablePtr;
  pFVar1 = this[1].vftablePtr;
  if (1 < (ulong)((long)pFVar1 - (long)pFVar5)) {
    lVar13 = 0;
    do {
      if ((&DAT_00162e00)[lVar13] != *(char *)((long)&pFVar5->vfunction1 + lVar13))
      goto LAB_001f63fc;
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    pFVar5 = (FunctionType_vftable *)((long)&pFVar5->vfunction1 + 2);
    this->vftablePtr = pFVar5;
  }
LAB_001f63fc:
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
LAB_001f6498:
      uVar11 = (long)this[1].vftablePtr - (long)pFVar1;
      if (1 < uVar11) {
        lVar12 = 0;
        while ((&DAT_001672c5)[lVar12] == *(char *)((long)&pFVar1->vfunction1 + lVar12)) {
          lVar12 = lVar12 + 1;
          if (lVar12 == 2) {
            uVar15 = 1;
            lVar13 = 2;
            goto LAB_001f652c;
          }
        }
        if (1 < uVar11) {
          lVar12 = 0;
          while ((&DAT_001672c8)[lVar12] == *(char *)((long)&pFVar1->vfunction1 + lVar12)) {
            lVar12 = lVar12 + 1;
            if (lVar12 == 2) {
              lVar13 = 2;
              uVar15 = 2;
              goto LAB_001f652c;
            }
          }
        }
      }
      local_58 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,uVar7,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      if (local_58 == (ParameterPackExpansion *)0x0) {
        return (FunctionType *)0x0;
      }
      FUN_001eda9c(this + 2,&local_58,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar7 = extraout_x1_03;
    }
    if (*(char *)&pFVar1->vfunction1 == 'E') {
      uVar15 = 0;
LAB_001f652c:
      pFVar8 = this[3].vftablePtr;
      this->vftablePtr = (FunctionType_vftable *)((long)&pFVar1->vfunction1 + lVar13);
      auVar16 = FUN_001f250c((long)this,&(this[2].vftablePtr)->vfunction1 + lVar14,(long)pFVar8,
                             param_3,param_4,param_5,param_6,param_7);
      this[3].vftablePtr = (FunctionType_vftable *)(&(this[2].vftablePtr)->vfunction1 + lVar14);
      pFVar6 = (FunctionType *)
               FUN_001eddc0((long)(this + 0x66),0x38,pFVar8,param_3,param_4,param_5,param_6,param_7)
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
    if (*(char *)&pFVar1->vfunction1 != 'v') goto LAB_001f6498;
    this->vftablePtr = (FunctionType_vftable *)((long)&pFVar1->vfunction1 + 1);
  } while( true );
}


// ==== 001f668c  FUN_001f668c  size=420

undefined8 * __thiscall
FUN_001f668c(void *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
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
    uVar6 = FUN_001ee4b4((long *)this);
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
    puVar8 = FUN_001eddc0((long)this + 0x330,0x18,param_2,param_3,param_4,param_5,param_6,param_7);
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
  auVar16 = FUN_001f59ac((long *)this);
  lVar11 = auVar16._8_8_;
  lVar7 = auVar16._0_8_;
  if (lVar7 == lVar11) {
LAB_001f6818:
    puVar9 = (undefined8 *)0x0;
  }
  else {
    uVar13 = lVar11 - lVar7;
    if (uVar13 < 9) {
LAB_001f66e0:
      puVar8 = FUN_001f668c(this,lVar11,param_2,param_3,param_4,param_5,param_6,param_7);
      if (puVar8 == (undefined8 *)0x0) goto LAB_001f6818;
      puVar9 = FUN_001eddc0((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
      ;
      pVVar14 = &(anonymous_namespace)::itanium_demangle::VendorExtQualType::vftable;
      uVar12 = 0x1010102;
      puVar9[2] = puVar8;
      *(undefined1 (*) [16])(puVar9 + 3) = auVar16;
    }
    else {
      lVar15 = 0;
      do {
        if ("objcproto"[lVar15] != *(char *)(lVar7 + lVar15)) goto LAB_001f66e0;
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
      auVar16 = FUN_001f59ac((long *)this);
      *(undefined8 *)this = uVar2;
      *(undefined8 *)((long)this + 8) = uVar3;
      if ((auVar16._0_8_ == auVar16._8_8_) ||
         (puVar8 = FUN_001f668c(this,auVar16._8_8_,param_2,param_3,param_4,param_5,param_6,param_7),
         puVar8 == (undefined8 *)0x0)) goto LAB_001f6818;
      puVar9 = FUN_001eddc0((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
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


// ==== 001f6830  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=520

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
LAB_001f684c:
    pNVar5 = (NameType *)0x0;
  }
  else {
    lVar11 = 0;
    do {
      if ((&DAT_00162f18)[lVar11] != *(char *)((long)&pNVar3->vfunction1 + lVar11))
      goto LAB_001f684c;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 2);
    pNVar1 = (NameType_vftable *)((long)&pNVar3->vfunction1 + 2);
    this->vftablePtr = pNVar1;
    if ((*(NameType_vftable **)&this->data == pNVar1) ||
       (bVar4 = *(byte *)&pNVar1->vfunction1, bVar4 < 0x31)) {
LAB_001f6998:
      pNVar7 = NodeArrayNode::NodeArrayNode
                         ((NodeArrayNode *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7);
      if (pNVar7 == (NodeArrayNode *)0x0) {
        return (NameType *)0x0;
      }
      pNVar3 = this->vftablePtr;
      if ((pNVar3 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar3->vfunction1 != '_'))
      goto LAB_001f684c;
      this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction1 + 1);
      pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,extraout_x1_00,param_2,param_3,param_4,
                          param_5,param_6,param_7);
      if (pPVar8 == (ParameterPackExpansion *)0x0) {
        return (NameType *)0x0;
      }
      pNVar5 = (NameType *)
               FUN_001eddc0((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                            param_6,param_7);
      uVar9 = 0x1010119;
      (pNVar5->data).offset_0x8 = (char *)pPVar8;
      (pNVar5->data).offset_0x10 = (char *)pNVar7;
      pPVar10 = (PixelVectorType_vftable *)&VectorType::vftable;
    }
    else if (bVar4 < 0x3a) {
      auVar12 = FUN_001ec640((long *)this,0);
      ppcVar2 = &this[0x19].data.offset_0x8;
      pcVar6 = (char *)FUN_001eddc0((long)ppcVar2,0x20,param_2,param_3,param_4,param_5,param_6,
                                    param_7);
      *(undefined1 (*) [16])(pcVar6 + 0x10) = auVar12;
      pcVar6[8] = '\a';
      pcVar6[9] = '\x01';
      pcVar6[10] = '\x01';
      pcVar6[0xb] = '\x01';
      *(NameType_vftable **)pcVar6 = &vftable;
      pNVar3 = this->vftablePtr;
      if ((pNVar3 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar3->vfunction1 != '_'))
      goto LAB_001f684c;
      pNVar1 = (NameType_vftable *)((long)&pNVar3->vfunction1 + 1);
      this->vftablePtr = pNVar1;
      if ((pNVar1 == *(NameType_vftable **)&this->data) || (*(char *)&pNVar1->vfunction1 != 'p')) {
        pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                           ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,
                            param_5,param_6,param_7);
        if (pPVar8 == (ParameterPackExpansion *)0x0) {
          return (NameType *)0x0;
        }
        pNVar5 = (NameType *)
                 FUN_001eddc0((long)ppcVar2,0x20,param_2,param_3,param_4,param_5,param_6,param_7);
        uVar9 = 0x1010119;
        (pNVar5->data).offset_0x8 = (char *)pPVar8;
        (pNVar5->data).offset_0x10 = pcVar6;
        pPVar10 = (PixelVectorType_vftable *)&VectorType::vftable;
      }
      else {
        this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction1 + 2);
        pNVar5 = (NameType *)
                 FUN_001eddc0((long)ppcVar2,0x18,param_2,param_3,param_4,param_5,param_6,param_7);
        pPVar10 = &PixelVectorType::vftable;
        uVar9 = 0x101011a;
        (pNVar5->data).offset_0x8 = pcVar6;
      }
    }
    else {
      if (bVar4 != 0x5f) goto LAB_001f6998;
      this->vftablePtr = (NameType_vftable *)((long)&pNVar3->vfunction1 + 3);
      pPVar8 = ParameterPackExpansion::ParameterPackExpansion
                         ((ParameterPackExpansion *)this,param_1,param_2,param_3,param_4,param_5,
                          param_6,param_7);
      if (pPVar8 == (ParameterPackExpansion *)0x0) {
        return (NameType *)0x0;
      }
      pNVar5 = (NameType *)
               FUN_001eddc0((long)&this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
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


// ==== 001f6a38  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType  size=340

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
LAB_001f6ad8:
    pEVar3 = (ElaboratedTypeSpefType *)
             NestedName::NestedName
                       ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,param_6
                        ,param_7);
    return pEVar3;
  }
  lVar5 = 0;
  pcVar6 = "struct";
  do {
    if ((&DAT_0016399a)[lVar5] != *(char *)((long)&pEVar1->vfunction1 + lVar5)) {
      if (uVar4 < 2) goto LAB_001f6ad8;
      lVar5 = 0;
      pcVar6 = "union";
      goto LAB_001f6aac;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  pcVar7 = "";
LAB_001f6b24:
  this->vftablePtr = (ElaboratedTypeSpefType_vftable *)((long)&pEVar1->vfunction1 + 2);
  pEVar2 = (ElaboratedTypeSpefType *)
           NestedName::NestedName
                     ((NestedName *)this,(undefined1 *)0x0,param_2,param_3,param_4,param_5,param_6,
                      param_7);
  pEVar3 = pEVar2;
  if ((pEVar2 != (ElaboratedTypeSpefType *)0x0) && (pcVar6 != pcVar7)) {
    pEVar3 = (ElaboratedTypeSpefType *)
             FUN_001eddc0((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    (pEVar3->data).offset_0x10 = pcVar7;
    (pEVar3->data).offset_0x18 = (undefined8 *)pEVar2;
    (pEVar3->data).offset_0x8 = pcVar6;
    (pEVar3->data).offset_0x0 = 0x1010106;
    pEVar3->vftablePtr = &vftable;
  }
  return pEVar3;
  while (lVar5 = lVar5 + 1, lVar5 != 2) {
LAB_001f6aac:
    if ((&DAT_00162ff5)[lVar5] != *(char *)((long)&pEVar1->vfunction1 + lVar5)) {
      if (uVar4 < 2) goto LAB_001f6ad8;
      lVar5 = 0;
      pcVar6 = "enum";
      goto LAB_001f6b04;
    }
  }
  pcVar7 = "";
  goto LAB_001f6b24;
  while (lVar5 = lVar5 + 1, lVar5 != 2) {
LAB_001f6b04:
    if ((&DAT_00166340)[lVar5] != *(char *)((long)&pEVar1->vfunction1 + lVar5)) goto LAB_001f6ad8;
  }
  pcVar7 = "";
  goto LAB_001f6b24;
}


// ==== 001f6b8c  (anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5
          (NoexceptSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NoexceptSpec_vftable *pNVar1;
  
  FUN_001eded8(param_1,"noexcept(",0x168071,param_3,param_4,param_5,param_6,param_7);
  pNVar1 = this[2].vftablePtr;
  (**(code **)(pNVar1->vfunction1 + 0x20))(pNVar1,param_1);
  if (*(char *)((long)&pNVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pNVar1->vfunction1 + 0x28))(pNVar1,param_1);
  }
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f6c04  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5
          (DynamicExceptionSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_00168067;
  FUN_001eded8(param_1,&DAT_00168061,0x168067,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 2),param_1,puVar2,param_3,param_4,param_5,param_6,param_7);
  FUN_001ebccc(param_1,1,puVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x29;
  return;
}


// ==== 001f6c60  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction5
          (FunctionType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f6c90  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction6  size=356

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
  FUN_001eded8(param_1,"(",0x1680cb,param_3,param_4,param_5,param_6,param_7);
  FUN_001f36c8((long *)(this + 3),param_1,pcVar5,param_3,param_4,param_5,param_6,param_7);
  pcVar5 = "";
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  uVar2 = *(uint *)&this[5].vftablePtr;
  if ((uVar2 & 1) != 0) {
    pcVar5 = "";
    FUN_001eded8(param_1," const",0x1633c8,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pcVar5 = "";
    FUN_001eded8(param_1," volatile",0x165fc6,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pcVar5 = "";
    FUN_001eded8(param_1," restrict",0x163636,param_3,param_4,param_5,param_6,param_7);
  }
  cVar3 = *(char *)((long)&this[5].vftablePtr + 4);
  if (cVar3 == '\x01') {
    puVar4 = &DAT_001680f5;
    pcVar5 = "";
  }
  else {
    if (cVar3 != '\x02') goto LAB_001f6d80;
    puVar4 = &DAT_001680f1;
    pcVar5 = "";
  }
  FUN_001eded8(param_1,puVar4,(long)pcVar5,param_3,param_4,param_5,param_6,param_7);
LAB_001f6d80:
  if (this[6].vftablePtr != (FunctionType_vftable *)0x0) {
    FUN_001ebccc(param_1,1,pcVar5,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    pFVar6 = this[6].vftablePtr;
    (**(code **)(pFVar6->vfunction1 + 0x20))(pFVar6,param_1);
    if (*(char *)((long)&pFVar6->vfunction1 + 1) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x001f6df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(pFVar6->vfunction1 + 0x28))(pFVar6,param_1);
      return;
    }
  }
  return;
}


// ==== 001f6df4  (anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5
          (ObjCProtoName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  ObjCProtoName_vftable *pOVar2;
  
  pOVar2 = this[2].vftablePtr;
  (**(code **)(pOVar2->vfunction1 + 0x20))(pOVar2);
  if (*(char *)((long)&pOVar2->vfunction1 + 1) != '\x01') {
    (**(code **)(pOVar2->vfunction1 + 0x28))(pOVar2,param_1);
  }
  plVar1 = FUN_001eded8(param_1,&DAT_00167a69,0x167a6a,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_001eded8(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  FUN_001eded8(plVar1,">",0x16798e,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f6e6c  (anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5
          (VendorExtQualType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  VendorExtQualType_vftable *pVVar2;
  
  pVVar2 = this[2].vftablePtr;
  (**(code **)(pVVar2->vfunction1 + 0x20))(pVVar2);
  if (*(char *)((long)&pVVar2->vfunction1 + 1) != '\x01') {
    (**(code **)(pVVar2->vfunction1 + 0x28))(pVVar2,param_1);
  }
  plVar1 = FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
  FUN_001eded8(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 001f6ed4  (anonymous_namespace)::itanium_demangle::QualType::vfunction1  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction1(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001f6eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[2].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001f6efc  (anonymous_namespace)::itanium_demangle::QualType::vfunction2  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction2(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 2);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001f6f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 8))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001f6f24  (anonymous_namespace)::itanium_demangle::QualType::vfunction3  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction3(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 3);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001f6f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001f6f4c  (anonymous_namespace)::itanium_demangle::QualType::vfunction5  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::vfunction5
          (QualType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  if ((uVar1 & 1) != 0) {
    FUN_001eded8(param_1," const",0x1633c8,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_001eded8(param_1," volatile",0x165fc6,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_001eded8(param_1," restrict",0x163636,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 001f6fdc  (anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5
          (PixelVectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PixelVectorType_vftable *pPVar1;
  
  FUN_001eded8(param_1,"pixel vector[",0x1670cc,param_3,param_4,param_5,param_6,param_7);
  pPVar1 = this[2].vftablePtr;
  (**(code **)(pPVar1->vfunction1 + 0x20))(pPVar1,param_1);
  if (*(char *)((long)&pPVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pPVar1->vfunction1 + 0x28))(pPVar1,param_1);
  }
  FUN_001eded8(param_1,"]",0x1670bc,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f7054  (anonymous_namespace)::itanium_demangle::VectorType::vfunction5  size=176

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::vfunction5
          (VectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  VectorType_vftable *pVVar1;
  
  pVVar1 = this[2].vftablePtr;
  (**(code **)(pVVar1->vfunction1 + 0x20))(pVVar1);
  if (*(char *)((long)&pVVar1->vfunction1 + 1) != '\x01') {
    (**(code **)(pVVar1->vfunction1 + 0x28))(pVVar1,param_1);
  }
  FUN_001eded8(param_1," vector[",0x1670cc,param_3,param_4,param_5,param_6,param_7);
  pVVar1 = this[3].vftablePtr;
  if ((pVVar1 != (VectorType_vftable *)0x0) &&
     ((**(code **)(pVVar1->vfunction1 + 0x20))(pVVar1,param_1),
     *(char *)((long)&pVVar1->vfunction1 + 1) != '\x01')) {
    (**(code **)(pVVar1->vfunction1 + 0x28))(pVVar1,param_1);
  }
  FUN_001eded8(param_1,"]",0x1670bc,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f7104  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5  size=16

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5(ArrayType *this)

{
                    /* WARNING: Could not recover jumptable at 0x001f7110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  return;
}


// ==== 001f7114  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction6  size=192

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::vfunction6
          (ArrayType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ArrayType_vftable *pAVar1;
  
  if ((param_1[1] == 0) || (*(char *)(param_1[1] + *param_1 + -1) != ']')) {
    FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_001eded8(param_1,&DAT_001670d1,0x1670d2,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[3].vftablePtr;
  if ((pAVar1 != (ArrayType_vftable *)0x0) &&
     ((**(code **)(pAVar1->vfunction1 + 0x20))(pAVar1,param_1),
     *(char *)((long)&pAVar1->vfunction1 + 1) != '\x01')) {
    (**(code **)(pAVar1->vfunction1 + 0x28))(pAVar1,param_1);
  }
  FUN_001eded8(param_1,"]",0x1670bc,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x001f71d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 001f71d4  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1  size=40

ulong __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1(PointerToMemberType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[3].vftablePtr)->vfunction1 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x001f71ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[3].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 001f71fc  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5  size=228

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
  cVar1 = *(char *)((long)&pPVar2->vfunction1 + 2);
  pcVar4 = "(";
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_001f727c;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction1 + 3);
    pcVar4 = "(";
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0)))) {
      pcVar4 = " ";
    }
  }
LAB_001f727c:
  FUN_001eded8(param_1,pcVar4,(long)(pcVar4 + 1),param_3,param_4,param_5,param_6,param_7);
  pPVar2 = this[2].vftablePtr;
  (**(code **)(pPVar2->vfunction1 + 0x20))(pPVar2,param_1);
  if (*(char *)((long)&pPVar2->vfunction1 + 1) != '\x01') {
    (**(code **)(pPVar2->vfunction1 + 0x28))(pPVar2,param_1);
  }
  FUN_001eded8(param_1,&DAT_00167f71,0x167f74,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f72e0  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6
          (PointerToMemberType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  PointerToMemberType_vftable *pPVar2;
  ulong uVar3;
  
  pPVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pPVar2->vfunction1 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_001f7340;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction1 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0))))
    goto LAB_001f7354;
  }
LAB_001f7340:
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
LAB_001f7354:
                    /* WARNING: Could not recover jumptable at 0x001f736c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x28))(this[3].vftablePtr,param_1);
  return;
}


// ==== 001f7370  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5  size=132

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5
          (ElaboratedTypeSpefType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  
  pcVar3 = (this->data).offset_0x10;
  plVar2 = FUN_001eded8(param_1,(this->data).offset_0x8,(long)pcVar3,param_3,param_4,param_5,param_6
                        ,param_7);
  FUN_001ebccc(plVar2,1,pcVar3,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x20;
  plVar2 = (this->data).offset_0x18;
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f73f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}


// ==== 001f73f4  (anonymous_namespace)::itanium_demangle::PointerType::vfunction5  size=328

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
  vfunction4 *pvVar6;
  char *pcVar7;
  PointerType_vftable *pPVar8;
  
  pPVar8 = this[2].vftablePtr;
  if (*(char *)&pPVar8->vfunction1 == '\n') {
    bVar2 = FUN_001f75f0((long)pPVar8);
    pPVar8 = this[2].vftablePtr;
    if (!bVar2) goto LAB_001f7450;
    FUN_001eded8(param_1,&DAT_00167a56,0x167a59,param_3,param_4,param_5,param_6,param_7);
    pvVar6 = pPVar8->vfunction4;
    pvVar4 = pPVar8->vfunction5;
    pcVar5 = ">";
    pcVar7 = "";
  }
  else {
LAB_001f7450:
    (**(code **)(pPVar8->vfunction1 + 0x20))(pPVar8,param_1);
    pPVar8 = this[2].vftablePtr;
    cVar1 = *(char *)((long)&pPVar8->vfunction1 + 2);
    if ((cVar1 == '\0') ||
       ((cVar1 == '\x02' &&
        (uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1), (uVar3 & 1) != 0)))) {
      FUN_001eded8(param_1," ",0x168b06,param_3,param_4,param_5,param_6,param_7);
    }
    pPVar8 = this[2].vftablePtr;
    pcVar5 = "*";
    pvVar6 = (vfunction4 *)0x1680ca;
    cVar1 = *(char *)((long)&pPVar8->vfunction1 + 2);
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1);
        if ((uVar3 & 1) != 0) goto LAB_001f7510;
        pPVar8 = this[2].vftablePtr;
      }
      cVar1 = *(char *)((long)&pPVar8->vfunction1 + 3);
      pcVar7 = "";
      if (cVar1 != '\0') {
        if (cVar1 != '\x02') goto LAB_001f7520;
        uVar3 = (**(code **)(pPVar8->vfunction1 + 0x10))(pPVar8,param_1);
        pcVar7 = "";
        if ((uVar3 & 1) == 0) goto LAB_001f7520;
      }
    }
LAB_001f7510:
    pcVar7 = "";
    pvVar4 = (vfunction5 *)0x1680cb;
  }
  FUN_001eded8(param_1,pvVar6,(long)pvVar4,param_3,param_4,param_5,param_6,param_7);
LAB_001f7520:
  FUN_001eded8(param_1,pcVar5,(long)pcVar7,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001f753c  (anonymous_namespace)::itanium_demangle::PointerType::vfunction6  size=180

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
  if (*(char *)&pPVar3->vfunction1 == '\n') {
    bVar2 = FUN_001f75f0((long)pPVar3);
    if (bVar2) {
      return;
    }
    pPVar3 = this[2].vftablePtr;
  }
  cVar1 = *(char *)((long)&pPVar3->vfunction1 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar4 = (**(code **)(pPVar3->vfunction1 + 8))(pPVar3,param_1);
      if ((uVar4 & 1) != 0) goto LAB_001f75c0;
      pPVar3 = this[2].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar3->vfunction1 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar4 = (**(code **)(pPVar3->vfunction1 + 0x10))(pPVar3,param_1), (uVar4 & 1) == 0))))
    goto LAB_001f75d4;
  }
LAB_001f75c0:
  FUN_001eded8(param_1,")",0x168060,param_3,param_4,param_5,param_6,param_7);
LAB_001f75d4:
                    /* WARNING: Could not recover jumptable at 0x001f75ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 001f75f0  FUN_001f75f0  size=108

bool FUN_001f75f0(long param_1)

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


// ==== 001f765c  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5  size=332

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
                    /* try { // try from 001f7680 to 001f7783 has its CatchHandler @ 001f77a8 */
  auVar5 = FUN_001f7880((long)this,param_1);
  plVar4 = auVar5._8_8_;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 10) == '\0') {
LAB_001f76c8:
    lVar3 = __strlen_chk(" ",2);
    FUN_001eded8(param_1," ",(long)("operator\"\" " + lVar3 + 10),param_3,param_4,param_5,param_6,
                 param_7);
LAB_001f76ec:
    if ((*(char *)((long)plVar4 + 10) != '\0') &&
       ((*(char *)((long)plVar4 + 10) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1), (uVar2 & 1) == 0)))) goto LAB_001f7714;
  }
  else {
    if (*(char *)((long)plVar4 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1);
      if ((uVar2 & 1) != 0) goto LAB_001f76c8;
      goto LAB_001f76ec;
    }
LAB_001f7714:
    if ((*(char *)((long)plVar4 + 0xb) != '\0') &&
       ((*(char *)((long)plVar4 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1), (uVar2 & 1) == 0))))
    goto LAB_001f7760;
  }
  lVar3 = __strlen_chk("(",2);
  FUN_001eded8(param_1,"(",(long)("sizeof... (" + lVar3 + 10),param_3,param_4,param_5,param_6,
               param_7);
LAB_001f7760:
  puVar1 = &DAT_001680f6;
  if (auVar5._0_4_ != 0) {
    puVar1 = &DAT_001680f2;
  }
  lVar3 = __strlen_chk(puVar1,3);
  FUN_001eded8(param_1,puVar1,(long)(puVar1 + lVar3),param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  return;
}


// ==== 001f77b0  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6  size=200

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
                    /* try { // try from 001f77d4 to 001f7863 has its CatchHandler @ 001f7878 */
    auVar4 = FUN_001f7880((long)this,param_1);
    plVar3 = auVar4._8_8_;
    if (((*(char *)((long)plVar3 + 10) == '\0') ||
        (((*(char *)((long)plVar3 + 10) == '\x02' &&
          (uVar1 = (**(code **)(*plVar3 + 8))(plVar3,param_1), (uVar1 & 1) != 0)) ||
         (*(char *)((long)plVar3 + 0xb) == '\0')))) ||
       ((*(char *)((long)plVar3 + 0xb) == '\x02' &&
        (uVar1 = (**(code **)(*plVar3 + 0x10))(plVar3,param_1), (uVar1 & 1) != 0)))) {
      lVar2 = __strlen_chk(")",2);
      FUN_001eded8(param_1,")",(long)("recursive_directory_iterator::operator++()" + lVar2 + 0x29),
                   param_3,param_4,param_5,param_6,param_7);
    }
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  }
  return;
}


// ==== 001f7880  FUN_001f7880  size=104

undefined1  [16] FUN_001f7880(long param_1,undefined8 param_2)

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


// ==== 001f78e8  (anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5
          (PostfixQualifiedType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  FUN_001eded8(param_1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 001f791c  __gxx_personality_v0  size=1268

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
        if ((~param_2 & 0xc) != 0) goto LAB_001f7a04;
        local_88 = 2;
        goto LAB_001f79a0;
      }
    }
    else if ((param_2 & 0xe) == 0) {
LAB_001f7a04:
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
      puVar9 = FUN_001f8078(&local_68,(uint)*pbVar6);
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
        puVar9 = FUN_001f8078(&local_70,(uint)bVar2);
        puVar10 = FUN_001f8078(&local_70,(uint)bVar2);
        puVar11 = FUN_001f8078(&local_70,(uint)bVar2);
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
          if (uVar17 == 0) goto LAB_001f7d50;
          local_cc = 0;
          pbVar21 = pbVar21 + uVar17 + (uVar16 & 0xffffffff) + -1;
          puVar1 = param_4 + 4;
          goto LAB_001f7b9c;
        }
      } while (puVar9 <= puVar8);
                    /* WARNING: Subroutine does not return */
      FUN_001f8050((ulong)(uVar23 == 0x434c4e47432b2b00),param_4,param_3,puVar13,puVar14,param_6,
                   param_7,param_8);
    }
    return 3;
  }
  local_b0 = (ulong)*(int *)((long)param_4 + -0x24);
  pbStack_a8 = (byte *)param_4[-4];
  uStack_98 = param_4[-2];
  local_a0 = (byte *)param_4[-3];
  local_90 = (ulong *)param_4[-1];
  goto LAB_001f79a0;
LAB_001f7b9c:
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
      if (uVar23 != 0x434c4e47432b2b00) goto LAB_001f7d7c;
      lVar7 = FUN_001eab70(param_4);
      if (lVar7 == 0x434c4e47432b2b01) {
        puVar8 = (ulong *)param_4[-0xb];
      }
      uVar19 = extraout_x1_00;
      if ((puVar8 == (ulong *)0x0) || (puVar13 = (ulong *)param_4[-10], puVar13 == (ulong *)0x0))
      goto LAB_001f7e00;
      param_3 = (ulong **)(ulong)uVar15;
      puVar14 = puVar8;
      param_6 = param_4;
      bVar5 = FUN_001f8198(uVar17,(long)local_c0,(ulong)param_3,puVar13,puVar8,param_4,param_7,
                           param_8);
      uVar4 = local_cc;
      puVar9 = puVar8;
      if (bVar5) goto LAB_001f7dd0;
    }
  }
  else {
    puVar13 = (ulong *)(ulong)(uVar23 == 0x434c4e47432b2b00);
    param_3 = (ulong **)(ulong)uVar15;
    puVar14 = param_4;
    plVar12 = (long *)FUN_001f8260(uVar17,(long)local_c0,param_3,puVar13,param_4,param_6,param_7,
                                   param_8);
    if (plVar12 == (long *)0x0) {
LAB_001f7d7c:
      local_b0 = uVar17;
      pbStack_a8 = pbVar21;
      lVar7 = FUN_001eab70(param_4);
      uVar16 = local_b0;
      pbVar20 = pbStack_a8;
      puVar9 = puVar1;
      if (lVar7 == 0x434c4e47432b2b01) {
        puVar8 = (ulong *)param_4[-0xb];
        puVar9 = (ulong *)param_4[-0xb];
      }
      goto LAB_001f7dd0;
    }
    if (uVar23 == 0x434c4e47432b2b00) {
      lVar7 = FUN_001eab70(param_4);
      local_78 = puVar1;
      if (lVar7 == 0x434c4e47432b2b01) {
        local_78 = (ulong *)param_4[-0xb];
      }
      uVar19 = extraout_x1;
      if ((local_78 == (ulong *)0x0) || (uVar19 = param_4[-10], uVar19 == 0)) {
LAB_001f7e00:
        __cxa_begin_catch(param_4,uVar19,param_3,puVar13,puVar14,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
        FUN_001eb4bc((undefined *)param_4[-7],extraout_x1_01,param_3,puVar13,puVar14,param_6,param_7
                     ,param_8);
      }
      param_3 = &local_78;
      uVar19 = (**(code **)(*plVar12 + 0x20))(plVar12);
      puVar8 = local_78;
      puVar9 = local_78;
      if ((uVar19 & 1) != 0) goto LAB_001f7dd0;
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
  if ((uVar17 | uVar19) == 0) goto LAB_001f7d44;
  pbVar21 = pbVar22 + (uVar17 | uVar19);
  goto LAB_001f7b9c;
LAB_001f7d44:
  local_cc = local_cc & (param_2 & 2) >> 1;
LAB_001f7d50:
  if (local_cc == 0) {
    return 8;
  }
  uVar17 = 0;
  pbVar21 = (byte *)0x0;
  puVar8 = (ulong *)0x0;
  uVar16 = local_b0;
  pbVar20 = pbStack_a8;
  puVar9 = local_90;
LAB_001f7dd0:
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
LAB_001f79a0:
  FUN_001f7e10(param_4,(long *)param_5,&local_b0);
  return 7;
}


// ==== 001f7e10  FUN_001f7e10  size=68

void FUN_001f7e10(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  _Unwind_SetGR(param_2,0,param_1);
  _Unwind_SetGR(param_2,1,*param_3);
  _Unwind_SetIP(param_2,param_3[3]);
  return;
}


// ==== 001f7e54  std::bad_exception::~bad_exception  size=456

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
  bVar6 = FUN_001eab78((ulong *)this);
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
                    /* try { // try from 001f7eb8 to 001f7ebb has its CatchHandler @ 001f7ebc */
  auVar22 = FUN_001eb484((undefined *)pbVar18,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,
                         param_6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001f7eb8 with catch @ 001f7ebc
                        */
  __cxa_begin_catch(auVar22._0_8_,auVar22._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                    param_6);
  uVar15 = param_1._8_8_;
  if (bVar6) {
    local_58 = (byte *)((long)&unaff_x23->~bad_exception + 1);
                    /* try { // try from 001f7ecc to 001f7ed3 has its CatchHandler @ 001f803c */
    FUN_001f8078(&local_58,(uint)*(byte *)&unaff_x23->~bad_exception);
    bVar3 = *local_58;
    uVar15 = (ulong)bVar3;
    uVar12 = extraout_x1_02;
    if (bVar3 == 0xff) goto LAB_001f7fc0;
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
                    /* try { // try from 001f7f08 to 001f7f0b has its CatchHandler @ 001f8038 */
    auVar22 = __cxa_get_globals_fast();
    uVar12 = auVar22._8_8_;
    puVar9 = auVar22._0_8_;
    pbVar19 = (bad_exception *)*puVar9;
    if (pbVar19 == (bad_exception *)0x0) goto LAB_001f7fc0;
    pbVar1 = pbVar19 + 0xc;
                    /* try { // try from 001f7f1c to 001f7f23 has its CatchHandler @ 001f8034 */
    bVar6 = FUN_001eab78((ulong *)pbVar1);
    if ((bVar6) && (pbVar19 != pbVar17)) {
      pbVar18 = pbVar19[2].vftablePtr;
                    /* try { // try from 001f7f38 to 001f7f7b has its CatchHandler @ 001f8030 */
      lVar10 = FUN_001eab70(pbVar1);
      if (lVar10 == 0x434c4e47432b2b01) {
        pbVar13 = pbVar19[1].vftablePtr;
      }
      else {
        pbVar13 = (bad_exception_vftable *)(pbVar19 + 0x10);
      }
      uVar14 = (ulong)(uint)bVar3;
      pbVar17 = this;
      bVar6 = FUN_001f8198(unaff_x21,(long)(pbVar20 + uVar16),uVar14,pbVar18,pbVar13,(ulong *)this,
                           param_5,param_6);
      if (!bVar6) {
        *(int *)&pbVar19[7].vftablePtr = -*(int *)&pbVar19[7].vftablePtr;
        *(int *)(puVar9 + 1) = *(int *)(puVar9 + 1) + 1;
                    /* try { // try from 001f800c to 001f801f has its CatchHandler @ 001f8030 */
        __cxa_end_catch();
        __cxa_end_catch();
        puVar7 = __cxa_begin_catch((ulong *)pbVar1,extraout_x1_05,uVar14,pbVar18,pbVar13,pbVar17,
                                   param_5,param_6);
                    /* WARNING: Subroutine does not return */
        __cxa_rethrow(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar7,extraout_x1_06
                      ,uVar14,pbVar18,pbVar13,pbVar17,param_5,param_6);
      }
    }
    puVar5 = PTR_vtable_00209858;
    local_68 = (undefined **)(PTR_vtable_00209858 + 0x10);
                    /* try { // try from 001f7f90 to 001f7faf has its CatchHandler @ 001f8020 */
    param_3 = &local_68;
    param_2 = (SiClassTypeInfoStructure *)PTR_typeinfo_00209860;
    bVar6 = FUN_001f8198(unaff_x21,(long)(pbVar20 + uVar16),uVar15,PTR_typeinfo_00209860,param_3,
                         (ulong *)this,param_5,param_6);
    if (!bVar6) {
                    /* try { // try from 001f7fc8 to 001f7fcb has its CatchHandler @ 001f8020 */
      __cxa_end_catch();
      plVar11 = (long *)__cxa_allocate_exception
                                  (8,extraout_x1_04,uVar15,param_2,param_3,this,param_5,param_6);
      *plVar11 = (long)(puVar5 + 0x10);
                    /* try { // try from 001f7fdc to 001f7fef has its CatchHandler @ 001f8020 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar11,
                  PTR_typeinfo_00209860,PTR__bad_alloc_00209868,param_2,param_3,this,param_5,param_6
                 );
    }
    bad_alloc::~bad_alloc();
    param_4 = this;
  }
  __cxa_end_catch();
  uVar12 = extraout_x1_03;
  param_1._8_8_ = uVar15;
LAB_001f7fc0:
                    /* WARNING: Subroutine does not return */
  FUN_001eb4bc((undefined *)pbVar8,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 001f8050  FUN_001f8050  size=40

void FUN_001f8050(ulong param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  
  puVar1 = __cxa_begin_catch(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001eb4bc((undefined *)param_2[-7],extraout_x1,param_3,param_4,param_5,param_6,param_7,
                 param_8);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate(puVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 001f8078  FUN_001f8078  size=288

ulong * FUN_001f8078(undefined8 *param_1,uint param_2)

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
switchD_001f80ac_caseD_5:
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
    goto switchD_001f80ac_caseD_5;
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
    if (puVar3 == (ulong *)0x0) goto LAB_001f8180;
    puVar3 = (ulong *)((long)puVar3 + (long)puVar7);
  }
  if ((puVar3 != (ulong *)0x0) && ((param_2 >> 7 & 1) != 0)) {
    puVar3 = (ulong *)*puVar3;
  }
LAB_001f8180:
  *param_1 = puVar5;
  return puVar3;
}


// ==== 001f8198  FUN_001f8198  size=200

bool FUN_001f8198(ulong param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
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
LAB_001f8234:
        return uVar4 == 0;
      }
      plVar1 = (long *)FUN_001f8260(uVar4,param_2,param_3 & 0xffffffff,1,param_6,puVar2,param_7,
                                    param_8);
      local_48 = param_5;
      uVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,param_4,&local_48);
      if ((uVar3 & 1) != 0) goto LAB_001f8234;
      uVar3 = 0;
      uVar4 = 0;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


// ==== 001f8260  FUN_001f8260  size=88

void FUN_001f8260(long param_1,long param_2,undefined8 param_3,undefined8 param_4,ulong *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long local_8;
  
  if (((param_2 != 0) && (uVar1 = (uint)param_3 & 0xf, uVar1 < 0xd)) &&
     ((0x1c1dU >> (ulong)uVar1 & 1) != 0)) {
    local_8 = param_2 + *(long *)(&DAT_0016de00 + (ulong)uVar1 * 8) * param_1;
    FUN_001f8078(&local_8,(uint)param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f8050((ulong)((uint)param_4 & 1),param_5,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 001f82b8  __cxa_pure_virtual  size=16

void __thiscall
__cxa_pure_virtual(void *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
                    /* WARNING: Subroutine does not return */
  FUN_001eb33c("Pure virtual function called!",param_1,param_2,param_3,param_4,param_5,param_6,
               param_7);
}


// ==== 001f82c8  __cxa_deleted_virtual  size=16

void __cxa_deleted_virtual
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
                    /* WARNING: Subroutine does not return */
  FUN_001eb33c("Deleted virtual function called!",param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
}


// ==== 001f82d8  FUN_001f82d8  size=64

void FUN_001f82d8(size_t param_1)

{
  void *local_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = (void *)0x0;
  posix_memalign(&local_18,0x10,param_1);
  if (local_18 == (void *)0x0) {
    FUN_001f8318(param_1);
  }
  return;
}


// ==== 001f8318  FUN_001f8318  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_001f8318(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_002112e8);
  if (DAT_00211310 == (ushort *)0x0) {
    DAT_00211310 = &DAT_00211320;
    _DAT_00211320 = 0x800080;
  }
  if (DAT_00211310 != &DAT_00211520) {
    uVar1 = (param_1 + 3U >> 2) + 1;
    puVar3 = DAT_00211310;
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
        goto LAB_001f83dc;
      }
      if (uVar1 == uVar2) {
        if (puVar5 == (ushort *)0x0) {
          DAT_00211310 = &DAT_00211320 + (ulong)*puVar4 * 2;
        }
        else {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar4 + 2;
        *puVar4 = 0;
        goto LAB_001f83dc;
      }
      puVar3 = &DAT_00211320 + (ulong)*puVar4 * 2;
      puVar5 = puVar4;
    } while ((ulong)*puVar4 != 0x80);
  }
  puVar5 = (ushort *)0x0;
LAB_001f83dc:
                    /* try { // try from 001f83dc to 001f83e7 has its CatchHandler @ 001f83f4 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_002112e8);
  return puVar5;
}


// ==== 001f83f8  FUN_001f83f8  size=40

ulong FUN_001f83f8(undefined2 *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  
  if (((undefined2 *)0x21131f < param_1) && (param_1 < &DAT_00211520)) {
    uVar1 = FUN_001f8420((long)param_1);
    return (ulong)uVar1;
  }
  free(param_1);
  return extraout_x0;
}


// ==== 001f8420  FUN_001f8420  size=248

int FUN_001f8420(long param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_002112e8);
  if (DAT_00211310 != (ushort *)0x0 && DAT_00211310 != &DAT_00211520) {
    puVar2 = DAT_00211310;
    puVar5 = (ushort *)0x0;
    do {
      puVar4 = puVar2;
      uVar1 = puVar4[1];
      if (puVar4 + (ulong)uVar1 * 2 == puVar6) {
        puVar4[1] = *(short *)(param_1 + -2) + uVar1;
        goto LAB_001f8500;
      }
      if (puVar6 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar4) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar5 == (ushort *)0x0) {
          DAT_00211310 = puVar6;
          *puVar6 = *puVar4;
        }
        else {
          *puVar5 = (ushort)((int)puVar6 - 0x211320U >> 2);
        }
        goto LAB_001f8500;
      }
      puVar2 = &DAT_00211320 + (ulong)*puVar4 * 2;
      puVar5 = puVar4;
    } while ((ulong)*puVar4 != 0x80);
  }
  *puVar6 = (ushort)((int)DAT_00211310 - 0x211320U >> 2);
  DAT_00211310 = puVar6;
LAB_001f8500:
                    /* try { // try from 001f8500 to 001f850b has its CatchHandler @ 001f8518 */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_002112e8);
  return iVar3;
}


// ==== 001f8520  __cxxabiv1::__shim_type_info::vfunction2  size=4

void __thiscall __cxxabiv1::__shim_type_info::vfunction2(__shim_type_info *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1f8524);
  (*pcVar1)();
}


// ==== 001f8524  __cxxabiv1::__enum_type_info::deleting_destructor  size=24

void __thiscall __cxxabiv1::__enum_type_info::deleting_destructor(__enum_type_info *this)

{
  ~__enum_type_info();
  operator_delete(this);
  return;
}


// ==== 001f853c  __cxxabiv1::__fundamental_type_info::vfunction5  size=48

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


// ==== 001f856c  FUN_001f856c  size=184

long * FUN_001f856c(long param_1,long *param_2,undefined8 *param_3)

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
    local_70 = (long *)__dynamic_cast(param_2,PTR_typeinfo_00209870,(long)PTR_typeinfo_00209878,0);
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


// ==== 001f8624  __dynamic_cast  size=296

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


// ==== 001f874c  FUN_001f874c  size=140

void FUN_001f874c(long param_1,long param_2,long param_3,undefined4 param_4)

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


// ==== 001f87d8  FUN_001f87d8  size=192

void FUN_001f87d8(long param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  char *__s2;
  
  __s2 = *(char **)(*(long *)(param_2 + 0x10) + 8);
  if ((*(char **)(param_1 + 8) != __s2) &&
     (iVar1 = strcmp(*(char **)(param_1 + 8),__s2), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x001f8834. Too many branches */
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


// ==== 001f8898  FUN_001f8898  size=64

void FUN_001f8898(undefined8 *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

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
                    /* WARNING: Could not recover jumptable at 0x001f88d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x38))((long *)*param_1,param_2,(long)param_3 + lVar3,uVar1);
  return;
}


// ==== 001f88d8  FUN_001f88d8  size=244

void FUN_001f88d8(long param_1,long param_2,long *param_3,undefined4 param_4)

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
    FUN_001f8898((undefined8 *)(param_1 + 0x18),param_2,param_3,param_4);
    if ((undefined8 *)(param_1 + 0x28) < puVar1) {
      puVar4 = (undefined8 *)(param_1 + 0x38);
      do {
        FUN_001f8898(puVar4 + -2,param_2,param_3,param_4);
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


// ==== 001f89cc  FUN_001f89cc  size=148

bool FUN_001f89cc(long *param_1,long *param_2)

{
  int iVar1;
  char *__s1;
  ulong uVar2;
  char *__s2;
  
  if ((*(byte *)(param_1 + 2) & 0x18) == 0) {
    if (param_2 == (long *)0x0) {
      uVar2 = 0;
      goto LAB_001f8a54;
    }
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_00209870,(long)PTR_typeinfo_00209880,0);
    if (uVar2 == 0) goto LAB_001f8a54;
    if ((*(byte *)(uVar2 + 0x10) & 0x18) != 0) goto LAB_001f89e8;
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
    if (__s1 == __s2) goto LAB_001f8a48;
  }
  else {
LAB_001f89e8:
    if (param_1 == param_2) {
LAB_001f8a48:
      uVar2 = 1;
      goto LAB_001f8a54;
    }
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
  }
  iVar1 = strcmp(__s1,__s2);
  uVar2 = (ulong)(iVar1 == 0);
LAB_001f8a54:
  return SUB81(uVar2,0);
}


// ==== 001f8a60  FUN_001f8a60  size=644

bool FUN_001f8a60(long *param_1,long *param_2,long *param_3)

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
  
  if (((char *)param_2[1] == PTR_typeinfo_name_00209888) ||
     (iVar3 = strcmp((char *)param_2[1],PTR_typeinfo_name_00209888), iVar3 == 0)) {
    local_90 = (long *)0x1;
    *param_3 = 0;
    goto LAB_001f8ad8;
  }
  bVar2 = FUN_001f89cc(param_1,param_2);
  if (bVar2) {
    if ((long *)*param_3 != (long *)0x0) {
      local_70 = *(long *)*param_3;
      local_90 = (long *)0x1;
LAB_001f8ac8:
      *param_3 = local_70;
      goto LAB_001f8ad8;
    }
LAB_001f8bd8:
    local_90 = (long *)0x1;
  }
  else {
    local_90 = (long *)__dynamic_cast(param_2,PTR_typeinfo_00209870,(long)PTR_typeinfo_00209890,0);
    if (local_90 == (long *)0x0) goto LAB_001f8ad8;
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
      goto LAB_001f8bd8;
      if ((__s1 == PTR_typeinfo_name_00209898) ||
         (iVar3 = strcmp(__s1,PTR_typeinfo_name_00209898), iVar3 == 0)) {
        lVar5 = __dynamic_cast(plVar6,PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a0,0);
        local_90 = (long *)(ulong)(lVar5 == 0);
        goto LAB_001f8ad8;
      }
      lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_00209870,(long)PTR_typeinfo_00209890,0);
      if (lVar4 == 0) {
        lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a8,0);
        if (lVar4 == 0) {
          local_80 = (long *)__dynamic_cast(plVar7,PTR_typeinfo_00209870,(long)PTR_typeinfo_00209878
                                            ,0);
          local_90 = local_80;
          if ((local_80 == (long *)0x0) ||
             (local_90 = (long *)__dynamic_cast(plVar6,PTR_typeinfo_00209870,
                                                (long)PTR_typeinfo_00209878,0),
             local_90 == (long *)0x0)) goto LAB_001f8ad8;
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
          if (((int)local_60 != 1) || (*param_3 == 0)) goto LAB_001f8ad8;
          goto LAB_001f8ac8;
        }
        if ((uVar1 & 1) != 0) {
          bVar2 = FUN_001f8dd0(lVar4,plVar6);
          return bVar2;
        }
      }
      else if ((uVar1 & 1) != 0) {
        bVar2 = FUN_001f8ce4(lVar4,plVar6);
        return bVar2;
      }
    }
    local_90 = (long *)0x0;
  }
LAB_001f8ad8:
  return SUB81(local_90,0);
}


// ==== 001f8ce4  FUN_001f8ce4  size=236

bool FUN_001f8ce4(long param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  puVar3 = PTR_typeinfo_00209890;
  puVar2 = PTR_typeinfo_00209870;
  do {
    if (param_2 == (long *)0x0) {
LAB_001f8db0:
      lVar6 = 0;
      goto LAB_001f8dbc;
    }
    lVar6 = __dynamic_cast(param_2,puVar2,(long)puVar3,0);
    if (lVar6 == 0) goto LAB_001f8dbc;
    uVar1 = *(uint *)(param_1 + 0x10);
    if ((*(uint *)(lVar6 + 0x10) & (uVar1 ^ 0xffffffff)) != 0) goto LAB_001f8db0;
    plVar7 = *(long **)(param_1 + 0x18);
    param_2 = *(long **)(lVar6 + 0x18);
    if (((char *)plVar7[1] == (char *)param_2[1]) ||
       (iVar5 = strcmp((char *)plVar7[1],(char *)param_2[1]), iVar5 == 0)) {
      lVar6 = 1;
      goto LAB_001f8dbc;
    }
    if ((uVar1 & 1) == 0) goto LAB_001f8db0;
    param_1 = __dynamic_cast(plVar7,puVar2,(long)puVar3,0);
  } while (param_1 != 0);
  lVar6 = __dynamic_cast(plVar7,PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a8,0);
  if (lVar6 != 0) {
    bVar4 = FUN_001f8dd0(lVar6,param_2);
    return bVar4;
  }
LAB_001f8dbc:
  return SUB81(lVar6,0);
}


// ==== 001f8dd0  FUN_001f8dd0  size=168

bool FUN_001f8dd0(long param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_2 != (long *)0x0) {
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a8,0);
    if (uVar2 == 0) goto LAB_001f8e1c;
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
        goto LAB_001f8e1c;
      }
    }
  }
  uVar2 = 0;
LAB_001f8e1c:
  return SUB81(uVar2,0);
}


// ==== 001f8e78  FUN_001f8e78  size=308

bool FUN_001f8e78(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  
  if (((char *)param_2[1] == PTR_typeinfo_name_00209888) ||
     (iVar2 = strcmp((char *)param_2[1],PTR_typeinfo_name_00209888), iVar2 == 0)) {
    if (((long *)param_1[3] == (long *)0x0) ||
       (lVar4 = __dynamic_cast((long *)param_1[3],PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a0,
                               0), lVar4 == 0)) {
      puVar6 = &DAT_0016df58;
    }
    else {
      puVar6 = &DAT_0016df48;
    }
    uVar3 = 1;
    *param_3 = puVar6;
    goto LAB_001f8f0c;
  }
  bVar1 = FUN_001f89cc(param_1,param_2);
  if (bVar1) {
LAB_001f8ec4:
    uVar3 = 1;
  }
  else {
    uVar3 = __dynamic_cast(param_2,PTR_typeinfo_00209870,(long)PTR_typeinfo_002098a8,0);
    if (uVar3 == 0) goto LAB_001f8f0c;
    if (((*(uint *)(uVar3 + 0x10) & (*(uint *)(param_1 + 2) ^ 0xffffffff) & 7) == 0) &&
       ((*(uint *)(param_1 + 2) & (*(uint *)(uVar3 + 0x10) ^ 0xffffffff) & 0x60) == 0)) {
      pcVar5 = *(char **)(*(long *)(uVar3 + 0x18) + 8);
      if ((*(char **)(param_1[3] + 8) == pcVar5) ||
         (iVar2 = strcmp(*(char **)(param_1[3] + 8),pcVar5), iVar2 == 0)) {
        pcVar5 = *(char **)(*(long *)(uVar3 + 0x20) + 8);
        if (*(char **)(param_1[4] + 8) != pcVar5) {
          iVar2 = strcmp(*(char **)(param_1[4] + 8),pcVar5);
          uVar3 = (ulong)(iVar2 == 0);
          goto LAB_001f8f0c;
        }
        goto LAB_001f8ec4;
      }
    }
    uVar3 = 0;
  }
LAB_001f8f0c:
  return SUB81(uVar3,0);
}


// ==== 001f8fac  FUN_001f8fac  size=144

void FUN_001f8fac(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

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
        goto LAB_001f9030;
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
LAB_001f9030:
      *(undefined1 *)(param_2 + 0x4e) = 1;
      return;
    }
  }
  return;
}


// ==== 001f903c  FUN_001f903c  size=916

void FUN_001f903c(long param_1,long *param_2,long *param_3,int param_4,uint param_5)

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
    goto LAB_001f918c;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_001f91ac;
  }
  else {
    if (lVar5 == param_1) {
LAB_001f918c:
      if (((long *)param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar4 = strcmp(__s1,*(char **)(lVar5 + 8));
    if (iVar4 == 0) goto LAB_001f918c;
    if (*param_2 == param_1) goto LAB_001f91ac;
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
LAB_001f91ac:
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
            if ((*(byte *)(param_1 + 0x10) & 1) == 0) goto LAB_001f937c;
            bVar1 = true;
          }
          else {
            if ((int)param_2[6] == 1) {
              bVar2 = true;
              goto LAB_001f937c;
            }
            bVar1 = true;
            bVar2 = bVar1;
            bVar3 = true;
            if ((*(byte *)(param_1 + 0x10) >> 1 & 1) == 0) goto LAB_001f937c;
          }
        }
        bVar2 = bVar3;
        puVar8 = puVar8 + 2;
      } while (puVar8 < puVar9);
      if (bVar1) {
LAB_001f937c:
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


// ==== 001f93d0  FUN_001f93d0  size=428

void FUN_001f93d0(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_001f9494;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_001f94b4;
  }
  else {
    if (lVar2 == param_1) {
LAB_001f9494:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_001f9494;
    if (*param_2 == param_1) goto LAB_001f94b4;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x001f9490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5 & 1);
    return;
  }
LAB_001f94b4:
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


// ==== 001f957c  FUN_001f957c  size=292

void FUN_001f957c(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_001f9660;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_001f960c;
  }
  else {
    if (lVar2 == param_1) {
LAB_001f9660:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_001f9660;
    if (*param_2 == param_1) goto LAB_001f960c;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
    return;
  }
LAB_001f960c:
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


// ==== 001f96a0  FUN_001f96a0  size=452

void FUN_001f96a0(char *param_1,long param_2,long param_3,long *param_4,int param_5,uint param_6)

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
    if (__s1 == pcVar4) goto LAB_001f9804;
  }
  else {
    __s1 = param_1;
    if (pcVar4 == param_1) goto LAB_001f9804;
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
          goto joined_r0x001f97ac;
        }
      }
      else {
        if (*(int *)(param_2 + 0x30) == 1) break;
        bVar3 = (byte)param_1[0x10] >> 1;
joined_r0x001f97ac:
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
LAB_001f9804:
  FUN_001f8fac(__s1,param_2,param_3,(long)param_4,param_5);
  return;
}


// ==== 001f9864  FUN_001f9864  size=180

void FUN_001f9864(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *__s1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (__s1 == pcVar2) goto LAB_001f98f4;
  }
  else {
    __s1 = param_1;
    if (pcVar2 == param_1) goto LAB_001f98f4;
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(__s1,pcVar2);
  __s1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x001f98f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,param_6 & 1);
    return;
  }
LAB_001f98f4:
  FUN_001f8fac(__s1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 001f9918  FUN_001f9918  size=128

void FUN_001f9918(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (param_1 == pcVar2) goto LAB_001f9978;
  }
  else {
    if (pcVar2 == param_1) goto LAB_001f9978;
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(param_1,pcVar2);
  param_1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
    return;
  }
LAB_001f9978:
  FUN_001f8fac(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 001f9998  std::bad_alloc::~bad_alloc  size=4

/* std::bad_array_new_length::~bad_array_new_length()
   std::bad_alloc member function inherited by std::bad_array_new_length */

void __thiscall std::bad_alloc::~bad_alloc(void)

{
  return;
}


// ==== 001f999c  std::exception::deleting_destructor  size=24

/* std::exception::~exception() */

void __thiscall std::exception::deleting_destructor(exception *this)

{
  bad_alloc::~bad_alloc();
  operator_delete(this);
  return;
}


// ==== 001f99b4  std::exception::what  size=12

/* std::exception::what() const
   std::exception member function inherited by std::__ndk1::bad_function_call */

char * __thiscall std::exception::what(exception *this)

{
  return "std::exception";
}


// ==== 001f99c0  std::bad_exception::deleting_destructor  size=24

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::deleting_destructor(bad_exception *this)

{
  bad_alloc::~bad_alloc();
  operator_delete(this);
  return;
}


// ==== 001f99d8  std::bad_exception::what  size=12

/* std::bad_exception::what() const */

char * __thiscall std::bad_exception::what(bad_exception *this)

{
  return "std::bad_exception";
}


// ==== 001f99e4  std::bad_alloc::bad_alloc  size=20

/* std::bad_alloc::bad_alloc() */

void __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  this->vftablePtr = (bad_alloc_vftable *)(PTR_vtable_002098b0 + 0x10);
  return;
}


// ==== 001f99f8  std::bad_alloc::deleting_destructor  size=24

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::deleting_destructor(bad_alloc *this)

{
  ~bad_alloc();
  operator_delete(this);
  return;
}


// ==== 001f9a10  std::bad_alloc::what  size=12

/* std::bad_alloc::what() const */

char * __thiscall std::bad_alloc::what(bad_alloc *this)

{
  return "std::bad_alloc";
}


// ==== 001f9a1c  std::bad_array_new_length::bad_array_new_length  size=20

/* std::bad_array_new_length::bad_array_new_length() */

void __thiscall std::bad_array_new_length::bad_array_new_length(bad_array_new_length *this)

{
  this->vftablePtr = (bad_array_new_length_vftable *)(PTR_vtable_002098b8 + 0x10);
  return;
}


// ==== 001f9a30  std::bad_array_new_length::deleting_destructor  size=24

/* std::bad_array_new_length::~bad_array_new_length() */

void __thiscall std::bad_array_new_length::deleting_destructor(bad_array_new_length *this)

{
  bad_alloc::~bad_alloc();
  operator_delete(this);
  return;
}


// ==== 001f9a48  std::bad_array_new_length::what  size=12

/* std::bad_array_new_length::what() const */

char * __thiscall std::bad_array_new_length::what(bad_array_new_length *this)

{
  return "bad_array_new_length";
}


// ==== 001f9a54  std::out_of_range::~out_of_range  size=76

/* std::logic_error::~logic_error() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  int iVar1;
  size_t *psVar2;
  
  psVar2 = (this->data).offset_0x0;
  this->vftablePtr = (out_of_range_vftable *)(PTR_vtable_002097c8 + 0x10);
  iVar1 = FUN_001ff3f0(-1,(int *)(psVar2 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar2 + -3);
  }
  bad_alloc::~bad_alloc();
  return;
}


// ==== 001f9aa0  std::logic_error::deleting_destructor  size=24

/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::deleting_destructor(logic_error *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


// ==== 001f9ab8  std::logic_error::what  size=8

/* std::logic_error::what() const
   std::logic_error member function inherited by std::domain_error
   std::logic_error member function inherited by std::invalid_argument
   std::logic_error member function inherited by std::length_error
   std::logic_error member function inherited by std::__ndk1::future_error
   std::logic_error member function inherited by std::out_of_range */

size_t * __thiscall std::logic_error::what(logic_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 001f9ac0  std::underflow_error::~underflow_error  size=76

/* std::range_error::~range_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  int iVar1;
  size_t *psVar2;
  
  psVar2 = (this->data).offset_0x0;
  this->vftablePtr = (underflow_error_vftable *)(PTR_vtable_002097d0 + 0x10);
  iVar1 = FUN_001ff3f0(-1,(int *)(psVar2 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar2 + -3);
  }
  bad_alloc::~bad_alloc();
  return;
}


// ==== 001f9b0c  std::runtime_error::deleting_destructor  size=24

/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::deleting_destructor(runtime_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 001f9b24  std::runtime_error::what  size=8

/* std::runtime_error::what() const
   std::runtime_error member function inherited by std::overflow_error
   std::runtime_error member function inherited by std::__ndk1::system_error
   std::runtime_error member function inherited by std::underflow_error
   std::runtime_error member function inherited by std::range_error
   std::runtime_error member function inherited by std::__ndk1::ios_base::failure */

size_t * __thiscall std::runtime_error::what(runtime_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 001f9b2c  std::domain_error::deleting_destructor  size=24

/* std::domain_error::~domain_error() */

void __thiscall std::domain_error::deleting_destructor(domain_error *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


// ==== 001f9b44  std::invalid_argument::deleting_destructor  size=24

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::deleting_destructor(invalid_argument *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


// ==== 001f9b5c  std::length_error::deleting_destructor  size=24

/* std::length_error::~length_error() */

void __thiscall std::length_error::deleting_destructor(length_error *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


// ==== 001f9b74  std::out_of_range::deleting_destructor  size=24

/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::deleting_destructor(out_of_range *this)

{
  ~out_of_range(this);
  operator_delete(this);
  return;
}


// ==== 001f9b8c  std::range_error::deleting_destructor  size=24

/* std::range_error::~range_error() */

void __thiscall std::range_error::deleting_destructor(range_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 001f9ba4  std::overflow_error::deleting_destructor  size=24

/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::deleting_destructor(overflow_error *this)

{
  underflow_error::~underflow_error((underflow_error *)this);
  operator_delete(this);
  return;
}


// ==== 001f9bbc  std::underflow_error::deleting_destructor  size=24

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::deleting_destructor(underflow_error *this)

{
  ~underflow_error(this);
  operator_delete(this);
  return;
}


// ==== 001f9bd4  __cxxabiv1::__enum_type_info::~__enum_type_info  size=4

/* std::type_info::~type_info()
   std::type_info member function inherited by __cxxabiv1::__shim_type_info */

void __thiscall __cxxabiv1::__enum_type_info::~__enum_type_info(void)

{
  return;
}


// ==== 001f9bd8  std::type_info::deleting_destructor  size=24

/* std::type_info::~type_info() */

void __thiscall std::type_info::deleting_destructor(type_info *this)

{
  __cxxabiv1::__enum_type_info::~__enum_type_info();
  operator_delete(this);
  return;
}


// ==== 001f9bf0  std::bad_cast::bad_cast  size=20

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
  this->vftablePtr = (bad_cast_vftable *)(PTR_vtable_002098c0 + 0x10);
  return;
}


// ==== 001f9c04  std::bad_cast::~bad_cast  size=4

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(void)

{
  return;
}


// ==== 001f9c08  std::bad_cast::deleting_destructor  size=24

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::deleting_destructor(bad_cast *this)

{
  ~bad_cast();
  operator_delete(this);
  return;
}


// ==== 001f9c20  std::bad_cast::what  size=12

/* std::bad_cast::what() const */

char * __thiscall std::bad_cast::what(bad_cast *this)

{
  return "std::bad_cast";
}


// ==== 001f9c2c  std::bad_typeid::bad_typeid  size=20

/* std::bad_typeid::bad_typeid() */

void __thiscall std::bad_typeid::bad_typeid(bad_typeid *this)

{
  this->vftablePtr = (bad_typeid_vftable *)(PTR_vtable_002098c8 + 0x10);
  return;
}


// ==== 001f9c40  std::bad_typeid::~bad_typeid  size=4

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(void)

{
  return;
}


// ==== 001f9c44  std::bad_typeid::deleting_destructor  size=24

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::deleting_destructor(bad_typeid *this)

{
  ~bad_typeid();
  operator_delete(this);
  return;
}


// ==== 001f9c5c  std::bad_typeid::what  size=12

/* std::bad_typeid::what() const */

char * __thiscall std::bad_typeid::what(bad_typeid *this)

{
  return "std::bad_typeid";
}


// ==== 001f9c68  _Unwind_RaiseException  size=192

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
  uVar2 = FUN_001f9d28(auStack_278,alStack_4e8,param_10);
  return uVar2;
}


// ==== 001f9d28  FUN_001f9d28  size=276

undefined8 FUN_001f9d28(void *param_1,long *param_2,undefined8 *param_3)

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
        __stream = (FILE *)(PTR___sF_00209830 + 0x130);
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


// ==== 001f9e3c  _Unwind_Resume  size=128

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
    FUN_001f9d28(auStack_230,alStack_4a0,param_10);
  }
  else {
    FUN_001f9ebc(auStack_230,alStack_4a0,param_10,(undefined *)param_10[2],param_10[3]);
  }
  __stream = (FILE *)(PTR___sF_00209830 + 0x130);
  fprintf(__stream,"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can\'t return");
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001f9ebc  FUN_001f9ebc  size=228

void FUN_001f9ebc(void *param_1,long *param_2,undefined8 *param_3,undefined *param_4,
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


// ==== 001f9fa0  _Unwind_ForcedUnwind  size=88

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
  FUN_001f9ebc(auStack_240,alStack_4b0,param_10,param_11,param_12);
  return 2;
}


// ==== 001f9ff8  _Unwind_GetLanguageSpecificData  size=40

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


// ==== 001fa020  _Unwind_GetRegionStart  size=40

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


// ==== 001fa048  _Unwind_DeleteException  size=24

void _Unwind_DeleteException(long param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001fa058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


// ==== 001fa060  _Unwind_GetGR  size=24

undefined8 _Unwind_GetGR(long *param_1,undefined4 param_2)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,param_2,&local_8);
  return local_8;
}


// ==== 001fa07c  _Unwind_GetIP  size=28

undefined8 _Unwind_GetIP(long *param_1)

{
  undefined8 local_8;
  
  unw_get_reg(param_1,0xffffffff,&local_8);
  return local_8;
}


// ==== 001fa098  _Unwind_SetIP  size=12

void _Unwind_SetIP(long *param_1,undefined8 param_2)

{
  unw_set_reg(param_1,-1,param_2);
  return;
}


// ==== 001fa0a4  unw_getcontext  size=152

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


// ==== 001fa13c  unw_init_local  size=52

undefined8 unw_init_local(long *param_1,void *param_2)

{
  FUN_001fa170(param_1,param_2,&DAT_00211520);
  (**(code **)(*param_1 + 0x68))(param_1,0);
  return 0;
}


// ==== 001fa170  FUN_001fa170  size=92

void FUN_001fa170(undefined8 *param_1,void *param_2,undefined8 param_3)

{
  *param_1 = &PTR_vfunction4_00208db0;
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


// ==== 001fa1cc  unw_get_reg  size=88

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


// ==== 001fa224  unw_set_reg  size=196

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


// ==== 001fa2e8  unw_get_fpreg  size=84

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


// ==== 001fa33c  unw_set_fpreg  size=92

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


// ==== 001fa398  unw_step  size=12

void unw_step(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001fa3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}


// ==== 001fa3a4  unw_get_proc_info  size=44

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


// ==== 001fa3d0  unw_resume  size=28

undefined8 unw_resume(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


// ==== 001fa3ec  unw_get_proc_name  size=36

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


// ==== 001fa410  unw_is_fpreg  size=28

uint unw_is_fpreg(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1 & 1;
}


// ==== 001fa42c  unw_regname  size=12

void unw_regname(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001fa434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 001fa438  unw_is_signal_frame  size=28

uint unw_is_signal_frame(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x58))();
  return uVar1 & 1;
}


// ==== 001fa458  FUN_001fa458  size=88

int FUN_001fa458(undefined *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00211524);
  for (puVar2 = (undefined8 *)PTR_DAT_0020b000; puVar2 < PTR_DAT_0020b008; puVar2 = puVar2 + 4) {
    (*(code *)param_1)(puVar2[1],puVar2[2],puVar2[3],*puVar2);
  }
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00211524);
  return iVar1;
}


// ==== 001fa4b0  __unw_add_dynamic_fde  size=64

char * __unw_add_dynamic_fde(uint *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined8 auStack_78 [7];
  undefined8 local_40 [3];
  undefined8 local_28;
  undefined8 uStack_20;
  
  pcVar2 = FUN_001fa4f0(&DAT_00211520,param_1,local_40,auStack_78);
  if (pcVar2 == (char *)0x0) {
    uVar1 = FUN_001fa704(local_40[0],local_28,uStack_20,local_40[0]);
    pcVar2 = (char *)(ulong)uVar1;
  }
  return pcVar2;
}


// ==== 001fa4f0  FUN_001fa4f0  size=532

char * FUN_001fa4f0(undefined8 param_1,uint *param_2,undefined8 *param_3,undefined8 *param_4)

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
    pcVar4 = FUN_001fe684(param_1,(uint *)((long)puVar13 - (ulong)*puVar13),param_4);
    if (pcVar4 == (char *)0x0) {
      puVar2 = (uint *)((long)puVar13 + uVar12);
      local_58 = puVar13 + 1;
      plVar5 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_4 + 3),0);
      plVar6 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,*(byte *)(param_4 + 3) & 0xf,0);
      param_3[5] = 0;
      puVar13 = local_58;
      if (*(char *)((long)param_4 + 0x31) != '\0') {
        uVar12 = 0;
        uVar8 = 0;
        lVar9 = -(long)local_58;
        do {
          if (puVar13 == puVar2) {
            pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar12) {
LAB_001fa694:
            pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar3 = *puVar13;
          uVar11 = (ulong)(byte)uVar3 & 0x7f;
          uVar10 = uVar11 << (uVar12 & 0x3f);
          if (uVar10 >> (uVar12 & 0x3f) != uVar11) goto LAB_001fa694;
          uVar8 = uVar10 | uVar8;
          uVar12 = uVar12 + 7;
          puVar13 = (uint *)((long)puVar13 + 1);
          lVar9 = lVar9 + -1;
        } while ((char)(byte)uVar3 < '\0');
        puVar13 = (uint *)(uVar8 - lVar9);
        if ((*(byte *)((long)param_4 + 0x19) != 0xff) &&
           (local_58 = (uint *)-lVar9,
           plVar7 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,
                                 *(byte *)((long)param_4 + 0x19) & 0xf,0), plVar7 != (long *)0x0)) {
          local_58 = (uint *)-lVar9;
          plVar7 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,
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


// ==== 001fa704  FUN_001fa704  size=228

int FUN_001fa704(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *__src;
  int iVar1;
  undefined *__dest;
  size_t __n;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00211524);
  __src = PTR_DAT_0020b000;
  if (PTR_DAT_0020b010 <= PTR_DAT_0020b008) {
    __n = (long)PTR_DAT_0020b010 - (long)PTR_DAT_0020b000;
    __dest = (undefined *)malloc(__n * 4);
    memcpy(__dest,__src,__n);
    if ((undefined8 *)__src != &DAT_00211560) {
      free(__src);
    }
    PTR_DAT_0020b008 = __dest + ((long)__n >> 5) * 0x20;
    PTR_DAT_0020b010 = __dest + ((long)__n >> 3) * 0x20;
    PTR_DAT_0020b000 = __dest;
  }
  *(undefined8 *)PTR_DAT_0020b008 = param_1;
  *(undefined8 *)(PTR_DAT_0020b008 + 8) = param_2;
  *(undefined8 *)(PTR_DAT_0020b008 + 0x10) = param_3;
  *(undefined8 *)(PTR_DAT_0020b008 + 0x18) = param_4;
  PTR_DAT_0020b008 = PTR_DAT_0020b008 + 0x20;
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00211524);
  return iVar1;
}


// ==== 001fa7ec  FUN_001fa7ec  size=120

int FUN_001fa7ec(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00211524);
  plVar3 = (long *)PTR_DAT_0020b000;
  for (plVar1 = (long *)PTR_DAT_0020b000; plVar1 < PTR_DAT_0020b008; plVar1 = plVar1 + 4) {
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
  PTR_DAT_0020b008 = (undefined *)plVar3;
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00211524);
  return iVar2;
}


// ==== 001fa864  FUN_001fa864  size=60

bool FUN_001fa864(undefined8 param_1,uint param_2)

{
  if (0xfffffffd < param_2) {
    return true;
  }
  if (0x5f < param_2) {
    return false;
  }
  return param_2 == 0x22 || param_2 - 0x40 < 0xffffffe1;
}


// ==== 001fa8a0  FUN_001fa8a0  size=180

undefined8 FUN_001fa8a0(long param_1,uint param_2)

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
switchD_001fa8c4_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_001fa8c4_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00209830 + 0x130);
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
      if (param_2 != 0xffffffff) goto switchD_001fa8c4_caseD_21;
      goto switchD_001fa8c4_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  return *puVar1;
}


// ==== 001fa954  FUN_001fa954  size=180

void FUN_001fa954(long param_1,uint param_2,undefined8 param_3)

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
switchD_001fa978_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_001fa978_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00209830 + 0x130);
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
      if (param_2 != 0xffffffff) goto switchD_001fa978_caseD_21;
      goto switchD_001fa978_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  *puVar1 = param_3;
  return;
}


// ==== 001faa08  FUN_001faa08  size=16

bool FUN_001faa08(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffffffe0) == 0x40;
}


// ==== 001faa18  FUN_001faa18  size=12

undefined1  [16] FUN_001faa18(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + (long)param_2 * 8 + -0xe0);
  return auVar1;
}


// ==== 001faa24  FUN_001faa24  size=12

void FUN_001faa24(undefined8 param_1,long param_2,int param_3)

{
  *(undefined8 *)(param_2 + (long)param_3 * 8 + -0xe0) = param_1;
  return;
}


// ==== 001faa30  FUN_001faa30  size=176

int FUN_001faa30(long *param_1)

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
      uVar3 = FUN_001fad0c(lVar1,lVar4,(uint *)param_1[0x4b],param_1 + 2,
                           (undefined1 *)((long)param_1 + 0x269));
      iVar2 = (int)uVar3;
    }
    else {
      memset(auStack_230,0,0x210);
      uVar3 = FUN_001fac9c((long)param_1);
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


// ==== 001faae0  FUN_001faae0  size=48

void FUN_001faae0(long param_1,undefined8 *param_2)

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


// ==== 001fab10  FUN_001fab10  size=8

void FUN_001fab10(long param_1)

{
  FUN_001fed14((undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 001fab18  FUN_001fab18  size=8

undefined1 FUN_001fab18(long param_1)

{
  return *(undefined1 *)(param_1 + 0x269);
}


// ==== 001fab20  FUN_001fab20  size=128

bool FUN_001fab20(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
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
    FUN_001fddec(extraout_d0,param_2,0xffffffffffffffff,param_3,plVar3,local_40,param_6,param_7,
                 param_8);
    *param_4 = lVar2 - local_38;
  }
  return iVar1 != 0 && local_40 != 0;
}


// ==== 001faba0  FUN_001faba0  size=244

void FUN_001faba0(long *param_1,ulong param_2)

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
    iVar2 = dl_iterate_phdr(FUN_001fe0f0,&local_230);
    if (((iVar2 != 0) && (local_250 != 0)) &&
       (uVar5 = FUN_001fde64((long)param_1,plVar8,alStack_260,0), (uVar5 & 1) != 0)) {
      return;
    }
    puVar6 = (uint *)FUN_001fdfa4(-1,(ulong)plVar8);
    if (((puVar6 != (uint *)0x0) &&
        (pcVar7 = FUN_001fa4f0(param_1[1],puVar6,alStack_290,&local_230), pcVar7 == (char *)0x0)) &&
       (uVar3 = FUN_001fe034((long)param_1,alStack_290,&local_230,(long)plVar8,0), (uVar3 & 1) != 0)
       ) {
      return;
    }
    memset(&local_230,0,0x210);
    bVar1 = FUN_001fec30(param_1);
    if (bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}


// ==== 001fac94  FUN_001fac94  size=8

void FUN_001fac94(undefined8 param_1,int param_2)

{
  FUN_001fece8(param_2);
  return;
}


// ==== 001fac9c  FUN_001fac9c  size=112

undefined8 FUN_001fac9c(long param_1)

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


// ==== 001fad0c  FUN_001fad0c  size=852

undefined8
FUN_001fad0c(undefined8 param_1,long param_2,uint *param_3,void *param_4,undefined1 *param_5)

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
  
  pcVar2 = FUN_001fa4f0(param_1,param_3,alStack_90,alStack_c8);
  if (pcVar2 == (char *)0x0) {
    memset(auStack_6e0,0,0x618);
    uVar3 = FUN_001fb060(param_1,alStack_90,alStack_c8,param_2,4,auStack_6e0);
    if ((uVar3 & 1) != 0) {
      uVar4 = FUN_001fcc10(param_1,auStack_6e0,(long)param_4);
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
                pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
            auVar11 = FUN_001fccf0(param_1,(long)param_4,uVar4,piVar8);
            auStack_7e0[uVar9 - 0x40] = auVar11._0_8_;
          }
          else if (uVar3 == local_96) {
            uVar7 = FUN_001fcd70(param_1,(long)param_4,uVar4,piVar8);
          }
          else {
            if (uVar3 == 0x22) {
              uVar5 = FUN_001fcd70(param_1,(long)param_4,uVar4,piVar8);
              puVar6 = &uStack_7e8;
            }
            else {
              if (0xffffffe0 < uVar9 - 0x40) {
                return 0xffffe672;
              }
              uVar5 = FUN_001fcd70(param_1,(long)param_4,uVar4,piVar8);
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
                  pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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


// ==== 001fb060  FUN_001fb060  size=7088

void FUN_001fb060(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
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
          plVar18 = FUN_001fcec8(local_6d0,(long *)(apuStack_6a8 + 0xc0),puVar3,
                                 (uint)*(byte *)(param_3 + 3),0);
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 2:
          uVar10 = (uint)*(byte *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 2);
          goto LAB_001fb79c;
        case 3:
          uVar10 = (uint)*(ushort *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 3);
          goto LAB_001fb79c;
        case 4:
          uVar10 = *(uint *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 5);
LAB_001fb79c:
          plVar18 = (long *)((long)plVar18 + (ulong)((int)param_3[5] * uVar10));
LAB_001fbd84:
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 5:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc074:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc074;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc42c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_001fc42c;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar17 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar17;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_001fbffc;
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
LAB_001fbc9c:
          uVar8 = 2;
LAB_001fbca0:
          puVar11[6] = uVar8;
          *(long *)(puVar11 + 8) = lVar14;
          break;
        case 6:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc11c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc11c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_001fbeec:
            __size = 0x47;
            goto LAB_001fbffc;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc314:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc314;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_001fbff0:
            __size = 0x40;
            goto LAB_001fbffc;
          }
          puVar11 = param_6 + uVar13 * 4;
          if (*(char *)(puVar11 + 7) == '\0') {
            puVar24 = *(uint **)(puVar11 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar8 = 1;
LAB_001fba80:
          puVar11[6] = uVar8;
          puVar17 = puVar23;
          break;
        case 8:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc0e4:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc0e4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_001fbf90:
            __size = 0x41;
            goto LAB_001fbffc;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc0ac:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc0ac;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc464:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_001fc464;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar23 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            if (0x5f < uVar9) {
              __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
              goto LAB_001fbff0;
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
            goto LAB_001fba80;
          }
          __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
          __size = 0x3f;
          goto LAB_001fbffc;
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
          goto LAB_001fc004;
        case 0xc:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc2dc:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc2dc;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc3f4:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_001fc3f4;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_001fbffc;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc1c4:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc1c4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_001fbeec;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc154:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc154;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc3bc:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc3bc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            lVar14 = lVar14 + -1;
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = (uint *)(uVar13 - lVar14);
          goto LAB_001fbd84;
        case 0x10:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc03c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc03c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar24 = (uint *)((long)puVar24 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar24;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            goto LAB_001fbf90;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc4d4:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar15 = (ulong)*pbVar1 & 0x7f;
            uVar13 = uVar15 << (uVar12 & 0x3f);
            if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc4d4;
            uVar9 = uVar13 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
LAB_001fbd7c:
          apuStack_6a8[0xc0] = (uint *)((long)puVar24 + lVar14 + uVar9);
          goto LAB_001fbd84;
        case 0x11:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc18c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc18c;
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
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
            goto LAB_001fbc9c;
          }
          __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
          __size = 0x49;
          goto LAB_001fbffc;
        case 0x12:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc1fc:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc1fc;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
            goto LAB_001fbf90;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc234:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc234;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            fprintf((FILE *)(PTR___sF_00209830 + 0x130),
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                   );
            goto LAB_001fc004;
          }
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc49c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_001fc49c;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc2a4:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc2a4;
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
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
            goto LAB_001fbca0;
          }
          __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
          __size = 0x44;
          goto LAB_001fbffc;
        case 0x16:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc26c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc26c;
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
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_001fc544:
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar15 = (ulong)*pbVar1 & 0x7f;
              uVar13 = uVar15 << (uVar12 & 0x3f);
              if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc544;
              uVar9 = uVar13 | uVar9;
              uVar12 = uVar12 + 7;
              lVar14 = lVar14 + 1;
            } while ((char)*pbVar1 < '\0');
            goto LAB_001fbd7c;
          }
          __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
          __size = 0x45;
          goto LAB_001fbffc;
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
            if (bVar4 != 0x80) goto LAB_001fc004;
            uVar13 = 0;
            uVar9 = 0;
            puVar23 = puVar17;
            do {
              if (puVar17 == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar13) {
LAB_001fcb9c:
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar10 = *puVar17;
              uVar16 = (ulong)(byte)uVar10 & 0x7f;
              uVar15 = uVar16 << (uVar13 & 0x3f);
              if (uVar15 >> (uVar13 & 0x3f) != uVar16) goto LAB_001fcb9c;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc384:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc384;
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
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_001fc34c:
              pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_001fc34c;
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
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_001fc50c:
                pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar16 = (ulong)*pbVar1 & 0x7f;
              uVar15 = uVar16 << (uVar12 & 0x3f);
              if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_001fc50c;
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
            goto LAB_001fbc9c;
          }
          __ptr = 
          "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
          __size = 0x53;
LAB_001fbffc:
          fwrite(__ptr,__size,1,(FILE *)(PTR___sF_00209830 + 0x130));
LAB_001fc004:
          uVar7 = 0;
          goto LAB_001fc008;
        }
      } while ((puVar17 < puVar3) && (puVar23 = puVar17, plVar18 < plVar19));
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  uVar7 = 1;
LAB_001fc008:
  if (*(long *)(local_6d8 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 001fcc10  FUN_001fcc10  size=224

ulong FUN_001fcc10(undefined8 param_1,uint *param_2,long param_3)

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
          uVar2 = FUN_001fd20c(*(byte **)(param_2 + 2),param_1,param_3,0);
          return uVar2;
        }
        goto switchD_001fcc40_caseD_21;
      }
      goto switchD_001fcc40_caseD_20;
    }
switchD_001fcc40_caseD_1f:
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
      goto switchD_001fcc40_caseD_1f;
    case 0x20:
switchD_001fcc40_caseD_20:
      plVar3 = (long *)(param_3 + 0x100);
      break;
    default:
switchD_001fcc40_caseD_21:
      if (0x1c < uVar1) {
        __stream = (FILE *)(PTR___sF_00209830 + 0x130);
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


// ==== 001fccf0  FUN_001fccf0  size=128

undefined1  [16] FUN_001fccf0(undefined8 param_1,long param_2,ulong param_3,int *param_4)

{
  FILE *__stream;
  undefined1 auVar1 [16];
  ulong *puVar2;
  
  if (*param_4 == 5) {
    puVar2 = (ulong *)FUN_001fd20c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
  }
  else {
    if (*param_4 != 2) {
      __stream = (FILE *)(PTR___sF_00209830 + 0x130);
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


// ==== 001fcd70  FUN_001fcd70  size=344

ulong FUN_001fcd70(undefined8 param_1,long param_2,ulong param_3,undefined4 *param_4)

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
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
switchD_001fcddc_caseD_20:
      puVar3 = (ulong *)(param_2 + 0x100);
      break;
    case 0x21:
switchD_001fcddc_caseD_21:
      if (0x1c < uVar4) {
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        if (uVar4 != 0xffffffff) goto switchD_001fcddc_caseD_21;
        goto switchD_001fcddc_caseD_20;
      }
    case 0x1f:
      puVar3 = (ulong *)(param_2 + 0xf8);
    }
    uVar2 = *puVar3;
    break;
  case 5:
    puVar3 = (ulong *)FUN_001fd20c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    uVar2 = *puVar3;
    break;
  case 6:
    uVar2 = FUN_001fd20c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    return uVar2;
  }
  return uVar2;
}


// ==== 001fcec8  FUN_001fcec8  size=836

long * FUN_001fcec8(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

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
switchD_001fcef0_caseD_5:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_001fd014:
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = *puVar5;
      uVar10 = (ulong)(byte)uVar7 & 0x7f;
      uVar9 = uVar10 << (uVar8 & 0x3f);
      if (uVar9 >> (uVar8 & 0x3f) != uVar10) goto LAB_001fd014;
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
    goto switchD_001fcef0_caseD_5;
  case 9:
    uVar8 = 0;
    uVar7 = 0;
    puVar6 = puVar4;
    do {
      if (puVar6 == (ulong *)param_3) {
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
    goto switchD_001fcfec_caseD_0;
  case 1:
    plVar3 = (long *)((long)plVar3 + (long)puVar4);
switchD_001fcfec_caseD_0:
    if ((param_4 >> 7 & 1) != 0) {
LAB_001fcff8:
      plVar3 = (long *)*plVar3;
    }
    return plVar3;
  case 2:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_5 == 0) {
      pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
    goto LAB_001fcff8;
  case 4:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}


// ==== 001fd20c  FUN_001fd20c  size=3040

ulong FUN_001fd20c(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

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
      pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar15) {
LAB_001fd9c4:
      pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar8 = *param_1;
    uVar18 = (ulong)bVar8 & 0x7f;
    uVar17 = uVar18 << (uVar15 & 0x3f);
    if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_001fd9c4;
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
switchD_001fd2bc_caseD_4:
        pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        goto LAB_001fd5e8;
      case 4:
      case 5:
      case 7:
        goto switchD_001fd2bc_caseD_4;
      case 6:
        uVar13 = *(ulong *)*puVar19;
        goto LAB_001fd728;
      case 8:
        uVar15 = (ulong)pbVar22[1];
        goto LAB_001fd5e4;
      case 9:
        uVar15 = (ulong)(char)pbVar22[1];
        goto LAB_001fd5e4;
      case 10:
        uVar15 = (ulong)*(ushort *)(pbVar22 + 1);
        goto LAB_001fd504;
      case 0xb:
        uVar15 = (ulong)*(short *)(pbVar22 + 1);
LAB_001fd504:
        pbVar22 = pbVar22 + 3;
        goto LAB_001fd5e8;
      case 0xc:
        uVar15 = (ulong)*(uint *)(pbVar22 + 1);
        goto LAB_001fd518;
      case 0xd:
        uVar15 = (ulong)*(int *)(pbVar22 + 1);
LAB_001fd518:
        pbVar22 = pbVar22 + 5;
        goto LAB_001fd5e8;
      case 0x10:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar13) {
LAB_001fda6c:
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar13 & 0x3f);
          if (uVar17 >> (uVar13 & 0x3f) != uVar18) goto LAB_001fda6c;
          uVar15 = uVar17 | uVar15;
          uVar13 = uVar13 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        goto LAB_001fd3c4;
      case 0x11:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        goto LAB_001fd3c4;
      case 0x12:
        uVar15 = *puVar19;
        pbVar22 = pbVar20;
        goto LAB_001fd3c4;
      case 0x13:
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_001fd3c8;
      case 0x14:
        uVar15 = puVar19[-1];
        pbVar22 = pbVar20;
        goto LAB_001fd3c4;
      case 0x15:
        uVar15 = puVar19[-(ulong)pbVar22[1]];
LAB_001fd5e4:
        pbVar22 = pbVar22 + 2;
LAB_001fd5e8:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_001fd3c8;
      case 0x16:
        auVar23 = NEON_ext(*(undefined1 (*) [16])(puVar19 + -1),*(undefined1 (*) [16])(puVar19 + -1)
                           ,8,1);
        *puVar19 = auVar23._8_8_;
        puVar19[-1] = auVar23._0_8_;
        pbVar22 = pbVar20;
        goto LAB_001fd3c8;
      case 0x17:
        uVar15 = *puVar19;
        *puVar19 = SUB168(*(undefined1 (*) [16])(puVar19 + -2),8);
        puVar19[-1] = SUB168(*(undefined1 (*) [16])(puVar19 + -2),0);
        puVar19[-2] = uVar15;
        pbVar22 = pbVar20;
        goto LAB_001fd3c8;
      case 0x18:
        puVar19[-1] = *(ulong *)*puVar19;
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_001fd3c8;
      case 0x19:
        uVar13 = *puVar19;
        pbVar22 = pbVar20;
        if ((long)uVar13 < 0) goto LAB_001fd69c;
        goto LAB_001fd3c8;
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
LAB_001fd69c:
        uVar13 = -uVar13;
        goto LAB_001fd728;
      case 0x20:
        uVar13 = ~*puVar19;
        goto LAB_001fd728;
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
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_001fdaa4:
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_001fdaa4;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar13 = *puVar19 + uVar13;
        pbVar20 = pbVar22;
LAB_001fd728:
        *puVar19 = uVar13;
        pbVar22 = pbVar20;
        goto LAB_001fd3c8;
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
        goto LAB_001fd3c8;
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
        goto LAB_001fd3c8;
      default:
        uVar15 = (ulong)(uVar11 - 0x30);
        pbVar22 = pbVar20;
        goto LAB_001fd3c4;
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
        goto LAB_001fd3c4;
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
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
switchD_001fd33c_caseD_91:
          if (0x1c < uVar10 - 0x70) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
          if ((bVar8 != 0x6f) && (puVar12 = puVar4, uVar11 != 0x6e)) goto switchD_001fd33c_caseD_91;
        }
        uVar15 = *puVar12 + (uVar13 | uVar17);
        pbVar22 = pbVar20;
        goto LAB_001fd3c4;
      case 0x90:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_001fdadc:
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_001fdadc;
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
switchD_001fd8b0_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
          goto switchD_001fd8b0_caseD_21;
        }
        uVar15 = *puVar12;
        goto LAB_001fd3c4;
      case 0x91:
        pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_001fda34:
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_001fda34;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar9 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar15 = 0;
        uVar17 = 0;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
switchD_001fd4a0_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
          goto switchD_001fd4a0_caseD_21;
        }
        uVar15 = *puVar12 + (uVar17 | uVar18);
LAB_001fd3c4:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_001fd3c8;
      case 0x93:
        pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DW_OP_piece not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        if (7 < pbVar22[1] - 1) {
switchD_001fd838_caseD_3:
          pFVar6 = (FILE *)(PTR___sF_00209830 + 0x130);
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
          goto switchD_001fd838_caseD_3;
        case 4:
          uVar15 = (ulong)(uint)*puVar21;
          break;
        case 8:
          uVar15 = *puVar21;
        }
        pbVar22 = pbVar22 + 2;
        *puVar19 = uVar15;
        goto LAB_001fd3c8;
      }
      puVar19[-1] = uVar15;
      puVar12 = puVar19 + -1;
      pbVar22 = pbVar20;
LAB_001fd3c8:
      puVar19 = puVar12;
    } while (pbVar22 < pbVar14);
    param_4 = *puVar12;
  }
  return param_4;
}


// ==== 001fddec  FUN_001fddec  size=120

void FUN_001fddec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  __vsnprintf_chk(param_2,param_4,0,param_3,"%s",&local_50,param_8,param_9,param_1);
  return;
}


// ==== 001fde64  FUN_001fde64  size=320

undefined8 FUN_001fde64(long param_1,long *param_2,long *param_3,uint param_4)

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
      (uVar3 = FUN_001fe2f8(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                            (uint *)(param_3[2] + (ulong)param_4),local_60,alStack_98),
      (uVar3 & 1) == 0)) &&
     (((char *)param_3[4] == (char *)0x0 ||
      (uVar3 = FUN_001fe554(*(undefined8 *)(param_1 + 8),param_2,(char *)param_3[4],
                            (ulong)*(uint *)(param_3 + 5),local_60,alStack_98), (uVar3 & 1) == 0))))
  {
    puVar4 = (uint *)FUN_001fdfa4(*param_3,(ulong)param_2);
    if ((puVar4 == (uint *)0x0) ||
       (uVar3 = FUN_001fe2f8(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                             puVar4,local_60,alStack_98), (uVar3 & 1) == 0)) {
      uVar3 = FUN_001fe2f8(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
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
  uVar2 = FUN_001fe034(param_1,local_60,alStack_98,(long)param_2,*param_3);
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    if ((!(bool)(param_4 != 0 | bVar1)) && (param_3[4] == 0)) {
      FUN_001fa704(*param_3,local_48,uStack_40,local_60[0]);
      uVar5 = 1;
    }
  }
  return uVar5;
}


// ==== 001fdfa4  FUN_001fdfa4  size=144

long FUN_001fdfa4(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00211524);
  plVar1 = (long *)PTR_DAT_0020b000;
  do {
    if (PTR_DAT_0020b008 <= plVar1) {
      lVar2 = 0;
LAB_001fe010:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00211524);
      return lVar2;
    }
    if ((((param_1 == -1) || (*plVar1 == param_1)) && ((ulong)plVar1[1] <= param_2)) &&
       (param_2 < (ulong)plVar1[2])) {
      lVar2 = plVar1[3];
      goto LAB_001fe010;
    }
    plVar1 = plVar1 + 4;
  } while( true );
}


// ==== 001fe034  FUN_001fe034  size=188

uint FUN_001fe034(long param_1,long *param_2,long *param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined4 auStack_658 [4];
  uint local_648;
  
  memset(auStack_658,0,0x618);
  uVar1 = FUN_001fb060(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,4,auStack_658);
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


// ==== 001fe0f0  FUN_001fe0f0  size=324

undefined8 FUN_001fe0f0(ulong *param_1,undefined8 param_2,undefined8 *param_3)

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
              bVar3 = FUN_001fe234(*param_3,pcVar2,*(uint **)(lVar5 + 0x28),local_60);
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


// ==== 001fe234  FUN_001fe234  size=196

bool FUN_001fe234(undefined8 param_1,char *param_2,uint *param_3,undefined8 *param_4)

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
    plVar4 = FUN_001fcec8(param_1,(long *)&local_38,param_3,(uint)bVar3,(long)param_2);
    *param_4 = plVar4;
    if (bVar2 == 0xff) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = FUN_001fcec8(param_1,(long *)&local_38,param_3,(uint)bVar2,(long)param_2);
    }
    param_4[1] = plVar4;
    param_4[2] = local_38;
  }
  else {
    fwrite("libunwind: Unsupported .eh_frame_hdr version\n",0x2d,1,
           (FILE *)(PTR___sF_00209830 + 0x130));
  }
  return cVar1 == '\x01';
}


// ==== 001fe2f8  FUN_001fe2f8  size=604

undefined8
FUN_001fe2f8(undefined8 param_1,long *param_2,uint *param_3,long param_4,uint *param_5,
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
            (pcVar5 = FUN_001fe684(param_1,puVar9,param_7), pcVar5 != (char *)0x0));
    local_58 = local_58 + 1;
    plVar6 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_7 + 3),0);
    plVar7 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,*(byte *)(param_7 + 3) & 0xf,0);
  } while ((param_2 <= plVar6) || ((long *)((long)plVar7 + (long)plVar6) < param_2));
  param_6[5] = 0;
  puVar15 = local_58;
  if (*(char *)((long)param_7 + 0x31) != '\0') {
    uVar11 = 0;
    uVar10 = 0;
    lVar12 = -(long)local_58;
    do {
      if (puVar15 == puVar2) {
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar11) {
LAB_001fe4e4:
        pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar15;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar11 & 0x3f);
      if (uVar13 >> (uVar11 & 0x3f) != uVar14) goto LAB_001fe4e4;
      uVar10 = uVar13 | uVar10;
      uVar11 = uVar11 + 7;
      puVar15 = (uint *)((long)puVar15 + 1);
      lVar12 = lVar12 + -1;
    } while ((char)(byte)uVar4 < '\0');
    puVar15 = (uint *)(uVar10 - lVar12);
    if ((*(byte *)((long)param_7 + 0x19) != 0xff) &&
       (local_58 = (uint *)-lVar12,
       plVar8 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,*(byte *)((long)param_7 + 0x19) & 0xf,
                             0), plVar8 != (long *)0x0)) {
      local_58 = (uint *)-lVar12;
      plVar8 = FUN_001fcec8(param_1,(long *)&local_58,puVar2,(uint)*(byte *)((long)param_7 + 0x19),0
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


// ==== 001fe554  FUN_001fe554  size=304

undefined8
FUN_001fe554(undefined8 param_1,long *param_2,char *param_3,ulong param_4,undefined8 *param_5,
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
  bVar3 = FUN_001fe234(param_1,param_3,puVar1,&uStack_80);
  if ((bVar3) && (local_78 != 0)) {
    lVar4 = FUN_001feaf8((uint)local_68);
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
      plVar5 = FUN_001fcec8(param_1,&local_88,puVar1,(uint)local_68,(long)param_3);
      local_78 = local_78 - (local_78 >> 1);
      if (param_2 <= plVar5) {
        local_78 = uVar6;
        lVar2 = lVar7;
      }
      lVar7 = lVar2;
    } while (plVar5 != param_2);
    local_88 = local_70 + lVar8;
    bVar3 = FUN_001febac(param_1,&local_88,(long)param_3,puVar1,(uint)local_68,param_5,param_6);
    if (((bVar3) && ((long *)param_5[3] <= param_2)) && (param_2 < (long *)param_5[4])) {
      return 1;
    }
  }
  return 0;
}


// ==== 001fe684  FUN_001fe684  size=1140

char * FUN_001fe684(undefined8 param_1,uint *param_2,undefined8 *param_3)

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
      pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar8) {
LAB_001fe970:
      pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar11 = *puVar6;
    uVar14 = (ulong)(byte)uVar11 & 0x7f;
    uVar13 = uVar14 << (uVar8 & 0x3f);
    if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_001fe970;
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
      pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_001fea18:
        pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar9;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar8 & 0x3f);
      if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_001fea18;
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
        pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((0x3f < uVar8) ||
         (uVar4 = *puVar6, 0xffffffffffffffffU >> (uVar8 & 0x3f) < ((ulong)(byte)uVar4 & 0x7f))) {
        pFVar2 = (FILE *)(PTR___sF_00209830 + 0x130);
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
        else if (bVar10 == 0) goto LAB_001fe944;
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
          plVar5 = FUN_001fcec8(param_1,(long *)&local_48,puVar3,(uint)(byte)uVar4,0);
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
LAB_001fe94c:
  param_3[1] = (long)puVar3 - (long)param_2;
  param_3[2] = puVar7;
  return (char *)0x0;
LAB_001fe944:
  param_2 = (uint *)*param_3;
  puVar7 = local_48;
  goto LAB_001fe94c;
}


// ==== 001feaf8  FUN_001feaf8  size=180

undefined8 FUN_001feaf8(uint param_1)

{
  FILE *pFVar1;
  undefined8 uVar2;
  
  uVar2 = 4;
  switch(param_1 & 0xf) {
  case 1:
  case 9:
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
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
    pFVar1 = (FILE *)(PTR___sF_00209830 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Unknown DWARF encoding for search table.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar2;
}


// ==== 001febac  FUN_001febac  size=132

bool FUN_001febac(undefined8 param_1,long *param_2,long param_3,uint *param_4,uint param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  uint *puVar1;
  char *pcVar2;
  
  FUN_001fcec8(param_1,param_2,param_4,param_5,param_3);
  puVar1 = (uint *)FUN_001fcec8(param_1,param_2,param_4,param_5,param_3);
  pcVar2 = FUN_001fa4f0(param_1,puVar1,param_6,param_7);
  return pcVar2 == (char *)0x0;
}


// ==== 001fec30  FUN_001fec30  size=184

bool FUN_001fec30(long *param_1)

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


// ==== 001fece8  FUN_001fece8  size=44

char * FUN_001fece8(int param_1)

{
  if (param_1 + 2U < 0x62) {
    return &DAT_0016e434 + *(int *)(&DAT_0016e434 + (long)(int)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


// ==== 001fed14  FUN_001fed14  size=140

undefined8 FUN_001fed14(undefined8 *param_1)

{
  return *param_1;
}


// ==== 001feda0  FUN_001feda0  size=80

undefined1  [16] FUN_001feda0(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = (long)param_2 >> 0x3f;
  uVar2 = (long)param_4 >> 0x3f;
  uVar3 = (long)(param_4 ^ param_2) >> 0x3f;
  auVar4 = FUN_001fedf0((uVar1 ^ param_1) + -uVar1,
                        (uVar1 ^ param_2) + (ulong)CARRY8(uVar1 ^ param_1,-uVar1),
                        (uVar2 ^ param_3) + -uVar2,
                        (uVar2 ^ param_4) + (ulong)CARRY8(uVar2 ^ param_3,-uVar2),(ulong *)0x0);
  uVar1 = auVar4._0_8_ ^ uVar3;
  auVar4._8_8_ = (auVar4._8_8_ ^ uVar3) - (uVar3 + (uVar1 < uVar3));
  auVar4._0_8_ = uVar1 - uVar3;
  return auVar4;
}


// ==== 001fedf0  FUN_001fedf0  size=608

undefined1  [16]
FUN_001fedf0(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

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
      goto LAB_001feeb4;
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
      goto LAB_001feeb4;
    }
  }
  uVar3 = 0;
LAB_001feeb4:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = lVar5;
  return auVar14;
}


// ==== 001ff050  __emutls_get_address  size=436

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
    pthread_once((pthread_once_t *)&DAT_00211d70,FUN_001ff230);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00211d74);
    sVar3 = param_1[2];
    if (sVar3 == 0) {
      sVar3 = DAT_00211d68 + 1;
      DAT_00211d68 = sVar3;
      param_1[2] = sVar3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00211d74);
  }
  __ptr = (undefined8 *)pthread_getspecific(DAT_00211d64);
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
    if (sVar3 <= uVar2) goto LAB_001ff164;
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = (undefined8 *)realloc(__ptr,lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + uVar2 + 2,0,(lVar4 - uVar2) * 8);
  }
  __ptr[1] = lVar4;
  pthread_setspecific(DAT_00211d64,__ptr);
LAB_001ff164:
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


// ==== 001ff204  FUN_001ff204  size=44

ulong FUN_001ff204(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00211d60 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00211d64);
    param_1 = (ulong)uVar1;
    DAT_00211d60 = '\0';
  }
  return param_1;
}


// ==== 001ff230  FUN_001ff230  size=52

void FUN_001ff230(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00211d64,FUN_001ff264);
  if (iVar1 == 0) {
    DAT_00211d60 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001ff264  FUN_001ff264  size=124

ulong FUN_001ff264(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    uVar1 = pthread_setspecific(DAT_00211d64,param_1);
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


// ==== 001ff2e0  FUN_001ff2e0  size=48

long FUN_001ff2e0(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00211d9c != '\0') {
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


// ==== 001ff310  _INIT_2  size=168

void _INIT_2(void)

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
    DAT_00211d9c = false;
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
    DAT_00211d9c = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001ff3c0  FUN_001ff3c0  size=40

undefined8 FUN_001ff3c0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00211d9c == '\0') {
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


// ==== 001ff3f0  FUN_001ff3f0  size=44

int FUN_001ff3f0(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00211d9c == '\0') {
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


// ==== 001ff420  FUN_001ff420  size=44

long FUN_001ff420(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00211d9c == '\0') {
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


// ==== 001ff450  FUN_001ff450  size=44

long FUN_001ff450(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00211d9c == '\0') {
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


// ==== 001ff480  FUN_001ff480  size=20

void FUN_001ff480(void)

{
  (*(code *)PTR_002098e0)();
  return;
}


