// ipc-sdk-telemetry-prefs part 1 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a9c64  ApkLoader__src_ApkLoader__004a9c64  [source]
//   004a9c98  ApkLoader__FUN_004a9c98  [neighbor]
//   004a9cd8  ApkLoader__src_ApkLoader__004a9cd8  [source]
//   004080b4  Eigen::DenseStorage<double,-1,-1,-1,0>::resize  [symbol]
//   004090d4  Eigen::DenseStorage<double,-1,-1,1,0>::resize  [symbol]
//   00408168  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::PlainObjectBase<Eigen::Matrix<double,-1,-1,0,-1,-1>>  [symbol]
//   0040828c  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::resize  [symbol]
//   00408ad8  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,-1>const>>  [symbol]
//   00408be4  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::resize  [symbol]
//   00408898  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>::run  [symbol]
//   00409090  Eigen::internal::gemm_blocking_space<0,double,double,3,3,-1,1,false>::~gemm_blocking_space  [symbol]
//   00408d7c  Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>::evalTo<Eigen::Matrix<double,3,3,0,3,3>>  [symbol]
//   00408eac  Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>::scaleAndAddTo<Eigen::Matrix<double,3,3,0,3,3>>  [symbol]
//   00408a44  Eigen::internal::packetwise_redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double,3,-1,0,3,-1>const,2,-1,true>>,0>::run<__Float64x2_t>  [symbol]
//   00408cac  Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>::run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>  [symbol]
//   00408fa8  Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>,3,0>::run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>  [symbol]
//   00408354  Eigen::umeyama<Eigen::Matrix<double,3,-1,0,3,-1>,Eigen::Matrix<double,3,-1,0,3,-1>>  [symbol]
//   0030b040  Guardian::GKStateDump  [checklist]
//   0030b36c  Guardian::OnDeviceConfigUpdate  [checklist]
//   0030b4f0  Guardian::GKSyspropPeriodicRefresh  [checklist]
//   003a7254  Guardian::UpdateActiveTrackingMode  [checklist]
//   003a78b8  Guardian::SDKServerStateSnapshotSync  [checklist]
//   003ab778  Guardian::SpaceSwitchDialogSurfaceBounds  [checklist]
//   003ada3c  Guardian::BroadcastInfoToShell  [checklist]
//   003ade20  Guardian::SendToastNotification  [checklist]
//   003ae240  Guardian::CancelToastNotification  [checklist]
//   003ae4c0  Guardian::GetGuardianDialogDefinition  [checklist]
//   003ae6f8  Guardian::QueryParamValue  [checklist]
//   003ae9b0  Guardian::SetGuardianDialogAndDefinition  [checklist]
//   003af1a8  Guardian::SetCurrentProcessName  [checklist]
//   003afb10  Guardian::Sync3dofStateWithTrackingService  [checklist]
//   003bc938  Guardian::StatsThreadBody  [checklist]
//   003bfdb4  Guardian::DialogRequestedTelemetry  [checklist]
//   002de154  GuardianADBCommands__src_GuardianADBCommands__002de154  [source]

// ==== 004a9c64  src_ApkLoader__004a9c64  size=52

undefined8
src_ApkLoader__004a9c64
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = AAssetManager_open(param_1,param_2,3);
    return uVar1;
  }
  FUN_003d17a0("arvr/libraries/apkloader/cpp/ApkLoader.cpp","GetAsset called with null assetManager"
               ,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}


// ==== 004a9c98  FUN_004a9c98  size=64

bool FUN_004a9c98(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,long *param_11,
                 size_t *param_12,char *param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = src_ApkLoader__004a97fc
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,
                     (char *)param_11,param_12,param_13,param_14,param_15,param_16);
  bVar1 = src_ApkLoader__004a9cd8
                    (lVar2,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return bVar1;
}


// ==== 004a9cd8  src_ApkLoader__004a9cd8  size=204

bool src_ApkLoader__004a9cd8
               (long param_1,undefined8 param_2,long *param_3,size_t *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  void *__src;
  size_t __size;
  void *__dest;
  size_t *psVar2;
  
  *param_3 = 0;
  *param_4 = 0xffffffffffffffff;
  psVar2 = param_4;
  lVar1 = src_ApkLoader__004a9c64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (lVar1 == 0) {
    FUN_003d17a0("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t open %s",param_2,psVar2,
                 param_5,param_6,param_7,param_8);
  }
  else {
    __src = (void *)AAsset_getBuffer();
    __size = AAsset_getLength64(lVar1);
    __dest = malloc(__size);
    *param_3 = (long)__dest;
    if (__dest == (void *)0x0) {
      FUN_003d16fc("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t malloc %lld for %s",
                   __size,param_2,param_5,param_6,param_7,param_8);
    }
    else {
      memcpy(__dest,__src,__size);
      *param_4 = __size;
    }
    AAsset_close(lVar1);
  }
  return *param_3 != 0;
}


// ==== 004080b4  Eigen::DenseStorage<double,-1,-1,-1,0>::resize  size=180

/* Eigen::DenseStorage<double, -1, -1, -1, 0>::resize(long, long, long) */

void __thiscall
Eigen::DenseStorage<double,-1,-1,-1,0>::resize
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          DenseStorage<double,_1,_1,_1,0> *this,ulong param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void *pvVar1;
  bad_alloc *this_00;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  
  if (*(long *)(this + 0x10) * *(long *)(this + 8) - param_10 != 0) {
    uVar2 = param_10;
    uVar3 = param_11;
    uVar4 = param_12;
    if (*(long *)this != 0) {
      free(*(void **)(*(long *)this + -8));
      uVar2 = extraout_x1;
    }
    if ((long)param_10 < 1) {
      uVar5 = 0;
    }
    else {
      if ((param_10 >> 0x3d != 0) ||
         (pvVar1 = malloc(param_10 * 8 + 0x10), uVar2 = extraout_x1_00, pvVar1 == (void *)0x0)) {
LAB_00408124:
        this_00 = (bad_alloc *)
                  __cxa_allocate_exception(8,uVar2,uVar3,uVar4,param_13,param_14,param_15,param_16);
        std::bad_alloc::bad_alloc(this_00);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                    (long)this_00,PTR_typeinfo_00523118,
                    PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,uVar4,param_13
                    ,param_14,param_15,param_16);
      }
      uVar5 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar1;
      if (uVar5 == 0) goto LAB_00408124;
    }
    *(ulong *)this = uVar5;
  }
  *(undefined8 *)(this + 8) = param_11;
  *(undefined8 *)(this + 0x10) = param_12;
  return;
}


// ==== 004090d4  Eigen::DenseStorage<double,-1,-1,1,0>::resize  size=172

/* Eigen::DenseStorage<double, -1, -1, 1, 0>::resize(long, long, long) */

void Eigen::DenseStorage<double,-1,-1,1,0>::resize
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong *param_9,ulong param_10,ulong param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  bad_alloc *this;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  
  if (param_9[1] != param_10) {
    uVar2 = param_10;
    uVar3 = param_11;
    if (*param_9 != 0) {
      free(*(void **)(*param_9 - 8));
      uVar2 = extraout_x1;
    }
    if ((long)param_10 < 1) {
      uVar4 = 0;
    }
    else {
      if ((param_10 >> 0x3d != 0) ||
         (pvVar1 = malloc(param_10 * 8 + 0x10), uVar2 = extraout_x1_00, pvVar1 == (void *)0x0)) {
LAB_0040913c:
        this = (bad_alloc *)
               __cxa_allocate_exception(8,uVar2,uVar3,param_12,param_13,param_14,param_15,param_16);
        std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                    (long)this,PTR_typeinfo_00523118,
                    PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                    param_13,param_14,param_15,param_16);
      }
      uVar4 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar1;
      if (uVar4 == 0) goto LAB_0040913c;
    }
    *param_9 = uVar4;
  }
  param_9[1] = param_11;
  return;
}


// ==== 00408168  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::PlainObjectBase<Eigen::Matrix<double,-1,-1,0,-1,-1>>  size=264

/* Eigen::PlainObjectBase<Eigen::Matrix<double, 3, -1, 0, 3, -1>
   >::PlainObjectBase<Eigen::Matrix<double, -1, -1, 0, -1, -1>
   >(Eigen::DenseBase<Eigen::Matrix<double, -1, -1, 0, -1, -1> > const&) */

void __thiscall
Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::
PlainObjectBase<Eigen::Matrix<double,_1,_1,0,_1,_1>>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *this,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  bad_alloc *this_00;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  lVar4 = param_10[1];
  lVar5 = param_10[2];
  if ((lVar4 != 0) && (lVar5 != 0)) {
    lVar1 = 0;
    if (lVar5 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar5;
    }
    if (lVar1 < lVar4) {
      this_00 = (bad_alloc *)
                __cxa_allocate_exception(8,lVar4,lVar5,param_12,param_13,param_14,param_15,param_16)
      ;
      std::bad_alloc::bad_alloc(this_00);
      auVar2._8_8_ = extraout_var;
      auVar2._0_8_ = extraout_d0;
                    /* try { // try from 00408258 to 0040826f has its CatchHandler @ 00408270 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this_00,
                  PTR_typeinfo_00523118,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                  param_13,param_14,param_15,param_16);
    }
  }
                    /* try { // try from 004081a4 to 004081cf has its CatchHandler @ 00408270 */
  auVar2 = resize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,lVar4,
                  lVar5,param_12,param_13,param_14,param_15,param_16);
  puVar8 = (undefined8 *)*param_10;
  lVar4 = param_10[2];
  if ((param_10[1] != 3) || (*(long *)(this + 8) != lVar4)) {
    resize(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10[1],lVar4,
           param_12,param_13,param_14,param_15,param_16);
    lVar4 = *(long *)(this + 8);
  }
  puVar6 = *(undefined8 **)this;
  uVar3 = lVar4 * 3;
  uVar7 = uVar3;
  if ((long)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  uVar7 = uVar7 & 0xfffffffffffffffe;
  if (1 < (long)uVar3) {
    lVar5 = 0;
    puVar9 = puVar6;
    puVar10 = puVar8;
    do {
      uVar11 = *puVar10;
      lVar5 = lVar5 + 2;
      puVar9[1] = puVar10[1];
      *puVar9 = uVar11;
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar5 < (long)uVar7);
  }
  if ((long)(uVar7 + lVar4 * -3) < 0 != SBORROW8(uVar7,uVar3)) {
    lVar4 = lVar4 * 3 - uVar7;
    puVar6 = puVar6 + uVar7;
    puVar8 = puVar8 + uVar7;
    do {
      lVar4 = lVar4 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0040828c  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::resize  size=200

/* Eigen::PlainObjectBase<Eigen::Matrix<double, 3, -1, 0, 3, -1> >::resize(long, long) */

void __thiscall
Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *this,long param_10,long param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  void *pvVar2;
  bad_alloc *this_00;
  long extraout_x1;
  long extraout_x1_00;
  long lVar3;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  
  lVar3 = param_11;
  if ((param_10 != 0) && (param_11 != 0)) {
    lVar1 = 0;
    if (param_11 != 0) {
      lVar1 = 0x7fffffffffffffff / param_11;
    }
    if (lVar1 < param_10) goto LAB_00408310;
  }
  uVar4 = param_11 * param_10;
  if (*(long *)(this + 8) * 3 != uVar4) {
    if (*(long *)this != 0) {
      free(*(void **)(*(long *)this + -8));
      param_10 = extraout_x1;
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) ||
         (pvVar2 = malloc(uVar4 * 8 + 0x10), param_10 = extraout_x1_00, pvVar2 == (void *)0x0)) {
LAB_00408310:
        this_00 = (bad_alloc *)
                  __cxa_allocate_exception
                            (8,param_10,lVar3,param_12,param_13,param_14,param_15,param_16);
        std::bad_alloc::bad_alloc(this_00);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                    (long)this_00,PTR_typeinfo_00523118,
                    PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                    param_13,param_14,param_15,param_16);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_00408310;
    }
    *(ulong *)this = uVar4;
  }
  *(long *)(this + 8) = param_11;
  return;
}


// ==== 00408ad8  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,-1>const>>  size=240

/* Eigen::PlainObjectBase<Eigen::Matrix<double, 3, -1, 1, 3, -1>
   >::PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double, double>,
   Eigen::Matrix<double, 3, -1, 0, 3, -1> const, Eigen::Replicate<Eigen::Matrix<double, 3, 1, 0, 3,
   1>, 1, -1> const>
   >(Eigen::DenseBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double, double>,
   Eigen::Matrix<double, 3, -1, 0, 3, -1> const, Eigen::Replicate<Eigen::Matrix<double, 3, 1, 0, 3,
   1>, 1, -1> const> > const&) */

void __thiscall
Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::
PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,_1,0,3,_1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,_1>const>>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  bad_alloc *this_00;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  lVar2 = param_10[3];
  if (lVar2 != 0) {
    lVar3 = 0;
    if (lVar2 != 0) {
      lVar3 = 0x7fffffffffffffff / lVar2;
    }
    if (lVar3 < 3) {
      this_00 = (bad_alloc *)
                __cxa_allocate_exception
                          (8,param_10,lVar2,param_12,param_13,param_14,param_15,param_16);
      std::bad_alloc::bad_alloc(this_00);
      auVar1._8_8_ = extraout_var;
      auVar1._0_8_ = extraout_d0;
                    /* try { // try from 00408bb0 to 00408bc7 has its CatchHandler @ 00408bc8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this_00,
                  PTR_typeinfo_00523118,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                  param_13,param_14,param_15,param_16);
    }
  }
                    /* try { // try from 00408b0c to 00408b3b has its CatchHandler @ 00408bc8 */
  auVar1 = resize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,3,lVar2,
                  param_12,param_13,param_14,param_15,param_16);
  lVar3 = param_10[3];
  lVar2 = param_10[1];
  pdVar9 = *(double **)*param_10;
  if (*(long *)(this + 8) != lVar3) {
    resize(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,3,lVar3,param_12,
           param_13,param_14,param_15,param_16);
    lVar3 = *(long *)(this + 8);
  }
  lVar5 = *(long *)this;
  lVar4 = 0;
  lVar6 = lVar3 * 8;
  do {
    if (0 < lVar3) {
      lVar7 = 0;
      pdVar8 = pdVar9;
      do {
        *(double *)(lVar5 + lVar7 * 8) = *pdVar8 - *(double *)(lVar2 + lVar4 * 8);
        lVar3 = *(long *)(this + 8);
        lVar7 = lVar7 + 1;
        pdVar8 = pdVar8 + 3;
      } while (lVar7 < lVar3);
    }
    lVar4 = lVar4 + 1;
    pdVar9 = pdVar9 + 1;
    lVar5 = lVar5 + lVar6;
  } while (lVar4 != 3);
  return;
}


// ==== 00408be4  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::resize  size=200

/* Eigen::PlainObjectBase<Eigen::Matrix<double, 3, -1, 1, 3, -1> >::resize(long, long) */

void __thiscall
Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *this,long param_10,long param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  void *pvVar2;
  bad_alloc *this_00;
  long extraout_x1;
  long extraout_x1_00;
  long lVar3;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  
  lVar3 = param_11;
  if ((param_10 != 0) && (param_11 != 0)) {
    lVar1 = 0;
    if (param_11 != 0) {
      lVar1 = 0x7fffffffffffffff / param_11;
    }
    if (lVar1 < param_10) goto LAB_00408c68;
  }
  uVar4 = param_11 * param_10;
  if (*(long *)(this + 8) * 3 != uVar4) {
    if (*(long *)this != 0) {
      free(*(void **)(*(long *)this + -8));
      param_10 = extraout_x1;
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) ||
         (pvVar2 = malloc(uVar4 * 8 + 0x10), param_10 = extraout_x1_00, pvVar2 == (void *)0x0)) {
LAB_00408c68:
        this_00 = (bad_alloc *)
                  __cxa_allocate_exception
                            (8,param_10,lVar3,param_12,param_13,param_14,param_15,param_16);
        std::bad_alloc::bad_alloc(this_00);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                    (long)this_00,PTR_typeinfo_00523118,
                    PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                    param_13,param_14,param_15,param_16);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_00408c68;
    }
    *(ulong *)this = uVar4;
  }
  *(long *)(this + 8) = param_11;
  return;
}


// ==== 00408898  Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>::run  size=428

/* Eigen::internal::dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,
   3, 1, 0, 3, 1> >,
   Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::PartialReduxExpr<Eigen::Matrix<double, 3, -1, 0, 3, -1> const,
   Eigen::internal::member_sum<double, double>, 1> const,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double, 3, 1, 0,
   3, 1> const> const> >, Eigen::internal::assign_op<double, double>, 0>, 3,
   0>::run(Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,
   3, 1, 0, 3, 1> >,
   Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::PartialReduxExpr<Eigen::Matrix<double, 3, -1, 0, 3, -1> const,
   Eigen::internal::member_sum<double, double>, 1> const,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double, 3, 1, 0,
   3, 1> const> const> >, Eigen::internal::assign_op<double, double>, 0>&) */

