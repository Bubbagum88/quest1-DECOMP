// cxx-runtime-and-libs part 1 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004f3b14  (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr  [symbol]
//   004f9754  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType  [symbol]
//   004f5ad4  (anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam  [symbol]
//   004fb520  (anonymous_namespace)::itanium_demangle::FunctionType::FunctionType  [symbol]
//   002d12e8  DebugMenu__src_DebugMenu__002d12e8  [source]
//   0040c9ec  Eigen::IOFormat::IOFormat  [symbol]
//   0040b77c  Eigen::JacobiRotation<double>::makeJacobi  [symbol]
//   0040b5cc  Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::allocate  [symbol]
//   0040af90  Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute  [symbol]
//   0040bbb4  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,4,1,true>,-1,1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>,Eigen::Matrix<double,3,1,0,3,1>,1>>,Eigen::internal::sub_assign_op<double,double>,0>,3,0>::run  [symbol]
//   0040ba3c  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,-1,-1,0,4,4>>>,Eigen::internal::mul_assign_op<double,double>,0>,4,0>::run  [symbol]
//   0040b820  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double,3,3,0,3,3>,Eigen::DiagonalWrapper<Eigen::Matrix<double,3,1,0,3,1>const>,1>,Eigen::Transpose<Eigen::Matrix<double,3,3,0,3,3>const>,1>>,Eigen::internal::assign_op<double,double>,0>,4,0>::run  [symbol]
//   00409d20  Eigen::internal::gebp_kernel<double,double,long,Eigen::internal::blas_data_mapper<double,long,0,0>,6,4,false,false>::operator()  [symbol]
//   004099dc  Eigen::internal::gemm_pack_lhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,1>,6,2,__Float64x2_t,1,false,false>::operator()  [symbol]
//   00409c1c  Eigen::internal::gemm_pack_rhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,0>,4,0,false,false>::operator()  [symbol]
//   0040ab40  Eigen::internal::lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>::operator()  [symbol]
//   0040e270  Eigen::internal::print_matrix<Eigen::Matrix<double,3,1,0,3,1>>  [symbol]
//   0040d6a0  Eigen::internal::print_matrix<Eigen::Matrix<double,3,3,0,3,3>>  [symbol]
//   0040c52c  Eigen::internal::print_matrix<Eigen::Matrix<double,4,4,0,4,4>>  [symbol]
//   00485550  Eigen::internal::print_matrix<Eigen::Matrix<float,1,4,1,1,4>>  [symbol]
//   0040b63c  Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>  [symbol]
//   0040c24c  Eigen::operator<<  [symbol]
//   0040d3c0  Eigen::operator<<  [symbol]

// ==== 004f3b14  (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr  size=192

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
      if (*(char *)&pAVar3->vfunction5 != 'B') {
        return pAVar4;
      }
      this->vftablePtr = (AbiTagAttr_vftable *)((long)&pAVar3->vfunction5 + 1);
      auVar5 = FUN_004fac30((long *)this);
      if (auVar5._0_8_ == auVar5._8_8_) {
        return (AbiTagAttr *)0x0;
      }
      param_1 = FUN_004f304c((long)&this[0x14].data.offset_0x8,0x28,param_2,param_3,param_4,param_5,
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


// ==== 004f5ad4  (anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam  size=384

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
    while ((&DAT_00226048)[lVar5] == *(char *)((long)&pFVar3->vfunction5 + lVar5)) {
      lVar5 = lVar5 + 1;
      if (lVar5 == 3) {
        this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction5 + 3);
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
    if ((&DAT_0021af7e)[lVar5] != *(char *)((long)&pFVar3->vfunction5 + lVar5)) {
      if (uVar4 < 2) {
        return (FunctionParam *)0x0;
      }
      lVar5 = 0;
      do {
        if ((&DAT_0022698a)[lVar5] != *(char *)((long)&pFVar3->vfunction5 + lVar5)) {
          return (FunctionParam *)0x0;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 2);
      this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction5 + 2);
      auVar6 = FUN_004f18cc((long *)this,0);
      if (auVar6._0_8_ == auVar6._8_8_) {
        return (FunctionParam *)0x0;
      }
      pFVar3 = this->vftablePtr;
      if (pFVar3 == *(FunctionParam_vftable **)&this->data) {
        return (FunctionParam *)0x0;
      }
      if (*(char *)&pFVar3->vfunction5 != 'p') {
        return (FunctionParam *)0x0;
      }
      pFVar3 = (FunctionParam_vftable *)((long)&pFVar3->vfunction5 + 1);
      goto LAB_004f5b24;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  pFVar3 = (FunctionParam_vftable *)((long)&pFVar3->vfunction5 + 2);
LAB_004f5b24:
  this->vftablePtr = pFVar3;
  FUN_004f3738((long *)this);
  auVar6 = FUN_004f18cc((long *)this,0);
  pFVar3 = this->vftablePtr;
  if ((pFVar3 != *(FunctionParam_vftable **)&this->data) && (*(char *)&pFVar3->vfunction5 == '_')) {
    this->vftablePtr = (FunctionParam_vftable *)((long)&pFVar3->vfunction5 + 1);
    pFVar1 = (FunctionParam *)
             FUN_004f304c((long)this[0x19].data.offset_0x8,0x20,param_2,param_3,param_4,param_5,
                          param_6,param_7);
    *&(pFVar1->data).offset_0x8 = auVar6;
    (pFVar1->data).offset_0x0 = 0x101013c;
    pFVar1->vftablePtr = &vftable;
    return pFVar1;
  }
  return (FunctionParam *)0x0;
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


// ==== 002d12e8  src_DebugMenu__002d12e8  size=236

void src_DebugMenu__002d12e8
               (long param_1,byte *param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  ulong uVar5;
  
  plVar2 = FUN_002d47e0(param_1 + 0x28,param_2);
  if ((long *)(param_1 + 0x30) == plVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
                 "ProcessJsonCmd->DebugMenu: Provided path to menu item not in menu.",param_4,
                 param_5,param_6,param_7,param_8);
    return;
  }
  plVar1 = (long *)plVar2[7];
  this = (__shared_weak_count *)plVar2[8];
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this + 1));
  }
  if ((param_3 & 1) == 0) {
                    /* try { // try from 002d1368 to 002d138b has its CatchHandler @ 002d13d4 */
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  else {
                    /* try { // try from 002d1334 to 002d133b has its CatchHandler @ 002d13d4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  uVar5 = (ulong)(param_3 & 1);
  pcVar4 = "ProcessJsonCmd->DebugMenu. Incremented: %d";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
               "ProcessJsonCmd->DebugMenu. Incremented: %d",uVar5,param_5,param_6,param_7,param_8);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(this + 1)), lVar3 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,pcVar4,uVar5,param_5,param_6,param_7,param_8);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}


// ==== 0040c9ec  Eigen::IOFormat::IOFormat  size=300

/* Eigen::IOFormat::IOFormat(int, int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, char) */

void __thiscall
Eigen::IOFormat::IOFormat
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4_00
          ,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          IOFormat *this,undefined4 param_10,ulong param_11,byte *param_12,byte *param_13,
          byte *param_14,byte *param_15,byte *param_16,byte *param_17,IOFormat param_18)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  long lVar7;
  IOFormat *pIVar8;
  undefined1 auVar9 [16];
  
  pbVar2 = param_12;
  pbVar3 = param_13;
  pbVar4 = param_14;
  pbVar5 = param_15;
  uVar1 = param_11;
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(param_1_00,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this,param_16,param_11,param_12,param_13,param_14,param_15,param_16);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x18);
                    /* try { // try from 0040ca34 to 0040ca3f has its CatchHandler @ 0040cb40 */
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,this_00,param_17,uVar1,pbVar2,pbVar3,pbVar4,pbVar5,param_16);
                    /* try { // try from 0040ca44 to 0040ca4f has its CatchHandler @ 0040cb38 */
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(this + 0x30),param_14,uVar1,pbVar2,pbVar3,pbVar4,pbVar5,param_16);
                    /* try { // try from 0040ca54 to 0040ca5f has its CatchHandler @ 0040cb30 */
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(this + 0x48),param_15,uVar1,pbVar2,pbVar3,pbVar4,pbVar5,param_16);
                    /* try { // try from 0040ca64 to 0040ca6f has its CatchHandler @ 0040cb28 */
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(this + 0x60),param_13,uVar1,pbVar2,pbVar3,pbVar4,pbVar5,param_16);
                    /* try { // try from 0040ca74 to 0040ca83 has its CatchHandler @ 0040cb20 */
  auVar9 = FUN_002ca5f0(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,(ulong *)(this + 0x78),"",uVar1,pbVar2,pbVar3,pbVar4,pbVar5,
                        param_16);
                    /* try { // try from 0040ca88 to 0040ca93 has its CatchHandler @ 0040cb18 */
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                        param_8_00,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(this + 0x90),param_12,uVar1,pbVar2,pbVar3,pbVar4,pbVar5,param_16);
  *(undefined4 *)(this + 0xac) = param_10;
  *(int *)(this + 0xb0) = (int)param_11;
  this[0xa8] = param_18;
  if ((param_11 & 1) == 0) {
    if (((byte)*this_00 & 1) == 0) {
      uVar6 = (uint)((byte)*this_00 >> 1);
    }
    else {
      uVar6 = (uint)*(undefined8 *)(this + 0x20);
    }
    lVar7 = (long)(int)uVar6;
    while (0 < lVar7) {
      pIVar8 = this + 0x19;
      if (((byte)*this_00 & 1) != 0) {
        pIVar8 = *(IOFormat **)(this + 0x28);
      }
      if (pIVar8[lVar7 + -1] == (IOFormat)0xa) {
        return;
      }
                    /* try { // try from 0040cae8 to 0040caf3 has its CatchHandler @ 0040cb48 */
      auVar9 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar9,param_2,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                         param_8_00,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)(this + 0x78),
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )0x20);
      lVar7 = lVar7 + -1;
    }
  }
  return;
}


// ==== 0040b77c  Eigen::JacobiRotation<double>::makeJacobi  size=164

/* Eigen::JacobiRotation<double>::makeJacobi(double const&, double const&, double const&) */

bool __thiscall
Eigen::JacobiRotation<double>::makeJacobi
          (JacobiRotation<double> *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = ABS(*param_2);
  dVar1 = dVar4 + dVar4;
  if (2.2250738585072014e-308 <= dVar1) {
    dVar3 = (*param_1 - *param_3) / dVar1;
    dVar5 = SQRT(dVar3 * dVar3 + 1.0);
    if (dVar3 <= 0.0) {
      dVar5 = -dVar5;
    }
    dVar5 = 1.0 / (dVar3 + dVar5);
    dVar3 = 1.0;
    if (dVar5 <= 0.0) {
      dVar3 = -1.0;
    }
    dVar2 = 1.0 / SQRT(dVar5 * dVar5 + 1.0);
    dVar4 = ABS(dVar5) * (*param_2 / dVar4) * -dVar3 * dVar2;
  }
  else {
    dVar4 = 0.0;
    dVar2 = 1.0;
  }
  *(double *)this = dVar2;
  *(double *)(this + 8) = dVar4;
  return 2.2250738585072014e-308 <= dVar1;
}


// ==== 0040b5cc  Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::allocate  size=112

/* Eigen::JacobiSVD<Eigen::Matrix<double, 3, 3, 0, 3, 3>, 2>::allocate(long, long, unsigned int) */

void __thiscall
Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::allocate
          (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *this,long param_1,long param_2,uint param_3
          )

{
  uint uVar1;
  long lVar2;
  
  if ((((this[0xa9] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) ||
       (*(long *)(this + 0xc0) != param_1)) || (*(long *)(this + 200) != param_2)) ||
     (*(uint *)(this + 0xb0) != param_3)) {
    uVar1 = param_3 & 0xff;
    *(undefined2 *)(this + 0xa8) = 0x100;
    lVar2 = param_2;
    if (param_1 <= param_2) {
      lVar2 = param_1;
    }
    this[0xab] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)((byte)(uVar1 >> 2) & 1);
    *(long *)(this + 0xc0) = param_1;
    *(long *)(this + 200) = param_2;
    *(uint *)(this + 0xb0) = param_3;
    this[0xac] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)((byte)(uVar1 >> 3) & 1);
    this[0xad] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)((byte)(uVar1 >> 4) & 1);
    this[0xae] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)((byte)(uVar1 >> 5) & 1);
    *(long *)(this + 0xd0) = lVar2;
  }
  return;
}


// ==== 0040af90  Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute  size=1596

/* Eigen::JacobiSVD<Eigen::Matrix<double, 3, 3, 0, 3, 3>, 2>::compute(Eigen::Matrix<double, 3, 3, 0,
   3, 3> const&, unsigned int) */

JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> * __thiscall
Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute
          (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *this,double *param_1,uint param_2)

{
  double *pdVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar12;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar13;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar14;
  long lVar15;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar16;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar17;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  allocate(this,3,3,param_2);
  dVar19 = *param_1;
  auVar27._0_8_ = ABS(param_1[4]);
  auVar27._8_8_ = ABS(param_1[5]);
  auVar24._8_8_ = ABS(param_1[7]);
  auVar24._0_8_ = ABS(param_1[6]);
  auVar27 = NEON_fmax(auVar27,auVar24,8);
  auVar23._0_8_ = ABS(param_1[2]);
  auVar23._8_8_ = ABS(param_1[3]);
  auVar3._8_8_ = ABS(param_1[1]);
  auVar3._0_8_ = ABS(dVar19);
  auVar24 = NEON_fmax(auVar3,auVar23,8);
  auVar24 = NEON_fmax(auVar24,auVar27,8);
  auVar24 = NEON_fmaxp(auVar24,auVar24,8);
  dVar25 = ABS(param_1[8]);
  if (ABS(param_1[8]) <= auVar24._0_8_) {
    dVar25 = auVar24._0_8_;
  }
  dVar26 = 1.0;
  if (dVar25 != 0.0) {
    dVar26 = dVar25;
  }
  if (*(long *)(this + 0xc0) == *(long *)(this + 200)) {
    lVar9 = 0;
    do {
      pdVar1 = (double *)((long)param_1 + lVar9);
      dVar25 = *pdVar1;
      lVar15 = lVar9 + 0x18;
      *(double *)(this + lVar9 + 0xe8) = pdVar1[1] / dVar26;
      *(double *)(this + lVar9 + 0xe0) = dVar25 / dVar26;
      *(double *)(this + lVar9 + 0xf0) = pdVar1[2] / dVar26;
      lVar9 = lVar15;
    } while (lVar15 != 0x48);
    if (this[0xab] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
      *(undefined8 *)this = 0x3ff0000000000000;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x20) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x40) = 0x3ff0000000000000;
    }
    if (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
      *(undefined8 *)this = 0x3ff0000000000000;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x20) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x40) = 0x3ff0000000000000;
    }
    if (this[0xad] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x48) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x50) = 0;
      *(undefined8 *)(this + 0x68) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0x3ff0000000000000;
    }
    if (this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x48) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x50) = 0;
      *(undefined8 *)(this + 0x68) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0x3ff0000000000000;
    }
  }
  else {
    *(double *)(this + 0x138) = param_1[1] / dVar26;
    *(double *)(this + 0x130) = dVar19 / dVar26;
    dVar25 = param_1[2];
    *(double *)(this + 0x148) = param_1[3] / dVar26;
    *(double *)(this + 0x140) = dVar25 / dVar26;
    dVar25 = param_1[4];
    *(double *)(this + 0x158) = param_1[5] / dVar26;
    *(double *)(this + 0x150) = dVar25 / dVar26;
    dVar25 = param_1[6];
    *(double *)(this + 0x168) = param_1[7] / dVar26;
    *(double *)(this + 0x160) = dVar25 / dVar26;
    *(double *)(this + 0x170) = param_1[8] / dVar26;
  }
  pJVar7 = this + 0xe0;
  lVar9 = *(long *)(this + 0xd0);
  dVar25 = ABS(*(double *)(this + 0x120));
  if (ABS(*(double *)(this + 0x120)) <= ABS(*(double *)(this + 0x100))) {
    dVar25 = ABS(*(double *)(this + 0x100));
  }
  if (dVar25 <= ABS(*(double *)pJVar7)) {
    dVar25 = ABS(*(double *)pJVar7);
  }
  do {
    if (lVar9 < 2) break;
    bVar6 = true;
    lVar15 = 1;
    pJVar16 = this + 0x60;
    pJVar12 = this + 0xe8;
    pJVar13 = this + 0x18;
    pJVar18 = this + 0xf8;
    do {
      lVar9 = 0;
      pJVar14 = this;
      pJVar17 = pJVar7;
      dVar19 = dVar25;
      do {
        dVar20 = dVar19 * 4.440892098500626e-16;
        if (dVar20 <= 2.2250738585072014e-308) {
          dVar20 = 2.2250738585072014e-308;
        }
        if ((dVar20 < ABS(*(double *)(this + (lVar9 * 3 + lVar15) * 8 + 0xe0))) ||
           (dVar25 = dVar19, dVar20 < ABS(*(double *)(this + (lVar9 + lVar15 * 3) * 8 + 0xe0)))) {
          internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>
                    ((long)pJVar7,lVar15,lVar9,&local_88,(JacobiRotation<double> *)&local_98);
          bVar6 = local_88 != 1.0;
          bVar5 = dStack_80 != 0.0;
          if (bVar6 || bVar5) {
            lVar8 = 0;
            do {
              dVar25 = *(double *)(pJVar17 + lVar8);
              dVar20 = *(double *)(pJVar12 + lVar8);
              *(double *)(pJVar12 + lVar8) = dStack_80 * dVar25 + dVar20 * local_88;
              *(double *)(pJVar17 + lVar8) = local_88 * dVar25 - dStack_80 * dVar20;
              lVar8 = lVar8 + 0x18;
            } while (lVar8 != 0x48);
          }
          if (this[0xab] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
            if (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0 && (bVar6 || bVar5))
            goto LAB_0040b280;
          }
          else if (bVar6 || bVar5) {
LAB_0040b280:
            lVar8 = 0;
            do {
              dVar25 = *(double *)(pJVar14 + lVar8);
              dVar20 = *(double *)(pJVar13 + lVar8);
              *(double *)(pJVar13 + lVar8) = dStack_80 * dVar25 + dVar20 * local_88;
              *(double *)(pJVar14 + lVar8) = local_88 * dVar25 - dStack_80 * dVar20;
              lVar8 = lVar8 + 8;
            } while (lVar8 != 0x18);
          }
          bVar6 = local_98 != 1.0;
          bVar5 = dStack_90 != 0.0;
          if (bVar5 || bVar6) {
            lVar8 = 0;
            do {
              dVar25 = *(double *)(pJVar14 + lVar8 + 0xe0);
              dVar20 = *(double *)(pJVar18 + lVar8);
              *(double *)(pJVar18 + lVar8) = local_98 * dVar20 - dStack_90 * dVar25;
              lVar10 = lVar8 + 8;
              *(double *)(pJVar14 + lVar8 + 0xe0) = local_98 * dVar25 + dVar20 * dStack_90;
              lVar8 = lVar10;
            } while (lVar10 != 0x18);
            if (this[0xad] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
              if ((bVar5 || bVar6) &&
                  this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)
              goto LAB_0040b324;
            }
            else if (bVar5 || bVar6) {
LAB_0040b324:
              lVar8 = 0;
              do {
                dVar25 = *(double *)(pJVar14 + lVar8 + 0x48);
                dVar20 = *(double *)(pJVar16 + lVar8);
                *(double *)(pJVar16 + lVar8) = local_98 * dVar20 - dStack_90 * dVar25;
                lVar10 = lVar8 + 8;
                *(double *)(pJVar14 + lVar8 + 0x48) = local_98 * dVar25 + dVar20 * dStack_90;
                lVar8 = lVar10;
              } while (lVar10 != 0x18);
            }
          }
          bVar6 = false;
          dVar25 = ABS(*(double *)(this + lVar9 * 0x20 + 0xe0));
          if (ABS(*(double *)(this + lVar9 * 0x20 + 0xe0)) <=
              ABS(*(double *)(this + lVar15 * 0x20 + 0xe0))) {
            dVar25 = ABS(*(double *)(this + lVar15 * 0x20 + 0xe0));
          }
          if (dVar25 <= dVar19) {
            dVar25 = dVar19;
          }
        }
        lVar9 = lVar9 + 1;
        pJVar17 = pJVar17 + 8;
        pJVar14 = pJVar14 + 0x18;
        dVar19 = dVar25;
      } while (lVar9 != lVar15);
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      pJVar12 = pJVar12 + 8;
      pJVar13 = pJVar13 + 0x18;
      pJVar18 = pJVar18 + 0x18;
      pJVar16 = pJVar16 + 0x18;
    } while (lVar15 < lVar9);
  } while (!bVar6);
  if (0 < lVar9) {
    lVar15 = 0;
    pJVar7 = this + 0x10;
    pJVar12 = this + 0xe0;
    do {
      dVar25 = *(double *)pJVar12;
      *(double *)(this + lVar15 * 8 + 0x90) = ABS(dVar25);
      if (this[0xab] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
        bVar6 = this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0;
      }
      else {
        bVar6 = true;
      }
      if ((dVar25 < 0.0) && (bVar6)) {
        *(double *)(pJVar7 + -8) = -*(double *)(pJVar7 + -8);
        *(double *)(pJVar7 + -0x10) = -*(double *)(pJVar7 + -0x10);
        *(double *)pJVar7 = -*(double *)pJVar7;
      }
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      pJVar7 = pJVar7 + 0x18;
      pJVar12 = pJVar12 + 0x20;
    } while (lVar15 < lVar9);
  }
  *(long *)(this + 0xb8) = lVar9;
  *(double *)(this + 0x98) = *(double *)(this + 0x98) * dVar26;
  *(double *)(this + 0x90) = *(double *)(this + 0x90) * dVar26;
  *(double *)(this + 0xa0) = dVar26 * *(double *)(this + 0xa0);
  if (0 < lVar9) {
    lVar15 = 0;
    pJVar7 = this + 0xb0;
    lVar8 = -1;
    do {
      lVar10 = lVar9 - lVar15;
      if (lVar10 == 0) {
LAB_0040b580:
        *(long *)(this + 0xb8) = lVar15;
        break;
      }
      dVar25 = *(double *)(this + (3 - lVar10) * 8 + 0x90);
      if (lVar10 < 2) {
        if (dVar25 == 0.0) goto LAB_0040b580;
      }
      else {
        lVar10 = 0;
        lVar11 = 0;
        dVar19 = dVar25;
        do {
          dVar26 = *(double *)(pJVar7 + lVar10 * 8 + lVar9 * -8);
          if (dVar19 < dVar26) {
            lVar11 = lVar10 + 1;
          }
          lVar10 = lVar10 + 1;
          dVar20 = dVar26;
          if (dVar26 <= dVar19) {
            dVar26 = dVar19;
            dVar20 = dVar25;
          }
          dVar25 = dVar20;
          dVar19 = dVar26;
        } while (lVar9 + lVar8 != lVar10);
        if (dVar25 == 0.0) goto LAB_0040b580;
        if (lVar11 != 0) {
          lVar11 = lVar11 + lVar15;
          uVar22 = *(undefined8 *)(this + lVar15 * 8 + 0x90);
          *(undefined8 *)(this + lVar15 * 8 + 0x90) = *(undefined8 *)(this + lVar11 * 8 + 0x90);
          *(undefined8 *)(this + lVar11 * 8 + 0x90) = uVar22;
          if ((this[0xab] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) ||
             (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)) {
            pJVar12 = this + lVar11 * 0x18;
            pJVar13 = this + lVar15 * 0x18;
            uVar21 = *(undefined8 *)pJVar12;
            uVar22 = *(undefined8 *)pJVar13;
            uVar4 = *(undefined8 *)(pJVar13 + 8);
            *(undefined8 *)(pJVar13 + 8) = *(undefined8 *)(pJVar12 + 8);
            *(undefined8 *)pJVar13 = uVar21;
            *(undefined8 *)(pJVar12 + 8) = uVar4;
            *(undefined8 *)pJVar12 = uVar22;
            uVar22 = *(undefined8 *)(pJVar12 + 0x10);
            *(undefined8 *)(pJVar12 + 0x10) = *(undefined8 *)(pJVar13 + 0x10);
            *(undefined8 *)(pJVar13 + 0x10) = uVar22;
          }
          if ((this[0xad] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) ||
             (this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)) {
            pJVar12 = this + lVar11 * 0x18 + 0x48;
            pJVar13 = this + lVar15 * 0x18 + 0x48;
            uVar21 = *(undefined8 *)pJVar12;
            uVar22 = *(undefined8 *)pJVar13;
            uVar4 = *(undefined8 *)(pJVar13 + 8);
            *(undefined8 *)(pJVar13 + 8) = *(undefined8 *)(pJVar12 + 8);
            *(undefined8 *)pJVar13 = uVar21;
            *(undefined8 *)(pJVar12 + 8) = uVar4;
            *(undefined8 *)pJVar12 = uVar22;
            uVar22 = *(undefined8 *)(pJVar12 + 0x10);
            *(undefined8 *)(pJVar12 + 0x10) = *(undefined8 *)(pJVar13 + 0x10);
            *(undefined8 *)(pJVar13 + 0x10) = uVar22;
          }
        }
      }
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      lVar8 = lVar8 + -1;
      pJVar7 = pJVar7 + 8;
    } while (lVar15 < lVar9);
  }
  this[0xa8] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x1;
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 0040bbb4  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,4,1,true>,-1,1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>,Eigen::Matrix<double,3,1,0,3,1>,1>>,Eigen::internal::sub_assign_op<double,double>,0>,3,0>::run  size=344

/* Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, 4, 1, true>, -1, 1, false> >,
   Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double, 4, 4, 0, 4, 4>, -1,
   -1, false>, Eigen::Matrix<double, 3, 1, 0, 3, 1>, 1> >, Eigen::internal::sub_assign_op<double,
   double>, 0>, 3,
   0>::run(Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, 4, 1, true>, -1, 1, false> >,
   Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double, 4, 4, 0, 4, 4>, -1,
   -1, false>, Eigen::Matrix<double, 3, 1, 0, 3, 1>, 1> >, Eigen::internal::sub_assign_op<double,
   double>, 0>&) */

void Eigen::internal::
     dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,4,1,true>,-1,1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>,Eigen::Matrix<double,3,1,0,3,1>,1>>,Eigen::internal::sub_assign_op<double,double>,0>,3,0>
     ::run(undefined8 *param_1)

{
  double *pdVar1;
  ulong uVar2;
  ulong uVar3;
  double *pdVar4;
  double dVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  uVar2 = *(ulong *)param_1[3];
  uVar3 = ((ulong *)param_1[3])[1];
  uVar7 = uVar2 >> 3 & 1;
  if ((long)uVar3 <= (long)uVar7 || (uVar2 & 7) != 0) {
    uVar7 = uVar3;
  }
  uVar8 = uVar3 - uVar7;
  uVar2 = uVar8;
  if ((long)uVar8 < 0) {
    uVar2 = uVar8 + 1;
  }
  if (0 < (long)uVar7) {
    uVar9 = 0;
    do {
      pdVar10 = (double *)((long *)param_1[1])[7];
      pdVar1 = (double *)(*(long *)param_1[1] + uVar9 * 8);
      *(double *)(*(long *)*param_1 + uVar9 * 8) =
           *(double *)(*(long *)*param_1 + uVar9 * 8) -
           (pdVar1[4] * pdVar10[1] + *pdVar10 * *pdVar1 + pdVar10[2] * pdVar1[8]);
      uVar9 = uVar9 + 1;
    } while (uVar7 != uVar9);
  }
  lVar6 = (uVar2 & 0xfffffffffffffffe) + uVar7;
  if (1 < (long)uVar8) {
    lVar11 = uVar7 << 3;
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 2;
      pdVar10 = *(double **)(param_1[1] + 0x50);
      pdVar1 = (double *)(*(long *)(param_1[1] + 0x40) + lVar11);
      dVar12 = *pdVar1;
      dVar5 = *pdVar10;
      dVar14 = pdVar1[4];
      dVar16 = pdVar1[8];
      dVar17 = pdVar10[2];
      dVar15 = pdVar10[1];
      pdVar10 = (double *)(*(long *)*param_1 + lVar11);
      dVar13 = *pdVar10;
      pdVar4 = (double *)(*(long *)*param_1 + lVar11);
      pdVar4[1] = pdVar10[1] - (pdVar1[1] * dVar5 + pdVar1[5] * dVar15 + pdVar1[9] * dVar17);
      *pdVar4 = dVar13 - (dVar12 * dVar5 + dVar14 * dVar15 + dVar16 * dVar17);
      lVar11 = lVar11 + 0x10;
    } while ((long)uVar9 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    lVar11 = (long)uVar8 % 2;
    lVar6 = ((long)uVar2 >> 1) * 0x10 + uVar7 * 8;
    do {
      lVar11 = lVar11 + -1;
      pdVar10 = (double *)((long *)param_1[1])[7];
      pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
      *(double *)(*(long *)*param_1 + lVar6) =
           *(double *)(*(long *)*param_1 + lVar6) -
           (pdVar1[4] * pdVar10[1] + *pdVar10 * *pdVar1 + pdVar10[2] * pdVar1[8]);
      lVar6 = lVar6 + 8;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 0040ba3c  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,-1,-1,0,4,4>>>,Eigen::internal::mul_assign_op<double,double>,0>,4,0>::run  size=376

/* Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, -1, -1, false> >,
   Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,
   Eigen::Matrix<double, -1, -1, 0, 4, 4> > >, Eigen::internal::mul_assign_op<double, double>, 0>,
   4, 
   0>::run(Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, -1, -1, false> >,
   Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,
   Eigen::Matrix<double, -1, -1, 0, 4, 4> > >, Eigen::internal::mul_assign_op<double, double>, 0>&)
    */

void Eigen::internal::
     dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,-1,-1,0,4,4>>>,Eigen::internal::mul_assign_op<double,double>,0>,4,0>
     ::run(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar10 = puVar8[6];
      uVar9 = puVar8[1];
      uVar11 = *puVar8 >> 3 & 1;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          *(double *)(*(long *)*param_1 + uVar7 * 0x20) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x20);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffe;
        lVar6 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar13 = (uVar11 + lVar5) * 8;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 2;
            dVar14 = *(double *)param_1[1];
            pdVar1 = (double *)(*(long *)*param_1 + lVar13);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar13);
            pdVar2[1] = pdVar1[1] * dVar14;
            *pdVar2 = dVar15 * dVar14;
            lVar13 = lVar13 + 0x10;
          } while ((long)uVar12 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8);
        }
        uVar12 = (long)(uVar11 + (uVar10 & 1)) % 2;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 4;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar3 = lVar3 + 0x20;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8);
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x20;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 0040b820  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double,3,3,0,3,3>,Eigen::DiagonalWrapper<Eigen::Matrix<double,3,1,0,3,1>const>,1>,Eigen::Transpose<Eigen::Matrix<double,3,3,0,3,3>const>,1>>,Eigen::internal::assign_op<double,double>,0>,4,0>::run  size=540

/* Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, -1, -1, false> >,
   Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double, 3, 3, 0, 3, 3>,
   Eigen::DiagonalWrapper<Eigen::Matrix<double, 3, 1, 0, 3, 1> const>, 1>,
   Eigen::Transpose<Eigen::Matrix<double, 3, 3, 0, 3, 3> const>, 1> >,
   Eigen::internal::assign_op<double, double>, 0>, 4,
   0>::run(Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,
   4, 4, 0, 4, 4>, -1, -1, false> >,
   Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double, 3, 3, 0, 3, 3>,
   Eigen::DiagonalWrapper<Eigen::Matrix<double, 3, 1, 0, 3, 1> const>, 1>,
   Eigen::Transpose<Eigen::Matrix<double, 3, 3, 0, 3, 3> const>, 1> >,
   Eigen::internal::assign_op<double, double>, 0>&) */