void Eigen::internal::
     dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>
     ::run(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar4 = (ulong)param_1[3] >> 3 & 1;
  if ((param_1[3] & 7) != 0) {
    uVar4 = 3;
  }
  uVar10 = (ulong)~(uint)uVar4 & 2;
  if (uVar4 != 0) {
    uVar3 = 0;
    lVar5 = 3;
    do {
      plVar8 = *(long **)param_1[1];
      lVar6 = plVar8[1];
      if (lVar6 == 0) {
        dVar12 = 0.0;
      }
      else {
        lVar9 = *plVar8;
        dVar12 = *(double *)(lVar9 + uVar3 * 8);
        if (1 < lVar6) {
          lVar6 = lVar6 + -1;
          pdVar7 = (double *)(lVar9 + lVar5 * 8);
          do {
            lVar6 = lVar6 + -1;
            dVar12 = dVar12 + *pdVar7;
            pdVar7 = pdVar7 + 3;
          } while (lVar6 != 0);
        }
      }
      lVar5 = lVar5 + 1;
      *(double *)(*(long *)*param_1 + uVar3 * 8) = dVar12 * (double)((long *)param_1[1])[2];
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar4);
  }
  uVar3 = uVar10 + uVar4;
  if ((~(uint)uVar4 & 2) != 0) {
    lVar5 = uVar4 << 3;
    uVar11 = uVar4;
    do {
      puVar1 = (undefined8 *)param_1[1];
      plVar8 = (long *)*puVar1;
      lVar6 = *(long *)*param_1;
      local_78[0] = *plVar8 + lVar5;
      auVar13 = packetwise_redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double,3,-1,0,3,-1>const,2,-1,true>>,0>
                ::run<__Float64x2_t>(local_78,auStack_80,plVar8[1]);
      dVar12 = (double)puVar1[2];
      uVar11 = uVar11 + 2;
      ((double *)(lVar6 + lVar5))[1] = auVar13._8_8_ * dVar12;
      *(double *)(lVar6 + lVar5) = auVar13._0_8_ * dVar12;
      lVar5 = lVar5 + 0x10;
    } while (uVar11 < uVar3);
  }
  if (uVar3 < 3) {
    lVar5 = uVar4 + uVar10 + 3;
    do {
      plVar8 = *(long **)param_1[1];
      lVar6 = plVar8[1];
      if (lVar6 == 0) {
        dVar12 = 0.0;
      }
      else {
        lVar9 = *plVar8;
        dVar12 = *(double *)(lVar9 + uVar3 * 8);
        if (1 < lVar6) {
          lVar6 = lVar6 + -1;
          pdVar7 = (double *)(lVar9 + lVar5 * 8);
          do {
            lVar6 = lVar6 + -1;
            dVar12 = dVar12 + *pdVar7;
            pdVar7 = pdVar7 + 3;
          } while (lVar6 != 0);
        }
      }
      lVar5 = lVar5 + 1;
      *(double *)(*(long *)*param_1 + uVar3 * 8) = dVar12 * (double)((long *)param_1[1])[2];
      uVar3 = uVar3 + 1;
    } while (uVar3 != 3);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00409090  Eigen::internal::gemm_blocking_space<0,double,double,3,3,-1,1,false>::~gemm_blocking_space  size=68

/* Eigen::internal::gemm_blocking_space<0, double, double, 3, 3, -1, 1,
   false>::~gemm_blocking_space() */

void __thiscall
Eigen::internal::gemm_blocking_space<0,double,double,3,3,-1,1,false>::~gemm_blocking_space
          (gemm_blocking_space<0,double,double,3,3,_1,1,false> *this)

{
  if (*(long *)this != 0) {
    free(*(void **)(*(long *)this + -8));
  }
  if (*(long *)(this + 8) != 0) {
    free(*(void **)(*(long *)(this + 8) + -8));
    return;
  }
  return;
}


// ==== 00408d7c  Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>::evalTo<Eigen::Matrix<double,3,3,0,3,3>>  size=304

/* void 
   Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double,
   3, -1, 1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const>,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const>, Eigen::DenseShape,
   Eigen::DenseShape, 8>::evalTo<Eigen::Matrix<double, 3, 3, 0, 3, 3> >(Eigen::Matrix<double, 3, 3,
   0, 3, 3>&, Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double, double>,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double, 3, -1,
   1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&) */

void Eigen::internal::
     generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>
     ::evalTo<Eigen::Matrix<double,3,3,0,3,3>>
               (undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar8;
  undefined1 auStack_108 [8];
  double local_100 [2];
  long local_f0;
  long lStack_e8;
  long local_d8;
  double local_d0 [2];
  long local_c0;
  long *local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  long local_58;
  undefined1 auVar7 [16];
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)*param_3;
  if (plVar2[1] - 1U < 0xd) {
    dVar8 = *(double *)(param_2 + 0x18);
    plVar3 = *(long **)(param_2 + 0x20);
    lVar4 = 0;
    do {
      lVar5 = 0;
      do {
        local_c0 = plVar3[1];
        lStack_90 = plVar2[1];
        uStack_78 = 0;
        local_d0[0] = (double)(*plVar3 + local_c0 * lVar5 * 8);
        local_98 = *plVar2 + lStack_90 * lVar4 * 8;
        local_a8 = 0;
        local_b8 = plVar3;
        lStack_b0 = lVar5;
        lStack_a0 = local_c0;
        local_80 = plVar2;
        local_70 = lVar4;
        lStack_68 = lStack_90;
        if (lStack_90 == 0) {
          dVar6 = 0.0;
        }
        else {
          local_100[0] = local_d0[0];
          local_f0 = local_c0;
          lStack_e8 = local_98;
          local_d8 = lStack_90;
          auVar7 = redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>,3,0>
                   ::
                   run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,_1,1,3,_1>const,1,_1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,_1,1,3,_1>const>const,_1,1,true>const>>
                             ((long *)local_100,auStack_108,(long)local_d0);
          dVar6 = auVar7._0_8_;
        }
        param_1[lVar5] = dVar8 * dVar6;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 3);
      lVar4 = lVar4 + 1;
      param_1 = param_1 + 3;
    } while (lVar4 != 3);
  }
  else {
    param_1[8] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    local_d0[0] = 1.0;
    scaleAndAddTo<Eigen::Matrix<double,3,3,0,3,3>>
              ((long)param_1,param_2,param_3,local_d0,param_5,param_6,param_7,param_8);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00408eac  Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>::scaleAndAddTo<Eigen::Matrix<double,3,3,0,3,3>>  size=232

/* void 
   Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double,
   3, -1, 1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const>,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const>, Eigen::DenseShape,
   Eigen::DenseShape, 8>::scaleAndAddTo<Eigen::Matrix<double, 3, 3, 0, 3, 3> >(Eigen::Matrix<double,
   3, 3, 0, 3, 3>&, Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double, double>,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double, 3, -1,
   1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&, double const&) */

void Eigen::internal::
     generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>
     ::scaleAndAddTo<Eigen::Matrix<double,3,3,0,3,3>>
               (long param_1,long param_2,undefined8 *param_3,double *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  double dVar6;
  ulong local_90 [5];
  long local_68;
  long lStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_2 + 0x20);
  if (plVar2[1] != 0) {
    dVar4 = *(double *)(param_2 + 0x18);
    plVar3 = (long *)*param_3;
    uVar5 = 3;
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[3] = 3;
    local_90[2] = 3;
    dVar6 = *param_4 * dVar4;
    local_90[4] = plVar2[1];
    evaluateProductBlockingSizesHeuristic<double,double,1,long>
              (local_90 + 4,local_90 + 2,local_90 + 3,1,param_5,param_6,param_7,param_8);
    local_68 = local_90[4] * local_90[2];
    lStack_60 = local_90[3] * local_90[4];
                    /* try { // try from 00408f3c to 00408f5b has its CatchHandler @ 00408f94 */
    general_matrix_matrix_product<long,double,1,false,double,0,false,0>::run
              (dVar6,dVar4,uVar5,in_d3,in_d4,in_d5,in_d6,in_d7,3,3,plVar2[1],*plVar2,plVar2[1],
               *plVar3,plVar3[1],param_1,3,local_90);
    gemm_blocking_space<0,double,double,3,3,-1,1,false>::~gemm_blocking_space
              ((gemm_blocking_space<0,double,double,3,3,_1,1,false> *)local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00408a44  Eigen::internal::packetwise_redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double,3,-1,0,3,-1>const,2,-1,true>>,0>::run<__Float64x2_t>  size=148

/* __Float64x2_t Eigen::internal::packetwise_redux_impl<Eigen::internal::scalar_sum_op<double,
   double>, Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double, 3, -1, 0, 3, -1>
   const, 2, -1, true> >,
   0>::run<__Float64x2_t>(Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double, 3, -1,
   0, 3, -1> const, 2, -1, true> > const&, Eigen::internal::scalar_sum_op<double, double> const&,
   long) */

undefined1  [16]
Eigen::internal::
packetwise_redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::Matrix<double,3,-1,0,3,-1>const,2,-1,true>>,0>
::run<__Float64x2_t>(long *param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  
  if (param_3 != 0) {
    pdVar2 = (double *)*param_1;
    uVar3 = param_3 - 1U & 0xfffffffffffffffc;
    dVar8 = pdVar2[1];
    dVar7 = *pdVar2;
    if ((long)uVar3 < 2) {
      lVar6 = 1;
    }
    else {
      pdVar5 = pdVar2 + 6;
      lVar6 = 1;
      do {
        lVar6 = lVar6 + 4;
        dVar7 = dVar7 + pdVar5[-3] + *pdVar5 + pdVar5[3] + pdVar5[6];
        dVar8 = dVar8 + pdVar5[-2] + pdVar5[1] + pdVar5[4] + pdVar5[7];
        pdVar5 = pdVar5 + 0xc;
      } while (lVar6 < (long)uVar3);
      lVar6 = uVar3 + 1;
    }
    if (lVar6 < param_3) {
      lVar4 = param_3 - lVar6;
      pdVar2 = pdVar2 + lVar6 * 3;
      do {
        lVar4 = lVar4 + -1;
        dVar7 = dVar7 + *pdVar2;
        dVar8 = dVar8 + pdVar2[1];
        pdVar2 = pdVar2 + 3;
      } while (lVar4 != 0);
    }
    auVar1._8_8_ = dVar8;
    auVar1._0_8_ = dVar7;
    return auVar1;
  }
  return ZEXT816(0);
}


// ==== 00408cac  Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>::run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>  size=208

/* double Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double, double>,
   Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,
   Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const, 1, -1, true> >, 3,
   0>::run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,
   Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const, 1, -1, true>
   >(Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,
   Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const, 1, -1, true> > const&,
   Eigen::internal::scalar_sum_op<double, double> const&,
   Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>, Eigen::Matrix<double,
   3, -1, 1, 3, -1> const> const, 1, -1, true> const&) */

undefined1  [16]
Eigen::internal::
redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>
::
run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,_1,1,3,_1>const>const,1,_1,true>>
          (long *param_1,undefined8 param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar5 = *(ulong *)(param_3 + 0x28);
  lVar6 = param_1[4];
  lVar8 = *param_1;
  uVar9 = uVar5;
  uVar10 = uVar5;
  if ((long)uVar5 < 0) {
    uVar9 = uVar5 + 1;
    uVar10 = uVar5 + 3;
  }
  pdVar7 = (double *)(lVar8 + lVar6 * 8);
  if (uVar5 + 1 < 3) {
    dVar12 = *pdVar7 * *pdVar7;
  }
  else {
    uVar9 = uVar9 & 0xfffffffffffffffe;
    dVar12 = *pdVar7 * *pdVar7;
    dVar13 = pdVar7[1] * pdVar7[1];
    if (3 < (long)uVar5) {
      lVar11 = lVar8 + lVar6 * 8;
      uVar10 = uVar10 & 0xfffffffffffffffc;
      dVar14 = *(double *)(lVar11 + 0x10) * *(double *)(lVar11 + 0x10);
      dVar15 = *(double *)(lVar11 + 0x18) * *(double *)(lVar11 + 0x18);
      if (7 < (long)uVar5) {
        pdVar7 = (double *)(lVar11 + 0x30);
        lVar11 = 4;
        do {
          pdVar1 = pdVar7 + -2;
          pdVar2 = pdVar7 + -1;
          pdVar3 = pdVar7 + 1;
          dVar16 = *pdVar7;
          lVar11 = lVar11 + 4;
          pdVar7 = pdVar7 + 4;
          dVar12 = dVar12 + *pdVar1 * *pdVar1;
          dVar13 = dVar13 + *pdVar2 * *pdVar2;
          dVar14 = dVar14 + dVar16 * dVar16;
          dVar15 = dVar15 + *pdVar3 * *pdVar3;
        } while (lVar11 < (long)uVar10);
      }
      dVar12 = dVar14 + dVar12;
      dVar13 = dVar15 + dVar13;
      if ((long)uVar10 < (long)uVar9) {
        pdVar7 = (double *)(lVar8 + (lVar6 + uVar10) * 8);
        dVar15 = pdVar7[1];
        dVar14 = *pdVar7;
        dVar12 = dVar12 + dVar14 * dVar14;
        dVar13 = dVar13 + dVar15 * dVar15;
      }
    }
    dVar12 = dVar12 + dVar13;
    if ((long)uVar9 < (long)uVar5) {
      lVar11 = (long)uVar5 % 2;
      pdVar7 = (double *)(lVar8 + (lVar6 + uVar9) * 8);
      do {
        lVar11 = lVar11 + -1;
        dVar12 = dVar12 + *pdVar7 * *pdVar7;
        pdVar7 = pdVar7 + 1;
      } while (lVar11 != 0);
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar12;
  return auVar4;
}


// ==== 00408fa8  Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>,3,0>::run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>  size=232

/* double Eigen::internal::redux_impl<Eigen::internal::scalar_sum_op<double, double>,
   Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::Transpose<Eigen::Block<Eigen::Matrix<double, 3, -1, 1, 3, -1> const, 1, -1, true>
   const> const, Eigen::Block<Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const,
   -1, 1, true> const> >, 3, 0>::run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::Transpose<Eigen::Block<Eigen::Matrix<double, 3, -1, 1, 3, -1> const, 1, -1, true>
   const> const, Eigen::Block<Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const,
   -1, 1, true> const>
   >(Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::Transpose<Eigen::Block<Eigen::Matrix<double, 3, -1, 1, 3, -1> const, 1, -1, true>
   const> const, Eigen::Block<Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const,
   -1, 1, true> const> > const&, Eigen::internal::scalar_sum_op<double, double> const&,
   Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double, double>,
   Eigen::Transpose<Eigen::Block<Eigen::Matrix<double, 3, -1, 1, 3, -1> const, 1, -1, true> const>
   const, Eigen::Block<Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const, -1, 1,
   true> const> const&) */

undefined1  [16]
Eigen::internal::
redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>,3,0>
::
run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,_1,1,3,_1>const,1,_1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,_1,1,3,_1>const>const,_1,1,true>const>>
          (long *param_1,undefined8 param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  double *pdVar6;
  double *pdVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  uVar5 = *(ulong *)(param_3 + 0x40);
  pdVar6 = (double *)*param_1;
  uVar8 = uVar5;
  uVar9 = uVar5;
  if ((long)uVar5 < 0) {
    uVar8 = uVar5 + 1;
    uVar9 = uVar5 + 3;
  }
  if (uVar5 + 1 < 3) {
    dVar13 = *pdVar6 * *(double *)param_1[3];
  }
  else {
    pdVar7 = (double *)param_1[3];
    uVar8 = uVar8 & 0xfffffffffffffffe;
    dVar13 = *pdVar6 * *pdVar7;
    dVar14 = pdVar6[1] * pdVar7[1];
    if (3 < (long)uVar5) {
      uVar9 = uVar9 & 0xfffffffffffffffc;
      dVar15 = pdVar6[2] * pdVar7[2];
      dVar16 = pdVar6[3] * pdVar7[3];
      if (7 < (long)uVar5) {
        pdVar10 = pdVar7 + 6;
        pdVar11 = pdVar6 + 6;
        lVar12 = 4;
        do {
          pdVar1 = pdVar10 + -2;
          pdVar2 = pdVar10 + -1;
          pdVar3 = pdVar10 + 1;
          dVar17 = *pdVar10;
          lVar12 = lVar12 + 4;
          pdVar10 = pdVar10 + 4;
          dVar13 = dVar13 + *pdVar1 * pdVar11[-2];
          dVar14 = dVar14 + *pdVar2 * pdVar11[-1];
          dVar15 = dVar15 + dVar17 * *pdVar11;
          dVar16 = dVar16 + *pdVar3 * pdVar11[1];
          pdVar11 = pdVar11 + 4;
        } while (lVar12 < (long)uVar9);
      }
      dVar13 = dVar15 + dVar13;
      dVar14 = dVar16 + dVar14;
      if ((long)uVar9 < (long)uVar8) {
        dVar13 = dVar13 + pdVar7[uVar9] * pdVar6[uVar9];
        dVar14 = dVar14 + (pdVar7 + uVar9)[1] * (pdVar6 + uVar9)[1];
      }
    }
    dVar13 = dVar13 + dVar14;
    if ((long)uVar8 < (long)uVar5) {
      lVar12 = (long)uVar5 % 2;
      pdVar6 = pdVar6 + uVar8;
      pdVar7 = pdVar7 + uVar8;
      do {
        lVar12 = lVar12 + -1;
        dVar13 = dVar13 + *pdVar7 * *pdVar6;
        pdVar6 = pdVar6 + 1;
        pdVar7 = pdVar7 + 1;
      } while (lVar12 != 0);
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar13;
  return auVar4;
}


// ==== 00408354  Eigen::umeyama<Eigen::Matrix<double,3,-1,0,3,-1>,Eigen::Matrix<double,3,-1,0,3,-1>>  size=1272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Eigen::internal::umeyama_transform_matrix_type<Eigen::Matrix<double, 3, -1, 0, 3, -1>,
   Eigen::Matrix<double, 3, -1, 0, 3, -1> >::type Eigen::umeyama<Eigen::Matrix<double, 3, -1, 0, 3,
   -1>, Eigen::Matrix<double, 3, -1, 0, 3, -1> >(Eigen::MatrixBase<Eigen::Matrix<double, 3, -1, 0,
   3, -1> > const&, Eigen::MatrixBase<Eigen::Matrix<double, 3, -1, 0, 3, -1> > const&, bool) */

void __thiscall
Eigen::umeyama<Eigen::Matrix<double,3,_1,0,3,_1>,Eigen::Matrix<double,3,_1,0,3,_1>>
          (double *******param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,Eigen *this,Eigen *param_11,ulong param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  double *pdVar5;
  long lVar6;
  double *******pppppppdVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double *******pppppppdVar11;
  double dVar12;
  double ***********local_3c8;
  double ************local_3c0;
  undefined1 *puStack_3b8;
  double ************local_3b0;
  undefined8 uStack_3a8;
  double *******local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_370;
  long local_368;
  double *******local_360;
  double ************local_358;
  Eigen **local_350;
  undefined1 auStack_348 [8];
  double ************local_340;
  double ************ppppppppppppdStack_338;
  undefined1 *local_330;
  double ************local_328;
  double ***********local_320 [2];
  double local_310 [4];
  Eigen *local_2f0;
  double ***********pppppppppppdStack_2e8;
  double *******local_2e0 [2];
  long *local_2d0;
  Eigen **local_2c8;
  double ************local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double local_270;
  double dStack_268;
  double local_260;
  double dStack_258;
  double local_250;
  undefined4 local_248;
  undefined3 uStack_244;
  undefined4 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  double ******appppppdStack_178 [9];
  double ***********local_130;
  double ******ppppppdStack_128;
  double ******local_120;
  double ***********local_118;
  double local_110 [2];
  double ************local_100;
  Eigen **ppEStack_f8;
  double *******local_f0;
  double ***********local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  double ************local_c8;
  double *******pppppppdStack_c0;
  double *local_b8;
  double ************local_b0;
  double *local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  dVar9 = (double)*(long *)(this + 8);
  pppppppdVar11 = (double *******)(1.0 / dVar9);
  uVar4 = param_12;
  local_3c8 = (double ***********)&local_118;
  local_2f0 = this;
  local_2e0[0] = pppppppdVar11;
  local_100 = &local_3c8;
  ppEStack_f8 = &local_2f0;
  local_f0 = appppppdStack_178;
  local_e8 = (double ***********)&local_118;
  internal::
  dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>
  ::run(&local_100);
  local_3c8 = (double ***********)&local_130;
  local_2f0 = param_11;
  local_2e0[0] = pppppppdVar11;
  local_100 = &local_3c8;
  ppEStack_f8 = &local_2f0;
  local_f0 = appppppdStack_178;
  local_e8 = (double ***********)&local_130;
  auVar8 = internal::
           dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>
           ::run(&local_100);
  local_2e0[1] = *(double ********)(this + 8);
  local_2f0 = this;
  pppppppppppdStack_2e8 = (double ***********)&local_118;
  auVar8 = PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::
           PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,_1,0,3,_1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,_1>const>>
                     (auVar8,dVar9,param_4,param_5,param_6,param_7,param_8,param_9,
                      (PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *)&local_358,&local_2f0,
                      uVar4,param_13,param_14,param_15,param_16,param_17);
  local_2e0[1] = *(double ********)(param_11 + 8);
                    /* try { // try from 0040841c to 00408427 has its CatchHandler @ 00408864 */
  local_2f0 = param_11;
  pppppppppppdStack_2e8 = (double ***********)&local_130;
  PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::
  PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,_1,0,3,_1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,_1>const>>
            (auVar8,dVar9,param_4,param_5,param_6,param_7,param_8,param_9,
             (PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *)&local_368,&local_2f0,uVar4,
             param_13,param_14,param_15,param_16,param_17);
  local_2e0[0] = (double *******)0x0;
  local_2e0[1] = (double *******)0x0;
  local_2c8 = local_350;
  if (local_350 == (Eigen **)0x0) {
    dVar9 = 0.0;
  }
  else {
    local_e8 = (double ***********)0x0;
    local_e0 = 0;
    local_f0 = (double *******)0x0;
    local_100 = local_358;
    ppEStack_f8 = local_350;
                    /* try { // try from 0040844c to 0040845b has its CatchHandler @ 00408854 */
    local_2f0 = (Eigen *)&local_358;
    auVar8 = internal::
             redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>
             ::
             run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,_1,1,3,_1>const>const,1,_1,true>>
                       ((long *)&local_100,&local_3c8,(long)&local_2f0);
    dVar9 = auVar8._0_8_;
  }
  pppppppdVar7 = (double *******)0x1;
  do {
    local_2e0[1] = (double *******)0x0;
    local_2c8 = local_350;
    local_2f0 = (Eigen *)&local_358;
    if (local_350 == (Eigen **)0x0) {
      dVar12 = 0.0;
    }
    else {
      local_e0 = (long)local_350 * (long)pppppppdVar7;
      local_e8 = (double ***********)0x0;
      local_100 = local_358;
      ppEStack_f8 = local_350;
                    /* try { // try from 004084a0 to 004084af has its CatchHandler @ 0040886c */
      local_2e0[0] = pppppppdVar7;
      local_f0 = pppppppdVar7;
      auVar8 = internal::
               redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>
               ::
               run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,_1,1,3,_1>const>const,1,_1,true>>
                         ((long *)&local_100,&local_3c8,(long)&local_2f0);
      dVar12 = auVar8._0_8_;
    }
    pppppppdVar7 = (double *******)((long)pppppppdVar7 + 1);
    dVar9 = dVar9 + dVar12;
  } while (pppppppdVar7 != (double *******)0x3);
  local_2d0 = &local_368;
  local_2c0 = (double ************)&local_358;
  local_2e0[0] = local_360;
                    /* try { // try from 004084ec to 004084f7 has its CatchHandler @ 00408860 */
  local_2e0[1] = pppppppdVar11;
  internal::
  generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>
  ::evalTo<Eigen::Matrix<double,3,3,0,3,3>>
            (appppppdStack_178,(long)&local_2f0,&local_2c0,param_13,param_14,param_15,param_16,
             param_17);
  local_240 = 0;
  local_248 = 0;
  uStack_244 = 0;
  local_230 = 0xffffffffffffffff;
  uStack_228 = 0xffffffffffffffff;
  local_220 = 0;
                    /* try { // try from 00408510 to 00408523 has its CatchHandler @ 0040885c */
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute
            ((JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *)&local_2f0,(double *)appppppdStack_178,
             0x14);
  param_1_00[2] = (double ******)0x0;
  param_1_00[1] = (double ******)0x0;
  param_1_00[4] = (double ******)0x0;
  param_1_00[3] = (double ******)0x0;
  param_1_00[7] = (double ******)0x0;
  param_1_00[6] = (double ******)0x0;
  param_1_00[9] = (double ******)0x0;
  param_1_00[8] = (double ******)0x0;
  param_1_00[0xc] = (double ******)0x0;
  param_1_00[0xb] = (double ******)0x0;
  param_1_00[0xe] = (double ******)0x0;
  param_1_00[0xd] = (double ******)0x0;
  auVar8 = NEON_fmov(0x3ff0000000000000,8);
  local_b8 = &dStack_2a8;
  dVar12 = 1.0;
  local_310[1] = (double)auVar8._8_8_;
  local_310[0] = auVar8._0_8_;
  *param_1_00 = (double ******)0x3ff0000000000000;
  param_1_00[5] = (double ******)0x3ff0000000000000;
  param_1_00[10] = (double ******)0x3ff0000000000000;
  param_1_00[0xf] = (double ******)0x3ff0000000000000;
  local_310[2] = 1.0;
  if ((((double)local_2f0 * ((double)local_2d0 * local_2b0 - dStack_2b8 * (double)local_2c8) -
       (double)local_2e0[1] *
       (local_2b0 * (double)pppppppppppdStack_2e8 - dStack_2b8 * (double)local_2e0[0])) +
      ((double)local_2c8 * (double)pppppppppppdStack_2e8 - (double)local_2d0 * (double)local_2e0[0])
      * (double)local_2c0) *
      ((dStack_2a8 * (local_288 * dStack_268 - local_270 * dStack_280) -
       dStack_290 * (dStack_268 * local_2a0 - local_270 * local_298)) +
      (dStack_280 * local_2a0 - local_288 * local_298) * local_278) < 0.0) {
    dVar12 = -1.0;
    local_310[2] = -1.0;
  }
  uStack_3a8 = 0;
  local_3a0 = (double *******)0x0;
  local_398 = 4;
  puStack_3b8 = (undefined1 *)0x3;
  local_3c0 = (double ************)0x3;
  lVar6 = 0;
  pdVar5 = local_310;
  do {
    dVar10 = *pdVar5;
    lVar1 = lVar6 + 0x18;
    *(double *)((long)&ppEStack_f8 + lVar6) =
         *(double *)((long)&pppppppppppdStack_2e8 + lVar6) * dVar10;
    *(double *)((long)&local_100 + lVar6) = *(double *)((long)&local_2f0 + lVar6) * dVar10;
    *(double *)((long)&local_f0 + lVar6) = *(double *)((long)local_2e0 + lVar6) * dVar10;
    lVar6 = lVar1;
    pdVar5 = pdVar5 + 1;
  } while (lVar1 != 0x48);
  ppppppppppppdStack_338 = (double ************)&local_100;
  local_340 = local_320;
  local_330 = auStack_348;
  local_328 = &local_3c8;
  uStack_a0 = 3;
                    /* try { // try from 00408674 to 0040867b has its CatchHandler @ 00408858 */
  local_3c8 = (double ***********)param_1_00;
  local_3b0 = (double ************)param_1_00;
  local_320[0] = (double ***********)param_1_00;
  local_b0 = ppppppppppppdStack_338;
  local_a8 = local_b8;
  internal::
  dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double,3,3,0,3,3>,Eigen::DiagonalWrapper<Eigen::Matrix<double,3,1,0,3,1>const>,1>,Eigen::Transpose<Eigen::Matrix<double,3,3,0,3,3>const>,1>>,Eigen::internal::assign_op<double,double>,0>,4,0>
  ::run(&local_340);
  local_100 = (double ************)param_1_00;
  local_e8 = (double ***********)param_1_00;
  if ((param_12 & 1) == 0) {
    local_f0 = (double *******)0x3;
    ppEStack_f8 = (Eigen **)0x3;
    local_3c8 = (double ***********)(param_1_00 + 0xc);
    param_1_00[0xd] = ppppppdStack_128;
    *local_3c8 = (double **********)local_130;
    uStack_390 = _UNK_0020f008;
    local_398 = _DAT_0020f000;
    param_1_00[0xe] = local_120;
    local_340 = local_320;
    ppppppppppppdStack_338 = (double ************)&local_100;
    local_c8 = &local_118;
    local_330 = auStack_348;
    local_328 = &local_3c8;
    local_370 = 4;
    local_d8 = 0;
    uStack_d0 = 4;
    local_e0 = 0;
    local_a8 = (double *)0x3;
    local_3c0 = (double ************)0x3;
    uStack_380 = _UNK_0020f098;
    local_388 = _DAT_0020f090;
                    /* try { // try from 004087e8 to 004087ef has its CatchHandler @ 0040884c */
    local_3b0 = (double ************)local_3c8;
    local_3a0 = param_1_00;
    local_320[0] = local_3c8;
    pppppppdStack_c0 = param_1_00;
    local_b0 = local_c8;
    internal::
    dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,4,1,true>,-1,1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>,Eigen::Matrix<double,3,1,0,3,1>,1>>,Eigen::internal::sub_assign_op<double,double>,0>,3,0>
    ::run(&local_340);
  }
  else {
    local_340 = (double ************)
                ((1.0 / ((double)pppppppdVar11 * dVar9)) *
                (local_260 + dStack_258 + dVar12 * local_250));
    param_1_00[0xe] = local_120;
    dVar9 = (double)local_340 * (double)param_1_00[2] * (double)local_118;
    param_1_00[0xd] = ppppppdStack_128;
    param_1_00[0xc] = (double ******)local_130;
    lVar6 = 0x30;
    param_1_00[0xd] =
         (double ******)
         ((double)ppppppdStack_128 -
         ((double)param_1_00[1] * (double)local_340 * (double)local_118 +
          (double)param_1_00[5] * (double)local_340 * local_110[0] +
         (double)param_1_00[9] * (double)local_340 * local_110[1]));
    param_1_00[0xc] =
         (double ******)
         ((double)local_130 -
         ((double)*param_1_00 * (double)local_340 * (double)local_118 +
          (double)param_1_00[4] * (double)local_340 * local_110[0] +
         (double)param_1_00[8] * (double)local_340 * local_110[1]));
    pdVar5 = local_110;
    do {
      pdVar2 = (double *)((long)param_1_00 + lVar6);
      lVar6 = lVar6 + 0x20;
      dVar9 = dVar9 + *pdVar5 * (double)local_340 * *pdVar2;
      pdVar5 = pdVar5 + 1;
    } while (lVar6 != 0x70);
    local_3c8 = (double ***********)local_320;
    local_3c0 = (double ************)&local_340;
    local_f0 = (double *******)0x3;
    ppEStack_f8 = (Eigen **)0x3;
    puStack_3b8 = auStack_348;
    local_d8 = 0;
    uStack_d0 = 4;
    local_3b0 = (double ************)&local_100;
    local_e0 = 0;
    param_1_00[0xe] = (double ******)((double)param_1_00[0xe] - dVar9);
                    /* try { // try from 0040875c to 00408763 has its CatchHandler @ 00408850 */
    local_320[0] = (double ***********)param_1_00;
    internal::
    dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,-1,-1,0,4,4>>>,Eigen::internal::mul_assign_op<double,double>,0>,4,0>
    ::run(&local_3c8);
  }
  if (local_368 != 0) {
    free(*(void **)(local_368 + -8));
  }
  if (local_358 != (double ************)0x0) {
    free(local_358[-1]);
  }
  if (*(long *)(lVar3 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b040  FUN_0030b040  size=504

void FUN_0030b040(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  char *pcVar1;
  long lVar2;
  long *__ptr;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  int local_8c;
  char *local_88 [2];
  char *local_78;
  int local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = (long *)calloc(1,0x20);
  if (__ptr != (long *)0x0) {
    __ptr[1] = (long)"null";
    *(undefined4 *)(__ptr + 2) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)(__ptr + 2) = 7;
  }
                    /* try { // try from 0030b0bc to 0030b0cb has its CatchHandler @ 0030b238 */
  plVar3 = FUN_002feb18(__ptr,"GuardianGatekeeperAndSysPropMgr");
  auVar7 = extraout_q0;
  if (plVar3 != (long *)0x0) {
    auVar7 = FUN_002ff0c4(plVar3,0);
    *(undefined4 *)(plVar3 + 2) = 7;
  }
  if (DAT_0052af88 != (long *)0x0) {
    plVar6 = DAT_0052af88;
    do {
                    /* try { // try from 0030b11c to 0030b123 has its CatchHandler @ 0030b25c */
      uVar4 = (**(code **)(*param_10 + 0x58))(param_10,(int)plVar6[2]);
                    /* try { // try from 0030b12c to 0030b13b has its CatchHandler @ 0030b258 */
      FUN_0030aee8((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_88,extraout_q0_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   param_10,(long)(plVar6 + 3),1,param_13,param_14,param_15,param_16,param_17);
      pcVar1 = (char *)((ulong)local_88 | 1);
      if (((ulong)local_88[0] & 1) != 0) {
        pcVar1 = local_78;
      }
                    /* try { // try from 0030b14c to 0030b153 has its CatchHandler @ 0030b240 */
      plVar5 = FUN_002feb18(plVar3,pcVar1);
      auVar7 = extraout_q0_01;
      if (plVar5 != (long *)0x0) {
        auVar7 = FUN_002ff0c4(plVar5,0);
        pcVar1 = "IsContextPriorityExtensionPresent: true";
        if ((uVar4 & 1) == 0) {
          pcVar1 = "IsContextPriorityExtensionPresent: false";
        }
        *(undefined4 *)(plVar5 + 2) = 2;
        plVar5[1] = (long)(pcVar1 + 0x23);
      }
      if (((ulong)local_88[0] & 1) != 0) {
        operator_delete(local_78);
        auVar7 = extraout_q0_02;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  }
  local_88[0] = (char *)0x0;
  local_8c = 0;
  if (__ptr != (long *)0x0) {
    local_88[0] = (char *)0x0;
    local_8c = 0;
    local_6c = 0;
                    /* try { // try from 0030b1a8 to 0030b1f7 has its CatchHandler @ 0030b23c */
    FUN_002ff1dc((long)__ptr,0,(long *)local_88,&local_8c,&local_6c,0,1,param_17);
    local_8c = local_6c;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    auVar7 = extraout_q0_03;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,local_88[0]);
  free(local_88[0]);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0030b36c  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction10  size=288

void __thiscall
OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction10
          (GuardianGatekeeperAndSysPropMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 *param_10,int param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *this_00;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  long *plVar11;
  undefined8 extraout_x1;
  char *pcVar12;
  int **ppiVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 extraout_s0;
  undefined4 uVar17;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 uVar18;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar19;
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_84;
  undefined1 auStack_80 [8];
  int *local_78;
  long local_70 [2];
  long *local_60;
  undefined8 uStack_58;
  uint local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar12 = "~~OnDeviceConfigUpdate";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
               "~~OnDeviceConfigUpdate",param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
  this_00 = &(this->data).offset_0x58;
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_01;
  std::__ndk1::mutex::lock
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,extraout_x1,pcVar12,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  uVar17 = 0;
  uVar18 = 0;
  uVar19 = 0;
  local_70[1] = 0;
  local_70[0] = 0;
  uStack_58 = 0;
  local_60 = (long *)0x0;
  local_50 = 0x3f800000;
  pbVar15 = *(byte **)(param_1._0_8_ + 8);
  for (pbVar16 = *(byte **)param_1._0_8_; pbVar16 != pbVar15; pbVar16 = pbVar16 + 0x18) {
                    /* try { // try from 0030b3dc to 0030b3eb has its CatchHandler @ 0030b490 */
    auVar4._4_4_ = uVar18;
    auVar4._0_4_ = uVar17;
    auVar4._8_8_ = uVar19;
    auVar6._8_8_ = in_register_00005028;
    auVar6._0_8_ = in_d1;
    auVar9._8_8_ = in_register_00005048;
    auVar9._0_8_ = in_d2;
    FUN_0030c760(auVar4,auVar6,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,pbVar16,pbVar16,
                 param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    pbVar15 = *(byte **)(param_1._0_8_ + 8);
    uVar17 = extraout_s0_00;
    uVar18 = extraout_var_00;
    uVar19 = extraout_var_02;
  }
  local_78 = &local_84;
                    /* try { // try from 0030b404 to 0030b443 has its CatchHandler @ 0030b48c */
  ppiVar13 = &local_78;
  puVar14 = auStack_80;
  auVar3._4_4_ = uVar18;
  auVar3._0_4_ = uVar17;
  auVar3._8_8_ = uVar19;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  plVar11 = FUN_0030ca70(auVar3,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x8,
                         &local_84,&DAT_00239960,ppiVar13,puVar14,param_3._0_8_,param_3._8_8_,
                         param_4);
  if (plVar11 + 3 != local_70) {
    *(uint *)(plVar11 + 7) = local_50;
    auVar5._8_8_ = in_register_00005028;
    auVar5._0_8_ = in_d1;
    auVar8._8_8_ = in_register_00005048;
    auVar8._0_8_ = in_d2;
    FUN_0030cd3c(ZEXT416(local_50),auVar5,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,plVar11 + 3,local_60,
                 (long *)0x0,ppiVar13,puVar14,param_3._0_8_,param_3._8_8_,param_4);
  }
  *(undefined1 *)((long)&(this->data).offset_0x7b + 5) = 1;
  *(undefined4 *)((long)&(this->data).offset_0x180 + 4) = 1;
  FUN_002e5310(local_70);
  iVar10 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar10);
}


// ==== 0030b4f0  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction9  size=396

void __thiscall
OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction9
          (GuardianGatekeeperAndSysPropMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined *param_11,uint **param_12,undefined1 *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  GuardianSystem *this_01;
  long *plVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar19;
  undefined *puVar20;
  uint **ppuVar21;
  undefined1 *puVar22;
  GuardianGatekeeperAndSysPropMgr_vftable *pGVar23;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint uVar24;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar25;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar26;
  undefined8 in_register_00005008;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 uVar27;
  undefined8 in_d1;
  double dVar28;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar29 [16];
  undefined1 auStack_48 [8];
  uint *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this_00 = &(this->data).offset_0x58;
  auVar29._4_4_ = in_register_00005004;
  auVar29._0_4_ = in_s0;
  auVar29._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,param_1._0_8_,
             param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 0030b520 to 0030b64b has its CatchHandler @ 0030b67c */
  auVar29 = GuardianSystem::vfunction47(this_01);
  if (*(char *)((long)&(this->data).offset_0x7b + 5) == '\0') {
    if (*(char *)((long)&(this->data).offset_0x7b + 6) == '\0') {
      dVar8 = (double)(float)(double)CONCAT44(extraout_var,extraout_s0);
      dVar28 = dVar8 - (double)(this->data).offset_0x88;
      if (1.0 < dVar28) {
        (this->data).offset_0x88 = dVar8;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar8;
        FUN_0030add4(auVar3,dVar28,ZEXT816(0x3ff0000000000000),in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long *)this,auVar29._8_8_,(undefined *)param_1._8_8_,(uint **)param_2._0_8_,
                     (undefined1 *)param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      }
    }
    else {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                   "Updating Values For UseId Update",param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4);
      local_40 = &(this->data).offset_0x188;
      puVar20 = &DAT_00239960;
      ppuVar21 = &local_40;
      puVar22 = auStack_48;
      auVar4._4_4_ = extraout_var_03;
      auVar4._0_4_ = extraout_s0_03;
      auVar4._8_8_ = extraout_var_09;
      auVar11._8_8_ = in_register_00005048;
      auVar11._0_8_ = in_d2;
      plVar18 = FUN_0030ca70(auVar4,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,
                             &(this->data).offset_0x8,(int *)local_40,&DAT_00239960,ppuVar21,puVar22
                             ,param_3._0_8_,param_3._8_8_,param_4);
      puVar1 = &(this->data).offset_0x30;
      uVar19 = extraout_x1_01;
      uVar25 = extraout_s0_04;
      uVar26 = extraout_var_04;
      uVar27 = extraout_var_10;
      if (puVar1 != plVar18 + 3) {
        uVar24 = *(uint *)(plVar18 + 7);
        (this->data).offset_0x50 = uVar24;
        puVar20 = (undefined *)0x0;
        auVar9._8_8_ = in_register_00005028;
        auVar9._0_8_ = in_d1;
        auVar12._8_8_ = in_register_00005048;
        auVar12._0_8_ = in_d2;
        FUN_0030cd3c(ZEXT416(uVar24),auVar9,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,puVar1,
                     (long *)plVar18[5],(long *)0x0,ppuVar21,puVar22,param_3._0_8_,param_3._8_8_,
                     param_4);
        uVar19 = extraout_x1_02;
        uVar25 = extraout_s0_05;
        uVar26 = extraout_var_05;
        uVar27 = extraout_var_11;
      }
      auVar5._4_4_ = uVar26;
      auVar5._0_4_ = uVar25;
      auVar5._8_8_ = uVar27;
      auVar13._8_8_ = in_register_00005048;
      auVar13._0_8_ = in_d2;
      FUN_0030add4(auVar5,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,uVar19,puVar20,
                   ppuVar21,puVar22,param_3._0_8_,param_3._8_8_,param_4);
      *(undefined1 *)((long)&(this->data).offset_0x7b + 6) = 0;
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                 "Updating Values For GK Update",param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
    local_40 = &(this->data).offset_0x188;
    puVar20 = &DAT_00239960;
    ppuVar21 = &local_40;
    puVar22 = auStack_48;
    auVar6._4_4_ = extraout_var_00;
    auVar6._0_4_ = extraout_s0_00;
    auVar6._8_8_ = extraout_var_06;
    auVar14._8_8_ = in_register_00005048;
    auVar14._0_8_ = in_d2;
    plVar18 = FUN_0030ca70(auVar6,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,
                           &(this->data).offset_0x8,(int *)local_40,&DAT_00239960,ppuVar21,puVar22,
                           param_3._0_8_,param_3._8_8_,param_4);
    puVar1 = &(this->data).offset_0x30;
    uVar19 = extraout_x1;
    uVar25 = extraout_s0_01;
    uVar26 = extraout_var_01;
    uVar27 = extraout_var_07;
    if (puVar1 != plVar18 + 3) {
      uVar24 = *(uint *)(plVar18 + 7);
      (this->data).offset_0x50 = uVar24;
      puVar20 = (undefined *)0x0;
      auVar10._8_8_ = in_register_00005028;
      auVar10._0_8_ = in_d1;
      auVar15._8_8_ = in_register_00005048;
      auVar15._0_8_ = in_d2;
      FUN_0030cd3c(ZEXT416(uVar24),auVar10,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,puVar1,
                   (long *)plVar18[5],(long *)0x0,ppuVar21,puVar22,param_3._0_8_,param_3._8_8_,
                   param_4);
      uVar19 = extraout_x1_00;
      uVar25 = extraout_s0_02;
      uVar26 = extraout_var_02;
      uVar27 = extraout_var_08;
    }
    auVar7._4_4_ = uVar26;
    auVar7._0_4_ = uVar25;
    auVar7._8_8_ = uVar27;
    auVar16._8_8_ = in_register_00005048;
    auVar16._0_8_ = in_d2;
    FUN_0030add4(auVar7,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,uVar19,puVar20,
                 ppuVar21,puVar22,param_3._0_8_,param_3._8_8_,param_4);
    pGVar23 = this->vftablePtr;
    *(undefined1 *)((long)&(this->data).offset_0x7b + 5) = 0;
    (*pGVar23->vfunction6)(this);
  }
  iVar17 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar17);
}


// ==== 003a7254  src_GuardianSystem__003a7254  size=328

void src_GuardianSystem__003a7254
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 in_x2;
  char *pcVar5;
  undefined8 in_x3;
  ulong uVar6;
  undefined8 in_x4;
  ulong uVar7;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar8 [16];
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*(long *)param_9[0xb] + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_50);
                    /* try { // try from 003a72a4 to 003a72a7 has its CatchHandler @ 003a73b4 */
  lVar3 = (**(code **)(*(long *)CONCAT71(uStack_4f,local_50) + 0x68))();
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_48 + 1)), lVar4 == 0)) {
    (*local_48->vftablePtr->__cxa_pure_virtual)
              (local_48,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  uVar6 = (ulong)*(byte *)(lVar3 + 0x21);
  uVar7 = (ulong)*(byte *)(lVar3 + 0x20);
  pcVar5 = "3dof_log: UpdateActiveTrackingMode: %i, %i";
  auVar8 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                        "3dof_log: UpdateActiveTrackingMode: %i, %i",uVar6,uVar7,in_x5,in_x6,in_x7);
  if (*(char *)(lVar3 + 0x21) == *(char *)(lVar3 + 0x20)) {
    if (*(char *)(lVar3 + 0x21) != '\0') {
      FUN_002ca5f0(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&local_50
                   ,"notif_3dof_enabled",pcVar5,uVar6,uVar7,in_x5,in_x6,in_x7);
                    /* try { // try from 003a7328 to 003a7337 has its CatchHandler @ 003a739c */
      (**(code **)(*param_9 + 0x260))(param_9,&local_50,0xffffffff);
      if ((local_50 & 1) != 0) {
        operator_delete(local_40);
      }
    }
  }
  else {
    plVar2 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
    (**(code **)(*plVar2 + 0x200))(plVar2,*(char *)(lVar3 + 0x20) == '\0');
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a78b8  src_GuardianSystem__003a78b8  size=600

void src_GuardianSystem__003a78b8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,uint *param_10,uint *param_11,ulong param_12,
               ulong param_13,void *param_14,void *param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 extraout_x1;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 in_stack_ffffffffffffff40;
  byte in_stack_ffffffffffffff48;
  undefined7 in_stack_ffffffffffffff49;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  *in_stack_ffffffffffffff50;
  uint in_stack_ffffffffffffff58;
  undefined4 uStack_a4;
  byte in_stack_ffffffffffffff60;
  undefined7 in_stack_ffffffffffffff61;
  undefined8 in_stack_ffffffffffffff68;
  void *in_stack_ffffffffffffff70;
  byte in_stack_ffffffffffffff78;
  undefined7 in_stack_ffffffffffffff79;
  undefined8 in_stack_ffffffffffffff80;
  void *in_stack_ffffffffffffff88;
  byte local_70;
  void *local_60;
  long local_58;
  
  uVar9 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  auVar10 = FUN_003a7b9c(param_9,*param_10,*param_11);
  pcVar5 = (char *)param_11;
  auVar11 = FUN_003a75f8(auVar10,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = uVar14;
  src_GuardianSystem__003a7c48
            (auVar11,uVar12,auVar10,param_4,param_5,param_6,param_7,param_8,param_9,param_11);
  auVar10 = extraout_q0;
  if (*param_10 != *param_11) {
    auVar10 = FUN_003a7ce8((ulong *)&stack0xffffffffffffff90,extraout_q0,uVar12,uVar14,param_4,
                           param_5,param_6,param_7,param_8,param_9,*param_11,(ulong)pcVar5,param_12,
                           param_13,param_14,param_15,param_16);
    uVar1 = *param_10;
    uVar2 = *param_11;
                    /* try { // try from 003a7938 to 003a794b has its CatchHandler @ 003a7b80 */
    FUN_003a7ce8((ulong *)&stack0xffffffffffffff78,auVar10,uVar12,uVar14,param_4,param_5,param_6,
                 param_7,param_8,param_9,uVar1,(ulong)pcVar5,param_12,param_13,param_14,param_15,
                 param_16);
    param_14 = (void *)((ulong)&stack0xffffffffffffff78 | 1);
    if ((in_stack_ffffffffffffff78 & 1) != 0) {
      param_14 = in_stack_ffffffffffffff88;
    }
    param_15 = (void *)((ulong)&stack0xffffffffffffff90 | 1);
    if ((local_70 & 1) != 0) {
      param_15 = local_60;
    }
                    /* try { // try from 003a7974 to 003a7993 has its CatchHandler @ 003a7b68 */
    pcVar5 = "GuardianSDKServerStateSnapshot::Sync: Flags changed: %u, %u, %s to %s";
    param_12 = (ulong)uVar1;
    param_13 = (ulong)uVar2;
    auVar10 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                           "GuardianSDKServerStateSnapshot::Sync: Flags changed: %u, %u, %s to %s",
                           param_12,param_13,param_14,param_15,param_16);
    if ((in_stack_ffffffffffffff78 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff88);
      auVar10 = extraout_q0_00;
    }
                    /* try { // try from 003a79a4 to 003a79b3 has its CatchHandler @ 003a7b64 */
    FUN_002ca5f0(auVar10,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffff60,"Misc/System State Flags",pcVar5,param_12,
                 param_13,param_14,param_15,param_16);
                    /* try { // try from 003a79b4 to 003a79c3 has its CatchHandler @ 003a7b50 */
    auVar15._8_8_ = pcVar5;
    auVar15._0_8_ = 0x2c;
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff90,auVar15,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffff40,
               CONCAT71(in_stack_ffffffffffffff49,in_stack_ffffffffffffff48),
               in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
               CONCAT71(in_stack_ffffffffffffff61,in_stack_ffffffffffffff60),
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
               CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
               in_stack_ffffffffffffff80,in_stack_ffffffffffffff88);
                    /* try { // try from 003a79c4 to 003a79cf has its CatchHandler @ 003a7b40 */
    auVar11._8_8_ = uVar13;
    auVar11._0_8_ = uVar12;
    FUN_002fd704(extraout_q0_01,auVar11,uVar14,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffff60,(long *)&stack0xffffffffffffff78,pcVar5,param_12,param_13,
                 param_14,param_15,param_16);
    auVar10 = FUN_002d23dc((long *)&stack0xffffffffffffff78);
    if ((in_stack_ffffffffffffff60 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff70);
      auVar10 = extraout_q0_02;
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
      auVar10 = extraout_q0_03;
    }
  }
  if (*(long *)(param_10 + 2) != *(long *)(param_11 + 2)) {
    auVar10 = FUN_003a7e94((ulong *)&stack0xffffffffffffff90,auVar10,uVar12,uVar14,param_4,param_5,
                           param_6,param_7,param_8,param_9,(uint)*(long *)(param_11 + 2),
                           (ulong)pcVar5,param_12,param_13,param_14,param_15,param_16);
    uVar9 = *(undefined8 *)(param_10 + 2);
    uVar8 = *(undefined8 *)(param_11 + 2);
                    /* try { // try from 003a7a20 to 003a7a33 has its CatchHandler @ 003a7b3c */
    FUN_003a7e94((ulong *)&stack0xffffffffffffff78,auVar10,uVar12,uVar14,param_4,param_5,param_6,
                 param_7,param_8,param_9,(uint)uVar9,(ulong)pcVar5,param_12,param_13,param_14,
                 param_15,param_16);
    pvVar6 = (void *)((ulong)&stack0xffffffffffffff78 | 1);
    if ((in_stack_ffffffffffffff78 & 1) != 0) {
      pvVar6 = in_stack_ffffffffffffff88;
    }
    pvVar7 = (void *)((ulong)&stack0xffffffffffffff90 | 1);
    if ((local_70 & 1) != 0) {
      pvVar7 = local_60;
    }
                    /* try { // try from 003a7a5c to 003a7a7b has its CatchHandler @ 003a7b38 */
    pcVar5 = "GuardianSDKServerStateSnapshot::Sync: Flags2 changed: %lu, %lu, %s to %s";
    auVar10 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                           "GuardianSDKServerStateSnapshot::Sync: Flags2 changed: %lu, %lu, %s to %s"
                           ,uVar9,uVar8,pvVar6,pvVar7,param_16);
    if ((in_stack_ffffffffffffff78 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff88);
      auVar10 = extraout_q0_04;
    }
                    /* try { // try from 003a7a8c to 003a7a9b has its CatchHandler @ 003a7b34 */
    FUN_002ca5f0(auVar10,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffff48,"Misc/System State Flags 2",pcVar5,uVar9,uVar8,
                 pvVar6,pvVar7,param_16);
                    /* try { // try from 003a7a9c to 003a7aab has its CatchHandler @ 003a7b20 */
    auVar16._8_8_ = pcVar5;
    auVar16._0_8_ = 0x2c;
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff90,auVar16,uVar9,uVar8,pvVar6,pvVar7,param_16,
               in_stack_ffffffffffffff40,
               CONCAT71(in_stack_ffffffffffffff49,in_stack_ffffffffffffff48),
               in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
               CONCAT71(in_stack_ffffffffffffff61,in_stack_ffffffffffffff60),
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
               CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
               in_stack_ffffffffffffff80,in_stack_ffffffffffffff88);
                    /* try { // try from 003a7aac to 003a7ab7 has its CatchHandler @ 003a7b10 */
    auVar4._8_8_ = uVar13;
    auVar4._0_8_ = uVar12;
    FUN_002fd704(extraout_q0_05,auVar4,uVar14,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffff48,(long *)&stack0xffffffffffffff78,pcVar5,uVar9,uVar8,pvVar6
                 ,pvVar7,param_16);
    FUN_002d23dc((long *)&stack0xffffffffffffff78);
    if ((in_stack_ffffffffffffff48 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_a4,in_stack_ffffffffffffff58));
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ab778  FUN_003ab778  size=744

void FUN_003ab778(long param_1,undefined1 *param_2)

{
  char *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 in_x2;
  undefined1 *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar6 + 0x18))(&local_68);
                    /* try { // try from 003ab7d4 to 003ab7d7 has its CatchHandler @ 003aba6c */
  puVar7 = (uint *)(**(code **)(*local_68 + 0x28))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar8 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar9 = (**(code **)(*plVar6 + 0x130))();
  if ((uVar9 & 1) != 0) {
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    uVar9 = (**(code **)(*plVar6 + 0x2a0))();
    if ((uVar9 & 1) == 0) {
      bVar4 = FUN_003c8bec(*puVar7,1);
      uVar5 = bVar4 ^ 1;
      goto LAB_003ab864;
    }
  }
  uVar5 = 0;
LAB_003ab864:
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar6 + 0x18))(&local_68);
                    /* try { // try from 003ab890 to 003ab89b has its CatchHandler @ 003aba68 */
  uVar9 = (ulong)uVar5;
  (**(code **)(*local_68 + 0x1c0))(local_68,4);
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar8 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_00,uVar9,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  pcVar1 = (char *)(param_1 + 0xcca4);
  if (uVar5 == 0) {
    *pcVar1 = '\0';
  }
  else if (*pcVar1 == '\0') {
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    plVar6 = (long *)(**(code **)(*plVar6 + 0x270))();
    plVar10 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))(*(long **)(param_1 + 0x58));
    (**(code **)(*plVar10 + 0x150))(auStack_78);
                    /* try { // try from 003ab930 to 003ab963 has its CatchHandler @ 003aba60 */
    plVar10 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    in_x4 = (**(code **)(*plVar10 + 0x30))();
    in_x3 = auStack_78;
    (**(code **)(*plVar6 + 0x48))(plVar6,"guardian_space_switch_dialog_shown");
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar8 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_01,puVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    *pcVar1 = '\x01';
    *param_2 = 1;
  }
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar6 + 0x18))(&local_68);
                    /* try { // try from 003ab9d8 to 003ab9ff has its CatchHandler @ 003aba70 */
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar5 = (**(code **)(*plVar6 + 0x120))();
  uVar9 = (ulong)(uVar5 & 1);
  (**(code **)(*local_68 + 0x1b8))(local_68,0x8000000);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar8 == 0)) {
    (*local_60->vftablePtr->__cxa_pure_virtual)
              (local_60,extraout_x1_02,uVar9,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ada3c  OVR::Guardian::GuardianSystem::vfunction76  size=868

void __thiscall
OVR::Guardian::GuardianSystem::vfunction76
          (GuardianSystem *this,undefined1 param_1 [16],byte *param_2,byte *param_3,byte *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          byte *param_10,byte *param_11,byte *param_12,byte *param_13,byte *param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *__n;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  char *pcVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar12 [16];
  undefined8 auStack_d0 [2];
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 auStack_a0 [2];
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  long *local_78;
  byte *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((this->data).offset_0x108 == 0) goto LAB_003add64;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  pcVar2 = (char *)param_1._8_8_;
  pbVar10 = param_2;
  pbVar8 = param_4;
  auVar12 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                         param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar12._8_8_;
  auVar11 = extraout_q0;
  if ((long *)0xffffffffffffffef < __n) goto LAB_003add94;
  if (__n < (long *)0x17) {
    pbVar10 = (byte *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n != (long *)0x0) goto LAB_003adb10;
  }
  else {
    pbVar10 = (byte *)operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (ulong)(__n + 2) & 0xfffffffffffffff0,__n,pcVar2,pbVar10,param_3,
                                   pbVar8,param_5,param_6);
    local_80 = (ulong)(__n + 2) & 0xfffffffffffffff0 | 1;
    local_78 = __n;
    local_70 = pbVar10;
LAB_003adb10:
    memcpy(pbVar10,auVar12._0_8_,(size_t)__n);
  }
  pbVar10[(long)__n] = 0;
  param_3 = *(byte **)(param_2 + 0x10);
  pbVar10 = (byte *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pbVar10 = local_70;
  }
  pbVar8 = *(byte **)(param_4 + 0x10);
  if ((*param_2 & 1) == 0) {
    param_3 = param_2 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar8 = param_4 + 1;
  }
                    /* try { // try from 003adb5c to 003adb73 has its CatchHandler @ 003ade08 */
  pcVar2 = "[%s] GuardianSystem::BroadcastInfoToShell %s %s";
  auVar11 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] GuardianSystem::BroadcastInfoToShell %s %s",pbVar10,param_3,pbVar8,
                         param_5,param_6);
  uVar5 = extraout_x1;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
    uVar5 = extraout_x1_00;
    auVar11 = extraout_q0_00;
  }
  if ((this->data).offset_0x140 != -1) {
    uVar5 = 0x730;
    src_JniUtils__00317c04
              (&local_80,(long *)(this->data).offset_0xe8,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x730,param_3,
               pbVar8,param_5,param_6);
    lVar9 = *(long *)(param_1._0_8_ + 0x10);
    if ((*(byte *)param_1._0_8_ & 1) == 0) {
      lVar9 = param_1._0_8_ + 1;
    }
                    /* try { // try from 003adbc0 to 003adbc7 has its CatchHandler @ 003ade00 */
    src_JniUtils__00318b04(&local_90,local_78,lVar9,uVar5,param_3,pbVar8,param_5,param_6);
    if (((this->data).offset_0xa8 & 1) == 0) {
      pvVar3 = &(this->data).field_0xa9;
    }
    else {
      pvVar3 = (this->data).offset_0xb8;
    }
                    /* try { // try from 003adc24 to 003adc2b has its CatchHandler @ 003adde4 */
    src_JniUtils__00318b04(auStack_a0,local_78,pvVar3,uVar5,param_3,pbVar8,param_5,param_6);
    lVar9 = *(long *)(param_1._8_8_ + 0x10);
    if ((*(byte *)param_1._8_8_ & 1) == 0) {
      lVar9 = param_1._8_8_ + 1;
    }
                    /* try { // try from 003adc40 to 003adc47 has its CatchHandler @ 003addd4 */
    src_JniUtils__00318b04(&uStack_b0,local_78,lVar9,uVar5,param_3,pbVar8,param_5,param_6);
    pbVar10 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar10 = *(byte **)(param_2 + 0x10);
    }
                    /* try { // try from 003adc60 to 003adc67 has its CatchHandler @ 003addc4 */
    src_JniUtils__00318b04(&uStack_c0,local_78,pbVar10,uVar5,param_3,pbVar8,param_5,param_6);
    pbVar10 = param_4 + 1;
    if ((*param_4 & 1) != 0) {
      pbVar10 = *(byte **)(param_4 + 0x10);
    }
                    /* try { // try from 003adc80 to 003adc87 has its CatchHandler @ 003addb4 */
    src_JniUtils__00318b04(auStack_d0,local_78,pbVar10,uVar5,param_3,pbVar8,param_5,param_6);
    uVar5 = (this->data).offset_0xf0;
    uVar4 = (this->data).offset_0x108;
    uVar6 = (ulong)(uint)(this->data).offset_0x140;
    uVar7 = local_88;
                    /* try { // try from 003adcac to 003adcbb has its CatchHandler @ 003adda4 */
    FUN_003a9850(local_78,(this->data).offset_0xf8,uVar4,uVar5,uVar6,local_88,local_a8,local_b8);
    src_JniUtils__00318d18(auStack_d0,extraout_x1_01,uVar4,uVar5,uVar6,uVar7,local_a8,local_b8);
    src_JniUtils__00318d18(&uStack_c0,extraout_x1_02,uVar4,uVar5,uVar6,uVar7,local_a8,local_b8);
    src_JniUtils__00318d18(&uStack_b0,extraout_x1_03,uVar4,uVar5,uVar6,uVar7,local_a8,local_b8);
    src_JniUtils__00318d18(auStack_a0,extraout_x1_04,uVar4,uVar5,uVar6,uVar7,local_a8,local_b8);
    src_JniUtils__00318d18(&local_90,extraout_x1_05,uVar4,uVar5,uVar6,uVar7,local_a8,local_b8);
    src_JniUtils__00317c80(&local_80);
    goto LAB_003add64;
  }
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  auVar12 = FUN_002e2f90(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,uVar5,
                         pcVar2,pbVar10,param_3,pbVar8,param_5,param_6);
  __n = auVar12._8_8_;
  auVar11 = extraout_q0_01;
  if ((long *)0xffffffffffffffef < __n) {
LAB_003add94:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,__n,pcVar2,pbVar10,
               param_3,pbVar8,param_5,param_6);
  }
  if (__n < (long *)0x17) {
    pbVar10 = (byte *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n != (long *)0x0) goto LAB_003add10;
  }
  else {
    pbVar10 = (byte *)operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (ulong)(__n + 2) & 0xfffffffffffffff0,__n,pcVar2,pbVar10,param_3,
                                   pbVar8,param_5,param_6);
    local_80 = (ulong)(__n + 2) & 0xfffffffffffffff0 | 1;
    local_78 = __n;
    local_70 = pbVar10;
LAB_003add10:
    memcpy(pbVar10,auVar12._0_8_,(size_t)__n);
  }
  pbVar10[(long)__n] = 0;
  pbVar10 = (byte *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pbVar10 = local_70;
  }
                    /* try { // try from 003add3c to 003add53 has its CatchHandler @ 003adda0 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] GuardianSystem::BroadcastInfoToShell failed - no active user",pbVar10,param_3,
               pbVar8,param_5,param_6);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003add64:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ade20  OVR::Guardian::GuardianSystem::vfunction77  size=660

ulong __thiscall
OVR::Guardian::GuardianSystem::vfunction77
          (GuardianSystem *this,undefined1 param_1 [16],void *param_2,long param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,byte *param_10,char *param_11,void *param_12,
          byte *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  long *local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((this->data).offset_0x118 != 0) {
    uVar10 = param_1._8_8_ & 0xffffffff;
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar14 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                           param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    plVar4 = auVar14._8_8_;
    auVar13 = extraout_q0;
    if ((long *)0xffffffffffffffef < plVar4) goto LAB_003ae0a8;
    if (plVar4 < (long *)0x17) {
      pvVar12 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar14._8_4_ << 1));
      if (plVar4 != (long *)0x0) goto LAB_003adec8;
    }
    else {
      pvVar12 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (ulong)(plVar4 + 2) & 0xfffffffffffffff0,plVar4,param_1._8_8_,param_2,
                             param_3,param_4,param_5,param_6);
      local_80 = (ulong)(plVar4 + 2) & 0xfffffffffffffff0 | 1;
      local_78 = plVar4;
      local_70 = pvVar12;
LAB_003adec8:
      memcpy(pvVar12,auVar14._0_8_,(size_t)plVar4);
    }
    *(undefined1 *)((long)pvVar12 + (long)plVar4) = 0;
    param_3 = *(long *)(param_1._0_8_ + 0x10);
    param_2 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      param_2 = local_70;
    }
    if ((*(byte *)param_1._0_8_ & 1) == 0) {
      param_3 = param_1._0_8_ + 1;
    }
                    /* try { // try from 003adf04 to 003adf1b has its CatchHandler @ 003ae0c0 */
    pcVar5 = "[%s] GuardianSystem::SendToastNotification %s";
    auVar13 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                           "[%s] GuardianSystem::SendToastNotification %s",param_2,param_3,param_4,
                           param_5,param_6);
    uVar7 = extraout_x1;
    param_1._8_8_ = pcVar5;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar7 = extraout_x1_00;
      param_1._8_8_ = pcVar5;
      auVar13 = extraout_q0_00;
    }
    if ((this->data).offset_0x140 != -1) {
      uVar7 = 0x751;
      src_JniUtils__00317c04
                (&local_80,(long *)(this->data).offset_0xe8,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x751,param_3,
                 param_4,param_5,param_6);
      lVar1 = param_1._0_8_ + 1;
      if ((*(byte *)param_1._0_8_ & 1) != 0) {
        lVar1 = *(long *)(param_1._0_8_ + 0x10);
      }
                    /* try { // try from 003adf68 to 003adf6f has its CatchHandler @ 003ae0b8 */
      src_JniUtils__00318b04(&local_90,local_78,lVar1,uVar7,param_3,param_4,param_5,param_6);
      plVar4 = local_78;
                    /* try { // try from 003adf7c to 003adfa3 has its CatchHandler @ 003ae0d8 */
      uVar3 = (*this->vftablePtr->vfunction69)(this);
      uVar6 = (this->data).offset_0x118;
      uVar8 = (this->data).offset_0xf0;
      uVar9 = (ulong)(uint)(this->data).offset_0x140;
      uVar7 = local_88;
      auVar13 = FUN_003ae0f4(plVar4,uVar3,uVar6,uVar8,uVar9,local_88,uVar10,param_6);
      uVar11 = auVar13._0_8_ & 0xffffffff;
      src_JniUtils__00318d18(&local_90,auVar13._8_8_,uVar6,uVar8,uVar9,uVar7,uVar10,param_6);
      src_JniUtils__00317c80(&local_80);
      goto LAB_003ae074;
    }
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar14 = FUN_002e2f90(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,uVar7
                           ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    plVar4 = auVar14._8_8_;
    auVar13 = extraout_q0_01;
    if ((long *)0xffffffffffffffef < plVar4) {
LAB_003ae0a8:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,plVar4,param_1._8_8_,
                 param_2,param_3,param_4,param_5,param_6);
    }
    if (plVar4 < (long *)0x17) {
      pvVar12 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar14._8_4_ << 1));
      if (plVar4 != (long *)0x0) goto LAB_003ae01c;
    }
    else {
      pvVar12 = operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (ulong)(plVar4 + 2) & 0xfffffffffffffff0,plVar4,param_1._8_8_,param_2,
                             param_3,param_4,param_5,param_6);
      local_80 = (ulong)(plVar4 + 2) & 0xfffffffffffffff0 | 1;
      local_78 = plVar4;
      local_70 = pvVar12;