void Eigen::internal::
     dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double,3,3,0,3,3>,Eigen::DiagonalWrapper<Eigen::Matrix<double,3,1,0,3,1>const>,1>,Eigen::Transpose<Eigen::Matrix<double,3,3,0,3,3>const>,1>>,Eigen::internal::assign_op<double,double>,0>,4,0>
     ::run(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[6];
      uVar10 = puVar9[1];
      uVar12 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          pdVar2 = (double *)param_1[1];
          pdVar1 = (double *)((long)pdVar2[9] + uVar8 * 8);
          *(double *)(*(long *)*param_1 + uVar8 * 0x20) =
               pdVar2[6] * pdVar1[6] + pdVar1[3] * pdVar2[3] + *pdVar1 * *pdVar2;
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffe;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            lVar3 = *(long *)(param_1[1] + 0x58);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x50) + lVar7);
            dVar14 = *(double *)(lVar3 + uVar8 * 8);
            dVar15 = *pdVar1;
            dVar17 = *(double *)(lVar3 + (uVar8 + 3) * 8);
            dVar19 = pdVar1[3];
            dVar16 = *(double *)(lVar3 + (uVar8 + 6) * 8);
            dVar18 = pdVar1[6];
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar2[1] = pdVar1[1] * dVar14 + pdVar1[4] * dVar17 + pdVar1[7] * dVar16;
            *pdVar2 = dVar15 * dVar14 + dVar19 * dVar17 + dVar18 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar13 < lVar4);
        }
        if (lVar4 < (long)uVar10) {
          lVar7 = ((uVar10 - uVar12) * 8 & 0xfffffffffffffff0) + uVar12 * 8 + 0x30;
          do {
            lVar3 = param_1[1];
            pdVar1 = (double *)(*(long *)(lVar3 + 0x48) + uVar8 * 8);
            *(double *)(*(long *)*param_1 + lVar6 + lVar4 * 8) =
                 *(double *)(lVar3 + lVar7) * pdVar1[6] +
                 pdVar1[3] * *(double *)(lVar3 + lVar4 * 8 + 0x18) +
                 *pdVar1 * ((double *)(lVar3 + lVar7))[-6];
            lVar4 = lVar4 + 1;
            lVar7 = lVar7 + 8;
          } while (lVar4 < (long)uVar10);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 0x20;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          pdVar1 = (double *)(param_1[1] + lVar7 * 8);
          pdVar2 = (double *)(*(long *)(param_1[1] + 0x48) + lVar6 * 8);
          *(double *)(*(long *)*param_1 + lVar4 + lVar7 * 8) =
               pdVar1[6] * pdVar2[6] + pdVar2[3] * pdVar1[3] + *pdVar2 * *pdVar1;
          puVar9 = (ulong *)param_1[3];
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x20;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00409d20  Eigen::internal::gebp_kernel<double,double,long,Eigen::internal::blas_data_mapper<double,long,0,0>,6,4,false,false>::operator()  size=3616

/* Eigen::internal::gebp_kernel<double, double, long, Eigen::internal::blas_data_mapper<double,
   long, 0, 0>, 6, 4, false,
   false>::TEMPNAMEPLACEHOLDERVALUE(Eigen::internal::blas_data_mapper<double, long, 0, 0> const&,
   double const*, double const*, long, long, long, double, long, long, long, long) */

void __thiscall
Eigen::internal::
gebp_kernel<double,double,long,Eigen::internal::blas_data_mapper<double,long,0,0>,6,4,false,false>::
operator()(double param_1,undefined8 param_2_00,long *param_3,long param_4,long param_5,long param_6
          ,ulong param_7,ulong param_8,ulong param_9,ulong param_10,long param_11,long param_12)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  double *pdVar29;
  long lVar30;
  double *pdVar31;
  double *pdVar32;
  double *pdVar33;
  double *pdVar34;
  double *pdVar35;
  double *pdVar36;
  double *pdVar37;
  double *pdVar38;
  double *pdVar39;
  double *pdVar40;
  double *pdVar41;
  double *pdVar42;
  double *pdVar43;
  double *pdVar44;
  double *pdVar45;
  double *pdVar46;
  double *pdVar47;
  double *pdVar48;
  double *pdVar49;
  double *pdVar50;
  double *pdVar51;
  double *pdVar52;
  double *pdVar53;
  double *pdVar54;
  long lVar55;
  double *pdVar56;
  double *pdVar57;
  long lVar58;
  ulong uVar59;
  long lVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  long lVar65;
  long lVar66;
  ulong uVar67;
  long lVar68;
  ulong uVar69;
  long lVar70;
  long lVar71;
  double *pdVar72;
  double *pdVar73;
  double *pdVar74;
  ulong uVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  double dVar95;
  double dVar96;
  double dVar97;
  double dVar98;
  double dVar99;
  double dVar100;
  double dVar101;
  double dVar102;
  double dVar103;
  double dVar104;
  double dVar105;
  double dVar106;
  double dVar107;
  double dVar108;
  double dVar109;
  double dVar110;
  double dVar111;
  double dVar112;
  double dVar113;
  double dVar114;
  double dVar115;
  double dVar116;
  double dVar117;
  double dVar118;
  double dVar119;
  double dVar120;
  double dVar121;
  double dVar122;
  double dVar123;
  double dVar124;
  double dVar125;
  double dVar126;
  double dVar127;
  double dVar128;
  double dVar129;
  double dVar130;
  double dVar131;
  double dVar132;
  double dVar133;
  double dVar134;
  double dVar135;
  double dVar136;
  double dVar137;
  double dVar138;
  double dVar139;
  double dVar140;
  double dVar141;
  double dVar142;
  double dVar143;
  double dVar144;
  double dVar145;
  double dVar146;
  double dVar147;
  double dVar148;
  double dVar149;
  double dVar150;
  double dVar151;
  double dVar152;
  double dVar153;
  double dVar154;
  double dVar155;
  double dVar156;
  double dVar157;
  double dVar158;
  double dVar159;
  double dVar160;
  double dVar161;
  double dVar162;
  double dVar163;
  double dVar164;
  double dVar165;
  double dVar166;
  double dVar167;
  double dVar168;
  double dVar169;
  double dVar170;
  double dVar171;
  double dVar172;
  double dVar173;
  double dVar174;
  double dVar175;
  double dVar176;
  double dVar177;
  double dVar178;
  double dVar179;
  lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
  alStack_78 [8];
  long local_70;
  
  lVar30 = tpidr_el0;
  lVar65 = SUB168(SEXT816(param_6) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  local_70 = *(long *)(lVar30 + 0x28);
  lVar65 = lVar65 - (lVar65 >> 0x3f);
  uVar69 = param_7 * -0x20 + 0x3f40;
  uVar13 = param_7;
  if (param_9 != 0xffffffffffffffff) {
    uVar13 = param_9;
  }
  lVar66 = lVar65 * 6;
  lVar68 = param_6 + lVar65 * -6;
  uVar14 = param_7;
  if (param_10 != 0xffffffffffffffff) {
    uVar14 = param_10;
  }
  uVar15 = param_8 + 3;
  if (-1 < (long)param_8) {
    uVar15 = param_8;
  }
  uVar17 = (int)(((int)lVar68 + ((uint)(int)(char)lVar68 >> 0xd & 3)) * 0x1000000) >> 0x1a;
  uVar75 = uVar15 & 0xfffffffffffffffc;
  lVar58 = lVar66 + (long)(int)uVar17 * 4;
  uVar61 = param_6 - lVar58;
  if ((long)uVar61 < 0) {
    uVar61 = uVar61 + 1;
  }
  uVar61 = uVar61 & 0xfffffffffffffffe;
  lVar9 = uVar61 + lVar58;
  uVar62 = param_6 - lVar9;
  if ((long)uVar62 < 0) {
    uVar62 = uVar62 + 1;
  }
  uVar62 = uVar62 & 0xfffffffffffffffe;
  uVar63 = param_6 - (uVar62 + lVar9);
  uVar67 = 0;
  if (param_7 * 0x30 != 0) {
    uVar67 = uVar69 / (param_7 * 0x30);
  }
  if ((long)uVar63 < 0) {
    uVar63 = uVar63 + 1;
  }
  uVar63 = uVar63 & 0xfffffffffffffffe;
  if ((long)uVar67 < 2) {
    uVar67 = 1;
  }
  uVar64 = param_7 & 0xfffffffffffffff8;
  if (0 < lVar66) {
    lVar55 = 0;
    do {
      lVar10 = lVar55 + uVar67 * 6;
      lVar60 = lVar66;
      if (lVar10 <= lVar66) {
        lVar60 = lVar10;
      }
      if (3 < (long)param_8) {
        uVar59 = 0;
        do {
          if (lVar55 < lVar60) {
            pdVar74 = (double *)(param_5 + (param_12 * 4 + uVar59 * uVar14) * 8);
            lVar71 = lVar55;
            do {
              pdVar56 = (double *)(param_4 + (param_11 * 6 + lVar71 * uVar13) * 8);
              Hint_Prefetch(pdVar56,0,0,0);
              lVar70 = *param_3;
              lVar16 = param_3[1];
              pdVar72 = (double *)(lVar70 + (lVar71 + lVar16 * uVar59) * 8);
              pdVar73 = (double *)(lVar70 + (lVar71 + lVar16 * (uVar59 | 1)) * 8);
              pdVar11 = (double *)(lVar70 + (lVar71 + lVar16 * (uVar59 | 2)) * 8);
              pdVar12 = (double *)(lVar70 + (lVar71 + lVar16 * (uVar59 | 3)) * 8);
              Hint_Prefetch(pdVar72,0,0,0);
              Hint_Prefetch(pdVar73,0,0,0);
              Hint_Prefetch(pdVar11,0,0,0);
              Hint_Prefetch(pdVar12,0,0,0);
              Hint_Prefetch(pdVar74,0,0,0);
              pdVar57 = pdVar74;
              if ((long)uVar64 < 1) {
                dVar80 = 0.0;
                dVar81 = 0.0;
                dVar86 = 0.0;
                dVar87 = 0.0;
                dVar90 = 0.0;
                dVar91 = 0.0;
                dVar138 = 0.0;
                dVar147 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar84 = 0.0;
                dVar85 = 0.0;
                dVar88 = 0.0;
                dVar89 = 0.0;
                dVar120 = 0.0;
                dVar129 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar82 = 0.0;
                dVar83 = 0.0;
                dVar92 = 0.0;
                dVar93 = 0.0;
                dVar102 = 0.0;
                dVar111 = 0.0;
              }
              else {
                lVar70 = 0;
                dVar102 = 0.0;
                dVar111 = 0.0;
                dVar92 = 0.0;
                dVar93 = 0.0;
                dVar82 = 0.0;
                dVar83 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar120 = 0.0;
                dVar129 = 0.0;
                dVar88 = 0.0;
                dVar89 = 0.0;
                dVar84 = 0.0;
                dVar85 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar138 = 0.0;
                dVar147 = 0.0;
                dVar90 = 0.0;
                dVar91 = 0.0;
                dVar86 = 0.0;
                dVar87 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                do {
                  Hint_Prefetch(pdVar57,0,0,0);
                  Hint_Prefetch(pdVar56 + 0x20,0,0,0);
                  dVar103 = pdVar56[1];
                  dVar94 = *pdVar56;
                  dVar121 = pdVar56[3];
                  dVar112 = pdVar56[2];
                  dVar137 = pdVar56[5];
                  dVar130 = pdVar56[4];
                  dVar154 = pdVar57[1];
                  dVar145 = *pdVar57;
                  dVar170 = pdVar57[3];
                  dVar162 = pdVar57[2];
                  Hint_Prefetch(pdVar56 + 0x26,0,0,0);
                  dVar104 = pdVar56[7];
                  dVar95 = pdVar56[6];
                  dVar155 = pdVar56[9];
                  dVar146 = pdVar56[8];
                  dVar122 = pdVar56[0xb];
                  dVar113 = pdVar56[10];
                  dVar139 = pdVar57[5];
                  dVar131 = pdVar57[4];
                  dVar171 = pdVar57[7];
                  dVar163 = pdVar57[6];
                  Hint_Prefetch(pdVar56 + 0x2c,0,0,0);
                  dVar105 = pdVar56[0xd];
                  dVar96 = pdVar56[0xc];
                  dVar140 = pdVar56[0xf];
                  dVar132 = pdVar56[0xe];
                  dVar156 = pdVar56[0x11];
                  dVar148 = pdVar56[0x10];
                  dVar123 = pdVar57[9];
                  dVar114 = pdVar57[8];
                  dVar172 = pdVar57[0xb];
                  dVar164 = pdVar57[10];
                  Hint_Prefetch(pdVar56 + 0x32,0,0,0);
                  dVar106 = pdVar56[0x13];
                  dVar97 = pdVar56[0x12];
                  dVar124 = pdVar56[0x15];
                  dVar115 = pdVar56[0x14];
                  dVar141 = pdVar56[0x17];
                  dVar133 = pdVar56[0x16];
                  dVar157 = pdVar57[0xd];
                  dVar149 = pdVar57[0xc];
                  dVar173 = pdVar57[0xf];
                  dVar165 = pdVar57[0xe];
                  Hint_Prefetch(pdVar56 + 0x38,0,0,0);
                  dVar107 = pdVar56[0x19];
                  dVar98 = pdVar56[0x18];
                  dVar158 = pdVar56[0x1b];
                  dVar150 = pdVar56[0x1a];
                  dVar179 = pdVar56[0x1d];
                  dVar178 = pdVar56[0x1c];
                  dVar125 = pdVar57[0x11];
                  dVar116 = pdVar57[0x10];
                  dVar174 = pdVar57[0x13];
                  dVar166 = pdVar57[0x12];
                  Hint_Prefetch(pdVar56 + 0x3e,0,0,0);
                  dVar142 = pdVar56[0x1f];
                  dVar134 = pdVar56[0x1e];
                  dVar108 = pdVar56[0x21];
                  dVar99 = pdVar56[0x20];
                  dVar126 = pdVar56[0x23];
                  dVar117 = pdVar56[0x22];
                  dVar175 = pdVar57[0x15];
                  dVar167 = pdVar57[0x14];
                  dVar159 = pdVar57[0x17];
                  dVar151 = pdVar57[0x16];
                  Hint_Prefetch(pdVar56 + 0x44,0,0,0);
                  dVar143 = pdVar56[0x25];
                  dVar135 = pdVar56[0x24];
                  dVar176 = pdVar56[0x27];
                  dVar168 = pdVar56[0x26];
                  dVar109 = pdVar56[0x29];
                  dVar100 = pdVar56[0x28];
                  dVar127 = pdVar57[0x19];
                  dVar118 = pdVar57[0x18];
                  dVar160 = pdVar57[0x1b];
                  dVar152 = pdVar57[0x1a];
                  Hint_Prefetch(pdVar56 + 0x4a,0,0,0);
                  dVar128 = pdVar56[0x2b];
                  dVar119 = pdVar56[0x2a];
                  dVar144 = pdVar56[0x2d];
                  dVar136 = pdVar56[0x2c];
                  dVar177 = pdVar56[0x2f];
                  dVar169 = pdVar56[0x2e];
                  dVar110 = pdVar57[0x1d];
                  dVar101 = pdVar57[0x1c];
                  dVar161 = pdVar57[0x1f];
                  dVar153 = pdVar57[0x1e];
                  lVar70 = lVar70 + 8;
                  pdVar57 = pdVar57 + 0x20;
                  pdVar56 = pdVar56 + 0x30;
                  dVar102 = dVar102 + dVar94 * dVar145 + dVar95 * dVar131 + dVar96 * dVar114 +
                            dVar97 * dVar149 + dVar98 * dVar116 + dVar134 * dVar167 +
                            dVar135 * dVar118 + dVar119 * dVar101;
                  dVar111 = dVar111 + dVar103 * dVar145 + dVar104 * dVar131 + dVar105 * dVar114 +
                            dVar106 * dVar149 + dVar107 * dVar116 + dVar142 * dVar167 +
                            dVar143 * dVar118 + dVar128 * dVar101;
                  dVar120 = dVar120 + dVar112 * dVar145 + dVar146 * dVar131 + dVar132 * dVar114 +
                            dVar115 * dVar149 + dVar150 * dVar116 + dVar99 * dVar167 +
                            dVar168 * dVar118 + dVar136 * dVar101;
                  dVar129 = dVar129 + dVar121 * dVar145 + dVar155 * dVar131 + dVar140 * dVar114 +
                            dVar124 * dVar149 + dVar158 * dVar116 + dVar108 * dVar167 +
                            dVar176 * dVar118 + dVar144 * dVar101;
                  dVar138 = dVar138 + dVar130 * dVar145 + dVar113 * dVar131 + dVar148 * dVar114 +
                            dVar133 * dVar149 + dVar178 * dVar116 + dVar117 * dVar167 +
                            dVar100 * dVar118 + dVar169 * dVar101;
                  dVar147 = dVar147 + dVar137 * dVar145 + dVar122 * dVar131 + dVar156 * dVar114 +
                            dVar141 * dVar149 + dVar179 * dVar116 + dVar126 * dVar167 +
                            dVar109 * dVar118 + dVar177 * dVar101;
                  dVar92 = dVar92 + dVar94 * dVar154 + dVar95 * dVar139 + dVar96 * dVar123 +
                           dVar97 * dVar157 + dVar98 * dVar125 + dVar134 * dVar175 +
                           dVar135 * dVar127 + dVar119 * dVar110;
                  dVar93 = dVar93 + dVar103 * dVar154 + dVar104 * dVar139 + dVar105 * dVar123 +
                           dVar106 * dVar157 + dVar107 * dVar125 + dVar142 * dVar175 +
                           dVar143 * dVar127 + dVar128 * dVar110;
                  dVar88 = dVar88 + dVar112 * dVar154 + dVar146 * dVar139 + dVar132 * dVar123 +
                           dVar115 * dVar157 + dVar150 * dVar125 + dVar99 * dVar175 +
                           dVar168 * dVar127 + dVar136 * dVar110;
                  dVar89 = dVar89 + dVar121 * dVar154 + dVar155 * dVar139 + dVar140 * dVar123 +
                           dVar124 * dVar157 + dVar158 * dVar125 + dVar108 * dVar175 +
                           dVar176 * dVar127 + dVar144 * dVar110;
                  dVar90 = dVar90 + dVar130 * dVar154 + dVar113 * dVar139 + dVar148 * dVar123 +
                           dVar133 * dVar157 + dVar178 * dVar125 + dVar117 * dVar175 +
                           dVar100 * dVar127 + dVar169 * dVar110;
                  dVar91 = dVar91 + dVar137 * dVar154 + dVar122 * dVar139 + dVar156 * dVar123 +
                           dVar141 * dVar157 + dVar179 * dVar125 + dVar126 * dVar175 +
                           dVar109 * dVar127 + dVar177 * dVar110;
                  dVar82 = dVar82 + dVar94 * dVar162 + dVar95 * dVar163 + dVar96 * dVar164 +
                           dVar97 * dVar165 + dVar98 * dVar166 + dVar134 * dVar151 +
                           dVar135 * dVar152 + dVar119 * dVar153;
                  dVar83 = dVar83 + dVar103 * dVar162 + dVar104 * dVar163 + dVar105 * dVar164 +
                           dVar106 * dVar165 + dVar107 * dVar166 + dVar142 * dVar151 +
                           dVar143 * dVar152 + dVar128 * dVar153;
                  dVar84 = dVar84 + dVar112 * dVar162 + dVar146 * dVar163 + dVar132 * dVar164 +
                           dVar115 * dVar165 + dVar150 * dVar166 + dVar99 * dVar151 +
                           dVar168 * dVar152 + dVar136 * dVar153;
                  dVar85 = dVar85 + dVar121 * dVar162 + dVar155 * dVar163 + dVar140 * dVar164 +
                           dVar124 * dVar165 + dVar158 * dVar166 + dVar108 * dVar151 +
                           dVar176 * dVar152 + dVar144 * dVar153;
                  dVar86 = dVar86 + dVar130 * dVar162 + dVar113 * dVar163 + dVar148 * dVar164 +
                           dVar133 * dVar165 + dVar178 * dVar166 + dVar117 * dVar151 +
                           dVar100 * dVar152 + dVar169 * dVar153;
                  dVar87 = dVar87 + dVar137 * dVar162 + dVar122 * dVar163 + dVar156 * dVar164 +
                           dVar141 * dVar165 + dVar179 * dVar166 + dVar126 * dVar151 +
                           dVar109 * dVar152 + dVar177 * dVar153;
                  dVar76 = dVar76 + dVar94 * dVar170 + dVar95 * dVar171 + dVar96 * dVar172 +
                           dVar97 * dVar173 + dVar98 * dVar174 + dVar134 * dVar159 +
                           dVar135 * dVar160 + dVar119 * dVar161;
                  dVar77 = dVar77 + dVar103 * dVar170 + dVar104 * dVar171 + dVar105 * dVar172 +
                           dVar106 * dVar173 + dVar107 * dVar174 + dVar142 * dVar159 +
                           dVar143 * dVar160 + dVar128 * dVar161;
                  dVar78 = dVar78 + dVar112 * dVar170 + dVar146 * dVar171 + dVar132 * dVar172 +
                           dVar115 * dVar173 + dVar150 * dVar174 + dVar99 * dVar159 +
                           dVar168 * dVar160 + dVar136 * dVar161;
                  dVar79 = dVar79 + dVar121 * dVar170 + dVar155 * dVar171 + dVar140 * dVar172 +
                           dVar124 * dVar173 + dVar158 * dVar174 + dVar108 * dVar159 +
                           dVar176 * dVar160 + dVar144 * dVar161;
                  dVar80 = dVar80 + dVar130 * dVar170 + dVar113 * dVar171 + dVar148 * dVar172 +
                           dVar133 * dVar173 + dVar178 * dVar174 + dVar117 * dVar159 +
                           dVar100 * dVar160 + dVar169 * dVar161;
                  dVar81 = dVar81 + dVar137 * dVar170 + dVar122 * dVar171 + dVar156 * dVar172 +
                           dVar141 * dVar173 + dVar179 * dVar174 + dVar126 * dVar159 +
                           dVar109 * dVar160 + dVar177 * dVar161;
                } while (lVar70 < (long)uVar64);
              }
              if ((long)uVar64 < (long)param_7) {
                pdVar56 = pdVar56 + 0x20;
                lVar70 = param_7 - uVar64;
                do {
                  Hint_Prefetch(pdVar56,0,0,0);
                  dVar95 = pdVar56[-0x1f];
                  dVar94 = pdVar56[-0x20];
                  dVar97 = pdVar56[-0x1d];
                  dVar96 = pdVar56[-0x1e];
                  dVar99 = pdVar56[-0x1b];
                  dVar98 = pdVar56[-0x1c];
                  dVar101 = pdVar57[1];
                  dVar100 = *pdVar57;
                  dVar104 = pdVar57[3];
                  dVar103 = pdVar57[2];
                  pdVar56 = pdVar56 + 6;
                  lVar70 = lVar70 + -1;
                  dVar102 = dVar102 + dVar94 * dVar100;
                  dVar111 = dVar111 + dVar95 * dVar100;
                  dVar120 = dVar120 + dVar96 * dVar100;
                  dVar129 = dVar129 + dVar97 * dVar100;
                  dVar138 = dVar138 + dVar98 * dVar100;
                  dVar147 = dVar147 + dVar99 * dVar100;
                  dVar92 = dVar92 + dVar94 * dVar101;
                  dVar93 = dVar93 + dVar95 * dVar101;
                  dVar88 = dVar88 + dVar96 * dVar101;
                  dVar89 = dVar89 + dVar97 * dVar101;
                  dVar90 = dVar90 + dVar98 * dVar101;
                  dVar91 = dVar91 + dVar99 * dVar101;
                  dVar82 = dVar82 + dVar94 * dVar103;
                  dVar83 = dVar83 + dVar95 * dVar103;
                  dVar84 = dVar84 + dVar96 * dVar103;
                  dVar85 = dVar85 + dVar97 * dVar103;
                  dVar86 = dVar86 + dVar98 * dVar103;
                  dVar87 = dVar87 + dVar99 * dVar103;
                  dVar76 = dVar76 + dVar94 * dVar104;
                  dVar77 = dVar77 + dVar95 * dVar104;
                  dVar78 = dVar78 + dVar96 * dVar104;
                  dVar79 = dVar79 + dVar97 * dVar104;
                  dVar80 = dVar80 + dVar98 * dVar104;
                  dVar81 = dVar81 + dVar99 * dVar104;
                  pdVar57 = pdVar57 + 4;
                } while (lVar70 != 0);
              }
              lVar71 = lVar71 + 6;
              pdVar72[1] = pdVar72[1] + param_1 * dVar111;
              *pdVar72 = *pdVar72 + param_1 * dVar102;
              pdVar72[3] = pdVar72[3] + param_1 * dVar129;
              pdVar72[2] = pdVar72[2] + param_1 * dVar120;
              pdVar72[5] = pdVar72[5] + param_1 * dVar147;
              pdVar72[4] = pdVar72[4] + param_1 * dVar138;
              pdVar73[1] = pdVar73[1] + param_1 * dVar93;
              *pdVar73 = *pdVar73 + param_1 * dVar92;
              pdVar73[3] = pdVar73[3] + param_1 * dVar89;
              pdVar73[2] = pdVar73[2] + param_1 * dVar88;
              pdVar73[5] = pdVar73[5] + param_1 * dVar91;
              pdVar73[4] = pdVar73[4] + param_1 * dVar90;
              pdVar11[1] = pdVar11[1] + param_1 * dVar83;
              *pdVar11 = *pdVar11 + param_1 * dVar82;
              pdVar11[3] = pdVar11[3] + param_1 * dVar85;
              pdVar11[2] = pdVar11[2] + param_1 * dVar84;
              pdVar11[5] = pdVar11[5] + param_1 * dVar87;
              pdVar11[4] = pdVar11[4] + param_1 * dVar86;
              pdVar12[1] = pdVar12[1] + param_1 * dVar77;
              *pdVar12 = *pdVar12 + param_1 * dVar76;
              pdVar12[3] = pdVar12[3] + param_1 * dVar79;
              pdVar12[2] = pdVar12[2] + param_1 * dVar78;
              pdVar12[5] = pdVar12[5] + param_1 * dVar81;
              pdVar12[4] = pdVar12[4] + param_1 * dVar80;
            } while (lVar71 < lVar60);
          }
          uVar59 = uVar59 + 4;
        } while ((long)uVar59 < (long)uVar75);
      }
      uVar59 = uVar75;
      if ((long)uVar75 < (long)param_8) {
        do {
          if (lVar55 < lVar60) {
            pdVar74 = (double *)(param_5 + (param_12 + uVar59 * uVar14) * 8);
            lVar71 = lVar55;
            do {
              pdVar56 = (double *)(param_4 + (param_11 * 6 + lVar71 * uVar13) * 8);
              Hint_Prefetch(pdVar56,0,0,0);
              pdVar72 = (double *)(*param_3 + (lVar71 + param_3[1] * uVar59) * 8);
              Hint_Prefetch(pdVar72,0,0,0);
              pdVar57 = pdVar74;
              if ((long)uVar64 < 1) {
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
              }
              else {
                lVar70 = 0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                do {
                  pdVar31 = pdVar56 + 1;
                  dVar83 = *pdVar56;
                  pdVar18 = pdVar56 + 2;
                  pdVar47 = pdVar56 + 3;
                  dVar82 = *pdVar57;
                  pdVar73 = pdVar56 + 4;
                  pdVar39 = pdVar56 + 5;
                  pdVar19 = pdVar56 + 6;
                  pdVar32 = pdVar56 + 7;
                  lVar70 = lVar70 + 8;
                  pdVar11 = pdVar56 + 8;
                  pdVar48 = pdVar56 + 9;
                  pdVar20 = pdVar56 + 10;
                  pdVar40 = pdVar56 + 0xb;
                  dVar84 = pdVar57[1];
                  pdVar12 = pdVar56 + 0xc;
                  pdVar33 = pdVar56 + 0xd;
                  pdVar21 = pdVar56 + 0xe;
                  pdVar49 = pdVar56 + 0xf;
                  dVar85 = pdVar57[2];
                  pdVar1 = pdVar56 + 0x10;
                  pdVar41 = pdVar56 + 0x11;
                  pdVar22 = pdVar56 + 0x12;
                  pdVar34 = pdVar56 + 0x13;
                  pdVar2 = pdVar56 + 0x14;
                  pdVar50 = pdVar56 + 0x15;
                  pdVar23 = pdVar56 + 0x16;
                  pdVar42 = pdVar56 + 0x17;
                  dVar86 = pdVar57[3];
                  pdVar3 = pdVar56 + 0x18;
                  pdVar35 = pdVar56 + 0x19;
                  pdVar24 = pdVar56 + 0x1a;
                  pdVar51 = pdVar56 + 0x1b;
                  dVar87 = pdVar57[4];
                  pdVar4 = pdVar56 + 0x1c;
                  pdVar43 = pdVar56 + 0x1d;
                  pdVar25 = pdVar56 + 0x1e;
                  pdVar36 = pdVar56 + 0x1f;
                  pdVar5 = pdVar56 + 0x20;
                  pdVar52 = pdVar56 + 0x21;
                  pdVar26 = pdVar56 + 0x22;
                  pdVar44 = pdVar56 + 0x23;
                  dVar88 = pdVar57[5];
                  pdVar6 = pdVar56 + 0x24;
                  pdVar37 = pdVar56 + 0x25;
                  pdVar27 = pdVar56 + 0x26;
                  pdVar53 = pdVar56 + 0x27;
                  dVar89 = pdVar57[6];
                  pdVar7 = pdVar56 + 0x28;
                  pdVar45 = pdVar56 + 0x29;
                  pdVar28 = pdVar56 + 0x2a;
                  pdVar38 = pdVar56 + 0x2b;
                  pdVar8 = pdVar56 + 0x2c;
                  pdVar54 = pdVar56 + 0x2d;
                  pdVar29 = pdVar56 + 0x2e;
                  pdVar46 = pdVar56 + 0x2f;
                  dVar90 = pdVar57[7];
                  pdVar57 = pdVar57 + 8;
                  pdVar56 = pdVar56 + 0x30;
                  dVar76 = dVar76 + dVar82 * dVar83 + *pdVar19 * dVar84 + *pdVar12 * dVar85 +
                           *pdVar22 * dVar86 + *pdVar3 * dVar87 + *pdVar25 * dVar88 +
                           *pdVar6 * dVar89 + *pdVar28 * dVar90;
                  dVar77 = dVar77 + dVar82 * *pdVar31 + *pdVar32 * dVar84 + *pdVar33 * dVar85 +
                           *pdVar34 * dVar86 + *pdVar35 * dVar87 + *pdVar36 * dVar88 +
                           *pdVar37 * dVar89 + *pdVar38 * dVar90;
                  dVar80 = dVar80 + dVar82 * *pdVar18 + *pdVar11 * dVar84 + *pdVar21 * dVar85 +
                           *pdVar2 * dVar86 + *pdVar24 * dVar87 + *pdVar5 * dVar88 +
                           *pdVar27 * dVar89 + *pdVar8 * dVar90;
                  dVar81 = dVar81 + dVar82 * *pdVar47 + *pdVar48 * dVar84 + *pdVar49 * dVar85 +
                           *pdVar50 * dVar86 + *pdVar51 * dVar87 + *pdVar52 * dVar88 +
                           *pdVar53 * dVar89 + *pdVar54 * dVar90;
                  dVar78 = dVar78 + dVar82 * *pdVar73 + *pdVar20 * dVar84 + *pdVar1 * dVar85 +
                           *pdVar23 * dVar86 + *pdVar4 * dVar87 + *pdVar26 * dVar88 +
                           *pdVar7 * dVar89 + *pdVar29 * dVar90;
                  dVar79 = dVar79 + dVar82 * *pdVar39 + *pdVar40 * dVar84 + *pdVar41 * dVar85 +
                           *pdVar42 * dVar86 + *pdVar43 * dVar87 + *pdVar44 * dVar88 +
                           *pdVar45 * dVar89 + *pdVar46 * dVar90;
                } while (lVar70 < (long)uVar64);
              }
              lVar70 = param_7 - uVar64;
              if ((long)uVar64 < (long)param_7) {
                do {
                  pdVar12 = pdVar56 + 1;
                  dVar83 = *pdVar56;
                  pdVar11 = pdVar56 + 2;
                  pdVar1 = pdVar56 + 3;
                  pdVar73 = pdVar56 + 4;
                  pdVar2 = pdVar56 + 5;
                  dVar82 = *pdVar57;
                  pdVar57 = pdVar57 + 1;
                  lVar70 = lVar70 + -1;
                  pdVar56 = pdVar56 + 6;
                  dVar76 = dVar76 + dVar82 * dVar83;
                  dVar77 = dVar77 + dVar82 * *pdVar12;
                  dVar80 = dVar80 + dVar82 * *pdVar11;
                  dVar81 = dVar81 + dVar82 * *pdVar1;
                  dVar78 = dVar78 + dVar82 * *pdVar73;
                  dVar79 = dVar79 + dVar82 * *pdVar2;
                } while (lVar70 != 0);
              }
              lVar71 = lVar71 + 6;
              pdVar72[1] = pdVar72[1] + param_1 * dVar77;
              *pdVar72 = *pdVar72 + param_1 * dVar76;
              pdVar72[3] = pdVar72[3] + param_1 * dVar81;
              pdVar72[2] = pdVar72[2] + param_1 * dVar80;
              pdVar72[5] = pdVar72[5] + param_1 * dVar79;
              pdVar72[4] = pdVar72[4] + param_1 * dVar78;
            } while (lVar71 < lVar60);
          }
          uVar59 = uVar59 + 1;
        } while (uVar59 != param_8);
      }
      lVar55 = lVar10;
    } while (lVar10 + lVar65 * -6 < 0 != SBORROW8(lVar10,lVar66));
  }
  uVar67 = 0;
  if (param_7 << 5 != 0) {
    uVar67 = uVar69 / (param_7 << 5);
  }
  if ((long)uVar67 < 2) {
    uVar67 = 1;
  }
  lVar65 = uVar63 + uVar62 + lVar9;
  if (3 < (char)lVar68) {
    do {
      lVar55 = lVar66 + uVar67 * 4;
      lVar10 = lVar58;
      if (lVar55 <= lVar58) {
        lVar10 = lVar55;
      }
      if (3 < (long)param_8) {
        uVar69 = 0;
        do {
          if (lVar66 < lVar10) {
            pdVar74 = (double *)(param_5 + (param_12 * 4 + uVar69 * uVar14) * 8);
            lVar60 = lVar66;
            do {
              pdVar56 = (double *)(param_4 + (param_11 * 4 + lVar60 * uVar13) * 8);
              Hint_Prefetch(pdVar56,0,0,0);
              lVar71 = *param_3;
              lVar70 = param_3[1];
              pdVar72 = (double *)(lVar71 + (lVar60 + lVar70 * uVar69) * 8);
              pdVar73 = (double *)(lVar71 + (lVar60 + lVar70 * (uVar69 | 1)) * 8);
              pdVar11 = (double *)(lVar71 + (lVar60 + lVar70 * (uVar69 | 3)) * 8);
              pdVar12 = (double *)(lVar71 + (lVar60 + lVar70 * (uVar69 | 2)) * 8);
              Hint_Prefetch(pdVar72 + 4,0,0,0);
              Hint_Prefetch(pdVar73 + 4,0,0,0);
              Hint_Prefetch(pdVar12 + 4,0,0,0);
              Hint_Prefetch(pdVar11 + 4,0,0,0);
              Hint_Prefetch(pdVar74,0,0,0);
              pdVar57 = pdVar74;
              if ((long)uVar64 < 1) {
                dVar82 = 0.0;
                dVar83 = 0.0;
                dVar84 = 0.0;
                dVar85 = 0.0;
                dVar88 = 0.0;
                dVar89 = 0.0;
                dVar90 = 0.0;
                dVar91 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                dVar86 = 0.0;
                dVar87 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
              }
              else {
                lVar71 = 0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar86 = 0.0;
                dVar87 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar90 = 0.0;
                dVar91 = 0.0;
                dVar88 = 0.0;
                dVar89 = 0.0;
                dVar84 = 0.0;
                dVar85 = 0.0;
                dVar82 = 0.0;
                dVar83 = 0.0;
                do {
                  Hint_Prefetch(pdVar57 + 0x30,0,0,0);
                  dVar94 = pdVar56[1];
                  dVar92 = *pdVar56;
                  dVar112 = pdVar56[3];
                  dVar103 = pdVar56[2];
                  dVar130 = pdVar57[1];
                  dVar121 = *pdVar57;
                  dVar148 = pdVar57[3];
                  dVar139 = pdVar57[2];
                  dVar95 = pdVar56[5];
                  dVar93 = pdVar56[4];
                  dVar131 = pdVar56[7];
                  dVar122 = pdVar56[6];
                  dVar113 = pdVar57[5];
                  dVar104 = pdVar57[4];
                  dVar149 = pdVar57[7];
                  dVar140 = pdVar57[6];
                  lVar71 = lVar71 + 8;
                  dVar96 = pdVar56[9];
                  dVar102 = pdVar56[8];
                  dVar114 = pdVar56[0xb];
                  dVar105 = pdVar56[10];
                  dVar132 = pdVar57[9];
                  dVar123 = pdVar57[8];
                  dVar150 = pdVar57[0xb];
                  dVar141 = pdVar57[10];
                  dVar97 = pdVar56[0xd];
                  dVar111 = pdVar56[0xc];
                  dVar133 = pdVar56[0xf];
                  dVar124 = pdVar56[0xe];
                  dVar115 = pdVar57[0xd];
                  dVar106 = pdVar57[0xc];
                  dVar151 = pdVar57[0xf];
                  dVar142 = pdVar57[0xe];
                  Hint_Prefetch(pdVar57 + 0x40,0,0,0);
                  dVar98 = pdVar56[0x11];
                  dVar120 = pdVar56[0x10];
                  dVar116 = pdVar56[0x13];
                  dVar107 = pdVar56[0x12];
                  dVar134 = pdVar57[0x11];
                  dVar125 = pdVar57[0x10];
                  dVar152 = pdVar57[0x13];
                  dVar143 = pdVar57[0x12];
                  dVar99 = pdVar56[0x15];
                  dVar129 = pdVar56[0x14];
                  dVar135 = pdVar56[0x17];
                  dVar126 = pdVar56[0x16];
                  dVar117 = pdVar57[0x15];
                  dVar108 = pdVar57[0x14];
                  dVar153 = pdVar57[0x17];
                  dVar144 = pdVar57[0x16];
                  dVar100 = pdVar56[0x19];
                  dVar138 = pdVar56[0x18];
                  dVar118 = pdVar56[0x1b];
                  dVar109 = pdVar56[0x1a];
                  dVar136 = pdVar57[0x19];
                  dVar127 = pdVar57[0x18];
                  dVar154 = pdVar57[0x1b];
                  dVar145 = pdVar57[0x1a];
                  dVar101 = pdVar56[0x1d];
                  dVar147 = pdVar56[0x1c];
                  dVar137 = pdVar56[0x1f];
                  dVar128 = pdVar56[0x1e];
                  dVar119 = pdVar57[0x1d];
                  dVar110 = pdVar57[0x1c];
                  dVar155 = pdVar57[0x1f];
                  dVar146 = pdVar57[0x1e];
                  pdVar57 = pdVar57 + 0x20;
                  pdVar56 = pdVar56 + 0x20;
                  dVar76 = dVar76 + dVar92 * dVar121 + dVar93 * dVar104 + dVar102 * dVar123 +
                           dVar111 * dVar106 + dVar120 * dVar125 + dVar129 * dVar108 +
                           dVar138 * dVar127 + dVar147 * dVar110;
                  dVar77 = dVar77 + dVar94 * dVar121 + dVar95 * dVar104 + dVar96 * dVar123 +
                           dVar97 * dVar106 + dVar98 * dVar125 + dVar99 * dVar108 +
                           dVar100 * dVar127 + dVar101 * dVar110;
                  dVar90 = dVar90 + dVar103 * dVar121 + dVar122 * dVar104 + dVar105 * dVar123 +
                           dVar124 * dVar106 + dVar107 * dVar125 + dVar126 * dVar108 +
                           dVar109 * dVar127 + dVar128 * dVar110;
                  dVar91 = dVar91 + dVar112 * dVar121 + dVar131 * dVar104 + dVar114 * dVar123 +
                           dVar133 * dVar106 + dVar116 * dVar125 + dVar135 * dVar108 +
                           dVar118 * dVar127 + dVar137 * dVar110;
                  dVar86 = dVar86 + dVar92 * dVar130 + dVar93 * dVar113 + dVar102 * dVar132 +
                           dVar111 * dVar115 + dVar120 * dVar134 + dVar129 * dVar117 +
                           dVar138 * dVar136 + dVar147 * dVar119;
                  dVar87 = dVar87 + dVar94 * dVar130 + dVar95 * dVar113 + dVar96 * dVar132 +
                           dVar97 * dVar115 + dVar98 * dVar134 + dVar99 * dVar117 +
                           dVar100 * dVar136 + dVar101 * dVar119;
                  dVar88 = dVar88 + dVar103 * dVar130 + dVar122 * dVar113 + dVar105 * dVar132 +
                           dVar124 * dVar115 + dVar107 * dVar134 + dVar126 * dVar117 +
                           dVar109 * dVar136 + dVar128 * dVar119;
                  dVar89 = dVar89 + dVar112 * dVar130 + dVar131 * dVar113 + dVar114 * dVar132 +
                           dVar133 * dVar115 + dVar116 * dVar134 + dVar135 * dVar117 +
                           dVar118 * dVar136 + dVar137 * dVar119;
                  dVar80 = dVar80 + dVar92 * dVar139 + dVar93 * dVar140 + dVar102 * dVar141 +
                           dVar111 * dVar142 + dVar120 * dVar143 + dVar129 * dVar144 +
                           dVar138 * dVar145 + dVar147 * dVar146;
                  dVar81 = dVar81 + dVar94 * dVar139 + dVar95 * dVar140 + dVar96 * dVar141 +
                           dVar97 * dVar142 + dVar98 * dVar143 + dVar99 * dVar144 +
                           dVar100 * dVar145 + dVar101 * dVar146;
                  dVar84 = dVar84 + dVar103 * dVar139 + dVar122 * dVar140 + dVar105 * dVar141 +
                           dVar124 * dVar142 + dVar107 * dVar143 + dVar126 * dVar144 +
                           dVar109 * dVar145 + dVar128 * dVar146;
                  dVar85 = dVar85 + dVar112 * dVar139 + dVar131 * dVar140 + dVar114 * dVar141 +
                           dVar133 * dVar142 + dVar116 * dVar143 + dVar135 * dVar144 +
                           dVar118 * dVar145 + dVar137 * dVar146;
                  dVar78 = dVar78 + dVar92 * dVar148 + dVar93 * dVar149 + dVar102 * dVar150 +
                           dVar111 * dVar151 + dVar120 * dVar152 + dVar129 * dVar153 +
                           dVar138 * dVar154 + dVar147 * dVar155;
                  dVar79 = dVar79 + dVar94 * dVar148 + dVar95 * dVar149 + dVar96 * dVar150 +
                           dVar97 * dVar151 + dVar98 * dVar152 + dVar99 * dVar153 +
                           dVar100 * dVar154 + dVar101 * dVar155;
                  dVar82 = dVar82 + dVar103 * dVar148 + dVar122 * dVar149 + dVar105 * dVar150 +
                           dVar124 * dVar151 + dVar107 * dVar152 + dVar126 * dVar153 +
                           dVar109 * dVar154 + dVar128 * dVar155;
                  dVar83 = dVar83 + dVar112 * dVar148 + dVar131 * dVar149 + dVar114 * dVar150 +
                           dVar133 * dVar151 + dVar116 * dVar152 + dVar135 * dVar153 +
                           dVar118 * dVar154 + dVar137 * dVar155;
                } while (lVar71 < (long)uVar64);
              }
              lVar71 = param_7 - uVar64;
              if ((long)uVar64 < (long)param_7) {
                do {
                  dVar93 = pdVar56[1];
                  dVar92 = *pdVar56;
                  dVar111 = pdVar56[3];
                  dVar102 = pdVar56[2];
                  dVar129 = pdVar57[1];
                  dVar120 = *pdVar57;
                  dVar147 = pdVar57[3];
                  dVar138 = pdVar57[2];
                  lVar71 = lVar71 + -1;
                  dVar76 = dVar76 + dVar92 * dVar120;
                  dVar77 = dVar77 + dVar93 * dVar120;
                  dVar90 = dVar90 + dVar102 * dVar120;
                  dVar91 = dVar91 + dVar111 * dVar120;
                  dVar86 = dVar86 + dVar92 * dVar129;
                  dVar87 = dVar87 + dVar93 * dVar129;
                  dVar88 = dVar88 + dVar102 * dVar129;
                  dVar89 = dVar89 + dVar111 * dVar129;
                  dVar80 = dVar80 + dVar92 * dVar138;
                  dVar81 = dVar81 + dVar93 * dVar138;
                  dVar84 = dVar84 + dVar102 * dVar138;
                  dVar85 = dVar85 + dVar111 * dVar138;
                  dVar78 = dVar78 + dVar92 * dVar147;
                  dVar79 = dVar79 + dVar93 * dVar147;
                  dVar82 = dVar82 + dVar102 * dVar147;
                  dVar83 = dVar83 + dVar111 * dVar147;
                  pdVar57 = pdVar57 + 4;
                  pdVar56 = pdVar56 + 4;
                } while (lVar71 != 0);
              }
              dVar93 = pdVar73[1];
              dVar92 = *pdVar73;
              dVar111 = pdVar73[3];
              dVar102 = pdVar73[2];
              lVar60 = lVar60 + 4;
              pdVar72[1] = pdVar72[1] + param_1 * dVar77;
              *pdVar72 = *pdVar72 + param_1 * dVar76;
              pdVar72[3] = pdVar72[3] + param_1 * dVar91;
              pdVar72[2] = pdVar72[2] + param_1 * dVar90;
              pdVar73[1] = dVar93 + param_1 * dVar87;
              *pdVar73 = dVar92 + param_1 * dVar86;
              pdVar73[3] = dVar111 + param_1 * dVar89;
              pdVar73[2] = dVar102 + param_1 * dVar88;
              dVar77 = pdVar11[1];
              dVar76 = *pdVar11;
              dVar87 = pdVar11[3];
              dVar86 = pdVar11[2];
              pdVar12[1] = pdVar12[1] + param_1 * dVar81;
              *pdVar12 = *pdVar12 + param_1 * dVar80;
              pdVar12[3] = pdVar12[3] + param_1 * dVar85;
              pdVar12[2] = pdVar12[2] + param_1 * dVar84;
              pdVar11[1] = dVar77 + param_1 * dVar79;
              *pdVar11 = dVar76 + param_1 * dVar78;
              pdVar11[3] = dVar87 + param_1 * dVar83;
              pdVar11[2] = dVar86 + param_1 * dVar82;
            } while (lVar60 < lVar10);
          }
          uVar69 = uVar69 + 4;
        } while ((long)uVar69 < (long)uVar75);
      }
      uVar69 = uVar75;
      if ((long)uVar75 < (long)param_8) {
        do {
          if (lVar66 < lVar10) {
            pdVar74 = (double *)(param_5 + (param_12 + uVar69 * uVar14) * 8);
            lVar60 = lVar66;
            do {
              pdVar56 = (double *)(param_4 + (param_11 * 4 + lVar60 * uVar13) * 8);
              Hint_Prefetch(pdVar56,0,0,0);
              pdVar72 = (double *)(*param_3 + (lVar60 + param_3[1] * uVar69) * 8);
              Hint_Prefetch(pdVar72 + 4,0,0,0);
              pdVar57 = pdVar74;
              if ((long)uVar64 < 1) {
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
              }
              else {
                lVar71 = 0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                do {
                  pdVar22 = pdVar56 + 1;
                  dVar81 = *pdVar56;
                  pdVar5 = pdVar56 + 2;
                  pdVar31 = pdVar56 + 3;
                  dVar80 = *pdVar57;
                  pdVar73 = pdVar56 + 4;
                  pdVar23 = pdVar56 + 5;
                  pdVar6 = pdVar56 + 6;
                  pdVar32 = pdVar56 + 7;
                  dVar82 = pdVar57[1];
                  pdVar11 = pdVar56 + 8;
                  pdVar24 = pdVar56 + 9;
                  pdVar7 = pdVar56 + 10;
                  pdVar33 = pdVar56 + 0xb;
                  dVar83 = pdVar57[2];
                  pdVar12 = pdVar56 + 0xc;
                  pdVar25 = pdVar56 + 0xd;
                  pdVar8 = pdVar56 + 0xe;
                  pdVar34 = pdVar56 + 0xf;
                  dVar84 = pdVar57[3];
                  pdVar1 = pdVar56 + 0x10;
                  pdVar26 = pdVar56 + 0x11;
                  pdVar18 = pdVar56 + 0x12;
                  pdVar35 = pdVar56 + 0x13;
                  dVar85 = pdVar57[4];
                  pdVar2 = pdVar56 + 0x14;
                  pdVar27 = pdVar56 + 0x15;
                  pdVar19 = pdVar56 + 0x16;
                  pdVar36 = pdVar56 + 0x17;
                  dVar86 = pdVar57[5];
                  pdVar3 = pdVar56 + 0x18;
                  pdVar28 = pdVar56 + 0x19;
                  pdVar20 = pdVar56 + 0x1a;
                  pdVar37 = pdVar56 + 0x1b;
                  dVar87 = pdVar57[6];
                  pdVar4 = pdVar56 + 0x1c;
                  pdVar29 = pdVar56 + 0x1d;
                  pdVar21 = pdVar56 + 0x1e;
                  pdVar38 = pdVar56 + 0x1f;
                  dVar88 = pdVar57[7];
                  lVar71 = lVar71 + 8;
                  pdVar57 = pdVar57 + 8;
                  pdVar56 = pdVar56 + 0x20;
                  dVar78 = dVar78 + dVar80 * dVar81 + *pdVar73 * dVar82 + *pdVar11 * dVar83 +
                           *pdVar12 * dVar84 + *pdVar1 * dVar85 + *pdVar2 * dVar86 +
                           *pdVar3 * dVar87 + *pdVar4 * dVar88;
                  dVar79 = dVar79 + dVar80 * *pdVar22 + *pdVar23 * dVar82 + *pdVar24 * dVar83 +
                           *pdVar25 * dVar84 + *pdVar26 * dVar85 + *pdVar27 * dVar86 +
                           *pdVar28 * dVar87 + *pdVar29 * dVar88;
                  dVar76 = dVar76 + dVar80 * *pdVar5 + *pdVar6 * dVar82 + *pdVar7 * dVar83 +
                           *pdVar8 * dVar84 + *pdVar18 * dVar85 + *pdVar19 * dVar86 +
                           *pdVar20 * dVar87 + *pdVar21 * dVar88;
                  dVar77 = dVar77 + dVar80 * *pdVar31 + *pdVar32 * dVar82 + *pdVar33 * dVar83 +
                           *pdVar34 * dVar84 + *pdVar35 * dVar85 + *pdVar36 * dVar86 +
                           *pdVar37 * dVar87 + *pdVar38 * dVar88;
                } while (lVar71 < (long)uVar64);
              }
              lVar71 = param_7 - uVar64;
              if ((long)uVar64 < (long)param_7) {
                do {
                  dVar80 = *pdVar57;
                  pdVar57 = pdVar57 + 1;
                  lVar71 = lVar71 + -1;
                  dVar78 = dVar78 + dVar80 * *pdVar56;
                  dVar79 = dVar79 + dVar80 * pdVar56[1];
                  dVar76 = dVar76 + dVar80 * pdVar56[2];
                  dVar77 = dVar77 + dVar80 * pdVar56[3];
                  pdVar56 = pdVar56 + 4;
                } while (lVar71 != 0);
              }
              lVar60 = lVar60 + 4;
              pdVar72[1] = pdVar72[1] + param_1 * dVar79;
              *pdVar72 = *pdVar72 + param_1 * dVar78;
              pdVar72[3] = pdVar72[3] + param_1 * dVar77;
              pdVar72[2] = pdVar72[2] + param_1 * dVar76;
            } while (lVar60 < lVar10);
          }
          uVar69 = uVar69 + 1;
        } while (uVar69 != param_8);
      }
      lVar66 = lVar55;
    } while (lVar55 < lVar58);
  }
  lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
  ::operator()(param_1,alStack_78,param_3,param_4,param_5,lVar58,lVar9,uVar13,uVar14,param_11,
               param_12,4,uVar64,8,param_8,param_7,uVar75);
  if (lVar65 < param_6) {
    uVar69 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2;
    if (3 < (long)param_8) {
      uVar67 = 0;
      do {
        lVar66 = lVar65;
        pdVar74 = (double *)
                  (param_4 +
                  (param_11 + uVar13 * ((param_6 + uVar69 + uVar61 + uVar62 + uVar63) - lVar68)) * 8
                  );
        do {
          dVar76 = 0.0;
          dVar77 = 0.0;
          Hint_Prefetch(param_4 + (param_11 + lVar66 * uVar13) * 8,0,0,0);
          if ((long)param_7 < 1) {
            dVar78 = 0.0;
            dVar79 = 0.0;
          }
          else {
            dVar78 = 0.0;
            dVar79 = 0.0;
            pdVar57 = pdVar74;
            uVar64 = param_7;
            pdVar56 = (double *)(param_5 + (param_12 * 4 + uVar67 * uVar14) * 8);
            do {
              dVar80 = *pdVar57;
              pdVar57 = pdVar57 + 1;
              uVar64 = uVar64 - 1;
              dVar78 = dVar78 + pdVar56[2] * dVar80;
              dVar79 = dVar79 + pdVar56[3] * dVar80;
              dVar76 = dVar76 + *pdVar56 * dVar80;
              dVar77 = dVar77 + pdVar56[1] * dVar80;
              pdVar56 = pdVar56 + 4;
            } while (uVar64 != 0);
          }
          pdVar74 = pdVar74 + uVar13;
          lVar58 = lVar66 + param_3[1] * uVar67;
          *(double *)(*param_3 + lVar58 * 8) = *(double *)(*param_3 + lVar58 * 8) + param_1 * dVar76
          ;
          lVar58 = lVar66 + param_3[1] * (uVar67 | 1);
          *(double *)(*param_3 + lVar58 * 8) = *(double *)(*param_3 + lVar58 * 8) + param_1 * dVar77
          ;
          lVar58 = lVar66 + param_3[1] * (uVar67 | 2);
          *(double *)(*param_3 + lVar58 * 8) = *(double *)(*param_3 + lVar58 * 8) + param_1 * dVar78
          ;
          lVar58 = lVar66 + param_3[1] * (uVar67 | 3);
          lVar66 = lVar66 + 1;
          *(double *)(*param_3 + lVar58 * 8) = *(double *)(*param_3 + lVar58 * 8) + param_1 * dVar79
          ;
        } while (lVar66 < param_6);
        uVar67 = uVar67 + 4;
      } while ((long)uVar67 < (long)uVar75);
    }
    if ((long)uVar75 < (long)param_8) {
      pdVar74 = (double *)(param_5 + (param_12 + uVar14 * ((long)uVar15 >> 2) * 4) * 8);
      pdVar57 = (double *)
                (param_4 +
                (param_11 + uVar13 * ((param_6 + uVar69 + uVar61 + uVar62 + uVar63) - lVar68)) * 8);
      pdVar56 = pdVar57;
      lVar66 = lVar65;
      do {
        do {
          dVar76 = 0.0;
          Hint_Prefetch(param_4 + (param_11 + lVar66 * uVar13) * 8,0,0,0);
          pdVar72 = pdVar56;
          pdVar73 = pdVar74;
          uVar69 = param_7;
          if (0 < (long)param_7) {
            do {
              uVar69 = uVar69 - 1;
              dVar76 = dVar76 + *pdVar73 * *pdVar72;
              pdVar72 = pdVar72 + 1;
              pdVar73 = pdVar73 + 1;
            } while (uVar69 != 0);
          }
          lVar68 = lVar66 + param_3[1] * uVar75;
          lVar66 = lVar66 + 1;
          *(double *)(*param_3 + lVar68 * 8) = *(double *)(*param_3 + lVar68 * 8) + param_1 * dVar76
          ;
          pdVar56 = pdVar56 + uVar13;
        } while (lVar66 < param_6);
        uVar75 = uVar75 + 1;
        pdVar74 = pdVar74 + uVar14;
        pdVar56 = pdVar57;
        lVar66 = lVar65;
      } while (uVar75 != param_8);
    }
  }
  if (*(long *)(lVar30 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004099dc  Eigen::internal::gemm_pack_lhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,1>,6,2,__Float64x2_t,1,false,false>::operator()  size=576

/* Eigen::internal::gemm_pack_lhs<double, long, Eigen::internal::const_blas_data_mapper<double,
   long, 1>, 6, 2, __Float64x2_t, 1, false, false>::TEMPNAMEPLACEHOLDERVALUE(double*,
   Eigen::internal::const_blas_data_mapper<double, long, 1> const&, long, long, long, long) */

void Eigen::internal::
     gemm_pack_lhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,1>,6,2,__Float64x2_t,1,false,false>
     ::operator()(undefined8 param_1,long param_2,long *param_3,ulong param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  lVar5 = tpidr_el0;
  lVar15 = *(long *)(lVar5 + 0x28);
  uVar13 = param_4;
  if ((long)param_4 < 0) {
    uVar13 = param_4 + 1;
  }
  lVar7 = 0;
  lVar11 = 0;
  lVar12 = param_2 + 0x30;
  uVar14 = 6;
  lVar16 = 0x60;
  do {
    lVar3 = 0;
    if (uVar14 != 0) {
      lVar3 = (param_5 - lVar11) / (long)uVar14;
    }
    lVar3 = param_5 + (lVar3 * uVar14 - (param_5 - lVar11));
    if (lVar11 < lVar3) {
      do {
        if ((long)param_4 < 2) {
          uVar17 = 0;
        }
        else {
          uVar17 = 0;
          puVar8 = (undefined8 *)(param_2 + lVar7 * 8);
          puVar9 = (undefined8 *)(lVar12 + lVar7 * 8);
          do {
            uVar19 = 0;
            puVar10 = puVar9;
            puVar18 = puVar8;
            do {
              lVar1 = lVar11 + uVar19;
              uVar19 = uVar19 + 2;
              puVar4 = (undefined8 *)(*param_3 + (uVar17 + param_3[1] * lVar1) * 8);
              uVar21 = puVar4[1];
              uVar20 = *puVar4;
              puVar4 = (undefined8 *)(*param_3 + (uVar17 + param_3[1] * (lVar1 + 1)) * 8);
              uVar22 = puVar4[1];
              puVar18[1] = *puVar4;
              *puVar18 = uVar20;
              puVar10[1] = uVar22;
              *puVar10 = uVar21;
              puVar10 = puVar10 + 2;
              puVar18 = puVar18 + 2;
            } while (uVar19 < uVar14);
            uVar17 = uVar17 + 2;
            lVar7 = lVar7 + uVar14 * 2;
            puVar8 = (undefined8 *)((long)puVar8 + lVar16);
            puVar9 = (undefined8 *)((long)puVar9 + lVar16);
          } while ((long)uVar17 < (long)(uVar13 & 0xfffffffffffffffe));
        }
        if ((long)uVar17 < (long)param_4) {
          do {
            if (uVar14 < 4) {
              uVar19 = 0;
            }
            else {
              lVar1 = *param_3;
              lVar2 = param_3[1];
              uVar20 = *(undefined8 *)(lVar1 + (uVar17 + lVar2 * (lVar11 + 1)) * 8);
              uVar21 = *(undefined8 *)(lVar1 + (uVar17 + lVar2 * (lVar11 + 2)) * 8);
              uVar22 = *(undefined8 *)(lVar1 + (uVar17 + lVar2 * (lVar11 + 3)) * 8);
              puVar8 = (undefined8 *)(param_2 + lVar7 * 8);
              lVar7 = lVar7 + 4;
              uVar19 = 4;
              *puVar8 = *(undefined8 *)(lVar1 + (uVar17 + lVar2 * lVar11) * 8);
              puVar8[1] = uVar20;
              puVar8[2] = uVar21;
              puVar8[3] = uVar22;
            }
            if (((uint)uVar14 >> 1 & 1) != 0) {
              for (; uVar19 < uVar14; uVar19 = uVar19 + 1) {
                *(undefined8 *)(param_2 + lVar7 * 8) =
                     *(undefined8 *)(*param_3 + (uVar17 + param_3[1] * (lVar11 + uVar19)) * 8);
                lVar7 = lVar7 + 1;
              }
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != param_4);
        }
        lVar11 = lVar11 + uVar14;
      } while (lVar11 < lVar3);
    }
    lVar16 = lVar16 + -0x20;
    bVar6 = 1 < uVar14;
    uVar14 = uVar14 - 2;
    lVar12 = lVar12 + -0x10;
  } while (bVar6 && uVar14 != 0);
  if (lVar11 < param_5) {
    do {
      if (0 < (long)param_4) {
        uVar13 = 0;
        do {
          *(undefined8 *)(param_2 + lVar7 * 8 + uVar13 * 8) =
               *(undefined8 *)(*param_3 + (uVar13 + lVar11 * param_3[1]) * 8);
          uVar13 = uVar13 + 1;
        } while (param_4 != uVar13);
        lVar7 = lVar7 + uVar13;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != param_5);
  }
  if (*(long *)(lVar5 + 0x28) != lVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00409c1c  Eigen::internal::gemm_pack_rhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,0>,4,0,false,false>::operator()  size=260

/* Eigen::internal::gemm_pack_rhs<double, long, Eigen::internal::const_blas_data_mapper<double,
   long, 0>, 4, 0, false, false>::TEMPNAMEPLACEHOLDERVALUE(double*,
   Eigen::internal::const_blas_data_mapper<double, long, 0> const&, long, long, long, long) */

void Eigen::internal::
     gemm_pack_rhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,0>,4,0,false,false>
     ::operator()(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  
  uVar1 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar1 = param_5;
  }
  uVar7 = uVar1 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar8 = 0;
  }
  else {
    lVar9 = 0;
    lVar10 = 0;
    lVar8 = 0;
    lVar11 = 0x18;
    lVar12 = 0x10;
    lVar13 = 8;
    do {
      if (0 < param_4) {
        lVar15 = *param_3;
        lVar2 = param_3[1];
        puVar6 = (undefined8 *)(param_2 + 0x10 + lVar8 * 8);
        puVar3 = (undefined8 *)(lVar15 + lVar2 * lVar12);
        puVar4 = (undefined8 *)(lVar15 + lVar2 * lVar13);
        puVar5 = (undefined8 *)(lVar15 + lVar2 * lVar9);
        puVar14 = (undefined8 *)(lVar15 + lVar2 * lVar11);
        lVar15 = param_4;
        do {
          lVar8 = lVar8 + 4;
          lVar15 = lVar15 + -1;
          puVar6[-2] = *puVar5;
          puVar6[-1] = *puVar4;
          *puVar6 = *puVar3;
          puVar6[1] = *puVar14;
          puVar6 = puVar6 + 4;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar15 != 0);
      }
      lVar10 = lVar10 + 4;
      lVar11 = lVar11 + 0x20;
      lVar12 = lVar12 + 0x20;
      lVar13 = lVar13 + 0x20;
      lVar9 = lVar9 + 0x20;
    } while (lVar10 < (long)uVar7);
  }
  if ((long)uVar7 < (long)param_5) {
    lVar10 = ((long)uVar1 >> 2) << 5;
    do {
      if (0 < param_4) {
        puVar6 = (undefined8 *)(*param_3 + param_3[1] * lVar10);
        lVar11 = param_4;
        do {
          lVar11 = lVar11 + -1;
          *(undefined8 *)(param_2 + lVar8 * 8) = *puVar6;
          lVar8 = lVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (lVar11 != 0);
      }
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 8;
    } while (uVar7 != param_5);
  }
  return;
}


// ==== 0040ab40  Eigen::internal::lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>::operator()  size=1104

/* Eigen::internal::lhs_process_one_packet<4, 2l, 1l, double, double, double, __Float64x2_t,
   __Float64x2_t, double, __Float64x2_t, Eigen::internal::gebp_traits<double, double, false, false,
   4, 0>, Eigen::internal::BlasLinearMapper<double, long, 0>,
   Eigen::internal::blas_data_mapper<double, long, 0, 0>
   >::TEMPNAMEPLACEHOLDERVALUE(Eigen::internal::blas_data_mapper<double, long, 0, 0> const&, double
   const*, double const*, double, long, long, long, long, long, long, int, long, long, long, long,
   long) */

lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
* __thiscall
Eigen::internal::
lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
::operator()(double param_1,
            lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
            *this,long *param_3,long param_4,long param_5,long param_6,long param_7,long param_8,
            long param_9,long param_10,long param_11,int param_12,long param_13,long param_14,
            long param_15,long param_16,long param_17)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  long lVar21;
  double *pdVar22;
  double *pdVar23;
  double *pdVar24;
  ulong uVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  
  if (param_6 < param_7) {
    this = (lhs_process_one_packet<4,2l,1l,double,double,double,__Float64x2_t,__Float64x2_t,double,__Float64x2_t,Eigen::internal::gebp_traits<double,double,false,false,4,0>,Eigen::internal::BlasLinearMapper<double,long,0>,Eigen::internal::blas_data_mapper<double,long,0,0>>
            *)(long)param_12;
    pdVar24 = (double *)(param_4 + (param_8 * param_6 + param_10 * 2) * 8);
    do {
      lVar17 = param_10 * 2 + param_6 * param_8;
      if (0 < param_17) {
        uVar25 = 0;
        pdVar6 = (double *)(param_4 + lVar17 * 8);
        lVar21 = param_5 + param_11 * 0x20 + 0x180;
        do {
          Hint_Prefetch(pdVar6,0,0,0);
          lVar15 = *param_3;
          lVar26 = param_3[1];
          pdVar18 = (double *)(lVar15 + (param_6 + lVar26 * uVar25) * 8);
          pdVar20 = (double *)(lVar15 + (param_6 + lVar26 * (uVar25 | 1)) * 8);
          pdVar22 = (double *)(lVar15 + (param_6 + lVar26 * (uVar25 | 2)) * 8);
          pdVar23 = (double *)(lVar15 + (param_6 + lVar26 * (uVar25 | 3)) * 8);
          Hint_Prefetch(pdVar18 + (long)this,0,0,0);
          pdVar16 = (double *)(param_5 + (param_11 * 4 + uVar25 * param_9) * 8);
          Hint_Prefetch(pdVar20 + (long)this,0,0,0);
          Hint_Prefetch(pdVar22 + (long)this,0,0,0);
          Hint_Prefetch(pdVar23 + (long)this,0,0,0);
          Hint_Prefetch(pdVar16,0,0,0);
          if (param_13 < 1) {
            dVar31 = 0.0;
            dVar32 = 0.0;
            dVar37 = 0.0;
            dVar38 = 0.0;
            dVar39 = 0.0;
            dVar40 = 0.0;
            dVar41 = 0.0;
            dVar42 = 0.0;
            dVar29 = 0.0;
            dVar30 = 0.0;
            dVar33 = 0.0;
            dVar34 = 0.0;
            dVar35 = 0.0;
            dVar36 = 0.0;
            dVar27 = 0.0;
            dVar28 = 0.0;
            pdVar19 = pdVar6;
          }
          else {
            lVar15 = 0;
            dVar27 = 0.0;
            dVar28 = 0.0;
            dVar35 = 0.0;
            dVar36 = 0.0;
            dVar33 = 0.0;
            dVar34 = 0.0;
            dVar29 = 0.0;
            dVar30 = 0.0;
            dVar41 = 0.0;
            dVar42 = 0.0;
            dVar39 = 0.0;
            dVar40 = 0.0;
            dVar37 = 0.0;
            dVar38 = 0.0;
            dVar31 = 0.0;
            dVar32 = 0.0;
            pdVar19 = pdVar24;
            lVar26 = lVar21;
            do {
              Hint_Prefetch(lVar26,0,0,0);
              dVar46 = pdVar19[1];
              dVar43 = *pdVar19;
              dVar55 = pdVar19[3];
              dVar53 = pdVar19[2];
              dVar58 = pdVar19[5];
              dVar57 = pdVar19[4];
              dVar56 = pdVar19[7];
              dVar54 = pdVar19[6];
              Hint_Prefetch(lVar26 + 0x80,0,0,0);
              dVar47 = pdVar19[9];
              dVar44 = pdVar19[8];
              dVar51 = pdVar19[0xb];
              dVar49 = pdVar19[10];
              dVar48 = pdVar19[0xd];
              dVar45 = pdVar19[0xc];
              dVar27 = dVar27 + dVar43 * *(double *)(lVar26 + -0x180) +
                       dVar57 * *(double *)(lVar26 + -0x140) + dVar44 * *(double *)(lVar26 + -0x100)
                       + dVar45 * *(double *)(lVar26 + -0xc0);
              dVar28 = dVar28 + dVar46 * *(double *)(lVar26 + -0x180) +
                       dVar58 * *(double *)(lVar26 + -0x140) + dVar47 * *(double *)(lVar26 + -0x100)
                       + dVar48 * *(double *)(lVar26 + -0xc0);
              dVar35 = dVar35 + dVar43 * *(double *)(lVar26 + -0x178) +
                       dVar57 * *(double *)(lVar26 + -0x138) + dVar44 * *(double *)(lVar26 + -0xf8)
                       + dVar45 * *(double *)(lVar26 + -0xb8);
              dVar36 = dVar36 + dVar46 * *(double *)(lVar26 + -0x178) +
                       dVar58 * *(double *)(lVar26 + -0x138) + dVar47 * *(double *)(lVar26 + -0xf8)
                       + dVar48 * *(double *)(lVar26 + -0xb8);
              dVar52 = pdVar19[0xf];
              dVar50 = pdVar19[0xe];
              dVar33 = dVar33 + dVar43 * *(double *)(lVar26 + -0x170) +
                       dVar57 * *(double *)(lVar26 + -0x130) + dVar44 * *(double *)(lVar26 + -0xf0)
                       + dVar45 * *(double *)(lVar26 + -0xb0);
              dVar34 = dVar34 + dVar46 * *(double *)(lVar26 + -0x170) +
                       dVar58 * *(double *)(lVar26 + -0x130) + dVar47 * *(double *)(lVar26 + -0xf0)
                       + dVar48 * *(double *)(lVar26 + -0xb0);
              dVar29 = dVar29 + dVar43 * *(double *)(lVar26 + -0x168) +
                       dVar57 * *(double *)(lVar26 + -0x128) + dVar44 * *(double *)(lVar26 + -0xe8)
                       + dVar45 * *(double *)(lVar26 + -0xa8);
              dVar30 = dVar30 + dVar46 * *(double *)(lVar26 + -0x168) +
                       dVar58 * *(double *)(lVar26 + -0x128) + dVar47 * *(double *)(lVar26 + -0xe8)
                       + dVar48 * *(double *)(lVar26 + -0xa8);
              lVar15 = lVar15 + param_14;
              pdVar19 = pdVar19 + param_14 * 2;
              dVar41 = dVar41 + dVar53 * *(double *)(lVar26 + -0x160) +
                       dVar54 * *(double *)(lVar26 + -0x120) + dVar49 * *(double *)(lVar26 + -0xe0)
                       + dVar50 * *(double *)(lVar26 + -0xa0);
              dVar42 = dVar42 + dVar55 * *(double *)(lVar26 + -0x160) +
                       dVar56 * *(double *)(lVar26 + -0x120) + dVar51 * *(double *)(lVar26 + -0xe0)
                       + dVar52 * *(double *)(lVar26 + -0xa0);
              dVar39 = dVar39 + dVar53 * *(double *)(lVar26 + -0x158) +
                       dVar54 * *(double *)(lVar26 + -0x118) + dVar49 * *(double *)(lVar26 + -0xd8)
                       + dVar50 * *(double *)(lVar26 + -0x98);
              dVar40 = dVar40 + dVar55 * *(double *)(lVar26 + -0x158) +
                       dVar56 * *(double *)(lVar26 + -0x118) + dVar51 * *(double *)(lVar26 + -0xd8)
                       + dVar52 * *(double *)(lVar26 + -0x98);
              dVar37 = dVar37 + dVar53 * *(double *)(lVar26 + -0x150) +
                       dVar54 * *(double *)(lVar26 + -0x110) + dVar49 * *(double *)(lVar26 + -0xd0)
                       + dVar50 * *(double *)(lVar26 + -0x90);
              dVar38 = dVar38 + dVar55 * *(double *)(lVar26 + -0x150) +
                       dVar56 * *(double *)(lVar26 + -0x110) + dVar51 * *(double *)(lVar26 + -0xd0)
                       + dVar52 * *(double *)(lVar26 + -0x90);
              dVar31 = dVar31 + dVar53 * *(double *)(lVar26 + -0x148) +
                       dVar54 * *(double *)(lVar26 + -0x108) + dVar49 * *(double *)(lVar26 + -200) +
                       dVar50 * *(double *)(lVar26 + -0x88);
              dVar32 = dVar32 + dVar55 * *(double *)(lVar26 + -0x148) +
                       dVar56 * *(double *)(lVar26 + -0x108) + dVar51 * *(double *)(lVar26 + -200) +
                       dVar52 * *(double *)(lVar26 + -0x88);
              lVar26 = lVar26 + param_14 * 0x20;
            } while (lVar15 < param_13);
            pdVar16 = (double *)(lVar26 + -0x180);
          }
          dVar41 = dVar41 + dVar27;
          dVar42 = dVar42 + dVar28;
          dVar39 = dVar39 + dVar35;
          dVar40 = dVar40 + dVar36;
          dVar37 = dVar37 + dVar33;
          dVar38 = dVar38 + dVar34;
          dVar31 = dVar31 + dVar29;
          dVar32 = dVar32 + dVar30;
          lVar15 = param_16 - param_13;
          if (param_13 < param_16) {
            do {
              dVar28 = pdVar19[1];
              dVar27 = *pdVar19;
              lVar15 = lVar15 + -1;
              dVar41 = dVar41 + dVar27 * *pdVar16;
              dVar42 = dVar42 + dVar28 * *pdVar16;
              dVar39 = dVar39 + dVar27 * pdVar16[1];
              dVar40 = dVar40 + dVar28 * pdVar16[1];
              dVar37 = dVar37 + dVar27 * pdVar16[2];
              dVar38 = dVar38 + dVar28 * pdVar16[2];
              dVar31 = dVar31 + dVar27 * pdVar16[3];
              dVar32 = dVar32 + dVar28 * pdVar16[3];
              pdVar16 = pdVar16 + 4;
              pdVar19 = pdVar19 + 2;
            } while (lVar15 != 0);
          }
          dVar28 = pdVar20[1];
          dVar27 = *pdVar20;
          uVar25 = uVar25 + 4;
          pdVar18[1] = pdVar18[1] + param_1 * dVar42;
          *pdVar18 = *pdVar18 + param_1 * dVar41;
          pdVar20[1] = dVar28 + param_1 * dVar40;
          *pdVar20 = dVar27 + param_1 * dVar39;
          dVar28 = pdVar23[1];
          dVar27 = *pdVar23;
          lVar21 = lVar21 + param_9 * 0x20;
          pdVar22[1] = pdVar22[1] + param_1 * dVar38;
          *pdVar22 = *pdVar22 + param_1 * dVar37;
          pdVar23[1] = dVar28 + param_1 * dVar32;
          *pdVar23 = dVar27 + param_1 * dVar31;
        } while ((long)uVar25 < param_17);
      }
      if (param_17 < param_15) {
        pdVar6 = (double *)(param_4 + lVar17 * 8);
        lVar17 = param_17;
        pdVar18 = (double *)(param_5 + (param_11 + param_17 * param_9) * 8 + 0x20);
        do {
          Hint_Prefetch(pdVar6,0,0,0);
          if (param_13 < 1) {
            pdVar22 = (double *)(param_5 + (param_11 + lVar17 * param_9) * 8);
            dVar27 = 0.0;
            dVar37 = 0.0;
            pdVar20 = pdVar6;
          }
          else {
            lVar21 = 0;
            dVar27 = 0.0;
            dVar37 = 0.0;
            pdVar20 = pdVar24;
            pdVar23 = pdVar18;
            do {
              pdVar7 = pdVar20 + 1;
              dVar28 = *pdVar20;
              pdVar16 = pdVar20 + 2;
              pdVar8 = pdVar20 + 3;
              pdVar19 = pdVar20 + 4;
              pdVar9 = pdVar20 + 5;
              pdVar1 = pdVar20 + 6;
              pdVar10 = pdVar20 + 7;
              pdVar2 = pdVar20 + 8;
              pdVar11 = pdVar20 + 9;
              pdVar22 = pdVar23 + param_14;
              pdVar3 = pdVar20 + 10;
              pdVar12 = pdVar20 + 0xb;
              pdVar4 = pdVar20 + 0xc;
              pdVar13 = pdVar20 + 0xd;
              pdVar5 = pdVar20 + 0xe;
              pdVar14 = pdVar20 + 0xf;
              lVar21 = lVar21 + param_14;
              pdVar20 = pdVar20 + param_14 * 2;
              dVar27 = dVar27 + dVar28 * pdVar23[-4] + *pdVar16 * pdVar23[-3] +
                       *pdVar19 * pdVar23[-2] + *pdVar1 * pdVar23[-1] + *pdVar23 * *pdVar2 +
                       *pdVar3 * pdVar23[1] + *pdVar4 * pdVar23[2] + *pdVar5 * pdVar23[3];
              dVar37 = dVar37 + *pdVar7 * pdVar23[-4] + *pdVar8 * pdVar23[-3] +
                       *pdVar9 * pdVar23[-2] + *pdVar10 * pdVar23[-1] + *pdVar23 * *pdVar11 +
                       *pdVar12 * pdVar23[1] + *pdVar13 * pdVar23[2] + *pdVar14 * pdVar23[3];
              pdVar23 = pdVar22;
            } while (lVar21 < param_13);
            pdVar22 = pdVar22 + -4;
          }
          lVar21 = param_16 - param_13;
          if (param_13 < param_16) {
            do {
              dVar28 = *pdVar22;
              pdVar22 = pdVar22 + 1;
              lVar21 = lVar21 + -1;
              dVar27 = dVar27 + dVar28 * *pdVar20;
              dVar37 = dVar37 + dVar28 * pdVar20[1];
              pdVar20 = pdVar20 + 2;
            } while (lVar21 != 0);
          }
          pdVar20 = (double *)(*param_3 + (param_6 + param_3[1] * lVar17) * 8);
          lVar17 = lVar17 + 1;
          pdVar18 = pdVar18 + param_9;
          pdVar20[1] = pdVar20[1] + param_1 * dVar37;
          *pdVar20 = *pdVar20 + param_1 * dVar27;
        } while (lVar17 != param_15);
      }
      param_6 = param_6 + 2;
      pdVar24 = pdVar24 + param_8 * 2;
    } while (param_6 < param_7);
  }
  return this;
}


// ==== 0040e270  Eigen::internal::print_matrix<Eigen::Matrix<double,3,1,0,3,1>>  size=940

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 3, 1, 0, 3, 1>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 3, 1,
   0, 3, 1> const&, Eigen::IOFormat const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::internal::print_matrix<Eigen::Matrix<double,3,1,0,3,1>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,long param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  LogStreamBuf_vftable *pLVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  ulong uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char cVar13;
  long *plVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  ulong uVar20;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar21
  ;
  ulong uVar22;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 uVar23;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 in_stack_fffffffffffffe20;
  undefined8 uVar26;
  undefined4 in_stack_fffffffffffffe30;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  basic_ios<char,std::__ndk1::char_traits<char>> *this;
  byte in_stack_fffffffffffffe60;
  undefined7 in_stack_fffffffffffffe61;
  ulong in_stack_fffffffffffffe68;
  void *pvStack_190;
  undefined1 local_188 [16];
  long local_178;
  undefined1 auStack_170 [256];
  long local_70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar15;
  
  uVar24 = param_1_00._8_8_;
  uVar23 = param_1_00._0_8_;
  lVar28 = tpidr_el0;
  local_70 = *(long *)(lVar28 + 0x28);
  iVar4 = *(int *)(param_11 + 0xac);
  if (iVar4 == -2) {
    lVar16 = 0xf;
  }
  else if ((iVar4 == -1) || (lVar16 = (long)iVar4, iVar4 == 0)) {
    uVar26 = 0;
    uVar27 = 1;
    goto LAB_0040e2f8;
  }
  uVar27 = 0;
  uVar26 = *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10);
  *(long *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = lVar16;
LAB_0040e2f8:
  pbVar15 = param_11;
  if (((byte)param_11[0xb0] & 1) == 0) {
    lVar16 = 0;
    pbVar21 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar19 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar17 = *(long *)(PTR_VTT_00522f08 + 0x48);
    this = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_170 + 0x68);
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    uVar20 = 0;
    do {
      auVar25._8_8_ = pbVar15;
      auVar25._0_8_ = 0x18;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)local_188,auVar25,param_12,param_13,param_14,param_15,param_16,
                 in_stack_fffffffffffffe20,uVar26,(long *)CONCAT44(uVar27,in_stack_fffffffffffffe30)
                 ,(int)lVar28,uVar19,lVar17,this,param_10,
                 CONCAT71(in_stack_fffffffffffffe61,in_stack_fffffffffffffe60),
                 in_stack_fffffffffffffe68);
      auVar6._8_8_ = extraout_var;
      auVar6._0_8_ = extraout_d0;
                    /* try { // try from 0040e368 to 0040e37b has its CatchHandler @ 0040e630 */
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (local_188 +
                 (long)((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                         *)(local_188._0_8_ + -0x20))->vfunction2),
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (param_9 + *(long *)(*(long *)param_9 + -0x18)),pbVar15,param_12,param_13,param_14,
                 param_15,param_16);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                (*(undefined8 *)(param_10 + lVar16),param_2_00,param_3_00,param_4,param_5,param_6,
                 param_7,param_8,(basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                 extraout_x1,pbVar15,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040e37c to 0040e387 has its CatchHandler @ 0040e62c */
      auVar5._8_8_ = extraout_var_00;
      auVar5._0_8_ = extraout_d0_00;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str((ulong *)&stack0xfffffffffffffe60,auVar5,param_2_00,param_3_00,param_4,param_5,param_6,
            param_7,param_8,(long)auStack_170,extraout_x1_00,pbVar15,param_12,param_13,param_14,
            param_15,param_16);
      if ((in_stack_fffffffffffffe60 & 1) == 0) {
        uVar22 = (ulong)(in_stack_fffffffffffffe60 >> 1);
        if ((long)(ulong)(in_stack_fffffffffffffe60 >> 1) <= (long)uVar20) {
          uVar22 = uVar20;
        }
      }
      else {
        uVar22 = in_stack_fffffffffffffe68;
        if ((long)in_stack_fffffffffffffe68 <= (long)uVar20) {
          uVar22 = uVar20;
        }
        operator_delete(pvStack_190);
      }
      local_188._0_8_ = pbVar21;
      *(undefined8 *)(local_188 + (long)pbVar21[-2].vfunction2) = uVar19;
      local_178 = lVar17;
      auStack_170._0_8_ = pLVar1;
      if ((auStack_170[0x40] & 1) != 0) {
        operator_delete((void *)auStack_170._80_8_);
      }
      google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
      ~basic_ios<char,std::__ndk1::char_traits<char>>(this);
      lVar16 = lVar16 + 8;
      uVar20 = uVar22;
      uVar23 = extraout_d0_01;
      uVar24 = extraout_var_01;
    } while (lVar16 != 0x18);
  }
  else {
    uVar22 = 0;
  }
  pbVar2 = param_9 + *(long *)(*(long *)param_9 + -0x18);
  uVar18 = *(uint *)(pbVar2 + 0x90);
  uVar19 = *(undefined8 *)(pbVar2 + 0x18);
  if (uVar18 == 0xffffffff) {
    auVar6 = std::__ndk1::ios_base::getloc((locale *)local_188,(long)pbVar2);
                    /* try { // try from 0040e434 to 0040e453 has its CatchHandler @ 0040e61c */
    plVar14 = (long *)std::__ndk1::locale::use_facet
                                (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                 param_8,(locale *)local_188,(id *)PTR_id_00523140,pbVar15,param_12,
                                 param_13,param_14,param_15,param_16);
    cVar13 = (**(code **)(*plVar14 + 0x38))(plVar14,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    uVar18 = (uint)cVar13;
    *(uint *)(pbVar2 + 0x90) = uVar18;
    uVar23 = extraout_d0_02;
    uVar24 = extraout_var_02;
  }
  uVar29 = (ulong)uVar18;
  uVar20 = *(ulong *)(param_11 + 8);
  pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x10);
  if (((byte)*param_11 & 1) == 0) {
    pbVar15 = param_11 + 1;
    uVar20 = (ulong)((byte)*param_11 >> 1);
  }
  auVar7._8_8_ = uVar24;
  auVar7._0_8_ = uVar23;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar15,uVar20,param_12,param_13,param_14,param_15,param_16);
  uVar20 = 0;
  uVar23 = extraout_d0_03;
  uVar24 = extraout_var_03;
  do {
    if (uVar20 != 0) {
      uVar3 = (ulong)((byte)param_11[0x78] >> 1);
      pbVar15 = param_11 + 0x79;
      if (((byte)param_11[0x78] & 1) != 0) {
        uVar3 = *(ulong *)(param_11 + 0x80);
        pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x88);
      }
      auVar8._8_8_ = uVar24;
      auVar8._0_8_ = uVar23;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar15,uVar3,param_12,param_13,param_14,param_15,param_16);
      uVar23 = extraout_d0_04;
      uVar24 = extraout_var_04;
    }
    pbVar15 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              (ulong)((byte)param_11[0x30] >> 1);
    pbVar2 = param_11 + 0x31;
    if (((byte)param_11[0x30] & 1) != 0) {
      pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x38);
      pbVar2 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x40);
    }
    auVar9._8_8_ = uVar24;
    auVar9._0_8_ = uVar23;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar2,(long)pbVar15,param_12,param_13,param_14,param_15,param_16);
    if (uVar22 != 0) {
      *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
      *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar22;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (*(undefined8 *)(param_10 + uVar20 * 8),param_2_00,param_3_00,param_4,param_5,param_6,
               param_7,param_8,param_9,extraout_x1_01,pbVar15,param_12,param_13,param_14,param_15,
               param_16);
    uVar3 = (ulong)((byte)param_11[0x48] >> 1);
    pbVar15 = param_11 + 0x49;
    if (((byte)param_11[0x48] & 1) != 0) {
      uVar3 = *(ulong *)(param_11 + 0x50);
      pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x58);
    }
    auVar10._8_8_ = extraout_var_05;
    auVar10._0_8_ = extraout_d0_05;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9
               ,(long)pbVar15,uVar3,param_12,param_13,param_14,param_15,param_16);
    uVar23 = extraout_d0_06;
    uVar24 = extraout_var_06;
    if (uVar20 < 2) {
      uVar3 = (ulong)((byte)param_11[0x60] >> 1);
      pbVar15 = param_11 + 0x61;
      if (((byte)param_11[0x60] & 1) != 0) {
        uVar3 = *(ulong *)(param_11 + 0x68);
        pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x70);
      }
      auVar11._8_8_ = extraout_var_06;
      auVar11._0_8_ = extraout_d0_06;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar11,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar15,uVar3,param_12,param_13,param_14,param_15,param_16);
      uVar23 = extraout_d0_07;
      uVar24 = extraout_var_07;
    }
    cVar13 = (char)uVar29;
    uVar20 = uVar20 + 1;
  } while (uVar20 != 3);
  uVar20 = (ulong)((byte)param_11[0x18] >> 1);
  pbVar15 = param_11 + 0x19;
  if (((byte)param_11[0x18] & 1) != 0) {
    uVar20 = *(ulong *)(param_11 + 0x20);
    pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x28);
  }
  auVar12._8_8_ = uVar24;
  auVar12._0_8_ = uVar23;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar12,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar15,uVar20,param_12,param_13,param_14,param_15,param_16);
  if ((uVar27 & 1) == 0) {
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = uVar26;
  }
  if (uVar22 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)cVar13;
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar19;
  }
  if (*(long *)(lVar28 + 0x28) == local_70) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040d6a0  Eigen::internal::print_matrix<Eigen::Matrix<double,3,3,0,3,3>>  size=1096

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 3, 3, 0, 3, 3>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 3, 3,
   0, 3, 3> const&, Eigen::IOFormat const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::internal::print_matrix<Eigen::Matrix<double,3,3,0,3,3>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,long param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  LogStreamBuf_vftable *pLVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char cVar12;
  long *plVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar15;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar23
  ;
  long lVar24;
  ulong uVar25;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 uVar26;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined4 in_stack_fffffffffffffe28;
  uint uVar30;
  long *plVar31;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar32;
  basic_ios<char,std::__ndk1::char_traits<char>> *this;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar33;
  byte in_stack_fffffffffffffe60;
  undefined7 in_stack_fffffffffffffe61;
  ulong in_stack_fffffffffffffe68;
  void *pvStack_190;
  undefined1 local_188 [16];
  long local_178;
  undefined1 auStack_170 [256];
  long local_70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar14;
  
  uVar27 = param_1_00._8_8_;
  uVar26 = param_1_00._0_8_;
  plVar31 = (long *)tpidr_el0;
  local_70 = plVar31[5];
  iVar19 = *(int *)(param_11 + 0xac);
  if (iVar19 == -2) {
    lVar17 = 0xf;
  }
  else if ((iVar19 == -1) || (lVar17 = (long)iVar19, iVar19 == 0)) {
    uVar29 = 0;
    uVar30 = 1;
    goto LAB_0040d728;
  }
  uVar30 = 0;
  uVar29 = *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10);
  *(long *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = lVar17;
LAB_0040d728:
  pbVar14 = param_11;
  lVar17 = param_10;
  if (((byte)param_11[0xb0] & 1) == 0) {
    lVar20 = 0;
    uVar25 = 0;
    pbVar23 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar18 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar24 = *(long *)(PTR_VTT_00522f08 + 0x48);
    this = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_170 + 0x68);
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    do {
      lVar21 = 0;
      uVar22 = uVar25;
      do {
        auVar28._8_8_ = pbVar14;
        auVar28._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)local_188,auVar28,param_12,param_13,param_14,param_15,param_16,uVar29,
                   CONCAT44(uVar30,in_stack_fffffffffffffe28),plVar31,(int)lVar20,lVar17,uVar18,
                   lVar24,this,CONCAT71(in_stack_fffffffffffffe61,in_stack_fffffffffffffe60),
                   in_stack_fffffffffffffe68);
        auVar4._8_8_ = extraout_var;
        auVar4._0_8_ = extraout_d0;
                    /* try { // try from 0040d79c to 0040d7ab has its CatchHandler @ 0040dafc */
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                  (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (basic_ios<char,std::__ndk1::char_traits<char>> *)
                   (local_188 +
                   (long)((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                           *)(local_188._0_8_ + -0x20))->vfunction2),
                   (basic_ios<char,std::__ndk1::char_traits<char>> *)
                   (param_9 + *(long *)(*(long *)param_9 + -0x18)),pbVar14,param_12,param_13,
                   param_14,param_15,param_16);
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                  (*(undefined8 *)(param_10 + lVar21),param_2_00,param_3_00,param_4,param_5,param_6,
                   param_7,param_8,(basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                   extraout_x1,pbVar14,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d7ac to 0040d7b7 has its CatchHandler @ 0040daf8 */
        auVar3._8_8_ = extraout_var_00;
        auVar3._0_8_ = extraout_d0_00;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str
                  ((ulong *)&stack0xfffffffffffffe60,auVar3,param_2_00,param_3_00,param_4,param_5,
                   param_6,param_7,param_8,(long)auStack_170,extraout_x1_00,pbVar14,param_12,
                   param_13,param_14,param_15,param_16);
        if ((in_stack_fffffffffffffe60 & 1) == 0) {
          uVar25 = (ulong)(in_stack_fffffffffffffe60 >> 1);
          if ((long)(ulong)(in_stack_fffffffffffffe60 >> 1) <= (long)uVar22) {
            uVar25 = uVar22;
          }
        }
        else {
          uVar25 = in_stack_fffffffffffffe68;
          if ((long)in_stack_fffffffffffffe68 <= (long)uVar22) {
            uVar25 = uVar22;
          }
          operator_delete(pvStack_190);
        }
        local_188._0_8_ = pbVar23;
        *(undefined8 *)(local_188 + (long)pbVar23[-2].vfunction2) = uVar18;
        local_178 = lVar24;
        auStack_170._0_8_ = pLVar1;
        if ((auStack_170[0x40] & 1) != 0) {
          operator_delete((void *)auStack_170._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_170);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(this);
        lVar21 = lVar21 + 8;
        uVar22 = uVar25;
      } while (lVar21 != 0x18);
      param_10 = param_10 + 0x18;
      lVar20 = lVar20 + 1;
      uVar26 = extraout_d0_01;
      uVar27 = extraout_var_01;
    } while (lVar20 != 3);
  }
  else {
    uVar25 = 0;
  }
  pbVar33 = param_9 + *(long *)(*(long *)param_9 + -0x18);
  iVar19 = *(int *)(pbVar33 + 0x90);
  uVar18 = *(undefined8 *)(pbVar33 + 0x18);
  if (iVar19 == -1) {
    auVar4 = std::__ndk1::ios_base::getloc((locale *)local_188,(long)pbVar33);
                    /* try { // try from 0040d880 to 0040d89f has its CatchHandler @ 0040dae8 */
    plVar13 = (long *)std::__ndk1::locale::use_facet
                                (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                 param_8,(locale *)local_188,(id *)PTR_id_00523140,pbVar14,param_12,
                                 param_13,param_14,param_15,param_16);
    cVar12 = (**(code **)(*plVar13 + 0x38))(plVar13,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar19 = (int)cVar12;
    *(int *)(pbVar33 + 0x90) = iVar19;
    uVar26 = extraout_d0_02;
    uVar27 = extraout_var_02;
  }
  uVar22 = *(ulong *)(param_11 + 8);
  pbVar14 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x10);
  if (((byte)*param_11 & 1) == 0) {
    pbVar14 = param_11 + 1;
    uVar22 = (ulong)((byte)*param_11 >> 1);
  }
  auVar5._8_8_ = uVar27;
  auVar5._0_8_ = uVar26;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar5,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar14,uVar22,param_12,param_13,param_14,param_15,param_16);
  pbVar14 = param_11 + 0x79;
  pbVar33 = param_11 + 0x31;
  pbVar32 = param_11 + 0x61;
  uVar22 = 0;
  lVar20 = lVar17 + 0x18;
  uVar26 = extraout_d0_03;
  uVar27 = extraout_var_03;
  do {
    if (uVar22 != 0) {
      pbVar16 = pbVar14;
      uVar2 = (ulong)((byte)param_11[0x78] >> 1);
      if (((byte)param_11[0x78] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x88);
        uVar2 = *(ulong *)(param_11 + 0x80);
      }
      auVar6._8_8_ = uVar27;
      auVar6._0_8_ = uVar26;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_04;
      uVar27 = extraout_var_04;
    }
    pbVar16 = pbVar33;
    pbVar15 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              (ulong)((byte)param_11[0x30] >> 1);
    if (((byte)param_11[0x30] & 1) != 0) {
      pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x40);
      pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x38);
    }
    auVar7._8_8_ = uVar27;
    auVar7._0_8_ = uVar26;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar16,(long)pbVar15,param_12,param_13,param_14,param_15,param_16);
    if (uVar25 != 0) {
      *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
      *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar25;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (*(undefined8 *)(lVar17 + uVar22 * 8),param_2_00,param_3_00,param_4,param_5,param_6,
               param_7,param_8,param_9,extraout_x1_01,pbVar15,param_12,param_13,param_14,param_15,
               param_16);
    lVar24 = 0;
    uVar26 = extraout_d0_05;
    uVar27 = extraout_var_05;
    do {
      pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                (ulong)((byte)param_11[0x90] >> 1);
      pbVar15 = param_11 + 0x91;
      if (((byte)param_11[0x90] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x98);
        pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0xa0);
      }
      auVar8._8_8_ = uVar27;
      auVar8._0_8_ = uVar26;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar15,(long)pbVar16,param_12,param_13,param_14,param_15,
                 param_16);
      if (uVar25 != 0) {
        *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
        *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar25;
      }
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                (*(undefined8 *)(lVar20 + lVar24),param_2_00,param_3_00,param_4,param_5,param_6,
                 param_7,param_8,param_9,extraout_x1_02,pbVar16,param_12,param_13,param_14,param_15,
                 param_16);
      lVar24 = lVar24 + 0x18;
      uVar26 = extraout_d0_06;
      uVar27 = extraout_var_06;
    } while (lVar24 != 0x30);
    uVar2 = (ulong)((byte)param_11[0x48] >> 1);
    pbVar16 = param_11 + 0x49;
    if (((byte)param_11[0x48] & 1) != 0) {
      uVar2 = *(ulong *)(param_11 + 0x50);
      pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x58);
    }
    auVar9._8_8_ = extraout_var_06;
    auVar9._0_8_ = extraout_d0_06;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
    uVar26 = extraout_d0_07;
    uVar27 = extraout_var_07;
    if (uVar22 < 2) {
      pbVar16 = pbVar32;
      uVar2 = (ulong)((byte)param_11[0x60] >> 1);
      if (((byte)param_11[0x60] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x70);
        uVar2 = *(ulong *)(param_11 + 0x68);
      }
      auVar10._8_8_ = extraout_var_07;
      auVar10._0_8_ = extraout_d0_07;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_08;
      uVar27 = extraout_var_08;
    }
    cVar12 = (char)iVar19;
    uVar22 = uVar22 + 1;
    lVar20 = lVar20 + 8;
  } while (uVar22 != 3);
  uVar22 = (ulong)((byte)param_11[0x18] >> 1);
  pbVar14 = param_11 + 0x19;
  if (((byte)param_11[0x18] & 1) != 0) {
    uVar22 = *(ulong *)(param_11 + 0x20);
    pbVar14 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x28);
  }
  auVar11._8_8_ = uVar27;
  auVar11._0_8_ = uVar26;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar11,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar14,uVar22,param_12,param_13,param_14,param_15,param_16);
  if ((uVar30 & 1) == 0) {
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = uVar29;
  }
  if (uVar25 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)cVar12;
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
  }
  if (plVar31[5] == local_70) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040c52c  Eigen::internal::print_matrix<Eigen::Matrix<double,4,4,0,4,4>>  size=1092

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 4, 4, 0, 4, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 4, 4,
   0, 4, 4> const&, Eigen::IOFormat const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::internal::print_matrix<Eigen::Matrix<double,4,4,0,4,4>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,long param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  LogStreamBuf_vftable *pLVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char cVar12;
  long *plVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar15;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar23
  ;
  long lVar24;
  ulong uVar25;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 uVar26;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined4 in_stack_fffffffffffffe28;
  uint uVar30;
  long *plVar31;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar32;
  basic_ios<char,std::__ndk1::char_traits<char>> *this;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar33;
  byte in_stack_fffffffffffffe60;
  undefined7 in_stack_fffffffffffffe61;
  ulong in_stack_fffffffffffffe68;
  void *pvStack_190;
  undefined1 local_188 [16];
  long local_178;
  undefined1 auStack_170 [256];
  long local_70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar14;
  
  uVar27 = param_1_00._8_8_;
  uVar26 = param_1_00._0_8_;
  plVar31 = (long *)tpidr_el0;
  local_70 = plVar31[5];
  iVar19 = *(int *)(param_11 + 0xac);
  if (iVar19 == -2) {
    lVar17 = 0xf;
  }
  else if ((iVar19 == -1) || (lVar17 = (long)iVar19, iVar19 == 0)) {
    uVar29 = 0;
    uVar30 = 1;
    goto LAB_0040c5b4;
  }
  uVar30 = 0;
  uVar29 = *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10);
  *(long *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = lVar17;
LAB_0040c5b4:
  pbVar14 = param_11;
  lVar17 = param_10;
  if (((byte)param_11[0xb0] & 1) == 0) {
    lVar20 = 0;
    uVar25 = 0;
    pbVar23 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar18 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar24 = *(long *)(PTR_VTT_00522f08 + 0x48);
    this = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_170 + 0x68);
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    do {
      lVar21 = 0;
      uVar22 = uVar25;
      do {
        auVar28._8_8_ = pbVar14;
        auVar28._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)local_188,auVar28,param_12,param_13,param_14,param_15,param_16,uVar29,
                   CONCAT44(uVar30,in_stack_fffffffffffffe28),plVar31,(int)lVar20,lVar17,uVar18,
                   lVar24,this,CONCAT71(in_stack_fffffffffffffe61,in_stack_fffffffffffffe60),
                   in_stack_fffffffffffffe68);
        auVar4._8_8_ = extraout_var;
        auVar4._0_8_ = extraout_d0;
                    /* try { // try from 0040c628 to 0040c637 has its CatchHandler @ 0040c984 */
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                  (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (basic_ios<char,std::__ndk1::char_traits<char>> *)
                   (local_188 +
                   (long)((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                           *)(local_188._0_8_ + -0x20))->vfunction2),
                   (basic_ios<char,std::__ndk1::char_traits<char>> *)
                   (param_9 + *(long *)(*(long *)param_9 + -0x18)),pbVar14,param_12,param_13,
                   param_14,param_15,param_16);
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                  (*(undefined8 *)(param_10 + lVar21),param_2_00,param_3_00,param_4,param_5,param_6,
                   param_7,param_8,(basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                   extraout_x1,pbVar14,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c638 to 0040c643 has its CatchHandler @ 0040c980 */
        auVar3._8_8_ = extraout_var_00;
        auVar3._0_8_ = extraout_d0_00;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str
                  ((ulong *)&stack0xfffffffffffffe60,auVar3,param_2_00,param_3_00,param_4,param_5,
                   param_6,param_7,param_8,(long)auStack_170,extraout_x1_00,pbVar14,param_12,
                   param_13,param_14,param_15,param_16);
        if ((in_stack_fffffffffffffe60 & 1) == 0) {
          uVar25 = (ulong)(in_stack_fffffffffffffe60 >> 1);
          if ((long)(ulong)(in_stack_fffffffffffffe60 >> 1) <= (long)uVar22) {
            uVar25 = uVar22;
          }
        }
        else {
          uVar25 = in_stack_fffffffffffffe68;
          if ((long)in_stack_fffffffffffffe68 <= (long)uVar22) {
            uVar25 = uVar22;
          }
          operator_delete(pvStack_190);
        }
        local_188._0_8_ = pbVar23;
        *(undefined8 *)(local_188 + (long)pbVar23[-2].vfunction2) = uVar18;
        local_178 = lVar24;
        auStack_170._0_8_ = pLVar1;
        if ((auStack_170[0x40] & 1) != 0) {
          operator_delete((void *)auStack_170._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_170);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(this);
        lVar21 = lVar21 + 8;
        uVar22 = uVar25;
      } while (lVar21 != 0x20);
      param_10 = param_10 + 0x20;
      lVar20 = lVar20 + 1;
      uVar26 = extraout_d0_01;
      uVar27 = extraout_var_01;
    } while (lVar20 != 4);
  }
  else {
    uVar25 = 0;
  }
  pbVar33 = param_9 + *(long *)(*(long *)param_9 + -0x18);
  iVar19 = *(int *)(pbVar33 + 0x90);
  uVar18 = *(undefined8 *)(pbVar33 + 0x18);
  if (iVar19 == -1) {
    auVar4 = std::__ndk1::ios_base::getloc((locale *)local_188,(long)pbVar33);
                    /* try { // try from 0040c70c to 0040c72b has its CatchHandler @ 0040c970 */
    plVar13 = (long *)std::__ndk1::locale::use_facet
                                (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                 param_8,(locale *)local_188,(id *)PTR_id_00523140,pbVar14,param_12,
                                 param_13,param_14,param_15,param_16);
    cVar12 = (**(code **)(*plVar13 + 0x38))(plVar13,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar19 = (int)cVar12;
    *(int *)(pbVar33 + 0x90) = iVar19;
    uVar26 = extraout_d0_02;
    uVar27 = extraout_var_02;
  }
  uVar22 = *(ulong *)(param_11 + 8);
  pbVar14 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x10);
  if (((byte)*param_11 & 1) == 0) {
    pbVar14 = param_11 + 1;
    uVar22 = (ulong)((byte)*param_11 >> 1);
  }
  auVar5._8_8_ = uVar27;
  auVar5._0_8_ = uVar26;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar5,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar14,uVar22,param_12,param_13,param_14,param_15,param_16);
  pbVar14 = param_11 + 0x79;
  pbVar33 = param_11 + 0x31;
  uVar22 = 0;
  pbVar32 = param_11 + 0x61;
  uVar26 = extraout_d0_03;
  uVar27 = extraout_var_03;
  lVar20 = lVar17;
  do {
    if (uVar22 != 0) {
      pbVar16 = pbVar14;
      uVar2 = (ulong)((byte)param_11[0x78] >> 1);
      if (((byte)param_11[0x78] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x88);
        uVar2 = *(ulong *)(param_11 + 0x80);
      }
      auVar6._8_8_ = uVar27;
      auVar6._0_8_ = uVar26;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_04;
      uVar27 = extraout_var_04;
    }
    pbVar16 = pbVar33;
    pbVar15 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              (ulong)((byte)param_11[0x30] >> 1);
    if (((byte)param_11[0x30] & 1) != 0) {
      pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x40);
      pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x38);
    }
    auVar7._8_8_ = uVar27;
    auVar7._0_8_ = uVar26;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar16,(long)pbVar15,param_12,param_13,param_14,param_15,param_16);
    if (uVar25 != 0) {
      *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
      *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar25;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (*(undefined8 *)(lVar20 + uVar22 * 8),param_2_00,param_3_00,param_4,param_5,param_6,
               param_7,param_8,param_9,extraout_x1_01,pbVar15,param_12,param_13,param_14,param_15,
               param_16);
    lVar24 = 0x20;
    uVar26 = extraout_d0_05;
    uVar27 = extraout_var_05;
    do {
      pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                (ulong)((byte)param_11[0x90] >> 1);
      pbVar15 = param_11 + 0x91;
      if (((byte)param_11[0x90] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x98);
        pbVar15 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0xa0);
      }
      auVar8._8_8_ = uVar27;
      auVar8._0_8_ = uVar26;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar15,(long)pbVar16,param_12,param_13,param_14,param_15,
                 param_16);
      if (uVar25 != 0) {
        *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
        *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar25;
      }
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                (*(undefined8 *)(lVar17 + lVar24),param_2_00,param_3_00,param_4,param_5,param_6,
                 param_7,param_8,param_9,extraout_x1_02,pbVar16,param_12,param_13,param_14,param_15,
                 param_16);
      lVar24 = lVar24 + 0x20;
      uVar26 = extraout_d0_06;
      uVar27 = extraout_var_06;
    } while (lVar24 != 0x80);
    uVar2 = (ulong)((byte)param_11[0x48] >> 1);
    pbVar16 = param_11 + 0x49;
    if (((byte)param_11[0x48] & 1) != 0) {
      uVar2 = *(ulong *)(param_11 + 0x50);
      pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x58);
    }
    auVar9._8_8_ = extraout_var_06;
    auVar9._0_8_ = extraout_d0_06;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
    uVar26 = extraout_d0_07;
    uVar27 = extraout_var_07;
    if (uVar22 < 3) {
      pbVar16 = pbVar32;
      uVar2 = (ulong)((byte)param_11[0x60] >> 1);
      if (((byte)param_11[0x60] & 1) != 0) {
        pbVar16 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x70);
        uVar2 = *(ulong *)(param_11 + 0x68);
      }
      auVar10._8_8_ = extraout_var_07;
      auVar10._0_8_ = extraout_d0_07;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (long *)param_9,(long)pbVar16,uVar2,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_08;
      uVar27 = extraout_var_08;
    }
    cVar12 = (char)iVar19;
    uVar22 = uVar22 + 1;
    lVar17 = lVar17 + 8;
  } while (uVar22 != 4);
  uVar22 = (ulong)((byte)param_11[0x18] >> 1);
  pbVar14 = param_11 + 0x19;
  if (((byte)param_11[0x18] & 1) != 0) {
    uVar22 = *(ulong *)(param_11 + 0x20);
    pbVar14 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x28);
  }
  auVar11._8_8_ = uVar27;
  auVar11._0_8_ = uVar26;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar11,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar14,uVar22,param_12,param_13,param_14,param_15,param_16);
  if ((uVar30 & 1) == 0) {
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = uVar29;
  }
  if (uVar25 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)cVar12;
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
  }
  if (plVar31[5] == local_70) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485550  Eigen::internal::print_matrix<Eigen::Matrix<float,1,4,1,1,4>>  size=920

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<float, 1, 4, 1, 1, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<float, 1, 4,
   1, 1, 4> const&, Eigen::IOFormat const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::internal::print_matrix<Eigen::Matrix<float,1,4,1,1,4>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,float *param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  LogStreamBuf_vftable *pLVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  long *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar16
  ;
  ulong uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar20;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 uVar21;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined4 in_stack_fffffffffffffe38;
  uint uVar24;
  long *plVar25;
  long lVar26;
  basic_ios<char,std::__ndk1::char_traits<char>> *this;
  byte in_stack_fffffffffffffe60;
  undefined7 in_stack_fffffffffffffe61;
  ulong in_stack_fffffffffffffe68;
  void *in_stack_fffffffffffffe70;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffe78;
  long local_178;
  undefined1 auStack_170 [256];
  long local_70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar12;
  
  uVar19 = param_1_00._0_4_;
  uVar20 = param_1_00._4_4_;
  uVar21 = param_1_00._8_8_;
  plVar25 = (long *)tpidr_el0;
  local_70 = plVar25[5];
  iVar15 = *(int *)(param_11 + 0xac);
  if (iVar15 == -2) {
    lVar13 = 6;
  }
  else if ((iVar15 == -1) || (lVar13 = (long)iVar15, iVar15 == 0)) {
    uVar23 = 0;
    uVar24 = 1;
    goto LAB_004855d8;
  }
  uVar24 = 0;
  uVar23 = *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10);
  *(long *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = lVar13;
LAB_004855d8:
  pbVar12 = param_11;
  if (((byte)param_11[0xb0] & 1) == 0) {
    lVar13 = 0;
    pbVar16 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar14 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar26 = *(long *)(PTR_VTT_00522f08 + 0x48);
    this = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_170 + 0x68);
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    uVar17 = 0;
    do {
      auVar22._8_8_ = pbVar12;
      auVar22._0_8_ = 0x18;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&stack0xfffffffffffffe78,auVar22,param_12,param_13,param_14,param_15,param_16,
                 uVar23,CONCAT44(uVar24,in_stack_fffffffffffffe38),plVar25,(int)uVar14,lVar26,this,
                 CONCAT71(in_stack_fffffffffffffe61,in_stack_fffffffffffffe60),
                 in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_08;
                    /* try { // try from 00485640 to 0048564f has its CatchHandler @ 004858fc */
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (&stack0xfffffffffffffe78 + (long)in_stack_fffffffffffffe78[-2].vfunction2),
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (param_9 + *(long *)(*(long *)param_9 + -0x18)),pbVar12,param_12,param_13,param_14,
                 param_15,param_16);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                (*(float *)((long)param_10 + lVar13),param_2_00,param_3_00,param_4,param_5,param_6,
                 param_7,param_8,(basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                 extraout_x1,pbVar12,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00485650 to 0048565b has its CatchHandler @ 004858f8 */
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_09;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str((ulong *)&stack0xfffffffffffffe60,auVar4,param_2_00,param_3_00,param_4,param_5,param_6,
            param_7,param_8,(long)auStack_170,extraout_x1_00,pbVar12,param_12,param_13,param_14,
            param_15,param_16);
      if ((in_stack_fffffffffffffe60 & 1) == 0) {
        uVar18 = (ulong)(in_stack_fffffffffffffe60 >> 1);
        if ((long)(ulong)(in_stack_fffffffffffffe60 >> 1) <= (long)uVar17) {
          uVar18 = uVar17;
        }
      }
      else {
        uVar18 = in_stack_fffffffffffffe68;
        if ((long)in_stack_fffffffffffffe68 <= (long)uVar17) {
          uVar18 = uVar17;
        }
        operator_delete(in_stack_fffffffffffffe70);
      }
      in_stack_fffffffffffffe78 = pbVar16;
      *(undefined8 *)(&stack0xfffffffffffffe78 + (long)pbVar16[-2].vfunction2) = uVar14;
      local_178 = lVar26;
      auStack_170._0_8_ = pLVar1;
      if ((auStack_170[0x40] & 1) != 0) {
        operator_delete((void *)auStack_170._80_8_);
      }
      google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
      ~basic_ios<char,std::__ndk1::char_traits<char>>(this);
      lVar13 = lVar13 + 4;
      uVar17 = uVar18;
      uVar19 = extraout_s0_01;
      uVar20 = extraout_var_01;
      uVar21 = extraout_var_10;
    } while (lVar13 != 0x10);
  }
  else {
    uVar18 = 0;
  }
  pbVar2 = param_9 + *(long *)(*(long *)param_9 + -0x18);
  iVar15 = *(int *)(pbVar2 + 0x90);
  uVar14 = *(undefined8 *)(pbVar2 + 0x18);
  if (iVar15 == -1) {
    std::__ndk1::ios_base::getloc((locale *)&stack0xfffffffffffffe78,(long)pbVar2);
                    /* try { // try from 00485710 to 0048572f has its CatchHandler @ 004858e8 */
    auVar5._4_4_ = extraout_var_02;
    auVar5._0_4_ = extraout_s0_02;
    auVar5._8_8_ = extraout_var_11;
    std::__ndk1::locale::use_facet
              (auVar5,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
               (locale *)&stack0xfffffffffffffe78,(id *)PTR_id_00523140,pbVar12,param_12,param_13,
               param_14,param_15,param_16);
    cVar11 = (**(code **)(*extraout_x0 + 0x38))(extraout_x0,0x20);
    std::__ndk1::locale::~locale((locale *)&stack0xfffffffffffffe78);
    iVar15 = (int)cVar11;
    *(int *)(pbVar2 + 0x90) = iVar15;
    uVar19 = extraout_s0_03;
    uVar20 = extraout_var_03;
    uVar21 = extraout_var_12;
  }
  uVar17 = *(ulong *)(param_11 + 8);
  pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x10);
  if (((byte)*param_11 & 1) == 0) {
    pbVar12 = param_11 + 1;
    uVar17 = (ulong)((byte)*param_11 >> 1);
  }
  auVar6._4_4_ = uVar20;
  auVar6._0_4_ = uVar19;
  auVar6._8_8_ = uVar21;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)(ulong)((byte)param_11[0x30] >> 1)
  ;
  pbVar2 = param_11 + 0x31;
  if (((byte)param_11[0x30] & 1) != 0) {
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x38);
    pbVar2 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x40);
  }
  auVar7._4_4_ = extraout_var_04;
  auVar7._0_4_ = extraout_s0_04;
  auVar7._8_8_ = extraout_var_13;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar2,(long)pbVar12,param_12,param_13,param_14,param_15,param_16);
  if (uVar18 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
    *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            (*param_10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
             extraout_x1_01,pbVar12,param_12,param_13,param_14,param_15,param_16);
  lVar13 = 4;
  uVar19 = extraout_s0_05;
  uVar20 = extraout_var_05;
  uVar21 = extraout_var_14;
  do {
    pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              (ulong)((byte)param_11[0x90] >> 1);
    pbVar2 = param_11 + 0x91;
    if (((byte)param_11[0x90] & 1) != 0) {
      pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x98);
      pbVar2 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0xa0);
    }
    auVar8._4_4_ = uVar20;
    auVar8._0_4_ = uVar19;
    auVar8._8_8_ = uVar21;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar2,(long)pbVar12,param_12,param_13,param_14,param_15,param_16);
    if (uVar18 != 0) {
      *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
      *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (*(float *)((long)param_10 + lVar13),param_2_00,param_3_00,param_4,param_5,param_6,
               param_7,param_8,param_9,extraout_x1_02,pbVar12,param_12,param_13,param_14,param_15,
               param_16);
    lVar13 = lVar13 + 4;
    uVar19 = extraout_s0_06;
    uVar20 = extraout_var_06;
    uVar21 = extraout_var_15;
  } while (lVar13 != 0x10);
  uVar17 = (ulong)((byte)param_11[0x48] >> 1);
  pbVar12 = param_11 + 0x49;
  if (((byte)param_11[0x48] & 1) != 0) {
    uVar17 = *(ulong *)(param_11 + 0x50);
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x58);
  }
  auVar9._4_4_ = extraout_var_06;
  auVar9._0_4_ = extraout_s0_06;
  auVar9._8_8_ = extraout_var_15;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  uVar17 = (ulong)((byte)param_11[0x18] >> 1);
  pbVar12 = param_11 + 0x19;
  if (((byte)param_11[0x18] & 1) != 0) {
    uVar17 = *(ulong *)(param_11 + 0x20);
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x28);
  }
  auVar10._4_4_ = extraout_var_07;
  auVar10._0_4_ = extraout_s0_07;
  auVar10._8_8_ = extraout_var_16;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  if ((uVar24 & 1) == 0) {
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = uVar23;
  }
  if (uVar18 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)iVar15;
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar14;
  }
  if (plVar25[5] == local_70) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040b63c  Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>  size=320