LAB_003ae01c:
      memcpy(pvVar12,auVar14._0_8_,(size_t)plVar4);
    }
    *(undefined1 *)((long)pvVar12 + (long)plVar4) = 0;
    pvVar12 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar12 = local_70;
    }
                    /* try { // try from 003ae048 to 003ae05f has its CatchHandler @ 003ae0b4 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] GuardianSystem::SendToastNotification failed - no active user",pvVar12,
                 param_3,param_4,param_5,param_6);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar11 = 0xffffffff;
LAB_003ae074:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


// ==== 003ae240  OVR::Guardian::GuardianSystem::vfunction78  size=592

void __thiscall
OVR::Guardian::GuardianSystem::vfunction78
          (GuardianSystem *this,undefined1 param_1 [16],void *param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,long *param_10,char *param_11,void *param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  ulong uVar5;
  void *pvVar6;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  long *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((this->data).offset_0x120 == 0) goto LAB_003ae454;
  uVar5 = param_1._8_8_ & 0xffffffff;
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar8 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                        param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar3 = auVar8._8_8_;
  auVar7 = extraout_q0;
  if ((long *)0xffffffffffffffef < plVar3) goto LAB_003ae484;
  if (plVar3 < (long *)0x17) {
    pvVar6 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (plVar3 != (long *)0x0) goto LAB_003ae2e8;
  }
  else {
    pvVar6 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (ulong)(plVar3 + 2) & 0xfffffffffffffff0,plVar3,param_1._8_8_,param_2,
                          param_3,param_4,param_5,param_6);
    local_80 = (ulong)(plVar3 + 2) & 0xfffffffffffffff0 | 1;
    local_78 = plVar3;
    local_70 = pvVar6;
LAB_003ae2e8:
    memcpy(pvVar6,auVar8._0_8_,(size_t)plVar3);
  }
  *(undefined1 *)((long)pvVar6 + (long)plVar3) = 0;
  param_2 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    param_2 = local_70;
  }
                    /* try { // try from 003ae314 to 003ae32f has its CatchHandler @ 003ae494 */
  pcVar4 = "[%s] %d";
  param_3 = uVar5;
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                        "[%s] %d",param_2,uVar5,param_4,param_5,param_6);
  uVar2 = extraout_x1;
  param_1._8_8_ = pcVar4;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
    uVar2 = extraout_x1_00;
    param_1._8_8_ = pcVar4;
    auVar7 = extraout_q0_00;
  }
  if ((this->data).offset_0x140 != -1) {
    src_JniUtils__00317c04
              (&local_80,(long *)param_1._0_8_,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x773,param_3,
               param_4,param_5,param_6);
    plVar3 = local_78;
                    /* try { // try from 003ae370 to 003ae393 has its CatchHandler @ 003ae4ac */
    uVar2 = (*this->vftablePtr->vfunction69)(this);
    FUN_003a9850(plVar3,uVar2,(this->data).offset_0x120,(this->data).offset_0xf0,
                 (ulong)(uint)(this->data).offset_0x140,uVar5,param_5,param_6);
    src_JniUtils__00317c80(&local_80);
    goto LAB_003ae454;
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar8 = FUN_002e2f90(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,uVar2,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar3 = auVar8._8_8_;
  auVar7 = extraout_q0_01;
  if ((long *)0xffffffffffffffef < plVar3) {
LAB_003ae484:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,plVar3,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (plVar3 < (long *)0x17) {
    pvVar6 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (plVar3 != (long *)0x0) goto LAB_003ae400;
  }
  else {
    pvVar6 = operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (ulong)(plVar3 + 2) & 0xfffffffffffffff0,plVar3,param_1._8_8_,param_2,
                          param_3,param_4,param_5,param_6);
    local_80 = (ulong)(plVar3 + 2) & 0xfffffffffffffff0 | 1;
    local_78 = plVar3;
    local_70 = pvVar6;
LAB_003ae400:
    memcpy(pvVar6,auVar8._0_8_,(size_t)plVar3);
  }
  *(undefined1 *)((long)pvVar6 + (long)plVar3) = 0;
  pvVar6 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar6 = local_70;
  }
                    /* try { // try from 003ae42c to 003ae443 has its CatchHandler @ 003ae490 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar6,param_3,param_4,param_5,param_6);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003ae454:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae4c0  OVR::Guardian::GuardianSystem::vfunction80  size=492

void __thiscall
OVR::Guardian::GuardianSystem::vfunction80
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong *in_x8;
  long lVar6;
  void *pvVar7;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  long *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((this->data).offset_0x128 == 0) {
    FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"",param_1._8_8_,param_2,
                 param_3,param_4,param_5,param_6);
    goto LAB_003ae674;
  }
  local_98 = 
  "virtual std::string OVR::Guardian::GuardianSystem::GetGuardianDialogDefinition(const std::string &)"
  ;
  uStack_90 = 99;
  auVar8 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_98,
                        param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar3 = auVar8._8_8_;
  if ((long *)0xffffffffffffffef < plVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,plVar3,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (plVar3 < (long *)0x17) {
    pvVar7 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (plVar3 != (long *)0x0) goto LAB_003ae578;
  }
  else {
    pvVar7 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (ulong)(plVar3 + 2) & 0xfffffffffffffff0,plVar3,param_1._8_8_,param_2,
                          param_3,param_4,param_5,param_6);
    local_70 = (ulong)(plVar3 + 2) & 0xfffffffffffffff0 | 1;
    local_68 = plVar3;
    local_60 = pvVar7;
LAB_003ae578:
    memcpy(pvVar7,auVar8._0_8_,(size_t)plVar3);
  }
  *(undefined1 *)((long)pvVar7 + (long)plVar3) = 0;
  lVar6 = *(long *)(param_1._0_8_ + 0x10);
  pvVar7 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar7 = local_60;
  }
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    lVar6 = param_1._0_8_ + 1;
  }
                    /* try { // try from 003ae5b4 to 003ae5cb has its CatchHandler @ 003ae6c4 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar7,lVar6,param_4,param_5,param_6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uVar4 = 0x780;
  src_JniUtils__00317c04
            (&local_70,(long *)(this->data).offset_0xe8,
             "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x780,lVar6,param_4
             ,param_5,param_6);
  lVar1 = param_1._0_8_ + 1;
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    lVar1 = *(long *)(param_1._0_8_ + 0x10);
  }
                    /* try { // try from 003ae60c to 003ae613 has its CatchHandler @ 003ae6bc */
  src_JniUtils__00318b04(&uStack_80,local_68,lVar1,uVar4,lVar6,param_4,param_5,param_6);
  plVar3 = local_68;
                    /* try { // try from 003ae620 to 003ae64f has its CatchHandler @ 003ae6dc */
  uVar4 = (*this->vftablePtr->vfunction69)(this);
  uVar5 = (this->data).offset_0xf0;
  uVar4 = FUN_00318b84(plVar3,uVar4,(this->data).offset_0x128,uVar5,local_78,param_4,param_5,param_6
                      );
  auVar8 = src_JniUtils__00318c20(&local_98,plVar3,uVar4,uVar5,local_78,param_4,param_5,param_6);
                    /* try { // try from 003ae654 to 003ae65b has its CatchHandler @ 003ae6ac */
  FUN_002ca5f0(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,local_88,uVar4,uVar5,local_78,
               param_4,param_5,param_6);
  src_JniUtils__00318ca4(&local_98,extraout_x1,uVar4,uVar5,local_78,param_4,param_5,param_6);
  src_JniUtils__00318d18(&uStack_80,extraout_x1_00,uVar4,uVar5,local_78,param_4,param_5,param_6);
  src_JniUtils__00317c80(&local_70);
LAB_003ae674:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae6f8  OVR::Guardian::GuardianSystem::vfunction81  size=632

void __thiscall
OVR::Guardian::GuardianSystem::vfunction81
          (GuardianSystem *this,undefined1 param_1 [16],void *param_2,long param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,byte *param_10,char *param_11,void *param_12,
          byte *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *pvVar10;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar12 [16];
  char *local_80;
  undefined8 local_78;
  ulong local_70;
  long *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((this->data).offset_0x130 == 0) goto LAB_003ae938;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar12 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,
                         param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar4 = auVar12._8_8_;
  auVar11 = extraout_q0;
  if ((long *)0xffffffffffffffef < plVar4) goto LAB_003ae964;
  if (plVar4 < (long *)0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
    if (plVar4 != (long *)0x0) goto LAB_003ae798;
  }
  else {
    pvVar10 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong)(plVar4 + 2) & 0xfffffffffffffff0,plVar4,param_1._8_8_,param_2,
                           param_3,param_4,param_5,param_6);
    local_70 = (ulong)(plVar4 + 2) & 0xfffffffffffffff0 | 1;
    local_68 = plVar4;
    local_60 = pvVar10;
LAB_003ae798:
    memcpy(pvVar10,auVar12._0_8_,(size_t)plVar4);
  }
  *(undefined1 *)((long)pvVar10 + (long)plVar4) = 0;
  param_3 = *(long *)(param_1._0_8_ + 0x10);
  param_2 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    param_2 = local_60;
  }
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    param_3 = param_1._0_8_ + 1;
  }
                    /* try { // try from 003ae7d4 to 003ae7eb has its CatchHandler @ 003ae97c */
  pcVar5 = "[%s] %s";
  auVar11 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] %s",param_2,param_3,param_4,param_5,param_6);
  uVar7 = extraout_x1;
  param_1._8_8_ = pcVar5;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
    uVar7 = extraout_x1_00;
    param_1._8_8_ = pcVar5;
    auVar11 = extraout_q0_00;
  }
  if ((this->data).offset_0x140 != -1) {
    uVar7 = 0x797;
    src_JniUtils__00317c04
              (&local_70,(long *)(this->data).offset_0xe8,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x797,param_3,
               param_4,param_5,param_6);
    lVar1 = param_1._0_8_ + 1;
    if ((*(byte *)param_1._0_8_ & 1) != 0) {
      lVar1 = *(long *)(param_1._0_8_ + 0x10);
    }
                    /* try { // try from 003ae838 to 003ae83f has its CatchHandler @ 003ae974 */
    src_JniUtils__00318b04(&local_80,local_68,lVar1,uVar7,param_3,param_4,param_5,param_6);
    plVar4 = local_68;
                    /* try { // try from 003ae84c to 003ae86f has its CatchHandler @ 003ae994 */
    uVar3 = (*this->vftablePtr->vfunction69)(this);
    uVar6 = (this->data).offset_0x130;
    uVar8 = (this->data).offset_0xf0;
    uVar9 = (ulong)(uint)(this->data).offset_0x140;
    uVar7 = local_78;
    FUN_003a9850(plVar4,uVar3,uVar6,uVar8,uVar9,local_78,param_5,param_6);
    src_JniUtils__00318d18(&local_80,extraout_x1_01,uVar6,uVar8,uVar9,uVar7,param_5,param_6);
    src_JniUtils__00317c80(&local_70);
    goto LAB_003ae938;
  }
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar12 = FUN_002e2f90(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,uVar7,
                         param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar4 = auVar12._8_8_;
  auVar11 = extraout_q0_01;
  if ((long *)0xffffffffffffffef < plVar4) {
LAB_003ae964:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,plVar4,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (plVar4 < (long *)0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
    if (plVar4 != (long *)0x0) goto LAB_003ae8e4;
  }
  else {
    pvVar10 = operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong)(plVar4 + 2) & 0xfffffffffffffff0,plVar4,param_1._8_8_,param_2,
                           param_3,param_4,param_5,param_6);
    local_70 = (ulong)(plVar4 + 2) & 0xfffffffffffffff0 | 1;
    local_68 = plVar4;
    local_60 = pvVar10;
LAB_003ae8e4:
    memcpy(pvVar10,auVar12._0_8_,(size_t)plVar4);
  }
  *(undefined1 *)((long)pvVar10 + (long)plVar4) = 0;
  pvVar10 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar10 = local_60;
  }
                    /* try { // try from 003ae910 to 003ae927 has its CatchHandler @ 003ae970 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar10,param_3,param_4,param_5,param_6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003ae938:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae9b0  OVR::Guardian::GuardianSystem::vfunction89  size=748

void __thiscall
OVR::Guardian::GuardianSystem::vfunction89
          (GuardianSystem *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,int param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 extraout_x0;
  undefined8 *puVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  ulong __n;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  char *__src;
  void *pvVar11;
  ulong uVar12;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 in_stack_fffffffffffff760;
  undefined4 in_stack_fffffffffffff764;
  byte in_stack_fffffffffffff768;
  undefined7 in_stack_fffffffffffff769;
  long *in_stack_fffffffffffff770;
  byte *in_stack_fffffffffffff778;
  long in_stack_fffffffffffff780;
  char *pcVar16;
  long in_stack_fffffffffffff788;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_00;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_01;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffff790;
  undefined7 in_stack_fffffffffffff791;
  long in_stack_fffffffffffff798;
  char *in_stack_fffffffffffff7a0;
  ulong in_stack_fffffffffffff7a8;
  ulong in_stack_fffffffffffff7b0;
  void *local_848;
  
  lVar2 = tpidr_el0;
  lVar10 = *(long *)(lVar2 + 0x28);
  if (param_1._0_4_ == -1) {
    auVar13 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong *)&stack0xfffffffffffff790,"",param_1._8_8_,param_2._0_8_,
                           param_2._8_8_,param_3,param_4,param_5);
    uVar7 = extraout_x1_02;
  }
  else {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x88))();
    (**(code **)(*plVar3 + 0x40))(&stack0xfffffffffffff7a8,plVar3,param_1._0_4_);
                    /* try { // try from 003aea14 to 003aea23 has its CatchHandler @ 003aec9c */
    auVar13._8_8_ = param_1._8_8_;
    auVar13._0_8_ = &stack0xfffffffffffff7a8;
    uVar4 = (*this->vftablePtr->vfunction80)
                      (this,auVar13,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,
                       CONCAT44(in_stack_fffffffffffff764,in_stack_fffffffffffff760),
                       CONCAT71(in_stack_fffffffffffff769,in_stack_fffffffffffff768),
                       in_stack_fffffffffffff770,in_stack_fffffffffffff778,in_stack_fffffffffffff780
                       ,in_stack_fffffffffffff788,
                       CONCAT71(in_stack_fffffffffffff791,in_stack_fffffffffffff790),
                       in_stack_fffffffffffff798,in_stack_fffffffffffff7a0,in_stack_fffffffffffff7a8
                      );
    uVar7 = extraout_x1;
    auVar13 = extraout_q0;
    if ((in_stack_fffffffffffff7a8 & 1) != 0) {
      operator_delete(local_848);
      uVar4 = extraout_x0;
      uVar7 = extraout_x1_00;
      auVar13 = extraout_q0_00;
    }
    if (param_1._0_4_ == 0x5d) {
                    /* try { // try from 003aea3c to 003aea47 has its CatchHandler @ 003aed18 */
      puVar5 = FUN_002cd194(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,uVar7,
                            (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                            param_5);
      auVar13 = FUN_003aed40(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)puVar5,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xfffffffffffff790,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                             param_3,param_4,param_5);
      uVar7 = extraout_x1_01;
    }
  }
  pcVar16 = 
  "virtual void OVR::Guardian::GuardianSystem::SetGuardianDialogAndDefinition(OVR::Guardian::EGuardianDialogType)"
  ;
  this_00 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)&DAT_0000006e;
                    /* try { // try from 003aea6c to 003aeab3 has its CatchHandler @ 003aed24 */
  auVar13 = FUN_002e2f90(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&stack0xfffffffffffff780,uVar7,param_1._8_8_,param_2._0_8_,
                         param_2._8_8_,param_3,param_4,param_5);
  __n = auVar13._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 003aec90 to 003aec97 has its CatchHandler @ 003aed24 */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&stack0xfffffffffffff7a8,__n
               ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
  if (__n < 0x17) {
    pvVar11 = (void *)((ulong)&stack0xfffffffffffff7a8 | 1);
    uVar12 = CONCAT71((int7)(in_stack_fffffffffffff7a8 >> 8),(char)(auVar13._8_4_ << 1));
    if (__n == 0) goto LAB_003aead4;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar11 = operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar12,__n,
                           param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    uVar12 = uVar12 | 1;
    in_stack_fffffffffffff7b0 = __n;
    local_848 = pvVar11;
  }
  memcpy(pvVar11,auVar13._0_8_,__n);
LAB_003aead4:
  *(undefined1 *)((long)pvVar11 + __n) = 0;
  __src = (char *)((ulong)&stack0xfffffffffffff790 | 1);
  pvVar11 = (void *)((ulong)&stack0xfffffffffffff7a8 | 1);
  if ((uVar12 & 1) != 0) {
    pvVar11 = local_848;
  }
  pcVar9 = __src;
  if (((byte)in_stack_fffffffffffff790 & 1) != 0) {
    pcVar9 = in_stack_fffffffffffff7a0;
  }
                    /* try { // try from 003aeb08 to 003aeb1f has its CatchHandler @ 003aed00 */
  pcVar8 = "[%s] pendingDialogDefinition = %s";
  auVar13 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] pendingDialogDefinition = %s",pvVar11,pcVar9,param_3,param_4,param_5)
  ;
  if ((uVar12 & 1) != 0) {
    operator_delete(local_848);
    auVar13 = extraout_q0_03;
  }
                    /* try { // try from 003aeb30 to 003aeb3f has its CatchHandler @ 003aed18 */
  FUN_002ca5f0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffff768,
               "dialog/pending dialog definition",pcVar8,pvVar11,pcVar9,param_3,param_4,param_5);
  pcVar1 = __src;
  if (((byte)in_stack_fffffffffffff790 & 1) != 0) {
    pcVar1 = in_stack_fffffffffffff7a0;
  }
                    /* try { // try from 003aeb50 to 003aeb57 has its CatchHandler @ 003aecec */
  auVar14._8_8_ = pcVar8;
  auVar14._0_8_ = pcVar1;
  auVar15._8_8_ = pcVar9;
  auVar15._0_8_ = pvVar11;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xfffffffffffff768,auVar14,auVar15,param_3,param_4,param_5,
             CONCAT44(in_stack_fffffffffffff764,in_stack_fffffffffffff760),
             CONCAT71(in_stack_fffffffffffff769,in_stack_fffffffffffff768),in_stack_fffffffffffff770
             ,in_stack_fffffffffffff778,(byte *)pcVar16,this_00,
             CONCAT71(in_stack_fffffffffffff791,in_stack_fffffffffffff790),in_stack_fffffffffffff798
             ,(ulong)in_stack_fffffffffffff7a0,uVar12,in_stack_fffffffffffff7b0);
  if ((in_stack_fffffffffffff768 & 1) != 0) {
    operator_delete(in_stack_fffffffffffff778);
  }
  if (((byte)in_stack_fffffffffffff790 & 1) != 0) {
    __src = in_stack_fffffffffffff7a0;
  }
  strncpy(&stack0xfffffffffffff7a8,__src,0x800);
                    /* try { // try from 003aeb94 to 003aeba7 has its CatchHandler @ 003aed20 */
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&stack0xfffffffffffff780);
                    /* try { // try from 003aebb4 to 003aebbb has its CatchHandler @ 003aecb4 */
  (**(code **)(*(long *)pcVar16 + 400))(pcVar16,&stack0xfffffffffffff7a8);
  this_01 = this_00;
  if ((this_00 != (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(this_00 + 8)), lVar6 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)this_00);
  }
                    /* try { // try from 003aebf8 to 003aec0b has its CatchHandler @ 003aed1c */
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&stack0xfffffffffffff780);
                    /* try { // try from 003aec1c to 003aec23 has its CatchHandler @ 003aecb0 */
  (**(code **)(*(long *)pcVar16 + 0x188))(pcVar16,&stack0xfffffffffffff764);
  if ((this_01 != (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(this_01 + 8)), lVar6 == 0)) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)this_01);
  }
  if (((byte)in_stack_fffffffffffff790 & 1) != 0) {
    operator_delete(in_stack_fffffffffffff7a0);
  }
  if (*(long *)(lVar2 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003af1a8  OVR::Guardian::GuardianSystem::vfunction20  size=1412

void __thiscall
OVR::Guardian::GuardianSystem::vfunction20
          (GuardianSystem *this,undefined1 param_1 [16],char *param_2,void *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          long param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  size_t sVar19;
  ulong uVar20;
  void *pvVar21;
  char *pcVar22;
  byte *this_00;
  byte *this_01;
  char *pcVar23;
  char *pcVar24;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar25;
  undefined8 extraout_d0_06;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar26;
  undefined8 extraout_var_06;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long in_stack_fffffffffffffd80;
  undefined8 in_stack_fffffffffffffd88;
  __shared_weak_count *this_02;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffd90;
  undefined7 in_stack_fffffffffffffd91;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  *in_stack_fffffffffffffd98;
  void *local_260;
  long *local_258;
  __shared_weak_count *local_250;
  char *local_248;
  undefined1 local_159;
  char acStack_158 [255];
  undefined1 local_59;
  long local_58;
  __shared_weak_count *p_Var18;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar12 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar12 & 1) == 0) goto LAB_003af6f4;
  plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  (**(code **)(*plVar14 + 0x68))(plVar14,param_1._0_8_);
  plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  uVar15 = (**(code **)(*plVar14 + 0x70))();
  auVar10._8_8_ = extraout_var;
  auVar10._0_8_ = extraout_d0;
  auVar28._8_8_ = extraout_var;
  auVar28._0_8_ = extraout_d0;
  auVar9._8_8_ = extraout_var;
  auVar9._0_8_ = extraout_d0;
  this_00 = &(this->data).offset_0xa8;
  bVar2 = *this_00;
  bVar3 = *(byte *)param_1._0_8_;
  uVar20 = (ulong)(bVar2 >> 1);
  sVar19 = uVar20;
  if ((bVar2 & 1) != 0) {
    sVar19 = (this->data).offset_0xb0;
  }
  sVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1._0_8_ + 8);
  }
  if (sVar19 == sVar1) {
    pvVar21 = (this->data).offset_0xb8;
    pcVar24 = *(char **)(param_1._0_8_ + 0x10);
    if ((bVar2 & 1) == 0) {
      pvVar21 = &(this->data).field_0xa9;
    }
    pcVar23 = pcVar24;
    if ((bVar3 & 1) == 0) {
      pcVar23 = (char *)(param_1._0_8_ + 1);
    }
    if ((bVar2 & 1) == 0) {
      auVar28 = auVar9;
      if (sVar19 != 0) {
        pcVar22 = &(this->data).field_0xa9;
        do {
          if (*pcVar22 != *pcVar23) goto LAB_003af2a8;
          uVar20 = uVar20 - 1;
          pcVar22 = pcVar22 + 1;
          pcVar23 = pcVar23 + 1;
          auVar28 = auVar10;
        } while (uVar20 != 0);
      }
    }
    else if (sVar19 != 0) {
      iVar13 = memcmp(pvVar21,pcVar23,sVar19);
      auVar28._8_8_ = extraout_var_00;
      auVar28._0_8_ = extraout_d0_00;
      if (iVar13 != 0) {
        if ((bVar3 & 1) == 0) {
          pcVar24 = (char *)(param_1._0_8_ + 1);
        }
        goto LAB_003af2d0;
      }
    }
  }
  else {
    pcVar24 = *(char **)(param_1._0_8_ + 0x10);
LAB_003af2a8:
    if ((bVar3 & 1) == 0) {
      pcVar24 = (char *)(param_1._0_8_ + 1);
    }
    if ((bVar2 & 1) == 0) {
      param_3 = &(this->data).field_0xa9;
      param_2 = pcVar24;
    }
    else {
LAB_003af2d0:
      param_3 = (this->data).offset_0xb8;
      param_2 = pcVar24;
    }
    pcVar24 = "SetCurrentProcessName: %s, previous ProcessName: %s";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "SetCurrentProcessName: %s, previous ProcessName: %s",param_2,param_3,param_4,
                 param_5,param_6);
    lVar17 = FUN_002d70e4((long)PTR_kWorkroomPackageNames_00523000,(byte *)param_1._0_8_);
    lVar16 = FUN_002d70e4((long)PTR_kSystemPackageNames_00523008,(byte *)param_1._0_8_);
    if (lVar16 != 0) {
      (*this->vftablePtr->vfunction34)(this,0);
      (*this->vftablePtr->vfunction35)(this,0);
    }
    if (lVar17 == 0) {
      plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x128))();
      uVar20 = (**(code **)(*plVar14 + 0x120))();
      if ((uVar20 & 1) != 0) {
        plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x128))();
        (**(code **)(*plVar14 + 0x168))(0x3ff0000000000000,plVar14,1);
      }
    }
    lVar17 = FUN_002d70e4((long)PTR_kAppNeedsSurfacesClearedOnExit_00523038,this_00);
    auVar28._8_8_ = extraout_var_01;
    auVar28._0_8_ = extraout_d0_01;
    if ((uVar15 & 1) == 0 && lVar17 != 0) {
      plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x128))();
      auVar5._8_8_ = extraout_var_02;
      auVar5._0_8_ = extraout_d0_02;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xfffffffffffffd90,this_00,pcVar24,param_2,param_3,param_4,param_5,param_6
                  );
                    /* try { // try from 003af3cc to 003af3d7 has its CatchHandler @ 003af748 */
      auVar28 = (**(code **)(*plVar14 + 0x50))(plVar14,&stack0xfffffffffffffd90);
      if (((byte)in_stack_fffffffffffffd90 & 1) != 0) {
        operator_delete(local_260);
        auVar28._8_8_ = extraout_var_03;
        auVar28._0_8_ = extraout_d0_03;
      }
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            this_00,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)param_1._0_8_);
  if ((*this_00 & 1) == 0) {
    pcVar24 = &(this->data).field_0xa9;
  }
  else {
    pcVar24 = (char *)(this->data).offset_0xb8;
  }
  sVar19 = 0x100;
  strncpy(acStack_158,pcVar24,0x100);
  local_59 = 0;
  plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar14 + 0x18))(&local_258);
                    /* try { // try from 003af444 to 003af44b has its CatchHandler @ 003af764 */
  (**(code **)(*local_258 + 0x108))(local_258,acStack_158);
  p_Var18 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_250 + 1)), lVar17 == 0)) {
    (*p_Var18->vftablePtr->__cxa_pure_virtual)
              (p_Var18,extraout_x1,sVar19,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var18);
  }
  if (((uVar15 & 1) == 0) &&
     (auVar27._8_8_ = sVar19, auVar27._0_8_ = this_00,
     bVar11 = (*this->vftablePtr->vfunction19)
                        (this,auVar27,param_2,param_3,param_4,param_5,param_6,
                         in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
                         CONCAT71(in_stack_fffffffffffffd91,in_stack_fffffffffffffd90),
                         in_stack_fffffffffffffd98), bVar11)) {
    this_01 = &(this->data).offset_0xc0;
    bVar2 = *this_01;
    bVar3 = (this->data).offset_0xa8;
    uVar20 = (ulong)(bVar2 >> 1);
    sVar19 = uVar20;
    if ((bVar2 & 1) != 0) {
      sVar19 = (this->data).offset_0xc8;
    }
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = (this->data).offset_0xb0;
    }
    uVar25 = extraout_d0_04;
    uVar26 = extraout_var_04;
    if (sVar19 == sVar1) {
      pvVar21 = (this->data).offset_0xd0;
      pcVar24 = (char *)(this->data).offset_0xb8;
      if ((bVar2 & 1) == 0) {
        pvVar21 = &(this->data).field_0xc1;
      }
      if ((bVar3 & 1) == 0) {
        pcVar24 = &(this->data).field_0xa9;
      }
      if ((bVar2 & 1) == 0) {
        if (sVar19 != 0) {
          pcVar23 = &(this->data).field_0xc1;
          do {
            if (*pcVar23 != *pcVar24) goto LAB_003af528;
            uVar20 = uVar20 - 1;
            pcVar23 = pcVar23 + 1;
            pcVar24 = pcVar24 + 1;
          } while (uVar20 != 0);
        }
      }
      else if ((sVar19 != 0) &&
              (iVar13 = memcmp(pvVar21,pcVar24,sVar19), uVar25 = extraout_d0_05,
              uVar26 = extraout_var_05, iVar13 != 0)) goto LAB_003af528;
    }
    else {
LAB_003af528:
      auVar6._8_8_ = uVar26;
      auVar6._0_8_ = uVar25;
      auVar28 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)this_01,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)this_00);
      pcVar24 = 
      "virtual void OVR::Guardian::GuardianSystem::SetCurrentProcessName(const std::string &)";
      this_02 = (__shared_weak_count *)&DAT_00000056;
      auVar28 = FUN_002e2f90(auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (long *)&stack0xfffffffffffffd80,extraout_x1_00,sVar19,param_2,param_3,
                             param_4,param_5,param_6);
      p_Var18 = auVar28._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var18) {
        auVar7._8_8_ = extraout_var_06;
        auVar7._0_8_ = extraout_d0_06;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_258,p_Var18,sVar19,
                   param_2,param_3,param_4,param_5,param_6);
      }
      if (p_Var18 < (__shared_weak_count *)0x17) {
        pcVar23 = (char *)((ulong)&local_258 | 1);
        local_258 = (long *)CONCAT71(local_258._1_7_,(char)(auVar28._8_4_ << 1));
        if (p_Var18 != (__shared_weak_count *)0x0) goto LAB_003af59c;
      }
      else {
        auVar8._8_8_ = extraout_var_06;
        auVar8._0_8_ = extraout_d0_06;
        pcVar23 = (char *)operator_new(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                       (ulong)(p_Var18 + 2) & 0xfffffffffffffff0,p_Var18,sVar19,
                                       param_2,param_3,param_4,param_5,param_6);
        local_258 = (long *)((ulong)(p_Var18 + 2) & 0xfffffffffffffff0 | 1);
        local_250 = p_Var18;
        local_248 = pcVar23;
LAB_003af59c:
        memcpy(pcVar23,auVar28._0_8_,(size_t)p_Var18);
      }
      pcVar23[(long)p_Var18] = '\0';
      param_2 = (char *)((ulong)&local_258 | 1);
      if (((ulong)local_258 & 1) != 0) {
        param_2 = local_248;
      }
      if ((*this_01 & 1) == 0) {
        param_3 = &(this->data).field_0xc1;
      }
      else {
        param_3 = (this->data).offset_0xd0;
      }
                    /* try { // try from 003af5dc to 003af5f3 has its CatchHandler @ 003af734 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Return package changed: %s",param_2,param_3,param_4,param_5,param_6);
      if (((ulong)local_258 & 1) != 0) {
        operator_delete(local_248);
      }
      if ((*this_01 & 1) == 0) {
        pcVar23 = &(this->data).field_0xc1;
      }
      else {
        pcVar23 = (char *)(this->data).offset_0xd0;
      }
      sVar19 = 0x100;
      strncpy((char *)&local_258,pcVar23,0x100);
      local_159 = 0;
      plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar14 + 0x18))(&stack0xfffffffffffffd80);
                    /* try { // try from 003af654 to 003af65b has its CatchHandler @ 003af72c */
      (**(code **)(*(long *)pcVar24 + 0x100))(pcVar24,&local_258);
      if ((this_02 != (__shared_weak_count *)0x0) &&
         (lVar17 = FUN_005061a0(-1,(long *)(this_02 + 1)), lVar17 == 0)) {
        (*this_02->vftablePtr->__cxa_pure_virtual)
                  (this_02,extraout_x1_01,sVar19,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(this_02);
      }
    }
  }
  plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar14 + 0x18))(&local_258);
                    /* try { // try from 003af6bc to 003af6c3 has its CatchHandler @ 003af760 */
  (**(code **)(*local_258 + 0x1a8))(local_258,&stack0xfffffffffffffd80);
  p_Var18 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar17 = FUN_005061a0(-1,(long *)(local_250 + 1)), lVar17 == 0)) {
    (*p_Var18->vftablePtr->__cxa_pure_virtual)
              (p_Var18,extraout_x1_02,sVar19,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var18);
  }