/* void Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double, 3, 3, 0, 3, 3>, double,
   long>(Eigen::Matrix<double, 3, 3, 0, 3, 3> const&, long, long, Eigen::JacobiRotation<double>*,
   Eigen::JacobiRotation<double>*) */

void Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>
               (long param_1,long param_2,long param_3,double *param_4,
               JacobiRotation<double> *param_5)

{
  long lVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar3 = *(double *)(param_1 + (param_3 * 3 + param_2) * 8);
  dStack_78 = *(double *)(param_1 + param_2 * 0x20);
  dStack_68 = *(double *)(param_1 + (param_2 * 3 + param_3) * 8);
  local_80 = *(double *)(param_1 + param_3 * 0x20);
  if (2.2250738585072014e-308 <= ABS(dStack_68 - dVar3)) {
    dVar6 = (local_80 + dStack_78) / (dStack_68 - dVar3);
    dVar4 = SQRT(dVar6 * dVar6 + 1.0);
    dVar5 = 1.0 / dVar4;
    dVar6 = dVar6 / dVar4;
  }
  else {
    dVar6 = 1.0;
    dVar5 = 0.0;
  }
  if ((dVar5 != 0.0) || (local_60 = dVar3, dVar6 != 1.0)) {
    dVar4 = dVar5 * dStack_78;
    dStack_78 = dVar5 * dStack_68 + dStack_78 * dVar6;
    dStack_68 = dVar6 * dStack_68 - dVar4;
    local_60 = dVar5 * local_80 + dVar3 * dVar6;
    local_80 = dVar6 * local_80 - dVar5 * dVar3;
  }
  local_70 = dStack_78;
  dStack_58 = local_80;
  bVar2 = JacobiRotation<double>::makeJacobi(param_5,&dStack_78,&local_60,&local_80);
  dVar3 = *(double *)param_5;
  dVar4 = *(double *)(param_5 + 8);
  *param_4 = dVar6 * dVar3 + dVar4 * dVar5;
  param_4[1] = dVar5 * dVar3 - dVar6 * dVar4;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 0040c24c  Eigen::operator<<  size=468

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, Eigen::DenseBase<Eigen::Matrix<double, 4, 4, 0, 4, 4> > const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::operator<<(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,
                 long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined1 auVar8 [16];
  ulong local_190 [2];
  void *local_180;
  ulong local_178 [2];
  void *local_168;
  ulong local_160 [2];
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  ulong local_118 [2];
  void *local_108;
  IOFormat local_100 [16];
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar8 = FUN_002ca5f0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_118," ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c288 to 0040c297 has its CatchHandler @ 0040c510 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_130,
                        "\n",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c298 to 0040c2a7 has its CatchHandler @ 0040c4f8 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_148,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c2a8 to 0040c2b7 has its CatchHandler @ 0040c4e0 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_160,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c2b8 to 0040c2c7 has its CatchHandler @ 0040c4c8 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_178,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c2c8 to 0040c2db has its CatchHandler @ 0040c4b0 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_190,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040c2dc to 0040c30b has its CatchHandler @ 0040c498 */
  puVar3 = local_118;
  puVar4 = local_130;
  puVar5 = local_148;
  puVar6 = local_160;
  puVar7 = local_178;
  auVar8 = IOFormat::IOFormat(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                              local_100,0xffffffff,0,(byte *)puVar3,(byte *)puVar4,(byte *)puVar5,
                              (byte *)puVar6,(byte *)puVar7,(byte *)local_190,(IOFormat)0x20);
                    /* try { // try from 0040c30c to 0040c31b has its CatchHandler @ 0040c420 */
  pbVar2 = internal::print_matrix<Eigen::Matrix<double,4,4,0,4,4>>
                     (auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,(basic_ostream<char,std::__ndk1::char_traits<char>> *)local_100,
                      (ulong)puVar3,(long)puVar4,(ulong)puVar5,puVar6,puVar7);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_190[0] & 1) != 0) {
    operator_delete(local_180);
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040d3c0  Eigen::operator<<  size=468

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, Eigen::DenseBase<Eigen::Matrix<double, 3, 3, 0, 3, 3> > const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::operator<<(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,
                 long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined1 auVar8 [16];
  ulong local_190 [2];
  void *local_180;
  ulong local_178 [2];
  void *local_168;
  ulong local_160 [2];
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  ulong local_118 [2];
  void *local_108;
  IOFormat local_100 [16];
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar8 = FUN_002ca5f0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_118," ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d3fc to 0040d40b has its CatchHandler @ 0040d684 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_130,
                        "\n",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d40c to 0040d41b has its CatchHandler @ 0040d66c */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_148,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d41c to 0040d42b has its CatchHandler @ 0040d654 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_160,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d42c to 0040d43b has its CatchHandler @ 0040d63c */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_178,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d43c to 0040d44f has its CatchHandler @ 0040d624 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_190,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040d450 to 0040d47f has its CatchHandler @ 0040d60c */
  puVar3 = local_118;
  puVar4 = local_130;
  puVar5 = local_148;
  puVar6 = local_160;
  puVar7 = local_178;
  auVar8 = IOFormat::IOFormat(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                              local_100,0xffffffff,0,(byte *)puVar3,(byte *)puVar4,(byte *)puVar5,
                              (byte *)puVar6,(byte *)puVar7,(byte *)local_190,(IOFormat)0x20);
                    /* try { // try from 0040d480 to 0040d48f has its CatchHandler @ 0040d594 */
  pbVar2 = internal::print_matrix<Eigen::Matrix<double,3,3,0,3,3>>
                     (auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,(basic_ostream<char,std::__ndk1::char_traits<char>> *)local_100,
                      (ulong)puVar3,(long)puVar4,(ulong)puVar5,puVar6,puVar7);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_190[0] & 1) != 0) {
    operator_delete(local_180);
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