LAB_003af6f4:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003afb10  OVR::Guardian::GuardianSystem::vfunction18  size=492

void __thiscall OVR::Guardian::GuardianSystem::vfunction18(GuardianSystem *this)

{
  long lVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  char *pcVar6;
  undefined8 in_x3;
  ulong uVar7;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_58);
                    /* try { // try from 003afb64 to 003afb67 has its CatchHandler @ 003afd00 */
  lVar4 = (**(code **)(*local_58 + 0x68))();
  this_00 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
  uVar2 = (**(code **)(*plVar3 + 0x208))();
  uVar2 = uVar2 & 1;
  if (*(byte *)(lVar4 + 0x20) != uVar2) {
    pcVar6 = "3dof_log: Sync3dofStateWithTrackingService: isInOrientationOnlyMode changed. New: %i";
    uVar7 = (ulong)uVar2;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "3dof_log: Sync3dofStateWithTrackingService: isInOrientationOnlyMode changed. New: %i"
                 ,uVar7,in_x4,in_x5,in_x6,in_x7);
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_58);
                    /* try { // try from 003afc08 to 003afc0f has its CatchHandler @ 003afcfc */
    lVar5 = FUN_0035fa28((long)local_58);
    *(char *)(lVar5 + 0x244) = (char)uVar2;
    *(undefined1 *)(local_58 + 0x3be) = 1;
    *(undefined1 *)((long)local_58 + 0x1e01) = 1;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_00,pcVar6,uVar7,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    uVar2 = (uint)*(byte *)(lVar4 + 0x20);
  }
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
  if (uVar2 == 0) {
    (**(code **)(*plVar3 + 0xe0))(plVar3,0);
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
    lVar5 = *plVar3;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,1);
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
    lVar5 = *plVar3;
  }
  (**(code **)(lVar5 + 0xe8))(plVar3,uVar2 == 0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(char *)(lVar4 + 0x20) != '\0');
}


// ==== 003bc938  src_GuardianTelemetry__003bc938  size=1036

undefined8
src_GuardianTelemetry__003bc938
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          long *param_10,undefined8 param_11,long *param_12,char *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  pthread_t __target_thread;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  uint *puVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar11;
  undefined8 uVar12;
  timespec *__abstime;
  ulong uVar13;
  long *plVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  int local_244;
  undefined3 local_240;
  undefined5 uStack_23d;
  undefined3 uStack_238;
  undefined5 uStack_235;
  undefined3 local_230;
  undefined5 uStack_22d;
  undefined3 uStack_228;
  undefined5 uStack_225;
  undefined3 local_220;
  undefined5 uStack_21d;
  undefined3 uStack_218;
  undefined4 uStack_215;
  undefined4 uStack_211;
  undefined4 uStack_20d;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  timespec local_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"GuardianStats");
  plVar14 = param_10 + 0xf;
  uVar11 = 0;
  plVar1 = param_10 + 0x10;
  src_JniUtils__0031b520((long *)*plVar14,plVar1,0,param_12,param_13,param_14,param_15,param_16);
  FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)&local_90,"1",uVar11,param_12,param_13,param_14,param_15,param_16);
  uStack_1ec = 0;
  uStack_1f0 = 0;
  uStack_208 = 0;
  uStack_201 = 0;
  uStack_20d = 0;
  uStack_209 = 0;
  uStack_1f8 = 0;
  local_1f4 = 0;
  uStack_200 = 0;
  uStack_228 = 0;
  uStack_225 = 0;
  local_230 = 0;
  uStack_22d = 0;
  uStack_218 = 0;
  uStack_215 = 0;
  uStack_211 = 0;
  local_220 = 0;
  uStack_21d = 0;
  uStack_238 = 0;
  uStack_235 = 0;
  local_240 = 0;
  uStack_23d = 0;
                    /* try { // try from 003bc9b8 to 003bc9d7 has its CatchHandler @ 003bcd44 */
  iVar5 = __system_property_get("debug.oculus.enableMetrics",&local_240);
  if (iVar5 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_90,(char *)&local_240);
  }
  if (((byte)local_90.tv_sec & 1) == 0) {
    local_244 = atoi((char *)((ulong)&local_90 | 1));
  }
  else {
    local_244 = atoi((char *)CONCAT44(uStack_7c,uStack_80));
    operator_delete((char *)CONCAT44(uStack_7c,uStack_80));
  }
  local_90.tv_sec._0_4_ = 0;
  local_90.tv_nsec._4_4_ = 0;
  uStack_80 = 0;
  local_90.tv_sec._4_4_ = 0;
  local_90.tv_nsec._0_4_ = 0;
  local_240 = 0;
  uStack_225 = 0;
  local_220 = 0;
  uStack_22d = 0;
  uStack_228 = 0;
  uStack_215 = 0;
  uStack_21d = 0;
  uStack_218 = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  uStack_211 = 0;
  uStack_20d = 0;
  uStack_235 = 0;
  local_230 = 0;
  uStack_23d = 0;
  uStack_238 = 0;
  memset(param_10 + 0x86,0,0xac);
  auVar15 = NEON_fmov(0xbf800000,4);
  uVar12 = 0x9c;
  *(long *)((long)param_10 + 0x4e4) = auVar15._8_8_;
  *(long *)((long)param_10 + 0x4dc) = auVar15._0_8_;
  *(undefined4 *)((long)param_10 + 0x4ec) = 0xbf800000;
  memset(param_10 + 0x9e,0,0x9c);
  *(undefined1 *)((long)param_10 + 0x58c) = 1;
  uVar11 = CONCAT53(uStack_23d,local_240);
  uVar16 = CONCAT53(uStack_22d,local_230);
  uVar17 = CONCAT53(uStack_21d,local_220);
  *(ulong *)((long)param_10 + 0x5c4) = CONCAT71(uStack_208,uStack_209);
  *(ulong *)((long)param_10 + 0x5bc) = CONCAT44(uStack_20d,uStack_211);
  *(ulong *)((long)param_10 + 0x595) = CONCAT53(uStack_235,uStack_238);
  *(undefined8 *)((long)param_10 + 0x58d) = uVar11;
  *(ulong *)((long)param_10 + 0x5a5) = CONCAT53(uStack_225,uStack_228);
  *(undefined8 *)((long)param_10 + 0x59d) = uVar16;
  *(ulong *)((long)param_10 + 0x5b5) =
       CONCAT17((undefined1)uStack_211,CONCAT43(uStack_215,uStack_218));
  *(undefined8 *)((long)param_10 + 0x5ad) = uVar17;
  *(ulong *)((long)param_10 + 0x5d4) = CONCAT44(local_90.tv_nsec._4_4_,(undefined4)local_90.tv_nsec)
  ;
  *(ulong *)((long)param_10 + 0x5cc) = CONCAT44(local_90.tv_sec._4_4_,(undefined4)local_90.tv_sec);
  *(undefined4 *)((long)param_10 + 0x5dc) = uStack_80;
  src_PanelUtil_JNI__003bcd60(param_9,param_10,uVar12,param_12,param_13,param_14,param_15,param_16);
  if ((*(byte *)(param_10 + 0xe) & 1) == 0) {
    __mutex = (pthread_mutex_t *)(param_10 + 3);
    plVar2 = param_10 + 0x19;
    uVar13 = 1000000000;
    do {
      iVar5 = clock_gettime(1,&local_90);
      if (iVar5 != 0) {
        puVar10 = (uint *)__errno();
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
                     "clock_gettime() failed: %d",(ulong)*puVar10,param_13,param_14,param_15,
                     param_16);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (long)uVar13) {
        local_90.tv_sec = local_90.tv_sec + uVar13 / 1000000000;
        local_90.tv_nsec = uVar13 % 1000000000 + local_90.tv_nsec;
        if (999999999 < local_90.tv_nsec) {
          local_90.tv_sec = local_90.tv_sec + 1;
          local_90.tv_nsec = local_90.tv_nsec + -1000000000;
        }
      }
      pthread_mutex_lock(__mutex);
      __abstime = &local_90;
      pthread_cond_timedwait((pthread_cond_t *)(param_10 + 8),__mutex,__abstime);
      uVar6 = pthread_mutex_unlock(__mutex);
      pvVar7 = (void *)std::__ndk1::chrono::steady_clock::now
                                 (extraout_q0_01,uVar16,uVar11,uVar17,param_5,param_6,param_7,
                                  param_8,(ulong)uVar6,extraout_x1,__abstime,param_12,param_13,
                                  param_14,param_15,param_16);
      iVar3 = *(int *)((long)param_10 + 0xc);
      iVar5 = iVar3 + 1;
      *(int *)((long)param_10 + 0xc) = iVar5;
      pvVar8 = pvVar7;
      uVar12 = extraout_x1_00;
      auVar15 = extraout_q0_02;
      if ((-1 < iVar3) && (((int)param_10[1] <= iVar5 || ((*(byte *)(param_10 + 0xe) & 1) != 0)))) {
        if (local_244 != 0) {
          std::__ndk1::mutex::lock
                    (extraout_q0_02,uVar16,uVar11,uVar17,param_5,param_6,param_7,param_8,
                     (mutex *)&DAT_00530cd8,extraout_x1_00,__abstime,param_12,param_13,param_14,
                     param_15,param_16);
          memcpy(&local_240,(void *)(param_10[0xbd] + 8),0x1b0);
          std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
          uVar6 = FUN_00506140(1,(int *)(param_10 + 0x19));
          memcpy(param_10 + 0x19 + (ulong)(~uVar6 & 1) * 0x36 + 1,&local_240,0x1b0);
          FUN_00506140(1,(int *)((long)param_10 + 0xcc));
          FUN_003bd154(&local_240,plVar2);
          (**(code **)(*param_10 + 0x20))(param_10,plVar14,&local_240,param_10 + 0x16);
          FUN_003bd154(&local_240,plVar2);
          param_12 = param_10 + 0x16;
          (**(code **)(*param_10 + 0x28))(param_10,plVar14,&local_240);
          FUN_003bd154(&local_240,plVar2);
          __abstime = (timespec *)0x1b0;
          pvVar8 = memcpy(param_10 + 0x86,&local_240,0x1b0);
          uVar12 = extraout_x1_01;
          auVar15 = extraout_q0_03;
        }
        *(undefined4 *)((long)param_10 + 0xc) = 0;
      }
      lVar9 = std::__ndk1::chrono::steady_clock::now
                        (auVar15,uVar16,uVar11,uVar17,param_5,param_6,param_7,param_8,pvVar8,uVar12,
                         __abstime,param_12,param_13,param_14,param_15,param_16);
      uVar13 = (long)pvVar7 + (1000000000 - lVar9);
    } while ((*(byte *)(param_10 + 0xe) & 1) == 0);
  }
  (**(code **)(*(long *)*plVar1 + 0xb0))((long *)*plVar1,*(undefined8 *)(param_9 + 0x98));
  *(undefined8 *)(param_9 + 0x98) = 0;
  *(undefined8 *)(param_9 + 0xa0) = 0;
  *(undefined8 *)(param_9 + 0xa8) = 0;
  uVar6 = (**(code **)(*(long *)*plVar14 + 0x28))();
  if (uVar6 != 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "DetachCurrentThread() returned %i",(ulong)uVar6,param_13,param_14,param_15,
                 param_16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *plVar1 = 0;
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


// ==== 003bfdb4  OVR::Guardian::ovrStatsThreadGuardian::vfunction9  size=328

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction9
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,char *param_10,char *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 in_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long lStack_48;
  __shared_weak_count *local_40;
  long local_38;
  
  puVar3 = local_60;
  puVar4 = local_60;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar5 = param_1._8_8_;
  auVar7 = FUN_003bc220(&lStack_48,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                        "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4
                        ,param_5,param_6);
                    /* try { // try from 003bfdf0 to 003bfdff has its CatchHandler @ 003bff28 */
  FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"guardian_state_triggered",
               uVar5,param_2,param_3,param_4,param_5,param_6);
  this_00 = &(this->data).field_0xa8;
                    /* try { // try from 003bfe04 to 003bfe1b has its CatchHandler @ 003bff10 */
  pcVar6 = "guardian_dialog_requested";
  auVar7 = ovrUnifiedTelemetry::SetExtra
                     ((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,
                      "guardian_dialog_requested");
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
    auVar7 = extraout_q0;
  }
                    /* try { // try from 003bfe2c to 003bfe3b has its CatchHandler @ 003bff0c */
  FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
               "prev_requested_dialog_name",puVar3,pcVar6,param_3,param_4,param_5,param_6);
                    /* try { // try from 003bfe3c to 003bfe4f has its CatchHandler @ 003bff08 */
  auVar7 = ovrUnifiedTelemetry::SetExtra
                     ((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,
                      (char *)param_1._0_8_);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
    auVar7 = extraout_q0_00;
  }
                    /* try { // try from 003bfe60 to 003bfe6f has its CatchHandler @ 003bff04 */
  FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"requested_dialog_name",
               puVar4,param_1._0_8_,param_3,param_4,param_5,param_6);
                    /* try { // try from 003bfe70 to 003bfe83 has its CatchHandler @ 003bff00 */
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,(char *)param_1._8_8_);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
                    /* try { // try from 003bfe94 to 003bfea3 has its CatchHandler @ 003bfefc */
  uVar5 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,0,param_1._8_8_,param_3,param_4,param_5,
             param_6);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar5,param_1._8_8_,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002de154  src_GuardianADBCommands__002de154  size=2464

void src_GuardianADBCommands__002de154
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8,long param_9,uint *param_10,undefined8 param_11
               ,undefined **param_12,ulong param_13,ulong param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 *puVar37;
  long *plVar38;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  ulong extraout_x0_02;
  long lVar39;
  uint uVar40;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 uVar41;
  undefined8 extraout_x1_15;
  ulong extraout_x1_16;
  undefined8 extraout_x1_17;
  ulong extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 uVar42;
  ulong extraout_x1_20;
  undefined *puVar43;
  char *pcVar44;
  ulong uVar45;
  char cVar46;
  int *piVar47;
  undefined8 extraout_d0;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined8 extraout_d0_00;
  char *extraout_d0_01;
  char *extraout_d0_02;
  char *pcVar48;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  char *extraout_var_01;
  char *extraout_var_02;
  char *pcVar53;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar51 [16];
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auVar52 [16];
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  ulong local_140 [2];
  void *local_130;
  char *local_128;
  char *pcStack_120;
  char *local_118;
  char *pcStack_110;
  char *local_108;
  char local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e0;
  char *pcStack_d8;
  char *local_c8;
  char *apcStack_c0 [2];
  char local_b0;
  uint local_98;
  undefined4 uStack_94;
  long alStack_90 [2];
  char local_80;
  long local_68;
  
  uVar61 = param_6._8_8_;
  uVar60 = param_6._0_8_;
  uVar59 = param_5._8_8_;
  uVar58 = param_5._0_8_;
  uVar54 = param_4._8_8_;
  uVar57 = param_4._0_8_;
  uVar49 = param_3._8_8_;
  uVar56 = param_3._0_8_;
  uVar42 = param_2._8_8_;
  uVar55 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar44 = "ProcessJsonCmd: automation";
  auVar50 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "ProcessJsonCmd: automation",param_12,param_13,param_14,param_15,param_16);
  local_c8 = "mapMgr";
  apcStack_c0[0] = "";
  uVar40 = *param_10;
  if (uVar40 != 5) {
LAB_002dea50:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                 *(char **)PTR_name_00522d50,uVar40,pcVar44,(long)param_12,param_13,param_14,
                 param_15,param_16);
  }
  auVar50 = FUN_002e4584((long *)&local_98,(long *)(param_10 + 2),(long *)&local_c8);
  uVar40 = *param_10;
  if (uVar40 != 5) goto LAB_002dea50;
  if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
    puVar43 = &DAT_00218ccf;
    auVar11._8_8_ = uVar42;
    auVar11._0_8_ = uVar55;
    auVar23._8_8_ = uVar49;
    auVar23._0_8_ = uVar56;
    puVar37 = (undefined4 *)
              folly::dynamic::operator[]
                        (auVar50,auVar11,auVar23,uVar57,uVar58,uVar60,param_7,param_8,param_10,
                         0x218cc9,&DAT_00218ccf,(long)param_12,param_13,param_14,param_15,param_16);
    auVar50._8_8_ = extraout_var;
    auVar50._0_8_ = extraout_d0;
    auVar12._8_8_ = uVar42;
    auVar12._0_8_ = uVar55;
    auVar24._8_8_ = uVar49;
    auVar24._0_8_ = uVar56;
    folly::dynamic::dynamic
              (auVar50,auVar12,auVar24,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_98,
               puVar37,puVar43,(long)param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002de208 to 002de21f has its CatchHandler @ 002deb90 */
    pcVar44 = "ProcessJsonCmd: mapMgrObj";
    auVar50 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                           "ProcessJsonCmd: mapMgrObj",param_12,param_13,param_14,param_15,param_16)
    ;
    local_118 = "trackingOverride";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002dea6c to 002dea6f has its CatchHandler @ 002debb4 */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
                    /* try { // try from 002de244 to 002de253 has its CatchHandler @ 002debb4 */
    auVar50 = FUN_002e4584((long *)&local_c8,alStack_90,(long *)&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002dea7c to 002dea7f has its CatchHandler @ 002deb8c */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                    /* try { // try from 002de270 to 002de28b has its CatchHandler @ 002deb88 */
      pcVar44 = "";
      puVar37 = (undefined4 *)
                folly::dynamic::at(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                                   &local_98,0x221d7f,"",(long)param_12,param_13,param_14,param_15,
                                   param_16);
      auVar2._8_8_ = extraout_var_00;
      auVar2._0_8_ = extraout_d0_00;
      auVar13._8_8_ = uVar42;
      auVar13._0_8_ = uVar55;
      auVar25._8_8_ = uVar49;
      auVar25._0_8_ = uVar56;
      folly::dynamic::dynamic
                (auVar2,auVar13,auVar25,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_c8,
                 puVar37,pcVar44,(long)param_12,param_13,param_14,param_15,param_16);
      local_f8 = "override";
      pcStack_f0 = "";
                    /* try { // try from 002de2b0 to 002de2bb has its CatchHandler @ 002deb20 */
      if (((int)local_c8 == 5) &&
         (((FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
           local_100 != '\0' && (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 2))))
      {
        cVar46 = local_118[0x48];
      }
      else {
        cVar46 = '\0';
      }
      uVar45 = (ulong)(cVar46 != '\0');
                    /* try { // try from 002de314 to 002de32b has its CatchHandler @ 002deb60 */
      pcVar44 = "ProcessJsonCmd: trackingOverride: %i";
      auVar50 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                             "ProcessJsonCmd: trackingOverride: %i",uVar45,param_13,param_14,
                             param_15,param_16);
      local_128 = "anchorUuid";
      pcStack_120 = "";
      uVar41 = extraout_x1;
                    /* try { // try from 002de350 to 002de35b has its CatchHandler @ 002deb1c */
      if ((((int)local_c8 == 5) &&
          (auVar50 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_128),
          uVar41 = extraout_x1_00, local_100 != '\0')) && (local_118 != (char *)0x0)) {
        piVar47 = (int *)(local_118 + 0x40);
      }
      else {
        piVar47 = (int *)0x0;
      }
                    /* try { // try from 002de378 to 002de38b has its CatchHandler @ 002deb5c */
      auVar50 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&local_118,auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,
                             param_8,0x5290a0,uVar41,pcVar44,uVar45,param_13,param_14,param_15,
                             param_16);
      pcVar48 = (char *)((ulong)&local_118 | 1);
      if (((ulong)local_118 & 1) != 0) {
        pcVar48 = local_108;
      }
      if ((piVar47 == (int *)0x0) || (*piVar47 != 6)) {
        FUN_002ca5f0(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,local_140,pcVar48,
                     pcVar44,uVar45,param_13,param_14,param_15,param_16);
      }
      else {
                    /* try { // try from 002de3b4 to 002de3c7 has its CatchHandler @ 002deb44 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_140,(byte *)(piVar47 + 2),pcVar44,uVar45,param_13,param_14,param_15,
                       param_16);
      }
                    /* try { // try from 002de3c8 to 002de3d3 has its CatchHandler @ 002deb2c */
      FUN_002ca240(&local_f8,(byte *)local_140);
      pcStack_d8 = pcStack_f0;
      local_e0 = local_f8;
      pcVar48 = local_f8;
      pcVar53 = pcStack_f0;
      if ((local_140[0] & 1) != 0) {
        operator_delete(local_130);
        pcVar48 = extraout_d0_01;
        pcVar53 = extraout_var_01;
      }
      if (((ulong)local_118 & 1) != 0) {
        operator_delete(local_108);
        pcVar48 = extraout_d0_02;
        pcVar53 = extraout_var_02;
      }
                    /* try { // try from 002de3fc to 002de43b has its CatchHandler @ 002deba0 */
      auVar3._8_8_ = pcVar53;
      auVar3._0_8_ = pcVar48;
      auVar14._8_8_ = uVar42;
      auVar14._0_8_ = uVar55;
      auVar26._8_8_ = uVar49;
      auVar26._0_8_ = uVar56;
      OVR::Guardian::JSONUtils::ReadPosefFromJson
                (&local_118,auVar3,auVar14,auVar26,uVar57,uVar58,uVar60,param_7,param_8,
                 (uint *)&local_c8,"anchorPose",pcVar44,uVar45,param_13,param_14,param_15,param_16);
      plVar38 = (long *)(**(code **)(**(long **)(param_9 + 0x140) + 0x140))();
      pcVar44 = (char *)&local_e0;
      param_12 = &local_118;
      auVar50 = (**(code **)(*plVar38 + 0x100))(plVar38,cVar46 != '\0');
      auVar50 = folly::dynamic::destroy
                          (auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                           (dynamic *)&local_c8,extraout_x1_01,pcVar44,(long)param_12,param_13,
                           param_14,param_15,param_16);
      local_118 = "envStatus";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002deadc to 002deadf has its CatchHandler @ 002debb0 */
        FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                     *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                     param_15,param_16);
      }
    }
                    /* try { // try from 002de460 to 002de46f has its CatchHandler @ 002debb0 */
    pcStack_110 = "";
    local_118 = "envStatus";
    auVar50 = FUN_002e4584((long *)&local_c8,alStack_90,(long *)&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002dea8c to 002dea8f has its CatchHandler @ 002deb84 */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                    /* try { // try from 002de48c to 002de4ab has its CatchHandler @ 002deb80 */
      pcVar44 = "";
      puVar37 = (undefined4 *)
                folly::dynamic::at(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                                   &local_98,0x215ec2,"",(long)param_12,param_13,param_14,param_15,
                                   param_16);
      auVar4._8_8_ = extraout_var_03;
      auVar4._0_8_ = extraout_d0_03;
      auVar15._8_8_ = uVar42;
      auVar15._0_8_ = uVar55;
      auVar27._8_8_ = uVar49;
      auVar27._0_8_ = uVar56;
      folly::dynamic::dynamic
                (auVar4,auVar15,auVar27,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_c8,
                 puVar37,pcVar44,(long)param_12,param_13,param_14,param_15,param_16);
      auVar51._8_8_ = extraout_var_04;
      auVar51._0_8_ = extraout_d0_04;
      local_f8 = "enable";
      pcStack_f0 = "";
      uVar41 = extraout_x1_02;
                    /* try { // try from 002de4d0 to 002de4db has its CatchHandler @ 002deb18 */
      if (((int)local_c8 == 5) &&
         (((auVar51 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
           uVar41 = extraout_x1_03, local_100 != '\0' && (local_118 != (char *)0x0)) &&
          (*(int *)(local_118 + 0x40) == 2)))) {
        cVar46 = local_118[0x48];
      }
      else {
        cVar46 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
                    /* try { // try from 002de53c to 002de547 has its CatchHandler @ 002deb14 */
      if ((((int)local_c8 == 5) &&
          (auVar51 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
          uVar41 = extraout_x1_04, local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
                    /* try { // try from 002de574 to 002de59f has its CatchHandler @ 002deb7c */
      FUN_002dee74(auVar51,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,(long *)local_140,
                   uVar41,pcVar44,param_12,param_13,param_14,param_15,param_16);
      param_13 = extraout_x0 & 0xffffffff;
      param_12 = (undefined **)(ulong)(cVar46 != '\0');
      pcVar44 = "ProcessJsonCmd: envStatus: %i, %i";
      auVar50 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                             "ProcessJsonCmd: envStatus: %i, %i",param_12,param_13,param_14,param_15
                             ,param_16);
      plVar38 = *(long **)(param_9 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      uVar41 = extraout_x1_05;
                    /* try { // try from 002de5c0 to 002de5cb has its CatchHandler @ 002deb10 */
      if ((((int)local_c8 == 5) &&
          (auVar50 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
          uVar41 = extraout_x1_06, local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar46 = local_118[0x48];
      }
      else {
        cVar46 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
                    /* try { // try from 002de610 to 002de61b has its CatchHandler @ 002deb0c */
      if (((((int)local_c8 == 5) &&
           (auVar50 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
           uVar41 = extraout_x1_07, local_100 != '\0')) && (local_118 != (char *)0x0)) &&
         (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
                    /* try { // try from 002de648 to 002de66b has its CatchHandler @ 002deb74 */
      FUN_002dee74(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,(long *)local_140,
                   uVar41,pcVar44,param_12,param_13,param_14,param_15,param_16);
      pcVar44 = (char *)(extraout_x0_00 & 0xffffffff);
      auVar50 = (**(code **)(*plVar38 + 0x1e0))(plVar38,cVar46 != '\0');
      auVar50 = folly::dynamic::destroy
                          (auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                           (dynamic *)&local_c8,extraout_x1_08,pcVar44,(long)param_12,param_13,
                           param_14,param_15,param_16);
      local_118 = "trackingType";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002deaec to 002deaef has its CatchHandler @ 002deb9c */
        FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                     *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                     param_15,param_16);
      }
    }
                    /* try { // try from 002de690 to 002de69f has its CatchHandler @ 002deb9c */
    pcStack_110 = "";
    local_118 = "trackingType";
    auVar50 = FUN_002e4584((long *)&local_c8,alStack_90,(long *)&local_118);
    uVar45 = (ulong)local_98;
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002dea9c to 002dea9f has its CatchHandler @ 002deb78 */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                    /* try { // try from 002de6bc to 002de6db has its CatchHandler @ 002deb70 */
      pcVar44 = "";
      puVar37 = (undefined4 *)
                folly::dynamic::at(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                                   &local_98,0x2211af,"",(long)param_12,param_13,param_14,param_15,
                                   param_16);
      auVar5._8_8_ = extraout_var_05;
      auVar5._0_8_ = extraout_d0_05;
      auVar16._8_8_ = uVar42;
      auVar16._0_8_ = uVar55;
      auVar28._8_8_ = uVar49;
      auVar28._0_8_ = uVar56;
      folly::dynamic::dynamic
                (auVar5,auVar16,auVar28,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_c8,
                 puVar37,pcVar44,(long)param_12,param_13,param_14,param_15,param_16);
      auVar52._8_8_ = extraout_var_06;
      auVar52._0_8_ = extraout_d0_06;
      local_f8 = "enable";
      pcStack_f0 = "";
      uVar41 = extraout_x1_09;
                    /* try { // try from 002de700 to 002de70b has its CatchHandler @ 002deb08 */
      if ((((int)local_c8 == 5) &&
          ((auVar52 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
           uVar41 = extraout_x1_10, local_100 != '\0' && (local_118 != (char *)0x0)))) &&
         (*(int *)(local_118 + 0x40) == 2)) {
        cVar46 = local_118[0x48];
      }
      else {
        cVar46 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
                    /* try { // try from 002de758 to 002de763 has its CatchHandler @ 002deb04 */
      if (((((int)local_c8 == 5) &&
           (auVar52 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
           uVar41 = extraout_x1_11, local_100 != '\0')) && (local_118 != (char *)0x0)) &&
         (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
                    /* try { // try from 002de790 to 002de7bb has its CatchHandler @ 002deb6c */
      FUN_002dee74(auVar52,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,(long *)local_140,
                   uVar41,pcVar44,param_12,param_13,param_14,param_15,param_16);
      param_13 = extraout_x0_01 & 0xffffffff;
      param_12 = (undefined **)(ulong)(cVar46 != '\0');
      pcVar44 = "ProcessJsonCmd: trackingType: %i, %i";
      auVar50 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                             "ProcessJsonCmd: trackingType: %i, %i",param_12,param_13,param_14,
                             param_15,param_16);
      plVar38 = *(long **)(param_9 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      uVar41 = extraout_x1_12;
                    /* try { // try from 002de7dc to 002de7e7 has its CatchHandler @ 002deb00 */
      if ((((int)local_c8 == 5) &&
          (auVar50 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
          uVar41 = extraout_x1_13, local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar46 = local_118[0x48];
      }
      else {
        cVar46 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
                    /* try { // try from 002de82c to 002de837 has its CatchHandler @ 002deafc */
      if ((((int)local_c8 == 5) &&
          (auVar50 = FUN_002e4584((long *)&local_118,(long *)apcStack_c0,(long *)&local_f8),
          uVar41 = extraout_x1_14, local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
                    /* try { // try from 002de864 to 002de887 has its CatchHandler @ 002deb68 */
      FUN_002dee74(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,(long *)local_140,
                   uVar41,pcVar44,param_12,param_13,param_14,param_15,param_16);
      pcVar44 = (char *)(extraout_x0_02 & 0xffffffff);
      auVar50 = (**(code **)(*plVar38 + 0x1f0))(plVar38,cVar46 != '\0');
      auVar50 = folly::dynamic::destroy
                          (auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                           (dynamic *)&local_c8,extraout_x1_15,pcVar44,(long)param_12,param_13,
                           param_14,param_15,param_16);
      uVar45 = extraout_x1_16;
    }
    auVar50 = folly::dynamic::destroy
                        (auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                         (dynamic *)&local_98,uVar45,pcVar44,(long)param_12,param_13,param_14,
                         param_15,param_16);
    uVar40 = *param_10;
    local_c8 = "guardian";
    apcStack_c0[0] = "";
    if (uVar40 != 5) goto LAB_002dea50;
  }
  apcStack_c0[0] = "";
  local_c8 = "guardian";
  auVar50 = FUN_002e4584((long *)&local_98,(long *)(param_10 + 2),(long *)&local_c8);
  uVar40 = *param_10;
  if (uVar40 != 5) goto LAB_002dea50;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002dea20;
  pcVar44 = "";
  auVar17._8_8_ = uVar42;
  auVar17._0_8_ = uVar55;
  auVar29._8_8_ = uVar49;
  auVar29._0_8_ = uVar56;
  puVar37 = (undefined4 *)
            folly::dynamic::operator[]
                      (auVar50,auVar17,auVar29,uVar57,uVar58,uVar60,param_7,param_8,param_10,
                       0x21c7a9,"",(long)param_12,param_13,param_14,param_15,param_16);
  auVar6._8_8_ = extraout_var_07;
  auVar6._0_8_ = extraout_d0_07;
  auVar18._8_8_ = uVar42;
  auVar18._0_8_ = uVar55;
  auVar30._8_8_ = uVar49;
  auVar30._0_8_ = uVar56;
  folly::dynamic::dynamic
            (auVar6,auVar18,auVar30,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_98,
             puVar37,pcVar44,(long)param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002de900 to 002de927 has its CatchHandler @ 002debb8 */
  pcVar44 = "ProcessJsonCmd: guardian";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: guardian",param_12,param_13,param_14,param_15,param_16);
  lVar39 = (**(code **)(**(long **)(param_9 + 0x128) + 0x1e0))();
  if (lVar39 == 0) {
                    /* try { // try from 002de9d8 to 002de9ef has its CatchHandler @ 002debb8 */
    pcVar44 = "ProcessJsonCmd: guardian: No Ovr SessionState cannot force Setup";
    auVar50 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                           "ProcessJsonCmd: guardian: No Ovr SessionState cannot force Setup",
                           param_12,param_13,param_14,param_15,param_16);
    uVar45 = extraout_x1_18;
  }
  else {
    local_118 = "force_stationary";
    pcStack_110 = "";
    if (local_98 != 5) {
      auVar7._8_8_ = extraout_var_08;
      auVar7._0_8_ = extraout_d0_08;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002deaac to 002deaaf has its CatchHandler @ 002deb98 */
      FUN_002e4490(auVar7,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
                    /* try { // try from 002de950 to 002de95f has its CatchHandler @ 002deb98 */
    auVar50 = FUN_002e4584((long *)&local_c8,alStack_90,(long *)&local_118);
    pcVar48 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar48 = local_c8;
    }
    local_118 = "force_roomscale";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002deabc to 002deabf has its CatchHandler @ 002deb94 */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
                    /* try { // try from 002de98c to 002de99b has its CatchHandler @ 002deb94 */
    auVar50 = FUN_002e4584((long *)&local_c8,alStack_90,(long *)&local_118);
    uVar45 = (ulong)local_98;
    pcVar53 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar53 = local_c8;
    }
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002deacc to 002deacf has its CatchHandler @ 002deb64 */
      FUN_002e4490(auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                   *(char **)PTR_name_00522d50,local_98,pcVar44,(long)param_12,param_13,param_14,
                   param_15,param_16);
    }
    if (pcVar53 == (char *)0x0) {
      if (pcVar48 == (char *)0x0) goto LAB_002dea18;
                    /* try { // try from 002de9fc to 002dea03 has its CatchHandler @ 002deaf8 */
      auVar19._8_8_ = uVar42;
      auVar19._0_8_ = uVar55;
      auVar31._8_8_ = uVar49;
      auVar31._0_8_ = uVar56;
      folly::dynamic::dynamic
                (auVar50,auVar19,auVar31,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_c8,
                 (undefined4 *)(pcVar48 + 0x40),pcVar44,(long)param_12,param_13,param_14,param_15,
                 param_16);
                    /* try { // try from 002dea04 to 002dea0f has its CatchHandler @ 002deaf4 */
      auVar8._8_8_ = extraout_var_11;
      auVar8._0_8_ = extraout_d0_11;
      auVar20._8_8_ = uVar42;
      auVar20._0_8_ = uVar55;
      auVar32._8_8_ = uVar49;
      auVar32._0_8_ = uVar56;
      auVar35._8_8_ = uVar59;
      auVar35._0_8_ = uVar58;
      auVar36._8_8_ = uVar61;
      auVar36._0_8_ = uVar60;
      src_GuardianADBCommands__002df624
                (auVar8,auVar20,auVar32,uVar57,auVar35,auVar36,param_7,param_8,param_9,
                 (uint *)&local_c8,pcVar44,param_12,param_13,param_14,param_15,param_16);
      uVar42 = extraout_x1_19;
      uVar49 = extraout_d0_12;
      uVar54 = extraout_var_12;
    }
    else {
                    /* try { // try from 002de9c0 to 002de9c7 has its CatchHandler @ 002deb28 */
      auVar21._8_8_ = uVar42;
      auVar21._0_8_ = uVar55;
      auVar33._8_8_ = uVar49;
      auVar33._0_8_ = uVar56;
      folly::dynamic::dynamic
                (auVar50,auVar21,auVar33,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_c8,
                 (undefined4 *)(pcVar53 + 0x40),pcVar44,(long)param_12,param_13,param_14,param_15,
                 param_16);
                    /* try { // try from 002de9c8 to 002de9d3 has its CatchHandler @ 002deb24 */
      auVar9._8_8_ = extraout_var_09;
      auVar9._0_8_ = extraout_d0_09;
      auVar22._8_8_ = uVar42;
      auVar22._0_8_ = uVar55;
      auVar34._8_8_ = uVar54;
      auVar34._0_8_ = uVar57;
      src_GuardianADBCommands__002def14
                (auVar9,auVar22,uVar56,auVar34,uVar58,uVar60,param_7,param_8,param_9,
                 (int *)&local_c8,pcVar44,param_12,param_13,param_14,param_15,param_16);
      uVar42 = extraout_x1_17;
      uVar49 = extraout_d0_10;
      uVar54 = extraout_var_10;
    }
    auVar10._8_8_ = uVar54;
    auVar10._0_8_ = uVar49;
    auVar50 = folly::dynamic::destroy
                        (auVar10,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,
                         (dynamic *)&local_c8,uVar42,pcVar44,(long)param_12,param_13,param_14,
                         param_15,param_16);
    uVar45 = extraout_x1_20;
  }
LAB_002dea18:
  folly::dynamic::destroy
            (auVar50,uVar55,uVar56,uVar57,uVar58,uVar60,param_7,param_8,(dynamic *)&local_98,uVar45,
             pcVar44,(long)param_12,param_13,param_14,param_15,param_16);
LAB_002dea20:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


